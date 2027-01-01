#include "game.hpp"
// function 9046
Value w16(const Call& c) { (void)c;   const Value seed2_8275 = c.fn->held_()[0]; const Value id_8276 = c.fn->held_()[1]; const Value top3_8271 = c.fn->held_()[2]; const Value L5_8277 = c.fn->held_()[3]; const Value out10_8279 = c.fn->held_()[4]; const Value land2_8272 = c.fn->held_()[5];  Value q2_8282 = c[0]; Value i_8283 = c[1]; 
Value end2_8285 = ({ const Value t200 = ({ Value t198; t198 = ({ const Value t199 = element(top3_8271, add(i_8283, Value(1.0))); if (t199.none()) goto L197; get(t199, NM(7), SITE(121)); }); L197: t198; }); !t200.none() ? t200 : L5_8277; });
if (((!equal(get(q2_8282, NM(65), SITE(122)), TX(30)) && !equal(get(q2_8282, NM(65), SITE(123)), TX(31))) && !equal(get(q2_8282, NM(65), SITE(124)), TX(32)))) {
{
(void)({ const Value t201 = out10_8279; ({ const Value t202[] = {q2_8282}; invoke(t201, NM(2), SITE(125), t202, uint32_t(1)); }); });
return undefined;
}
}
Value all6_8286 = (equal(get(q2_8282, NM(65), SITE(131)), TX(31)) ? listed({listed({TX(33), ({ const Value t203 = get(land2_8272, NM(69), SITE(126)); !t203.none() ? t203 : Value((equal(get(land2_8272, NM(50), SITE(129)), TX(36)) ? 0.6 : (equal(get(land2_8272, NM(50), SITE(128)), TX(35)) ? 0.5 : (equal(get(land2_8272, NM(50), SITE(127)), TX(34)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_8282, NM(65), SITE(130)), TX(30)) ? listed({listed({TX(37), Value(0.3)})}) : listed({listed({TX(38), Value(0.4)}), listed({TX(39), Value(0.3)}), listed({TX(40), Value(0.3)})})));
Value u_8287 = f17(0.0, seed2_8275, id_8276, i_8283); Value made5_8288 = (equal(get(q2_8282, NM(65), SITE(132)), TX(31)) ? TX(31) : TX(30));
for (Walk t204(all6_8286); t204.next();) { const Value t205 = listOf(t204.now()); Value k_8290 = element(t205, 0.0); Value p_8291 = element(t205, 1.0);
if (less((u_8287 = Value((num(u_8287) - num(p_8291)))), Value(0.0), 0)) {
{
(void)(made5_8288 = k_8290);
break;
}
}
}
(void)({ const Value t206 = out10_8279; ({ const Value t207[] = {({ Obj* t208 = object(3); copyInto(t208, q2_8282); t208->put(NM(67), made5_8288); t208->put(NM(66), ({ Value t209 = get(q2_8282, NM(66), SITE(133)); add(t209, Value((equal(made5_8288, TX(33)) ? 0.15 : (equal(made5_8288, TX(37)) ? (-0.08) : 0.0)))); })); Value{t208}; })}; invoke(t206, NM(2), SITE(134), t207, uint32_t(1)); }); });
if (equal(get(q2_8282, NM(65), SITE(135)), TX(30))) {
{ Value x_8292 = ({ Value t211 = add(get(q2_8282, NM(7), SITE(136)), Value(1200.0)); add(t211, Value((2500.0 * num(f17(1.0, seed2_8275, id_8276, i_8283))))); }); double k_8293 = 0.0;
for (; ({ Value t212 = x_8292; less(t212, Value((num(end2_8285) - 900.0)), 0); }); (k_8293 = (k_8293 + 1.0))) {
{
double len3_8294 = (180.0 + (700.0 * num(f17((10.0 + (2.0 * k_8293)), seed2_8275, id_8276, i_8283))));
if (less(f17((11.0 + (2.0 * k_8293)), seed2_8275, id_8276, i_8283), Value(0.45), 0)) {
(void)({ const Value t213 = out10_8279; ({ const Value t214[] = {made(SHAPE(1), {x_8292, TX(30), Value(0.14), TX(37)}), ({ Obj* t215 = object(5); t215->put(NM(7), add(x_8292, Value(len3_8294))); copyInto(t215, q2_8282); t215->put(NM(7), add(x_8292, Value(len3_8294))); t215->put(NM(67), made5_8288); t215->put(NM(66), get(q2_8282, NM(66), SITE(137))); Value{t215}; })}; invoke(t213, NM(2), SITE(138), t214, uint32_t(2)); }); });
}
(void)(x_8292 = ({ Value t216 = x_8292; add(t216, Value(((len3_8294 + 1800.0) + (3500.0 * num(f17((12.0 + (2.0 * k_8293)), seed2_8275, id_8276, i_8283)))))); }));
}
} }
}
return undefined;
}
// function 11048
Value w128(const Call& c) { (void)c;   const Value t_9060 = c.fn->held_()[0]; const Value o_9056 = c.fn->held_()[1]; const Value m3_9057 = c.fn->held_()[2]; const Value q2_9058 = c.fn->held_()[3]; const Value z_9059 = c.fn->held_()[4];  Value i_9061 = c[0]; 
return Value(({ double t1268 = ({ double t1266 = ({ double t1263 = ({ double t1260 = Jpow((1.0 - num(t_9060)), 3.0); (t1260 * num(element(o_9056, i_9061))); }); (t1263 + ({ double t1262 = ({ double t1261 = (3.0 * num(t_9060)); (t1261 * Jpow((1.0 - num(t_9060)), 2.0)); }); (t1262 * num(element(m3_9057, i_9061))); })); }); (t1266 + ({ double t1265 = ({ double t1264 = ((3.0 * num(t_9060)) * num(t_9060)); (t1264 * (1.0 - num(t_9060))); }); (t1265 * num(element(q2_9058, i_9061))); })); }); (t1268 + ({ double t1267 = Jpow(num(t_9060), 3.0); (t1267 * num(element(z_9059, i_9061))); })); }));
}
// panes 11246
Value w157(const Call& c) { Globals& G = *now_; (void)c;   const double m3_9125 = num(c.fn->held_()[0]); const Value X_9131 = c.fn->held_()[1]; const Value dir_9126 = c.fn->held_()[2]; const Value Y_9132 = c.fn->held_()[3]; const Value c2_9120 = c.fn->held_()[4]; const Value css12_9121 = c.fn->held_()[5]; const Value mixc17_9122 = c.fn->held_()[6]; const Value L5_9123 = c.fn->held_()[7]; const Value col_9136 = c.fn->held_()[8]; const Value x_9127 = c.fn->held_()[9]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_9128 = num(c.fn->held_()[11]); const Value mat5_9130 = c.fn->held_()[12];  Value a2_9215 = c[0]; Value b_9216 = c[1]; Value nx_9217 = c[2]; Value ny_9218 = c[3]; Value dx_9219 = c[4]; Value dy_9220 = c[5]; Value w_9221 = c[6]; Value h4_9222 = c[7]; Value t1442 = c[8]; if (t1442.undef()) t1442 = Value(1.0); Value seed2_9223 = t1442; Value t1443 = c[9]; if (t1443.undef()) t1443 = Value(object()); Value q2_9224 = t1443; 
if (((m3_9125 * num(w_9221)) < 0.34)) {
return undefined;
}
bool big4_9225 = ((num(nx_9217) * num(ny_9218)) > 14.0); double G21_9226 = (big4_9225 ? 7.0 : (num(nx_9217) * num(ny_9218))); double W9_9227 = Jmax(0.9, (num(w_9221) * m3_9125)); double H6_9228 = Jmax(0.9, (num(h4_9222) * m3_9125)); Value at18_9229 = Value(array());
{ double e_9230 = 0.0;
for (; ({ double t1445 = e_9230; (t1445 < (num(nx_9217) * num(ny_9218))); }); (e_9230 = (e_9230 + 1.0))) {
if ((!truthy(get(q2_9224, NM(61), SITE(965))) || ({ Value t1447 = ({ const Value t1446[] = {seed2_9223, Value(500.0), Value(e_9230)}; call(G.hash_264, undefined, t1446, uint32_t(3)); }); less(t1447, get(q2_9224, NM(61), SITE(966)), 0); }))) {
(void)({ const Value t1448 = at18_9229; ({ const Value t1449[] = {listed({f140(({ Value t1450 = add(a2_9215, Value((Jmod(e_9230, num(nx_9217)) * num(dx_9219)))); add(t1450, (less(dir_9126, Value(0.0), 0) ? w_9221 : Value(0.0))); }), x_9127, ox_9137, m3_9125, dir_9126), Value(f141(add(add(b_9216, Value((double(i32((e_9230 / num(nx_9217))) | i32(0.0)) * num(dy_9220)))), h4_9222), y_9128, m3_9125)), Value((big4_9225 ? double(i32((num(({ const Value t1451[] = {seed2_9223, Value(501.0), Value(e_9230)}; call(G.hash_264, undefined, t1451, uint32_t(3)); })) * G21_9226)) | i32(0.0)) : e_9230))})}; invoke(t1448, NM(2), SITE(967), t1449, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at18_9229, SITE(968)))) {
return undefined;
}
(void)({ const Value t1452 = c2_9120; invoke(t1452, NM(180), SITE(969), nullptr, uint32_t(0)); });
for (Walk t1453(at18_9229); t1453.next();) { const Value t1454 = listOf(t1453.now()); Value u_9231 = element(t1454, 0.0); Value v_9232 = element(t1454, 1.0);
(void)({ const Value t1455 = c2_9120; ({ const Value t1456[] = {u_9231, v_9232, Value(W9_9227), Value(H6_9228)}; invoke(t1455, NM(245), SITE(970), t1456, uint32_t(4)); }); });
}
(void)({ const Value t1462 = ({ const Value t1457[] = {({ const Value t1458[] = {({ const Value t1459 = L5_9123; ({ const Value t1460[] = {({ const Value t1461 = get(q2_9224, NM(296), SITE(971)); truthy(t1461) ? t1461 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1459, NM(297), SITE(972), t1460, uint32_t(1)); }); }), get(L5_9123, NM(79), SITE(973)), Value(0.3)}; call(mixc17_9122, undefined, t1458, uint32_t(3)); })}; call(css12_9121, undefined, t1457, uint32_t(1)); }); set(c2_9120, NM(27), t1462, SITE(974)); t1462; });
(void)({ const Value t1463 = c2_9120; invoke(t1463, NM(182), SITE(975), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1464 = get(q2_9224, NM(298), SITE(976)); !truthy(t1464) ? t1464 : Value(((m3_9125 * num(w_9221)) > 5.0)); }))) {
{
(void)({ const Value t1465 = f142(get(q2_9224, NM(298), SITE(977)), mat5_9130); set(c2_9120, NM(179), t1465, SITE(978)); t1465; });
(void)({ const double t1466 = Jmax(0.7, (0.09 * m3_9125)); set(c2_9120, NM(183), Value(t1466), SITE(979)); t1466; });
(void)({ const Value t1467 = c2_9120; invoke(t1467, NM(184), SITE(980), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_9123, NM(224), SITE(981)), Value(0.01), 0)) {
return undefined;
}
{ double g_9233 = 0.0;
for (; (g_9233 < G21_9226); (g_9233 = (g_9233 + 1.0))) {
{
Value on13_9234 = (truthy(get(q2_9224, NM(300), SITE(984))) ? ({ const Value t1469 = L5_9123; ({ const Value t1470[] = {({ const Value t1471[] = {seed2_9223, Value(502.0)}; call(G.hash_264, undefined, t1471, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1469, NM(132), SITE(982), t1470, uint32_t(4)); }); }) : ({ const Value t1472 = L5_9123; ({ const Value t1473[] = {({ const Value t1474[] = {seed2_9223, Value(503.0), Value(g_9233)}; call(G.hash_264, undefined, t1474, uint32_t(3)); }), ({ const Value t1475[] = {seed2_9223, Value(504.0), Value(g_9233)}; call(G.hash_264, undefined, t1475, uint32_t(3)); })}; invoke(t1472, NM(299), SITE(983), t1473, uint32_t(2)); }); }));
if (less(on13_9234, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1476 = c2_9120; invoke(t1476, NM(180), SITE(985), nullptr, uint32_t(0)); });
for (Walk t1477(at18_9229); t1477.next();) { const Value t1478 = listOf(t1477.now()); Value u_9235 = element(t1478, 0.0); Value v_9236 = element(t1478, 1.0); Value e_9237 = element(t1478, 2.0);
if (equal(e_9237, Value(g_9233))) {
(void)({ const Value t1479 = c2_9120; ({ const Value t1480[] = {u_9235, v_9236, Value(W9_9227), Value(H6_9228)}; invoke(t1479, NM(245), SITE(986), t1480, uint32_t(4)); }); });
}
}
(void)({ const Value t1484 = ({ const Value t1481[] = {({ const Value t1482 = get(q2_9224, NM(242), SITE(987)); truthy(t1482) ? t1482 : G.WARM4_466; }), Value((num(({ const Value t1483 = get(q2_9224, NM(301), SITE(988)); truthy(t1483) ? t1483 : Value(0.9); })) * num(on13_9234)))}; call(css12_9121, undefined, t1481, uint32_t(2)); }); set(c2_9120, NM(27), t1484, SITE(989)); t1484; });
(void)({ const Value t1485 = c2_9120; invoke(t1485, NM(182), SITE(990), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 11415
Value w171(const Call& c) { (void)c;   const Value Y_9345 = c.fn->held_()[0];  Value d_9365 = c[0]; Value i_9366 = c[1]; 
return add(element(Y_9345, i_9366), d_9365);
}
// sun 18215
Value f293(Value q2_10454, Value K2_10426, Value dim15_10439, Value css12_10432, Value mixc17_10433, Value o_10430, Value L5_10434) { 
return (less(get(K2_10426, NM(358), SITE(2642)), Value(0.3), 1) ? f292(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_10432, mixc17_10433, K2_10426, o_10430, L5_10434) : ({ const Value t4117[] = {({ const Value t4118[] = {({ const Value t4119 = K2_10426; ({ const Value t4120[] = {get(o_10430, NM(139), SITE(2637)), ({ const Value t4121 = L5_10434; ({ const Value t4122[] = {q2_10454}; invoke(t4121, NM(405), SITE(2638), t4122, uint32_t(1)); }); })}; invoke(t4119, NM(313), SITE(2639), t4120, uint32_t(2)); }); }), get(L5_10434, NM(79), SITE(2640)), Value((0.2 + (0.5 * (1.0 - num(get(L5_10434, NM(293), SITE(2641)))))))}; call(mixc17_10433, undefined, t4118, uint32_t(3)); })}; call(css12_10432, undefined, t4117, uint32_t(1)); }));
}
// function 18324
Value w301(const Call& c) { (void)c;     Value v_10515 = c[0]; 
return Value(Jmin(240.0, num(add(v_10515, Value(26.0)))));
}
// order3 20440
Value f409(double b_11133, Box* JOURNEYS_10710, Box* seed2_10706) { Globals& G = *now_; 
Value l_11134 = ({ const Value t5411 = JOURNEYS_10710->v; ({ const Value t5412[] = {Value(function(w410, "", 2, {}, 2))}; invoke(t5411, NM(16), SITE(3461), t5412, uint32_t(1)); }); });
{ double i_11137 = (num(lengthOf(l_11134, SITE(3462))) - 1.0);
for (; (i_11137 > 0.0); (i_11137 = (i_11137 - 1.0))) {
{
double k_11138 = std::floor(({ Value t5415 = ({ const Value t5414[] = {seed2_10706->v, Value(11.0), Value(b_11133), Value(i_11137)}; call(G.hash_264, undefined, t5414, uint32_t(4)); }); (num(t5415) * (i_11137 + 1.0)); }));
(void)({ const Value t5416 = listed({element(l_11134, k_11138), element(l_11134, i_11137)}); const Value t5417 = listOf(t5416); ({ const Value t5418 = element(t5417, 0.0); put(l_11134, Value(i_11137), t5418); t5418; }); ({ const Value t5419 = element(t5417, 1.0); put(l_11134, Value(k_11138), t5419); t5419; }); t5416; });
}
} }
return l_11134;
}
// near14 20465
Value f419(Value id_11161, Box* N9_10724, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706) { 
double j_11162 = std::floor((num(id_11161) / num(N9_10724->v))); double i_11163 = (num(id_11161) - (j_11162 * num(N9_10724->v))); Value l_11164 = f413(Value(j_11162), journeys9_10716, JOURNEYS_10710, seed2_10706);
return (((i_11163 < 0.0) || less(Value(i_11163), lengthOf(l_11164, SITE(3483)), 3)) ? null : element(l_11164, i_11163));
}
// profile2 21079
Value f485(Value a2_11354, Value b_11355, Value n3_11356, Value height_10749, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { 
Value l_11357 = ({ const Value t5718[] = {add(n3_11356, Value(1.0))}; construct(global(NM(549), SITE(3712)), t5718, uint32_t(1)); });
{ double i_11358 = 0.0;
for (; less(Value(i_11358), n3_11356, 2); (i_11358 = (i_11358 + 1.0))) {
(void)({ double t5722 = i_11358; ({ const Value t5721 = f452(add(a2_11354, Value((({ double t5720 = (num(b_11355) - num(a2_11354)); (t5720 * i_11358); }) / num(n3_11356)))), find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742); put(l_11357, Value(t5722), t5721); t5721; }); });
} }
return l_11357;
}
Value w485(const Call& c) { (void)c; const Value height_10749 = c.fn->held_()[0]; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f485(c[0], c[1], c[2], height_10749, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// function 22476
Value w534(const Call& c) { (void)c;     Value l_11772 = c[0]; 
return Value(less(lengthOf(l_11772, SITE(4021)), Value(2.0), 1));
}
// function 26713
Value w660(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_12777 = c.fn->held_()[0];  Value t_12789 = c[0]; 
Value P15_12790 = construct(G.Points_891, nullptr, uint32_t(0));
(void)f613(P15_12790, t_12789, ax2_12777, undefined);
Value Y_12791 = ({ const Value t8034 = ({ const Value t8033 = get(P15_12790, NM(300), SITE(5066)); invoke(t8033, NM(582), SITE(5067), nullptr, uint32_t(0)); }); ({ const Value t8035[] = {Value(function(w661, "", 1, {}, 2))}; invoke(t8034, NM(16), SITE(5068), t8035, uint32_t(1)); }); });
return made(SHAPE(114), {f657(t_12789, ax2_12777), listed({({ const Value t8036 = global(NM(14), SITE(5069)); ({ Arr* t8037 = array(1); spread(t8037, Y_12791); const Value t8037r = invoke(t8036, NM(252), SITE(5070), t8037->a, uint32_t(t8037->n)); keep(t8037); t8037r; }); }), ({ const Value t8038 = global(NM(14), SITE(5071)); ({ Arr* t8039 = array(1); spread(t8039, Y_12791); const Value t8039r = invoke(t8038, NM(251), SITE(5072), t8039->a, uint32_t(t8039->n)); keep(t8039); t8039r; }); })})});
}
// kits 27168
Value f702(Value L5_13026, Value lv_12845, bool tiny_12856, Value o_12837, double fin2_12847, double fin_12846, bool bare6_12848, double W9_12857, Value ink2_12851, Value ctx_12832, Value P15_12849, Value fill_12852, Value base11_12860, Value d_12839, Value tone3_12850, Value p_12840, Value inked2_12889, double u_12858, Value grey2_12871, Value edge7_12865, Value sun_12854, Value lum2_12853, Value topL_12863, Value footL_12864, Value rgb12_12870, Value night11_12887) { Globals& G = *now_; 
if (!truthy(L5_13026)) {
return undefined;
}
for (Walk t8797(L5_13026); t8797.next();) { Value q2_13027 = t8797.now();
{
if (truthy(({ const Value t8801 = ({ const bool t8799 = less(get(q2_13027, NM(734), SITE(5731)), lv_12845, 1); t8799 ? Value(t8799) : ({ const bool t8798 = tiny_12856; !t8798 ? Value(t8798) : get(q2_13027, NM(734), SITE(5732)); }); }); truthy(t8801) ? t8801 : ({ const Value t8800 = get(o_12837, NM(735), SITE(5733)); !truthy(t8800) ? t8800 : get(q2_13027, NM(458), SITE(5734)); }); }))) {
continue;
}
double al_13028 = (equal(get(q2_13027, NM(734), SITE(5736)), Value(2.0)) ? fin2_12847 : (truthy(get(q2_13027, NM(734), SITE(5735))) ? fin_12846 : 1.0));
if ((al_13028 <= 0.0)) {
continue;
}
if (bare6_12848) {
{
(void)f677(Value((W9_12857 * 0.8)), Value(0.8), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8802 = ink2_12851; set(ctx_12832, NM(179), t8802, SITE(5737)); t8802; });
(void)({ const Value t8803 = ctx_12832; ({ const Value t8804[] = {get(q2_13027, NM(254), SITE(5738))}; invoke(t8803, NM(184), SITE(5739), t8804, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_13027, NM(4), SITE(5740)))) {
{
if (!truthy(P15_12849)) {
{
if (!truthy(({ const Value t8805 = regex(TX(477), ""); ({ const Value t8806[] = {get(q2_13027, NM(683), SITE(5741))}; invoke(t8805, NM(231), SITE(5742), t8806, uint32_t(1)); }); }))) {
(void)f678(get(q2_13027, NM(254), SITE(5743)), fill_12852, Value((W9_12857 * 0.7)), Value((0.6 * al_13028)), base11_12860, ctx_12832, P15_12849, grey2_12871, edge7_12865, ink2_12851, u_12858);
}
continue;
}
}
if (equal(get(q2_13027, NM(683), SITE(5744)), TX(394))) {
{
(void)f693(get(q2_13027, NM(254), SITE(5745)), (W9_12857 * 0.8), (0.9 * al_13028), undefined, P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870);
continue;
}
}
if (equal(get(q2_13027, NM(683), SITE(5746)), TX(292))) {
{
(void)({ const double t8807 = (num(base11_12860) * al_13028); set(ctx_12832, NM(30), Value(t8807), SITE(5747)); t8807; });
(void)({ const Value t8808 = TX(478); set(ctx_12832, NM(27), t8808, SITE(5748)); t8808; });
(void)({ const Value t8809 = ctx_12832; ({ const Value t8810[] = {get(q2_13027, NM(254), SITE(5749))}; invoke(t8809, NM(182), SITE(5750), t8810, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t8812 = ({ const bool t8811 = equal(element(get(q2_13027, NM(683), SITE(5751)), 0.0), TX(479)); !t8811 ? Value(t8811) : get(o_12837, NM(594), SITE(5752)); }); !truthy(t8812) ? t8812 : get(d_12839, NM(242), SITE(5753)); }))) {
{
(void)({ const Value t8813 = ctx_12832; invoke(t8813, NM(35), SITE(5754), nullptr, uint32_t(0)); });
(void)({ const Value t8814 = base11_12860; set(ctx_12832, NM(30), t8814, SITE(5755)); t8814; });
(void)({ const Value t8818 = ({ const Value t8815[] = {({ const Value t8816 = get(q2_13027, NM(683), SITE(5756)); ({ const Value t8817[] = {Value(1.0)}; invoke(t8816, NM(232), SITE(5757), t8817, uint32_t(1)); }); })}; call(tone3_12850, undefined, t8815, uint32_t(1)); }); set(ctx_12832, NM(27), t8818, SITE(5758)); t8818; });
(void)({ const Value t8819 = ctx_12832; ({ const Value t8820[] = {get(q2_13027, NM(254), SITE(5759))}; invoke(t8819, NM(182), SITE(5760), t8820, uint32_t(1)); }); });
(void)({ const Value t8821 = ctx_12832; ({ const Value t8822[] = {get(q2_13027, NM(254), SITE(5761))}; invoke(t8821, NM(317), SITE(5762), t8822, uint32_t(1)); }); });
Value m3_13033 = ({ Value t8823 = get(p_12840, NM(590), SITE(5763)); f555(t8823, d_12839, Jmin(3.0, (1500.0 / num(get(d_12839, NM(59), SITE(5764))))), undefined, MISSING); });
if (truthy(m3_13033)) {
(void)f689(m3_13033, 1.0, ctx_12832, base11_12860, o_12837, P15_12849, sun_12854, lum2_12853);
}
(void)({ const Value t8824 = ctx_12832; invoke(t8824, NM(40), SITE(5765), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_13027, NM(683), SITE(5766)), 0.0), TX(479))) {
{
(void)({ Value t8828 = get(q2_13027, NM(254), SITE(5767)); f693(t8828, (W9_12857 * 0.5), (0.35 * al_13028), ({ const Value t8825[] = {({ const Value t8826 = get(q2_13027, NM(683), SITE(5768)); ({ const Value t8827[] = {Value(1.0)}; invoke(t8826, NM(232), SITE(5769), t8827, uint32_t(1)); }); })}; call(tone3_12850, undefined, t8825, uint32_t(1)); }), P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870); });
continue;
}
}
if (equal(get(q2_13027, NM(683), SITE(5770)), TX(480))) {
{
if (truthy(get(P15_12849, NM(488), SITE(5771)))) {
(void)({ Value t8830 = get(q2_13027, NM(254), SITE(5772)); f693(t8830, (W9_12857 * 0.8), (0.9 * al_13028), ({ const Value t8829[] = {get(P15_12849, NM(488), SITE(5773))}; call(tone3_12850, undefined, t8829, uint32_t(1)); }), P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870); });
}
continue;
}
}
if (equal(get(q2_13027, NM(683), SITE(5774)), TX(481))) {
{
(void)({ Value t8833 = get(q2_13027, NM(254), SITE(5775)); f693(t8833, (W9_12857 * 0.8), (0.9 * al_13028), ({ const Value t8831[] = {({ const Value t8832 = get(P15_12849, NM(652), SITE(5776)); truthy(t8832) ? t8832 : TX(482); })}; call(tone3_12850, undefined, t8831, uint32_t(1)); }), P15_12849, fill_12852, base11_12860, ctx_12832, o_12837, lv_12845, d_12839, edge7_12865, grey2_12871, ink2_12851, u_12858, sun_12854, lum2_12853, topL_12863, footL_12864, rgb12_12870); });
continue;
}
}
(void)({ const double t8835 = ({ double t8834 = (num(base11_12860) * al_13028); (t8834 * (equal(get(q2_13027, NM(683), SITE(5777)), TX(483)) ? 0.62 : 1.0)); }); set(ctx_12832, NM(30), Value(t8835), SITE(5778)); t8835; });
(void)({ const Value t8836 = f700(get(q2_13027, NM(683), SITE(5779)), q2_13027, night11_12887, ctx_12832, tone3_12850); set(ctx_12832, NM(27), t8836, SITE(5780)); t8836; });
(void)({ const Value t8837 = ctx_12832; ({ const Value t8838[] = {get(q2_13027, NM(254), SITE(5781))}; invoke(t8837, NM(182), SITE(5782), t8838, uint32_t(1)); }); });
(void)({ double t8839 = (W9_12857 * (equal(get(q2_13027, NM(734), SITE(5783)), Value(2.0)) ? 0.5 : 0.65)); f677(Value(t8839), Value(((equal(get(q2_13027, NM(734), SITE(5784)), Value(2.0)) ? 0.6 : 0.8) * al_13028)), u_12858, ctx_12832, base11_12860); });
(void)({ const Value t8842 = (truthy(({ const Value t8840 = regex(TX(485), ""); ({ const Value t8841[] = {get(q2_13027, NM(683), SITE(5785))}; invoke(t8840, NM(231), SITE(5786), t8841, uint32_t(1)); }); })) ? inked2_12889 : TX(484)); set(ctx_12832, NM(179), t8842, SITE(5787)); t8842; });
(void)({ const Value t8843 = ctx_12832; ({ const Value t8844[] = {get(q2_13027, NM(254), SITE(5788))}; invoke(t8843, NM(184), SITE(5789), t8844, uint32_t(1)); }); });
continue;
}
}
double px4_13029 = (num(get(q2_13027, NM(4), SITE(5790))) * u_12858); Value dark5_13030 = ({ const Value t8845 = regex(TX(485), ""); ({ const Value t8846[] = {get(q2_13027, NM(683), SITE(5791))}; invoke(t8845, NM(231), SITE(5792), t8846, uint32_t(1)); }); }); Value T6_13031 = ({ const Value t8856 = ({ Value t8848; t8848 = ({ const Value t8850 = ({ Value t8849 = G.STUFF_1010; element(t8849, get(q2_13027, NM(683), SITE(5793))); }); if (t8850.none()) goto L8847; element(t8850, 1.0); }); L8847: t8848; }); truthy(t8856) ? t8856 : (equal(get(q2_13027, NM(683), SITE(5800)), TX(394)) ? (truthy(P15_12849) ? listed({({ const Value t8851[] = {get(P15_12849, NM(160), SITE(5794)), TX(453), Value(0.55)}; call(G.mix4_1031, undefined, t8851, uint32_t(3)); }), ({ const Value t8852[] = {get(P15_12849, NM(160), SITE(5795)), TX(453), Value(0.12)}; call(G.mix4_1031, undefined, t8852, uint32_t(3)); }), ({ const Value t8853[] = {get(P15_12849, NM(160), SITE(5796)), TX(398), Value(0.4)}; call(G.mix4_1031, undefined, t8853, uint32_t(3)); })}) : null) : listed({({ const Value t8854[] = {get(q2_13027, NM(683), SITE(5797)), TX(453), Value(0.5)}; call(G.mix4_1031, undefined, t8854, uint32_t(3)); }), get(q2_13027, NM(683), SITE(5798)), ({ const Value t8855[] = {get(q2_13027, NM(683), SITE(5799)), TX(398), Value(0.45)}; call(G.mix4_1031, undefined, t8855, uint32_t(3)); })})); });
(void)({ const Value t8857 = (truthy(get(q2_13027, NM(15), SITE(5801))) ? TX(91) : TX(335)); set(ctx_12832, NM(178), t8857, SITE(5802)); t8857; });
(void)({ const double t8858 = (num(base11_12860) * al_13028); set(ctx_12832, NM(30), Value(t8858), SITE(5803)); t8858; });
if (!truthy(P15_12849)) {
{
if ((px4_13029 > 2.2)) {
{
(void)({ const Value t8859 = ink2_12851; set(ctx_12832, NM(179), t8859, SITE(5804)); t8859; });
(void)({ const Value t8860 = get(q2_13027, NM(4), SITE(5805)); set(ctx_12832, NM(183), t8860, SITE(5806)); t8860; });
(void)({ const Value t8861 = ctx_12832; ({ const Value t8862[] = {get(q2_13027, NM(254), SITE(5807))}; invoke(t8861, NM(184), SITE(5808), t8862, uint32_t(1)); }); });
(void)({ const Value t8863 = fill_12852; set(ctx_12832, NM(179), t8863, SITE(5809)); t8863; });
(void)({ const double t8864 = (num(get(q2_13027, NM(4), SITE(5810))) - (1.2 / u_12858)); set(ctx_12832, NM(183), Value(t8864), SITE(5811)); t8864; });
(void)({ const Value t8865 = ctx_12832; ({ const Value t8866[] = {get(q2_13027, NM(254), SITE(5812))}; invoke(t8865, NM(184), SITE(5813), t8866, uint32_t(1)); }); });
}
} else {
{
(void)f677(Value(0.8), Value((0.6 * al_13028)), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8867 = ink2_12851; set(ctx_12832, NM(179), t8867, SITE(5814)); t8867; });
(void)({ const Value t8868 = ctx_12832; ({ const Value t8869[] = {get(q2_13027, NM(254), SITE(5815))}; invoke(t8868, NM(184), SITE(5816), t8869, uint32_t(1)); }); });
}
}
(void)({ const Value t8870 = TX(91); set(ctx_12832, NM(178), t8870, SITE(5817)); t8870; });
continue;
}
}
if ((px4_13029 < 1.7)) {
{
(void)({ const Value t8872 = ({ const Value t8871[] = {element(T6_13031, 1.0)}; call(tone3_12850, undefined, t8871, uint32_t(1)); }); set(ctx_12832, NM(179), t8872, SITE(5818)); t8872; });
(void)({ const double t8873 = Jmax(num(get(q2_13027, NM(4), SITE(5819))), (0.55 / u_12858)); set(ctx_12832, NM(183), Value(t8873), SITE(5820)); t8873; });
(void)({ const Value t8874 = ctx_12832; ({ const Value t8875[] = {get(q2_13027, NM(254), SITE(5821))}; invoke(t8874, NM(184), SITE(5822), t8875, uint32_t(1)); }); });
(void)({ const Value t8876 = TX(91); set(ctx_12832, NM(178), t8876, SITE(5823)); t8876; });
continue;
}
}
(void)({ const Value t8878 = (truthy(dark5_13030) ? inked2_12889 : ({ const Value t8877[] = {TX(450)}; call(tone3_12850, undefined, t8877, uint32_t(1)); })); set(ctx_12832, NM(179), t8878, SITE(5824)); t8878; });
(void)({ const Value t8879 = add(get(q2_13027, NM(4), SITE(5825)), Value(Jmin(0.5, (0.9 / u_12858)))); set(ctx_12832, NM(183), t8879, SITE(5826)); t8879; });
(void)({ const Value t8880 = ctx_12832; ({ const Value t8881[] = {get(q2_13027, NM(254), SITE(5827))}; invoke(t8880, NM(184), SITE(5828), t8881, uint32_t(1)); }); });
(void)({ const Value t8883 = ({ const Value t8882[] = {element(T6_13031, 0.0)}; call(tone3_12850, undefined, t8882, uint32_t(1)); }); set(ctx_12832, NM(179), t8883, SITE(5829)); t8883; });
(void)({ const Value t8884 = get(q2_13027, NM(4), SITE(5830)); set(ctx_12832, NM(183), t8884, SITE(5831)); t8884; });
(void)({ const Value t8885 = ctx_12832; ({ const Value t8886[] = {get(q2_13027, NM(254), SITE(5832))}; invoke(t8885, NM(184), SITE(5833), t8886, uint32_t(1)); }); });
double h4_13032 = (num(get(q2_13027, NM(4), SITE(5834))) * 0.13);
(void)({ const Value t8887 = ctx_12832; invoke(t8887, NM(35), SITE(5835), nullptr, uint32_t(0)); });
(void)({ const Value t8888 = ctx_12832; ({ const Value t8889[] = {Value((num(element(get(q2_13027, NM(146), SITE(5836)), 0.0)) * h4_13032)), Value((num(element(get(q2_13027, NM(146), SITE(5837)), 1.0)) * h4_13032))}; invoke(t8888, NM(201), SITE(5838), t8889, uint32_t(2)); }); });
(void)({ const Value t8891 = ({ const Value t8890[] = {element(T6_13031, 1.0)}; call(tone3_12850, undefined, t8890, uint32_t(1)); }); set(ctx_12832, NM(179), t8891, SITE(5839)); t8891; });
(void)({ const double t8892 = (num(get(q2_13027, NM(4), SITE(5840))) * 0.66); set(ctx_12832, NM(183), Value(t8892), SITE(5841)); t8892; });
(void)({ const Value t8893 = ctx_12832; ({ const Value t8894[] = {get(q2_13027, NM(254), SITE(5842))}; invoke(t8893, NM(184), SITE(5843), t8894, uint32_t(1)); }); });
if ((px4_13029 > 3.0)) {
{
(void)({ const Value t8895 = ctx_12832; ({ const Value t8896[] = {Value(((num(element(get(q2_13027, NM(146), SITE(5844)), 0.0)) * h4_13032) * 0.7)), Value(((num(element(get(q2_13027, NM(146), SITE(5845)), 1.0)) * h4_13032) * 0.7))}; invoke(t8895, NM(201), SITE(5846), t8896, uint32_t(2)); }); });
(void)({ const Value t8898 = ({ const Value t8897[] = {element(T6_13031, 2.0)}; call(tone3_12850, undefined, t8897, uint32_t(1)); }); set(ctx_12832, NM(179), t8898, SITE(5847)); t8898; });
(void)({ const double t8899 = (num(get(q2_13027, NM(4), SITE(5848))) * 0.24); set(ctx_12832, NM(183), Value(t8899), SITE(5849)); t8899; });
(void)({ const Value t8900 = ctx_12832; ({ const Value t8901[] = {get(q2_13027, NM(254), SITE(5850))}; invoke(t8900, NM(184), SITE(5851), t8901, uint32_t(1)); }); });
}
}
(void)({ const Value t8902 = ctx_12832; invoke(t8902, NM(40), SITE(5852), nullptr, uint32_t(0)); });
(void)({ const Value t8903 = TX(91); set(ctx_12832, NM(178), t8903, SITE(5853)); t8903; });
}
}
return undefined;
}
// wheel6 27739
Value f725(Value w_13162, Value n3_13163, Value o_12837, Value ctx_12832, Value roll5_12859, Value dir_12841, Value p_12840, Value lv_12845, double W9_12857, double u_12858, Value base11_12860, Value P15_12849, Value rubber2_12872, Value ink2_12851, Value tone3_12850, double fin2_12847, Value a2_12838, bool bare6_12848, bool tiny_12856) { Globals& G = *now_; 
if (truthy(({ const bool t9456 = (less(n3_13163, Value(0.0), 1) && equal(n3_13163, get(o_12837, NM(741), SITE(6224)))); t9456 ? Value(t9456) : ({ Value t9453; t9453 = ({ const Value t9454 = get(o_12837, NM(742), SITE(6225)); if (t9454.none()) goto L9452; ({ const Value t9455[] = {n3_13163}; invoke(t9454, NM(306), SITE(6226), t9455, uint32_t(1)); }); }); L9452: t9453; }); }))) {
return undefined;
}
bool burst_13164 = equal(n3_13163, get(o_12837, NM(582), SITE(6227))); double low9_13165 = (burst_13164 ? (Jmax(0.0, (({ Value t9457 = get(w_13162, NM(158), SITE(6228)); (num(t9457) - num(get(w_13162, NM(227), SITE(6229)))); }) - 0.045)) * 100.0) : 0.0);
(void)({ const Value t9458 = ctx_12832; invoke(t9458, NM(35), SITE(6230), nullptr, uint32_t(0)); });
(void)({ const Value t9459 = ctx_12832; ({ const Value t9460[] = {Value((num(get(w_13162, NM(7), SITE(6231))) * 100.0)), Value(((num(get(w_13162, NM(158), SITE(6232))) * 100.0) - low9_13165))}; invoke(t9459, NM(201), SITE(6233), t9460, uint32_t(2)); }); });
double R5_13166 = (num(get(w_13162, NM(158), SITE(6234))) * 100.0); double r_13167 = (num(get(w_13162, NM(227), SITE(6235))) * 100.0);
(void)({ const Value t9461 = ctx_12832; invoke(t9461, NM(180), SITE(6236), nullptr, uint32_t(0)); });
if (burst_13164) {
{
double N9_13178 = 26.0; double q2_13179 = (num((truthy(n3_13163) ? ({ const Value t9462 = get(o_12837, NM(743), SITE(6237)); !t9462.none() ? t9462 : roll5_12859; }) : roll5_12859)) * num(dir_12841)); double floor9_13180 = (low9_13165 - R5_13166);
{ double m3_13184 = 0.0;
for (; (m3_13184 < N9_13178); (m3_13184 = (m3_13184 + 1.0))) {
{
double e_13185 = ((-q2_13179) + (({ double t9464 = m3_13184; (t9464 * G.TAU12_997); }) / N9_13178)); double l2_13186 = (r_13167 + ((R5_13166 - r_13167) * ((Jmod(m3_13184, 9.0) == 4.0) ? 0.95 : (0.3 + (0.34 * f726(m3_13184))))));
(void)({ const Value t9465 = ctx_12832; ({ const Value t9466[] = {Value((std::cos(e_13185) * l2_13186)), Value(Jmax(floor9_13180, (std::sin(e_13185) * l2_13186)))}; invoke(t9465, NM(186), SITE(6238), t9466, uint32_t(2)); }); });
}
} }
(void)({ const Value t9467 = ctx_12832; invoke(t9467, NM(185), SITE(6239), nullptr, uint32_t(0)); });
(void)({ const Value t9468 = ctx_12832; ({ const Value t9469[] = {Value(((-r_13167) * 1.02)), Value(floor9_13180)}; invoke(t9468, NM(187), SITE(6240), t9469, uint32_t(2)); }); });
(void)({ const Value t9470 = ctx_12832; ({ const Value t9471[] = {Value(((-r_13167) * 1.06)), Value((floor9_13180 + 5.5)), Value(((-r_13167) * 0.7)), Value((floor9_13180 + 6.0))}; invoke(t9470, NM(243), SITE(6241), t9471, uint32_t(4)); }); });
(void)({ const Value t9472 = ctx_12832; ({ const Value t9473[] = {Value((r_13167 * 0.7)), Value((floor9_13180 + 6.0))}; invoke(t9472, NM(186), SITE(6242), t9473, uint32_t(2)); }); });
(void)({ const Value t9474 = ctx_12832; ({ const Value t9475[] = {Value((r_13167 * 1.06)), Value((floor9_13180 + 5.5)), Value((r_13167 * 1.02)), Value(floor9_13180)}; invoke(t9474, NM(243), SITE(6243), t9475, uint32_t(4)); }); });
(void)({ const Value t9476 = ctx_12832; invoke(t9476, NM(185), SITE(6244), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const Value t9478 = ({ const Value t9477 = get(element(get(p_12840, NM(685), SITE(6245)), n3_13163), NM(668), SITE(6246)); !truthy(t9477) ? t9477 : Value(equal(get(w_13162, NM(57), SITE(6247)), TX(526))); }); !truthy(t9478) ? t9478 : lv_12845; }))) {
{
(void)({ const Value t9479 = ctx_12832; invoke(t9479, NM(35), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9480 = ctx_12832; ({ const Value t9481[] = {Value(((-num(roll5_12859)) * num(dir_12841)))}; invoke(t9480, NM(629), SITE(6249), t9481, uint32_t(1)); }); });
(void)({ const Value t9482[] = {ctx_12832, Value(R5_13166)}; call(G.knobs_1024, undefined, t9482, uint32_t(2)); });
(void)({ const Value t9483 = ctx_12832; invoke(t9483, NM(40), SITE(6250), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t9484 = ctx_12832; ({ const Value t9485[] = {Value(0.0), Value(0.0), Value(Jmax(r_13167, (R5_13166 - ((W9_12857 / u_12858) / 2.0)))), Value(0.0), Value(G.TAU12_997)}; invoke(t9484, NM(196), SITE(6251), t9485, uint32_t(5)); }); });
}
}
Value see3_13168 = get(element(get(p_12840, NM(685), SITE(6252)), n3_13163), NM(668), SITE(6253));
if (truthy(see3_13168)) {
{
(void)({ const Value t9486 = ctx_12832; ({ const Value t9487[] = {Value((r_13167 - 0.4)), Value(0.0)}; invoke(t9486, NM(187), SITE(6254), t9487, uint32_t(2)); }); });
(void)({ const Value t9488 = ctx_12832; ({ const Value t9489[] = {Value(0.0), Value(0.0), Value((r_13167 - 0.4)), Value(0.0), Value(G.TAU12_997)}; invoke(t9488, NM(196), SITE(6255), t9489, uint32_t(5)); }); });
}
}
(void)({ const Value t9490 = G.TYRE_1001; set(ctx_12832, NM(27), t9490, SITE(6256)); t9490; });
(void)({ const Value t9491 = base11_12860; set(ctx_12832, NM(30), t9491, SITE(6257)); t9491; });
(void)({ const Value t9492 = ctx_12832; ({ const Value t9493[] = {(truthy(see3_13168) ? TX(288) : TX(527))}; invoke(t9492, NM(182), SITE(6258), t9493, uint32_t(1)); }); });
(void)({ const Value t9495 = (truthy(P15_12849) ? ({ const Value t9494[] = {Value(R5_13166)}; call(rubber2_12872, undefined, t9494, uint32_t(1)); }) : ink2_12851); set(ctx_12832, NM(179), t9495, SITE(6259)); t9495; });
(void)f677(Value((W9_12857 * 0.85)), Value(0.8), u_12858, ctx_12832, base11_12860);
(void)({ const Value t9496 = ctx_12832; invoke(t9496, NM(184), SITE(6260), nullptr, uint32_t(0)); });
(void)({ const Value t9499 = (truthy(P15_12849) ? ({ const Value t9497[] = {({ const Value t9498[] = {get(P15_12849, NM(227), SITE(6261)), TX(453), Value(0.25)}; call(G.mix4_1031, undefined, t9498, uint32_t(3)); })}; call(tone3_12850, undefined, t9497, uint32_t(1)); }) : ink2_12851); set(ctx_12832, NM(179), t9499, SITE(6262)); t9499; });
if (truthy(({ const Value t9502 = ({ const Value t9501 = ({ const Value t9500 = P15_12849; !truthy(t9500) ? t9500 : lv_12845; }); !truthy(t9501) ? t9501 : Value(!burst_13164); }); !truthy(t9502) ? t9502 : Value(((R5_13166 - r_13167) > 2.0)); }))) {
{
Value g_13187 = ({ const Value t9503 = ctx_12832; ({ const Value t9504[] = {Value(0.0), Value(0.0), Value(r_13167), Value(0.0), Value(0.0), Value(R5_13166)}; invoke(t9503, NM(44), SITE(6263), t9504, uint32_t(6)); }); });
for (Walk t9505(listed({listed({Value(0.0), TX(528)}), listed({Value(0.12), TX(500)}), listed({Value(0.42), TX(529)}), listed({Value(0.66), TX(530)}), listed({Value(0.8), TX(531)}), listed({Value(0.9), TX(532)}), listed({Value(1.0), TX(490)})})); t9505.next();) { const Value t9506 = listOf(t9505.now()); Value t_13188 = element(t9506, 0.0); Value h4_13189 = element(t9506, 1.0);
(void)({ const Value t9507 = g_13187; ({ const Value t9508[] = {t_13188, ({ const Value t9509[] = {h4_13189}; call(tone3_12850, undefined, t9509, uint32_t(1)); })}; invoke(t9507, NM(45), SITE(6264), t9508, uint32_t(2)); }); });
}
(void)({ const Value t9510 = ctx_12832; invoke(t9510, NM(180), SITE(6265), nullptr, uint32_t(0)); });
(void)({ const Value t9511 = ctx_12832; ({ const Value t9512[] = {Value(0.0), Value(0.0), Value((R5_13166 - 0.4)), Value(0.0), Value(G.TAU12_997)}; invoke(t9511, NM(196), SITE(6266), t9512, uint32_t(5)); }); });
(void)({ const Value t9513 = ctx_12832; ({ const Value t9514[] = {Value(r_13167), Value(0.0)}; invoke(t9513, NM(187), SITE(6267), t9514, uint32_t(2)); }); });
(void)({ const Value t9515 = ctx_12832; ({ const Value t9516[] = {Value(0.0), Value(0.0), Value(r_13167), Value(0.0), Value(G.TAU12_997)}; invoke(t9515, NM(196), SITE(6268), t9516, uint32_t(5)); }); });
(void)({ const double t9518 = ({ double t9517 = (num(base11_12860) * (equal(lv_12845, Value(2.0)) ? 1.0 : 0.8)); (t9517 * (truthy(see3_13168) ? 0.8 : 1.0)); }); set(ctx_12832, NM(30), Value(t9518), SITE(6269)); t9518; });
(void)({ const Value t9519 = g_13187; set(ctx_12832, NM(27), t9519, SITE(6270)); t9519; });
(void)({ const Value t9520 = ctx_12832; ({ const Value t9521[] = {TX(288)}; invoke(t9520, NM(182), SITE(6271), t9521, uint32_t(1)); }); });
if (equal(lv_12845, Value(2.0))) {
{
(void)({ const Value t9522 = ctx_12832; invoke(t9522, NM(180), SITE(6272), nullptr, uint32_t(0)); });
(void)({ const Value t9523 = ctx_12832; ({ const Value t9524[] = {Value(0.0), Value(0.0), Value((r_13167 + ((R5_13166 - r_13167) * 0.72))), Value(0.0), Value(G.TAU12_997)}; invoke(t9523, NM(196), SITE(6273), t9524, uint32_t(5)); }); });
(void)f677(Value(0.7), Value((0.3 * fin2_12847)), u_12858, ctx_12832, base11_12860);
(void)({ const Value t9526 = ({ const Value t9525[] = {TX(533)}; call(tone3_12850, undefined, t9525, uint32_t(1)); }); set(ctx_12832, NM(179), t9526, SITE(6274)); t9526; });
(void)({ const Value t9527 = ctx_12832; invoke(t9527, NM(184), SITE(6275), nullptr, uint32_t(0)); });
(void)({ const Value t9530 = ({ const Value t9528[] = {({ const Value t9529[] = {get(P15_12849, NM(227), SITE(6276)), TX(453), Value(0.25)}; call(G.mix4_1031, undefined, t9529, uint32_t(3)); })}; call(tone3_12850, undefined, t9528, uint32_t(1)); }); set(ctx_12832, NM(179), t9530, SITE(6277)); t9530; });
}
}
}
}
if (truthy(({ const Value t9532 = ({ const bool t9531 = equal(get(w_13162, NM(57), SITE(6278)), TX(267)); !t9531 ? Value(t9531) : P15_12849; }); !truthy(t9532) ? t9532 : Value(!burst_13164); }))) {
{
(void)({ const Value t9533 = ctx_12832; invoke(t9533, NM(180), SITE(6279), nullptr, uint32_t(0)); });
(void)({ const Value t9534 = ctx_12832; ({ const Value t9535[] = {Value(0.0), Value(0.0), Value((((R5_13166 * 0.86) + r_13167) / 2.0)), Value(0.0), Value(G.TAU12_997)}; invoke(t9534, NM(196), SITE(6280), t9535, uint32_t(5)); }); });
(void)({ const double t9536 = ((R5_13166 * 0.86) - r_13167); set(ctx_12832, NM(183), Value(t9536), SITE(6281)); t9536; });
(void)({ const Value t9537 = base11_12860; set(ctx_12832, NM(30), t9537, SITE(6282)); t9537; });
(void)({ const Value t9539 = ({ const Value t9538[] = {TX(534)}; call(tone3_12850, undefined, t9538, uint32_t(1)); }); set(ctx_12832, NM(179), t9539, SITE(6283)); t9539; });
(void)({ const Value t9540 = ctx_12832; invoke(t9540, NM(184), SITE(6284), nullptr, uint32_t(0)); });
(void)({ const Value t9543 = ({ const Value t9541[] = {({ const Value t9542[] = {get(P15_12849, NM(227), SITE(6285)), TX(453), Value(0.25)}; call(G.mix4_1031, undefined, t9542, uint32_t(3)); })}; call(tone3_12850, undefined, t9541, uint32_t(1)); }); set(ctx_12832, NM(179), t9543, SITE(6286)); t9543; });
}
} else {
if (truthy(({ const Value t9545 = ({ const bool t9544 = equal(get(w_13162, NM(57), SITE(6287)), TX(267)); !t9544 ? Value(t9544) : lv_12845; }); !truthy(t9545) ? t9545 : Value(!burst_13164); }))) {
{
(void)({ const Value t9546 = ctx_12832; invoke(t9546, NM(180), SITE(6288), nullptr, uint32_t(0)); });
(void)({ const Value t9547 = ctx_12832; ({ const Value t9548[] = {Value(0.0), Value(0.0), Value((((R5_13166 * 0.86) + r_13167) / 2.0)), Value(0.0), Value(G.TAU12_997)}; invoke(t9547, NM(196), SITE(6289), t9548, uint32_t(5)); }); });
(void)({ const double t9549 = ((R5_13166 * 0.86) - r_13167); set(ctx_12832, NM(183), Value(t9549), SITE(6290)); t9549; });
(void)({ const double t9550 = (num(base11_12860) * 0.2); set(ctx_12832, NM(30), Value(t9550), SITE(6291)); t9550; });
(void)({ const Value t9551 = ctx_12832; invoke(t9551, NM(184), SITE(6292), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const Value t9554 = ({ const Value t9553 = ({ const bool t9552 = equal(get(w_13162, NM(57), SITE(6293)), TX(526)); !t9552 ? Value(t9552) : lv_12845; }); !truthy(t9553) ? t9553 : Value(!burst_13164); }); !truthy(t9554) ? t9554 : Value(!truthy(see3_13168)); }))) {
{
(void)({ const Value t9555 = ctx_12832; invoke(t9555, NM(35), SITE(6294), nullptr, uint32_t(0)); });
(void)({ const Value t9556 = ctx_12832; ({ const Value t9557[] = {Value(((-num(roll5_12859)) * num(dir_12841)))}; invoke(t9556, NM(629), SITE(6295), t9557, uint32_t(1)); }); });
(void)({ const Value t9558 = ctx_12832; invoke(t9558, NM(180), SITE(6296), nullptr, uint32_t(0)); });
(void)({ const Value t9559 = ctx_12832; ({ const Value t9560[] = {Value(0.0), Value(0.0), Value((R5_13166 - 1.0)), Value(0.0), Value(G.TAU12_997)}; invoke(t9559, NM(196), SITE(6297), t9560, uint32_t(5)); }); });
(void)({ const Value t9561 = ctx_12832; ({ const Value t9562[] = {listed({Value(2.2), Value(3.4)})}; invoke(t9561, NM(744), SITE(6298), t9562, uint32_t(1)); }); });
(void)({ const double t9563 = 2.6; set(ctx_12832, NM(183), Value(t9563), SITE(6299)); t9563; });
(void)({ const Value t9564 = TX(335); set(ctx_12832, NM(178), t9564, SITE(6300)); t9564; });
(void)({ const double t9565 = (num(base11_12860) * 0.45); set(ctx_12832, NM(30), Value(t9565), SITE(6301)); t9565; });
(void)({ const Value t9566 = ctx_12832; invoke(t9566, NM(184), SITE(6302), nullptr, uint32_t(0)); });
(void)({ const Value t9567 = ctx_12832; invoke(t9567, NM(40), SITE(6303), nullptr, uint32_t(0)); });
}
}
bool lead_13169 = (less(n3_13163, Value(0.0), 1) && equal(n3_13163, Value((num(lengthOf(get(a2_12838, NM(597), SITE(6304)), SITE(6305))) - 1.0)))); Value angle_13170 = ((lead_13169 && ({ Value t9569 = get(o_12837, NM(743), SITE(6310)); !equal(t9569, ({ 0.0; undefined; })); })) ? get(o_12837, NM(743), SITE(6306)) : Value(({ double t9568 = (num(roll5_12859) * num(get(element(get(a2_12838, NM(597), SITE(6307)), 0.0), NM(158), SITE(6308)))); (t9568 / num(get(w_13162, NM(158), SITE(6309)))); })));
(void)({ Value t9571; t9571 = ({ const Value t9572 = G.drawCar_7027; const Value t9573 = get(t9572, NM(745), SITE(6311)); if (t9573.none()) goto L9570; ({ const Value t9574[] = {n3_13163, angle_13170, (lead_13169 ? ({ const Value t9575 = get(o_12837, NM(746), SITE(6312)); !t9575.none() ? t9575 : get(o_12837, NM(747), SITE(6313)); }) : get(o_12837, NM(747), SITE(6314)))}; call(t9573, t9572, t9574, uint32_t(3)); }); }); L9570: t9571; });
(void)({ const Value t9576 = ctx_12832; ({ const Value t9577[] = {Value(((-num(angle_13170)) * num(dir_12841)))}; invoke(t9576, NM(629), SITE(6315), t9577, uint32_t(1)); }); });
if (truthy(({ const Value t9578 = see3_13168; !truthy(t9578) ? t9578 : P15_12849; }))) {
{
(void)({ Value t9581 = element(get(p_12840, NM(685), SITE(6316)), n3_13163); Value t9582 = ({ const Value t9580 = (lead_13169 ? ({ const Value t9579 = get(o_12837, NM(746), SITE(6317)); !t9579.none() ? t9579 : get(o_12837, NM(747), SITE(6318)); }) : get(o_12837, NM(747), SITE(6319))); truthy(t9580) ? t9580 : Value(0.0); }); f712(t9581, r_13167, t9582, (num(angle_13170) * num(dir_12841)), ctx_12832, tone3_12850, u_12858, base11_12860, lv_12845, fin2_12847, P15_12849); });
(void)({ const Value t9583 = ctx_12832; invoke(t9583, NM(40), SITE(6320), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9584 = ctx_12832; ({ const Value t9585[] = {Value(r_13167), Value(r_13167)}; invoke(t9584, NM(176), SITE(6321), t9585, uint32_t(2)); }); });
double l_13171 = (1.0 / (u_12858 * r_13167)); Value metal_13172 = ({ const Value t9586 = P15_12849; !truthy(t9586) ? t9586 : (truthy(get(P15_12849, NM(604), SITE(6324))) ? get(P15_12849, NM(227), SITE(6322)) : get(P15_12849, NM(227), SITE(6323))); });
if (((r_13167 * u_12858) > 1.6)) {
{
(void)({ const Value t9587 = ctx_12832; invoke(t9587, NM(180), SITE(6325), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = ctx_12832; ({ const Value t9589[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t9588, NM(196), SITE(6326), t9589, uint32_t(5)); }); });
(void)({ const double t9590 = ((equal(lv_12845, Value(2.0)) ? 0.9 : 0.8) * l_13171); set(ctx_12832, NM(183), Value(t9590), SITE(6327)); t9590; });
(void)({ const double t9591 = (num(base11_12860) * 0.7); set(ctx_12832, NM(30), Value(t9591), SITE(6328)); t9591; });
(void)({ const Value t9592 = ctx_12832; invoke(t9592, NM(184), SITE(6329), nullptr, uint32_t(0)); });
}
}
Value sp_13173 = element(get(p_12840, NM(685), SITE(6330)), n3_13163); bool fine2_13174 = (equal(lv_12845, Value(2.0)) || ((r_13167 * u_12858) > G.NEAR_996));
if (truthy(({ const Value t9594 = ({ const Value t9593 = P15_12849; !truthy(t9593) ? t9593 : element(sp_13173, 2.0); }); !truthy(t9594) ? t9594 : Value(fine2_13174); }))) {
(void)f708(sp_13173, metal_13172, roll5_12859, dir_12841, base11_12860, ctx_12832, o_12837, tone3_12850, lv_12845, fin2_12847, P15_12849);
} else {
if (truthy(({ const Value t9596 = ({ const Value t9595 = P15_12849; !truthy(t9595) ? t9595 : Value(fine2_13174); }); !truthy(t9596) ? t9596 : get(sp_13173, NM(667), SITE(6331)); }))) {
(void)f705(sp_13173, metal_13172, l_13171, ({ const Value t9598 = (lead_13169 ? ({ const Value t9597 = get(o_12837, NM(746), SITE(6332)); !t9597.none() ? t9597 : get(o_12837, NM(747), SITE(6333)); }) : get(o_12837, NM(747), SITE(6334))); truthy(t9598) ? t9598 : Value(0.0); }), ctx_12832, tone3_12850, base11_12860, o_12837, roll5_12859, dir_12841);
} else {
if (truthy(({ const Value t9599 = P15_12849; !truthy(t9599) ? t9599 : Value(fine2_13174); }))) {
{
(void)({ const Value t9600 = ctx_12832; invoke(t9600, NM(180), SITE(6335), nullptr, uint32_t(0)); });
(void)({ const Value t9601 = ctx_12832; ({ const Value t9602[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t9601, NM(196), SITE(6336), t9602, uint32_t(5)); }); });
(void)({ const Value t9605 = ({ const Value t9603[] = {({ const Value t9604[] = {TX(535), metal_13172, Value(0.16)}; call(G.mix4_1031, undefined, t9604, uint32_t(3)); })}; call(tone3_12850, undefined, t9603, uint32_t(1)); }); set(ctx_12832, NM(27), t9605, SITE(6337)); t9605; });
(void)({ const Value t9606 = base11_12860; set(ctx_12832, NM(30), t9606, SITE(6338)); t9606; });
(void)({ const Value t9607 = ctx_12832; invoke(t9607, NM(182), SITE(6339), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9609 = ({ const Value t9608 = P15_12849; !truthy(t9608) ? t9608 : element(sp_13173, 2.0); }); !truthy(t9609) ? t9609 : Value(fine2_13174); }))) {
} else {
if (truthy(({ const Value t9610 = element(sp_13173, 2.0); !truthy(t9610) ? t9610 : Value(fine2_13174); }))) {
{
(void)({ const Value t9611 = ctx_12832; invoke(t9611, NM(180), SITE(6340), nullptr, uint32_t(0)); });
(void)({ const Value t9612 = ctx_12832; ({ const Value t9613[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t9612, NM(196), SITE(6341), t9613, uint32_t(5)); }); });
(void)({ const Value t9614 = base11_12860; set(ctx_12832, NM(30), t9614, SITE(6342)); t9614; });
(void)({ const Value t9615 = (bare6_12848 ? TX(397) : G.RIM_1003); set(ctx_12832, NM(27), t9615, SITE(6343)); t9615; });
(void)({ const Value t9616 = ctx_12832; invoke(t9616, NM(182), SITE(6344), nullptr, uint32_t(0)); });
if ((!bare6_12848 && less(element(sp_13173, 2.0), Value(2.0), 0))) {
{
(void)({ const Value t9617 = G.VOID_1002; set(ctx_12832, NM(27), t9617, SITE(6345)); t9617; });
(void)({ const Value t9618 = ctx_12832; ({ const Value t9619[] = {element(sp_13173, 0.0)}; invoke(t9618, NM(182), SITE(6346), t9619, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t9623 = ({ const Value t9621 = ({ const Value t9620 = P15_12849; !truthy(t9620) ? t9620 : element(sp_13173, 2.0); }); !truthy(t9621) ? t9621 : Value(fine2_13174); }); !truthy(t9623) ? t9623 : Value(!truthy((lead_13169 ? ({ const Value t9622 = get(o_12837, NM(746), SITE(6347)); !t9622.none() ? t9622 : get(o_12837, NM(747), SITE(6348)); }) : get(o_12837, NM(747), SITE(6349))))); }))) {
(void)({ const Value t9624 = TX(484); set(ctx_12832, NM(179), t9624, SITE(6350)); t9624; });
}
(void)({ const double t9625 = ((equal(lv_12845, Value(2.0)) ? 0.8 : 0.75) * l_13171); set(ctx_12832, NM(183), Value(t9625), SITE(6351)); t9625; });
double strong_13175 = (num(base11_12860) * (truthy(lv_12845) ? (truthy(element(sp_13173, 2.0)) ? 0.8 : 0.7) : (tiny_12856 ? 0.4 : 0.55))); Value blur3_13176 = ({ const Value t9627 = (lead_13169 ? ({ const Value t9626 = get(o_12837, NM(746), SITE(6352)); !t9626.none() ? t9626 : get(o_12837, NM(747), SITE(6353)); }) : get(o_12837, NM(747), SITE(6354))); truthy(t9627) ? t9627 : Value(0.0); });
double small11_13177 = (truthy(({ const Value t9631 = ({ const Value t9630 = P15_12849; !truthy(t9630) ? t9630 : Value(!fine2_13174); }); !truthy(t9631) ? t9631 : Value(((r_13167 * u_12858) > 1.6)); })) ? (truthy(({ const Value t9628 = regex(TX(537), ""); ({ const Value t9629[] = {get(w_13162, NM(57), SITE(6357))}; invoke(t9628, NM(231), SITE(6358), t9629, uint32_t(1)); }); })) ? 1.0 : (equal(get(w_13162, NM(57), SITE(6356)), TX(536)) ? 2.0 : (truthy(get(sp_13173, NM(667), SITE(6355))) ? 3.0 : 0.0))) : 0.0);
if (truthy(({ const Value t9633 = ({ const Value t9632 = P15_12849; !truthy(t9632) ? t9632 : Value(fine2_13174); }); !truthy(t9633) ? t9633 : get(sp_13173, NM(667), SITE(6359)); }))) {
} else {
if (truthy(blur3_13176)) {
{
(void)({ const Value t9634 = ctx_12832; invoke(t9634, NM(180), SITE(6360), nullptr, uint32_t(0)); });
(void)({ const Value t9635 = ctx_12832; ({ const Value t9636[] = {Value(0.0), Value(0.0), Value(0.97), Value(0.0), Value(G.TAU12_997)}; invoke(t9635, NM(196), SITE(6361), t9636, uint32_t(5)); }); });
(void)({ const Value t9637 = ink2_12851; set(ctx_12832, NM(27), t9637, SITE(6362)); t9637; });
(void)({ const double t9638 = ((num(base11_12860) * 0.13) * num(blur3_13176)); set(ctx_12832, NM(30), Value(t9638), SITE(6363)); t9638; });
(void)({ const Value t9639 = ctx_12832; invoke(t9639, NM(182), SITE(6364), nullptr, uint32_t(0)); });
(void)({ const Value t9640 = ctx_12832; invoke(t9640, NM(180), SITE(6365), nullptr, uint32_t(0)); });
for (Walk t9641(listed({Value(0.34), Value(0.66)})); t9641.next();) { Value q2_13190 = t9641.now();
{
(void)({ const Value t9642 = ctx_12832; ({ const Value t9643[] = {q2_13190, Value(0.0)}; invoke(t9642, NM(187), SITE(6366), t9643, uint32_t(2)); }); });
(void)({ const Value t9644 = ctx_12832; ({ const Value t9645[] = {Value(0.0), Value(0.0), q2_13190, Value(0.0), Value(G.TAU12_997)}; invoke(t9644, NM(196), SITE(6367), t9645, uint32_t(5)); }); });
}
}
(void)({ const double t9646 = ((strong_13175 * 0.34) * num(blur3_13176)); set(ctx_12832, NM(30), Value(t9646), SITE(6368)); t9646; });
(void)({ const Value t9647 = ctx_12832; invoke(t9647, NM(184), SITE(6369), nullptr, uint32_t(0)); });
if (less(blur3_13176, Value(0.99), 0)) {
for (Walk t9648(listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.16), Value(0.4)}), listed({Value(0.32), Value(0.2)})})); t9648.next();) { const Value t9649 = listOf(t9648.now()); Value a3_13191 = element(t9649, 0.0); Value q2_13192 = element(t9649, 1.0);
{
(void)({ const Value t9650 = ctx_12832; invoke(t9650, NM(35), SITE(6370), nullptr, uint32_t(0)); });
(void)({ const Value t9651 = ctx_12832; ({ const Value t9652[] = {Value(((num(a3_13191) * num(dir_12841)) * num(blur3_13176)))}; invoke(t9651, NM(629), SITE(6371), t9652, uint32_t(1)); }); });
(void)({ const double t9654 = ({ double t9653 = (strong_13175 * (1.0 - num(blur3_13176))); (t9653 * num((truthy(a3_13191) ? q2_13192 : Value((1.0 - (0.4 * num(blur3_13176))))))); }); set(ctx_12832, NM(30), Value(t9654), SITE(6372)); t9654; });
(void)({ const Value t9655 = ctx_12832; ({ const Value t9656[] = {element(sp_13173, (fine2_13174 ? 0.0 : 1.0))}; invoke(t9655, NM(184), SITE(6373), t9656, uint32_t(1)); }); });
(void)({ const Value t9657 = ctx_12832; invoke(t9657, NM(40), SITE(6374), nullptr, uint32_t(0)); });
}
}
}
}
} else {
if (!truthy(({ const Value t9660 = P15_12849; !truthy(t9660) ? t9660 : ({ const Value t9659 = ({ const Value t9658 = element(sp_13173, 4.0); !truthy(t9658) ? t9658 : Value(fine2_13174); }); truthy(t9659) ? t9659 : Value(small11_13177); }); }))) {
{
(void)({ const double t9661 = strong_13175; set(ctx_12832, NM(30), Value(t9661), SITE(6375)); t9661; });
(void)({ const Value t9662 = ctx_12832; ({ const Value t9663[] = {element(sp_13173, (fine2_13174 ? 0.0 : 1.0))}; invoke(t9662, NM(184), SITE(6376), t9663, uint32_t(1)); }); });
}
}
}
}
if (truthy(small11_13177)) {
{
bool L5_13193 = (small11_13177 == 1.0);
for (Walk t9664((L5_13193 ? listed({listed({Value(0.93), TX(538)}), listed({Value(0.62), TX(507)}), listed({Value(0.5), TX(539)}), listed({Value(0.2), TX(540)})}) : ((small11_13177 == 3.0) ? listed({listed({Value(0.98), TX(541)}), listed({Value(0.8), TX(507)}), listed({Value(0.2), TX(541)})}) : listed({listed({Value(0.95), TX(482)}), listed({Value(0.6), TX(538)})})))); t9664.next();) { const Value t9665 = listOf(t9664.now()); Value q2_13194 = element(t9665, 0.0); Value h4_13195 = element(t9665, 1.0);
{
(void)({ const Value t9666 = ctx_12832; invoke(t9666, NM(180), SITE(6377), nullptr, uint32_t(0)); });
(void)({ const Value t9667 = ctx_12832; ({ const Value t9668[] = {Value(0.0), Value(0.0), q2_13194, Value(0.0), Value(G.TAU12_997)}; invoke(t9667, NM(196), SITE(6378), t9668, uint32_t(5)); }); });
(void)({ const Value t9670 = ({ const Value t9669[] = {h4_13195}; call(tone3_12850, undefined, t9669, uint32_t(1)); }); set(ctx_12832, NM(27), t9670, SITE(6379)); t9670; });
(void)({ const Value t9671 = base11_12860; set(ctx_12832, NM(30), t9671, SITE(6380)); t9671; });
(void)({ const Value t9672 = ctx_12832; invoke(t9672, NM(182), SITE(6381), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9676 = ({ const Value t9675 = ({ const Value t9673 = regex(TX(537), ""); ({ const Value t9674[] = {get(w_13162, NM(57), SITE(6382))}; invoke(t9673, NM(231), SITE(6383), t9674, uint32_t(1)); }); }); !truthy(t9675) ? t9675 : P15_12849; }); !truthy(t9676) ? t9676 : Value(fine2_13174); }))) {
(void)({ bool t9677 = equal(get(w_13162, NM(57), SITE(6384)), TX(542)); f720(t9677, l_13171, (num(angle_13170) * num(dir_12841)), blur3_13176, ctx_12832, tone3_12850, base11_12860); });
}
if (truthy(({ const Value t9679 = ({ const bool t9678 = equal(get(w_13162, NM(57), SITE(6385)), TX(536)); !t9678 ? Value(t9678) : P15_12849; }); !truthy(t9679) ? t9679 : Value(fine2_13174); }))) {
{
Value g_13196 = ({ const Value t9680 = ctx_12832; ({ const Value t9681[] = {Value((-0.2)), Value(0.24), Value(0.03), Value(0.0), Value(0.0), Value(0.6)}; invoke(t9680, NM(44), SITE(6386), t9681, uint32_t(6)); }); });
(void)({ const Value t9682 = g_13196; ({ const Value t9683[] = {Value(0.0), ({ const Value t9684[] = {TX(543)}; call(tone3_12850, undefined, t9684, uint32_t(1)); })}; invoke(t9682, NM(45), SITE(6387), t9683, uint32_t(2)); }); });
(void)({ const Value t9685 = g_13196; ({ const Value t9686[] = {Value(0.42), ({ const Value t9687[] = {TX(544)}; call(tone3_12850, undefined, t9687, uint32_t(1)); })}; invoke(t9685, NM(45), SITE(6388), t9686, uint32_t(2)); }); });
(void)({ const Value t9688 = g_13196; ({ const Value t9689[] = {Value(0.8), ({ const Value t9690[] = {TX(545)}; call(tone3_12850, undefined, t9690, uint32_t(1)); })}; invoke(t9688, NM(45), SITE(6389), t9689, uint32_t(2)); }); });
(void)({ const Value t9691 = g_13196; ({ const Value t9692[] = {Value(1.0), ({ const Value t9693[] = {TX(539)}; call(tone3_12850, undefined, t9693, uint32_t(1)); })}; invoke(t9691, NM(45), SITE(6390), t9692, uint32_t(2)); }); });
(void)({ const Value t9694 = base11_12860; set(ctx_12832, NM(30), t9694, SITE(6391)); t9694; });
(void)({ const Value t9695 = g_13196; set(ctx_12832, NM(27), t9695, SITE(6392)); t9695; });
(void)({ const Value t9696 = ctx_12832; invoke(t9696, NM(180), SITE(6393), nullptr, uint32_t(0)); });
(void)({ const Value t9697 = ctx_12832; ({ const Value t9698[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), Value(G.TAU12_997)}; invoke(t9697, NM(196), SITE(6394), t9698, uint32_t(5)); }); });
(void)({ const Value t9699 = ctx_12832; invoke(t9699, NM(182), SITE(6395), nullptr, uint32_t(0)); });
(void)({ const Value t9700 = TX(514); set(ctx_12832, NM(179), t9700, SITE(6396)); t9700; });
(void)({ const double t9701 = (0.8 * l_13171); set(ctx_12832, NM(183), Value(t9701), SITE(6397)); t9701; });
(void)({ const Value t9702 = ctx_12832; invoke(t9702, NM(184), SITE(6398), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9703 = ctx_12832; invoke(t9703, NM(40), SITE(6399), nullptr, uint32_t(0)); });
return undefined;
}
Value w725(const Call& c) { (void)c; const Value o_12837 = c.fn->held_()[0]; const Value ctx_12832 = c.fn->held_()[1]; const Value roll5_12859 = c.fn->held_()[2]; const Value dir_12841 = c.fn->held_()[3]; const Value p_12840 = c.fn->held_()[4]; const Value lv_12845 = c.fn->held_()[5]; const double W9_12857 = num(c.fn->held_()[6]); const double u_12858 = num(c.fn->held_()[7]); const Value base11_12860 = c.fn->held_()[8]; const Value P15_12849 = c.fn->held_()[9]; const Value rubber2_12872 = c.fn->held_()[10]; const Value ink2_12851 = c.fn->held_()[11]; const Value tone3_12850 = c.fn->held_()[12]; const double fin2_12847 = num(c.fn->held_()[13]); const Value a2_12838 = c.fn->held_()[14]; const bool bare6_12848 = truthy(c.fn->held_()[15]); const bool tiny_12856 = truthy(c.fn->held_()[16]); return Value(f725(c[0], c[1], o_12837, ctx_12832, roll5_12859, dir_12841, p_12840, lv_12845, W9_12857, u_12858, base11_12860, P15_12849, rubber2_12872, ink2_12851, tone3_12850, fin2_12847, a2_12838, bare6_12848, tiny_12856)); }
// function 28042
Value w736(const Call& c) { (void)c;     Value t_13223 = c[0]; 
return ({ const Value t9746[] = {element(({ const Value t9747 = t_13223; ({ const Value t9748[] = {TX(1)}; invoke(t9747, NM(20), SITE(6430), t9748, uint32_t(1)); }); }), 1.0)}; call(global(NM(259), SITE(6429)), undefined, t9746, uint32_t(1)); });
}
// alone 34766
Value f825(Value f4_14114, Box* few2_14061, Value got_14062, Value c2_14035, bool big4_14048, double w_14042, Value line10_14045) { 
(void)f819(got_14062, c2_14035, big4_14048, w_14042, line10_14045);
bool k2_14115 = truthy(few2_14061->v);
(void)(few2_14061->v = Value(false));
(void)call(f4_14114, undefined, nullptr, uint32_t(0));
(void)(few2_14061->v = Value(k2_14115));
return undefined;
}
// pistol 35362
Value w887(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
(void)({ Value t12383 = listed({listed({x_14211, Value((num(y_14212) - 0.05))}), listed({add(x_14211, Value(0.01)), add(y_14212, Value(0.02))}), listed({add(x_14211, Value(0.17)), add(y_14212, Value(0.03))})}); f848(t12383, 0.045, ({ const Value t12382[] = {TX(737)}; call(tint4_14203, undefined, t12382, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// loot 35365
Value w888(const Call& c) { (void)c;   const Value disc_14207 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ const Value t12384[] = {add(x_14211, Value(0.04)), Value((num(y_14212) - 0.2)), Value(0.17), ({ const Value t12385[] = {TX(738)}; call(tint4_14203, undefined, t12385, uint32_t(1)); })}; call(disc_14207, undefined, t12384, uint32_t(4)); });
(void)({ Value t12387 = listed({listed({add(x_14211, Value(0.02)), Value((num(y_14212) - 0.04))}), listed({add(x_14211, Value(0.06)), add(y_14212, Value(0.02))})}); f848(t12387, 0.05, ({ const Value t12386[] = {TX(738)}; call(tint4_14203, undefined, t12386, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
return undefined;
}
// skis 35377
Value w891(const Call& c) { (void)c;   const Value S37_14208 = c.fn->held_()[0]; const Value tint4_14203 = c.fn->held_()[1]; const Value line10_14204 = c.fn->held_()[2]; const Value c2_14200 = c.fn->held_()[3]; const Value w_14201 = c.fn->held_()[4];   
for (Walk t12395(listed({Value(0.0), Value(1.0)})); t12395.next();) { Value e_14252 = t12395.now();
{
double u_14253 = ({ double t12396 = (num(element(S37_14208, 0.0)) - 0.55); (t12396 + (0.05 * num(e_14252))); }); double v_14254 = ({ double t12397 = (num(element(S37_14208, 1.0)) - 0.25); (t12397 - (0.07 * num(e_14252))); });
(void)({ Value t12399 = listed({listed({Value(u_14253), Value(v_14254)}), listed({Value((u_14253 + 1.24)), Value((v_14254 + 0.715))}), listed({Value((u_14253 + 1.36)), Value((v_14254 + 0.84))})}); f848(t12399, 0.05, ({ const Value t12398[] = {(truthy(e_14252) ? TX(741) : TX(742))}; call(tint4_14203, undefined, t12398, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
}
return undefined;
}
// basket 35460
Value w914(const Call& c) { (void)c;   const Value area5_14206 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3]; const Value disc_14207 = c.fn->held_()[4];   
(void)({ const Value t12486[] = {listed({listed({Value((num(x_14211) - 0.16)), add(y_14212, Value(0.04))}), listed({add(x_14211, Value(0.2)), add(y_14212, Value(0.04))}), listed({add(x_14211, Value(0.14)), Value((num(y_14212) - 0.14))}), listed({Value((num(x_14211) - 0.1)), Value((num(y_14212) - 0.14))})}), ({ const Value t12487[] = {TX(765)}; call(tint4_14203, undefined, t12487, uint32_t(1)); })}; call(area5_14206, undefined, t12486, uint32_t(2)); });
for (Walk t12488(listed({listed({Value((-0.08)), TX(766)}), listed({Value(0.02), TX(767)}), listed({Value(0.12), TX(768)})})); t12488.next();) { const Value t12489 = listOf(t12488.now()); Value a2_14261 = element(t12489, 0.0); Value q2_14262 = element(t12489, 1.0);
(void)({ const Value t12490[] = {add(x_14211, a2_14261), add(y_14212, Value(0.07)), Value(0.055), ({ const Value t12491[] = {q2_14262}; call(tint4_14203, undefined, t12491, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12490, uint32_t(5)); });
}
return undefined;
}
// function 38107
Value w1023(const Call& c) { (void)c;   const double air_15057 = num(c.fn->held_()[0]);  Value p_15070 = c[0]; 
return listed({element(p_15070, 0.0), add(element(p_15070, 1.0), Value(air_15057))});
}
// function 41875
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16260 = c[0]; 
Value l_16261 = ({ const Value t19033[] = {S37_16260, listed({TX(1303), TX(1069), TX(1023), TX(1072)}), Value(3.0)}; call(G.group2_1589, undefined, t19033, uint32_t(3)); }); Value b_16262 = ({ const Value t19034 = S37_16260; ({ const Value t19035[] = {TX(1304), get(S37_16260, NM(7), SITE(12285)), Value((num(get(S37_16260, NM(139), SITE(12286))) - 0.1))}; invoke(t19034, NM(719), SITE(12287), t19035, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19036 = S37_16260; ({ Arr* t19037 = array(1); spread(t19037, ({ const Value t19038 = l_16261; ({ const Value t19039[] = {Value(function(w1232, "", 2, {S37_16260}, 2))}; invoke(t19038, NM(16), SITE(12288), t19039, uint32_t(1)); }); })); const Value t19037r = invoke(t19036, NM(300), SITE(12289), t19037->a, uint32_t(t19037->n)); keep(t19037); t19037r; }); })});
double at18_16263 = 0.0;
{ double i_16266 = 0.0;
for (; (i_16266 < 9.0); (i_16266 = (i_16266 + 1.0))) {
{
double to2_16267 = Jmod(({ double t19043 = (at18_16263 + 1.0); (t19043 + (truthy(({ const Value t19041 = S37_16260; ({ const Value t19042[] = {Value(0.5)}; invoke(t19041, NM(254), SITE(12290), t19042, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_16268 = element(l_16261, at18_16263); Value q2_16269 = element(l_16261, to2_16267);
(void)(co_await Each{({ const Value t19044 = p_16268; ({ const Value t19045[] = {({ Value t19047 = get(b_16262, NM(7), SITE(12291)); add(t19047, Value((({ Value t19046 = get(q2_16269, NM(7), SITE(12292)); less(t19046, get(p_16268, NM(7), SITE(12293)), 1); }) ? (-0.4) : 0.4))); }), get(S37_16260, NM(139), SITE(12294)), made(SHAPE(269), {Value(true)})}; invoke(t19044, NM(1089), SITE(12295), t19045, uint32_t(3)); }); })});
(void)({ const double t19049 = (({ Value t19048 = get(q2_16269, NM(7), SITE(12296)); less(t19048, get(p_16268, NM(7), SITE(12297)), 1); }) ? 1.0 : (-1.0)); set(p_16268, NM(145), Value(t19049), SITE(12298)); t19049; });
(void)({ const Value t19050 = S37_16260; ({ const Value t19051[] = {TX(1304), Value((-20.0)), p_16268}; invoke(t19050, NM(1075), SITE(12299), t19051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19052 = p_16268; ({ const Value t19053[] = {TX(1116), Value(0.5)}; invoke(t19052, NM(1093), SITE(12300), t19053, uint32_t(2)); }); })});
Value x02_16270 = get(b_16262, NM(7), SITE(12301));
double t_16271 = 0.0;
while ((t_16271 < 1.0)) {
{
(void)(t_16271 = ({ double t19054 = t_16271; (t19054 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t19057 = add(x02_16270, Value(({ double t19056 = (({ Value t19055 = get(q2_16269, NM(7), SITE(12302)); (num(t19055) - (less(get(q2_16269, NM(7), SITE(12303)), x02_16270, 1) ? 0.4 : (-0.4))); }) - num(x02_16270)); (t19056 * Jmin(1.0, t_16271)); }))); set(b_16262, NM(7), t19057, SITE(12304)); t19057; });
(void)({ const double t19062 = Jmax(0.0, ({ double t19061 = ({ double t19060 = (num(({ const Value t19058 = S37_16260; ({ const Value t19059[] = {Value(0.9), Value(1.0)}; invoke(t19058, NM(146), SITE(12305), t19059, uint32_t(2)); }); })) * 2.2); (t19060 * t_16271); }); (t19061 * (1.0 - t_16271)); })); set(b_16262, NM(614), Value(t19062), SITE(12306)); t19062; });
}
}
(void)({ const double t19063 = 0.0; set(b_16262, NM(614), Value(t19063), SITE(12307)); t19063; });
(void)(at18_16263 = to2_16267);
if (truthy(({ const Value t19064 = S37_16260; ({ const Value t19065[] = {Value(0.12)}; invoke(t19064, NM(254), SITE(12308), t19065, uint32_t(1)); }); }))) {
{
(void)({ const Value t19066 = S37_16260; ({ const Value t19067[] = {TX(1140), Value((-18.0)), q2_16269}; invoke(t19066, NM(1075), SITE(12309), t19067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19068 = q2_16269; ({ const Value t19069[] = {TX(1140), Value(2.0)}; invoke(t19068, NM(1093), SITE(12310), t19069, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t19070 = true; set(b_16262, NM(1097), Value(t19070), SITE(12311)); t19070; });
(void)(co_await Each{({ const Value t19071 = S37_16260; ({ Arr* t19072 = array(1); spread(t19072, ({ const Value t19073 = l_16261; ({ const Value t19074[] = {Value(function(w1233, "", 1, {}, 2))}; invoke(t19073, NM(16), SITE(12312), t19074, uint32_t(1)); }); })); const Value t19072r = invoke(t19071, NM(300), SITE(12313), t19072->a, uint32_t(t19072->n)); keep(t19072); t19072r; }); })});
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42124
Value w1286(const Call& c) { (void)c;     Value b_16365 = c[0]; 
return ({ const Value t19593 = b_16365; ({ const Value t19594[] = {Value(1.0)}; invoke(t19593, NM(590), SITE(12651), t19594, uint32_t(1)); }); });
}
// function 42419
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16459 = c[0]; 
Value l_16460 = ({ const Value t20190[] = {S37_16459, listed({TX(40), TX(1022)}), Value(3.0)}; call(G.group2_1589, undefined, t20190, uint32_t(3)); });
(void)({ const Value t20191 = l_16460; ({ const Value t20192[] = {Value(function(w1332, "", 1, {}, 2))}; invoke(t20191, NM(21), SITE(13086), t20192, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20193 = S37_16459; ({ Arr* t20194 = array(1); spread(t20194, ({ const Value t20195 = l_16460; ({ const Value t20196[] = {Value(function(w1333, "", 2, {S37_16459}, 2))}; invoke(t20195, NM(16), SITE(13087), t20196, uint32_t(1)); }); })); const Value t20194r = invoke(t20193, NM(300), SITE(13088), t20194->a, uint32_t(t20194->n)); keep(t20194); t20194r; }); })});
for (Walk t20197(listed({TX(1082), TX(1393), TX(1164), TX(1393), TX(591), TX(1082), TX(1268)})); t20197.next();) { Value p_16464 = t20197.now();
{
Value d_16465 = ({ const Value t20198 = S37_16459; ({ const Value t20199[] = {Value((-1.0)), Value(1.0)}; invoke(t20198, NM(1090), SITE(13089), t20199, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20200 = S37_16459; ({ Arr* t20201 = array(1); spread(t20201, ({ const Value t20202 = l_16460; ({ const Value t20203[] = {Value(function(w1334, "", 1, {p_16464, d_16465}, 2))}; invoke(t20202, NM(16), SITE(13090), t20203, uint32_t(1)); }); })); const Value t20201r = invoke(t20200, NM(300), SITE(13091), t20201->a, uint32_t(t20201->n)); keep(t20201); t20201r; }); })});
}
}
(void)(co_await Each{({ const Value t20204 = S37_16459; ({ Arr* t20205 = array(1); spread(t20205, ({ const Value t20206 = l_16460; ({ const Value t20207[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t20206, NM(16), SITE(13092), t20207, uint32_t(1)); }); })); const Value t20205r = invoke(t20204, NM(300), SITE(13093), t20205->a, uint32_t(t20205->n)); keep(t20205); t20205r; }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42608
Value w1362(const Call& c) { (void)c;     Value q2_16528 = c[0]; 
return Value(({ const bool t20611 = true; set(q2_16528, NM(1097), Value(t20611), SITE(13391)); t20611; }));
}
// function 42626
static Sleeper g1366(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_16533 = c.fn->held_()[0]; const Value s2_16532 = c.fn->held_()[1]; const Value S37_16531 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20645 = o_16533; ({ const Value t20646[] = {(less(s2_16532, Value(0.0), 1) ? Value((num(element(get(S37_16531, NM(348), SITE(13417)), 0.0)) - 3.0)) : add(element(get(S37_16531, NM(348), SITE(13418)), 1.0), Value(3.0))), get(S37_16531, NM(139), SITE(13419)), made(SHAPE(258), {Value(4.6)})}; invoke(t20645, NM(1089), SITE(13420), t20646, uint32_t(3)); }); })});
(void)({ const bool t20647 = true; set(o_16533, NM(1097), Value(t20647), SITE(13421)); t20647; });
co_return undefined;
}
Value w1366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43244
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16730 = c[0]; 
Value a2_16731 = ({ const Value t22067 = S37_16730; ({ const Value t22068[] = {TX(1270), null, made(SHAPE(275), {Value((num(element(get(S37_16730, NM(348), SITE(14321)), 0.0)) - 1.0)), get(S37_16730, NM(139), SITE(14322))})}; invoke(t22067, NM(1092), SITE(14323), t22068, uint32_t(3)); }); }); Value b_16732 = ({ const Value t22069 = S37_16730; ({ const Value t22070[] = {TX(1270), null, made(SHAPE(275), {add(element(get(S37_16730, NM(348), SITE(14324)), 1.0), Value(1.0)), get(S37_16730, NM(139), SITE(14325))})}; invoke(t22069, NM(1092), SITE(14326), t22070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22071 = S37_16730; ({ const Value t22072[] = {({ const Value t22073 = a2_16731; ({ const Value t22074[] = {Value((num(get(S37_16730, NM(7), SITE(14327))) - 0.5)), get(S37_16730, NM(139), SITE(14328))}; invoke(t22073, NM(1089), SITE(14329), t22074, uint32_t(2)); }); }), ({ const Value t22075 = b_16732; ({ const Value t22076[] = {add(get(S37_16730, NM(7), SITE(14330)), Value(0.5)), get(S37_16730, NM(139), SITE(14331))}; invoke(t22075, NM(1089), SITE(14332), t22076, uint32_t(2)); }); })}; invoke(t22071, NM(300), SITE(14333), t22072, uint32_t(2)); }); })});
(void)({ const double t22077 = 1.0; set(a2_16731, NM(145), Value(t22077), SITE(14334)); t22077; });
(void)({ const double t22078 = (-1.0); set(b_16732, NM(145), Value(t22078), SITE(14335)); t22078; });
(void)({ const Value t22079 = S37_16730; ({ const Value t22080[] = {TX(1489), Value((-14.0)), a2_16731}; invoke(t22079, NM(1075), SITE(14336), t22080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22081 = S37_16730; ({ const Value t22082[] = {Value(3.0)}; invoke(t22081, NM(1030), SITE(14337), t22082, uint32_t(1)); }); })});
(void)({ const Value t22083 = S37_16730; ({ const Value t22084[] = {TX(1441), Value((-10.0)), a2_16731}; invoke(t22083, NM(1075), SITE(14338), t22084, uint32_t(3)); }); });
Value f3_16733 = ({ const Value t22085 = S37_16730; ({ const Value t22086[] = {TX(1490), get(S37_16730, NM(7), SITE(14339)), Value((num(get(S37_16730, NM(139), SITE(14340))) - 0.1))}; invoke(t22085, NM(719), SITE(14341), t22086, uint32_t(3)); }); });
Value t_16734 = Value(0.0);
while (less(t_16734, Value(2.2), 0)) {
{
(void)(t_16734 = ({ Value t22087 = t_16734; add(t22087, (co_await Rest{undefined})); }));
(void)({ const double t22089 = ({ double t22088 = (num(get(S37_16730, NM(7), SITE(14342))) - 0.3); (t22088 + (0.2 * std::sin((num(t_16734) * 17.0)))); }); set(a2_16731, NM(7), Value(t22089), SITE(14343)); t22089; });
(void)({ const Value t22091 = ({ Value t22090 = add(get(S37_16730, NM(7), SITE(14344)), Value(0.3)); add(t22090, Value((0.2 * std::cos((num(t_16734) * 15.0))))); }); set(b_16732, NM(7), t22091, SITE(14345)); t22091; });
}
}
(void)({ const bool t22092 = true; set(f3_16733, NM(1097), Value(t22092), SITE(14346)); t22092; });
Value o_16735 = ({ const Value t22093 = S37_16730; ({ const Value t22094[] = {TX(1035), ({ const Value t22095 = S37_16730; ({ const Value t22096[] = {TX(13), TX(9)}; invoke(t22095, NM(1090), SITE(14347), t22096, uint32_t(2)); }); })}; invoke(t22093, NM(1091), SITE(14348), t22094, uint32_t(2)); }); });
(void)({ const Value t22097 = S37_16730; ({ const Value t22098[] = {({ const Value t22099 = Value(function(w1453, "", 0, {o_16735, S37_16730}, 0)); call(t22099, undefined, nullptr, uint32_t(0)); })}; invoke(t22097, NM(343), SITE(14349), t22098, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22100 = S37_16730; ({ const Value t22101[] = {({ const Value t22102 = a2_16731; ({ const Value t22103[] = {Value((num(element(get(S37_16730, NM(348), SITE(14350)), 0.0)) - 1.0)), get(S37_16730, NM(139), SITE(14351)), made(SHAPE(258), {Value(5.0)})}; invoke(t22102, NM(1089), SITE(14352), t22103, uint32_t(3)); }); }), ({ const Value t22104 = b_16732; ({ const Value t22105[] = {add(element(get(S37_16730, NM(348), SITE(14353)), 1.0), Value(1.0)), get(S37_16730, NM(139), SITE(14354)), made(SHAPE(258), {Value(5.0)})}; invoke(t22104, NM(1089), SITE(14355), t22105, uint32_t(3)); }); })}; invoke(t22100, NM(300), SITE(14356), t22101, uint32_t(2)); }); })});
(void)({ const bool t22107 = ({ const bool t22106 = true; set(b_16732, NM(1097), Value(t22106), SITE(14357)); t22106; }); set(a2_16731, NM(1097), Value(t22107), SITE(14358)); t22107; });
(void)(co_await Each{({ const Value t22108 = S37_16730; ({ const Value t22109[] = {Value(function(w1454, "", 0, {o_16735}, 2)), Value(60.0)}; invoke(t22108, NM(1104), SITE(14359), t22109, uint32_t(2)); }); })});
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43401
Value w1480(const Call& c) { (void)c;   const Value outside5_16764 = c.fn->held_()[0];   
return get(outside5_16764, NM(1033), SITE(14599));
}
// function 44428
static Sleeper g1586(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17043 = c[0]; 
Value l_17044 = ({ const Value t24432 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t24433[] = {Value(function(w1587, "", 2, {S37_17043}, 2))}; invoke(t24432, NM(16), SITE(15925), t24433, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24434 = S37_17043; ({ Arr* t24435 = array(1); spread(t24435, ({ const Value t24436 = l_17044; ({ const Value t24437[] = {Value(function(w1588, "", 1, {S37_17043}, 2))}; invoke(t24436, NM(16), SITE(15926), t24437, uint32_t(1)); }); })); const Value t24435r = invoke(t24434, NM(300), SITE(15927), t24435->a, uint32_t(t24435->n)); keep(t24435); t24435r; }); })});
for (Walk t24438(listed({TX(1082), TX(1398), TX(1411), ({ const Value t24439 = S37_17043; ({ const Value t24440[] = {TX(1333), TX(866)}; invoke(t24439, NM(1090), SITE(15928), t24440, uint32_t(2)); }); }), TX(1082)})); t24438.next();) { Value p_17049 = t24438.now();
(void)(co_await Each{({ const Value t24441 = S37_17043; ({ Arr* t24442 = array(1); spread(t24442, ({ const Value t24443 = l_17044; ({ const Value t24444[] = {Value(function(w1589, "", 2, {p_17049}, 2))}; invoke(t24443, NM(16), SITE(15929), t24444, uint32_t(1)); }); })); const Value t24442r = invoke(t24441, NM(300), SITE(15930), t24442->a, uint32_t(t24442->n)); keep(t24442); t24442r; }); })});
}
(void)({ const Value t24445 = S37_17043; ({ const Value t24446[] = {TX(1392), Value((-23.0)), element(l_17044, 1.0)}; invoke(t24445, NM(1075), SITE(15931), t24446, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24447 = S37_17043; ({ Arr* t24448 = array(1); spread(t24448, ({ const Value t24449 = l_17044; ({ const Value t24450[] = {Value(function(w1590, "", 1, {}, 2))}; invoke(t24449, NM(16), SITE(15932), t24450, uint32_t(1)); }); })); const Value t24448r = invoke(t24447, NM(300), SITE(15933), t24448->a, uint32_t(t24448->n)); keep(t24448); t24448r; }); })});
(void)(co_await Each{({ const Value t24451 = S37_17043; ({ Arr* t24452 = array(1); spread(t24452, ({ const Value t24453 = l_17044; ({ const Value t24454[] = {Value(function(w1591, "", 1, {}, 2))}; invoke(t24453, NM(16), SITE(15934), t24454, uint32_t(1)); }); })); const Value t24452r = invoke(t24451, NM(300), SITE(15935), t24452->a, uint32_t(t24452->n)); keep(t24452); t24452r; }); })});
co_return undefined;
}
Value w1586(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1586(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44615
static Sleeper g1612(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17111 = c.fn->held_()[0]; const Value o_17115 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24871 = S37_17111; ({ const Value t24872[] = {Value(9.0)}; invoke(t24871, NM(1030), SITE(16215), t24872, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24873 = o_17115; ({ const Value t24874[] = {Value((num(get(S37_17111, NM(7), SITE(16216))) - 1.2)), get(S37_17111, NM(139), SITE(16217))}; invoke(t24873, NM(1089), SITE(16218), t24874, uint32_t(2)); }); })});
(void)({ const double t24875 = 1.0; set(o_17115, NM(145), Value(t24875), SITE(16219)); t24875; });
(void)(co_await Each{({ const Value t24876 = o_17115; ({ const Value t24877[] = {TX(1113), Value(5.0)}; invoke(t24876, NM(1093), SITE(16220), t24877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24878 = o_17115; ({ const Value t24879[] = {TX(1165), Value(2.0)}; invoke(t24878, NM(1093), SITE(16221), t24879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24880 = o_17115; ({ const Value t24881[] = {Value((-1.0))}; invoke(t24880, NM(590), SITE(16222), t24881, uint32_t(1)); }); })});
co_return undefined;
}
Value w1612(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1612(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45158
Value w1670(const Call& c) { (void)c;     Value a2_17303 = c[0]; 
return ({ const Value t26087 = a2_17303; ({ const Value t26088[] = {TX(1083), Value(2.4)}; invoke(t26087, NM(1093), SITE(16985), t26088, uint32_t(2)); }); });
}
// shape5 51778
static Sleeper g1852(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_18368 = c[0]; Value w_18369 = c[1]; Value h4_18370 = c[2]; Value seed2_18371 = c[3]; Value t29499 = c[4]; if (t29499.undef()) t29499 = Value(0.0); Value ph_18372 = t29499; Value t29500 = c[5]; if (t29500.undef()) t29500 = Value(object()); Value p_18373 = t29500; Value t29501 = c[6]; if (t29501.undef()) t29501 = ({ const Value t29502[] = {Value(((num(w_18369) * num(h4_18370)) * 4.0))}; construct(global(NM(1199), SITE(19381)), t29502, uint32_t(1)); }); Value out10_18374 = t29501; 
(void)(co_await Each{call(G.tiles_7168, undefined, nullptr, uint32_t(0))});
double W9_18375 = (num(w_18369) / num(h4_18370)); Value z_18376 = ({ const Value t29503[] = {Value((num(w_18369) * num(h4_18370)))}; construct(global(NM(549), SITE(19382)), t29503, uint32_t(1)); }); Value flat12_18377 = (truthy(element(G.BILL_1759, kind3_18368)) ? ({ const Value t29504[] = {Value((num(w_18369) * num(h4_18370)))}; construct(global(NM(549), SITE(19383)), t29504, uint32_t(1)); }) : null); Value plane2_18378 = element(G.PLANE2_1761, kind3_18368);
Value f3_18379 = undefined;
(void)(G.F__1751 = Value(1.0));
if (truthy(element(G.BILL_1759, kind3_18368))) {
{
const Value t29509 = listOf(({ const Value t29505 = G.BILL_1759; const Value t29506 = element(t29505, kind3_18368); ({ const Value t29507[] = {Value(W9_18375), seed2_18371, ({ const Value t29508[] = {seed2_18371, Value(30.0)}; call(G.dice3_1752, undefined, t29508, uint32_t(2)); }), p_18373}; call(t29506, t29505, t29507, uint32_t(4)); }); })); Value l_18381 = element(t29509, 0.0); Value how_18382 = element(t29509, 1.0); Value look7_18383 = element(t29509, 2.0); Value skin__18384 = ({ const Value t29510[] = {(co_await Each{({ const Value t29511[] = {w_18369, h4_18370, seed2_18371, ph_18372, l_18381, how_18382}; call(G.billow_7170, undefined, t29511, uint32_t(6)); })}), seed2_18371, ph_18372, look7_18383}; call(G.skin_1754, undefined, t29510, uint32_t(4)); }); Value q2_18385 = (equal(kind3_18368, TX(1701)) ? ({ const Value t29512[] = {skin__18384, Value(W9_18375), seed2_18371, ph_18372, p_18373, look7_18383}; call(G.anvil_7173, undefined, t29512, uint32_t(6)); }) : skin__18384); double e_18386 = (equal(kind3_18368, TX(1701)) ? 0.03 : (0.05 * Jmin(1.0, W9_18375)));
(void)(f3_18379 = Value(function(w1853, "f3", 3, {q2_18385, Value(W9_18375), Value(e_18386)}, 2)));
}
} else {
if (truthy(plane2_18378)) {
{
Value q2_18390 = ({ const Value t29513[] = {seed2_18371, ph_18372, ({ const Value t29514[] = {seed2_18371, Value(23.0)}; call(G.dice3_1752, undefined, t29514, uint32_t(2)); }), p_18373}; call(plane2_18378, undefined, t29513, uint32_t(4)); }); const Value t29515 = p_18373; needObject(t29515); Value t29516 = get(t29515, NM(1200), SITE(19384)); if (t29516.undef()) t29516 = Value(0.05); Value t0_18391 = t29516; Value t29517 = get(t29515, NM(1201), SITE(19385)); if (t29517.undef()) t29517 = Value(0.8); Value t1_18392 = t29517; Value t29518 = get(t29515, NM(326), SITE(19386)); if (t29518.undef()) t29518 = Value(1.0); Value wide4_18393 = t29518; Value t29519 = get(t29515, NM(198), SITE(19387)); if (t29519.undef()) t29519 = Value(1.0); Value size2_18394 = t29519; Value t29520 = get(t29515, NM(542), SITE(19388)); if (t29520.undef()) t29520 = Value(0.22); Value ends4_18395 = t29520;
(void)(f3_18379 = Value(function(w1854, "f3", 2, {t0_18391, t1_18392, Value(W9_18375), size2_18394, q2_18390, wide4_18393, seed2_18371, ends4_18395, p_18373}, 2)));
}
} else {
{
Value q2_18404 = ({ const Value t29521 = G.KIND10_1760; const Value t29522 = element(t29521, kind3_18368); ({ const Value t29523[] = {Value(W9_18375), seed2_18371, ph_18372, p_18373}; call(t29522, t29521, t29523, uint32_t(4)); }); }); double e_18405 = (equal(kind3_18368, TX(1701)) ? 0.04 : (0.09 * Jmin(1.0, (W9_18375 / 2.0))));
(void)(f3_18379 = Value(function(w1855, "f3", 2, {q2_18404, Value(W9_18375), Value(e_18405), kind3_18368}, 2)));
}
}
}
{ double j_18408 = 0.0;
for (; less(Value(j_18408), h4_18370, 0); (j_18408 = (j_18408 + 1.0))) {
{
double y_18409 = (1.0 - ((j_18408 + 0.5) / num(h4_18370))); double o_18410 = (j_18408 * num(w_18369));
{ double i_18411 = 0.0;
for (; less(Value(i_18411), w_18369, 0); (i_18411 = (i_18411 + 1.0))) {
{
(void)({ const Value t29526[] = {Value(((i_18411 + 0.5) / num(h4_18370))), Value(y_18409), Value((o_18410 + i_18411))}; call(f3_18379, undefined, t29526, uint32_t(3)); });
double q2_18412 = ((o_18410 + i_18411) * 4.0); Value n3_18413 = ({ Value t29528 = G.GRAIN_267; element(t29528, double(i32(({ double t29527 = ((o_18410 + i_18411) * 7.0); (t29527 + (j_18408 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t29530 = add(Value((num(({ const Value t29529[] = {G.A_1748}; call(G.clamp4_260, undefined, t29529, uint32_t(1)); })) * 254.9)), n3_18413); put(out10_18374, Value(q2_18412), t29530); t29530; });
(void)({ const Value t29535 = ({ double t29534 = (num(({ const Value t29531[] = {G.O_1750}; call(G.clamp4_260, undefined, t29531, uint32_t(1)); })) * 254.9); add(Value(t29534), ({ Value t29533 = G.GRAIN_267; element(t29533, double(i32((({ double t29532 = ((o_18410 + i_18411) * 7.0); (t29532 + (j_18408 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_18374, Value((q2_18412 + 3.0)), t29535); t29535; });
(void)({ double t29537 = (o_18410 + i_18411); ({ const Value t29536 = G.H2_1749; put(z_18376, Value(t29537), t29536); t29536; }); });
if (truthy(flat12_18377)) {
(void)({ double t29539 = (o_18410 + i_18411); ({ const Value t29538 = G.F__1751; put(flat12_18377, Value(t29539), t29538); t29538; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1759, kind3_18368)) ? Value((num(w_18369) * 0.6)) : w_18369)});
}
} }
double k_18380 = (num(h4_18370) * num(({ const Value t29540 = get(p_18373, NM(1202), SITE(19389)); !t29540.none() ? t29540 : Value(0.3); })));
{ double j_18414 = 0.0;
for (; less(Value(j_18414), h4_18370, 0); (j_18414 = (j_18414 + 1.0))) {
{
double o_18415 = (j_18414 * num(w_18369)); double a2_18416 = (truthy(j_18414) ? (-num(w_18369)) : 0.0); Value b_18417 = (({ double t29542 = j_18414; (t29542 < (num(h4_18370) - 1.0)); }) ? w_18369 : Value(0.0));
{ double i_18418 = 0.0;
for (; less(Value(i_18418), w_18369, 0); (i_18418 = (i_18418 + 1.0))) {
{
double q2_18419 = (o_18415 + i_18418); double K2_18420 = (truthy(flat12_18377) ? (k_18380 * num(element(flat12_18377, q2_18419))) : k_18380); double dx_18421 = (({ Value t29545 = element(z_18376, (q2_18419 + (({ double t29544 = i_18418; (t29544 < (num(w_18369) - 1.0)); }) ? 1.0 : 0.0))); (num(t29545) - num(element(z_18376, (q2_18419 - (truthy(i_18418) ? 1.0 : 0.0))))); }) * K2_18420); double dy_18422 = (({ Value t29546 = element(z_18376, (q2_18419 + a2_18416)); (num(t29546) - num(element(z_18376, add(Value(q2_18419), b_18417)))); }) * K2_18420); double l_18423 = (1.0 / std::sqrt(((1.0 + (dx_18421 * dx_18421)) + (dy_18422 * dy_18422))));
(void)({ const double t29547 = (128.0 - ((dx_18421 * l_18423) * 127.0)); put(out10_18374, Value(((q2_18419 * 4.0) + 1.0)), Value(t29547)); t29547; });
(void)({ const double t29548 = (128.0 - ((dy_18422 * l_18423) * 127.0)); put(out10_18374, Value(((q2_18419 * 4.0) + 2.0)), Value(t29548)); t29548; });
}
} }
(void)(co_await Rest{Value((num(w_18369) * 0.25))});
}
} }
co_return out10_18374;
}
Value w1852(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1852(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 56911
Value w1937(const Call& c) { (void)c;     Value p2_19347 = c[0]; 
return ({ const Value t31349 = p2_19347; ({ const Value t31350[] = {TX(1793), Value(0.0), TX(1794), Value(0.012)}; invoke(t31349, NM(248), SITE(20526), t31350, uint32_t(4)); }); });
}
// frameOf 59715
double f2153(Value time_20992, Value die2_20993, Value cheer_20994) { 
double t_20995 = ({ double t34177 = (num(time_20992) * (0.45 + (0.5 * num(die2_20993)))); (t34177 + (num(die2_20993) * 37.0)); }); double k_20996 = std::floor(t_20995); double r_20997 = Jmod(std::fabs((std::sin(((k_20996 * 12.9898) + (num(die2_20993) * 78.233))) * 43758.5453)), 1.0);
if ((r_20997 > (0.1 + (0.86 * num(cheer_20994))))) {
return 0.0;
}
double q2_20998 = Jmod((r_20997 * 7.3), 1.0);
return ((q2_20998 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t34178 = (num(time_20992) * (3.2 + (2.2 * num(die2_20993)))); (t34178 + (num(die2_20993) * 9.0)); })), 2.0)));
}
// x 61810
double f2187(double k_21231) { 
return ((0.13 * std::sin((k_21231 * 1.7))) - 0.05);
}
// dim15 62007
Value f2211(Value c2_21391, double f3_21392) { 
return listed({Value((num(element(c2_21391, 0.0)) * f3_21392)), Value((num(element(c2_21391, 1.0)) * f3_21392)), Value((num(element(c2_21391, 2.0)) * f3_21392))});
}
// rainbow 63418
Value f2257(Value turn8_22034, Box* sky3_21700, Box* here3_21689, Box* L5_21718, Box* sunEl_21701, Value world_21663, Box* s2_21684, Value st6_21664, Box* f3_21682, Box* c2_21661) { Globals& G = *now_; 
Value el2_22035 = get(get(sky3_21700->v, NM(292), SITE(23650)), NM(350), SITE(23651)); double a2_22036 = ({ double t36823 = ({ double t36819 = ({ double t36817 = ({ double t36815 = ({ double t36813 = (1.3 * num(get(here3_21689->v, NM(529), SITE(23652)))); (t36813 * (1.0 - (0.93 * num(({ const Value t36812[] = {get(L5_21718->v, NM(1209), SITE(23653)), Value(0.08), Value(0.5)}; call(G.ease_263, undefined, t36812, uint32_t(3)); }))))); }); (t36815 * (1.0 - num(({ const Value t36814[] = {get(here3_21689->v, NM(134), SITE(23654)), Value(0.25), Value(0.6)}; call(G.ease_263, undefined, t36814, uint32_t(3)); })))); }); (t36817 * num(({ const Value t36816[] = {sunEl_21701->v, Value(1.0), Value(5.0)}; call(G.ease_263, undefined, t36816, uint32_t(3)); }))); }); (t36819 * (1.0 - num(({ const Value t36818[] = {sunEl_21701->v, Value(36.0), Value(41.0)}; call(G.ease_263, undefined, t36818, uint32_t(3)); })))); }); (t36823 * num(({ const Value t36820[] = {({ const Value t36821[] = {get(world_21663, NM(137), SITE(23655)), Value(880.0), Value(({ double t36822 = (num(s2_21684->v) / 60000.0); (t36822 + (num(get(st6_21664, NM(153), SITE(23656))) * 0.1)); }))}; call(G.noise_265, undefined, t36821, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_263, undefined, t36820, uint32_t(3)); }))); });
if ((a2_22036 < 0.03)) {
return undefined;
}
Value az_22037 = add(get(get(sky3_21700->v, NM(292), SITE(23657)), NM(353), SITE(23658)), Value(M_PI)); Value band7_22038 = listed({listed({Value(42.4), TX(1914)}), listed({Value(41.9), TX(1915)}), listed({Value(41.4), TX(1916)}), listed({Value(40.9), TX(1917)}), listed({Value(40.4), TX(1918)}), listed({Value(39.9), TX(1919)})});
double N9_22039 = 24.0;
(void)({ Value t36825 = c2_21661->v; ({ const double t36824 = Jmax(1.0, ((((num(f3_21682->v) * G.RAD7_2154) * 2.5) / N9_22039) * 1.9)); set(t36825, NM(183), Value(t36824), SITE(23659)); t36824; }); });
{ double n3_22046 = 0.0;
for (; (n3_22046 <= N9_22039); (n3_22046 = (n3_22046 + 1.0))) {
{
const Value t36827 = listOf(f2258(n3_22046, N9_22039, band7_22038)); Value r_22047 = element(t36827, 0.0); Value q2_22048 = element(t36827, 1.0); Value dim15_22049 = element(t36827, 2.0);
(void)({ const Value t36828 = c2_21661->v; invoke(t36828, NM(180), SITE(23660), nullptr, uint32_t(0)); });
bool pen7_22050 = false;
{ double i_22051 = 0.0;
for (; (i_22051 <= 40.0); (i_22051 = (i_22051 + 1.0))) {
{
double t_22052 = ((-1.6) + ((3.2 * i_22051) / 40.0)); double R5_22053 = (num(r_22047) * G.RAD7_2154); double e_22054 = std::asin(num(({ const Value t36830[] = {Value((((-std::sin(num(el2_22035))) * std::cos(R5_22053)) + ((std::cos(num(el2_22035)) * std::sin(R5_22053)) * std::cos(t_22052)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t36830, uint32_t(3)); }))); double da_22055 = std::atan2((std::sin(R5_22053) * std::sin(t_22052)), ((std::cos(R5_22053) * std::cos(num(el2_22035))) + ((std::sin(R5_22053) * std::sin(num(el2_22035))) * std::cos(t_22052)))); Value p_22056 = ((e_22054 > (-0.01)) ? ({ const Value t36831[] = {add(az_22037, Value(da_22055)), Value(e_22054)}; call(turn8_22034, undefined, t36831, uint32_t(2)); }) : null);
if (!truthy(p_22056)) {
{
(void)(pen7_22050 = false);
continue;
}
}
if (pen7_22050) { (void)({ const Value t36832 = c2_21661->v; ({ const Value t36833[] = {element(p_22056, 0.0), element(p_22056, 1.0)}; invoke(t36832, NM(186), SITE(23661), t36833, uint32_t(2)); }); });
 } else { (void)({ const Value t36834 = c2_21661->v; ({ const Value t36835[] = {element(p_22056, 0.0), element(p_22056, 1.0)}; invoke(t36834, NM(187), SITE(23662), t36835, uint32_t(2)); }); });
 }
(void)(pen7_22050 = true);
}
} }
(void)({ Value t36838 = c2_21661->v; ({ const Value t36837 = ({ const Value t36836[] = {q2_22048, Value(((0.22 * a2_22036) * num(dim15_22049)))}; call(G.css2_2023, undefined, t36836, uint32_t(2)); }); set(t36838, NM(179), t36837, SITE(23663)); t36837; }); });
(void)({ const Value t36839 = c2_21661->v; invoke(t36839, NM(184), SITE(23664), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wires 64965
Value f2371(double z_22901, bool pole2_22902, Value world_21663, Box* s2_21684, Box* right2_21696, Box* carX_21692, Box* dz_21674, Box* f3_21682, Value box11_21662, Box* tone3_21761, Box* L5_21718, Box* airy2_21759, Box* smear_21762, Value st6_21664, Box* PX_21697, Box* RG_21675, Box* land2_21679, Box* PY_21698, Box* c2_21661, Box* ground7_21754, Box* here3_21689, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
if (truthy(get(get(world_21663, NM(79), SITE(24655)), NM(1025), SITE(24656)))) {
return undefined;
}
Value w0_22903 = ({ const Value t38714 = world_21663; ({ const Value t38715[] = {s2_21684->v}; invoke(t38714, NM(452), SITE(24657), t38715, uint32_t(1)); }); }); Value w1_22904 = ({ const Value t38716 = world_21663; ({ const Value t38717[] = {add(s2_21684->v, Value((({ double t38718 = (num(right2_21696->v) - num(carX_21692->v)); (t38718 * num(add(Value(z_22901), dz_21674->v))); }) / num(f3_21682->v))))}; invoke(t38716, NM(452), SITE(24658), t38717, uint32_t(1)); }); }); Value use_22905 = ({ const Value t38719 = listed({w0_22903, w1_22904}); ({ const Value t38720[] = {Value(function(w2372, "", 1, {Value(pole2_22902)}, 2))}; invoke(t38719, NM(381), SITE(24659), t38720, uint32_t(1)); }); });
if (!truthy(use_22905)) {
return undefined;
}
double gap3_22906 = (pole2_22902 ? 46.0 : 300.0); double m3_22907 = (num(f3_21682->v) / num(add(Value(z_22901), dz_21674->v))); double tall2_22908 = (pole2_22902 ? 8.5 : 44.0); double i0_22909 = (std::floor(((num(s2_21684->v) - ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(24660)))) / m3_22907)) / gap3_22906)) - 1.0); double i1_22910 = (std::ceil((num(add(s2_21684->v, Value(((num(right2_21696->v) - num(carX_21692->v)) / m3_22907)))) / gap3_22906)) + 1.0); Value col_22911 = ({ const Value t38721[] = {({ const Value t38722[] = {({ const Value t38723[] = {f2549(Value(z_22901), ({ const Value t38724 = L5_21718->v; ({ const Value t38725[] = {(pole2_22902 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t38724, NM(297), SITE(24661), t38725, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(79), SITE(24662)), Value((0.5 * (1.0 - num(get(L5_21718->v, NM(293), SITE(24663))))))}; call(G.mixc2_2024, undefined, t38723, uint32_t(3)); }), get(L5_21718->v, NM(303), SITE(24664)), Value((f2547(Value(z_22901), st6_21664, here3_21689) * 0.5))}; call(G.mixc2_2024, undefined, t38722, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t38726[] = {Value(((num(smear_21762->v) * m3_22907) / 10.0))}; call(G.clamp4_260, undefined, t38726, uint32_t(1)); }))))))}; call(G.css2_2023, undefined, t38721, uint32_t(2)); });

(void)({ const Value t38727 = col_22911; set(c2_21661->v, NM(179), t38727, SITE(24665)); t38727; });
(void)({ const double t38728 = (pole2_22902 ? 1.1 : 0.8); set(c2_21661->v, NM(183), Value(t38728), SITE(24666)); t38728; });
{ double i_22923 = i0_22909; Value o_22924 = f2374((i0_22909 - 1.0), world_21663, gap3_22906, PX_21697, z_22901, RG_21675, st6_21664, land2_21679, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, pole2_22902, yh_21694, H0_21691); Value a2_22925 = f2374(i0_22909, world_21663, gap3_22906, PX_21697, z_22901, RG_21675, st6_21664, land2_21679, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, pole2_22902, yh_21694, H0_21691); Value b_22926 = undefined;
for (; (i_22923 < i1_22910); (i_22923 = (i_22923 + 1.0)), (void)(o_22924 = a2_22925), (void)(a2_22925 = b_22926)) {
{
(void)(b_22926 = f2374((i_22923 + 1.0), world_21663, gap3_22906, PX_21697, z_22901, RG_21675, st6_21664, land2_21679, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, pole2_22902, yh_21694, H0_21691));
if ((!truthy(element(a2_22925, 3.0)) || (!truthy(element(o_22924, 3.0)) && !truthy(element(b_22926, 3.0))))) {
continue;
}
double A4_22927 = (tall2_22908 * m3_22907);
(void)({ const Value t38730 = c2_21661->v; invoke(t38730, NM(180), SITE(24667), nullptr, uint32_t(0)); });
if (pole2_22902) {
{
(void)({ const Value t38731 = c2_21661->v; ({ const Value t38732[] = {element(a2_22925, 0.0), element(a2_22925, 1.0)}; invoke(t38731, NM(187), SITE(24668), t38732, uint32_t(2)); }); });
(void)({ const Value t38733 = c2_21661->v; ({ const Value t38734[] = {element(a2_22925, 0.0), Value((num(element(a2_22925, 1.0)) - A4_22927))}; invoke(t38733, NM(186), SITE(24669), t38734, uint32_t(2)); }); });
(void)({ const Value t38735 = c2_21661->v; ({ const Value t38736[] = {Value((num(element(a2_22925, 0.0)) - 3.5)), Value((num(element(a2_22925, 1.0)) - (A4_22927 * 0.93)))}; invoke(t38735, NM(187), SITE(24670), t38736, uint32_t(2)); }); });
(void)({ const Value t38737 = c2_21661->v; ({ const Value t38738[] = {add(element(a2_22925, 0.0), Value(3.5)), Value((num(element(a2_22925, 1.0)) - (A4_22927 * 0.93)))}; invoke(t38737, NM(186), SITE(24671), t38738, uint32_t(2)); }); });
}
} else {
{
double u_22928 = (A4_22927 / 44.0);
(void)({ const Value t38739 = c2_21661->v; ({ const Value t38740[] = {Value((num(element(a2_22925, 0.0)) - (3.4 * u_22928))), add(element(a2_22925, 1.0), Value(2.0))}; invoke(t38739, NM(187), SITE(24672), t38740, uint32_t(2)); }); });
(void)({ const Value t38741 = c2_21661->v; ({ const Value t38742[] = {Value((num(element(a2_22925, 0.0)) - (0.7 * u_22928))), Value((num(element(a2_22925, 1.0)) - (30.0 * u_22928)))}; invoke(t38741, NM(186), SITE(24673), t38742, uint32_t(2)); }); });
(void)({ const Value t38743 = c2_21661->v; ({ const Value t38744[] = {element(a2_22925, 0.0), Value((num(element(a2_22925, 1.0)) - (44.0 * u_22928)))}; invoke(t38743, NM(186), SITE(24674), t38744, uint32_t(2)); }); });
(void)({ const Value t38745 = c2_21661->v; ({ const Value t38746[] = {add(element(a2_22925, 0.0), Value((0.7 * u_22928))), Value((num(element(a2_22925, 1.0)) - (30.0 * u_22928)))}; invoke(t38745, NM(186), SITE(24675), t38746, uint32_t(2)); }); });
(void)({ const Value t38747 = c2_21661->v; ({ const Value t38748[] = {add(element(a2_22925, 0.0), Value((3.4 * u_22928))), add(element(a2_22925, 1.0), Value(2.0))}; invoke(t38747, NM(186), SITE(24676), t38748, uint32_t(2)); }); });
for (Walk t38749(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t38749.next();) { const Value t38750 = listOf(t38749.now()); Value y_22929 = element(t38750, 0.0); Value q2_22930 = element(t38750, 1.0);
{
(void)({ const Value t38751 = c2_21661->v; ({ const Value t38752[] = {Value(({ Value t38753 = element(a2_22925, 0.0); (num(t38753) - (num(q2_22930) * u_22928)); })), Value(({ Value t38754 = element(a2_22925, 1.0); (num(t38754) - (num(y_22929) * u_22928)); }))}; invoke(t38751, NM(187), SITE(24677), t38752, uint32_t(2)); }); });
(void)({ const Value t38755 = c2_21661->v; ({ const Value t38756[] = {({ Value t38757 = element(a2_22925, 0.0); add(t38757, Value((num(q2_22930) * u_22928))); }), Value(({ Value t38758 = element(a2_22925, 1.0); (num(t38758) - (num(y_22929) * u_22928)); }))}; invoke(t38755, NM(186), SITE(24678), t38756, uint32_t(2)); }); });
}
}
{ double e_22931 = 0.0;
for (; (e_22931 < 4.0); (e_22931 = (e_22931 + 1.0))) {
{
double y02_22932 = (e_22931 * 7.4); double y12_22933 = (y02_22932 + 7.4);
(void)({ const Value t38760 = c2_21661->v; ({ const Value t38761[] = {Value(({ Value t38762 = element(a2_22925, 0.0); (num(t38762) - (f2375(y02_22932) * u_22928)); })), Value((num(element(a2_22925, 1.0)) - (y02_22932 * u_22928)))}; invoke(t38760, NM(187), SITE(24679), t38761, uint32_t(2)); }); });
(void)({ const Value t38763 = c2_21661->v; ({ const Value t38764[] = {({ Value t38765 = element(a2_22925, 0.0); add(t38765, Value((f2375(y12_22933) * u_22928))); }), Value((num(element(a2_22925, 1.0)) - (y12_22933 * u_22928)))}; invoke(t38763, NM(186), SITE(24680), t38764, uint32_t(2)); }); });
(void)({ const Value t38766 = c2_21661->v; ({ const Value t38767[] = {({ Value t38768 = element(a2_22925, 0.0); add(t38768, Value((f2375(y02_22932) * u_22928))); }), Value((num(element(a2_22925, 1.0)) - (y02_22932 * u_22928)))}; invoke(t38766, NM(187), SITE(24681), t38767, uint32_t(2)); }); });
(void)({ const Value t38769 = c2_21661->v; ({ const Value t38770[] = {Value(({ Value t38771 = element(a2_22925, 0.0); (num(t38771) - (f2375(y12_22933) * u_22928)); })), Value((num(element(a2_22925, 1.0)) - (y12_22933 * u_22928)))}; invoke(t38769, NM(186), SITE(24682), t38770, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t38772 = c2_21661->v; invoke(t38772, NM(184), SITE(24683), nullptr, uint32_t(0)); });
if (!truthy(element(b_22926, 3.0))) {
continue;
}
(void)({ const Value t38773 = c2_21661->v; invoke(t38773, NM(35), SITE(24684), nullptr, uint32_t(0)); });
(void)({ const double t38774 = 0.55; set(c2_21661->v, NM(30), Value(t38774), SITE(24685)); t38774; });
(void)({ const double t38775 = 0.7; set(c2_21661->v, NM(183), Value(t38775), SITE(24686)); t38775; });
(void)({ const Value t38776 = c2_21661->v; invoke(t38776, NM(180), SITE(24687), nullptr, uint32_t(0)); });
for (Walk t38777((pole2_22902 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t38777.next();) { Value y_22936 = t38777.now();
{
double sag_22937 = ((pole2_22902 ? 0.5 : 7.5) * m3_22907); double ya_22938 = ({ Value t38778 = element(a2_22925, 1.0); (num(t38778) - (A4_22927 * num(y_22936))); }); double yb_22939 = ({ Value t38779 = element(b_22926, 1.0); (num(t38779) - (A4_22927 * num(y_22936))); });
(void)({ const Value t38780 = c2_21661->v; ({ const Value t38781[] = {element(a2_22925, 0.0), Value(ya_22938)}; invoke(t38780, NM(187), SITE(24688), t38781, uint32_t(2)); }); });
(void)({ const Value t38782 = c2_21661->v; ({ const Value t38783[] = {Value((num(({ Value t38784 = element(a2_22925, 0.0); add(t38784, element(b_22926, 0.0)); })) / 2.0)), Value((((ya_22938 + yb_22939) / 2.0) + (2.0 * sag_22937))), element(b_22926, 0.0), Value(yb_22939)}; invoke(t38782, NM(243), SITE(24689), t38783, uint32_t(4)); }); });
}
}
(void)({ const Value t38785 = c2_21661->v; invoke(t38785, NM(184), SITE(24690), nullptr, uint32_t(0)); });
(void)({ const Value t38786 = c2_21661->v; invoke(t38786, NM(40), SITE(24691), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// red 65040
Value f2384(Value x_22974, Value yy_22975, Value a2_22976, Box* L5_21718, double m3_22947, double haze2_22951, Box* c2_21661, Box* X_22948, Box* y_22949) { Globals& G = *now_; if (missing(a2_22976)) a2_22976 = Value(1.0); 
if (less(get(L5_21718->v, NM(224), SITE(25081)), Value(0.02), 0)) {
return undefined;
}
Value q2_22977 = ({ const Value t39449[] = {Value(((1.6 * m3_22947) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_260, undefined, t39449, uint32_t(3)); });
(void)({ Value t39452 = c2_21661->v; ({ const Value t39451 = ({ const Value t39450[] = {G.RED8_2167, Value(((num(get(L5_21718->v, NM(224), SITE(25082))) * num(a2_22976)) * (0.9 - (0.5 * haze2_22951))))}; call(G.css2_2023, undefined, t39450, uint32_t(2)); }); set(t39452, NM(27), t39451, SITE(25083)); t39451; }); });
(void)({ const Value t39453 = c2_21661->v; ({ const Value t39454[] = {Value(({ Value t39456 = ({ Value t39455 = X_22948->v; add(t39455, Value((num(x_22974) * m3_22947))); }); (num(t39456) - (num(q2_22977) / 2.0)); })), Value(({ double t39458 = ({ Value t39457 = y_22949->v; (num(t39457) - (num(yy_22975) * m3_22947)); }); (t39458 - (num(q2_22977) / 2.0)); })), q2_22977, q2_22977}; invoke(t39453, NM(46), SITE(25084), t39454, uint32_t(4)); }); });
return undefined;
}
Value w2384(const Call& c) { (void)c; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_22947 = num(c.fn->held_()[1]); const double haze2_22951 = num(c.fn->held_()[2]); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_22948 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_22949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2384(c[0], c[1], c[2], L5_21718, m3_22947, haze2_22951, c2_21661, X_22948, y_22949)); }
// function 65121
Value w2386(const Call& c) { (void)c;   const Value lit8_22957 = c.fn->held_()[0]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_22948 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_22947 = num(c.fn->held_()[3]); Box* y_22949 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_22950 = c.fn->held_()[6]; Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_22951 = num(c.fn->held_()[8]); const Value i_22946 = c.fn->held_()[9];  const Value t39467 = listOf(c[0]); Value a2_22996 = element(t39467, 0.0); Value b_22997 = element(t39467, 1.0); Value j_22998 = c[1]; 
(void)({ Value t39469 = c2_21661->v; ({ const Value t39468 = f2381(Value(0.9), j_22998, L5_21718, r_22950, win3_21740, haze2_22951, i_22946); set(t39469, NM(27), t39468, SITE(25087)); t39468; }); });
(void)({ const Value t39470 = c2_21661->v; ({ const Value t39471[] = {({ Value t39472 = X_22948->v; add(t39472, Value(((num(a2_22996) * 1.2) * m3_22947))); }), Value(({ Value t39473 = y_22949->v; (num(t39473) - ((num(b_22997) * 1.2) * m3_22947)); })), Value(1.3), Value(1.6)}; invoke(t39470, NM(46), SITE(25088), t39471, uint32_t(4)); }); });
return undefined;
}
// rail4 66264
Value f2450(Value a2_23479, Value b_23480, Value z__23481, Value up__23482, Value alpha_23483, Value tip2_23484, Box* X02_21796, Box* X12_21797, Box* f3_21682, Box* dz_21674, Box* c2_21661, Box* along4_21879, Box* PX_21697, Box* PY_21698, Value world_21663, Box* L5_21718, Box* pale2_21756, Box* smear_21762, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
(void)(a2_23479 = Value(Jmax(num(a2_23479), num(X02_21796->v))));
(void)(b_23480 = Value(Jmin(num(b_23480), num(X12_21797->v))));
if (({ Value t40499 = b_23480; less(t40499, a2_23479, 2); })) {
return undefined;
}
Value zf_23485 = (equal(Value(kindOf(z__23481)), TX(125)) ? z__23481 : Value(function(w2451, "", 0, {z__23481}, 2))); Value z_23486 = ({ const Value t40500[] = {Value((num(({ Value t40501 = a2_23479; add(t40501, b_23480); })) / 2.0))}; call(zf_23485, undefined, t40500, uint32_t(1)); }); Value up6_23487 = up__23482; double m3_23489 = (num(f3_21682->v) / num(add(z_23486, dz_21674->v)));
(void)({ const Value t40502 = c2_21661->v; invoke(t40502, NM(180), SITE(25684), nullptr, uint32_t(0)); });
Value XS_23490 = ({ Value t40503 = a2_23479; f2420(t40503, b_23480, Value(3.0)); }); double n3_23491 = (num(lengthOf(XS_23490, SITE(25685))) - 1.0);
{ double i_23495 = 0.0;
for (; (i_23495 <= n3_23491); (i_23495 = (i_23495 + 1.0))) {
{
Value X_23496 = element(XS_23490, i_23495);
(void)({ const Value t40505 = c2_21661->v; const Value t40506 = element(t40505, (truthy(i_23495) ? TX(116) : TX(117))); ({ const Value t40507[] = {f2528(X_23496, ({ const Value t40508[] = {X_23496}; call(zf_23485, undefined, t40508, uint32_t(1)); }), carX_21692, s2_21684, f3_21682, dz_21674), Value(({ double t40513 = (num(({ Value t40511 = ({ const Value t40509 = world_21663; ({ const Value t40510[] = {X_23496}; invoke(t40509, NM(42), SITE(25686), t40510, uint32_t(1)); }); }); add(t40511, Value(f2452(X_23496, up__23482, tip2_23484))); })) - 0.16); f2529(Value(t40513), ({ const Value t40512[] = {X_23496}; call(zf_23485, undefined, t40512, uint32_t(1)); }), yh_21694, H0_21691, f3_21682, dz_21674); }))}; call(t40506, t40505, t40507, uint32_t(2)); }); });
}
} }
Value steel_23492 = ({ const Value t40514[] = {({ const Value t40515 = L5_21718->v; ({ const Value t40516[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t40515, NM(297), SITE(25687), t40516, uint32_t(1)); }); }), pale2_21756->v, Value(0.3)}; call(G.mixc2_2024, undefined, t40514, uint32_t(3)); });
(void)({ Value t40520 = c2_21661->v; ({ const Value t40519 = ({ const Value t40517[] = {({ const Value t40518[] = {steel_23492, G.BLACK8_2169, Value(0.22)}; call(G.mixc2_2024, undefined, t40518, uint32_t(3)); }), alpha_23483}; call(G.css2_2023, undefined, t40517, uint32_t(2)); }); set(t40520, NM(179), t40519, SITE(25688)); t40519; }); });
(void)({ const double t40521 = Jmax(1.2, (0.31 * m3_23489)); set(c2_21661->v, NM(183), Value(t40521), SITE(25689)); t40521; });
(void)({ const Value t40522 = c2_21661->v; invoke(t40522, NM(184), SITE(25690), nullptr, uint32_t(0)); });
if ((m3_23489 > 5.0)) {
{
(void)({ Value t40525 = c2_21661->v; ({ const Value t40524 = ({ const Value t40523[] = {steel_23492, alpha_23483}; call(G.css2_2023, undefined, t40523, uint32_t(2)); }); set(t40525, NM(179), t40524, SITE(25691)); t40524; }); });
(void)({ const Value t40526 = c2_21661->v; invoke(t40526, NM(35), SITE(25692), nullptr, uint32_t(0)); });
for (Walk t40527(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t40527.next();) { const Value t40528 = listOf(t40527.now()); Value e_23497 = element(t40528, 0.0); Value w2_23498 = element(t40528, 1.0);
{
(void)({ const Value t40529 = c2_21661->v; ({ const Value t40530[] = {Value(0.0), Value((num(e_23497) * m3_23489))}; invoke(t40529, NM(201), SITE(25693), t40530, uint32_t(2)); }); });
(void)({ Value t40532 = c2_21661->v; ({ const double t40531 = (num(w2_23498) * m3_23489); set(t40532, NM(183), Value(t40531), SITE(25694)); t40531; }); });
(void)({ const Value t40533 = c2_21661->v; invoke(t40533, NM(184), SITE(25695), nullptr, uint32_t(0)); });
(void)({ const Value t40534 = c2_21661->v; ({ const Value t40535[] = {Value(0.0), Value(((-num(e_23497)) * m3_23489))}; invoke(t40534, NM(201), SITE(25696), t40535, uint32_t(2)); }); });
}
}
(void)({ const Value t40536 = c2_21661->v; invoke(t40536, NM(40), SITE(25697), nullptr, uint32_t(0)); });
}
}
double fade2_23493 = (1.0 - num(({ const Value t40537[] = {Value((num(smear_21762->v) / 2.2))}; call(G.clamp4_260, undefined, t40537, uint32_t(1)); })));
if ((fade2_23493 > 0.03)) {
{
(void)({ const Value t40538 = c2_21661->v; invoke(t40538, NM(180), SITE(25698), nullptr, uint32_t(0)); });
{ double X_23499 = (std::ceil((num(a2_23479) / 4.0)) * 4.0);
for (; ({ double t40540 = X_23499; less(Value(t40540), b_23480, 0); }); (void)(X_23499 = (X_23499 + 4.0))) {
{
Value H6_23500 = ({ const Value t40541 = world_21663; ({ const Value t40542[] = {Value(X_23499)}; invoke(t40541, NM(42), SITE(25699), t40542, uint32_t(1)); }); }); Value x_23501 = ({ double t40544 = X_23499; f2528(Value(t40544), ({ const Value t40543[] = {Value(X_23499)}; call(zf_23485, undefined, t40543, uint32_t(1)); }), carX_21692, s2_21684, f3_21682, dz_21674); });
(void)({ const Value t40545 = c2_21661->v; ({ const Value t40546[] = {x_23501, Value(f2529(H6_23500, ({ const Value t40547[] = {Value(X_23499)}; call(zf_23485, undefined, t40547, uint32_t(1)); }), yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t40545, NM(187), SITE(25700), t40546, uint32_t(2)); }); });
(void)({ const Value t40548 = c2_21661->v; ({ const Value t40549[] = {x_23501, Value(({ Value t40551 = add(H6_23500, Value(Jmax(0.0, f2452(Value(X_23499), up__23482, tip2_23484)))); f2529(t40551, ({ const Value t40550[] = {Value(X_23499)}; call(zf_23485, undefined, t40550, uint32_t(1)); }), yh_21694, H0_21691, f3_21682, dz_21674); }))}; invoke(t40548, NM(186), SITE(25701), t40549, uint32_t(2)); }); });
}
} }
(void)({ Value t40557 = c2_21661->v; ({ const Value t40556 = ({ const Value t40552[] = {({ const Value t40553[] = {({ const Value t40554 = L5_21718->v; ({ const Value t40555[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t40554, NM(297), SITE(25702), t40555, uint32_t(1)); }); }), pale2_21756->v, Value(0.25)}; call(G.mixc2_2024, undefined, t40553, uint32_t(3)); }), Value((num(alpha_23483) * fade2_23493))}; call(G.css2_2023, undefined, t40552, uint32_t(2)); }); set(t40557, NM(179), t40556, SITE(25703)); t40556; }); });
(void)({ const double t40558 = Jmax(0.8, (0.1 * m3_23489)); set(c2_21661->v, NM(183), Value(t40558), SITE(25704)); t40558; });
(void)({ const Value t40559 = c2_21661->v; invoke(t40559, NM(184), SITE(25705), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2450(const Call& c) { (void)c; Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_21663 = c.fn->held_()[8]; Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2450(c[0], c[1], c[2], c[3], c[4], c[5], X02_21796, X12_21797, f3_21682, dz_21674, c2_21661, along4_21879, PX_21697, PY_21698, world_21663, L5_21718, pale2_21756, smear_21762, carX_21692, s2_21684, yh_21694, H0_21691)); }
// posts3 66497
Value f2469(Value far8_23616, Box* X02_21796, Box* X12_21797, Value world_21663, Box* blocked_21811, Box* land2_21679, Box* stop2_21809, Box* near14_21805, Box* f3_21682, Box* dz_21674, Box* PX_21697, Box* PY_21698, Box* hot3_21899, Box* smear_21762, Box* mo_21668, Box* tunnels_21807, Box* stations_21808, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* along4_21879, Box* inTunnel_21778, Box* c2_21661, Value box11_21662, Box* right2_21696, Box* s2_21684, Box* v_21671, Box* vel_21670, Box* k_21681, Box* H0_21691, Box* yh_21694, Box* bot_21695, Box* L5_21718, Box* line10_21757, Box* pale2_21756, Box* white2_21712, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* RG_21675, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* frost_21751, Box* dry6_21752, Box* ground7_21754, Box* rock3_21755, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* clearOf_21812, Box* kit__21768, Box* carX_21692, Box* highK_21729) { Globals& G = *now_; 
{ double k2_23617 = std::floor(((num(X02_21796->v) - 4.0) / 100.0));
for (; ({ double t40829 = (k2_23617 * 100.0); less(Value(t40829), add(X12_21797->v, Value(4.0)), 0); }); (k2_23617 = (k2_23617 + 1.0))) {
for (Walk t40830(f784(world_21663, k2_23617)); t40830.next();) { Value e_23618 = t40830.now();
{
Value X_23619 = get(e_23618, NM(114), SITE(25866));
if (truthy(({ const Value t40846 = ({ const Value t40843 = ({ const Value t40839 = ({ const Value t40835 = ({ const Value t40834 = ({ const bool t40833 = (less(X_23619, Value((num(X02_21796->v) - 4.0)), 0) || less(X_23619, add(X12_21797->v, Value(4.0)), 1)); t40833 ? Value(t40833) : ({ const Value t40832 = get(e_23618, NM(115), SITE(25867)); !truthy(t40832) ? t40832 : Value(({ Value t40831 = get(e_23618, NM(115), SITE(25868)); !equal(t40831, Value((truthy(far8_23616) ? (-1.0) : 1.0))); })); }); }); truthy(t40834) ? t40834 : Value(f2580(X_23619, tunnels_21807, stations_21808)); }); truthy(t40835) ? t40835 : f2628(X_23619, near14_21805); }); truthy(t40839) ? t40839 : ({ const Value t40838 = far8_23616; !truthy(t40838) ? t40838 : Value(less(({ const Value t40836 = get(land2_21679->v, NM(115), SITE(25869)); ({ const Value t40837[] = {X_23619, Value((-1.0))}; invoke(t40836, NM(1495), SITE(25870), t40837, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t40843) ? t40843 : ({ const Value t40842 = ({ const bool t40840 = !truthy(far8_23616); !t40840 ? Value(t40840) : stop2_21809->v; }); !truthy(t40842) ? t40842 : Value(({ double t40841 = std::fabs((num(X_23619) - num(get(stop2_21809->v, NM(78), SITE(25871))))); less(Value(t40841), add(get(G.STOP_824, NM(131), SITE(25872)), Value(8.0)), 0); })); }); }); truthy(t40846) ? t40846 : ({ const Value t40844 = near14_21805->v; ({ const Value t40845[] = {Value(function(w2470, "", 1, {X_23619}, 2))}; invoke(t40844, NM(56), SITE(25873), t40845, uint32_t(1)); }); }); }))) {
continue;
}
Value q__23620 = ({ const Value t40847 = world_21663; ({ const Value t40848[] = {X_23619}; invoke(t40847, NM(147), SITE(25874), t40848, uint32_t(1)); }); }); Value rail5_23621 = ({ const Value t40851 = far8_23616; !truthy(t40851) ? t40851 : ({ const Value t40849 = get(land2_21679->v, NM(115), SITE(25875)); ({ const Value t40850[] = {X_23619, Value((-1.0))}; invoke(t40849, NM(544), SITE(25876), t40850, uint32_t(2)); }); }); });
if (truthy(({ const Value t40853 = ({ const Value t40852 = rail5_23621; !truthy(t40852) ? t40852 : Value(equal(get(e_23618, NM(57), SITE(25877)), TX(663))); }); !truthy(t40853) ? t40853 : Value(!truthy(get(e_23618, NM(34), SITE(25878)))); }))) {
continue;
}
Value z_23622 = (truthy(far8_23616) ? ({ Value t40857 = ({ const Value t40854[] = {q__23620}; call(G.farOf_279, undefined, t40854, uint32_t(1)); }); add(t40857, (truthy(rail5_23621) ? Value((num(({ const Value t40855[] = {q__23620, Value((-1.0))}; call(G.railOff_1437, undefined, t40855, uint32_t(2)); })) - 0.12)) : ({ const Value t40856[] = {q__23620, Value((-1.0))}; call(G.postOff_1438, undefined, t40856, uint32_t(2)); }))); }) : Value(({ Value t40860 = ({ const Value t40858[] = {q__23620}; call(G.nearOf_278, undefined, t40858, uint32_t(1)); }); (num(t40860) - Jmin(1.7, num(({ const Value t40859[] = {q__23620, Value(1.0)}; call(G.postOff_1438, undefined, t40859, uint32_t(2)); })))); }))); double m3_23623 = (num(f3_21682->v) / num(add(z_23622, dz_21674->v)));
(void)({ Value t40863 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t40864 = get(e_23618, NM(57), SITE(25879)); Value t40865 = f2528(X_23619, z_23622, carX_21692, s2_21684, f3_21682, dz_21674); double t40866 = f2529(({ const Value t40861 = world_21663; ({ const Value t40862[] = {X_23619}; invoke(t40861, NM(42), SITE(25880), t40862, uint32_t(1)); }); }), z_23622, yh_21694, H0_21691, f3_21682, dz_21674); f1831(t40863, t40864, t40865, t40866, m3_23623, far8_23616, f2627(X_23619, lamps4_21731, lampK_21728, glare2_21735, own9_21669, highK_21729), num(smear_21762->v), mo_21668->v, e_23618); });
}
}
} }
return undefined;
}
Value w2469(const Call& c) { (void)c; Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_21663 = c.fn->held_()[2]; Box* blocked_21811 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stop2_21809 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* hot3_21899 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tunnels_21807 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* stations_21808 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value st6_21664 = c.fn->held_()[16]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_21662 = c.fn->held_()[25]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* highK_21729 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2469(c[0], X02_21796, X12_21797, world_21663, blocked_21811, land2_21679, stop2_21809, near14_21805, f3_21682, dz_21674, PX_21697, PY_21698, hot3_21899, smear_21762, mo_21668, tunnels_21807, stations_21808, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, s2_21684, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768, carX_21692, highK_21729)); }
// airy2 63047
double f2547(Value z_24120, Value st6_21664, Box* here3_21689) { 
return (truthy(get(st6_21664, NM(1454), SITE(26669))) ? 0.0 : (1.0 - std::exp(({ double t42145 = ((-3.912) * num(z_24120)); (t42145 / num(get(here3_21689->v, NM(205), SITE(26668)))); }))));
}
Value w2547(const Call& c) { (void)c; const Value st6_21664 = c.fn->held_()[0]; Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2547(c[0], st6_21664, here3_21689)); }
// Y 67445
double f2654(Value m3_24671, double base11_24637, Box* lo_24632, double span7_24636, Value h4_24619, Value air_24634) { 
return ((base11_24637 - 2.0) - ({ double t42945 = ((num(m3_24671) - num(lo_24632->v)) / span7_24636); (t42945 * (num(h4_24619) - (truthy(air_24634) ? 29.0 : 45.0))); }));
}
// dim15 69070
Value f2687(Value q2_24834, Value css12_24816, Value mixc17_24817, Value K2_24810, Value o_24814, Value L5_24818) { 
return ({ const Value t43255[] = {({ const Value t43256[] = {({ const Value t43257 = K2_24810; ({ const Value t43258[] = {get(o_24814, NM(139), SITE(27465)), ({ const Value t43259 = L5_24818; ({ const Value t43260[] = {q2_24834}; invoke(t43259, NM(297), SITE(27466), t43260, uint32_t(1)); }); })}; invoke(t43257, NM(313), SITE(27467), t43258, uint32_t(2)); }); }), get(L5_24818, NM(79), SITE(27468)), Value((0.2 + (0.5 * (1.0 - num(get(L5_24818, NM(293), SITE(27469)))))))}; call(mixc17_24817, undefined, t43256, uint32_t(3)); })}; call(css12_24816, undefined, t43255, uint32_t(1)); });
}
Value w2687(const Call& c) { (void)c; const Value css12_24816 = c.fn->held_()[0]; const Value mixc17_24817 = c.fn->held_()[1]; const Value K2_24810 = c.fn->held_()[2]; const Value o_24814 = c.fn->held_()[3]; const Value L5_24818 = c.fn->held_()[4]; return Value(f2687(c[0], css12_24816, mixc17_24817, K2_24810, o_24814, L5_24818)); }
// function 69241
Value w2706(const Call& c) { (void)c;   const double w_24897 = num(c.fn->held_()[0]);  Value __24910 = c[0]; Value q2_24911 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_24911) * 0.43)))}), listed({Value((w_24897 - 0.6)), Value((1.2 + (num(q2_24911) * 0.43)))})});
}
// function 71006
Value w2750(const Call& c) { (void)c;   const Value c2_25185 = c.fn->held_()[0];  Value p_25207 = c[0]; Value i_25208 = c[1]; 
return ({ const Value t43991 = c2_25185; const Value t43992 = element(t43991, (truthy(i_25208) ? TX(116) : TX(117))); ({ const Value t43993[] = {element(p_25207, 0.0), element(p_25207, 1.0)}; call(t43992, t43991, t43993, uint32_t(2)); }); });
}
// to2 72389
Value f2770(Value q2_25362, Value w_25363, double bare6_25360) { 
return ({ const Value t44399 = q2_25362; ({ const Value t44400[] = {Value(function(w2771, "", 2, {w_25363, Value(bare6_25360)}, 2))}; invoke(t44399, NM(16), SITE(28171), t44400, uint32_t(1)); }); });
}
// area5 72666
Value f2807(Value l_25660, Value q2_25661, Value c2_25643, Value o_25642, Value x_25639, Value m3_25641, Value y_25640) { 
(void)({ const Value t44890 = c2_25643; invoke(t44890, NM(180), SITE(28492), nullptr, uint32_t(0)); });
{ double i_25662 = 0.0;
for (; ({ double t44892 = i_25662; less(Value(t44892), lengthOf(l_25660, SITE(28493)), 0); }); (i_25662 = (i_25662 + 1.0))) {
(void)({ const Value t44893 = c2_25643; const Value t44894 = element(t44893, (truthy(i_25662) ? TX(116) : TX(117))); ({ const Value t44895[] = {f2805(element(element(l_25660, i_25662), 0.0), x_25639, m3_25641), Value(f2806(element(element(l_25660, i_25662), 1.0), y_25640, m3_25641))}; call(t44894, t44893, t44895, uint32_t(2)); }); });
} }
(void)({ const Value t44896 = c2_25643; invoke(t44896, NM(185), SITE(28494), nullptr, uint32_t(0)); });
(void)({ const Value t44897 = q2_25661; set(c2_25643, NM(27), t44897, SITE(28495)); t44897; });
(void)({ const Value t44898 = c2_25643; invoke(t44898, NM(182), SITE(28496), nullptr, uint32_t(0)); });
if (less(get(o_25642, NM(139), SITE(28497)), Value(1000.0), 0)) {
(void)({ const Value t44899 = c2_25643; invoke(t44899, NM(184), SITE(28498), nullptr, uint32_t(0)); });
}
return undefined;
}
// stucco 73074
Value f2843(Value P15_25861, double w_25862, double s2_25863, bool big4_25864) { Globals& G = *now_; 
Value q2_25866 = ({ Value t45391 = G.STUCCO_2465; element(t45391, double(i32((num(f2844(1.0, s2_25863)) * 5.0)) | i32(0.0))); }); Value t_25867 = ({ Value t45392 = G.ROOFS3_2466; element(t45392, double(i32((num(f2844(2.0, s2_25863)) * 4.0)) | i32(0.0))); }); bool two10_25868 = (big4_25864 || less(f2844(3.0, s2_25863), Value(0.5), 0)); double H6_25869 = (two10_25868 ? 6.0 : 3.1); double g_25870 = 5.6;
(void)({ const Value t45393 = P15_25861; ({ const Value t45394[] = {Value(0.0), Value((-0.3)), Value((w_25862 - g_25870)), Value((H6_25869 + 0.3)), q2_25866}; invoke(t45393, NM(113), SITE(28766), t45394, uint32_t(5)); }); });
(void)f2845(0.0, H6_25869, (w_25862 - g_25870), 1.5, 2.0, P15_25861, t_25867);
(void)({ const Value t45395 = P15_25861; ({ const Value t45396[] = {Value((w_25862 - g_25870)), Value((-0.3)), Value(g_25870), Value(3.2), q2_25866}; invoke(t45395, NM(113), SITE(28767), t45396, uint32_t(5)); }); });
(void)f2845(((w_25862 - g_25870) - 0.2), 2.9, (g_25870 + 0.2), 1.2, 1.5, P15_25861, t_25867);
(void)({ const Value t45397 = P15_25861; ({ const Value t45398[] = {Value(((w_25862 - g_25870) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t45397, NM(113), SITE(28768), t45398, uint32_t(5)); }); });
(void)({ const Value t45399 = P15_25861; ({ const Value t45400[] = {({ const Value t45401 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t45402[] = {Value(function(w2848, "", 1, {Value(w_25862), Value(g_25870)}, 2))}; invoke(t45401, NM(16), SITE(28769), t45402, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t45399, NM(276), SITE(28770), t45400, uint32_t(3)); }); });
(void)({ const Value t45403 = P15_25861; ({ const Value t45404[] = {Value((w_25862 - 0.4)), Value(2.4), Value(2.0)}; invoke(t45403, NM(287), SITE(28771), t45404, uint32_t(3)); }); });
double n3_25872 = Jmax(1.0, double(i32((((w_25862 - g_25870) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_25883 = 0.0;
for (; (f3_25883 < (two10_25868 ? 2.0 : 1.0)); (f3_25883 = (f3_25883 + 1.0))) {
(void)({ const Value t45406 = P15_25861; ({ const Value t45407[] = {Value((0.9 + (truthy(f3_25883) ? 0.0 : 2.2))), Value((0.9 + (f3_25883 * 2.9))), Value((truthy(f3_25883) ? (n3_25872 + 1.0) : n3_25872)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_25863 * 3.0) + f3_25883)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t45406, NM(284), SITE(28772), t45407, uint32_t(10)); }); });
} }
(void)({ const Value t45408 = P15_25861; ({ const Value t45409[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t45410 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t45410, double(i32((num(f2844(5.0, s2_25863)) * 2.0)) | i32(0.0))); })}; invoke(t45408, NM(275), SITE(28773), t45409, uint32_t(2)); }); });
if (less(f2844(6.0, s2_25863), Value(0.4), 0)) {
(void)({ const Value t45411 = P15_25861; ({ const Value t45412[] = {listed({listed({listed({Value(((w_25862 - g_25870) - 1.2)), Value((H6_25869 + 1.4))}), listed({Value(((w_25862 - g_25870) - 1.2)), Value((H6_25869 + 2.0))})})}), get(P15_25861, NM(269), SITE(28774)), Value(1.0)}; invoke(t45411, NM(276), SITE(28775), t45412, uint32_t(3)); }); });
}
return undefined;
}
// basket2 80684
Value f2990(Value S37_26913, double x_26914, double y_26915, double w_26916, double h4_26917, Value col_26918) { Globals& G = *now_; if (missing(col_26918)) col_26918 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t47661 = S37_26913; needObject(t47661); Value P15_26919 = get(t47661, NM(832), SITE(30169)); Value mat5_26920 = get(t47661, NM(270), SITE(30170));
(void)({ const Value t47662 = P15_26919; ({ const Value t47663[] = {listed({listed({Value((x_26914 - (w_26916 * 0.38))), Value(y_26915)}), listed({Value((x_26914 - (w_26916 / 2.0))), Value((y_26915 + h4_26917))}), listed({Value((x_26914 + (w_26916 / 2.0))), Value((y_26915 + h4_26917))}), listed({Value((x_26914 + (w_26916 * 0.38))), Value(y_26915)})}), ({ const Value t47664[] = {col_26918}; call(mat5_26920, undefined, t47664, uint32_t(1)); })}; invoke(t47662, NM(275), SITE(30171), t47663, uint32_t(2)); }); });
if (truthy(get(S37_26913, NM(34), SITE(30172)))) {
(void)({ const Value t47665 = P15_26919; ({ const Value t47666[] = {listed({listed({listed({Value((x_26914 - (w_26916 * 0.45))), Value((y_26915 + (h4_26917 * 0.5)))}), listed({Value((x_26914 + (w_26916 * 0.45))), Value((y_26915 + (h4_26917 * 0.5)))})})}), ({ const Value t47667[] = {S37_26913, Value(0.22)}; call(G.K__2677, undefined, t47667, uint32_t(2)); }), Value(0.7)}; invoke(t47665, NM(276), SITE(30173), t47666, uint32_t(3)); }); });
}
return undefined;
}
// cables 83739
Value f3094(Value K2_27717) { Globals& G = *now_; 
const Value t49420 = K2_27717; needObject(t49420); Value c2_27718 = get(t49420, NM(160), SITE(31192)); Value world_27719 = get(t49420, NM(150), SITE(31193)); Value s2_27720 = get(t49420, NM(78), SITE(31194)); Value box11_27721 = get(t49420, NM(113), SITE(31195)); Value right2_27722 = get(t49420, NM(327), SITE(31196)); Value PX_27723 = get(t49420, NM(323), SITE(31197)); Value PY_27724 = get(t49420, NM(324), SITE(31198)); Value f3_27725 = get(t49420, NM(202), SITE(31199)); Value dz_27726 = get(t49420, NM(314), SITE(31200)); double z_27727 = 57.5; double m3_27728 = (num(f3_27725) / num(add(Value(z_27727), dz_27726))); double G21_27729 = 27.0; double a2_27730 = (std::floor(((num(s2_27720) - (({ Value t49422 = ({ const Value t49421[] = {s2_27720, Value(z_27727)}; call(PX_27723, undefined, t49421, uint32_t(2)); }); (num(t49422) - num(get(box11_27721, NM(7), SITE(31201)))); }) / m3_27728)) / G21_27729)) - 1.0); double b_27731 = (std::ceil((num(add(s2_27720, Value(((num(right2_27722) - num(({ const Value t49423[] = {s2_27720, Value(z_27727)}; call(PX_27723, undefined, t49423, uint32_t(2)); }))) / m3_27728)))) / G21_27729)) + 1.0);
(void)({ const Value t49424 = c2_27718; invoke(t49424, NM(180), SITE(31202), nullptr, uint32_t(0)); });
{ double i_27734 = a2_27730;
for (; (i_27734 < b_27731); (i_27734 = (i_27734 + 1.0))) {
{
double X_27735 = (i_27734 * G21_27729); double X2_27736 = (X_27735 + G21_27729);
if ((!truthy(f3095(X_27735, K2_27717)) || !truthy(f3095(X2_27736, K2_27717)))) {
continue;
}
Value x_27737 = ({ const Value t49426[] = {Value(X_27735), Value(z_27727)}; call(PX_27723, undefined, t49426, uint32_t(2)); }); Value x2_27738 = ({ const Value t49427[] = {Value(X2_27736), Value(z_27727)}; call(PX_27723, undefined, t49427, uint32_t(2)); }); Value y_27739 = ({ const Value t49428[] = {({ const Value t49429 = world_27719; ({ const Value t49430[] = {Value(X_27735)}; invoke(t49429, NM(42), SITE(31203), t49430, uint32_t(1)); }); }), Value(z_27727)}; call(PY_27724, undefined, t49428, uint32_t(2)); }); Value y2_27740 = ({ const Value t49431[] = {({ const Value t49432 = world_27719; ({ const Value t49433[] = {Value(X2_27736)}; invoke(t49432, NM(42), SITE(31204), t49433, uint32_t(1)); }); }), Value(z_27727)}; call(PY_27724, undefined, t49431, uint32_t(2)); });
{ double e_27741 = 0.0;
for (; (e_27741 < 7.0); (e_27741 = (e_27741 + 1.0))) {
{
double h4_27742 = ((6.9 - (e_27741 * 0.2)) * m3_27728); double sag_27743 = ((1.0 + (1.6 * num(({ const Value t49435[] = {Value(i_27734), Value(e_27741)}; call(G.hash_264, undefined, t49435, uint32_t(2)); })))) * m3_27728);
(void)({ const Value t49436 = c2_27718; ({ const Value t49437[] = {x_27737, Value((num(y_27739) - h4_27742))}; invoke(t49436, NM(187), SITE(31205), t49437, uint32_t(2)); }); });
(void)({ const Value t49438 = c2_27718; ({ const Value t49439[] = {Value((num(add(x_27737, x2_27738)) / 2.0)), Value((((num(add(y_27739, y2_27740)) / 2.0) - h4_27742) + sag_27743)), x2_27738, Value((num(y2_27740) - h4_27742))}; invoke(t49438, NM(243), SITE(31206), t49439, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t49444 = ({ const Value t49440 = K2_27717; ({ const Value t49441[] = {({ const Value t49442 = K2_27717; ({ const Value t49443[] = {G.BLACK12_2699, get(get(K2_27717, NM(192), SITE(31207)), NM(49), SITE(31208)), Value(0.16)}; invoke(t49442, NM(264), SITE(31209), t49443, uint32_t(3)); }); }), Value(0.75)}; invoke(t49440, NM(263), SITE(31210), t49441, uint32_t(2)); }); }); set(c2_27718, NM(179), t49444, SITE(31211)); t49444; });
(void)({ const double t49445 = 0.8; set(c2_27718, NM(183), Value(t49445), SITE(31212)); t49445; });
(void)({ const Value t49446 = c2_27718; invoke(t49446, NM(184), SITE(31213), nullptr, uint32_t(0)); });
(void)({ const Value t49447 = c2_27718; invoke(t49447, NM(180), SITE(31214), nullptr, uint32_t(0)); });
{ double i_27744 = a2_27730;
for (; (i_27744 <= b_27731); (i_27744 = (i_27744 + 1.0))) {
{
double X_27745 = (i_27744 * G21_27729);
if (!truthy(f3095(X_27745, K2_27717))) {
continue;
}
Value x_27746 = ({ const Value t49449[] = {Value(X_27745), Value(z_27727)}; call(PX_27723, undefined, t49449, uint32_t(2)); }); Value y_27747 = ({ const Value t49450[] = {({ const Value t49451 = world_27719; ({ const Value t49452[] = {Value(X_27745)}; invoke(t49451, NM(42), SITE(31215), t49452, uint32_t(1)); }); }), Value(z_27727)}; call(PY_27724, undefined, t49450, uint32_t(2)); });
(void)({ const Value t49453 = c2_27718; ({ const Value t49454[] = {Value((num(x_27746) - (0.16 * m3_27728))), Value((num(y_27747) - (8.0 * m3_27728))), Value((0.32 * m3_27728)), Value((8.0 * m3_27728))}; invoke(t49453, NM(245), SITE(31216), t49454, uint32_t(4)); }); });
(void)({ const Value t49455 = c2_27718; ({ const Value t49456[] = {Value((num(x_27746) - (0.8 * m3_27728))), Value((num(y_27747) - (7.2 * m3_27728))), Value((1.6 * m3_27728)), Value((0.16 * m3_27728))}; invoke(t49455, NM(245), SITE(31217), t49456, uint32_t(4)); }); });
(void)({ const Value t49457 = c2_27718; ({ const Value t49458[] = {add(x_27746, Value((0.2 * m3_27728))), Value((num(y_27747) - (6.6 * m3_27728))), Value((0.5 * m3_27728)), Value((0.8 * m3_27728))}; invoke(t49457, NM(245), SITE(31218), t49458, uint32_t(4)); }); });
(void)({ const Value t49459 = c2_27718; ({ const Value t49460[] = {add(x_27746, Value((0.3 * m3_27728))), Value((num(y_27747) - (5.4 * m3_27728)))}; invoke(t49459, NM(187), SITE(31219), t49460, uint32_t(2)); }); });
(void)({ const Value t49461 = c2_27718; ({ const Value t49462[] = {Value((num(x_27746) - (0.1 * m3_27728))), Value((num(y_27747) - (5.4 * m3_27728))), Value((0.42 * m3_27728)), Value(0.0), Value(G.TAU41_2696)}; invoke(t49461, NM(196), SITE(31220), t49462, uint32_t(5)); }); });
}
} }
(void)({ const Value t49469 = ({ const Value t49463 = K2_27717; ({ const Value t49464[] = {({ const Value t49465 = K2_27717; ({ const Value t49466[] = {({ const Value t49467 = get(K2_27717, NM(192), SITE(31221)); ({ const Value t49468[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t49467, NM(297), SITE(31222), t49468, uint32_t(1)); }); }), get(get(K2_27717, NM(192), SITE(31223)), NM(79), SITE(31224)), Value(0.15)}; invoke(t49465, NM(264), SITE(31225), t49466, uint32_t(3)); }); })}; invoke(t49463, NM(263), SITE(31226), t49464, uint32_t(1)); }); }); set(c2_27718, NM(27), t49469, SITE(31227)); t49469; });
(void)({ const Value t49470 = c2_27718; invoke(t49470, NM(182), SITE(31228), nullptr, uint32_t(0)); });
(void)({ const Value t49473 = ({ const Value t49471 = K2_27717; ({ const Value t49472[] = {get(K2_27717, NM(49), SITE(31229)), Value(0.5)}; invoke(t49471, NM(263), SITE(31230), t49472, uint32_t(2)); }); }); set(c2_27718, NM(179), t49473, SITE(31231)); t49473; });
(void)({ const double t49474 = 0.8; set(c2_27718, NM(183), Value(t49474), SITE(31232)); t49474; });
(void)({ const Value t49475 = c2_27718; invoke(t49475, NM(184), SITE(31233), nullptr, uint32_t(0)); });
return undefined;
}
// function 84551
Value w3144(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28215 = num(c.fn->held_()[0]); const double D10_28217 = num(c.fn->held_()[1]);  Value __28221 = c[0]; Value e_28222 = c[1]; 
return listed({Value((((-h4_28215) + 5.0) + ((num(e_28222) * (G.STOPS_2806 - 10.0)) / 7.0))), Value((D10_28217 + 5.0))});
}
// snowcaps 85802
Value f3155(Value K2_28294, Value n3_28295, Value z_28296, Value i0_28297, Value N9_28298, Value x02_28299, Value dx_28300, Value SP_28301, Value Y_28302) { Globals& G = *now_; 
const Value t50632 = K2_28294; needObject(t50632); Value c2_28303 = get(t50632, NM(160), SITE(31873)); Value css12_28304 = get(t50632, NM(263), SITE(31874)); Value mixc17_28305 = get(t50632, NM(264), SITE(31875)); Value L5_28306 = get(t50632, NM(192), SITE(31876)); Value world_28307 = get(t50632, NM(150), SITE(31877)); Value sd_28308 = get(world_28307, NM(137), SITE(31878)); double low9_28310 = ({ Value t50635 = f3156(({ Value t50633 = get(K2_28294, NM(400), SITE(31879)); element(t50633, get(K2_28294, NM(401), SITE(31880))); }), world_28307, K2_28294); Jmin(num(t50635), num(f3156(({ Value t50634 = get(K2_28294, NM(400), SITE(31881)); element(t50634, get(K2_28294, NM(403), SITE(31882))); }), world_28307, K2_28294))); });
if ((low9_28310 > 6000.0)) {
return undefined;
}
double m3_28311 = ({ Value t50636 = get(K2_28294, NM(202), SITE(31883)); (num(t50636) / num(add(z_28296, get(K2_28294, NM(314), SITE(31884))))); }); Value air_28312 = ({ const Value t50637 = K2_28294; ({ const Value t50638[] = {z_28296}; invoke(t50637, NM(319), SITE(31885), t50638, uint32_t(1)); }); }); Value D10_28313 = Value(array()); Value S37_28314 = Value(array());
bool any2_28315 = false;
{ double i_28319 = 0.0;
for (; less(Value(i_28319), N9_28298, 0); (i_28319 = (i_28319 + 1.0))) {
{
double X_28320 = (num(add(i0_28297, Value(i_28319))) * num(dx_28300)); Value on13_28321 = ({ const Value t50640 = world_28307; ({ const Value t50641[] = {Value(X_28320), Value(function(w3157, "", 1, {world_28307, K2_28294}, 2))}; invoke(t50640, NM(329), SITE(31886), t50641, uint32_t(2)); }); }); double h4_28322 = (less(on13_28321, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t50642 = get(K2_28294, NM(79), SITE(31887)); ({ const Value t50643[] = {Value(X_28320), z_28296}; invoke(t50642, NM(54), SITE(31888), t50643, uint32_t(2)); }); })) - low9_28310)));
(void)({ const Value t50644 = D10_28313; ({ const Value t50645[] = {Value(h4_28322)}; invoke(t50644, NM(2), SITE(31889), t50645, uint32_t(1)); }); });
(void)({ const Value t50646 = S37_28314; ({ const Value t50647[] = {Value(Jmax(0.0, ({ double t50650 = (0.62 + (0.8 * num(({ const Value t50648[] = {sd_28308, add(Value(2520.0), n3_28295), Value((X_28320 / (num(z_28296) * 0.055)))}; call(G.noise_265, undefined, t50648, uint32_t(3)); })))); (t50650 + (0.45 * num(({ const Value t50649[] = {sd_28308, add(Value(2540.0), n3_28295), Value((X_28320 / (num(z_28296) * 0.014)))}; call(G.noise_265, undefined, t50649, uint32_t(3)); })))); })))}; invoke(t50646, NM(2), SITE(31890), t50647, uint32_t(1)); }); });
if ((h4_28322 > 0.0)) {
(void)(any2_28315 = true);
}
}
} }
if (!any2_28315) {
return undefined;
}
Value col_28316 = ({ const Value t50651[] = {({ const Value t50652[] = {({ const Value t50653 = L5_28306; ({ const Value t50654[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t50653, NM(297), SITE(31891), t50654, uint32_t(1)); }); }), get(L5_28306, NM(303), SITE(31892)), Value((0.22 + (num(air_28312) * 0.4)))}; call(mixc17_28305, undefined, t50652, uint32_t(3)); }), ({ const Value t50655[] = {({ const Value t50656 = K2_28294; ({ const Value t50657[] = {z_28296}; invoke(t50656, NM(313), SITE(31893), t50657, uint32_t(1)); }); }), G.WHITE17_2816, Value(0.05)}; call(mixc17_28305, undefined, t50655, uint32_t(3)); }), Value((1.0 - num(get(L5_28306, NM(293), SITE(31894)))))}; call(mixc17_28305, undefined, t50651, uint32_t(3)); });
Value rock3_28317 = ({ const Value t50658[] = {({ const Value t50659[] = {({ const Value t50660 = K2_28294; ({ const Value t50661[] = {z_28296}; invoke(t50660, NM(313), SITE(31895), t50661, uint32_t(1)); }); }), ({ const Value t50662 = L5_28306; ({ const Value t50663[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t50662, NM(297), SITE(31896), t50663, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_28305, undefined, t50659, uint32_t(3)); }), get(L5_28306, NM(303), SITE(31897)), Value((0.3 * num(air_28312)))}; call(mixc17_28305, undefined, t50658, uint32_t(3)); });
{ Box* e_28324 = box(Value(0.0));
for (bool t50664 = false;; t50664 = true) { if (t50664) { e_28324 = box(e_28324->v); (e_28324->v = Value((num(e_28324->v) + 1.0)));
 } if (!less(e_28324->v, Value(8.0), 0)) break;
{
double H6_28325 = ((low9_28310 + 700.0) - (125.0 * num(e_28324->v))); double thick_28326 = (26.0 + (34.0 * num(({ const Value t50665[] = {sd_28308, Value(2571.0), e_28324->v}; call(G.hash_264, undefined, t50665, uint32_t(3)); }))));
(void)({ const Value t50666 = c2_28303; invoke(t50666, NM(180), SITE(31898), nullptr, uint32_t(0)); });
Value u_28328 = f3158(0.0, i0_28297, dx_28300, sd_28308, e_28324, z_28296, K2_28294, H6_28325, Y_28302, thick_28326, m3_28311); bool any3_28329 = false;
{ double i_28335 = 1.0;
for (; less(Value(i_28335), N9_28298, 0); (i_28335 = (i_28335 + 1.0))) {
{
Value v_28336 = f3158(i_28335, i0_28297, dx_28300, sd_28308, e_28324, z_28296, K2_28294, H6_28325, Y_28302, thick_28326, m3_28311);
if (((less(element(D10_28313, i_28335), Value(0.0), 1) && less(element(D10_28313, (i_28335 - 1.0)), Value(0.0), 1)) && ((({ Value t50668 = element(u_28328, 1.0); (num(t50668) - num(element(u_28328, 0.0))); }) > 0.3) || (({ Value t50669 = element(v_28336, 1.0); (num(t50669) - num(element(v_28336, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t50670 = c2_28303; ({ const Value t50671[] = {add(x02_28299, Value(((i_28335 - 1.0) * num(SP_28301)))), element(u_28328, 0.0)}; invoke(t50670, NM(187), SITE(31899), t50671, uint32_t(2)); }); });
(void)({ const Value t50672 = c2_28303; ({ const Value t50673[] = {add(add(x02_28299, Value((i_28335 * num(SP_28301)))), Value(0.3)), element(v_28336, 0.0)}; invoke(t50672, NM(186), SITE(31900), t50673, uint32_t(2)); }); });
(void)({ const Value t50674 = c2_28303; ({ const Value t50675[] = {add(add(x02_28299, Value((i_28335 * num(SP_28301)))), Value(0.3)), element(v_28336, 1.0)}; invoke(t50674, NM(186), SITE(31901), t50675, uint32_t(2)); }); });
(void)({ const Value t50676 = c2_28303; ({ const Value t50677[] = {add(x02_28299, Value(((i_28335 - 1.0) * num(SP_28301)))), element(u_28328, 1.0)}; invoke(t50676, NM(186), SITE(31902), t50677, uint32_t(2)); }); });
(void)({ const Value t50678 = c2_28303; invoke(t50678, NM(185), SITE(31903), nullptr, uint32_t(0)); });
(void)(any3_28329 = true);
}
}
(void)(u_28328 = v_28336);
}
} }
if (any3_28329) {
{
(void)({ const Value t50680 = ({ const Value t50679[] = {rock3_28317, Value(0.3)}; call(css12_28304, undefined, t50679, uint32_t(2)); }); set(c2_28303, NM(27), t50680, SITE(31904)); t50680; });
(void)({ const Value t50681[] = {Value(function(w3159, "", 0, {c2_28303}, 2))}; call(G.plain_512, undefined, t50681, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t50682 = c2_28303; invoke(t50682, NM(180), SITE(31905), nullptr, uint32_t(0)); });
{ double i_28337 = 1.0;
for (; less(Value(i_28337), N9_28298, 0); (i_28337 = (i_28337 + 1.0))) {
{
double a2_28339 = f3160((i_28337 - 1.0), D10_28313, sd_28308, n3_28295, i0_28297, dx_28300, z_28296, S37_28314); double b_28340 = f3160(i_28337, D10_28313, sd_28308, n3_28295, i0_28297, dx_28300, z_28296, S37_28314);
if (((a2_28339 + b_28340) < 3.0)) {
continue;
}
(void)({ const Value t50684 = c2_28303; ({ const Value t50685[] = {add(x02_28299, Value(((i_28337 - 1.0) * num(SP_28301)))), element(Y_28302, (i_28337 - 1.0))}; invoke(t50684, NM(187), SITE(31906), t50685, uint32_t(2)); }); });
(void)({ const Value t50686 = c2_28303; ({ const Value t50687[] = {add(add(x02_28299, Value((i_28337 * num(SP_28301)))), Value(0.3)), element(Y_28302, i_28337)}; invoke(t50686, NM(186), SITE(31907), t50687, uint32_t(2)); }); });
(void)({ const Value t50688 = c2_28303; ({ const Value t50689[] = {add(add(x02_28299, Value((i_28337 * num(SP_28301)))), Value(0.3)), add(element(Y_28302, i_28337), Value((b_28340 * m3_28311)))}; invoke(t50688, NM(186), SITE(31908), t50689, uint32_t(2)); }); });
(void)({ const Value t50690 = c2_28303; ({ const Value t50691[] = {add(x02_28299, Value(((i_28337 - 1.0) * num(SP_28301)))), add(element(Y_28302, (i_28337 - 1.0)), Value((a2_28339 * m3_28311)))}; invoke(t50690, NM(186), SITE(31909), t50691, uint32_t(2)); }); });
(void)({ const Value t50692 = c2_28303; invoke(t50692, NM(185), SITE(31910), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t50694 = ({ const Value t50693[] = {col_28316, Value(0.7)}; call(css12_28304, undefined, t50693, uint32_t(2)); }); set(c2_28303, NM(27), t50694, SITE(31911)); t50694; });
(void)({ const Value t50695[] = {Value(function(w3161, "", 0, {c2_28303}, 2))}; call(G.plain_512, undefined, t50695, uint32_t(1)); });
(void)({ const Value t50696 = c2_28303; invoke(t50696, NM(180), SITE(31912), nullptr, uint32_t(0)); });
{ double e_28342 = 0.0;
for (; (e_28342 < 6.0); (e_28342 = (e_28342 + 1.0))) {
{
double H6_28343 = ((low9_28310 + 640.0) - (130.0 * e_28342));
bool on13_28344 = false;
{ double i_28345 = 0.0;
for (; less(Value(i_28345), N9_28298, 0); (i_28345 = (i_28345 + 1.0))) {
{
double X_28346 = (num(add(i0_28297, Value(i_28345))) * num(dx_28300)); Value y_28347 = ({ const Value t50699 = K2_28294; ({ const Value t50700[] = {Value((H6_28343 + (34.0 * num(({ const Value t50701[] = {sd_28308, Value((2550.0 + e_28342)), Value((X_28346 / (num(z_28296) * 0.05)))}; call(G.noise_265, undefined, t50701, uint32_t(3)); }))))), z_28296}; invoke(t50699, NM(324), SITE(31913), t50700, uint32_t(2)); }); }); bool yes_28348 = ((less(element(D10_28313, i_28345), Value(0.0), 1) && less(y_28347, add(element(Y_28302, i_28345), Value(2.0)), 1)) && less(({ const Value t50702[] = {sd_28308, Value((2560.0 + e_28342)), Value((X_28346 / (num(z_28296) * 0.017)))}; call(G.noise_265, undefined, t50702, uint32_t(3)); }), Value(0.26), 1));
if (yes_28348) {
(void)({ const Value t50703 = c2_28303; const Value t50704 = element(t50703, (on13_28344 ? TX(116) : TX(117))); ({ const Value t50705[] = {add(x02_28299, Value((i_28345 * num(SP_28301)))), y_28347}; call(t50704, t50703, t50705, uint32_t(2)); }); });
}
(void)(on13_28344 = yes_28348);
}
} }
}
} }
(void)({ const Value t50707 = ({ const Value t50706[] = {col_28316, Value(0.5)}; call(css12_28304, undefined, t50706, uint32_t(2)); }); set(c2_28303, NM(179), t50707, SITE(31914)); t50707; });
(void)({ const double t50708 = Jmax(0.7, (11.0 * m3_28311)); set(c2_28303, NM(183), Value(t50708), SITE(31915)); t50708; });
(void)({ const Value t50709 = c2_28303; invoke(t50709, NM(184), SITE(31916), nullptr, uint32_t(0)); });
return undefined;
}
// function 85872
Value w3163(const Call& c) { (void)c;     Value q2_28381 = c[0]; 
return ({ const Value t50789 = get(q2_28381, NM(1683), SITE(31965)); truthy(t50789) ? t50789 : Value(0.0); });
}
// function 86102
Value w3183(const Call& c) { (void)c;   const double w_28543 = num(c.fn->held_()[0]); const double h4_28571 = num(c.fn->held_()[1]);  Value __28573 = c[0]; Value e_28574 = c[1]; 
return listed({listed({Value((1.0 + (((w_28543 - 2.0) * num(add(e_28574, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_28543 - 2.0) * num(add(e_28574, Value(1.0)))) / 6.0))), Value(h4_28571)})});
}
// function 86118
Value w3184(const Call& c) { (void)c;   const double a2_28580 = num(c.fn->held_()[0]);  Value __28582 = c[0]; Value k_28583 = c[1]; 
return listed({listed({Value(((a2_28580 + 0.3) + (num(k_28583) * 0.4))), Value(0.2)}), listed({Value(((a2_28580 + 0.3) + (num(k_28583) * 0.4))), Value(2.6)})});
}
// function 91214
Value w3228(const Call& c) { (void)c;   const Value c2_29054 = c.fn->held_()[0]; const Value P15_29046 = c.fn->held_()[1]; const Value a2_29047 = c.fn->held_()[2]; const Value h4_29048 = c.fn->held_()[3];  const Value t52153 = listOf(c[0]); Value x_29059 = element(t52153, 0.0); Value y_29060 = element(t52153, 1.0); Value i_29061 = c[1]; 
return ({ const Value t52154 = c2_29054; const Value t52155 = element(t52154, (truthy(i_29061) ? TX(116) : TX(117))); ({ const Value t52156[] = {({ const Value t52157 = P15_29046; ({ const Value t52158[] = {add(a2_29047, Value((num(x_29059) * num(h4_29048))))}; invoke(t52157, NM(114), SITE(32745), t52158, uint32_t(1)); }); }), ({ const Value t52159 = P15_29046; ({ const Value t52160[] = {Value((num(y_29060) * num(h4_29048)))}; invoke(t52159, NM(271), SITE(32746), t52160, uint32_t(1)); }); })}; call(t52155, t52154, t52156, uint32_t(2)); }); });
}
// y 97500
Value f3369(double X_30207, Value K2_30194, Value Q6_30195, double drop4_30198, Value z_30196) { 
return ({ const Value t54835 = K2_30194; ({ const Value t54836[] = {Value((num(({ const Value t54837 = Q6_30195; ({ const Value t54838[] = {Value(X_30207)}; invoke(t54837, NM(392), SITE(34303), t54838, uint32_t(1)); }); })) - drop4_30198)), z_30196}; invoke(t54835, NM(324), SITE(34304), t54836, uint32_t(2)); }); });
}
// function 97983
Value w3413(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const Value U2_30459 = c.fn->held_()[2]; const Value it_30539 = c.fn->held_()[3]; const double C7_30537 = num(c.fn->held_()[4]); const double z_30534 = num(c.fn->held_()[5]); const Value r_30531 = c.fn->held_()[6]; const Value i_30530 = c.fn->held_()[7];   
return f3341(K2_30444, Q6_30445, U2_30459, it_30539, C7_30537, z_30534, r_30531, i_30530, G.KIOSK_3237);
}
// function 98031
Value w3423(const Call& c) { (void)c;   const Value K2_30444 = c.fn->held_()[0]; const Value Q6_30445 = c.fn->held_()[1]; const double S37_30460 = num(c.fn->held_()[2]); const Value st6_30446 = c.fn->held_()[3];   
return f3390(K2_30444, Q6_30445, 41.4, 1.3, 8.0, (0.55 * S37_30460), 3.0, st6_30446);
}
// cyclists 98041
Value f3431(Value K2_30560, Value Q6_30561, double z_30562, Value v_30563, Value G21_30564, double share9_30565, Value key7_30566) { Globals& G = *now_; 
if (truthy(get(K2_30560, NM(1701), SITE(34835)))) {
return undefined;
}
double off3_30567 = (num(v_30563) * num(get(K2_30560, NM(154), SITE(34836)))); const Value t55674 = listOf(({ const Value t55673[] = {K2_30560, Value(z_30562), Value(4.0)}; call(G.span3_3213, undefined, t55673, uint32_t(3)); })); Value x02_30568 = element(t55674, 0.0); Value x12_30569 = element(t55674, 1.0);
{ Box* i_30570 = box(Value((std::floor(((num(x02_30568) - off3_30567) / num(G21_30564))) - 1.0)));
for (bool t55675 = false;; t55675 = true) { if (t55675) { i_30570 = box(i_30570->v); (i_30570->v = Value((num(i_30570->v) + 1.0)));
 } if (!({ Value t55676 = i_30570->v; less(t55676, Value(std::ceil(((num(x12_30569) - off3_30567) / num(G21_30564)))), 2); })) break;
{

if (less(f3432(0.0, Q6_30561, key7_30566, i_30570), Value(share9_30565), 1)) {
continue;
}
double X_30572 = ((num(({ Value t55677 = i_30570->v; add(t55677, Value((0.7 * num(f3432(1.0, Q6_30561, key7_30566, i_30570))))); })) * num(G21_30564)) + off3_30567);
if ((less(Value(X_30572), add(({ const Value t55678 = Q6_30561; ({ const Value t55679[] = {Value(z_30562)}; invoke(t55678, NM(126), SITE(34837), t55679, uint32_t(1)); }); }), Value(12.0)), 0) || (X_30572 > (num(({ const Value t55680 = Q6_30561; ({ const Value t55681[] = {Value(z_30562)}; invoke(t55680, NM(127), SITE(34838), t55681, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t55682 = K2_30560; ({ const Value t55683[] = {made(SHAPE(549), {TX(2110), Value(Jmod(std::fabs(num(i_30570->v)), 7.0)), Value(X_30572), Value(Jsign(num(v_30563))), Value(std::fabs(num(v_30563))), Value(1.8), ({ Value t55684 = listed({TX(2270), TX(2271), TX(2272), TX(2273)}); element(t55684, Jmod(std::fabs(num(i_30570->v)), 4.0)); }), Value(std::fabs(X_30572)), Value(0.0), Value(true)}), Value(z_30562), Value(function(w3433, "", 1, {Q6_30561}, 2))}; invoke(t55682, NM(1583), SITE(34839), t55683, uint32_t(3)); }); });
double m3_30573 = ({ Value t55685 = get(K2_30560, NM(202), SITE(34840)); (num(t55685) / num(add(Value(z_30562), get(K2_30560, NM(314), SITE(34841))))); }); double n3_30574 = (0.74 * num(get(get(K2_30560, NM(192), SITE(34842)), NM(224), SITE(34843))));
(void)({ Value t55695 = ({ const Value t55686[] = {K2_30560, ({ const Value t55687 = K2_30560; ({ const Value t55688[] = {Value(X_30572), Value(z_30562)}; invoke(t55687, NM(323), SITE(34844), t55688, uint32_t(2)); }); }), ({ const Value t55689 = K2_30560; ({ const Value t55690[] = {add(({ const Value t55691 = Q6_30561; ({ const Value t55692[] = {Value(X_30572)}; invoke(t55691, NM(392), SITE(34845), t55692, uint32_t(1)); }); }), Value(0.3)), Value(z_30562)}; invoke(t55689, NM(324), SITE(34846), t55690, uint32_t(2)); }); }), Value(m3_30573), ({ const Value t55693 = K2_30560; ({ const Value t55694[] = {get(K2_30560, NM(49), SITE(34847)), Value(0.6)}; invoke(t55693, NM(263), SITE(34848), t55694, uint32_t(2)); }); }), Value(Jsign(num(v_30563)))}; call(G.pen5_2707, undefined, t55686, uint32_t(6)); }); Value t55696 = f3381(Value(std::floor((num(f3432(2.0, Q6_30561, key7_30566, i_30570)) * 1000000.0)))); f2908(t55695, std::fabs(X_30572), t55696, Value(function(w3434, "", 1, {K2_30560, Value(n3_30574)}, 2)), undefined); });
}
} }
return undefined;
}
// function 98147
Value w3450(const Call& c) { (void)c;   const Value K2_30623 = c.fn->held_()[0]; const Value Q6_30624 = c.fn->held_()[1]; const Value U2_30625 = c.fn->held_()[2];   
return f3459(K2_30623, Q6_30624, U2_30625, 58.2);
}
// drill 98188
Value f3456(Value K2_30666, Value Q6_30667, Value U2_30668, Value X_30669, Value i_30670) { Globals& G = *now_; 
if (truthy(get(K2_30666, NM(1701), SITE(34973)))) {
return ({ const Value t55924[] = {K2_30666, Q6_30667, TX(2278), G.drill_7456, X_30669, Value(55.0), i_30670, Value(24.0), Value(9.0)}; call(G.still5_3246, undefined, t55924, uint32_t(9)); });
}
double z_30671 = 55.0; const Value t55926 = listOf(({ const Value t55925[] = {K2_30666, Q6_30667, U2_30668, X_30669, Value(z_30671)}; call(G.spot3_3247, undefined, t55925, uint32_t(5)); })); Value P15_30672 = element(t55926, 0.0); Value m3_30673 = element(t55926, 1.0); Value t_30674 = element(t55926, 2.0); const Value t55927 = K2_30666; needObject(t55927); Value c2_30675 = get(t55927, NM(160), SITE(34974)); Value time_30676 = get(t55927, NM(154), SITE(34975));
(void)({ const Value t55928 = P15_30672; ({ const Value t55929[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t55930[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_30674, undefined, t55930, uint32_t(1)); })}; invoke(t55928, NM(522), SITE(34976), t55929, uint32_t(2)); }); });
(void)({ const Value t55931 = P15_30672; ({ const Value t55932[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t55931, NM(276), SITE(34977), t55932, uint32_t(1)); }); });
(void)({ const Value t55933 = P15_30672; ({ const Value t55934[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t55935[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_30674, undefined, t55935, uint32_t(1)); }), Value(true)}; invoke(t55933, NM(113), SITE(34978), t55934, uint32_t(6)); }); });
for (Walk t55936(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t55936.next();) { Value x_30680 = t55936.now();
(void)({ const Value t55937 = P15_30672; ({ const Value t55938[] = {x_30680, Value(0.42), Value(0.4), ({ const Value t55939[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_30674, undefined, t55939, uint32_t(1)); }), Value(true)}; invoke(t55937, NM(262), SITE(34979), t55938, uint32_t(5)); }); });
}
(void)({ const Value t55940 = P15_30672; ({ const Value t55941[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t55942[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_30674, undefined, t55942, uint32_t(1)); }), Value(true)}; invoke(t55940, NM(113), SITE(34980), t55941, uint32_t(6)); }); });
(void)({ const Value t55943 = P15_30672; ({ const Value t55944[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t55945 = K2_30666; ({ const Value t55946[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t55945, NM(263), SITE(34981), t55946, uint32_t(2)); }); }), Value(true)}; invoke(t55943, NM(113), SITE(34982), t55944, uint32_t(6)); }); });
(void)({ const Value t55947 = P15_30672; ({ const Value t55948[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t55949[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_30674, undefined, t55949, uint32_t(1)); }), Value(true)}; invoke(t55947, NM(113), SITE(34983), t55948, uint32_t(6)); }); });
double u_30677 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_30676) * 0.5)), i_30670))))); double tip2_30678 = (1.7 + (0.5 * u_30677)); double y_30679 = 2.3;
(void)({ const Value t55950 = P15_30672; ({ const Value t55951[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_30679)})})}), ({ const Value t55952[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_30674, undefined, t55952, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_30673))))}; invoke(t55950, NM(276), SITE(34984), t55951, uint32_t(3)); }); });
(void)({ const Value t55953 = P15_30672; ({ const Value t55954[] = {Value((-1.6)), Value((y_30679 - 0.16)), Value(1.9), Value(0.34), ({ const Value t55955[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_30674, undefined, t55955, uint32_t(1)); }), Value(true)}; invoke(t55953, NM(113), SITE(34985), t55954, uint32_t(6)); }); });
(void)({ const Value t55956 = P15_30672; ({ const Value t55957[] = {listed({listed({listed({Value(0.2), Value(y_30679)}), listed({Value(tip2_30678), Value(y_30679)})})}), ({ const Value t55958[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_30674, undefined, t55958, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_30673))))}; invoke(t55956, NM(276), SITE(34986), t55957, uint32_t(3)); }); });
(void)({ const double t55959 = 1.0; set(c2_30675, NM(183), Value(t55959), SITE(34987)); t55959; });
{ double e_30681 = 0.0;
for (; (e_30681 < 5.0); (e_30681 = (e_30681 + 1.0))) {
{
double a2_30682 = Jmod(({ double t55961 = (e_30681 / 5.0); (t55961 + (num(time_30676) * 2.0)); }), 1.0);
(void)({ const Value t55962 = P15_30672; ({ const Value t55963[] = {listed({listed({listed({Value((0.3 + (a2_30682 * (tip2_30678 - 0.3)))), Value((y_30679 - 0.1))}), listed({Value((0.4 + (a2_30682 * (tip2_30678 - 0.3)))), Value((y_30679 + 0.1))})})}), ({ const Value t55964[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_30674, undefined, t55964, uint32_t(1)); }), Value(1.0)}; invoke(t55962, NM(276), SITE(34988), t55963, uint32_t(3)); }); });
}
} }
(void)({ const Value t55965[] = {K2_30666, P15_30672, Value((tip2_30678 + 0.3)), Value((y_30679 - 0.6)), Value(1.5), m3_30673, i_30670, Value(6.0)}; call(G.dusty_3248, undefined, t55965, uint32_t(8)); });
(void)f3455(K2_30666, P15_30672, tip2_30678, y_30679, m3_30673, i_30670, 9.0);
(void)({ double t55969 = (num(X_30669) - 5.4); f3384(K2_30666, Value(t55969), Value((z_30671 - 0.1)), ({ Obj* t55966 = object(4); copyInto(t55966, ({ const Value t55967 = get(G.LOOKS2_3244, NM(1724), SITE(34989)); ({ const Value t55968[] = {Value(((num(i_30670) * 13.0) + 5.0))}; invoke(t55967, NM(122), SITE(34990), t55968, uint32_t(1)); }); })); t55966->put(NM(144), TX(1289)); t55966->put(NM(145), Value(1.0)); t55966->put(NM(50), Value(double(i32(num(i_30670)) & i32(31.0)))); Value{t55966}; }), MISSING); });
return undefined;
}
Value w3456(const Call& c) { (void)c;  return Value(f3456(c[0], c[1], c[2], c[3], c[4])); }
// function 99030
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31262 = c.fn->held_()[0]; Box* X_31270 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_31269 = c.fn->held_()[2];   
return ({ const Value t57478[] = {K2_31262, X_31270->v, Value(37.3), made(SHAPE(566), {({ const Value t57480 = ({ Value t57479 = made(SHAPE(567), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t57479, get(Q6_31269, NM(57), SITE(35933))); }); truthy(t57480) ? t57480 : G.WARM20_3156; })})}; call(G.lampPost_3242, undefined, t57478, uint32_t(4)); });
}
// roof 99893
Value f3585(Value K2_31687, Value q2_31688, double a2_31689, double b_31690) { Globals& G = *now_; 
const Value t58243 = K2_31687; needObject(t58243); Value c2_31691 = get(t58243, NM(160), SITE(36409)); Value f3_31692 = get(t58243, NM(202), SITE(36410)); Value dz_31693 = get(t58243, NM(314), SITE(36411)); Value PX_31694 = get(t58243, NM(323), SITE(36412)); Value PY_31695 = get(t58243, NM(324), SITE(36413)); double m3_31696 = (num(f3_31692) / num(add(G.Z0_3279, dz_31693)));
{ Box* i_31701 = box(Value(std::floor((a2_31689 / G.P12_3287))));
for (bool t58244 = false;; t58244 = true) { if (t58244) { i_31701 = box(i_31701->v); (i_31701->v = Value((num(i_31701->v) + 1.0)));
 } if (!({ Value t58245 = i_31701->v; less(t58245, Value(std::ceil((b_31690 / G.P12_3287))), 2); })) break;
{
double X2_31702 = ({ Value t58246 = add(i_31701->v, Value(0.5)); (num(t58246) * G.P12_3287); });
if ((((X2_31702 - 6.0) < (num(get(q2_31688, NM(126), SITE(36414))) - 1.0)) || less(Value((X2_31702 + 6.0)), add(get(q2_31688, NM(127), SITE(36415)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t58247[] = {K2_31687, glue({TX(2326), Value(Jmod((Jmod(num(i_31701->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t58248[] = {Value(X2_31702), G.Z0_3279}; call(PX_31694, undefined, t58248, uint32_t(2)); }), ({ const Value t58249[] = {Value((num(({ Value t58250 = f3586(Value(X2_31702), K2_31687); add(t58250, Value(G.H3_3281)); })) - 0.04)), G.Z0_3279}; call(PY_31695, undefined, t58249, uint32_t(2)); }), Value(m3_31696), Value(function(w3587, "", 1, {Value(reinterpret_cast<uint64_t>(i_31701), 0)}, 2))}; call(G.lay_7423, undefined, t58247, uint32_t(9)); });
}
} }
Value X_31698 = ({ Value t58253 = add(get(q2_31688, NM(126), SITE(36416)), Value(52.0)); add(t58253, Value((30.0 * num(({ const Value t58251[] = {({ const Value t58252[] = {q2_31688}; call(G.sum2_3303, undefined, t58252, uint32_t(1)); }), Value(4.0)}; call(G.hash_264, undefined, t58251, uint32_t(2)); }))))); }); Value x_31699 = ({ const Value t58254[] = {X_31698, G.Z0_3279}; call(PX_31694, undefined, t58254, uint32_t(2)); });
if (((less(({ const Value t58255[] = {({ const Value t58256[] = {q2_31688}; call(G.sum2_3303, undefined, t58256, uint32_t(1)); }), Value(5.0)}; call(G.hash_264, undefined, t58255, uint32_t(2)); }), Value(0.7), 0) && less(x_31699, Value((num(get(get(K2_31687, NM(113), SITE(36417)), NM(7), SITE(36418))) - 30.0)), 1)) && less(x_31699, add(get(K2_31687, NM(327), SITE(36419)), Value(30.0)), 0))) {
{
(void)({ Value t58262 = ({ const Value t58257[] = {add(({ Value t58258 = f3586(X_31698, K2_31687); add(t58258, Value(G.H3_3281)); }), Value(1.48)), G.Z0_3279}; call(PY_31695, undefined, t58257, uint32_t(2)); }); f3634(K2_31687, x_31699, t58262, m3_31696, made(SHAPE(577), {({ const Value t58259 = K2_31687; ({ const Value t58260[] = {G.BLACK18_3284, Value(0.6)}; invoke(t58259, NM(263), SITE(36420), t58260, uint32_t(2)); }); }), add(({ const Value t58261[] = {q2_31688}; call(G.sum2_3303, undefined, t58261, uint32_t(1)); }), Value(3.0)), TX(1139), Value(1.0)})); });
double t_31704 = Jmod((num(get(K2_31687, NM(154), SITE(36421))) * 1.7), 5.0);
if ((t_31704 < 1.6)) {
{
double s2_31705 = (0.4 + (0.6 * num(({ const Value t58263[] = {Value(std::floor((num(get(K2_31687, NM(154), SITE(36422))) * 24.0))), Value(3.0)}; call(G.hash_264, undefined, t58263, uint32_t(2)); }))));
(void)({ const Value t58264[] = {K2_31687, add(x_31699, Value((0.5 * m3_31696))), ({ const Value t58265[] = {add(({ Value t58266 = f3586(X_31698, K2_31687); add(t58266, Value(G.H3_3281)); }), Value(1.8)), G.Z0_3279}; call(PY_31695, undefined, t58265, uint32_t(2)); }), Value((1.6 * m3_31696)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_31705))}; call(G.glow3_2708, undefined, t58264, uint32_t(6)); });
}
}
}
}
return undefined;
}
// r 103449
Value f3737(Value e_32868, Value sd_32816, Value z_32835, Box* i_32839) { Globals& G = *now_; 
return ({ const Value t60695[] = {sd_32816, add(add(Value(4300.0), z_32835), e_32868), i_32839->v}; call(G.hash_264, undefined, t60695, uint32_t(3)); });
}
Value w3737(const Call& c) { (void)c; const Value sd_32816 = c.fn->held_()[0]; const Value z_32835 = c.fn->held_()[1]; Box* i_32839 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3737(c[0], sd_32816, z_32835, i_32839)); }
// shopfront2 103673
Value f3757(Value K2_33038, Value P15_33039, Value a2_33040, double w_33041, double h4_33042, Value s2_33043, Value X_33044, Value o_33045) { Globals& G = *now_; if (missing(o_33045)) o_33045 = Value(object()); 
const Value t61109 = K2_33038; needObject(t61109); Value L5_33046 = get(t61109, NM(192), SITE(38163)); Value k_33047 = ({ const Value t61111 = get(o_33045, NM(164), SITE(38164)); !t61111.none() ? t61111 : ({ const Value t61110[] = {s2_33043, Value(1.0)}; call(G.hash_264, undefined, t61110, uint32_t(2)); }); }); Value f3_33048 = ({ const Value t61112[] = {K2_33038}; call(G.near6_2704, undefined, t61112, uint32_t(1)); }); bool big4_33049 = less(get(P15_33039, NM(265), SITE(38165)), Value(5.0), 1); Value t_33050 = ({ const Value t61113[] = {K2_33038}; call(G.hourOf_3425, undefined, t61113, uint32_t(1)); }); bool open11_33051 = ((less(t_33050, Value((7.0 + (3.0 * num(({ const Value t61114[] = {s2_33043, Value(2.0)}; call(G.hash_264, undefined, t61114, uint32_t(2)); }))))), 1) && less(t_33050, Value((22.5 + (2.0 * num(({ const Value t61115[] = {s2_33043, Value(3.0)}; call(G.hash_264, undefined, t61115, uint32_t(2)); }))))), 0)) || less(t_33050, Value((1.4 * num(({ const Value t61116[] = {s2_33043, Value(4.0)}; call(G.hash_264, undefined, t61116, uint32_t(2)); })))), 0)); Value warm16_33052 = ({ const Value t61117 = K2_33038; ({ const Value t61118[] = {({ const Value t61119 = K2_33038; ({ const Value t61120[] = {({ const Value t61121 = L5_33046; ({ const Value t61122[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t61121, NM(297), SITE(38166), t61122, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33051 ? ((0.86 * num(({ const Value t61123[] = {K2_33038}; call(G.eve3_3436, undefined, t61123, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t61119, NM(264), SITE(38167), t61120, uint32_t(3)); }); })}; invoke(t61117, NM(263), SITE(38168), t61118, uint32_t(1)); }); }); Value cool_33053 = ({ const Value t61124 = K2_33038; ({ const Value t61125[] = {({ const Value t61126 = K2_33038; ({ const Value t61127[] = {({ const Value t61128 = L5_33046; ({ const Value t61129[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t61128, NM(297), SITE(38169), t61129, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33051 ? ((0.9 * num(({ const Value t61130[] = {K2_33038}; call(G.eve3_3436, undefined, t61130, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t61126, NM(264), SITE(38170), t61127, uint32_t(3)); }); })}; invoke(t61124, NM(263), SITE(38171), t61125, uint32_t(1)); }); }); Value q2_33054 = ({ Value t61132 = G.BAND_3423; element(t61132, double(i32((num(({ const Value t61131[] = {s2_33043, Value(5.0)}; call(G.hash_264, undefined, t61131, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33051 && less(({ const Value t61133[] = {K2_33038}; call(G.eve3_3436, undefined, t61133, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t61134[] = {K2_33038, add(add(X_33044, a2_33040), Value((w_33041 / 2.0))), ({ Value t61135 = G.SHOPLIGHT_3512; element(t61135, (less(k_33047, Value(0.26), 0) ? 0.0 : (less(k_33047, Value(0.46), 0) ? 1.0 : (less(k_33047, Value(0.6), 0) ? 2.0 : (less(k_33047, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3528, undefined, t61134, uint32_t(4)); });
}
if (!open11_33051) {
{
(void)({ const Value t61136 = P15_33039; ({ const Value t61137[] = {a2_33040, Value(0.0), Value(w_33041), Value((h4_33042 - 0.7)), ({ const Value t61138[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33048, undefined, t61138, uint32_t(1)); })}; invoke(t61136, NM(113), SITE(38172), t61137, uint32_t(5)); }); });
if (big4_33049) {
(void)({ const Value t61139 = P15_33039; ({ const Value t61140[] = {({ const Value t61141 = global(NM(175), SITE(38173)); ({ const Value t61142[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3758, "", 2, {a2_33040, Value(w_33041)}, 2))}; invoke(t61141, NM(131), SITE(38174), t61142, uint32_t(2)); }); }), ({ const Value t61143[] = {K2_33038, Value(0.18)}; call(G.shade8_3444, undefined, t61143, uint32_t(2)); }), Value(0.6)}; invoke(t61139, NM(276), SITE(38175), t61140, uint32_t(3)); }); });
}
(void)({ const Value t61144[] = {K2_33038, P15_33039, a2_33040, Value((h4_33042 - 0.75)), Value(w_33041), Value(0.75), ({ const Value t61145[] = {get(G.WORD_3433, NM(1034), SITE(38176)), s2_33043}; call(G.turnOf_3488, undefined, t61145, uint32_t(2)); }), q2_33054, made(SHAPE(600), {Value(0.1)})}; call(G.plate4_3442, undefined, t61144, uint32_t(9)); });
return undefined;
}
}
if (less(k_33047, Value(0.3), 0)) {
{
(void)({ const Value t61146 = P15_33039; ({ const Value t61147[] = {a2_33040, Value(0.0), Value(w_33041), Value(h4_33042), ({ const Value t61148[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33048, undefined, t61148, uint32_t(1)); })}; invoke(t61146, NM(113), SITE(38177), t61147, uint32_t(5)); }); });
(void)({ const Value t61149 = P15_33039; ({ const Value t61150[] = {add(a2_33040, Value(0.3)), Value(0.9), Value((w_33041 * 0.5)), Value(1.35), warm16_33052}; invoke(t61149, NM(113), SITE(38178), t61150, uint32_t(5)); }); });
(void)({ const Value t61151 = P15_33039; ({ const Value t61152[] = {add(a2_33040, Value((w_33041 * 0.6))), Value(0.0), Value((w_33041 * 0.32)), Value(2.15), warm16_33052}; invoke(t61151, NM(113), SITE(38179), t61152, uint32_t(5)); }); });
if (big4_33049) {
(void)({ const Value t61153 = P15_33039; ({ const Value t61154[] = {({ Arr* t61155 = array(1); spread(t61155, ({ const Value t61156 = global(NM(175), SITE(38180)); ({ const Value t61157[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3759, "", 2, {a2_33040, Value(w_33041)}, 2))}; invoke(t61156, NM(131), SITE(38181), t61157, uint32_t(2)); }); })); Value{t61155}; }), ({ const Value t61158[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33048, undefined, t61158, uint32_t(1)); }), Value(0.8)}; invoke(t61153, NM(276), SITE(38182), t61154, uint32_t(3)); }); });
}
(void)({ const Value t61159[] = {K2_33038, P15_33039, add(a2_33040, Value((w_33041 * 0.55))), Value(2.35), Value((w_33041 * 0.42)), Value(0.78), ({ Value t61160 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t61160, (truthy(double(i32(num(s2_33043)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t61161[] = {listed({TX(2349), TX(2350), TX(2351), TX(2352), TX(2353), TX(2352)}), s2_33043}; call(G.turnOf_3488, undefined, t61161, uint32_t(2)); })}; call(G.noren_3450, undefined, t61159, uint32_t(8)); });
(void)({ const Value t61162[] = {K2_33038, P15_33039, Value(function(w3760, "", 2, {a2_33040, Value(h4_33042), Value(w_33041), s2_33043}, 2))}; call(G.alive_2077, undefined, t61162, uint32_t(3)); });
(void)({ const Value t61163[] = {K2_33038, P15_33039, Value(function(w3761, "", 2, {a2_33040, Value(w_33041), s2_33043}, 2))}; call(G.alive_2077, undefined, t61163, uint32_t(3)); });
if (less(({ const Value t61164[] = {s2_33043, Value(10.0)}; call(G.hash_264, undefined, t61164, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t61165 = P15_33039; ({ const Value t61166[] = {add(a2_33040, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t61167[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33048, undefined, t61167, uint32_t(1)); })}; invoke(t61165, NM(113), SITE(38183), t61166, uint32_t(5)); }); });
}
}
} else {
if (less(k_33047, Value(0.46), 0)) {
{
(void)({ const Value t61168 = P15_33039; ({ const Value t61169[] = {a2_33040, Value(0.0), Value(w_33041), Value(h4_33042), cool_33053}; invoke(t61168, NM(113), SITE(38184), t61169, uint32_t(5)); }); });
{ double e_33063 = 0.0;
for (; (e_33063 < (w_33041 / 0.62)); (e_33063 = (e_33063 + 1.0))) {
{ double j_33064 = 0.0;
for (; (j_33064 < 3.0); (j_33064 = (j_33064 + 1.0))) {
(void)({ const Value t61172 = P15_33039; ({ const Value t61173[] = {({ Value t61174 = add(a2_33040, Value(0.1)); add(t61174, Value((e_33063 * 0.62))); }), Value((0.1 + (j_33064 * 0.58))), Value(0.5), Value(0.46), ({ const Value t61175[] = {({ Value t61177 = G.BAND_3423; element(t61177, double(i32((num(({ const Value t61176[] = {s2_33043, Value(e_33063), Value((j_33064 + 20.0))}; call(G.hash_264, undefined, t61176, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33048, undefined, t61175, uint32_t(1)); }), Value(false)}; invoke(t61172, NM(113), SITE(38185), t61173, uint32_t(6)); }); });
} }
} }
(void)({ const Value t61178[] = {K2_33038, P15_33039, a2_33040, Value((h4_33042 - 0.95)), Value(w_33041), Value(0.95), ({ const Value t61179[] = {listed({TX(2354), TX(2355), TX(2356), TX(2357), TX(2348), TX(2358)}), s2_33043}; call(G.turnOf_3488, undefined, t61179, uint32_t(2)); }), (less(({ const Value t61180[] = {s2_33043, Value(8.0)}; call(G.hash_264, undefined, t61180, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33054), made(SHAPE(601), {Value(1.0), (less(({ const Value t61181[] = {s2_33043, Value(8.0)}; call(G.hash_264, undefined, t61181, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate4_3442, undefined, t61178, uint32_t(9)); });
}
} else {
if (less(k_33047, Value(0.53), 0)) {
{
(void)({ const Value t61182 = P15_33039; ({ const Value t61183[] = {a2_33040, Value(0.0), Value(w_33041), Value(h4_33042), ({ const Value t61184 = K2_33038; ({ const Value t61185[] = {({ const Value t61186 = K2_33038; ({ const Value t61187[] = {({ const Value t61188 = L5_33046; ({ const Value t61189[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t61188, NM(297), SITE(38186), t61189, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t61190[] = {K2_33038}; call(G.eve3_3436, undefined, t61190, uint32_t(1)); }))))}; invoke(t61186, NM(264), SITE(38187), t61187, uint32_t(3)); }); })}; invoke(t61184, NM(263), SITE(38188), t61185, uint32_t(1)); }); })}; invoke(t61182, NM(113), SITE(38189), t61183, uint32_t(5)); }); });
{ double e_33065 = 0.0;
for (; (e_33065 < 4.0); (e_33065 = (e_33065 + 1.0))) {
{
(void)({ const Value t61192 = P15_33039; ({ const Value t61193[] = {({ Value t61194 = add(a2_33040, Value(0.3)); add(t61194, Value(((e_33065 * (w_33041 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33041 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t61195 = K2_33038; ({ const Value t61196[] = {({ const Value t61197 = K2_33038; ({ const Value t61198[] = {({ const Value t61199 = L5_33046; ({ const Value t61200[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t61199, NM(297), SITE(38190), t61200, uint32_t(1)); }); }), ({ const Value t61201[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t61202[] = {s2_33043, Value(e_33065), Value(3.0)}; call(G.hash_264, undefined, t61202, uint32_t(3)); })}; call(G.pickOf3_3491, undefined, t61201, uint32_t(2)); }), Value(((0.85 * num(({ const Value t61203[] = {K2_33038}; call(G.eve3_3436, undefined, t61203, uint32_t(1)); }))) + 0.1))}; invoke(t61197, NM(264), SITE(38191), t61198, uint32_t(3)); }); })}; invoke(t61195, NM(263), SITE(38192), t61196, uint32_t(1)); }); })}; invoke(t61192, NM(113), SITE(38193), t61193, uint32_t(5)); }); });
}
} }
(void)({ const Value t61204[] = {K2_33038, P15_33039, a2_33040, Value((h4_33042 - 1.0)), Value(w_33041), Value(1.0), ({ const Value t61205[] = {listed({TX(2359), TX(2360), TX(2361), TX(2362)}), ({ const Value t61206[] = {s2_33043, Value(7.0)}; call(G.hash_264, undefined, t61206, uint32_t(2)); })}; call(G.pickOf3_3491, undefined, t61205, uint32_t(2)); }), ({ const Value t61207[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t61208[] = {s2_33043, Value(8.0)}; call(G.hash_264, undefined, t61208, uint32_t(2)); })}; call(G.pickOf3_3491, undefined, t61207, uint32_t(2)); }), made(SHAPE(601), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate4_3442, undefined, t61204, uint32_t(9)); });
(void)({ const Value t61209[] = {K2_33038, P15_33039, ({ const Value t61212 = ({ const Value t61210 = global(NM(175), SITE(38194)); ({ const Value t61211[] = {made(SHAPE(12), {Value(Jmax(3.0, double(i32((w_33041 * 1.4)) | i32(0.0))))}), Value(function(w3762, "", 3, {a2_33040, Value(h4_33042)}, 2))}; invoke(t61210, NM(131), SITE(38195), t61211, uint32_t(2)); }); }); ({ const Value t61213[] = {Value(function(w3763, "", 2, {K2_33038}, 2))}; invoke(t61212, NM(53), SITE(38196), t61213, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2763, undefined, t61209, uint32_t(6)); });
}
} else {
if (less(k_33047, Value(0.8), 0)) {
{
(void)({ const Value t61214 = P15_33039; ({ const Value t61215[] = {a2_33040, Value(0.0), Value(w_33041), Value(h4_33042), ({ const Value t61216[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33048, undefined, t61216, uint32_t(1)); })}; invoke(t61214, NM(113), SITE(38197), t61215, uint32_t(5)); }); });
(void)({ const Value t61217 = P15_33039; ({ const Value t61218[] = {add(a2_33040, Value(0.3)), Value(0.25), Value((w_33041 - 0.6)), Value((h4_33042 - 1.3)), warm16_33052}; invoke(t61217, NM(113), SITE(38198), t61218, uint32_t(5)); }); });
if (big4_33049) {
{
(void)({ const Value t61219 = P15_33039; ({ const Value t61220[] = {listed({listed({listed({add(a2_33040, Value((w_33041 * 0.5))), Value(0.25)}), listed({add(a2_33040, Value((w_33041 * 0.5))), Value((h4_33042 - 1.05))})})}), ({ const Value t61221[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33048, undefined, t61221, uint32_t(1)); }), Value(1.0)}; invoke(t61219, NM(276), SITE(38199), t61220, uint32_t(3)); }); });
Value what_33071 = ({ const Value t61222[] = {listed({TX(2363), TX(2364), TX(2365), TX(2366), TX(2367), TX(2368)}), s2_33043}; call(G.turnOf_3488, undefined, t61222, uint32_t(2)); }); Value wood5_33072 = ({ const Value t61223[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33048, undefined, t61223, uint32_t(1)); });
if (equal(what_33071, TX(2364))) {
{ double e_33073 = 0.0;
for (; (e_33073 < 3.0); (e_33073 = (e_33073 + 1.0))) {
{
Value x_33074 = add(a2_33040, Value((w_33041 * (0.2 + (0.24 * e_33073)))));
(void)({ const Value t61225 = P15_33039; ({ const Value t61226[] = {x_33074, Value(1.62), Value(0.13), ({ const Value t61227[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33048, undefined, t61227, uint32_t(1)); }), Value(false)}; invoke(t61225, NM(262), SITE(38200), t61226, uint32_t(5)); }); });
(void)({ const Value t61228 = P15_33039; ({ const Value t61229[] = {listed({listed({Value((num(x_33074) - 0.24)), Value(1.44)}), listed({add(x_33074, Value(0.24)), Value(1.44)}), listed({add(x_33074, Value(0.17)), Value(0.6)}), listed({Value((num(x_33074) - 0.17)), Value(0.6)})}), ({ const Value t61230[] = {({ Value t61232 = G.BAND_3423; element(t61232, double(i32((num(({ const Value t61231[] = {s2_33043, Value(e_33073), Value(9.0)}; call(G.hash_264, undefined, t61231, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33048, undefined, t61230, uint32_t(1)); }), Value(false)}; invoke(t61228, NM(275), SITE(38201), t61229, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33071, TX(2365)) || equal(what_33071, TX(2367)))) {
{ double e_33075 = 0.0;
for (; (e_33075 < 3.0); (e_33075 = (e_33075 + 1.0))) {
{
Value x_33076 = add(a2_33040, Value((w_33041 * (0.2 + (0.27 * e_33075)))));
(void)({ const Value t61234 = P15_33039; ({ const Value t61235[] = {Value((num(x_33076) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33072, Value(false)}; invoke(t61234, NM(113), SITE(38202), t61235, uint32_t(6)); }); });
(void)({ const Value t61236 = P15_33039; ({ const Value t61237[] = {Value((num(x_33076) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33072, Value(false)}; invoke(t61236, NM(113), SITE(38203), t61237, uint32_t(6)); }); });
for (Walk t61238(listed({Value((-1.0)), Value(1.0)})); t61238.next();) { Value d_33077 = t61238.now();
if (less(({ const Value t61239[] = {s2_33043, Value(e_33075), add(Value(20.0), d_33077)}; call(G.hash_264, undefined, t61239, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t61240 = P15_33039; ({ const Value t61241[] = {add(x_33076, Value((num(d_33077) * 0.66))), Value(1.5), Value(0.12), ({ const Value t61242[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33048, undefined, t61242, uint32_t(1)); }), Value(false)}; invoke(t61240, NM(262), SITE(38204), t61241, uint32_t(5)); }); });
(void)({ const Value t61243 = P15_33039; ({ const Value t61244[] = {listed({listed({add(x_33076, Value((num(d_33077) * 0.5))), Value(1.36)}), listed({add(x_33076, Value((num(d_33077) * 0.84))), Value(1.36)}), listed({add(x_33076, Value((num(d_33077) * 0.88))), Value(0.7)}), listed({add(x_33076, Value((num(d_33077) * 0.46))), Value(0.7)})}), ({ const Value t61245[] = {({ const Value t61248 = ({ Value t61247 = G.BAND_3423; element(t61247, double(i32((num(({ const Value t61246[] = {s2_33043, Value(e_33075), add(Value(30.0), d_33077)}; call(G.hash_264, undefined, t61246, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t61249[] = {Value(function(w3764, "", 1, {}, 2))}; invoke(t61248, NM(16), SITE(38205), t61249, uint32_t(1)); }); })}; call(f3_33048, undefined, t61245, uint32_t(1)); }), Value(false)}; invoke(t61243, NM(275), SITE(38206), t61244, uint32_t(3)); }); });
}
}
}
(void)({ const Value t61250 = P15_33039; ({ const Value t61251[] = {Value((num(x_33076) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t61252[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33048, undefined, t61252, uint32_t(1)); }), Value(false)}; invoke(t61250, NM(113), SITE(38207), t61251, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33071, TX(2368))) {
{ double j_33079 = 0.0;
for (; (j_33079 < 3.0); (j_33079 = (j_33079 + 1.0))) {
{
(void)({ const Value t61254 = P15_33039; ({ const Value t61255[] = {add(a2_33040, Value(0.5)), Value((0.5 + (j_33079 * 0.55))), Value((w_33041 - 1.0)), Value(0.06), wood5_33072, Value(false)}; invoke(t61254, NM(113), SITE(38208), t61255, uint32_t(6)); }); });
{ double e_33080 = 0.0;
for (; (e_33080 < ((w_33041 - 1.2) / 0.3)); (e_33080 = (e_33080 + 1.0))) {
(void)({ const Value t61257 = P15_33039; ({ const Value t61258[] = {({ Value t61259 = add(a2_33040, Value(0.6)); add(t61259, Value((e_33080 * 0.3))); }), Value((0.56 + (j_33079 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t61260[] = {s2_33043, Value(e_33080), Value(j_33079)}; call(G.hash_264, undefined, t61260, uint32_t(3)); }))))), ({ const Value t61261[] = {({ Value t61263 = G.BAND_3423; element(t61263, double(i32((num(({ const Value t61262[] = {s2_33043, Value(e_33080), Value((j_33079 + 40.0))}; call(G.hash_264, undefined, t61262, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33048, undefined, t61261, uint32_t(1)); }), Value(false)}; invoke(t61257, NM(113), SITE(38209), t61258, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33071, TX(2366))) {
{ double e_33081 = 0.0;
for (; (e_33081 < 7.0); (e_33081 = (e_33081 + 1.0))) {
{
Value x_33082 = ({ Value t61265 = add(a2_33040, Value(0.8)); add(t61265, Value(((e_33081 * (w_33041 - 1.6)) / 6.0))); }); Value q3_33083 = ({ Value t61267 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t61267, double(i32((num(({ const Value t61266[] = {s2_33043, Value(e_33081), Value(44.0)}; call(G.hash_264, undefined, t61266, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t61268 = P15_33039; ({ const Value t61269[] = {Value((num(x_33082) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t61270[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33048, undefined, t61270, uint32_t(1)); }), Value(false)}; invoke(t61268, NM(113), SITE(38210), t61269, uint32_t(6)); }); });
(void)({ const Value t61271 = P15_33039; ({ const Value t61272[] = {listed({listed({Value((num(x_33082) - 0.15)), Value(0.7)}), listed({add(x_33082, Value(0.15)), Value(0.7)}), listed({add(x_33082, Value(0.28)), Value(1.15)}), listed({Value((num(x_33082) - 0.28)), Value(1.15)})}), ({ const Value t61273[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33048, undefined, t61273, uint32_t(1)); }), Value(false)}; invoke(t61271, NM(275), SITE(38211), t61272, uint32_t(3)); }); });
for (Walk t61274(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t61274.next();) { Value d_33084 = t61274.now();
(void)({ const Value t61275 = P15_33039; ({ const Value t61276[] = {add(x_33082, d_33084), Value((1.2 + (0.08 * num(({ const Value t61277[] = {s2_33043, Value(e_33081), Value(((num(d_33084) * 9.0) + 5.0))}; call(G.hash_264, undefined, t61277, uint32_t(3)); }))))), Value(0.1), ({ const Value t61278[] = {q3_33083}; call(f3_33048, undefined, t61278, uint32_t(1)); }), Value(false)}; invoke(t61275, NM(262), SITE(38212), t61276, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33085 = 0.0;
for (; (j_33085 < 2.0); (j_33085 = (j_33085 + 1.0))) {
{
(void)({ const Value t61280 = P15_33039; ({ const Value t61281[] = {add(a2_33040, Value(0.5)), Value((0.8 + (j_33085 * 0.6))), Value((w_33041 - 1.0)), Value(0.05), ({ const Value t61282[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33048, undefined, t61282, uint32_t(1)); }), Value(false)}; invoke(t61280, NM(113), SITE(38213), t61281, uint32_t(6)); }); });
{ double e_33086 = 0.0;
for (; (e_33086 < ((w_33041 - 1.4) / 0.62)); (e_33086 = (e_33086 + 1.0))) {
{
(void)({ const Value t61284 = P15_33039; ({ const Value t61285[] = {({ Value t61286 = add(a2_33040, Value(0.7)); add(t61286, Value((e_33086 * 0.62))); }), Value((0.9 + (j_33085 * 0.6))), Value(0.15), Value(0.1), ({ const Value t61287[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33048, undefined, t61287, uint32_t(1)); }), Value(false)}; invoke(t61284, NM(113), SITE(38214), t61285, uint32_t(6)); }); });
(void)({ const Value t61288 = P15_33039; ({ const Value t61289[] = {({ Value t61290 = add(a2_33040, Value(0.9)); add(t61290, Value((e_33086 * 0.62))); }), Value((0.9 + (j_33085 * 0.6))), Value(0.15), Value(0.1), ({ const Value t61291[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33048, undefined, t61291, uint32_t(1)); }), Value(false)}; invoke(t61288, NM(113), SITE(38215), t61289, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t61292[] = {K2_33038, P15_33039, add(a2_33040, Value(0.2)), Value((h4_33042 - 0.92)), Value((w_33041 - 0.4)), Value(0.74), ({ const Value t61293[] = {listed({TX(2363), TX(2364), TX(2365), TX(2366), TX(2367), TX(2368)}), s2_33043}; call(G.turnOf_3488, undefined, t61293, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(602), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate4_3442, undefined, t61292, uint32_t(9)); });
}
} else {
{
(void)({ const Value t61294 = P15_33039; ({ const Value t61295[] = {a2_33040, Value(0.0), Value(w_33041), Value(h4_33042), ({ const Value t61296[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33048, undefined, t61296, uint32_t(1)); })}; invoke(t61294, NM(113), SITE(38216), t61295, uint32_t(5)); }); });
(void)({ const Value t61297 = P15_33039; ({ const Value t61298[] = {add(a2_33040, Value((w_33041 * 0.56))), Value(0.0), Value((w_33041 * 0.36)), Value(2.4), cool_33053}; invoke(t61297, NM(113), SITE(38217), t61298, uint32_t(5)); }); });
(void)({ const Value t61299 = P15_33039; ({ const Value t61300[] = {add(a2_33040, Value(0.2)), Value(0.7), Value((w_33041 * 0.3)), Value(1.9), ({ const Value t61301[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33048, undefined, t61301, uint32_t(1)); })}; invoke(t61299, NM(113), SITE(38218), t61300, uint32_t(5)); }); });
if (big4_33049) {
{ double e_33087 = 0.0;
for (; (e_33087 < 5.0); (e_33087 = (e_33087 + 1.0))) {
(void)({ const Value t61303 = P15_33039; ({ const Value t61304[] = {add(a2_33040, Value(0.28)), Value((0.84 + (e_33087 * 0.34))), Value(((w_33041 * 0.3) - 0.16)), Value(0.26), ({ const Value t61305[] = {K2_33038, ({ Value t61307 = G.BAND_3423; element(t61307, double(i32((num(({ const Value t61306[] = {s2_33043, Value(e_33087)}; call(G.hash_264, undefined, t61306, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3438, undefined, t61305, uint32_t(3)); }), Value(false)}; invoke(t61303, NM(113), SITE(38219), t61304, uint32_t(6)); }); });
} }
}
(void)f3765(K2_33038, P15_33039, add(a2_33040, Value((w_33041 * 0.36))), s2_33043, MISSING);
(void)({ const Value t61308[] = {K2_33038, P15_33039, a2_33040, Value((h4_33042 - 0.7)), Value(w_33041), Value(0.7), ({ const Value t61309[] = {get(G.WORD_3433, NM(1743), SITE(38220)), s2_33043}; call(G.turnOf_3488, undefined, t61309, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(602), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate4_3442, undefined, t61308, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// function 104753
Value w3878(const Call& c) { (void)c;     Value K3_33809 = c[0]; Value P15_33810 = c[1]; Value r_33811 = c[2]; Value i_33812 = c[3]; Value G21_33813 = c[4]; Value X_33814 = c[5]; 
double n3_33815 = std::fabs(num(i_33812));
if (less(({ const Value t63150[] = {Value(1.0)}; call(r_33811, undefined, t63150, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3879(K3_33809, P15_33810, (num(G21_33813) / 2.0), 10.0, Value(n3_33815));
}
} else {
if (less(({ const Value t63151[] = {Value(1.0)}; call(r_33811, undefined, t63151, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3870(K3_33809, P15_33810, 0.2, (num(G21_33813) * 0.48), (n3_33815 * 2.0), X_33814);
(void)({ double t63152 = (num(G21_33813) * 0.52); f3870(K3_33809, P15_33810, t63152, (num(G21_33813) * 0.46), ((n3_33815 * 2.0) + 1.0), X_33814); });
}
} else {
(void)f3872(K3_33809, P15_33810, 0.3, (num(G21_33813) - 0.8), n3_33815, X_33814);
}
}
return undefined;
}
// fieldAt 109741
Value f3990(Value sc_34746, Value X_34747, Value z_34748, Value side8_34749) { Globals& G = *now_; 
Value n3_34750 = ({ const Value t65536[] = {z_34748}; call(G.rowOf2_3695, undefined, t65536, uint32_t(1)); }); Value w_34751 = get(sc_34746, NM(4), SITE(40210)); Value RG_34752 = get(get(sc_34746, NM(79), SITE(40211)), NM(400), SITE(40212)); Value T6_34753 = ({ const Value t65537 = f3967(sc_34746, X_34747, z_34748, n3_34750, side8_34749); truthy(t65537) ? t65537 : f3986(sc_34746, X_34747, z_34748, side8_34749); });
if (truthy(T6_34753)) {
return T6_34753;
}
Value r_34754 = f3964(sc_34746, X_34747, n3_34750, side8_34749);
if (truthy(r_34754)) {
return made(SHAPE(641), {element(r_34754, 0.0), element(r_34754, 1.0), Value(1.0), element(r_34754, 2.0), element(r_34754, 3.0), ({ Value t65538 = add(Value(((Jround((num(element(r_34754, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_34750); add(t65538, Value((less(side8_34749, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3690, n3_34750), Value(1000.0), 3)) {
return null;
}
double W9_34755 = ((num(element(G.Z4_3690, n3_34750)) * 0.42) + 26.0); double off3_34756 = (W9_34755 * num(({ const Value t65539[] = {get(w_34751, NM(137), SITE(40213)), Value(949.0), n3_34750}; call(G.hash_264, undefined, t65539, uint32_t(3)); }))); double i_34757 = std::floor(((num(X_34747) - off3_34756) / W9_34755)); double k_34758 = (i_34757 + (less(side8_34749, Value(0.0), 1) ? G.OTHER_3691 : 0.0)); double X02_34759 = ((i_34757 * W9_34755) + off3_34756); const Value t65542 = listOf(({ const Value t65540 = w_34751; ({ const Value t65541[] = {Value(X02_34759)}; invoke(t65540, NM(444), SITE(40214), t65541, uint32_t(1)); }); })); Value ka_34760 = element(t65542, 0.0); Value kb_34761 = element(t65542, 1.0); Value t_34762 = element(t65542, 2.0); Value R5_34763 = element(RG_34752, (less(({ const Value t65543[] = {get(w_34751, NM(137), SITE(40215)), Value(951.0), Value(k_34758), n3_34750}; call(G.hash_264, undefined, t65543, uint32_t(4)); }), t_34762, 0) ? kb_34761 : ka_34760)); Value l_34764 = get(R5_34763, NM(1027), SITE(40216));
if ((!truthy(({ Value t65545; t65545 = ({ const Value t65546 = l_34764; if (t65546.none()) goto L65544; lengthOf(t65546, SITE(40217)); }); L65544: t65545; })) || ({ Value t65548 = ({ const Value t65547[] = {get(w_34751, NM(137), SITE(40218)), add(Value(950.0), n3_34750), Value(k_34758)}; call(G.hash_264, undefined, t65547, uint32_t(3)); }); less(t65548, get(R5_34763, NM(1522), SITE(40219)), 1); }))) {
return null;
}
if (({ double t65550 = (num(X_34747) - X02_34759); (t65550 > (W9_34755 * (less(({ const Value t65549[] = {get(w_34751, NM(137), SITE(40220)), Value(955.0), Value(k_34758), n3_34750}; call(G.hash_264, undefined, t65549, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_34765 = ({ const Value t65551 = sc_34746; ({ const Value t65552[] = {element(l_34764, double(i32(({ Value t65554 = ({ const Value t65553[] = {get(w_34751, NM(137), SITE(40221)), Value(952.0), Value(k_34758), n3_34750}; call(G.hash_264, undefined, t65553, uint32_t(4)); }); (num(t65554) * num(lengthOf(l_34764, SITE(40222)))); })) | i32(0.0)))}; invoke(t65551, NM(586), SITE(40223), t65552, uint32_t(1)); }); });
return (truthy(({ const Value t65562 = global(NM(175), SITE(40231)); ({ const Value t65563[] = {q2_34765}; invoke(t65562, NM(1574), SITE(40232), t65563, uint32_t(1)); }); })) ? made(SHAPE(642), {({ const Value t65555[] = {get(get(w_34751, NM(79), SITE(40224)), NM(50), SITE(40225)), ({ const Value t65556 = sc_34746; ({ const Value t65557[] = {q2_34765}; invoke(t65556, NM(376), SITE(40226), t65557, uint32_t(1)); }); }), ({ const Value t65558 = get(sc_34746, NM(359), SITE(40227)); !t65558.none() ? t65558 : Value(200.0); }), ({ const Value t65559[] = {get(w_34751, NM(137), SITE(40228)), Value(956.0), Value(k_34758), n3_34750}; call(G.hash_264, undefined, t65559, uint32_t(4)); }), ({ const Value t65560[] = {get(w_34751, NM(137), SITE(40229)), Value(957.0), Value(k_34758), n3_34750}; call(G.hash_264, undefined, t65560, uint32_t(4)); })}; call(G.mown_847, undefined, t65555, uint32_t(5)); }), Value(X02_34759), Value((X02_34759 + (W9_34755 * (less(({ const Value t65561[] = {get(w_34751, NM(137), SITE(40230)), Value(955.0), Value(k_34758), n3_34750}; call(G.hash_264, undefined, t65561, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_34758 + 50000.0) * 64.0)), n3_34750)}) : null);
}
// lump 109922
Value f4005(Value sc_34920, Value out10_34921, Value p_34922, Value side8_34923, Value o_34924, double X_34925, double z_34926, Value h4_34927, Value hx7_34928, Value hd_34929, double high4_34930, Value leaf4_34931, Value r_34932, double m3_34933) { Globals& G = *now_; 
double flat12_34934 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_34928), num(hd_34929)) / 0.7))); Value L5_34935 = get(out10_34921, NM(1768), SITE(40355)); Value C7_34936 = ({ const Value t65787 = sc_34920; ({ const Value t65788[] = {Value(X_34925), Value(z_34926), h4_34927, side8_34923}; invoke(t65787, NM(1769), SITE(40356), t65788, uint32_t(4)); }); }); bool sage2_34937 = (equal(leaf4_34931, TX(1974)) || equal(leaf4_34931, TX(1955))); double R5_34938 = (high4_34930 * (sage2_34937 ? (0.62 + (0.3 * num(({ const Value t65789[] = {Value(10.0)}; call(r_34932, undefined, t65789, uint32_t(1)); })))) : (truthy(leaf4_34931) ? (0.74 + (0.34 * num(({ const Value t65790[] = {Value(10.0)}; call(r_34932, undefined, t65790, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t65791[] = {Value(10.0)}; call(r_34932, undefined, t65791, uint32_t(1)); }))))))); Value lit8_34939 = ({ const Value t65792[] = {side8_34923, hd_34929, hx7_34928, get(C7_34936, NM(520), SITE(40357))}; call(G.light3_3744, undefined, t65792, uint32_t(4)); }); double a0_34940 = (6.28 * num(({ const Value t65793[] = {Value(11.0)}; call(r_34932, undefined, t65793, uint32_t(1)); }))); double top3_34941 = (less(get(sc_34920, NM(358), SITE(40358)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_34942 = ({ const Value t65795 = leaf4_34931; !truthy(t65795) ? t65795 : ({ Value t65794 = G.WET2_3709; element(t65794, get(get(get(sc_34920, NM(4), SITE(40359)), NM(79), SITE(40360)), NM(50), SITE(40361))); }); }); Value base11_34943 = (truthy(wet7_34942) ? ({ const Value t65798 = ({ const Value t65796 = sc_34920; ({ const Value t65797[] = {wet7_34942}; invoke(t65796, NM(586), SITE(40362), t65797, uint32_t(1)); }); }); ({ const Value t65799[] = {Value(function(w4006, "", 2, {sc_34920, Value(X_34925), Value(z_34926), side8_34923}, 2))}; invoke(t65798, NM(16), SITE(40363), t65799, uint32_t(1)); }); }) : (truthy(leaf4_34931) ? ({ const Value t65800 = Value(function(w4007, "", 1, {C7_34936}, 2)); ({ const Value t65801[] = {({ const Value t65809 = ({ const Value t65802 = sc_34920; ({ const Value t65803[] = {({ Value t65805; t65805 = ({ const Value t65806 = get(get(get(sc_34920, NM(4), SITE(40364)), NM(79), SITE(40365)), NM(1028), SITE(40366)); if (t65806.none()) goto L65804; element(t65806, leaf4_34931); }); L65804: t65805; })}; invoke(t65802, NM(586), SITE(40367), t65803, uint32_t(1)); }); }); truthy(t65809) ? t65809 : ({ const Value t65807 = sc_34920; ({ const Value t65808[] = {Value(X_34925), Value(z_34926), side8_34923}; invoke(t65807, NM(1523), SITE(40368), t65808, uint32_t(3)); }); }); })}; call(t65800, undefined, t65801, uint32_t(1)); }); }) : (truthy(get(sc_34920, NM(351), SITE(40370))) ? ({ const Value t65810 = get(C7_34936, NM(365), SITE(40369)); truthy(t65810) ? t65810 : G.STONE4_3711; }) : ({ const Value t65811[] = {({ const Value t65812[] = {sc_34920, C7_34936}; call(G.bedOf_3746, undefined, t65812, uint32_t(2)); })}; call(G.warm12_3745, undefined, t65811, uint32_t(1)); })))); double sunk_34944 = (((!truthy(leaf4_34931) && equal(get(get(get(sc_34920, NM(4), SITE(40371)), NM(79), SITE(40372)), NM(50), SITE(40373)), TX(35))) && !truthy(get(sc_34920, NM(351), SITE(40374)))) ? (0.34 * high4_34930) : 0.0); double k_34945 = (0.86 + (0.24 * num(({ const Value t65813[] = {Value(12.0)}; call(r_34932, undefined, t65813, uint32_t(1)); })))); Value V5_34946 = Value(array());
double mx_34947 = (truthy(m3_34933) ? ({ double t65817 = ({ Value t65816 = add(Value(1.1), ({ const Value t65814[] = {Value(33.0)}; call(r_34932, undefined, t65814, uint32_t(1)); })); (num(t65816) * std::cos((6.28 * num(({ const Value t65815[] = {Value(34.0)}; call(r_34932, undefined, t65815, uint32_t(1)); }))))); }); (t65817 * (truthy(leaf4_34931) ? 1.3 : 1.6)); }) : 0.0); double mn_34948 = (truthy(m3_34933) ? ({ double t65821 = ({ Value t65820 = add(Value(1.1), ({ const Value t65818[] = {Value(33.0)}; call(r_34932, undefined, t65818, uint32_t(1)); })); (num(t65820) * std::sin((6.28 * num(({ const Value t65819[] = {Value(34.0)}; call(r_34932, undefined, t65819, uint32_t(1)); }))))); }); (t65821 * (truthy(leaf4_34931) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t65822(listed({Value(0.0), Value(1.0)})); t65822.next();) { Value ring7_34969 = t65822.now();
{ double i_34970 = 0.0;
for (; (i_34970 < 5.0); (i_34970 = (i_34970 + 1.0))) {
{
double a2_34971 = (a0_34940 + ({ double t65825 = ({ double t65824 = i_34970; (t65824 + (num(ring7_34969) * 0.5)); }); (t65825 * G.TURN_3710); })); double q2_34972 = ({ double t65829 = (R5_34938 * (0.78 + (0.44 * num(({ const Value t65826[] = {Value(({ double t65827 = (13.0 + (num(ring7_34969) * 5.0)); (t65827 + i_34970); }))}; call(r_34932, undefined, t65826, uint32_t(1)); }))))); (t65829 * (truthy(ring7_34969) ? (truthy(leaf4_34931) ? (0.8 + (0.34 * num(({ const Value t65828[] = {Value((60.0 + i_34970))}; call(r_34932, undefined, t65828, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_34973 = (std::cos(a2_34971) * q2_34972); double dn_34974 = (std::sin(a2_34971) * q2_34972);
(void)({ const Value t65830 = V5_34946; ({ const Value t65831[] = {listed({f4009(dx_34973, dn_34974, (truthy(ring7_34969) ? ({ double t65834 = (high4_34930 * (sage2_34937 ? 0.62 : (truthy(leaf4_34931) ? 0.54 : 0.48))); (t65834 * (truthy(leaf4_34931) ? (0.66 + (0.6 * num(({ const Value t65832[] = {Value((23.0 + i_34970))}; call(r_34932, undefined, t65832, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t65833[] = {Value((23.0 + i_34970))}; call(r_34932, undefined, t65833, uint32_t(1)); })))))); }) : ((-0.18) * high4_34930)), mx_34947, mn_34948, p_34922, side8_34923, o_34924, h4_34927, out10_34921, hx7_34928, hd_34929, flat12_34934, sunk_34944), ({ double t65836 = (truthy(ring7_34969) ? 0.62 : 0.05); f4010(t65836, std::sin(a2_34971), ({ double t65835 = (num(ring7_34969) * 5.0); (t65835 + i_34970); }), k_34945, lit8_34939, leaf4_34931, r_34932, sc_34920, base11_34943, top3_34941); })})}; invoke(t65830, NM(2), SITE(40375), t65831, uint32_t(1)); }); });
}
} }
}
Value T6_34951 = listed({({ double t65839 = ((R5_34938 * 0.25) * (num(({ const Value t65837[] = {Value(28.0)}; call(r_34932, undefined, t65837, uint32_t(1)); })) - 0.5)); double t65840 = ((R5_34938 * 0.25) * (num(({ const Value t65838[] = {Value(29.0)}; call(r_34932, undefined, t65838, uint32_t(1)); })) - 0.5)); f4009(t65839, t65840, (high4_34930 * (sage2_34937 ? 1.02 : (truthy(leaf4_34931) ? 0.92 : 0.72))), mx_34947, mn_34948, p_34922, side8_34923, o_34924, h4_34927, out10_34921, hx7_34928, hd_34929, flat12_34934, sunk_34944); }), f4010(1.0, 0.0, 10.0, k_34945, lit8_34939, leaf4_34931, r_34932, sc_34920, base11_34943, top3_34941)}); Value w_34952 = listed({listed({Value(Jmod(X_34925, 4000.0)), Value(z_34926)}), listed({Value((Jmod(X_34925, 4000.0) + high4_34930)), Value(z_34926)}), listed({Value(Jmod(X_34925, 4000.0)), Value((z_34926 + high4_34930))})}); Value tri2_34953 = Value(function(w4011, "tri2", 0, {L5_34935, w_34952}, 2));
{ double i_34978 = 0.0;
for (; (i_34978 < 5.0); (i_34978 = (i_34978 + 1.0))) {
{
double n3_34979 = Jmod((i_34978 + 1.0), 5.0);
(void)({ const Value t65842[] = {element(V5_34946, i_34978), element(V5_34946, n3_34979), element(V5_34946, (5.0 + i_34978))}; call(tri2_34953, undefined, t65842, uint32_t(3)); });
(void)({ const Value t65843[] = {element(V5_34946, n3_34979), element(V5_34946, (5.0 + n3_34979)), element(V5_34946, (5.0 + i_34978))}; call(tri2_34953, undefined, t65843, uint32_t(3)); });
(void)({ const Value t65844[] = {element(V5_34946, (5.0 + i_34978)), element(V5_34946, (5.0 + n3_34979)), T6_34951}; call(tri2_34953, undefined, t65844, uint32_t(3)); });
}
} }
return undefined;
}
// r 110071
Value f4022(Value e_35162, Value sd_35131, Box* i_35144, Box* j_35140, Value side8_35142) { Globals& G = *now_; 
return ({ const Value t66219[] = {sd_35131, add(Value(1690.0), e_35162), ({ double t66220 = (num(i_35144->v) * 128.0); add(Value(t66220), j_35140->v); }), side8_35142}; call(G.hash_264, undefined, t66219, uint32_t(4)); });
}
Value w4022(const Call& c) { (void)c; const Value sd_35131 = c.fn->held_()[0]; Box* i_35144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_35140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_35142 = c.fn->held_()[3]; return Value(f4022(c[0], sd_35131, i_35144, j_35140, side8_35142)); }
// A3 110228
Value f4062(Value f3_35439, Value o_35440, double y_35441, Value R5_35395, Value H6_35404, Value out10_35399) { 
Value z_35442 = ({ const Value t66577[] = {f3_35439, o_35440, Value(0.0)}; call(R5_35395, undefined, t66577, uint32_t(3)); });
return listed({element(z_35442, 0.0), Value(((num(H6_35404) - num(get(out10_35399, NM(8), SITE(40808)))) + y_35441)), element(z_35442, 2.0)});
}
// function 110495
Value w4095(const Call& c) { (void)c;     Value e_35684 = c[0]; 
return get(get(e_35684, NM(1157), SITE(41214)), NM(657), SITE(41215));
}
// function 110645
Value w4151(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35828 = c.fn->held_()[0];  Value e_35835 = c[0]; 
return ({ const Value t67364[] = {sc_35828, get(e_35835, NM(1157), SITE(41528))}; call(G.R__3760, undefined, t67364, uint32_t(2)); });
}
// tone3 111052
double f4177(Value e_36025) { 
return (0.9 + (0.2 * Jmod((num(e_36025) * 0.618), 1.0)));
}
// canyon 112666
Value f4308(Value sc_37093, Value L5_37094, double S03_37095, Value len3_37096, Value line10_37097, Value at18_37098) { Globals& G = *now_; 
Value w_37099 = get(sc_37093, NM(4), SITE(42587));
if (truthy(({ const Value t69277 = ({ const Value t69269 = get(w_37099, NM(123), SITE(42588)); truthy(t69269) ? t69269 : Value(!equal(get(get(w_37099, NM(79), SITE(42589)), NM(50), SITE(42590)), TX(35))); }); truthy(t69277) ? t69277 : Value((({ Value t69274 = ({ const Value t69270[] = {w_37099, Value((S03_37095 - 1500.0))}; call(G.rimAt_3889, undefined, t69270, uint32_t(2)); }); Value t69275 = ({ const Value t69271[] = {w_37099, Value(S03_37095)}; call(G.rimAt_3889, undefined, t69271, uint32_t(2)); }); Value t69276 = ({ const Value t69272[] = {w_37099, Value((S03_37095 + (num(len3_37096) / 2.0)))}; call(G.rimAt_3889, undefined, t69272, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t69274), num(t69275)), num(t69276)), num(({ const Value t69273[] = {w_37099, add(add(Value(S03_37095), len3_37096), Value(1500.0))}; call(G.rimAt_3889, undefined, t69273, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_37100 = get(w_37099, NM(137), SITE(42591)); double N9_37101 = (less(len3_37096, Value(100.0), 1) ? Jround((num(len3_37096) / 80.0)) : 2.0); double STEP20_37102 = (num(len3_37096) / N9_37101); Value P15_37103 = Value(array());
{ double i_37104 = (-1.0);
for (; (i_37104 <= (N9_37101 + 1.0)); (i_37104 = (i_37104 + 1.0))) {
(void)({ const Value t69279 = P15_37103; ({ const Value t69280[] = {({ const Value t69281[] = {Value((S03_37095 + (i_37104 * STEP20_37102)))}; call(line10_37097, undefined, t69281, uint32_t(1)); })}; invoke(t69279, NM(2), SITE(42592), t69280, uint32_t(1)); }); });
} }
for (Walk t69282(listed({Value((-1.0)), Value(1.0)})); t69282.next();) { Value side8_37105 = t69282.now();
{

Value cols3_37107 = ({ const Value t69283 = P15_37103; ({ const Value t69284[] = {Value(function(w4310, "", 1, {side8_37105, sd_37100, sc_37093, at18_37098}, 2))}; invoke(t69283, NM(16), SITE(42593), t69284, uint32_t(1)); }); });
{ double i_37142 = 1.0;
for (; (i_37142 <= N9_37101); (i_37142 = (i_37142 + 1.0))) {
{
Value a2_37143 = element(cols3_37107, i_37142); Value b_37144 = element(cols3_37107, (i_37142 + 1.0));
if ((less(get(a2_37143, NM(614), SITE(42594)), Value(0.02), 0) && less(get(b_37144, NM(614), SITE(42595)), Value(0.02), 0))) {
continue;
}
{ Box* j_37145 = box(Value(0.0));
for (bool t69286 = false;; t69286 = true) { if (t69286) { j_37145 = box(j_37145->v); (j_37145->v = Value((num(j_37145->v) + 1.0)));
 } if (!({ Value t69287 = add(j_37145->v, Value(1.0)); less(t69287, lengthOf(G.BEDS_3885, SITE(42596)), 0); })) break;
{
Value q2_37147 = listed({listed({get(a2_37143, NM(204), SITE(42597)), Value(0.0)}), listed({get(b_37144, NM(204), SITE(42598)), Value(0.0)}), listed({get(b_37144, NM(204), SITE(42599)), Value(1.0)}), listed({get(a2_37143, NM(204), SITE(42600)), Value(0.0)}), listed({get(b_37144, NM(204), SITE(42601)), Value(1.0)}), listed({get(a2_37143, NM(204), SITE(42602)), Value(1.0)})});
for (Walk t69288((less(side8_37105, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t69288.next();) { Value n3_37153 = t69288.now();
{
const Value t69289 = listOf(element(q2_37147, n3_37153)); Value l_37154 = element(t69289, 0.0); Value last4_37155 = element(t69289, 1.0); Value c2_37156 = f4313(l_37154, last4_37155, j_37145);
(void)({ const Value t69290 = L5_37094; ({ Arr* t69291 = array(6); t69291->push(get(element(l_37154, add(j_37145->v, last4_37155)), NM(254), SITE(42603))); t69291->push(c2_37156); t69291->push(Value(0.0)); spread(t69291, get(element(l_37154, add(j_37145->v, last4_37155)), NM(4), SITE(42604))); t69291->push(c2_37156); t69291->push(Value(1.0)); const Value t69291r = invoke(t69290, NM(486), SITE(42605), t69291->a, uint32_t(t69291->n)); keep(t69291); t69291r; }); });
}
}
}
} }
}
} }
}
}
(void)f4315(sc_37093, L5_37094, S03_37095, len3_37096, line10_37097, at18_37098);
return undefined;
}
// h4 113063
Value f4345(Value o_37563, Value top3_37553, Value o0_37550) { 
return add(top3_37553, Value(((num(o_37563) - num(o0_37550)) * 0.055)));
}
// p 115287
Value f4424(double t_37945, Value y_37946, double x_37938, Value w_37933, Value z_37939) { 
return listed({Value((x_37938 + ((num(w_37933) / 2.0) * std::sin(t_37945)))), y_37946, Value((num(z_37939) - ((num(w_37933) / 2.0) * std::cos(t_37945))))});
}
// function 115383
Value w4447(const Call& c) { (void)c;     Value a2_38070 = c[0]; Value b_38071 = c[1]; 
return Value(({ Value t71142 = element(a2_38070, 0.0); (num(t71142) - num(element(b_38071, 0.0))); }));
}
// function 115409
Value w4451(const Call& c) { (void)c;     Value v_38094 = c[0]; 
return element(v_38094, 2.0);
}
// function 115527
Value w4485(const Call& c) { (void)c;     Value q2_38237 = c[0]; 
return Value(!truthy(get(q2_38237, NM(1292), SITE(44373))));
}
// up6 115918
Value f4532(Value s2_38564, Value lots_38535, Value drawn2_38527, Value ground7_38526, Value off3_38525, Value sg_38529, Value M7_38530, Value cols3_38531, Value sc_38521, Value out10_38523) { 
Value u_38565 = s2_38564;
while (truthy(get(u_38565, NM(1048), SITE(44704)))) {
(void)(u_38565 = get(u_38565, NM(1048), SITE(44705)));
}
return f4530(Value((num(({ Value t71828 = get(u_38565, NM(255), SITE(44706)); add(t71828, get(u_38565, NM(256), SITE(44707))); })) / 2.0)), lots_38535, drawn2_38527, ground7_38526, off3_38525, sg_38529, M7_38530, cols3_38531, sc_38521, out10_38523);
}
// function 117582
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39431 = c.fn->held_()[0];  Value v_39456 = c[0]; 
return ({ const Value t73626[] = {add(v_39456, Value((0.25 * num(({ const Value t73627 = get(get(get(A3_39431, NM(1157), SITE(45898)), NM(192), SITE(45899)), NM(224), SITE(45900)); truthy(t73627) ? t73627 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_260, undefined, t73626, uint32_t(3)); });
}
// function 117939
Value w4720(const Call& c) { (void)c;   const Value w_39760 = c.fn->held_()[0]; const Value name_39763 = c.fn->held_()[1];  Value p_39766 = c[0]; 
return ({ const Value t74069 = w_39760; ({ const Value t74070[] = {get(p_39766, NM(78), SITE(46212)), Value(function(w4721, "", 1, {name_39763}, 2))}; invoke(t74069, NM(329), SITE(46213), t74070, uint32_t(2)); }); });
}
// dim15 121362
Value f4814(Value c2_40307, double k_40308) { Globals& G = *now_; 
return ({ const Value t74710[] = {({ const Value t74712 = ({ const Value t74711[] = {c2_40307}; call(G.hex6_4186, undefined, t74711, uint32_t(1)); }); ({ const Value t74713[] = {Value(function(w4815, "", 1, {Value(k_40308)}, 2))}; invoke(t74712, NM(16), SITE(46594), t74713, uint32_t(1)); }); })}; call(G.css5_4185, undefined, t74710, uint32_t(1)); });
}
// tile2 121495
Value f4841(double q2_40457, double r_40458, Value f3_40459, Value lit8_40460, Value n3_40461, Value far8_40462, double xA_40422, double tw_40408, double sideY_40407, double th2_40409, Value c2_40411, Value E2_40389, Value body3_40390, Value cut3_40414, double kE_40410, double kA_40421, Box* more8_40393, Value ink2_40397, Value dusk5_40395, Value side8_40388, Value note2_40416, Value wheels2_40418, Value wheelsF_40419, Value pipes_40420) { Globals& G = *now_; 
double x_40463 = (truthy(far8_40462) ? xA_40422 : (q2_40457 * tw_40408)); double y_40464 = (truthy(far8_40462) ? 0.0 : (sideY_40407 + (r_40458 * th2_40409)));
(void)({ const Value t75735 = c2_40411; invoke(t75735, NM(35), SITE(47173), nullptr, uint32_t(0)); });
(void)({ const Value t75736 = c2_40411; ({ const Value t75737[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t75736, NM(577), SITE(47174), t75737, uint32_t(6)); }); });
(void)({ const Value t75738 = c2_40411; invoke(t75738, NM(180), SITE(47175), nullptr, uint32_t(0)); });
(void)({ const Value t75739 = c2_40411; ({ const Value t75740[] = {Value(x_40463), Value(y_40464), Value(tw_40408), Value((truthy(far8_40462) ? sideY_40407 : th2_40409))}; invoke(t75739, NM(245), SITE(47176), t75740, uint32_t(4)); }); });
(void)({ const Value t75741 = c2_40411; invoke(t75741, NM(317), SITE(47177), nullptr, uint32_t(0)); });
if ((!truthy(get(E2_40389, NM(582), SITE(47178))) && !truthy(get(E2_40389, NM(1903), SITE(47179))))) {
{
(void)({ const Value t75745 = ({ const Value t75742[] = {({ const Value t75743 = body3_40390; ({ const Value t75744[] = {Value(function(w4842, "", 1, {}, 2))}; invoke(t75743, NM(16), SITE(47180), t75744, uint32_t(1)); }); })}; call(G.css5_4185, undefined, t75742, uint32_t(1)); }); set(c2_40411, NM(27), t75745, SITE(47181)); t75745; });
if (!truthy(cut3_40414)) {
(void)({ const Value t75746 = c2_40411; ({ const Value t75747[] = {Value(x_40463), Value(y_40464), Value(tw_40408), Value(th2_40409)}; invoke(t75746, NM(46), SITE(47182), t75747, uint32_t(4)); }); });
} else {
{
(void)({ const Value t75748 = c2_40411; invoke(t75748, NM(180), SITE(47183), nullptr, uint32_t(0)); });
Value s2_40469 = get(E2_40389, NM(1901), SITE(47184)); Value l_40470 = ({ Arr* t75749 = array(2); t75749->push(listed({add(element(element(s2_40469, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_40469, 0.0), 1.0)) - 3.0))})); spread(t75749, ({ const Value t75750 = s2_40469; ({ const Value t75751[] = {Value(function(w4845, "", 2, {s2_40469}, 2))}; invoke(t75750, NM(16), SITE(47185), t75751, uint32_t(1)); }); })); Value{t75749}; });
(void)({ const Value t75752 = l_40470; ({ const Value t75753[] = {Value(function(w4846, "", 2, {c2_40411, Value(x_40463), Value(tw_40408), Value(kE_40410), Value(y_40464), Value(th2_40409)}, 2))}; invoke(t75752, NM(21), SITE(47186), t75753, uint32_t(1)); }); });
for (Walk t75754(({ const Value t75757 = ({ const Value t75756 = l_40470; invoke(t75756, NM(232), SITE(47187), nullptr, uint32_t(0)); }); invoke(t75757, NM(222), SITE(47188), nullptr, uint32_t(0)); })); t75754.next();) { const Value t75755 = listOf(t75754.now()); Value a2_40479 = element(t75755, 0.0); Value b_40480 = element(t75755, 1.0);
(void)({ const Value t75758 = c2_40411; ({ const Value t75759[] = {Value(f4843(Value((-num(a2_40479))), x_40463, tw_40408, kE_40410)), Value(f4844(b_40480, y_40464, th2_40409, kE_40410))}; invoke(t75758, NM(186), SITE(47189), t75759, uint32_t(2)); }); });
}
(void)({ const Value t75760 = c2_40411; invoke(t75760, NM(185), SITE(47190), nullptr, uint32_t(0)); });
(void)({ const Value t75761 = c2_40411; invoke(t75761, NM(182), SITE(47191), nullptr, uint32_t(0)); });
(void)({ const Value t75762 = c2_40411; invoke(t75762, NM(180), SITE(47192), nullptr, uint32_t(0)); });
(void)({ const Value t75763 = c2_40411; ({ const Value t75764[] = {Value(x_40463), Value(y_40464), Value(tw_40408), Value(th2_40409)}; invoke(t75763, NM(245), SITE(47193), t75764, uint32_t(4)); }); });
}
}
}
}
if (truthy(far8_40462)) {
(void)({ const Value t75765 = c2_40411; ({ const Value t75766[] = {Value(kA_40421), Value(0.0), Value(0.0), Value((-kA_40421)), Value((x_40463 + (tw_40408 / 2.0))), Value((sideY_40407 - 2.0))}; invoke(t75765, NM(577), SITE(47194), t75766, uint32_t(6)); }); });
} else {
(void)({ const Value t75767 = c2_40411; ({ const Value t75768[] = {Value(kE_40410), Value(0.0), Value(0.0), Value((-kE_40410)), Value((x_40463 + (tw_40408 / 2.0))), Value(((y_40464 + th2_40409) - 2.0))}; invoke(t75767, NM(577), SITE(47195), t75768, uint32_t(6)); }); });
}
Value P15_40465 = ({ const Value t75769[] = {c2_40411, ({ Obj* t75770 = object(7); copyInto(t75770, more8_40393->v); t75770->put(NM(6), body3_40390); t75770->put(NM(652), ink2_40397); t75770->put(NM(225), lit8_40460); t75770->put(NM(516), n3_40461); t75770->put(NM(1147), Value(1.0)); t75770->put(NM(703), Value((r_40458 == 0.0))); Value{t75770}; })}; construct(G.Pen3_4180, t75769, uint32_t(2)); });
if (truthy(dusk5_40395)) {
(void)({ Value t75773 = get(P15_40465, NM(143), SITE(47200)); ({ const Value t75772 = ({ const Value t75771[] = {get(dusk5_40395, NM(214), SITE(47196)), get(dusk5_40395, NM(804), SITE(47197)), Value((num(get(dusk5_40395, NM(54), SITE(47198))) * (truthy(r_40458) ? (-1.0) : 1.0))), Value((r_40458 == 1.0)), (truthy(get(side8_40388, NM(125), SITE(47199))) ? ({ 0.0; undefined; }) : Value(false))}; call(G.fromEnd_986, undefined, t75771, uint32_t(5)); }); set(t75773, NM(732), t75772, SITE(47201)); t75772; }); });
}
if (truthy(({ const double t75774 = kA_40421; !truthy(t75774) ? Value(t75774) : Value((r_40458 == 0.0)); }))) {
(void)({ Value t75776 = get(P15_40465, NM(143), SITE(47202)); ({ const Value t75775 = (truthy(far8_40462) ? TX(2594) : TX(1029)); set(t75776, NM(1915), t75775, SITE(47203)); t75775; }); });
}
if (equal(get(get(P15_40465, NM(143), SITE(47204)), NM(1915), SITE(47205)), TX(1029))) {
{
(void)({ const Value t75777 = c2_40411; invoke(t75777, NM(35), SITE(47206), nullptr, uint32_t(0)); });
(void)({ Value t75780 = get(P15_40465, NM(143), SITE(47208)); ({ const Value t75779 = listed({({ const Value t75778 = c2_40411; invoke(t75778, NM(246), SITE(47207), nullptr, uint32_t(0)); })}); set(t75780, NM(539), t75779, SITE(47209)); t75779; }); });
(void)({ const Value t75781 = c2_40411; ({ const Value t75782[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t75781, NM(577), SITE(47210), t75782, uint32_t(6)); }); });
(void)({ const Value t75783 = c2_40411; invoke(t75783, NM(180), SITE(47211), nullptr, uint32_t(0)); });
(void)({ const Value t75784 = c2_40411; ({ const Value t75785[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t75784, NM(245), SITE(47212), t75785, uint32_t(4)); }); });
(void)({ const Value t75786 = c2_40411; ({ const Value t75787[] = {element(get(get(P15_40465, NM(143), SITE(47213)), NM(539), SITE(47214)), 0.0)}; invoke(t75786, NM(577), SITE(47215), t75787, uint32_t(1)); }); });
(void)({ const Value t75788 = c2_40411; invoke(t75788, NM(317), SITE(47216), nullptr, uint32_t(0)); });
}
}
if (truthy(n3_40461)) {
{
Value o_40481 = ({ const Value t75789 = get(P15_40465, NM(754), SITE(47217)); ({ const Value t75790[] = {P15_40465}; invoke(t75789, NM(1916), SITE(47218), t75790, uint32_t(1)); }); }); Value l_40482 = (equal(n3_40461, note2_40416) ? wheels2_40418 : wheelsF_40419);
(void)({ const Value t75791 = Value(function(w4847, "", 0, {l_40482, o_40481}, 2)); set(P15_40465, NM(754), t75791, SITE(47219)); t75791; });
if (equal(n3_40461, note2_40416)) {
{
Value t_40484 = ({ const Value t75792 = get(P15_40465, NM(932), SITE(47220)); ({ const Value t75793[] = {P15_40465}; invoke(t75792, NM(1916), SITE(47221), t75793, uint32_t(1)); }); });
(void)({ const Value t75794 = Value(function(w4848, "", 3, {pipes_40420, t_40484}, 2)); set(P15_40465, NM(932), t75794, SITE(47222)); t75794; });
}
}
}
}
(void)({ const Value t75795 = f3_40459; ({ const Value t75796[] = {E2_40389, P15_40465}; invoke(t75795, NM(237), SITE(47223), t75796, uint32_t(2)); }); });
if (truthy(get(get(P15_40465, NM(143), SITE(47224)), NM(539), SITE(47225)))) {
{
(void)({ const Value t75797 = c2_40411; invoke(t75797, NM(40), SITE(47226), nullptr, uint32_t(0)); });
if (((r_40458 == 0.0) && !truthy(far8_40462))) {
(void)({ const bool t75798 = true; set(note2_40416, NM(305), Value(t75798), SITE(47227)); t75798; });
}
}
}
(void)({ const Value t75799 = c2_40411; invoke(t75799, NM(40), SITE(47228), nullptr, uint32_t(0)); });
return undefined;
}
// wideH 121597
double f4853(Value y_40502, double zH_40427, Value E2_40389, Value w_40402, Value len3_40404, Value Ol_40412) { Globals& G = *now_; 
Value z_40503 = add(Value(zH_40427), y_40502); Value t_40504 = f4852(z_40503, Ol_40412, len3_40404); Value s2_40505 = get(E2_40389, NM(1901), SITE(47234));
Value q2_40506 = Value(0.0);
{ double i_40507 = 1.0;
for (; ({ double t75821 = i_40507; less(Value(t75821), lengthOf(s2_40505, SITE(47235)), 0); }); (i_40507 = (i_40507 + 1.0))) {
if (({ double t75822 = (num(t_40504) - 3.0); less(Value(t75822), element(element(s2_40505, i_40507), 1.0), 2); })) {
{
(void)(q2_40506 = ({ const Value t75823[] = {element(element(s2_40505, (i_40507 - 1.0)), 0.0), element(element(s2_40505, i_40507), 0.0), ({ const Value t75824[] = {Value(({ double t75827 = ({ double t75825 = (num(t_40504) - 3.0); (t75825 - num(element(element(s2_40505, (i_40507 - 1.0)), 1.0))); }); (t75827 / Jmax(0.01, ({ Value t75826 = element(element(s2_40505, i_40507), 1.0); (num(t75826) - num(element(element(s2_40505, (i_40507 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_260, undefined, t75824, uint32_t(1)); })}; call(G.mix3_261, undefined, t75823, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t75830 = ({ const Value t75828 = q2_40506; truthy(t75828) ? t75828 : Value((num(w_40402) / 2.0)); }); (num(t75830) * num(({ const Value t75829[] = {get(E2_40389, NM(483), SITE(47236)), Value((num(z_40503) / num(len3_40404)))}; call(G.line4_4187, undefined, t75829, uint32_t(2)); }))); });
}
Value w4853(const Call& c) { (void)c; const double zH_40427 = num(c.fn->held_()[0]); const Value E2_40389 = c.fn->held_()[1]; const Value w_40402 = c.fn->held_()[2]; const Value len3_40404 = c.fn->held_()[3]; const Value Ol_40412 = c.fn->held_()[4]; return Value(f4853(c[0], zH_40427, E2_40389, w_40402, len3_40404, Ol_40412)); }
// U2 121724
Value f4871(Value p_40641, double xA_40422, double tw_40408, double kA_40421, double S37_40398, double sideY_40407, double TT_40400) { 
return listed({Value((((xA_40422 + (tw_40408 / 2.0)) + (num(element(p_40641, 0.0)) * kA_40421)) / S37_40398)), Value((((sideY_40407 - 2.0) - (num(element(p_40641, 1.0)) * kA_40421)) / TT_40400))});
}
// function 124966
Value w5057(const Call& c) { (void)c;     Value v_41611 = c[0]; 
return Value((num(v_41611) * 0.45));
}
// function 124966
Value w5060(const Call& c) { (void)c;     Value v_41614 = c[0]; 
return Value(((num(v_41614) * 0.22) + 6.0));
}
// edge7 146573
Value f5181(double e_42517, Value L5_42507, Value P15_42447) { 
return ({ const Value t79030 = L5_42507; ({ const Value t79031[] = {Value(function(w5182, "", 1, {P15_42447, Value(e_42517)}, 2))}; invoke(t79030, NM(16), SITE(49040), t79031, uint32_t(1)); }); });
}
// P15 150150
Value f5208(Value X_42782, Value Y_42783, Value cx_42771, Value k_42770, Value cy_42772) { 
return listed({add(cx_42771, Value((num(X_42782) * num(k_42770)))), Value((num(cy_42772) - (num(Y_42783) * num(k_42770))))});
}
// car3 158852
Value f5320(Value q2_43380) { Globals& G = *now_; 
return (truthy(({ const Value t80677 = get(q2_43380, NM(1099), SITE(50178)); !truthy(t80677) ? t80677 : Value(!truthy(get(q2_43380, NM(1023), SITE(50179)))); })) ? glue({TX(2926), ({ const Value t80676[] = {get(q2_43380, NM(1099), SITE(50177))}; call(G.esc2_5184, undefined, t80676, uint32_t(1)); }), TX(2927)}) : TX(2));
}
// planOf 163657
Value f5353(Value q2_43650, Value course2_43651, Value g_43652, Value b_43653, Value kg_43654, Value mu_43655, Value out10_43656) { Globals& G = *now_; if (missing(g_43652)) g_43652 = Value(1.0); if (missing(b_43653)) b_43653 = Value(0.92); if (missing(kg_43654)) kg_43654 = get(q2_43650, NM(1978), SITE(50514)); if (missing(mu_43655)) mu_43655 = Value(1.0); if (missing(out10_43656)) out10_43656 = ({ const Value t81113[] = {add(get(course2_43651, NM(146), SITE(50515)), Value(1.0))}; construct(global(NM(549), SITE(50516)), t81113, uint32_t(1)); }); 
Value n3_43657 = get(course2_43651, NM(146), SITE(50517)); Value h4_43658 = get(course2_43651, NM(441), SITE(50518));
{ double k_43659 = 0.0;
for (; less(Value(k_43659), n3_43657, 2); (k_43659 = (k_43659 + 1.0))) {
{
Value s2_43660 = ({ Value t81115 = get(course2_43651, NM(2001), SITE(50519)); element(t81115, k_43659); });
double v_43661 = 99.0;
if (less(s2_43660, Value(200.0), 0)) {
{
double u_43662 = ({ double t81116 = (num(s2_43660) * num(s2_43660)); (t81116 / G.G20_5343); });
double a2_43663 = (((num(({ const Value t81117[] = {q2_43650}; call(G.acrossOf_5352, undefined, t81117, uint32_t(1)); })) * num(mu_43655)) * num(g_43652)) * num(g_43652)); double d_43664 = ({ double t81118 = ((a2_43663 * 0.5) * num(get(q2_43650, NM(953), SITE(50520)))); (t81118 / (num(kg_43654) * G.G20_5343)); }); double e_43665 = (1.0 - (u_43662 * d_43664));
(void)(v_43661 = ((e_43665 > 0.05) ? std::sqrt(((u_43662 * a2_43663) / e_43665)) : 199.0));
}
} else {
(void)(v_43661 = 199.0);
}
(void)({ double t81120 = k_43659; ({ const double t81119 = v_43661; put(out10_43656, Value(t81120), Value(t81119)); t81119; }); });
}
} }
{ double k_43666 = (num(n3_43657) - 1.0);
for (; (k_43666 >= 0.0); (k_43666 = (k_43666 - 1.0))) {
{
Value v_43667 = element(out10_43656, (k_43666 + 1.0));
if (less(v_43667, Value(198.0), 0)) {
{
double w_43668 = Jmin(1.0, ({ double t81123 = (((num(g_43652) * num(g_43652)) * num(v_43667)) * num(v_43667)); (t81123 / ({ Value t81122 = element(out10_43656, k_43666); (num(t81122) * num(element(out10_43656, k_43666))); })); }));
(void)({ double t81132 = k_43666; ({ const double t81131 = ({ Value t81130 = element(out10_43656, k_43666); Jmin(num(t81130), std::sqrt(({ double t81129 = (num(v_43667) * num(v_43667)); (t81129 + ({ double t81128 = (2.0 * num(h4_43658)); (t81128 * Jmax(0.0, ({ double t81127 = ((num(b_43653) * num(({ const Value t81124[] = {q2_43650, v_43667, mu_43655, kg_43654}; call(G.stopOf_5354, undefined, t81124, uint32_t(4)); }))) * std::sqrt((1.0 - (w_43668 * w_43668)))); (t81127 + ({ double t81126 = G.G20_5343; (t81126 * num(({ Value t81125 = get(course2_43651, NM(434), SITE(50521)); element(t81125, k_43666); }))); })); }))); })); }))); }); put(out10_43656, Value(t81132), Value(t81131)); t81131; }); });
}
}
}
} }
return out10_43656;
}
// done 166519
Value w5576(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_44317 = c.fn->held_()[0]; const Value D10_44301 = c.fn->held_()[1]; const Value cap5_44321 = c.fn->held_()[2];  Value s2_44480 = c[0]; 
Value e_44481 = get(s2_44480, NM(2200), SITE(52349)); Value c2_44482 = ({ const Value t82886[] = {s2_44480, get(e_44481, NM(2197), SITE(52350))}; call(own9_44317, undefined, t82886, uint32_t(2)); }); Value C7_44483 = ({ Value t82887 = G.CIRCLES_5429; element(t82887, get(e_44481, NM(79), SITE(52351))); }); Value r_44484 = get(e_44481, NM(1276), SITE(52352));
return made(SHAPE(869), {TX(3300), ({ const Value t82888[] = {get(e_44481, NM(50), SITE(52353))}; call(G.courseIn_5444, undefined, t82888, uint32_t(1)); }), C7_44483, get(e_44481, NM(79), SITE(52354)), get(e_44481, NM(141), SITE(52355)), (truthy(c2_44482) ? ({ const Value t82889 = D10_44301; ({ const Value t82890[] = {c2_44482}; invoke(t82889, NM(2131), SITE(52356), t82890, uint32_t(1)); }); }) : Value(0.0)), r_44484, get(e_44481, NM(2199), SITE(52357)), Value(!!truthy(get(e_44481, NM(2096), SITE(52358)))), (truthy(get(r_44484, NM(2216), SITE(52363))) ? TX(3301) : (truthy(get(r_44484, NM(590), SITE(52362))) ? TX(3302) : (equal(get(r_44484, NM(1098), SITE(52361)), Value(1.0)) ? TX(2850) : glue({({ const Value t82891[] = {({ const Value t82893 = ({ Value t82892 = G.NTH2_5428; element(t82892, get(r_44484, NM(1098), SITE(52359))); }); truthy(t82893) ? t82893 : TX(3270); })}; call(cap5_44321, undefined, t82891, uint32_t(1)); }), TX(2905), get(r_44484, NM(329), SITE(52360))})))), get(e_44481, NM(65), SITE(52364)), (truthy(get(r_44484, NM(2216), SITE(52372))) ? get(C7_44483, NM(590), SITE(52365)) : (truthy(get(r_44484, NM(590), SITE(52371))) ? TX(3303) : (equal(get(r_44484, NM(1098), SITE(52370)), Value(1.0)) ? get(C7_44483, NM(299), SITE(52366)) : (truthy(get(r_44484, NM(2214), SITE(52369))) ? get(C7_44483, NM(2109), SITE(52367)) : get(C7_44483, NM(1250), SITE(52368)))))), get(e_44481, NM(1866), SITE(52373)), ({ const Value t82894 = get(e_44481, NM(2210), SITE(52374)); truthy(t82894) ? t82894 : TX(2); }), ({ const Value t82895 = get(e_44481, NM(1404), SITE(52375)); truthy(t82895) ? t82895 : null; }), listed({made(SHAPE(814), {TX(2), listed({({ const Value t82896 = D10_44301; ({ const Value t82897[] = {TX(3304), listed({TX(3298)}), made(SHAPE(870), {Value(true)})}; invoke(t82896, NM(1215), SITE(52376), t82897, uint32_t(3)); }); })})})})});
}
// standings 166994
Value f5605(Value s2_44609, Value cls_44610) { 
Value l_44611 = ({ const Value t83269 = ({ const Value t83267 = global(NM(51), SITE(52678)); ({ const Value t83268[] = {element(get(s2_44609, NM(2235), SITE(52679)), cls_44610)}; invoke(t83267, NM(52), SITE(52680), t83268, uint32_t(1)); }); }); ({ const Value t83270[] = {Value(function(w5606, "", 1, {s2_44609}, 2))}; invoke(t83269, NM(16), SITE(52681), t83270, uint32_t(1)); }); });
return ({ const Value t83271 = l_44611; ({ const Value t83272[] = {Value(function(w5607, "", 2, {}, 2))}; invoke(t83271, NM(68), SITE(52682), t83272, uint32_t(1)); }); });
}
// function 167271
Value w5638(const Call& c) { (void)c;     Value x_44716 = c[0]; 
return get(x_44716, NM(2270), SITE(53041));
}
// planks 170741
Value f5905(Value p_45616, Value P15_45617, Value open11_45618) { 
const Value t86880 = listOf(get(P15_45617, NM(402), SITE(55937))); Value a2_45619 = element(t86880, 0.0); Value b_45620 = element(t86880, 1.0); double L5_45621 = (num(b_45620) - num(a2_45619)); double n3_45622 = 11.0; double w_45623 = (L5_45621 / n3_45622);
{ double i_45624 = 0.0;
for (; (i_45624 < n3_45622); (i_45624 = (i_45624 + 1.0))) {
if (!truthy(open11_45618)) {
(void)({ const Value t86882 = p_45616; ({ const Value t86883[] = {Value(((i_45624 * w_45623) + 0.006)), Value((-0.055)), Value((w_45623 - 0.012)), Value(0.052), ({ Value t86884 = listed({TX(4160), TX(4109), TX(4161)}); element(t86884, Jmod(i_45624, 3.0)); })}; invoke(t86882, NM(158), SITE(55938), t86883, uint32_t(5)); }); });
}
} }
(void)({ const Value t86885 = p_45616; ({ const Value t86886[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1747)}; invoke(t86885, NM(158), SITE(55939), t86886, uint32_t(5)); }); });
(void)({ const Value t86887 = p_45616; ({ const Value t86888[] = {Value(L5_45621), Value((-0.06)), Value(0.05), Value(0.06), TX(1747)}; invoke(t86887, NM(158), SITE(55940), t86888, uint32_t(5)); }); });
return undefined;
}
Value w5905(const Call& c) { (void)c;  return Value(f5905(c[0], c[1], c[2])); }
// put7 171648
Value f5968(Value id_45881, double x_45882, double y_45883, Value on13_45884, Value more8_45885, Value W9_45878) { Globals& G = *now_; 
const Value t87365 = listOf(({ const Value t87364 = ({ const Value t87363 = ({ Value t87356; t87356 = ({ const Value t87357 = more8_45885; if (t87357.none()) goto L87355; get(t87357, NM(198), SITE(56275)); }); L87355: t87356; }); truthy(t87363) ? t87363 : ({ Value t87362 = G.SIZE5_5800; element(t87362, ({ const Value t87361 = ({ Value t87359; t87359 = ({ const Value t87360 = more8_45885; if (t87360.none()) goto L87358; get(t87360, NM(2357), SITE(56276)); }); L87358: t87359; }); truthy(t87361) ? t87361 : id_45881; })); }); }); truthy(t87364) ? t87364 : listed({Value(0.3), Value(0.3)}); })); Value w_45886 = element(t87365, 0.0); Value h5_45887 = element(t87365, 1.0);
(void)({ const Value t87366 = W9_45878; ({ const Value t87367[] = {({ Obj* t87368 = object(7); t87368->put(NM(50), id_45881); t87368->put(NM(7), Value(x_45882)); t87368->put(NM(8), Value(y_45883)); t87368->put(NM(4), w_45886); t87368->put(NM(203), h5_45887); t87368->put(NM(132), on13_45884); copyInto(t87368, more8_45885); Value{t87368}; })}; invoke(t87366, NM(2), SITE(56277), t87367, uint32_t(1)); }); });
return undefined;
}
// at18 171931
Value f5981(Value id_45947, Value P15_45891) { 
return element(get(P15_45891, NM(54), SITE(56366)), id_45947);
}
// function 173754
Value w6141(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46436 = c.fn->held_()[0];  Value p3_46439 = c[0]; 
return ({ const Value t89135[] = {p3_46439, q2_46436}; call(G.box4_1933, undefined, t89135, uint32_t(2)); });
}
// function 174825
Value w6206(const Call& c) { (void)c;   const Value u_46607 = c.fn->held_()[0]; const Value t_46606 = c.fn->held_()[1];  Value p2_46613 = c[0]; 
return f6172(p2_46613, Value(0.42), Value(0.96), u_46607, 0.84, 0.75, t_46606);
}
// function 174877
Value w6213(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46632 = c.fn->held_()[0]; const Value t2_46625 = c.fn->held_()[1]; const Value G21_46618 = c.fn->held_()[2]; const Value z_46624 = c.fn->held_()[3]; const Value P15_46617 = c.fn->held_()[4];  Value p_46638 = c[0]; 
if (less(t_46632, add(t2_46625, Value(0.7)), 1)) {
(void)({ const Value t89726[] = {p_46638, G21_46618}; call(G.wiper_5957, undefined, t89726, uint32_t(2)); });
}
if (less(t_46632, Value((num(get(z_46624, NM(153), SITE(57497))) - 1.5)), 1)) {
(void)({ const Value t89727 = p_46638; ({ const Value t89728[] = {Value((num(get(P15_46617, NM(204), SITE(57498))) - 0.5)), Value(1.06), Value(function(w6214, "", 1, {}, 2))}; invoke(t89727, NM(419), SITE(57499), t89728, uint32_t(3)); }); });
}
return undefined;
}
// function 175159
Value w6294(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46887 = c.fn->held_()[0]; const Value t_46896 = c.fn->held_()[1];  Value p_46906 = c[0]; 
return ({ const Value t90115[] = {p_46906, Value((num(get(P15_46887, NM(12), SITE(57798))) - 0.3)), add(get(P15_46887, NM(327), SITE(57799)), Value(0.3)), t_46896}; call(G.ridge2_1969, undefined, t90115, uint32_t(4)); });
}
// view 178502
Value w6539(const Call& c) { (void)c;   const double cut3_47883 = num(c.fn->held_()[0]); const Value e_47880 = c.fn->held_()[1]; const Value G21_47879 = c.fn->held_()[2]; const Value a2_47881 = c.fn->held_()[3];  Value t_47885 = c[0]; 
return (less(t_47885, Value(cut3_47883), 0) ? listed({add(get(e_47880, NM(7), SITE(59003)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G21_47879, NM(703), SITE(59004)), a2_47881), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// head5 182855
Value f6592(Value p_48105, Value f3_48106, Value o_48107) { Globals& G = *now_; 
Value t_48108 = ({ const Value t92296 = get(o_48107, NM(153), SITE(59289)); truthy(t92296) ? t92296 : Value(0.0); }); Value L5_48109 = ({ const Value t92297 = get(f3_48106, NM(49), SITE(59290)); truthy(t92297) ? t92297 : TX(4901); }); Value q2_48110 = get(f3_48106, NM(1198), SITE(59291)); bool shut3_48111 = (equal(get(o_48107, NM(633), SITE(59292)), TX(4902)) || (!equal(get(o_48107, NM(633), SITE(59293)), TX(4800)) && (Jmod(num(add(t_48108, Value((num(get(f3_48106, NM(752), SITE(59294))) * 9.0)))), 4.7) < 0.13))); double talk3_48112 = (truthy(get(o_48107, NM(2467), SITE(59295))) ? (0.5 + ({ double t92300 = (0.5 * num(({ const Value t92298[] = {Value((num(t_48108) * 11.0))}; call(G.sin10_6303, undefined, t92298, uint32_t(1)); }))); (t92300 * num(({ const Value t92299[] = {Value(((num(t_48108) * 3.7) + 1.0))}; call(G.sin10_6303, undefined, t92299, uint32_t(1)); }))); })) : 0.0); double w_48113 = 0.013;
if (equal(get(f3_48106, NM(162), SITE(59296)), TX(4903))) {
{
double v_48120 = ({ double t92305 = (0.03 * num(({ const Value t92301[] = {Value((num(t_48108) * 1.3))}; call(G.sin10_6303, undefined, t92301, uint32_t(1)); }))); (t92305 + ({ double t92304 = (num(({ const Value t92302 = get(o_48107, NM(302), SITE(59297)); truthy(t92302) ? t92302 : Value(0.0); })) * 0.1); (t92304 * (1.0 + (0.4 * num(({ const Value t92303[] = {Value((num(t_48108) * 2.1))}; call(G.sin10_6303, undefined, t92303, uint32_t(1)); }))))); })); });
(void)({ const Value t92306 = p_48105; ({ const Value t92307[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_48120)), Value((-0.12))}), listed({Value(((-0.6) - (v_48120 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_48120 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_48120 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_48120)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_48106, NM(194), SITE(59298)), Value(1.0), Value(w_48113)}; invoke(t92306, NM(254), SITE(59299), t92307, uint32_t(4)); }); });
(void)({ const Value t92308 = p_48105; ({ const Value t92309[] = {listed({listed({Value(((-0.45) - (v_48120 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_48120 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_48120 * 2.2))), Value((-0.7))})}), get(f3_48106, NM(1232), SITE(59300)), Value(0.022)}; invoke(t92308, NM(204), SITE(59301), t92309, uint32_t(3)); }); });
}
}
if (equal(get(f3_48106, NM(162), SITE(59302)), TX(78))) {
{
(void)({ const Value t92310 = p_48105; ({ const Value t92311[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_48106, NM(194), SITE(59303)), Value(1.0), Value(w_48113)}; invoke(t92310, NM(143), SITE(59304), t92311, uint32_t(6)); }); });
(void)({ const Value t92312 = p_48105; ({ const Value t92313[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_48106, NM(1232), SITE(59305)), Value(0.02)}; invoke(t92312, NM(196), SITE(59306), t92313, uint32_t(7)); }); });
}
}
(void)({ const Value t92314 = p_48105; ({ const Value t92315[] = {(truthy(get(f3_48106, NM(581), SITE(59307))) ? G.SOFT9_6311 : ({ const Value t92316[] = {f3_48106}; call(G.FACE4_6310, undefined, t92316, uint32_t(1)); })), get(f3_48106, NM(90), SITE(59308)), Value(1.0), Value(w_48113)}; invoke(t92314, NM(248), SITE(59309), t92315, uint32_t(4)); }); });
(void)({ const Value t92317 = p_48105; ({ const Value t92318[] = {(truthy(get(f3_48106, NM(581), SITE(59310))) ? TX(4904) : TX(4905)), TX(4906), Value(0.0)}; invoke(t92317, NM(248), SITE(59311), t92318, uint32_t(3)); }); });
(void)({ const Value t92319 = p_48105; ({ const Value t92320[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4907), Value(0.0)}; invoke(t92319, NM(247), SITE(59312), t92320, uint32_t(6)); }); });
double wide4_48114 = (equal(get(o_48107, NM(633), SITE(59313)), TX(4800)) ? 0.012 : 0.0); bool down5_48115 = equal(get(o_48107, NM(633), SITE(59314)), TX(2962));
if (shut3_48111) {
(void)({ const Value t92321[] = {p_48105, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L5_48109, TX(4908)}), Value(0.016)}; call(G.curve7_6308, undefined, t92321, uint32_t(9)); });
} else {
{
(void)({ const Value t92322 = p_48105; ({ const Value t92323[] = {TX(4909), TX(4910), Value(0.0)}; invoke(t92322, NM(248), SITE(59315), t92323, uint32_t(3)); }); });
(void)({ const Value t92324 = p_48105; ({ const Value t92325[] = {Value((down5_48115 ? 0.292 : 0.3)), Value((down5_48115 ? 0.038 : 0.053)), Value(0.023), TX(4911), Value(0.0)}; invoke(t92324, NM(143), SITE(59316), t92325, uint32_t(5)); }); });
(void)({ const Value t92326[] = {p_48105, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_48114) - (0.02 * num(q2_48110))) - (down5_48115 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L5_48109, TX(4908)}), Value(0.017)}; call(G.curve7_6308, undefined, t92326, uint32_t(9)); });
(void)({ const Value t92327[] = {p_48105, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L5_48109, TX(4912)}), Value(0.008)}; call(G.curve7_6308, undefined, t92327, uint32_t(9)); });
}
}
if (truthy(get(f3_48106, NM(581), SITE(59317)))) {
{
(void)({ const Value t92328 = p_48105; ({ const Value t92329[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L5_48109, TX(4908)}), Value(0.012)}; invoke(t92328, NM(204), SITE(59318), t92329, uint32_t(3)); }); });
(void)({ const Value t92330 = p_48105; ({ const Value t92331[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L5_48109, TX(4908)}), Value(0.01)}; invoke(t92330, NM(204), SITE(59319), t92331, uint32_t(3)); }); });
(void)({ const Value t92332[] = {p_48105, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L5_48109, TX(4912)}), Value(0.007)}; call(G.curve7_6308, undefined, t92332, uint32_t(9)); });
}
}
double br_48116 = (num(({ const Value t92333 = get(o_48107, NM(1911), SITE(59320)); truthy(t92333) ? t92333 : Value(0.0); })) * 0.03);
(void)({ const Value t92334 = p_48105; ({ const Value t92335[] = {listed({listed({Value(0.185), Value((0.128 - (br_48116 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_48106, NM(581), SITE(59321))) ? 0.172 : 0.162) + br_48116))}), listed({Value(0.35), Value((0.135 + (br_48116 * 1.4)))})}), (truthy(({ const Value t92336 = get(f3_48106, NM(109), SITE(59325)); truthy(t92336) ? t92336 : Value(equal(get(f3_48106, NM(162), SITE(59326)), TX(4916))); })) ? get(f3_48106, NM(194), SITE(59322)) : (less(get(f3_48106, NM(1198), SITE(59324)), Value(0.6), 1) ? TX(4913) : (less(get(f3_48106, NM(1198), SITE(59323)), Value(0.4), 1) ? TX(4914) : TX(4915)))), Value((truthy(get(f3_48106, NM(202), SITE(59327))) ? 0.02 : 0.034))}; invoke(t92334, NM(204), SITE(59328), t92335, uint32_t(3)); }); });
if (truthy(get(f3_48106, NM(581), SITE(59329)))) {
{
(void)({ const Value t92337 = p_48105; ({ const Value t92338[] = {TX(4917), TX(4918), Value(0.0)}; invoke(t92337, NM(248), SITE(59330), t92338, uint32_t(3)); }); });
(void)({ const Value t92339 = p_48105; ({ const Value t92340[] = {TX(4919), TX(4920), Value(0.0)}; invoke(t92339, NM(248), SITE(59331), t92340, uint32_t(3)); }); });
}
}
double m3_48117 = (0.02 * talk3_48112); double sm_48118 = (equal(get(o_48107, NM(989), SITE(59333)), TX(4922)) ? 0.03 : (equal(get(o_48107, NM(989), SITE(59332)), TX(4921)) ? (-0.02) : 0.0)); double X_48119 = (truthy(get(f3_48106, NM(202), SITE(59334))) ? 0.37 : 0.39);
if ((talk3_48112 > 0.15)) {
(void)({ const Value t92341 = p_48105; ({ const Value t92342[] = {listed({listed({Value((X_48119 + 0.02)), Value((-0.25))}), listed({Value((X_48119 - 0.07)), Value(((-0.262) + sm_48118))}), listed({Value((X_48119 + 0.01)), Value(((-0.275) - (m3_48117 * 1.6)))})}), TX(4923), Value(0.0)}; invoke(t92341, NM(254), SITE(59335), t92342, uint32_t(3)); }); });
}
(void)({ const Value t92343[] = {p_48105, Value((X_48119 + 0.012)), Value((-0.262)), Value((X_48119 - 0.05)), Value(((-0.268) - (sm_48118 * 0.4))), Value((X_48119 - 0.1)), Value(((-0.262) + sm_48118)), glue({L5_48109, TX(4924)}), Value(0.013)}; call(G.curve7_6308, undefined, t92343, uint32_t(9)); });
(void)({ const Value t92344[] = {p_48105, Value((X_48119 + 0.035)), Value((-0.166)), Value((X_48119 + 0.0)), Value((-0.15)), Value((X_48119 + 0.012)), Value((-0.12)), glue({L5_48109, TX(4925)}), Value(0.01)}; call(G.curve7_6308, undefined, t92344, uint32_t(9)); });
if (less(q2_48110, Value(0.3), 1)) {
{
double a2_48121 = (Jmin(1.0, num(q2_48110)) * 0.62);
for (Walk t92345(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t92345.next();) { const Value t92346 = listOf(t92345.now()); Value u_48122 = element(t92346, 0.0); Value v_48123 = element(t92346, 1.0);
(void)({ const Value t92347[] = {p_48105, Value(0.19), Value((0.05 + (num(v_48123) * 0.2))), Value(0.15), add(u_48122, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_48110))))), add(u_48122, Value((num(v_48123) * 0.4))), glue({L5_48109, Value((a2_48121 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve7_6308, undefined, t92347, uint32_t(9)); });
}
(void)({ const Value t92348[] = {p_48105, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L5_48109, Value((a2_48121 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve7_6308, undefined, t92348, uint32_t(9)); });
(void)({ const Value t92349[] = {p_48105, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L5_48109, Value(a2_48121), TX(22)}), Value(0.012)}; call(G.curve7_6308, undefined, t92349, uint32_t(9)); });
if (!truthy(get(f3_48106, NM(109), SITE(59336)))) {
for (Walk t92350(listed({Value(0.24), Value(0.3)})); t92350.next();) { Value v_48124 = t92350.now();
(void)({ const Value t92351[] = {p_48105, Value(0.2), v_48124, Value(0.29), add(v_48124, Value(0.02)), Value(0.36), Value((num(v_48124) - 0.015)), glue({L5_48109, Value((a2_48121 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve7_6308, undefined, t92351, uint32_t(9)); });
}
}
(void)({ const Value t92352[] = {p_48105, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L5_48109, Value((a2_48121 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve7_6308, undefined, t92352, uint32_t(9)); });
}
}
if (less(q2_48110, Value(0.65), 1)) {
{
(void)({ const Value t92353[] = {p_48105, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L5_48109, TX(4912)}), Value(0.011)}; call(G.curve7_6308, undefined, t92353, uint32_t(9)); });
(void)({ const Value t92354[] = {p_48105, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L5_48109, TX(4912)}), Value(0.01)}; call(G.curve7_6308, undefined, t92354, uint32_t(9)); });
for (Walk t92355(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t92355.next();) { const Value t92356 = listOf(t92355.now()); Value u_48125 = element(t92356, 0.0); Value v_48126 = element(t92356, 1.0);
(void)({ const Value t92357 = p_48105; ({ const Value t92358[] = {u_48125, v_48126, Value(0.014), Value(0.01), TX(4926), Value(0.0)}; invoke(t92357, NM(247), SITE(59337), t92358, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_48106, NM(2468), SITE(59338)))) {
{ double i_48127 = 0.0;
for (; (i_48127 < 26.0); (i_48127 = (i_48127 + 1.0))) {
(void)({ const Value t92360 = p_48105; ({ const Value t92361[] = {Value((0.06 + ((Jmod((i_48127 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_48127 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4927), Value(0.0)}; invoke(t92360, NM(158), SITE(59339), t92361, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_48106, NM(165), SITE(59340)))) {
{
(void)({ const Value t92362 = p_48105; ({ const Value t92363[] = {TX(4928), get(f3_48106, NM(194), SITE(59341)), Value(0.0)}; invoke(t92362, NM(248), SITE(59342), t92363, uint32_t(3)); }); });
(void)({ const Value t92364 = p_48105; ({ const Value t92365[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4929), Value(0.012)}; invoke(t92364, NM(204), SITE(59343), t92365, uint32_t(3)); }); });
}
}
if (truthy(get(f3_48106, NM(859), SITE(59344)))) {
(void)({ const Value t92366 = p_48105; ({ const Value t92367[] = {TX(4930), get(f3_48106, NM(859), SITE(59345)), TX(4931), Value(0.008)}; invoke(t92366, NM(248), SITE(59346), t92367, uint32_t(4)); }); });
}
if (((!equal(get(f3_48106, NM(162), SITE(59347)), TX(77)) && !equal(get(f3_48106, NM(162), SITE(59348)), TX(4932))) && !equal(get(f3_48106, NM(162), SITE(59349)), TX(1885)))) {
{
(void)({ const Value t92368 = p_48105; ({ const Value t92369[] = {TX(4933), get(f3_48106, NM(90), SITE(59350)), glue({L5_48109, TX(4934)}), Value(0.011)}; invoke(t92368, NM(248), SITE(59351), t92369, uint32_t(4)); }); });
(void)({ const Value t92370[] = {p_48105, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L5_48109, TX(4935)}), Value(0.01)}; call(G.curve7_6308, undefined, t92370, uint32_t(9)); });
}
}
if (truthy(({ Value t92371 = G.HAIR5_6312; element(t92371, get(f3_48106, NM(162), SITE(59352))); }))) {
{
(void)({ const Value t92372 = p_48105; ({ const Value t92373[] = {({ Value t92374 = G.HAIR5_6312; element(t92374, get(f3_48106, NM(162), SITE(59353))); }), get(f3_48106, NM(194), SITE(59354)), Value(1.0), Value(w_48113)}; invoke(t92372, NM(248), SITE(59355), t92373, uint32_t(4)); }); });
Value g_48128 = get(f3_48106, NM(1232), SITE(59356));
if (truthy(g_48128)) {
for (Walk t92375(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t92375.next();) { const Value t92376 = listOf(t92375.now()); Value a2_48129 = element(t92376, 0.0); Value b_48130 = element(t92376, 1.0); Value c2_48131 = element(t92376, 2.0); Value d_48132 = element(t92376, 3.0); Value u_48133 = element(t92376, 4.0); Value v_48134 = element(t92376, 5.0);
(void)({ const Value t92377[] = {p_48105, a2_48129, b_48130, c2_48131, d_48132, u_48133, v_48134, g_48128, Value(0.02)}; call(G.curve7_6308, undefined, t92377, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_48106, NM(162), SITE(59357)), TX(4916))) {
(void)({ const Value t92378 = p_48105; ({ const Value t92379[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4936), Value(0.012)}; invoke(t92378, NM(204), SITE(59358), t92379, uint32_t(3)); }); });
}
if (truthy(get(f3_48106, NM(109), SITE(59359)))) {
{
(void)({ const Value t92380 = p_48105; ({ const Value t92381[] = {TX(4937), get(f3_48106, NM(109), SITE(59360)), Value(1.0), Value(w_48113)}; invoke(t92380, NM(248), SITE(59361), t92381, uint32_t(4)); }); });
(void)({ const Value t92382 = p_48105; ({ const Value t92383[] = {TX(4938), get(f3_48106, NM(109), SITE(59362)), Value(1.0), Value(w_48113)}; invoke(t92382, NM(248), SITE(59363), t92383, uint32_t(4)); }); });
(void)({ const Value t92384[] = {p_48105, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4939), Value(0.014)}; call(G.curve7_6308, undefined, t92384, uint32_t(9)); });
}
}
if (equal(get(f3_48106, NM(162), SITE(59364)), TX(4932))) {
{
(void)({ const Value t92385 = p_48105; ({ const Value t92386[] = {TX(4940), get(f3_48106, NM(1185), SITE(59365)), Value(1.0), Value(w_48113)}; invoke(t92385, NM(248), SITE(59366), t92386, uint32_t(4)); }); });
(void)({ const Value t92387 = p_48105; ({ const Value t92388[] = {TX(4941), get(f3_48106, NM(224), SITE(59367)), Value(0.0)}; invoke(t92387, NM(248), SITE(59368), t92388, uint32_t(3)); }); });
}
}
if (equal(get(f3_48106, NM(162), SITE(59369)), TX(1885))) {
{
(void)({ const Value t92389 = p_48105; ({ const Value t92390[] = {TX(4942), get(f3_48106, NM(1185), SITE(59370)), Value(1.0), Value(w_48113)}; invoke(t92389, NM(248), SITE(59371), t92390, uint32_t(4)); }); });
(void)({ const Value t92391[] = {p_48105, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4943), Value(0.024)}; call(G.curve7_6308, undefined, t92391, uint32_t(9)); });
(void)({ const Value t92392 = p_48105; ({ const Value t92393[] = {TX(4944), get(f3_48106, NM(194), SITE(59372)), Value(0.0)}; invoke(t92392, NM(248), SITE(59373), t92393, uint32_t(3)); }); });
}
}
if (truthy(get(f3_48106, NM(581), SITE(59374)))) {
{
(void)({ const Value t92394 = p_48105; ({ const Value t92395[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4945), Value(0.008)}; invoke(t92394, NM(204), SITE(59375), t92395, uint32_t(3)); }); });
(void)({ const Value t92396 = p_48105; ({ const Value t92397[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4506), Value(1.0), Value(0.006)}; invoke(t92396, NM(143), SITE(59376), t92397, uint32_t(6)); }); });
}
}
if (truthy(get(f3_48106, NM(1069), SITE(59377)))) {
(void)({ const Value t92398 = p_48105; ({ const Value t92399[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4943), Value(1.0), Value(0.008)}; invoke(t92398, NM(143), SITE(59378), t92399, uint32_t(6)); }); });
}
if (truthy(get(f3_48106, NM(2469), SITE(59379)))) {
{
(void)({ const Value t92400 = p_48105; ({ const Value t92401[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_6309, TX(4946), Value(0.016)}; invoke(t92400, NM(143), SITE(59380), t92401, uint32_t(6)); }); });
(void)({ const Value t92402 = p_48105; ({ const Value t92403[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4946), Value(0.014)}; invoke(t92402, NM(204), SITE(59381), t92403, uint32_t(3)); }); });
(void)({ const Value t92404 = p_48105; ({ const Value t92405[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4946), Value(0.014)}; invoke(t92404, NM(204), SITE(59382), t92405, uint32_t(3)); }); });
(void)({ const Value t92406 = p_48105; ({ const Value t92407[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4773), Value(0.014)}; invoke(t92406, NM(204), SITE(59383), t92407, uint32_t(3)); }); });
}
}
if (truthy(get(o_48107, NM(529), SITE(59384)))) {
{ double i_48135 = 0.0;
for (; (i_48135 < 4.0); (i_48135 = (i_48135 + 1.0))) {
{
double u_48136 = Jmod(({ double t92409 = (num(t_48108) * 0.5); (t92409 + (i_48135 * 0.27)); }), 1.0);
(void)({ const Value t92410 = p_48105; ({ const Value t92411[] = {Value((0.24 + (0.05 * i_48135))), Value((0.3 - (0.8 * u_48136))), Value(0.008), Value(0.018), TX(4947), Value(0.0)}; invoke(t92410, NM(247), SITE(59385), t92411, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_48107, NM(2470), SITE(59386)))) {
{
Value u_48137 = ({ const Value t92412[] = {Value(((num(t_48108) - 0.6) / 5.0))}; call(G.clamp8_1880, undefined, t92412, uint32_t(1)); });
(void)({ const Value t92413 = p_48105; ({ const Value t92414[] = {Value((0.27 - (0.01 * num(u_48137)))), Value((0.0 - (0.3 * num(u_48137)))), Value(0.011), Value(0.018), TX(4948), Value(0.0)}; invoke(t92413, NM(247), SITE(59387), t92414, uint32_t(6)); }); });
}
}
return undefined;
}
// function 189505
Value w6685(const Call& c) { (void)c;   const Value k_48444 = c.fn->held_()[0];  Value q2_48451 = c[0]; 
return Value(equal(element(q2_48451, 0.0), k_48444));
}
// greetings 191214
Value f6729(Value again4_48618) { Globals& G = *now_; if (missing(again4_48618)) again4_48618 = Value(false); 
if (truthy(G.hello_6708)) {
return undefined;
}
Value runs5_48619 = get(G.S36_6506, NM(2513), SITE(61973));
if (truthy(runs5_48619)) {
{
(void)({ const Value t94803[] = {Value(0.0)}; call(G.setGas_6568, undefined, t94803, uint32_t(1)); });
(void)({ const Value t94804[] = {Value(0.0)}; call(G.setBrake_6569, undefined, t94804, uint32_t(1)); });
(void)call(G.aUp_6649, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6670, undefined, nullptr, uint32_t(0));
(void)({ const Value t94805[] = {Value(false)}; call(G.horn2_6626, undefined, t94805, uint32_t(1)); });
(void)({ const Value t94806 = G.rum_6846; invoke(t94806, NM(562), SITE(61974), nullptr, uint32_t(0)); });
(void)({ const Value t94807 = G.host4_6487; ({ const Value t94808[] = {Value(true)}; invoke(t94807, NM(1555), SITE(61975), t94808, uint32_t(1)); }); });
}
}

(void)(G.hello_6708 = ({ const Value t94809[] = {({ const Value t94810[] = {TX(5299)}; call(G.__6479, undefined, t94810, uint32_t(1)); }), made(SHAPE(1212), {again4_48618, Value((!truthy(again4_48618) && !!truthy(({ const Value t94811 = G.store4_4979; ({ const Value t94812[] = {TX(5300), Value(0.0)}; invoke(t94811, NM(197), SITE(61976), t94812, uint32_t(2)); }); })))), G.LANDS6_5258, G.PADPIC_6756, Value(function(w6731, "still", 0, {}, 2)), ({ Obj* t94813 = object(2); accessor(t94813, NM(2595), Value(function(w6732, "angle", 0, {}, 0)), false); t94813->put(NM(556), Value(function(w6733, "ask", 0, {}, 0))); Value{t94813}; }), Value(function(w6734, "pad", 0, {}, 2)), Value(function(w6735, "moved", 0, {}, 2)), Value(function(w6736, "done", 1, {runs5_48619}, 0))})}; construct(G.Hello_5296, t94809, uint32_t(2)); }));
return undefined;
}
// draw 588
Value w6823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_48821 = c[0]; Value dt_48822 = c[1]; 
Value x_48823 = ({ const Value t95418 = get(self, NM(78), SITE(62585)); invoke(t95418, NM(1249), SITE(62586), nullptr, uint32_t(0)); });
if ((!truthy(x_48823) || !truthy(get(self, NM(266), SITE(62587))))) {
return undefined;
}
if (truthy(({ const Value t95419 = get(get(self, NM(78), SITE(62588)), NM(2536), SITE(62589)); truthy(t95419) ? t95419 : Value(!truthy(get(self, NM(254), SITE(62590)))); }))) {
(void)({ const Value t95421 = ({ const Value t95420 = self; invoke(t95420, NM(483), SITE(62591), nullptr, uint32_t(0)); }); set(self, NM(254), t95421, SITE(62592)); t95421; });
}
const Value t95422 = get(self, NM(254), SITE(62593)); needObject(t95422); Value cw_48824 = get(t95422, NM(821), SITE(62594)); Value row8_48825 = get(t95422, NM(1436), SITE(62595)); Value out10_48826 = get(t95422, NM(590), SITE(62596)); double pad3_48827 = 8.0; bool tight2_48828 = less(row8_48825, Value(27.0), 0); Value big4_48829 = (tight2_48828 ? ({ const Value t95423[] = {Value((num(row8_48825) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t95423, uint32_t(3)); }) : Value(17.0)); Value small11_48830 = (tight2_48828 ? ({ const Value t95424[] = {Value((num(row8_48825) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t95424, uint32_t(3)); }) : Value(12.5)); double foot8_48831 = (tight2_48828 ? 4.0 : 6.0); double base11_48832 = (foot8_48831 + (tight2_48828 ? 3.5 : 5.0));
(void)({ const Value t95425 = get(self, NM(78), SITE(62597)); ({ const Value t95426[] = {Value(function(w6824, "", 1, {out10_48826, cw_48824, Value(pad3_48827), row8_48825, Value(base11_48832), small11_48830, Value(foot8_48831)}, 2))}; invoke(t95425, NM(1915), SITE(62598), t95426, uint32_t(1)); }); });
for (Walk t95427(out10_48826); t95427.next();) { Value i_48839 = t95427.now();
if (truthy(get(i_48839, NM(160), SITE(62599)))) {
{
const Value t95428 = listOf(get(i_48839, NM(160), SITE(62600))); Value k_48840 = element(t95428, 0.0); Value unit5_48841 = element(t95428, 2.0); Value dec_48842 = element(t95428, 3.0); Value top3_48843 = element(t95428, 4.0); Value warn_48844 = element(t95428, 5.0); Value alarm_48845 = element(t95428, 6.0); Value t95429 = element(t95428, 7.0); if (t95429.undef()) t95429 = Value(0.0); Value low9_48846 = t95429; Value t95430 = element(t95428, 8.0); if (t95430.undef()) t95430 = Value(1.0); Value mul_48847 = t95430; Value t95431 = element(t95428, 9.0); if (t95431.undef()) t95431 = Value(0.0); Value plus2_48848 = t95431; Value v_48849 = add(Value((num(({ const Value t95432 = element(t_48821, k_48840); !t95432.none() ? t95432 : Value(0.0); })) * num(mul_48847))), plus2_48848); double px3_48850 = ((num(get(i_48839, NM(194), SITE(62601))) * num(cw_48824)) + pad3_48827); double W9_48851 = (num(cw_48824) - (pad3_48827 * 2.0)); double y_48852 = (num(add(get(i_48839, NM(8), SITE(62602)), row8_48825)) - foot8_48831); double p_48854 = f6825(v_48849, low9_48846, top3_48843, W9_48851); double z_48855 = f6825((less(Value(0.0), low9_48846, 1) ? Value(0.0) : low9_48846), low9_48846, top3_48843, W9_48851);
Value c2_48856 = ({ const Value t95433[] = {k_48840, v_48849, warn_48844, alarm_48845}; call(G.worry_115, undefined, t95433, uint32_t(4)); });
Value pk_48857 = ({ const Value t95434 = element(get(self, NM(2647), SITE(62603)), k_48840); !t95434.none() ? t95434 : Value(p_48854); });
(void)(pk_48857 = (less(Value(p_48854), pk_48857, 1) ? Value(p_48854) : ({ Value t95436 = pk_48857; add(t95436, Value(({ double t95435 = (p_48854 - num(pk_48857)); (t95435 * Jmin(1.0, (num(dt_48822) * 0.7))); }))); })));
(void)({ Value t95438 = get(self, NM(2647), SITE(62604)); ({ const Value t95437 = pk_48857; put(t95438, k_48840, t95437); t95437; }); });
(void)({ const Value t95439 = c2_48856; set(x_48823, NM(27), t95439, SITE(62605)); t95439; });
(void)({ const Value t95440 = x_48823; ({ const Value t95441[] = {Value((px3_48850 + Jmin(p_48854, z_48855))), Value(y_48852), Value(std::fabs((p_48854 - z_48855))), Value(2.0)}; invoke(t95440, NM(46), SITE(62606), t95441, uint32_t(4)); }); });
(void)({ const Value t95442 = get(G.C_30, NM(280), SITE(62607)); set(x_48823, NM(27), t95442, SITE(62608)); t95442; });
(void)({ const Value t95443 = x_48823; ({ const Value t95444[] = {Value((num(add(Value(px3_48850), pk_48857)) - 0.5)), Value((y_48852 - (tight2_48828 ? 1.0 : 2.0))), Value(1.0), Value((tight2_48828 ? 4.0 : 5.0))}; invoke(t95443, NM(46), SITE(62609), t95444, uint32_t(4)); }); });
(void)({ const Value t95445 = get(G.C_30, NM(39), SITE(62610)); set(x_48823, NM(27), t95445, SITE(62611)); t95445; });
(void)({ const Value t95446 = x_48823; ({ const Value t95447[] = {Value(((px3_48850 + p_48854) - 1.0)), Value((y_48852 - (tight2_48828 ? 2.0 : 3.0))), Value(2.0), Value((tight2_48828 ? 5.0 : 7.0))}; invoke(t95446, NM(46), SITE(62612), t95447, uint32_t(4)); }); });
(void)({ const Value t95449 = ({ const Value t95448[] = {Value(Jmin(11.0, num(small11_48830)))}; call(G.F_31, undefined, t95448, uint32_t(1)); }); set(x_48823, NM(26), t95449, SITE(62613)); t95449; });
Value uw_48858 = get(({ const Value t95450 = x_48823; ({ const Value t95451[] = {unit5_48841}; invoke(t95450, NM(28), SITE(62614), t95451, uint32_t(1)); }); }), NM(29), SITE(62615));
(void)({ Value t95456 = ({ const Value t95452[] = {({ const Value t95453 = get(self, NM(949), SITE(62616)); ({ const Value t95454[] = {k_48840, v_48849, Value((num(top3_48843) - num(low9_48846))), dec_48842}; invoke(t95453, NM(54), SITE(62617), t95454, uint32_t(4)); }); }), dec_48842}; call(G.fix_32, undefined, t95452, uint32_t(2)); }); double t95457 = (((px3_48850 + W9_48851) - num(uw_48858)) - 4.0); Value t95458 = ({ const Value t95455[] = {big4_48829, Value(600.0)}; call(G.F_31, undefined, t95455, uint32_t(2)); }); f4(x_48823, t95456, Value(t95457), Value((y_48852 - (tight2_48828 ? 3.5 : 5.0))), t95458, (equal(c2_48856, get(G.C_30, NM(581), SITE(62619))) ? get(G.C_30, NM(39), SITE(62618)) : c2_48856), undefined); });
}
}
}
return undefined;
}
// function 886
Value w6866(const Call& c) { (void)c;   const Value n3_48992 = c.fn->held_()[0]; const Value x_48982 = c.fn->held_()[1];  Value a2_48994 = c[0]; Value q2_48995 = c[1]; 
return add(a2_48994, ((less(q2_48995, TX(10), 3) && less(q2_48995, TX(14), 2)) ? n3_48992 : get(({ const Value t95802 = x_48982; ({ const Value t95803[] = {q2_48995}; invoke(t95802, NM(28), SITE(62901), t95803, uint32_t(1)); }); }), NM(29), SITE(62902))));
}
// setCar 1235
Value w6925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49273 = c[0]; 
(void)({ const Value t96374 = car3_49273; set(self, NM(1099), t96374, SITE(63465)); t96374; });
(void)({ const Value t96382 = listed({listed({TX(5398), TX(5401), Value((num(get(car3_49273, NM(1973), SITE(63466))) * 1.1)), get(G.C_30, NM(581), SITE(63467)), Value(0.0), Value(1.0), TX(5363)}), listed({TX(5399), TX(5402), get(car3_49273, NM(2489), SITE(63468)), get(G.C_30, NM(1072), SITE(63469)), Value(0.0), get(G.U_21, NM(164), SITE(63470)), get(G.U_21, NM(146), SITE(63471))}), listed({TX(5400), TX(5223), Value(1.0), get(G.C_30, NM(1994), SITE(63472)), Value(0.0), Value(100.0), TX(5074)}), listed({TX(5163), TX(5403), Value(1.0), get(G.C_30, NM(704), SITE(63473)), Value(0.0), Value(100.0), TX(5074)}), (equal(get(car3_49273, NM(2047), SITE(63489)), TX(1230)) ? (truthy(get(car3_49273, NM(1552), SITE(63480))) ? listed({TX(5321), TX(2798), get(car3_49273, NM(2486), SITE(63474)), get(G.C_30, NM(2043), SITE(63475)), Value(0.0), element(get(get(G.U_21, NM(763), SITE(63476)), NM(2614), SITE(63477)), 0.0), ({ const Value t96375 = G.U_21; ({ const Value t96376[] = {TX(2799)}; invoke(t96375, NM(65), SITE(63478), t96376, uint32_t(1)); }); })}) : listed({TX(294), TX(5404), Value(1.6), get(G.C_30, NM(2043), SITE(63479)), Value((-1.6)), Value(1.0), TX(294)})) : listed({TX(5173), TX(5337), Value((num(get(car3_49273, NM(2043), SITE(63481))) * 1.8)), get(G.C_30, NM(2043), SITE(63482)), Value(0.0), element(get(get(G.U_21, NM(763), SITE(63483)), NM(2043), SITE(63484)), 0.0), ({ const Value t96377 = G.U_21; ({ const Value t96378[] = {TX(5173)}; invoke(t96377, NM(65), SITE(63485), t96378, uint32_t(1)); }); }), ({ const Value t96379 = element(get(get(G.U_21, NM(763), SITE(63486)), NM(2043), SITE(63487)), 2.0); truthy(t96379) ? t96379 : Value(0.0); }), ({ const Value t96380 = G.U_21; ({ const Value t96381[] = {TX(5173), Value(2.0)}; invoke(t96380, NM(2618), SITE(63488), t96381, uint32_t(2)); }); })}))}); set(self, NM(445), t96382, SITE(63490)); t96382; });
(void)({ const Value t96383 = self; invoke(t96383, NM(199), SITE(63491), nullptr, uint32_t(0)); });
(void)({ const bool t96384 = true; set(get(self, NM(78), SITE(63492)), NM(2536), Value(t96384), SITE(63493)); t96384; });
return undefined;
}
// setCar 1294
Value w6932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49312 = c[0]; 
(void)({ const Value t96450 = car3_49312; set(self, NM(1099), t96450, SITE(63542)); t96450; });
(void)({ const double t96451 = 40.0; set(self, NM(13), Value(t96451), SITE(63543)); t96451; });
(void)({ const bool t96452 = true; set(get(self, NM(78), SITE(63544)), NM(2536), Value(t96452), SITE(63545)); t96452; });
return undefined;
}
// function 2404
Value w7039(const Call& c) { (void)c;   const Value p_49954 = c.fn->held_()[0];  const Value t98062 = listOf(c[0]); Value c2_49965 = element(t98062, 0.0); Value on13_49966 = element(t98062, 1.0); Value i_49967 = c[1]; 
return ({ const Value t98063 = p_49954; ({ const Value t98064[] = {Value((38.0 + (num(i_49967) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_49966) ? c2_49965 : TX(5641))}; invoke(t98063, NM(113), SITE(64556), t98064, uint32_t(6)); }); });
}
// live 2964
Value w7083(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value clamp63_49428 = c.fn->held_()[1];  Value p_50307 = c[0]; Value S37_50308 = c[1]; Value D10_50309 = c[2]; Value v_50310 = c[3]; 
Value t_50311 = get(v_50310, NM(153), SITE(65052)); Value I2_50312 = TX(5936); Value off3_50313 = TX(5937); Value on13_50314 = listed({({ const Value t98918 = get(v_50310, NM(132), SITE(65053)); !truthy(t98918) ? t98918 : Value((less(({ const Value t98916 = get(t_50311, NM(2649), SITE(65054)); !t98916.none() ? t98916 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t98917 = get(t_50311, NM(2650), SITE(65055)); truthy(t98917) ? t98917 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_50311, NM(2651), SITE(65056))))});
(void)({ const Value t98919 = listed({listed({Value(43.0), Value((-86.0)), TX(5938)}), listed({Value(149.0), Value((-86.0)), TX(5434)})}); ({ const Value t98920[] = {Value(function(w7084, "", 2, {p_50307, v_50310, on13_50314}, 2))}; invoke(t98919, NM(21), SITE(65057), t98920, uint32_t(1)); }); });
(void)({ const Value t98921 = p_50307; ({ const Value t98922[] = {get(v_50310, NM(1072), SITE(65058)), Value(74.0), Value(56.0), Value(22.0), I2_50312, off3_50313, made(SHAPE(1294), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t98921, NM(2694), SITE(65059), t98922, uint32_t(7)); }); });
(void)({ const Value t98923 = p_50307; ({ const Value t98924[] = {get(v_50310, NM(38), SITE(65060)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t98925 = v_50310; ({ const Value t98926[] = {I2_50312, TX(5939)}; invoke(t98925, NM(269), SITE(65061), t98926, uint32_t(2)); }); }), off3_50313, made(SHAPE(1295), {Value(20.0), Value(0.08)})}; invoke(t98923, NM(2694), SITE(65062), t98924, uint32_t(7)); }); });
(void)({ const Value t98927 = p_50307; ({ const Value t98928[] = {Value(98.0), Value((-22.0)), ({ const Value t98929[] = {Value(((-120.0) + (240.0 * num(({ const Value t98930[] = {Value((num((truthy(get(v_50310, NM(132), SITE(65064))) ? ({ const Value t98931 = get(t_50311, NM(2043), SITE(65063)); truthy(t98931) ? t98931 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp63_49428, undefined, t98930, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98929, uint32_t(1)); }), TX(5471), Value(43.0), Value(4.0), TX(5940), Value(10.0)}; invoke(t98927, NM(1508), SITE(65065), t98928, uint32_t(8)); }); });
(void)({ const Value t98932 = p_50307; ({ const Value t98933[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t98934 = p_50307; ({ const Value t98935[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5941), TX(4796)}; invoke(t98934, NM(658), SITE(65066), t98935, uint32_t(6)); }); })}; invoke(t98932, NM(262), SITE(65067), t98933, uint32_t(4)); }); });
(void)({ const Value t98936 = p_50307; ({ const Value t98937[] = {Value((-66.0)), Value((-2.0)), ({ const Value t98938 = p_50307; ({ const Value t98939[] = {S37_50308, get(v_50310, NM(0), SITE(65068))}; invoke(t98938, NM(1497), SITE(65069), t98939, uint32_t(2)); }); }), TX(5471), Value(76.0), Value(5.4), TX(5940), Value(17.0)}; invoke(t98936, NM(1508), SITE(65070), t98937, uint32_t(8)); }); });
(void)({ const Value t98940 = p_50307; ({ const Value t98941[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t98942 = p_50307; ({ const Value t98943[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5942), TX(4796)}; invoke(t98942, NM(658), SITE(65071), t98943, uint32_t(6)); }); })}; invoke(t98940, NM(262), SITE(65072), t98941, uint32_t(4)); }); });
(void)({ const Value t98944 = p_50307; ({ const Value t98945[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5868)}; invoke(t98944, NM(48), SITE(65073), t98945, uint32_t(5)); }); });
return undefined;
}
// oilt 4265
Value w7159(const Call& c) { (void)c;     Value p_50783 = c[0]; Value x_50784 = c[1]; Value y_50785 = c[2]; Value h4_50786 = c[3]; Value c2_50787 = c[4]; Value w_50788 = c[5]; 
double q2_50789 = (num(h4_50786) / 2.0); double X_50790 = (num(x_50784) - (q2_50789 * 0.5));
(void)({ const Value t99974 = p_50783; ({ const Value t99975[] = {c2_50787, w_50788, Value(X_50790), Value((num(y_50785) - q2_50789)), Value(X_50790), add(y_50785, Value((q2_50789 * 0.4)))}; invoke(t99974, NM(49), SITE(65660), t99975, uint32_t(6)); }); });
(void)({ const Value t99976 = p_50783; ({ const Value t99977[] = {c2_50787, w_50788, Value(X_50790), Value((num(y_50785) - (q2_50789 * 0.8))), Value((X_50790 + (q2_50789 * 0.45))), Value((num(y_50785) - (q2_50789 * 0.8)))}; invoke(t99976, NM(49), SITE(65661), t99977, uint32_t(6)); }); });
(void)({ const Value t99978 = p_50783; ({ const Value t99979[] = {c2_50787, w_50788, Value(X_50790), Value((num(y_50785) - (q2_50789 * 0.3))), Value((X_50790 + (q2_50789 * 0.45))), Value((num(y_50785) - (q2_50789 * 0.3)))}; invoke(t99978, NM(49), SITE(65662), t99979, uint32_t(6)); }); });
(void)({ const Value t99980 = p_50783; ({ const Value t99981[] = {Value(X_50790), add(y_50785, Value((q2_50789 * 0.62))), Value((q2_50789 * 0.34)), c2_50787}; invoke(t99980, NM(262), SITE(65663), t99981, uint32_t(4)); }); });
(void)({ const Value t99982 = p_50783; ({ const Value t99983[] = {c2_50787, w_50788, add(x_50784, Value((q2_50789 * 0.62))), Value((num(y_50785) - (q2_50789 * 0.15))), add(x_50784, Value((q2_50789 * 0.24))), add(y_50785, Value((q2_50789 * 0.5))), add(x_50784, Value((q2_50789 * 0.4))), add(y_50785, Value((q2_50789 * 0.9))), add(x_50784, Value((q2_50789 * 0.84))), add(y_50785, Value((q2_50789 * 0.9))), add(x_50784, Value(q2_50789)), add(y_50785, Value((q2_50789 * 0.5))), add(x_50784, Value((q2_50789 * 0.62))), Value((num(y_50785) - (q2_50789 * 0.15)))}; invoke(t99982, NM(49), SITE(65664), t99983, uint32_t(14)); }); });
return undefined;
}
// function 4822
Value w7223(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_51216 = c[0]; 
return ({ const Value t100712 = self; ({ const Value t100713[] = {q2_51216}; invoke(t100712, NM(160), SITE(66168), t100713, uint32_t(1)); }); });
}
// live 6075
Value w7330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51774 = c[0]; Value S37_51775 = c[1]; Value D10_51776 = c[2]; Value v_51777 = c[3]; 
(void)({ const Value t102606 = self; ({ const Value t102607[] = {p_51774, S37_51775, Value(function(w7331, "", 1, {v_51777}, 2))}; invoke(t102606, NM(196), SITE(67355), t102607, uint32_t(3)); }); });
(void)({ const Value t102608 = p_51774; ({ const Value t102609[] = {get(v_51777, NM(38), SITE(67356)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t102610 = v_51777; ({ const Value t102611[] = {TX(6423), TX(6433)}; invoke(t102610, NM(269), SITE(67357), t102611, uint32_t(2)); }); }), TX(6434), made(SHAPE(1295), {Value(40.0), Value(0.06)})}; invoke(t102608, NM(2694), SITE(67358), t102609, uint32_t(7)); }); });
(void)({ const Value t102612 = p_51774; ({ const Value t102613[] = {get(v_51777, NM(1072), SITE(67359)), Value((-64.0)), Value(36.0), Value(21.0), TX(6423), TX(6434), made(SHAPE(1294), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t102612, NM(2694), SITE(67360), t102613, uint32_t(7)); }); });
(void)({ const Value t102614 = p_51774; ({ const Value t102615[] = {get(v_51777, NM(2695), SITE(67361)), Value((-39.0)), Value(17.0), Value(7.4), TX(6423), made(SHAPE(1304), {TX(5913), Value(700.0), Value(25.0)})}; invoke(t102614, NM(39), SITE(67362), t102615, uint32_t(6)); }); });
(void)({ const Value t102616 = p_51774; ({ const Value t102617[] = {get(v_51777, NM(2715), SITE(67363)), Value(64.0), Value(36.0), Value(17.0), TX(6423), TX(6434), made(SHAPE(1294), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t102616, NM(2694), SITE(67364), t102617, uint32_t(7)); }); });
(void)({ const Value t102618 = p_51774; ({ const Value t102619[] = {TX(5466), Value(39.0), Value(17.0), Value(7.4), TX(6423), made(SHAPE(1304), {TX(5913), Value(700.0), Value(25.0)})}; invoke(t102618, NM(39), SITE(67365), t102619, uint32_t(6)); }); });
if (((8.0 * num(get(p_51774, NM(164), SITE(67366)))) > 7.4)) {
(void)({ const Value t102620 = p_51774; ({ const Value t102621[] = {(truthy(get(v_51777, NM(132), SITE(67370))) ? Value(Jround(num(({ const Value t102622 = G.U_21; ({ const Value t102623[] = {TX(5236), get(get(v_51777, NM(153), SITE(67367)), NM(2649), SITE(67368))}; invoke(t102622, NM(329), SITE(67369), t102623, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6423), TX(6434), made(SHAPE(1294), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t102620, NM(2694), SITE(67371), t102621, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_51774, NM(164), SITE(67372)))) > 7.4)) {
(void)({ const Value t102624 = p_51774; ({ const Value t102625[] = {(truthy(get(v_51777, NM(132), SITE(67376))) ? Value(Jround(num(({ const Value t102626 = G.U_21; ({ const Value t102627[] = {TX(5236), get(get(v_51777, NM(153), SITE(67373)), NM(2499), SITE(67374))}; invoke(t102626, NM(329), SITE(67375), t102627, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6423), TX(6434), made(SHAPE(1294), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t102624, NM(2694), SITE(67377), t102625, uint32_t(7)); }); });
}
for (Walk t102628(listed({Value((-1.0)), Value(1.0)})); t102628.next();) { Value m3_51779 = t102628.now();
(void)({ const Value t102629 = p_51774; ({ const Value t102630[] = {Value((num(m3_51779) * 118.0)), Value((-58.0)), Value(8.0), TX(6435), get(v_51777, NM(272), SITE(67378)), TX(6436)}; invoke(t102629, NM(287), SITE(67379), t102630, uint32_t(6)); }); });
}
return undefined;
}
// function 6221
Value w7350(const Call& c) { Globals& G = *now_; (void)c;   const Value p_51846 = c.fn->held_()[0];  Value f3_51851 = c[0]; Value i_51852 = c[1]; 
Value a2_51853 = ({ const Value t102822[] = {Value(((-76.0) + (num(i_51852) * 38.0)))}; call(G.clk_133, undefined, t102822, uint32_t(1)); });
(void)({ const Value t102823 = p_51846; ({ const Value t102824[] = {Value((std::cos(num(a2_51853)) * 68.0)), Value((4.0 + (std::sin(num(a2_51853)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_51851, TX(5496), Value(0.12)}; invoke(t102823, NM(2693), SITE(67502), t102824, uint32_t(8)); }); });
return undefined;
}
// function 6321
Value w7362(const Call& c) { (void)c;   const Value p_51885 = c.fn->held_()[0]; const Value f3_51889 = c.fn->held_()[1]; const Value v_51888 = c.fn->held_()[2];  Value i_51892 = c[0]; Value q2_51893 = c[1]; 
return ({ const Value t102966 = p_51885; ({ const Value t102967[] = {Value(104.0), Value((80.0 - (num(i_51892) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t102968 = less(q2_51893, f3_51889, 0); t102968 ? Value(t102968) : get(v_51888, NM(231), SITE(67597)); })) ? TX(6486) : TX(6483))}; invoke(t102966, NM(245), SITE(67598), t102967, uint32_t(5)); }); });
}
// function 6453
Value w7381(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_51959 = c.fn->held_()[0]; const Value S37_51960 = c.fn->held_()[1];  Value i_51965 = c[0]; Value f3_51966 = c[1]; 
return ({ const Value t103165 = self; ({ const Value t103166[] = {p_51959, f3_51966, (({ double t103167 = (num(f3_51966) * num(get(S37_51960, NM(251), SITE(67734)))); less(Value(t103167), get(S37_51960, NM(24), SITE(67735)), 3); }) ? TX(6528) : TX(6529))}; invoke(t103165, NM(1707), SITE(67736), t103166, uint32_t(3)); }); });
}
// lamps 7226
Value w7452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52353 = c[0]; Value t_52354 = c[1]; Value L5_52355 = c[2]; Value all6_52356 = c[3]; 
bool on13_52357 = less(get(t_52354, NM(1506), SITE(68727)), Value(0.0), 1); Value left_52358 = ({ const Value t104233 = listed({({ const Value t104228 = ({ const Value t104226 = G.DRY_5; ({ const Value t104227[] = {get(get(self, NM(1099), SITE(68728)), NM(141), SITE(68729))}; invoke(t104226, NM(58), SITE(68730), t104227, uint32_t(1)); }); }); truthy(t104228) ? t104228 : listed({TX(4111), Value((less(get(t_52354, NM(2650), SITE(68731)), Value(0.7), 0) || less(get(t_52354, NM(2499), SITE(68732)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(68733))}); }), listed({TX(6610), Value(!truthy(get(t_52354, NM(2498), SITE(68734)))), get(G.C_30, NM(24), SITE(68735))}), ({ const Value t104231 = ({ const Value t104229 = G.AIR_4; ({ const Value t104230[] = {get(get(self, NM(1099), SITE(68736)), NM(141), SITE(68737))}; invoke(t104229, NM(58), SITE(68738), t104230, uint32_t(1)); }); }); truthy(t104231) ? t104231 : listed({TX(5426), Value(less(get(t_52354, NM(2649), SITE(68739)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(68740))}); }), ({ const bool t104232 = less(get(t_52354, NM(1508), SITE(68741)), Value(0.05), 1); !t104232 ? Value(t104232) : listed({TX(6611), Value(true), get(G.C_30, NM(24), SITE(68742))}); })}); ({ const Value t104234[] = {get(global(NM(175), SITE(68743)), NM(1574), SITE(68744))}; invoke(t104233, NM(53), SITE(68745), t104234, uint32_t(1)); }); }); Value right2_52359 = listed({listed({TX(6612), Value(less(get(t_52354, NM(2499), SITE(68746)), Value(50.0), 0)), get(G.C_30, NM(1072), SITE(68747))}), listed({TX(5425), ({ const Value t104240 = get(t_52354, NM(2651), SITE(68748)); !t104240.none() ? t104240 : Value(({ Value t104239 = get(t_52354, NM(2552), SITE(68749)); less(t104239, Value(Jmax(0.4, (num(({ const Value t104238 = ({ Value t104236; t104236 = ({ const Value t104237 = get(get(self, NM(1099), SITE(68750)), NM(557), SITE(68751)); if (t104237.none()) goto L104235; get(t104237, NM(251), SITE(68752)); }); L104235: t104236; }); truthy(t104238) ? t104238 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(68753))}), listed({TX(6582), Value(less(get(t_52354, NM(1422), SITE(68754)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(68755))})}); double y_52360 = (num(get(L5_52355, NM(2022), SITE(68756))) - 3.5); double gap3_52361 = (less(get(L5_52355, NM(371), SITE(68757)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_52362 = ({ const Value t104242 = ({ const bool t104241 = less(get(L5_52355, NM(371), SITE(68758)), Value(84.0), 0); t104241 ? Value(t104241) : get(self, NM(2656), SITE(68759)); }); truthy(t104242) ? t104242 : Value(!!truthy(get(L5_52355, NM(725), SITE(68760)))); });
(void)({ const Value t104244 = ({ const Value t104243[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t104243, uint32_t(2)); }); set(x_52353, NM(26), t104244, SITE(68761)); t104244; });
(void)({ const Value t104245 = TX(13); set(x_52353, NM(31), t104245, SITE(68762)); t104245; });
(void)({ const Value t104246 = TX(2535); set(x_52353, NM(1849), t104246, SITE(68763)); t104246; });

Value p_52365 = Value(({ Value t104247 = get(L5_52355, NM(654), SITE(68764)); (num(t104247) - num(get(L5_52355, NM(371), SITE(68765)))); }));
for (Walk t104248(left_52358); t104248.next();) { Value i_52369 = t104248.now();
if (truthy(({ const double t104249 = f7454(i_52369, p_52365, few2_52362, on13_52357, all6_52356, x_52353, y_52360); truthy(t104249) ? Value(t104249) : Value(!truthy(few2_52362)); }))) {
(void)(p_52365 = ({ Value t104250 = p_52365; add(t104250, add(f7453(i_52369, x_52353), Value(gap3_52361))); }));
}
}
(void)({ const Value t104251 = p_52365; set(self, NM(1382), t104251, SITE(68766)); t104251; });
(void)(p_52365 = ({ Value t104252 = get(L5_52355, NM(654), SITE(68767)); add(t104252, get(L5_52355, NM(371), SITE(68768))); }));
for (Walk t104253(({ const Value t104254 = right2_52359; invoke(t104254, NM(222), SITE(68769), nullptr, uint32_t(0)); })); t104253.next();) { Value i_52370 = t104253.now();
if (truthy(({ const Value t104259 = ({ const bool t104258 = (!truthy(few2_52362) || ({ double t104256 = ({ Value t104255 = p_52365; (num(t104255) - num(f7453(i_52370, x_52353))); }); less(Value(t104256), add(get(self, NM(1382), SITE(68770)), Value(1.0)), 1); })); !t104258 ? Value(t104258) : Value(f7454(i_52370, Value(({ Value t104257 = p_52365; (num(t104257) - num(f7453(i_52370, x_52353))); })), few2_52362, on13_52357, all6_52356, x_52353, y_52360)); }); truthy(t104259) ? t104259 : Value(!truthy(few2_52362)); }))) {
(void)(p_52365 = Value(({ Value t104260 = p_52365; (num(t104260) - num(add(f7453(i_52370, x_52353), Value(gap3_52361)))); })));
}
}
(void)({ const Value t104261 = p_52365; set(self, NM(2657), t104261, SITE(68771)); t104261; });
return undefined;
}
// function 7917
Value w7544(const Call& c) { (void)c;     Value c3_52718 = c[0]; 
return ({ const bool t104862 = equal(get(c3_52718, NM(164), SITE(69331)), TX(6675)); !t104862 ? Value(t104862) : get(c3_52718, NM(2135), SITE(69332)); });
}
// blend2 8955
Value w7678(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53284 = c[0]; Value b_53285 = c[1]; Value t_53286 = c[2]; 
if ((equal(a2_53284, b_53285) || less(t_53286, Value(0.0), 2))) {
return a2_53284;
}
if (less(t_53286, Value(1.0), 3)) {
return b_53285;
}
Value o_53287 = made(SHAPE(1370), {(less(t_53286, Value(0.5), 0) ? get(a2_53284, NM(50), SITE(70742)) : get(b_53285, NM(50), SITE(70743))), get(a2_53284, NM(50), SITE(70744)), get(b_53285, NM(50), SITE(70745)), t_53286});
for (Walk t106398(G.FIELDS_273); t106398.next();) { Value k_53288 = t106398.now();
(void)({ const Value t106400 = ({ const Value t106399[] = {element(a2_53284, k_53288), element(b_53285, k_53288), t_53286}; call(G.mix3_261, undefined, t106399, uint32_t(3)); }); put(o_53287, k_53288, t106400); t106400; });
}
return o_53287;
}
// smear 9301
Value w7709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53412 = c[0]; 
return Value((truthy(({ const Value t106736 = get(self, NM(132), SITE(71007)); !truthy(t106736) ? t106736 : ({ const Value t106735[] = {TX(6744)}; call(G.lively_307, undefined, t106735, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(188), SITE(71006)))) * 0.02) * num(k_53412)) : 0.0));
}
// kitOf2 9843
Value w7765(const Call& c) { Globals& G = *now_; (void)c;     Value w_53782 = c[0]; Value t_53783 = c[1]; 
Value id_53784 = get(get(w_53782, NM(79), SITE(71422)), NM(50), SITE(71423)); bool big4_53785 = less(get(({ const Value t107288 = w_53782; ({ const Value t107289[] = {get(t_53783, NM(78), SITE(71424))}; invoke(t107288, NM(147), SITE(71425), t107289, uint32_t(1)); }); }), NM(544), SITE(71426)), Value(0.5), 1); Value k_53786 = (equal(id_53784, TX(146)) ? get(G.KITS2_367, NM(1388), SITE(71427)) : ((equal(id_53784, TX(35)) || equal(id_53784, TX(34))) ? get(G.KITS2_367, NM(2620), SITE(71428)) : (equal(id_53784, TX(79)) ? get(G.KITS2_367, NM(1389), SITE(71429)) : (equal(id_53784, TX(62)) ? get(G.KITS2_367, NM(305), SITE(71430)) : ((!big4_53785 && less(({ const Value t107290[] = {get(w_53782, NM(137), SITE(71434)), Value(1240.0), Value(double(i32(num(get(t_53783, NM(78), SITE(71435)))) | i32(0.0)))}; call(G.hash_264, undefined, t107290, uint32_t(3)); }), Value(0.45), 0)) ? get(G.KITS2_367, NM(305), SITE(71431)) : (equal(id_53784, TX(43)) ? get(G.KITS2_367, NM(1413), SITE(71432)) : get(G.KITS2_367, NM(2820), SITE(71433))))))));
return ({ Obj* t107291 = object(5); copyInto(t107291, k_53786); t107291->put(NM(242), (truthy(({ const Value t107292[] = {t_53783}; call(G.warm_327, undefined, t107292, uint32_t(1)); })) ? G.WARMLIGHT_365 : G.COOLLIGHT_366)); t107291->put(NM(1441), Value(((({ Value t107293 = get(t_53783, NM(76), SITE(71436)); (num(t107293) - num(get(t_53783, NM(78), SITE(71437)))); }) > 300.0) ? 120.0 : 0.0))); t107291->put(NM(111), Value((less(({ const Value t107294[] = {get(w_53782, NM(137), SITE(71438)), Value(1241.0), Value(double(i32(num(get(t_53783, NM(78), SITE(71439)))) | i32(0.0)))}; call(G.hash_264, undefined, t107294, uint32_t(3)); }), Value(0.7), 0) ? 1.0 : (-1.0)))); t107291->put(NM(34), Value(big4_53785)); Value{t107291}; });
}
// box 10651
Value w7815(const Call& c) { (void)c;     Value L5_53957 = c[0]; 
double a2_53958 = 9.0; double b_53959 = (-9.0); double d_53960 = 9.0; double e_53961 = (-9.0);
for (Walk t107533(L5_53957); t107533.next();) { Value l_53962 = t107533.now();
for (Walk t107534(l_53962); t107534.next();) { const Value t107535 = listOf(t107534.now()); Value x_53963 = element(t107535, 0.0); Value y_53964 = element(t107535, 1.0);
{
(void)(a2_53958 = Jmin(a2_53958, num(x_53963)));
(void)(b_53959 = Jmax(b_53959, num(x_53963)));
(void)(d_53960 = Jmin(d_53960, num(y_53964)));
(void)(e_53961 = Jmax(e_53961, num(y_53964)));
}
}
}
return listed({Value(a2_53958), Value(b_53959), Value(d_53960), Value(e_53961)});
}
// box 12372
Value w7899(const Call& c) { (void)c; Value self = c.self;    Value a2_54278 = c[0]; Value b_54279 = c[1]; Value w_54280 = c[2]; Value h4_54281 = c[3]; Value f3_54282 = c[4]; Value s2_54283 = c[5]; 
(void)({ const Value t108050 = self; ({ const Value t108051[] = {listed({listed({a2_54278, b_54279}), listed({add(a2_54278, w_54280), b_54279}), listed({add(a2_54278, w_54280), add(b_54279, h4_54281)}), listed({a2_54278, add(b_54279, h4_54281)})}), f3_54282, s2_54283}; invoke(t108050, NM(275), SITE(72045), t108051, uint32_t(3)); }); });
return undefined;
}
// function 13268
Value w7977(const Call& c) { (void)c;   const Value K2_54791 = c.fn->held_()[0]; const Value mat5_54797 = c.fn->held_()[1]; const Value css12_54793 = c.fn->held_()[2]; const Value mixc17_54794 = c.fn->held_()[3]; const Value z_54792 = c.fn->held_()[4]; const Value L5_54795 = c.fn->held_()[5]; const double dark5_54796 = num(c.fn->held_()[6]);  Value q2_54800 = c[0]; 
return (less(get(K2_54791, NM(358), SITE(72884)), Value(0.3), 1) ? f7976(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_54793, mixc17_54794, K2_54791, z_54792, L5_54795, dark5_54796) : ({ const Value t109411[] = {({ const Value t109412[] = {({ const Value t109413 = K2_54791; ({ const Value t109414[] = {z_54792, ({ const Value t109415 = L5_54795; ({ const Value t109416[] = {q2_54800}; invoke(t109415, NM(405), SITE(72881), t109416, uint32_t(1)); }); })}; invoke(t109413, NM(313), SITE(72882), t109414, uint32_t(2)); }); }), get(L5_54795, NM(79), SITE(72883)), Value(dark5_54796)}; call(mixc17_54794, undefined, t109412, uint32_t(3)); })}; call(css12_54793, undefined, t109411, uint32_t(1)); }));
}
// sure 13537
Value w8001(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_54889 = c.fn->held_()[0]; const Value z_54891 = c.fn->held_()[1];  Value g_54904 = c[0]; 
return ({ const Value t109653[] = {K2_54889, Value((equal(z_54891, Value(900.0)) ? 620.0 : 330.0)), g_54904, Value(104.0)}; call(G.kindAt_577, undefined, t109653, uint32_t(4)); });
}
// leg3 14096
Value w8083(const Call& c) { (void)c;   const Value c2_55230 = c.fn->held_()[0]; const Value F7_55224 = c.fn->held_()[1]; const Value K2_55217 = c.fn->held_()[2]; const Value P15_55225 = c.fn->held_()[3];  Value x02_55240 = c[0]; Value y02_55241 = c[1]; Value x12_55242 = c[2]; Value y12_55243 = c[3]; Value w_55244 = c[4]; Value col_55245 = c[5]; 
(void)({ const Value t110535 = c2_55230; invoke(t110535, NM(180), SITE(73637), nullptr, uint32_t(0)); });
(void)({ const Value t110536 = c2_55230; ({ const Value t110537[] = {({ const Value t110538 = F7_55224; ({ const Value t110539[] = {x02_55240}; invoke(t110538, NM(114), SITE(73638), t110539, uint32_t(1)); }); }), ({ const Value t110540 = F7_55224; ({ const Value t110541[] = {y02_55241}; invoke(t110540, NM(271), SITE(73639), t110541, uint32_t(1)); }); })}; invoke(t110536, NM(187), SITE(73640), t110537, uint32_t(2)); }); });
(void)({ const Value t110542 = c2_55230; ({ const Value t110543[] = {({ const Value t110544 = F7_55224; ({ const Value t110545[] = {x12_55242}; invoke(t110544, NM(114), SITE(73641), t110545, uint32_t(1)); }); }), ({ const Value t110546 = F7_55224; ({ const Value t110547[] = {y12_55243}; invoke(t110546, NM(271), SITE(73642), t110547, uint32_t(1)); }); })}; invoke(t110542, NM(186), SITE(73643), t110543, uint32_t(2)); }); });
(void)({ const double t110548 = Jmax(1.4, (num(w_55244) * num(get(F7_55224, NM(265), SITE(73644))))); set(c2_55230, NM(183), Value(t110548), SITE(73645)); t110548; });
(void)({ const Value t110552 = ({ const Value t110549 = K2_55217; ({ const Value t110550[] = {({ const Value t110551[] = {col_55245}; call(P15_55225, undefined, t110551, uint32_t(1)); })}; invoke(t110549, NM(263), SITE(73646), t110550, uint32_t(1)); }); }); set(c2_55230, NM(179), t110552, SITE(73647)); t110552; });
(void)({ const Value t110553 = c2_55230; invoke(t110553, NM(184), SITE(73648), nullptr, uint32_t(0)); });
return undefined;
}
// under2 14184
Value w8096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55318 = c[0]; Value B13_55319 = c[1]; Value F7_55320 = c[2]; Value T6_55321 = c[3]; Value w_55322 = c[4]; Value y02_55323 = c[5]; Value y12_55324 = c[6]; Value col_55325 = c[7]; 
const Value t110700 = K2_55318; needObject(t110700); Value c2_55326 = get(t110700, NM(160), SITE(73759));
(void)({ const Value t110701 = c2_55326; invoke(t110701, NM(180), SITE(73760), nullptr, uint32_t(0)); });
(void)({ const Value t110702 = c2_55326; ({ const Value t110703[] = {({ const Value t110704 = B13_55319; ({ const Value t110705[] = {Value((-num(w_55322)))}; invoke(t110704, NM(114), SITE(73761), t110705, uint32_t(1)); }); }), ({ const Value t110706 = B13_55319; ({ const Value t110707[] = {y02_55323}; invoke(t110706, NM(271), SITE(73762), t110707, uint32_t(1)); }); })}; invoke(t110702, NM(187), SITE(73763), t110703, uint32_t(2)); }); });
(void)({ const Value t110708 = c2_55326; ({ const Value t110709[] = {({ const Value t110710 = B13_55319; ({ const Value t110711[] = {w_55322}; invoke(t110710, NM(114), SITE(73764), t110711, uint32_t(1)); }); }), ({ const Value t110712 = B13_55319; ({ const Value t110713[] = {y02_55323}; invoke(t110712, NM(271), SITE(73765), t110713, uint32_t(1)); }); })}; invoke(t110708, NM(186), SITE(73766), t110709, uint32_t(2)); }); });
(void)({ const Value t110714 = c2_55326; ({ const Value t110715[] = {({ const Value t110716 = F7_55320; ({ const Value t110717[] = {w_55322}; invoke(t110716, NM(114), SITE(73767), t110717, uint32_t(1)); }); }), ({ const Value t110718 = F7_55320; ({ const Value t110719[] = {y12_55324}; invoke(t110718, NM(271), SITE(73768), t110719, uint32_t(1)); }); })}; invoke(t110714, NM(186), SITE(73769), t110715, uint32_t(2)); }); });
(void)({ const Value t110720 = c2_55326; ({ const Value t110721[] = {({ const Value t110722 = F7_55320; ({ const Value t110723[] = {Value((-num(w_55322)))}; invoke(t110722, NM(114), SITE(73770), t110723, uint32_t(1)); }); }), ({ const Value t110724 = F7_55320; ({ const Value t110725[] = {y12_55324}; invoke(t110724, NM(271), SITE(73771), t110725, uint32_t(1)); }); })}; invoke(t110720, NM(186), SITE(73772), t110721, uint32_t(2)); }); });
(void)({ const Value t110726 = c2_55326; invoke(t110726, NM(185), SITE(73773), nullptr, uint32_t(0)); });
(void)({ const Value t110728 = ({ const Value t110727[] = {K2_55318, get(T6_55321, NM(832), SITE(73774)), col_55325}; call(G.below_676, undefined, t110727, uint32_t(3)); }); set(c2_55326, NM(27), t110728, SITE(73775)); t110728; });
(void)({ const Value t110729 = c2_55326; invoke(t110729, NM(182), SITE(73776), nullptr, uint32_t(0)); });
return undefined;
}
// function 14260
Value w8105(const Call& c) { (void)c;     Value q2_55370 = c[0]; 
return Value((num(q2_55370) * 0.55));
}
// function 14368
Value w8121(const Call& c) { (void)c;     Value x_55456 = c[0]; 
return ({ const Value t111177 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t111178[] = {Value(function(w8122, "", 2, {x_55456}, 2))}; invoke(t111177, NM(510), SITE(74010), t111178, uint32_t(1)); }); });
}
// function 14430
Value w8134(const Call& c) { (void)c;   const Value c2_55495 = c.fn->held_()[0]; const Value K2_55486 = c.fn->held_()[1];  Value X_55505 = c[0]; Value e_55506 = c[1]; 
return ({ const Value t111359 = c2_55495; const Value t111360 = element(t111359, (truthy(e_55506) ? TX(116) : TX(117))); ({ Arr* t111361 = array(1); spread(t111361, f8133(X_55505, 57.0, 3.0, K2_55486)); const Value t111361r = call(t111360, t111359, t111361->a, uint32_t(t111361->n)); keep(t111361); t111361r; }); });
}
// function 14881
Value w8163(const Call& c) { (void)c;   const Value c2_55640 = c.fn->held_()[0]; const Value X_55644 = c.fn->held_()[1]; const Value m3_55643 = c.fn->held_()[2]; const Value y_55645 = c.fn->held_()[3];  const Value t111692 = listOf(c[0]); Value a2_55657 = element(t111692, 0.0); Value b_55658 = element(t111692, 1.0); Value e_55659 = c[1]; 
return ({ const Value t111693 = c2_55640; const Value t111694 = element(t111693, (truthy(e_55659) ? TX(116) : TX(117))); ({ const Value t111695[] = {add(X_55644, Value((num(a2_55657) * num(m3_55643)))), Value((num(y_55645) - (num(b_55658) * num(m3_55643))))}; call(t111694, t111693, t111695, uint32_t(2)); }); });
}
// stadel 15603
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56019 = c[0]; Value q2_56020 = c[1]; Value T6_56021 = c[2]; 
Value w_56022 = ({ const Value t112633[] = {K2_56019, get(T6_56021, NM(7), SITE(75031)), get(T6_56021, NM(8), SITE(75032)), get(T6_56021, NM(265), SITE(75033)), get(q2_56020, NM(141), SITE(75034)), Value(function(w8223, "", 1, {T6_56021}, 2))}; call(G.hut_694, undefined, t112633, uint32_t(6)); });
(void)({ const Value t112634 = T6_56021; ({ const Value t112635[] = {({ Value t112637 = get(T6_56021, NM(7), SITE(75035)); add(t112637, Value(({ double t112636 = (num(w_56022) / 2.0); (t112636 * num(get(T6_56021, NM(265), SITE(75036)))); }))); }), get(T6_56021, NM(8), SITE(75037)), Value((num(w_56022) * 0.55))}; invoke(t112634, NM(341), SITE(75038), t112635, uint32_t(3)); }); });
return undefined;
}
// bees 15659
Value w8226(const Call& c) { (void)c;     Value K2_56044 = c[0]; Value q2_56045 = c[1]; Value T6_56046 = c[2]; 
const Value t112735 = K2_56044; needObject(t112735); Value c2_56047 = get(t112735, NM(160), SITE(75118)); const Value t112736 = T6_56046; needObject(t112736); Value x_56048 = get(t112736, NM(7), SITE(75119)); Value y_56049 = get(t112736, NM(8), SITE(75120)); Value m3_56050 = get(t112736, NM(265), SITE(75121));
(void)({ const Value t112737 = T6_56046; ({ const Value t112738[] = {x_56048, y_56049, Value(2.0)}; invoke(t112737, NM(341), SITE(75122), t112738, uint32_t(3)); }); });
(void)({ const Value t112741 = ({ const Value t112739 = T6_56046; ({ const Value t112740[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t112739, NM(182), SITE(75123), t112740, uint32_t(1)); }); }); set(c2_56047, NM(27), t112741, SITE(75124)); t112741; });
(void)({ const Value t112742 = c2_56047; ({ const Value t112743[] = {Value((num(x_56048) - (2.0 * num(m3_56050)))), Value((num(y_56049) - (1.62 * num(m3_56050)))), Value((3.9 * num(m3_56050))), Value((1.3 * num(m3_56050)))}; invoke(t112742, NM(46), SITE(75125), t112743, uint32_t(4)); }); });
for (Walk t112744(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t112744.next();) { Value a2_56051 = t112744.now();
(void)({ const Value t112745 = c2_56047; ({ const Value t112746[] = {add(x_56048, Value((num(a2_56051) * num(m3_56050)))), Value((num(y_56049) - (0.4 * num(m3_56050)))), Value((0.13 * num(m3_56050))), Value((0.4 * num(m3_56050)))}; invoke(t112745, NM(46), SITE(75126), t112746, uint32_t(4)); }); });
}
{ double b_56052 = 0.0;
for (; (b_56052 < 2.0); (b_56052 = (b_56052 + 1.0))) {
{ double e_56053 = 0.0;
for (; (e_56053 < 6.0); (e_56053 = (e_56053 + 1.0))) {
{
(void)({ const Value t112757 = ({ const Value t112749 = T6_56046; ({ const Value t112750[] = {({ Value t112756 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t112756, ({ double t112755 = Jmod(num(({ double t112752 = ({ double t112751 = (e_56053 * 3.0); (t112751 + (b_56052 * 2.0)); }); add(Value(t112752), get(q2_56045, NM(141), SITE(75127))); })), 5.0); (t112755 + ((Jmod(num(({ double t112754 = ({ double t112753 = (e_56053 * 3.0); (t112753 + (b_56052 * 2.0)); }); add(Value(t112754), get(q2_56045, NM(141), SITE(75128))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t112749, NM(182), SITE(75129), t112750, uint32_t(1)); }); }); set(c2_56047, NM(27), t112757, SITE(75130)); t112757; });
(void)({ const Value t112758 = get(T6_56046, NM(269), SITE(75131)); set(c2_56047, NM(179), t112758, SITE(75132)); t112758; });
(void)({ const double t112759 = 0.7; set(c2_56047, NM(183), Value(t112759), SITE(75133)); t112759; });
(void)({ const Value t112760 = c2_56047; invoke(t112760, NM(180), SITE(75134), nullptr, uint32_t(0)); });
(void)({ const Value t112761 = c2_56047; ({ const Value t112762[] = {add(x_56048, Value((((e_56053 - 3.0) * 0.62) * num(m3_56050)))), Value((num(y_56049) - ((0.95 + (b_56052 * 0.62)) * num(m3_56050)))), Value((0.58 * num(m3_56050))), Value((0.56 * num(m3_56050)))}; invoke(t112761, NM(245), SITE(75135), t112762, uint32_t(4)); }); });
(void)({ const Value t112763 = c2_56047; invoke(t112763, NM(182), SITE(75136), nullptr, uint32_t(0)); });
(void)({ const Value t112764 = c2_56047; invoke(t112764, NM(184), SITE(75137), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t112767 = ({ const Value t112765 = T6_56046; ({ const Value t112766[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t112765, NM(182), SITE(75138), t112766, uint32_t(1)); }); }); set(c2_56047, NM(27), t112767, SITE(75139)); t112767; });
(void)({ const Value t112768 = c2_56047; invoke(t112768, NM(180), SITE(75140), nullptr, uint32_t(0)); });
(void)({ const Value t112769 = c2_56047; ({ const Value t112770[] = {Value((num(x_56048) - (2.25 * num(m3_56050)))), Value((num(y_56049) - (1.56 * num(m3_56050))))}; invoke(t112769, NM(187), SITE(75141), t112770, uint32_t(2)); }); });
(void)({ const Value t112771 = c2_56047; ({ const Value t112772[] = {add(x_56048, Value((2.15 * num(m3_56050)))), Value((num(y_56049) - (1.56 * num(m3_56050))))}; invoke(t112771, NM(186), SITE(75142), t112772, uint32_t(2)); }); });
(void)({ const Value t112773 = c2_56047; ({ const Value t112774[] = {add(x_56048, Value((1.95 * num(m3_56050)))), Value((num(y_56049) - (1.86 * num(m3_56050))))}; invoke(t112773, NM(186), SITE(75143), t112774, uint32_t(2)); }); });
(void)({ const Value t112775 = c2_56047; ({ const Value t112776[] = {Value((num(x_56048) - (2.05 * num(m3_56050)))), Value((num(y_56049) - (1.86 * num(m3_56050))))}; invoke(t112775, NM(186), SITE(75144), t112776, uint32_t(2)); }); });
(void)({ const Value t112777 = c2_56047; invoke(t112777, NM(185), SITE(75145), nullptr, uint32_t(0)); });
(void)({ const Value t112778 = c2_56047; invoke(t112778, NM(182), SITE(75146), nullptr, uint32_t(0)); });
(void)({ const Value t112779 = c2_56047; invoke(t112779, NM(184), SITE(75147), nullptr, uint32_t(0)); });
(void)({ const Value t112780 = K2_56044; ({ const Value t112781[] = {add(get(q2_56045, NM(78), SITE(75148)), Value(2.9)), get(q2_56045, NM(139), SITE(75149)), made(SHAPE(1409), {TX(6853), TX(6853), Value(2.0), TX(6853), TX(979), Value((-1.0))})}; invoke(t112780, NM(157), SITE(75150), t112781, uint32_t(3)); }); });
return undefined;
}
// house7 17643
Value w8336(const Call& c) { (void)c;   const Value K2_57004 = c.fn->held_()[0]; const Value T6_57006 = c.fn->held_()[1]; const double m3_57008 = num(c.fn->held_()[2]); const Value i_57005 = c.fn->held_()[3];  const Value t115908 = listOf(c[0]); Value a2_57020 = element(t115908, 0.0); Value up6_57021 = element(t115908, 1.0); Value e_57022 = element(t115908, 2.0); 
return ({ const Value t115909 = get(get(K2_57004, NM(150), SITE(77212)), NM(79), SITE(77213)); ({ const Value t115910[] = {K2_57004, ({ Value t115911 = get(T6_57006, NM(114), SITE(77214)); add(t115911, Value((num(a2_57020) * m3_57008))); }), Value((({ Value t115912 = get(T6_57006, NM(8), SITE(77215)); (num(t115912) - (num(up6_57021) * m3_57008)); }) + 1.0)), Value((m3_57008 * (0.94 + (0.12 * num(({ const Value t115913 = T6_57006; ({ const Value t115914[] = {Value(3.0), e_57022}; invoke(t115913, NM(158), SITE(77216), t115914, uint32_t(2)); }); })))))), made(SHAPE(458), {({ Value t115915 = get(i_57005, NM(137), SITE(77217)); add(t115915, Value((num(e_57022) * 7.0))); }), Value((21.0 + Jmod(num(e_57022), 3.0))), get(i_57005, NM(139), SITE(77218)), get(i_57005, NM(78), SITE(77219)), ({ const Value t115916 = get(K2_57004, NM(192), SITE(77220)); ({ const Value t115917[] = {({ const Value t115918 = T6_57006; ({ const Value t115919[] = {Value(4.0), e_57022}; invoke(t115918, NM(158), SITE(77221), t115919, uint32_t(2)); }); }), ({ const Value t115920 = T6_57006; ({ const Value t115921[] = {Value(5.0), e_57022}; invoke(t115920, NM(158), SITE(77222), t115921, uint32_t(2)); }); })}; invoke(t115916, NM(299), SITE(77223), t115917, uint32_t(2)); }); }), Value((less(({ const Value t115922 = T6_57006; ({ const Value t115923[] = {Value(6.0), e_57022}; invoke(t115922, NM(158), SITE(77224), t115923, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_57021)))})}; invoke(t115909, NM(1526), SITE(77225), t115910, uint32_t(5)); }); });
}
// function 17742
Value w8343(const Call& c) { (void)c;     Value a2_57071 = c[0]; 
return listed({listed({a2_57071, Value(0.0)}), listed({a2_57071, Value(7.0)})});
}
// rhine 17791
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value sd_57108 = c[0]; Value X_57109 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t116245[] = {sd_57108, Value(1425.0), Value((num(X_57109) / 2400.0))}; call(G.noise_265, undefined, t116245, uint32_t(3)); })))));
}
// function 18640
Value w8428(const Call& c) { Globals& G = *now_; (void)c;   const Value k_57541 = c.fn->held_()[0];  Value K2_57542 = c[0]; Value i_57543 = c[1]; Value T6_57544 = c[2]; 
if (truthy(({ const Value t117111[] = {K2_57542, i_57543, get(i_57543, NM(139), SITE(77942))}; call(G.wet2_773, undefined, t117111, uint32_t(3)); }))) {
(void)({ const Value t117112 = G.sights3_722; const Value t117113 = element(t117112, k_57541); ({ const Value t117114[] = {K2_57542, i_57543, T6_57544}; call(t117113, t117112, t117114, uint32_t(3)); }); });
}
return undefined;
}
// function 18676
Value w8433(const Call& c) { Globals& G = *now_; (void)c;   const Value k_57570 = c.fn->held_()[0];  Value K2_57571 = c[0]; Value i_57572 = c[1]; Value T6_57573 = c[2]; 
if ((!truthy(({ const Value t117167[] = {K2_57571}; call(G.dug_775, undefined, t117167, uint32_t(1)); })) || less(({ const Value t117168[] = {K2_57571, i_57572}; call(G.inPit_774, undefined, t117168, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t117169 = G.sights3_722; const Value t117170 = element(t117169, k_57570); ({ const Value t117171[] = {K2_57571, i_57572, T6_57573}; call(t117170, t117169, t117171, uint32_t(3)); }); });
} else {
if (less(({ const Value t117172[] = {K2_57571, i_57572}; call(G.inPit_774, undefined, t117172, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t117173 = G.sights3_722; ({ Arr* t117174 = array(2); t117174->push(K2_57571); spread(t117174, ({ const Value t117175[] = {K2_57571, i_57572, T6_57573, Value((520.0 + (90.0 * num(({ const Value t117176 = T6_57573; ({ const Value t117177[] = {Value(40.0)}; invoke(t117176, NM(158), SITE(77982), t117177, uint32_t(1)); }); })))))}; call(G.move_772, undefined, t117175, uint32_t(4)); })); const Value t117174r = invoke(t117173, NM(2844), SITE(77983), t117174->a, uint32_t(t117174->n)); keep(t117174); t117174r; }); });
}
}
return undefined;
}
// umbrella 19150
Value w8463(const Call& c) { (void)c;     Value P15_57622 = c[0]; Value a2_57623 = c[1]; Value h4_57624 = c[2]; Value w_57625 = c[3]; Value q2_57626 = c[4]; 
(void)({ const Value t117199 = P15_57622; ({ const Value t117200[] = {listed({listed({listed({a2_57623, Value(0.0)}), listed({a2_57623, h4_57624})})}), get(P15_57622, NM(269), SITE(78021)), Value(1.0)}; invoke(t117199, NM(276), SITE(78022), t117200, uint32_t(3)); }); });
(void)({ const Value t117201 = P15_57622; ({ const Value t117202[] = {listed({listed({Value((num(a2_57623) - num(w_57625))), Value((num(h4_57624) - 0.5))}), listed({Value((num(a2_57623) - (num(w_57625) * 0.5))), Value((num(h4_57624) - 0.05))}), listed({a2_57623, add(h4_57624, Value(0.15))}), listed({add(a2_57623, Value((num(w_57625) * 0.5))), Value((num(h4_57624) - 0.05))}), listed({add(a2_57623, w_57625), Value((num(h4_57624) - 0.5))})}), q2_57626}; invoke(t117201, NM(275), SITE(78023), t117202, uint32_t(2)); }); });
return undefined;
}
// tipOf 21225
Value w8579(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58242 = c[0]; Value j_58243 = c[1]; 
return Value(({ double t118725 = (num(j_58243) / G.G3_848); (t118725 / (1.0 + ({ double t118724 = ({ double t118723 = (num(a2_58242) * num(a2_58242)); (t118723 / G.G3_848); }); (t118724 / G.G3_848); }))); }));
}
// arc 26607
Value w8761(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_58867 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58868 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58863 = c.fn->held_()[2]; const Value B13_58865 = c.fn->held_()[3]; const Value P15_58866 = c.fn->held_()[4];  Value x_58894 = c[0]; Value y_58895 = c[1]; Value r_58896 = c[2]; Value a3_58897 = c[3]; Value b2_58898 = c[4]; Value cc_58899 = c[5]; 
double d_58900 = (num(b2_58898) - num(a3_58897));
if (truthy(({ const Value t119887 = cc_58899; !truthy(t119887) ? t119887 : Value((d_58900 > 0.0)); }))) {
(void)(d_58900 = ({ double t119888 = d_58900; (t119888 - G.TAU12_997); }));
}
if ((!truthy(cc_58899) && (d_58900 < 0.0))) {
(void)(d_58900 = ({ double t119889 = d_58900; (t119889 + G.TAU12_997); }));
}
{ double i_58901 = 0.0;
for (; (i_58901 <= 8.0); (i_58901 = (i_58901 + 1.0))) {
(void)({ Value t119895 = ({ Value t119892 = add(x_58894, ox_58867->v); add(t119892, Value((num(r_58896) * std::cos(num(add(a3_58897, Value((({ double t119891 = d_58900; (t119891 * i_58901); }) / 8.0)))))))); }); f8756(t119895, ({ Value t119894 = add(y_58895, oy_58868->v); add(t119894, Value((num(r_58896) * std::sin(num(add(a3_58897, Value((({ double t119893 = d_58900; (t119893 * i_58901); }) / 8.0)))))))); }), B13_58865, P15_58866); });
} }
(void)({ const Value t119896 = p_58863; ({ const Value t119897[] = {add(x_58894, ox_58867->v), add(y_58895, oy_58868->v), r_58896, a3_58897, b2_58898, cc_58899}; invoke(t119896, NM(196), SITE(79484), t119897, uint32_t(6)); }); });
return undefined;
}
// function 26775
Value w8772(const Call& c) { Globals& G = *now_; (void)c;     Value d_58922 = c[0]; Value i_58923 = c[1]; 
return made(SHAPE(1483), {i_58923, Value((num(get(d_58922, NM(59), SITE(79508))) / 100.0)), Value((num(get(d_58922, NM(471), SITE(79509))) / 100.0)), Value((num(get(d_58922, NM(737), SITE(79510))) / 100.0)), Value((num(element(get(d_58922, NM(542), SITE(79511)), 0.0)) / 100.0)), Value((num(element(get(d_58922, NM(542), SITE(79512)), 1.0)) / 100.0)), ({ const Value t119941 = get(d_58922, NM(597), SITE(79513)); ({ const Value t119942[] = {Value(function(w8773, "", 1, {}, 2))}; invoke(t119941, NM(16), SITE(79514), t119942, uint32_t(1)); }); }), ({ const Value t119943 = get(d_58922, NM(646), SITE(79515)); ({ const Value t119944[] = {Value(function(w8774, "", 1, {}, 2))}; invoke(t119943, NM(16), SITE(79516), t119944, uint32_t(1)); }); }), made(SHAPE(104), {Value((num(element(get(d_58922, NM(287), SITE(79517)), 0.0)) / 100.0)), Value((num(element(get(d_58922, NM(287), SITE(79518)), 1.0)) / 100.0))}), made(SHAPE(104), {Value((num(element(get(d_58922, NM(758), SITE(79519)), 0.0)) / 100.0)), Value((num(element(get(d_58922, NM(758), SITE(79520)), 1.0)) / 100.0))}), made(SHAPE(104), {Value((num(element(get(d_58922, NM(1882), SITE(79521)), 0.0)) / 100.0)), Value((num(element(get(d_58922, NM(1882), SITE(79522)), 1.0)) / 100.0))}), (truthy(get(d_58922, NM(719), SITE(79527))) ? made(SHAPE(1484), {Value((num(element(get(d_58922, NM(719), SITE(79523)), 0.0)) / 100.0)), Value((num(element(get(d_58922, NM(719), SITE(79524)), 1.0)) / 100.0)), Value((num(element(get(d_58922, NM(719), SITE(79525)), 2.0)) / 100.0)), element(get(d_58922, NM(719), SITE(79526)), 3.0)}) : null), ({ const Value t119945 = get(d_58922, NM(603), SITE(79528)); truthy(t119945) ? t119945 : Value(0.0); }), Value((truthy(get(d_58922, NM(603), SITE(79535))) ? (({ double t119949 = ({ Value t119946 = element(get(d_58922, NM(542), SITE(79529)), 1.0); (num(t119946) * std::cos(num(get(d_58922, NM(603), SITE(79530))))); }); (t119949 - ({ double t119948 = ({ Value t119947 = element(get(d_58922, NM(719), SITE(79531)), 1.0); (num(t119947) - num(element(element(get(d_58922, NM(597), SITE(79532)), 0.0), 1.0))); }); (t119948 * std::sin(num(get(d_58922, NM(603), SITE(79533))))); })); }) / 100.0) : (num(element(get(d_58922, NM(542), SITE(79534)), 1.0)) / 100.0))), Value((num(({ const Value t119950 = global(NM(14), SITE(79536)); ({ Arr* t119951 = array(2); t119951->push(element(get(d_58922, NM(542), SITE(79537)), 0.0)); spread(t119951, (truthy(get(d_58922, NM(603), SITE(79541))) ? ({ const Value t119955 = ({ Arr* t119952 = array(1); spread(t119952, ({ const Value t119953 = get(d_58922, NM(590), SITE(79538)); ({ const Value t119954[] = {regex(TX(4825), "g")}; invoke(t119953, NM(2452), SITE(79539), t119954, uint32_t(1)); }); })); Value{t119952}; }); ({ const Value t119956[] = {Value(function(w8775, "", 1, {d_58922}, 2))}; invoke(t119955, NM(16), SITE(79540), t119956, uint32_t(1)); }); }) : Value(array()))); const Value t119951r = invoke(t119950, NM(252), SITE(79542), t119951->a, uint32_t(t119951->n)); keep(t119951); t119951r; }); })) / 100.0)), Value(!!truthy(get(d_58922, NM(642), SITE(79543)))), (truthy(get(d_58922, NM(643), SITE(79546))) ? f559(({ Obj* t119957 = object(2); copyInto(t119957, get(d_58922, NM(643), SITE(79544))); t119957->put(NM(122), Value((num(({ const Value t119958 = element(get(d_58922, NM(642), SITE(79545)), 2.0); truthy(t119958) ? t119958 : Value(0.0); })) * (-57.3)))); Value{t119957}; })) : null), G.HELM_1019, (truthy(get(d_58922, NM(642), SITE(79548))) ? ({ const Value t119959 = get(d_58922, NM(104), SITE(79547)); truthy(t119959) ? t119959 : G.HELM_1019; }) : null), Value(!!truthy(get(d_58922, NM(643), SITE(79549)))), Value(!!truthy(({ Value t119961; t119961 = ({ const Value t119962 = get(d_58922, NM(642), SITE(79550)); if (t119962.none()) goto L119960; element(t119962, 3.0); }); L119960: t119961; }))), Value(!!truthy(get(d_58922, NM(691), SITE(79551)))), (truthy(get(d_58922, NM(681), SITE(79553))) ? f559(get(d_58922, NM(681), SITE(79552))) : null), (truthy(get(d_58922, NM(691), SITE(79554))) ? ({ const Value t119963[] = {d_58922}; call(G.headOf_1026, undefined, t119963, uint32_t(1)); }) : null), Value(({ double t119965 = (num(get(d_58922, NM(471), SITE(79555))) / 100.0); Jmax(t119965, num((truthy(get(d_58922, NM(642), SITE(79556))) ? add(element(({ const Value t119964[] = {d_58922}; call(G.headOf_1026, undefined, t119964, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58922, NM(642), SITE(79557))) ? ({ const Value t119966[] = {d_58922}; call(G.headOf_1026, undefined, t119966, uint32_t(1)); }) : null), get(d_58922, NM(296), SITE(79558)), made(SHAPE(104), {Value((num(element(element(G.SEAT_1005, i_58923), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_1005, i_58923), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_1005, i_58923), 2.0), null) ? null : made(SHAPE(1485), {Value((num(element(element(G.SEAT_1005, i_58923), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_1005, i_58923), 3.0)) / 100.0))}))});
}
// claim 31229
Value w9064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60061 = c[0]; Value t_60062 = c[1]; Value me_60063 = c[2]; Value W9_60064 = c[3]; 
Value l_60065 = ({ const Value t122733 = self; ({ const Value t122734[] = {o_60061, t_60062, me_60063, W9_60064}; invoke(t122733, NM(75), SITE(82166), t122734, uint32_t(4)); }); }); Value E2_60066 = ({ const Value t122735 = self; ({ const Value t122736[] = {o_60061, W9_60064}; invoke(t122735, NM(1383), SITE(82167), t122736, uint32_t(2)); }); }); Value wrong_60067 = ({ const Value t122737 = l_60065; ({ const Value t122738[] = {Value(function(w9065, "", 1, {o_60061, E2_60066, self}, 2))}; invoke(t122737, NM(53), SITE(82168), t122738, uint32_t(1)); }); });
for (Walk t122739(wrong_60067); t122739.next();) { Value e_60069 = t122739.now();
{
Value rest5_60070 = ({ const Value t122740 = l_60065; ({ const Value t122741[] = {Value(function(w9066, "", 1, {e_60069}, 2))}; invoke(t122740, NM(53), SITE(82169), t122741, uint32_t(1)); }); }); Value r_60071 = ({ const Value t122742 = self; ({ const Value t122743[] = {o_60061, t_60062, me_60063, W9_60064, rest5_60070}; invoke(t122742, NM(381), SITE(82170), t122743, uint32_t(5)); }); });
if (truthy(({ const Value t122745 = ({ const bool t122744 = !truthy(r_60071); t122744 ? Value(t122744) : get(r_60071, NM(2943), SITE(82171)); }); truthy(t122745) ? t122745 : Value(less(get(r_60071, NM(1030), SITE(82172)), Value(0.0), 1)); }))) {
continue;
}
Value q2_60072 = get(e_60069, NM(763), SITE(82173)); Value h4_60073 = ({ const Value t122746[] = {o_60061}; call(G.halfOf_1216, undefined, t122746, uint32_t(1)); }); Value L5_60074 = ({ const Value t122747 = self; ({ const Value t122748[] = {q2_60072, W9_60064, o_60061}; invoke(t122747, NM(1148), SITE(82174), t122748, uint32_t(3)); }); }); Value u_60075 = ({ Value t122750; t122750 = ({ const Value t122751 = self; const Value t122752 = get(t122751, NM(2620), SITE(82175)); if (t122752.none()) goto L122749; ({ const Value t122753[] = {q2_60072}; call(t122752, t122751, t122753, uint32_t(1)); }); }); L122749: t122750; });
if (truthy(u_60075)) {
(void)({ const Value t122754 = L5_60074; ({ const Value t122755[] = {u_60075}; invoke(t122754, NM(2), SITE(82176), t122755, uint32_t(1)); }); });
}
Value m3_60076 = Value(function(w9067, "m3", 1, {r_60071, o_60061, h4_60073, self}, 2)); Value way4_60078 = ({ const Value t122756 = self; ({ const Value t122757[] = {q2_60072, Value(function(w9069, "", 0, {q2_60072, e_60069, m3_60076, W9_60064, h4_60073, L5_60074, o_60061, self}, 2))}; invoke(t122756, NM(415), SITE(82177), t122757, uint32_t(2)); }); });
if (truthy(({ const Value t122758 = way4_60078; !truthy(t122758) ? t122758 : Value(!less(get(way4_60078, NM(1030), SITE(82178)), Value(0.0), 1)); }))) {
return ({ Obj* t122759 = object(4); copyInto(t122759, r_60071); t122759->put(NM(343), q2_60072); t122759->put(NM(543), get(way4_60078, NM(139), SITE(82179))); t122759->put(NM(111), way4_60078); Value{t122759}; });
}
}
}
return null;
}
// merge 32585
Value w9163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60712 = c[0]; 
Value T6_60713 = get(self, NM(571), SITE(84239));
if (truthy(({ const Value t124737 = ({ const Value t124736 = ({ const bool t124735 = ((!(less(get(T6_60713, NM(272), SITE(84240)), Value(0.05), 1) && less(get(self, NM(578), SITE(84241)), Value((-0.15)), 0)) || less(get(o_60712, NM(145), SITE(84242)), Value(0.0), 0)) || ({ Value t124734 = get(o_60712, NM(2912), SITE(84243)); !equal(t124734, ({ 0.0; undefined; })); })); t124735 ? Value(t124735) : get(o_60712, NM(2911), SITE(84244)); }); truthy(t124736) ? t124736 : get(o_60712, NM(558), SITE(84245)); }); truthy(t124737) ? t124737 : get(o_60712, NM(780), SITE(84246)); }))) {
return undefined;
}
double g_60714 = ({ double t124740 = std::fabs(({ Value t124738 = get(T6_60713, NM(78), SITE(84247)); (num(t124738) - num(get(o_60712, NM(78), SITE(84248)))); })); (t124740 - (num(({ Value t124739 = get(T6_60713, NM(59), SITE(84249)); add(t124739, get(o_60712, NM(59), SITE(84250))); })) / 2.0)); });
if (truthy(({ const bool t124743 = (g_60714 > 4.0); t124743 ? Value(t124743) : ({ const Value t124741 = self; ({ const Value t124742[] = {o_60712}; invoke(t124741, NM(520), SITE(84251), t124742, uint32_t(1)); }); }); }))) {
return undefined;
}
double place9_60715 = Jmin(0.62, num(add(({ const Value t124744 = self; ({ const Value t124745[] = {o_60712}; invoke(t124744, NM(1284), SITE(84252), t124745, uint32_t(1)); }); }), Value(0.05))));
for (Walk t124746(get(T6_60713, NM(204), SITE(84253))); t124746.next();) { Value x_60716 = t124746.now();
if (((((less(get(x_60716, NM(145), SITE(84254)), Value(0.0), 0) && !truthy(get(x_60716, NM(562), SITE(84255)))) && ({ Value t124747 = get(x_60716, NM(78), SITE(84256)); less(t124747, Value((num(get(o_60712, NM(78), SITE(84257))) - 8.0)), 1); })) && ({ double t124750 = ({ Value t124748 = get(x_60716, NM(78), SITE(84258)); (num(t124748) - num(get(o_60712, NM(78), SITE(84259)))); }); (t124750 < (30.0 + (num(({ Value t124749 = get(x_60716, NM(188), SITE(84260)); add(t124749, get(o_60712, NM(188), SITE(84261))); })) * 3.5))); })) && !truthy(({ const Value t124751 = self; ({ const Value t124752[] = {o_60712, Value(place9_60715), x_60716}; invoke(t124751, NM(1428), SITE(84262), t124752, uint32_t(3)); }); })))) {
return undefined;
}
}
if ((less(get(get(o_60712, NM(763), SITE(84263)), NM(146), SITE(84264)), Value(1.5), 1) && !truthy(({ const Value t124753 = T6_60713; ({ const Value t124754[] = {o_60712}; invoke(t124753, NM(508), SITE(84265), t124754, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t124755 = place9_60715; set(o_60712, NM(2166), Value(t124755), SITE(84266)); t124755; });
(void)({ const double t124756 = 0.3; set(o_60712, NM(2909), Value(t124756), SITE(84267)); t124756; });
(void)({ const bool t124757 = true; set(o_60712, NM(1186), Value(t124757), SITE(84268)); t124757; });
return undefined;
}
// aims 33283
Value w9230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1432), SITE(85299))) ? Value((-1.0)) : (truthy(get(get(self, NM(1508), SITE(85297)), NM(132), SITE(85298))) ? (truthy(({ const bool t125679 = !equal(get(get(self, NM(1508), SITE(85291)), NM(164), SITE(85292)), null); !t125679 ? Value(t125679) : get(get(self, NM(1508), SITE(85293)), NM(2934), SITE(85294)); })) ? Value(99.0) : get(get(self, NM(1508), SITE(85289)), NM(558), SITE(85290))) : Value((truthy(({ const Value t125680 = get(self, NM(12), SITE(85295)); truthy(t125680) ? t125680 : Value(less(get(self, NM(1089), SITE(85296)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// lead 33373
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_61047 = null;
double me_61048 = Jmax(0.0, num(({ const Value t125775 = self; ({ const Value t125776[] = {get(self, NM(590), SITE(85448))}; invoke(t125775, NM(520), SITE(85449), t125776, uint32_t(1)); }); }))); double to2_61049 = Jmax(0.0, num(({ const Value t125777 = self; ({ const Value t125778[] = {({ const Value t125779 = get(self, NM(573), SITE(85450)); !t125779.none() ? t125779 : get(self, NM(590), SITE(85451)); })}; invoke(t125777, NM(520), SITE(85452), t125778, uint32_t(1)); }); })));
for (Walk t125780(get(self, NM(204), SITE(85453))); t125780.next();) { Value o_61050 = t125780.now();
if (((((less(get(o_61050, NM(145), SITE(85454)), Value(0.0), 1) && !truthy(get(o_61050, NM(562), SITE(85455)))) && ({ Value t125781 = get(o_61050, NM(78), SITE(85456)); less(t125781, get(self, NM(78), SITE(85457)), 1); })) && (({ Value t125782 = get(o_61050, NM(78), SITE(85458)); (num(t125782) - num(get(self, NM(78), SITE(85459)))); }) < 90.0)) && !truthy(({ const Value t125783 = get(get(self, NM(15), SITE(85460)), NM(731), SITE(85461)); !truthy(t125783) ? t125783 : Value(equal(get(o_61050, NM(164), SITE(85462)), TX(2110))); })))) {
{
Value y_61051 = get(o_61050, NM(54), SITE(85463)); double w_61052 = ({ double t125787 = (num(({ const Value t125784 = self; ({ const Value t125785[] = {o_61050}; invoke(t125784, NM(1402), SITE(85464), t125785, uint32_t(1)); }); })) - 0.04); (t125787 + (truthy(({ const Value t125786 = get(get(self, NM(15), SITE(85465)), NM(1745), SITE(85466)); !truthy(t125786) ? t125786 : Value(equal(get(o_61050, NM(164), SITE(85467)), TX(2110))); })) ? 0.25 : 0.0)); }); bool away3_61053 = ((std::fabs((to2_61049 - me_61048)) > 0.5) && (std::fabs((num(y_61051) - to2_61049)) > w_61052));
if ((away3_61053 || (((std::fabs((num(y_61051) - me_61048)) > w_61052) && (std::fabs((num(y_61051) - to2_61049)) > w_61052)) && !(((({ Value t125788 = get(o_61050, NM(543), SITE(85468)); !equal(t125788, ({ 0.0; undefined; })); }) && ({ Value t125789 = get(o_61050, NM(2912), SITE(85469)); equal(t125789, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_61050, NM(543), SITE(85470))) - me_61048)) < w_61052)) && (std::fabs((num(y_61051) - me_61048)) < (w_61052 + 0.35)))))) {
continue;
}
double d_61054 = ({ double t125792 = ({ Value t125790 = get(o_61050, NM(78), SITE(85471)); (num(t125790) - num(get(self, NM(78), SITE(85472)))); }); (t125792 - (num(({ Value t125791 = get(o_61050, NM(59), SITE(85473)); add(t125791, get(self, NM(59), SITE(85474))); })) / 2.0)); });
if (((d_61054 > (-1.0)) && (!truthy(r_61047) || less(Value(d_61054), get(r_61047, NM(248), SITE(85475)), 0)))) {
(void)(r_61047 = made(SHAPE(1556), {Value(d_61054), get(o_61050, NM(188), SITE(85476)), o_61050}));
}
}
}
}
return r_61047;
}
// stays 33421
Value w9243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_61068 = c[0]; 
if (truthy(({ const Value t125820 = get(self, NM(1102), SITE(85521)); truthy(t125820) ? t125820 : Value((equal(get(self, NM(1432), SITE(85522)), Value(2.0)) && less(v_61068, Value(1.3), 1))); }))) {
(void)({ const double t125821 = 0.0; set(self, NM(1432), Value(t125821), SITE(85523)); t125821; });
}
return Value(!!truthy(get(self, NM(1432), SITE(85524))));
}
// function 40969
Value w9683(const Call& c) { (void)c;   Box* plan9_62745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_62707 = c.fn->held_()[1];  Value t_62768 = c[0]; 
return ({ const Value t130651 = ({ const Value t130648 = get(plan9_62745->v, NM(204), SITE(89415)); ({ const Value t130649[] = {Value(function(w9684, "", 1, {t_62768}, 2))}; invoke(t130648, NM(56), SITE(89416), t130649, uint32_t(1)); }); }); !truthy(t130651) ? t130651 : Value(!({ Value t130650 = get(g_62707, NM(113), SITE(89417)); f1047(t130650, get(t_62768, NM(113), SITE(89418)), Value((-0.1)), undefined); })); });
}
// behind 41058
Value w9689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_62794 = c[0]; Value i_62795 = c[1]; Value things21_62796 = c[2]; Value m3_62797 = c[3]; 
Value b_62798 = ({ const Value t130689 = self; ({ const Value t130690[] = {g_62794, i_62795, m3_62797}; invoke(t130689, NM(758), SITE(89462), t130690, uint32_t(3)); }); });
return Value(!truthy(({ const Value t130691 = things21_62796; ({ const Value t130692[] = {Value(function(w9690, "", 1, {b_62798}, 2))}; invoke(t130691, NM(56), SITE(89463), t130692, uint32_t(1)); }); })));
}
// function 41077
Value w9695(const Call& c) { (void)c;   const Value K2_62807 = c.fn->held_()[0]; const Value g_62809 = c.fn->held_()[1]; const Value z_62810 = c.fn->held_()[2]; const double k_62811 = num(c.fn->held_()[3]);   
Value X_62813 = ({ const Value t130721 = K2_62807; ({ const Value t130722[] = {get(g_62809, NM(78), SITE(89502)), z_62810}; invoke(t130721, NM(323), SITE(89503), t130722, uint32_t(2)); }); });
(void)({ const Value t130723 = get(K2_62807, NM(160), SITE(89504)); invoke(t130723, NM(35), SITE(89505), nullptr, uint32_t(0)); });
(void)({ const Value t130724 = get(K2_62807, NM(160), SITE(89506)); ({ const Value t130725[] = {X_62813, Value(0.0)}; invoke(t130724, NM(201), SITE(89507), t130725, uint32_t(2)); }); });
(void)({ const Value t130726 = get(K2_62807, NM(160), SITE(89508)); ({ const Value t130727[] = {Value(k_62811), Value(1.0)}; invoke(t130726, NM(176), SITE(89509), t130727, uint32_t(2)); }); });
(void)({ const Value t130728 = get(K2_62807, NM(160), SITE(89510)); ({ const Value t130729[] = {Value((-num(X_62813))), Value(0.0)}; invoke(t130728, NM(201), SITE(89511), t130729, uint32_t(2)); }); });
(void)({ const Value t130730 = K2_62807; ({ const Value t130731[] = {g_62809, z_62810}; invoke(t130730, NM(1582), SITE(89512), t130731, uint32_t(2)); }); });
(void)({ const Value t130732 = get(K2_62807, NM(160), SITE(89513)); invoke(t130732, NM(40), SITE(89514), nullptr, uint32_t(0)); });
return undefined;
}
// capOf 41091
Value w9697(const Call& c) { (void)c;     Value len3_62814 = c[0]; 
return (less(len3_62814, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_62814)) * 0.3)), Value(0.0)}));
}
// r 47595
Value w9894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1044), SITE(91927)), NM(1347), SITE(91928));
}
// front 47779
Value w9928(const Call& c) { (void)c; Value self = c.self;  const Value g_63516 = c.fn->held_()[0];   
return ({ Value t134273 = get(self, NM(7), SITE(92138)); add(t134273, Value(({ double t134272 = (num(get(g_63516, NM(59), SITE(92139))) / 2.0); (t134272 * num(({ const Value t134271 = get(g_63516, NM(145), SITE(92140)); truthy(t134271) ? t134271 : Value(1.0); }))); }))); });
}
// cone 48639
Value w10080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64175 = c[0]; Value a2_64176 = c[1]; Value x_64177 = c[2]; Value y_64178 = c[3]; Value m3_64179 = c[4]; Value t_64180 = c[5]; Value line10_64181 = c[6]; 
return ({ const Value t135714 = ({ const Value t135713[] = {K2_64175, a2_64176, x_64177, y_64178, m3_64179, line10_64181}; call(G.pen2_1668, undefined, t135713, uint32_t(6)); }); ({ const Value t135715[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t135716[] = {TX(7267)}; call(t_64180, undefined, t135716, uint32_t(1)); })}; invoke(t135714, NM(307), SITE(93342), t135715, uint32_t(2)); }); });
}
// constructor 50603
Value w10248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_64748 = c[0]; 
(void)({ const Value t137121 = w_64748; set(self, NM(4), t137121, SITE(94433)); t137121; });
(void)({ const Value t137122 = get(w_64748, NM(79), SITE(94434)); set(self, NM(79), t137122, SITE(94435)); t137122; });
(void)({ const Value t137124 = (truthy(({ Value t137123 = G.KEEP5_1721; element(t137123, get(get(w_64748, NM(79), SITE(94438)), NM(50), SITE(94439))); })) ? get(get(w_64748, NM(79), SITE(94436)), NM(50), SITE(94437)) : TX(36)); set(self, NM(50), t137124, SITE(94440)); t137124; });
(void)({ const Value t137126 = ({ Value t137125 = G.KEEP5_1721; element(t137125, get(self, NM(50), SITE(94441))); }); set(self, NM(1157), t137126, SITE(94442)); t137126; });
(void)({ const Value t137131 = ({ Value t137130 = get(w_64748, NM(137), SITE(94443)); add(t137130, Value(Jmod(num(({ const Value t137128 = ({ Arr* t137127 = array(1); spread(t137127, get(get(w_64748, NM(79), SITE(94444)), NM(50), SITE(94445))); Value{t137127}; }); ({ const Value t137129[] = {Value(function(w10249, "", 2, {}, 2)), Value(7.0)}; invoke(t137128, NM(429), SITE(94446), t137129, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(137), t137131, SITE(94447)); t137131; });
(void)({ const Value t137133 = ({ Value t137132 = G.T_1719; element(t137132, get(self, NM(50), SITE(94448))); }); set(self, NM(571), t137133, SITE(94449)); t137133; });
(void)({ const Value t137134 = construct(global(NM(439), SITE(94450)), nullptr, uint32_t(0)); set(self, NM(192), t137134, SITE(94451)); t137134; });
(void)({ const Value t137135 = construct(global(NM(439), SITE(94452)), nullptr, uint32_t(0)); set(self, NM(1379), t137135, SITE(94453)); t137135; });
(void)({ const Value t137136 = construct(global(NM(439), SITE(94454)), nullptr, uint32_t(0)); set(self, NM(1258), t137136, SITE(94455)); t137136; });
(void)({ const Value t137137 = construct(global(NM(439), SITE(94456)), nullptr, uint32_t(0)); set(self, NM(832), t137137, SITE(94457)); t137137; });
(void)({ const Value t137138 = construct(global(NM(439), SITE(94458)), nullptr, uint32_t(0)); set(self, NM(684), t137138, SITE(94459)); t137138; });
return self;
}
// function 50750
Value w10294(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_64917 = c.fn->held_()[0]; const Value j_64862 = c.fn->held_()[1]; Box* i_64921 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_64922 = c[0]; 
return ({ const Value t137504[] = {get(self, NM(137), SITE(94685)), add(Value(({ double t137505 = (G.SALT_1711 + 100.0); (t137505 + (num(e_64917) * 12.0)); })), q2_64922), j_64862, i_64921->v}; call(G.hash_264, undefined, t137504, uint32_t(4)); });
}
// function 51065
Value w10352(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_65270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_65271 = ({ const Value t138095 = ({ const Value t138093 = ({ const Value t138091 = ({ const Value t138089 = self; ({ const Value t138090[] = {j_65270->v}; invoke(t138089, NM(1177), SITE(94849), t138090, uint32_t(1)); }); }); ({ const Value t138092[] = {Value(function(w10353, "", 1, {}, 2))}; invoke(t138091, NM(53), SITE(94850), t138092, uint32_t(1)); }); }); ({ const Value t138094[] = {Value(function(w10354, "", 1, {}, 2))}; invoke(t138093, NM(16), SITE(94851), t138094, uint32_t(1)); }); }); ({ const Value t138096[] = {Value(function(w10355, "", 2, {}, 2))}; invoke(t138095, NM(68), SITE(94852), t138096, uint32_t(1)); }); }); Value keep4_65272 = Value(array());
for (Walk t138097(l_65271); t138097.next();) { Value s3_65277 = t138097.now();
if ((!truthy(lengthOf(keep4_65272, SITE(94853))) || ((num(s3_65277) - num(({ const Value t138098 = keep4_65272; ({ const Value t138099[] = {Value((-1.0))}; invoke(t138098, NM(54), SITE(94854), t138099, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t138100 = keep4_65272; ({ const Value t138101[] = {s3_65277}; invoke(t138100, NM(2), SITE(94855), t138101, uint32_t(1)); }); });
}
}
return keep4_65272;
}
// function 54519
Value w10573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_66636 = c.fn->held_()[0]; const Value h4_66635 = c.fn->held_()[1]; const Value X_66666 = c.fn->held_()[2]; const Value c2_66628 = c.fn->held_()[3]; const double side8_66646 = num(c.fn->held_()[4]); const Value P15_66633 = c.fn->held_()[5];   
Value f3_66667 = ({ const Value t141524[] = {st6_66636, Value((0.24 + (0.08 * num(({ const Value t141525[] = {add(Value(30.0), X_66666)}; call(h4_66635, undefined, t141525, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t141526[] = {add(Value(30.0), X_66666)}; call(h4_66635, undefined, t141526, uint32_t(1)); })))))}; call(G.ease_263, undefined, t141524, uint32_t(3)); });
(void)({ const Value t141527 = c2_66628; ({ const Value t141528[] = {Value(((side8_66646 * num(f3_66667)) * 1.5))}; invoke(t141527, NM(629), SITE(97223), t141528, uint32_t(1)); }); });
(void)({ const Value t141529 = c2_66628; ({ const Value t141530[] = {Value(0.0), Value((num(f3_66667) * 0.2))}; invoke(t141529, NM(201), SITE(97224), t141530, uint32_t(2)); }); });
(void)({ const Value t141531 = c2_66628; ({ const Value t141532[] = {Value((less(X_66666, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t141531, NM(176), SITE(97225), t141532, uint32_t(2)); }); });
(void)({ const Value t141533 = self; ({ const Value t141534[] = {c2_66628, ({ const Value t141535[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_66633, undefined, t141535, uint32_t(1)); }), Value(0.0)}; invoke(t141533, NM(756), SITE(97226), t141534, uint32_t(3)); }); });
return undefined;
}
// function 54744
Value w10587(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_66714 = c.fn->held_()[0]; const Value e_66720 = c.fn->held_()[1];   
return ({ const Value t141850 = self; ({ const Value t141851[] = {K2_66714, e_66720}; invoke(t141850, NM(1108), SITE(97460), t141851, uint32_t(2)); }); });
}
// bend 55116
Value w10620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_66930 = c[0]; Value i_66931 = c[1]; Value name_66932 = c[2]; 
Value W9_66933 = get(self, NM(957), SITE(97897));
if ((!truthy(get(W9_66933, NM(3126), SITE(97898))) || !truthy(get(self, NM(2451), SITE(97899))))) {
return Value(0.0);
}
double d_66934 = (truthy(get(self, NM(1436), SITE(97904))) ? ({ Value t142354 = ({ double t142353 = ({ double t142352 = (num(x_66930) - num(get(self, NM(433), SITE(97900)))); (t142352 / num(get(self, NM(1436), SITE(97901)))); }); add(Value(t142353), get(self, NM(78), SITE(97902))); }); (num(t142354) - num(get(W9_66933, NM(78), SITE(97903)))); }) : 0.0); Value own9_66935 = ({ const Value t142355[] = {Value((num(i_66931) * 0.618034))}; call(G.frac2_1869, undefined, t142355, uint32_t(1)); }); double u_66936 = ({ Value t142359 = get(W9_66933, NM(1350), SITE(97905)); (num(t142359) * (1.0 + ({ Value t142358 = get(W9_66933, NM(1872), SITE(97906)); (num(t142358) * num(({ const Value t142356 = W9_66933; ({ const Value t142357[] = {Value((d_66934 * num(get(self, NM(953), SITE(97907)))))}; invoke(t142356, NM(3126), SITE(97908), t142357, uint32_t(1)); }); }))); }))); }); double q2_66937 = ((0.0006 * u_66936) * u_66936); double l_66938 = (q2_66937 / (1.0 + (3.6 * q2_66937))); Value soft_2_66939 = ({ const Value t142360 = element(G.STIFF_1874, name_66932); !t142360.none() ? t142360 : Value(0.8); }); double t_66940 = ({ double t142362 = ({ Value t142361 = get(self, NM(154), SITE(97909)); (num(t142361) * (less(soft_2_66939, Value(0.52), 0) ? 2.8 : 1.7)); }); (t142362 * (0.85 + (0.3 * num(own9_66935)))); });
if (((q2_66937 * num(soft_2_66939)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t142365 = ({ double t142363 = (l_66938 * num(soft_2_66939)); (t142363 * num(get(self, NM(3114), SITE(97910)))); }); (t142365 * ({ double t142364 = (1.0 + ((0.42 - (0.6 * l_66938)) * std::sin((t_66940 + (num(i_66931) * 2.4))))); (t142364 + (0.06 * std::sin(((t_66940 * 2.3) + (num(i_66931) * 5.1))))); })); }));
}
// wide4 55689
double f10664(Value z_67470, Value box11_67455, double E2_67461, Value f3_67456) { 
return ((({ Value t143330 = get(box11_67455, NM(4), SITE(98807)); (num(t143330) * num(add(z_67470, Value(E2_67461)))); }) / num(f3_67456)) + 6.0);
}
// hub 56182
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value p_67923 = c[0]; Value t143985 = c[1]; if (t143985.undef()) t143985 = Value(object()); Value s2_67924 = t143985; 
if (truthy(get(s2_67924, NM(668), SITE(99274)))) {
{
(void)({ const Value t143986 = p_67923; ({ const Value t143987[] = {Value(0.0), Value(0.0), Value(0.02), TX(7348), Value(0.8)}; invoke(t143986, NM(143), SITE(99275), t143987, uint32_t(5)); }); });
(void)({ const Value t143988 = p_67923; ({ const Value t143989[] = {Value(0.0), Value(0.0), Value(0.008), TX(552), Value(0.0)}; invoke(t143988, NM(143), SITE(99276), t143989, uint32_t(5)); }); });
(void)({ const Value t143990[] = {p_67923, Value(0.105), Value(0.1)}; call(G.caliper_1897, undefined, t143990, uint32_t(3)); });
return undefined;
}
}
Value R5_67925 = ({ const Value t143991 = get(s2_67924, NM(158), SITE(99277)); truthy(t143991) ? t143991 : Value(0.14); });
if (truthy(get(s2_67924, NM(580), SITE(99278)))) {
{
(void)({ const Value t143992 = p_67923; ({ const Value t143993[] = {Value(0.0), Value(0.0), get(s2_67924, NM(580), SITE(99279)), TX(490), Value(0.0)}; invoke(t143992, NM(143), SITE(99280), t143993, uint32_t(5)); }); });
(void)({ const Value t143994 = get(p_67923, NM(7), SITE(99281)); invoke(t143994, NM(35), SITE(99282), nullptr, uint32_t(0)); });
(void)({ const Value t143995 = get(p_67923, NM(7), SITE(99283)); invoke(t143995, NM(180), SITE(99284), nullptr, uint32_t(0)); });
(void)({ const Value t143996 = get(p_67923, NM(7), SITE(99285)); ({ const Value t143997[] = {Value(0.0), Value(0.0), get(s2_67924, NM(580), SITE(99286)), Value(0.0), Value(G.TAU29_1879)}; invoke(t143996, NM(196), SITE(99287), t143997, uint32_t(5)); }); });
(void)({ const Value t143998 = get(p_67923, NM(7), SITE(99288)); invoke(t143998, NM(317), SITE(99289), nullptr, uint32_t(0)); });
(void)({ const Value t143999 = p_67923; ({ const Value t144000[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_67924, NM(580), SITE(99290))) * 1.05))})}), TX(7349), Value(0.045)}; invoke(t143999, NM(285), SITE(99291), t144000, uint32_t(3)); }); });
{ double n3_67926 = 0.0;
for (; (n3_67926 < 5.0); (n3_67926 = (n3_67926 + 1.0))) {
(void)({ const Value t144002 = p_67923; ({ const Value t144003[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_67926 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_67926 * 0.042)))})}), TX(4112), Value(0.017)}; invoke(t144002, NM(204), SITE(99292), t144003, uint32_t(3)); }); });
} }
(void)({ const Value t144004 = p_67923; ({ const Value t144005[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2620), Value(0.035)}; invoke(t144004, NM(285), SITE(99293), t144005, uint32_t(3)); }); });
(void)({ const Value t144006 = get(p_67923, NM(7), SITE(99294)); invoke(t144006, NM(40), SITE(99295), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144007 = p_67923; ({ const Value t144008[] = {Value(0.0), Value(0.0), Value(0.075), TX(1747)}; invoke(t144007, NM(143), SITE(99296), t144008, uint32_t(4)); }); });
if (!equal(get(s2_67924, NM(262), SITE(99297)), Value(0.0))) {
(void)({ const Value t144009 = p_67923; ({ const Value t144010[] = {Value(0.0), ({ const Value t144011 = get(s2_67924, NM(1558), SITE(99298)); truthy(t144011) ? t144011 : Value(0.0); }), Value(function(w10710, "", 1, {s2_67924, R5_67925}, 2))}; invoke(t144009, NM(419), SITE(99299), t144010, uint32_t(3)); }); });
}
(void)({ const Value t144012 = p_67923; ({ const Value t144013[] = {Value(0.0), Value(0.0), Value(0.034), TX(2620)}; invoke(t144012, NM(143), SITE(99300), t144013, uint32_t(4)); }); });
{ double n3_67930 = 0.0;
for (; (n3_67930 < 5.0); (n3_67930 = (n3_67930 + 1.0))) {
(void)({ const Value t144015 = p_67923; ({ const Value t144016[] = {Value((std::cos(((({ double t144017 = n3_67930; (t144017 * G.TAU29_1879); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t144018 = n3_67930; (t144018 * G.TAU29_1879); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(7348), Value(0.6)}; invoke(t144015, NM(143), SITE(99301), t144016, uint32_t(5)); }); });
} }
if (!equal(get(s2_67924, NM(739), SITE(99302)), null)) {
{
Value u_67931 = ({ const Value t144019 = get(s2_67924, NM(739), SITE(99303)); truthy(t144019) ? t144019 : Value(0.0); }); Value a2_67932 = ({ const Value t144020[] = {Value(0.0), Value(1.05), u_67931}; call(G.mix6_1881, undefined, t144020, uint32_t(3)); });
(void)({ const Value t144021 = p_67923; ({ const Value t144022[] = {Value(({ double t144023 = (((-std::cos(0.35)) * num(R5_67925)) * 0.78); (t144023 - (num(u_67931) * 0.02)); })), Value(({ double t144024 = ((std::sin(0.35) * num(R5_67925)) * 0.78); (t144024 + (num(u_67931) * 0.17)); })), Value(function(w10712, "", 1, {s2_67924}, 2)), add(Value(0.35), a2_67932)}; invoke(t144021, NM(419), SITE(99304), t144022, uint32_t(4)); }); });
if (less(u_67931, Value(0.5), 1)) {
(void)({ const Value t144025 = p_67923; ({ const Value t144026[] = {listed({listed({Value((((-std::cos(0.35)) * num(R5_67925)) * 0.78)), Value(((num(R5_67925) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t144027 = get(s2_67924, NM(580), SITE(99305)); truthy(t144027) ? t144027 : Value(0.34); })) * 0.96))})}), TX(7348), Value(0.009)}; invoke(t144025, NM(204), SITE(99306), t144026, uint32_t(3)); }); });
}
}
}
return undefined;
}
// wallfan 56603
Value w10745(const Call& c) { Globals& G = *now_; (void)c;     Value p_68054 = c[0]; Value s2_68055 = c[1]; 
(void)({ const Value t144503 = p_68054; ({ const Value t144504[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1747), Value(0.03)}; invoke(t144503, NM(204), SITE(99553), t144504, uint32_t(3)); }); });
(void)({ const Value t144505 = p_68054; ({ const Value t144506[] = {Value(0.0), Value(0.0), Value(0.21), TX(7431), TX(7369), Value(0.012)}; invoke(t144505, NM(143), SITE(99554), t144506, uint32_t(6)); }); });
(void)({ const Value t144507 = p_68054; ({ const Value t144508[] = {Value(0.0), Value(0.0), Value(function(w10746, "", 1, {}, 2)), ({ const Value t144509 = get(s2_68055, NM(126), SITE(99555)); truthy(t144509) ? t144509 : Value(0.0); })}; invoke(t144507, NM(419), SITE(99556), t144508, uint32_t(4)); }); });
for (Walk t144510(listed({Value(0.07), Value(0.14)})); t144510.next();) { Value r_68060 = t144510.now();
(void)({ const Value t144511 = p_68054; ({ const Value t144512[] = {Value(0.0), Value(0.0), r_68060, Value(0.0), Value(G.TAU29_1879), TX(7432), Value(0.006)}; invoke(t144511, NM(196), SITE(99557), t144512, uint32_t(7)); }); });
}
(void)({ const Value t144513 = p_68054; ({ const Value t144514[] = {Value(0.0), Value(0.0), Value(0.035), TX(1747)}; invoke(t144513, NM(143), SITE(99558), t144514, uint32_t(4)); }); });
Value u_68056 = ({ const Value t144515 = get(s2_68055, NM(153), SITE(99559)); truthy(t144515) ? t144515 : Value(0.0); });
(void)({ const Value t144516 = get(p_68054, NM(7), SITE(99560)); invoke(t144516, NM(180), SITE(99561), nullptr, uint32_t(0)); });
(void)({ const Value t144517 = get(p_68054, NM(7), SITE(99562)); ({ const Value t144518[] = {Value(0.04), Value((-0.17))}; invoke(t144517, NM(187), SITE(99563), t144518, uint32_t(2)); }); });
{ double n3_68061 = 1.0;
for (; (n3_68061 < 6.0); (n3_68061 = (n3_68061 + 1.0))) {
(void)({ const Value t144520 = get(p_68054, NM(7), SITE(99564)); ({ const Value t144521[] = {Value((0.04 + (n3_68061 * 0.045))), Value(({ double t144524 = ((-0.17) - (n3_68061 * 0.012)); (t144524 + (({ double t144523 = (std::sin(({ double t144522 = (num(u_68056) * 13.0); (t144522 - (n3_68061 * 1.3)); })) * 0.012); (t144523 * n3_68061); }) * 0.5)); }))}; invoke(t144520, NM(186), SITE(99565), t144521, uint32_t(2)); }); });
} }
(void)({ const Value t144525 = p_68054; ({ const Value t144526[] = {TX(7433), Value(0.014)}; invoke(t144525, NM(269), SITE(99566), t144526, uint32_t(2)); }); });
return undefined;
}
// extinguisher 56617
Value w10748(const Call& c) { Globals& G = *now_; (void)c;     Value p_68062 = c[0]; Value t144533 = c[1]; if (t144533.undef()) t144533 = Value(object()); Value s2_68063 = t144533; 
(void)({ const Value t144534 = p_68062; ({ const Value t144535[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3962), Value(1.0), Value(0.035)}; invoke(t144534, NM(158), SITE(99569), t144535, uint32_t(7)); }); });
(void)({ const Value t144536 = p_68062; ({ const Value t144537[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK5_1893}; invoke(t144536, NM(158), SITE(99570), t144537, uint32_t(5)); }); });
(void)({ const Value t144538 = p_68062; ({ const Value t144539[] = {TX(7435), Value(0.0), G.BLACK5_1893, Value(0.018)}; invoke(t144538, NM(248), SITE(99571), t144539, uint32_t(4)); }); });
(void)({ const Value t144540 = p_68062; ({ const Value t144541[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2549), Value(0.7)}; invoke(t144540, NM(158), SITE(99572), t144541, uint32_t(6)); }); });
(void)({ const Value t144542 = p_68062; ({ const Value t144543[] = {({ const Value t144544 = get(s2_68063, NM(39), SITE(99573)); truthy(t144544) ? t144544 : TX(7436); }), Value(0.078), Value(0.225), Value(0.02), TX(4099), TX(11), Value(600.0)}; invoke(t144542, NM(153), SITE(99574), t144543, uint32_t(7)); }); });
(void)({ const Value t144545 = p_68062; ({ const Value t144546[] = {({ const Value t144547 = get(s2_68063, NM(438), SITE(99575)); truthy(t144547) ? t144547 : TX(7437); }), Value(0.078), Value(0.18), Value(0.036), G.RED7_1894}; invoke(t144545, NM(153), SITE(99576), t144546, uint32_t(5)); }); });
return undefined;
}
// function 56997
Value w10806(const Call& c) { (void)c;   const Value G21_68215 = c.fn->held_()[0]; const Value j_68217 = c.fn->held_()[1]; const Value o_68218 = c.fn->held_()[2];  Value p2_68219 = c[0]; 
(void)({ const Value t144937 = p2_68219; ({ const Value t144938[] = {Value((num(get(G21_68215, NM(752), SITE(99786))) - 0.06)), add(Value((0.79 - num(get(G21_68215, NM(158), SITE(99787))))), j_68217), Value(function(w10807, "", 1, {o_68218}, 2))}; invoke(t144937, NM(419), SITE(99788), t144938, uint32_t(3)); }); });
(void)({ const Value t144939 = p2_68219; ({ const Value t144940[] = {Value(0.66), Value((1.45 - num(get(G21_68215, NM(158), SITE(99789))))), Value(function(w10808, "", 1, {o_68218}, 2))}; invoke(t144939, NM(419), SITE(99790), t144940, uint32_t(3)); }); });
return undefined;
}
// pipesOf2 57202
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value place9_68325 = c[0]; 
return ({ const Value t145180 = ({ const Value t145179 = element(G.OUT2_1974, place9_68325); !truthy(t145179) ? t145179 : ({ Value t145178 = G.STUBS_1979; element(t145178, element(element(G.OUT2_1974, place9_68325), 0.0)); }); }); truthy(t145180) ? t145180 : get(element(G.ART_1027, place9_68325), NM(646), SITE(99928)); });
}
// function 57983
Value w10891(const Call& c) { (void)c;     Value p_68671 = c[0]; Value q3_68672 = c[1]; 
return (({ double t145842 = ({ Value t145840 = get(q3_68672, NM(127), SITE(100443)); (num(t145840) - num(get(q3_68672, NM(126), SITE(100444)))); }); (t145842 > ({ Value t145841 = get(p_68671, NM(127), SITE(100445)); (num(t145841) - num(get(p_68671, NM(126), SITE(100446)))); })); }) ? q3_68672 : p_68671);
}
// halfOf2 59198
Value w10933(const Call& c) { (void)c;     Value sky3_68823 = c[0]; 
return Value((-std::sin(num(get(get(sky3_68823, NM(292), SITE(100541)), NM(1728), SITE(100542))))));
}
// r 59773
Value w10954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68897 = restArgs(c, 0); 
return ({ Arr* t146308 = array(4); t146308->push(Value(({ double t146309 = (num(get(self, NM(146), SITE(100709))) * 2.0); (t146309 + (less(get(self, NM(78), SITE(100710)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t146308->push(Value(611.0)); spread(t146308, e_68897); t146308->push(Value(({ const Value t146310 = self; const double t146312 = num(get(t146310, NM(141), SITE(100711))); const double t146313 = (t146312 + 1.0); set(t146310, NM(141), Value(t146313), SITE(100712)); t146312; }))); const Value t146308r = call(G.hash_264, undefined, t146308->a, uint32_t(t146308->n)); keep(t146308); t146308r; });
}
// flag 60006
Value w10983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69096 = c[0]; Value d_69097 = c[1]; Value h4_69098 = c[2]; Value c2_69099 = c[3]; Value t146683 = c[4]; if (t146683.undef()) t146683 = c2_69099; Value c22_69100 = t146683; 
(void)({ const Value t146684 = self; ({ const Value t146685[] = {X_69096, d_69097}; invoke(t146684, NM(54), SITE(100911), t146685, uint32_t(2)); }); });
(void)({ const Value t146686 = self; ({ const Value t146687[] = {X_69096, d_69097, Value(0.0), h4_69098, Value(0.07), get(G.C2_2107, NM(1426), SITE(100912))}; invoke(t146686, NM(498), SITE(100913), t146687, uint32_t(6)); }); });
{ double i_69101 = 0.0;
for (; (i_69101 < 3.0); (i_69101 = (i_69101 + 1.0))) {
(void)({ const Value t146689 = self; ({ const Value t146690[] = {listed({listed({add(X_69096, Value((i_69101 * 0.55))), Value(({ double t146691 = (num(h4_69098) - 1.0); (t146691 + (0.06 * double(i32(i_69101) & i32(1.0)))); })), d_69097}), listed({add(X_69096, Value(((i_69101 + 1.0) * 0.55))), Value(({ double t146692 = (num(h4_69098) - 1.0); (t146692 + (0.06 * double(i32((i_69101 + 1.0)) & i32(1.0)))); })), d_69097}), listed({add(X_69096, Value(((i_69101 + 1.0) * 0.55))), Value(({ double t146693 = (num(h4_69098) - 0.05); (t146693 + (0.06 * double(i32((i_69101 + 1.0)) & i32(1.0)))); })), d_69097}), listed({add(X_69096, Value((i_69101 * 0.55))), Value(({ double t146694 = (num(h4_69098) - 0.05); (t146694 + (0.06 * double(i32(i_69101) & i32(1.0)))); })), d_69097})}), ({ const Value t146695[] = {((i_69101 == 1.0) ? c22_69100 : c2_69099), Value((1.0 - (0.06 * i_69101)))}; call(G.dim_2106, undefined, t146695, uint32_t(2)); })}; invoke(t146689, NM(838), SITE(100914), t146690, uint32_t(2)); }); });
} }
return undefined;
}
// q2 60439
Value f11024(double t_69439, Value X_69429, double lean5_69432, Value h4_69431) { 
return add(X_69429, Value(((((lean5_69432 * num(h4_69431)) * 0.3) * t_69439) * t_69439)));
}
// function 61208
Value w11090(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0];  Value q2_69860 = c[0]; 
return ({ const Value t148677 = K2_69815; ({ const Value t148678[] = {q2_69860, Value(6.6), Value(3.2), Value(2.0)}; invoke(t148677, NM(3197), SITE(101839), t148678, uint32_t(4)); }); });
}
// branches 62830
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70360 = c[0]; Value wide4_70361 = c[1]; 
Value l_70362 = Value(array());
Box* n3_70363 = box(Value(0.0));

(void)f11171(0.0, 0.0, ((num(({ const Value t149793[] = {s2_70360, Value(1.0)}; call(G.hash_264, undefined, t149793, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_70362, wide4_70361, s2_70360, n3_70363);
double top3_70365 = num(({ const Value t149794 = global(NM(14), SITE(102506)); ({ Arr* t149795 = array(1); spread(t149795, ({ const Value t149796 = l_70362; ({ const Value t149797[] = {Value(function(w11172, "", 1, {}, 2))}; invoke(t149796, NM(16), SITE(102507), t149797, uint32_t(1)); }); })); const Value t149795r = invoke(t149794, NM(251), SITE(102508), t149795->a, uint32_t(t149795->n)); keep(t149795); t149795r; }); }));
return ({ const Value t149798 = l_70362; ({ const Value t149799[] = {Value(function(w11173, "", 1, {Value(top3_70365)}, 2))}; invoke(t149798, NM(16), SITE(102509), t149799, uint32_t(1)); }); });
}
// function 67960
Value w11224(const Call& c) { (void)c;   const double l_70692 = num(c.fn->held_()[0]);  Value __70697 = c[0]; Value e_70698 = c[1]; 
return listed({listed({Value(((-l_70692) + (num(e_70698) * 4.0))), Value(3.6)}), listed({Value(((-l_70692) + (num(e_70698) * 4.0))), Value(5.4)})});
}
// function 68106
Value w11237(const Call& c) { (void)c;     const Value t150998 = listOf(c[0]); Value x_70812 = element(t150998, 0.0); Value y_70813 = element(t150998, 1.0); 
return listed({x_70812, y_70813});
}
// function 68246
Value w11246(const Call& c) { (void)c;   const Value a2_70891 = c.fn->held_()[0]; const double flat12_70894 = num(c.fn->held_()[1]);  Value q2_70904 = c[0]; 
return Value((({ Value t151240 = element(q2_70904, 0.0); less(t151240, add(a2_70891, Value((flat12_70894 * 0.4))), 1); }) && less(element(q2_70904, 1.0), Value((-15.0)), 1)));
}
// mat5 68499
Value f11265(Value q2_71046, Value a2_71047, Value css12_71041, Value mixc17_71042, Value K2_71039, Value z_71040, Value L5_71043, double dark5_71044) { if (missing(a2_71047)) a2_71047 = Value(1.0); 
return ({ const Value t151627[] = {({ const Value t151628[] = {({ const Value t151629 = K2_71039; ({ const Value t151630[] = {z_71040, ({ const Value t151631 = L5_71043; ({ const Value t151632[] = {q2_71046}; invoke(t151631, NM(297), SITE(103589), t151632, uint32_t(1)); }); })}; invoke(t151629, NM(313), SITE(103590), t151630, uint32_t(2)); }); }), get(L5_71043, NM(79), SITE(103591)), Value(dark5_71044)}; call(mixc17_71042, undefined, t151628, uint32_t(3)); }), a2_71047}; call(css12_71041, undefined, t151627, uint32_t(2)); });
}
Value w11265(const Call& c) { (void)c; const Value css12_71041 = c.fn->held_()[0]; const Value mixc17_71042 = c.fn->held_()[1]; const Value K2_71039 = c.fn->held_()[2]; const Value z_71040 = c.fn->held_()[3]; const Value L5_71043 = c.fn->held_()[4]; const double dark5_71044 = num(c.fn->held_()[5]); return Value(f11265(c[0], c[1], css12_71041, mixc17_71042, K2_71039, z_71040, L5_71043, dark5_71044)); }
// draw 68529
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K3_71091 = c[0]; Value l_71092 = c[1]; Value T6_71093 = c[2]; 
Value q2_71094 = ({ const Value t151688 = l_71092; ({ const Value t151689[] = {Value(function(w11280, "", 1, {K3_71091}, 2))}; invoke(t151688, NM(53), SITE(103647), t151689, uint32_t(1)); }); });
if (truthy(lengthOf(q2_71094, SITE(103648)))) {
(void)({ const Value t151690[] = {K3_71091, q2_71094, T6_71093}; call(G.terrace2_2256, undefined, t151690, uint32_t(3)); });
}
return undefined;
}
// snowbar 69988
Value w11448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71842 = c[0]; Value q2_71843 = c[1]; Value T6_71844 = c[2]; 
Value P15_71845 = f139(K2_71842, T6_71844, undefined);
(void)({ const Value t153322 = P15_71845; ({ const Value t153323[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t153322, NM(275), SITE(104661), t153323, uint32_t(2)); }); });
(void)({ const Value t153324 = P15_71845; ({ const Value t153325[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_71845, NM(269), SITE(104662)), Value(1.2)}; invoke(t153324, NM(276), SITE(104663), t153325, uint32_t(3)); }); });
(void)({ const Value t153326 = P15_71845; ({ const Value t153327[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t153326, NM(113), SITE(104664), t153327, uint32_t(5)); }); });
if ((less(get(get(K2_71842, NM(151), SITE(104665)), NM(134), SITE(104666)), Value(0.4), 0) && less(get(get(K2_71842, NM(192), SITE(104667)), NM(378), SITE(104668)), Value((-16.0)), 1))) {
{ double e_71846 = 0.0;
for (; (e_71846 < 7.0); (e_71846 = (e_71846 + 1.0))) {
(void)({ const Value t153329[] = {K2_71842, q2_71843, Value(((-5.0) + (e_71846 * 1.6))), made(SHAPE(1828), {Value((truthy(double(i32(e_71846) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t153330 = (num(get(K2_71842, NM(154), SITE(104669))) * 3.0); (t153330 + (e_71846 * 2.0)); })) > 0.7) ? TX(1317) : TX(70)), (truthy(double(i32(e_71846) & i32(1.0))) ? TX(977) : ({ 0.0; undefined; })), Value((truthy(({ const Value t153331[] = {K2_71842}; call(G.snowy3_2325, undefined, t153331, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t153332 = listed({TX(6899), TX(7774), TX(6939)}); element(t153332, Jmod(e_71846, 3.0)); })}), Value(e_71846)}; call(G.one3_2326, undefined, t153329, uint32_t(5)); });
} }
}
{ double e_71847 = 0.0;
for (; (e_71847 <= 8.0); (e_71847 = (e_71847 + 1.0))) {
(void)({ const Value t153334 = P15_71845; ({ const Value t153335[] = {Value(((-4.0) + e_71847)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t153334, NM(287), SITE(104670), t153335, uint32_t(6)); }); });
} }
(void)({ const Value t153336 = P15_71845; ({ const Value t153337[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_466, Value(0.25), Value(0.5)}; invoke(t153336, NM(289), SITE(104671), t153337, uint32_t(6)); }); });
return undefined;
}
// creosote 70640
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72124 = c[0]; 
Value m3_72125 = Value(array());
{ double i_72126 = 0.0;
for (; (i_72126 < 9.0); (i_72126 = (i_72126 + 1.0))) {
{
double a2_72127 = ({ double t153858 = ((-1.05) + ((2.1 * i_72126) / 8.0)); (t153858 + (0.14 * (num(({ const Value t153857[] = {s2_72124, Value(i_72126)}; call(G.hash_264, undefined, t153857, uint32_t(2)); })) - 0.5))); }); double L5_72128 = (0.7 + (0.3 * num(({ const Value t153859[] = {s2_72124, Value(i_72126), Value(2.0)}; call(G.hash_264, undefined, t153859, uint32_t(3)); })))); double x_72129 = (std::sin(a2_72127) * L5_72128); double y_72130 = (std::cos(a2_72127) * L5_72128);
(void)({ const Value t153860 = m3_72125; ({ const Value t153861[] = {({ const Value t153862[] = {Value(0.0), Value(0.0), Value((x_72129 * 0.9)), Value((y_72130 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2367, undefined, t153862, uint32_t(6)); })}; invoke(t153860, NM(2), SITE(104950), t153861, uint32_t(1)); }); });
for (Walk t153863(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t153863.next();) { const Value t153864 = listOf(t153863.now()); Value u_72131 = element(t153864, 0.0); Value r_72132 = element(t153864, 1.0);
(void)({ const Value t153865 = m3_72125; ({ const Value t153866[] = {({ const Value t153867[] = {add(s2_72124, Value(i_72126)), Value(({ double t153869 = (x_72129 * num(u_72131)); (t153869 + (0.05 * (num(({ const Value t153868[] = {s2_72124, Value(i_72126), Value(double(i32((5.0 + (num(u_72131) * 9.0))) | i32(0.0)))}; call(G.hash_264, undefined, t153868, uint32_t(3)); })) - 0.5))); })), Value((y_72130 * num(u_72131))), Value((num(r_72132) * (0.8 + (0.5 * num(({ const Value t153870[] = {s2_72124, Value(i_72126), Value(3.0)}; call(G.hash_264, undefined, t153870, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2374, undefined, t153867, uint32_t(5)); })}; invoke(t153865, NM(2), SITE(104951), t153866, uint32_t(1)); }); });
}
}
} }
return ({ const Value t153871[] = {({ const Value t153872[] = {m3_72125}; call(G.many_2365, undefined, t153872, uint32_t(1)); }), Value(0.8)}; call(G.low3_2366, undefined, t153871, uint32_t(2)); });
}
// giant 71496
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72417 = c[0]; Value i_72418 = c[1]; Value T6_72419 = c[2]; 
const Value t154888 = T6_72419; needObject(t154888); Value r_72420 = get(t154888, NM(158), SITE(105543)); Value P15_72421 = ({ const Value t154889[] = {K2_72417, get(T6_72419, NM(114), SITE(105544)), add(get(T6_72419, NM(8), SITE(105545)), Value(1.0)), Value((num(get(T6_72419, NM(265), SITE(105546))) * 1.02)), get(T6_72419, NM(49), SITE(105547))}; call(G.pen4_2359, undefined, t154889, uint32_t(5)); }); Value mat5_72422 = ({ const Value t154890[] = {K2_72417}; call(G.near5_2357, undefined, t154890, uint32_t(1)); }); const Value t154891 = K2_72417; needObject(t154891); Value c2_72423 = get(t154891, NM(160), SITE(105548)); Value sh3_72424 = ({ const Value t154892[] = {({ Value t154894 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t154894, double(i32((num(({ const Value t154893[] = {Value(1.0)}; call(r_72420, undefined, t154893, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_72422, undefined, t154892, uint32_t(1)); }); Value jean_72425 = ({ const Value t154895[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_72422, undefined, t154895, uint32_t(1)); }); Value skin4_72426 = ({ const Value t154896[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_72422, undefined, t154896, uint32_t(1)); }); Value tan_72427 = ({ const Value t154897[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_72422, undefined, t154897, uint32_t(1)); });
(void)({ const double t154898 = 1.0; set(c2_72423, NM(183), Value(t154898), SITE(105549)); t154898; });
(void)({ const Value t154899 = P15_72421; ({ const Value t154900[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t154901[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_72422, undefined, t154901, uint32_t(1)); })}; invoke(t154899, NM(113), SITE(105550), t154900, uint32_t(5)); }); });
(void)({ const Value t154902 = P15_72421; ({ const Value t154903[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_72425}; invoke(t154902, NM(275), SITE(105551), t154903, uint32_t(2)); }); });
(void)({ const Value t154904 = P15_72421; ({ const Value t154905[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_72424}; invoke(t154904, NM(275), SITE(105552), t154905, uint32_t(2)); }); });
(void)({ const Value t154906 = P15_72421; ({ const Value t154907[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t154908[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_72422, undefined, t154908, uint32_t(1)); })}; invoke(t154906, NM(113), SITE(105553), t154907, uint32_t(5)); }); });
(void)({ const Value t154909 = P15_72421; ({ const Value t154910[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_72424, Value(Jmax(2.0, (0.62 * num(get(T6_72419, NM(265), SITE(105554))))))}; invoke(t154909, NM(276), SITE(105555), t154910, uint32_t(3)); }); });
(void)({ const Value t154911 = P15_72421; ({ const Value t154912[] = {Value(0.0), Value(7.5), Value(0.68), skin4_72426, Value(true)}; invoke(t154911, NM(262), SITE(105556), t154912, uint32_t(5)); }); });
(void)({ const Value t154913 = P15_72421; ({ const Value t154914[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_72427}; invoke(t154913, NM(275), SITE(105557), t154914, uint32_t(2)); }); });
if (less(({ const Value t154915[] = {Value(2.0)}; call(r_72420, undefined, t154915, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t154916 = P15_72421; ({ const Value t154917[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t154918[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_72422, undefined, t154918, uint32_t(1)); }), Value(true)}; invoke(t154916, NM(262), SITE(105558), t154917, uint32_t(5)); }); });
(void)({ const Value t154919 = P15_72421; ({ const Value t154920[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t154921[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_72422, undefined, t154921, uint32_t(1)); }), Value(true)}; invoke(t154919, NM(262), SITE(105559), t154920, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t154922 = P15_72421; ({ const Value t154923[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t154924[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_72422, undefined, t154924, uint32_t(1)); })}; invoke(t154922, NM(275), SITE(105560), t154923, uint32_t(2)); }); });
(void)({ const Value t154925 = P15_72421; ({ const Value t154926[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t154927[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_72422, undefined, t154927, uint32_t(1)); })}; invoke(t154925, NM(275), SITE(105561), t154926, uint32_t(2)); }); });
}
}
if (less(get(T6_72419, NM(265), SITE(105562)), Value(4.0), 1)) {
{
(void)({ const Value t154928 = P15_72421; ({ const Value t154929[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t154930 = K2_72417; ({ const Value t154931[] = {G.BLACK9_2354, Value(0.7)}; invoke(t154930, NM(263), SITE(105563), t154931, uint32_t(2)); }); }), Value(1.0)}; invoke(t154928, NM(276), SITE(105564), t154929, uint32_t(3)); }); });
}
}
(void)({ const Value t154932 = P15_72421; ({ const Value t154933[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t154934[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_72422, undefined, t154934, uint32_t(1)); })}; invoke(t154932, NM(113), SITE(105565), t154933, uint32_t(5)); }); });
(void)({ const Value t154935 = P15_72421; ({ const Value t154936[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t154937[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_72422, undefined, t154937, uint32_t(1)); })}; invoke(t154935, NM(275), SITE(105566), t154936, uint32_t(2)); }); });
(void)({ const Value t154938 = P15_72421; ({ const Value t154939[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t154940 = K2_72417; ({ const Value t154941[] = {({ const Value t154942 = K2_72417; ({ const Value t154943[] = {({ const Value t154944 = get(K2_72417, NM(192), SITE(105567)); ({ const Value t154945[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t154944, NM(297), SITE(105568), t154945, uint32_t(1)); }); }), G.WARM11_2353, Value((0.8 * num(get(get(K2_72417, NM(192), SITE(105569)), NM(224), SITE(105570)))))}; invoke(t154942, NM(264), SITE(105571), t154943, uint32_t(3)); }); })}; invoke(t154940, NM(263), SITE(105572), t154941, uint32_t(1)); }); })}; invoke(t154938, NM(113), SITE(105573), t154939, uint32_t(5)); }); });
(void)({ const Value t154946 = P15_72421; ({ const Value t154947[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t154948[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_72422, undefined, t154948, uint32_t(1)); })}; invoke(t154946, NM(113), SITE(105574), t154947, uint32_t(5)); }); });
(void)({ const Value t154949 = P15_72421; ({ const Value t154950[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t154951[] = {K2_72417, Value(0.1)}; call(G.pane2_2358, undefined, t154951, uint32_t(2)); })}; invoke(t154949, NM(113), SITE(105575), t154950, uint32_t(5)); }); });
(void)({ const Value t154952[] = {K2_72417, P15_72421, (less(({ const Value t154953[] = {Value(2.0)}; call(r_72420, undefined, t154953, uint32_t(1)); }), Value(0.5), 0) ? TX(7828) : TX(7829)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2356, NM(1069), SITE(105576)), ({ const Value t154954[] = {K2_72417, get(i_72418, NM(137), SITE(105577))}; call(G.flick_2363, undefined, t154954, uint32_t(2)); })}; call(G.neonText_2362, undefined, t154952, uint32_t(8)); });
(void)({ const Value t154955[] = {K2_72417, Value((1.0 - num(({ const Value t154956[] = {K2_72417, ({ const Value t154957[] = {Value(63.0)}; call(r_72420, undefined, t154957, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2391, undefined, t154956, uint32_t(4)); })))), Value(function(w11565, "", 0, {K2_72417, i_72418}, 2))}; call(G.shown_2392, undefined, t154955, uint32_t(3)); });
return undefined;
}
// verse 71856
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72699 = c[0]; Value q2_72700 = c[1]; Value T6_72701 = c[2]; 
Value l_72702 = ({ Value t155762 = G.VERSE_2403; element(t155762, ({ Value t155761 = get(q2_72700, NM(141), SITE(106163)); Jmod(num(t155761), num(lengthOf(G.VERSE_2403, SITE(106164)))); })); }); double dir_72703 = 1.0;
{ double j_72704 = 0.0;
for (; (j_72704 < 5.0); (j_72704 = (j_72704 + 1.0))) {
{
Value X_72705 = ({ Value t155764 = get(q2_72700, NM(78), SITE(106165)); add(t155764, Value(((dir_72703 * j_72704) * 17.0))); }); const Value t155767 = listOf(({ const Value t155765 = T6_72701; ({ const Value t155766[] = {X_72705}; invoke(t155765, NM(54), SITE(106166), t155766, uint32_t(1)); }); })); Value x_72706 = element(t155767, 0.0); Value y_72707 = element(t155767, 1.0); Value P15_72708 = ({ const Value t155768[] = {K2_72699, x_72706, y_72707, get(T6_72701, NM(265), SITE(106167)), get(T6_72701, NM(269), SITE(106168))}; call(G.pen4_2359, undefined, t155768, uint32_t(5)); }); double w_72709 = Jmax(1.5, (num(lengthOf(element(l_72702, j_72704), SITE(106169))) * 0.22));
if ((less(x_72706, Value((num(get(get(K2_72699, NM(113), SITE(106170)), NM(7), SITE(106171))) - 60.0)), 0) || less(x_72706, add(get(K2_72699, NM(327), SITE(106172)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t155769[] = {K2_72699, P15_72708, Value(0.0), Value(1.6)}; call(G.post_2402, undefined, t155769, uint32_t(4)); });
(void)({ const Value t155770 = P15_72708; ({ const Value t155771[] = {Value(((-w_72709) / 2.0)), Value(1.4), Value(w_72709), Value(0.56), ({ const Value t155772 = T6_72701; ({ const Value t155773[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t155772, NM(182), SITE(106173), t155773, uint32_t(1)); }); })}; invoke(t155770, NM(113), SITE(106174), t155771, uint32_t(5)); }); });
(void)({ const Value t155774 = P15_72708; ({ const Value t155775[] = {element(l_72702, j_72704), Value(0.0), Value(1.57), Value(0.36), ({ const Value t155776 = K2_72699; ({ const Value t155777[] = {G.WHITE12_2352, Value((0.5 + (0.45 * num(get(get(K2_72699, NM(192), SITE(106175)), NM(293), SITE(106176))))))}; invoke(t155776, NM(263), SITE(106177), t155777, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t155774, NM(39), SITE(106178), t155775, uint32_t(7)); }); });
}
} }
return undefined;
}
// jeffrey 72341
Value w11675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73003 = c[0]; 
double lean5_73004 = ((num(({ const Value t156412[] = {s2_73003, Value(1.0)}; call(G.hash_264, undefined, t156412, uint32_t(2)); })) - 0.5) * 0.03); Value m3_73005 = listed({({ const Value t156413[] = {Value(0.0), Value(0.0), Value(lean5_73004), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2428, undefined, t156413, uint32_t(6)); })});
{ double e_73007 = 0.0;
for (; (e_73007 < 9.0); (e_73007 = (e_73007 + 1.0))) {
{
double u_73008 = (e_73007 / 8.0); double w_73009 = ((0.155 - (0.115 * u_73008)) * (0.75 + (0.5 * num(({ const Value t156415[] = {s2_73003, Value(e_73007), Value(3.0)}; call(G.hash_264, undefined, t156415, uint32_t(3)); }))))); double d_73010 = (truthy(double(i32(e_73007) & i32(1.0))) ? 1.0 : (-1.0)); double y_73011 = (0.36 + (0.6 * u_73008));
(void)({ const Value t156416 = m3_73005; ({ const Value t156417[] = {({ const Value t156418 = listed({listed({Value(((d_73010 * w_73009) * 0.06)), Value((y_73011 + 0.045))}), listed({Value(((d_73010 * w_73009) * 0.6)), Value((y_73011 + 0.05))}), listed({Value(((d_73010 * w_73009) * 1.02)), Value((y_73011 + 0.012))}), listed({Value(((d_73010 * w_73009) * 0.84)), Value((y_73011 - 0.028))}), listed({Value(((d_73010 * w_73009) * 0.3)), Value((y_73011 - 0.034))}), listed({Value((((-d_73010) * w_73009) * 0.5)), Value((y_73011 - 0.02))}), listed({Value((((-d_73010) * w_73009) * 0.62)), Value((y_73011 + 0.014))}), listed({Value((((-d_73010) * w_73009) * 0.3)), Value((y_73011 + 0.04))})}); ({ const Value t156419[] = {Value(function(w11676, "", 1, {Value(lean5_73004), Value(y_73011)}, 2))}; invoke(t156418, NM(16), SITE(106552), t156419, uint32_t(1)); }); })}; invoke(t156416, NM(2), SITE(106553), t156417, uint32_t(1)); }); });
}
} }
(void)({ const Value t156420 = m3_73005; ({ const Value t156421[] = {listed({listed({Value(((-0.03) + lean5_73004)), Value(0.93)}), listed({Value(lean5_73004), Value(1.0)}), listed({Value((0.03 + lean5_73004)), Value(0.93)})})}; invoke(t156420, NM(2), SITE(106554), t156421, uint32_t(1)); }); });
Value g_73006 = ({ const Value t156422[] = {m3_73005}; call(G.group6_2429, undefined, t156422, uint32_t(1)); });
(void)({ const Value t156425 = listed({({ const Value t156423[] = {Value(0.0), Value(0.0), Value((lean5_73004 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2428, undefined, t156423, uint32_t(6)); }), ({ const Value t156424[] = {Value((lean5_73004 * 0.5)), Value(0.51), Value(lean5_73004), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2428, undefined, t156424, uint32_t(6)); })}); set(g_73006, NM(823), t156425, SITE(106555)); t156425; });
return g_73006;
}
// share 72653
Value w11691(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73040 = c.fn->held_()[0]; const Value sd_73049 = c.fn->held_()[1]; const Value n3_73041 = c.fn->held_()[2]; const Value z_73042 = c.fn->held_()[3];  Value X_73058 = c[0]; 
return Value(({ Value t156513 = ({ const Value t156509 = ({ const Value t156508[] = {K2_73040, TX(6681)}; call(G.share3_2425, undefined, t156508, uint32_t(2)); }); ({ const Value t156510[] = {X_73058}; call(t156509, undefined, t156510, uint32_t(1)); }); }); (num(t156513) * num(({ const Value t156511[] = {({ const Value t156512[] = {sd_73049, add(Value(1757.0), n3_73041), Value((num(X_73058) / (num(z_73042) * 0.5)))}; call(G.noise_265, undefined, t156512, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_263, undefined, t156511, uint32_t(3)); }))); }));
}
// function 72956
Value w11715(const Call& c) { Globals& G = *now_; (void)c;   const Value x_73157 = c.fn->held_()[0]; const Value y_73158 = c.fn->held_()[1]; const double m3_73147 = num(c.fn->held_()[2]); const Value ink2_73152 = c.fn->held_()[3]; const Value r_73156 = c.fn->held_()[4];  Value K3_73164 = c[0]; 
return ({ const Value t156681 = global(NM(51), SITE(106712)); ({ const Value t156682[] = {f139(K3_73164, made(SHAPE(38), {x_73157, y_73158, Value(m3_73147), ({ const Value t156683[] = {K3_73164}; call(G.near5_2357, undefined, t156683, uint32_t(1)); }), ink2_73152, r_73156}), undefined), made(SHAPE(1853), {K3_73164, ({ const Value t156684[] = {K3_73164, x_73157, y_73158, Value(m3_73147), ink2_73152}; call(G.pen4_2359, undefined, t156684, uint32_t(5)); })})}; invoke(t156681, NM(470), SITE(106713), t156682, uint32_t(2)); }); });
}
// function 73200
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value e_73200 = c[0]; 
return ({ const Value t156753 = ({ const Value t156752[] = {e_73200}; call(G.dry_2472, undefined, t156752, uint32_t(1)); }); !truthy(t156753) ? t156753 : Value(less(get(get(e_73200, NM(151), SITE(106774)), NM(135), SITE(106775)), Value(17.0), 1)); });
}
// species 73940
Value w11765(const Call& c) { (void)c;     Value r_73276 = c[0]; 
return (less(r_73276, Value(0.55), 0) ? listed({TX(7943), Value(0.8), Value(2.0)}) : (less(r_73276, Value(0.8), 0) ? listed({TX(8123), Value(7.0), Value(12.0)}) : listed({TX(7944), Value(0.8), Value(1.8)})));
}
// shade4 74189
Value w11788(const Call& c) { (void)c;     Value K2_73391 = c[0]; Value P15_73392 = c[1]; Value l_73393 = c[2]; Value d_73394 = c[3]; Value al_73395 = c[4]; 
Value c2_73396 = get(K2_73391, NM(160), SITE(106908));
(void)({ const Value t157012 = c2_73396; invoke(t157012, NM(35), SITE(106909), nullptr, uint32_t(0)); });
(void)({ const Value t157013 = P15_73392; ({ const Value t157014[] = {l_73393}; invoke(t157013, NM(274), SITE(106910), t157014, uint32_t(1)); }); });
(void)({ const Value t157015 = c2_73396; invoke(t157015, NM(317), SITE(106911), nullptr, uint32_t(0)); });
(void)({ const Value t157016 = P15_73392; ({ const Value t157017[] = {d_73394, al_73395}; invoke(t157016, NM(280), SITE(106912), t157017, uint32_t(2)); }); });
(void)({ const Value t157018 = c2_73396; invoke(t157018, NM(40), SITE(106913), nullptr, uint32_t(0)); });
return undefined;
}
// cropduster 76766
Value w12066(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75030 = c[0]; Value q2_75031 = c[1]; Value T6_75032 = c[2]; 
Value D10_75033 = ({ const Value t161326[] = {({ Value t161329 = get(K2_75030, NM(154), SITE(109532)); add(t161329, Value((num(({ const Value t161327 = T6_75032; ({ const Value t161328[] = {Value(1.0)}; invoke(t161327, NM(158), SITE(109533), t161328, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2508, undefined, t161326, uint32_t(1)); }); Value z_75034 = ({ Value t161330 = get(q2_75031, NM(139), SITE(109534)); add(t161330, get(D10_75033, NM(742), SITE(109535))); }); Value x_75035 = ({ const Value t161331 = K2_75030; ({ const Value t161332[] = {({ Value t161333 = get(q2_75031, NM(78), SITE(109536)); add(t161333, get(D10_75033, NM(7), SITE(109537))); }), z_75034}; invoke(t161331, NM(323), SITE(109538), t161332, uint32_t(2)); }); }); Value y_75036 = ({ const Value t161334 = K2_75030; ({ const Value t161335[] = {({ Value t161337 = ({ const Value t161336[] = {K2_75030, get(q2_75031, NM(78), SITE(109539)), z_75034}; call(G.floorOf_2509, undefined, t161336, uint32_t(3)); }); add(t161337, get(D10_75033, NM(614), SITE(109540))); }), z_75034}; invoke(t161334, NM(324), SITE(109541), t161335, uint32_t(2)); }); }); Value k_75037 = ({ const Value t161338[] = {get(D10_75033, NM(203), SITE(109542)), Value(0.3)}; call(G.broad_2507, undefined, t161338, uint32_t(2)); }); Value P15_75038 = ({ Value t161340 = ({ Obj* t161339 = object(3); copyInto(t161339, T6_75032); t161339->put(NM(7), Value(0.0)); t161339->put(NM(8), Value(0.0)); Value{t161339}; }); f139(K2_75030, t161340, made(SHAPE(260), {k_75037})); });
if ((less(x_75035, Value(({ Value t161341 = get(get(K2_75030, NM(113), SITE(109543)), NM(7), SITE(109544)); (num(t161341) - (60.0 * num(get(T6_75032, NM(265), SITE(109545))))); })), 0) || less(x_75035, ({ Value t161342 = get(K2_75030, NM(327), SITE(109546)); add(t161342, Value((60.0 * num(get(T6_75032, NM(265), SITE(109547)))))); }), 1))) {
return undefined;
}
(void)({ const Value t161343 = get(K2_75030, NM(160), SITE(109548)); invoke(t161343, NM(35), SITE(109549), nullptr, uint32_t(0)); });
(void)({ const Value t161344 = get(K2_75030, NM(160), SITE(109550)); ({ const Value t161345[] = {x_75035, y_75036}; invoke(t161344, NM(201), SITE(109551), t161345, uint32_t(2)); }); });
(void)({ const Value t161346 = get(K2_75030, NM(160), SITE(109552)); ({ const Value t161347[] = {Value(({ double t161348 = (less(k_75037, Value(0.0), 0) ? 1.0 : (-1.0)); (t161348 * num(get(D10_75033, NM(1190), SITE(109553)))); }))}; invoke(t161346, NM(629), SITE(109554), t161347, uint32_t(1)); }); });
if (less(get(D10_75033, NM(1252), SITE(109555)), Value(0.02), 1)) {
{ double e_75039 = 12.0;
for (; (e_75039 > 0.0); (e_75039 = (e_75039 - 1.0))) {
(void)({ Value t161358 = get(K2_75030, NM(160), SITE(109556)); Value t161359 = ({ const Value t161350 = P15_75038; ({ const Value t161351[] = {Value(((-4.0) - (e_75039 * 3.4)))}; invoke(t161350, NM(114), SITE(109557), t161351, uint32_t(1)); }); }); Value t161360 = ({ const Value t161352 = P15_75038; ({ const Value t161353[] = {Value(((-0.6) - (e_75039 * 0.06)))}; invoke(t161352, NM(271), SITE(109558), t161353, uint32_t(1)); }); }); double t161361 = ({ double t161354 = (1.0 + (e_75039 * 0.22)); (t161354 * num(get(P15_75038, NM(265), SITE(109559)))); }); Value t161362 = ({ const Value t161355 = K2_75030; ({ const Value t161356[] = {get(get(K2_75030, NM(192), SITE(109560)), NM(303), SITE(109561)), G.WHITE2_465, Value((0.3 * num(get(get(K2_75030, NM(192), SITE(109562)), NM(293), SITE(109563)))))}; invoke(t161355, NM(264), SITE(109564), t161356, uint32_t(3)); }); }); double t161363 = ({ double t161357 = (0.3 * num(get(D10_75033, NM(1252), SITE(109565)))); (t161357 * (1.0 - (e_75039 / 13.0))); }); f69(t161358, t161359, t161360, t161361, t161362, Value(t161363), Value(e_75039)); });
} }
}
(void)({ const Value t161364 = P15_75038; ({ const Value t161365[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t161364, NM(275), SITE(109566), t161365, uint32_t(2)); }); });
(void)({ const Value t161366 = P15_75038; ({ const Value t161367[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t161366, NM(275), SITE(109567), t161367, uint32_t(2)); }); });
(void)({ const Value t161368 = P15_75038; ({ const Value t161369[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t161368, NM(275), SITE(109568), t161369, uint32_t(2)); }); });
(void)({ const Value t161370 = P15_75038; ({ const Value t161371[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t161370, NM(113), SITE(109569), t161371, uint32_t(5)); }); });
(void)({ const Value t161372 = P15_75038; ({ const Value t161373[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t161372, NM(262), SITE(109570), t161373, uint32_t(4)); }); });
(void)({ const Value t161374 = P15_75038; ({ const Value t161375[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t161376 = K2_75030; ({ const Value t161377[] = {get(get(K2_75030, NM(192), SITE(109571)), NM(79), SITE(109572)), Value(0.35)}; invoke(t161376, NM(263), SITE(109573), t161377, uint32_t(2)); }); }), Value(false)}; invoke(t161374, NM(278), SITE(109574), t161375, uint32_t(6)); }); });
(void)({ const Value t161378 = get(K2_75030, NM(160), SITE(109575)); invoke(t161378, NM(40), SITE(109576), nullptr, uint32_t(0)); });
return undefined;
}
// gasruin 76801
Value w12070(const Call& c) { (void)c;     Value K2_75055 = c[0]; Value q2_75056 = c[1]; Value T6_75057 = c[2]; 
Value P15_75058 = f139(K2_75055, T6_75057, made(SHAPE(260), {Value((less(({ const Value t161426 = T6_75057; ({ const Value t161427[] = {Value(1.0)}; invoke(t161426, NM(158), SITE(109612), t161427, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_75059 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t161428 = P15_75058; ({ const Value t161429[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_75059}; invoke(t161428, NM(275), SITE(109613), t161429, uint32_t(2)); }); });
(void)({ const Value t161430 = P15_75058; ({ const Value t161431[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t161432 = K2_75055; ({ const Value t161433[] = {({ const Value t161434 = get(K2_75055, NM(192), SITE(109614)); ({ const Value t161435[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t161434, NM(297), SITE(109615), t161435, uint32_t(1)); }); })}; invoke(t161432, NM(263), SITE(109616), t161433, uint32_t(1)); }); })}; invoke(t161430, NM(275), SITE(109617), t161431, uint32_t(2)); }); });
(void)({ const Value t161436 = P15_75058; ({ const Value t161437[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t161438 = K2_75055; ({ const Value t161439[] = {({ const Value t161440 = get(K2_75055, NM(192), SITE(109618)); ({ const Value t161441[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t161440, NM(297), SITE(109619), t161441, uint32_t(1)); }); })}; invoke(t161438, NM(263), SITE(109620), t161439, uint32_t(1)); }); })}; invoke(t161436, NM(275), SITE(109621), t161437, uint32_t(2)); }); });
(void)({ const Value t161442 = P15_75058; ({ const Value t161443[] = {TX(133), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t161442, NM(39), SITE(109622), t161443, uint32_t(7)); }); });
(void)({ const Value t161444 = P15_75058; ({ const Value t161445[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t161444, NM(113), SITE(109623), t161445, uint32_t(5)); }); });
(void)({ const Value t161446 = P15_75058; ({ const Value t161447[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t161446, NM(275), SITE(109624), t161447, uint32_t(2)); }); });
(void)({ const Value t161448 = P15_75058; ({ const Value t161449[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_75058, NM(269), SITE(109625)), Value(1.6)}; invoke(t161448, NM(276), SITE(109626), t161449, uint32_t(3)); }); });
(void)({ const Value t161450 = P15_75058; ({ const Value t161451[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t161450, NM(262), SITE(109627), t161451, uint32_t(4)); }); });
{ double e_75060 = 0.0;
for (; (e_75060 < 5.0); (e_75060 = (e_75060 + 1.0))) {
(void)({ const Value t161453 = P15_75058; ({ const Value t161454[] = {listed({listed({Value((1.0 + (e_75060 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_75060 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_75060 * 0.5))), Value(0.0)})}), w_75059, Value(false)}; invoke(t161453, NM(275), SITE(109628), t161454, uint32_t(3)); }); });
} }
return undefined;
}
// arc2 77195
Value f12109(double u_75312, double W9_75298, double vx_75300, double vy_75301) { Globals& G = *now_; 
return ({ const Value t162247[] = {Value(16.0), Value(function(w12110, "", 1, {Value(W9_75298), Value(u_75312), Value(vx_75300), Value(vy_75301)}, 2))}; call(G.ring_2562, undefined, t162247, uint32_t(2)); });
}
// camel 78402
Value w12199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163047[] = {Value(6.0), G.camel_2597}; call(G.set6_2586, undefined, t163047, uint32_t(2)); });
}
// each 78757
Value w12255(const Call& c) { (void)c;   const Value K2_75995 = c.fn->held_()[0];  Value j_76003 = c[0]; 
return made(SHAPE(1935), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_75995, NM(154), SITE(110608))) * 0.7)), j_76003))))))});
}
// craft 79041
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76254 = c[0]; Value q2_76255 = c[1]; Value T6_76256 = c[2]; 
Value P15_76257 = ({ const Value t163911[] = {K2_76254, q2_76255, T6_76256}; call(G.straight2_2630, undefined, t163911, uint32_t(3)); }); Value wood5_76258 = ({ const Value t163912 = T6_76256; ({ const Value t163913[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t163912, NM(182), SITE(110988), t163913, uint32_t(1)); }); });
(void)({ const Value t163914[] = {K2_76254, P15_76257, Value(0.0), Value(4.4), Value(2.2), ({ const Value t163915 = T6_76256; ({ const Value t163916[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t163915, NM(182), SITE(110989), t163916, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t163914, uint32_t(6)); });
(void)({ const Value t163917 = P15_76257; ({ const Value t163918[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_76258, Value(1.4)}; invoke(t163917, NM(276), SITE(110990), t163918, uint32_t(3)); }); });
{ double e_76259 = 0.0;
for (; (e_76259 < 6.0); (e_76259 = (e_76259 + 1.0))) {
{
double a2_76260 = ((-1.85) + (e_76259 * 0.66)); Value col_76261 = ({ const Value t163920 = T6_76256; ({ const Value t163921[] = {({ Value t163924 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t163924, double(i32((num(({ const Value t163922 = T6_76256; ({ const Value t163923[] = {Value((10.0 + e_76259))}; invoke(t163922, NM(158), SITE(110991), t163923, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t163920, NM(182), SITE(110992), t163921, uint32_t(1)); }); });
(void)({ const Value t163925 = P15_76257; ({ const Value t163926[] = {listed({listed({Value(a2_76260), Value(1.56)}), listed({Value(a2_76260), Value(0.86)}), listed({Value((a2_76260 + 0.5)), Value(0.88)}), listed({Value((a2_76260 + 0.5)), Value(1.58)})}), col_76261}; invoke(t163925, NM(275), SITE(110993), t163926, uint32_t(2)); }); });
(void)({ const Value t163927 = P15_76257; ({ const Value t163928[] = {listed({listed({listed({Value(a2_76260), Value(1.34)}), listed({Value((a2_76260 + 0.25)), Value(1.12)}), listed({Value((a2_76260 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_76260), Value(1.16)}), listed({Value((a2_76260 + 0.25)), Value(0.94)}), listed({Value((a2_76260 + 0.5)), Value(1.16)})})}), ({ const Value t163929 = K2_76254; ({ const Value t163930[] = {G.BLACK10_2620, Value(0.4)}; invoke(t163929, NM(263), SITE(110994), t163930, uint32_t(2)); }); }), Value(0.9)}; invoke(t163927, NM(276), SITE(110995), t163928, uint32_t(3)); }); });
}
} }
{ double e_76262 = 0.0;
for (; (e_76262 < 5.0); (e_76262 = (e_76262 + 1.0))) {
{
double a2_76263 = ((-1.7) + (e_76262 * 0.8));
(void)({ const Value t163932 = P15_76257; ({ const Value t163933[] = {listed({listed({Value((a2_76263 - 0.2)), Value(0.0)}), listed({Value((a2_76263 - 0.28)), Value(0.2)}), listed({Value((a2_76263 - 0.12)), Value(0.42)}), listed({Value((a2_76263 + 0.12)), Value(0.42)}), listed({Value((a2_76263 + 0.28)), Value(0.2)}), listed({Value((a2_76263 + 0.2)), Value(0.0)})}), ({ const Value t163934 = T6_76256; ({ const Value t163935[] = {({ Value t163936 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t163936, Jmod(e_76262, 3.0)); })}; invoke(t163934, NM(182), SITE(110996), t163935, uint32_t(1)); }); })}; invoke(t163932, NM(275), SITE(110997), t163933, uint32_t(2)); }); });
}
} }
(void)({ Value t163937 = add(get(q2_76255, NM(78), SITE(110998)), Value(2.9)); Value t163938 = get(q2_76255, NM(139), SITE(110999)); Value t163939 = get(q2_76255, NM(141), SITE(111000)); f2927(K2_76254, t163937, t163938, t163939, made(SHAPE(1396), {TX(1224), TX(1401), Value((-1.0))})); });
if (less(({ const Value t163940 = T6_76256; ({ const Value t163941[] = {Value(4.0)}; invoke(t163940, NM(158), SITE(111001), t163941, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163942 = K2_76254; ({ const Value t163943[] = {Value((num(get(q2_76255, NM(78), SITE(111002))) - 2.9)), Value((num(get(q2_76255, NM(139), SITE(111003))) - 0.4)), ({ Obj* t163944 = object(4); copyInto(t163944, ({ const Value t163945 = K2_76254; ({ const Value t163946[] = {add(get(q2_76255, NM(141), SITE(111004)), Value(5.0))}; invoke(t163945, NM(379), SITE(111005), t163946, uint32_t(1)); }); })); t163944->put(NM(90), TX(1960)); t163944->put(NM(162), TX(8373)); t163944->put(NM(58), TX(978)); Value{t163944}; })}; invoke(t163942, NM(157), SITE(111006), t163943, uint32_t(3)); }); });
}
return undefined;
}
// mosque 79914
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76817 = c[0]; Value i_76818 = c[1]; Value T6_76819 = c[2]; 
if (!truthy(({ const Value t165743[] = {K2_76817, i_76818, Value((-16.0)), Value(16.0)}; call(G.wide2_2651, undefined, t165743, uint32_t(4)); }))) {
return undefined;
}
Value P15_76820 = ({ const Value t165744[] = {K2_76817, i_76818, T6_76819}; call(G.at8_2650, undefined, t165744, uint32_t(3)); }); Value w_76821 = ({ const Value t165745 = T6_76819; ({ const Value t165746[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t165745, NM(270), SITE(112263), t165746, uint32_t(1)); }); }); Value g_76822 = ({ const Value t165747 = T6_76819; ({ const Value t165748[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t165747, NM(270), SITE(112264), t165748, uint32_t(1)); }); }); Value lit8_76823 = ({ const Value t165749 = get(K2_76817, NM(192), SITE(112265)); ({ const Value t165750[] = {({ const Value t165751[] = {get(i_76818, NM(137), SITE(112266)), Value(772.0)}; call(G.hash_264, undefined, t165751, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t165749, NM(132), SITE(112267), t165750, uint32_t(4)); }); });
(void)({ const Value t165752 = P15_76820; ({ const Value t165753[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_76821}; invoke(t165752, NM(113), SITE(112268), t165753, uint32_t(5)); }); });
(void)({ const Value t165754 = P15_76820; ({ const Value t165755[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_76822}; invoke(t165754, NM(113), SITE(112269), t165755, uint32_t(5)); }); });
{ double e_76825 = 0.0;
for (; (e_76825 < 5.0); (e_76825 = (e_76825 + 1.0))) {
{
double x_76826 = ((-8.0) + (e_76825 * 2.6));
(void)({ const Value t165757 = P15_76820; ({ const Value t165758[] = {listed({listed({Value(x_76826), Value(0.0)}), listed({Value(x_76826), Value(2.4)}), listed({Value((x_76826 + 0.7)), Value(3.4)}), listed({Value((x_76826 + 1.4)), Value(2.4)}), listed({Value((x_76826 + 1.4)), Value(0.0)})}), ({ const Value t165759 = T6_76819; ({ const Value t165760[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t165759, NM(270), SITE(112270), t165760, uint32_t(1)); }); })}; invoke(t165757, NM(275), SITE(112271), t165758, uint32_t(2)); }); });
if (less(lit8_76823, Value(0.02), 1)) {
(void)({ const Value t165761 = P15_76820; ({ const Value t165762[] = {listed({listed({Value(x_76826), Value(0.0)}), listed({Value(x_76826), Value(2.4)}), listed({Value((x_76826 + 0.7)), Value(3.4)}), listed({Value((x_76826 + 1.4)), Value(2.4)}), listed({Value((x_76826 + 1.4)), Value(0.0)})}), ({ const Value t165763 = K2_76817; ({ const Value t165764[] = {G.WARM12_2619, Value((0.7 * num(lit8_76823)))}; invoke(t165763, NM(263), SITE(112272), t165764, uint32_t(2)); }); }), Value(false)}; invoke(t165761, NM(275), SITE(112273), t165762, uint32_t(3)); }); });
}
}
} }

(void)f12411((-2.0), 5.4, 2.9, P15_76820, g_76822);
(void)({ const Value t165765 = P15_76820; ({ const Value t165766[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_76821}; invoke(t165765, NM(113), SITE(112274), t165766, uint32_t(5)); }); });
(void)({ const Value t165767 = P15_76820; ({ const Value t165768[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_76822}; invoke(t165767, NM(113), SITE(112275), t165768, uint32_t(5)); }); });
(void)({ const Value t165769 = P15_76820; ({ const Value t165770[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_76822}; invoke(t165769, NM(113), SITE(112276), t165770, uint32_t(5)); }); });
(void)f12411(7.1, 13.4, 1.1, P15_76820, g_76822);
if (less(lit8_76823, Value(0.2), 1)) {
(void)({ const Value t165771 = P15_76820; ({ const Value t165772[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t165773 = K2_76817; ({ const Value t165774[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit8_76823}; invoke(t165773, NM(263), SITE(112277), t165774, uint32_t(2)); }); })}; invoke(t165771, NM(262), SITE(112278), t165772, uint32_t(4)); }); });
}
{ double j_76833 = 0.0;
for (; (j_76833 < 4.0); (j_76833 = (j_76833 + 1.0))) {
(void)({ const Value t165776 = K2_76817; ({ const Value t165777[] = {Value(({ double t165778 = (num(get(i_76818, NM(78), SITE(112279))) - 11.0); (t165778 - (j_76833 * 1.4)); })), Value((num(get(i_76818, NM(139), SITE(112280))) - 1.0)), ({ Obj* t165779 = object(5); copyInto(t165779, ({ const Value t165780 = K2_76817; ({ const Value t165781[] = {Value(Jmod(num(({ Value t165782 = get(i_76818, NM(137), SITE(112281)); add(t165782, Value(j_76833)); })), 47.0))}; invoke(t165780, NM(379), SITE(112282), t165781, uint32_t(1)); }); })); t165779->put(NM(92), TX(719)); t165779->put(NM(98), TX(719)); t165779->put(NM(104), Value(1.0)); t165779->put(NM(105), TX(701)); Value{t165779}; })}; invoke(t165776, NM(157), SITE(112283), t165777, uint32_t(3)); }); });
} }
(void)({ Value t165783 = add(get(i_76818, NM(78), SITE(112284)), Value(12.0)); Value t165784 = get(i_76818, NM(139), SITE(112285)); Value t165785 = get(i_76818, NM(137), SITE(112286)); f2923(K2_76817, TX(8407), t165783, t165784, Value(9.0), t165785, get(T6_76819, NM(270), SITE(112287)), undefined, undefined); });
return undefined;
}
// craft 80968
Value w12511(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77222 = c[0]; 
const Value t166950 = S37_77222; needObject(t166950); Value P15_77223 = get(t166950, NM(832), SITE(112999)); Value mat5_77224 = get(t166950, NM(270), SITE(113000)); Value r_77225 = get(t166950, NM(158), SITE(113001));
(void)({ const Value t166951[] = {S37_77222, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_7325, undefined, t166951, uint32_t(5)); });
(void)({ const Value t166952 = S37_77222; ({ const Value t166953[] = {Value(function(w12512, "", 0, {S37_77222, P15_77223, mat5_77224}, 2))}; invoke(t166952, NM(594), SITE(113002), t166953, uint32_t(1)); }); });
(void)({ const Value t166954[] = {S37_77222, Value(0.5)}; call(G.seller_2685, undefined, t166954, uint32_t(2)); });
(void)({ const Value t166955[] = {S37_77222, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2686, undefined, t166955, uint32_t(2)); });
(void)({ r_77225; undefined; });
return undefined;
}
// behind4 81126
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77281 = c[0]; 
return f2994(K2_77281, made(SHAPE(1986), {Value(47.0), Value(5.6), Value(0.9), Value((-13.0)), Value(function(w12530, "kinds", 1, {}, 2)), G.draw2_2688}));
}
// X 81263
Value f12547(Value a2_77339, Value x_77331, Value m3_77333, Value dir_77335) { 
return add(x_77331, Value(((num(a2_77339) * num(m3_77333)) * num(dir_77335))));
}
Value w12547(const Call& c) { (void)c; const Value x_77331 = c.fn->held_()[0]; const Value m3_77333 = c.fn->held_()[1]; const Value dir_77335 = c.fn->held_()[2]; return Value(f12547(c[0], x_77331, m3_77333, dir_77335)); }
// areca 81609
Value w12591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167755[] = {Value(4.0), ({ const Value t167756[] = {G.areca_2724}; call(G.mid3_2736, undefined, t167756, uint32_t(1)); })}; call(G.set7_2715, undefined, t167755, uint32_t(2)); });
}
// boat 82275
Value w12622(const Call& c) { (void)c;     Value K2_77693 = c[0]; Value P15_77694 = c[1]; Value a2_77695 = c[2]; Value len3_77696 = c[3]; Value q2_77697 = c[4]; Value t167933 = c[5]; if (t167933.undef()) t167933 = Value(object()); Value o_77698 = t167933; 
Value h4_77699 = ({ const Value t167934 = get(o_77698, NM(471), SITE(113510)); truthy(t167934) ? t167934 : Value(0.5); });
(void)({ const Value t167935 = P15_77694; ({ const Value t167936[] = {listed({listed({Value((num(a2_77695) - (num(len3_77696) / 2.0))), Value((num(h4_77699) * 1.5))}), listed({Value((num(a2_77695) - (num(len3_77696) * 0.38))), Value((-0.05)), a2_77695, Value((-0.1))}), listed({add(a2_77695, Value((num(len3_77696) * 0.38))), Value((-0.05)), add(a2_77695, Value((num(len3_77696) / 2.0))), Value((num(h4_77699) * 1.7))}), listed({add(a2_77695, Value((num(len3_77696) * 0.36))), Value((num(h4_77699) * 0.75)), a2_77695, Value((num(h4_77699) * 0.7))}), listed({Value((num(a2_77695) - (num(len3_77696) * 0.36))), Value((num(h4_77699) * 0.7)), Value((num(a2_77695) - (num(len3_77696) / 2.0))), Value((num(h4_77699) * 1.5))})}), q2_77697}; invoke(t167935, NM(522), SITE(113511), t167936, uint32_t(2)); }); });
return undefined;
}
// fallen 83362
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78518 = c[0]; Value q2_78519 = c[1]; Value T6_78520 = c[2]; 
Value P15_78521 = ({ const Value t170438[] = {K2_78518, get(T6_78520, NM(7), SITE(115191)), get(T6_78520, NM(8), SITE(115192)), get(T6_78520, NM(265), SITE(115193)), get(T6_78520, NM(269), SITE(115194))}; call(G.pen5_2707, undefined, t170438, uint32_t(5)); }); Value f3_78522 = get(T6_78520, NM(182), SITE(115195));
(void)({ const Value t170439 = T6_78520; ({ const Value t170440[] = {get(T6_78520, NM(7), SITE(115196)), get(T6_78520, NM(8), SITE(115197)), Value(3.0)}; invoke(t170439, NM(341), SITE(115198), t170440, uint32_t(3)); }); });
(void)({ const double t170441 = 0.9; set(get(K2_78518, NM(160), SITE(115199)), NM(183), Value(t170441), SITE(115200)); t170441; });
(void)({ const Value t170442 = P15_78521; ({ const Value t170443[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t170444[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_78522, undefined, t170444, uint32_t(1)); })}; invoke(t170442, NM(522), SITE(115201), t170443, uint32_t(2)); }); });
(void)({ const Value t170445 = P15_78521; ({ const Value t170446[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t170447[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_78522, undefined, t170447, uint32_t(1)); }), Value(true)}; invoke(t170445, NM(262), SITE(115202), t170446, uint32_t(5)); }); });
(void)({ const Value t170448 = P15_78521; ({ const Value t170449[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t170448, NM(262), SITE(115203), t170449, uint32_t(5)); }); });
(void)({ const Value t170450 = P15_78521; ({ const Value t170451[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t170452[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_78522, undefined, t170452, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T6_78520, NM(265), SITE(115204))))))}; invoke(t170450, NM(276), SITE(115205), t170451, uint32_t(3)); }); });
(void)({ const Value t170453 = P15_78521; ({ const Value t170454[] = {({ const Value t170455[] = {get(q2_78519, NM(141), SITE(115206)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_2721, undefined, t170455, uint32_t(7)); }), ({ const Value t170456[] = {listed({Value(90.0), Value(108.0), Value(66.0)})}; call(f3_78522, undefined, t170456, uint32_t(1)); })}; invoke(t170453, NM(275), SITE(115207), t170454, uint32_t(2)); }); });
(void)({ const Value t170457 = P15_78521; ({ const Value t170458[] = {({ const Value t170459[] = {add(get(q2_78519, NM(141), SITE(115208)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_2721, undefined, t170459, uint32_t(7)); }), ({ const Value t170460[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(f3_78522, undefined, t170460, uint32_t(1)); })}; invoke(t170457, NM(275), SITE(115209), t170458, uint32_t(2)); }); });
for (Walk t170461(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t170461.next();) { Value a2_78523 = t170461.now();
{
(void)({ const Value t170462 = P15_78521; ({ const Value t170463[] = {listed({listed({listed({a2_78523, Value(0.4)}), listed({add(a2_78523, Value(0.1)), Value(0.7)})})}), ({ const Value t170464[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_78522, undefined, t170464, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_78520, NM(265), SITE(115210))))))}; invoke(t170462, NM(276), SITE(115211), t170463, uint32_t(3)); }); });
(void)({ const Value t170465 = P15_78521; ({ const Value t170466[] = {listed({listed({listed({add(a2_78523, Value(0.07)), Value(0.68)}), listed({add(a2_78523, Value(0.11)), Value(0.72)})})}), ({ const Value t170467[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_78522, undefined, t170467, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T6_78520, NM(265), SITE(115212))))))}; invoke(t170465, NM(276), SITE(115213), t170466, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83731
Value w12718(const Call& c) { (void)c;     Value y_78648 = c[0]; 
return listed({listed({Value(2.1), y_78648}), listed({Value(6.0), y_78648})});
}
// islandferry 84711
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78906 = c[0]; Value i_78907 = c[1]; Value T6_78908 = c[2]; 
const Value t171494 = T6_78908; needObject(t171494); Value r_78909 = get(t171494, NM(158), SITE(115867)); const Value t171498 = listOf(({ const Value t171495[] = {({ Value t171497 = get(K2_78906, NM(154), SITE(115868)); add(t171497, Value((400.0 * num(({ const Value t171496[] = {Value(2.0)}; call(r_78909, undefined, t171496, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2505, undefined, t171495, uint32_t(4)); })); Value u_78910 = element(t171498, 0.0); Value off3_78911 = element(t171498, 1.0); Value h4_78912 = element(t171498, 2.0); Value z_78913 = add(get(i_78907, NM(139), SITE(115869)), off3_78911); double m3_78914 = ({ Value t171499 = get(K2_78906, NM(202), SITE(115870)); (num(t171499) / num(add(z_78913, get(K2_78906, NM(314), SITE(115871))))); }); Value x_78915 = ({ const Value t171500 = K2_78906; ({ const Value t171501[] = {add(get(i_78907, NM(78), SITE(115872)), u_78910), z_78913}; invoke(t171500, NM(323), SITE(115873), t171501, uint32_t(2)); }); }); Value y_78916 = ({ const Value t171502 = K2_78906; ({ const Value t171503[] = {Value(0.0), z_78913}; invoke(t171502, NM(324), SITE(115874), t171503, uint32_t(2)); }); }); Value P15_78917 = ({ const Value t171504[] = {K2_78906, x_78915, y_78916, Value(m3_78914), get(T6_78908, NM(49), SITE(115875)), ({ const Value t171505[] = {h4_78912, Value(0.28)}; call(G.broad_2507, undefined, t171505, uint32_t(2)); })}; call(G.pen5_2707, undefined, t171504, uint32_t(6)); }); const Value t171506 = K2_78906; needObject(t171506); Value c2_78918 = get(t171506, NM(160), SITE(115876)); Value L5_78919 = get(t171506, NM(192), SITE(115877));
if ((less(x_78915, Value((num(get(get(K2_78906, NM(113), SITE(115878)), NM(7), SITE(115879))) - (30.0 * m3_78914))), 0) || less(x_78915, add(get(K2_78906, NM(327), SITE(115880)), Value((30.0 * m3_78914))), 1))) {
return undefined;
}
(void)({ const Value t171507 = c2_78918; invoke(t171507, NM(35), SITE(115881), nullptr, uint32_t(0)); });
(void)({ const double t171508 = 0.9; set(c2_78918, NM(183), Value(t171508), SITE(115882)); t171508; });
(void)({ const Value t171509[] = {K2_78906, x_78915, y_78916, Value((34.0 * m3_78914)), Value((2.6 * m3_78914)), Value(0.24)}; call(G.mirrorOf_2760, undefined, t171509, uint32_t(6)); });
(void)({ const Value t171510 = P15_78917; ({ const Value t171511[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t171512 = T6_78908; ({ const Value t171513[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t171512, NM(270), SITE(115883), t171513, uint32_t(1)); }); })}; invoke(t171510, NM(522), SITE(115884), t171511, uint32_t(2)); }); });
(void)({ const Value t171514 = P15_78917; ({ const Value t171515[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t171516 = T6_78908; ({ const Value t171517[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t171516, NM(270), SITE(115885), t171517, uint32_t(1)); }); })}; invoke(t171514, NM(113), SITE(115886), t171515, uint32_t(5)); }); });
(void)({ const Value t171518 = P15_78917; ({ const Value t171519[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t171520 = T6_78908; ({ const Value t171521[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t171520, NM(270), SITE(115887), t171521, uint32_t(1)); }); })}; invoke(t171518, NM(113), SITE(115888), t171519, uint32_t(5)); }); });
(void)({ const Value t171522 = P15_78917; ({ const Value t171523[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t171524 = T6_78908; ({ const Value t171525[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t171524, NM(270), SITE(115889), t171525, uint32_t(1)); }); })}; invoke(t171522, NM(275), SITE(115890), t171523, uint32_t(2)); }); });
(void)({ const Value t171526 = P15_78917; ({ const Value t171527[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t171528 = T6_78908; ({ const Value t171529[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t171528, NM(270), SITE(115891), t171529, uint32_t(1)); }); })}; invoke(t171526, NM(113), SITE(115892), t171527, uint32_t(5)); }); });
{ double e_78920 = 0.0;
for (; (e_78920 < 10.0); (e_78920 = (e_78920 + 1.0))) {
{
(void)({ const Value t171531 = P15_78917; ({ const Value t171532[] = {Value(((-14.0) + (e_78920 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t171533[] = {K2_78906, ({ const Value t171534[] = {Value((20.0 + e_78920))}; call(r_78909, undefined, t171534, uint32_t(1)); })}; call(G.pane3_2706, undefined, t171533, uint32_t(2)); }), Value(false)}; invoke(t171531, NM(113), SITE(115893), t171532, uint32_t(6)); }); });
if ((e_78920 < 8.0)) {
(void)({ const Value t171535 = P15_78917; ({ const Value t171536[] = {Value(((-12.4) + (e_78920 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t171537[] = {K2_78906, ({ const Value t171538[] = {Value((30.0 + e_78920))}; call(r_78909, undefined, t171538, uint32_t(1)); })}; call(G.pane3_2706, undefined, t171537, uint32_t(2)); }), Value(false)}; invoke(t171535, NM(113), SITE(115894), t171536, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t171539 = P15_78917; ({ const Value t171540[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t171541 = T6_78908; ({ const Value t171542[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t171541, NM(270), SITE(115895), t171542, uint32_t(1)); }); })}; invoke(t171539, NM(113), SITE(115896), t171540, uint32_t(5)); }); });
(void)({ const Value t171543 = P15_78917; ({ const Value t171544[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T6_78908, NM(49), SITE(115897)), Value(0.9)}; invoke(t171543, NM(276), SITE(115898), t171544, uint32_t(3)); }); });
{ double e_78921 = 0.0;
for (; (e_78921 < 4.0); (e_78921 = (e_78921 + 1.0))) {
{
Value v_78922 = ({ Value t171546 = get(K2_78906, NM(154), SITE(115899)); f61(t171546, 0.16, e_78921, Value(4.0), undefined); });
(void)({ Value t171553 = ({ const Value t171547 = P15_78917; ({ const Value t171548[] = {Value(((-7.0) - (num(v_78922) * 9.0)))}; invoke(t171547, NM(114), SITE(115900), t171548, uint32_t(1)); }); }); Value t171554 = ({ const Value t171549 = P15_78917; ({ const Value t171550[] = {Value((10.6 + (num(v_78922) * 3.0)))}; invoke(t171549, NM(271), SITE(115901), t171550, uint32_t(1)); }); }); double t171555 = ((0.5 + (1.8 * num(v_78922))) * m3_78914); Value t171556 = ({ const Value t171551 = K2_78906; ({ const Value t171552[] = {get(L5_78919, NM(303), SITE(115902)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t171551, NM(264), SITE(115903), t171552, uint32_t(3)); }); }); double t171557 = (0.4 * (1.0 - num(v_78922))); f69(c2_78918, t171553, t171554, t171555, t171556, Value(t171557), Value(e_78921)); });
}
} }
(void)({ const Value t171558 = P15_78917; ({ const Value t171559[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t171560 = K2_78906; ({ const Value t171561[] = {({ const Value t171562 = K2_78906; ({ const Value t171563[] = {get(L5_78919, NM(49), SITE(115904)), G.WHITE16_2779, Value((0.4 * num(get(L5_78919, NM(293), SITE(115905)))))}; invoke(t171562, NM(264), SITE(115906), t171563, uint32_t(3)); }); }), Value(0.5)}; invoke(t171560, NM(263), SITE(115907), t171561, uint32_t(2)); }); }), Value(1.0)}; invoke(t171558, NM(276), SITE(115908), t171559, uint32_t(3)); }); });
if (less(get(L5_78919, NM(224), SITE(115909)), Value(0.01), 1)) {
{
(void)({ const Value t171564[] = {K2_78906, P15_78917, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2780, Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t171564, uint32_t(6)); });
}
}
(void)({ const Value t171565 = c2_78918; invoke(t171565, NM(40), SITE(115910), nullptr, uint32_t(0)); });
return undefined;
}
// function 84849
Value w12776(const Call& c) { (void)c;   const Value d_79009 = c.fn->held_()[0];  const Value t171868 = listOf(c[0]); Value a2_79011 = element(t171868, 0.0); Value b_79012 = element(t171868, 1.0); 
return listed({Value((num(a2_79011) * num(d_79009))), b_79012});
}
// function 84935
Value w12784(const Call& c) { (void)c;     Value __79077 = c[0]; Value e_79078 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_79078) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_79078) * 4.05))), Value(16.4)})});
}
// teakhall 85058
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79166 = c[0]; Value i_79167 = c[1]; Value T6_79168 = c[2]; 
Value P15_79169 = ({ const Value t172334[] = {K2_79166, T6_79168}; call(G.P0_2783, undefined, t172334, uint32_t(2)); }); const Value t172335 = T6_79168; needObject(t172335); Value r_79170 = get(t172335, NM(158), SITE(116352)); Value wood5_79171 = ({ const Value t172336 = T6_79168; ({ const Value t172337[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t172336, NM(270), SITE(116353), t172337, uint32_t(1)); }); }); Value dark5_79172 = ({ const Value t172338 = T6_79168; ({ const Value t172339[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t172338, NM(270), SITE(116354), t172339, uint32_t(1)); }); }); Value roof6_79173 = ({ const Value t172340 = T6_79168; ({ const Value t172341[] = {({ Value t172343 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t172343, double(i32((num(({ const Value t172342[] = {Value(1.0)}; call(r_79170, undefined, t172342, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t172340, NM(270), SITE(116355), t172341, uint32_t(1)); }); }); Value gold2_79174 = ({ const Value t172344 = T6_79168; ({ const Value t172345[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t172344, NM(270), SITE(116356), t172345, uint32_t(1)); }); });
(void)({ const Value t172346 = P15_79169; ({ const Value t172347[] = {({ const Value t172348 = global(NM(175), SITE(116357)); ({ const Value t172349[] = {made(SHAPE(12), {Value(14.0)}), Value(function(w12795, "", 2, {}, 2))}; invoke(t172348, NM(131), SITE(116358), t172349, uint32_t(2)); }); }), dark5_79172, Value(Jmax(1.2, (0.4 * num(get(T6_79168, NM(265), SITE(116359))))))}; invoke(t172346, NM(276), SITE(116360), t172347, uint32_t(3)); }); });
(void)({ const Value t172350 = P15_79169; ({ const Value t172351[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_79171}; invoke(t172350, NM(113), SITE(116361), t172351, uint32_t(5)); }); });
(void)({ const Value t172352 = P15_79169; ({ const Value t172353[] = {({ Arr* t172354 = array(2); t172354->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t172354, ({ const Value t172355 = global(NM(175), SITE(116362)); ({ const Value t172356[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12796, "", 2, {}, 2))}; invoke(t172355, NM(131), SITE(116363), t172356, uint32_t(2)); }); })); Value{t172354}; }), wood5_79171, Value(1.0)}; invoke(t172352, NM(276), SITE(116364), t172353, uint32_t(3)); }); });
(void)({ const Value t172357 = P15_79169; ({ const Value t172358[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_79171}; invoke(t172357, NM(113), SITE(116365), t172358, uint32_t(5)); }); });
{ double e_79182 = 0.0;
for (; (e_79182 < 7.0); (e_79182 = (e_79182 + 1.0))) {
{
(void)({ const Value t172360 = P15_79169; ({ const Value t172361[] = {Value(((-14.4) + (e_79182 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_79182 == 3.0) ? ({ const Value t172362[] = {K2_79166, Value(0.1), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t172362, uint32_t(3)); }) : dark5_79172)}; invoke(t172360, NM(113), SITE(116366), t172361, uint32_t(5)); }); });
(void)({ const Value t172363 = P15_79169; ({ const Value t172364[] = {listed({listed({Value(((-14.8) + (e_79182 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_79182 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_79182 * 4.4))), Value(5.9)})}), gold2_79174, Value(false)}; invoke(t172363, NM(275), SITE(116367), t172364, uint32_t(3)); }); });
}
} }

(void)f12797(0.0, 19.0, 6.8, 2.6, P15_79169, roof6_79173, gold2_79174, T6_79168);
(void)({ const Value t172365 = P15_79169; ({ const Value t172366[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_79171}; invoke(t172365, NM(113), SITE(116368), t172366, uint32_t(5)); }); });
(void)f12797(0.0, 12.0, 10.6, 2.2, P15_79169, roof6_79173, gold2_79174, T6_79168);
double y_79176 = 12.8; double w_79177 = 5.0;
{ double e_79190 = 0.0;
for (; (e_79190 < 4.0); (e_79190 = (e_79190 + 1.0))) {
{
(void)({ const Value t172368 = P15_79169; ({ const Value t172369[] = {Value(((-w_79177) * 0.7)), Value(y_79176), Value((w_79177 * 1.4)), Value(1.0), wood5_79171}; invoke(t172368, NM(113), SITE(116369), t172369, uint32_t(5)); }); });
(void)({ double t172370 = w_79177; f12797(0.0, t172370, (y_79176 + 0.9), 1.6, P15_79169, roof6_79173, gold2_79174, T6_79168); });
(void)(y_79176 = (y_79176 + 2.4));
(void)(w_79177 = (w_79177 * 0.74));
}
} }
(void)({ const Value t172371 = P15_79169; ({ const Value t172372[] = {listed({listed({listed({Value(0.0), Value(y_79176)}), listed({Value(0.0), Value((y_79176 + 3.0))})})}), gold2_79174, Value(Jmax(1.2, (0.24 * num(get(T6_79168, NM(265), SITE(116370))))))}; invoke(t172371, NM(276), SITE(116371), t172372, uint32_t(3)); }); });
(void)({ const Value t172373 = P15_79169; ({ const Value t172374[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t172375 = T6_79168; ({ const Value t172376[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t172375, NM(270), SITE(116372), t172376, uint32_t(1)); }); })}; invoke(t172373, NM(275), SITE(116373), t172374, uint32_t(2)); }); });
(void)({ const Value t172377 = P15_79169; ({ const Value t172378[] = {({ const Value t172379 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t172380[] = {Value(function(w12799, "", 1, {}, 2))}; invoke(t172379, NM(16), SITE(116374), t172380, uint32_t(1)); }); }), ({ const Value t172381[] = {K2_79166, Value(0.2)}; call(G.shade6_2784, undefined, t172381, uint32_t(2)); }), Value(0.8)}; invoke(t172377, NM(276), SITE(116375), t172378, uint32_t(3)); }); });
(void)({ const Value t172382 = P15_79169; ({ const Value t172383[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_79171, Value(1.2)}; invoke(t172382, NM(276), SITE(116376), t172383, uint32_t(3)); }); });
if (less(get(T6_79168, NM(265), SITE(116377)), Value(3.0), 1)) {
{ double e_79192 = 0.0;
for (; (e_79192 < 2.0); (e_79192 = (e_79192 + 1.0))) {
(void)({ const Value t172385 = K2_79166; ({ const Value t172386[] = {Value(({ double t172387 = (num(get(i_79167, NM(78), SITE(116378))) - 24.0); (t172387 - (e_79192 * 1.4)); })), Value((num(get(i_79167, NM(139), SITE(116379))) - 1.0)), made(SHAPE(2006), {TX(8494), TX(8494), TX(8456), Value((truthy(e_79192) ? 1.0 : (-1.0))), Value((truthy(e_79192) ? 0.7 : 1.0))})}; invoke(t172385, NM(157), SITE(116380), t172386, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_79166, NM(192), SITE(116381)), NM(224), SITE(116382)), Value(0.01), 1)) {
(void)({ const Value t172388[] = {K2_79166, P15_79169, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2748, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t172388, uint32_t(6)); });
}
return undefined;
}
// function 85732
Value w12861(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_79659 = c.fn->held_()[0]; const double G21_79661 = num(c.fn->held_()[1]);  Value j_79664 = c[0]; 
return listed({Value((num(({ Value t173667 = add(j_79664, Value(0.5)); add(t173667, Value((0.3 * (num(({ const Value t173666[] = {sd_79659, Value(2511.0), j_79664}; call(G.hash_264, undefined, t173666, uint32_t(3)); })) - 0.5)))); })) * G21_79661)), Value((2500.0 + (1300.0 * num(({ const Value t173668[] = {sd_79659, Value(2512.0), j_79664}; call(G.hash_264, undefined, t173668, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t173669[] = {sd_79659, Value(2513.0), j_79664}; call(G.hash_264, undefined, t173669, uint32_t(3)); })))))});
}
// dry 88177
Value w13028(const Call& c) { Globals& G = *now_; (void)c;     Value d_80590 = c[0]; 
return Value(((0.2 * num(({ const Value t176087[] = {d_80590}; call(G.rainNorth_2876, undefined, t176087, uint32_t(1)); }))) - 0.4));
}
// species 89540
Value w13151(const Call& c) { (void)c;     Value r_80964 = c[0]; 
return (less(r_80964, Value(0.4), 0) ? listed({TX(8635), Value(10.0), Value(20.0)}) : (less(r_80964, Value(0.6), 0) ? listed({TX(8636), Value(2.4), Value(4.6)}) : (less(r_80964, Value(0.8), 0) ? listed({TX(8632), Value(6.0), Value(11.0)}) : listed({TX(1394), Value(2.4), Value(4.0)}))));
}
// function 90780
Value w13239(const Call& c) { (void)c;   const double w_81476 = num(c.fn->held_()[0]);  Value __81479 = c[0]; Value e_81480 = c[1]; 
return listed({listed({Value(((((-w_81476) / 2.0) - 2.0) + ((num(e_81480) * (w_81476 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_81476) / 2.0) - 2.0) + ((num(e_81480) * (w_81476 + 4.0)) / 6.0))), Value(3.4)})});
}
// function 90851
Value w13245(const Call& c) { (void)c;   const Value a2_81521 = c.fn->held_()[0]; const Value w_81522 = c.fn->held_()[1]; const Value h4_81523 = c.fn->held_()[2];  Value __81525 = c[0]; Value e_81526 = c[1]; 
return listed({listed({Value(({ double t178495 = (num(a2_81521) - (num(w_81522) * 0.5)); (t178495 + ((num(e_81526) * num(w_81522)) / 6.0)); })), Value((2.5 * num(h4_81523)))}), listed({Value(({ double t178496 = (num(a2_81521) - (num(w_81522) * 0.16)); (t178496 + (((num(e_81526) * num(w_81522)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_81523)))})});
}
// iguana 91541
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82005 = c[0]; Value q2_82006 = c[1]; Value T6_82007 = c[2]; 
Value P15_82008 = ({ const Value t180001[] = {K2_82005, T6_82007}; call(G.small6_2953, undefined, t180001, uint32_t(2)); });
(void)({ const Value t180002 = P15_82008; ({ const Value t180003[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t180004 = T6_82007; ({ const Value t180005[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t180004, NM(182), SITE(120868), t180005, uint32_t(1)); }); })}; invoke(t180002, NM(113), SITE(120869), t180003, uint32_t(5)); }); });
(void)({ const Value t180006 = K2_82005; ({ const Value t180007[] = {TX(954), get(q2_82006, NM(78), SITE(120870)), get(q2_82006, NM(139), SITE(120871)), made(SHAPE(2036), {({ const Value t180008 = P15_82008; ({ const Value t180009[] = {Value(0.5)}; invoke(t180008, NM(271), SITE(120872), t180009, uint32_t(1)); }); }), Value((less(({ const Value t180010 = T6_82007; ({ const Value t180011[] = {Value(1.0)}; invoke(t180010, NM(158), SITE(120873), t180011, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t180012 = get(q2_82006, NM(141), SITE(120874)); truthy(t180012) ? t180012 : Value(1.0); }), (less(({ const Value t180013 = T6_82007; ({ const Value t180014[] = {Value(2.0)}; invoke(t180013, NM(158), SITE(120875), t180014, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8735) : TX(8736))})}; invoke(t180006, NM(1114), SITE(120876), t180007, uint32_t(4)); }); });
return undefined;
}
// deerherd 91691
Value w13323(const Call& c) { (void)c;     Value K2_82124 = c[0]; Value q2_82125 = c[1]; Value T6_82126 = c[2]; 
{ double j_82127 = 0.0;
for (; (j_82127 < 3.0); (j_82127 = (j_82127 + 1.0))) {
(void)({ const Value t180360 = K2_82124; ({ const Value t180361[] = {TX(1972), ({ Value t180362 = get(q2_82125, NM(78), SITE(121108)); add(t180362, Value((j_82127 * 4.0))); }), ({ Value t180363 = get(q2_82125, NM(139), SITE(121109)); add(t180363, Value((j_82127 * 2.0))); }), made(SHAPE(2039), {Value((less(({ const Value t180364 = T6_82126; ({ const Value t180365[] = {Value((4.0 + j_82127))}; invoke(t180364, NM(158), SITE(121110), t180365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t180366 = (num(get(K2_82124, NM(154), SITE(121111))) * 0.3); (t180366 + (j_82127 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8750)})}; invoke(t180360, NM(1114), SITE(121112), t180361, uint32_t(4)); }); });
} }
return undefined;
}
// function 91718
Value w13327(const Call& c) { (void)c;   const Value K2_82142 = c.fn->held_()[0]; const Value q2_82143 = c.fn->held_()[1];  Value X_82150 = c[0]; 
return ({ const Value t180438 = get(K2_82142, NM(79), SITE(121166)); ({ const Value t180439[] = {X_82150, get(q2_82143, NM(139), SITE(121167))}; invoke(t180438, NM(54), SITE(121168), t180439, uint32_t(2)); }); });
}
// P04 92217
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82304 = c[0]; Value T6_82305 = c[1]; Value t180940 = c[2]; if (t180940.undef()) t180940 = Value(1.0); Value dir_82306 = t180940; 
(void)({ const double t180941 = 0.9; set(get(K2_82304, NM(160), SITE(121512)), NM(183), Value(t180941), SITE(121513)); t180941; });
return ({ const Value t180942[] = {K2_82304, get(T6_82305, NM(114), SITE(121514)), add(get(T6_82305, NM(8), SITE(121515)), Value(1.0)), get(T6_82305, NM(265), SITE(121516)), get(T6_82305, NM(49), SITE(121517)), dir_82306}; call(G.pen5_2707, undefined, t180942, uint32_t(6)); });
}
// function 92290
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value i_82387 = c[0]; 
return ({ Value t181079 = G.SHORES2_3031; element(t181079, get(i_82387, NM(116), SITE(121599))); });
}
// function 94049
Value w13504(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83295 = c.fn->held_()[0]; const double dir_83300 = num(c.fn->held_()[1]); const Value u_83298 = c.fn->held_()[2]; const Value K2_83294 = c.fn->held_()[3]; const Value T6_83296 = c.fn->held_()[4]; const Value f3_83297 = c.fn->held_()[5];   
{ double e_83301 = 0.0;
for (; (e_83301 < 2.0); (e_83301 = (e_83301 + 1.0))) {
{
Value X_83302 = ({ Value t183963 = get(q2_83295, NM(78), SITE(123106)); add(t183963, Value((dir_83300 * (num(u_83298) - (e_83301 * 7.0))))); }); Value P15_83303 = ({ const Value t183964[] = {K2_83294, T6_83296, X_83302, Value(({ Value t183965 = add(get(q2_83295, NM(139), SITE(123107)), Value(2.0)); (num(t183965) - (e_83301 * 2.0)); })), Value(dir_83300)}; call(G.afloat3_3061, undefined, t183964, uint32_t(5)); }); double s2_83304 = std::sin(({ double t183966 = (num(get(K2_83294, NM(154), SITE(123108))) * 2.0); (t183966 + e_83301); }));
(void)({ const Value t183967 = P15_83303; ({ const Value t183968[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t183969[] = {(truthy(e_83301) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_83297, undefined, t183969, uint32_t(1)); })}; invoke(t183967, NM(522), SITE(123109), t183968, uint32_t(2)); }); });
for (Walk t183970(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t183970.next();) { const Value t183971 = listOf(t183970.now()); Value x_83305 = element(t183971, 0.0); Value k_83306 = element(t183971, 1.0);
{
(void)({ const Value t183972[] = {K2_83294, P15_83303, x_83305, Value(0.2), ({ const Value t183973[] = {({ Value t183975 = G.SHADE_2948; element(t183975, Jmod(double(i32(num(add(({ Value t183974 = get(q2_83295, NM(141), SITE(123110)); add(t183974, Value((e_83301 * 2.0))); }), k_83306))) & i32(1023.0)), 6.0)); })}; call(f3_83297, undefined, t183973, uint32_t(1)); }), ({ const Value t183976[] = {(truthy(k_83306) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_83297, undefined, t183976, uint32_t(1)); })}; call(G.body_3026, undefined, t183972, uint32_t(6)); });
(void)({ const Value t183977 = P15_83303; ({ const Value t183978[] = {listed({listed({listed({add(add(x_83305, Value(0.5)), Value((0.2 * s2_83304))), Value(1.3)}), listed({Value((num(add(x_83305, Value(0.2))) - (0.2 * s2_83304))), Value((-0.1))})})}), ({ const Value t183979[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_83297, undefined, t183979, uint32_t(1)); }), Value(1.3)}; invoke(t183977, NM(276), SITE(123111), t183978, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// coffeewindow 94168
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83401 = c[0]; Value q2_83402 = c[1]; Value T6_83403 = c[2]; 
Value P15_83404 = ({ const Value t184215[] = {K2_83401, T6_83403}; call(G.S0_3058, undefined, t184215, uint32_t(2)); }); Value f3_83405 = get(T6_83403, NM(182), SITE(123255));
(void)({ const Value t184216 = P15_83404; ({ const Value t184217[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t184218[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_83405, undefined, t184218, uint32_t(1)); })}; invoke(t184216, NM(113), SITE(123256), t184217, uint32_t(5)); }); });
(void)({ const Value t184219 = P15_83404; ({ const Value t184220[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t184221 = K2_83401; ({ const Value t184222[] = {({ const Value t184223 = K2_83401; ({ const Value t184224[] = {({ const Value t184225 = get(K2_83401, NM(192), SITE(123257)); ({ const Value t184226[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t184225, NM(297), SITE(123258), t184226, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_83401, NM(192), SITE(123259)), NM(224), SITE(123260)))))}; invoke(t184223, NM(264), SITE(123261), t184224, uint32_t(3)); }); })}; invoke(t184221, NM(263), SITE(123262), t184222, uint32_t(1)); }); })}; invoke(t184219, NM(113), SITE(123263), t184220, uint32_t(5)); }); });
(void)({ const Value t184227 = P15_83404; ({ const Value t184228[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t184229[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_83405, undefined, t184229, uint32_t(1)); })}; invoke(t184227, NM(113), SITE(123264), t184228, uint32_t(5)); }); });
(void)({ const Value t184230 = P15_83404; ({ const Value t184231[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t184232[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_83405, undefined, t184232, uint32_t(1)); })}; invoke(t184230, NM(275), SITE(123265), t184231, uint32_t(2)); }); });
(void)({ const Value t184233 = P15_83404; ({ const Value t184234[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t184235[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_83405, undefined, t184235, uint32_t(1)); }), Value(1.2)}; invoke(t184233, NM(276), SITE(123266), t184234, uint32_t(3)); }); });
(void)({ const Value t184236 = P15_83404; ({ const Value t184237[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t184238[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_83405, undefined, t184238, uint32_t(1)); })}; invoke(t184236, NM(113), SITE(123267), t184237, uint32_t(5)); }); });
(void)({ const Value t184239 = P15_83404; ({ const Value t184240[] = {TX(8804), Value(0.0), Value(3.12), Value(0.42), ({ const Value t184241[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_83405, undefined, t184241, uint32_t(1)); })}; invoke(t184239, NM(39), SITE(123268), t184240, uint32_t(5)); }); });
(void)({ const Value t184242[] = {K2_83401, P15_83404, Value(0.4), Value(1.1), ({ const Value t184243[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_83405, undefined, t184243, uint32_t(1)); }), ({ const Value t184244[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_83405, undefined, t184244, uint32_t(1)); })}; call(G.body_3026, undefined, t184242, uint32_t(6)); });
{ double e_83406 = 0.0;
for (; (e_83406 < 3.0); (e_83406 = (e_83406 + 1.0))) {
(void)({ const Value t184246 = P15_83404; ({ const Value t184247[] = {Value(((-1.4) + (e_83406 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t184248[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_83405, undefined, t184248, uint32_t(1)); }), Value(false)}; invoke(t184246, NM(113), SITE(123269), t184247, uint32_t(6)); }); });
} }
{ double e_83407 = 0.0;
for (; (e_83407 < 4.0); (e_83407 = (e_83407 + 1.0))) {
(void)({ const Value t184250 = K2_83401; ({ const Value t184251[] = {({ Value t184253 = get(q2_83402, NM(78), SITE(123270)); add(t184253, ({ Value t184252 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t184252, e_83407); })); }), Value((num(get(q2_83402, NM(139), SITE(123271))) - 0.4)), ({ Obj* t184254 = object(6); copyInto(t184254, ({ const Value t184255 = K2_83401; ({ const Value t184256[] = {({ Value t184257 = get(q2_83402, NM(141), SITE(123272)); add(t184257, Value(e_83407)); })}; invoke(t184255, NM(379), SITE(123273), t184256, uint32_t(1)); }); })); t184254->put(NM(145), ({ Value t184258 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t184258, e_83407); })); t184254->put(NM(144), ((e_83407 == 1.0) ? TX(1317) : TX(70))); t184254->put(NM(58), ((e_83407 == 2.0) ? TX(977) : ({ 0.0; undefined; }))); t184254->put(NM(104), Value(double(i32(e_83407) & i32(1.0)))); t184254->put(NM(105), TX(8805)); Value{t184254}; })}; invoke(t184250, NM(157), SITE(123274), t184251, uint32_t(3)); }); });
} }
if (less(({ const Value t184259 = T6_83403; ({ const Value t184260[] = {Value(5.0)}; invoke(t184259, NM(158), SITE(123275), t184260, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t184261 = K2_83401; ({ const Value t184262[] = {add(get(q2_83402, NM(78), SITE(123276)), Value(5.0)), get(q2_83402, NM(139), SITE(123277)), ({ Obj* t184263 = object(4); copyInto(t184263, ({ const Value t184264 = K2_83401; ({ const Value t184265[] = {add(get(q2_83402, NM(141), SITE(123278)), Value(7.0))}; invoke(t184264, NM(379), SITE(123279), t184265, uint32_t(1)); }); })); t184263->put(NM(144), TX(1224)); t184263->put(NM(756), TX(1288)); t184263->put(NM(145), Value((-1.0))); Value{t184263}; })}; invoke(t184261, NM(157), SITE(123280), t184262, uint32_t(3)); }); });
for (Walk t184266(listed({Value(4.3), Value(4.62)})); t184266.next();) { Value a2_83408 = t184266.now();
(void)({ const Value t184267 = P15_83404; ({ const Value t184268[] = {listed({listed({a2_83408, Value(0.3)}), listed({Value((num(a2_83408) - 0.03)), Value(0.72)}), listed({add(a2_83408, Value(0.29)), Value(0.72)}), listed({add(a2_83408, Value(0.26)), Value(0.3)})}), ({ const Value t184269[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_83405, undefined, t184269, uint32_t(1)); })}; invoke(t184267, NM(275), SITE(123281), t184268, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 95424
Value w13625(const Call& c) { (void)c;     Value e_83742 = c[0]; 
return Value(less(get(get(e_83742, NM(151), SITE(123723)), NM(134), SITE(123724)), Value(0.3), 0));
}
// domeAt 95993
Value w13666(const Call& c) { Globals& G = *now_; (void)c;     Value w_83871 = c[0]; Value s2_83872 = c[1]; 
Value d_83873 = get(({ const Value t185204[] = {w_83871, s2_83872}; call(G.chapter_3137, undefined, t185204, uint32_t(2)); }), NM(1021), SITE(123900));
return (truthy(({ const Value t185206 = ({ const Value t185205 = d_83873; !truthy(t185205) ? t185205 : Value(less(s2_83872, get(d_83873, NM(78), SITE(123901)), 3)); }); !truthy(t185206) ? t185206 : Value(less(s2_83872, get(d_83873, NM(76), SITE(123902)), 2)); })) ? d_83873 : null);
}
// hives 96809
Value w13764(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84422 = c[0]; 
for (Walk t186259(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t186259.next();) { const Value t186260 = listOf(t186259.now()); Value x_84423 = element(t186260, 0.0); Value q2_84424 = element(t186260, 1.0);
{
for (Walk t186261(listed({Value((-0.3)), Value(0.3)})); t186261.next();) { Value e_84425 = t186261.now();
(void)({ const Value t186262 = B13_84422; ({ const Value t186263[] = {Value((num(add(x_84423, e_84425)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3196}; invoke(t186262, NM(113), SITE(124379), t186263, uint32_t(5)); }); });
}
{ double i_84426 = 0.0;
for (; (i_84426 < 3.0); (i_84426 = (i_84426 + 1.0))) {
(void)({ const Value t186265 = B13_84422; ({ const Value t186266[] = {Value((num(x_84423) - 0.42)), Value((0.3 + (i_84426 * 0.32))), Value(0.84), Value(0.3), q2_84424}; invoke(t186265, NM(113), SITE(124380), t186266, uint32_t(5)); }); });
} }
(void)({ const Value t186267 = B13_84422; ({ const Value t186268[] = {Value((num(x_84423) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t186267, NM(113), SITE(124381), t186268, uint32_t(5)); }); });
(void)({ const Value t186269 = B13_84422; ({ const Value t186270[] = {Value((num(x_84423) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t186269, NM(113), SITE(124382), t186270, uint32_t(6)); }); });
}
}
return undefined;
}
// lawn 97072
Value w13802(const Call& c) { (void)c;     Value E2_84566 = c[0]; 
if (less(get(E2_84566, NM(1094), SITE(124607)), Value(0.25), 0)) {
return undefined;
}
Value p_84567 = listed({TX(982), TX(1285), TX(1572), TX(982), TX(8927)});
{ double k_84568 = 0.0;
for (; (k_84568 < 4.0); (k_84568 = (k_84568 + 1.0))) {
if (less(({ const Value t186662 = E2_84566; ({ const Value t186663[] = {Value((5.0 + k_84568))}; invoke(t186662, NM(158), SITE(124608), t186663, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t186664 = E2_84566; ({ const Value t186665[] = {Value((1.0 + k_84568)), Value(((-2.4) + (k_84568 * 1.5))), made(SHAPE(2068), {element(p_84567, Jmod((({ double t186666 = k_84568; (t186666 + Jmod(num(get(E2_84566, NM(141), SITE(124609))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_84568) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t186664, NM(731), SITE(124610), t186665, uint32_t(3)); }); });
}
} }
return undefined;
}
// footprints 101882
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85850 = c[0]; Value q2_85851 = c[1]; Value T6_85852 = c[2]; 
const Value t189914 = K2_85850; needObject(t189914); Value c2_85853 = get(t189914, NM(160), SITE(126582)); Value ink2_85854 = ({ const Value t189915 = K2_85850; ({ const Value t189916[] = {G.BLACK20_3361, Value((0.34 + (0.2 * num(get(get(K2_85850, NM(192), SITE(126583)), NM(293), SITE(126584))))))}; invoke(t189915, NM(263), SITE(126585), t189916, uint32_t(2)); }); }); Value rim4_85855 = ({ const Value t189917 = K2_85850; ({ const Value t189918[] = {G.WHITE25_3360, Value((0.1 + (0.1 * num(get(get(K2_85850, NM(192), SITE(126586)), NM(293), SITE(126587))))))}; invoke(t189917, NM(263), SITE(126588), t189918, uint32_t(2)); }); });
{ double e_85856 = 0.0;
for (; (e_85856 < 17.0); (e_85856 = (e_85856 + 1.0))) {
{
double X_85857 = ({ double t189921 = ({ double t189920 = (num(get(q2_85851, NM(78), SITE(126589))) - 8.0); (t189920 + (e_85856 * 1.12)); }); (t189921 + (truthy(double(i32(e_85856) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_85858 = ({ Value t189923 = ({ Value t189922 = get(q2_85851, NM(139), SITE(126590)); add(t189922, Value((truthy(double(i32(e_85856) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t189923, Value((0.12 * std::sin((e_85856 * 0.7))))); }); Value y_85859 = ({ const Value t189924 = K2_85850; ({ const Value t189925[] = {({ const Value t189926 = get(K2_85850, NM(150), SITE(126591)); ({ const Value t189927[] = {Value(X_85857)}; invoke(t189926, NM(42), SITE(126592), t189927, uint32_t(1)); }); }), z_85858}; invoke(t189924, NM(324), SITE(126593), t189925, uint32_t(2)); }); }); double m3_85860 = ({ Value t189928 = get(K2_85850, NM(202), SITE(126594)); (num(t189928) / num(add(z_85858, get(K2_85850, NM(314), SITE(126595))))); }); Value x_85861 = ({ const Value t189929 = K2_85850; ({ const Value t189930[] = {Value(X_85857), z_85858}; invoke(t189929, NM(323), SITE(126596), t189930, uint32_t(2)); }); }); double L5_85862 = (0.36 * m3_85860); double h4_85863 = Jmax(1.0, ((0.15 * m3_85860) * 0.42));
(void)({ const Value t189931 = rim4_85855; set(c2_85853, NM(27), t189931, SITE(126597)); t189931; });
(void)({ const Value t189932 = c2_85853; invoke(t189932, NM(180), SITE(126598), nullptr, uint32_t(0)); });
(void)({ const Value t189933 = c2_85853; ({ const Value t189934[] = {x_85861, add(y_85859, Value((h4_85863 * 0.28))), Value((L5_85862 * 0.54)), Value((h4_85863 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189933, NM(181), SITE(126599), t189934, uint32_t(7)); }); });
(void)({ const Value t189935 = c2_85853; invoke(t189935, NM(182), SITE(126600), nullptr, uint32_t(0)); });
(void)({ const Value t189936 = ink2_85854; set(c2_85853, NM(27), t189936, SITE(126601)); t189936; });
(void)({ const Value t189937 = c2_85853; invoke(t189937, NM(180), SITE(126602), nullptr, uint32_t(0)); });
(void)({ const Value t189938 = c2_85853; ({ const Value t189939[] = {add(x_85861, Value((L5_85862 * 0.14))), y_85859, Value((L5_85862 * 0.36)), Value((h4_85863 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189938, NM(181), SITE(126603), t189939, uint32_t(7)); }); });
(void)({ const Value t189940 = c2_85853; invoke(t189940, NM(182), SITE(126604), nullptr, uint32_t(0)); });
(void)({ const Value t189941 = c2_85853; invoke(t189941, NM(180), SITE(126605), nullptr, uint32_t(0)); });
(void)({ const Value t189942 = c2_85853; ({ const Value t189943[] = {Value((num(x_85861) - (L5_85862 * 0.32))), y_85859, Value((L5_85862 * 0.18)), Value((h4_85863 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t189942, NM(181), SITE(126606), t189943, uint32_t(7)); }); });
(void)({ const Value t189944 = c2_85853; invoke(t189944, NM(182), SITE(126607), nullptr, uint32_t(0)); });
if ((L5_85862 > 13.0)) {
{
(void)({ const Value t189945 = rim4_85855; set(c2_85853, NM(179), t189945, SITE(126608)); t189945; });
(void)({ const double t189946 = Jmax(0.6, (L5_85862 * 0.03)); set(c2_85853, NM(183), Value(t189946), SITE(126609)); t189946; });
(void)({ const Value t189947 = c2_85853; invoke(t189947, NM(180), SITE(126610), nullptr, uint32_t(0)); });
{ double r_85864 = (-1.0);
for (; (r_85864 < 4.0); (r_85864 = (r_85864 + 1.0))) {
{
Value u_85865 = add(x_85861, Value((L5_85862 * (0.02 + (r_85864 * 0.1)))));
(void)({ const Value t189949 = c2_85853; ({ const Value t189950[] = {u_85865, Value((num(y_85859) - (h4_85863 * 0.34)))}; invoke(t189949, NM(187), SITE(126611), t189950, uint32_t(2)); }); });
(void)({ const Value t189951 = c2_85853; ({ const Value t189952[] = {u_85865, add(y_85859, Value((h4_85863 * 0.34)))}; invoke(t189951, NM(186), SITE(126612), t189952, uint32_t(2)); }); });
}
} }
(void)({ const Value t189953 = c2_85853; invoke(t189953, NM(184), SITE(126613), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t189954 = q2_85851; ({ const Value t189955[] = {Value(1.0)}; invoke(t189954, NM(158), SITE(126614), t189955, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t189956[] = {K2_85850, add(get(q2_85851, NM(78), SITE(126615)), Value(12.0)), get(q2_85851, NM(139), SITE(126616)), made(SHAPE(1442), {Value(1.0), (less(({ const Value t189957 = q2_85851; ({ const Value t189958[] = {Value(2.0)}; invoke(t189957, NM(158), SITE(126617), t189958, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1317) : ({ 0.0; undefined; }))})}; call(G.who_3380, undefined, t189956, uint32_t(4)); });
}
(void)({ T6_85852; undefined; });
return undefined;
}
// snow 102190
Value w14108(const Call& c) { (void)c;      
return Value(9000.0);
}
// hourOf 102398
Value w14113(const Call& c) { (void)c;     Value K2_86011 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K2_86011, NM(152), SITE(126796)), NM(153), SITE(126797))), 24.0) + 24.0), 24.0));
}
// rail 103962
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86656 = c[0]; Value P15_86657 = c[1]; Value r_86658 = c[2]; Value i_86659 = c[3]; Value G21_86660 = c[4]; Value X_86661 = c[5]; 
double n3_86662 = ((std::fabs(num(i_86659)) * 4.0) + 9.0);
if (less(({ const Value t191328[] = {Value(1.0)}; call(r_86658, undefined, t191328, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t191329[] = {K2_86656, P15_86657, Value(0.0), G21_86660, Value(n3_86662), X_86661, Value((7.0 + double(i32((num(({ const Value t191330[] = {Value(2.0)}; call(r_86658, undefined, t191330, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3516, undefined, t191329, uint32_t(8)); });
} else {
(void)({ const Value t191331[] = {K2_86656, X_86661, G21_86660, Value(function(w14238, "", 0, {K2_86656, P15_86657, G21_86660, Value(n3_86662), X_86661, r_86658}, 2)), Value(function(w14239, "", 0, {K2_86656, P15_86657, G21_86660, Value(n3_86662), X_86661, r_86658}, 2))}; call(G.pair_3518, undefined, t191331, uint32_t(5)); });
}
return undefined;
}
// function 104873
Value w14279(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86861 = c.fn->held_()[0]; const double w_86863 = num(c.fn->held_()[1]); const Value K2_86857 = c.fn->held_()[2];  Value q2_86866 = c[0]; Value e_86867 = c[1]; 
return ({ const Value t191648 = P15_86861; ({ const Value t191649[] = {Value(((w_86863 / 2.0) + 3.1)), Value((7.0 - (num(e_86867) * 0.54))), Value(2.6), Value(0.55), ({ const Value t191650[] = {K2_86857, q2_86866, Value((0.3 + (0.7 * num(({ const Value t191651[] = {K2_86857}; call(G.eve3_3436, undefined, t191651, uint32_t(1)); })))))}; call(G.lit6_3438, undefined, t191650, uint32_t(3)); }), Value(false)}; invoke(t191648, NM(113), SITE(127421), t191649, uint32_t(6)); }); });
}
// rockpair 106008
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87282 = c[0]; Value i_87283 = c[1]; Value T6_87284 = c[2]; 
Value P15_87285 = ({ const Value t192868[] = {K2_87282, get(T6_87284, NM(114), SITE(128050)), ({ const Value t192869 = K2_87282; ({ const Value t192870[] = {Value(0.0), get(i_87283, NM(139), SITE(128051))}; invoke(t192869, NM(324), SITE(128052), t192870, uint32_t(2)); }); }), get(T6_87284, NM(265), SITE(128053)), get(T6_87284, NM(49), SITE(128054))}; call(G.pen6_3427, undefined, t192868, uint32_t(5)); }); Value q2_87286 = ({ const Value t192871 = T6_87284; ({ const Value t192872[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t192871, NM(270), SITE(128055), t192872, uint32_t(1)); }); }); Value g_87287 = ({ const Value t192873 = T6_87284; ({ const Value t192874[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t192873, NM(270), SITE(128056), t192874, uint32_t(1)); }); });
(void)({ const Value t192875 = P15_87285; ({ const Value t192876[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_87286}; invoke(t192875, NM(275), SITE(128057), t192876, uint32_t(2)); }); });
(void)({ const Value t192877 = P15_87285; ({ const Value t192878[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_87287, Value(false)}; invoke(t192877, NM(275), SITE(128058), t192878, uint32_t(3)); }); });
(void)({ const Value t192879 = P15_87285; ({ const Value t192880[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_87286}; invoke(t192879, NM(275), SITE(128059), t192880, uint32_t(2)); }); });
(void)({ const Value t192881 = P15_87285; ({ const Value t192882[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t192883 = T6_87284; ({ const Value t192884[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t192883, NM(270), SITE(128060), t192884, uint32_t(1)); }); }), Value(1.0)}; invoke(t192881, NM(276), SITE(128061), t192882, uint32_t(3)); }); });
(void)({ const Value t192885[] = {K2_87282, P15_87285, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope2_3448, undefined, t192885, uint32_t(7)); });
(void)({ const Value t192886[] = {K2_87282, P15_87285, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2129), {Value(1.0)})}; call(G.torii_3447, undefined, t192886, uint32_t(6)); });
(void)({ const Value t192887 = get(K2_87282, NM(160), SITE(128062)); invoke(t192887, NM(35), SITE(128063), nullptr, uint32_t(0)); });
(void)({ const Value t192888 = get(K2_87282, NM(160), SITE(128064)); ({ const Value t192889[] = {Value(0.0), Value(((-9.0) * num(get(P15_87285, NM(265), SITE(128065)))))}; invoke(t192888, NM(201), SITE(128066), t192889, uint32_t(2)); }); });
(void)({ const Value t192890 = get(K2_87282, NM(160), SITE(128067)); invoke(t192890, NM(40), SITE(128068), nullptr, uint32_t(0)); });
(void)({ const Value t192891[] = {K2_87282, P15_87285, Value((-10.0)), Value(11.0)}; call(G.surf_3567, undefined, t192891, uint32_t(4)); });
return undefined;
}
// function 106396
Value w14364(const Call& c) { Globals& G = *now_; (void)c;   const Value x_87554 = c.fn->held_()[0]; const double w_87553 = num(c.fn->held_()[1]); const Value seed2_87549 = c.fn->held_()[2]; Box* e_87552 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_87548 = c.fn->held_()[4]; const double h4_87555 = num(c.fn->held_()[5]);  const Value t193737 = listOf(c[0]); Value p_87556 = element(t193737, 0.0); Value q2_87557 = element(t193737, 1.0); Value j_87558 = c[1]; 
return listed({add(x_87554, Value(({ double t193739 = (num(p_87556) * w_87553); (t193739 * (0.9 + (0.2 * num(({ const Value t193738[] = {seed2_87549, e_87552->v, j_87558}; call(G.hash_264, undefined, t193738, uint32_t(3)); }))))); }))), add(y_87548, Value((num(q2_87557) * h4_87555)))});
}
// kiosk 107120
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88017 = c[0]; Value q2_88018 = c[1]; Value T6_88019 = c[2]; 
(void)({ const Value t194974[] = {K2_88017, ({ const Value t194975[] = {K2_88017, T6_88019}; call(G.at10_3582, undefined, t194975, uint32_t(2)); }), Value(3.0), TX(9091), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_88018, NM(141), SITE(129211))}; call(G.stand4_3589, undefined, t194974, uint32_t(7)); });
return undefined;
}
// function 107894
Value w14524(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88534 = c[0]; Value X_88535 = c[1]; 
double m3_88536 = ({ Value t196474 = get(K2_88534, NM(202), SITE(130054)); (num(t196474) / num(add(Value(62.0), get(K2_88534, NM(314), SITE(130055))))); }); Value P15_88537 = ({ const Value t196475[] = {K2_88534, ({ const Value t196476 = K2_88534; ({ const Value t196477[] = {X_88535, Value(62.0)}; invoke(t196476, NM(323), SITE(130056), t196477, uint32_t(2)); }); }), ({ const Value t196478 = K2_88534; ({ const Value t196479[] = {({ const Value t196480 = get(K2_88534, NM(150), SITE(130057)); ({ const Value t196481[] = {X_88535}; invoke(t196480, NM(42), SITE(130058), t196481, uint32_t(1)); }); }), Value(62.0)}; invoke(t196478, NM(324), SITE(130059), t196479, uint32_t(2)); }); }), Value(m3_88536)}; call(G.pen6_3427, undefined, t196475, uint32_t(4)); });
(void)({ const double t196482 = 0.9; set(get(K2_88534, NM(160), SITE(130060)), NM(183), Value(t196482), SITE(130061)); t196482; });
(void)f3856(K2_88534, P15_88537, 0.0, 28.0, made(SHAPE(630), {Value(1.0), TX(2445)}));
return undefined;
}
// snow 108203
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value d_88672 = c[0]; 
Value l_88673 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_88674 = 1.0;
for (; ({ double t196602 = i_88674; less(Value(t196602), lengthOf(l_88673, SITE(130085)), 0); }); (i_88674 = (i_88674 + 1.0))) {
if (less(d_88672, element(element(l_88673, i_88674), 0.0), 2)) {
return ({ const Value t196603[] = {element(element(l_88673, (i_88674 - 1.0)), 1.0), element(element(l_88673, i_88674), 1.0), Value(({ double t196605 = (num(d_88672) - num(element(element(l_88673, (i_88674 - 1.0)), 0.0))); (t196605 / ({ Value t196604 = element(element(l_88673, i_88674), 0.0); (num(t196604) - num(element(element(l_88673, (i_88674 - 1.0)), 0.0))); })); }))}; call(G.mix3_261, undefined, t196603, uint32_t(3)); });
}
} }
return Value(320.0);
}
// leftHand 109181
Value w14618(const Call& c) { (void)c;     Value w_88902 = c[0]; 
return Value((equal(({ Value t197110; t197110 = ({ const Value t197111 = get(w_88902, NM(79), SITE(130412)); if (t197111.none()) goto L197109; get(t197111, NM(115), SITE(130413)); }); L197109: t197110; }), TX(13)) && !truthy(get(w_88902, NM(123), SITE(130414)))));
}
// with 109203
Value w14621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88908 = c[0]; Value w_88909 = c[1]; Value h4_88910 = c[2]; Value st6_88911 = c[3]; Value f3_88912 = c[4]; 
return ({ Value t197140 = made(SHAPE(2146), {Value(0.0), Value(0.0), w_88909, h4_88910}); Value t197141 = get(self, NM(4), SITE(130444)); f2246(c2_88908, t197140, t197141, ({ Obj* t197138 = object(9); t197138->put(NM(54), Value(0.5)); t197138->put(NM(188), Value(0.0)); t197138->put(NM(785), Value(0.0)); t197138->put(NM(73), Value(0.0)); t197138->put(NM(154), get(self, NM(154), SITE(130445))); t197138->put(NM(153), ({ const Value t197139 = get(self, NM(133), SITE(130446)); !t197139.none() ? t197139 : Value(13.0); })); t197138->put(NM(488), Value(0.8)); copyInto(t197138, st6_88911); t197138->put(NM(1454), f3_88912); Value{t197138}; })); });
}
// pick 109351
Value w14644(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_88950 = c.fn->held_()[0]; const double TW_88945 = num(c.fn->held_()[1]); const double TH2_88946 = num(c.fn->held_()[2]); const double X02_88961 = num(c.fn->held_()[3]); const double sx_88963 = num(c.fn->held_()[4]); const double Y12_88962 = num(c.fn->held_()[5]); const double sy_88964 = num(c.fn->held_()[6]); Box* tone3_88930 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_89023 = c[0]; Value y_89024 = c[1]; 
Value d_89025 = get(({ const Value t197306 = self; Value t197305 = get(t197306, NM(1002), SITE(130592)); if (!truthy(t197305)) { t197305 = ({ const Value t197307 = out10_88950; ({ const Value t197308[] = {Value(0.0), Value(0.0), Value(TW_88945), Value(TH2_88946)}; invoke(t197307, NM(601), SITE(130594), t197308, uint32_t(4)); }); }); set(t197306, NM(1002), t197305, SITE(130593)); } t197305; }), NM(596), SITE(130595)); Value x02_89026 = ({ const Value t197309[] = {Value((Jround(((num(x_89023) - X02_88961) * sx_88963)) - 1.0)), Value(0.0), Value((TW_88945 - 3.0))}; call(G.clamp4_260, undefined, t197309, uint32_t(3)); }); Value y02_89027 = ({ const Value t197310[] = {Value((Jround(((Y12_88962 - num(y_89024)) * sy_88964)) - 1.0)), Value(0.0), Value((TH2_88946 - 3.0))}; call(G.clamp4_260, undefined, t197310, uint32_t(3)); });
Value a2_89028 = Value(0.0); double r_89029 = 0.0; double g_89030 = 0.0; double b_89031 = 0.0;
{ double e_89032 = 0.0;
for (; (e_89032 < 9.0); (e_89032 = (e_89032 + 1.0))) {
{
double i_89033 = (num(({ Value t197312 = add(Value((num(add(y02_89027, Value(double(i32((e_89032 / 3.0)) | i32(0.0))))) * TW_88945)), x02_89026); add(t197312, Value(Jmod(e_89032, 3.0))); })) * 4.0); Value k2_89034 = element(d_89025, (i_89033 + 3.0));
(void)(a2_89028 = add(a2_89028, k2_89034));
(void)(r_89029 = ({ double t197313 = r_89029; (t197313 + (num(element(d_89025, i_89033)) * num(k2_89034))); }));
(void)(g_89030 = ({ double t197314 = g_89030; (t197314 + (num(element(d_89025, (i_89033 + 1.0))) * num(k2_89034))); }));
(void)(b_89031 = ({ double t197315 = b_89031; (t197315 + (num(element(d_89025, (i_89033 + 2.0))) * num(k2_89034))); }));
}
} }
return (truthy(a2_89028) ? listed({Value(({ double t197316 = r_89029; (t197316 / num(a2_89028)); })), Value(({ double t197317 = g_89030; (t197317 / num(a2_89028)); })), Value(({ double t197318 = b_89031; (t197318 / num(a2_89028)); }))}) : get(tone3_88930->v, NM(1066), SITE(130596)));
}
// flying 110900
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89434 = c[0]; Value sc_89435 = c[1]; Value L5_89436 = c[2]; Value i_89437 = c[3]; 
const Value t197885 = T6_89434; needObject(t197885); Value a2_89438 = get(t197885, NM(126), SITE(130972)); Value box11_89439 = get(t197885, NM(113), SITE(130973)); Value m3_89440 = get(i_89437, NM(78), SITE(130974)); Value W9_89441 = G.FLYING_632; Value V5_89442 = ({ Arr* t197886 = array(2); spread(t197886, ({ const Value t197889 = ({ const Value t197888 = ({ const Value t197887 = get(W9_89441, NM(227), SITE(130975)); invoke(t197887, NM(232), SITE(130976), nullptr, uint32_t(0)); }); invoke(t197888, NM(222), SITE(130977), nullptr, uint32_t(0)); }); ({ const Value t197890[] = {Value(function(w14731, "", 1, {}, 2))}; invoke(t197889, NM(16), SITE(130978), t197890, uint32_t(1)); }); })); spread(t197886, get(W9_89441, NM(227), SITE(130979))); Value{t197886}; }); Value N9_89444 = lengthOf(V5_89442, SITE(130980)); Value white2_89445 = listed({Value(240.0), Value(236.0), Value(222.0)}); Value neon_89446 = ({ const Value t197891[] = {get(sc_89435, NM(4), SITE(130981)), i_89437}; call(G.capColour_658, undefined, t197891, uint32_t(2)); }); Value leg3_89447 = listed({Value(236.0), Value(230.0), Value(212.0)}); Value g_89448 = add(m3_89440, get(W9_89441, NM(717), SITE(130982)));
{ double n3_89456 = 1.0;
for (; ({ double t197893 = n3_89456; (t197893 < (num(N9_89444) - 2.0)); }); (void)(n3_89456 = (n3_89456 + 2.0))) {
{
(void)({ const Value t197894 = L5_89436; ({ const Value t197895[] = {({ Value t197896 = element(V5_89442, 0.0); f14732(t197896, get(W9_89441, NM(153), SITE(130983)), a2_89438, m3_89440, W9_89441); }), ({ Value t197897 = element(V5_89442, n3_89456); f14732(t197897, get(W9_89441, NM(153), SITE(130984)), a2_89438, m3_89440, W9_89441); }), ({ Value t197898 = element(V5_89442, (n3_89456 + 1.0)); f14732(t197898, get(W9_89441, NM(153), SITE(130985)), a2_89438, m3_89440, W9_89441); }), ({ Value t197899 = element(V5_89442, (n3_89456 + 2.0)); f14732(t197899, get(W9_89441, NM(153), SITE(130986)), a2_89438, m3_89440, W9_89441); }), ({ const Value t197900 = sc_89435; ({ const Value t197901[] = {white2_89445}; invoke(t197900, NM(310), SITE(130987), t197901, uint32_t(1)); }); }), Value(3.0)}; invoke(t197894, NM(1437), SITE(130988), t197895, uint32_t(6)); }); });
(void)({ const Value t197902[] = {T6_89434, L5_89436, m3_89440, listed({element(V5_89442, (n3_89456 + 2.0)), element(V5_89442, (n3_89456 + 1.0)), element(V5_89442, n3_89456), element(V5_89442, 0.0)}), Value(function(w14733, "", 2, {W9_89441}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-8.0)), Value(8.0), Value(7.2), Value(18.6)}), Value(4.0)}; call(G.soffit_3779, undefined, t197902, uint32_t(8)); });
}
} }
{ double n3_89459 = 0.0;
for (; less(Value(n3_89459), N9_89444, 0); (n3_89459 = (n3_89459 + 1.0))) {
{
Value p_89460 = element(V5_89442, n3_89459); Value q2_89461 = element(V5_89442, Jmod((n3_89459 + 1.0), num(N9_89444)));
(void)({ const Value t197904 = L5_89436; ({ const Value t197905[] = {f14732(p_89460, Value(0.0), a2_89438, m3_89440, W9_89441), f14732(q2_89461, Value(0.0), a2_89438, m3_89440, W9_89441), f14732(q2_89461, get(W9_89441, NM(153), SITE(130989)), a2_89438, m3_89440, W9_89441), f14732(p_89460, get(W9_89441, NM(153), SITE(130990)), a2_89438, m3_89440, W9_89441), ({ const Value t197906[] = {white2_89445, Value(0.88)}; call(G.dim5_3774, undefined, t197906, uint32_t(2)); }), Value(3.0)}; invoke(t197904, NM(1437), SITE(130991), t197905, uint32_t(6)); }); });
(void)({ const Value t197907 = L5_89436; ({ const Value t197908[] = {f14732(f14734(p_89460, 1.0), Value(0.09), a2_89438, m3_89440, W9_89441), f14732(f14734(q2_89461, 1.0), Value(0.09), a2_89438, m3_89440, W9_89441), f14732(f14734(q2_89461, 1.0), Value(0.19), a2_89438, m3_89440, W9_89441), f14732(f14734(p_89460, 1.0), Value(0.19), a2_89438, m3_89440, W9_89441), neon_89446, Value(G.UNDER2_3776)}; invoke(t197907, NM(1437), SITE(130992), t197908, uint32_t(6)); }); });
}
} }
(void)({ const Value t197909[] = {Value((num(g_89448) - 0.22)), add(g_89448, Value(0.22)), Value((G.P13_3773 - 0.22)), Value((G.P13_3773 + 0.22)), Value(0.15), Value(3.7), leg3_89447}; call(box11_89439, undefined, t197909, uint32_t(7)); });
Value y_89449 = add(({ const Value t197910 = W9_89441; ({ const Value t197911[] = {Value(G.P13_3773)}; invoke(t197910, NM(203), SITE(130993), t197911, uint32_t(1)); }); }), Value(0.02)); double r_89450 = 1.1; Value f3_89451 = listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})});
{ double n3_89465 = 0.0;
for (; (n3_89465 < 4.0); (n3_89465 = (n3_89465 + 1.0))) {
{
Value p_89466 = element(f3_89451, n3_89465); Value q2_89467 = element(f3_89451, Jmod((n3_89465 + 1.0), 4.0));
(void)({ const Value t197913 = L5_89436; ({ const Value t197914[] = {({ const Value t197915[] = {add(g_89448, Value((num(element(p_89466, 0.0)) * 0.22))), Value(({ double t197916 = G.P13_3773; (t197916 + (num(element(p_89466, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_89438, undefined, t197915, uint32_t(3)); }), ({ const Value t197917[] = {add(g_89448, Value((num(element(q2_89467, 0.0)) * 0.22))), Value(({ double t197918 = G.P13_3773; (t197918 + (num(element(q2_89467, 1.0)) * 0.22)); })), Value(3.6)}; call(a2_89438, undefined, t197917, uint32_t(3)); }), ({ const Value t197919[] = {add(g_89448, Value((num(element(q2_89467, 0.0)) * r_89450))), Value(({ double t197920 = G.P13_3773; (t197920 + (num(element(q2_89467, 1.0)) * r_89450)); })), y_89449}; call(a2_89438, undefined, t197919, uint32_t(3)); }), ({ const Value t197921[] = {add(g_89448, Value((num(element(p_89466, 0.0)) * r_89450))), Value(({ double t197922 = G.P13_3773; (t197922 + (num(element(p_89466, 1.0)) * r_89450)); })), y_89449}; call(a2_89438, undefined, t197921, uint32_t(3)); }), ({ const Value t197923[] = {leg3_89447, Value((truthy(double(i32(n3_89465) & i32(1.0))) ? 0.7 : 0.8))}; call(G.dim5_3774, undefined, t197923, uint32_t(2)); }), Value(3.0)}; invoke(t197913, NM(1437), SITE(130994), t197914, uint32_t(6)); }); });
}
} }
{
double y2_89468 = 4.17; Value U2_89469 = listed({listed({Value((-5.6)), Value(33.4)}), listed({Value((-5.6)), Value(23.8)}), listed({Value((-4.4)), Value(22.5)}), listed({Value(4.4), Value(22.5)}), listed({Value(5.6), Value(23.8)}), listed({Value(5.6), Value(33.4)})});
for (Walk t197924(listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}), listed({Value(0.0), Value(3.0), Value(4.0), Value(5.0)})})); t197924.next();) { Value l_89473 = t197924.now();
{
Value p_89474 = ({ const Value t197925 = l_89473; ({ const Value t197926[] = {Value(function(w14736, "", 1, {U2_89469}, 2))}; invoke(t197925, NM(16), SITE(130995), t197926, uint32_t(1)); }); });
(void)({ const Value t197927 = L5_89436; ({ const Value t197928[] = {({ Value t197929 = element(p_89474, 0.0); f14735(t197929, get(W9_89441, NM(153), SITE(130996)), a2_89438, m3_89440, y2_89468); }), ({ Value t197930 = element(p_89474, 1.0); f14735(t197930, get(W9_89441, NM(153), SITE(130997)), a2_89438, m3_89440, y2_89468); }), ({ Value t197931 = element(p_89474, 2.0); f14735(t197931, get(W9_89441, NM(153), SITE(130998)), a2_89438, m3_89440, y2_89468); }), ({ Value t197932 = element(p_89474, 3.0); f14735(t197932, get(W9_89441, NM(153), SITE(130999)), a2_89438, m3_89440, y2_89468); }), ({ const Value t197933 = sc_89435; ({ const Value t197934[] = {white2_89445}; invoke(t197933, NM(310), SITE(131000), t197934, uint32_t(1)); }); }), Value(3.0)}; invoke(t197927, NM(1437), SITE(131001), t197928, uint32_t(6)); }); });
(void)({ const Value t197935[] = {T6_89434, L5_89436, m3_89440, listed({element(p_89474, 3.0), element(p_89474, 2.0), element(p_89474, 1.0), element(p_89474, 0.0)}), Value(function(w14737, "", 0, {Value(y2_89468)}, 2)), listed({Value(190.0), Value(187.0), Value(176.0)}), listed({Value((-5.6)), Value(5.6), Value(22.5), Value(33.4)})}; call(G.soffit_3779, undefined, t197935, uint32_t(7)); });
}
}
{ double n3_89476 = 0.0;
for (; (n3_89476 < 5.0); (n3_89476 = (n3_89476 + 1.0))) {
{
Value p_89477 = element(U2_89469, n3_89476); Value q2_89478 = element(U2_89469, (n3_89476 + 1.0));
(void)({ const Value t197937 = L5_89436; ({ const Value t197938[] = {f14735(p_89477, Value(0.0), a2_89438, m3_89440, y2_89468), f14735(q2_89478, Value(0.0), a2_89438, m3_89440, y2_89468), f14735(q2_89478, get(W9_89441, NM(153), SITE(131002)), a2_89438, m3_89440, y2_89468), f14735(p_89477, get(W9_89441, NM(153), SITE(131003)), a2_89438, m3_89440, y2_89468), ({ const Value t197939[] = {white2_89445, Value(0.88)}; call(G.dim5_3774, undefined, t197939, uint32_t(2)); }), Value(3.0)}; invoke(t197937, NM(1437), SITE(131004), t197938, uint32_t(6)); }); });
(void)({ const Value t197940 = L5_89436; ({ const Value t197941[] = {f14735(f14738(p_89477), Value(0.09), a2_89438, m3_89440, y2_89468), f14735(f14738(q2_89478), Value(0.09), a2_89438, m3_89440, y2_89468), f14735(f14738(q2_89478), Value(0.19), a2_89438, m3_89440, y2_89468), f14735(f14738(p_89477), Value(0.19), a2_89438, m3_89440, y2_89468), neon_89446, Value(G.UNDER2_3776)}; invoke(t197940, NM(1437), SITE(131005), t197941, uint32_t(6)); }); });
}
} }
}
return y_89449;
}
// store 111132
Value w14764(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89659 = c[0]; Value sc_89660 = c[1]; Value L5_89661 = c[2]; Value i_89662 = c[3]; 
const Value t198274 = T6_89659; needObject(t198274); Value a2_89663 = get(t198274, NM(126), SITE(131193)); Value box11_89664 = get(t198274, NM(113), SITE(131194)); double m3_89665 = (num(get(i_89662, NM(78), SITE(131195))) - 11.6); double O2_89666 = 30.0; Value wood5_89667 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_89668 = (num(({ const Value t198275 = global(NM(14), SITE(131196)); ({ Arr* t198276 = array(1); spread(t198276, ({ const Value t198277 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t198278[] = {Value(function(w14765, "", 1, {T6_89659, Value(m3_89665), Value(O2_89666)}, 2))}; invoke(t198277, NM(510), SITE(131197), t198278, uint32_t(1)); }); })); const Value t198276r = invoke(t198275, NM(252), SITE(131198), t198276->a, uint32_t(t198276->n)); keep(t198276); t198276r; }); })) - 0.2);
for (Walk t198279(listed({Value((-1.25)), Value(1.25)})); t198279.next();) { Value x_89673 = t198279.now();
for (Walk t198280(listed({Value((-1.25)), Value(1.25)})); t198280.next();) { Value z_89674 = t198280.now();
(void)({ const Value t198281[] = {Value((num(add(Value(m3_89665), x_89673)) - 0.1)), add(add(Value(m3_89665), x_89673), Value(0.1)), Value((num(add(Value(O2_89666), z_89674)) - 0.1)), add(add(Value(O2_89666), z_89674), Value(0.1)), Value(g_89668), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_89664, undefined, t198281, uint32_t(7)); });
}
}
for (Walk t198282(listed({Value((-1.25)), Value(1.25)})); t198282.next();) { Value z_89675 = t198282.now();
(void)({ const Value t198283[] = {L5_89661, a2_89663, listed({Value((m3_89665 - 1.25)), add(Value(O2_89666), z_89675), Value(0.4)}), listed({Value((m3_89665 + 1.25)), add(Value(O2_89666), z_89675), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_3777, undefined, t198283, uint32_t(6)); });
}
double N9_89669 = 8.0;
{ double e_89679 = 0.0;
for (; (e_89679 < N9_89669); (e_89679 = (e_89679 + 1.0))) {
{
Value k_89680 = ({ Value t198285 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t198285, e_89679); });
(void)({ const Value t198286 = L5_89661; ({ const Value t198287[] = {f14767((e_89679 + 1.0), 1.65, 5.0, a2_89663, m3_89665, N9_89669, O2_89666), f14767(e_89679, 1.65, 5.0, a2_89663, m3_89665, N9_89669, O2_89666), f14767(e_89679, 1.65, 7.7, a2_89663, m3_89665, N9_89669, O2_89666), f14767((e_89679 + 1.0), 1.65, 7.7, a2_89663, m3_89665, N9_89669, O2_89666), ({ const Value t198288[] = {wood5_89667, k_89680}; call(G.dim5_3774, undefined, t198288, uint32_t(2)); }), Value(3.0)}; invoke(t198286, NM(1437), SITE(131199), t198287, uint32_t(6)); }); });
(void)({ const Value t198289 = L5_89661; ({ const Value t198290[] = {f14767((e_89679 + 1.0), 1.85, 7.6, a2_89663, m3_89665, N9_89669, O2_89666), f14767(e_89679, 1.85, 7.6, a2_89663, m3_89665, N9_89669, O2_89666), ({ const Value t198291[] = {Value(m3_89665), Value(O2_89666), Value(9.0)}; call(a2_89663, undefined, t198291, uint32_t(3)); }), ({ const Value t198292[] = {Value(m3_89665), Value(O2_89666), Value(9.0)}; call(a2_89663, undefined, t198292, uint32_t(3)); }), ({ const Value t198293 = sc_89660; ({ const Value t198294[] = {({ const Value t198295[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_89680}; call(G.dim5_3774, undefined, t198295, uint32_t(2)); })}; invoke(t198293, NM(310), SITE(131200), t198294, uint32_t(1)); }); }), Value(3.0)}; invoke(t198289, NM(1437), SITE(131201), t198290, uint32_t(6)); }); });
}
} }
return undefined;
}
// list 112592
Value w14852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90149 = c[0]; Value K2_90150 = c[1]; Value st6_90151 = c[2]; Value s2_90152 = c[3]; 
Value out10_90153 = Value(array()); const Value t198901 = A3_90149; needObject(t198901); Value T6_90154 = get(t198901, NM(1443), SITE(131601)); Value w_90155 = get(t198901, NM(4), SITE(131602)); Value l_90156 = Value(array());
for (Walk t198902(({ const Value t198903 = get(get(A3_90149, NM(1795), SITE(131603)), NM(218), SITE(131604)); invoke(t198903, NM(1374), SITE(131605), nullptr, uint32_t(0)); })); t198902.next();) { Value q2_90157 = t198902.now();
for (Walk t198904(get(q2_90157, NM(418), SITE(131606))); t198904.next();) { Value i_90158 = t198904.now();
if (truthy(({ const Value t198912 = ({ const Value t198910 = ({ const Value t198908 = ({ Value t198906; t198906 = ({ const Value t198907 = i_90158; if (t198907.none()) goto L198905; get(t198907, NM(975), SITE(131607)); }); L198905: t198906; }); !truthy(t198908) ? t198908 : Value(!truthy(get(get(i_90158, NM(975), SITE(131608)), NM(544), SITE(131609)))); }); !truthy(t198910) ? t198910 : Value(({ Value t198909 = get(i_90158, NM(114), SITE(131610)); less(t198909, Value((num(s2_90152) - 100.0)), 1); })); }); !truthy(t198912) ? t198912 : Value(({ Value t198911 = get(i_90158, NM(114), SITE(131611)); less(t198911, add(s2_90152, Value(G.FAR8_3875)), 0); })); }))) {
(void)({ const Value t198913 = l_90156; ({ const Value t198914[] = {i_90158}; invoke(t198913, NM(2), SITE(131612), t198914, uint32_t(1)); }); });
}
}
}
(void)({ const Value t198915 = l_90156; ({ const Value t198916[] = {Value(function(w14853, "", 2, {s2_90152}, 2))}; invoke(t198915, NM(68), SITE(131613), t198916, uint32_t(1)); }); });
for (Walk t198917(l_90156); t198917.next();) { const Value t198918 = t198917.now(); needObject(t198918); Value X_90161 = get(t198918, NM(114), SITE(131614)); Value v_90162 = get(t198918, NM(975), SITE(131615));
{
if (({ Value t198919 = lengthOf(out10_90153, SITE(131616)); less(t198919, Value(G.MOST12_3876), 1); })) {
break;
}
Value q2_90163 = made(SHAPE(2162), {get(v_90162, NM(78), SITE(131617)), get(v_90162, NM(139), SITE(131618)), get(v_90162, NM(141), SITE(131619)), get(v_90162, NM(65), SITE(131620)), get(v_90162, NM(1495), SITE(131621)), Value(function(w14854, "r", 1, {w_90155, v_90162}, 2))}); double turn7_90164 = (truthy(({ const bool t198920 = less(get(v_90162, NM(115), SITE(131622)), Value(0.0), 0); t198920 ? Value(t198920) : get(v_90162, NM(1495), SITE(131623)); })) ? 1.0 : (-1.0));
double n3_90165 = 0.0;
for (Walk t198921(({ const Value t198923 = K2_90150; ({ const Value t198924[] = {q2_90163}; invoke(t198923, NM(1584), SITE(131624), t198924, uint32_t(1)); }); })); t198921.next();) { const Value t198922 = listOf(t198921.now()); Value kind3_90167 = element(t198922, 0.0); Value x_90168 = element(t198922, 1.0); Value z_90169 = element(t198922, 2.0); Value o_90170 = element(t198922, 3.0); Value a2_90171 = element(t198922, 4.0);
{
if (equal(kind3_90167, TX(1994))) {
continue;
}
Value id_90172 = glue({TX(5091), get(v_90162, NM(141), SITE(131625)), TX(348), Value(double(i32(num(get(v_90162, NM(78), SITE(131626)))) | i32(0.0))), TX(348), get(v_90162, NM(115), SITE(131627)), TX(348), Value(({ const double t198925 = n3_90165; n3_90165 = (t198925 + 1.0); t198925; }))}); double d_90173 = ((num(x_90168) - num(get(v_90162, NM(78), SITE(131628)))) * turn7_90164); Value X12_90174 = add(X_90161, Value(d_90173));
if (((less(a2_90171, Value(0.35), 0) || less(X12_90174, Value((num(s2_90152) - 4.0)), 0)) || less(X12_90174, add(s2_90152, Value(G.FAR8_3875)), 1))) {
continue;
}
double across3_90175 = (less(get(v_90162, NM(115), SITE(131631)), Value(0.0), 0) ? (num(get(v_90162, NM(139), SITE(131629))) - num(z_90169)) : (num(z_90169) - num(get(v_90162, NM(139), SITE(131630))))); double foot8_90176 = f4303(v_90162, d_90173, across3_90175);
Value B13_90177 = ({ const bool t198930 = !equal(kind3_90167, TX(1961)); !t198930 ? Value(t198930) : ({ const Value t198929 = ({ Value t198927; t198927 = ({ const Value t198928 = get(get(w_90155, NM(79), SITE(131632)), NM(1181), SITE(131633)); if (t198928.none()) goto L198926; element(t198928, kind3_90167); }); L198926: t198927; }); truthy(t198929) ? t198929 : element(G.BEASTS_1405, kind3_90167); }); }); Value k_90178 = ({ const Value t198931 = get(o_90170, NM(164), SITE(131634)); truthy(t198931) ? t198931 : Value(1.0); }); double up6_90179 = (truthy(B13_90177) ? ((({ Value t198933 = ({ const Value t198932 = get(B13_90177, NM(589), SITE(131635)); truthy(t198932) ? t198932 : Value(0.0); }); Jmax(num(t198933), (num(get(B13_90177, NM(471), SITE(131636))) * 1.35)); }) * num(k_90178)) + 0.3) : (2.55 * num(k_90178))); double wide4_90180 = (truthy(B13_90177) ? ((({ Value t198935 = ({ const Value t198934 = get(B13_90177, NM(326), SITE(131637)); truthy(t198934) ? t198934 : Value(0.0); }); Jmax(Jmax(num(t198935), num(get(B13_90177, NM(471), SITE(131638)))), 0.5); }) * 2.4) * num(k_90178)) : (equal(get(o_90170, NM(58), SITE(131639)), TX(82)) ? 3.0 : 2.3)); Value p_90181 = ({ const Value t198936 = T6_90154; ({ const Value t198937[] = {X12_90174, Value(object())}; invoke(t198936, NM(54), SITE(131640), t198937, uint32_t(2)); }); });
(void)({ const Value t198938 = out10_90153; ({ const Value t198939[] = {made(SHAPE(2163), {id_90172, X12_90174, ({ const Value t198940[] = {({ Obj* t198941 = object(2); copyInto(t198941, p_90181); copyInto(t198941, ({ const Value t198942 = T6_90154; ({ const Value t198943[] = {X12_90174, Value(object())}; invoke(t198942, NM(1150), SITE(131641), t198943, uint32_t(2)); }); })); Value{t198941}; }), add(get(v_90162, NM(437), SITE(131642)), Value(across3_90175))}; call(G.bow2_3681, undefined, t198940, uint32_t(2)); }), Value(foot8_90176), get(K2_90150, NM(78), SITE(131643)), get(v_90162, NM(139), SITE(131644)), Value(wide4_90180), Value(up6_90179), Value(0.25), Value(true), ({ const Value t198944[] = {kind3_90167, k_90178}; call(G.fullAt_1416, undefined, t198944, uint32_t(2)); }), Value(function(w14855, "paint", 0, {K2_90150, B13_90177, kind3_90167, v_90162, o_90170}, 2))})}; invoke(t198938, NM(2), SITE(131645), t198939, uint32_t(1)); }); });
}
}
}
}
return out10_90153;
}
// japan 113137
Value w14883(const Call& c) { (void)c;     Value R5_90252 = c[0]; 
return (truthy(get(R5_90252, NM(1676), SITE(131699))) ? ({ Arr* t199014 = array(4); spread(t199014, (truthy(get(R5_90252, NM(130), SITE(131698))) ? listed({listed({Value(150.0), Value(150.0), Value(100.0), Value(200.0)})}) : Value(array()))); t199014->push(listed({Value(260.0), Value(260.0), Value(200.0), Value(260.0)})); t199014->push(listed({Value(480.0), Value(480.0), Value(200.0), Value(260.0)})); t199014->push(listed({Value(900.0), Value(900.0), Value(400.0), Value(330.0)})); Value{t199014}; }) : null);
}
// at18 113341
Value f14912(Value d_90397, double f3_90398, Value bay4_90393, Value cut3_90392, Value side8_90375, Value sc_90350, Value s2_90377, Value out10_90351, Box* p_90391) { Globals& G = *now_; 
if ((less(bay4_90393, Value(0.0), 1) && less(d_90397, add(bay4_90393, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_90392, null) && less(d_90397, Value(0.9), 1)) && less(d_90397, add(({ const Value t199394[] = {cut3_90392}; call(G.wing_3846, undefined, t199394, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_90375, Value(0.0), 0) && less(d_90397, Value(1.4), 1)) && less(d_90397, Value(4.5), 0)) && less(({ const Value t199395 = sc_90350; ({ const Value t199396[] = {s2_90377}; invoke(t199395, NM(367), SITE(131968), t199396, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t199397 = p_90391->v; if (!truthy(t199397)) { t199397 = ({ const Value t199398 = sc_90350; ({ const Value t199399[] = {s2_90377, out10_90351}; invoke(t199398, NM(194), SITE(131969), t199399, uint32_t(2)); }); }); p_90391->v = t199397; } t199397; });
if ((less(side8_90375, Value(0.0), 1) && less(get(p_90391->v, NM(1765), SITE(131970)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_90399 = add(s2_90377, Value(f3_90398)); Value h4_90400 = f14910(p_90391->v, side8_90375, d_90397, sc_90350);
if ((less(side8_90375, Value(0.0), 0) && !equal(({ const Value t199400 = sc_90350; ({ const Value t199401[] = {X_90399, add(add(Value(30.0), get(p_90391->v, NM(1764), SITE(131971))), d_90397), h4_90400}; invoke(t199400, NM(1579), SITE(131972), t199401, uint32_t(3)); }); }), null))) {
return null;
}
Value o_90401 = ({ const Value t199402[] = {p_90391->v, Value((num(side8_90375) * num(add((less(side8_90375, Value(0.0), 0) ? get(p_90391->v, NM(1764), SITE(131973)) : get(p_90391->v, NM(1765), SITE(131974))), d_90397))))}; call(G.lay2_3677, undefined, t199402, uint32_t(2)); });
return listed({({ Value t199404 = ({ Value t199403 = get(p_90391->v, NM(7), SITE(131975)); add(t199403, element(o_90401, 0.0)); }); add(t199404, Value((num(get(p_90391->v, NM(146), SITE(131976))) * f3_90398))); }), Value(((num(h4_90400) - num(get(out10_90351, NM(8), SITE(131977)))) - 0.03)), Value(({ Value t199406 = ({ Value t199405 = get(p_90391->v, NM(139), SITE(131978)); add(t199405, element(o_90401, 1.0)); }); (num(t199406) - (num(get(p_90391->v, NM(160), SITE(131979))) * f3_90398)); })), d_90397});
}
// hill 113508
Value w14936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_90505 = c[0]; Value p_90506 = c[1]; Value z_90507 = c[2]; Value d_90508 = c[3]; Value h4_90509 = c[4]; 
Value t_90510 = get(M7_90505, NM(153), SITE(132101)); Value s2_90511 = get(p_90506, NM(78), SITE(132102));
if (!truthy(t_90510)) {
return Value(Jmax(num(h4_90509), num(add(get(p_90506, NM(221), SITE(132103)), Value(10.3)))));
}
double q2_90512 = Jmax(0.0, (({ double t199529 = (num(s2_90511) - num(get(t_90510, NM(78), SITE(132104)))); Jmin(t199529, (num(get(t_90510, NM(76), SITE(132105))) - num(s2_90511))); }) - 10.0)); Value n3_90513 = ({ const Value t199530[] = {get(get(self, NM(4), SITE(132106)), NM(137), SITE(132107)), Value(70.0), Value(({ double t199531 = (num(s2_90511) / 47.0); (t199531 + (num(d_90508) / 90.0)); }))}; call(G.noise_265, undefined, t199530, uint32_t(3)); }); double top3_90514 = Jmin(1.0, (({ Value t199532 = get(t_90510, NM(76), SITE(132108)); (num(t199532) - num(get(t_90510, NM(78), SITE(132109)))); }) / 900.0));
double up6_90515 = ({ double t199537 = ({ double t199535 = (10.3 + (((24.0 + (62.0 * top3_90514)) + (14.0 * num(n3_90513))) * (1.0 - std::exp(((-q2_90512) / 95.0))))); (t199535 + ({ double t199534 = Jmin(30.0, (num(d_90508) * 0.3)); (t199534 * num(({ const Value t199533[] = {Value(q2_90512), Value(0.0), Value(60.0)}; call(G.ease_263, undefined, t199533, uint32_t(3)); }))); })); }); (t199537 * (1.0 - num(({ const Value t199536[] = {d_90508, Value(40.0), Value(460.0)}; call(G.ease_263, undefined, t199536, uint32_t(3)); })))); });
if (less(d_90508, Value(14.0), 0)) {
(void)(up6_90515 = Jmax(up6_90515, 10.3));
}
for (Walk t199538(({ const Value t199540 = M7_90505; Value t199539 = get(t199540, NM(3355), SITE(132110)); if (!truthy(t199539)) { t199539 = get(t_90510, NM(77), SITE(132112)); set(t199540, NM(3355), t199539, SITE(132111)); } t199539; })); t199538.next();) { Value H6_90516 = t199538.now();
{
double k_90517 = ({ Value t199543 = ({ const Value t199541[] = {Value((num(s2_90511) - num(get(H6_90516, NM(126), SITE(132113))))), Value((-330.0)), Value((-20.0))}; call(G.ease_263, undefined, t199541, uint32_t(3)); }); (num(t199543) * num(({ const Value t199542[] = {Value((num(get(H6_90516, NM(127), SITE(132114))) - num(s2_90511))), Value((-330.0)), Value((-20.0))}; call(G.ease_263, undefined, t199542, uint32_t(3)); }))); });
if ((k_90517 > 0.0)) {
(void)(up6_90515 = ({ double t199553 = up6_90515; Jmax(t199553, ({ double t199552 = ({ double t199550 = (k_90517 * ({ double t199544 = ((num(get(H6_90516, NM(471), SITE(132115))) * 1.17) + 22.0); (t199544 + (16.0 * num(n3_90513))); })); (t199550 * ({ double t199549 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t199545[] = {get(get(self, NM(4), SITE(132116)), NM(137), SITE(132117)), Value(77.0), Value(({ double t199546 = (num(d_90508) / 210.0); (t199546 + (num(s2_90511) / 330.0)); }))}; call(G.noise_265, undefined, t199545, uint32_t(3)); }))))); (t199549 + (0.1 * num(add(Value(1.0), ({ const Value t199547[] = {get(get(self, NM(4), SITE(132118)), NM(137), SITE(132119)), Value(78.0), Value(({ double t199548 = (num(d_90508) / 74.0); (t199548 - (num(s2_90511) / 90.0)); }))}; call(G.noise_265, undefined, t199547, uint32_t(3)); }))))); })); }); (t199552 * (1.0 - num(({ const Value t199551[] = {z_90507, add(get(H6_90516, NM(159), SITE(132120)), Value(60.0)), add(get(H6_90516, NM(159), SITE(132121)), Value(1200.0))}; call(G.ease_263, undefined, t199551, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t199558 = ({ Value t199554 = get(p_90506, NM(221), SITE(132122)); add(t199554, Value(up6_90515)); }); Jmax(Jmax(num(h4_90509), num(t199558)), num(({ Value t199557 = get(p_90506, NM(221), SITE(132123)); add(t199557, ({ const Value t199555 = self; ({ const Value t199556[] = {M7_90505, s2_90511, z_90507}; invoke(t199555, NM(520), SITE(132124), t199556, uint32_t(3)); }); })); }))); }));
}
// function 113680
Value w14981(const Call& c) { (void)c;   const Value fine2_90675 = c.fn->held_()[0];  Value f3_90715 = c[0]; 
return f14968(f3_90715, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_90675);
}
// height 114073
Value w15067(const Call& c) { (void)c;   const Value g_91246 = c.fn->held_()[0];   
return g_91246;
}
// repaint 114422
Value w15159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t201152 = self; ({ const Value t201153[] = {({ const Value t201154 = get(self, NM(1737), SITE(133169)); invoke(t201154, NM(223), SITE(133170), nullptr, uint32_t(0)); })}; invoke(t201152, NM(486), SITE(133171), t201153, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1737), SITE(133172)), SITE(133173)))) {
(void)({ const Value t201155 = get(get(self, NM(1379), SITE(133174)), NM(339), SITE(133175)); ({ const Value t201156[] = {get(self, NM(153), SITE(133176))}; invoke(t201155, NM(3337), SITE(133177), t201156, uint32_t(1)); }); });
}
return undefined;
}
// function 115206
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91987 = c[0]; Value b_91988 = c[1]; 
return Value(({ Value t201673 = ({ const Value t201671[] = {a2_91987}; call(G.lum_3957, undefined, t201671, uint32_t(1)); }); (num(t201673) - num(({ const Value t201672[] = {b_91988}; call(G.lum_3957, undefined, t201672, uint32_t(1)); }))); }));
}
// TREE 116071
Value w15249(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4063);
}
// feet 116080
Value w15258(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7734;
}
// hold 116215
Value w15274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_92054 = c[0]; Value t_92055 = c[1]; Value pos_92056 = c[2]; 
double w_92057 = (0.5 + (0.5 * std::sin((num(t_92055) * 5.2)))); Value g_92058 = ({ const Value t201772[] = {Value(((-num(pos_92056)) / 1.5))}; call(G.clamp12_3996, undefined, t201772, uint32_t(1)); });
return (equal(what_92054, TX(1698)) ? made(SHAPE(2188), {listed({Value(0.25), ({ const Value t201773[] = {Value((-0.13)), Value((-0.02)), Value(w_92057)}; call(G.mix8_3997, undefined, t201773, uint32_t(3)); })}), listed({({ const Value t201774[] = {Value(0.24), Value(0.13), Value(w_92057)}; call(G.mix8_3997, undefined, t201774, uint32_t(3)); }), ({ const Value t201775[] = {Value(0.12), Value(0.36), Value(w_92057)}; call(G.mix8_3997, undefined, t201775, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_92057))}) : (equal(what_92054, TX(1029)) ? made(SHAPE(2188), {listed({({ const Value t201776[] = {Value(0.17), Value(0.31), g_92058}; call(G.mix8_3997, undefined, t201776, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t201777[] = {Value(0.07), Value(0.44), g_92058}; call(G.mix8_3997, undefined, t201777, uint32_t(3)); }), ({ const Value t201778[] = {Value(0.02), Value(0.1), g_92058}; call(G.mix8_3997, undefined, t201778, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_92054, TX(2551)) ? made(SHAPE(2188), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_92054, TX(363)) ? made(SHAPE(2188), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t201779[] = {Value((-0.02)), Value(0.13), Value(w_92057)}; call(G.mix8_3997, undefined, t201779, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2188), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// travel 116393
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92098 = c[0]; Value u_92099 = c[1]; 
if (less(u_92099, get(c2_92098, NM(571), SITE(133734)), 0)) {
{
double s2_92100 = std::sin((((num(u_92099) / num(get(c2_92098, NM(571), SITE(133735)))) * M_PI) / 2.0));
(void)({ const double t201833 = (num(get(c2_92098, NM(300), SITE(133736))) * s2_92100); set(c2_92098, NM(267), Value(t201833), SITE(133737)); t201833; });
(void)({ const double t201834 = (num(get(c2_92098, NM(1958), SITE(133738))) * s2_92100); set(c2_92098, NM(202), Value(t201834), SITE(133739)); t201834; });
(void)({ const double t201835 = (num(get(c2_92098, NM(2877), SITE(133740))) * s2_92100); set(c2_92098, NM(266), Value(t201835), SITE(133741)); t201835; });
}
} else {
{
double w_92101 = (num(u_92099) - num(get(c2_92098, NM(571), SITE(133742)))); double tb_92102 = std::sqrt(({ double t201836 = (2.0 * num(get(c2_92098, NM(694), SITE(133743)))); (t201836 / (0.55 * G.G13_4015)); })); double q2_92103 = Jmin(w_92101, tb_92102);
(void)({ const double t201837 = (num(get(c2_92098, NM(1958), SITE(133744))) * 0.93); set(c2_92098, NM(202), Value(t201837), SITE(133745)); t201837; });
(void)({ const Value t201839 = ({ const Value t201838[] = {get(c2_92098, NM(2877), SITE(133746)), get(c2_92098, NM(1085), SITE(133747)), Value((1.0 - std::exp(((-w_92101) * 5.0))))}; call(G.mix9_4017, undefined, t201838, uint32_t(3)); }); set(c2_92098, NM(266), t201839, SITE(133748)); t201839; });
(void)({ const double t201841 = ({ Value t201840 = get(c2_92098, NM(300), SITE(133749)); (num(t201840) - ((0.55 * G.G13_4015) * ((tb_92102 * q2_92103) - ((q2_92103 * q2_92103) / 2.0)))); }); set(c2_92098, NM(267), Value(t201841), SITE(133750)); t201841; });
}
}
return c2_92098;
}
// zOf 118317
Value w15376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92422 = c[0]; Value lat2_92423 = c[1]; 
return Value((less(lat2_92423, Value(0.0), 0) ? (30.0 - num(({ const Value t202783[] = {p_92422, lat2_92423}; call(G.bow2_3681, undefined, t202783, uint32_t(2)); }))) : ({ Value t202785 = add(Value(35.6), ({ const Value t202784[] = {p_92422, lat2_92423}; call(G.bow2_3681, undefined, t202784, uint32_t(2)); })); (num(t202785) - num(get(p_92422, NM(1765), SITE(134426)))); })));
}
// yields 118441
Value w15391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92524 = c[0]; Value side8_92525 = c[1]; Value o_92526 = c[2]; Value h4_92527 = c[3]; Value t202963 = c[4]; if (t202963.undef()) t202963 = Value(std::fabs(num(({ const Value t202964[] = {p_92524, Value((num(side8_92525) * num(o_92526)))}; call(G.bow2_3681, undefined, t202964, uint32_t(2)); })))); Value r_92528 = t202963; 
if (truthy(({ const bool t202965 = (less(o_92526, Value(500.0), 0) || less(r_92528, Value(450.0), 0)); t202965 ? Value(t202965) : get(get(self, NM(4), SITE(134546)), NM(123), SITE(134547)); }))) {
return h4_92527;
}
if (truthy(get(p_92524, NM(1811), SITE(134548)))) {
return h4_92527;
}
const Value t202968 = listOf(({ const Value t202966 = get(self, NM(153), SITE(134549)); ({ const Value t202967[] = {get(p_92524, NM(78), SITE(134550)), Value((num(side8_92525) * num(r_92528)))}; invoke(t202966, NM(1005), SITE(134551), t202967, uint32_t(2)); }); })); Value x_92529 = element(t202968, 0.0); Value z_92530 = element(t202968, 2.0); double i0_92531 = Jmax(0.0, std::ceil(({ double t202970 = ({ Value t202969 = get(p_92524, NM(78), SITE(134552)); (num(t202969) - G.REACH9_4122); }); (t202970 / G.KNOT_3664); }))); double i1_92532 = std::floor(({ Value t202972 = ({ Value t202971 = get(p_92524, NM(78), SITE(134553)); add(t202971, Value(G.REACH9_4122)); }); (num(t202972) / G.KNOT_3664); }));
double u_92533 = 0.0; double at18_92534 = 0.0; double near14_92535 = 1000000000.0;
{ double i_92542 = i0_92531;
for (; (i_92542 <= i1_92532); (i_92542 = (i_92542 + 1.0))) {
{
Value q3_92543 = ({ const Value t202974 = get(self, NM(153), SITE(134554)); ({ const Value t202975[] = {Value(i_92542)}; invoke(t202974, NM(1810), SITE(134555), t202975, uint32_t(1)); }); }); double d_92544 = ({ double t202976 = (num(element(q3_92543, 0.0)) - num(x_92529)); Jhypot(t202976, (num(element(q3_92543, 1.0)) - num(z_92530))); });
if (less(Value(d_92544), r_92528, 1)) {
continue;
}
double v_92545 = ({ Value t202982 = ({ const Value t202977[] = {Value(((num(r_92528) - d_92544) / num(r_92528))), Value(0.02), Value(0.25)}; call(G.ease_263, undefined, t202977, uint32_t(3)); }); (num(t202982) * num(({ const Value t202978[] = {Value(({ double t202981 = G.REACH9_4122; (t202981 - std::fabs(({ double t202980 = ({ double t202979 = i_92542; (t202979 * G.KNOT_3664); }); (t202980 - num(get(p_92524, NM(78), SITE(134556)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_263, undefined, t202978, uint32_t(3)); }))); });
if (((v_92545 > u_92533) || ((v_92545 == u_92533) && (d_92544 < near14_92535)))) {
{
(void)(u_92533 = v_92545);
(void)(at18_92534 = ({ double t202983 = i_92542; (t202983 * G.KNOT_3664); }));
(void)(near14_92535 = d_92544);
}
}
}
} }
if ((u_92533 <= 0.0)) {
return h4_92527;
}
const Value t202986 = listOf(({ const Value t202984 = get(self, NM(153), SITE(134557)); ({ const Value t202985[] = {x_92529, z_92530, Value(at18_92534)}; invoke(t202984, NM(2493), SITE(134558), t202985, uint32_t(3)); }); })); Value s2_92536 = element(t202986, 0.0); Value l_92537 = element(t202986, 1.0); Value q2_92538 = ({ const Value t202987 = self; ({ const Value t202988[] = {s2_92536, G.EMPTY_4124}; invoke(t202987, NM(194), SITE(134559), t202988, uint32_t(2)); }); }); double k_92539 = (less(l_92537, Value(0.0), 0) ? (-1.0) : 1.0); double e_92540 = (k_92539 * Jmin(std::fabs(num(({ const Value t202989[] = {q2_92538, l_92537}; call(G.unbow_3683, undefined, t202989, uint32_t(2)); }))), 4000.0)); double g_92541 = (({ Value t202995 = get(q2_92538, NM(221), SITE(134560)); Jmin(num(t202995), num(({ const Value t202990 = self; ({ const Value t202991[] = {({ Obj* t202992 = object(2); copyInto(t202992, q2_92538); t202992->put(NM(78), s2_92536); Value{t202992}; }), Value(k_92539), Value(std::fabs(e_92540)), ({ const Value t202993 = self; ({ const Value t202994[] = {q2_92538, Value(e_92540)}; invoke(t202993, NM(1772), SITE(134561), t202994, uint32_t(2)); }); })}; invoke(t202990, NM(3405), SITE(134562), t202991, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_92527, Value(g_92541), 1) ? ({ const Value t202996[] = {h4_92527, Value(g_92541), Value(u_92533)}; call(G.mix3_261, undefined, t202996, uint32_t(3)); }) : h4_92527);
}
// function 119170
Value w15505(const Call& c) { (void)c;     Value i_93197 = c[0]; 
return Value((equal(get(i_93197, NM(57), SITE(135737)), TX(41)) || (equal(get(i_93197, NM(57), SITE(135738)), TX(42)) && ({ Value t204318 = get(i_93197, NM(137), SITE(135739)); !equal(t204318, ({ 0.0; undefined; })); }))));
}
// signSpot 119317
Value w15530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93288 = c[0]; Value p_93289 = c[1]; Value x02_93290 = c[2]; Value off3_93291 = c[3]; Value out10_93292 = c[4]; 
Value st6_93293 = ({ const bool t204516 = ({ Value t204513 = get(p_93289, NM(1765), SITE(135943)); less(t204513, add(get(p_93289, NM(1779), SITE(135944)), Value(0.3)), 1); }); !t204516 ? Value(t204516) : ({ const Value t204514 = get(out10_93292, NM(75), SITE(135945)); ({ const Value t204515[] = {Value(function(w15531, "", 1, {X_93288}, 2))}; invoke(t204514, NM(381), SITE(135946), t204515, uint32_t(1)); }); }); }); Value a2_93294 = add(get(p_93289, NM(1779), SITE(135947)), Value(0.85)); double b_93295 = (truthy(st6_93293) ? ((({ Value t204518 = ({ const Value t204517[] = {Value((num(X_93288) - num(get(st6_93293, NM(78), SITE(135948)))))}; call(G.slip_829, undefined, t204517, uint32_t(1)); }); (num(t204518) * num(get(G.YARD_1457, NM(576), SITE(135949)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t204519 = st6_93293; !truthy(t204519) ? t204519 : Value(less(Value(b_93295), a2_93294, 1)); })) ? Jmax(num(a2_93294), Jmin(b_93295, (5.1 + Jmax(0.0, ((-num(x02_93290)) - 0.8))))) : (num(add(get(p_93289, NM(1765), SITE(135950)), off3_93291)) - num(x02_93290))));
}
// function 119468
Value w15562(const Call& c) { (void)c;     Value i_93475 = c[0]; 
return Value(equal(get(i_93475, NM(57), SITE(136249)), TX(65)));
}
// u 120285
double f15678(Value m3_94325, Value c2_94314) { 
return ({ double t206567 = (num(m3_94325) - num(get(c2_94314, NM(255), SITE(137999)))); (t206567 / ({ Value t206566 = get(c2_94314, NM(256), SITE(138000)); (num(t206566) - num(get(c2_94314, NM(255), SITE(138001)))); })); });
}
Value w15678(const Call& c) { (void)c; const Value c2_94314 = c.fn->held_()[0]; return Value(f15678(c[0], c2_94314)); }
// constructor 120477
Value w15701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94446 = c[0]; Value world_94447 = c[1]; 
(void)({ const Value t206823 = gl_94446; set(self, NM(339), t206823, SITE(138257)); t206823; });
(void)({ const Value t206824 = world_94447; set(self, NM(4), t206824, SITE(138258)); t206824; });
(void)({ const Value t206829 = ({ const Value t206827 = ({ const Value t206825 = global(NM(5), SITE(138259)); ({ const Value t206826[] = {TX(19)}; invoke(t206825, NM(41), SITE(138260), t206826, uint32_t(1)); }); }); ({ const Value t206828[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t206827, NM(43), SITE(138261), t206828, uint32_t(2)); }); }); set(self, NM(160), t206829, SITE(138262)); t206829; });
(void)({ const Value t206830 = Value(array()); set(self, NM(164), t206830, SITE(138263)); t206830; });
(void)({ const double t206831 = 0.0; set(self, NM(2171), Value(t206831), SITE(138264)); t206831; });
return self;
}
// function 121013
Value w15756(const Call& c) { (void)c;     Value __94714 = c[0]; Value i_94715 = c[1]; 
return Value(!truthy(double(i32(num(i_94715)) & i32(1.0))));
}
// pan2 122751
Value w15841(const Call& c) { Globals& G = *now_; (void)c;     Value y02_95044 = c[0]; Value w0_95045 = c[1]; Value y12_95046 = c[2]; Value w1_95047 = c[3]; Value t208203 = c[4]; if (t208203.undef()) t208203 = Value(4.0); Value r_95048 = t208203; Value t208204 = c[5]; if (t208204.undef()) t208204 = Value(0.0); Value b0_95049 = t208204; Value t208205 = c[6]; if (t208205.undef()) t208205 = Value(0.0); Value b1_95050 = t208205; 
double l_95051 = ({ double t208206 = (num(w1_95047) - num(w0_95045)); Jhypot(t208206, (num(y12_95046) - num(y02_95044))); }); double k_95052 = (Jmin(num(r_95048), (l_95051 / 2.0)) / l_95051); Value X_95054 = f15842(w0_95045, w1_95047, k_95052); Value Y_95055 = f15842(y02_95044, y12_95046, k_95052); Value U2_95056 = f15842(w1_95047, w0_95045, k_95052); Value V5_95057 = f15842(y12_95046, y02_95044, k_95052); Value p_95058 = ({ const Value t208207[] = {Value((num(w0_95045) - num(r_95048)))}; call(G.N4_4220, undefined, t208207, uint32_t(1)); }); Value q2_95059 = ({ const Value t208208[] = {Value((num(w1_95047) - num(r_95048)))}; call(G.N4_4220, undefined, t208208, uint32_t(1)); });
return glue({TX(264), Value((-num(p_95058))), TX(1), y02_95044, TX(2653), ({ const Value t208209[] = {add(y02_95044, Value((2.0 * num(b0_95049))))}; call(G.N4_4220, undefined, t208209, uint32_t(1)); }), TX(235), p_95058, TX(1), y02_95044, TX(265), w0_95045, TX(1), y02_95044, TX(235), X_95054, TX(1), Y_95055, TX(245), U2_95056, TX(1), V5_95057, TX(265), w1_95047, TX(1), y12_95046, TX(235), q2_95059, TX(1), y12_95046, TX(2653), ({ const Value t208210[] = {add(y12_95046, Value((2.0 * num(b1_95050))))}; call(G.N4_4220, undefined, t208210, uint32_t(1)); }), TX(235), Value((-num(q2_95059))), TX(1), y12_95046, TX(265), Value((-num(w1_95047))), TX(1), y12_95046, TX(235), Value((-num(U2_95056))), TX(1), V5_95057, TX(245), Value((-num(X_95054))), TX(1), Y_95055, TX(265), Value((-num(w0_95045))), TX(1), y02_95044, TX(235), Value((-num(p_95058))), TX(1), y02_95044, TX(266)});
}
// nose 122997
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95137 = c[0]; 
Value d_95138 = ({ const Value t208367[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_4223, undefined, t208367, uint32_t(5)); });
(void)({ const Value t208368[] = {P15_95137, d_95138, Value(50.0), Value(72.0)}; call(G.hole2_4248, undefined, t208368, uint32_t(4)); });
(void)({ const Value t208369[] = {P15_95137, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2656), Value(0.5)}; call(G.slats_4247, undefined, t208369, uint32_t(8)); });
(void)({ const Value t208370 = P15_95137; ({ const Value t208371[] = {d_95138, Value(1.0), TX(378), Value(0.8)}; invoke(t208370, NM(204), SITE(139357), t208371, uint32_t(4)); }); });
(void)f5032(P15_95137, TX(216), Value(58.0), 61.0, 8.4, TX(378), undefined);
(void)({ const Value t208372 = P15_95137; ({ const Value t208373[] = {TX(1999), ({ const Value t208374[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_4223, undefined, t208374, uint32_t(5)); })}; invoke(t208372, NM(287), SITE(139358), t208373, uint32_t(2)); }); });
(void)({ const Value t208375 = P15_95137; ({ const Value t208376[] = {({ const Value t208377[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_4223, undefined, t208377, uint32_t(4)); }), TX(2634)}; invoke(t208375, NM(127), SITE(139359), t208376, uint32_t(2)); }); });
return undefined;
}
// nose 123066
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95147 = c[0]; 
(void)({ const Value t208416 = P15_95147; ({ const Value t208417[] = {TX(9245), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(371), Value(0.4)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t208416, NM(1923), SITE(139371), t208417, uint32_t(4)); }); });
(void)({ const Value t208418 = P15_95147; ({ const Value t208419[] = {TX(9246), Value(0.7), TX(2629), Value(0.8)}; invoke(t208418, NM(579), SITE(139372), t208419, uint32_t(4)); }); });
(void)({ const Value t208420 = P15_95147; ({ const Value t208421[] = {({ const Value t208422[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_4225, undefined, t208422, uint32_t(7)); }), Value(0.6), TX(2629), Value(0.7)}; invoke(t208420, NM(204), SITE(139373), t208421, uint32_t(4)); }); });
(void)({ const Value t208423 = P15_95147; ({ const Value t208424[] = {({ const Value t208425[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_4223, undefined, t208425, uint32_t(5)); }), TX(378), Value(0.8)}; invoke(t208423, NM(202), SITE(139374), t208424, uint32_t(3)); }); });
(void)({ const Value t208426 = P15_95147; ({ const Value t208427[] = {({ const Value t208428[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_4223, undefined, t208428, uint32_t(5)); }), TX(378)}; invoke(t208426, NM(202), SITE(139375), t208427, uint32_t(2)); }); });
(void)f5032(P15_95147, TX(216), Value(59.0), 67.0, 9.0, TX(378), undefined);
(void)({ const Value t208429 = P15_95147; ({ const Value t208430[] = {TX(1999), ({ const Value t208431[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_4224, undefined, t208431, uint32_t(4)); })}; invoke(t208429, NM(287), SITE(139376), t208430, uint32_t(2)); }); });
(void)({ const Value t208432 = P15_95147; ({ const Value t208433[] = {({ const Value t208434[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_4223, undefined, t208434, uint32_t(5)); }), TX(378)}; invoke(t208432, NM(127), SITE(139377), t208433, uint32_t(2)); }); });
return undefined;
}
// back 123166
Value w15873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95155 = c[0]; 
(void)({ const Value t208501[] = {P15_95155, TX(9253)}; call(G.line5_4246, undefined, t208501, uint32_t(2)); });
(void)({ const Value t208502 = P15_95155; ({ const Value t208503[] = {({ const Value t208504[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4225, undefined, t208504, uint32_t(5)); }), TX(371), Value(0.8)}; invoke(t208502, NM(202), SITE(139396), t208503, uint32_t(3)); }); });
(void)({ const Value t208505 = P15_95155; ({ const Value t208506[] = {({ const Value t208507[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_4223, undefined, t208507, uint32_t(5)); }), TX(378), Value(0.8)}; invoke(t208505, NM(202), SITE(139397), t208506, uint32_t(3)); }); });
(void)({ const Value t208508 = P15_95155; ({ const Value t208509[] = {({ const Value t208510[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_4223, undefined, t208510, uint32_t(4)); }), TX(2634), Value(0.85)}; invoke(t208508, NM(202), SITE(139398), t208509, uint32_t(3)); }); });
(void)({ const Value t208511[] = {P15_95155, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9254), Value(true), Value(2.2)}; call(G.lam_7763, undefined, t208511, uint32_t(5)); });
(void)({ const Value t208512 = P15_95155; ({ const Value t208513[] = {TX(377), ({ const Value t208514[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_4223, undefined, t208514, uint32_t(5)); })}; invoke(t208512, NM(287), SITE(139399), t208513, uint32_t(2)); }); });
(void)({ const Value t208515 = P15_95155; ({ const Value t208516[] = {({ const Value t208517[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_4223, undefined, t208517, uint32_t(5)); }), TX(9213)}; invoke(t208515, NM(127), SITE(139400), t208516, uint32_t(2)); }); });
return undefined;
}
// back 124988
Value w16011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95477 = c[0]; 
(void)({ const Value t210482 = P15_95477; ({ const Value t210483[] = {({ const Value t210484[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_4223, undefined, t210484, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(0.12), TX(267), Value(0.1)}), listed({Value(0.3), TX(246), Value(0.04)}), listed({Value(0.5), TX(246), Value(0.12)}), listed({Value(0.7), TX(267), Value(0.08)}), listed({Value(0.9), TX(246), Value(0.04)}), listed({Value(1.0), TX(246), Value(0.24)})})}; invoke(t210482, NM(1922), SITE(139957), t210483, uint32_t(4)); }); });
(void)f5053(P15_95477, 121.0, 122.0, 390.0, made(SHAPE(2259), {listed({Value(30.0), Value(74.0)})}));
{ double y_95478 = 140.0;
for (; (y_95478 < 380.0); (void)(y_95478 = (y_95478 + 22.0))) {
(void)({ const Value t210486 = P15_95477; ({ const Value t210487[] = {glue({TX(9373), Value(y_95478), TX(9374), Value((y_95478 - 3.0))}), Value(1.6), TX(2634), Value(0.8)}; invoke(t210486, NM(579), SITE(139958), t210487, uint32_t(4)); }); });
} }
(void)f5054(P15_95477, 118.0, undefined);
(void)({ const Value t210488[] = {P15_95477, Value(128.0)}; call(G.sheets_4300, undefined, t210488, uint32_t(2)); });
(void)({ const Value t210489[] = {P15_95477, Value(118.0), Value(393.4)}; call(G.tops_4302, undefined, t210489, uint32_t(3)); });
(void)({ const Value t210490[] = {P15_95477, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_4301, undefined, t210490, uint32_t(4)); });
return undefined;
}
// back 125294
Value w16030(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95515 = c[0]; 
(void)({ const Value t210677 = P15_95515; ({ const Value t210678[] = {({ const Value t210679[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_4223, undefined, t210679, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210677, NM(202), SITE(140016), t210678, uint32_t(2)); }); });
(void)({ const Value t210680 = P15_95515; ({ const Value t210681[] = {({ const Value t210682[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_4223, undefined, t210682, uint32_t(5)); }), Value(0.7), TX(2629), Value(0.5)}; invoke(t210680, NM(204), SITE(140017), t210681, uint32_t(4)); }); });
for (Walk t210683(listed({Value(40.0), Value(78.0)})); t210683.next();) { Value x_95516 = t210683.now();
(void)({ const Value t210684 = P15_95515; ({ const Value t210685[] = {glue({TX(264), x_95516, TX(9384), x_95516, TX(9385)}), Value(0.8), TX(2629), Value(0.4)}; invoke(t210684, NM(579), SITE(140018), t210685, uint32_t(4)); }); });
}
(void)({ const Value t210686 = P15_95515; ({ const Value t210687[] = {({ const Value t210688[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_4224, undefined, t210688, uint32_t(4)); }), TX(2656)}; invoke(t210686, NM(202), SITE(140019), t210687, uint32_t(2)); }); });
(void)({ const Value t210689 = P15_95515; ({ const Value t210690[] = {({ const Value t210691[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_4223, undefined, t210691, uint32_t(4)); }), TX(246)}; invoke(t210689, NM(202), SITE(140020), t210690, uint32_t(2)); }); });
(void)({ const Value t210692 = P15_95515; ({ const Value t210693[] = {({ const Value t210694[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_4224, undefined, t210694, uint32_t(3)); }), TX(2634)}; invoke(t210692, NM(127), SITE(140021), t210693, uint32_t(2)); }); });
(void)f5067(P15_95515, 96.0, made(SHAPE(744), {Value(0.0)}));
(void)({ const Value t210695 = P15_95515; ({ const Value t210696[] = {TX(9386), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t210695, NM(204), SITE(140022), t210696, uint32_t(4)); }); });
(void)({ const Value t210697 = P15_95515; ({ const Value t210698[] = {TX(9387), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t210697, NM(204), SITE(140023), t210698, uint32_t(4)); }); });
(void)({ const Value t210699[] = {P15_95515, Value(104.0), Value(364.0)}; call(G.tops_4302, undefined, t210699, uint32_t(3)); });
return undefined;
}
// face 126186
Value w16102(const Call& c) { (void)c;     Value P15_95699 = c[0]; 
(void)({ const Value t211671 = P15_95699; ({ const Value t211672[] = {TX(9447), TX(2685), Value(0.92)}; invoke(t211671, NM(202), SITE(140332), t211672, uint32_t(3)); }); });
(void)({ const Value t211673 = P15_95699; ({ const Value t211674[] = {TX(9448), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t211673, NM(202), SITE(140333), t211674, uint32_t(3)); }); });
return undefined;
}
// face 126266
Value w16108(const Call& c) { (void)c;     Value P15_95712 = c[0]; 
(void)({ const Value t211791 = P15_95712; ({ const Value t211792[] = {TX(9455), TX(2685), Value(0.9)}; invoke(t211791, NM(202), SITE(140370), t211792, uint32_t(3)); }); });
return undefined;
}
// face 127172
Value w16170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95909 = c[0]; 
(void)({ const Value t212876 = P15_95909; ({ const Value t212877[] = {({ const Value t212878[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_4223, undefined, t212878, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212876, NM(202), SITE(140786), t212877, uint32_t(3)); }); });
return undefined;
}
// n2 127657
Value w16214(const Call& c) { (void)c;     Value v_95992 = c[0]; 
return Value((Jround((num(v_95992) * 100.0)) / 100.0));
}
// front 129637
Value w16285(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96494 = c[0]; 
Value B13_96495 = ({ const Value t217418[] = {G.S42_4371, TX(10368)}; call(G.hull4_4356, undefined, t217418, uint32_t(2)); });
(void)({ const Value t217419 = P15_96494; ({ const Value t217420[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t217419, NM(754), SITE(142338), t217420, uint32_t(3)); }); });
(void)({ const Value t217421 = P15_96494; ({ const Value t217422[] = {({ const Value t217423[] = {TX(10369)}; call(G.m_4355, undefined, t217423, uint32_t(1)); }), TX(246)}; invoke(t217421, NM(202), SITE(142339), t217422, uint32_t(2)); }); });
(void)({ const Value t217424 = P15_96494; ({ const Value t217425[] = {B13_96495}; invoke(t217424, NM(202), SITE(142340), t217425, uint32_t(1)); }); });
(void)({ const Value t217426[] = {P15_96494, B13_96495, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round11_4359, undefined, t217426, uint32_t(6)); });
(void)({ const Value t217427 = P15_96494; ({ const Value t217428[] = {({ const Value t217429[] = {TX(10370)}; call(G.s_4354, undefined, t217429, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217427, NM(579), SITE(142341), t217428, uint32_t(4)); }); });
(void)({ const Value t217430 = P15_96494; ({ const Value t217431[] = {({ const Value t217432[] = {TX(10371)}; call(G.m_4355, undefined, t217432, uint32_t(1)); }), TX(246)}; invoke(t217430, NM(202), SITE(142342), t217431, uint32_t(2)); }); });
(void)({ const Value t217433 = P15_96494; ({ const Value t217434[] = {({ const Value t217435[] = {TX(10372)}; call(G.m_4355, undefined, t217435, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t217433, NM(266), SITE(142343), t217434, uint32_t(4)); }); });
(void)({ const Value t217436 = P15_96494; ({ const Value t217437[] = {({ const Value t217438[] = {TX(10373)}; call(G.s_4354, undefined, t217438, uint32_t(1)); }), Value(0.7), TX(246), Value(1.0)}; invoke(t217436, NM(204), SITE(142344), t217437, uint32_t(4)); }); });
(void)({ const Value t217439 = P15_96494; ({ const Value t217440[] = {({ const Value t217441[] = {TX(10374)}; call(G.s_4354, undefined, t217441, uint32_t(1)); }), Value(0.8), TX(246), Value(1.0)}; invoke(t217439, NM(204), SITE(142345), t217440, uint32_t(4)); }); });
(void)({ const Value t217442 = P15_96494; ({ const Value t217443[] = {({ const Value t217444[] = {TX(10375)}; call(G.s_4354, undefined, t217444, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t217442, NM(579), SITE(142346), t217443, uint32_t(4)); }); });
Value R5_96496 = ({ const Value t217445[] = {TX(10376)}; call(G.s_4354, undefined, t217445, uint32_t(1)); });
(void)({ const Value t217446 = P15_96494; ({ const Value t217447[] = {({ const Value t217448[] = {TX(10377)}; call(G.s_4354, undefined, t217448, uint32_t(1)); }), Value(1.4), TX(371), Value(1.0)}; invoke(t217446, NM(579), SITE(142347), t217447, uint32_t(4)); }); });
(void)({ const Value t217449 = P15_96494; ({ const Value t217450[] = {R5_96496}; invoke(t217449, NM(127), SITE(142348), t217450, uint32_t(1)); }); });
(void)({ const Value t217451 = P15_96494; ({ const Value t217452[] = {R5_96496, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1913), Value(0.55)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t217451, NM(1923), SITE(142349), t217452, uint32_t(4)); }); });
(void)({ const Value t217453 = P15_96494; ({ const Value t217454[] = {R5_96496, Value(0.35), TX(2629), Value(0.6)}; invoke(t217453, NM(579), SITE(142350), t217454, uint32_t(4)); }); });
Value K2_96497 = ({ const Value t217455[] = {TX(10378)}; call(G.m_4355, undefined, t217455, uint32_t(1)); });
(void)({ const Value t217456 = P15_96494; ({ const Value t217457[] = {K2_96497, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.35), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.36)})})}; invoke(t217456, NM(266), SITE(142351), t217457, uint32_t(4)); }); });
(void)({ const Value t217458 = P15_96494; ({ const Value t217459[] = {({ const Value t217460[] = {TX(10379)}; call(G.s_4354, undefined, t217460, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(371), Value(0.04)}), listed({Value(0.6), TX(371), Value(0.34)}), listed({Value(1.0), TX(371), Value(0.1)})})}; invoke(t217458, NM(1923), SITE(142352), t217459, uint32_t(4)); }); });
(void)({ const Value t217461 = P15_96494; ({ const Value t217462[] = {({ const Value t217463[] = {TX(10380)}; call(G.s_4354, undefined, t217463, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.4)}; invoke(t217461, NM(579), SITE(142353), t217462, uint32_t(4)); }); });
(void)({ const Value t217464 = P15_96494; ({ const Value t217465[] = {({ const Value t217466[] = {TX(10381)}; call(G.s_4354, undefined, t217466, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.8)}; invoke(t217464, NM(204), SITE(142354), t217465, uint32_t(4)); }); });
(void)({ const Value t217467 = P15_96494; ({ const Value t217468[] = {TX(10382), Value(0.45), TX(2629), Value(0.75)}; invoke(t217467, NM(579), SITE(142355), t217468, uint32_t(4)); }); });
(void)({ const Value t217469 = P15_96494; ({ const Value t217470[] = {({ const Value t217471[] = {TX(10383)}; call(G.s_4354, undefined, t217471, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t217469, NM(579), SITE(142356), t217470, uint32_t(4)); }); });
(void)({ const Value t217472 = P15_96494; ({ const Value t217473[] = {({ const Value t217474[] = {TX(10384)}; call(G.s_4354, undefined, t217474, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(293), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.42)})})}; invoke(t217472, NM(1923), SITE(142357), t217473, uint32_t(4)); }); });
(void)({ const Value t217475 = P15_96494; ({ const Value t217476[] = {({ const Value t217477[] = {TX(10385)}; call(G.m_4355, undefined, t217477, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.02)})})}; invoke(t217475, NM(266), SITE(142358), t217476, uint32_t(4)); }); });
Value A3_96498 = ({ const Value t217478[] = {TX(10386)}; call(G.s_4354, undefined, t217478, uint32_t(1)); });
(void)({ const Value t217479 = P15_96494; ({ const Value t217480[] = {A3_96498, TX(246)}; invoke(t217479, NM(127), SITE(142359), t217480, uint32_t(2)); }); });
(void)({ const Value t217481 = P15_96494; ({ const Value t217482[] = {A3_96498, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t217481, NM(1923), SITE(142360), t217482, uint32_t(4)); }); });
(void)({ const Value t217483 = P15_96494; ({ const Value t217484[] = {A3_96498, Value(0.4), TX(2629), Value(0.7)}; invoke(t217483, NM(579), SITE(142361), t217484, uint32_t(4)); }); });
Value L5_96499 = ({ const Value t217485[] = {TX(10387)}; call(G.s_4354, undefined, t217485, uint32_t(1)); });
(void)({ const Value t217486 = P15_96494; ({ const Value t217487[] = {L5_96499, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t217486, NM(127), SITE(142362), t217487, uint32_t(2)); }); });
(void)({ const Value t217488 = P15_96494; ({ const Value t217489[] = {L5_96499, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t217488, NM(1923), SITE(142363), t217489, uint32_t(4)); }); });
(void)({ const Value t217490 = P15_96494; ({ const Value t217491[] = {({ const Value t217492[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4357, undefined, t217492, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t217490, NM(127), SITE(142364), t217491, uint32_t(2)); }); });
(void)({ const Value t217493 = P15_96494; ({ const Value t217494[] = {TX(216), ({ const Value t217495[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4357, undefined, t217495, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t217493, NM(287), SITE(142365), t217494, uint32_t(3)); }); });
(void)({ const Value t217496 = P15_96494; ({ const Value t217497[] = {({ const Value t217498[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4357, undefined, t217498, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t217496, NM(579), SITE(142366), t217497, uint32_t(4)); }); });
{ double q2_96505 = 0.0;
for (; (q2_96505 < 3.0); (q2_96505 = (q2_96505 + 1.0))) {
(void)({ const Value t217500 = P15_96494; ({ const Value t217501[] = {({ const Value t217502[] = {Value((80.6 + (q2_96505 * 0.5))), Value((75.4 - (q2_96505 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box6_4358, undefined, t217502, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t217500, NM(127), SITE(142367), t217501, uint32_t(2)); }); });
} }
(void)({ const Value t217503 = P15_96494; ({ const Value t217504[] = {TX(1999), ({ const Value t217505[] = {TX(10388)}; call(G.s_4354, undefined, t217505, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t217503, NM(287), SITE(142368), t217504, uint32_t(3)); }); });
(void)({ const Value t217506 = P15_96494; ({ const Value t217507[] = {TX(9215), ({ const Value t217508[] = {TX(10389)}; call(G.s_4354, undefined, t217508, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t217506, NM(287), SITE(142369), t217507, uint32_t(3)); }); });
(void)({ const Value t217509 = P15_96494; ({ const Value t217510[] = {L5_96499, Value(0.5), TX(2629), Value(0.9)}; invoke(t217509, NM(579), SITE(142370), t217510, uint32_t(4)); }); });
Value M7_96500 = ({ const Value t217511[] = {TX(10390)}; call(G.m_4355, undefined, t217511, uint32_t(1)); });
(void)({ const Value t217512 = P15_96494; ({ const Value t217513[] = {M7_96500, TX(246)}; invoke(t217512, NM(202), SITE(142371), t217513, uint32_t(2)); }); });
(void)({ const Value t217514 = P15_96494; ({ const Value t217515[] = {M7_96500, Value(0.5), TX(2629), Value(0.8)}; invoke(t217514, NM(204), SITE(142372), t217515, uint32_t(4)); }); });
Value N9_96501 = ({ const Value t217516[] = {TX(10391)}; call(G.m_4355, undefined, t217516, uint32_t(1)); });
(void)({ const Value t217517 = P15_96494; ({ const Value t217518[] = {N9_96501, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t217517, NM(202), SITE(142373), t217518, uint32_t(2)); }); });
{ double y_96506 = 26.2; double q2_96507 = 0.0;
for (; (y_96506 < 47.4); (void)(y_96506 = (y_96506 + 1.2)), (q2_96507 = (q2_96507 + 1.0))) {
{ double x_96508 = (Jmod(q2_96507, 2.0) * 1.1);
for (; (x_96508 < 60.0); (void)(x_96508 = (x_96508 + 2.2))) {
if ((x_96508 < 0.1)) {
(void)({ const Value t217521 = P15_96494; ({ const Value t217522[] = {glue({TX(10392), Value(y_96506), TX(2654), Value((y_96506 + 0.5)), TX(10393), Value(y_96506), TX(2654), Value((y_96506 - 0.5)), TX(266)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t217521, NM(202), SITE(142374), t217522, uint32_t(3)); }); });
} else {
if (({ double t217523 = x_96508; (t217523 < ((y_96506 < 32.0) ? (42.0 + ((y_96506 - 25.4) * 1.6)) : (52.6 + ((y_96506 - 32.0) * 0.52)))); })) {
(void)({ const Value t217524 = P15_96494; ({ const Value t217525[] = {glue({TX(264), Value((x_96508 - 0.9)), TX(1), Value(y_96506), TX(245), Value(x_96508), TX(1), Value((y_96506 + 0.5)), TX(245), Value((x_96508 + 0.9)), TX(1), Value(y_96506), TX(245), Value(x_96508), TX(1), Value((y_96506 - 0.5)), TX(266)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t217524, NM(127), SITE(142375), t217525, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t217526 = P15_96494; ({ const Value t217527[] = {({ const Value t217528[] = {TX(10394)}; call(G.s_4354, undefined, t217528, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t217526, NM(204), SITE(142376), t217527, uint32_t(4)); }); });
Value T6_96502 = ({ const Value t217529[] = {TX(10395)}; call(G.s_4354, undefined, t217529, uint32_t(1)); });
(void)({ const Value t217530 = P15_96494; ({ const Value t217531[] = {T6_96502, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t217530, NM(127), SITE(142377), t217531, uint32_t(2)); }); });
(void)({ const Value t217532 = P15_96494; ({ const Value t217533[] = {T6_96502, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t217532, NM(1923), SITE(142378), t217533, uint32_t(4)); }); });
(void)({ const Value t217534 = P15_96494; ({ const Value t217535[] = {({ const Value t217536[] = {TX(10396)}; call(G.s_4354, undefined, t217536, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t217534, NM(579), SITE(142379), t217535, uint32_t(4)); }); });
{ double y_96509 = 27.0; double q2_96510 = 0.0;
for (; (y_96509 < 46.6); (void)(y_96509 = (y_96509 + 1.2)), (q2_96510 = (q2_96510 + 1.0))) {
{ double x_96511 = (58.0 + (Jmod(q2_96510, 2.0) * 1.1));
for (; (x_96511 < 74.0); (void)(x_96511 = (x_96511 + 2.2))) {
if ((({ double t217539 = x_96511; (t217539 > (57.6 + ((y_96509 - 27.0) * 0.42))); }) && ({ double t217540 = x_96511; (t217540 < (66.6 + ((y_96509 - 26.0) * 0.44))); }))) {
(void)({ const Value t217541 = P15_96494; ({ const Value t217542[] = {glue({TX(264), Value((x_96511 - 0.9)), TX(1), Value(y_96509), TX(245), Value(x_96511), TX(1), Value((y_96509 + 0.5)), TX(245), Value((x_96511 + 0.9)), TX(1), Value(y_96509), TX(245), Value(x_96511), TX(1), Value((y_96509 - 0.5)), TX(266)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t217541, NM(127), SITE(142380), t217542, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t217543 = P15_96494; ({ const Value t217544[] = {({ const Value t217545[] = {TX(10397)}; call(G.s_4354, undefined, t217545, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t217543, NM(127), SITE(142381), t217544, uint32_t(2)); }); });
(void)({ const Value t217546[] = {P15_96494, ({ const Value t217547[] = {TX(10398)}; call(G.m_4355, undefined, t217547, uint32_t(1)); }), Value(46.0), Value(53.0), TX(293), Value(0.3)}; call(G.band5_4360, undefined, t217546, uint32_t(6)); });
(void)({ const Value t217548 = P15_96494; ({ const Value t217549[] = {({ const Value t217550[] = {TX(10399)}; call(G.s_4354, undefined, t217550, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.45)}; invoke(t217548, NM(204), SITE(142382), t217549, uint32_t(4)); }); });
(void)({ const Value t217551 = P15_96494; ({ const Value t217552[] = {({ const Value t217553[] = {TX(10400)}; call(G.s_4354, undefined, t217553, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.7), TX(371), Value(0.06)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t217551, NM(1923), SITE(142383), t217552, uint32_t(4)); }); });
Value Y_96503 = ({ const Value t217554[] = {TX(10401)}; call(G.m_4355, undefined, t217554, uint32_t(1)); });
(void)({ const Value t217555 = P15_96494; ({ const Value t217556[] = {Y_96503}; invoke(t217555, NM(202), SITE(142384), t217556, uint32_t(1)); }); });
(void)({ const Value t217557 = P15_96494; ({ const Value t217558[] = {Y_96503, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.2), TX(371), Value(0.3)}), listed({Value(0.36), TX(293), Value(0.22)}), listed({Value(1.0), TX(371), Value(0.3)})})}; invoke(t217557, NM(266), SITE(142385), t217558, uint32_t(4)); }); });
(void)({ const Value t217559 = P15_96494; ({ const Value t217560[] = {({ const Value t217561[] = {TX(10402)}; call(G.s_4354, undefined, t217561, uint32_t(1)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t217559, NM(204), SITE(142386), t217560, uint32_t(4)); }); });
Value W9_96504 = ({ const Value t217562[] = {TX(10403)}; call(G.s_4354, undefined, t217562, uint32_t(1)); });
(void)({ const Value t217563 = P15_96494; ({ const Value t217564[] = {W9_96504, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t217563, NM(127), SITE(142387), t217564, uint32_t(2)); }); });
(void)({ const Value t217565 = P15_96494; ({ const Value t217566[] = {W9_96504, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t217565, NM(1923), SITE(142388), t217566, uint32_t(4)); }); });
(void)({ const Value t217567 = P15_96494; ({ const Value t217568[] = {({ const Value t217569[] = {TX(10404)}; call(G.s_4354, undefined, t217569, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t217567, NM(579), SITE(142389), t217568, uint32_t(4)); }); });
return undefined;
}
// list2 129834
Value w16293(const Call& c) { (void)c;     Value s2_96548 = c[0]; 
return ({ const Value t217816 = ({ const Value t217814 = ({ const Value t217813 = s2_96548; invoke(t217813, NM(652), SITE(142473), nullptr, uint32_t(0)); }); ({ const Value t217815[] = {regex(TX(338), "")}; invoke(t217814, NM(20), SITE(142474), t217815, uint32_t(1)); }); }); ({ const Value t217817[] = {Value(function(w16294, "", 1, {}, 2))}; invoke(t217816, NM(16), SITE(142475), t217817, uint32_t(1)); }); });
}
// ov4 129866
Value w16305(const Call& c) { (void)c;     Value x_96588 = c[0]; Value y_96589 = c[1]; Value a2_96590 = c[2]; Value t217882 = c[3]; if (t217882.undef()) t217882 = a2_96590; Value b_96591 = t217882; 
return glue({TX(264), Value((num(x_96588) - num(a2_96590))), TX(1), y_96589, TX(9219), a2_96590, TX(1), b_96591, TX(2718), Value((2.0 * num(a2_96590))), TX(9220), a2_96590, TX(1), b_96591, TX(2718), Value(((-2.0) * num(a2_96590))), TX(6959)});
}
// bonnet 134310
Value w16511(const Call& c) { (void)c;     Value P15_97680 = c[0]; 
Value d_97681 = TX(12063);
(void)({ const Value t226144 = P15_97680; ({ const Value t226145[] = {d_97681, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t226144, NM(266), SITE(145465), t226145, uint32_t(4)); }); });
(void)({ const Value t226146 = P15_97680; ({ const Value t226147[] = {TX(12064), Value(0.8), TX(371), Value(0.5)}; invoke(t226146, NM(204), SITE(145466), t226147, uint32_t(4)); }); });
(void)({ const Value t226148 = P15_97680; ({ const Value t226149[] = {TX(12065), Value(0.8), TX(371), Value(0.5)}; invoke(t226148, NM(204), SITE(145467), t226149, uint32_t(4)); }); });
(void)({ const Value t226150 = P15_97680; ({ const Value t226151[] = {TX(12066), Value(0.8), TX(246), Value(0.9)}; invoke(t226150, NM(204), SITE(145468), t226151, uint32_t(4)); }); });
(void)({ const Value t226152 = P15_97680; ({ const Value t226153[] = {TX(12067), Value(0.8), TX(246), Value(0.9)}; invoke(t226152, NM(204), SITE(145469), t226153, uint32_t(4)); }); });
return undefined;
}
// function 135234
Value w16546(const Call& c) { (void)c;   Box* x_97894 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_97895 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t227817 = listOf(c[0]); Value a3_97897 = element(t227817, 0.0); Value b_97898 = element(t227817, 1.0); 
return glue({({ const Value t227818 = add(x_97894->v, a3_97897); ({ const Value t227819[] = {Value(1.0)}; invoke(t227818, NM(195), SITE(146110), t227819, uint32_t(1)); }); }), TX(1), ({ const Value t227820 = add(y_97895->v, b_97898); ({ const Value t227821[] = {Value(1.0)}; invoke(t227820, NM(195), SITE(146111), t227821, uint32_t(1)); }); })});
}
// front 135740
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98051 = c[0]; 
Value D10_98052 = ({ const Value t228500[] = {G.F36_4497}; call(G.sym_4430, undefined, t228500, uint32_t(1)); });
(void)({ const Value t228501 = P15_98051; ({ const Value t228502[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t228501, NM(754), SITE(146382), t228502, uint32_t(3)); }); });
(void)({ const Value t228503[] = {P15_98051, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4436, undefined, t228503, uint32_t(4)); });
(void)({ const Value t228504 = P15_98051; ({ const Value t228505[] = {D10_98052}; invoke(t228504, NM(202), SITE(146383), t228505, uint32_t(1)); }); });
(void)({ const Value t228506[] = {P15_98051, D10_98052, Value(97.3), Value(39.0), Value(135.1)}; call(G.round12_4434, undefined, t228506, uint32_t(5)); });
Value W9_98053 = TX(12513);
(void)({ const Value t228507[] = {P15_98051, W9_98053, TX(12514), Value(95.0), Value(129.0)}; call(G.pane7_4437, undefined, t228507, uint32_t(5)); });
(void)({ const Value t228508 = P15_98051; ({ const Value t228509[] = {W9_98053, Value(0.9), TX(378), Value(0.95)}; invoke(t228508, NM(204), SITE(146384), t228509, uint32_t(4)); }); });
(void)({ const Value t228510 = P15_98051; ({ const Value t228511[] = {W9_98053, Value(0.3), TX(2629), Value(0.4)}; invoke(t228510, NM(204), SITE(146385), t228511, uint32_t(4)); }); });
(void)({ const Value t228512 = P15_98051; ({ const Value t228513[] = {TX(12515), Value(0.8), TX(2672), Value(0.9)}; invoke(t228512, NM(204), SITE(146386), t228513, uint32_t(4)); }); });
Value N9_98054 = TX(12516);
(void)({ const Value t228514 = P15_98051; ({ const Value t228515[] = {N9_98054, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(293), Value(0.7)}), listed({Value(0.4), TX(293), Value(0.35)}), listed({Value(1.0), TX(371), Value(0.25)})})}; invoke(t228514, NM(266), SITE(146387), t228515, uint32_t(4)); }); });
(void)({ const Value t228516 = P15_98051; ({ const Value t228517[] = {TX(12517), Value(0.5), TX(2629), Value(0.85)}; invoke(t228516, NM(579), SITE(146388), t228517, uint32_t(4)); }); });
(void)({ const Value t228518 = P15_98051; ({ const Value t228519[] = {TX(12518), Value(0.7), TX(371), Value(0.3)}; invoke(t228518, NM(204), SITE(146389), t228519, uint32_t(4)); }); });
(void)({ const Value t228520 = P15_98051; ({ const Value t228521[] = {TX(12519), Value(1.4), TX(371), Value(0.2)}; invoke(t228520, NM(579), SITE(146390), t228521, uint32_t(4)); }); });

(void)({ const Value t228522 = P15_98051; ({ const Value t228523[] = {f16574(1.0), TX(378)}; invoke(t228522, NM(202), SITE(146391), t228523, uint32_t(2)); }); });
(void)({ const Value t228524 = P15_98051; ({ const Value t228525[] = {f16574(1.1), Value(0.4), TX(2629), Value(0.8)}; invoke(t228524, NM(204), SITE(146392), t228525, uint32_t(4)); }); });
(void)({ const Value t228526 = P15_98051; ({ const Value t228527[] = {f16574(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t228526, NM(202), SITE(146393), t228527, uint32_t(2)); }); });
(void)({ const Value t228528 = P15_98051; ({ const Value t228529[] = {f16574(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t228528, NM(266), SITE(146394), t228529, uint32_t(4)); }); });
(void)({ const Value t228530 = P15_98051; ({ const Value t228531[] = {TX(12520), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t228530, NM(1923), SITE(146395), t228531, uint32_t(4)); }); });

(void)({ const Value t228532 = P15_98051; ({ const Value t228533[] = {f16575(1.0), TX(378)}; invoke(t228532, NM(127), SITE(146396), t228533, uint32_t(2)); }); });
(void)({ const Value t228534 = P15_98051; ({ const Value t228535[] = {f16575(1.1), Value(0.35), TX(2629), Value(0.8)}; invoke(t228534, NM(579), SITE(146397), t228535, uint32_t(4)); }); });
(void)({ const Value t228536 = P15_98051; ({ const Value t228537[] = {f16575(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t228536, NM(127), SITE(146398), t228537, uint32_t(2)); }); });
for (Walk t228538(listed({Value(54.4), Value(68.6)})); t228538.next();) { Value x_98062 = t228538.now();
(void)({ const Value t228539 = P15_98051; ({ const Value t228540[] = {TX(216), ({ const Value t228541[] = {x_98062, Value(71.0), Value(6.4)}; call(G.ell_4432, undefined, t228541, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t228539, NM(287), SITE(146399), t228540, uint32_t(3)); }); });
}
{ double x_98063 = 12.2;
for (; (x_98063 < 77.0); (void)(x_98063 = (x_98063 + 1.7))) {
(void)({ const Value t228543 = P15_98051; ({ const Value t228544[] = {glue({TX(264), Value(x_98063), TX(12521), Value(x_98063), TX(12522)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t228543, NM(579), SITE(146400), t228544, uint32_t(4)); }); });
} }
{ double y_98064 = 66.4;
for (; (y_98064 < 77.0); (void)(y_98064 = (y_98064 + 2.6))) {
(void)({ const Value t228546 = P15_98051; ({ const Value t228547[] = {glue({TX(12523), Value(y_98064), TX(12524), Value(y_98064)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t228546, NM(579), SITE(146401), t228547, uint32_t(4)); }); });
} }
(void)({ const Value t228548 = P15_98051; ({ const Value t228549[] = {TX(12525), Value(0.6), TX(246), Value(1.0)}; invoke(t228548, NM(579), SITE(146402), t228549, uint32_t(4)); }); });
(void)({ const Value t228550 = P15_98051; ({ const Value t228551[] = {TX(12526), Value(0.25), TX(2672), Value(0.6)}; invoke(t228550, NM(579), SITE(146403), t228551, uint32_t(4)); }); });
Value s2_98057 = ({ const Value t228552[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box8_4433, undefined, t228552, uint32_t(5)); });
(void)({ const Value t228553 = P15_98051; ({ const Value t228554[] = {s2_98057, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t228553, NM(266), SITE(146404), t228554, uint32_t(4)); }); });
(void)({ const Value t228555 = P15_98051; ({ const Value t228556[] = {s2_98057, Value(0.3), TX(2629), Value(0.5)}; invoke(t228555, NM(204), SITE(146405), t228556, uint32_t(4)); }); });
for (Walk t228557(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t228557.next();) { Value x_98065 = t228557.now();
{
(void)({ const Value t228558 = P15_98051; ({ const Value t228559[] = {({ const Value t228560[] = {x_98065, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box8_4433, undefined, t228560, uint32_t(5)); }), TX(246)}; invoke(t228558, NM(202), SITE(146406), t228559, uint32_t(2)); }); });
(void)({ const Value t228561 = P15_98051; ({ const Value t228562[] = {({ const Value t228563[] = {x_98065, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box8_4433, undefined, t228563, uint32_t(5)); }), Value(0.25), TX(2672), Value(0.8)}; invoke(t228561, NM(204), SITE(146407), t228562, uint32_t(4)); }); });
}
}
Value V5_98058 = ({ const Value t228564[] = {TX(12527)}; call(G.sym_4430, undefined, t228564, uint32_t(1)); });
(void)({ const Value t228565 = P15_98051; ({ const Value t228566[] = {V5_98058, TX(403)}; invoke(t228565, NM(202), SITE(146408), t228566, uint32_t(2)); }); });
(void)({ const Value t228567 = P15_98051; ({ const Value t228568[] = {V5_98058, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.08)}), listed({Value(1.0), TX(246), Value(0.5)})})}; invoke(t228567, NM(266), SITE(146409), t228568, uint32_t(4)); }); });
(void)({ const Value t228569 = P15_98051; ({ const Value t228570[] = {TX(12528), TX(246), Value(0.92)}; invoke(t228569, NM(127), SITE(146410), t228570, uint32_t(3)); }); });
(void)({ const Value t228571 = P15_98051; ({ const Value t228572[] = {TX(12529), Value(0.3), TX(2656), Value(0.5)}; invoke(t228571, NM(579), SITE(146411), t228572, uint32_t(4)); }); });
(void)({ const Value t228573 = P15_98051; ({ const Value t228574[] = {({ const Value t228575[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4432, undefined, t228575, uint32_t(3)); }), TX(403)}; invoke(t228573, NM(127), SITE(146412), t228574, uint32_t(2)); }); });
(void)({ const Value t228576 = P15_98051; ({ const Value t228577[] = {({ const Value t228578[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4432, undefined, t228578, uint32_t(3)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t228576, NM(579), SITE(146413), t228577, uint32_t(4)); }); });
(void)({ const Value t228579 = P15_98051; ({ const Value t228580[] = {({ const Value t228581[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4432, undefined, t228581, uint32_t(3)); }), TX(378)}; invoke(t228579, NM(127), SITE(146414), t228580, uint32_t(2)); }); });
(void)({ const Value t228582 = P15_98051; ({ const Value t228583[] = {TX(1999), ({ const Value t228584[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4432, undefined, t228584, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t228582, NM(287), SITE(146415), t228583, uint32_t(3)); }); });
(void)({ const Value t228585 = P15_98051; ({ const Value t228586[] = {({ const Value t228587[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4432, undefined, t228587, uint32_t(3)); }), Value(0.4), TX(2656), Value(0.8)}; invoke(t228585, NM(579), SITE(146416), t228586, uint32_t(4)); }); });
(void)({ const Value t228588 = P15_98051; ({ const Value t228589[] = {({ const Value t228590[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box8_4433, undefined, t228590, uint32_t(5)); }), TX(246)}; invoke(t228588, NM(202), SITE(146417), t228589, uint32_t(2)); }); });
(void)({ const Value t228591 = P15_98051; ({ const Value t228592[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t228591, NM(670), SITE(146418), t228592, uint32_t(4)); }); });
Value M7_98059 = ({ const Value t228593[] = {TX(12530)}; call(G.sym_4430, undefined, t228593, uint32_t(1)); });
(void)({ const Value t228594 = P15_98051; ({ const Value t228595[] = {M7_98059, TX(378)}; invoke(t228594, NM(202), SITE(146419), t228595, uint32_t(2)); }); });
(void)({ const Value t228596 = P15_98051; ({ const Value t228597[] = {M7_98059, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2629), Value(0.8)}), listed({Value(0.2), TX(2656), Value(0.6)}), listed({Value(0.4), TX(2629), Value(0.4)}), listed({Value(0.54), TX(2656), Value(0.3)}), listed({Value(0.66), TX(267), Value(0.75)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t228596, NM(266), SITE(146420), t228597, uint32_t(4)); }); });
(void)({ const Value t228598 = P15_98051; ({ const Value t228599[] = {M7_98059, Value(0.4), TX(2629), Value(0.8)}; invoke(t228598, NM(204), SITE(146421), t228599, uint32_t(4)); }); });
(void)({ const Value t228600 = P15_98051; ({ const Value t228601[] = {TX(12531), Value(0.4), TX(2629), Value(0.4)}; invoke(t228600, NM(579), SITE(146422), t228601, uint32_t(4)); }); });
(void)({ const Value t228602 = P15_98051; ({ const Value t228603[] = {TX(12532), TX(378)}; invoke(t228602, NM(127), SITE(146423), t228603, uint32_t(2)); }); });
(void)({ const Value t228604 = P15_98051; ({ const Value t228605[] = {TX(12533), Value(0.4), TX(2629), Value(0.7)}; invoke(t228604, NM(579), SITE(146424), t228605, uint32_t(4)); }); });
(void)({ const Value t228606 = P15_98051; ({ const Value t228607[] = {TX(12534), Value(0.5), TX(2656), Value(0.7)}; invoke(t228606, NM(579), SITE(146425), t228607, uint32_t(4)); }); });
return undefined;
}
// fold 139155
Value w16696(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98930 = c[0]; Value d_98931 = c[1]; Value t234831 = c[2]; if (t234831.undef()) t234831 = Value(0.34); Value a2_98932 = t234831; Value t234832 = c[3]; if (t234832.undef()) t234832 = Value(1.1); Value w_98933 = t234832; 
return (truthy(get(get(P15_98930, NM(143), SITE(148707)), NM(409), SITE(148708))) ? ({ const Value t234833 = P15_98930; ({ const Value t234834[] = {d_98931, Value((num(w_98933) * 0.34)), (truthy(({ const Value t234835[] = {P15_98930}; call(G.pale_4554, undefined, t234835, uint32_t(1)); })) ? TX(246) : TX(267)), Value((num(a2_98932) * (truthy(({ const Value t234836[] = {P15_98930}; call(G.pale_4554, undefined, t234836, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t234833, NM(579), SITE(148704), t234834, uint32_t(4)); }); }) : (truthy(({ const Value t234841[] = {P15_98930}; call(G.pale_4554, undefined, t234841, uint32_t(1)); })) ? ({ const Value t234837 = P15_98930; ({ const Value t234838[] = {d_98931, Value((num(w_98933) * 0.9)), TX(246), Value((num(a2_98932) * 0.62))}; invoke(t234837, NM(579), SITE(148705), t234838, uint32_t(4)); }); }) : ({ const Value t234839 = P15_98930; ({ const Value t234840[] = {d_98931, w_98933, TX(267), Value((num(a2_98932) * 0.8))}; invoke(t234839, NM(579), SITE(148706), t234840, uint32_t(4)); }); })));
}
// draw 139271
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99045 = c[0]; Value L5_99046 = c[1]; Value X_99047 = c[2]; 
(void)({ const Value t235064 = P15_99045; ({ const Value t235065[] = {({ const Value t235066[] = {Value(((-num(({ const Value t235067[] = {Value(4.0)}; call(X_99047, undefined, t235067, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t235068[] = {Value(4.0)}; call(X_99047, undefined, t235068, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box9_4559, undefined, t235066, uint32_t(5)); }), TX(246), Value(0.92)}; invoke(t235064, NM(202), SITE(148767), t235065, uint32_t(3)); }); });
const Value t235070 = listOf(({ const Value t235069[] = {P15_99045, L5_99046, X_99047, made(SHAPE(2289), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap2_4553, undefined, t235069, uint32_t(4)); })); Value x_99048 = element(t235070, 0.0); Value y_99049 = element(t235070, 1.0);
(void)({ const Value t235071[] = {P15_99045, ({ const Value t235072[] = {Value((num(x_99048) * 1.46)), Value(0.0), Value((num(x_99048) * 1.5)), Value((num(y_99049) - 6.0)), Value(4.0)}; call(G.two8_4562, undefined, t235072, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_4555, undefined, t235071, uint32_t(4)); });
(void)({ const Value t235073[] = {P15_99045, Value((num(x_99048) * 1.42)), Value((num(x_99048) * 1.5)), Value(0.0), add(L5_99046, Value(20.0)), Value(12.0), Value(22.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235073, uint32_t(8)); });
(void)({ const Value t235074[] = {P15_99045, Value((num(x_99048) * 1.0)), Value((num(x_99048) * 0.98)), Value(8.0), add(L5_99046, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_4550, undefined, t235074, uint32_t(7)); });
(void)({ const Value t235075[] = {P15_99045, ({ const Value t235076[] = {Value((num(x_99048) * 1.18)), Value(8.0), Value((num(x_99048) * 1.14)), Value((num(y_99049) - 6.0)), Value(3.0)}; call(G.two8_4562, undefined, t235076, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim13_4552, undefined, t235075, uint32_t(4)); });
return undefined;
}
// draw 140573
Value w16911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99782 = c[0]; Value K2_99783 = c[1]; Value s2_99784 = c[2]; Value t236785 = c[3]; if (t236785.undef()) t236785 = Value(array()); Value more8_99785 = t236785; 
Value live3_99786 = ({ Value t236787; t236787 = ({ const Value t236788 = get(get(A3_99782, NM(4), SITE(149795)), NM(1502), SITE(149796)); if (t236788.none()) goto L236786; get(t236788, NM(975), SITE(149797)); }); L236786: t236787; });
(void)({ const Value t236789 = null; set(self, NM(590), t236789, SITE(149798)); t236789; });
if (((!truthy(({ Value t236791; t236791 = ({ const Value t236792 = live3_99786; if (t236792.none()) goto L236790; get(t236792, NM(198), SITE(149799)); }); L236790: t236791; })) && !truthy(get(get(self, NM(763), SITE(149800)), NM(198), SITE(149801)))) && !truthy(lengthOf(more8_99785, SITE(149802))))) {
return Value(0.0);
}
({ const Value t236793 = self; const Value t236795 = get(t236793, NM(146), SITE(149803)); const double t236796 = (num(t236795) + 1.0); set(t236793, NM(146), Value(t236796), SITE(149804)); t236796; });
const Value t236797 = A3_99782; needObject(t236797); Value T6_99787 = get(t236797, NM(1443), SITE(149805)); Value eye5_99788 = get(t236797, NM(633), SITE(149806)); Value w_99789 = get(t236797, NM(4), SITE(149807)); Value l_99790 = Value(array());
Value add11_99791 = Value(function(w16912, "add11", 8, {s2_99784, T6_99787, w_99789, eye5_99788, A3_99782, l_99790, self}, 2));
for (Walk t236798(more8_99785); t236798.next();) { Value m3_99807 = t236798.now();
{
Value q2_99808 = ({ const Value t236799[] = {get(m3_99807, NM(50), SITE(149808)), get(m3_99807, NM(114), SITE(149809)), Value((30.0 - num(get(m3_99807, NM(143), SITE(149810))))), get(m3_99807, NM(326), SITE(149811)), get(m3_99807, NM(614), SITE(149812)), get(m3_99807, NM(953), SITE(149813)), get(m3_99807, NM(297), SITE(149814))}; call(add11_99791, undefined, t236799, uint32_t(7)); });
if (truthy(q2_99808)) {
{
(void)({ const Value t236800 = get(m3_99807, NM(1116), SITE(149815)); set(q2_99808, NM(1116), t236800, SITE(149816)); t236800; });
(void)({ const Value t236801 = get(m3_99807, NM(563), SITE(149817)); set(q2_99808, NM(563), t236801, SITE(149818)); t236801; });
if (({ Value t236802 = get(m3_99807, NM(209), SITE(149819)); !equal(t236802, ({ 0.0; undefined; })); })) {
(void)({ const Value t236803 = get(m3_99807, NM(209), SITE(149820)); set(q2_99808, NM(8), t236803, SITE(149821)); t236803; });
}
(void)({ const Value t236804 = get(m3_99807, NM(1868), SITE(149822)); set(q2_99808, NM(1868), t236804, SITE(149823)); t236804; });
(void)({ const Value t236805 = get(m3_99807, NM(1869), SITE(149824)); set(q2_99808, NM(1869), t236805, SITE(149825)); t236805; });
}
}
}
}
for (Walk t236806(({ const Value t236810 = ({ Value t236808; t236808 = ({ const Value t236809 = live3_99786; if (t236809.none()) goto L236807; invoke(t236809, NM(1374), SITE(149826), nullptr, uint32_t(0)); }); L236807: t236808; }); truthy(t236810) ? t236810 : Value(array()); })); t236806.next();) { Value g_99809 = t236806.now();
{
for (Walk t236811(get(g_99809, NM(204), SITE(149827))); t236811.next();) { Value b_99811 = t236811.now();
{
Value p_99812 = f1828(g_99809, b_99811, K2_99783);
if (!truthy(p_99812)) {
continue;
}
Value k_99813 = get(b_99811, NM(198), SITE(149828)); Value B13_99814 = get(p_99812, NM(684), SITE(149829)); double half6_99815 = ((({ Value t236813 = ({ const Value t236812 = get(B13_99814, NM(326), SITE(149830)); truthy(t236812) ? t236812 : Value(0.0); }); Jmax(Jmax(num(t236813), (num(get(B13_99814, NM(471), SITE(149831))) * 0.85)), 0.6); }) * 1.3) * num(k_99813)); Value up6_99816 = add(({ double t236817 = ((({ Value t236815 = ({ const Value t236814 = get(B13_99814, NM(589), SITE(149832)); truthy(t236814) ? t236814 : Value(0.0); }); Jmax(num(t236815), (num(get(B13_99814, NM(471), SITE(149833))) * 1.25)); }) * 1.12) * num(k_99813)); add(Value(t236817), ({ const Value t236816 = get(get(p_99812, NM(143), SITE(149834)), NM(1164), SITE(149835)); !t236816.none() ? t236816 : Value(0.0); })); }), Value(0.15));
Value id_99817 = ({ Value t236818 = add(get(g_99809, NM(146), SITE(149836)), TX(129)); add(t236818, get(b_99811, NM(382), SITE(149837))); });
Value e2_99818 = ({ const Value t236819[] = {id_99817, get(b_99811, NM(114), SITE(149838)), get(b_99811, NM(139), SITE(149839)), Value((half6_99815 * 2.0)), up6_99816, Value(0.3), Value(function(w16913, "", 0, {K2_99783, p_99812, b_99811, id_99817, g_99809, self}, 2))}; call(add11_99791, undefined, t236819, uint32_t(7)); });
if (truthy(e2_99818)) {
(void)({ const Value t236821 = ({ const Value t236820[] = {get(p_99812, NM(164), SITE(149840)), k_99813}; call(G.fullAt_1416, undefined, t236820, uint32_t(2)); }); set(e2_99818, NM(563), t236821, SITE(149841)); t236821; });
}
}
}
if (truthy(get(g_99809, NM(1424), SITE(149842)))) {
{
Value m3_99819 = get(g_99809, NM(1424), SITE(149843)); Value id_99820 = add(get(g_99809, NM(146), SITE(149844)), TX(13743)); Value e2_99821 = ({ const Value t236822[] = {id_99820, get(m3_99819, NM(114), SITE(149845)), get(m3_99819, NM(139), SITE(149846)), Value(2.2), Value(2.3), Value(0.2), Value(function(w16914, "", 0, {K2_99783, m3_99819, id_99820, self}, 2))}; call(add11_99791, undefined, t236822, uint32_t(7)); });
if (truthy(e2_99821)) {
(void)({ const Value t236824 = ({ const Value t236823[] = {TX(1023)}; call(G.fullAt_1416, undefined, t236823, uint32_t(1)); }); set(e2_99821, NM(563), t236824, SITE(149847)); t236824; });
}
}
}
Value e_99810 = ({ const Value t236825 = w_99789; ({ const Value t236826[] = {Value(({ Value t236827 = get(g_99809, NM(78), SITE(149848)); (num(t236827) - G.SIGN2_1696); }))}; invoke(t236825, NM(147), SITE(149849), t236826, uint32_t(1)); }); });
(void)({ const Value t236828[] = {add(get(g_99809, NM(146), SITE(149850)), TX(13744)), Value(({ Value t236829 = get(g_99809, NM(78), SITE(149851)); (num(t236829) - G.SIGN2_1696); })), Value(((30.0 - num(({ const Value t236830 = get(e_99810, NM(371), SITE(149852)); !t236830.none() ? t236830 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w16915, "", 0, {K2_99783, g_99809}, 2)), Value(true)}; call(add11_99791, undefined, t236828, uint32_t(8)); });
}
}
for (Walk t236831(get(self, NM(763), SITE(149853))); t236831.next();) { const Value t236832 = listOf(t236831.now()); Value k_99822 = element(t236832, 0.0); Value q2_99823 = element(t236832, 1.0);
if (({ Value t236833 = get(q2_99823, NM(586), SITE(149854)); !equal(t236833, get(self, NM(146), SITE(149855))); })) {
(void)({ const Value t236834 = self; ({ const Value t236835[] = {k_99822}; invoke(t236834, NM(1084), SITE(149856), t236835, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_99790, SITE(149857)))) {
return Value(0.0);
}
Value due2_99792 = ({ const Value t236838 = ({ const Value t236836 = l_99790; ({ const Value t236837[] = {Value(function(w16916, "", 1, {}, 2))}; invoke(t236836, NM(53), SITE(149858), t236837, uint32_t(1)); }); }); ({ const Value t236839[] = {Value(function(w16917, "", 2, {}, 2))}; invoke(t236838, NM(68), SITE(149859), t236839, uint32_t(1)); }); });
double n3_99793 = 0.0;
for (Walk t236840(due2_99792); t236840.next();) { Value q2_99827 = t236840.now();
{
if (({ double t236842 = ({ const double t236841 = n3_99793; n3_99793 = (t236841 + 1.0); t236841; }); (t236842 >= G.BUDGET_4618); })) {
break;
}
(void)({ const Value t236843 = self; ({ const Value t236844[] = {K2_99783, q2_99827}; invoke(t236843, NM(297), SITE(149860), t236844, uint32_t(2)); }); });
}
}
const Value t236845 = self; needObject(t236845); Value gl_99794 = get(t236845, NM(339), SITE(149861)); Value d_99795 = get(t236845, NM(248), SITE(149862));
(void)({ const Value t236846 = l_99790; set(self, NM(590), t236846, SITE(149863)); t236846; });
(void)({ const Value t236847 = gl_99794; ({ const Value t236848[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t236847, NM(200), SITE(149864), t236848, uint32_t(2)); }); });
(void)({ const Value t236849 = gl_99794; ({ const Value t236850[] = {TX(13745), listed({Value(0.0), Value(1.0), Value((G.FAR10_4619 * 1.25)), Value(0.0)})}; invoke(t236849, NM(200), SITE(149865), t236850, uint32_t(2)); }); });
(void)({ const Value t236851 = l_99790; ({ const Value t236852[] = {Value(function(w16918, "", 2, {}, 2))}; invoke(t236851, NM(68), SITE(149866), t236852, uint32_t(1)); }); });
for (Walk t236853(l_99790); t236853.next();) { Value q2_99830 = t236853.now();
{
if (!truthy(get(q2_99830, NM(153), SITE(149867)))) {
continue;
}
double S37_99831 = ({ Value t236854 = get(get(q2_99830, NM(153), SITE(149868)), NM(4), SITE(149869)); (num(t236854) / num(get(q2_99830, NM(1379), SITE(149870)))); }); double x02_99832 = ((-S37_99831) / 2.0); double x12_99833 = (S37_99831 / 2.0); double y02_99834 = (-num(get(q2_99830, NM(3511), SITE(149871)))); double y12_99835 = (S37_99831 - num(get(q2_99830, NM(3511), SITE(149872)))); double x_99836 = ({ Value t236855 = get(q2_99830, NM(7), SITE(149873)); (num(t236855) - num(element(eye5_99788, 0.0))); }); double y_99837 = ({ Value t236856 = get(q2_99830, NM(8), SITE(149874)); (num(t236856) - num(element(eye5_99788, 1.0))); }); double z_99838 = ({ Value t236857 = get(q2_99830, NM(4), SITE(149875)); (num(t236857) - num(element(eye5_99788, 2.0))); }); double a2_99839 = ({ const double t236858 = Jhypot(x_99836, z_99838); truthy(t236858) ? t236858 : 1.0; }); double cx_99840 = ((-z_99838) / a2_99839); double cz_99841 = (x_99836 / a2_99839);
double j_99842 = 0.0;
for (Walk t236859(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t236859.next();) { const Value t236860 = listOf(t236859.now()); Value u_99843 = element(t236860, 0.0); Value v_99844 = element(t236860, 1.0);
{
double X_99845 = (truthy(u_99843) ? x12_99833 : x02_99832);
(void)({ const double t236862 = (x_99836 + (cx_99840 * X_99845)); put(d_99795, Value(({ const double t236861 = j_99842; j_99842 = (t236861 + 1.0); t236861; })), Value(t236862)); t236862; });
(void)({ double t236865 = ({ const double t236863 = j_99842; j_99842 = (t236863 + 1.0); t236863; }); ({ const double t236864 = (y_99837 + (truthy(v_99844) ? y02_99834 : y12_99835)); put(d_99795, Value(t236865), Value(t236864)); t236864; }); });
(void)({ const double t236867 = (z_99838 + (cz_99841 * X_99845)); put(d_99795, Value(({ const double t236866 = j_99842; j_99842 = (t236866 + 1.0); t236866; })), Value(t236867)); t236867; });
(void)({ const Value t236869 = u_99843; put(d_99795, Value(({ const double t236868 = j_99842; j_99842 = (t236868 + 1.0); t236868; })), t236869); t236869; });
(void)({ const Value t236871 = v_99844; put(d_99795, Value(({ const double t236870 = j_99842; j_99842 = (t236870 + 1.0); t236870; })), t236871); t236871; });
}
}
(void)({ const Value t236872 = gl_99794; ({ const Value t236873[] = {get(q2_99830, NM(153), SITE(149876))}; invoke(t236872, NM(1090), SITE(149877), t236873, uint32_t(1)); }); });
(void)({ const Value t236874 = gl_99794; ({ const Value t236875[] = {TX(2524), d_99795, Value(30.0)}; invoke(t236874, NM(975), SITE(149878), t236875, uint32_t(3)); }); });
}
}
(void)({ const Value t236876 = gl_99794; ({ const Value t236877[] = {TX(13745), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t236876, NM(200), SITE(149879), t236877, uint32_t(2)); }); });
return lengthOf(l_99790, SITE(149880));
}
// function 141017
Value w16963(const Call& c) { (void)c;   const Value m3_100129 = c.fn->held_()[0];  Value k_100133 = c[0]; 
return ({ Value t237501 = ({ Value t237500 = ({ Value t237499 = element(m3_100129, k_100133); add(t237499, element(m3_100129, add(Value(4.0), k_100133))); }); add(t237500, element(m3_100129, add(Value(8.0), k_100133))); }); add(t237501, element(m3_100129, add(Value(12.0), k_100133))); });
}
// draw 141246
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100276 = c[0]; Value K2_100277 = c[1]; Value st6_100278 = c[2]; Value s2_100279 = c[3]; 
(void)({ const double t237851 = 0.0; set(self, NM(3524), Value(t237851), SITE(150599)); t237851; });
(void)({ const Value t237852 = self; ({ const Value t237853[] = {A3_100276, K2_100277, s2_100279}; invoke(t237852, NM(1945), SITE(150600), t237853, uint32_t(3)); }); });
const Value t237855 = ({ const Value t237854 = get(self, NM(339), SITE(150601)); !truthy(t237854) ? t237854 : made(SHAPE(2334), {get(self, NM(339), SITE(150602)), get(A3_100276, NM(4), SITE(150603))}); }); needObject(t237855); Value gl_100280 = get(t237855, NM(339), SITE(150604)); Value w_100281 = get(t237855, NM(4), SITE(150605)); Value here3_100282 = get(K2_100277, NM(151), SITE(150606)); Value q2_100283 = made(SHAPE(2335), {get(st6_100278, NM(153), SITE(150607)), ({ const Value t237856 = get(here3_100282, NM(134), SITE(150608)); truthy(t237856) ? t237856 : Value(0.0); }), get(here3_100282, NM(135), SITE(150609)), Value(1.0), ({ const Value t237857[] = {w_100281, s2_100279}; call(G.wearAt_364, undefined, t237857, uint32_t(2)); })}); Value l_100284 = (truthy(get(A3_100276, NM(351), SITE(150613))) ? ({ Value t237858 = add(s2_100279, Value(1.0)); Value t237859 = add(s2_100279, Value(G.FAR11_4635)); Value t237860 = get(st6_100278, NM(154), SITE(150610)); f5112(w_100281, t237858, t237859, t237860, get(st6_100278, NM(153), SITE(150611))); }) : ({ Value t237861 = add(s2_100279, Value(1.0)); Value t237862 = add(s2_100279, Value(G.FAR11_4635)); f34(w_100281, t237861, t237862, get(st6_100278, NM(154), SITE(150612)), q2_100283); }));
if (!truthy(lengthOf(l_100284, SITE(150614)))) {
{
if (truthy(({ const Value t237867 = get(self, NM(153), SITE(150615)); !truthy(t237867) ? t237867 : Value((({ const Value t237863 = self; const Value t237865 = get(t237863, NM(1992), SITE(150616)); const double t237866 = (num(t237865) + 1.0); set(t237863, NM(1992), Value(t237866), SITE(150617)); t237866; }) > 1200.0)); }))) {
(void)({ const Value t237868 = self; invoke(t237868, NM(1084), SITE(150618), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t237869 = 0.0; set(self, NM(1992), Value(t237869), SITE(150619)); t237869; });
Value key7_100285 = ({ Value t237872 = ({ Value t237871 = ({ Value t237870 = get(get(w_100281, NM(79), SITE(150620)), NM(50), SITE(150621)); add(t237870, get(q2_100283, NM(156), SITE(150622))); }); add(t237871, (less(get(q2_100283, NM(135), SITE(150624)), Value(21.0), 1) ? TX(878) : (less(get(q2_100283, NM(135), SITE(150623)), Value(8.0), 0) ? TX(252) : TX(2)))); }); add(t237872, (less(get(q2_100283, NM(134), SITE(150625)), Value(0.25), 1) ? TX(340) : TX(2))); });
if (!truthy(get(self, NM(153), SITE(150626)))) {
{
(void)({ const Value t237877 = ({ const Value t237873 = gl_100280; ({ const Value t237874[] = {Value(({ double t237875 = G.W7_4629; (t237875 * G.COLS4_4633); })), Value(({ double t237876 = G.H5_4630; (t237876 * G.KINDS_384); }))}; invoke(t237873, NM(1397), SITE(150627), t237874, uint32_t(2)); }); }); set(self, NM(153), t237877, SITE(150628)); t237877; });
(void)({ const double t237878 = 0.0; set(self, NM(146), Value(t237878), SITE(150629)); t237878; });
(void)({ const Value t237879 = key7_100285; set(self, NM(214), t237879, SITE(150630)); t237879; });
}
}
if ((!equal(key7_100285, get(self, NM(214), SITE(150631))) && ({ Value t237880 = get(self, NM(146), SITE(150632)); less(t237880, Value((G.KINDS_384 * 2.0)), 3); }))) {
{
(void)({ const Value t237881 = key7_100285; set(self, NM(214), t237881, SITE(150633)); t237881; });
(void)({ const double t237882 = 0.0; set(self, NM(146), Value(t237882), SITE(150634)); t237882; });
(void)({ const double t237883 = 1.0; set(self, NM(1737), Value(t237883), SITE(150635)); t237883; });
}
}
if (({ Value t237884 = get(self, NM(146), SITE(150636)); less(t237884, Value(G.KINDS_384), 0); })) {
{
(void)({ const Value t237885 = self; ({ const Value t237886[] = {get(w_100281, NM(79), SITE(150637)), Value(({ const Value t237887 = self; const double t237889 = num(get(t237887, NM(146), SITE(150638))); const double t237890 = (t237889 + 1.0); set(t237887, NM(146), Value(t237890), SITE(150639)); t237889; })), q2_100283}; invoke(t237885, NM(1436), SITE(150640), t237886, uint32_t(3)); }); });
if (({ Value t237891 = get(self, NM(146), SITE(150641)); equal(t237891, Value(G.KINDS_384)); })) {
{
(void)({ const double t237892 = (G.KINDS_384 * 2.0); set(self, NM(146), Value(t237892), SITE(150642)); t237892; });
(void)({ const double t237893 = 0.0; set(self, NM(1737), Value(t237893), SITE(150643)); t237893; });
}
}
}
}
if ((({ Value t237894 = get(self, NM(146), SITE(150644)); less(t237894, Value(G.KINDS_384), 0); }) && !truthy(get(self, NM(1737), SITE(150645))))) {
return Value(0.0);
}
const Value t237895 = A3_100276; needObject(t237895); Value T6_100286 = get(t237895, NM(1443), SITE(150646)); Value eye5_100287 = get(t237895, NM(633), SITE(150647)); Value d_100288 = get(self, NM(248), SITE(150648));
for (Walk t237896(l_100284); t237896.next();) { Value p_100292 = t237896.now();
{
Value e_100293 = ({ const Value t237897 = T6_100286; ({ const Value t237898[] = {get(p_100292, NM(114), SITE(150649)), Value(object())}; invoke(t237897, NM(54), SITE(150650), t237898, uint32_t(2)); }); });
(void)({ const double t237902 = ({ Value t237901 = ({ Value t237900 = get(e_100293, NM(7), SITE(150651)); add(t237900, Value(({ double t237899 = std::cos(num(get(e_100293, NM(126), SITE(150652)))); (t237899 * num(get(p_100292, NM(143), SITE(150653)))); }))); }); (num(t237901) - num(element(eye5_100287, 0.0))); }); set(p_100292, NM(7), Value(t237902), SITE(150654)); t237902; });
(void)({ const double t237906 = ({ Value t237905 = ({ const Value t237903 = w_100281; ({ const Value t237904[] = {get(p_100292, NM(114), SITE(150655))}; invoke(t237903, NM(42), SITE(150656), t237904, uint32_t(1)); }); }); (num(t237905) - num(element(eye5_100287, 1.0))); }); set(p_100292, NM(8), Value(t237906), SITE(150657)); t237906; });
(void)({ const double t237910 = ({ Value t237909 = ({ Value t237908 = get(e_100293, NM(139), SITE(150658)); add(t237908, Value(({ double t237907 = std::sin(num(get(e_100293, NM(126), SITE(150659)))); (t237907 * num(get(p_100292, NM(143), SITE(150660)))); }))); }); (num(t237909) - num(element(eye5_100287, 2.0))); }); set(p_100292, NM(4), Value(t237910), SITE(150661)); t237910; });
(void)({ const double t237912 = ({ Value t237911 = get(p_100292, NM(7), SITE(150662)); Jhypot(num(t237911), num(get(p_100292, NM(4), SITE(150663)))); }); set(p_100292, NM(363), Value(t237912), SITE(150664)); t237912; });
(void)({ const double t237914 = ({ double t237913 = std::sin(num(get(e_100293, NM(126), SITE(150665)))); (t237913 * num(get(p_100292, NM(145), SITE(150666)))); }); set(p_100292, NM(1133), Value(t237914), SITE(150667)); t237914; });
(void)({ const double t237916 = ({ double t237915 = (-std::cos(num(get(e_100293, NM(126), SITE(150668))))); (t237915 * num(get(p_100292, NM(145), SITE(150669)))); }); set(p_100292, NM(2009), Value(t237916), SITE(150670)); t237916; });
}
}
(void)({ const Value t237917 = l_100284; ({ const Value t237918[] = {Value(function(w16982, "", 2, {}, 2))}; invoke(t237917, NM(68), SITE(150671), t237918, uint32_t(1)); }); });
double j_100289 = 0.0;
if (({ Value t237919 = lengthOf(l_100284, SITE(150672)); less(t237919, Value(G.MOST14_4634), 1); })) {
(void)({ const Value t237920 = l_100284; ({ const Value t237921[] = {Value(0.0), Value(({ Value t237922 = lengthOf(l_100284, SITE(150673)); (num(t237922) - G.MOST14_4634); }))}; invoke(t237920, NM(344), SITE(150674), t237921, uint32_t(2)); }); });
}
for (Walk t237923(l_100284); t237923.next();) { Value p_100296 = t237923.now();
{
if ((({ Value t237924 = get(p_100296, NM(363), SITE(150675)); less(t237924, Value(G.FAR11_4635), 1); }) || less(get(p_100296, NM(363), SITE(150676)), Value(1.4), 0))) {
continue;
}
Value a2_100297 = ({ const Value t237925 = get(p_100296, NM(363), SITE(150677)); truthy(t237925) ? t237925 : Value(1.0); }); double ex_100298 = ((-num(get(p_100296, NM(7), SITE(150678)))) / num(a2_100297)); double ez_100299 = ((-num(get(p_100296, NM(4), SITE(150679)))) / num(a2_100297)); double to2_100300 = ({ double t237926 = (num(get(p_100296, NM(1133), SITE(150680))) * ex_100298); (t237926 + (num(get(p_100296, NM(2009), SITE(150681))) * ez_100299)); }); double step5_100301 = (({ Value t237928 = get(p_100296, NM(142), SITE(150683)); equal(t237928, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t237927 = get(p_100296, NM(142), SITE(150682)); (num(t237927) / G.TAU59_4636); }), 1.0) + 1.0), 1.0)); double cx_100302 = (-ez_100299); double cz_100303 = ex_100298;
Value f3_100304 = undefined; double flip4_100305 = 1.0;
if (({ Value t237929 = get(p_100296, NM(142), SITE(150684)); equal(t237929, ({ 0.0; undefined; })); })) {
{
(void)(f3_100304 = Value(20.0));
(void)(flip4_100305 = ((({ double t237930 = (num(get(p_100296, NM(1133), SITE(150685))) * cx_100302); (t237930 + (num(get(p_100296, NM(2009), SITE(150686))) * cz_100303)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_100300) > 0.8) && !equal(get(p_100296, NM(144), SITE(150687)), TX(67)))) {
(void)(f3_100304 = Value(21.0));
}
}
} else {
if ((to2_100300 > 0.74)) {
(void)(f3_100304 = Value(std::floor((step5_100301 * 6.0))));
} else {
if ((to2_100300 < (-0.74))) {
(void)(f3_100304 = Value((6.0 + std::floor((step5_100301 * 6.0)))));
} else {
{
(void)(f3_100304 = Value((12.0 + std::floor((step5_100301 * 8.0)))));
(void)(flip4_100305 = ((({ double t237931 = (num(get(p_100296, NM(1133), SITE(150688))) * cx_100302); (t237931 + (num(get(p_100296, NM(2009), SITE(150689))) * cz_100303)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t237932 = f3_100304; set(p_100296, NM(202), t237932, SITE(150690)); t237932; });
(void)({ const double t237933 = flip4_100305; set(p_100296, NM(1154), Value(t237933), SITE(150691)); t237933; });
double u0_100306 = ({ Value t237934 = add(f3_100304, Value(0.02)); (num(t237934) / G.COLS4_4633); }); double u1_100307 = ({ Value t237935 = add(f3_100304, Value(0.98)); (num(t237935) / G.COLS4_4633); }); double v0_100308 = ({ Value t237936 = get(p_100296, NM(146), SITE(150692)); (num(t237936) / G.KINDS_384); }); double v1_100309 = ({ Value t237937 = add(get(p_100296, NM(146), SITE(150693)), Value(1.0)); (num(t237937) / G.KINDS_384); }); double x02_100310 = ((-G.WIDE13_4632) / 2.0); double x12_100311 = (G.WIDE13_4632 / 2.0); double y02_100312 = ({ double t237938 = ((-5.0) / G.H5_4630); (t237938 * G.HIGH2_4631); }); double y12_100313 = ({ double t237940 = G.HIGH2_4631; (t237940 - ({ double t237939 = (5.0 / G.H5_4630); (t237939 * G.HIGH2_4631); })); });
for (Walk t237941(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t237941.next();) { const Value t237942 = listOf(t237941.now()); Value u_100314 = element(t237942, 0.0); Value v_100315 = element(t237942, 1.0);
{
double X_100316 = (truthy(u_100314) ? x12_100311 : x02_100310);
(void)({ double t237945 = ({ const double t237943 = j_100289; j_100289 = (t237943 + 1.0); t237943; }); ({ const Value t237944 = add(get(p_100296, NM(7), SITE(150694)), Value((cx_100302 * X_100316))); put(d_100288, Value(t237945), t237944); t237944; }); });
(void)({ double t237949 = ({ const double t237947 = j_100289; j_100289 = (t237947 + 1.0); t237947; }); ({ const Value t237948 = ({ Value t237946 = get(p_100296, NM(8), SITE(150695)); add(t237946, Value((truthy(v_100315) ? y02_100312 : y12_100313))); }); put(d_100288, Value(t237949), t237948); t237948; }); });
(void)({ double t237952 = ({ const double t237950 = j_100289; j_100289 = (t237950 + 1.0); t237950; }); ({ const Value t237951 = add(get(p_100296, NM(4), SITE(150696)), Value((cz_100303 * X_100316))); put(d_100288, Value(t237952), t237951); t237951; }); });
(void)({ double t237956 = ({ const double t237954 = j_100289; j_100289 = (t237954 + 1.0); t237954; }); ({ const double t237955 = (({ double t237953 = (truthy(u_100314) ? 1.0 : 0.0); (t237953 == ((flip4_100305 > 0.0) ? 1.0 : 0.0)); }) ? u1_100307 : u0_100306); put(d_100288, Value(t237956), Value(t237955)); t237955; }); });
(void)({ double t237959 = ({ const double t237957 = j_100289; j_100289 = (t237957 + 1.0); t237957; }); ({ const double t237958 = (truthy(v_100315) ? v1_100309 : v0_100308); put(d_100288, Value(t237959), Value(t237958)); t237958; }); });
}
}
}
}
if (!truthy(j_100289)) {
return Value(0.0);
}
(void)({ const Value t237960 = self; ({ const Value t237961[] = {A3_100276, l_100284}; invoke(t237960, NM(3526), SITE(150697), t237961, uint32_t(2)); }); });
(void)({ const Value t237962 = gl_100280; ({ const Value t237963[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t237962, NM(200), SITE(150698), t237963, uint32_t(2)); }); });
Value D10_100290 = ({ const Value t237967 = ({ Value t237965; t237965 = ({ const Value t237966 = get(gl_100280, NM(3517), SITE(150699)); if (t237966.none()) goto L237964; get(t237966, NM(3518), SITE(150700)); }); L237964: t237965; }); truthy(t237967) ? t237967 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_100291 = ({ Value t237970 = ({ const Value t237968[] = {w_100281, s2_100279}; call(G.glowOf2_390, undefined, t237968, uint32_t(2)); }); (num(t237970) * num(({ const Value t237969 = get(get(K2_100277, NM(192), SITE(150701)), NM(224), SITE(150702)); truthy(t237969) ? t237969 : Value(0.0); }))); });
(void)({ const Value t237971 = gl_100280; ({ const Value t237972[] = {TX(3238), (truthy(get(A3_100276, NM(351), SITE(150705))) ? ({ const Value t237973 = get(A3_100276, NM(351), SITE(150703)); ({ const Value t237974[] = {s2_100279}; invoke(t237973, NM(358), SITE(150704), t237974, uint32_t(1)); }); }) : listed({add(element(D10_100290, 0.0), Value((0.4 * g_100291))), add(element(D10_100290, 1.0), Value((0.335 * g_100291))), add(element(D10_100290, 2.0), Value((0.25 * g_100291)))}))}; invoke(t237971, NM(200), SITE(150706), t237972, uint32_t(2)); }); });
(void)({ const Value t237975 = gl_100280; ({ const Value t237976[] = {TX(13745), listed({Value(0.0), Value(1.0), Value(G.FAR11_4635), Value(0.0)})}; invoke(t237975, NM(200), SITE(150707), t237976, uint32_t(2)); }); });
(void)({ const Value t237977 = gl_100280; ({ const Value t237978[] = {get(self, NM(153), SITE(150708))}; invoke(t237977, NM(1090), SITE(150709), t237978, uint32_t(1)); }); });
(void)({ const Value t237979 = gl_100280; ({ const Value t237980[] = {TX(2524), d_100288, Value(j_100289)}; invoke(t237979, NM(975), SITE(150710), t237980, uint32_t(3)); }); });
return lengthOf(l_100284, SITE(150711));
}
// put 141909
Value w17012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100519 = c[0]; Value s2_100520 = c[1]; Value o_100521 = c[2]; Value d_100522 = c[3]; 
Value i_100523 = get(self, NM(146), SITE(151255)); double j_100524 = (num(i_100523) * G.RP_4664); Value P15_100525 = get(self, NM(832), SITE(151256));
(void)({ const double t238538 = ({ Value t238537 = add(i_100523, Value(1.0)); Jmod(num(t238537), G.NR_4663); }); set(self, NM(146), Value(t238538), SITE(151257)); t238538; });
{ double e_100526 = 0.0;
for (; (e_100526 < 2.0); (e_100526 = (e_100526 + 1.0))) {
if (equal(({ Value t238540 = get(self, NM(132), SITE(151258)); element(t238540, e_100526); }), i_100523)) {
(void)({ Value t238542 = get(self, NM(132), SITE(151259)); ({ const double t238541 = (-1.0); put(t238542, Value(e_100526), Value(t238541)); t238541; }); });
}
} }
(void)({ const Value t238544 = ({ const Value t238543 = s2_100520; put(P15_100525, Value((j_100524 + 3.0)), t238543); t238543; }); put(P15_100525, Value(j_100524), t238544); t238544; });
(void)({ const Value t238546 = ({ const Value t238545 = o_100521; put(P15_100525, Value((j_100524 + 4.0)), t238545); t238545; }); put(P15_100525, Value((j_100524 + 1.0)), t238546); t238546; });
(void)({ const Value t238548 = ({ const Value t238547 = d_100522; put(P15_100525, Value((j_100524 + 5.0)), t238547); t238547; }); put(P15_100525, Value((j_100524 + 2.0)), t238548); t238548; });
(void)({ const Value t238549 = a2_100519; put(P15_100525, Value((j_100524 + 6.0)), t238549); t238549; });
(void)({ const Value t238550 = get(self, NM(154), SITE(151260)); put(P15_100525, Value((j_100524 + 7.0)), t238550); t238550; });
(void)({ Value t238556 = get(self, NM(570), SITE(151263)); ({ const double t238555 = ({ const Value t238551 = self; const Value t238553 = get(t238551, NM(1454), SITE(151261)); const double t238554 = (num(t238553) + 1.0); set(t238551, NM(1454), Value(t238554), SITE(151262)); t238554; }); put(t238556, i_100523, Value(t238555)); t238555; }); });
({ const Value t238557 = self; const Value t238559 = get(t238557, NM(1940), SITE(151264)); const double t238560 = (num(t238559) + 1.0); set(t238557, NM(1940), Value(t238560), SITE(151265)); t238560; });
return i_100523;
}
// at18 142809
double f17080(Value v_100953, Value R5_100945) { 
return (num(get(R5_100945, NM(78), SITE(152283))) - num(v_100953));
}
// function 143734
Value w17164(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_101313 = c.fn->held_()[0]; const Value seen2_101317 = c.fn->held_()[1];  Value q2_101334 = c[0]; 
return ({ const bool t241036 = ({ double t241033 = ({ Value t241032 = ({ Value t241031 = get(q2_101334, NM(78), SITE(153458)); add(t241031, Value((G.PIECE_4115 * 1.5))); }); (num(t241032) - num(get(K2_101313, NM(78), SITE(153459)))); }); (t241033 > (num(seen2_101317) * 0.82)); }); !t241036 ? Value(t241036) : ({ const Value t241034 = get(q2_101334, NM(418), SITE(153460)); ({ const Value t241035[] = {Value(function(w17165, "", 1, {}, 2))}; invoke(t241034, NM(56), SITE(153461), t241035, uint32_t(1)); }); }); });
}
// function 143845
Value w17173(const Call& c) { (void)c;   const double near14_101406 = num(c.fn->held_()[0]); const Value L5_101371 = c.fn->held_()[1];  Value v2_101408 = c[0]; Value i_101409 = c[1]; 
return Value(Jmin(255.0, num(add(v2_101408, Value(({ double t241276 = (near14_101406 * num(get(L5_101371, NM(224), SITE(153717)))); (t241276 * num(element(listed({Value(235.0), Value(225.0), Value(200.0)}), i_101409))); }))))));
}
// door 144474
Value w17262(const Call& c) { (void)c;     Value D10_101996 = c[0]; 
(void)({ const Value t242410 = D10_101996; ({ const Value t242411[] = {TX(13806), Value(0.4), TX(246), Value(0.7)}; invoke(t242410, NM(204), SITE(154469), t242411, uint32_t(4)); }); });
Value I2_101997 = TX(13807);
(void)({ const Value t242412 = D10_101996; ({ const Value t242413[] = {I2_101997, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t242412, NM(202), SITE(154470), t242413, uint32_t(2)); }); });
(void)({ const Value t242414 = D10_101996; ({ const Value t242415[] = {I2_101997, listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.5), TX(267), Value(0.06)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t242414, NM(266), SITE(154471), t242415, uint32_t(2)); }); });
{ double b_101998 = 8.0;
for (; (b_101998 < 60.0); (void)(b_101998 = (b_101998 + 2.6))) {
(void)({ const Value t242417 = D10_101996; ({ const Value t242418[] = {listed({listed({Value(b_101998), Value(8.0)}), listed({Value((b_101998 + 9.0)), Value(27.0)})}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.16)}; invoke(t242417, NM(204), SITE(154472), t242418, uint32_t(4)); }); });
} }
(void)({ const Value t242419 = D10_101996; ({ const Value t242420[] = {I2_101997, Value(0.4), TX(246), Value(0.8)}; invoke(t242419, NM(48), SITE(154473), t242420, uint32_t(4)); }); });
(void)({ const Value t242421 = D10_101996; ({ const Value t242422[] = {({ const Value t242423 = D10_101996; ({ const Value t242424[] = {Value(12.0), Value(10.0), Value(23.0), Value(14.6), Value(2.2)}; invoke(t242423, NM(113), SITE(154474), t242424, uint32_t(5)); }); }), TX(246)}; invoke(t242421, NM(202), SITE(154475), t242422, uint32_t(2)); }); });
(void)({ const Value t242425 = D10_101996; ({ const Value t242426[] = {({ const Value t242427 = D10_101996; ({ const Value t242428[] = {Value(13.6), Value(11.2), Value(21.0), Value(13.2), Value(0.9)}; invoke(t242427, NM(113), SITE(154476), t242428, uint32_t(5)); }); }), TX(2672), Value(1.0), Value(1.2)}; invoke(t242425, NM(202), SITE(154477), t242426, uint32_t(4)); }); });
(void)({ const Value t242429 = D10_101996; ({ const Value t242430[] = {TX(13808), Value(2.4), listed({Value(178.0), Value(32.0), Value(28.0)}), Value(1.0), Value(4.0)}; invoke(t242429, NM(204), SITE(154478), t242430, uint32_t(5)); }); });
(void)({ const Value t242431 = D10_101996; ({ const Value t242432[] = {TX(13809), Value(0.4), listed({Value(226.0), Value(96.0), Value(84.0)}), Value(0.7), Value(4.0)}; invoke(t242431, NM(204), SITE(154479), t242432, uint32_t(5)); }); });
for (Walk t242433(listed({Value(27.0), Value(45.0)})); t242433.next();) { Value b_101999 = t242433.now();
(void)({ const Value t242434 = D10_101996; ({ const Value t242435[] = {({ const Value t242436 = D10_101996; ({ const Value t242437[] = {b_101999, Value(12.8), Value(0.9)}; invoke(t242436, NM(15), SITE(154480), t242437, uint32_t(3)); }); }), TX(2672), Value(1.0), Value(3.0)}; invoke(t242434, NM(202), SITE(154481), t242435, uint32_t(4)); }); });
}
(void)({ const Value t242438 = D10_101996; ({ const Value t242439[] = {TX(13810), Value(0.4), TX(246), Value(0.7)}; invoke(t242438, NM(48), SITE(154482), t242439, uint32_t(4)); }); });
return undefined;
}
// wipe 147779
Value w17502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t245776 = 0.0; set(self, NM(1), Value(t245776), SITE(156591)); t245776; });
(void)({ const Value t245777 = get(self, NM(1379), SITE(156592)); ({ const Value t245778[] = {Value(0.0)}; invoke(t245777, NM(182), SITE(156593), t245778, uint32_t(1)); }); });
(void)({ const Value t245779 = get(self, NM(1939), SITE(156594)); invoke(t245779, NM(199), SITE(156595), nullptr, uint32_t(0)); });
return undefined;
}
// speaks 150504
Value w17694(const Call& c) { (void)c;      
Value c2_104374 = ({ const Value t250109 = global(NM(5), SITE(160473)); ({ const Value t250110[] = {TX(14127)}; invoke(t250109, NM(2542), SITE(160474), t250110, uint32_t(1)); }); });
return Value((!truthy(get(c2_104374, NM(1120), SITE(160475))) && !!truthy(get(c2_104374, NM(84), SITE(160476)))));
}
// get 151354
Value w17771(const Call& c) { Globals& G = *now_; (void)c;     Value k_104740 = c[0]; Value d_104741 = c[1]; 
return ({ const Value t251400[] = {add(({ const Value t251401[] = {get(G.D8_4978, NM(586), SITE(161770))}; call(G.pre_4974, undefined, t251401, uint32_t(1)); }), k_104740), d_104741}; call(G.read4_4971, undefined, t251400, uint32_t(2)); });
}
// net 152125
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_104979 = call(G.net3_5009, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t252148 = n3_104979; !truthy(t252148) ? t252148 : get(n3_104979, NM(132), SITE(162529)); })) ? n3_104979 : null);
}
// pick 153068
Value w17955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_105240 = c[0]; Value want_105241 = c[1]; Value many4_105242 = c[2]; Value t253361 = c[3]; if (t253361.undef()) t253361 = add(({ const Value t253362 = get(self, NM(3865), SITE(163766)); truthy(t253362) ? t253362 : Value(1.0); }), Value(1.0)); Value most2_105243 = t253361; 
double top3_105244 = (0.36 + (0.7 * num(get(self, NM(604), SITE(163767))))); Value S37_105245 = ({ const Value t253363 = get(self, NM(3865), SITE(163768)); truthy(t253363) ? t253363 : Value(1.0); }); Value L5_105246 = ({ const Value t253364 = element(get(self, NM(1612), SITE(163769)), g_105240); ({ const Value t253365[] = {Value(function(w17956, "", 1, {Value(top3_105244), many4_105242, most2_105243, want_105241, S37_105245, self}, 2))}; invoke(t253364, NM(53), SITE(163770), t253365, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_105246, SITE(163771)))) {
return null;
}
Value has10_105247 = ({ const Value t253366[] = {({ const Value t253367 = element(get(self, NM(1508), SITE(163772)), g_105240); truthy(t253367) ? t253367 : Value(array()); })}; construct(global(NM(492), SITE(163773)), t253366, uint32_t(1)); }); Value w_105248 = ({ const Value t253368 = L5_105246; ({ const Value t253369[] = {Value(function(w17957, "", 1, {want_105241, has10_105247, self}, 2))}; invoke(t253368, NM(16), SITE(163774), t253369, uint32_t(1)); }); });
double r_105249 = ({ Value t253373 = ({ const Value t253370 = self; invoke(t253370, NM(1347), SITE(163775), nullptr, uint32_t(0)); }); (num(t253373) * num(({ const Value t253371 = w_105248; ({ const Value t253372[] = {Value(function(w17958, "", 2, {}, 2)), Value(0.0)}; invoke(t253371, NM(429), SITE(163776), t253372, uint32_t(2)); }); }))); }); double i_105250 = 0.0;
while ((({ double t253374 = i_105250; (t253374 < (num(lengthOf(w_105248, SITE(163777))) - 1.0)); }) && ((r_105249 = ({ double t253375 = r_105249; (t253375 - num(element(w_105248, i_105250))); })) > 0.0))) {
(i_105250 = (i_105250 + 1.0));
}
Value c2_105251 = element(L5_105246, i_105250);
(void)({ Value t253377 = get(self, NM(3094), SITE(163779)); Value t253378 = get(c2_105251, NM(50), SITE(163780)); ({ const Value t253376 = get(self, NM(362), SITE(163778)); put(t253377, t253378, t253376); t253376; }); });
if (truthy(element(get(self, NM(1508), SITE(163781)), g_105240))) {
(void)({ Value t253382 = get(self, NM(1508), SITE(163784)); ({ const Value t253381 = ({ const Value t253379 = element(get(self, NM(1508), SITE(163782)), g_105240); ({ const Value t253380[] = {Value(function(w17959, "", 1, {c2_105251}, 2))}; invoke(t253379, NM(53), SITE(163783), t253380, uint32_t(1)); }); }); put(t253382, g_105240, t253381); t253381; }); });
}
return c2_105251;
}
// function 153103
Value w17968(const Call& c) { (void)c;   const Value young2_105272 = c.fn->held_()[0];  Value o_105284 = c[0]; 
return ({ const Value t253515[] = {element(o_105284, 0.0)}; call(young2_105272, undefined, t253515, uint32_t(1)); });
}
// function 153613
Value w18167(const Call& c) { Globals& G = *now_; (void)c;     Value e_105577 = c[0]; 
return Value((({ double t255192 = ({ Value t255189 = (equal(get(e_105577, NM(79), SITE(164986)), TX(62)) ? ({ const Value t255185[] = {e_105577, TX(2176), TX(8389), TX(14457), TX(14486), TX(8420), TX(14487)}; call(G.at15_5054, undefined, t255185, uint32_t(7)); }) : Value((0.5 * num(({ const Value t255186[] = {e_105577, TX(14462), TX(14464), TX(2044)}; call(G.at15_5054, undefined, t255186, uint32_t(4)); }))))); (num(t255189) * num(add(({ const Value t255187 = e_105577; ({ const Value t255188[] = {Value(1300.0)}; invoke(t255187, NM(218), SITE(164987), t255188, uint32_t(1)); }); }), Value(0.3)))); }); (t255192 * num(({ Value t255191 = ({ Value t255190 = get(e_105577, NM(3949), SITE(164988)); add(t255190, get(e_105577, NM(732), SITE(164989))); }); add(t255191, Value((0.3 * num(get(e_105577, NM(293), SITE(164990)))))); }))); }) * 0.7));
}
// function 153684
Value w18226(const Call& c) { (void)c;     Value e_105639 = c[0]; 
return Value(1.0);
}
// lim4 153698
Value w18233(const Call& c) { (void)c;     Value x_105646 = c[0]; Value t255452 = c[1]; if (t255452.undef()) t255452 = Value(0.0); Value a2_105647 = t255452; Value t255453 = c[2]; if (t255453.undef()) t255453 = Value(1.0); Value b_105648 = t255453; 
return (less(x_105646, a2_105647, 0) ? a2_105647 : (less(x_105646, b_105648, 1) ? b_105648 : x_105646));
}
// function 153748
Value w18242(const Call& c) { (void)c;     Value e_105660 = c[0]; 
return Value((({ double t255525 = ({ Value t255522 = ({ const Value t255518 = e_105660; ({ const Value t255519[] = {TX(1996), TX(14439)}; invoke(t255518, NM(54), SITE(165151), t255519, uint32_t(2)); }); }); (num(t255522) * num(({ const Value t255520 = e_105660; ({ const Value t255521[] = {Value((-2.0)), Value(3.0)}; invoke(t255520, NM(405), SITE(165152), t255521, uint32_t(2)); }); }))); }); (t255525 * num(({ const Value t255523 = e_105660; ({ const Value t255524[] = {Value(78.0), Value(265.0)}; invoke(t255523, NM(438), SITE(165153), t255524, uint32_t(2)); }); }))); }) * 0.7));
}
// function 153796
Value w18287(const Call& c) { (void)c;     Value e_105705 = c[0]; 
return Value(({ Value t255864 = ({ const Value t255860 = e_105705; ({ const Value t255861[] = {TX(666), TX(218), TX(61), TX(2044), TX(8393)}; invoke(t255860, NM(54), SITE(165332), t255861, uint32_t(5)); }); }); (num(t255864) * ({ double t255863 = ({ double t255862 = (num(get(e_105705, NM(3949), SITE(165333))) * 2.0); (t255862 + (num(get(e_105705, NM(732), SITE(165334))) * 1.8)); }); (t255863 + (0.25 * num(get(e_105705, NM(293), SITE(165335))))); })); }));
}
// wave 153974
Value w18390(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_105818 = c.fn->held_()[0];  Value p_105834 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t256656[] = {({ const Value t256657[] = {Value(77.0), Value(3.0), Value((num(get(S37_105818, NM(153), SITE(165818))) / num(p_105834)))}; call(G.noise_265, undefined, t256657, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_5074, undefined, t256656, uint32_t(3)); })))));
}
// old3 154179
Value w18417(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_105917 = c.fn->held_()[0];  Value k2_105933 = c[0]; 
return Value((num(t_105917) - num(({ const Value t257111 = ({ const Value t257109 = get(self, NM(3094), SITE(166272)); ({ const Value t257110[] = {k2_105933}; invoke(t257109, NM(197), SITE(166273), t257110, uint32_t(1)); }); }); !t257111.none() ? t257111 : Value((-1000000000.0)); }))));
}
// function 154227
Value w18424(const Call& c) { (void)c;   const Value old3_105950 = c.fn->held_()[0];  Value k2_105963 = c[0]; 
return Value(less(({ const Value t257175[] = {k2_105963}; call(old3_105950, undefined, t257175, uint32_t(1)); }), Value(64.0), 1));
}
// function 156205
Value w18683(const Call& c) { (void)c;     Value a2_106914 = c[0]; Value c2_106915 = c[1]; 
return add(a2_106914, (equal(Value(kindOf(c2_106915)), TX(1863)) ? c2_106915 : get(c2_106915, NM(59), SITE(169239))));
}
// function 157499
Value w18782(const Call& c) { (void)c;   const Value h4_107464 = c.fn->held_()[0];  Value i_107465 = c[0]; 
return ({ const Value t262049[] = {({ const Value t262050 = h4_107464; ({ const Value t262051[] = {i_107465, add(i_107465, Value(2.0))}; invoke(t262050, NM(232), SITE(170669), t262051, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(170668)), undefined, t262049, uint32_t(2)); });
}
// list 157665
Value w18811(const Call& c) { (void)c;   const Value w_107517 = c.fn->held_()[0];  Value p_107524 = c[0]; Value q2_107525 = c[1]; Value kind3_107526 = c[2]; 
return (truthy(({ const Value t262328 = kind3_107526; !truthy(t262328) ? t262328 : Value(!equal(kind3_107526, TX(204))); })) ? Value(array()) : ({ const Value t262326 = w_107517; ({ const Value t262327[] = {p_107524, q2_107525, TX(204)}; invoke(t262326, NM(75), SITE(170905), t262327, uint32_t(3)); }); }));
}
// function 158286
Value w18897(const Call& c) { (void)c;   const Value c2_108036 = c.fn->held_()[0]; const Value finish2_108033 = c.fn->held_()[1]; const double m3_108053 = num(c.fn->held_()[2]); const double foot8_108052 = num(c.fn->held_()[3]); const Value box11_108037 = c.fn->held_()[4]; const Value K2_108035 = c.fn->held_()[5]; const Value s2_108039 = c.fn->held_()[6]; const Value k_108034 = c.fn->held_()[7];  const Value t263490 = listOf(c[0]); Value a2_108080 = element(t263490, 0.0); Value b_108081 = element(t263490, 1.0); Value i_108082 = c[1]; 
return (truthy(i_108082) ? ({ const Value t263491 = c2_108036; ({ Arr* t263492 = array(1); spread(t263492, f18895(a2_108080, b_108081, finish2_108033, m3_108053, foot8_108052, box11_108037, K2_108035, s2_108039, k_108034)); const Value t263492r = invoke(t263491, NM(186), SITE(171904), t263492->a, uint32_t(t263492->n)); keep(t263492); t263492r; }); }) : ({ const Value t263493 = c2_108036; ({ Arr* t263494 = array(1); spread(t263494, f18895(a2_108080, b_108081, finish2_108033, m3_108053, foot8_108052, box11_108037, K2_108035, s2_108039, k_108034)); const Value t263494r = invoke(t263493, NM(187), SITE(171905), t263494->a, uint32_t(t263494->n)); keep(t263494); t263494r; }); }));
}
// air 159363
Value w18991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108484 = c[0]; 
double q2_108485 = (num(v_108484) / Jmax(6.0, num(({ const Value t264431 = get(self, NM(4068), SITE(172777)); truthy(t264431) ? t264431 : Value(20.0); }))));
return Value(({ double t264434 = ({ double t264433 = Jmin(num(get(self, NM(2044), SITE(172778))), 0.35); (t264433 * num(({ const Value t264432[] = {Value((num(v_108484) / 6.0))}; call(G.clamp27_5220, undefined, t264432, uint32_t(1)); }))); }); (t264434 + (Jmax(0.0, (num(get(self, NM(2044), SITE(172779))) - 0.35)) * Jmin(1.2, (q2_108485 * q2_108485)))); }));
}
// event 160827
Value w19119(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_108997 = c[0]; Value a2_108998 = c[1]; Value b_108999 = c[2]; 
(void)({ const Value t266410 = get(self, NM(2161), SITE(174827)); ({ const Value t266411[] = {e_108997, a2_108998, b_108999}; invoke(t266410, NM(2200), SITE(174828), t266411, uint32_t(3)); }); });
(void)({ const Value t266412 = get(self, NM(1451), SITE(174829)); ({ const Value t266413[] = {e_108997, a2_108998, b_108999}; invoke(t266412, NM(2200), SITE(174830), t266413, uint32_t(3)); }); });
return undefined;
}
// function 161413
Value w19166(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109341 = c[0]; Value v_109342 = c[1]; 
return ({ const Value t268000 = ({ const Value t267997 = get(self, NM(2495), SITE(176864)); !truthy(t267997) ? t267997 : Value(equal(k_109341, Value(115.0))); }); truthy(t268000) ? t268000 : ({ const Value t267998 = get(self, NM(3778), SITE(176865)); ({ const Value t267999[] = {TX(2972), made(SHAPE(1179), {k_109341, v_109342})}; invoke(t267998, NM(2494), SITE(176866), t267999, uint32_t(2)); }); }); });
}
// function 162175
Value w19248(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t268616 = self; invoke(t268616, NM(4143), SITE(177304), nullptr, uint32_t(0)); });
}
// move3 162183
Value w19252(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_109670 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_109666 = c.fn->held_()[1];  Value e_109688 = c[0]; 
if ((!truthy(f3_109670->v) || ({ Value t268623 = get(e_109688, NM(2531), SITE(177321)); !equal(t268623, get(f3_109670->v, NM(50), SITE(177322))); }))) {
return undefined;
}
double dx_109689 = ({ Value t268624 = get(e_109688, NM(2526), SITE(177323)); (num(t268624) - num(get(f3_109670->v, NM(7), SITE(177324)))); }); double dy_109690 = ({ Value t268625 = get(e_109688, NM(2527), SITE(177325)); (num(t268625) - num(get(f3_109670->v, NM(8), SITE(177326)))); });
if (!truthy(get(f3_109670->v, NM(132), SITE(177327)))) {
{
if (((std::fabs(dx_109689) < 9.0) || (std::fabs(dx_109689) < (1.2 * std::fabs(dy_109690))))) {
return undefined;
}
(void)({ const bool t268626 = true; set(f3_109670->v, NM(132), Value(t268626), SITE(177328)); t268626; });
(void)({ const bool t268627 = true; set(self, NM(3901), Value(t268627), SITE(177329)); t268627; });
(void)({ Value t268629 = f3_109670->v; ({ const Value t268628 = get(e_109688, NM(2526), SITE(177330)); set(t268629, NM(7), t268628, SITE(177331)); t268628; }); });
}
}
Value n3_109691 = ({ const Value t268630 = global(NM(585), SITE(177332)); invoke(t268630, NM(586), SITE(177333), nullptr, uint32_t(0)); }); Value W9_109692 = ({ const Value t268631 = get(el2_109666, NM(3767), SITE(177334)); truthy(t268631) ? t268631 : Value(1.0); });
(void)({ Value t268636 = f3_109670->v; ({ const Value t268635 = ({ const Value t268632[] = {get(f3_109670->v, NM(188), SITE(177335)), Value(({ double t268634 = ({ Value t268633 = get(e_109688, NM(2526), SITE(177336)); (num(t268633) - num(get(f3_109670->v, NM(1269), SITE(177337)))); }); (t268634 / Jmax(4.0, (num(n3_109691) - num(get(f3_109670->v, NM(153), SITE(177338)))))); })), Value(0.5)}; call(G.mix16_5283, undefined, t268632, uint32_t(3)); }); set(t268636, NM(188), t268635, SITE(177339)); t268635; }); });
(void)({ Value t268638 = f3_109670->v; ({ const Value t268637 = get(e_109688, NM(2526), SITE(177340)); set(t268638, NM(1269), t268637, SITE(177341)); t268637; }); });
(void)({ const Value t268639 = n3_109691; set(f3_109670->v, NM(153), t268639, SITE(177342)); t268639; });
double a2_109693 = ({ Value t268641 = get(f3_109670->v, NM(54), SITE(177343)); (num(t268641) - (({ Value t268640 = get(e_109688, NM(2526), SITE(177344)); (num(t268640) - num(get(f3_109670->v, NM(7), SITE(177345)))); }) / num(W9_109692))); });
if ((a2_109693 < 0.0)) {
(void)(a2_109693 = (a2_109693 * 0.25));
}
if (({ double t268642 = a2_109693; (t268642 > (G.PAGES_5285 - 1.0)); })) {
(void)(a2_109693 = ({ double t268644 = (G.PAGES_5285 - 1.0); (t268644 + ((({ double t268643 = a2_109693; (t268643 - G.PAGES_5285); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t268646 = ({ const Value t268645[] = {Value(a2_109693), Value((num(get(f3_109670->v, NM(54), SITE(177346))) - 1.0)), add(get(f3_109670->v, NM(54), SITE(177347)), Value(1.0))}; call(G.clamp33_5281, undefined, t268645, uint32_t(3)); }); set(self, NM(1554), t268646, SITE(177348)); t268646; });
return undefined;
}
// tell 162311
Value w19270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109722 = c[0]; 
if (equal(get(self, NM(2196), SITE(177469)), k_109722)) {
return undefined;
}
(void)({ const Value t268754 = k_109722; set(self, NM(2196), t268754, SITE(177470)); t268754; });
(void)({ Value t268756 = get(self, NM(1135), SITE(177471)); ({ const Value t268755 = element(G.SAY5_5292, k_109722); set(t268756, NM(84), t268755, SITE(177472)); t268755; }); });
(void)({ const Value t268757 = get(get(self, NM(1135), SITE(177473)), NM(18), SITE(177474)); ({ const Value t268758[] = {TX(3024), Value((equal(k_109722, TX(47)) || equal(k_109722, TX(2983))))}; invoke(t268757, NM(19), SITE(177475), t268758, uint32_t(2)); }); });
return undefined;
}
// highY 163815
Value w19382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110179 = c[0]; 
return Value((({ Value t269990 = element(get(get(self, NM(1443), SITE(178517)), NM(12), SITE(178518)), k_110179); (num(t269990) - (num(get(self, NM(4), SITE(178519))) / 2.0)); }) - 0.1));
}
// function 164103
Value w19394(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_110378 = c.fn->held_()[0];  Value p_110379 = c[0]; 
Value e_110380 = ({ const Value t270384[] = {p_110379}; call(p0_110378, undefined, t270384, uint32_t(1)); });
{ double k_110381 = 0.0;
for (; truthy(({ const bool t270389 = (k_110381 < 24.0); !t270389 ? Value(t270389) : ({ const Value t270388 = ({ const Value t270386 = G.NOT_5381; ({ const Value t270387[] = {Value(toStr(element(e_110380, 0.0)))}; invoke(t270386, NM(231), SITE(178939), t270387, uint32_t(1)); }); }); truthy(t270388) ? t270388 : Value(equal(Value(kindOf(element(e_110380, 0.0))), TX(1863))); }); })); (k_110381 = (k_110381 + 1.0))) {
(void)(e_110380 = ({ const Value t270390[] = {p_110379}; call(p0_110378, undefined, t270390, uint32_t(1)); }));
} }
return (truthy(({ const Value t270393 = ({ const Value t270391 = G.NOT_5381; ({ const Value t270392[] = {Value(toStr(element(e_110380, 0.0)))}; invoke(t270391, NM(231), SITE(178940), t270392, uint32_t(1)); }); }); truthy(t270393) ? t270393 : Value(equal(Value(kindOf(element(e_110380, 0.0))), TX(1863))); })) ? listed({TX(2100), Value(1.0), Value(1.0)}) : e_110380);
}
// function 164667
Value w19430(const Call& c) { (void)c;     Value n3_110600 = c[0]; Value x_110601 = c[1]; 
return add(n3_110600, get(x_110601, NM(517), SITE(179832)));
}
// lines 165164
Value w19441(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14910)}), listed({TX(2556), TX(14911), TX(14912)}), listed({TX(2556), TX(14913), TX(14912)}), listed({TX(2), TX(14914)}), listed({TX(2556), TX(14915), TX(14916)}), listed({TX(2556), TX(14917), TX(293)}), listed({TX(2), TX(14918)}), listed({TX(14919), TX(14920), TX(14085)}), listed({TX(2556), TX(14921), TX(14922)}), listed({TX(2556), TX(14923), TX(216)}), listed({TX(14919), TX(14924), TX(14085)}), listed({TX(2556), TX(14925), TX(4224)})});
}
// none 165307
Value w19481(const Call& c) { (void)c;      
return TX(15083);
}
// tease 165576
Value w19565(const Call& c) { (void)c;      
return TX(15410);
}
// lines 165693
Value w19605(const Call& c) { Globals& G = *now_; (void)c;     Value x_110759 = c[0]; 
return ({ Arr* t271244 = array(14); t271244->push(listed({TX(2), TX(15559)})); t271244->push(listed({TX(3122), TX(15560), TX(1870)})); t271244->push(listed({TX(15107), TX(15561), TX(15110)})); t271244->push(listed({TX(2555), TX(15562), TX(5256)})); t271244->push(listed({TX(15107), TX(15563), TX(15527)})); spread(t271244, (truthy(({ const Value t271245[] = {x_110759}; call(G.told2_5409, undefined, t271245, uint32_t(1)); })) ? listed({listed({TX(2), TX(15564), TX(15565)}), listed({TX(3197), TX(15566), TX(15567)})}) : Value(array()))); t271244->push(listed({TX(2), TX(15568), TX(15154)})); t271244->push(listed({TX(3014), TX(15569), TX(15151)})); t271244->push(listed({TX(2), TX(15570)})); t271244->push(listed({TX(342), TX(3015)})); t271244->push(listed({TX(2), TX(15571)})); t271244->push(listed({TX(15107), TX(15572), TX(15573)})); t271244->push(listed({TX(2555), TX(15574), TX(15116)})); t271244->push(listed({TX(15107), TX(15575), TX(15110)})); Value{t271244}; });
}
// log 165944
Value w19667(const Call& c) { (void)c;      
return TX(15844);
}
// open8 166042
Value w19701(const Call& c) { (void)c;     Value x_110858 = c[0]; 
return ({ const Value t271325 = listed({TX(3200), TX(1884)}); ({ const Value t271326[] = {({ Value t271328; t271328 = ({ const Value t271329 = get(get(x_110858, NM(78), SITE(180195)), NM(2156), SITE(180196)); if (t271329.none()) goto L271327; get(t271329, NM(76), SITE(180197)); }); L271327: t271328; })}; invoke(t271325, NM(306), SITE(180198), t271326, uint32_t(1)); }); });
}
// The 166646
Value w19751(const Call& c) { Globals& G = *now_; (void)c;     Value i_110941 = c[0]; Value lent2_110942 = c[1]; 
return ({ const Value t271409 = ({ const bool t271407 = !truthy(lent2_110942); !t271407 ? Value(t271407) : ({ const Value t271406[] = {i_110941}; call(G.given_5470, undefined, t271406, uint32_t(1)); }); }); truthy(t271409) ? t271409 : add(TX(3172), ({ const Value t271408[] = {i_110941}; call(G.carName_5469, undefined, t271408, uint32_t(1)); })); });
}
// groundOf 166897
Value w19804(const Call& c) { (void)c;     Value e_111037 = c[0]; 
return (truthy(({ Value t271583; t271583 = ({ const Value t271584 = e_111037; if (t271584.none()) goto L271582; get(t271584, NM(529), SITE(180371)); }); L271582: t271583; })) ? TX(14625) : ({ const Value t271581 = ({ Value t271576; t271576 = ({ const Value t271577 = e_111037; if (t271577.none()) goto L271575; get(t271577, NM(392), SITE(180369)); }); L271575: t271576; }); truthy(t271581) ? t271581 : (truthy(({ Value t271579; t271579 = ({ const Value t271580 = e_111037; if (t271580.none()) goto L271578; get(t271580, NM(363), SITE(180370)); }); L271578: t271579; })) ? TX(3956) : TX(2)); }));
}
// learn 167038
Value w19849(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111127 = c[0]; Value k_111128 = c[1]; 
if (!truthy(get(car3_111127, NM(2126), SITE(180477)))) {
(void)({ const Value t271753 = ({ const Value t271748[] = {({ const Value t271749[] = {({ Value t271752 = ({ const Value t271750 = get(car3_111127, NM(2145), SITE(180478)); truthy(t271750) ? t271750 : Value(0.0); }); add(t271752, Value(((100.0 - num(({ const Value t271751 = get(car3_111127, NM(2145), SITE(180479)); truthy(t271751) ? t271751 : Value(0.0); }))) * num(k_111128)))); }), Value(0.0), Value(100.0)}; call(G.clamp39_5448, undefined, t271749, uint32_t(3)); })}; call(G.r2_5449, undefined, t271748, uint32_t(1)); }); set(car3_111127, NM(2145), t271753, SITE(180480)); t271753; });
}
return undefined;
}
// show 167404
Value w19899(const Call& c) { (void)c;     Value s2_111203 = c[0]; Value t271903 = c[1]; if (t271903.undef()) t271903 = Value(4.0); Value n3_111204 = t271903; 
return made(SHAPE(2736), {TX(670), n3_111204, glue({TX(15941), n3_111204, TX(15942)}), Value(true)});
}
// check 167834
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111383 = c[0]; Value id_111384 = c[1]; Value who3_111385 = c[2]; 
(void)({ const Value t272429[] = {s2_111383}; call(G.free2_5640, undefined, t272429, uint32_t(1)); });
Value c2_111386 = ({ const Value t272430[] = {s2_111383, id_111384}; call(G.own8_5567, undefined, t272430, uint32_t(2)); }); double p_111387 = (equal(who3_111385, TX(3121)) ? 50.0 : 140.0);
(void)({ const Value t272431[] = {({ const Value t272435 = ({ const Value t272432 = c2_111386; !truthy(t272432) ? t272432 : Value(!truthy(get(c2_111386, NM(2092), SITE(181002)))); }); !truthy(t272435) ? t272435 : Value(({ Value t272434 = get(c2_111386, NM(590), SITE(181003)); less(t272434, ({ const Value t272433[] = {s2_111383}; call(G.stamp2_5566, undefined, t272433, uint32_t(1)); }), 2); })); }), TX(3048)}; call(G.need2_5639, undefined, t272431, uint32_t(2)); });
(void)({ const Value t272436[] = {s2_111383, Value(p_111387)}; call(G.cash_5642, undefined, t272436, uint32_t(2)); });
(void)f5589(s2_111383, Value((-p_111387)), TX(3168));
(void)({ const Value t272437[] = {c2_111386, Value(0.03)}; call(G.learn_5585, undefined, t272437, uint32_t(2)); });
Value found2_111388 = Value(array());
for (Walk t272438(get(c2_111386, NM(2090), SITE(181004))); t272438.next();) { Value x_111389 = t272438.now();
if ((!truthy(get(x_111389, NM(774), SITE(181005))) && !truthy(({ const Value t272439[] = {s2_111383, get(element(G.HANDS_5497, who3_111385), NM(2943), SITE(181006))}; call(G.hit_5459, undefined, t272439, uint32_t(2)); })))) {
{
(void)({ const bool t272441 = ({ const bool t272440 = true; set(x_111389, NM(2074), Value(t272440), SITE(181007)); t272440; }); set(x_111389, NM(774), Value(t272441), SITE(181008)); t272441; });
(void)({ const Value t272442 = found2_111388; ({ const Value t272443[] = {get(({ const Value t272444[] = {get(x_111389, NM(202), SITE(181009)), get(c2_111386, NM(141), SITE(181010))}; call(G.faultOf_5495, undefined, t272444, uint32_t(2)); }), NM(65), SITE(181011))}; invoke(t272442, NM(2), SITE(181012), t272443, uint32_t(1)); }); });
}
}
}
(void)({ const Value t272446 = ({ const Value t272445[] = {s2_111383}; call(G.stamp2_5566, undefined, t272445, uint32_t(1)); }); set(c2_111386, NM(2100), t272446, SITE(181013)); t272446; });
(void)({ const Value t272447[] = {s2_111383, (truthy(lengthOf(found2_111388, SITE(181020))) ? glue({get(element(G.HANDS_5497, who3_111385), NM(65), SITE(181014)), TX(3691), ({ const Value t272448[] = {get(c2_111386, NM(141), SITE(181015))}; call(G.the_5473, undefined, t272448, uint32_t(1)); }), TX(2919), ({ const Value t272451 = ({ const Value t272449 = found2_111388; ({ const Value t272450[] = {TX(16051)}; invoke(t272449, NM(17), SITE(181016), t272450, uint32_t(1)); }); }); invoke(t272451, NM(2152), SITE(181017), nullptr, uint32_t(0)); }), TX(2852)}) : glue({get(element(G.HANDS_5497, who3_111385), NM(65), SITE(181018)), TX(16052), ({ const Value t272452[] = {get(c2_111386, NM(141), SITE(181019))}; call(G.the_5473, undefined, t272452, uint32_t(1)); }), TX(3001), (equal(who3_111385, TX(3121)) ? TX(16053) : TX(16054))}))}; call(G.note_5529, undefined, t272447, uint32_t(2)); });
return undefined;
}
// function 168577
Value w20127(const Call& c) { Globals& G = *now_; (void)c;     const Value t273359 = listOf(c[0]); Value k_111630 = element(t273359, 0.0); Value v_111631 = element(t273359, 1.0); 
return glue({k_111630, TX(235), ({ const Value t273360[] = {v_111631}; call(G.money_5452, undefined, t273360, uint32_t(1)); })});
}
// function 169579
Value w20183(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111737 = c.fn->held_()[0]; const Value refs_111741 = c.fn->held_()[1];  Value x_111755 = c[0]; 
return ({ const Value t273688[] = {get(get(x_111755, NM(763), SITE(182085)), NM(65), SITE(182086)), listed({TX(3897), get(x_111755, NM(164), SITE(182087))}), made(SHAPE(2759), {({ const Value t273690 = glue({get(get(x_111755, NM(763), SITE(182088)), NM(39), SITE(182089)), TX(235), ({ const Value t273689[] = {get(x_111755, NM(763), SITE(182090)), s2_111737}; call(G.paid_5714, undefined, t273689, uint32_t(2)); })}); invoke(t273690, NM(652), SITE(182091), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t273691 = global(NM(14), SITE(182092)); ({ Arr* t273692 = array(1); spread(t273692, ({ Arr* t273693 = array(2); spread(t273693, ({ const Value t273698 = ({ const Value t273696 = ({ const Value t273694 = refs_111741; ({ const Value t273695[] = {Value(function(w20184, "", 1, {s2_111737, x_111755}, 2))}; invoke(t273694, NM(16), SITE(182093), t273695, uint32_t(1)); }); }); ({ const Value t273697[] = {Value(function(w20185, "", 1, {}, 2))}; invoke(t273696, NM(53), SITE(182094), t273697, uint32_t(1)); }); }); ({ const Value t273699[] = {Value(function(w20186, "", 1, {}, 2))}; invoke(t273698, NM(16), SITE(182095), t273699, uint32_t(1)); }); })); t273693->push(Value((truthy(get(get(x_111755, NM(763), SITE(182096)), NM(1081), SITE(182097))) ? 0.0 : 1000000000.0))); Value{t273693}; })); const Value t273692r = invoke(t273691, NM(252), SITE(182098), t273692->a, uint32_t(t273692->n)); keep(t273692); t273692r; }); })), 1000000000.0))})}; call(G.go_5710, undefined, t273688, uint32_t(3)); });
}
// function 169681
Value w20242(const Call& c) { (void)c;     Value x_111885 = c[0]; 
return ({ const Value t274535 = ({ const Value t274534 = get(x_111885, NM(2074), SITE(182891)); truthy(t274534) ? t274534 : get(x_111885, NM(774), SITE(182892)); }); truthy(t274535) ? t274535 : get(x_111885, NM(2271), SITE(182893)); });
}
// function 169688
Value w20249(const Call& c) { (void)c;     Value x_111894 = c[0]; 
return get(get(x_111894, NM(763), SITE(182912)), NM(564), SITE(182913));
}
// function 170790
Value w20428(const Call& c) { (void)c;     Value c2_112273 = c[0]; 
return ({ const Value t275664 = c2_112273; ({ const Value t275665[] = {TX(4065), Value(function(w20429, "", 1, {c2_112273}, 2))}; invoke(t275664, NM(2395), SITE(184293), t275665, uint32_t(2)); }); });
}
// weeks 171478
Value w20565(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5845;
}
// kettle 171731
Value w20588(const Call& c) { (void)c;     Value p_112619 = c[0]; Value t_112620 = c[1]; Value boil_112621 = c[2]; 
double j_112622 = (truthy(boil_112621) ? (std::sin((num(t_112620) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t276511 = p_112619; ({ const Value t276512[] = {Value(j_112622), Value(0.0), Value(function(w20589, "", 1, {}, 2))}; invoke(t276511, NM(419), SITE(185080), t276512, uint32_t(3)); }); });
{ double n3_112624 = 0.0;
for (; ({ double t276514 = n3_112624; (t276514 < (truthy(boil_112621) ? 5.0 : 2.0)); }); (n3_112624 = (n3_112624 + 1.0))) {
{
Value u_112625 = ({ double t276515 = (truthy(boil_112621) ? 0.9 : 0.28); double t276516 = n3_112624; f61(t_112620, t276515, t276516, Value((truthy(boil_112621) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t276517 = p_112619; ({ const Value t276518[] = {Value(({ double t276520 = (0.3 + (num(u_112625) * (truthy(boil_112621) ? 0.3 : 0.06))); (t276520 + (0.02 * std::sin(({ double t276519 = (num(t_112620) * 2.0); (t276519 + n3_112624); })))); })), Value((0.16 + (num(u_112625) * 0.42))), Value((0.025 + (num(u_112625) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t276521 = (truthy(boil_112621) ? 0.5 : 0.22); (t276521 * std::sin((num(u_112625) * M_PI))); }))}; invoke(t276517, NM(240), SITE(185081), t276518, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 172233
Value w20630(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112754 = c.fn->held_()[0];  Value m3_112755 = c[0]; Value n3_112756 = c[1]; 
Value o_112757 = ({ const Value t276897 = ({ Value t276896 = get(c2_112754, NM(78), SITE(185302)); element(t276896, add(TX(1685), n3_112756)); }); !t276897.none() ? t276897 : Value(1.0); }); double a2_112758 = ({ double t276902 = (0.012 * std::sin(({ double t276898 = (num(get(c2_112754, NM(153), SITE(185303))) * 0.9); (t276898 + (num(n3_112756) * 2.0)); }))); (t276902 + (({ Value t276901 = ({ const Value t276900 = ({ Value t276899 = get(c2_112754, NM(78), SITE(185304)); element(t276899, add(TX(3319), n3_112756)); }); truthy(t276900) ? t276900 : Value(0.0); }); (num(t276901) * std::sin((num(get(c2_112754, NM(153), SITE(185305))) * 5.0))); }) * 0.3)); });
(void)({ const Value t276903 = get(c2_112754, NM(254), SITE(185306)); ({ const Value t276904[] = {({ const Value t276905 = c2_112754; ({ const Value t276906[] = {m3_112755}; invoke(t276905, NM(114), SITE(185307), t276906, uint32_t(1)); }); }), Value(({ Value t276908 = get(get(c2_112754, NM(570), SITE(185308)), NM(119), SITE(185309)); (num(t276908) - ({ double t276907 = (G.HIGH6_5804 - 0.1); (t276907 * num(get(get(c2_112754, NM(570), SITE(185310)), NM(164), SITE(185311)))); })); })), Value(function(w20631, "", 1, {o_112757, Value(a2_112758)}, 2))}; invoke(t276903, NM(54), SITE(185312), t276904, uint32_t(3)); }); });
return undefined;
}
// fits2 173241
Value w20818(const Call& c) { (void)c;     Value G21_113126 = c[0]; 
return Value(!equal(get(G21_113126, NM(57), SITE(186058)), TX(669)));
}
// function 173434
Value w20845(const Call& c) { (void)c;   Box* n3_113189 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_113190 = c[0]; 
return ({ const Value t278095 = p2_113190; ({ const Value t278096[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_113189->v)) & i32(1.0))) ? TX(17029) : TX(4254)), Value(0.017)}; invoke(t278095, NM(204), SITE(186222), t278096, uint32_t(3)); }); });
}
// function 173870
Value w20872(const Call& c) { (void)c;     Value c2_113270 = c[0]; 
return ({ const Value t278286 = c2_113270; ({ const Value t278287[] = {TX(4458), Value(function(w20873, "", 1, {c2_113270}, 2))}; invoke(t278286, NM(2395), SITE(186348), t278287, uint32_t(2)); }); });
}
// function 174186
Value w20944(const Call& c) { (void)c;     Value c2_113443 = c[0]; 
return Value((less(get(c2_113443, NM(133), SITE(186756)), Value(1.0), 3) && less(get(c2_113443, NM(133), SITE(186757)), Value(4.0), 0)));
}
// wreck2 174650
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value p_113624 = c[0]; Value bare6_113625 = c[1]; Value t_113626 = c[2]; 

(void)({ const Value t279346 = p_113624; ({ const Value t279347[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6524), G.INK14_5937, Value(0.04)}; invoke(t279346, NM(158), SITE(187080), t279347, uint32_t(7)); }); });
{ double a2_113632 = 4.7;
for (; (a2_113632 < 11.0); (void)(a2_113632 = (a2_113632 + 0.5))) {
(void)({ const Value t279349 = p_113624; ({ const Value t279350[] = {Value(a2_113632), Value(0.0), Value(0.06), Value(2.5), TX(17181), Value(0.0)}; invoke(t279349, NM(158), SITE(187081), t279350, uint32_t(6)); }); });
} }
(void)({ const Value t279351 = p_113624; ({ const Value t279352[] = {TX(17182), TX(17183), G.INK14_5937, Value(0.02)}; invoke(t279351, NM(248), SITE(187082), t279352, uint32_t(4)); }); });
(void)({ const Value t279353 = p_113624; ({ const Value t279354[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1807), G.INK14_5937, Value(0.04)}; invoke(t279353, NM(158), SITE(187083), t279354, uint32_t(7)); }); });
for (Walk t279355(listed({Value(0.3), Value(1.95)})); t279355.next();) { Value y_113633 = t279355.now();
(void)({ const Value t279356 = p_113624; ({ const Value t279357[] = {Value(0.02), add(y_113633, Value(0.1)), Value(0.1), TX(17184), G.INK14_5937, Value(0.012)}; invoke(t279356, NM(143), SITE(187084), t279357, uint32_t(6)); }); });
}
for (Walk t279358(listed({Value(0.82), Value(1.6)})); t279358.next();) { Value y_113634 = t279358.now();
(void)({ const Value t279359 = p_113624; ({ const Value t279360[] = {Value(0.25), y_113634, Value(6.2), Value(0.11), TX(1773), G.INK14_5937, Value(0.01)}; invoke(t279359, NM(158), SITE(187085), t279360, uint32_t(7)); }); });
}
for (Walk t279361(listed({Value(2.5), Value(3.9), Value(5.6)})); t279361.next();) { Value a2_113635 = t279361.now();
(void)({ const Value t279362 = p_113624; ({ const Value t279363[] = {a2_113635, Value(0.9), Value(0.12), Value(0.74), TX(17185), G.INK14_5937, Value(0.008)}; invoke(t279362, NM(158), SITE(187086), t279363, uint32_t(7)); }); });
}
for (Walk t279364(listed({Value(0.02), Value(2.2)})); t279364.next();) { Value y_113636 = t279364.now();
(void)f21013(1.35, y_113636, MISSING, p_113624);
}
(void)({ const Value t279365 = p_113624; ({ const Value t279366[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1789), G.INK14_5937, Value(0.02)}; invoke(t279365, NM(158), SITE(187087), t279366, uint32_t(7)); }); });
for (Walk t279367(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t279367.next();) { Value y_113637 = t279367.now();
(void)f21013(5.0, y_113637, MISSING, p_113624);
}
(void)({ const Value t279368 = p_113624; ({ const Value t279369[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1789), G.INK14_5937, Value(0.02)}; invoke(t279368, NM(158), SITE(187088), t279369, uint32_t(7)); }); });
(void)({ const Value t279370 = p_113624; ({ const Value t279371[] = {Value(5.0), Value(1.26), Value(0.26), TX(1747)}; invoke(t279370, NM(143), SITE(187089), t279371, uint32_t(4)); }); });
(void)({ const Value t279372 = p_113624; ({ const Value t279373[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1736), Value(0.09)}; invoke(t279372, NM(285), SITE(187090), t279373, uint32_t(3)); }); });
(void)({ const Value t279374 = p_113624; ({ const Value t279375[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4435), G.INK14_5937, Value(0.1)}; invoke(t279374, NM(158), SITE(187091), t279375, uint32_t(7)); }); });
(void)({ const Value t279376 = p_113624; ({ const Value t279377[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(4096), G.INK14_5937, Value(0.12)}; invoke(t279376, NM(158), SITE(187092), t279377, uint32_t(7)); }); });
(void)({ const Value t279378 = p_113624; ({ const Value t279379[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4411), G.INK14_5937, Value(0.08)}; invoke(t279378, NM(158), SITE(187093), t279379, uint32_t(7)); }); });
if (!truthy(bare6_113625)) {
{
(void)({ const Value t279380 = p_113624; ({ const Value t279381[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(17186), G.INK14_5937, Value(0.06)}; invoke(t279380, NM(158), SITE(187094), t279381, uint32_t(7)); }); });
(void)({ const Value t279382 = p_113624; ({ const Value t279383[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4421), G.INK14_5937, Value(0.05)}; invoke(t279382, NM(158), SITE(187095), t279383, uint32_t(7)); }); });
{ double n3_113638 = 0.0;
for (; (n3_113638 < 7.0); (n3_113638 = (n3_113638 + 1.0))) {
(void)({ const Value t279385 = p_113624; ({ const Value t279386[] = {Value((0.8 + (n3_113638 * 0.18))), Value(1.01), Value(0.014), TX(1771), Value(0.0)}; invoke(t279385, NM(143), SITE(187096), t279386, uint32_t(5)); }); });
} }
(void)({ const Value t279387 = p_113624; ({ const Value t279388[] = {Value(1.8), Value(1.26), Value(0.035), TX(1770)}; invoke(t279387, NM(143), SITE(187097), t279388, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t279389 = p_113624; ({ const Value t279390[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5554), Value(0.0)}; invoke(t279389, NM(158), SITE(187098), t279390, uint32_t(6)); }); });
for (Walk t279391(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t279391.next();) { const Value t279392 = listOf(t279391.now()); Value a2_113639 = element(t279392, 0.0); Value b_113640 = element(t279392, 1.0);
(void)({ const Value t279393 = p_113624; ({ const Value t279394[] = {glue({TX(264), a2_113639, TX(235), b_113640, TX(17187)}), Value(0.0), TX(1786), Value(0.02)}; invoke(t279393, NM(248), SITE(187099), t279394, uint32_t(4)); }); });
}
}
}
return undefined;
}
// brought 174746
Value w21041(const Call& c) { (void)c;     Value d_113714 = c[0]; 
return made(SHAPE(2879), {TX(15536), listed({({ Obj* t279564 = object(6); copyInto(t279564, d_113714); t279564->put(NM(430), TX(2335)); t279564->put(NM(1098), TX(3298)); t279564->put(NM(133), Value(3.4)); t279564->put(NM(529), Value(0.0)); t279564->put(NM(1065), Value(function(w21042, "play", 1, {d_113714}, 2))); Value{t279564}; }), ({ Obj* t279565 = object(6); copyInto(t279565, d_113714); t279565->put(NM(430), TX(2335)); t279565->put(NM(1098), TX(3298)); t279565->put(NM(133), Value(7.6)); t279565->put(NM(529), Value(0.0)); t279565->put(NM(1065), Value(function(w21043, "play", 1, {d_113714}, 2))); Value{t279565}; })})});
}
// function 175900
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value t_113889 = c[0]; 
return Value((num(t_113889) - G.HALF9_6011));
}
// function 177034
Value w21286(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(188308)), NM(1120), SITE(188309)))) {
(void)({ const Value t280980 = self; invoke(t280980, NM(4289), SITE(188310), nullptr, uint32_t(0)); });
}
return undefined;
}
// next 177611
Value w21373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t281931 = self; invoke(t281931, NM(1738), SITE(189256), nullptr, uint32_t(0)); }))) {
return TX(17279);
}
if (truthy(({ Value t281933; t281933 = ({ const Value t281934 = get(self, NM(2306), SITE(189257)); if (t281934.none()) goto L281932; get(t281934, NM(2149), SITE(189258)); }); L281932: t281933; }))) {
{
(void)({ const Value t281935 = null; set(self, NM(2306), t281935, SITE(189259)); t281935; });
return TX(17279);
}
}
Value l_114571 = ({ const Value t281937 = ({ const Value t281936 = self; invoke(t281936, NM(1473), SITE(189260), nullptr, uint32_t(0)); }); ({ const Value t281938[] = {Value(function(w21374, "", 2, {}, 2))}; invoke(t281937, NM(68), SITE(189261), t281938, uint32_t(1)); }); }); Value n3_114572 = ({ const Value t281940 = add(({ const Value t281939 = get(self, NM(54), SITE(189262)); !t281939.none() ? t281939 : Value((-1.0)); }), Value(1.0)); set(self, NM(54), t281940, SITE(189263)); t281940; });
if (less(n3_114572, lengthOf(l_114571, SITE(189264)), 3)) {
{
(void)({ const double t281941 = (-1.0); set(self, NM(54), Value(t281941), SITE(189265)); t281941; });
(void)({ const Value t281942 = self; invoke(t281942, NM(694), SITE(189266), nullptr, uint32_t(0)); });
return TX(363);
}
}
return ({ const Value t281943 = self; ({ const Value t281944[] = {element(l_114571, n3_114572), Value(9.0)}; invoke(t281943, NM(1052), SITE(189267), t281944, uint32_t(2)); }); });
}
// function 177785
Value w21405(const Call& c) { (void)c;   const Value G21_114630 = c.fn->held_()[0]; const double up6_114638 = num(c.fn->held_()[1]);  Value p2_114690 = c[0]; 
return f5909(p2_114690, G21_114630, Value(up6_114638), Value(true));
}
// function 178062
Value w21462(const Call& c) { (void)c;   const Value id_114841 = c.fn->held_()[0];  Value c3_114851 = c[0]; 
return Value(({ Value t282849 = get(c3_114851, NM(50), SITE(190169)); equal(t282849, Value(num(id_114841))); }));
}
// function 179282
Value w21645(const Call& c) { (void)c;   const double g_115449 = num(c.fn->held_()[0]);  Value v_115450 = c[0]; 
return Value((num(v_115450) * g_115449));
}
// function 179341
Value w21655(const Call& c) { (void)c;   const Value p_115474 = c.fn->held_()[0];  Value q2_115492 = c[0]; Value n3_115493 = c[1]; 
(void)({ const Value t284303 = p_115474; ({ const Value t284304[] = {get(q2_115492, NM(265), SITE(191145)), Value((num(lengthOf(get(q2_115492, NM(1497), SITE(191146)), SITE(191147))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t284303, NM(341), SITE(191148), t284304, uint32_t(4)); }); });
(void)({ const Value t284305 = p_115474; ({ const Value t284306[] = {get(q2_115492, NM(141), SITE(191149)), get(q2_115492, NM(7), SITE(191150)), Value(0.0), Value(1.0), made(SHAPE(954), {get(q2_115492, NM(1185), SITE(191151)), Value(2.0)})}; invoke(t284305, NM(1099), SITE(191152), t284306, uint32_t(5)); }); });
return undefined;
}
// clock 180285
Value w21756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285707 = self; needObject(t285707); Value x_115942 = get(t285707, NM(7), SITE(192395)); Value L5_115943 = get(t285707, NM(192), SITE(192396)); Value T6_115944 = get(t285707, NM(571), SITE(192397)); Value q2_115945 = get(L5_115943, NM(2171), SITE(192398)); Value p_115946 = ({ const Value t285708[] = {x_115942, get(q2_115945, NM(158), SITE(192399))}; construct(G.Pen5_6188, t285708, uint32_t(2)); });
(void)({ const Value t285709 = p_115946; ({ const Value t285710[] = {add(get(q2_115945, NM(7), SITE(192400)), Value(2.0)), add(get(q2_115945, NM(8), SITE(192401)), Value(3.0)), Value(function(w21757, "", 1, {}, 2))}; invoke(t285709, NM(54), SITE(192402), t285710, uint32_t(3)); }); });
(void)({ const Value t285711 = p_115946; ({ const Value t285712[] = {get(q2_115945, NM(7), SITE(192403)), get(q2_115945, NM(8), SITE(192404)), Value(function(w21758, "", 1, {T6_115944}, 2))}; invoke(t285711, NM(54), SITE(192405), t285712, uint32_t(3)); }); });
return undefined;
}
// garden 181185
Value w21892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_116436 = std::ceil(({ Value t286928 = element(G.PANE3_6246, 2.0); (num(t286928) * num(get(self, NM(164), SITE(193238)))); })); double h4_116437 = std::ceil(({ Value t286929 = element(G.PANE3_6246, 3.0); (num(t286929) * num(get(self, NM(164), SITE(193239)))); })); double g_116438 = ({ const double t286930 = (w_116436 / G.ACROSS_6247); set(self, NM(266), Value(t286930), SITE(193240)); t286930; }); Value bare6_116440 = ({ const Value t286931 = f21893(w_116436, h4_116437); set(self, NM(305), t286931, SITE(193241)); t286931; }); Value snow2_116441 = ({ const Value t286932 = f21893(w_116436, h4_116437); set(self, NM(273), t286932, SITE(193242)); t286932; }); Value b_116442 = ({ const Value t286933 = get(G.PLACES8_6185, NM(3145), SITE(193243)); ({ const Value t286934[] = {Value(G.ACROSS_6247)}; invoke(t286933, NM(113), SITE(193244), t286934, uint32_t(1)); }); }); Value W9_116444 = TX(17795);
(void)f21894(bare6_116440, Value(function(w21895, "", 1, {b_116442}, 2)), g_116438, w_116436, h4_116437);
if (truthy(get(get(self, NM(248), SITE(193245)), NM(3378), SITE(193246)))) {
{
Value sky3_116449 = ({ const Value t286935 = f21893(w_116436, h4_116437); set(self, NM(387), t286935, SITE(193247)); t286935; }); Value q2_116450 = ({ const Value t286938 = ({ const Value t286936 = bare6_116440; ({ const Value t286937[] = {TX(20)}; invoke(t286936, NM(43), SITE(193248), t286937, uint32_t(1)); }); }); ({ const Value t286939[] = {Value(0.0), Value(0.0), Value(w_116436), Value(h4_116437)}; invoke(t286938, NM(601), SITE(193249), t286939, uint32_t(4)); }); }); Value z_116451 = get(q2_116450, NM(596), SITE(193250)); Value tone3_116452 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_116453 = 0.0;
for (; (j_116453 < h4_116437); (j_116453 = (j_116453 + 1.0))) {
{
Value row8_116454 = Value(array());
{ double i_116458 = 0.0;
for (; (i_116458 < w_116436); (i_116458 = (i_116458 + 1.0))) {
(void)({ const Value t286942 = row8_116454; ({ const Value t286943[] = {Value((({ double t286944 = (j_116453 * w_116436); (t286944 + i_116458); }) * 4.0))}; invoke(t286942, NM(2), SITE(193251), t286943, uint32_t(1)); }); });
} }
Value lum2_116455 = ({ const Value t286947 = ({ const Value t286945 = row8_116454; ({ const Value t286946[] = {Value(function(w21896, "", 1, {z_116451}, 2))}; invoke(t286945, NM(16), SITE(193252), t286946, uint32_t(1)); }); }); ({ const Value t286948[] = {Value(function(w21897, "", 2, {}, 2))}; invoke(t286947, NM(68), SITE(193253), t286948, uint32_t(1)); }); }); Value top3_116456 = element(lum2_116455, double(i32((w_116436 * 0.97)) | i32(0.0))); Value o_116457 = ({ const Value t286949 = row8_116454; ({ const Value t286950[] = {Value(function(w21898, "", 1, {z_116451, top3_116456}, 2))}; invoke(t286949, NM(381), SITE(193254), t286950, uint32_t(1)); }); });
if ((j_116453 < (h4_116437 * 0.5))) {
{ double c2_116463 = 0.0;
for (; (c2_116463 < 3.0); (c2_116463 = (c2_116463 + 1.0))) {
(void)({ double t286953 = c2_116463; ({ const Value t286952 = element(z_116451, add(o_116457, Value(c2_116463))); put(tone3_116452, Value(t286953), t286952); t286952; }); });
} }
}
for (Walk t286954(row8_116454); t286954.next();) { Value o2_116464 = t286954.now();
{
double far8_116465 = ({ double t286959 = ({ double t286957 = std::fabs(({ Value t286955 = element(z_116451, o2_116464); (num(t286955) - num(element(tone3_116452, 0.0))); })); (t286957 + std::fabs(({ Value t286956 = element(z_116451, add(o2_116464, Value(1.0))); (num(t286956) - num(element(tone3_116452, 1.0))); }))); }); (t286959 + std::fabs(({ Value t286958 = element(z_116451, add(o2_116464, Value(2.0))); (num(t286958) - num(element(tone3_116452, 2.0))); }))); });
(void)({ Value t286962 = add(o2_116464, Value(3.0)); ({ const double t286961 = ((j_116453 < (h4_116437 * 0.62)) ? (num(({ const Value t286960[] = {Value(((far8_116465 - 14.0) / 40.0))}; call(G.clamp59_6242, undefined, t286960, uint32_t(1)); })) * 255.0) : 255.0); put(z_116451, t286962, Value(t286961)); t286961; }); });
}
}
}
} }
(void)({ const Value t286965 = ({ const Value t286963 = sky3_116449; ({ const Value t286964[] = {TX(20)}; invoke(t286963, NM(43), SITE(193255), t286964, uint32_t(1)); }); }); ({ const Value t286966[] = {q2_116450, Value(0.0), Value(0.0)}; invoke(t286965, NM(602), SITE(193256), t286966, uint32_t(3)); }); });
}
}
(void)f21894(snow2_116441, Value(function(w21899, "", 1, {W9_116444, b_116442}, 2)), g_116438, w_116436, h4_116437);
return undefined;
}
// function 182491
Value w22095(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117144 = c[0]; 
(void)({ const Value t288691 = p2_117144; ({ const Value t288692[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17608), G.INK21_6263}; invoke(t288691, NM(158), SITE(194011), t288692, uint32_t(6)); }); });
(void)({ const Value t288693 = p2_117144; ({ const Value t288694[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4342), Value(0.0)}; invoke(t288693, NM(158), SITE(194012), t288694, uint32_t(6)); }); });
(void)({ const Value t288695[] = {p2_117144, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6297, undefined, t288695, uint32_t(5)); });
{ double i_117145 = 0.0;
for (; (i_117145 < 12.0); (i_117145 = (i_117145 + 1.0))) {
(void)({ const Value t288697 = p2_117144; ({ const Value t288698[] = {Value((0.05 + (Jmod(i_117145, 4.0) * 0.085))), Value((0.06 + (double(i32((i_117145 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18016), Value(0.0)}; invoke(t288697, NM(158), SITE(194013), t288698, uint32_t(6)); }); });
} }
return undefined;
}
// pick5 182736
Value w22134(const Call& c) { (void)c;     Value d_117240 = c[0]; 
return (equal(get(d_117240, NM(164), SITE(194132)), TX(3002)) ? add(TX(3002), ({ const Value t289003 = get(d_117240, NM(111), SITE(194130)); truthy(t289003) ? t289003 : TX(242); })) : get(d_117240, NM(164), SITE(194131)));
}
// shows3 182737
Value w22135(const Call& c) { Globals& G = *now_; (void)c;     Value k_117241 = c[0]; 
return Value((equal(k_117241, TX(3002)) || !!truthy(element(G.SHOW2_6299, k_117241))));
}
// function 182800
Value w22151(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_117292 = c[0]; 
Value a2_117293 = ({ const Value t289114 = self; invoke(t289114, NM(627), SITE(194271), nullptr, uint32_t(0)); });
if (truthy(a2_117293)) {
(void)({ const Value t289115 = self; ({ const Value t289116[] = {p2_117292, a2_117293}; invoke(t289115, NM(219), SITE(194272), t289116, uint32_t(2)); }); });
}
return undefined;
}
// rail2 183140
Value w22167(const Call& c) { Globals& G = *now_; (void)c;     Value p_117380 = c[0]; Value a2_117381 = c[1]; Value b_117382 = c[2]; Value t289228 = c[3]; if (t289228.undef()) t289228 = Value(0.2); Value y_117383 = t289228; Value t289229 = c[4]; if (t289229.undef()) t289229 = Value(object()); Value o_117384 = t289229; 
Value C7_117385 = (truthy(get(o_117384, NM(87), SITE(194319))) ? listed({listed({Value(0.0), TX(4994)}), listed({Value(0.45), TX(4993)}), listed({Value(1.0), TX(4992)})}) : listed({listed({Value(0.0), TX(4988)}), listed({Value(0.45), TX(4989)}), listed({Value(1.0), TX(1736)})}));
{ Value x_117386 = add(a2_117381, Value(0.3));
for (; less(x_117386, b_117382, 0); (void)(x_117386 = add(x_117386, Value(1.5)))) {
(void)({ const Value t289231 = p_117380; ({ const Value t289232[] = {x_117386, y_117383, Value(0.09), Value(0.62), (truthy(get(o_117384, NM(87), SITE(194320))) ? TX(18101) : TX(1736))}; invoke(t289231, NM(158), SITE(194321), t289232, uint32_t(5)); }); });
} }
(void)({ const Value t289233 = p_117380; ({ const Value t289234[] = {a2_117381, add(y_117383, Value(0.34)), Value((num(b_117382) - num(a2_117381))), Value(0.3), ({ const Value t289235 = p_117380; ({ Arr* t289236 = array(5); t289236->push(Value(0.0)); t289236->push(add(y_117383, Value(0.34))); t289236->push(Value(0.0)); t289236->push(add(y_117383, Value(0.64))); spread(t289236, C7_117385); const Value t289236r = invoke(t289235, NM(266), SITE(194322), t289236->a, uint32_t(t289236->n)); keep(t289236); t289236r; }); })}; invoke(t289233, NM(158), SITE(194323), t289234, uint32_t(5)); }); });
(void)({ const Value t289237 = p_117380; ({ const Value t289238[] = {a2_117381, add(y_117383, Value(0.475)), Value((num(b_117382) - num(a2_117381))), Value(0.025), TX(18102), Value(0.0)}; invoke(t289237, NM(158), SITE(194324), t289238, uint32_t(6)); }); });
if (truthy(get(o_117384, NM(87), SITE(194325)))) {
{ double i_117387 = 0.0;
for (; ({ double t289240 = i_117387; (t289240 < ((num(b_117382) - num(a2_117381)) * 9.0)); }); (i_117387 = (i_117387 + 1.0))) {
(void)({ const Value t289241 = p_117380; ({ const Value t289242[] = {({ Value t289245 = add(a2_117381, Value(0.05)); add(t289245, Value(({ Value t289244 = ({ const Value t289243[] = {Value(i_117387), Value(3.0)}; call(G.hash_264, undefined, t289243, uint32_t(2)); }); (num(t289244) * ((num(b_117382) - num(a2_117381)) - 0.1)); }))); }), ({ Value t289247 = add(y_117383, Value(0.37)); add(t289247, Value((0.24 * num(({ const Value t289246[] = {Value(i_117387), Value(4.0)}; call(G.hash_264, undefined, t289246, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t289248[] = {Value(i_117387), Value(5.0)}; call(G.hash_264, undefined, t289248, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t289249[] = {Value(i_117387), Value(6.0)}; call(G.hash_264, undefined, t289249, uint32_t(2)); }))))), (truthy(Jmod(i_117387, 3.0)) ? TX(18103) : TX(18104)), Value(0.0)}; invoke(t289241, NM(247), SITE(194326), t289242, uint32_t(6)); }); });
} }
}
return undefined;
}
// live 183338
Value w22206(const Call& c) { (void)c;   const Value wet7_117535 = c.fn->held_()[0];  Value p_117539 = c[0]; Value t_117540 = c[1]; Value q2_117541 = c[2]; 
if (truthy(wet7_117535)) {
(void)({ const Value t289580 = p_117539; ({ const Value t289581[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), Value(function(w22207, "", 1, {t_117540}, 2))}; invoke(t289580, NM(317), SITE(194475), t289581, uint32_t(5)); }); });
}
(void)({ const Value t289582 = q2_117541; ({ const Value t289583[] = {p_117539, t_117540, TX(3014), Value(1.3), made(SHAPE(623), {TX(69)})}; invoke(t289582, NM(2149), SITE(194476), t289583, uint32_t(5)); }); });
(void)({ const Value t289584 = q2_117541; ({ const Value t289585[] = {p_117539, t_117540, TX(3123), Value(2.35), made(SHAPE(1838), {TX(1280), TX(1043)})}; invoke(t289584, NM(2149), SITE(194477), t289585, uint32_t(5)); }); });
(void)({ const Value t289586 = q2_117541; ({ const Value t289587[] = {p_117539, t_117540, TX(3459), Value(3.2), made(SHAPE(623), {(equal(get(q2_117541, NM(1090), SITE(194479)), TX(3519)) ? TX(1468) : (equal(get(q2_117541, NM(1090), SITE(194478)), TX(3021)) ? TX(1141) : TX(1300)))})}; invoke(t289586, NM(2149), SITE(194480), t289587, uint32_t(5)); }); });
(void)({ const Value t289588 = q2_117541; ({ const Value t289589[] = {p_117539, t_117540, TX(15201), Value(3.5), made(SHAPE(1442), {Value((-1.0)), TX(1113)})}; invoke(t289588, NM(2149), SITE(194481), t289589, uint32_t(5)); }); });
(void)({ const Value t289590 = q2_117541; ({ const Value t289591[] = {p_117539, t_117540, TX(3122), Value(4.55), ((equal(get(q2_117541, NM(1090), SITE(194482)), TX(39)) || equal(get(q2_117541, NM(1090), SITE(194483)), TX(8921))) ? made(SHAPE(1442), {Value((-1.0)), TX(69)}) : made(SHAPE(1824), {Value((-1.0)), TX(1025), TX(977)}))}; invoke(t289590, NM(2149), SITE(194484), t289591, uint32_t(5)); }); });
(void)({ const Value t289592 = q2_117541; ({ const Value t289593[] = {p_117539, t_117540, TX(3210), Value(3.1), made(SHAPE(623), {TX(69)})}; invoke(t289592, NM(2149), SITE(194485), t289593, uint32_t(5)); }); });
if (truthy(({ const Value t289594 = q2_117541; ({ const Value t289595[] = {TX(18161), TX(9178)}; invoke(t289594, NM(4335), SITE(194486), t289595, uint32_t(2)); }); }))) {
{
(void)({ const Value t289596 = p_117539; ({ const Value t289597[] = {Value(3.98), Value(2.02), Value(0.34), Value(0.05), TX(17850)}; invoke(t289596, NM(158), SITE(194487), t289597, uint32_t(5)); }); });
for (Walk t289598(listed({Value(4.03), Value(4.15), Value(4.27)})); t289598.next();) { Value x_117543 = t289598.now();
(void)({ const Value t289599 = p_117539; ({ const Value t289600[] = {listed({listed({x_117543, Value(2.02)}), listed({x_117543, Value(1.97)}), listed({add(x_117543, Value(0.02)), Value(1.95)})}), TX(1747), Value(0.014)}; invoke(t289599, NM(204), SITE(194488), t289600, uint32_t(3)); }); });
}
}
}
(void)({ const Value t289601 = q2_117541; ({ const Value t289602[] = {p_117539, t_117540, TX(14942), Value(5.3), made(SHAPE(1442), {Value((-1.0)), ({ const Value t289604 = ({ Value t289603 = made(SHAPE(3038), {TX(1165), TX(1346), TX(1141), TX(1083)}); element(t289603, get(q2_117541, NM(1090), SITE(194489))); }); truthy(t289604) ? t289604 : TX(1300); })})}; invoke(t289601, NM(2149), SITE(194490), t289602, uint32_t(5)); }); });
return undefined;
}
// live 183473
Value w22224(const Call& c) { Globals& G = *now_; (void)c;     Value p_117591 = c[0]; Value t_117592 = c[1]; Value q2_117593 = c[2]; 
Value all6_117594 = ({ const Value t289746 = q2_117593; ({ const Value t289747[] = {TX(15107)}; invoke(t289746, NM(58), SITE(194581), t289747, uint32_t(1)); }); });
if (truthy(({ const Value t289748 = q2_117593; ({ const Value t289749[] = {TX(18183), TX(3186)}; invoke(t289748, NM(4335), SITE(194582), t289749, uint32_t(2)); }); }))) {
{
(void)({ const Value t289750 = p_117591; ({ const Value t289751[] = {Value(2.12), Value(0.745), Value(function(w22225, "", 1, {}, 2))}; invoke(t289750, NM(419), SITE(194583), t289751, uint32_t(3)); }); });
(void)({ const Value t289752 = p_117591; ({ const Value t289753[] = {Value(2.62), Value(0.74), Value(0.3), Value(0.16), TX(4346), G.INK22_6318, Value(0.01)}; invoke(t289752, NM(158), SITE(194584), t289753, uint32_t(7)); }); });
(void)({ const Value t289754 = p_117591; ({ const Value t289755[] = {TX(18184), Value(2.77), Value(0.79), Value(0.07), TX(18185)}; invoke(t289754, NM(153), SITE(194585), t289755, uint32_t(5)); }); });
}
}
(void)({ const Value t289756 = q2_117593; ({ const Value t289757[] = {p_117591, t_117592, TX(15107), Value(0.62), made(SHAPE(623), {TX(1300)})}; invoke(t289756, NM(2149), SITE(194586), t289757, uint32_t(5)); }); });
(void)({ const Value t289758 = q2_117593; ({ const Value t289759[] = {p_117591, t_117592, TX(3122), Value(1.9), made(SHAPE(3042), {TX(1025), TX(977), Value(1.0)})}; invoke(t289758, NM(2149), SITE(194587), t289759, uint32_t(5)); }); });
(void)({ const Value t289760 = q2_117593; ({ const Value t289761[] = {p_117591, t_117592, TX(2555), Value((truthy(all6_117594) ? 3.45 : 3.35)), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t289760, NM(2149), SITE(194588), t289761, uint32_t(5)); }); });
return undefined;
}
// live 183622
Value w22256(const Call& c) { (void)c;     Value p_117664 = c[0]; Value t_117665 = c[1]; Value q2_117666 = c[2]; 
(void)({ const Value t289984 = p_117664; ({ const Value t289985[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18218), Value(0.022)}; invoke(t289984, NM(204), SITE(194684), t289985, uint32_t(3)); }); });
(void)({ const Value t289986 = p_117664; ({ const Value t289987[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18225), Value(0.008)}; invoke(t289986, NM(204), SITE(194685), t289987, uint32_t(3)); }); });
for (Walk t289988(listed({Value(1.2), Value(3.0)})); t289988.next();) { Value a2_117667 = t289988.now();
(void)({ const Value t289989 = p_117664; ({ const Value t289990[] = {listed({listed({a2_117667, Value((-0.3))}), listed({add(a2_117667, Value(0.02)), Value((-0.06))})}), TX(4297), Value(0.02)}; invoke(t289989, NM(204), SITE(194686), t289990, uint32_t(3)); }); });
}
(void)({ const Value t289991 = q2_117666; ({ const Value t289992[] = {p_117664, t_117665, TX(2557), Value(1.05), made(SHAPE(3049), {TX(1139), TX(1139), Value(1.0), Value(1.0)})}; invoke(t289991, NM(2149), SITE(194687), t289992, uint32_t(5)); }); });
(void)({ const Value t289993 = q2_117666; ({ const Value t289994[] = {p_117664, t_117665, TX(15201), Value(3.6), made(SHAPE(1442), {Value((-1.0)), TX(1279)})}; invoke(t289993, NM(2149), SITE(194688), t289994, uint32_t(5)); }); });
return undefined;
}
// function 184485
Value w22401(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_118037 = c.fn->held_()[0];  Value p_118038 = c[0]; Value w_118039 = c[1]; Value h4_118040 = c[2]; 
(void)({ const Value t291098[] = {p_118038, w_118039, h4_118040, ({ Obj* t291099 = object(3); t291099->put(NM(8), Value(0.3)); t291099->put(NM(164), Value(0.34)); copyInto(t291099, (equal(get(q2_118037, NM(1090), SITE(195166)), TX(3194)) ? made(SHAPE(3095), {listed({TX(18402), TX(18403)}), TX(18404)}) : made(SHAPE(3096), {listed({TX(18405), TX(18406)}), listed({TX(18407), TX(18408)}), TX(18409), TX(18410), TX(18411), listed({Value(0.86), Value(0.1)})}))); Value{t291099}; })}; call(G.FAR13_6370, undefined, t291098, uint32_t(4)); });
return undefined;
}
// hushed 184496
Value w22404(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118047 = c[0]; 
return ({ const Value t291114[] = {Value(1.7), Value(0.0), Value(function(w22405, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(18263), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4211), Value((-22.0)), Value(0.4)})}), Value(function(w22406, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291114, uint32_t(4)); });
}
// back 185858
Value w22669(const Call& c) { Globals& G = *now_; (void)c;     Value p_118889 = c[0]; Value w_118890 = c[1]; Value h4_118891 = c[2]; Value o_118892 = c[3]; 
(void)({ const Value t293334[] = {p_118889, w_118890, Value(0.9), Value(1.3), TX(18739), Value(11.0), Value(7.0)}; call(G.ridge8_6431, undefined, t293334, uint32_t(7)); });
(void)({ const Value t293335[] = {p_118889, w_118890, Value(0.7), Value(0.95), TX(18740), Value(12.0), Value(6.0)}; call(G.ridge8_6431, undefined, t293335, uint32_t(7)); });
{ double r_118893 = 0.0;
for (; (r_118893 < 7.0); (r_118893 = (r_118893 + 1.0))) {
{
double y_118894 = (0.62 + (r_118893 * 0.11));
{ double i_118895 = 0.0;
for (; (i_118895 < 26.0); (i_118895 = (i_118895 + 1.0))) {
{
double x_118896 = ({ double t293339 = ({ double t293338 = (num(w_118890) * 0.52); (t293338 + (i_118895 * 0.2)); }); (t293339 + (r_118893 * 0.09)); });
if (less(Value(x_118896), add(w_118890, Value(0.2)), 0)) {
(void)({ const Value t293340 = p_118889; ({ const Value t293341[] = {Value(x_118896), Value((y_118894 + (0.05 * num(({ const Value t293342[] = {Value((x_118896 * 0.7))}; call(G.sin12_6404, undefined, t293342, uint32_t(1)); }))))), Value(0.075), Value(0.04), ({ const Value t293343[] = {o_118892, TX(18741)}; call(G.leaves5_6433, undefined, t293343, uint32_t(2)); }), Value(0.0)}; invoke(t293340, NM(247), SITE(196749), t293341, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t293344[] = {p_118889, Value(2.05), Value(0.62), Value(1.0)}; call(G.steeple_6438, undefined, t293344, uint32_t(4)); });
(void)({ const Value t293345[] = {p_118889, Value(0.3), Value(0.62), Value(0.95), Value(5.0), made(SHAPE(3142), {get(o_118892, NM(133), SITE(196750)), Value(1.0)})}; call(G.houses2_6437, undefined, t293345, uint32_t(6)); });
(void)({ const Value t293346[] = {p_118889, Value(3.5), Value((num(w_118890) * 0.56)), Value(0.6), ({ const Value t293347[] = {o_118892, TX(18742)}; call(G.leaves5_6433, undefined, t293347, uint32_t(2)); }), Value(8.0)}; call(G.wood4_6434, undefined, t293346, uint32_t(6)); });
return undefined;
}
// back 185889
Value w22673(const Call& c) { Globals& G = *now_; (void)c;     Value p_118909 = c[0]; Value w_118910 = c[1]; Value h4_118911 = c[2]; Value o_118912 = c[3]; 
(void)({ const Value t293373[] = {p_118909, w_118910, Value(0.9), Value(1.0), TX(18749), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6431, undefined, t293373, uint32_t(8)); });
(void)({ const Value t293374[] = {p_118909, w_118910, Value(0.6), Value(0.95), TX(18750), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6431, undefined, t293374, uint32_t(8)); });
(void)({ const Value t293375 = p_118909; ({ const Value t293376[] = {Value((-0.1)), Value(0.4), add(w_118910, Value(0.2)), Value(0.5), TX(18751), Value(0.0)}; invoke(t293375, NM(158), SITE(196761), t293376, uint32_t(6)); }); });
{ double i_118913 = 0.0;
for (; (i_118913 < 22.0); (i_118913 = (i_118913 + 1.0))) {
(void)({ const Value t293378 = p_118909; ({ const Value t293379[] = {Value((num(({ const Value t293380[] = {Value(23.0), Value(i_118913)}; call(G.hash_264, undefined, t293380, uint32_t(2)); })) * num(w_118910))), Value((0.46 + (0.34 * num(({ const Value t293381[] = {Value(24.0), Value(i_118913)}; call(G.hash_264, undefined, t293381, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_118913, 3.0)) ? TX(18752) : TX(18753)), Value(0.0)}; invoke(t293378, NM(247), SITE(196762), t293379, uint32_t(6)); }); });
} }
{ double i_118914 = 0.0;
for (; (i_118914 < 4.0); (i_118914 = (i_118914 + 1.0))) {
{
double a2_118915 = (num(w_118910) * (0.34 + (i_118914 * 0.2))); double s2_118916 = (1.0 - (i_118914 * 0.16));
(void)({ const Value t293383 = p_118909; ({ const Value t293384[] = {Value(a2_118915), Value(0.6), Value((0.05 * s2_118916)), Value((1.5 * s2_118916)), TX(16861), Value(0.0)}; invoke(t293383, NM(158), SITE(196763), t293384, uint32_t(6)); }); });
(void)({ const Value t293385 = p_118909; ({ const Value t293386[] = {Value((a2_118915 - (0.2 * s2_118916))), Value((0.6 + (1.28 * s2_118916))), Value((0.45 * s2_118916)), Value((0.05 * s2_118916)), TX(16861), Value(0.0)}; invoke(t293385, NM(158), SITE(196764), t293386, uint32_t(6)); }); });
}
} }
(void)({ const Value t293387 = p_118909; ({ const Value t293388[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18728), TX(18754), Value(0.012)}; invoke(t293387, NM(158), SITE(196765), t293388, uint32_t(7)); }); });
(void)({ const Value t293389 = p_118909; ({ const Value t293390[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17825), TX(18755), Value(0.012)}; invoke(t293389, NM(158), SITE(196766), t293390, uint32_t(7)); }); });
(void)({ const Value t293391 = p_118909; ({ const Value t293392[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18112), TX(18754), Value(0.01)}; invoke(t293391, NM(158), SITE(196767), t293392, uint32_t(7)); }); });
(void)({ const Value t293393 = p_118909; ({ const Value t293394[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1780), TX(18754), Value(0.01)}; invoke(t293393, NM(158), SITE(196768), t293394, uint32_t(7)); }); });
(void)({ const Value t293395 = p_118909; ({ const Value t293396[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18114), TX(18755), Value(0.012)}; invoke(t293395, NM(158), SITE(196769), t293396, uint32_t(7)); }); });
(void)({ const Value t293397 = p_118909; ({ const Value t293398[] = {TX(18756), Value(1.22), Value(1.6), Value(0.18), TX(4412)}; invoke(t293397, NM(153), SITE(196770), t293398, uint32_t(5)); }); });
(void)({ const Value t293399 = p_118909; ({ const Value t293400[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18757), TX(18758), Value(0.012)}; invoke(t293399, NM(158), SITE(196771), t293400, uint32_t(7)); }); });
(void)({ const Value t293401 = p_118909; ({ const Value t293402[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17606), Value(0.0)}; invoke(t293401, NM(158), SITE(196772), t293402, uint32_t(6)); }); });
(void)({ const Value t293403 = p_118909; ({ const Value t293404[] = {Value(2.65), Value(1.38), Value(0.12), TX(17820), TX(18758), Value(0.012)}; invoke(t293403, NM(143), SITE(196773), t293404, uint32_t(6)); }); });
return undefined;
}
// function 186097
Value w22714(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119052 = c.fn->held_()[0];  Value p2_119057 = c[0]; 
(void)({ const Value t293704[] = {p2_119057, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6415, undefined, t293704, uint32_t(4)); });
{ double i_119058 = 0.0;
for (; (i_119058 < 4.0); (i_119058 = (i_119058 + 1.0))) {
(void)({ const Value t293706 = p2_119057; ({ const Value t293707[] = {Value((0.12 + (i_119058 * 0.012))), Value((0.74 + (i_119058 * 0.012))), Value(0.32), Value(0.012), TX(18110), G.INK23_6401, Value(0.004)}; invoke(t293706, NM(158), SITE(196888), t293707, uint32_t(7)); }); });
} }
(void)({ const Value t293708[] = {p2_119057, get(q2_119052, NM(79), SITE(196889)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6441, undefined, t293708, uint32_t(5)); });
return undefined;
}
// function 186258
Value w22748(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_119133 = c.fn->held_()[0];  Value p2_119155 = c[0]; 
return ({ const Value t293888[] = {p2_119155, get(q2_119133, NM(1023), SITE(196963)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6277, undefined, t293888, uint32_t(6)); });
}
// leave 186630
Value w22816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294346 = get(self, NM(4350), SITE(197299)); invoke(t294346, NM(1102), SITE(197300), nullptr, uint32_t(0)); });
return undefined;
}
// function 187059
Value w22907(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119479 = c[0]; 
return glue({TX(18981), get(c2_119479, NM(50), SITE(198316)), TX(18982), ({ const Value t295238[] = {({ const Value t295239[] = {get(c2_119479, NM(141), SITE(198317))}; call(G.ours2_5472, undefined, t295239, uint32_t(1)); })}; call(G.h3_6465, undefined, t295238, uint32_t(1)); }), TX(5108)});
}
// function 187108
Value w22933(const Call& c) { (void)c;     Value g_119529 = c[0]; 
return get(g_119529, NM(2127), SITE(198478));
}
// function 188801
Value w23187(const Call& c) { Globals& G = *now_; (void)c;   const Value i_119910 = c.fn->held_()[0];   
return ({ const Value t297028 = ({ const Value t297024 = G.tour_6800; ({ const Value t297025[] = {(truthy(i_119910) ? TX(9) : TX(13)), Value((truthy(i_119910) ? 1.0 : (-1.0)))}; invoke(t297024, NM(539), SITE(200028), t297025, uint32_t(2)); }); }); truthy(t297028) ? t297028 : ({ const Value t297026 = G.tour_6800; ({ const Value t297027[] = {Value((truthy(i_119910) ? 1.0 : (-1.0)))}; invoke(t297026, NM(2566), SITE(200029), t297027, uint32_t(1)); }); }); });
}
// line9 189161
Value w23241(const Call& c) { Globals& G = *now_; (void)c;     Value k_119958 = c[0]; Value name_119959 = c[1]; Value right2_119960 = c[2]; Value t297250 = c[3]; if (t297250.undef()) t297250 = TX(2); Value note2_119961 = t297250; Value t297251 = c[4]; if (t297251.undef()) t297251 = TX(2); Value mark2_119962 = t297251; 
return glue({TX(19277), (equal(G.openK_6716, k_119958) ? TX(19278) : TX(2)), TX(19279), mark2_119962, TX(14199), name_119959, TX(53), (truthy(note2_119961) ? ({ const Value t297252[] = {k_119958, name_119959}; call(G.infoOf_6729, undefined, t297252, uint32_t(2)); }) : TX(2)), TX(18935), right2_119960, TX(2821), ({ const Value t297253[] = {k_119958, note2_119961}; call(G.noteOf_6730, undefined, t297253, uint32_t(2)); })});
}
// driver 189242
Value w23291(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(19369), ({ const Value t297508 = ({ const Value t297506 = ({ const Value t297505 = G.drivers_4981; invoke(t297505, NM(75), SITE(200447), nullptr, uint32_t(0)); }); ({ const Value t297507[] = {Value(function(w23292, "", 1, {}, 2))}; invoke(t297506, NM(16), SITE(200448), t297507, uint32_t(1)); }); }); ({ const Value t297509[] = {TX(2)}; invoke(t297508, NM(17), SITE(200449), t297509, uint32_t(1)); }); }), TX(19370), (truthy(({ const Value t297512 = regex(TX(14328), ""); ({ const Value t297513[] = {get(get(G.drivers_4981, NM(586), SITE(200454)), NM(65), SITE(200455))}; invoke(t297512, NM(231), SITE(200456), t297513, uint32_t(1)); }); })) ? glue({TX(19371), ({ const Value t297510[] = {get(get(G.drivers_4981, NM(586), SITE(200450)), NM(65), SITE(200451))}; call(G.esc3_6746, undefined, t297510, uint32_t(1)); }), TX(18855)}) : glue({TX(19372), ({ const Value t297511[] = {get(get(G.drivers_4981, NM(586), SITE(200452)), NM(65), SITE(200453))}; call(G.esc3_6746, undefined, t297511, uint32_t(1)); }), TX(18855)})), TX(19373), (less(lengthOf(({ const Value t297514 = G.drivers_4981; invoke(t297514, NM(75), SITE(200457), nullptr, uint32_t(0)); }), SITE(200458)), Value(1.0), 1) ? glue({TX(19374), (truthy(G.sureD_6788) ? TX(19375) : TX(19376)), TX(5108)}) : TX(2)), TX(19377), (truthy(get(G.S36_6506, NM(440), SITE(200459))) ? TX(2) : glue({TX(19378), (truthy(G.sure2_6787) ? TX(19379) : TX(19380)), TX(19381)}))});
}
// heat 190040
Value w23443(const Call& c) { Globals& G = *now_; (void)c;     Value o_120233 = c[0]; 
return ({ const Value t298460[] = {o_120233}; call(G.startHeat_8133, undefined, t298460, uint32_t(1)); });
}
// function 190092
Value w23476(const Call& c) { Globals& G = *now_; (void)c;     const Value t298568 = listOf(c[0]); Value n3_120268 = element(t298568, 0.0); 
return lengthOf(({ const Value t298569[] = {n3_120268}; call(G.coursesIn_6812, undefined, t298569, uint32_t(1)); }), SITE(201369));
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)w16, "roadshape.js:64 function"},
{(const void*)w128, "mould.js:36 function"},
{(const void*)w157, "germanykit.js:24 panes"},
{(const void*)w171, "germanykit.js:50 function"},
{(const void*)f293, "germanyland.js:84 sun"},
{(const void*)w301, "germanyland.js:114 function"},
{(const void*)f409, "road.js:23 order3"},
{(const void*)f419, "road.js:31 near14"},
{(const void*)f485, "road.js:221 profile2"}, {(const void*)w485, "road.js:221 profile2"},
{(const void*)w534, "carforms.js:384 function"},
{(const void*)w660, "carart.js:1297 function"},
{(const void*)f702, "carart.js:1401 kits"},
{(const void*)f725, "carart.js:1446 wheel6"}, {(const void*)w725, "carart.js:1446 wheel6"},
{(const void*)w736, "carart.js:1486 function"},
{(const void*)f825, "figure.js:156 alone"},
{(const void*)w887, "figure.js:211 pistol"},
{(const void*)w888, "figure.js:211 loot"},
{(const void*)w891, "figure.js:211 skis"},
{(const void*)w914, "figure.js:212 basket"},
{(const void*)w1023, "wildkin.js:117 function"},
{(const void*)g1231, "stationlocal.js:62 function"}, {(const void*)w1231, "stationlocal.js:62 function"},
{(const void*)w1286, "stationlocal.js:95 function"},
{(const void*)g1331, "stationlocal.js:126 function"}, {(const void*)w1331, "stationlocal.js:126 function"},
{(const void*)w1362, "stationlocal.js:141 function"},
{(const void*)g1366, "stationlocal.js:144 function"}, {(const void*)w1366, "stationlocal.js:144 function"},
{(const void*)g1452, "stationwild.js:31 function"}, {(const void*)w1452, "stationwild.js:31 function"},
{(const void*)w1480, "stationwild.js:42 function"},
{(const void*)g1586, "stationrest.js:58 function"}, {(const void*)w1586, "stationrest.js:58 function"},
{(const void*)g1612, "stationrest.js:66 function"}, {(const void*)w1612, "stationrest.js:66 function"},
{(const void*)w1670, "stationmoonrest.js:40 function"},
{(const void*)g1852, "cloudpaint.js:207 shape5"}, {(const void*)w1852, "cloudpaint.js:207 shape5"},
{(const void*)w1937, "shopwrecks.js:42 function"},
{(const void*)f2153, "fans.js:65 frameOf"},
{(const void*)f2187, "sites.js:334 x"},
{(const void*)f2211, "gate.js:26 dim15"},
{(const void*)f2257, "roadview.js:268 rainbow"},
{(const void*)f2371, "roadview.js:513 wires"},
{(const void*)f2384, "roadview.js:527 red"}, {(const void*)w2384, "roadview.js:527 red"},
{(const void*)w2386, "roadview.js:533 function"},
{(const void*)f2450, "roadview.js:684 rail4"}, {(const void*)w2450, "roadview.js:684 rail4"},
{(const void*)f2469, "roadview.js:714 posts3"}, {(const void*)w2469, "roadview.js:714 posts3"},
{(const void*)f2547, "roadview.js:205 airy2"}, {(const void*)w2547, "roadview.js:205 airy2"},
{(const void*)f2654, "roadview.js:870 Y"},
{(const void*)f2687, "alpsland.js:50 dim15"}, {(const void*)w2687, "alpsland.js:50 dim15"},
{(const void*)w2706, "alpsland.js:86 function"},
{(const void*)w2750, "nevadaview.js:132 function"},
{(const void*)f2770, "nevadaland.js:35 to2"},
{(const void*)f2807, "nevadaland.js:90 area5"},
{(const void*)f2843, "nevadaland.js:168 stucco"},
{(const void*)f2990, "stalls.js:41 basket2"},
{(const void*)f3094, "asiaview.js:422 cables"},
{(const void*)w3144, "asiaplaces.js:135 function"},
{(const void*)f3155, "africaplaces.js:40 snowcaps"},
{(const void*)w3163, "africaplaces.js:52 function"},
{(const void*)w3183, "africaplaces.js:99 function"},
{(const void*)w3184, "africaplaces.js:101 function"},
{(const void*)w3228, "floridaview.js:217 function"},
{(const void*)f3369, "mooncity.js:42 y"},
{(const void*)w3413, "mooncity.js:107 function"},
{(const void*)w3423, "mooncity.js:110 function"},
{(const void*)f3431, "mooncity.js:115 cyclists"},
{(const void*)w3450, "mooncity.js:129 function"},
{(const void*)f3456, "mooncity.js:136 drill"}, {(const void*)w3456, "mooncity.js:136 drill"},
{(const void*)w3538, "mooncity.js:234 function"},
{(const void*)f3585, "moonlockview.js:66 roof"},
{(const void*)f3737, "japantokyo.js:51 r"}, {(const void*)w3737, "japantokyo.js:51 r"},
{(const void*)f3757, "japantokyo.js:92 shopfront2"},
{(const void*)w3878, "japantowns.js:41 function"},
{(const void*)f3990, "coarse.js:60 fieldAt"},
{(const void*)f4005, "gorge.js:12 lump"},
{(const void*)f4022, "gorge.js:56 r"}, {(const void*)w4022, "gorge.js:56 r"},
{(const void*)f4062, "bridges.js:31 A3"},
{(const void*)w4095, "earth.js:47 function"},
{(const void*)w4151, "earth.js:91 function"},
{(const void*)f4177, "roofs.js:87 tone3"},
{(const void*)f4308, "canyon.js:18 canyon"},
{(const void*)f4345, "stop.js:74 h4"},
{(const void*)f4424, "form3.js:156 p"},
{(const void*)w4447, "form3.js:131 function"},
{(const void*)w4451, "form3.js:133 function"},
{(const void*)w4485, "form3.js:178 function"},
{(const void*)f4532, "houses.js:35 up6"},
{(const void*)w4669, "meet.js:122 function"},
{(const void*)w4720, "cliffs.js:7 function"},
{(const void*)f4814, "solid.js:10 dim15"},
{(const void*)f4841, "solid.js:39 tile2"},
{(const void*)f4853, "solid.js:45 wideH"}, {(const void*)w4853, "solid.js:45 wideH"},
{(const void*)f4871, "solid.js:61 U2"},
{(const void*)w5057, "traffic.js:350 function"},
{(const void*)w5060, "traffic.js:350 function"},
{(const void*)f5181, "fork.js:26 edge7"},
{(const void*)f5208, "crash.js:136 P15"},
{(const void*)f5320, "board.js:118 car3"},
{(const void*)f5353, "pace.js:41 planOf"},
{(const void*)w5576, "careerroad.js:71 done"},
{(const void*)f5605, "career.js:288 standings"},
{(const void*)w5638, "career.js:390 function"},
{(const void*)f5905, "shoprudy.js:56 planks"}, {(const void*)w5905, "shoprudy.js:56 planks"},
{(const void*)f5968, "shopollie.js:16 put7"},
{(const void*)f5981, "shopollie.js:64 at18"},
{(const void*)w6141, "shophome.js:68 function"},
{(const void*)w6206, "shopshed.js:145 function"},
{(const void*)w6213, "shopshed.js:166 function"},
{(const void*)w6294, "shopshed.js:263 function"},
{(const void*)w6539, "shopbig.js:15 view"},
{(const void*)f6592, "storynear.js:37 head5"},
{(const void*)w6685, "main.js:473 function"},
{(const void*)f6729, "main.js:750 greetings"},
{(const void*)w6823, "draw.js:138 draw"},
{(const void*)w6866, "draw.js:234 function"},
{(const void*)w6925, "draw.js:315 setCar"},
{(const void*)w6932, "draw.js:334 setCar"},
{(const void*)w7039, "dials2.js:194 function"},
{(const void*)w7083, "dials2.js:316 live"},
{(const void*)w7159, "dials.js:29 oilt"},
{(const void*)w7223, "dials.js:137 function"},
{(const void*)w7330, "dials.js:370 live"},
{(const void*)w7350, "dials.js:396 function"},
{(const void*)w7362, "dials.js:408 function"},
{(const void*)w7381, "dials.js:425 function"},
{(const void*)w7452, "dials.js:587 lamps"},
{(const void*)w7544, "clocks.js:223 function"},
{(const void*)w7678, "roadshape.js:16 blend2"},
{(const void*)w7709, "motion.js:76 smear"},
{(const void*)w7765, "tunnelwall.js:15 kitOf2"},
{(const void*)w7815, "leafwork.js:12 box"},
{(const void*)w7899, "germanyview.js:6 box"},
{(const void*)w7977, "germanydom.js:6 function"},
{(const void*)w8001, "germanydom.js:46 sure"},
{(const void*)w8083, "pumproofs.js:65 leg3"},
{(const void*)w8096, "germanystation.js:21 under2"},
{(const void*)w8105, "germanystation.js:40 function"},
{(const void*)w8121, "germanystation.js:71 function"},
{(const void*)w8134, "germanystation.js:96 function"},
{(const void*)w8163, "alpsview.js:44 function"},
{(const void*)w8222, "alpsview.js:137 stadel"},
{(const void*)w8226, "alpsview.js:140 bees"},
{(const void*)w8336, "germanysights.js:151 house7"},
{(const void*)w8343, "germanysights.js:172 function"},
{(const void*)w8351, "germanyland.js:6 rhine"},
{(const void*)w8428, "germanyland.js:172 function"},
{(const void*)w8433, "germanyland.js:178 function"},
{(const void*)w8463, "germanylittles.js:7 umbrella"},
{(const void*)w8579, "roadlean.js:14 tipOf"},
{(const void*)w8761, "carart.js:1269 arc"},
{(const void*)w8772, "carart.js:1309 function"},
{(const void*)w9064, "roadroom.js:67 claim"},
{(const void*)w9163, "roadpast.js:64 merge"},
{(const void*)w9230, "traffic.js:128 aims"},
{(const void*)w9239, "traffic.js:148 lead"},
{(const void*)w9243, "traffic.js:156 stays"},
{(const void*)w9683, "roadstop.js:168 function"},
{(const void*)w9689, "roadstop.js:186 behind"},
{(const void*)w9695, "roadstop.js:189 function"},
{(const void*)w9697, "roadstop.js:195 capOf"},
{(const void*)w9894, "stationlife.js:72 r"},
{(const void*)w9928, "stationlife.js:106 front"},
{(const void*)w10080, "stationlife.js:263 cone"},
{(const void*)w10248, "roadage.js:49 constructor"},
{(const void*)w10294, "roadage.js:91 function"},
{(const void*)w10352, "roadage.js:172 function"},
{(const void*)w10573, "wild.js:90 function"},
{(const void*)w10587, "wild.js:119 function"},
{(const void*)w10620, "weatherview.js:42 bend"},
{(const void*)f10664, "weatherview.js:152 wide4"},
{(const void*)w10709, "shopthings.js:51 hub"},
{(const void*)w10745, "shopthings.js:114 wallfan"},
{(const void*)w10748, "shopthings.js:115 extinguisher"},
{(const void*)w10806, "shopwrecks.js:77 function"},
{(const void*)w10840, "outside.js:11 pipesOf2"},
{(const void*)w10891, "roadpaint.js:14 function"},
{(const void*)w10933, "light.js:196 halfOf2"},
{(const void*)w10954, "sites.js:20 r"},
{(const void*)w10983, "sites.js:59 flag"},
{(const void*)f11024, "sites.js:116 q2"},
{(const void*)w11090, "sites.js:226 function"},
{(const void*)w11170, "roadview.js:149 branches"},
{(const void*)w11224, "alpssights.js:44 function"},
{(const void*)w11237, "alpssights.js:65 function"},
{(const void*)w11246, "alpssights.js:80 function"},
{(const void*)f11265, "alpsvillage.js:5 mat5"}, {(const void*)w11265, "alpsvillage.js:5 mat5"},
{(const void*)w11279, "alpsvillage.js:16 draw"},
{(const void*)w11448, "alpslittles.js:81 snowbar"},
{(const void*)w11517, "nevadaview.js:39 creosote"},
{(const void*)w11564, "nevadaview.js:222 giant"},
{(const void*)w11618, "nevadaview.js:285 verse"},
{(const void*)w11675, "nevadaland.js:28 jeffrey"},
{(const void*)w11691, "nevadaland.js:78 share"},
{(const void*)w11715, "nevadaland.js:148 function"},
{(const void*)w11734, "nevadaregions.js:14 function"},
{(const void*)w11765, "nevadathird.js:10 species"},
{(const void*)w11788, "nevadasights.js:19 shade4"},
{(const void*)w12066, "nevadalittles.js:178 cropduster"},
{(const void*)w12070, "nevadalittles.js:184 gasruin"},
{(const void*)f12109, "nevadacity.js:65 arc2"},
{(const void*)w12199, "africaplants.js:35 camel"},
{(const void*)w12255, "africalittles.js:33 each"},
{(const void*)w12314, "africalittles.js:74 craft"},
{(const void*)w12410, "africaview.js:67 mosque"},
{(const void*)w12511, "africamarket.js:35 craft"},
{(const void*)w12529, "africamarket.js:56 behind4"},
{(const void*)f12547, "asiaview.js:11 X"}, {(const void*)w12547, "asiaview.js:11 X"},
{(const void*)w12591, "asiaview.js:61 areca"},
{(const void*)w12622, "asiaview.js:209 boat"},
{(const void*)w12703, "asiaview.js:363 fallen"},
{(const void*)w12718, "asiaview.js:420 function"},
{(const void*)w12763, "asiaplaces.js:166 islandferry"},
{(const void*)w12776, "asiaplaces.js:177 function"},
{(const void*)w12784, "asiaplaces.js:187 function"},
{(const void*)w12794, "asiaplaces.js:199 teakhall"},
{(const void*)w12861, "africaplaces.js:24 function"},
{(const void*)w13028, "africa.js:152 dry"},
{(const void*)w13151, "asia.js:94 species"},
{(const void*)w13239, "floridaview.js:178 function"},
{(const void*)w13245, "floridaview.js:185 function"},
{(const void*)w13304, "floridaview.js:254 iguana"},
{(const void*)w13323, "floridaview.js:274 deerherd"},
{(const void*)w13327, "floridaview.js:279 function"},
{(const void*)w13357, "floridaplaces.js:7 P04"},
{(const void*)w13373, "floridaplaces.js:29 function"},
{(const void*)w13504, "floridaplaces.js:256 function"},
{(const void*)w13518, "floridaplaces.js:274 coffeewindow"},
{(const void*)w13625, "florida.js:99 function"},
{(const void*)w13666, "moonplace.js:27 domeAt"},
{(const void*)w13764, "moontown.js:52 hives"},
{(const void*)w13802, "moontown.js:95 lawn"},
{(const void*)w14080, "dreamview.js:147 footprints"},
{(const void*)w14108, "dream.js:26 snow"},
{(const void*)w14113, "japankit.js:7 hourOf"},
{(const void*)w14237, "japantokyo.js:154 rail"},
{(const void*)w14279, "japansights.js:23 function"},
{(const void*)w14329, "japanplaces.js:60 rockpair"},
{(const void*)w14364, "japanplaces.js:98 function"},
{(const void*)w14439, "japanlittles.js:88 kiosk"},
{(const void*)w14524, "japanview.js:7 function"},
{(const void*)w14561, "japan.js:43 snow"},
{(const void*)w14618, "stamps.js:8 leftHand"},
{(const void*)w14621, "stamps.js:13 with"},
{(const void*)w14644, "stamps.js:34 pick"},
{(const void*)w14730, "roofs.js:42 flying"},
{(const void*)w14764, "roofs.js:112 store"},
{(const void*)w14852, "alive.js:10 list"},
{(const void*)w14883, "backs.js:12 japan"},
{(const void*)f14912, "close.js:27 at18"},
{(const void*)w14936, "moon.js:32 hill"},
{(const void*)w14981, "moon.js:74 function"},
{(const void*)w15067, "moon.js:150 height"},
{(const void*)w15159, "moon.js:204 repaint"},
{(const void*)w15225, "form3.js:105 function"},
{(const void*)w15249, "meet.js:1 TREE"},
{(const void*)w15258, "meet.js:1 feet"},
{(const void*)w15274, "lineup.js:30 hold"},
{(const void*)w15288, "loose.js:28 travel"},
{(const void*)w15376, "scene.js:57 zOf"},
{(const void*)w15391, "scene.js:86 yields"},
{(const void*)w15505, "scene.js:229 function"},
{(const void*)w15530, "scene.js:257 signSpot"},
{(const void*)w15562, "scene.js:287 function"},
{(const void*)f15678, "scene.js:441 u"}, {(const void*)w15678, "scene.js:441 u"},
{(const void*)w15701, "sky.js:10 constructor"},
{(const void*)w15756, "pen.js:42 function"},
{(const void*)w15841, "traffic.js:13 pan2"},
{(const void*)w15862, "traffic.js:75 nose"},
{(const void*)w15867, "traffic.js:84 nose"},
{(const void*)w15873, "traffic.js:96 back"},
{(const void*)w16011, "traffic.js:355 back"},
{(const void*)w16030, "traffic.js:401 back"},
{(const void*)w16102, "traffic.js:510 face"},
{(const void*)w16108, "traffic.js:516 face"},
{(const void*)w16170, "traffic.js:634 face"},
{(const void*)w16214, "eight.js:3 n2"},
{(const void*)w16285, "v12.js:42 front"},
{(const void*)w16293, "young.js:6 list2"},
{(const void*)w16305, "young.js:14 ov4"},
{(const void*)w16511, "icons.js:227 bonnet"},
{(const void*)w16546, "icons.js:597 function"},
{(const void*)w16573, "cars3.js:63 front"},
{(const void*)w16696, "hoods.js:11 fold"},
{(const void*)w16716, "hoods.js:43 draw"},
{(const void*)w16911, "herd.js:12 draw"},
{(const void*)w16963, "moonview.js:85 function"},
{(const void*)w16981, "folk.js:27 draw"},
{(const void*)w17012, "rubber.js:11 put"},
{(const void*)f17080, "rear.js:38 at18"},
{(const void*)w17164, "view.js:97 function"},
{(const void*)w17173, "view.js:115 function"},
{(const void*)w17262, "young.js:9 door"},
{(const void*)w17502, "scene.js:278 wipe"},
{(const void*)w17694, "strip.js:4 speaks"},
{(const void*)w17771, "profile.js:8 get"},
{(const void*)w17870, "evening.js:21 net"},
{(const void*)w17955, "crowd.js:229 pick"},
{(const void*)w17968, "crowd.js:245 function"},
{(const void*)w18167, "surroundlife.js:173 function"},
{(const void*)w18226, "surroundlife.js:211 function"},
{(const void*)w18233, "surround.js:6 lim4"},
{(const void*)w18242, "surround.js:42 function"},
{(const void*)w18287, "surround.js:89 function"},
{(const void*)w18390, "surround.js:186 wave"},
{(const void*)w18417, "surround.js:231 old3"},
{(const void*)w18424, "surround.js:241 function"},
{(const void*)w18683, "announcer.js:104 function"},
{(const void*)w18782, "venue.js:7 function"},
{(const void*)w18811, "venue.js:54 list"},
{(const void*)w18897, "venue.js:168 function"},
{(const void*)w18991, "roadaid.js:13 air"},
{(const void*)w19119, "tour.js:98 event"},
{(const void*)w19166, "tour.js:235 function"},
{(const void*)w19248, "hello.js:31 function"},
{(const void*)w19252, "hello.js:33 move3"},
{(const void*)w19270, "hello.js:49 tell"},
{(const void*)w19382, "rivals.js:60 highY"},
{(const void*)w19394, "others.js:14 function"},
{(const void*)w19430, "builder.js:10 function"},
{(const void*)w19441, "story.js:30 lines"},
{(const void*)w19481, "story.js:110 none"},
{(const void*)w19565, "story.js:264 tease"},
{(const void*)w19605, "story.js:327 lines"},
{(const void*)w19667, "story.js:432 log"},
{(const void*)w19701, "story.js:505 open8"},
{(const void*)w19751, "career.js:79 The"},
{(const void*)w19804, "career.js:234 groundOf"},
{(const void*)w19849, "career.js:313 learn"},
{(const void*)w19899, "career.js:459 show"},
{(const void*)w20031, "career.js:570 check"},
{(const void*)w20127, "career.js:708 function"},
{(const void*)w20183, "career.js:971 function"},
{(const void*)w20242, "career.js:1017 function"},
{(const void*)w20249, "career.js:1022 function"},
{(const void*)w20428, "shoprudy.js:65 function"},
{(const void*)w20565, "shopollie.js:1 weeks"},
{(const void*)w20588, "shopollie.js:31 kettle"},
{(const void*)w20630, "shopollie.js:103 function"},
{(const void*)w20818, "shophome.js:6 fits2"},
{(const void*)w20845, "shophome.js:36 function"},
{(const void*)w20872, "shophome.js:92 function"},
{(const void*)w20944, "shophome.js:146 function"},
{(const void*)w21012, "shopshed.js:87 wreck2"},
{(const void*)w21041, "shopshed.js:113 brought"},
{(const void*)w21102, "shopacts.js:169 function"},
{(const void*)w21286, "shopsound.js:20 function"},
{(const void*)w21373, "shop.js:61 next"},
{(const void*)w21405, "shop.js:92 function"},
{(const void*)w21462, "shopview.js:37 function"},
{(const void*)w21645, "firstplaces.js:94 function"},
{(const void*)w21655, "firstplaces.js:113 function"},
{(const void*)w21756, "firstevening.js:145 clock"},
{(const void*)w21892, "lastweek.js:50 garden"},
{(const void*)w22095, "weekcard.js:173 function"},
{(const void*)w22134, "weekcard.js:196 pick5"},
{(const void*)w22135, "weekcard.js:197 shows3"},
{(const void*)w22151, "weekcard.js:214 function"},
{(const void*)w22167, "storyart.js:26 rail2"},
{(const void*)w22206, "storyart.js:63 live"},
{(const void*)w22224, "storyart.js:79 live"},
{(const void*)w22256, "storyart.js:96 live"},
{(const void*)w22401, "storyart.js:176 function"},
{(const void*)w22404, "storyart.js:178 hushed"},
{(const void*)w22669, "roadcards.js:32 back"},
{(const void*)w22673, "roadcards.js:35 back"},
{(const void*)w22714, "roadcards.js:66 function"},
{(const void*)w22748, "roadcards.js:89 function"},
{(const void*)w22816, "careerview.js:79 leave"},
{(const void*)w22907, "careerview.js:191 function"},
{(const void*)w22933, "careerview.js:212 function"},
{(const void*)w23187, "main.js:304 function"},
{(const void*)w23241, "main.js:366 line9"},
{(const void*)w23291, "main.js:401 driver"},
{(const void*)w23443, "main.js:535 heat"},
{(const void*)w23476, "main.js:542 function"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
