#include "game.hpp"
// sprig 9157
Value f23(Value x_8730, Value y_8731, double w_8732, double u_8733) { 
return listed({listed({Value((num(x_8730) - (w_8732 * 0.5))), y_8731}), listed({Value((num(x_8730) - (w_8732 * 0.8))), add(y_8731, Value((u_8733 * 0.8)))}), listed({Value((num(x_8730) - (w_8732 * 0.1))), add(y_8731, Value((u_8733 * 0.55)))}), listed({add(x_8730, Value((w_8732 * 0.1))), add(y_8731, Value(u_8733))}), listed({add(x_8730, Value((w_8732 * 0.45))), add(y_8731, Value((u_8733 * 0.5)))}), listed({add(x_8730, Value((w_8732 * 0.9))), add(y_8731, Value((u_8733 * 0.75)))}), listed({add(x_8730, Value((w_8732 * 0.45))), y_8731})});
}
// lampsFor 10171
double f59(Value w_9108, Value s2_9109) { Globals& G = *now_; 
Value n3_9110 = null;
for (Walk t700(({ const Value t701 = w_9108; ({ const Value t702[] = {Value((num(s2_9109) - 40.0)), add(s2_9109, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9112 = t700.now();
if ((!truthy(n3_9110) || ({ Value t703 = get(n3_9110, NM(101), SITE(348)); less(t703, Value((num(s2_9109) - 15.0)), 0); }))) {
(void)(n3_9110 = t_9112);
}
}
Value c2_9111 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9110; !truthy(t704) ? t704 : Value(!truthy(get(n3_9110, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9110}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9113 = 0.0;
for (; (i_9113 < 3.0); (i_9113 = (i_9113 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9113; ({ const Value t708 = element(c2_9111, i_9113); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9111, G.COOL_346) ? 1.0 : 0.0);
}
// tail 13482
Value f118(Value P15_9443, double top3_9444, Value o_9445) { Globals& G = *now_; if (missing(o_9445)) o_9445 = Value(object()); 
Value fr_9446 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9445, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9444 - 16.0)), ({ const Value t1406 = get(o_9445, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9444), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9447 = (top3_9444 - 34.0);
(void)({ const Value t1407 = P15_9443; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9444 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9443; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9444 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9443; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9444 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9443; ({ const Value t1417[] = {fr_9446, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9443; ({ const Value t1419[] = {fr_9446, Value((top3_9444 - 16.0)), Value(top3_9444), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9443; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9443; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9445, NM(184), SITE(669)), Value(0.0))) {
{ double x_9448 = 4.0;
for (; (x_9448 < 110.0); (void)(x_9448 = (x_9448 + 26.0))) {
(void)({ const Value t1427 = P15_9443; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9448), Value(43.0)}), listed({Value((x_9448 + 12.0)), Value(43.0)}), listed({Value((x_9448 + 18.0)), Value(54.0)}), listed({Value((x_9448 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9443; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9447 - 1.0)), Value(123.0), Value((y_9447 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9443, listed({listed({Value(79.0), Value((y_9447 + 1.0))}), listed({Value(121.0), Value((y_9447 + 1.0))}), listed({Value(121.0), Value((y_9447 + 13.0))}), listed({Value(79.0), Value((y_9447 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9443; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9447 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9447 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9447 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9443, Value((y_9447 + 7.0)), ({ const Value t1438 = get(o_9445, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9445, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7287, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9443; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9447), Value(46.0), Value((y_9447 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// function 13774
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9490 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9490; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// pic4 19660
Value f184(Value q3_10012, double w_9982, double h4_9983) { 
Value c3_10013 = ({ const Value t2668 = global(NM(5), SITE(1193)); ({ const Value t2669[] = {TX(19)}; invoke(t2668, NM(41), SITE(1194), t2669, uint32_t(1)); }); });
(void)({ const double t2670 = w_9982; set(c3_10013, NM(29), Value(t2670), SITE(1195)); t2670; });
(void)({ const double t2671 = h4_9983; set(c3_10013, NM(42), Value(t2671), SITE(1196)); t2671; });
(void)({ const Value t2674 = ({ const Value t2672 = c3_10013; ({ const Value t2673[] = {TX(20)}; invoke(t2672, NM(43), SITE(1197), t2673, uint32_t(1)); }); }); ({ const Value t2675[] = {q3_10012, Value(0.0), Value(0.0)}; invoke(t2674, NM(243), SITE(1198), t2675, uint32_t(3)); }); });
return c3_10013;
}
// function 19934
Value w218(const Call& c) { (void)c;     Value h4_10218 = c[0]; Value v_10219 = c[1]; 
return Value((less(v_10219, Value(35.0), 1) || (std::fabs(num(h4_10218)) > (less(v_10219, Value(14.0), 1) ? 50.0 : 95.0))));
}
// function 23546
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10500 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10500}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10501 = element(t3511, 0.0); Value wi_10502 = element(t3511, 1.0); Value wo2_10503 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10504 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10505 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10506 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10507 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10508 = t3516;
return made(SHAPE(35), {at19_10501, wi_10502, wo2_10503, lean6_10504, lin2_10505, rk_10506, mid6_10507, wk_10508});
}
// f3 23626
Value f263(Value x_10588, Value y_10589, double c2_10585, double d_10586) { 
return listed({Value(({ double t3685 = (num(x_10588) * c2_10585); (t3685 - (num(y_10589) * d_10586)); })), Value(({ double t3686 = (num(x_10588) * d_10586); (t3686 + (num(y_10589) * c2_10585)); }))});
}
// wash4 24109
Value f314(Value q2_10876, double al_10877, Value ctx_10777, Value topL_10808, Value footL_10809, Value P15_10794, Value o_10782, Value rgb12_10815, Value lum2_10798, Value base11_10805) { if (missing(al_10877)) al_10877 = 1.0; 
Value g_10878 = ({ const Value t4381 = ctx_10777; ({ const Value t4382[] = {Value(0.0), topL_10808, Value(0.0), footL_10809}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10879 = (truthy(get(P15_10794, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10782, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10880 = element(t4384, 0.0); Value w_10881 = element(t4384, 1.0); Value v_10882 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10878; ({ const Value t4387[] = {t_10880, (truthy(w_10881) ? glue({TX(218), rgb12_10815, TX(1), Value(({ double t4388 = (num(v_10882) * z_10879); (t4388 * (less(lum2_10798, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10882, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10805) * al_10877); set(ctx_10777, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10878; set(ctx_10777, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10777; ({ const Value t4392[] = {q2_10876}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// function 39867
Value w504(const Call& c) { (void)c;   const Value d_12277 = c.fn->held_()[0];  Value v_12301 = c[0]; 
return Value((num(v_12301) * (truthy(d_12277) ? 0.8 : 0.98)));
}
// build9 47655
Value f623(Value id_13220, Box* REG_13155, Box* seed2_13152, Value opt_13153, Box* land3_13154, Box* NAMES14_13157, Box* N8_13170, Box* journeys9_13162, Box* JOURNEYS_13156, Box* levels_13163, Box* wished_13176, Box* owners_13179) { Globals& G = *now_; 
Value c2_13221 = f705(id_13220, N8_13170, journeys9_13162, JOURNEYS_13156, seed2_13152); Value R6_13222 = element(REG_13155->v, get(c2_13221, NM(199), SITE(5815))); Value r4_13223 = ({ const Value t9500[] = {seed2_13152->v, add(Value(100.0), get(c2_13221, NM(532), SITE(5816))), get(c2_13221, NM(580), SITE(5817))}; call(G.dice2_1411, undefined, t9500, uint32_t(3)); }); Value n3_13224 = f706(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152); Value L5_13225 = get(c2_13221, NM(207), SITE(5818)); Value Ha_13226 = f720(c2_13221, levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); Value Hb_13227 = f720(n3_13224, levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); Value out10_13228 = ({ Obj* t9501 = object(4); copyInto(t9501, c2_13221); t9501->put(NM(80), id_13220); t9501->put(NM(329), R6_13222); t9501->put(NM(101), add(get(c2_13221, NM(461), SITE(5819)), L5_13225)); Value{t9501}; });
(void)({ const Value t9504 = ({ const Value t9502 = r4_13223; ({ const Value t9503[] = {get(R6_13222, NM(670), SITE(5820))}; invoke(t9502, NM(267), SITE(5821), t9503, uint32_t(1)); }); }); set(out10_13228, NM(671), t9504, SITE(5822)); t9504; });
if (truthy(get(R6_13222, NM(366), SITE(5823)))) {
(void)({ const Value t9505 = TX(593); set(out10_13228, NM(671), t9505, SITE(5824)); t9505; });
}
double lim9_13229 = (num((equal(get(out10_13228, NM(671), SITE(5827)), TX(593)) ? Value(Jmin(num(get(R6_13222, NM(130), SITE(5825))), 4.5)) : get(R6_13222, NM(130), SITE(5826)))) / 100.0); Value Kc_13230 = get(R6_13222, NM(672), SITE(5828)); Value Ks_13231 = get(R6_13222, NM(673), SITE(5829)); double mean_13232 = ((num(Hb_13227) - num(Ha_13226)) / num(L5_13225));
Box* peak3_13233 = box(Value(0.0)); Box* top3_13234 = box(Value(0.0)); Value foot8_13235 = listed({Value(0.0), Value(0.0)}); Box* trend_13236 = box(undefined);
if (truthy(get(R6_13222, NM(674), SITE(5830)))) {
{
const Value t9506 = get(R6_13222, NM(674), SITE(5831)); needObject(t9506); Value sl_13286 = get(t9506, NM(675), SITE(5832)); Value rm_13287 = get(t9506, NM(647), SITE(5833)); Value pk_13288 = get(t9506, NM(298), SITE(5834));
(void)(top3_13234->v = Value((num(L5_13225) * num(({ const Value t9507[] = {Value(0.46), Value(0.54), call(r4_13223, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9507, uint32_t(3)); })))));
Value slope2_13289 = listed({({ Arr* t9508 = array(2); spread(t9508, sl_13286); t9508->push(call(r4_13223, undefined, nullptr, uint32_t(0))); const Value t9508r = call(G.mix3_265, undefined, t9508->a, uint32_t(t9508->n)); keep(t9508); t9508r; }), ({ Arr* t9509 = array(2); spread(t9509, sl_13286); t9509->push(call(r4_13223, undefined, nullptr, uint32_t(0))); const Value t9509r = call(G.mix3_265, undefined, t9509->a, uint32_t(t9509->n)); keep(t9509); t9509r; })}); Value room9_13290 = listed({Value((num(top3_13234->v) - num(rm_13287))), Value(((num(L5_13225) - num(top3_13234->v)) - num(rm_13287)))});
(void)(peak3_13233->v = Value(({ Value t9513 = ({ Arr* t9510 = array(2); spread(t9510, pk_13288); t9510->push(call(r4_13223, undefined, nullptr, uint32_t(0))); const Value t9510r = call(G.mix3_265, undefined, t9510->a, uint32_t(t9510->n)); keep(t9510); t9510r; }); Value t9514 = add(Ha_13226, Value(({ Value t9511 = element(slope2_13289, 0.0); (num(t9511) * num(element(room9_13290, 0.0))); }))); Jmin(Jmin(num(t9513), num(t9514)), num(add(Hb_13227, Value(({ Value t9512 = element(slope2_13289, 1.0); (num(t9512) * num(element(room9_13290, 1.0))); }))))); })));
Value run9_13291 = listed({Value(({ double t9515 = (num(peak3_13233->v) - num(Ha_13226)); (t9515 / num(element(slope2_13289, 0.0))); })), Value(({ double t9516 = (num(peak3_13233->v) - num(Hb_13227)); (t9516 / num(element(slope2_13289, 1.0))); }))});
(void)(foot8_13235 = listed({Value(({ Value t9517 = top3_13234->v; (num(t9517) - num(element(run9_13291, 0.0))); })), ({ Value t9518 = top3_13234->v; add(t9518, element(run9_13291, 1.0)); })}));
(void)(trend_13236->v = Value(function(w626, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13234), 0), Ha_13226, Value(reinterpret_cast<uint64_t>(peak3_13233), 0), run9_13291, Hb_13227}, 2)));
}
} else {
if (truthy(get(R6_13222, NM(676), SITE(5835)))) {
{
Value V5_13297 = get(R6_13222, NM(677), SITE(5836)); double a2_13299 = ({ double t9519 = f627(Ha_13226, V5_13297, R6_13222); Jmin(t9519, (num(L5_13225) * 0.45)); }); double b_13300 = ({ double t9520 = f627(Hb_13227, V5_13297, R6_13222); Jmin(t9520, (num(L5_13225) * 0.45)); });
(void)(trend_13236->v = Value(function(w628, "trend", 1, {V5_13297, Ha_13226, Value(a2_13299), Hb_13227, L5_13225, Value(b_13300)}, 2)));
}
} else {
{
Value level2_13303 = (truthy(({ const Value t9521 = get(R6_13222, NM(462), SITE(5837)); truthy(t9521) ? t9521 : get(R6_13222, NM(88), SITE(5838)); })) ? Value((num(add(Ha_13226, Hb_13227)) / 2.0)) : f708(c2_13221, REG_13155, seed2_13152)); double bulge_13304 = ((num(level2_13303) - (num(add(Ha_13226, Hb_13227)) / 2.0)) * 1.9);
(void)(trend_13236->v = Value(function(w629, "trend", 1, {L5_13225, Ha_13226, Hb_13227, Value(bulge_13304)}, 2)));
}
}
}
Value floor9_13237 = ({ const Value t9522 = get(R6_13222, NM(175), SITE(5839)); !t9522.none() ? t9522 : Value(20.0); });
Value X_13239 = listed({Value(0.0)});
while (less(({ const Value t9523 = X_13239; ({ const Value t9524[] = {Value((-1.0))}; invoke(t9523, NM(81), SITE(5840), t9524, uint32_t(1)); }); }), L5_13225, 0)) {
(void)({ const Value t9525 = X_13239; ({ const Value t9526[] = {({ Value t9531 = ({ Value t9529 = ({ const Value t9527 = X_13239; ({ const Value t9528[] = {Value((-1.0))}; invoke(t9527, NM(81), SITE(5841), t9528, uint32_t(1)); }); }); add(t9529, element(get(R6_13222, NM(655), SITE(5842)), 0.0)); }); add(t9531, Value((({ Value t9530 = element(get(R6_13222, NM(655), SITE(5843)), 1.0); (num(t9530) * (-std::log((1.0 - (0.97 * num(call(r4_13223, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9525, NM(2), SITE(5844), t9526, uint32_t(1)); }); });
}
double k_13240 = (num(L5_13225) / num(({ const Value t9532 = X_13239; ({ const Value t9533[] = {Value((-1.0))}; invoke(t9532, NM(81), SITE(5845), t9533, uint32_t(1)); }); })));
{ double i_13308 = 1.0;
for (; ({ double t9535 = i_13308; less(Value(t9535), lengthOf(X_13239, SITE(5846)), 0); }); (i_13308 = (i_13308 + 1.0))) {
(void)({ const Value t9536 = X_13239; const Value t9537 = Value(i_13308); const Value t9538 = element(t9536, t9537); const double t9539 = (num(t9538) * k_13240); put(t9536, t9537, Value(t9539)); t9539; });
} }
(void)({ const Value t9540 = L5_13225; put(X_13239, Value((num(lengthOf(X_13239, SITE(5847))) - 1.0)), t9540); t9540; });
double m3_13241 = (num(lengthOf(X_13239, SITE(5848))) - 1.0);
Value ga_13243 = ({ const Value t9541[] = {Value(((mean_13232 + ({ double t9542 = (num(Ha_13226) - num(f720(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152))); (t9542 / num(get(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), NM(207), SITE(5849)))); })) / 2.0)), Value((-f631(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), c2_13221, REG_13155))), Value(f631(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), c2_13221, REG_13155))}; call(G.clamp4_264, undefined, t9541, uint32_t(3)); }); Value gb_13244 = ({ const Value t9543[] = {Value(((mean_13232 + ({ double t9544 = (num(f720(f706(n3_13224, journeys9_13162, JOURNEYS_13156, seed2_13152), levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152)) - num(Hb_13227)); (t9544 / num(get(n3_13224, NM(207), SITE(5850)))); })) / 2.0)), Value((-f631(c2_13221, n3_13224, REG_13155))), Value(f631(c2_13221, n3_13224, REG_13155))}; call(G.clamp4_264, undefined, t9543, uint32_t(3)); });
Value H7_13245 = ({ const Value t9545 = X_13239; ({ const Value t9546[] = {Value(function(w632, "", 2, {L5_13225, floor9_13237, Value(reinterpret_cast<uint64_t>(trend_13236), 0), R6_13222, Value(reinterpret_cast<uint64_t>(seed2_13152), 0), id_13220}, 2))}; invoke(t9545, NM(16), SITE(5851), t9546, uint32_t(1)); }); });
if (truthy(get(R6_13222, NM(674), SITE(5852)))) {
{
Box* b_13314 = box(Value(0.0));
(void)({ const Value t9547 = X_13239; ({ const Value t9548[] = {Value(function(w633, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13234), 0), X_13239, Value(reinterpret_cast<uint64_t>(b_13314), 0)}, 2))}; invoke(t9547, NM(21), SITE(5853), t9548, uint32_t(1)); }); });
(void)({ Value t9550 = b_13314->v; ({ const Value t9549 = peak3_13233->v; put(H7_13245, t9550, t9549); t9549; }); });
(void)(top3_13234->v = element(X_13239, b_13314->v));
}
}
(void)({ const Value t9551 = Ha_13226; put(H7_13245, Value(0.0), t9551); t9551; });
(void)({ const Value t9552 = Hb_13227; put(H7_13245, Value(m3_13241), t9552); t9552; });
(void)({ const Value t9553 = add(Ha_13226, Value((num(ga_13243) * num(element(X_13239, 1.0))))); put(H7_13245, Value(1.0), t9553); t9553; });
(void)({ const double t9554 = (num(Hb_13227) - (num(gb_13244) * (num(L5_13225) - num(element(X_13239, (m3_13241 - 1.0)))))); put(H7_13245, Value((m3_13241 - 1.0)), Value(t9554)); t9554; });
Value G23_13246 = ({ const Value t9555[] = {Value(m3_13241)}; construct(global(NM(213), SITE(5854)), t9555, uint32_t(1)); }); Value E2_13247 = ({ const Value t9556[] = {Value((m3_13241 + 1.0))}; construct(global(NM(213), SITE(5855)), t9556, uint32_t(1)); });

{ double round14_13323 = 0.0;
for (; (round14_13323 < 60.0); (round14_13323 = (round14_13323 + 1.0))) {
{
(void)f635(0.985, m3_13241, lim9_13229, X_13239, H7_13245);
(void)f634(m3_13241, H7_13245, X_13239, G23_13246);
double tight2_13324 = 0.0;
{ double i_13325 = 1.0;
for (; (i_13325 < m3_13241); (i_13325 = (i_13325 + 1.0))) {
{
double A3_13326 = (({ Value t9559 = element(G23_13246, i_13325); (num(t9559) - num(element(G23_13246, (i_13325 - 1.0)))); }) * 100.0); double need3_13327 = ((1.5 * num(((A3_13326 < 0.0) ? Kc_13230 : Ks_13231))) * std::fabs(A3_13326)); double have3_13328 = ({ double t9562 = ({ Value t9560 = element(X_13239, i_13325); (num(t9560) - num(element(X_13239, (i_13325 - 1.0)))); }); Jmin(t9562, ({ Value t9561 = element(X_13239, (i_13325 + 1.0)); (num(t9561) - num(element(X_13239, i_13325))); })); });
if ((need3_13327 > (have3_13328 * 1.0001))) {
{
(tight2_13324 = (tight2_13324 + 1.0));
double u_13329 = ({ double t9565 = ({ Value t9563 = element(X_13239, i_13325); (num(t9563) - num(element(X_13239, (i_13325 - 1.0)))); }); (t9565 / ({ Value t9564 = element(X_13239, (i_13325 + 1.0)); (num(t9564) - num(element(X_13239, (i_13325 - 1.0)))); })); }); Value chord_13330 = ({ const Value t9566[] = {element(H7_13245, (i_13325 - 1.0)), element(H7_13245, (i_13325 + 1.0)), Value(u_13329)}; call(G.mix3_265, undefined, t9566, uint32_t(3)); }); double q2_13331 = (1.0 - ((0.97 * have3_13328) / need3_13327));
if (((i_13325 > 1.0) && (i_13325 < (m3_13241 - 1.0)))) {
(void)({ double t9569 = i_13325; ({ const Value t9568 = ({ const Value t9567[] = {element(H7_13245, i_13325), chord_13330, Value(q2_13331)}; call(G.mix3_265, undefined, t9567, uint32_t(3)); }); put(H7_13245, Value(t9569), t9568); t9568; }); });
} else {
if (((i_13325 == 1.0) && (m3_13241 > 3.0))) {
(void)({ const Value t9574 = ({ const Value t9570[] = {element(H7_13245, 2.0), ({ Value t9573 = element(H7_13245, 1.0); add(t9573, Value(({ Value t9572 = element(G23_13246, 0.0); (num(t9572) * ({ Value t9571 = element(X_13239, 2.0); (num(t9571) - num(element(X_13239, 1.0))); })); }))); }), Value(q2_13331)}; call(G.mix3_265, undefined, t9570, uint32_t(3)); }); put(H7_13245, Value(2.0), t9574); t9574; });
} else {
if ((m3_13241 > 3.0)) {
(void)({ const Value t9579 = ({ const Value t9575[] = {element(H7_13245, (m3_13241 - 2.0)), Value(({ Value t9578 = element(H7_13245, (m3_13241 - 1.0)); (num(t9578) - ({ Value t9577 = element(G23_13246, (m3_13241 - 1.0)); (num(t9577) * ({ Value t9576 = element(X_13239, (m3_13241 - 1.0)); (num(t9576) - num(element(X_13239, (m3_13241 - 2.0)))); })); })); })), Value(q2_13331)}; call(G.mix3_265, undefined, t9575, uint32_t(3)); }); put(H7_13245, Value((m3_13241 - 2.0)), t9579); t9579; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13324)) {
break;
}
}
} }
(void)f635(0.985, m3_13241, lim9_13229, X_13239, H7_13245);
(void)f634(m3_13241, H7_13245, X_13239, G23_13246);
{ double i_13332 = 1.0;
for (; (i_13332 < m3_13241); (i_13332 = (i_13332 + 1.0))) {
{
double A3_13333 = (std::fabs(({ Value t9581 = element(G23_13246, i_13332); (num(t9581) - num(element(G23_13246, (i_13332 - 1.0)))); })) * 100.0); Value K2_13334 = (({ Value t9582 = element(G23_13246, i_13332); less(t9582, element(G23_13246, (i_13332 - 1.0)), 0); }) ? Kc_13230 : Ks_13231); double have3_13335 = ({ double t9585 = ({ Value t9583 = element(X_13239, i_13332); (num(t9583) - num(element(X_13239, (i_13332 - 1.0)))); }); Jmin(t9585, ({ Value t9584 = element(X_13239, (i_13332 + 1.0)); (num(t9584) - num(element(X_13239, i_13332))); })); });
(void)({ double t9590 = i_13332; ({ const double t9589 = (num(({ const Value t9586[] = {Value(({ double t9588 = ((1.5 * num(K2_13334)) * A3_13333); (t9588 * num(({ const Value t9587[] = {Value(1.0), Value(2.2), call(r4_13223, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9587, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13335)), Value(have3_13335)}; call(G.clamp4_264, undefined, t9586, uint32_t(3)); })) / 2.0); put(E2_13247, Value(t9590), Value(t9589)); t9589; }); });
}
} }
(void)({ const Value t9591 = global(NM(50), SITE(5856)); ({ const Value t9592[] = {out10_13228, made(SHAPE(90), {X_13239, H7_13245, G23_13246, E2_13247, Value(m3_13241), top3_13234->v, peak3_13233->v})}; invoke(t9591, NM(55), SITE(5857), t9592, uint32_t(2)); }); });
Value humps_13250 = Value(array());
Value high4_13252 = Value(function(w637, "high4", 1, {humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2));
(void)({ const Value t9593 = high4_13252; set(out10_13228, NM(227), t9593, SITE(5858)); t9593; });
Value arcs_13253 = Value(array()); Value want_13254 = listed({Value(f734(c2_13221, seed2_13152)), Value(f734(n3_13224, seed2_13152))}); double turn8_13255 = ({ Value t9594 = element(want_13254, 1.0); (num(t9594) - num(element(want_13254, 0.0))); }); double tail4_13256 = Jmin(2400.0, (num(L5_13225) * 0.3)); double stop2_13257 = ((num(L5_13225) - tail4_13256) - 60.0);
Value x_13258 = Value(200.0); double psi_13259 = 0.0; Value side8_13260 = ({ const Value t9595 = r4_13223; invoke(t9595, NM(626), SITE(5859), nullptr, uint32_t(0)); }); double pins_13261 = 0.0;
while (true) {
{
Value pin_13352 = ({ const Value t9622 = ({ const Value t9614 = ({ const Value t9607 = ({ const Value t9601 = get(R6_13222, NM(674), SITE(5860)); !truthy(t9601) ? t9601 : Value(({ Value t9600 = x_13258; less(t9600, ({ const Value t9599 = ({ Value t9597; t9597 = ({ const Value t9598 = get(get(R6_13222, NM(674), SITE(5861)), NM(680), SITE(5862)); if (t9598.none()) goto L9596; element(t9598, 0.0); }); L9596: t9597; }); !t9599.none() ? t9599 : Value(6000.0); }), 1); })); }); !truthy(t9607) ? t9607 : Value(({ double t9606 = (num(L5_13225) - num(x_13258)); less(Value(t9606), ({ const Value t9605 = ({ Value t9603; t9603 = ({ const Value t9604 = get(get(R6_13222, NM(674), SITE(5863)), NM(680), SITE(5864)); if (t9604.none()) goto L9602; element(t9604, 0.0); }); L9602: t9603; }); !t9605.none() ? t9605 : Value(7000.0); }), 1); })); }); !truthy(t9614) ? t9614 : Value(({ double t9613 = std::fabs(({ Value t9608 = x_13258; (num(t9608) - num(top3_13234->v)); })); less(Value(t9613), ({ const Value t9612 = ({ Value t9610; t9610 = ({ const Value t9611 = get(get(R6_13222, NM(674), SITE(5865)), NM(680), SITE(5866)); if (t9611.none()) goto L9609; element(t9611, 1.0); }); L9609: t9610; }); !t9612.none() ? t9612 : Value(1300.0); }), 1); })); }); !truthy(t9622) ? t9622 : ({ const bool t9621 = (pins_13261 > 0.0); t9621 ? Value(t9621) : ({ const Value t9615 = r4_13223; ({ const Value t9616[] = {({ const Value t9620 = ({ Value t9618; t9618 = ({ const Value t9619 = get(get(R6_13222, NM(674), SITE(5867)), NM(680), SITE(5868)); if (t9619.none()) goto L9617; element(t9619, 2.0); }); L9617: t9618; }); !t9620.none() ? t9620 : Value(0.16); })}; invoke(t9615, NM(642), SITE(5869), t9616, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t9623 = pin_13352; !truthy(t9623) ? t9623 : Value(!truthy(pins_13261)); }))) {
(void)(pins_13261 = (2.0 + std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13352)) {
(pins_13261 = (pins_13261 - 1.0));
} else {
(void)(pins_13261 = 0.0);
}
Value rad3_13353 = (truthy(pin_13352) ? ({ const Value t9624 = r4_13223; ({ const Value t9625[] = {Value(13.0), Value(19.0)}; invoke(t9624, NM(638), SITE(5870), t9625, uint32_t(2)); }); }) : Value(({ Value t9628 = element(get(R6_13222, NM(61), SITE(5871)), 0.0); (num(t9628) * ({ double t9627 = ({ Value t9626 = element(get(R6_13222, NM(61), SITE(5872)), 1.0); (num(t9626) / num(element(get(R6_13222, NM(61), SITE(5873)), 0.0))); }); Jpow(t9627, num(call(r4_13223, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13354 = (turn8_13255 * num(({ const Value t9629[] = {Value((num(x_13258) / stop2_13257))}; call(G.clamp4_264, undefined, t9629, uint32_t(1)); }))); double err_13355 = (want2_13354 - psi_13259); Value free4_13356 = (truthy(pin_13352) ? side8_13260 : ((std::fabs(err_13355) > 0.5) ? Value(Jsign(err_13355)) : (truthy(({ const Value t9630 = r4_13223; ({ const Value t9631[] = {Value(0.62)}; invoke(t9630, NM(642), SITE(5874), t9631, uint32_t(1)); }); })) ? Value((-num(side8_13260))) : side8_13260)));
(void)(side8_13260 = free4_13356);
Value angle_13357 = (truthy(pin_13352) ? ({ const Value t9632 = r4_13223; ({ const Value t9633[] = {Value(2.5), Value(3.0)}; invoke(t9632, NM(638), SITE(5875), t9633, uint32_t(2)); }); }) : Value(({ double t9637 = ({ Value t9636 = ({ const Value t9634 = r4_13223; ({ const Value t9635[] = {Value(0.1), Value(0.62)}; invoke(t9634, NM(638), SITE(5876), t9635, uint32_t(2)); }); }); (num(t9636) * (truthy(get(R6_13222, NM(681), SITE(5877))) ? 1.6 : 1.0)); }); Jmin(t9637, (900.0 / num(rad3_13353))); }))); Value ramp_13358 = (truthy(pin_13352) ? Value(14.0) : ({ const Value t9638[] = {Value((num(rad3_13353) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t9638, uint32_t(3)); })); double len3_13359 = ({ double t9640 = ({ double t9639 = ((num(angle_13357) * num(rad3_13353)) - num(ramp_13358)); Jmax(t9639, (num(ramp_13358) * 0.2)); }); (t9640 + (2.0 * num(ramp_13358))); });
if (less(add(x_13258, Value(len3_13359)), Value(stop2_13257), 1)) {
break;
}
(void)({ const Value t9641 = arcs_13253; ({ const Value t9642[] = {made(SHAPE(91), {x_13258, Value(len3_13359), ramp_13358, Value((num(side8_13260) / num(rad3_13353))), Value(psi_13259), rad3_13353, pin_13352})}; invoke(t9641, NM(2), SITE(5878), t9642, uint32_t(1)); }); });
(void)(psi_13259 = ({ double t9644 = psi_13259; (t9644 + ({ double t9643 = (num(side8_13260) / num(rad3_13353)); (t9643 * (len3_13359 - num(ramp_13358))); })); }));
if (truthy(pin_13352)) {
(void)(side8_13260 = Value((-num(side8_13260))));
}
(void)(x_13258 = ({ Value t9651 = x_13258; add(t9651, add(Value(len3_13359), (truthy(pin_13352) ? ({ const Value t9645 = r4_13223; ({ const Value t9646[] = {Value(90.0), Value(260.0)}; invoke(t9645, NM(638), SITE(5879), t9646, uint32_t(2)); }); }) : Value(({ double t9650 = ({ double t9649 = (num(({ const Value t9647 = r4_13223; ({ const Value t9648[] = {Value(0.2), Value(1.8)}; invoke(t9647, NM(638), SITE(5880), t9648, uint32_t(2)); }); })) * len3_13359); (t9649 * num(get(R6_13222, NM(682), SITE(5881)))); }); (t9650 / (1.0 - num(get(R6_13222, NM(682), SITE(5882))))); }))))); }));
}
}
{
double ramp_13360 = Jmin(300.0, (tail4_13256 / 4.0)); double len3_13361 = (tail4_13256 - 100.0);
(void)({ const Value t9652 = arcs_13253; ({ const Value t9653[] = {made(SHAPE(88), {Value((num(L5_13225) - tail4_13256)), Value(len3_13361), Value(ramp_13360), Value(((turn8_13255 - psi_13259) / (len3_13361 - ramp_13360))), Value(psi_13259), Value(std::fabs(((len3_13361 - ramp_13360) / ({ const double t9654 = (turn8_13255 - psi_13259); truthy(t9654) ? t9654 : 1e-9; }))))})}; invoke(t9652, NM(2), SITE(5883), t9653, uint32_t(1)); }); });
}
Value racing2_13262 = ({ const Value t9657 = ({ const Value t9656 = ({ const Value t9655 = get(opt_13153, NM(654), SITE(5884)); !truthy(t9655) ? t9655 : Value(!truthy(get(R6_13222, NM(462), SITE(5885)))); }); !truthy(t9656) ? t9656 : Value(!equal(get(out10_13228, NM(671), SITE(5886)), TX(486))); }); !truthy(t9657) ? t9657 : Value(!equal(get(out10_13228, NM(671), SITE(5887)), TX(593))); });
if (truthy(racing2_13262)) {
(void)({ const double t9658 = 0.0; set(arcs_13253, NM(82), Value(t9658), SITE(5888)); t9658; });
} else {
if (((!truthy(get(R6_13222, NM(462), SITE(5889))) && !equal(get(out10_13228, NM(671), SITE(5890)), TX(486))) && !truthy(({ const Value t9659 = arcs_13253; ({ const Value t9660[] = {Value(function(w638, "", 1, {}, 2))}; invoke(t9659, NM(73), SITE(5891), t9660, uint32_t(1)); }); })))) {
{
Value d_13363 = ({ const Value t9661[] = {seed2_13152->v, add(Value(9100.0), get(c2_13221, NM(532), SITE(5892))), get(c2_13221, NM(580), SITE(5893))}; call(G.dice2_1411, undefined, t9661, uint32_t(3)); }); bool hilly_13364 = (!!truthy(({ const Value t9662 = get(R6_13222, NM(681), SITE(5894)); truthy(t9662) ? t9662 : get(R6_13222, NM(674), SITE(5895)); })) && !truthy(get(R6_13222, NM(366), SITE(5896)))); bool vast_13365 = (!hilly_13364 && less(get(R6_13222, NM(682), SITE(5897)), Value(0.64), 3)); const Value t9663 = listOf((equal(get(out10_13228, NM(671), SITE(5898)), TX(593)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13364 ? listed({Value(640.0), Value(1500.0)}) : (vast_13365 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13366 = element(t9663, 0.0); Value hi_13367 = element(t9663, 1.0); double most2_13368 = 1.0;
(void)({ const double t9664 = 0.0; set(arcs_13253, NM(82), Value(t9664), SITE(5899)); t9664; });
Value x2_13369 = ({ const Value t9665 = d_13363; ({ const Value t9666[] = {Value(120.0), Value(500.0)}; invoke(t9665, NM(638), SITE(5900), t9666, uint32_t(2)); }); }); double psi2_13370 = 0.0; Value side9_13371 = ({ const Value t9667 = d_13363; invoke(t9667, NM(626), SITE(5901), nullptr, uint32_t(0)); }); double run9_13372 = 0.0;
double room9_13373 = (hilly_13364 ? 0.62 : 0.55);
{ double n4_13378 = 0.0;
for (; (n4_13378 < 400.0); (n4_13378 = (n4_13378 + 1.0))) {
{
double rad3_13379 = (num(lo_13366) * ({ double t9669 = (num(hi_13367) / num(lo_13366)); Jpow(t9669, num(call(d_13363, undefined, nullptr, uint32_t(0)))); })); double err_13380 = ({ double t9671 = (turn8_13255 * num(({ const Value t9670[] = {Value((num(x2_13369) / stop2_13257))}; call(G.clamp4_264, undefined, t9670, uint32_t(1)); }))); (t9671 - psi2_13370); });
(void)(side9_13371 = ((std::fabs(err_13380) > 0.3) ? Value(Jsign(err_13380)) : (truthy(({ const Value t9672 = d_13363; ({ const Value t9673[] = {Value(0.72)}; invoke(t9672, NM(642), SITE(5902), t9673, uint32_t(1)); }); })) ? Value((-num(side9_13371))) : side9_13371)));
if (((room9_13373 + (num(side9_13371) * err_13380)) < 0.16)) {
(void)(side9_13371 = Value((-num(side9_13371))));
}
double angle_13381 = ({ double t9678 = (room9_13373 + (num(side9_13371) * err_13380)); Jmin(Jmin(t9678, num((hilly_13364 ? ({ const Value t9674 = d_13363; ({ const Value t9675[] = {Value(0.3), Value(most2_13368)}; invoke(t9674, NM(638), SITE(5903), t9675, uint32_t(2)); }); }) : ({ const Value t9676 = d_13363; ({ const Value t9677[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13363, undefined, nullptr, uint32_t(0))))))}; invoke(t9676, NM(638), SITE(5904), t9677, uint32_t(2)); }); })))), (2100.0 / rad3_13379)); }); Value ramp2_13382 = ({ const Value t9679[] = {Value(((rad3_13379 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13379))), Value(Jmax(330.0, (80000.0 / rad3_13379)))}; call(G.clamp4_264, undefined, t9679, uint32_t(3)); }); double len4_13383 = ({ Value t9680 = add(Value((angle_13381 * rad3_13379)), ramp2_13382); Jmax(num(t9680), (2.2 * num(ramp2_13382))); });
if (less(add(x2_13369, Value(len4_13383)), Value(stop2_13257), 1)) {
break;
}
(void)({ const Value t9681 = arcs_13253; ({ const Value t9682[] = {made(SHAPE(88), {x2_13369, Value(len4_13383), ramp2_13382, Value((num(side9_13371) / rad3_13379)), Value(psi2_13370), Value(rad3_13379)})}; invoke(t9681, NM(2), SITE(5905), t9682, uint32_t(1)); }); });
(void)(psi2_13370 = ({ double t9684 = psi2_13370; (t9684 + ({ double t9683 = (num(side9_13371) / rad3_13379); (t9683 * (len4_13383 - num(ramp2_13382))); })); }));
if ((run9_13372 <= 0.0)) {
(void)(run9_13372 = (1.0 + std::floor((num(call(d_13363, undefined, nullptr, uint32_t(0))) * (vast_13365 ? 1.7 : 4.5)))));
}
(void)(x2_13369 = ({ Value t9691 = x2_13369; add(t9691, add(Value(len4_13383), (((run9_13372 = (run9_13372 - 1.0)) > 0.0) ? ({ const Value t9685 = d_13363; ({ const Value t9686[] = {Value(20.0), Value(170.0)}; invoke(t9685, NM(638), SITE(5906), t9686, uint32_t(2)); }); }) : (vast_13365 ? ({ const Value t9687 = d_13363; ({ const Value t9688[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13222, NM(682), SITE(5907))) - 0.6)))))}; invoke(t9687, NM(638), SITE(5908), t9688, uint32_t(2)); }); }) : ({ const Value t9689 = d_13363; ({ const Value t9690[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13222, NM(682), SITE(5909))))))}; invoke(t9689, NM(638), SITE(5910), t9690, uint32_t(2)); }); }))))); }));
}
} }
double from4_13374 = Jmax(num((less(x2_13369, Value(stop2_13257), 1) ? Value((num(L5_13225) - tail4_13256)) : x2_13369)), (stop2_13257 - 1500.0)); double rest5_13375 = ((num(L5_13225) - from4_13374) - 120.0); double ramp_13376 = Jmin(320.0, (rest5_13375 / 4.0)); double len3_13377 = rest5_13375;
(void)({ const Value t9692 = arcs_13253; ({ const Value t9693[] = {made(SHAPE(88), {Value(from4_13374), Value(len3_13377), Value(ramp_13376), Value(((turn8_13255 - psi2_13370) / (len3_13377 - ramp_13376))), Value(psi2_13370), Value(std::fabs(((len3_13377 - ramp_13376) / ({ const double t9694 = (turn8_13255 - psi2_13370); truthy(t9694) ? t9694 : 1e-9; }))))})}; invoke(t9692, NM(2), SITE(5911), t9693, uint32_t(1)); }); });
}
}
}
Value bend4_13263 = Value(function(w639, "bend4", 1, {arcs_13253, want_13254}, 2));
(void)({ const Value t9695 = bend4_13263; set(out10_13228, NM(683), t9695, SITE(5912)); t9695; });
(void)({ const Value t9696 = arcs_13253; set(out10_13228, NM(684), t9696, SITE(5913)); t9696; });
Value items_13264 = Value(array()); Value taken2_13265 = Value(array());
(void)({ const Value t9697 = items_13264; set(out10_13228, NM(637), t9697, SITE(5914)); t9697; });

Value put7_13267 = Value(function(w642, "put7", 2, {c2_13221, items_13264}, 2));
Value fuelAt_13268 = ((!truthy(get(R6_13222, NM(685), SITE(5922))) && !truthy(get(R6_13222, NM(674), SITE(5923)))) ? Value(array()) : (truthy(get(R6_13222, NM(674), SITE(5921))) ? listed({Value(Jmax(1900.0, ({ Value t9700 = element(foot8_13235, 0.0); (num(t9700) - num(({ const Value t9698 = r4_13223; ({ const Value t9699[] = {Value(900.0), Value(1800.0)}; invoke(t9698, NM(638), SITE(5915), t9699, uint32_t(2)); }); }))); }))), Value(({ double t9704 = (num(L5_13225) - 1900.0); Jmin(t9704, num(({ Value t9703 = element(foot8_13235, 1.0); add(t9703, ({ const Value t9701 = r4_13223; ({ const Value t9702[] = {Value(900.0), Value(1800.0)}; invoke(t9701, NM(638), SITE(5916), t9702, uint32_t(2)); }); })); }))); }))}) : ({ const Value t9709 = ({ Arr* t9705 = array(1); spread(t9705, ({ const Value t9708 = ({ const Value t9706[] = {Value(Jmax(1.0, Jround((({ double t9707 = (num(L5_13225) / G.KM_1410); (t9707 / num(get(R6_13222, NM(685), SITE(5918)))); }) + 0.15))))}; call(global(NM(122), SITE(5917)), undefined, t9706, uint32_t(1)); }); invoke(t9708, NM(112), SITE(5919), nullptr, uint32_t(0)); })); Value{t9705}; }); ({ const Value t9710[] = {Value(function(w643, "", 3, {r4_13223, L5_13225}, 2))}; invoke(t9709, NM(16), SITE(5920), t9710, uint32_t(1)); }); })));
Value nth2_13269 = ({ const Value t9711 = f699(get(c2_13221, NM(580), SITE(5924)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t9712[] = {Value(function(w644, "", 2, {c2_13221, Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2)), get(c2_13221, NM(580), SITE(5925))}; invoke(t9711, NM(132), SITE(5926), t9712, uint32_t(2)); }); });
Value towny_13270 = f693(c2_13221, TX(486), REG_13155); bool first4_13271 = ({ Value t9715 = get(c2_13221, NM(532), SITE(5927)); equal(t9715, ({ const Value t9713 = f699(get(c2_13221, NM(580), SITE(5928)), journeys9_13162, JOURNEYS_13156, seed2_13152); ({ const Value t9714[] = {Value(function(w645, "", 1, {c2_13221}, 2))}; invoke(t9713, NM(686), SITE(5929), t9714, uint32_t(1)); }); })); });
(void)({ const Value t9716 = fuelAt_13268; ({ const Value t9717[] = {Value(function(w648, "", 2, {L5_13225, high4_13252, taken2_13265, R6_13222, put7_13267, r4_13223, c2_13221, Value(first4_13271), nth2_13269, out10_13228, Value(reinterpret_cast<uint64_t>(land3_13154), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0), towny_13270, Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), items_13264, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t9716, NM(21), SITE(5930), t9717, uint32_t(1)); }); });
if (truthy(get(R6_13222, NM(674), SITE(5931)))) {
{
(void)({ Value t9724 = top3_13234->v; f642(TX(594), t9724, made(SHAPE(92), {({ Value t9723 = ({ const Value t9718 = r4_13223; ({ const Value t9719[] = {({ const Value t9720 = get(NAMES14_13157->v, NM(674), SITE(5932)); truthy(t9720) ? t9720 : get(NAMES14_13157->v, NM(60), SITE(5933)); })}; invoke(t9718, NM(267), SITE(5934), t9719, uint32_t(1)); }); }); add(t9723, (truthy(({ const Value t9721 = r4_13223; ({ const Value t9722[] = {Value(0.7)}; invoke(t9721, NM(642), SITE(5937), t9722, uint32_t(1)); }); })) ? element(get(NAMES14_13157->v, NM(687), SITE(5935)), 0.0) : element(get(NAMES14_13157->v, NM(687), SITE(5936)), 1.0))); }), Value(Jround(num(element(f637(top3_13234->v, humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0))))}), c2_13221, items_13264); });
(void)({ Value t9725 = add(top3_13234->v, Value(130.0)); f642(TX(595), t9725, made(SHAPE(93), {TX(596)}), c2_13221, items_13264); });
if (truthy(get(get(R6_13222, NM(674), SITE(5938)), NM(688), SITE(5939)))) {
(void)({ Value t9729 = add(top3_13234->v, Value(40.0)); f642(TX(587), t9729, made(SHAPE(94), {get(get(R6_13222, NM(674), SITE(5940)), NM(688), SITE(5941)), Value(62.0), Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t9726 = r4_13223; ({ const Value t9727[] = {({ const Value t9728 = get(NAMES14_13157->v, NM(674), SITE(5942)); truthy(t9728) ? t9728 : get(NAMES14_13157->v, NM(60), SITE(5943)); })}; invoke(t9726, NM(267), SITE(5944), t9727, uint32_t(1)); }); })}), c2_13221, items_13264); });
}
(void)({ const Value t9730 = taken2_13265; ({ const Value t9731[] = {listed({Value((num(top3_13234->v) - 500.0)), add(top3_13234->v, Value(500.0))})}; invoke(t9730, NM(2), SITE(5945), t9731, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13222, NM(674), SITE(5946)))) {
{
Value pins2_13427 = ({ const Value t9732 = arcs_13253; ({ const Value t9733[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9732, NM(70), SITE(5947), t9733, uint32_t(1)); }); });
(void)({ const Value t9734 = pins2_13427; ({ const Value t9735[] = {Value(function(w653, "", 2, {put7_13267, Value(reinterpret_cast<uint64_t>(top3_13234), 0), pins2_13427, high4_13252, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246, c2_13221, items_13264}, 2))}; invoke(t9734, NM(21), SITE(5948), t9735, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t9736 = get(R6_13222, NM(462), SITE(5949)); !truthy(t9736) ? t9736 : Value(!truthy(get(R6_13222, NM(142), SITE(5950)))); }))) {
{
Value name_13433 = f698(r4_13223, ({ const Value t9737 = get(R6_13222, NM(689), SITE(5951)); truthy(t9737) ? t9737 : get(NAMES14_13157->v, NM(690), SITE(5952)); }), NAMES14_13157);
const Value t9743 = listOf((truthy(({ const Value t9742 = get(land3_13154->v, NM(458), SITE(5953)); !truthy(t9742) ? t9742 : get(R6_13222, NM(256), SITE(5954)); })) ? listed({Value(({ double t9739 = ({ double t9738 = G.OPEN_991; (t9738 - num(element(G.PAVED_992, 0.0))); }); (t9739 - (truthy(f693(f707(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(597), REG_13155)) ? G.OPEN_991 : 0.0)); })), Value(({ double t9741 = ({ double t9740 = G.OPEN_991; (t9740 - num(element(G.PAVED_992, 1.0))); }); (t9741 - (truthy(f693(f706(c2_13221, journeys9_13162, JOURNEYS_13156, seed2_13152), TX(597), REG_13155)) ? G.OPEN_991 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13434 = element(t9743, 0.0); Value b_13435 = element(t9743, 1.0);
(void)f642(TX(486), a2_13434, made(SHAPE(95), {name_13433, Value((num(add(get(c2_13221, NM(461), SITE(5955)), L5_13225)) - num(b_13435)))}), c2_13221, items_13264);
}
}
if (truthy(get(R6_13222, NM(142), SITE(5956)))) {
(void)({ const Value t9744 = R6_13222; ({ const Value t9745[] = {out10_13228, made(SHAPE(96), {put7_13267, r4_13223, seed2_13152->v, Value(function(w656, "name", 0, {r4_13223, c2_13221, Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0)}, 2)), Value(function(w657, "fuel", 2, {taken2_13265, put7_13267, r4_13223, c2_13221, Value(reinterpret_cast<uint64_t>(NAMES14_13157), 0), items_13264}, 2))})}; invoke(t9744, NM(142), SITE(5957), t9745, uint32_t(2)); }); });
}
Value build10_13273 = ({ const Value t9746 = get(R6_13222, NM(692), SITE(5958)); truthy(t9746) ? t9746 : Value(array()); });
for (Walk t9747(build10_13273); t9747.next();) { const Value t9748 = listOf(t9747.now()); Value kind4_13438 = element(t9748, 0.0); Value n4_13439 = element(t9748, 1.0); Value a2_13440 = element(t9748, 2.0); Value b_13441 = element(t9748, 3.0); Value da_13442 = element(t9748, 4.0); Value db5_13443 = element(t9748, 5.0);
{ double q2_13444 = std::floor(num(add(n4_13439, call(r4_13223, undefined, nullptr, uint32_t(0)))));
for (; (q2_13444 > 0.0); (q2_13444 = (q2_13444 - 1.0))) {
{ double t_13445 = 0.0;
for (; (t_13445 < 14.0); (t_13445 = (t_13445 + 1.0))) {
{
Value len3_13446 = ({ const Value t9751 = r4_13223; ({ const Value t9752[] = {a2_13440, b_13441}; invoke(t9751, NM(638), SITE(5959), t9752, uint32_t(2)); }); }); Value x2_13447 = ({ const Value t9753 = r4_13223; ({ const Value t9754[] = {Value(900.0), Value((num(L5_13225) - 900.0))}; invoke(t9753, NM(638), SITE(5960), t9754, uint32_t(2)); }); });
if (truthy(({ const Value t9757 = ({ const Value t9755 = arcs_13253; ({ const Value t9756[] = {Value(function(w658, "", 1, {x2_13447, len3_13446}, 2))}; invoke(t9755, NM(73), SITE(5961), t9756, uint32_t(1)); }); }); truthy(t9757) ? t9757 : Value(!f640(x2_13447, len3_13446, 260.0, L5_13225, taken2_13265)); }))) {
continue;
}
if (equal(kind4_13438, TX(592))) {
{
double depth2_13449 = ({ Value t9762 = ({ const Value t9758 = r4_13223; ({ const Value t9759[] = {da_13442, db5_13443}; invoke(t9758, NM(638), SITE(5962), t9759, uint32_t(2)); }); }); Jmin(num(t9762), ({ Value t9761 = element(f637(x2_13447, humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0); (num(t9761) - num(({ const Value t9760 = get(R6_13222, NM(433), SITE(5963)); !t9760.none() ? t9760 : Value((-99.0)); }))); })); });
Value it_13450 = ({ double t9766 = (num(x2_13447) - (num(len3_13446) / 2.0)); f642(kind4_13438, Value(t9766), made(SHAPE(97), {len3_13446, Value(depth2_13449), ({ Value t9763 = add(get(c2_13221, NM(461), SITE(5964)), x2_13447); add(t9763, Value((num(len3_13446) / 2.0))); }), ({ const Value t9764 = r4_13223; ({ const Value t9765[] = {get(NAMES14_13157->v, NM(676), SITE(5965))}; invoke(t9764, NM(267), SITE(5966), t9765, uint32_t(1)); }); })}), c2_13221, items_13264); });
if (truthy(get(R6_13222, NM(89), SITE(5967)))) {
{
(void)({ const bool t9767 = true; set(it_13450, NM(137), Value(t9767), SITE(5968)); t9767; });
if (less(len3_13446, Value(1450.0), 1)) {
{
Value H8_13451 = ({ const Value t9768 = r4_13223; ({ Arr* t9769 = array(1); spread(t9769, get(R6_13222, NM(89), SITE(5969))); const Value t9769r = invoke(t9768, NM(638), SITE(5970), t9769->a, uint32_t(t9769->n)); keep(t9769); t9769r; }); }); double half6_13452 = Jmax(((num(H8_13451) * G.PI2_1408) / 0.084), 500.0);
(void)({ const Value t9770 = humps_13250; ({ const Value t9771[] = {listed({add(x2_13447, Value(({ double t9772 = (((num(len3_13446) / 2.0) - half6_13452) - 60.0); (t9772 * ((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13452), H8_13451})}; invoke(t9770, NM(2), SITE(5971), t9771, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t9777 = (num(x2_13447) - (num(len3_13446) / 2.0)); f642(kind4_13438, Value(t9777), made(SHAPE(98), {len3_13446, ({ Value t9773 = add(get(c2_13221, NM(461), SITE(5972)), x2_13447); add(t9773, Value((num(len3_13446) / 2.0))); }), ({ Value t9776 = f698(r4_13223, ({ const Value t9774 = get(R6_13222, NM(694), SITE(5973)); truthy(t9774) ? t9774 : get(c2_13221, NM(199), SITE(5974)); }), NAMES14_13157); add(t9776, ({ const Value t9775 = get(land3_13154->v, NM(695), SITE(5975)); !t9775.none() ? t9775 : TX(598); })); })}), c2_13221, items_13264); });
}
break;
}
} }
} }
}
Value seen4_13274 = construct(global(NM(306), SITE(5976)), nullptr, uint32_t(0)); Value sights9_13275 = ({ const Value t9778 = get(R6_13222, NM(696), SITE(5977)); ({ const Value t9779[] = {Value(function(w659, "", 1, {c2_13221, Value(reinterpret_cast<uint64_t>(owners_13179), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0), Value(reinterpret_cast<uint64_t>(REG_13155), 0), Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0)}, 2))}; invoke(t9778, NM(70), SITE(5978), t9779, uint32_t(1)); }); });
Value was_13276 = Value(array());
Value put__13277 = Value(array());
if (truthy(lengthOf(sights9_13275, SITE(5979)))) {
{ Box* x2_13457 = box((truthy(get(R6_13222, NM(177), SITE(5987))) ? ({ const Value t9788 = r4_13223; ({ Arr* t9789 = array(1); spread(t9789, get(R6_13222, NM(177), SITE(5984))); const Value t9789r = invoke(t9788, NM(638), SITE(5985), t9789->a, uint32_t(t9789->n)); keep(t9789); t9789r; }); }) : ({ const Value t9790 = r4_13223; ({ const Value t9791[] = {Value(2500.0), Value(7000.0)}; invoke(t9790, NM(638), SITE(5986), t9791, uint32_t(2)); }); })));
for (bool t9787 = false;; t9787 = true) { if (t9787) { x2_13457 = box(x2_13457->v); (void)(x2_13457->v = ({ Value t9786 = x2_13457->v; add(t9786, (truthy(get(R6_13222, NM(462), SITE(5983))) ? ({ const Value t9780 = r4_13223; ({ const Value t9781[] = {Value(1400.0), Value(2400.0)}; invoke(t9780, NM(638), SITE(5980), t9781, uint32_t(2)); }); }) : ({ Value t9785 = ({ const Value t9782 = get(R6_13222, NM(359), SITE(5981)); truthy(t9782) ? t9782 : Value(3200.0); }); add(t9785, Value(({ Value t9784 = ({ const Value t9783 = get(R6_13222, NM(697), SITE(5982)); truthy(t9783) ? t9783 : Value(5200.0); }); (num(t9784) * (-std::log((1.0 - (0.95 * num(call(r4_13223, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t9792 = x2_13457->v; less(t9792, Value((num(L5_13225) - (truthy(get(R6_13222, NM(177), SITE(5988))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f662(sights9_13275, seen4_13274, x2_13457, was_13276, put__13277), SITE(5989)))) {
{
if (truthy(({ const Value t9793 = sights9_13275; ({ const Value t9794[] = {Value(function(w665, "", 1, {seen4_13274}, 2))}; invoke(t9793, NM(529), SITE(5990), t9794, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t9797 = listOf(({ const Value t9795 = r4_13223; ({ const Value t9796[] = {f662(sights9_13275, seen4_13274, x2_13457, was_13276, put__13277)}; invoke(t9795, NM(267), SITE(5991), t9796, uint32_t(1)); }); })); Value what_13459 = element(t9797, 0.0); Value a2_13460 = element(t9797, 1.0); Value b_13461 = element(t9797, 2.0); Value flat12_13462 = element(t9797, 3.0); Value z_13463 = ({ const Value t9798 = r4_13223; ({ const Value t9799[] = {a2_13460, b_13461}; invoke(t9798, NM(638), SITE(5992), t9799, uint32_t(2)); }); });
(void)({ const Value t9800 = was_13276; ({ const Value t9801[] = {what_13459}; invoke(t9800, NM(2), SITE(5993), t9801, uint32_t(1)); }); });
if (truthy(({ const bool t9804 = !truthy(({ const Value t9802 = G.MANY2_985; ({ const Value t9803[] = {what_13459}; invoke(t9802, NM(84), SITE(5994), t9803, uint32_t(1)); }); })); t9804 ? Value(t9804) : get(R6_13222, NM(462), SITE(5995)); }))) {
(void)({ const Value t9805 = seen4_13274; ({ const Value t9806[] = {what_13459}; invoke(t9805, NM(307), SITE(5996), t9806, uint32_t(1)); }); });
}
if (truthy(({ const Value t9810 = ({ const Value t9807 = get(R6_13222, NM(89), SITE(5997)); !truthy(t9807) ? t9807 : Value(less(z_13463, Value(130.0), 0)); }); !truthy(t9810) ? t9810 : ({ const Value t9808 = items_13264; ({ const Value t9809[] = {Value(function(w666, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13457), 0)}, 2))}; invoke(t9808, NM(73), SITE(5998), t9809, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9811 = was_13276; invoke(t9811, NM(79), SITE(5999), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13462, TX(117))) {
{
if (({ Value t9812 = element(f637(x2_13457->v, humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246), 0.0); less(t9812, add(get(get(R6_13222, NM(676), SITE(6000)), NM(677), SITE(6001)), Value(14.0)), 1); })) {
{
(void)({ const Value t9813 = was_13276; invoke(t9813, NM(79), SITE(6002), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13462)) {
{
double low9_13470 = 9.0; Value x12_13471 = x2_13457->v;
{ double q2_13472 = (-10.0);
for (; (q2_13472 <= 10.0); (q2_13472 = (q2_13472 + 1.0))) {
{
Value e_13473 = ({ const Value t9815[] = {({ Value t9816 = x2_13457->v; add(t9816, Value((q2_13472 * 120.0))); }), Value(Jmin(1500.0, num(x2_13457->v))), Value(({ double t9817 = (num(L5_13225) - 1500.0); Jmax(t9817, num(x2_13457->v)); }))}; call(G.clamp4_264, undefined, t9815, uint32_t(3)); }); double v_13474 = num(({ Value t9822 = ({ const Value t9818 = global(NM(14), SITE(6003)); ({ Arr* t9819 = array(1); spread(t9819, ({ const Value t9820 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t9821[] = {Value(function(w667, "", 1, {high4_13252, e_13473, humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t9820, NM(16), SITE(6004), t9821, uint32_t(1)); }); })); const Value t9819r = invoke(t9818, NM(130), SITE(6005), t9819->a, uint32_t(t9819->n)); keep(t9819); t9819r; }); }); add(t9822, Value((std::fabs(q2_13472) * 0.0004))); }));
if ((v_13474 < low9_13470)) {
{
(void)(low9_13470 = v_13474);
(void)(x12_13471 = e_13473);
}
}
}
} }
if ((low9_13470 > 0.034)) {
{
(void)({ const Value t9823 = was_13276; invoke(t9823, NM(79), SITE(6006), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13457->v = x12_13471);
}
}
}
if (({ Value t9827 = lengthOf(was_13276, SITE(6007)); less(t9827, Value(Jmin(4.0, (num(get(({ const Value t9824[] = {({ const Value t9825 = sights9_13275; ({ const Value t9826[] = {Value(function(w668, "", 1, {}, 2))}; invoke(t9825, NM(16), SITE(6008), t9826, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6009)), t9824, uint32_t(1)); }), NM(111), SITE(6010))) - 1.0))), 1); })) {
(void)({ const Value t9828 = was_13276; invoke(t9828, NM(224), SITE(6011), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t9831 = f660(what_13459, x2_13457->v, put__13277); truthy(t9831) ? t9831 : ({ const Value t9829 = put__13277; ({ const Value t9830[] = {Value(function(w669, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13457), 0)}, 2))}; invoke(t9829, NM(73), SITE(6012), t9830, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t9832 = was_13276; invoke(t9832, NM(79), SITE(6013), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t9833 = x2_13457->v; add(t9833, Value((num(z_13463) * 0.9))); }), L5_13225, 0) && !(equal(what_13459, TX(599)) && !f640(x2_13457->v, Value(900.0), 100.0, L5_13225, taken2_13265)))) {
(void)({ const Value t9834 = put__13277; ({ const Value t9835[] = {listed({what_13459, x2_13457->v})}; invoke(t9834, NM(2), SITE(6014), t9835, uint32_t(1)); }); });
(void)({ Value t9838 = x2_13457->v; f642(TX(587), t9838, made(SHAPE(94), {what_13459, z_13463, Value(std::floor((num(call(r4_13223, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t9836 = listed({TX(600), TX(601), TX(602), TX(603), TX(604), TX(605)}); ({ const Value t9837[] = {what_13459}; invoke(t9836, NM(443), SITE(6016), t9837, uint32_t(1)); }); })) ? f698(r4_13223, get(c2_13221, NM(199), SITE(6015)), NAMES14_13157) : TX(2))}), c2_13221, items_13264); });
}
}
} }
}
{ double x2_13478 = ({ Value t9846 = ({ const Value t9844 = r4_13223; ({ const Value t9845[] = {Value(3.0), Value(7.0)}; invoke(t9844, NM(638), SITE(6018), t9845, uint32_t(2)); }); }); (num(t9846) * G.KM_1410); });
for (; ({ double t9847 = x2_13478; (t9847 < (num(L5_13225) - 2000.0)); }); (void)(x2_13478 = ({ double t9842 = x2_13478; (t9842 + ({ Value t9841 = ({ const Value t9839 = r4_13223; ({ const Value t9840[] = {Value(9.0), Value(15.0)}; invoke(t9839, NM(638), SITE(6017), t9840, uint32_t(2)); }); }); (num(t9841) * G.KM_1410); })); }))) {
{
double at20_13479 = 0.0; double low9_13480 = 1.0;
if ((!equal(get(land3_13154->v, NM(698), SITE(6019)), Value(false)) && !equal(get(opt_13153, NM(654), SITE(6020)), Value(1.0)))) {
{ double q2_13481 = 0.0;
for (; (q2_13481 < 17.0); (q2_13481 = (q2_13481 + 1.0))) {
{
double y_13482 = ({ double t9850 = x2_13478; (t9850 + (({ double t9849 = (truthy(double(i32(q2_13481) & i32(1.0))) ? 1.0 : (-1.0)); (t9849 * double(i32((q2_13481 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13482 < 1500.0) || (y_13482 > (num(L5_13225) - 1500.0))) || equal(({ Value t9852; t9852 = ({ const Value t9853 = land3_13154->v; const Value t9854 = get(t9853, NM(647), SITE(6021)); if (t9854.none()) goto L9851; ({ const Value t9855[] = {out10_13228, Value(y_13482)}; call(t9854, t9853, t9855, uint32_t(2)); }); }); L9851: t9852; }), Value(false)))) {
continue;
}
double v_13483 = num(({ Value t9860 = ({ const Value t9856 = global(NM(14), SITE(6022)); ({ Arr* t9857 = array(1); spread(t9857, ({ const Value t9858 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t9859[] = {Value(function(w670, "", 1, {high4_13252, Value(y_13482), humps_13250, Value(m3_13241), X_13239, E2_13247, H7_13245, G23_13246}, 2))}; invoke(t9858, NM(16), SITE(6023), t9859, uint32_t(1)); }); })); const Value t9857r = invoke(t9856, NM(130), SITE(6024), t9857->a, uint32_t(t9857->n)); keep(t9857); t9857r; }); }); add(t9860, Value((q2_13481 * 0.0004))); }));
if (((v_13483 < low9_13480) && !truthy(({ const Value t9861 = taken2_13265; ({ const Value t9862[] = {Value(function(w671, "", 1, {Value(y_13482)}, 2))}; invoke(t9861, NM(73), SITE(6025), t9862, uint32_t(1)); }); })))) {
{
(void)(low9_13480 = v_13483);
(void)(at20_13479 = y_13482);
}
}
}
} }
}
if (truthy(({ const Value t9864 = ({ const double t9863 = at20_13479; !truthy(t9863) ? Value(t9863) : Value((low9_13480 < 0.06)); }); !truthy(t9864) ? t9864 : Value(f640(Value(at20_13479), Value(200.0), 200.0, L5_13225, taken2_13265)); }))) {
(void)({ double t9866 = at20_13479; f642(TX(55), Value(t9866), made(SHAPE(99), {f698(r4_13223, get(c2_13221, NM(199), SITE(6026)), NAMES14_13157), Value(std::floor((num(({ const Value t9865[] = {seed2_13152->v, Value(77.0), Value(Jround(at20_13479))}; call(G.hash_268, undefined, t9865, uint32_t(3)); })) * 1000000.0)))}), c2_13221, items_13264); });
}
}
} }
if (truthy(get(R6_13222, NM(699), SITE(6027)))) {
{ double q2_13486 = 0.0;
for (; (q2_13486 < 2.0); (q2_13486 = (q2_13486 + 1.0))) {
{
Value x2_13487 = ({ const Value t9868 = r4_13223; ({ const Value t9869[] = {Value(3000.0), Value((num(L5_13225) - 2500.0))}; invoke(t9868, NM(638), SITE(6028), t9869, uint32_t(2)); }); });
if (f640(x2_13487, Value(100.0), 150.0, L5_13225, taken2_13265)) {
(void)f642(TX(595), x2_13487, made(SHAPE(93), {f698(r4_13223, get(c2_13221, NM(199), SITE(6029)), NAMES14_13157)}), c2_13221, items_13264);
}
}
} }
}
(void)({ const Value t9870 = Value(array()); set(out10_13228, NM(156), t9870, SITE(6030)); t9870; });
{ double x2_13488 = ({ Value t9874 = ({ const Value t9872 = r4_13223; ({ const Value t9873[] = {Value(1.0), Value(9.0)}; invoke(t9872, NM(638), SITE(6031), t9873, uint32_t(2)); }); }); (num(t9874) * G.KM_1410); });
for (; ({ double t9875 = x2_13488; (t9875 < (num(L5_13225) - 3000.0)); }); ) {
{
double len3_13489 = ({ Value t9878 = ({ const Value t9876 = r4_13223; ({ const Value t9877[] = {Value(3.0), Value(11.0)}; invoke(t9876, NM(638), SITE(6032), t9877, uint32_t(2)); }); }); (num(t9878) * G.KM_1410); });
(void)({ const Value t9879 = get(out10_13228, NM(156), SITE(6033)); ({ const Value t9880[] = {made(SHAPE(100), {Value(x2_13488), Value(({ double t9881 = (num(L5_13225) - 500.0); Jmin(t9881, (x2_13488 + len3_13489)); })), ({ const bool t9884 = !!truthy(get(R6_13222, NM(701), SITE(6034))); t9884 ? Value(t9884) : ({ const Value t9882 = r4_13223; ({ const Value t9883[] = {Value(0.3)}; invoke(t9882, NM(642), SITE(6035), t9883, uint32_t(1)); }); }); })})}; invoke(t9879, NM(2), SITE(6036), t9880, uint32_t(1)); }); });
(void)(x2_13488 = ({ double t9888 = x2_13488; (t9888 + (len3_13489 + ({ Value t9887 = ({ const Value t9885 = r4_13223; ({ const Value t9886[] = {Value(4.0), Value(16.0)}; invoke(t9885, NM(638), SITE(6037), t9886, uint32_t(2)); }); }); (num(t9887) * G.KM_1410); }))); }));
}
} }
if (truthy(({ const Value t9890 = ({ const Value t9889 = get(R6_13222, NM(674), SITE(6038)); truthy(t9889) ? t9889 : get(R6_13222, NM(462), SITE(6039)); }); truthy(t9890) ? t9890 : get(R6_13222, NM(702), SITE(6040)); }))) {
(void)({ const double t9891 = 0.0; set(get(out10_13228, NM(156), SITE(6041)), NM(82), Value(t9891), SITE(6042)); t9891; });
}
(void)({ const Value t9892 = Value(array()); set(out10_13228, NM(703), t9892, SITE(6043)); t9892; });
{ double x2_13490 = 0.0;
for (; less(Value(x2_13490), L5_13225, 0); (void)(x2_13490 = ({ double t9896 = x2_13490; (t9896 + ({ Value t9895 = ({ const Value t9893 = r4_13223; ({ const Value t9894[] = {Value(3.0), Value(12.0)}; invoke(t9893, NM(638), SITE(6044), t9894, uint32_t(2)); }); }); (num(t9895) * G.KM_1410); })); }))) {
(void)({ const Value t9898 = get(out10_13228, NM(703), SITE(6045)); ({ const Value t9899[] = {({ Obj* t9900 = object(2); t9900->put(NM(7), Value(x2_13490)); copyInto(t9900, ({ const Value t9901 = r4_13223; ({ const Value t9902[] = {(equal(get(out10_13228, NM(671), SITE(6048)), TX(593)) ? listed({G.ASPHALT_1414, G.ASPHALT_1414, G.CONCRETE_1415}) : (truthy(get(R6_13222, NM(705), SITE(6047))) ? listed({G.WORN_1416, G.BROKEN_1417, G.BROKEN_1417}) : (truthy(get(R6_13222, NM(704), SITE(6046))) ? listed({G.ASPHALT_1414, G.WORN_1416, G.WORN_1416}) : listed({G.ASPHALT_1414, G.ASPHALT_1414, G.WORN_1416}))))}; invoke(t9901, NM(267), SITE(6049), t9902, uint32_t(1)); }); })); Value{t9900}; })}; invoke(t9898, NM(2), SITE(6050), t9899, uint32_t(1)); }); });
} }
if (truthy(get(R6_13222, NM(706), SITE(6051)))) {
(void)({ const Value t9903 = get(out10_13228, NM(703), SITE(6052)); ({ const Value t9904[] = {Value(function(w672, "", 2, {r4_13223, R6_13222}, 2))}; invoke(t9903, NM(21), SITE(6053), t9904, uint32_t(1)); }); });
}
(void)({ const Value t9907 = ({ Value t9905 = get(out10_13228, NM(703), SITE(6054)); Value t9906 = get(out10_13228, NM(671), SITE(6055)); f50(t9905, land3_13154->v, R6_13222, t9906, seed2_13152->v, id_13220, L5_13225, items_13264); }); set(out10_13228, NM(703), t9907, SITE(6056)); t9907; });
for (Walk t9908(get(out10_13228, NM(703), SITE(6057))); t9908.next();) { Value q2_13493 = t9908.now();
if (less(get(q2_13493, NM(7), SITE(6058)), Value(0.0), 1)) {
(void)({ const double t9911 = ({ double t9910 = (Jround((num(({ Value t9909 = get(c2_13221, NM(461), SITE(6059)); add(t9909, get(q2_13493, NM(7), SITE(6060))); })) / 10.0)) * 10.0); (t9910 - num(get(c2_13221, NM(461), SITE(6061)))); }); set(q2_13493, NM(7), Value(t9911), SITE(6062)); t9911; });
}
}
(void)({ const Value t9913 = ({ Value t9912 = get(out10_13228, NM(671), SITE(6063)); f44(land3_13154->v, R6_13222, t9912, seed2_13152->v, id_13220, L5_13225, items_13264); }); set(out10_13228, NM(707), t9913, SITE(6064)); t9913; });
if (truthy(get(R6_13222, NM(98), SITE(6065)))) {
(void)f690(out10_13228, put7_13267, seed2_13152);
}
if (truthy(racing2_13262)) {
(void)({ const Value t9914 = arcs_13253; ({ Arr* t9915 = array(1); spread(t9915, ({ const Value t9916[] = {({ const Value t9917[] = {seed2_13152->v, add(Value(9200.0), get(c2_13221, NM(532), SITE(6066))), get(c2_13221, NM(580), SITE(6067))}; call(G.dice2_1411, undefined, t9917, uint32_t(3)); }), made(SHAPE(101), {L5_13225, Value(turn8_13255), R6_13222, items_13264})}; call(G.raceBends_7410, undefined, t9916, uint32_t(2)); })); const Value t9915r = invoke(t9914, NM(2), SITE(6068), t9915->a, uint32_t(t9915->n)); keep(t9915); t9915r; }); });
}
Value tunnels_13279 = ({ const Value t9918 = items_13264; ({ const Value t9919[] = {Value(function(w673, "", 1, {}, 2))}; invoke(t9918, NM(70), SITE(6069), t9919, uint32_t(1)); }); }); Value base11_13280 = (equal(get(out10_13228, NM(671), SITE(6083)), TX(593)) ? ({ const Value t9926 = ({ Value t9921; t9921 = ({ const Value t9922 = get(land3_13154->v, NM(708), SITE(6070)); if (t9922.none()) goto L9920; get(t9922, NM(709), SITE(6071)); }); L9920: t9921; }); !t9926.none() ? t9926 : Value((truthy(({ const Value t9925 = ({ const Value t9923 = r4_13223; ({ const Value t9924[] = {Value((truthy(get(R6_13222, NM(137), SITE(6073))) ? 0.6 : 0.35))}; invoke(t9923, NM(642), SITE(6074), t9924, uint32_t(1)); }); }); !truthy(t9925) ? t9925 : get(land3_13154->v, NM(710), SITE(6075)); })) ? 0.0 : (truthy(get(R6_13222, NM(137), SITE(6072))) ? 130.0 : 120.0))); }) : (equal(get(out10_13228, NM(671), SITE(6082)), TX(486)) ? ({ const Value t9930 = ({ Value t9928; t9928 = ({ const Value t9929 = get(land3_13154->v, NM(708), SITE(6076)); if (t9929.none()) goto L9927; get(t9929, NM(462), SITE(6077)); }); L9927: t9928; }); !t9930.none() ? t9930 : Value(50.0); }) : ({ const Value t9935 = get(R6_13222, NM(708), SITE(6078)); !t9935.none() ? t9935 : (equal(get(out10_13228, NM(671), SITE(6081)), TX(594)) ? Value(80.0) : ({ const Value t9934 = ({ Value t9932; t9932 = ({ const Value t9933 = get(land3_13154->v, NM(708), SITE(6079)); if (t9933.none()) goto L9931; get(t9933, NM(711), SITE(6080)); }); L9931: t9932; }); !t9934.none() ? t9934 : Value(100.0); })); })));
Value zones_13281 = listed({listed({Value(0.0), base11_13280})});
for (Walk t9936(arcs_13253); t9936.next();) { Value o_13498 = t9936.now();
if (truthy(({ const bool t9937 = less(get(o_13498, NM(646), SITE(6084)), Value(900.0), 0); !t9937 ? Value(t9937) : base11_13280; }))) {
{
double v_13499 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13498, NM(646), SITE(6085))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13499), base11_13280, 0)) {
(void)({ double t9939 = (num(get(o_13498, NM(7), SITE(6086))) - 120.0); f674(Value(t9939), ({ Value t9938 = get(o_13498, NM(7), SITE(6087)); add(t9938, get(o_13498, NM(85), SITE(6088))); }), Jmax(30.0, v_13499), zones_13281); });
}
}
}
}
for (Walk t9940(tunnels_13279); t9940.next();) { Value t_13500 = t9940.now();
(void)({ double t9942 = (num(get(t_13500, NM(7), SITE(6089))) - 250.0); Value t9943 = ({ Value t9941 = get(t_13500, NM(7), SITE(6090)); add(t9941, get(t_13500, NM(85), SITE(6091))); }); f674(Value(t9942), t9943, (equal(get(out10_13228, NM(671), SITE(6092)), TX(593)) ? 100.0 : 70.0), zones_13281); });
}
(void)({ const Value t9944 = get(out10_13228, NM(703), SITE(6093)); ({ const Value t9945[] = {Value(function(w675, "", 2, {out10_13228, L5_13225, zones_13281}, 2))}; invoke(t9944, NM(21), SITE(6094), t9945, uint32_t(1)); }); });
if (equal(get(out10_13228, NM(671), SITE(6095)), TX(486))) {
{
(void)f674(Value(0.0), Value(600.0), 70.0, zones_13281);
(void)f674(Value((num(L5_13225) - 600.0)), L5_13225, 70.0, zones_13281);
}
}
Value cuts2_13283 = ({ const Value t9946 = zones_13281; ({ const Value t9947[] = {Value(1.0)}; invoke(t9946, NM(74), SITE(6096), t9947, uint32_t(1)); }); }); Value marks5_13284 = ({ const Value t9955 = ({ const Value t9953 = ({ Arr* t9948 = array(1); spread(t9948, ({ const Value t9949[] = {({ Arr* t9950 = array(2); t9950->push(Value(0.0)); spread(t9950, ({ const Value t9951 = cuts2_13283; ({ const Value t9952[] = {Value(function(w676, "", 1, {}, 2))}; invoke(t9951, NM(206), SITE(6097), t9952, uint32_t(1)); }); })); Value{t9950}; })}; construct(global(NM(306), SITE(6098)), t9949, uint32_t(1)); })); Value{t9948}; }); ({ const Value t9954[] = {Value(function(w677, "", 2, {}, 2))}; invoke(t9953, NM(78), SITE(6099), t9954, uint32_t(1)); }); }); ({ const Value t9956[] = {Value(function(w678, "", 1, {L5_13225}, 2))}; invoke(t9955, NM(70), SITE(6100), t9956, uint32_t(1)); }); }); Value lim22_13285 = ({ const Value t9957 = marks5_13284; ({ const Value t9958[] = {Value(function(w679, "", 1, {base11_13280, cuts2_13283}, 2))}; invoke(t9957, NM(16), SITE(6101), t9958, uint32_t(1)); }); });
(void)({ const Value t9959 = Value(array()); set(out10_13228, NM(712), t9959, SITE(6102)); t9959; });
{ double i_13512 = 0.0;
for (; ({ double t9961 = i_13512; less(Value(t9961), lengthOf(marks5_13284, SITE(6103)), 0); }); (i_13512 = (i_13512 + 1.0))) {
{
Value l_13513 = ({ const Value t9962 = get(out10_13228, NM(712), SITE(6104)); ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6105), t9963, uint32_t(1)); }); });
if (truthy(({ const Value t9973 = l_13513; !truthy(t9973) ? t9973 : ({ const bool t9972 = ({ Value t9964 = get(l_13513, NM(296), SITE(6106)); equal(t9964, element(lim22_13285, i_13512)); }); t9972 ? Value(t9972) : ({ const Value t9971 = ({ const Value t9969 = ({ const bool t9966 = (({ Value t9965 = element(lim22_13285, i_13512); less(t9965, get(l_13513, NM(296), SITE(6107)), 1); }) || !truthy(element(lim22_13285, i_13512))); !t9966 ? Value(t9966) : get(l_13513, NM(296), SITE(6108)); }); !truthy(t9969) ? t9969 : Value((({ Value t9968 = ({ const Value t9967 = element(marks5_13284, (i_13512 + 1.0)); !t9967.none() ? t9967 : L5_13225; }); (num(t9968) - num(element(marks5_13284, i_13512))); }) < 400.0)); }); !truthy(t9971) ? t9971 : Value(({ double t9970 = (i_13512 + 1.0); less(Value(t9970), lengthOf(marks5_13284, SITE(6109)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t9974 = get(out10_13228, NM(712), SITE(6110)); ({ const Value t9975[] = {made(SHAPE(102), {element(marks5_13284, i_13512), element(lim22_13285, i_13512)})}; invoke(t9974, NM(2), SITE(6111), t9975, uint32_t(1)); }); });
}
} }
(void)({ const Value t9976 = get(out10_13228, NM(712), SITE(6112)); ({ const Value t9977[] = {Value(function(w680, "", 2, {c2_13221, put7_13267, items_13264, Value(reinterpret_cast<uint64_t>(journeys9_13162), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13156), 0), Value(reinterpret_cast<uint64_t>(seed2_13152), 0)}, 2))}; invoke(t9976, NM(21), SITE(6113), t9977, uint32_t(1)); }); });
if (truthy(get(R6_13222, NM(713), SITE(6114)))) {
(void)f682(out10_13228, put7_13267, seed2_13152);
}
(void)({ const Value t9978 = items_13264; ({ const Value t9979[] = {Value(function(w681, "", 2, {}, 2))}; invoke(t9978, NM(78), SITE(6115), t9979, uint32_t(1)); }); });
return out10_13228;
}
Value w623(const Call& c) { (void)c; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13153 = c.fn->held_()[2]; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13163 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13176 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f623(c[0], REG_13155, seed2_13152, opt_13153, land3_13154, NAMES14_13157, N8_13170, journeys9_13162, JOURNEYS_13156, levels_13163, wished_13176, owners_13179)); }
// grade 47703
Value f634(double m3_13241, Value H7_13245, Value X_13239, Value G23_13246) { 
{ double i_13317 = 0.0;
for (; (i_13317 < m3_13241); (i_13317 = (i_13317 + 1.0))) {
(void)({ double t10018 = i_13317; ({ const double t10017 = ({ double t10016 = ({ Value t10014 = element(H7_13245, (i_13317 + 1.0)); (num(t10014) - num(element(H7_13245, i_13317))); }); (t10016 / ({ Value t10015 = element(X_13239, (i_13317 + 1.0)); (num(t10015) - num(element(X_13239, i_13317))); })); }); put(G23_13246, Value(t10018), Value(t10017)); t10017; }); });
} }
return undefined;
}
// function 47835
Value w644(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13221 = c.fn->held_()[0]; Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13407 = c[0]; Value q2_13408 = c[1]; 
return add(a2_13407, Value((({ Value t10094 = get(q2_13408, NM(532), SITE(6152)); less(t10094, get(c2_13221, NM(532), SITE(6153)), 0); }) ? (truthy(f693(q2_13408, TX(594), REG_13155)) ? 2.0 : (truthy(f693(q2_13408, TX(54), REG_13155)) ? Jmax(1.0, Jround((({ double t10093 = ({ Value t10092 = get(q2_13408, NM(207), SITE(6151)); (num(t10092) / G.KM_1410); }); (t10093 / num(f693(q2_13408, TX(54), REG_13155))); }) + 0.15))) : 0.0)) : 0.0)));
}
// pressure 48152
double f760(Value h4_13767) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_13767)) / 288.15)), 5.25588));
}
// carLies 50186
Value f866(Value D11_14459, Value ground9_14460, Value X_14461, Value z_14462, double len3_14463, Value dir_14464, double near14_14465, double soft9_14466, double foot8_14467) { Globals& G = *now_; if (missing(soft9_14466)) soft9_14466 = 0.0; if (missing(foot8_14467)) foot8_14467 = 0.0; 
double high4_14468 = ((len3_14463 > 7.0) ? 3.4 : ((len3_14463 < 3.0) ? 0.95 : 1.0)); Value o_14469 = Value(array());
for (Walk t11470(listed({Value((-0.82)), Value(0.82)})); t11470.next();) { Value side8_14470 = t11470.now();
{
for (Walk t11471(((len3_14463 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t11471.next();) { Value e_14471 = t11471.now();
{
double dz_14472 = ((num(side8_14470) * (((len3_14463 > 7.0) || (std::fabs(num(e_14471)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side8_14470)) * foot8_14467)); Value a2_14473 = add(add(X_14461, Value((num(e_14471) * len3_14463))), Value((Jsign(num(e_14471)) * foot8_14467)));
(void)({ const Value t11472 = o_14469; ({ const Value t11473[] = {listed({a2_14473, ({ const Value t11474[] = {a2_14473, add(z_14462, Value(dz_14472))}; call(ground9_14460, undefined, t11474, uint32_t(2)); }), Value(Jmax(near14_14465, num(add(z_14462, Value(dz_14472)))))})}; invoke(t11472, NM(2), SITE(7247), t11473, uint32_t(1)); }); });
}
}
for (Walk t11475(((len3_14463 > 7.0) ? G.BOX3_1592 : G.CAR2_1591)); t11475.next();) { const Value t11476 = listOf(t11475.now()); Value u_14474 = element(t11476, 0.0); Value h4_14475 = element(t11476, 1.0);
{
double dz_14476 = (num(side8_14470) * (((len3_14463 > 7.0) || (std::fabs(num(u_14474)) < 0.45)) ? 1.0 : 0.55));
double T6_14477 = (num(h4_14475) * high4_14468); double r4_14478 = (foot8_14467 + ((soft9_14466 * T6_14477) * Jhypot(1.0, num(get(D11_14459, NM(117), SITE(7248)))))); Value a2_14479 = ({ Value t11478 = ({ Value t11477 = add(X_14461, Value(((num(u_14474) * len3_14463) * num(dir_14464)))); add(t11477, Value((num(get(D11_14459, NM(7), SITE(7249))) * T6_14477))); }); add(t11478, Value((Jsign((num(u_14474) * num(dir_14464))) * r4_14478))); }); double b_14480 = Jmax(near14_14465, num(add(({ Value t11479 = add(z_14462, Value(dz_14476)); add(t11479, Value((num(get(D11_14459, NM(522), SITE(7250))) * T6_14477))); }), Value((Jsign(num(side8_14470)) * r4_14478)))));
(void)({ const Value t11480 = o_14469; ({ const Value t11481[] = {listed({a2_14479, ({ const Value t11482[] = {a2_14479, Value(b_14480)}; call(ground9_14460, undefined, t11482, uint32_t(2)); }), Value(b_14480)})}; invoke(t11480, NM(2), SITE(7251), t11481, uint32_t(1)); }); });
}
}
}
}
return o_14469;
}
// box11 51131
Value f901(Value x02_14832, Value x12_14833, double y02_14834, double y12_14835, Value col_14836, double A3_14837, Value al_14820, Value c2_14817, Value T6_14822) { if (missing(A3_14837)) A3_14837 = 1.0; 
(void)({ const double t12331 = (num(al_14820) * A3_14837); set(c2_14817, NM(30), Value(t12331), SITE(7950)); t12331; });
(void)({ const Value t12333 = ({ const Value t12332[] = {col_14836}; call(T6_14822, undefined, t12332, uint32_t(1)); }); set(c2_14817, NM(27), t12333, SITE(7951)); t12333; });
(void)({ const Value t12334 = c2_14817; ({ const Value t12335[] = {x02_14832, Value(y02_14834), Value((num(x12_14833) - num(x02_14832))), Value((y12_14835 - y02_14834))}; invoke(t12334, NM(46), SITE(7952), t12335, uint32_t(4)); }); });
return undefined;
}
// function 57734
Value w967(const Call& c) { (void)c;     Value q2_15493 = c[0]; 
return element(q2_15493, 3.0);
}
// thing 58166
Value f990(Value K2_15577, Value name_15578, Value R6_15579, bool far8_15580, Value L5_15581) { 
const Value t14217 = K2_15577; needObject(t14217); Value c2_15582 = get(t14217, NM(186), SITE(9313)); Value w_15583 = get(t14217, NM(4), SITE(9314)); Value t_15584 = get(t14217, NM(174), SITE(9315)); Value tint4_15585 = get(t14217, NM(168), SITE(9316)); Value line10_15586 = get(t14217, NM(49), SITE(9317)); Value bone2_15587 = get(t14217, NM(899), SITE(9318)); Value area6_15588 = get(t14217, NM(487), SITE(9319)); Value disc2_15589 = get(t14217, NM(349), SITE(9320)); Value S44_15590 = get(t14217, NM(863), SITE(9321)); Value o_15591 = get(t14217, NM(171), SITE(9322)); Value time_15592 = get(t14217, NM(507), SITE(9323)); const Value t14218 = listOf(R6_15579); Value x_15593 = element(t14218, 0.0); Value y_15594 = element(t14218, 1.0); Value it_15595 = ({ const Value t14219[] = {({ const Value t14220 = get(o_15591, NM(792), SITE(9324)); truthy(t14220) ? t14220 : TX(801); })}; call(tint4_15585, undefined, t14219, uint32_t(1)); });

Value T6_15599 = element(({ Obj* t14221 = object(92); t14221->put(NM(160), Value(function(w995, "lid", 0, {x_15593, y_15594, c2_15582, tint4_15585, o_15591, w_15583, line10_15586, area6_15588}, 2))); t14221->put(NM(919), Value(function(w997, "carton", 0, {x_15593, y_15594, it_15595, tint4_15585, area6_15588, S44_15590, c2_15582, w_15583, line10_15586}, 2))); t14221->put(NM(920), Value(function(w998, "pouch", 0, {area6_15588, x_15593, y_15594, it_15595, S44_15590, tint4_15585, c2_15582, w_15583, line10_15586}, 2))); t14221->put(NM(921), Value(function(w999, "foil", 0, {area6_15588, x_15593, y_15594, tint4_15585, it_15595, S44_15590, c2_15582, w_15583, line10_15586}, 2))); t14221->put(NM(922), Value(function(w1000, "cup", 0, {x_15593, y_15594, tint4_15585, o_15591, area6_15588}, 2))); t14221->put(NM(923), Value(function(w1001, "can", 0, {x_15593, y_15594, it_15595, area6_15588}, 2))); t14221->put(NM(924), Value(function(w1002, "bottle", 0, {x_15593, y_15594, tint4_15585, o_15591, t_15584, c2_15582, w_15583, time_15592, S44_15590, area6_15588}, 2))); t14221->put(NM(925), Value(function(w1003, "beer", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(599), Value(function(w1004, "cone", 0, {area6_15588, x_15593, y_15594, tint4_15585, disc2_15589, o_15591}, 2))); t14221->put(NM(926), Value(function(w1005, "bread", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(927), Value(function(w1006, "pretzel", 0, {tint4_15585, c2_15582, x_15593, y_15594}, 2))); t14221->put(NM(928), Value(function(w1007, "banana", 0, {tint4_15585, c2_15582, x_15593, y_15594}, 2))); t14221->put(NM(929), Value(function(w1008, "melon", 0, {area6_15588, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(930), Value(function(w1009, "bowl", 0, {area6_15588, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(931), Value(function(w1010, "corn", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(932), Value(function(w1011, "cig", 0, {x_15593, y_15594, tint4_15585, c2_15582, time_15592, disc2_15589, line10_15586, w_15583}, 2))); t14221->put(NM(933), Value(function(w1012, "phone", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(934), Value(function(w1013, "camera", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(935), Value(function(w1014, "binoc", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(788), Value(function(w1015, "bag", 0, {x_15593, y_15594, tint4_15585, o_15591, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(936), Value(function(w1016, "case", 0, {x_15593, y_15594, tint4_15585, o_15591, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(937), Value(function(w1017, "gascan", 0, {x_15593, y_15594, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(938), Value(function(w1018, "bucket", 0, {area6_15588, x_15593, y_15594, tint4_15585, o_15591, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(939), Value(function(w1019, "ext", 0, {x_15593, y_15594, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(940), Value(function(w1020, "broom", 0, {x_15593, y_15594, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(941), Value(function(w1021, "shovel", 0, {x_15593, y_15594, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(942), Value(function(w1022, "rake", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(943), Value(function(w1023, "squeegee", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(944), Value(function(w1024, "rag", 0, {area6_15588, x_15593, y_15594, tint4_15585, o_15591}, 2))); t14221->put(NM(945), Value(function(w1025, "hose", 0, {x_15593, y_15594, tint4_15585, c2_15582, w_15583, time_15592, line10_15586}, 2))); t14221->put(NM(946), Value(function(w1026, "nozzle", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(791), Value(function(w1027, "umbrella", 0, {x_15593, y_15594, S44_15590, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(16), Value(function(w1028, "map", 0, {area6_15588, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(947), Value(function(w1029, "paper", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(948), Value(function(w1030, "book", 0, {x_15593, y_15594, it_15595, area6_15588}, 2))); t14221->put(NM(949), Value(function(w1031, "pistol", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(950), Value(function(w1032, "loot", 0, {disc2_15589, x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(951), Value(function(w1033, "cash", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(952), Value(function(w1034, "sticks", 0, {L5_15581, x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(953), Value(function(w1035, "skis", 0, {S44_15590, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(954), Value(function(w1036, "stick", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(955), Value(function(w1037, "cane", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(261), Value(function(w1038, "ball", 0, {disc2_15589, x_15593, y_15594, tint4_15585, o_15591}, 2))); t14221->put(NM(956), Value(function(w1039, "bigball", 0, {disc2_15589, x_15593, y_15594, it_15595}, 2))); t14221->put(NM(957), Value(function(w1040, "club", 0, {K2_15577, x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(958), Value(function(w1041, "balloon", 0, {time_15592, x_15593, y_15594, c2_15582, it_15595, tint4_15585, line10_15586, w_15583}, 2))); t14221->put(NM(959), Value(function(w1042, "flowers", 0, {x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(960), Value(function(w1043, "fish", 0, {c2_15582, x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(961), Value(function(w1044, "rod", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(962), Value(function(w1045, "handfan", 0, {area6_15588, x_15593, y_15594, it_15595}, 2))); t14221->put(NM(963), Value(function(w1046, "hammer", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(964), Value(function(w1047, "wrench", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(965), Value(function(w1048, "ratchet", 0, {x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(966), Value(function(w1049, "grinder", 0, {bone2_15587, x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(967), Value(function(w1050, "torch", 0, {x_15593, y_15594, tint4_15585, c2_15582, area6_15588, line10_15586, w_15583}, 2))); t14221->put(NM(968), Value(function(w1051, "jack", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(969), Value(function(w1052, "knife", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(970), Value(function(w1053, "cuffs", 0, {disc2_15589, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(971), Value(function(w1054, "ticket", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(972), Value(function(w1055, "mic", 0, {x_15593, y_15594, tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(297), Value(function(w1056, "hat", 0, {area6_15588, x_15593, y_15594, tint4_15585, o_15591}, 2))); t14221->put(NM(973), Value(function(w1057, "tray", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(974), Value(function(w1058, "basket", 0, {area6_15588, x_15593, y_15594, tint4_15585, disc2_15589}, 2))); t14221->put(NM(975), Value(function(w1059, "guitar", 0, {S44_15590, L5_15581, tint4_15585, disc2_15589, o_15591, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(976), Value(function(w1060, "accordion", 0, {S44_15590, L5_15581, tint4_15585, area6_15588}, 2))); t14221->put(NM(977), Value(function(w1061, "fiddle", 0, {S44_15590, L5_15581, tint4_15585, disc2_15589, x_15593, y_15594, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(978), Value(function(w1062, "trumpet", 0, {S44_15590, tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(979), Value(function(w1063, "flute", 0, {S44_15590, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(980), Value(function(w1064, "harp", 0, {S44_15590, tint4_15585, area6_15588}, 2))); t14221->put(NM(981), Value(function(w1065, "gun", 0, {x_15593, y_15594, tint4_15585, it_15595, line10_15586, c2_15582, w_15583, area6_15588}, 2))); t14221->put(NM(982), Value(function(w1066, "spraygun", 0, {x_15593, y_15594, tint4_15585, area6_15588, it_15595, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(983), Value(function(w1067, "stinger", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(146), Value(function(w1068, "bar", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(984), Value(function(w1069, "probe", 0, {x_15593, y_15594, tint4_15585, disc2_15589, it_15595, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(985), Value(function(w1070, "pad", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(986), Value(function(w1071, "plug", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(987), Value(function(w1072, "pan", 0, {tint4_15585, area6_15588, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(988), Value(function(w1073, "gongs", 0, {tint4_15585, disc2_15589, line10_15586, c2_15582, w_15583, area6_15588}, 2))); t14221->put(NM(153), Value(function(w1074, "pipe", 0, {x_15593, y_15594, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(980), Value(function(w1075, "harp", 0, {x_15593, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(989), Value(function(w1076, "drum", 0, {area6_15588, tint4_15585}, 2))); t14221->put(NM(488), Value(function(w1077, "box", 0, {S44_15590, y_15594, tint4_15585, o_15591, area6_15588}, 2))); t14221->put(NM(990), Value(function(w1078, "crate", 0, {S44_15590, y_15594, tint4_15585, disc2_15589, o_15591, area6_15588}, 2))); t14221->put(NM(991), Value(function(w1079, "baby", 0, {bone2_15587, x_15593, y_15594, tint4_15585, o_15591, disc2_15589}, 2))); t14221->put(NM(992), Value(function(w1080, "case2", 0, {S44_15590, y_15594, tint4_15585, area6_15588}, 2))); t14221->put(NM(993), Value(function(w1081, "sack", 0, {c2_15582, S44_15590, tint4_15585, w_15583, line10_15586}, 2))); t14221->put(NM(953), Value(function(w1082, "skis", 0, {x_15593, y_15594, it_15595, tint4_15585, line10_15586, c2_15582, w_15583}, 2))); t14221->put(NM(994), Value(function(w1083, "surf", 0, {c2_15582, x_15593, y_15594, it_15595, line10_15586, w_15583}, 2))); t14221->put(NM(995), Value(function(w1084, "tyre", 0, {disc2_15589, x_15593, y_15594, tint4_15585}, 2))); t14221->put(NM(996), Value(function(w1085, "headload", 0, {area6_15588, S44_15590, tint4_15585, disc2_15589}, 2))); t14221->put(NM(997), Value(function(w1086, "jerry", 0, {S44_15590, tint4_15585, area6_15588}, 2))); t14221->put(NM(998), Value(function(w1087, "balls", 0, {time_15592, disc2_15589, S44_15590, tint4_15585}, 2))); Value{t14221}; }), name_15578);
(void)({ Value t14223; t14223 = ({ const Value t14224 = T6_15599; if (t14224.none()) goto L14222; call(t14224, undefined, nullptr, uint32_t(0)); }); L14222: t14223; });
return undefined;
}
// sack 58522
Value w1081(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15582 = c.fn->held_()[0]; const Value S44_15590 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value w_15583 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4];   
(void)({ const Value t14659 = c2_15582; invoke(t14659, NM(119), SITE(9404), nullptr, uint32_t(0)); });
(void)({ const Value t14660 = c2_15582; ({ const Value t14661[] = {Value((num(element(S44_15590, 0.0)) - 0.2)), add(element(S44_15590, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1931)}; invoke(t14660, NM(324), SITE(9405), t14661, uint32_t(7)); }); });
(void)({ const Value t14663 = ({ const Value t14662[] = {TX(893)}; call(tint4_15585, undefined, t14662, uint32_t(1)); }); set(c2_15582, NM(27), t14663, SITE(9406)); t14663; });
(void)({ const Value t14664 = c2_15582; invoke(t14664, NM(204), SITE(9407), nullptr, uint32_t(0)); });
if (less(w_15583, Value(0.11), 0)) {
{
(void)({ const Value t14665 = line10_15586; set(c2_15582, NM(289), t14665, SITE(9408)); t14665; });
(void)({ const double t14666 = (0.8 * num(w_15583)); set(c2_15582, NM(290), Value(t14666), SITE(9409)); t14666; });
(void)({ const Value t14667 = c2_15582; invoke(t14667, NM(291), SITE(9410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62774
Value w1239(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16946 = c.fn->held_()[0]; const Value filling_16945 = c.fn->held_()[1]; const Value K2_16940 = c.fn->held_()[2]; const double n3_16944 = num(c.fn->held_()[3]); const Value B14_16941 = c.fn->held_()[4]; const double x_16943 = num(c.fn->held_()[5]);  Value u_16947 = c[0]; Value e_16948 = c[1]; 
Value c2_16949 = ({ const Value t19160[] = {element(G.DRUMS_1179, e_16948)}; call(P15_16946, undefined, t19160, uint32_t(1)); }); double lv_16950 = (truthy(filling_16945) ? (0.5 + (0.45 * std::sin(({ double t19161 = (num(get(K2_16940, NM(507), SITE(12145))) * 0.8); (t19161 + (num(e_16948) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t19162[] = {Value(n3_16944), e_16948, Value(7.0)}; call(G.hash_268, undefined, t19162, uint32_t(3)); })))));
(void)({ const Value t19163 = B14_16941; ({ const Value t19164[] = {Value((num(add(Value(x_16943), u_16947)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16949}; invoke(t19163, NM(120), SITE(12146), t19164, uint32_t(5)); }); });
(void)({ const Value t19165 = B14_16941; ({ const Value t19166[] = {({ const Value t19167[] = {Value((num(add(Value(x_16943), u_16947)) - 0.32)), add(add(Value(x_16943), u_16947), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2091, undefined, t19167, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t19165, NM(210), SITE(12147), t19166, uint32_t(3)); }); });
(void)({ const Value t19168 = B14_16941; ({ const Value t19169[] = {Value((num(add(Value(x_16943), u_16947)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t19170 = K2_16940; ({ const Value t19171[] = {({ const Value t19172[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16946, undefined, t19172, uint32_t(1)); }), Value(0.8)}; invoke(t19170, NM(479), SITE(12148), t19171, uint32_t(2)); }); })}; invoke(t19168, NM(120), SITE(12149), t19169, uint32_t(5)); }); });
(void)({ const Value t19173 = B14_16941; ({ const Value t19174[] = {Value((num(add(Value(x_16943), u_16947)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16950))), ({ const Value t19175 = K2_16940; ({ const Value t19176[] = {({ const Value t19177 = K2_16940; ({ const Value t19178[] = {({ const Value t19179[] = {(truthy(e_16948) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16946, undefined, t19179, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16940, NM(207), SITE(12150)), NM(65), SITE(12151)))))}; invoke(t19177, NM(480), SITE(12152), t19178, uint32_t(3)); }); })}; invoke(t19175, NM(479), SITE(12153), t19176, uint32_t(1)); }); }), Value(false)}; invoke(t19173, NM(120), SITE(12154), t19174, uint32_t(6)); }); });
(void)({ const Value t19180 = B14_16941; ({ const Value t19181[] = {Value((num(add(Value(x_16943), u_16947)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19182[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16946, undefined, t19182, uint32_t(1)); })}; invoke(t19180, NM(120), SITE(12155), t19181, uint32_t(5)); }); });
return undefined;
}
// function 63724
Value w1314(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value K2_17255 = c.fn->held_()[1]; const Value P15_17268 = c.fn->held_()[2]; const Value r4_17269 = c.fn->held_()[3];  Value B14_17320 = c[0]; 
return ({ const Value t19944 = look7_17267; ({ const Value t19945[] = {K2_17255, B14_17320, P15_17268, r4_17269}; invoke(t19944, NM(830), SITE(12684), t19945, uint32_t(4)); }); });
}
// dark5 63761
Value f1324(Value q2_17379, Value mixc18_17359, Value L5_17360) { 
return ({ const Value t20084[] = {q2_17379, get(L5_17360, NM(104), SITE(12786)), Value((0.5 * (1.0 - num(get(L5_17360, NM(502), SITE(12787))))))}; call(mixc18_17359, undefined, t20084, uint32_t(3)); });
}
// function 64922
Value w1474(const Call& c) { (void)c;   const Value S44_17758 = c.fn->held_()[0]; const Value s2_17759 = c.fn->held_()[1];  Value c2_17763 = c[0]; Value i_17764 = c[1]; 
return ({ const Value t22135 = c2_17763; ({ const Value t22136[] = {Value(({ Value t22137 = get(S44_17758, NM(7), SITE(14048)); (num(t22137) - ((num(s2_17759) * num(i_17764)) * 0.3)); })), get(c2_17763, NM(522), SITE(14049)), made(SHAPE(271), {Value(0.6)})}; invoke(t22135, NM(1136), SITE(14050), t22136, uint32_t(3)); }); });
}
// function 65556
static Sleeper g1575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17980 = c[0]; 
Value l_17981 = ({ const Value t23597 = S44_17980; ({ const Value t23598[] = {TX(1582), get(S44_17980, NM(7), SITE(14993)), get(S44_17980, NM(522), SITE(14994))}; invoke(t23597, NM(411), SITE(14995), t23598, uint32_t(3)); }); }); Value a2_17982 = ({ const Value t23599 = S44_17980; ({ const Value t23600[] = {({ Obj* t23601 = object(6); copyInto(t23601, ({ const Value t23602 = S44_17980; ({ const Value t23603[] = {TX(1130)}; invoke(t23602, NM(425), SITE(14996), t23603, uint32_t(1)); }); })); t23601->put(NM(906), Value(0.0)); t23601->put(NM(297), Value(1.0)); t23601->put(NM(597), TX(654)); t23601->put(NM(588), TX(654)); t23601->put(NM(258), TX(654)); Value{t23601}; }), TX(13)}; invoke(t23599, NM(1138), SITE(14997), t23600, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23604 = a2_17982; ({ const Value t23605[] = {Value((num(get(S44_17980, NM(7), SITE(14998))) - 0.3)), get(S44_17980, NM(522), SITE(14999))}; invoke(t23604, NM(1136), SITE(15000), t23605, uint32_t(2)); }); })});
double t_17983 = 0.0;
while ((t_17983 < 1.0)) {
{
(void)(t_17983 = ({ double t23606 = t_17983; (t23606 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23607 = (1.6 * t_17983); set(a2_17982, NM(145), Value(t23607), SITE(15001)); t23607; });
(void)({ const Value t23608 = TX(1379); set(a2_17982, NM(361), t23608, SITE(15002)); t23608; });
}
}
(void)({ const Value t23609 = TX(1081); set(a2_17982, NM(84), t23609, SITE(15003)); t23609; });
{ double i_17984 = 0.0;
for (; (i_17984 < 4.0); (i_17984 = (i_17984 + 1.0))) {
(void)(co_await Each{({ const Value t23611 = a2_17982; ({ const Value t23612[] = {TX(1142), ({ const Value t23613 = S44_17980; ({ const Value t23614[] = {Value(4.0), Value(7.0)}; invoke(t23613, NM(126), SITE(15004), t23614, uint32_t(2)); }); }), made(SHAPE(323), {Value(1.0), Value(true)})}; invoke(t23611, NM(1140), SITE(15005), t23612, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t23615 = S44_17980; ({ const Value t23616[] = {Value(0.5)}; invoke(t23615, NM(124), SITE(15006), t23616, uint32_t(1)); }); }))) {
{
Value b_17985 = ({ const Value t23617 = S44_17980; ({ const Value t23618[] = {TX(1440), add(get(S44_17980, NM(7), SITE(15007)), Value(0.6)), Value((num(get(S44_17980, NM(522), SITE(15008))) - 0.1))}; invoke(t23617, NM(411), SITE(15009), t23618, uint32_t(3)); }); });
(void)({ const Value t23619 = S44_17980; ({ const Value t23620[] = {TX(1425), Value((-12.0)), b_17985}; invoke(t23619, NM(1122), SITE(15010), t23620, uint32_t(3)); }); });
(void)({ const Value t23621 = S44_17980; ({ const Value t23622[] = {TX(1453), add(get(S44_17980, NM(7), SITE(15011)), Value(0.8)), Value((num(get(S44_17980, NM(522), SITE(15012))) - 0.1)), Value(120.0), made(SHAPE(287), {Value(0.7)})}; invoke(t23621, NM(1149), SITE(15013), t23622, uint32_t(5)); }); });
(void)({ const Value t23623 = ({ 0.0; undefined; }); set(a2_17982, NM(84), t23623, SITE(15014)); t23623; });
(void)(co_await Each{({ const Value t23624 = a2_17982; ({ const Value t23625[] = {TX(1386), Value(2.4), made(SHAPE(324), {Value(true)})}; invoke(t23624, NM(1140), SITE(15015), t23625, uint32_t(3)); }); })});
(void)({ const bool t23626 = true; set(b_17985, NM(1144), Value(t23626), SITE(15016)); t23626; });
}
}
(void)({ const Value t23627 = ({ 0.0; undefined; }); set(a2_17982, NM(84), t23627, SITE(15017)); t23627; });
while ((t_17983 > 0.0)) {
{
(void)(t_17983 = ({ double t23628 = t_17983; (t23628 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t23629 = Jmax(0.0, (1.6 * t_17983)); set(a2_17982, NM(145), Value(t23629), SITE(15018)); t23629; });
}
}
(void)({ const double t23630 = 0.0; set(a2_17982, NM(145), Value(t23630), SITE(15019)); t23630; });
(void)(co_await Each{({ const Value t23631 = a2_17982; ({ const Value t23632[] = {TX(1213), Value(3.0)}; invoke(t23631, NM(1140), SITE(15020), t23632, uint32_t(2)); }); })});
(void)({ const bool t23633 = true; set(l_17981, NM(1144), Value(t23633), SITE(15021)); t23633; });
(void)(co_await Each{({ const Value t23634 = a2_17982; ({ const Value t23635[] = {Value((-1.0))}; invoke(t23634, NM(143), SITE(15022), t23635, uint32_t(1)); }); })});
co_return undefined;
}
Value w1575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65813
Value w1608(const Call& c) { (void)c;   const Value n3_18047 = c.fn->held_()[0]; const Value l_18048 = c.fn->held_()[1];  Value a2_18064 = c[0]; 
(void)({ const double t24256 = 0.0; set(a2_18064, NM(698), Value(t24256), SITE(15463)); t24256; });
(void)({ const Value t24257 = ((equal(n3_18047, Value(1.0)) || !equal(a2_18064, element(l_18048, 0.0))) ? TX(1599) : TX(1595)); set(a2_18064, NM(84), t24257, SITE(15464)); t24257; });
return undefined;
}
// function 67245
static Sleeper g1761(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18439 = c.fn->held_()[0]; const Value g_18443 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27051 = S44_18439; ({ const Value t27052[] = {Value(0.8)}; invoke(t27051, NM(859), SITE(17339), t27052, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27053 = g_18443; ({ const Value t27054[] = {Value((-1.0)), made(SHAPE(271), {Value(0.95)})}; invoke(t27053, NM(143), SITE(17340), t27054, uint32_t(2)); }); })});
co_return undefined;
}
Value w1761(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1761(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67530
Value w1790(const Call& c) { (void)c;     Value a2_18553 = c[0]; Value i_18554 = c[1]; 
return Value(({ const double t27656 = (truthy(i_18554) ? (-1.0) : 1.0); set(a2_18553, NM(370), Value(t27656), SITE(17713)); t27656; }));
}
// sniff 67768
static Sleeper g1819(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18628 = c[0]; Value d_18629 = c[1]; Value t28158 = c[2]; if (t28158.undef()) t28158 = Value(2.0); Value n3_18630 = t28158; 
(void)({ const bool t28159 = true; set(d_18629, NM(1141), Value(t28159), SITE(18037)); t28159; });
{ double i_18631 = 0.0;
for (; less(Value(i_18631), n3_18630, 0); (i_18631 = (i_18631 + 1.0))) {
{
(void)(co_await Each{({ const Value t28161 = d_18629; ({ const Value t28162[] = {({ Value t28165 = get(d_18629, NM(7), SITE(18038)); add(t28165, ({ const Value t28163 = S44_18628; ({ const Value t28164[] = {Value((-0.9)), Value(0.9)}; invoke(t28163, NM(126), SITE(18039), t28164, uint32_t(2)); }); })); }), ({ Value t28168 = get(d_18629, NM(522), SITE(18040)); add(t28168, ({ const Value t28166 = S44_18628; ({ const Value t28167[] = {Value((-0.2)), Value(0.2)}; invoke(t28166, NM(126), SITE(18041), t28167, uint32_t(2)); }); })); }), made(SHAPE(271), {Value(0.7)})}; invoke(t28161, NM(1136), SITE(18042), t28162, uint32_t(3)); }); })});
(void)({ const double t28169 = 1.0; set(d_18629, NM(1006), Value(t28169), SITE(18043)); t28169; });
(void)(co_await Each{({ const Value t28170 = S44_18628; ({ const Value t28171[] = {({ const Value t28172 = S44_18628; ({ const Value t28173[] = {Value(0.8), Value(2.2)}; invoke(t28172, NM(126), SITE(18044), t28173, uint32_t(2)); }); })}; invoke(t28170, NM(859), SITE(18045), t28171, uint32_t(1)); }); })});
(void)({ const double t28174 = 0.0; set(d_18629, NM(1006), Value(t28174), SITE(18046)); t28174; });
}
} }
co_return undefined;
}
Value w1819(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1819(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69344
static Sleeper g1876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18824 = c[0]; 
Value a2_18825 = ({ const Value t29340 = S44_18824; ({ const Value t29341[] = {TX(1730), Value((num(element(get(S44_18824, NM(545), SITE(18814)), 0.0)) - 2.0)), get(S44_18824, NM(522), SITE(18815)), made(SHAPE(273), {Value(1.0)})}; invoke(t29340, NM(411), SITE(18816), t29341, uint32_t(4)); }); }); Value b_18826 = ({ const Value t29342 = S44_18824; ({ const Value t29343[] = {TX(1730), add(element(get(S44_18824, NM(545), SITE(18817)), 1.0), Value(2.0)), add(get(S44_18824, NM(522), SITE(18818)), Value(0.06)), made(SHAPE(355), {Value((-1.0)), TX(1778)})}; invoke(t29342, NM(411), SITE(18819), t29343, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29344 = S44_18824; ({ const Value t29345[] = {({ const Value t29346 = S44_18824; ({ const Value t29347[] = {a2_18825, Value((num(get(S44_18824, NM(7), SITE(18820))) - 0.55)), Value(1.3)}; invoke(t29346, NM(1184), SITE(18821), t29347, uint32_t(3)); }); }), ({ const Value t29348 = S44_18824; ({ const Value t29349[] = {b_18826, add(get(S44_18824, NM(7), SITE(18822)), Value(0.55)), Value(1.3)}; invoke(t29348, NM(1184), SITE(18823), t29349, uint32_t(3)); }); })}; invoke(t29344, NM(292), SITE(18824), t29345, uint32_t(2)); }); })});
{ double i_18827 = 0.0;
for (; ({ double t29353 = i_18827; less(Value(t29353), ({ const Value t29351 = S44_18824; ({ const Value t29352[] = {Value(2.0), Value(3.0)}; invoke(t29351, NM(1137), SITE(18825), t29352, uint32_t(2)); }); }), 0); }); (i_18827 = (i_18827 + 1.0))) {
{
(void)(co_await Each{({ const Value t29354 = S44_18824; ({ const Value t29355[] = {Value(0.7)}; invoke(t29354, NM(859), SITE(18826), t29355, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29356 = S44_18824; ({ const Value t29357[] = {({ const Value t29358 = S44_18824; ({ const Value t29359[] = {a2_18825, Value((num(get(S44_18824, NM(7), SITE(18827))) - 0.8)), Value(0.8), Value(true)}; invoke(t29358, NM(1184), SITE(18828), t29359, uint32_t(4)); }); }), ({ const Value t29360 = S44_18824; ({ const Value t29361[] = {b_18826, add(get(S44_18824, NM(7), SITE(18829)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29360, NM(1184), SITE(18830), t29361, uint32_t(4)); }); })}; invoke(t29356, NM(292), SITE(18831), t29357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29362 = S44_18824; ({ const Value t29363[] = {Value(0.5)}; invoke(t29362, NM(859), SITE(18832), t29363, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29364 = S44_18824; ({ const Value t29365[] = {({ const Value t29366 = S44_18824; ({ const Value t29367[] = {a2_18825, Value((num(get(S44_18824, NM(7), SITE(18833))) - 0.5)), Value(0.8)}; invoke(t29366, NM(1184), SITE(18834), t29367, uint32_t(3)); }); }), ({ const Value t29368 = S44_18824; ({ const Value t29369[] = {b_18826, add(get(S44_18824, NM(7), SITE(18835)), Value(0.5)), Value(0.8)}; invoke(t29368, NM(1184), SITE(18836), t29369, uint32_t(3)); }); })}; invoke(t29364, NM(292), SITE(18837), t29365, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29370 = S44_18824; ({ const Value t29371[] = {Value(1.4)}; invoke(t29370, NM(859), SITE(18838), t29371, uint32_t(1)); }); })});
(void)({ const double t29372 = (num(get(S44_18824, NM(522), SITE(18839))) - 0.2); set(b_18826, NM(522), Value(t29372), SITE(18840)); t29372; });
(void)(co_await Each{({ const Value t29373 = S44_18824; ({ const Value t29374[] = {b_18826, Value((num(element(get(S44_18824, NM(545), SITE(18841)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29373, NM(1184), SITE(18842), t29374, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29375 = S44_18824; ({ const Value t29376[] = {Value(0.4)}; invoke(t29375, NM(859), SITE(18843), t29376, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29377 = S44_18824; ({ const Value t29378[] = {a2_18825, add(element(get(S44_18824, NM(545), SITE(18844)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29377, NM(1184), SITE(18845), t29378, uint32_t(3)); }); })});
(void)({ const bool t29380 = ({ const bool t29379 = true; set(b_18826, NM(1144), Value(t29379), SITE(18846)); t29379; }); set(a2_18825, NM(1144), Value(t29380), SITE(18847)); t29380; });
co_return undefined;
}
Value w1876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 72315
Value w1959(const Call& c) { (void)c;   const Value C7_19147 = c.fn->held_()[0]; const Value c2_19138 = c.fn->held_()[1]; const Value q2_19144 = c.fn->held_()[2];   
(void)({ const Value t30522 = get(C7_19147, NM(116), SITE(19791)); set(c2_19138, NM(27), t30522, SITE(19792)); t30522; });
(void)({ const Value t30523 = c2_19138; ({ const Value t30524[] = {get(q2_19144, NM(129), SITE(19793))}; invoke(t30523, NM(204), SITE(19794), t30524, uint32_t(1)); }); });
return undefined;
}
// box11 73141
static Sleeper g1979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_19449 = num(c.fn->held_()[0]); const Value h4_19438 = c.fn->held_()[1]; const Value w_19437 = c.fn->held_()[2]; const Value S44_19451 = c.fn->held_()[3]; const Value Z7_19452 = c.fn->held_()[4]; Value rad3_19511 = c[0]; 
Value a2_19512 = ({ const Value t31128[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20241)), t31128, uint32_t(1)); }); Value q2_19513 = ({ const Value t31129[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20242)), t31129, uint32_t(1)); }); Value B14_19514 = ({ const Value t31130[] = {Value(n3_19449)}; construct(global(NM(205), SITE(20243)), t31130, uint32_t(1)); });
{ double j_19517 = 0.0;
for (; less(Value(j_19517), h4_19438, 0); (j_19517 = (j_19517 + 1.0))) {
{
Value s3_19518 = Value(0.0); double t2_19519 = 0.0;
double o_19520 = (j_19517 * num(w_19437));
{ double i_19521 = (-num(rad3_19511));
for (; less(Value(i_19521), w_19437, 0); (i_19521 = (i_19521 + 1.0))) {
{
if ((less(add(Value(i_19521), rad3_19511), w_19437, 0) && less(element(S44_19451, add(Value((o_19520 + i_19521)), rad3_19511)), Value(0.0), 1))) {
{
(void)(s3_19518 = ({ Value t31133 = s3_19518; add(t31133, element(Z7_19452, add(Value((o_19520 + i_19521)), rad3_19511))); }));
(t2_19519 = (t2_19519 + 1.0));
}
}
if (((((i_19521 - num(rad3_19511)) - 1.0) >= 0.0) && less(element(S44_19451, (((o_19520 + i_19521) - num(rad3_19511)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_19518 = Value(({ Value t31134 = s3_19518; (num(t31134) - num(element(Z7_19452, (((o_19520 + i_19521) - num(rad3_19511)) - 1.0)))); })));
(t2_19519 = (t2_19519 - 1.0));
}
}
if ((i_19521 >= 0.0)) {
{
(void)({ double t31136 = (o_19520 + i_19521); ({ const Value t31135 = s3_19518; put(a2_19512, Value(t31136), t31135); t31135; }); });
(void)({ double t31138 = (o_19520 + i_19521); ({ const double t31137 = t2_19519; put(q2_19513, Value(t31138), Value(t31137)); t31137; }); });
}
}
}
} }
if ((Jmod(j_19517, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19437) * 0.5))});
}
}
} }
Value s2_19515 = ({ const Value t31139[] = {w_19437}; construct(global(NM(205), SITE(20244)), t31139, uint32_t(1)); }); Value t_19516 = ({ const Value t31140[] = {w_19437}; construct(global(NM(205), SITE(20245)), t31140, uint32_t(1)); });
{ double j_19522 = (-num(rad3_19511));
for (; less(Value(j_19522), h4_19438, 0); (j_19522 = (j_19522 + 1.0))) {
{
double add11_19523 = (num(add(Value(j_19522), rad3_19511)) * num(w_19437)); double off3_19524 = (((j_19522 - num(rad3_19511)) - 1.0) * num(w_19437)); double to2_19525 = (j_19522 * num(w_19437));
if (less(add(Value(j_19522), rad3_19511), h4_19438, 0)) {
{ double i_19526 = 0.0;
for (; less(Value(i_19526), w_19437, 0); (i_19526 = (i_19526 + 1.0))) {
{
(void)({ const Value t31143 = s2_19515; const Value t31144 = Value(i_19526); const Value t31145 = element(t31143, t31144); const Value t31146 = add(t31145, element(a2_19512, (add11_19523 + i_19526))); put(t31143, t31144, t31146); t31146; });
(void)({ const Value t31147 = t_19516; const Value t31148 = Value(i_19526); const Value t31149 = element(t31147, t31148); const Value t31150 = add(t31149, element(q2_19513, (add11_19523 + i_19526))); put(t31147, t31148, t31150); t31150; });
}
} }
}
if ((((j_19522 - num(rad3_19511)) - 1.0) >= 0.0)) {
{ double i_19527 = 0.0;
for (; less(Value(i_19527), w_19437, 0); (i_19527 = (i_19527 + 1.0))) {
{
(void)({ const Value t31152 = s2_19515; const Value t31153 = Value(i_19527); const Value t31154 = element(t31152, t31153); const double t31155 = (num(t31154) - num(element(a2_19512, (off3_19524 + i_19527)))); put(t31152, t31153, Value(t31155)); t31155; });
(void)({ const Value t31156 = t_19516; const Value t31157 = Value(i_19527); const Value t31158 = element(t31156, t31157); const double t31159 = (num(t31158) - num(element(q2_19513, (off3_19524 + i_19527)))); put(t31156, t31157, Value(t31159)); t31159; });
}
} }
}
if ((j_19522 >= 0.0)) {
{ double i_19528 = 0.0;
for (; less(Value(i_19528), w_19437, 0); (i_19528 = (i_19528 + 1.0))) {
(void)({ double t31163 = (to2_19525 + i_19528); ({ const double t31162 = (less(element(t_19516, i_19528), Value(0.5), 1) ? ({ Value t31161 = element(s2_19515, i_19528); (num(t31161) / num(element(t_19516, i_19528))); }) : 0.0); put(B14_19514, Value(t31163), Value(t31162)); t31162; }); });
} }
}
if ((Jmod(j_19522, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_19437) * 0.4))});
}
}
} }
co_return B14_19514;
}
Value w1979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dirt 80204
Value f2156(Value K2_21238, Value R6_21239, Value t_21240, double a2_21241, double b_21242) { Globals& G = *now_; 
const Value t34315 = K2_21238; needObject(t34315); Value c2_21243 = get(t34315, NM(186), SITE(22116)); Value PX_21244 = get(t34315, NM(523), SITE(22117)); Value PY_21245 = get(t34315, NM(524), SITE(22118)); Value world_21246 = get(t34315, NM(515), SITE(22119)); Value css12_21247 = get(t34315, NM(479), SITE(22120)); Value mixc18_21248 = get(t34315, NM(480), SITE(22121)); Value L5_21249 = get(t34315, NM(207), SITE(22122)); Value frost_21250 = get(t34315, NM(512), SITE(22123)); Value smear_21251 = get(t34315, NM(618), SITE(22124)); Value WHITE36_21252 = get(t34315, NM(1234), SITE(22125)); Value BLACK23_21253 = get(t34315, NM(1235), SITE(22126)); Value hash3_21254 = get(t34315, NM(1420), SITE(22127)); Value noise4_21255 = get(t34315, NM(1423), SITE(22128)); Value here3_21256 = get(t34315, NM(504), SITE(22129)); Value white2_21257 = get(t34315, NM(559), SITE(22130)); Value H7_21258 = get(world_21246, NM(42), SITE(22131)); Value sd_21259 = get(world_21246, NM(516), SITE(22132)); Value RR_21260 = ({ const Value t34316 = world_21246; ({ const Value t34317[] = {Value(a2_21241)}; invoke(t34316, NM(665), SITE(22133), t34317, uint32_t(1)); }); }); Value q2_21261 = ({ const Value t34318[] = {get(world_21246, NM(104), SITE(22134)), RR_21260}; call(G.soilOf_312, undefined, t34318, uint32_t(2)); }); Value soil_21262 = ({ const Value t34319[] = {({ const Value t34320[] = {({ const Value t34321 = L5_21249; ({ const Value t34322[] = {q2_21261}; invoke(t34321, NM(193), SITE(22135), t34322, uint32_t(1)); }); }), Value(0.7)}; call(frost_21250, undefined, t34320, uint32_t(2)); }), get(L5_21249, NM(104), SITE(22136)), Value((0.18 * num(get(L5_21249, NM(65), SITE(22137)))))}; call(mixc18_21248, undefined, t34319, uint32_t(3)); }); Value wet7_21263 = ({ const Value t34323[] = {({ const Value t34324 = get(here3_21256, NM(729), SITE(22138)); truthy(t34324) ? t34324 : Value(0.0); })}; call(G.clamp12_2559, undefined, t34323, uint32_t(1)); }); Value body3_21264 = ({ const Value t34325[] = {soil_21262, ({ const Value t34326[] = {({ const Value t34327[] = {soil_21262, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc18_21248, undefined, t34327, uint32_t(3)); }), BLACK23_21253, Value(0.3)}; call(mixc18_21248, undefined, t34326, uint32_t(3)); }), Value((0.75 * num(wet7_21263)))}; call(mixc18_21248, undefined, t34325, uint32_t(3)); }); Value calm2_21265 = ({ const Value t34328[] = {Value((1.0 - (num(smear_21251) / 2.0)))}; call(G.clamp12_2559, undefined, t34328, uint32_t(1)); }); Value e0_21266 = Value(function(w2157, "e0", 1, {world_21246, noise4_21255, sd_21259, calm2_21265}, 2)); Value e1_21267 = Value(function(w2158, "e1", 1, {world_21246, noise4_21255, sd_21259, calm2_21265}, 2));
Value g_21269 = Value(function(w2160, "g", 1, {t_21240}, 2));
(void)({ g_21269; undefined; });
(void)({ const Value t34329[] = {K2_21238, R6_21239, e0_21266, e1_21267, Value(a2_21241), Value(b_21242)}; call(G.band4_2561, undefined, t34329, uint32_t(6)); });
(void)({ const Value t34331 = ({ const Value t34330[] = {body3_21264}; call(css12_21247, undefined, t34330, uint32_t(1)); }); set(c2_21243, NM(27), t34331, SITE(22139)); t34331; });
(void)({ const Value t34332 = c2_21243; invoke(t34332, NM(204), SITE(22140), nullptr, uint32_t(0)); });
if ((({ Value t34333 = get(t_21240, NM(60), SITE(22141)); less(t34333, get(R6_21239, NM(613), SITE(22142)), 1); }) || ({ Value t34334 = get(t_21240, NM(129), SITE(22143)); less(t34334, get(R6_21239, NM(614), SITE(22144)), 0); }))) {
{
for (Walk t34335(listed({get(t_21240, NM(60), SITE(22145)), get(t_21240, NM(129), SITE(22146))})); t34335.next();) { Value e_21275 = t34335.now();
if ((less(e_21275, get(R6_21239, NM(613), SITE(22147)), 1) && less(e_21275, get(R6_21239, NM(614), SITE(22148)), 0))) {
{
double d_21276 = (equal(e_21275, get(t_21240, NM(60), SITE(22149))) ? (-1.0) : 1.0);
(void)({ const Value t34336 = c2_21243; invoke(t34336, NM(119), SITE(22150), nullptr, uint32_t(0)); });
Value l_21277 = Value(array());
{ double k_21278 = 0.0;
for (; (k_21278 <= 9.0); (k_21278 = (k_21278 + 1.0))) {
{
double z_21279 = (28.0 + ((8.0 * k_21278) / 9.0));
(void)({ const Value t34338 = l_21277; ({ const Value t34339[] = {listed({add(e_21275, Value((d_21276 * (1.2 + (3.4 * num(({ const Value t34340[] = {sd_21259, Value(1745.0), Value(Jround(num(e_21275))), Value(k_21278)}; call(hash3_21254, undefined, t34340, uint32_t(4)); }))))))), Value(z_21279)})}; invoke(t34338, NM(2), SITE(22151), t34339, uint32_t(1)); }); });
}
} }
(void)({ const Value t34341 = c2_21243; ({ const Value t34342[] = {({ const Value t34343[] = {Value((num(e_21275) - (d_21276 * 0.1))), Value(28.0)}; call(PX_21244, undefined, t34343, uint32_t(2)); }), ({ const Value t34344[] = {({ const Value t34345[] = {e_21275}; call(H7_21258, undefined, t34345, uint32_t(1)); }), Value(28.0)}; call(PY_21245, undefined, t34344, uint32_t(2)); })}; invoke(t34341, NM(326), SITE(22152), t34342, uint32_t(2)); }); });
for (Walk t34346(l_21277); t34346.next();) { const Value t34347 = listOf(t34346.now()); Value X_21280 = element(t34347, 0.0); Value z_21281 = element(t34347, 1.0);
(void)({ const Value t34348 = c2_21243; ({ const Value t34349[] = {({ const Value t34350[] = {X_21280, z_21281}; call(PX_21244, undefined, t34350, uint32_t(2)); }), ({ const Value t34351[] = {({ const Value t34352[] = {X_21280}; call(H7_21258, undefined, t34352, uint32_t(1)); }), z_21281}; call(PY_21245, undefined, t34351, uint32_t(2)); })}; invoke(t34348, NM(276), SITE(22153), t34349, uint32_t(2)); }); });
}
(void)({ const Value t34353 = c2_21243; ({ const Value t34354[] = {({ const Value t34355[] = {Value((num(e_21275) - (d_21276 * 0.1))), Value(36.0)}; call(PX_21244, undefined, t34355, uint32_t(2)); }), ({ const Value t34356[] = {({ const Value t34357[] = {e_21275}; call(H7_21258, undefined, t34357, uint32_t(1)); }), Value(36.0)}; call(PY_21245, undefined, t34356, uint32_t(2)); })}; invoke(t34353, NM(276), SITE(22154), t34354, uint32_t(2)); }); });
(void)({ const Value t34358 = c2_21243; invoke(t34358, NM(277), SITE(22155), nullptr, uint32_t(0)); });
(void)({ const Value t34360 = ({ const Value t34359[] = {body3_21264, Value(0.75)}; call(css12_21247, undefined, t34359, uint32_t(2)); }); set(c2_21243, NM(27), t34360, SITE(22156)); t34360; });
(void)({ const Value t34361 = c2_21243; invoke(t34361, NM(204), SITE(22157), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34362(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t34362.next();) { const Value t34363 = listOf(t34362.now()); Value z_21282 = element(t34363, 0.0); Value w_21283 = element(t34363, 1.0); Value k_21284 = element(t34363, 2.0);
{
(void)({ const Value t34364[] = {K2_21238, R6_21239, Value(function(w2161, "", 1, {z_21282, w_21283, noise4_21255, sd_21259}, 2)), Value(function(w2162, "", 1, {z_21282, w_21283, noise4_21255, sd_21259}, 2)), Value(a2_21241), Value(b_21242)}; call(G.band4_2561, undefined, t34364, uint32_t(6)); });
(void)({ const Value t34367 = ({ const Value t34365[] = {({ const Value t34366[] = {body3_21264, BLACK23_21253, Value(0.5)}; call(mixc18_21248, undefined, t34366, uint32_t(3)); }), add(k_21284, Value((0.12 * num(wet7_21263))))}; call(css12_21247, undefined, t34365, uint32_t(2)); }); set(c2_21243, NM(27), t34367, SITE(22158)); t34367; });
(void)({ const Value t34368 = c2_21243; invoke(t34368, NM(204), SITE(22159), nullptr, uint32_t(0)); });
}
}
for (Walk t34369(listed({Value(30.0), Value(31.9), Value(33.7)})); t34369.next();) { Value z_21287 = t34369.now();
{
(void)({ const Value t34370[] = {K2_21238, R6_21239, Value(function(w2163, "", 1, {z_21287, noise4_21255, sd_21259}, 2)), Value(function(w2164, "", 1, {z_21287}, 2)), Value(a2_21241), Value(b_21242)}; call(G.band4_2561, undefined, t34370, uint32_t(6)); });
(void)({ const Value t34373 = ({ const Value t34371[] = {({ const Value t34372[] = {body3_21264, WHITE36_21252, Value(0.35)}; call(mixc18_21248, undefined, t34372, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet7_21263))))}; call(css12_21247, undefined, t34371, uint32_t(2)); }); set(c2_21243, NM(27), t34373, SITE(22160)); t34373; });
(void)({ const Value t34374 = c2_21243; invoke(t34374, NM(204), SITE(22161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34375 = c2_21243; invoke(t34375, NM(119), SITE(22162), nullptr, uint32_t(0)); });
{ double i_21290 = std::floor((a2_21241 / 0.8));
for (; ((i_21290 * 0.8) < b_21242); (i_21290 = (i_21290 + 1.0))) {
{
Value h4_21291 = ({ const Value t34377[] = {sd_21259, Value(1759.0), Value(i_21290)}; call(hash3_21254, undefined, t34377, uint32_t(3)); });
if (less(h4_21291, Value(0.62), 1)) {
continue;
}
double X_21292 = (({ double t34378 = i_21290; (t34378 + (num(h4_21291) / 0.62)); }) * 0.8); Value z_21293 = ({ Value t34383 = ({ const Value t34379[] = {({ const Value t34380 = world_21246; ({ const Value t34381[] = {Value(X_21292)}; invoke(t34380, NM(661), SITE(22163), t34381, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34379, uint32_t(1)); }); add(t34383, Value((7.6 * num(({ const Value t34382[] = {sd_21259, Value(1760.0), Value(i_21290)}; call(hash3_21254, undefined, t34382, uint32_t(3)); }))))); }); double w_21294 = ({ double t34385 = (0.05 + ((0.12 * Jpow(num(({ const Value t34384[] = {sd_21259, Value(1761.0), Value(i_21290)}; call(hash3_21254, undefined, t34384, uint32_t(3)); })), 3.0)) * 2.0)); (t34385 + (num(smear_21251) * 0.16)); }); double m3_21295 = ({ Value t34386 = get(K2_21238, NM(116), SITE(22164)); (num(t34386) / num(add(z_21293, get(K2_21238, NM(517), SITE(22165))))); });
if (((X_21292 > a2_21241) && (X_21292 < b_21242))) {
(void)({ const Value t34387 = c2_21243; ({ const Value t34388[] = {Value((num(({ const Value t34389[] = {Value(X_21292), z_21293}; call(PX_21244, undefined, t34389, uint32_t(2)); })) - (w_21294 * m3_21295))), Value((num(({ const Value t34390[] = {({ const Value t34391[] = {Value(X_21292)}; call(H7_21258, undefined, t34391, uint32_t(1)); }), z_21293}; call(PY_21245, undefined, t34390, uint32_t(2)); })) - (0.05 * m3_21295))), Value(((2.0 * w_21294) * m3_21295)), Value(Jmax(0.7, (0.05 * m3_21295)))}; invoke(t34387, NM(120), SITE(22166), t34388, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t34394 = ({ const Value t34392[] = {({ const Value t34393[] = {body3_21264, (less(white2_21257, Value(0.3), 1) ? WHITE36_21252 : BLACK23_21253), Value(0.42)}; call(mixc18_21248, undefined, t34393, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_21265)))))}; call(css12_21247, undefined, t34392, uint32_t(2)); }); set(c2_21243, NM(27), t34394, SITE(22167)); t34394; });
(void)({ const Value t34395 = c2_21243; invoke(t34395, NM(204), SITE(22168), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34397 = less(wet7_21263, Value(0.25), 1); t34397 ? Value(t34397) : ({ const Value t34396[] = {world_21246}; call(G.soilWet_2568, undefined, t34396, uint32_t(1)); }); }))) {
{
double W9_21296 = Jmax(num(wet7_21263), 0.3);
(void)({ const Value t34398 = c2_21243; invoke(t34398, NM(119), SITE(22169), nullptr, uint32_t(0)); });
{ Box* i_21297 = box(Value(std::floor((a2_21241 / 21.0))));
for (bool t34399 = false;; t34399 = true) { if (t34399) { i_21297 = box(i_21297->v); (i_21297->v = Value((num(i_21297->v) + 1.0)));
 } if (!((num(i_21297->v) * 21.0) < b_21242)) break;
{

if (less(f2165(0.0, hash3_21254, sd_21259, i_21297), Value((0.25 + (0.6 * W9_21296))), 1)) {
continue;
}
double X_21299 = (num(({ Value t34400 = i_21297->v; add(t34400, f2165(1.0, hash3_21254, sd_21259, i_21297)); })) * 21.0); Value z_21300 = ({ Value t34401 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t34401, double(i32((num(f2165(2.0, hash3_21254, sd_21259, i_21297)) * 4.0)) | i32(0.0))); }); double m3_21301 = ({ Value t34402 = get(K2_21238, NM(116), SITE(22170)); (num(t34402) / num(add(z_21300, get(K2_21238, NM(517), SITE(22171))))); }); double r4_21302 = ((0.7 + (1.5 * num(f2165(3.0, hash3_21254, sd_21259, i_21297)))) * m3_21301);
if (((X_21299 < (a2_21241 + 2.0)) || (X_21299 > (b_21242 - 2.0)))) {
continue;
}
(void)({ const Value t34403 = c2_21243; ({ const Value t34404[] = {add(({ const Value t34405[] = {Value(X_21299), z_21300}; call(PX_21244, undefined, t34405, uint32_t(2)); }), Value(r4_21302)), ({ const Value t34406[] = {({ const Value t34407[] = {Value(X_21299)}; call(H7_21258, undefined, t34407, uint32_t(1)); }), z_21300}; call(PY_21245, undefined, t34406, uint32_t(2)); })}; invoke(t34403, NM(326), SITE(22172), t34404, uint32_t(2)); }); });
(void)({ const Value t34408 = c2_21243; ({ const Value t34409[] = {({ const Value t34410[] = {Value(X_21299), z_21300}; call(PX_21244, undefined, t34410, uint32_t(2)); }), ({ const Value t34411[] = {({ const Value t34412[] = {Value(X_21299)}; call(H7_21258, undefined, t34412, uint32_t(1)); }), z_21300}; call(PY_21245, undefined, t34411, uint32_t(2)); }), Value((r4_21302 + ((num(smear_21251) * m3_21301) * 0.3))), Value(Jmax(0.9, (r4_21302 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t34408, NM(324), SITE(22173), t34409, uint32_t(7)); }); });
}
} }
(void)({ const Value t34415 = ({ const Value t34413[] = {({ const Value t34414[] = {get(L5_21249, NM(506), SITE(22174)), body3_21264, Value(0.35)}; call(mixc18_21248, undefined, t34414, uint32_t(3)); }), Value(0.5)}; call(css12_21247, undefined, t34413, uint32_t(2)); }); set(c2_21243, NM(27), t34415, SITE(22175)); t34415; });
(void)({ const Value t34416 = c2_21243; invoke(t34416, NM(204), SITE(22176), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// marks 80263
Value f2166(Value K2_21304, Value R6_21305) { Globals& G = *now_; 
Box* mid6_21346 = box();
const Value t34439 = K2_21304; needObject(t34439); Value c2_21306 = get(t34439, NM(186), SITE(22181)); Value PX_21307 = get(t34439, NM(523), SITE(22182)); Value PY_21308 = get(t34439, NM(524), SITE(22183)); Value world_21309 = get(t34439, NM(515), SITE(22184)); Value css12_21310 = get(t34439, NM(479), SITE(22185)); Value mixc18_21311 = get(t34439, NM(480), SITE(22186)); Value L5_21312 = get(t34439, NM(207), SITE(22187)); Value WHITE36_21313 = get(t34439, NM(1234), SITE(22188)); Value BLACK23_21314 = get(t34439, NM(1235), SITE(22189)); Value smear_21315 = get(t34439, NM(618), SITE(22190)); Value ground9_21316 = get(t34439, NM(611), SITE(22191)); Value v_21317 = get(t34439, NM(296), SITE(22192)); const Value t34440 = R6_21305; needObject(t34440); Value Q6_21318 = get(t34440, NM(1262), SITE(22193)); Value M7_21319 = get(t34440, NM(1424), SITE(22194)); Value X0_21320 = get(t34440, NM(613), SITE(22195)); Value X1_21321 = get(t34440, NM(614), SITE(22196)); Value dX_21322 = get(t34440, NM(1422), SITE(22197)); Value P15_21323 = get(t34440, NM(892), SITE(22198)); Value H7_21324 = get(world_21309, NM(42), SITE(22199)); Value S44_21325 = f785(world_21309, Value((num(add(X0_21320, X1_21321)) / 2.0))); Value land3_21326 = get(world_21309, NM(104), SITE(22200)); bool uniform_21327 = (({ Value t34441 = element(Q6_21318, 0.0); equal(t34441, element(Q6_21318, M7_21319)); }) && ({ Value t34442 = element(Q6_21318, 0.0); equal(t34442, element(Q6_21318, double(i32(num(M7_21319)) >> (u32(1.0) & 31)))); })); Value white2_21329 = ({ const Value t34443[] = {get(L5_21312, NM(49), SITE(22201)), WHITE36_21313, Value(({ double t34444 = (0.45 + (0.3 * num(get(L5_21312, NM(502), SITE(22202))))); (t34444 - (0.27 * num(get(L5_21312, NM(65), SITE(22203))))); }))}; call(mixc18_21311, undefined, t34443, uint32_t(3)); }); Value at19_21331 = Value(function(w2169, "at19", 1, {Q6_21318, X0_21320, dX_21322, M7_21319}, 2));
Value bare6_21332 = get(R6_21305, NM(86), SITE(22204));
Value A_3_21333 = ({ const Value t34445[] = {world_21309}; call(G.ageOf_1930, undefined, t34445, uint32_t(1)); }); Value parts5_21334 = ({ const Value t34446 = A_3_21333; ({ const Value t34447[] = {X0_21320, X1_21321}; invoke(t34446, NM(578), SITE(22205), t34447, uint32_t(2)); }); });

Value kinds4_21338 = Value(array());
{ double k_21381 = std::floor((num(X0_21320) / G.PATCH_1440));
for (; less(Value(({ double t34449 = k_21381; (t34449 * G.PATCH_1440); })), X1_21321, 0); (k_21381 = (k_21381 + 1.0))) {
{
Value q2_21382 = f785(world_21309, Value(({ double t34450 = k_21381; (t34450 * G.PATCH_1440); })));
if (!truthy(({ const Value t34451 = kinds4_21338; ({ const Value t34452[] = {q2_21382}; invoke(t34451, NM(443), SITE(22206), t34452, uint32_t(1)); }); }))) {
(void)({ const Value t34453 = kinds4_21338; ({ const Value t34454[] = {q2_21382}; invoke(t34453, NM(2), SITE(22207), t34454, uint32_t(1)); }); });
}
}
} }


Value loose3_21342 = Value(function(w2178, "loose3", 1, {S44_21325}, 2)); Value rim0_21343 = Value(function(w2179, "rim0", 1, {}, 2)); Value rim1_21344 = Value(function(w2180, "rim1", 1, {}, 2));
(void)({ Value t34455 = Value(function(w2181, "", 1, {rim0_21343, Q6_21318}, 2)); Value t34456 = get(S44_21325, NM(452), SITE(22208)); double t34457 = (0.6 * num(get(element(Q6_21318, double(i32(num(M7_21319)) >> (u32(1.0) & 31))), NM(452), SITE(22209)))); f2172(t34455, t34456, t34457, 1.0, Value(function(w2182, "", 1, {loose3_21342, S44_21325}, 2)), 2.0, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
(void)({ Value t34458 = Value(function(w2183, "", 1, {rim1_21344, Q6_21318}, 2)); Value t34459 = get(S44_21325, NM(452), SITE(22210)); double t34460 = (0.95 * num(get(element(Q6_21318, double(i32(num(M7_21319)) >> (u32(1.0) & 31))), NM(452), SITE(22211)))); f2172(t34458, t34459, t34460, 1.6, Value(function(w2184, "", 1, {loose3_21342, S44_21325}, 2)), 0.0, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
if (truthy(f2175(loose3_21342, uniform_21327, Q6_21318, M7_21319))) {
{
(void)f2174(rim0_21343, get(S44_21325, NM(452), SITE(22212)), 0.6, loose3_21342, 1.0, MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329);
(void)f2174(rim1_21344, get(S44_21325, NM(452), SITE(22213)), 0.95, loose3_21342, 1.0, MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329);
}
}
if (truthy(({ const bool t34461 = !truthy(f2175(Value(function(w2185, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319)); t34461 ? Value(t34461) : f2175(Value(function(w2186, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319); }))) {
(void)f2224(K2_21304, R6_21305);
}
if (truthy(get(S44_21325, NM(387), SITE(22214)))) {
{ Box* l_21422 = box(Value(1.0));
for (bool t34462 = false;; t34462 = true) { if (t34462) { l_21422 = box(l_21422->v); (l_21422->v = Value((num(l_21422->v) + 1.0)));
 } if (!({ Value t34463 = l_21422->v; less(t34463, Value(f2177(TX(1961), M7_21319, Q6_21318)), 0); })) break;
(void)({ Value t34464 = Value(function(w2187, "", 0, {Value(reinterpret_cast<uint64_t>(l_21422), 0)}, 2)); Value t34465 = Value(function(w2188, "", 1, {Value(reinterpret_cast<uint64_t>(l_21422), 0)}, 2)); f2174(t34464, TX(70), 0.75, t34465, num(add(Value(2.0), l_21422->v)), 1.0, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
} }
}
{ Box* l_21424 = box(Value(1.0));
for (bool t34466 = false;; t34466 = true) { if (t34466) { l_21424 = box(l_21424->v); (l_21424->v = Value((num(l_21424->v) + 1.0)));
 } if (!({ Value t34467 = l_21424->v; less(t34467, Value(f2177(TX(1961), M7_21319, Q6_21318)), 0); })) break;
(void)({ Value t34468 = Value(function(w2189, "", 0, {Value(reinterpret_cast<uint64_t>(l_21424), 0)}, 2)); Value t34469 = Value(function(w2190, "", 1, {Value(reinterpret_cast<uint64_t>(l_21424), 0)}, 2)); f2174(t34468, TX(92), 0.9, t34469, num(add(Value(2.0), l_21424->v)), MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
} }
{ Box* l_21426 = box(Value(1.0));
for (bool t34470 = false;; t34470 = true) { if (t34470) { l_21426 = box(l_21426->v); (l_21426->v = Value((num(l_21426->v) + 1.0)));
 } if (!({ Value t34471 = l_21426->v; less(t34471, Value(f2177(TX(249), M7_21319, Q6_21318)), 0); })) break;
(void)({ Value t34472 = Value(function(w2191, "", 1, {Value(reinterpret_cast<uint64_t>(l_21426), 0)}, 2)); Value t34473 = Value(function(w2192, "", 1, {Value(reinterpret_cast<uint64_t>(l_21426), 0)}, 2)); f2174(t34472, TX(92), 0.8, t34473, num(add(Value(4.0), l_21426->v)), MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
} }

mid6_21346->v = Value(function(w2197, "mid6", 1, {}, 2)); Value blind_21347 = get(R6_21305, NM(662), SITE(22215));
if (truthy(f2175(Value(function(w2199, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319))) {
{
Value two11_21443 = get(S44_21325, NM(1425), SITE(22216));
{
Value K0_21444 = get(S44_21325, NM(1426), SITE(22217)); Value k_21445 = get(S44_21325, NM(1194), SITE(22218));
if (truthy(({ const Value t34474 = get(S44_21325, NM(97), SITE(22219)); !truthy(t34474) ? t34474 : f2175(Value(function(w2201, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319); }))) {
(void)f2193(Value(function(w2202, "", 1, {}, 2)), Q6_21318, c2_21306, PX_21307, X0_21320, dX_21322, mid6_21346, PY_21308, H7_21324, css12_21310, M7_21319, bare6_21332, mixc18_21311, L5_21312);
}
(void)f2174(mid6_21346->v, K0_21444, 0.92, Value(function(w2203, "", 2, {blind_21347}, 2)), MISSING, MISSING, kinds4_21338, parts5_21334, smear_21315, v_21317, c2_21306, at19_21331, X0_21320, dX_21322, M7_21319, bare6_21332, world_21309, PX_21307, PY_21308, H7_21324, css12_21310, A_3_21333, Q6_21318, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329);
for (Walk t34475((truthy(two11_21443) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t34475.next();) { Value e_21452 = t34475.now();
(void)({ Value t34476 = Value(function(w2204, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21346), 0), Q6_21318, e_21452}, 2)); double t34477 = (truthy(two11_21443) ? 0.95 : 1.5); f2172(t34476, k_21445, 0.9, t34477, Value(function(w2205, "", 2, {blind_21347}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
}
for (Walk t34478(listed({Value((-1.0)), Value(1.0)})); t34478.next();) { Value e_21456 = t34478.now();
(void)({ Value t34479 = Value(function(w2206, "", 1, {Value(reinterpret_cast<uint64_t>(mid6_21346), 0), Q6_21318, e_21456}, 2)); Value t34480 = (equal(K0_21444, TX(58)) ? TX(58) : k_21445); f2172(t34479, t34480, 0.85, 1.1, Value(function(w2207, "", 1, {}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
}
}
if (!uniform_21327) {
{
(void)({ const Value t34481 = c2_21306; invoke(t34481, NM(119), SITE(22220), nullptr, uint32_t(0)); });
{ double j_21459 = std::floor((num(X0_21320) / 5.0));
for (; less(Value((j_21459 * 5.0)), X1_21321, 0); (j_21459 = (j_21459 + 1.0))) {
{
double X_21460 = (j_21459 * 5.0); Value i_21461 = ({ const Value t34483[] = {Value(Jround(((X_21460 - num(X0_21320)) / num(dX_21322)))), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34483, uint32_t(3)); }); Value q2_21462 = element(Q6_21318, i_21461);
if (truthy(({ const bool t34484 = ((!less(get(q2_21462, NM(4), SITE(22221)), Value(0.02), 1) || less(get(q2_21462, NM(740), SITE(22222)), Value(0.1), 1)) || !f2198(q2_21462)); t34484 ? Value(t34484) : element(bare6_21332, i_21461); }))) {
continue;
}
double z_21463 = f2197(q2_21462);
(void)({ const Value t34485 = c2_21306; ({ const Value t34486[] = {({ const Value t34487[] = {Value(X_21460), Value((z_21463 - 0.3))}; call(PX_21307, undefined, t34487, uint32_t(2)); }), ({ const Value t34488[] = {({ const Value t34489[] = {Value(X_21460)}; call(H7_21324, undefined, t34489, uint32_t(1)); }), Value((z_21463 - 0.3))}; call(PY_21308, undefined, t34488, uint32_t(2)); })}; invoke(t34485, NM(326), SITE(22223), t34486, uint32_t(2)); }); });
(void)({ const Value t34490 = c2_21306; ({ const Value t34491[] = {({ const Value t34492[] = {Value((X_21460 + 2.4)), Value((z_21463 + 0.5))}; call(PX_21307, undefined, t34492, uint32_t(2)); }), ({ const Value t34493[] = {({ const Value t34494[] = {Value(X_21460)}; call(H7_21324, undefined, t34494, uint32_t(1)); }), Value((z_21463 + 0.5))}; call(PY_21308, undefined, t34493, uint32_t(2)); })}; invoke(t34490, NM(276), SITE(22224), t34491, uint32_t(2)); }); });
}
} }
(void)({ const Value t34496 = ({ const Value t34495[] = {f2168(get(S44_21325, NM(1426), SITE(22225)), mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), Value((0.6 / (1.0 + (num(smear_21315) * 0.8))))}; call(css12_21310, undefined, t34495, uint32_t(2)); }); set(c2_21306, NM(289), t34496, SITE(22226)); t34496; });
(void)({ const double t34497 = 1.2; set(c2_21306, NM(290), Value(t34497), SITE(22227)); t34497; });
(void)({ const Value t34498 = c2_21306; invoke(t34498, NM(291), SITE(22228), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2175(Value(function(w2208, "", 1, {}, 2)), uniform_21327, Q6_21318, M7_21319))) {
{
Value k_21467 = get(S44_21325, NM(1427), SITE(22229));
(void)({ Value t34499 = Value(function(w2211, "", 1, {Q6_21318}, 2)); f2172(t34499, k_21467, 0.75, 1.2, Value(function(w2212, "", 1, {}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });
(void)({ Value t34500 = Value(function(w2213, "", 1, {Q6_21318}, 2)); f2172(t34500, k_21467, 0.4, 0.9, Value(function(w2214, "", 1, {}, 2)), MISSING, parts5_21334, c2_21306, M7_21319, bare6_21332, Q6_21318, PX_21307, PY_21308, H7_21324, X0_21320, dX_21322, css12_21310, smear_21315, A_3_21333, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329); });

Value grass4_21469 = Value(function(w2218, "grass4", 1, {}, 2)); Value wall6_21470 = Value(function(w2219, "wall6", 1, {}, 2));
(void)({ Value t34501 = Value(function(w2220, "", 1, {}, 2)); f2215(grass4_21469, t34501, Value(function(w2221, "", 1, {}, 2)), 0.0, 0.0, c2_21306, Q6_21318, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, M7_21319); });
(void)({ const Value t34504 = ({ const Value t34502[] = {(truthy(get(R6_21305, NM(528), SITE(22231))) ? ({ const Value t34503[] = {get(R6_21305, NM(1428), SITE(22230)), BLACK23_21314, Value(0.35)}; call(mixc18_21311, undefined, t34503, uint32_t(3)); }) : ground9_21316)}; call(css12_21310, undefined, t34502, uint32_t(1)); }); set(c2_21306, NM(27), t34504, SITE(22232)); t34504; });
(void)({ const Value t34505 = c2_21306; invoke(t34505, NM(204), SITE(22233), nullptr, uint32_t(0)); });
Value zw_21471 = Value(function(w2222, "zw", 1, {}, 2));
if (truthy(f2175(wall6_21470, uniform_21327, Q6_21318, M7_21319))) {
{
(void)f2215(wall6_21470, zw_21471, zw_21471, 0.0, 0.85, c2_21306, Q6_21318, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, M7_21319);
(void)({ const Value t34510 = ({ const Value t34506[] = {({ const Value t34507[] = {({ const Value t34508 = L5_21312; ({ const Value t34509[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t34508, NM(193), SITE(22234), t34509, uint32_t(1)); }); }), get(L5_21312, NM(104), SITE(22235)), Value(0.22)}; call(mixc18_21311, undefined, t34507, uint32_t(3)); })}; call(css12_21310, undefined, t34506, uint32_t(1)); }); set(c2_21306, NM(27), t34510, SITE(22236)); t34510; });
(void)({ const Value t34511 = c2_21306; invoke(t34511, NM(204), SITE(22237), nullptr, uint32_t(0)); });
(void)f2215(wall6_21470, zw_21471, zw_21471, 0.78, 0.87, c2_21306, Q6_21318, PX_21307, X0_21320, dX_21322, PY_21308, P15_21323, M7_21319);
(void)({ const Value t34516 = ({ const Value t34512[] = {({ const Value t34513[] = {({ const Value t34514 = L5_21312; ({ const Value t34515[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t34514, NM(193), SITE(22238), t34515, uint32_t(1)); }); }), get(L5_21312, NM(104), SITE(22239)), Value(0.15)}; call(mixc18_21311, undefined, t34513, uint32_t(3)); })}; call(css12_21310, undefined, t34512, uint32_t(1)); }); set(c2_21306, NM(27), t34516, SITE(22240)); t34516; });
(void)({ const Value t34517 = c2_21306; invoke(t34517, NM(204), SITE(22241), nullptr, uint32_t(0)); });
Value fade_21496 = ({ const Value t34518[] = {Value((1.0 - (num(smear_21315) / 2.4)))}; call(G.clamp12_2559, undefined, t34518, uint32_t(1)); });
if (less(fade_21496, Value(0.05), 1)) {
{
(void)({ const Value t34519 = c2_21306; invoke(t34519, NM(119), SITE(22242), nullptr, uint32_t(0)); });
{ double X_21497 = (std::ceil((num(X0_21320) / 6.0)) * 6.0);
for (; less(Value(X_21497), X1_21321, 0); (void)(X_21497 = (X_21497 + 6.0))) {
{
Value q2_21498 = f2169(Value(X_21497), Q6_21318, X0_21320, dX_21322, M7_21319);
if (!f2219(q2_21498)) {
continue;
}
double z_21499 = f2222(q2_21498);
(void)({ const Value t34521 = c2_21306; ({ const Value t34522[] = {({ const Value t34523[] = {Value(X_21497), Value(z_21499)}; call(PX_21307, undefined, t34523, uint32_t(2)); }), ({ const Value t34524[] = {({ const Value t34525[] = {Value(X_21497)}; call(H7_21324, undefined, t34525, uint32_t(1)); }), Value(z_21499)}; call(PY_21308, undefined, t34524, uint32_t(2)); })}; invoke(t34521, NM(326), SITE(22243), t34522, uint32_t(2)); }); });
(void)({ const Value t34526 = c2_21306; ({ const Value t34527[] = {({ const Value t34528[] = {Value(X_21497), Value(z_21499)}; call(PX_21307, undefined, t34528, uint32_t(2)); }), ({ const Value t34529[] = {add(({ const Value t34530[] = {Value(X_21497)}; call(H7_21324, undefined, t34530, uint32_t(1)); }), Value(0.8)), Value(z_21499)}; call(PY_21308, undefined, t34529, uint32_t(2)); })}; invoke(t34526, NM(276), SITE(22244), t34527, uint32_t(2)); }); });
}
} }
(void)({ const Value t34532 = ({ const Value t34531[] = {BLACK23_21314, Value((0.3 * num(fade_21496)))}; call(css12_21310, undefined, t34531, uint32_t(2)); }); set(c2_21306, NM(289), t34532, SITE(22245)); t34532; });
(void)({ const double t34533 = 0.9; set(c2_21306, NM(290), Value(t34533), SITE(22246)); t34533; });
(void)({ const Value t34534 = c2_21306; invoke(t34534, NM(291), SITE(22247), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2175(grass4_21469, uniform_21327, Q6_21318, M7_21319))) {
{
if (uniform_21327) {
(void)({ const Value t34535 = R6_21305; ({ const Value t34536[] = {X0_21320, X1_21321, Value(f2222(element(Q6_21318, 0.0))), Value(0.78), Value(1.0)}; invoke(t34535, NM(740), SITE(22248), t34536, uint32_t(5)); }); });
} else {
{
Box* a2_21500 = box(null);

{ double i_21504 = 0.0;
for (; less(Value(i_21504), M7_21319, 2); (i_21504 = (i_21504 + 1.0))) {
{
Value X_21505 = add(X0_21320, Value((i_21504 * num(dX_21322))));
if (f2218(element(Q6_21318, i_21504))) {
(void)({ Value t34538 = a2_21500->v; if (t34538.none()) { t34538 = X_21505; a2_21500->v = t34538; } t34538; });
} else {
(void)f2223(X_21505, a2_21500, R6_21305, zw_21471, at19_21331, Q6_21318, X0_21320, dX_21322, M7_21319);
}
}
} }
(void)f2223(X1_21321, a2_21500, R6_21305, zw_21471, at19_21331, Q6_21318, X0_21320, dX_21322, M7_21319);
}
}
}
}
}
}
(void)f2228(K2_21304, R6_21305, f2168(TX(92), mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), at19_21331);
(void)f2230(K2_21304, R6_21305, white2_21329);
(void)({ land3_21326; undefined; });
return undefined;
}
// top3 82567
Value f2284(double up6_22508, double sh4_22509, Box* c2_22179, Value P16_22492, double Y2_22487, double nn_22491, double q2_22489, Value world_22181, Box* i_22483) { 
(void)({ const Value t37462 = c2_22179->v; ({ const Value t37463[] = {add(element(P16_22492, 0.0), Value(sh4_22509)), Value(Y2_22487)}; invoke(t37462, NM(326), SITE(24020), t37463, uint32_t(2)); }); });
double y02_22510 = Y2_22487;
{ double j_22511 = 1.0;
for (; (j_22511 <= nn_22491); (j_22511 = (j_22511 + 1.0))) {
{
double u_22512 = ((j_22511 - 0.5) / nn_22491); double env_22513 = Jpow(std::sin((M_PI * u_22512)), 0.7); double hj_22514 = (((q2_22489 * env_22513) * (0.5 + (1.15 * num(f2283((30.0 + j_22511), world_22181, i_22483))))) * up6_22508); double y12_22515 = ((j_22511 == nn_22491) ? Y2_22487 : (Y2_22487 - ({ double t37465 = ((q2_22489 * up6_22508) * Jpow(std::sin(((M_PI * j_22511) / nn_22491)), 0.8)); (t37465 * (0.28 + (0.4 * num(f2283((50.0 + j_22511), world_22181, i_22483))))); }))); Value a3_22516 = add(element(P16_22492, (j_22511 - 1.0)), Value(sh4_22509)); Value b1_22517 = add(element(P16_22492, j_22511), Value(sh4_22509)); double yt_22518 = (Jmin(y02_22510, y12_22515) - (hj_22514 * 0.62));
(void)({ const Value t37466 = c2_22179->v; ({ const Value t37467[] = {Value((num(a3_22516) - ((num(b1_22517) - num(a3_22516)) * 0.06))), Value(yt_22518), add(b1_22517, Value(((num(b1_22517) - num(a3_22516)) * 0.06))), Value(yt_22518), b1_22517, Value(y12_22515)}; invoke(t37466, NM(338), SITE(24021), t37467, uint32_t(6)); }); });
(void)(y02_22510 = y12_22515);
}
} }
return undefined;
}
// all6 84383
Value f2411(double most2_23517, Box* c2_22179, Value l_23513, Value draw5_23514) { 
(void)({ const Value t39749 = c2_22179->v; invoke(t39749, NM(119), SITE(25271), nullptr, uint32_t(0)); });
{ double i_23518 = 0.0;
for (; ({ double t39751 = i_23518; less(Value(t39751), lengthOf(l_23513, SITE(25272)), 0); }); (void)(i_23518 = (i_23518 + 5.0))) {
if (less(element(l_23513, (i_23518 + 3.0)), Value(most2_23517), 2)) {
(void)({ const Value t39752[] = {Value(i_23518)}; call(draw5_23514, undefined, t39752, uint32_t(1)); });
}
} }
return undefined;
}
// on14 84503
Value f2429(double X_23627, Value world_22181, bool pole3_23614, Value st6_22182) { 
Value q2_23628 = ({ const Value t39958 = world_22181; ({ const Value t39959[] = {Value(X_23627)}; invoke(t39958, NM(156), SITE(25387), t39959, uint32_t(1)); }); });
return ({ const Value t39963 = ({ const Value t39960 = q2_23628; !truthy(t39960) ? t39960 : Value(equal(get(q2_23628, NM(700), SITE(25388)), Value(pole3_23614))); }); !truthy(t39963) ? t39963 : Value(!truthy(get(({ const Value t39961 = world_22181; ({ const Value t39962[] = {Value(X_23627), get(st6_22182, NM(174), SITE(25389))}; invoke(t39961, NM(81), SITE(25390), t39962, uint32_t(2)); }); }), NM(695), SITE(25391)))); });
}
// pt 85182
Value f2462(double u_23920, double w__23921, Value x_23873, double K2_23916, double S44_23915, double m3_23868, Value y_23874) { 
return listed({add(x_23873, Value((((u_23920 * K2_23916) - (w__23921 * S44_23915)) * m3_23868))), Value((num(y_23874) - (((4.0 + (u_23920 * S44_23915)) + (w__23921 * K2_23916)) * m3_23868)))});
}
// guards 85732
Value f2492(Value world_22181, Box* land3_22197, Box* X0_22315, Box* X1_22316, Value rail4_22427, Box* f3_22200, Box* dz_22192, Box* smear_22281, Box* PX_22215, Box* PY_22216, Box* c2_22179, Box* along4_22411, Box* L5_22237, Box* pale2_22275, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { 
Value zf_24130 = Value(function(w2493, "zf", 1, {world_22181}, 2));
for (Walk t41544(({ const Value t41545 = get(land3_22197->v, NM(271), SITE(26318)); ({ const Value t41546[] = {Value((num(X0_22315->v) - 20.0)), add(X1_22316->v, Value(20.0)), Value((-1.0))}; invoke(t41545, NM(293), SITE(26319), t41546, uint32_t(3)); }); })); t41544.next();) { Value g_24133 = t41544.now();
if (truthy(get(g_24133, NM(83), SITE(26320)))) { (void)f2494(g_24133, zf_24130, X0_22315, X1_22316, f3_22200, dz_22192, smear_22281, PX_22215, PY_22216, world_22181, c2_22179, along4_22411, L5_22237, carX_22210, s2_22202, yh_22212, H0_22209);
 } else { (void)({ Value t41547 = get(g_24133, NM(60), SITE(26321)); Value t41548 = get(g_24133, NM(129), SITE(26322)); f2506(t41547, t41548, zf_24130, Value(0.75), Value(1.0), get(g_24133, NM(145), SITE(26323)), X0_22315, X1_22316, f3_22200, dz_22192, c2_22179, along4_22411, PX_22215, PY_22216, world_22181, L5_22237, pale2_22275, smear_22281, carX_22210, s2_22202, yh_22212, H0_22209); });
 }
}
return undefined;
}
// board10 86090
Value f2530(Value X_24354, Value z_24355, Value up6_24356, Value W9_24357, Value H7_24358, Value fill_24359, Value rim4_24360, Value line_2_24361, Box* f3_22200, Box* dz_22192, Box* PX_22215, Box* PY_22216, Value world_22181, Box* smear_22281, Box* line10_22276, Box* c2_22179, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; if (missing(line_2_24361)) line_2_24361 = Value(1.0); 
double m3_24362 = (num(f3_22200->v) / num(add(z_24355, dz_22192->v))); Value x_24363 = f2590(X_24354, z_24355, carX_22210, s2_22202, f3_22200, dz_22192); double y_24364 = f2591(({ const Value t42087 = world_22181; ({ const Value t42088[] = {X_24354}; invoke(t42087, NM(42), SITE(26606), t42088, uint32_t(1)); }); }), z_24355, yh_22212, H0_22209, f3_22200, dz_22192); double blur3_24365 = ((num(smear_22281->v) * m3_24362) * 0.4);
(void)({ Value t42091 = c2_22179->v; ({ const Value t42090 = ({ const Value t42089[] = {line10_22276->v, Value(0.9)}; call(G.css2_2578, undefined, t42089, uint32_t(2)); }); set(t42091, NM(289), t42090, SITE(26607)); t42090; }); });
(void)({ const double t42092 = Jmax(1.4, (0.07 * m3_24362)); set(c2_22179->v, NM(290), Value(t42092), SITE(26608)); t42092; });
(void)({ const Value t42093 = c2_22179->v; invoke(t42093, NM(119), SITE(26609), nullptr, uint32_t(0)); });
(void)({ const Value t42094 = c2_22179->v; ({ const Value t42095[] = {x_24363, Value(y_24364)}; invoke(t42094, NM(326), SITE(26610), t42095, uint32_t(2)); }); });
(void)({ const Value t42096 = c2_22179->v; ({ const Value t42097[] = {x_24363, Value((y_24364 - (num(up6_24356) * m3_24362)))}; invoke(t42096, NM(276), SITE(26611), t42097, uint32_t(2)); }); });
(void)({ const Value t42098 = c2_22179->v; invoke(t42098, NM(291), SITE(26612), nullptr, uint32_t(0)); });
(void)({ Value t42101 = c2_22179->v; ({ const double t42100 = (1.0 - (0.55 * num(({ const Value t42099[] = {Value((blur3_24365 / 22.0))}; call(G.clamp4_264, undefined, t42099, uint32_t(1)); })))); set(t42101, NM(30), Value(t42100), SITE(26613)); t42100; }); });
(void)({ const Value t42102 = c2_22179->v; invoke(t42102, NM(119), SITE(26614), nullptr, uint32_t(0)); });
(void)({ const Value t42103 = c2_22179->v; ({ const Value t42104[] = {Value(((num(x_24363) - (num(W9_24357) / 2.0)) - (blur3_24365 / 2.0))), Value(((y_24364 - (num(up6_24356) * m3_24362)) - num(H7_24358))), add(W9_24357, Value(blur3_24365)), H7_24358}; invoke(t42103, NM(120), SITE(26615), t42104, uint32_t(4)); }); });
(void)({ const Value t42105 = fill_24359; set(c2_22179->v, NM(27), t42105, SITE(26616)); t42105; });
(void)({ const Value t42106 = c2_22179->v; invoke(t42106, NM(204), SITE(26617), nullptr, uint32_t(0)); });
(void)({ const Value t42107 = rim4_24360; set(c2_22179->v, NM(289), t42107, SITE(26618)); t42107; });
(void)({ const Value t42108 = line_2_24361; set(c2_22179->v, NM(290), t42108, SITE(26619)); t42108; });
(void)({ const Value t42109 = c2_22179->v; invoke(t42109, NM(291), SITE(26620), nullptr, uint32_t(0)); });
return listed({x_24363, Value(({ double t42110 = (y_24364 - (num(up6_24356) * m3_24362)); (t42110 - (num(H7_24358) / 2.0)); }))});
}
Value w2530(const Call& c) { (void)c; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2530(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], f3_22200, dz_22192, PX_22215, PY_22216, world_22181, smear_22281, line10_22276, c2_22179, carX_22210, s2_22202, yh_22212, H0_22209)); }
// function 88147
Value w2749(const Call& c) { (void)c;   const Value c2_25496 = c.fn->held_()[0];  Value p_25516 = c[0]; Value n3_25517 = c[1]; 
return ({ const Value t44375 = c2_25496; const Value t44376 = element(t44375, (truthy(n3_25517) ? TX(257) : TX(258))); ({ Arr* t44377 = array(1); spread(t44377, p_25516); const Value t44377r = call(t44376, t44375, t44377->a, uint32_t(t44377->n)); keep(t44377); t44377r; }); });
}
// at19 90461
Value f2805(Value x_25874, Value Y_25849, Value x02_25846, Value SP_25848, Value N8_25845) { Globals& G = *now_; 
return element(Y_25849, ({ const Value t45062[] = {Value(Jround(((num(x_25874) - num(x02_25846)) / num(SP_25848)))), Value(0.0), Value((num(N8_25845) - 1.0))}; call(G.clamp4_264, undefined, t45062, uint32_t(3)); }));
}
// function 92539
Value w2909(const Call& c) { (void)c;   const double w_26581 = num(c.fn->held_()[0]); const double h4_26580 = num(c.fn->held_()[1]); const Value K4_26584 = c.fn->held_()[2];  Value e_26586 = c[0]; 
return listed({Value((((10.0 - (w_26581 / 2.0)) + 0.5) + (num(e_26586) * 1.07))), Value((h4_26580 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26584, NM(507), SITE(29467))) * 2.0) - num(e_26586))))))});
}
// g 97361
double f2982(Value X_27089, Value K2_27065) { 
return ({ Value t47653 = ({ const Value t47649 = get(K2_27065, NM(515), SITE(30136)); ({ const Value t47650[] = {X_27089}; invoke(t47649, NM(42), SITE(30137), t47650, uint32_t(1)); }); }); (num(t47653) - num(({ const Value t47651 = get(K2_27065, NM(515), SITE(30138)); ({ const Value t47652[] = {get(K2_27065, NM(103), SITE(30139))}; invoke(t47651, NM(42), SITE(30140), t47652, uint32_t(1)); }); }))); });
}
// dark5 99701
bool f3020(Value c2_27354) { 
return less(({ Value t48271 = ({ Value t48270 = element(c2_27354, 0.0); add(t48270, element(c2_27354, 1.0)); }); add(t48271, element(c2_27354, 2.0)); }), Value(470.0), 0);
}
// at19 103373
Value f3165(double q2_28505, double n3_28506, double id_28458) { 
return ({ const Value t50656 = global(NM(122), SITE(31923)); ({ const Value t50657[] = {made(SHAPE(6), {Value(n3_28506)}), Value(function(w3166, "", 2, {Value(n3_28506), Value(q2_28505), Value(id_28458)}, 2))}; invoke(t50656, NM(123), SITE(31924), t50657, uint32_t(2)); }); });
}
// snowcaps 105526
Value f3234(Value K2_29158, Value n3_29159, Value z_29160, Value i0_29161, Value N8_29162, Value x02_29163, Value dx_29164, Value SP_29165, Value Y_29166) { Globals& G = *now_; 
const Value t52066 = K2_29158; needObject(t52066); Value c2_29167 = get(t52066, NM(186), SITE(32687)); Value css12_29168 = get(t52066, NM(479), SITE(32688)); Value mixc18_29169 = get(t52066, NM(480), SITE(32689)); Value L5_29170 = get(t52066, NM(207), SITE(32690)); Value world_29171 = get(t52066, NM(515), SITE(32691)); Value sd_29172 = get(world_29171, NM(516), SITE(32692)); double low9_29174 = ({ Value t52069 = f3235(({ Value t52067 = get(K2_29158, NM(619), SITE(32693)); element(t52067, get(K2_29158, NM(620), SITE(32694))); }), world_29171, K2_29158); Jmin(num(t52069), num(f3235(({ Value t52068 = get(K2_29158, NM(619), SITE(32695)); element(t52068, get(K2_29158, NM(622), SITE(32696))); }), world_29171, K2_29158))); });
if ((low9_29174 > 6000.0)) {
return undefined;
}
double m3_29175 = ({ Value t52070 = get(K2_29158, NM(116), SITE(32697)); (num(t52070) / num(add(z_29160, get(K2_29158, NM(517), SITE(32698))))); }); Value air_29176 = ({ const Value t52071 = K2_29158; ({ const Value t52072[] = {z_29160}; invoke(t52071, NM(519), SITE(32699), t52072, uint32_t(1)); }); }); Value D11_29177 = Value(array()); Value S44_29178 = Value(array());
bool any2_29179 = false;
{ double i_29183 = 0.0;
for (; less(Value(i_29183), N8_29162, 0); (i_29183 = (i_29183 + 1.0))) {
{
double X_29184 = (num(add(i0_29161, Value(i_29183))) * num(dx_29164)); Value on14_29185 = ({ const Value t52074 = world_29171; ({ const Value t52075[] = {Value(X_29184), Value(function(w3236, "", 1, {world_29171, K2_29158}, 2))}; invoke(t52074, NM(267), SITE(32700), t52075, uint32_t(2)); }); }); double h4_29186 = (less(on14_29185, Value(0.3), 0) ? 0.0 : Jmax(0.0, (num(({ const Value t52076 = get(K2_29158, NM(104), SITE(32701)); ({ const Value t52077[] = {Value(X_29184), z_29160}; invoke(t52076, NM(81), SITE(32702), t52077, uint32_t(2)); }); })) - low9_29174)));
(void)({ const Value t52078 = D11_29177; ({ const Value t52079[] = {Value(h4_29186)}; invoke(t52078, NM(2), SITE(32703), t52079, uint32_t(1)); }); });
(void)({ const Value t52080 = S44_29178; ({ const Value t52081[] = {Value(Jmax(0.0, ({ double t52084 = (0.62 + (0.8 * num(({ const Value t52082[] = {sd_29172, add(Value(2520.0), n3_29159), Value((X_29184 / (num(z_29160) * 0.055)))}; call(G.noise_269, undefined, t52082, uint32_t(3)); })))); (t52084 + (0.45 * num(({ const Value t52083[] = {sd_29172, add(Value(2540.0), n3_29159), Value((X_29184 / (num(z_29160) * 0.014)))}; call(G.noise_269, undefined, t52083, uint32_t(3)); })))); })))}; invoke(t52080, NM(2), SITE(32704), t52081, uint32_t(1)); }); });
if ((h4_29186 > 0.0)) {
(void)(any2_29179 = true);
}
}
} }
if (!any2_29179) {
return undefined;
}
Value col_29180 = ({ const Value t52085[] = {({ const Value t52086[] = {({ const Value t52087 = L5_29170; ({ const Value t52088[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t52087, NM(193), SITE(32705), t52088, uint32_t(1)); }); }), get(L5_29170, NM(506), SITE(32706)), Value((0.22 + (num(air_29176) * 0.4)))}; call(mixc18_29169, undefined, t52086, uint32_t(3)); }), ({ const Value t52089[] = {({ const Value t52090 = K2_29158; ({ const Value t52091[] = {z_29160}; invoke(t52090, NM(372), SITE(32707), t52091, uint32_t(1)); }); }), G.WHITE16_3309, Value(0.05)}; call(mixc18_29169, undefined, t52089, uint32_t(3)); }), Value((1.0 - num(get(L5_29170, NM(502), SITE(32708)))))}; call(mixc18_29169, undefined, t52085, uint32_t(3)); });
Value rock3_29181 = ({ const Value t52092[] = {({ const Value t52093[] = {({ const Value t52094 = K2_29158; ({ const Value t52095[] = {z_29160}; invoke(t52094, NM(372), SITE(32709), t52095, uint32_t(1)); }); }), ({ const Value t52096 = L5_29170; ({ const Value t52097[] = {listed({Value(92.0), Value(78.0), Value(74.0)})}; invoke(t52096, NM(193), SITE(32710), t52097, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_29169, undefined, t52093, uint32_t(3)); }), get(L5_29170, NM(506), SITE(32711)), Value((0.3 * num(air_29176)))}; call(mixc18_29169, undefined, t52092, uint32_t(3)); });
{ Box* e_29188 = box(Value(0.0));
for (bool t52098 = false;; t52098 = true) { if (t52098) { e_29188 = box(e_29188->v); (e_29188->v = Value((num(e_29188->v) + 1.0)));
 } if (!less(e_29188->v, Value(8.0), 0)) break;
{
double H7_29189 = ((low9_29174 + 700.0) - (125.0 * num(e_29188->v))); double thick_29190 = (26.0 + (34.0 * num(({ const Value t52099[] = {sd_29172, Value(2571.0), e_29188->v}; call(G.hash_268, undefined, t52099, uint32_t(3)); }))));
(void)({ const Value t52100 = c2_29167; invoke(t52100, NM(119), SITE(32712), nullptr, uint32_t(0)); });
Value u_29192 = f3237(0.0, i0_29161, dx_29164, sd_29172, e_29188, z_29160, K2_29158, H7_29189, Y_29166, thick_29190, m3_29175); bool any3_29193 = false;
{ double i_29199 = 1.0;
for (; less(Value(i_29199), N8_29162, 0); (i_29199 = (i_29199 + 1.0))) {
{
Value v_29200 = f3237(i_29199, i0_29161, dx_29164, sd_29172, e_29188, z_29160, K2_29158, H7_29189, Y_29166, thick_29190, m3_29175);
if (((less(element(D11_29177, i_29199), Value(0.0), 1) && less(element(D11_29177, (i_29199 - 1.0)), Value(0.0), 1)) && ((({ Value t52102 = element(u_29192, 1.0); (num(t52102) - num(element(u_29192, 0.0))); }) > 0.3) || (({ Value t52103 = element(v_29200, 1.0); (num(t52103) - num(element(v_29200, 0.0))); }) > 0.3)))) {
{
(void)({ const Value t52104 = c2_29167; ({ const Value t52105[] = {add(x02_29163, Value(((i_29199 - 1.0) * num(SP_29165)))), element(u_29192, 0.0)}; invoke(t52104, NM(326), SITE(32713), t52105, uint32_t(2)); }); });
(void)({ const Value t52106 = c2_29167; ({ const Value t52107[] = {add(add(x02_29163, Value((i_29199 * num(SP_29165)))), Value(0.3)), element(v_29200, 0.0)}; invoke(t52106, NM(276), SITE(32714), t52107, uint32_t(2)); }); });
(void)({ const Value t52108 = c2_29167; ({ const Value t52109[] = {add(add(x02_29163, Value((i_29199 * num(SP_29165)))), Value(0.3)), element(v_29200, 1.0)}; invoke(t52108, NM(276), SITE(32715), t52109, uint32_t(2)); }); });
(void)({ const Value t52110 = c2_29167; ({ const Value t52111[] = {add(x02_29163, Value(((i_29199 - 1.0) * num(SP_29165)))), element(u_29192, 1.0)}; invoke(t52110, NM(276), SITE(32716), t52111, uint32_t(2)); }); });
(void)({ const Value t52112 = c2_29167; invoke(t52112, NM(277), SITE(32717), nullptr, uint32_t(0)); });
(void)(any3_29193 = true);
}
}
(void)(u_29192 = v_29200);
}
} }
if (any3_29193) {
{
(void)({ const Value t52114 = ({ const Value t52113[] = {rock3_29181, Value(0.3)}; call(css12_29168, undefined, t52113, uint32_t(2)); }); set(c2_29167, NM(27), t52114, SITE(32718)); t52114; });
(void)({ const Value t52115[] = {Value(function(w3238, "", 0, {c2_29167}, 2))}; call(G.plain2_1077, undefined, t52115, uint32_t(1)); });
}
}
}
} }
(void)({ const Value t52116 = c2_29167; invoke(t52116, NM(119), SITE(32719), nullptr, uint32_t(0)); });
{ double i_29201 = 1.0;
for (; less(Value(i_29201), N8_29162, 0); (i_29201 = (i_29201 + 1.0))) {
{
double a2_29203 = f3239((i_29201 - 1.0), D11_29177, sd_29172, n3_29159, i0_29161, dx_29164, z_29160, S44_29178); double b_29204 = f3239(i_29201, D11_29177, sd_29172, n3_29159, i0_29161, dx_29164, z_29160, S44_29178);
if (((a2_29203 + b_29204) < 3.0)) {
continue;
}
(void)({ const Value t52118 = c2_29167; ({ const Value t52119[] = {add(x02_29163, Value(((i_29201 - 1.0) * num(SP_29165)))), element(Y_29166, (i_29201 - 1.0))}; invoke(t52118, NM(326), SITE(32720), t52119, uint32_t(2)); }); });
(void)({ const Value t52120 = c2_29167; ({ const Value t52121[] = {add(add(x02_29163, Value((i_29201 * num(SP_29165)))), Value(0.3)), element(Y_29166, i_29201)}; invoke(t52120, NM(276), SITE(32721), t52121, uint32_t(2)); }); });
(void)({ const Value t52122 = c2_29167; ({ const Value t52123[] = {add(add(x02_29163, Value((i_29201 * num(SP_29165)))), Value(0.3)), add(element(Y_29166, i_29201), Value((b_29204 * m3_29175)))}; invoke(t52122, NM(276), SITE(32722), t52123, uint32_t(2)); }); });
(void)({ const Value t52124 = c2_29167; ({ const Value t52125[] = {add(x02_29163, Value(((i_29201 - 1.0) * num(SP_29165)))), add(element(Y_29166, (i_29201 - 1.0)), Value((a2_29203 * m3_29175)))}; invoke(t52124, NM(276), SITE(32723), t52125, uint32_t(2)); }); });
(void)({ const Value t52126 = c2_29167; invoke(t52126, NM(277), SITE(32724), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t52128 = ({ const Value t52127[] = {col_29180, Value(0.7)}; call(css12_29168, undefined, t52127, uint32_t(2)); }); set(c2_29167, NM(27), t52128, SITE(32725)); t52128; });
(void)({ const Value t52129[] = {Value(function(w3240, "", 0, {c2_29167}, 2))}; call(G.plain2_1077, undefined, t52129, uint32_t(1)); });
(void)({ const Value t52130 = c2_29167; invoke(t52130, NM(119), SITE(32726), nullptr, uint32_t(0)); });
{ double e_29206 = 0.0;
for (; (e_29206 < 6.0); (e_29206 = (e_29206 + 1.0))) {
{
double H7_29207 = ((low9_29174 + 640.0) - (130.0 * e_29206));
bool on14_29208 = false;
{ double i_29209 = 0.0;
for (; less(Value(i_29209), N8_29162, 0); (i_29209 = (i_29209 + 1.0))) {
{
double X_29210 = (num(add(i0_29161, Value(i_29209))) * num(dx_29164)); Value y_29211 = ({ const Value t52133 = K2_29158; ({ const Value t52134[] = {Value((H7_29207 + (34.0 * num(({ const Value t52135[] = {sd_29172, Value((2550.0 + e_29206)), Value((X_29210 / (num(z_29160) * 0.05)))}; call(G.noise_269, undefined, t52135, uint32_t(3)); }))))), z_29160}; invoke(t52133, NM(524), SITE(32727), t52134, uint32_t(2)); }); }); bool yes_29212 = ((less(element(D11_29177, i_29209), Value(0.0), 1) && less(y_29211, add(element(Y_29166, i_29209), Value(2.0)), 1)) && less(({ const Value t52136[] = {sd_29172, Value((2560.0 + e_29206)), Value((X_29210 / (num(z_29160) * 0.017)))}; call(G.noise_269, undefined, t52136, uint32_t(3)); }), Value(0.26), 1));
if (yes_29212) {
(void)({ const Value t52137 = c2_29167; const Value t52138 = element(t52137, (on14_29208 ? TX(257) : TX(258))); ({ const Value t52139[] = {add(x02_29163, Value((i_29209 * num(SP_29165)))), y_29211}; call(t52138, t52137, t52139, uint32_t(2)); }); });
}
(void)(on14_29208 = yes_29212);
}
} }
}
} }
(void)({ const Value t52141 = ({ const Value t52140[] = {col_29180, Value(0.5)}; call(css12_29168, undefined, t52140, uint32_t(2)); }); set(c2_29167, NM(289), t52141, SITE(32728)); t52141; });
(void)({ const double t52142 = Jmax(0.7, (11.0 * m3_29175)); set(c2_29167, NM(290), Value(t52142), SITE(32729)); t52142; });
(void)({ const Value t52143 = c2_29167; invoke(t52143, NM(291), SITE(32730), nullptr, uint32_t(0)); });
return undefined;
}
// function 105561
Value w3238(const Call& c) { (void)c;   const Value c2_29167 = c.fn->held_()[0];   
return ({ const Value t52155 = c2_29167; invoke(t52155, NM(204), SITE(32738), nullptr, uint32_t(0)); });
}
// coralhouse 105756
Value f3254(Value K2_29368, Value P15_29369, Value r4_29370, Value mat5_29371, Value i_29372, Value W9_29373, Value X_29374) { Globals& G = *now_; 
const Value t52437 = K2_29368; needObject(t52437); Value L5_29375 = get(t52437, NM(207), SITE(32880)); Value w_29376 = add(W9_29373, Value(0.03)); double fl_29377 = (less(({ const Value t52438[] = {Value(1.0)}; call(r4_29370, undefined, t52438, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29378 = (3.6 * fl_29377); Value wall6_29380 = ({ const Value t52439[] = {({ Value t52441 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52441, f3255(({ const Value t52440[] = {Value(2.0)}; call(r4_29370, undefined, t52440, uint32_t(1)); }), i_29372)); })}; call(mat5_29371, undefined, t52439, uint32_t(1)); }); Value wood5_29381 = ({ const Value t52442[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29371, undefined, t52442, uint32_t(1)); }); Value roof6_29382 = ({ const Value t52443[] = {({ Value t52445 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52445, double(i32((num(({ const Value t52444[] = {Value(3.0)}; call(r4_29370, undefined, t52444, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29371, undefined, t52443, uint32_t(1)); }); Value sh4_29383 = ({ const Value t52446[] = {({ Value t52448 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52448, f3255(({ const Value t52447[] = {Value(4.0)}; call(r4_29370, undefined, t52447, uint32_t(1)); }), i_29372)); })}; call(mat5_29371, undefined, t52446, uint32_t(1)); }); bool big4_29384 = less(get(P15_29369, NM(302), SITE(32881)), Value(4.0), 1);
(void)({ const Value t52449 = P15_29369; ({ const Value t52450[] = {Value(0.0), Value(0.0), w_29376, Value(h4_29378), wall6_29380}; invoke(t52449, NM(488), SITE(32882), t52450, uint32_t(5)); }); });
if (big4_29384) {
{ double e_29387 = 0.0;
for (; (e_29387 < 4.0); (e_29387 = (e_29387 + 1.0))) {
(void)({ const Value t52452 = P15_29369; ({ const Value t52453[] = {({ const Value t52454[] = {Value(double(i32(({ double t52455 = (num(i_29372) * 3.0); (t52455 + e_29387); })) & i32(1023.0))), Value((num(w_29376) * num(({ const Value t52456[] = {Value((50.0 + e_29387))}; call(r4_29370, undefined, t52456, uint32_t(1)); })))), Value((h4_29378 * num(({ const Value t52457[] = {Value((55.0 + e_29387))}; call(r4_29370, undefined, t52457, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t52454, uint32_t(7)); }), ({ const Value t52458[] = {K2_29368, Value(0.07)}; call(G.shade8_3316, undefined, t52458, uint32_t(2)); }), Value(false)}; invoke(t52452, NM(487), SITE(32883), t52453, uint32_t(3)); }); });
} }
}
(void)({ const Value t52459 = P15_29369; ({ const Value t52460[] = {listed({listed({Value((-0.4)), Value(h4_29378)}), listed({Value((num(w_29376) * 0.15)), Value((h4_29378 + 1.8))}), listed({Value((num(w_29376) * 0.85)), Value((h4_29378 + 1.8))}), listed({add(w_29376, Value(0.4)), Value(h4_29378)})}), roof6_29382}; invoke(t52459, NM(487), SITE(32884), t52460, uint32_t(2)); }); });
double x_29385 = (num(w_29376) * (0.26 + (0.4 * num(({ const Value t52461[] = {Value(5.0)}; call(r4_29370, undefined, t52461, uint32_t(1)); })))));
(void)({ const Value t52462 = P15_29369; ({ const Value t52463[] = {Value((x_29385 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29381}; invoke(t52462, NM(488), SITE(32885), t52463, uint32_t(5)); }); });
(void)({ const Value t52464 = P15_29369; ({ const Value t52465[] = {Value((x_29385 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52466[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29371, undefined, t52466, uint32_t(1)); })}; invoke(t52464, NM(488), SITE(32886), t52465, uint32_t(5)); }); });
(void)({ const Value t52467 = P15_29369; ({ const Value t52468[] = {Value((x_29385 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52469[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29371, undefined, t52469, uint32_t(1)); })}; invoke(t52467, NM(488), SITE(32887), t52468, uint32_t(5)); }); });
if (big4_29384) {
{ double e_29388 = 0.0;
for (; (e_29388 < 8.0); (e_29388 = (e_29388 + 1.0))) {
(void)({ const Value t52471 = P15_29369; ({ const Value t52472[] = {Value(((x_29385 - 0.34) + (double(i32(e_29388) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29388) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52473[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29371, undefined, t52473, uint32_t(1)); }), Value(false)}; invoke(t52471, NM(349), SITE(32888), t52472, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52474[] = {Value(6.0)}; call(r4_29370, undefined, t52474, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29389 = ((x_29385 < (num(w_29376) / 2.0)) ? (num(w_29376) * 0.6) : 0.4); double b_29390 = (num(w_29376) * 0.32);
(void)({ const Value t52475 = P15_29369; ({ const Value t52476[] = {Value(a2_29389), Value(0.2), Value(b_29390), Value(2.2), ({ const Value t52477 = K2_29368; ({ const Value t52478[] = {({ const Value t52479 = K2_29368; ({ const Value t52480[] = {({ const Value t52481 = L5_29375; ({ const Value t52482[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52481, NM(193), SITE(32889), t52482, uint32_t(1)); }); }), G.OIL_3313, Value((0.75 * num(get(L5_29375, NM(65), SITE(32890)))))}; invoke(t52479, NM(480), SITE(32891), t52480, uint32_t(3)); }); })}; invoke(t52477, NM(479), SITE(32892), t52478, uint32_t(1)); }); })}; invoke(t52475, NM(488), SITE(32893), t52476, uint32_t(5)); }); });
{ double e_29391 = 0.0;
for (; (e_29391 < 4.0); (e_29391 = (e_29391 + 1.0))) {
(void)({ const Value t52484 = P15_29369; ({ const Value t52485[] = {Value(((a2_29389 + 0.1) + ((e_29391 * b_29390) / 4.2))), Value(0.2), Value((b_29390 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52486[] = {i_29372, Value(e_29391)}; call(G.hash_268, undefined, t52486, uint32_t(2)); }))))), ({ const Value t52487[] = {({ Value t52488 = G.STRONG_3112; element(t52488, Jmod(double(i32(num(add(Value(e_29391), i_29372))) & i32(255.0)), 9.0)); })}; call(mat5_29371, undefined, t52487, uint32_t(1)); }), Value(false)}; invoke(t52484, NM(488), SITE(32894), t52485, uint32_t(6)); }); });
} }
}
}
{ double f3_29392 = 1.0;
for (; (f3_29392 < fl_29377); (f3_29392 = (f3_29392 + 1.0))) {
(void)({ const Value t52490[] = {K2_29368, P15_29369, Value(0.3), Value((num(w_29376) - 0.6)), Value(((3.6 * f3_29392) + 0.7)), Value(3.0), Value(1.7), r4_29370, Value((20.0 + (f3_29392 * 4.0))), sh4_29383, Value(less(({ const Value t52491[] = {Value(7.0)}; call(r4_29370, undefined, t52491, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3333, undefined, t52490, uint32_t(11)); });
} }
if (less(({ const Value t52492[] = {Value(8.0)}; call(r4_29370, undefined, t52492, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52493 = P15_29369; ({ const Value t52494[] = {Value(0.2), Value(3.5), Value((num(w_29376) - 0.4)), Value(0.2), wood5_29381}; invoke(t52493, NM(488), SITE(32895), t52494, uint32_t(5)); }); });
(void)({ const Value t52495 = P15_29369; ({ const Value t52496[] = {({ Arr* t52497 = array(2); t52497->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29376) - 0.2)), Value(4.6)})})); spread(t52497, ({ const Value t52498 = global(NM(122), SITE(32896)); ({ const Value t52499[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3256, "", 2, {w_29376}, 2))}; invoke(t52498, NM(123), SITE(32897), t52499, uint32_t(2)); }); })); Value{t52497}; }), wood5_29381, Value(1.0)}; invoke(t52495, NM(210), SITE(32898), t52496, uint32_t(3)); }); });
if ((fl_29377 > 2.0)) {
(void)({ const Value t52500 = P15_29369; ({ const Value t52501[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29376) - 0.3)), Value(4.6)}), listed({Value((num(w_29376) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29376) - 0.1)), Value(7.0)})})}), wood5_29381, Value(1.4)}; invoke(t52500, NM(210), SITE(32899), t52501, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52502[] = {Value(9.0)}; call(r4_29370, undefined, t52502, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52503[] = {K2_29368, i_29372}; call(G.day10_3104, undefined, t52503, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52504 = K2_29368; ({ const Value t52505[] = {add(add(X_29374, Value(x_29385)), Value(1.6)), Value(60.0), ({ Obj* t52506 = object(3); copyInto(t52506, ({ const Value t52507 = K2_29368; ({ const Value t52508[] = {i_29372}; invoke(t52507, NM(578), SITE(32900), t52508, uint32_t(1)); }); })); t52506->put(NM(361), TX(1324)); t52506->put(NM(818), TX(1388)); Value{t52506}; })}; invoke(t52504, NM(579), SITE(32901), t52505, uint32_t(3)); }); });
}
if (less(get(L5_29375, NM(65), SITE(32902)), Value(0.01), 1)) {
(void)({ const Value t52509[] = {K2_29368, P15_29369, listed({listed({Value(x_29385), Value(3.1)})}), G.WARM17_3310, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t52509, uint32_t(6)); });
}
return undefined;
}
Value w3254(const Call& c) { (void)c;  return Value(f3254(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ok2 109891
bool f3294(double X_29739, Value K2_29715) { Globals& G = *now_; 
return less(({ const Value t53266[] = {K2_29715, Value(X_29739), TX(2239)}; call(G.share5_3469, undefined, t53266, uint32_t(3)); }), Value(0.6), 1);
}
// done2 109894
Value f3295(Box* l_29735, Value c2_29716, Value PX_29720, double z1_29728, Value PY_29721, double z0_29729, Value css12_29717, Value mixc18_29718, Value water5_29736, Value L5_29719, Value K2_29715, Value world_29722) { 
if (less(lengthOf(l_29735->v, SITE(33342)), Value(2.0), 0)) {
{
(void)(l_29735->v = Value(array()));
return undefined;
}
}
(void)({ const Value t53267 = c2_29716; invoke(t53267, NM(119), SITE(33343), nullptr, uint32_t(0)); });
(void)({ const Value t53268 = l_29735->v; ({ const Value t53269[] = {Value(function(w3296, "", 2, {c2_29716, PX_29720, Value(z1_29728), PY_29721, K2_29715, world_29722}, 2))}; invoke(t53268, NM(21), SITE(33344), t53269, uint32_t(1)); }); });
for (Walk t53270(({ const Value t53272 = ({ const Value t53271 = l_29735->v; invoke(t53271, NM(74), SITE(33345), nullptr, uint32_t(0)); }); invoke(t53272, NM(59), SITE(33346), nullptr, uint32_t(0)); })); t53270.next();) { Value X_29744 = t53270.now();
(void)({ const Value t53273 = c2_29716; ({ const Value t53274[] = {({ const Value t53275[] = {X_29744, Value(z0_29729)}; call(PX_29720, undefined, t53275, uint32_t(2)); }), add(({ const Value t53276[] = {f3293(X_29744, K2_29715, world_29722), Value(z0_29729)}; call(PY_29721, undefined, t53276, uint32_t(2)); }), Value(1.0))}; invoke(t53273, NM(276), SITE(33347), t53274, uint32_t(2)); }); });
}
(void)({ const Value t53277 = c2_29716; invoke(t53277, NM(277), SITE(33348), nullptr, uint32_t(0)); });
Value y02_29740 = ({ const Value t53278[] = {f3293(element(l_29735->v, 0.0), K2_29715, world_29722), Value(z1_29728)}; call(PY_29721, undefined, t53278, uint32_t(2)); }); Value g_29741 = ({ const Value t53279 = c2_29716; ({ const Value t53280[] = {Value(0.0), y02_29740, Value(0.0), ({ const Value t53281[] = {f3293(element(l_29735->v, 0.0), K2_29715, world_29722), Value(z0_29729)}; call(PY_29721, undefined, t53281, uint32_t(2)); })}; invoke(t53279, NM(301), SITE(33349), t53280, uint32_t(4)); }); });
(void)({ const Value t53282 = g_29741; ({ const Value t53283[] = {Value(0.0), ({ const Value t53284[] = {({ const Value t53285[] = {water5_29736, get(L5_29719, NM(104), SITE(33350)), Value(0.62)}; call(mixc18_29718, undefined, t53285, uint32_t(3)); })}; call(css12_29717, undefined, t53284, uint32_t(1)); })}; invoke(t53282, NM(45), SITE(33351), t53283, uint32_t(2)); }); });
(void)({ const Value t53286 = g_29741; ({ const Value t53287[] = {Value(0.35), ({ const Value t53288[] = {({ const Value t53289[] = {water5_29736, get(L5_29719, NM(104), SITE(33352)), Value(0.3)}; call(mixc18_29718, undefined, t53289, uint32_t(3)); })}; call(css12_29717, undefined, t53288, uint32_t(1)); })}; invoke(t53286, NM(45), SITE(33353), t53287, uint32_t(2)); }); });
(void)({ const Value t53290 = g_29741; ({ const Value t53291[] = {Value(1.0), ({ const Value t53292[] = {({ const Value t53293[] = {water5_29736, get(L5_29719, NM(104), SITE(33354)), Value(0.42)}; call(mixc18_29718, undefined, t53293, uint32_t(3)); })}; call(css12_29717, undefined, t53292, uint32_t(1)); })}; invoke(t53290, NM(45), SITE(33355), t53291, uint32_t(2)); }); });
(void)({ const Value t53294 = g_29741; set(c2_29716, NM(27), t53294, SITE(33356)); t53294; });
(void)({ const Value t53295 = c2_29716; invoke(t53295, NM(204), SITE(33357), nullptr, uint32_t(0)); });
(void)({ const Value t53297 = ({ const Value t53296[] = {get(K2_29715, NM(49), SITE(33358)), Value(0.45)}; call(css12_29717, undefined, t53296, uint32_t(2)); }); set(c2_29716, NM(289), t53297, SITE(33359)); t53297; });
(void)({ const double t53298 = 0.8; set(c2_29716, NM(290), Value(t53298), SITE(33360)); t53298; });
(void)({ const Value t53299 = c2_29716; invoke(t53299, NM(291), SITE(33361), nullptr, uint32_t(0)); });
(void)(l_29735->v = Value(array()));
return undefined;
}
// function 112369
Value w3362(const Call& c) { (void)c;     Value __30405 = c[0]; Value e_30406 = c[1]; 
return listed({Value((3.0 + (num(e_30406) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_30406) * 1.6)))))});
}
// function 117598
Value w3483(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_31318 = c.fn->held_()[0]; const double z_31345 = num(c.fn->held_()[1]); const Value thing2_31320 = c.fn->held_()[2]; const bool rock3_31317 = truthy(c.fn->held_()[3]); const Value Q6_31309 = c.fn->held_()[4]; const Value K2_31308 = c.fn->held_()[5]; const Value busy3_31315 = c.fn->held_()[6]; const Value time_31313 = c.fn->held_()[7];  Value i_31346 = c[0]; Value r4_31347 = c[1]; 
double X_31348 = (num(add(i_31346, Value(0.5))) * 15.0);
if (!f3478(Value(X_31348), Value(z_31345), Value(10.0), K2_31308, Q6_31309)) {
return undefined;
}
if (less(({ const Value t56928[] = {Value(0.0)}; call(r4_31347, undefined, t56928, uint32_t(1)); }), Value(0.14), 0)) {
{
for (Walk t56929(listed({Value((-4.4)), Value(0.0), Value(4.2)})); t56929.next();) { Value e_31352 = t56929.now();
(void)({ Value t56933 = add(Value(X_31348), e_31352); Value t56934 = add(Value((z_31345 - 1.0)), ({ const Value t56930[] = {Value(double(i32(num(add(e_31352, Value(9.0)))) | i32(0.0)))}; call(r4_31347, undefined, t56930, uint32_t(1)); })); double t56935 = double(i32((5.0 + (2.0 * num(({ const Value t56931[] = {Value(2.0)}; call(r4_31347, undefined, t56931, uint32_t(1)); }))))) | i32(0.0)); double t56936 = double(i32((7.0 + (3.0 * num(({ const Value t56932[] = {Value(3.0)}; call(r4_31347, undefined, t56932, uint32_t(1)); }))))) | i32(0.0)); double t56937 = double(i32(double(i32(num(add(Value((num(i_31346) * 7.0)), e_31352))) | i32(0.0))) & i32(15.0)); f3481(TX(700), t56933, t56934, Value(t56935), Value(t56936), Value(t56937), get(G.TOWER2_3665, NM(500), SITE(35564)), seen4_31318, K2_31308, Q6_31309); });
}
return undefined;
}
}
double h4_31349 = Jround((4.6 + (3.3 * (1.0 + double(i32((Jpow(num(({ const Value t56938[] = {Value(1.0)}; call(r4_31347, undefined, t56938, uint32_t(1)); })), 1.4) * (rock3_31317 ? 7.0 : 4.0))) | i32(0.0)))))); double sd_31350 = std::floor((100000.0 * num(({ const Value t56939[] = {Value(4.0)}; call(r4_31347, undefined, t56939, uint32_t(1)); }))));
Value own9_31351 = ({ const bool t56943 = less(({ const Value t56940[] = {Value(5.0)}; call(r4_31347, undefined, t56940, uint32_t(1)); }), Value(0.74), 0); !t56943 ? Value(t56943) : ({ const Value t56941[] = {get(Q6_31309, NM(1261), SITE(35565)), ({ const Value t56942[] = {Value(6.0)}; call(r4_31347, undefined, t56942, uint32_t(1)); })}; call(G.frontOf_3687, undefined, t56941, uint32_t(2)); }); });
if (truthy(own9_31351)) {
{
if (({ Value t56946 = ({ const Value t56944 = Q6_31309; ({ const Value t56945[] = {Value(X_31348), Value(z_31345)}; invoke(t56944, NM(1314), SITE(35566), t56945, uint32_t(2)); }); }); less(t56946, add(get(own9_31351, NM(140), SITE(35567)), Value(5.0)), 0); })) {
return undefined;
}
(void)({ const Value t56947[] = {K2_31308, glue({TX(2315), get(Q6_31309, NM(80), SITE(35568)), get(Q6_31309, NM(1261), SITE(35569)), TX(254), i_31346}), Value(15.6), Value((-0.3)), Value(({ Value t56950 = ({ Value t56948 = get(own9_31351, NM(140), SITE(35570)); add(t56948, get(own9_31351, NM(13), SITE(35571))); }); Jmin(num(t56950), num(({ const Value t56949[] = {K2_31308, Value(z_31345)}; call(G.up2_3718, undefined, t56949, uint32_t(2)); }))); })), ({ const Value t56951 = K2_31308; ({ const Value t56952[] = {Value(X_31348), Value(z_31345)}; invoke(t56951, NM(523), SITE(35572), t56952, uint32_t(2)); }); }), ({ const Value t56953 = K2_31308; ({ const Value t56954[] = {add(({ const Value t56955 = Q6_31309; ({ const Value t56956[] = {Value(X_31348)}; invoke(t56955, NM(611), SITE(35573), t56956, uint32_t(1)); }); }), Value(0.3)), Value(z_31345)}; invoke(t56953, NM(524), SITE(35574), t56954, uint32_t(2)); }); }), Value(({ Value t56957 = get(K2_31308, NM(116), SITE(35575)); (num(t56957) / num(add(Value(z_31345), get(K2_31308, NM(517), SITE(35576))))); })), Value(function(w3484, "", 1, {Q6_31309, own9_31351, Value(sd_31350), i_31346}, 2))}; call(G.lay2_7829, undefined, t56947, uint32_t(9)); });
}
} else {
if (less(({ const Value t56958 = Q6_31309; ({ const Value t56959[] = {Value(X_31348), Value(z_31345)}; invoke(t56958, NM(1314), SITE(35577), t56959, uint32_t(2)); }); }), Value(h4_31349), 0)) {
return undefined;
} else {
(void)({ const Value t56960[] = {K2_31308, glue({TX(2315), get(Q6_31309, NM(80), SITE(35578)), get(Q6_31309, NM(1261), SITE(35579)), TX(254), i_31346}), Value(15.6), Value((-0.3)), Value(Jmin((h4_31349 + 5.0), num(({ const Value t56961[] = {K2_31308, Value(z_31345)}; call(G.up2_3718, undefined, t56961, uint32_t(2)); })))), ({ const Value t56962 = K2_31308; ({ const Value t56963[] = {Value(X_31348), Value(z_31345)}; invoke(t56962, NM(523), SITE(35580), t56963, uint32_t(2)); }); }), ({ const Value t56964 = K2_31308; ({ const Value t56965[] = {add(({ const Value t56966 = Q6_31309; ({ const Value t56967[] = {Value(X_31348)}; invoke(t56966, NM(611), SITE(35581), t56967, uint32_t(1)); }); }), Value(0.3)), Value(z_31345)}; invoke(t56964, NM(524), SITE(35582), t56965, uint32_t(2)); }); }), Value(({ Value t56968 = get(K2_31308, NM(116), SITE(35583)); (num(t56968) / num(add(Value(z_31345), get(K2_31308, NM(517), SITE(35584))))); })), Value(function(w3485, "", 1, {Value(h4_31349), Value(sd_31350), Value(rock3_31317), i_31346, Q6_31309}, 2))}; call(G.lay2_7829, undefined, t56960, uint32_t(9)); });
}
}
if (!truthy(get(K2_31308, NM(1739), SITE(35585)))) {
{
{ double e_31355 = 0.0;
for (; (e_31355 < 2.0); (e_31355 = (e_31355 + 1.0))) {
if (({ Value t56971 = ({ const Value t56970[] = {Value((10.0 + e_31355))}; call(r4_31347, undefined, t56970, uint32_t(1)); }); less(t56971, Value(((0.55 * num(busy3_31315)) + 0.1)), 0); })) {
{
double T6_31356 = (14.0 + (16.0 * num(({ const Value t56972[] = {Value((12.0 + e_31355))}; call(r4_31347, undefined, t56972, uint32_t(1)); })))); double u_31357 = Jmod((num(add(time_31313, Value((90.0 * num(({ const Value t56973[] = {Value((14.0 + e_31355))}; call(r4_31347, undefined, t56973, uint32_t(1)); })))))) / T6_31356), 2.0); double q2_31358 = ((u_31357 < 1.0) ? u_31357 : (2.0 - u_31357)); double a2_31359 = ({ double t56976 = (num(({ const Value t56974[] = {Value(q2_31358), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t56974, uint32_t(3)); })) * 0.5); (t56976 + (num(({ const Value t56975[] = {Value(q2_31358), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t56975, uint32_t(3)); })) * 0.5)); }); double dir_31360 = ((u_31357 < 1.0) ? 1.0 : (-1.0)); bool go4_31361 = (((q2_31358 > 0.1) && (q2_31358 < 0.42)) || ((q2_31358 > 0.6) && (q2_31358 < 0.9)));
(void)({ double t56982 = (truthy(own9_31351) ? (z_31345 - 0.8) : (z_31345 + 0.4)); Value t56983 = ({ Obj* t56977 = object(5); copyInto(t56977, f3460(Value(std::floor((num(({ const Value t56978[] = {Value((16.0 + e_31355))}; call(r4_31347, undefined, t56978, uint32_t(1)); })) * 1000000.0))))); t56977->put(NM(361), (go4_31361 ? ({ 0.0; undefined; }) : ({ Value t56980 = listed({TX(509), TX(635), TX(1213), TX(637)}); element(t56980, double(i32((num(({ const Value t56979[] = {Value((18.0 + e_31355))}; call(r4_31347, undefined, t56979, uint32_t(1)); })) * 4.0)) | i32(0.0))); }))); t56977->put(NM(784), (go4_31361 ? Value((((a2_31359 * 7.6) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t56977->put(NM(370), Value(dir_31360)); t56977->put(NM(80), Value(({ double t56981 = (num(i_31346) * 3.0); (t56981 + e_31355); }))); Value{t56977}; }); f3463(K2_31308, Value(((X_31348 - 5.0) + (7.6 * a2_31359))), Value(t56982), t56983, (truthy(own9_31351) ? 0.0 : 0.35)); });
}
}
} }
}
}
if (((!truthy(own9_31351) && (h4_31349 > 9.0)) && less(({ const Value t56984[] = {Value(20.0)}; call(r4_31347, undefined, t56984, uint32_t(1)); }), Value(0.5), 0))) {
{
Value l_31362 = ({ const Value t56985[] = {Value(sd_31350), Value(14.4), Value(h4_31349)}; call(G.balconies_3727, undefined, t56985, uint32_t(3)); }); Value q2_31363 = element(l_31362, double(i32(({ Value t56987 = ({ const Value t56986[] = {Value(21.0)}; call(r4_31347, undefined, t56986, uint32_t(1)); }); (num(t56987) * num(lengthOf(l_31362, SITE(35586)))); })) | i32(0.0)));
if (truthy(q2_31363)) {
{
Value x_31364 = ({ Value t56990 = add(Value(X_31348), element(q2_31363, 0.0)); add(t56990, Value(({ Value t56989 = element(q2_31363, 1.0); (num(t56989) * (0.68 + (0.24 * num(({ const Value t56988[] = {Value(22.0)}; call(r4_31347, undefined, t56988, uint32_t(1)); }))))); }))); }); double m3_31365 = ({ Value t56991 = get(K2_31308, NM(116), SITE(35587)); (num(t56991) / num(add(Value(z_31345), get(K2_31308, NM(517), SITE(35588))))); }); Value P16_31366 = ({ const Value t56992[] = {K2_31308, ({ const Value t56993 = K2_31308; ({ const Value t56994[] = {x_31364, Value(z_31345)}; invoke(t56993, NM(523), SITE(35589), t56994, uint32_t(2)); }); }), ({ const Value t56995 = K2_31308; ({ const Value t56996[] = {({ const Value t56997 = get(K2_31308, NM(515), SITE(35590)); ({ const Value t56998[] = {x_31364}; invoke(t56997, NM(42), SITE(35591), t56998, uint32_t(1)); }); }), Value(z_31345)}; invoke(t56995, NM(524), SITE(35592), t56996, uint32_t(2)); }); }), Value(m3_31365), ({ const Value t56999 = K2_31308; ({ const Value t57000[] = {get(K2_31308, NM(49), SITE(35593)), Value(0.5)}; invoke(t56999, NM(479), SITE(35594), t57000, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t56992, uint32_t(5)); }); Value t_31367 = ({ const Value t57001 = K2_31308; ({ const Value t57002[] = {({ const Value t57003 = K2_31308; ({ const Value t57004[] = {({ const Value t57005 = get(K2_31308, NM(207), SITE(35595)); ({ const Value t57006[] = {listed({Value(200.0), Value(206.0), Value(206.0)})}; invoke(t57005, NM(193), SITE(35596), t57006, uint32_t(1)); }); }), listed({Value(96.0), Value(100.0), Value(104.0)}), get(get(K2_31308, NM(207), SITE(35597)), NM(65), SITE(35598))}; invoke(t57003, NM(480), SITE(35599), t57004, uint32_t(3)); }); })}; invoke(t57001, NM(479), SITE(35600), t57002, uint32_t(1)); }); });
(void)({ Value t57012 = ({ Obj* t57007 = object(4); copyInto(t57007, f3460(Value(std::floor((num(({ const Value t57008[] = {Value(23.0)}; call(r4_31347, undefined, t57008, uint32_t(1)); })) * 1000000.0))))); t57007->put(NM(361), ({ Value t57010 = listed({TX(509), TX(1125), TX(636), TX(635)}); element(t57010, double(i32((num(({ const Value t57009[] = {Value(24.0)}; call(r4_31347, undefined, t57009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t57007->put(NM(370), Value((less(({ const Value t57011[] = {Value(25.0)}; call(r4_31347, undefined, t57011, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t57007->put(NM(80), i_31346); Value{t57007}; }); f3463(K2_31308, x_31364, Value(z_31345), t57012, (num(element(q2_31363, 2.0)) - 0.13)); });
(void)({ const Value t57013 = P16_31366; ({ const Value t57014[] = {listed({listed({listed({Value((-0.5)), add(element(q2_31363, 2.0), Value(0.65))}), listed({Value(0.5), add(element(q2_31363, 2.0), Value(0.65))})})}), t_31367, Value(Jmax(1.0, (0.07 * m3_31365)))}; invoke(t57013, NM(210), SITE(35601), t57014, uint32_t(3)); }); });
(void)({ const Value t57015 = P16_31366; ({ const Value t57016[] = {({ const Value t57017 = listed({Value((-0.4)), Value(0.0), Value(0.4)}); ({ const Value t57018[] = {Value(function(w3486, "", 1, {q2_31363}, 2))}; invoke(t57017, NM(16), SITE(35602), t57018, uint32_t(1)); }); }), t_31367, Value(Jmax(0.7, (0.03 * m3_31365)))}; invoke(t57015, NM(210), SITE(35603), t57016, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// cut3 118606
Value f3597(Value p_32023, Value q2_32024, double near14_32010) { 
if ((less(element(p_32023, 1.0), Value(near14_32010), 0) && less(element(q2_32024, 1.0), Value(near14_32010), 0))) {
return null;
}
if ((less(element(p_32023, 1.0), Value(near14_32010), 3) && less(element(q2_32024, 1.0), Value(near14_32010), 3))) {
return listed({p_32023, q2_32024});
}
double u_32025 = ({ double t58775 = (near14_32010 - num(element(p_32023, 1.0))); (t58775 / ({ Value t58774 = element(q2_32024, 1.0); (num(t58774) - num(element(p_32023, 1.0))); })); }); Value m3_32026 = ({ const Value t58776 = p_32023; ({ const Value t58777[] = {Value(function(w3598, "", 2, {q2_32024, Value(u_32025)}, 2))}; invoke(t58776, NM(16), SITE(36626), t58777, uint32_t(1)); }); });
return (less(element(p_32023, 1.0), Value(near14_32010), 0) ? listed({m3_32026, q2_32024}) : listed({p_32023, m3_32026}));
}
// css 118761
Value w3622(const Call& c) { (void)c;      
return TX(2);
}
// after 118792
Value w3630(const Call& c) { Globals& G = *now_; (void)c;   const double v_32171 = num(c.fn->held_()[0]); const double d_32172 = num(c.fn->held_()[1]);  Value L5_32176 = c[0]; Value q2_32177 = c[1]; 
(void)({ const double t58938 = 1.0; set(L5_32176, NM(1472), Value(t58938), SITE(36764)); t58938; });
{
double up6_32180 = (num(({ const Value t58939[] = {get(q2_32177, NM(1754), SITE(36765)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58939, uint32_t(3)); })) * (1.0 - v_32171)); double e_32181 = ({ double t58940 = Jmax(num(get(q2_32177, NM(1754), SITE(36766))), 2.6); (t58940 * G.RAD9_3751); }); double len3_32182 = Jmin(16.0, (1.0 / std::tan(e_32181)));
(void)({ const Value t58943 = made(SHAPE(418), {Value(((-std::sin(num(({ const Value t58941 = get(q2_32177, NM(550), SITE(36767)); !t58941.none() ? t58941 : Value(1.4); })))) * len3_32182)), Value(((-std::cos(num(({ const Value t58942 = get(q2_32177, NM(550), SITE(36768)); !t58942.none() ? t58942 : Value(1.4); })))) * len3_32182)), Value(len3_32182), Value(0.95)}); set(L5_32176, NM(234), t58943, SITE(36769)); t58943; });
(void)({ const double t58944 = up6_32180; set(L5_32176, NM(513), Value(t58944), SITE(36770)); t58944; });
(void)({ const double t58946 = (up6_32180 * (1.0 - num(({ const Value t58945[] = {get(q2_32177, NM(1754), SITE(36771)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58945, uint32_t(3)); })))); set(L5_32176, NM(433), Value(t58946), SITE(36772)); t58946; });
}
Value T6_32178 = get(L5_32176, NM(1442), SITE(36773));
{ double r4_32183 = 0.0;
for (; ({ double t58948 = r4_32183; less(Value(t58948), get(L5_32176, NM(1444), SITE(36774)), 0); }); (r4_32183 = (r4_32183 + 1.0))) {
{
Value c2_32184 = ({ const Value t58949[] = {Value(((1.0 - ({ double t58950 = r4_32183; (t58950 / (num(get(L5_32176, NM(1444), SITE(36775))) - 1.0)); })) * 0.48))}; call(G.space_3755, undefined, t58949, uint32_t(1)); });
{ double k_32185 = 0.0;
for (; ({ double t58952 = k_32185; less(Value(t58952), get(L5_32176, NM(1443), SITE(36776)), 0); }); (k_32185 = (k_32185 + 1.0))) {
{
double o_32186 = (({ double t58954 = ({ double t58953 = r4_32183; (t58953 * num(get(L5_32176, NM(1443), SITE(36777)))); }); (t58954 + k_32185); }) * 4.0);
(void)({ const Value t58955 = element(c2_32184, 0.0); put(T6_32178, Value(o_32186), t58955); t58955; });
(void)({ const Value t58956 = element(c2_32184, 1.0); put(T6_32178, Value((o_32186 + 1.0)), t58956); t58956; });
(void)({ const Value t58957 = element(c2_32184, 2.0); put(T6_32178, Value((o_32186 + 2.0)), t58957); t58957; });
}
} }
}
} }
(void)({ const Value t58959 = ({ const Value t58958[] = {Value(0.005)}; call(G.space_3755, undefined, t58958, uint32_t(1)); }); set(L5_32176, NM(506), t58959, SITE(36778)); t58959; });
(void)({ const Value t58961 = ({ const Value t58960[] = {Value(0.37)}; call(G.space_3755, undefined, t58960, uint32_t(1)); }); set(L5_32176, NM(13), t58961, SITE(36779)); t58961; });
(void)({ const Value t58963 = ({ const Value t58962[] = {Value(1.0)}; call(G.space_3755, undefined, t58962, uint32_t(1)); }); set(L5_32176, NM(159), t58963, SITE(36780)); t58963; });
(void)({ const Value t58964 = Value(function(w3631, "", 0, {}, 2)); set(L5_32176, NM(573), t58964, SITE(36781)); t58964; });
(void)({ const Value t58965 = Value(function(w3632, "", 2, {}, 2)); set(L5_32176, NM(544), t58965, SITE(36782)); t58965; });
Value cl_32179 = get(L5_32176, NM(551), SITE(36783));
(void)({ const Value t58966 = Value(function(w3633, "", 3, {cl_32179}, 2)); set(L5_32176, NM(551), t58966, SITE(36784)); t58966; });
(void)({ const double t58967 = 0.0; set(L5_32176, NM(879), Value(t58967), SITE(36785)); t58967; });
(void)({ const double t58968 = 0.0; set(L5_32176, NM(1447), Value(t58968), SITE(36786)); t58968; });
(void)({ const Value t58970 = ({ const Value t58969[] = {Value(0.01)}; call(G.space_3755, undefined, t58969, uint32_t(1)); }); set(L5_32176, NM(57), t58970, SITE(36787)); t58970; });
if (truthy(get(L5_32176, NM(1446), SITE(36788)))) {
(void)({ const Value t58971 = Value(function(w3635, "", 0, {}, 2)); set(L5_32176, NM(1446), t58971, SITE(36789)); t58971; });
}
(void)({ const Value t58972 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32176, NM(349), t58972, SITE(36790)); t58972; });
(void)({ const Value t58974 = ({ const Value t58973[] = {get(L5_32176, NM(104), SITE(36791)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32176, NM(502), SITE(36792))))) * (1.0 - v_32171)))}; call(G.mixc3_2579, undefined, t58973, uint32_t(3)); }); set(L5_32176, NM(104), t58974, SITE(36793)); t58974; });
if ((v_32171 > 0.0)) {
(void)({ const Value t58976 = ({ const Value t58975[] = {get(L5_32176, NM(104), SITE(36794)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32171) * (1.0 - d_32172)))}; call(G.mixc3_2579, undefined, t58975, uint32_t(3)); }); set(L5_32176, NM(104), t58976, SITE(36795)); t58976; });
}
(void)({ const Value t58977 = L5_32176; const Value t58979 = get(t58977, NM(68), SITE(36796)); const double t58980 = (num(t58979) * 0.4); set(t58977, NM(68), Value(t58980), SITE(36797)); t58980; });
(void)({ const Value t58981 = L5_32176; const Value t58983 = get(t58981, NM(501), SITE(36798)); const double t58984 = (num(t58983) * (1.0 - v_32171)); set(t58981, NM(501), Value(t58984), SITE(36799)); t58984; });
(void)({ const Value t58985 = listed({Value(0.0), Value(0.0)}); set(L5_32176, NM(1326), t58985, SITE(36800)); t58985; });
return undefined;
}
// lightOn 118874
Value f3641(Value E2_32226, double az_32227, double el2_32228, Value body3_32229) { Globals& G = *now_; 
Value s2_32230 = ({ const Value t59044 = body3_32229; truthy(t59044) ? t59044 : get(get(E2_32226, NM(544), SITE(36852)), NM(501), SITE(36853)); }); double da_32231 = (num(get(s2_32230, NM(550), SITE(36854))) - az_32227); double x_32232 = (std::cos(num(get(s2_32230, NM(547), SITE(36855)))) * std::sin(da_32231)); double z_32233 = (std::cos(num(get(s2_32230, NM(547), SITE(36856)))) * std::cos(da_32231)); double y_32234 = std::sin(num(get(s2_32230, NM(547), SITE(36857)))); double up6_32235 = ((y_32234 * std::cos(el2_32228)) - (z_32233 * std::sin(el2_32228))); double to2_32236 = ((y_32234 * std::sin(el2_32228)) + (z_32233 * std::cos(el2_32228)));
return listed({Value(({ double t59045 = (Jround(((std::atan2((-up6_32235), x_32232) / G.TAU50_3750) * 40.0)) / 40.0); (t59045 * G.TAU50_3750); })), Value((Jround((num(({ const Value t59046[] = {Value(((1.0 - to2_32236) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t59046, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// suit 120876
Value f3713(Value K2_32896, Value x_32897, Value y_32898, double m3_32899, Value o_32900) { Globals& G = *now_; if (missing(o_32900)) o_32900 = Value(object()); 
double id_32901 = std::fabs(std::floor(num(({ const Value t60528 = get(o_32900, NM(80), SITE(37682)); truthy(t60528) ? t60528 : Value(0.0); })))); bool she_32902 = less(({ const Value t60529[] = {Value(id_32901), Value(8131.0)}; call(G.hash_268, undefined, t60529, uint32_t(2)); }), Value(0.5), 0); const Value t60532 = listOf(({ Value t60531 = G.PERSON_3866; element(t60531, std::floor((6.0 * num(({ const Value t60530[] = {Value(id_32901), Value(8132.0)}; call(G.hash_268, undefined, t60530, uint32_t(2)); }))))); })); Value hair_32903 = element(t60532, 0.0); Value skin4_32904 = element(t60532, 1.0); Value base11_32905 = made(SHAPE(599), {hair_32903, skin4_32904, Value(she_32902), ({ const Value t60533 = get(o_32900, NM(152), SITE(37683)); truthy(t60533) ? t60533 : Value((she_32902 ? 0.95 : 1.02)); }), Value(((she_32902 && less(({ const Value t60534[] = {Value(id_32901), Value(8133.0)}; call(G.hash_268, undefined, t60534, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32902 && less(({ const Value t60535[] = {Value(id_32901), Value(8133.0)}; call(G.hash_268, undefined, t60535, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32902 && less(({ const Value t60536[] = {Value(id_32901), Value(8134.0)}; call(G.hash_268, undefined, t60536, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60537 = K2_32896; needObject(t60537); Value c2_32906 = get(t60537, NM(186), SITE(37684)); Value t_32907 = add(get(K2_32896, NM(507), SITE(37685)), Value(Jmod(id_32901, 50.0)));
(void)({ const Value t60538 = c2_32906; invoke(t60538, NM(35), SITE(37686), nullptr, uint32_t(0)); });
if (truthy(get(o_32900, NM(245), SITE(37687)))) {
{
(void)({ const Value t60539 = c2_32906; ({ const Value t60540[] = {x_32897, y_32898}; invoke(t60539, NM(187), SITE(37688), t60540, uint32_t(2)); }); });
(void)({ const Value t60541 = c2_32906; ({ const Value t60542[] = {Value(({ double t60544 = (-num(get(o_32900, NM(245), SITE(37689)))); (t60544 * num(({ const Value t60543 = get(o_32900, NM(370), SITE(37690)); truthy(t60543) ? t60543 : Value(1.0); }))); }))}; invoke(t60541, NM(279), SITE(37691), t60542, uint32_t(1)); }); });
(void)(x_32897 = (y_32898 = Value(0.0)));
}
}
(void)({ Value t60557 = x_32897; double t60558 = ({ Value t60546 = y_32898; (num(t60546) - (num(({ const Value t60545 = get(o_32900, NM(145), SITE(37692)); truthy(t60545) ? t60545 : Value(0.0); })) * m3_32899)); }); f959(c2_32906, t60557, Value(t60558), Value(m3_32899), ({ Obj* t60547 = object(13); copyInto(t60547, base11_32905); copyInto(t60547, f1186(Value(id_32901), base11_32905)); t60547->put(NM(370), ({ const Value t60548 = get(o_32900, NM(370), SITE(37693)); truthy(t60548) ? t60548 : Value(1.0); })); t60547->put(NM(361), ({ const Value t60551 = ({ const Value t60550 = ({ Value t60549 = G.POSE_3867; element(t60549, get(o_32900, NM(361), SITE(37694))); }); truthy(t60550) ? t60550 : get(o_32900, NM(361), SITE(37695)); }); truthy(t60551) ? t60551 : (truthy(Jmod(id_32901, 3.0)) ? TX(637) : TX(1213)); })); t60547->put(NM(784), get(o_32900, NM(655), SITE(37696))); t60547->put(NM(172), get(o_32900, NM(172), SITE(37697))); t60547->put(NM(737), get(o_32900, NM(737), SITE(37698))); t60547->put(NM(470), (truthy(get(o_32900, NM(172), SITE(37701))) ? Value(0.0) : get(get(K2_32896, NM(207), SITE(37699)), NM(65), SITE(37700)))); t60547->put(NM(169), (less(get(get(K2_32896, NM(207), SITE(37702)), NM(65), SITE(37703)), Value(0.02), 1) ? Value(function(w3714, "", 1, {K2_32896}, 2)) : null)); t60547->put(NM(168), ({ const Value t60553 = get(o_32900, NM(372), SITE(37704)); truthy(t60553) ? t60553 : ({ const Value t60552[] = {K2_32896}; call(G.tone__3868, undefined, t60552, uint32_t(1)); }); })); t60547->put(NM(49), ({ const Value t60556 = get(o_32900, NM(49), SITE(37705)); truthy(t60556) ? t60556 : ({ const Value t60554 = K2_32896; ({ const Value t60555[] = {get(K2_32896, NM(49), SITE(37706)), Value(0.8)}; invoke(t60554, NM(479), SITE(37707), t60555, uint32_t(2)); }); }); })); t60547->put(NM(507), t_32907); t60547->put(NM(174), t_32907); Value{t60547}; })); });
(void)({ const Value t60559 = c2_32906; invoke(t60559, NM(40), SITE(37708), nullptr, uint32_t(0)); });
return undefined;
}
// function 121034
Value w3730(const Call& c) { (void)c;   const double X_33059 = num(c.fn->held_()[0]);  Value i2_33062 = c[0]; 
return Value((equal(get(i2_33062, NM(83), SITE(37905)), TX(54)) && (std::fabs((X_33059 - num(get(i2_33062, NM(103), SITE(37906))))) < 130.0)));
}
// X 125228
double f4013(double u_35163, double a2_35146, Value L__35154, Value w_35150) { Globals& G = *now_; 
return ((a2_35146 + 0.15) + ({ double t66169 = (num(L__35154) * u_35163); (t66169 * num(({ const Value t66168[] = {Value(0.42), Value(1.0), w_35150}; call(G.mix3_265, undefined, t66168, uint32_t(3)); }))); }));
}
// function 129456
Value w4054(const Call& c) { (void)c;     Value q2_35551 = c[0]; 
return Value((truthy(get(q2_35551, NM(1679), SITE(41058))) ? 1.0 : 0.0));
}
// W9 129859
Value f4119(double e_36056, Value X_36027, Value z_36026) { 
return listed({Value((Jmod(num(X_36027), 4000.0) + e_36056)), z_36026});
}
// corner5 129861
Value f4120(Value t_36057, Value k_36058, Value L5_35998, Value m3_36053) { 
bool out__36059 = (equal(k_36058, TX(275)) || equal(k_36058, TX(2565))); Value c2_36060 = (equal(element(k_36058, 0.0), TX(2564)) ? get(t_36057, NM(537), SITE(41454)) : get(t_36057, NM(1795), SITE(41455)));
(void)({ const Value t67599 = L5_35998; ({ const Value t67600[] = {element(t_36057, k_36058), c2_36060, Value(0.0), Value(({ double t67601 = Jmod(num(get(t_36057, NM(481), SITE(41456))), 4000.0); (t67601 + (equal(k_36058, TX(275)) ? (-9.0) : (equal(k_36058, TX(2564)) ? (-4.0) : (equal(k_36058, TX(246)) ? 4.0 : 9.0)))); })), get(t_36057, NM(522), SITE(41457)), m3_36053, Value((out__36059 ? 0.06 : 1.0))}; invoke(t67599, NM(691), SITE(41458), t67600, uint32_t(7)); }); });
return undefined;
}
// function 130098
Value w4147(const Call& c) { (void)c;     Value n3_36276 = c[0]; Value e_36277 = c[1]; 
return add(n3_36276, Value((!equal(get(e_36277, NM(729), SITE(41807)), null) ? 1.0 : 0.0)));
}
// function 130583
Value w4255(const Call& c) { (void)c;   Box* m3_36919 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36896 = c.fn->held_()[1]; Box* s2_36899 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36898 = c.fn->held_()[3];  Value e_36921 = c[0]; 
return f4249(({ Value t69119 = add(Value(10.0), e_36921); add(t69119, Value((50.0 * num(m3_36919->v)))); }), sd_36896, s2_36899, side8_36898);
}
// r4 130596
Value f4257(Value e_36962, Value sd_36933, Box* i_36946, Box* j_36942, Value side8_36944) { Globals& G = *now_; 
return ({ const Value t69207[] = {sd_36933, add(Value(1730.0), e_36962), ({ double t69208 = (num(i_36946->v) * 64.0); add(Value(t69208), j_36942->v); }), side8_36944}; call(G.hash_268, undefined, t69207, uint32_t(4)); });
}
Value w4257(const Call& c) { (void)c; const Value sd_36933 = c.fn->held_()[0]; Box* i_36946 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36942 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36944 = c.fn->held_()[3]; return Value(f4257(c[0], sd_36933, i_36946, j_36942, side8_36944)); }
// g 134995
Value w4484(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38741 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_38742 = c.fn->held_()[1];  Value e_38747 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t72048 = array(4); t72048->push(i_38741->v); t72048->push(j_38742); t72048->push(Value(661.0)); spread(t72048, e_38747); const Value t72048r = call(G.hash_268, undefined, t72048->a, uint32_t(t72048->n)); keep(t72048); t72048r; })) - 0.5)));
}
// function 135146
Value w4503(const Call& c) { (void)c;   const Value t_38857 = c.fn->held_()[0];  Value v_38858 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_38858) - 1.0) * num(t_38857)))));
}
// function 137558
Value w4586(const Call& c) { (void)c;     Value a2_39601 = c[0]; Value b_39602 = c[1]; 
return Value(({ double t73549 = ({ Value t73547 = get(a2_39601, NM(4), SITE(45252)); (num(t73547) * num(get(a2_39601, NM(140), SITE(45253)))); }); (t73549 - ({ Value t73548 = get(b_39602, NM(4), SITE(45254)); (num(t73548) * num(get(b_39602, NM(140), SITE(45255)))); })); }));
}
// clip2 137943
Value f4622(Value p_39756, Value cut3_39748, Value c0_39749, Value c1_39750) { Globals& G = *now_; 
if (!truthy(cut3_39748)) {
return p_39756;
}
double x02_39757 = num(({ const Value t74061 = global(NM(14), SITE(45808)); ({ Arr* t74062 = array(1); spread(t74062, ({ const Value t74063 = p_39756; ({ const Value t74064[] = {Value(function(w4623, "", 1, {}, 2))}; invoke(t74063, NM(16), SITE(45809), t74064, uint32_t(1)); }); })); const Value t74062r = invoke(t74061, NM(134), SITE(45810), t74062->a, uint32_t(t74062->n)); keep(t74062); t74062r; }); })); double x12_39758 = num(({ const Value t74065 = global(NM(14), SITE(45811)); ({ Arr* t74066 = array(1); spread(t74066, ({ const Value t74067 = p_39756; ({ const Value t74068[] = {Value(function(w4624, "", 1, {}, 2))}; invoke(t74067, NM(16), SITE(45812), t74068, uint32_t(1)); }); })); const Value t74066r = invoke(t74065, NM(130), SITE(45813), t74066->a, uint32_t(t74066->n)); keep(t74066); t74066r; }); }));
if ((less(Value(x02_39757), c0_39749, 3) && less(Value(x12_39758), c1_39750, 2))) {
return p_39756;
}
if ((less(Value(x02_39757), c1_39750, 3) || less(Value(x12_39758), c0_39749, 2))) {
return null;
}
(void)(p_39756 = ({ const Value t74069[] = {({ const Value t74070[] = {p_39756}; call(G.ccw_4525, undefined, t74070, uint32_t(1)); }), listed({c0_39749, Value(0.0)}), listed({c0_39749, Value(1.0)}), Value((-1.0))}; call(G.half2_4527, undefined, t74069, uint32_t(4)); }));
return ({ const Value t74072 = p_39756; !truthy(t74072) ? t74072 : ({ const Value t74071[] = {p_39756, listed({c1_39750, Value(0.0)}), listed({c1_39750, Value(1.0)}), Value(1.0)}; call(G.half2_4527, undefined, t74071, uint32_t(4)); }); });
}
// at19 138600
Value f4743(Value x_40451, Value y_40452, Value b_40453, Value ex_40448, Value eb_40449) { 
return listed({Value(({ double t74942 = (num(element(ex_40448, 0.0)) * num(x_40451)); (t74942 + (num(element(eb_40449, 0.0)) * num(b_40453))); })), y_40452, Value(({ double t74943 = (num(element(ex_40448, 1.0)) * num(x_40451)); (t74943 + (num(element(eb_40449, 1.0)) * num(b_40453))); }))});
}
Value w4743(const Call& c) { (void)c; const Value ex_40448 = c.fn->held_()[0]; const Value eb_40449 = c.fn->held_()[1]; return Value(f4743(c[0], c[1], c[2], ex_40448, eb_40449)); }
// T6 138754
double f4775(Value y_40637, Value c2_40622) { 
return ({ double t75183 = (num(get(c2_40622, NM(369), SITE(46759))) - num(y_40637)); (t75183 / ({ Value t75182 = get(c2_40622, NM(369), SITE(46760)); (num(t75182) - num(get(c2_40622, NM(368), SITE(46761)))); })); });
}
// at 139844
Value w4833(const Call& c) { (void)c; Value self = c.self;  const Value w_40943 = c.fn->held_()[0]; const Value height_40950 = c.fn->held_()[1]; const Value a0_40948 = c.fn->held_()[2]; const Value H0_40947 = c.fn->held_()[3]; const Value m3_40944 = c.fn->held_()[4];  Value s2_40961 = c[0]; Value t_40962 = c[1]; 
Value q2_40963 = ({ Obj* t75944 = object(13); copyInto(t75944, ({ const Value t75945 = w_40943; ({ const Value t75946[] = {s2_40961, t_40962}; invoke(t75945, NM(81), SITE(47296), t75946, uint32_t(2)); }); })); t75944->put(NM(42), f4822(s2_40961, H0_40947, w_40943, m3_40944)); t75944->put(NM(648), Value(0.0)); t75944->put(NM(683), Value(0.0)); t75944->put(NM(722), Value(0.0)); t75944->put(NM(669), a0_40948); t75944->put(NM(670), TX(593)); t75944->put(NM(724), TX(43)); t75944->put(NM(93), TX(52)); t75944->put(NM(92), Value(0.1)); t75944->put(NM(695), null); t75944->put(NM(726), null); t75944->put(NM(462), null); Value{t75944}; });
if (truthy(({ const Value t75947 = global(NM(50), SITE(47297)); ({ const Value t75948[] = {self, TX(2681)}; invoke(t75947, NM(1904), SITE(47298), t75948, uint32_t(2)); }); }))) {
(void)({ const Value t75949 = self; ({ const Value t75950[] = {q2_40963, s2_40961, t_40962}; invoke(t75949, NM(732), SITE(47299), t75950, uint32_t(3)); }); });
}
return q2_40963;
}
// handmade 140069
Value f4848(Value L5_40965, Value F6_40981, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; 
Value bam_41058 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_41059 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4849((G.EL2_4613 - 0.75), 5.3, 0.12, L5_40965, F6_40981, bam_41058, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)f4849((G.ER2_4614 + 0.7), 5.5, (-0.08), L5_40965, F6_40981, bam_41058, out10_40966, cache2_40971, sc_40964, S03_40968);
double W9_41061 = (({ double t76333 = G.ER2_4614; (t76333 - G.EL2_4613); }) + 1.5); double n3_41062 = 20.0;
{ double i_41072 = 0.0;
for (; (i_41072 < n3_41062); (i_41072 = (i_41072 + 1.0))) {
{ double j_41073 = 0.0;
for (; (j_41073 < 2.0); (j_41073 = (j_41073 + 1.0))) {
(void)({ const Value t76336 = L5_40965; ({ const Value t76337[] = {({ double t76338 = (i_41072 / n3_41062); f4851(t76338, (j_41073 * 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76339 = ((i_41072 + 1.0) / n3_41062); f4851(t76339, (j_41073 * 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76340 = ((i_41072 + 1.0) / n3_41062); f4851(t76340, ((j_41073 * 0.42) + 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76341 = (i_41072 / n3_41062); f4851(t76341, ((j_41073 * 0.42) + 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), (truthy(double(i32(({ double t76342 = i_41072; (t76342 + j_41073); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76336, NM(767), SITE(47424), t76337, uint32_t(6)); }); });
} }
} }
{ double i_41074 = 0.0;
for (; (i_41074 < 46.0); (i_41074 = (i_41074 + 1.0))) {
{
double u_41075 = ((i_41074 + 0.5) / 46.0); Value p_41076 = ({ double t76344 = (num(F6_40981) - 0.07); double t76345 = ((G.EL2_4613 - 0.7) + (u_41075 * W9_41061)); f4853(Value(t76344), Value(t76345), Value(((f4850(u_41075) - 0.1) - (0.22 * std::fabs(std::sin(((u_41075 * M_PI) * 7.0)))))), out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76346 = L5_40965; ({ const Value t76347[] = {listed({Value((num(element(p_41076, 0.0)) - 0.1)), Value((num(element(p_41076, 1.0)) - 0.1)), element(p_41076, 2.0)}), listed({add(element(p_41076, 0.0), Value(0.1)), Value((num(element(p_41076, 1.0)) - 0.1)), element(p_41076, 2.0)}), listed({add(element(p_41076, 0.0), Value(0.1)), add(element(p_41076, 1.0), Value(0.1)), element(p_41076, 2.0)}), listed({Value((num(element(p_41076, 0.0)) - 0.1)), add(element(p_41076, 1.0), Value(0.1)), element(p_41076, 2.0)}), element(gold2_41059, (truthy(Jmod(i_41074, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76346, NM(767), SITE(47425), t76347, uint32_t(6)); }); });
}
} }
for (Walk t76348(listed({listed({Value((G.EL2_4613 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4614 + 0.7)), Value((-0.08))})})); t76348.next();) { const Value t76349 = listOf(t76348.now()); Value o_41077 = element(t76349, 0.0); Value l_41078 = element(t76349, 1.0);
{ double i_41079 = 0.0;
for (; (i_41079 < 26.0); (i_41079 = (i_41079 + 1.0))) {
{
double h4_41080 = (0.5 + (i_41079 * 0.16)); double t_41081 = (i_41079 * 1.1);
Value p_41082 = ({ double t76352 = ((num(F6_40981) - 0.1) - (0.03 * std::cos(t_41081))); f4853(Value(t76352), add(({ Value t76351 = add(o_41077, Value(0.06)); add(t76351, Value(((num(l_41078) * h4_41080) / 5.3))); }), Value((0.1 * std::sin(t_41081)))), Value(h4_41080), out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76353 = L5_40965; ({ const Value t76354[] = {listed({Value((num(element(p_41082, 0.0)) - 0.09)), Value((num(element(p_41082, 1.0)) - 0.09)), element(p_41082, 2.0)}), listed({add(element(p_41082, 0.0), Value(0.09)), Value((num(element(p_41082, 1.0)) - 0.09)), element(p_41082, 2.0)}), listed({add(element(p_41082, 0.0), Value(0.09)), add(element(p_41082, 1.0), Value(0.09)), element(p_41082, 2.0)}), listed({Value((num(element(p_41082, 0.0)) - 0.09)), add(element(p_41082, 1.0), Value(0.09)), element(p_41082, 2.0)}), element(gold2_41059, (truthy(Jmod(i_41079, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76353, NM(767), SITE(47426), t76354, uint32_t(6)); }); });
}
} }
}
for (Walk t76355(listed({Value(0.22), Value(0.5), Value(0.78)})); t76355.next();) { Value u_41083 = t76355.now();
(void)({ const Value t76356 = get(out10_40966, NM(197), SITE(47427)); ({ const Value t76357[] = {made(SHAPE(675), {({ double t76360 = (num(F6_40981) - 0.4); f4853(Value(t76360), Value(({ double t76359 = G.EL2_4613; (t76359 + (num(u_41083) * ({ double t76358 = G.ER2_4614; (t76358 - G.EL2_4613); }))); })), Value(4.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76363 = (num(F6_40981) - 0.8); f4853(Value(t76363), Value(({ double t76362 = G.EL2_4613; (t76362 + (num(u_41083) * ({ double t76361 = G.ER2_4614; (t76361 - G.EL2_4613); }))); })), Value(0.05), out10_40966, cache2_40971, sc_40964, S03_40968); })})}; invoke(t76356, NM(2), SITE(47428), t76357, uint32_t(1)); }); });
}
return undefined;
}
// clocks 140265
Value f4881(Value A3_41337, Value st6_41338) { Globals& G = *now_; 
Value m3_41339 = get(get(A3_41337, NM(4), SITE(47647)), NM(457), SITE(47648)); Value s2_41340 = ({ Value t76660 = get(m3_41339, NM(103), SITE(47649)); add(t76660, get(G.TOWER3_4411, NM(481), SITE(47650))); });
if ((((!truthy(get(({ const Value t76661[] = {get(A3_41337, NM(4), SITE(47651))}; call(G.siteOf_4415, undefined, t76661, uint32_t(1)); }), NM(1851), SITE(47652))) || ({ Value t76662 = get(st6_41338, NM(174), SITE(47653)); equal(t76662, ({ 0.0; undefined; })); })) || ((num(s2_41340) - num(get(st6_41338, NM(103), SITE(47654)))) > 420.0)) || ({ Value t76663 = add(s2_41340, Value(8.0)); less(t76663, get(st6_41338, NM(103), SITE(47655)), 0); }))) {
return undefined;
}
Value H7_41341 = ({ const Value t76665 = A3_41337; Value t76664 = get(t76665, NM(1922), SITE(47656)); if (!truthy(t76664)) { t76664 = ({ const Value t76666[] = {Value(8.0)}; construct(G.Heap_4727, t76666, uint32_t(1)); }); set(t76665, NM(1922), t76664, SITE(47657)); } t76664; }); Value e_41342 = get(A3_41337, NM(287), SITE(47658)); double o0_41343 = ({ double t76667 = (G.EL2_4613 - 0.15); (t76667 - num(get(G.TOWER3_4411, NM(473), SITE(47659)))); });
(void)({ const double t76668 = 0.0; set(H7_41341, NM(126), Value(t76668), SITE(47660)); t76668; });
(void)({ const Value t76670 = ({ const Value t76669[] = {get(st6_41338, NM(174), SITE(47661))}; call(G.hands_4412, undefined, t76669, uint32_t(1)); }); ({ const Value t76671[] = {Value(function(w4883, "", 2, {H7_41341, Value(o0_41343), A3_41337, m3_41339, e_41342}, 2))}; invoke(t76670, NM(21), SITE(47662), t76671, uint32_t(1)); }); });
(void)({ const Value t76672 = get(A3_41337, NM(537), SITE(47663)); ({ const Value t76673[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76672, NM(76), SITE(47664), t76673, uint32_t(2)); }); });
(void)({ const Value t76674 = get(A3_41337, NM(537), SITE(47665)); ({ const Value t76675[] = {TX(1971), get(H7_41341, NM(116), SITE(47666)), Value((num(get(H7_41341, NM(126), SITE(47667))) * 7.0))}; invoke(t76674, NM(780), SITE(47668), t76675, uint32_t(3)); }); });
return undefined;
}
Value w4881(const Call& c) { (void)c;  return Value(f4881(c[0], c[1])); }
// spot7 140947
Value f4988(double X_42035, Value z_42036, Value side8_42037, Value sc_41985, Value out10_41989) { 
Value p_42038 = ({ const Value t77704 = sc_41985; ({ const Value t77705[] = {Value(X_42035), out10_41989}; invoke(t77704, NM(178), SITE(48318), t77705, uint32_t(2)); }); }); double o_42039 = (less(side8_42037, Value(0.0), 0) ? (num(z_42036) - 30.0) : (num(add(get(p_42038, NM(774), SITE(48319)), z_42036)) - 47.5));
return made(SHAPE(739), {p_42038, Value(o_42039), ({ const Value t77706 = sc_41985; ({ const Value t77707[] = {p_42038, side8_42037, Value(o_42039), Value(X_42035)}; invoke(t77706, NM(775), SITE(48320), t77707, uint32_t(4)); }); }), Value(function(w4989, "e", 1, {p_42038, side8_42037, Value(o_42039), out10_41989}, 2))});
}
// add11 144258
Value f5040(double i_42323, Value w_42324, Value d_42325, Value n3_42326, Value p_42327, Value more8_42328, double least_42329, Value one11_42238, Value D11_42226) { if (missing(more8_42328)) more8_42328 = one11_42238; if (missing(least_42329)) least_42329 = 0.16; 
if ((less(w_42324, Value(0.01), 0) || less(element(D11_42226, (i_42323 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_42330 = (f5028(Value(i_42323), p_42327, Value(least_42329), D11_42226) * num(w_42324));
if ((k_42330 < 0.01)) {
return undefined;
}
double x_42331 = (num(element(element(d_42325, 0.0), n3_42326)) * k_42330); double y_42332 = (num(element(element(d_42325, 1.0), n3_42326)) * k_42330); double z_42333 = (num(element(element(d_42325, 2.0), n3_42326)) * k_42330);
{ double e_42334 = 0.0;
for (; ({ double t78086 = e_42334; less(Value(t78086), lengthOf(more8_42328, SITE(48502)), 0); }); (e_42334 = (e_42334 + 1.0))) {
{
Value o_42335 = add(Value(i_42323), element(more8_42328, e_42334));
(void)({ const Value t78087 = D11_42226; const Value t78088 = o_42335; const Value t78089 = element(t78087, t78088); const Value t78090 = add(t78089, Value(x_42331)); put(t78087, t78088, t78090); t78090; });
(void)({ const Value t78091 = D11_42226; const Value t78092 = add(o_42335, Value(1.0)); const Value t78093 = element(t78091, t78092); const Value t78094 = add(t78093, Value(y_42332)); put(t78091, t78092, t78094); t78094; });
(void)({ const Value t78095 = D11_42226; const Value t78096 = add(o_42335, Value(2.0)); const Value t78097 = element(t78095, t78096); const Value t78098 = add(t78097, Value(z_42333)); put(t78095, t78096, t78098); t78098; });
}
} }
return undefined;
}
// function 144296
Value w5046(const Call& c) { (void)c;     Value v_42374 = c[0]; 
return Value((-num(v_42374)));
}
// draw 144376
Value w5057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_42435 = c.fn->held_()[0]; const Value A3_42448 = c.fn->held_()[1];  Value c2_42452 = c[0]; Value k_42453 = c[1]; 
(void)({ const Value t78176 = c2_42452; invoke(t78176, NM(35), SITE(48606), nullptr, uint32_t(0)); });
(void)({ Value t78178 = get(o_42435, NM(1518), SITE(48607)); double t78179 = (((-num(get(A3_42448, NM(394), SITE(48608)))) * 100.0) * num(k_42453)); double t78180 = (100.0 * num(k_42453)); f301(c2_42452, t78178, Value(t78179), Value(0.0), Value(t78180), made(SHAPE(756), {Value(1.0), get(o_42435, NM(193), SITE(48609)), Value(function(w5058, "tone", 1, {}, 2)), TX(749), Value(false), Value(true), Value(!truthy(get(o_42435, NM(172), SITE(48610)))), (equal(get(o_42435, NM(1518), SITE(48611)), Value(18.0)) ? listed({Value(0.0), Value(1.0)}) : ({ 0.0; undefined; })), (truthy(get(o_42435, NM(654), SITE(48615))) ? ({ const Value t78177[] = {get(o_42435, NM(1518), SITE(48612)), get(get(o_42435, NM(193), SITE(48613)), NM(186), SITE(48614))}; call(G.racer_729, undefined, t78177, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t78181 = c2_42452; invoke(t78181, NM(40), SITE(48616), nullptr, uint32_t(0)); });
return undefined;
}
// paint4 144709
Value f5113(Value z_42741, double y_42742, double sideY_42565, double kS_42564, double y02_42736, double wide4_42735, Value seen4_42737, Value P05_42734) { 
double q2_42743 = ((((Jround(((sideY_42565 - 3.0) - (y_42742 * kS_42564))) - y02_42736) * wide4_42735) + Jround((num(add(Value(3.0), z_42741)) * kS_42564))) * 4.0); Value v_42744 = listed({element(seen4_42737, q2_42743), element(seen4_42737, (q2_42743 + 1.0)), element(seen4_42737, (q2_42743 + 2.0))});
return (less(({ const Value t79363 = global(NM(14), SITE(49298)); ({ Arr* t79364 = array(1); spread(t79364, ({ const Value t79365 = v_42744; ({ const Value t79366[] = {Value(function(w5114, "", 2, {P05_42734}, 2))}; invoke(t79365, NM(16), SITE(49299), t79366, uint32_t(1)); }); })); const Value t79364r = invoke(t79363, NM(130), SITE(49300), t79364->a, uint32_t(t79364->n)); keep(t79364); t79364r; }); }), Value(30.0), 0) ? v_42744 : null);
}
// rim4 145232
Value w5227(const Call& c) { (void)c;   const double N8_43416 = num(c.fn->held_()[0]); const Value M_2_43415 = c.fn->held_()[1];  Value f3_43423 = c[0]; Value dz_43424 = c[1]; Value t_43425 = c[2]; 
double a2_43426 = (((num(t_43425) / N8_43416) * 2.0) * M_PI); double c__43427 = std::cos(a2_43426); double i_43428 = std::sin(a2_43426);
return listed({({ Value t79845 = get(M_2_43415, NM(7), SITE(49512)); add(t79845, Value(((({ double t79844 = f5228(c__43427); (t79844 * num(get(M_2_43415, NM(4), SITE(49513)))); }) / 2.0) * num(f3_43423)))); }), ({ Value t79847 = get(M_2_43415, NM(8), SITE(49514)); add(t79847, Value(((({ double t79846 = f5228(i_43428); (t79846 * num(get(M_2_43415, NM(140), SITE(49515)))); }) / 2.0) * num(f3_43423)))); }), add(get(M_2_43415, NM(522), SITE(49516)), dz_43424)});
}
// function 145309
Value w5257(const Call& c) { (void)c;   Box* topH_42599 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42562 = c.fn->held_()[1]; const Value m3_43556 = c.fn->held_()[2]; const Value liftH_42597 = c.fn->held_()[3]; const Value Ol_42570 = c.fn->held_()[4];  Value __43560 = c[0]; Value i_43561 = c[1]; 
return Value((num(f5255(((num(i_43561) * 5.0) + 0.5), topH_42599, len3_42562, m3_43556, liftH_42597, Ol_42570)) / 100.0));
}
// band7 148751
Value f5332(Value c2_44080, double h0_44081, double h1_44082, Value x_44065, Value T6_44071, double far8_44073, Value X_44067, Value Y_44068, double F6_44069) { Globals& G = *now_; 
(void)({ const Value t80860 = ({ const Value t80859[] = {c2_44080}; call(G.css6_4957, undefined, t80859, uint32_t(1)); }); set(x_44065, NM(27), t80860, SITE(50211)); t80860; });
for (Walk t80861(listed({get(T6_44071, NM(117), SITE(50212)), get(T6_44071, NM(61), SITE(50213))})); t80861.next();) { Value e_44083 = t80861.now();
{
(void)({ const Value t80862 = x_44065; invoke(t80862, NM(119), SITE(50214), nullptr, uint32_t(0)); });
{ double i_44084 = 0.0;
for (; ({ double t80864 = i_44084; less(Value(t80864), lengthOf(G.AT3_4937, SITE(50215)), 0); }); (i_44084 = (i_44084 + 1.0))) {
{
double d_44085 = Jmin(far8_44073, num(({ Value t80865 = G.AT3_4937; element(t80865, i_44084); })));
(void)({ const Value t80866 = x_44065; const Value t80867 = element(t80866, (truthy(i_44084) ? TX(257) : TX(258))); ({ const Value t80868[] = {({ const Value t80869[] = {e_44083, Value(d_44085)}; call(X_44067, undefined, t80869, uint32_t(2)); }), f5331(d_44085, h0_44081, Y_44068, F6_44069)}; call(t80867, t80866, t80868, uint32_t(2)); }); });
}
} }
{ Value i_44086 = lengthOf(G.AT3_4937, SITE(50216));
for (; truthy(({ const double t80871 = num(i_44086); i_44086 = Value((t80871 - 1.0)); t80871; })); ) {
{
double d_44087 = Jmin(far8_44073, num(({ Value t80872 = G.AT3_4937; element(t80872, i_44086); })));
(void)({ const Value t80873 = x_44065; ({ const Value t80874[] = {({ const Value t80875[] = {e_44083, Value(d_44087)}; call(X_44067, undefined, t80875, uint32_t(2)); }), f5331(d_44087, h1_44082, Y_44068, F6_44069)}; invoke(t80873, NM(276), SITE(50217), t80874, uint32_t(2)); }); });
}
} }
(void)({ const Value t80876 = x_44065; invoke(t80876, NM(277), SITE(50218), nullptr, uint32_t(0)); });
(void)({ const Value t80877 = x_44065; invoke(t80877, NM(204), SITE(50219), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 154881
Value f5382(Value X_44549, Value Y_44550, Value cx_44538, Value k_44537, Value cy_44539) { 
return listed({add(cx_44538, Value((num(X_44549) * num(k_44537)))), Value((num(cy_44539) - (num(Y_44550) * num(k_44537))))});
}
// absorb 160473
double f5459(double f3_45151, Value T6_45152, Value hum2_45153) { if (missing(T6_45152)) T6_45152 = Value(15.0); if (missing(hum2_45153)) hum2_45153 = Value(65.0); 
Value K2_45154 = add(T6_45152, Value(273.15)); double r4_45155 = (num(K2_45154) / 293.15); double sat_45156 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K2_45154)), 1.261)) + 4.6151)); double h4_45157 = (num(hum2_45153) * sat_45156); double fO_45158 = (24.0 + (((40400.0 * h4_45157) * (0.02 + h4_45157)) / (0.391 + h4_45157))); double fN_45159 = (Jpow(r4_45155, (-0.5)) * (9.0 + ((280.0 * h4_45157) * std::exp(((-4.17) * (Jpow(r4_45155, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_45151) * f3_45151) * ((1.84e-11 * std::sqrt(r4_45155)) + (Jpow(r4_45155, (-2.5)) * ({ double t83087 = ((0.01275 * std::exp(((-2239.1) / num(K2_45154)))) / (fO_45158 + ((f3_45151 * f3_45151) / fO_45158))); (t83087 + ((0.1068 * std::exp(((-3352.0) / num(K2_45154)))) / (fN_45159 + ((f3_45151 * f3_45151) / fN_45159)))); }))));
}
// function 172073
Value w5572(const Call& c) { Globals& G = *now_; (void)c;   const Value now5_45805 = c.fn->held_()[0];  Value t2_45815 = c[0]; 
return Value((less(get(t2_45815, NM(81), SITE(52946)), now5_45805, 2) && ({ Value t84347 = get(t2_45815, NM(126), SITE(52947)); less(t84347, lengthOf(get(({ Value t84346 = G.DOOMED_131; element(t84346, get(t2_45815, NM(152), SITE(52948))); }), NM(2177), SITE(52949)), SITE(52950)), 0); })));
}
// put8 172082
Value f5575(Value t2_45827, Value R6_45821, Box* he2_45688, Box* his2_45689) { 
return (truthy(R6_45821) ? ({ const Value t84354 = ({ const Value t84351 = ({ const Value t84349 = t2_45827; ({ const Value t84350[] = {TX(3083), get(R6_45821, NM(126), SITE(52956))}; invoke(t84349, NM(1662), SITE(52957), t84350, uint32_t(2)); }); }); ({ const Value t84352[] = {TX(3084), ({ const Value t84353[] = {R6_45821}; call(he2_45688->v, undefined, t84353, uint32_t(1)); })}; invoke(t84351, NM(1662), SITE(52958), t84352, uint32_t(2)); }); }); ({ const Value t84355[] = {TX(3085), ({ const Value t84356[] = {R6_45821}; call(his2_45689->v, undefined, t84356, uint32_t(1)); })}; invoke(t84354, NM(1662), SITE(52959), t84355, uint32_t(2)); }); }) : t2_45827);
}
// function 172108
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45829 = c.fn->held_()[0]; const Value s2_45828 = c.fn->held_()[1];  Value k2_45836 = c[0]; 
return ({ const bool t84383 = ({ Value t84382 = get(element(G.KITS_130, k2_45836), NM(6), SITE(52983)); equal(t84382, get(c2_45829, NM(532), SITE(52984))); }); !t84383 ? Value(t84383) : element(f5605(s2_45828), k2_45836); });
}
// drop 173417
Value w5738(const Call& c) { (void)c;   const Value free4_46235 = c.fn->held_()[0]; const Value need3_46224 = c.fn->held_()[1]; const Value stamp3_46223 = c.fn->held_()[2];  Value s2_46313 = c[0]; 
(void)({ const Value t85447[] = {s2_46313}; call(free4_46235, undefined, t85447, uint32_t(1)); });
(void)({ const Value t85448[] = {({ Value t85450; t85450 = ({ const Value t85451 = get(s2_46313, NM(2090), SITE(54041)); if (t85451.none()) goto L85449; get(t85451, NM(219), SITE(54042)); }); L85449: t85450; }), TX(3296)}; call(need3_46224, undefined, t85448, uint32_t(2)); });
(void)f5731(s2_46313, stamp3_46223);
(void)({ const Value t85452 = null; set(get(s2_46313, NM(2090), SITE(54043)), NM(219), t85452, SITE(54044)); t85452; });
return undefined;
}
// q2 173871
Value f5777(Value wear5_46455, Value s2_46453) { Globals& G = *now_; 
return ({ const Value t85959[] = {Value(({ double t85961 = (100.0 - (num(wear5_46455) * num(({ const Value t85960[] = {s2_46453, Value(35.0), Value(85.0)}; call(G.between5_5762, undefined, t85960, uint32_t(3)); })))); (t85961 - (5.0 * f5762(s2_46453))); })), Value(12.0), Value(97.0)}; call(G.clamp43_5752, undefined, t85959, uint32_t(3)); });
}
// function 176550
Value w5979(const Call& c) { (void)c;     Value x_47192 = c[0]; 
return get(x_47192, NM(442), SITE(57393));
}
// boots 178593
Value f6124(Value c2_47702, Value what_47703) { Globals& G = *now_; 
const Value t90067 = c2_47702; needObject(t90067); Value G23_47704 = get(t90067, NM(678), SITE(58175)); Value X_47705 = ({ const Value t90068[] = {get(G23_47704, NM(488), SITE(58176)), Value((num(get(G23_47704, NM(186), SITE(58177))) - 1.1)), add(get(G23_47704, NM(186), SITE(58178)), Value(1.1))}; call(G.clamp48_6087, undefined, t90068, uint32_t(3)); }); bool clu_47706 = equal(what_47703, TX(3007)); Value mx_47707 = add(X_47705, Value(0.98));
return made(SHAPE(1009), {what_47703, listed({add(X_47705, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t90069 = get(c2_47702, NM(1481), SITE(58179)); truthy(t90069) ? t90069 : get(c2_47702, NM(425), SITE(58180)); }), what_47703})}), ({ Arr* t90070 = array(2); spread(t90070, ({ const Value t90071[] = {({ const Value t90072[] = {Value(0.05), Value(1.1)}; call(G.backs2_6078, undefined, t90072, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6082, undefined, t90071, uint32_t(3)); })); spread(t90070, ({ const Value t90073[] = {({ const Value t90074[] = {Value(3.8), Value(4.9)}; call(G.backs2_6078, undefined, t90074, uint32_t(2)); }), TX(4242), Value((-2.0))}; call(G.cue_6082, undefined, t90073, uint32_t(3)); })); Value{t90070}; }), Value(function(w6125, "at", 1, {X_47705, c2_47702, mx_47707, G23_47704, Value(clu_47706)}, 0))});
}
// function 179028
Value w6174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47888 = c[0]; 
(void)({ const Value t90455 = p2_47888; ({ const Value t90456[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4298)}; invoke(t90455, NM(61), SITE(58379), t90456, uint32_t(5)); }); });
(void)({ const Value t90457 = p2_47888; ({ const Value t90458[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4325)}; invoke(t90457, NM(61), SITE(58380), t90458, uint32_t(5)); }); });
(void)({ const Value t90459 = p2_47888; ({ const Value t90460[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4326), Value(0.0)}; invoke(t90459, NM(472), SITE(58381), t90460, uint32_t(6)); }); });
Value C7_47889 = TX(4327); Value q3_47890 = ({ const Value t90463 = ({ Value t90462 = G.SAID_6133; element(t90462, ({ const Value t90461 = get(s2_47812, NM(2437), SITE(58382)); !t90461.none() ? t90461 : Value(0.0); })); }); ({ const Value t90464[] = {TX(254)}; invoke(t90463, NM(20), SITE(58383), t90464, uint32_t(1)); }); });
(void)({ const Value t90465 = p2_47888; ({ const Value t90466[] = {element(q3_47890, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47889}; invoke(t90465, NM(174), SITE(58384), t90466, uint32_t(5)); }); });
(void)({ const Value t90467 = p2_47888; ({ const Value t90468[] = {element(q3_47890, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47889}; invoke(t90467, NM(174), SITE(58385), t90468, uint32_t(5)); }); });
(void)({ const Value t90469 = p2_47888; ({ const Value t90470[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4328), Value(0.008)}; invoke(t90469, NM(117), SITE(58386), t90470, uint32_t(3)); }); });
(void)({ const Value t90471 = p2_47888; ({ const Value t90472[] = {TX(4329), Value(0.2), Value(0.17), Value(0.06), TX(4330)}; invoke(t90471, NM(174), SITE(58387), t90472, uint32_t(5)); }); });
(void)({ const Value t90473 = p2_47888; ({ const Value t90474[] = {TX(4331), Value(0.2), Value(0.1), Value(0.06), TX(4330)}; invoke(t90473, NM(174), SITE(58388), t90474, uint32_t(5)); }); });
(void)({ const Value t90475 = p2_47888; ({ const Value t90476[] = {TX(4332), Value(0.2), Value(0.03), Value(0.06), TX(4330)}; invoke(t90475, NM(174), SITE(58389), t90476, uint32_t(5)); }); });
{ double n3_47891 = 0.0;
for (; ({ double t90479 = n3_47891; less(Value(t90479), ({ const Value t90478 = get(s2_47812, NM(2438), SITE(58390)); truthy(t90478) ? t90478 : Value(1.0); }), 0); }); (n3_47891 = (n3_47891 + 1.0))) {
{
double a2_47892 = ({ double t90480 = (0.46 + (n3_47891 * 0.035)); (t90480 + (double(i32((n3_47891 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47891, 5.0) == 4.0)) {
(void)({ const Value t90481 = p2_47888; ({ const Value t90482[] = {listed({listed({Value((a2_47892 - 0.13)), Value(0.07)}), listed({Value((a2_47892 - 0.02)), Value(0.15)})}), C7_47889, Value(0.008)}; invoke(t90481, NM(117), SITE(58391), t90482, uint32_t(3)); }); });
} else {
(void)({ const Value t90483 = p2_47888; ({ const Value t90484[] = {listed({listed({Value(a2_47892), Value(0.06)}), listed({Value((a2_47892 + 0.004)), Value(0.16)})}), C7_47889, Value(0.008)}; invoke(t90483, NM(117), SITE(58392), t90484, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90485 = p2_47888; ({ const Value t90486[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4333)}; invoke(t90485, NM(61), SITE(58393), t90486, uint32_t(5)); }); });
(void)({ const Value t90487 = p2_47888; ({ const Value t90488[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4334)}; invoke(t90487, NM(61), SITE(58394), t90488, uint32_t(5)); }); });
return undefined;
}
// function 180811
Value w6324(const Call& c) { (void)c;   const Value s2_48248 = c.fn->held_()[0];  Value p2_48355 = c[0]; 
(void)({ const Value t91992 = p2_48355; ({ const Value t91993[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91992, NM(239), SITE(59172), t91993, uint32_t(3)); }); });
(void)({ const Value t91996 = listed({listed({TX(4607), Value(0.0), Value(0.0)}), listed({TX(4608), Value(0.02), Value(0.28)}), listed({({ Value t91995 = listed({TX(4609), TX(4610), TX(4611), TX(4612)}); element(t91995, Jmod(num(({ const Value t91994 = get(s2_48248, NM(2461), SITE(59173)); truthy(t91994) ? t91994 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91997[] = {Value(function(w6325, "", 1, {p2_48355}, 2))}; invoke(t91996, NM(21), SITE(59174), t91997, uint32_t(1)); }); });
return undefined;
}
// function 180831
Value w6332(const Call& c) { (void)c;     Value p2_48367 = c[0]; 
(void)({ const Value t92029 = p2_48367; ({ const Value t92030[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4594), Value(1.0), Value(0.004)}; invoke(t92029, NM(61), SITE(59188), t92030, uint32_t(7)); }); });
(void)({ const Value t92031 = p2_48367; ({ const Value t92032[] = {TX(4618), Value(0.15), Value(0.125), Value(0.05), TX(4135)}; invoke(t92031, NM(174), SITE(59189), t92032, uint32_t(5)); }); });
(void)({ const Value t92033 = p2_48367; ({ const Value t92034[] = {TX(4619), Value(0.15), Value(0.07), Value(0.04), TX(4135)}; invoke(t92033, NM(174), SITE(59190), t92034, uint32_t(5)); }); });
(void)({ const Value t92035 = p2_48367; ({ const Value t92036[] = {TX(4620), Value(0.15), Value(0.02), Value(0.046), TX(4219)}; invoke(t92035, NM(174), SITE(59191), t92036, uint32_t(5)); }); });
return undefined;
}
// function 181295
Value w6350(const Call& c) { Globals& G = *now_; (void)c;     Value i_48433 = c[0]; 
return listed({Value((std::cos(((num(i_48433) * num(G.TAU76_6240)) / 6.0)) * 0.016)), Value((std::sin(((num(i_48433) * num(G.TAU76_6240)) / 6.0)) * 0.016))});
}
// at 182057
Value w6422(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48637 = c.fn->held_()[0]; const bool v_48638 = truthy(c.fn->held_()[1]); const Value X_48641 = c.fn->held_()[2]; const Value P15_48636 = c.fn->held_()[3]; const double dead2_48640 = num(c.fn->held_()[4]); const Value d_48635 = c.fn->held_()[5];  Value t_48647 = c[0]; 
double dx_48648 = f6419(t_48647); Value m3_48649 = ({ Value t92707 = listed({listed({Value(0.0), get(G23_48637, NM(186), SITE(59568)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48637, NM(186), SITE(59569))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value((v_48638 ? 5.7 : 4.9)), add(X_48641, Value(0.2)), (v_48638 ? TX(1567) : TX(1446)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), add(X_48641, Value(0.2)), TX(1213), made(SHAPE(273), {Value((-1.0))})})}); f6115(t_48647, TX(3155), t92707, Value(object())); }); Value helper2_48650 = (v_48638 ? null : ({ Value t92708 = listed({listed({Value(0.0), add(get(P15_48636, NM(526), SITE(59570)), Value(0.5)), TX(509)}), listed({Value(4.0), add(get(P15_48636, NM(526), SITE(59571)), Value(0.5)), TX(509)}), listed({Value(7.0), add(get(G23_48637, NM(166), SITE(59572)), Value(0.8)), TX(929)})}); f6115(t_48647, TX(4645), t92708, made(SHAPE(273), {Value((-1.0))})); }));
return made(SHAPE(1062), {made(SHAPE(1063), {Value(dx_48648), Value(less(t_48647, Value(4.5), 0)), Value((dx_48648 / num(get(get(G23_48637, NM(149), SITE(59573)), NM(61), SITE(59574))))), Value((dx_48648 / num(get(get(G23_48637, NM(149), SITE(59575)), NM(61), SITE(59576))))), Value(0.0), (v_48638 ? ({ const Value t92709[] = {t_48647, Value(5.9), Value(6.6)}; call(G.S37_6242, undefined, t92709, uint32_t(3)); }) : Value(0.0)), Value(!v_48638), Value(true), (v_48638 ? Value(0.0) : f6420(t_48647, dead2_48640)), Value(((!v_48638 || less(t_48647, Value(dead2_48640), 0)) ? (0.012 * std::sin((num(t_48647) * 40.0))) : 0.0))}), ({ const Value t92710 = listed({(truthy(get(m3_48649, NM(1144), SITE(59577))) ? null : m3_48649), helper2_48650}); ({ const Value t92711[] = {global(NM(332), SITE(59578))}; invoke(t92710, NM(70), SITE(59579), t92711, uint32_t(1)); }); }), listed({({ const Value t92712[] = {d_48635, G23_48637, (v_48638 ? Value(0.0) : f6420(t_48647, dead2_48640)), Value(dx_48648)}; call(G.ghost_6267, undefined, t92712, uint32_t(4)); }), Value(function(w6423, "", 1, {Value(v_48638), t_48647, Value(dead2_48640), G23_48637, Value(dx_48648)}, 2))}), Value(function(w6424, "fx", 2, {t_48647, Value(v_48638), G23_48637, d_48635, Value(dx_48648), Value(dead2_48640)}, 2)), listed({Value(function(w6425, "", 1, {Value(v_48638), t_48647, G23_48637}, 2))})});
}
// function 182283
Value w6502(const Call& c) { (void)c;   const Value X_48870 = c.fn->held_()[0]; const bool second4_48879 = truthy(c.fn->held_()[1]); const double s2_48880 = num(c.fn->held_()[2]); const Value t_48878 = c.fn->held_()[3];  Value p_48891 = c[0]; 
return ({ const Value t93085 = p_48891; ({ const Value t93086[] = {X_48870, Value((-0.14)), Value(function(w6503, "", 1, {Value(second4_48879), Value(s2_48880), t_48878}, 2))}; invoke(t93085, NM(638), SITE(59855), t93086, uint32_t(3)); }); });
}
// bottle 182806
Value f6615(Value c2_49330) { Globals& G = *now_; 
const Value t93912 = c2_49330; needObject(t93912); Value G23_49331 = get(t93912, NM(678), SITE(60346)); Value x02_49332 = add(element(get(G23_49331, NM(1083), SITE(60347)), 0.0), Value(0.12)); double sx_49333 = ({ Value t93913 = add(element(get(G23_49331, NM(1083), SITE(60348)), 0.0), Value(0.78)); Jmin(num(t93913), (num(element(get(G23_49331, NM(1083), SITE(60349)), 1.0)) - 0.28)); }); Value y_49334 = add(get(G23_49331, NM(813), SITE(60350)), Value(0.1));
return made(SHAPE(1005), {TX(4818), listed({Value(sx_49333), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49330, NM(425), SITE(60351)), TX(4818)})}), ({ Arr* t93914 = array(4); t93914->push(listed({Value(0.06), TX(1584)})); t93914->push(listed({Value(1.36), TX(4247), Value((-7.0))})); spread(t93914, ({ const Value t93915[] = {({ const Value t93916[] = {Value(1.62), Value(3.2)}; call(G.backs2_6078, undefined, t93916, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93915, uint32_t(2)); })); t93914->push(listed({Value(3.83), TX(1523)})); Value{t93914}; }), Value(function(w6616, "at", 1, {x02_49332, Value(sx_49333), y_49334, c2_49330}, 0))});
}
// function 185521
Value w6717(const Call& c) { (void)c;   const Value c2_49784 = c.fn->held_()[0];  Value q2_49785 = c[0]; 
return Value(({ Value t94764 = get(q2_49785, NM(80), SITE(60963)); equal(t94764, get(c2_49784, NM(80), SITE(60964))); }));
}
// start2 185555
Value f6719(Value c2_49788, Value d_49789) { Globals& G = *now_; 
Value a2_49790 = f6647(TX(3020), ({ Obj* t94765 = object(8); copyInto(t94765, c2_49788); t94765->put(NM(425), ({ const Value t94766[] = {get(d_49789, NM(647), SITE(60966))}; call(G.HOST_6373, undefined, t94766, uint32_t(1)); })); t94765->put(NM(647), get(d_49789, NM(647), SITE(60967))); t94765->put(NM(1232), get(d_49789, NM(1232), SITE(60968))); t94765->put(NM(2432), get(d_49789, NM(2432), SITE(60969))); t94765->put(NM(2433), get(d_49789, NM(2433), SITE(60970))); t94765->put(NM(295), Value(1.0)); t94765->put(NM(1520), get(d_49789, NM(1520), SITE(60971))); Value{t94765}; })); Value said2_49791 = Value(object());
return ({ Obj* t94767 = object(4); copyInto(t94767, a2_49790); t94767->put(NM(1520), get(d_49789, NM(1520), SITE(60972))); t94767->put(NM(210), ({ const Value t94770 = ({ const Value t94768 = get(a2_49790, NM(210), SITE(60973)); ({ const Value t94769[] = {Value(function(w6720, "", 1, {said2_49791, d_49789}, 2))}; invoke(t94768, NM(16), SITE(60974), t94769, uint32_t(1)); }); }); ({ const Value t94771[] = {Value(function(w6722, "", 1, {d_49789}, 2))}; invoke(t94770, NM(70), SITE(60975), t94771, uint32_t(1)); }); })); t94767->put(NM(1159), Value((num(get(a2_49790, NM(85), SITE(60976))) - 0.05))); Value{t94767}; });
}
// at 185609
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const double run9_49880 = num(c.fn->held_()[0]); const Value d_49875 = c.fn->held_()[1];  Value t_49881 = c[0]; 
return made(SHAPE(1183), {Value(1.0), Value(array()), made(SHAPE(1177), {(less(t_49881, Value(run9_49880), 0) ? ({ const Value t94859[] = {Value(({ Value t94860 = get(d_49875, NM(2105), SITE(61028)); (num(t94860) * Jmin(1.0, (num(t_49881) / run9_49880))); }))}; call(G.sec6_6420, undefined, t94859, uint32_t(1)); }) : (truthy(({ const Value t94862[] = {Value(Jmod((num(t_49881) - run9_49880), 0.5)), Value(0.34), Value(0.5)}; call(G.on12_6413, undefined, t94862, uint32_t(3)); })) ? TX(2) : ({ const Value t94861[] = {get(d_49875, NM(2105), SITE(61029))}; call(G.sec6_6420, undefined, t94861, uint32_t(1)); }))), Value((less(t_49881, Value(run9_49880), 1) ? 1.0 : 0.0))})});
}
// crease 190081
Value f6789(double x_50106, Value y_50107, Value p_50089) { 
return ({ const Value t95368 = p_50089; ({ const Value t95369[] = {listed({listed({Value(x_50106), Value((num(y_50107) - 0.006))}), listed({Value((x_50106 + 0.004)), add(y_50107, Value(0.006))})}), TX(5016), Value(0.0022)}; invoke(t95368, NM(117), SITE(61458), t95369, uint32_t(3)); }); });
}
// tailed 196151
Value f6860() { Globals& G = *now_; 
Value s2_50345 = (equal(get(G.S43_6810, NM(545), SITE(62296)), TX(52)) ? get(G.strip5_6802, NM(103), SITE(62294)) : get(G.tour_7129, NM(103), SITE(62295))); Value on14_50346 = ({ const Value t96208 = ({ const Value t96206 = get(G.body2_6784, NM(18), SITE(62297)); ({ const Value t96207[] = {TX(2596)}; invoke(t96206, NM(2097), SITE(62298), t96207, uint32_t(1)); }); }); !truthy(t96208) ? t96208 : Value(!truthy(call(G.away2_7126, undefined, nullptr, uint32_t(0)))); }); Value r4_50347 = (truthy(on14_50346) ? ({ const Value t96209 = get(s2_50345, NM(547), SITE(62299)); invoke(t96209, NM(11), SITE(62300), nullptr, uint32_t(0)); }) : null); Value n3_50348 = (!truthy(on14_50346) ? Value(0.0) : (less(get(r4_50347, NM(42), SITE(62305)), Value(0.0), 1) ? Value(Jmax(0.0, Jround(num(({ double t96211 = ({ Value t96210 = global(NM(10), SITE(62301)); (num(t96210) - num(get(r4_50347, NM(2096), SITE(62302)))); }); add(Value(t96211), get(G.HUD_71, NM(394), SITE(62303))); }))))) : get(G.HUD_71, NM(394), SITE(62304))));
if (equal(n3_50348, get(G.HUD_71, NM(394), SITE(62306)))) {
return undefined;
}
(void)({ const Value t96212 = n3_50348; set(G.HUD_71, NM(394), t96212, SITE(62307)); t96212; });
(void)({ const Value t96213 = get(G.body2_6784, NM(22), SITE(62308)); ({ const Value t96214[] = {TX(5124), add(n3_50348, TX(8))}; invoke(t96213, NM(23), SITE(62309), t96214, uint32_t(2)); }); });
(void)({ Value t96217 = G.tour_7129; ({ const double t96216 = ({ const double t96215 = 0.0; set(G.strip5_6802, NM(1823), Value(t96215), SITE(62310)); t96215; }); set(t96217, NM(1823), Value(t96216), SITE(62311)); t96216; }); });
(void)({ const Value t96218 = get(G.tour_7129, NM(103), SITE(62312)); invoke(t96218, NM(1961), SITE(62313), nullptr, uint32_t(0)); });
(void)({ const Value t96219 = get(G.strip5_6802, NM(103), SITE(62314)); invoke(t96219, NM(1961), SITE(62315), nullptr, uint32_t(0)); });
return undefined;
}
// function 197390
Value w6889(const Call& c) { (void)c;     Value q2_50406 = c[0]; 
return get(q2_50406, NM(532), SITE(62796));
}
// frameUp 197676
Value f6898(Value now5_50432) { Globals& G = *now_; 
Value on14_50433 = ({ const Value t96797 = get(G.pad2_7200, NM(220), SITE(62961)); !truthy(t96797) ? t96797 : call(G.inMenu_7169, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96811 = ({ const Value t96810 = on14_50433; !truthy(t96810) ? t96810 : Value(!truthy(({ const Value t96809 = ({ const Value t96802 = ({ const Value t96801 = ({ Value t96799; t96799 = ({ const Value t96800 = G.focusOn_7172; if (t96800.none()) goto L96798; get(t96800, NM(2017), SITE(62962)); }); L96798: t96799; }); !truthy(t96801) ? t96801 : Value(!truthy(get(G.focusOn_7172, NM(2613), SITE(62963)))); }); !truthy(t96802) ? t96802 : get(G.focusOn_7172, NM(2614), SITE(62964)); }); !truthy(t96809) ? t96809 : ({ const Value t96808 = ({ const Value t96803 = call(G.room8_7170, undefined, nullptr, uint32_t(0)); ({ const Value t96804[] = {G.focusOn_7172}; invoke(t96803, NM(2097), SITE(62965), t96804, uint32_t(1)); }); }); truthy(t96808) ? t96808 : ({ const Value t96807 = G.sheet9_7036; !truthy(t96807) ? t96807 : ({ const Value t96805 = G.focusOn_7172; ({ const Value t96806[] = {TX(5203)}; invoke(t96805, NM(2615), SITE(62966), t96806, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96811) ? t96811 : Value(((num(now5_50432) - num(G.lostAt_7180)) > 120.0)); }))) {
{
(void)(G.lostAt_7180 = now5_50432);
Value d_50441 = ({ const Value t96815 = G.focusOn_7172; !truthy(t96815) ? t96815 : ({ const Value t96812 = global(NM(2616), SITE(62967)); ({ const Value t96813[] = {({ Obj* t96814 = object(1); copyInto(t96814, get(G.focusOn_7172, NM(105), SITE(62968))); Value{t96814}; })}; invoke(t96812, NM(2617), SITE(62969), t96813, uint32_t(1)); }); }); }); bool g_50442 = G.grip_7173;
(void)({ const Value t96816[] = {({ const Value t96821 = ({ const Value t96820 = ({ const Value t96819 = G.focusOn_7172; !truthy(t96819) ? t96819 : ({ const Value t96817 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t96818[] = {Value(function(w6899, "", 1, {d_50441}, 2))}; invoke(t96817, NM(208), SITE(62970), t96818, uint32_t(1)); }); }); }); truthy(t96820) ? t96820 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }); truthy(t96821) ? t96821 : null; })}; call(G.point_7181, undefined, t96816, uint32_t(1)); });
(void)(G.grip_7173 = ((g_50442 && !!truthy(G.focusOn_7172)) && equal(get(G.focusOn_7172, NM(199), SITE(62971)), TX(5204))));
}
}
Value w_50434 = TX(2);
if (truthy(({ const Value t96825 = on14_50433; !truthy(t96825) ? t96825 : ({ Value t96823; t96823 = ({ const Value t96824 = G.focusOn_7172; if (t96824.none()) goto L96822; get(t96824, NM(2017), SITE(62972)); }); L96822: t96823; }); }))) {
{
Value r4_50444 = ({ const Value t96826 = G.focusOn_7172; invoke(t96826, NM(11), SITE(62973), nullptr, uint32_t(0)); }); Value q2_50445 = ({ Value t96828; t96828 = ({ const Value t96830 = ({ const Value t96829[] = {G.focusOn_7172}; call(G.rollOf_7176, undefined, t96829, uint32_t(1)); }); if (t96830.none()) goto L96827; invoke(t96830, NM(11), SITE(62974), nullptr, uint32_t(0)); }); L96827: t96828; }); double x02_50446 = Jmax(1.0, (num(get(r4_50444, NM(12), SITE(62975))) - 4.0)); double x12_50447 = ({ double t96831 = (num(global(NM(9), SITE(62976))) - 1.0); Jmin(t96831, num(add(get(r4_50444, NM(526), SITE(62977)), Value(4.0)))); }); double y02_50448 = ({ double t96833 = ({ Value t96832 = get(r4_50444, NM(13), SITE(62978)); (num(t96832) - (equal(get(G.focusOn_7172, NM(199), SITE(62979)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96833), (truthy(q2_50445) ? (num(get(q2_50445, NM(13), SITE(62980))) - 4.0) : 0.0)); }); double y12_50449 = ({ double t96835 = (num(global(NM(10), SITE(62981))) - 1.0); Value t96836 = ({ Value t96834 = get(r4_50444, NM(2096), SITE(62982)); add(t96834, Value((equal(get(G.focusOn_7172, NM(199), SITE(62983)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96835, num(t96836)), num((truthy(q2_50445) ? add(get(q2_50445, NM(2096), SITE(62984)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96838 = ({ const Value t96837 = get(r4_50444, NM(29), SITE(62985)); !truthy(t96837) ? t96837 : Value(((x12_50447 - x02_50446) > 8.0)); }); !truthy(t96838) ? t96838 : Value(((y12_50449 - y02_50448) > 8.0)); }))) {
(void)(w_50434 = ({ Value t96843 = ({ const Value t96841 = ({ const Value t96839 = listed({Value(x02_50446), Value(y02_50448), Value((x12_50447 - x02_50446)), Value((y12_50449 - y02_50448))}); ({ const Value t96840[] = {get(global(NM(14), SITE(62986)), NM(15), SITE(62987))}; invoke(t96839, NM(16), SITE(62988), t96840, uint32_t(1)); }); }); ({ const Value t96842[] = {TX(67)}; invoke(t96841, NM(17), SITE(62989), t96842, uint32_t(1)); }); }); add(t96843, (G.grip_7173 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96844 = w_50434; equal(t96844, G.framed_7179); })) {
return undefined;
}
(void)(G.framed_7179 = w_50434);
(void)({ Value t96846 = G.FRAME_7178; ({ const bool t96845 = !truthy(w_50434); set(t96846, NM(1167), Value(t96845), SITE(62990)); t96845; }); });
if (!truthy(w_50434)) {
return undefined;
}
const Value t96849 = listOf(({ const Value t96847 = w_50434; ({ const Value t96848[] = {TX(67)}; invoke(t96847, NM(20), SITE(62991), t96848, uint32_t(1)); }); })); Value x_50435 = element(t96849, 0.0); Value y_50436 = element(t96849, 1.0); Value W9_50437 = element(t96849, 2.0); Value H7_50438 = element(t96849, 3.0);
(void)({ const Value t96850 = global(NM(50), SITE(62992)); ({ const Value t96851[] = {get(G.FRAME_7178, NM(22), SITE(62993)), made(SHAPE(1244), {add(x_50435, TX(8)), add(y_50436, TX(8)), add(W9_50437, TX(8)), add(H7_50438, TX(8))})}; invoke(t96850, NM(55), SITE(62994), t96851, uint32_t(2)); }); });
(void)({ const Value t96852 = get(G.FRAME_7178, NM(18), SITE(62995)); ({ const Value t96853[] = {TX(4985), Value(!!G.grip_7173)}; invoke(t96852, NM(19), SITE(62996), t96853, uint32_t(2)); }); });
(void)({ const Value t96854 = get(G.FRAME_7178, NM(18), SITE(62997)); ({ const Value t96855[] = {TX(117), Value(less(y_50436, Value(60.0), 0))}; invoke(t96854, NM(19), SITE(62998), t96855, uint32_t(2)); }); });
(void)({ const Value t96856 = get(G.FRAME_7178, NM(18), SITE(62999)); ({ const Value t96857[] = {TX(2394), Value(equal(get(G.focusOn_7172, NM(199), SITE(63000)), TX(5204)))}; invoke(t96856, NM(19), SITE(63001), t96857, uint32_t(2)); }); });
Value yes_50439 = ({ const Value t96858 = G.pad2_7200; ({ const Value t96859[] = {add(TX(74), ({ const Value t96860 = G.pad2_7200; invoke(t96860, NM(2176), SITE(63002), nullptr, uint32_t(0)); }))}; invoke(t96858, NM(91), SITE(63003), t96859, uint32_t(1)); }); }); Value t_50440 = (truthy(({ const Value t96863[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t96863, uint32_t(1)); })) ? (G.grip_7173 ? glue({TX(5206), yes_50439, TX(5207)}) : glue({yes_50439, TX(5208)})) : ((equal(get(G.focusOn_7172, NM(199), SITE(63004)), TX(5204)) && less(({ const Value t96861 = G.store4_5170; ({ const Value t96862[] = {TX(5211), Value(0.0)}; invoke(t96861, NM(75), SITE(63005), t96862, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7173 ? glue({TX(5209), yes_50439, TX(5207)}) : glue({yes_50439, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7178, NM(2618), SITE(63006)), NM(109), SITE(63007)), t_50440)) {
(void)({ const Value t96864 = t_50440; set(get(G.FRAME_7178, NM(2618), SITE(63008)), NM(109), t96864, SITE(63009)); t96864; });
}
return undefined;
}
// still 198790
Value w6923(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6810, NM(233), SITE(64204)), NM(2584), SITE(64205))));
}
// core 25
Value w6946(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_229;
}
// fix 150
Value w6969(const Call& c) { (void)c;     Value v_50629 = c[0]; Value d_50630 = c[1]; 
Value s2_50631 = ({ const Value t98056 = v_50629; ({ const Value t98057[] = {d_50630}; invoke(t98056, NM(437), SITE(64328), t98057, uint32_t(1)); }); });
return (truthy(({ const Value t98060 = regex(TX(5376), ""); ({ const Value t98061[] = {s2_50631}; invoke(t98060, NM(72), SITE(64330), t98061, uint32_t(1)); }); })) ? ({ const Value t98058 = s2_50631; ({ const Value t98059[] = {Value(1.0)}; invoke(t98058, NM(74), SITE(64329), t98059, uint32_t(1)); }); }) : s2_50631);
}
// draw 594
Value w7016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50778 = c[0]; Value dt_50779 = c[1]; 
Value x_50780 = ({ const Value t98552 = get(self, NM(103), SITE(64830)); invoke(t98552, NM(1293), SITE(64831), nullptr, uint32_t(0)); });
if ((!truthy(x_50780) || !truthy(get(self, NM(127), SITE(64832))))) {
return undefined;
}
if (truthy(({ const Value t98553 = get(get(self, NM(103), SITE(64833)), NM(2580), SITE(64834)); truthy(t98553) ? t98553 : Value(!truthy(get(self, NM(124), SITE(64835)))); }))) {
(void)({ const Value t98555 = ({ const Value t98554 = self; invoke(t98554, NM(142), SITE(64836), nullptr, uint32_t(0)); }); set(self, NM(124), t98555, SITE(64837)); t98555; });
}
const Value t98556 = get(self, NM(124), SITE(64838)); needObject(t98556); Value cw_50781 = get(t98556, NM(879), SITE(64839)); Value row9_50782 = get(t98556, NM(1502), SITE(64840)); Value out10_50783 = get(t98556, NM(143), SITE(64841)); double pad3_50784 = 8.0; bool tight2_50785 = less(row9_50782, Value(27.0), 0); Value big4_50786 = (tight2_50785 ? ({ const Value t98557[] = {Value((num(row9_50782) * 0.72)), Value(11.0), Value(17.0)}; call(G.clamp_34, undefined, t98557, uint32_t(3)); }) : Value(17.0)); Value small11_50787 = (tight2_50785 ? ({ const Value t98558[] = {Value((num(row9_50782) * 0.62)), Value(10.0), Value(12.5)}; call(G.clamp_34, undefined, t98558, uint32_t(3)); }) : Value(12.5)); double foot8_50788 = (tight2_50785 ? 4.0 : 6.0); double base11_50789 = (foot8_50788 + (tight2_50785 ? 3.5 : 5.0));
(void)({ const Value t98559 = get(self, NM(103), SITE(64842)); ({ const Value t98560[] = {Value(function(w7017, "", 1, {out10_50783, cw_50781, Value(pad3_50784), row9_50782, Value(base11_50789), small11_50787, Value(foot8_50788)}, 2))}; invoke(t98559, NM(1964), SITE(64843), t98560, uint32_t(1)); }); });
for (Walk t98561(out10_50783); t98561.next();) { Value i_50796 = t98561.now();
if (truthy(get(i_50796, NM(186), SITE(64844)))) {
{
const Value t98562 = listOf(get(i_50796, NM(186), SITE(64845))); Value k_50797 = element(t98562, 0.0); Value unit5_50798 = element(t98562, 2.0); Value dec_50799 = element(t98562, 3.0); Value top3_50800 = element(t98562, 4.0); Value warn_50801 = element(t98562, 5.0); Value alarm_50802 = element(t98562, 6.0); Value t98563 = element(t98562, 7.0); if (t98563.undef()) t98563 = Value(0.0); Value low9_50803 = t98563; Value t98564 = element(t98562, 8.0); if (t98564.undef()) t98564 = Value(1.0); Value mul3_50804 = t98564; Value t98565 = element(t98562, 9.0); if (t98565.undef()) t98565 = Value(0.0); Value plus2_50805 = t98565; Value v_50806 = add(Value((num(({ const Value t98566 = element(t_50778, k_50797); !t98566.none() ? t98566 : Value(0.0); })) * num(mul3_50804))), plus2_50805); double px3_50807 = ((num(get(i_50796, NM(178), SITE(64846))) * num(cw_50781)) + pad3_50784); double W9_50808 = (num(cw_50781) - (pad3_50784 * 2.0)); double y_50809 = (num(add(get(i_50796, NM(8), SITE(64847)), row9_50782)) - foot8_50788); double p_50811 = f7018(v_50806, low9_50803, top3_50800, W9_50808); double z_50812 = f7018((less(Value(0.0), low9_50803, 1) ? Value(0.0) : low9_50803), low9_50803, top3_50800, W9_50808);
Value c2_50813 = ({ const Value t98567[] = {k_50797, v_50806, warn_50801, alarm_50802}; call(G.worry_119, undefined, t98567, uint32_t(4)); });
Value pk_50814 = ({ const Value t98568 = element(get(self, NM(2708), SITE(64848)), k_50797); !t98568.none() ? t98568 : Value(p_50811); });
(void)(pk_50814 = (less(Value(p_50811), pk_50814, 1) ? Value(p_50811) : ({ Value t98570 = pk_50814; add(t98570, Value(({ double t98569 = (p_50811 - num(pk_50814)); (t98569 * Jmin(1.0, (num(dt_50779) * 0.7))); }))); })));
(void)({ Value t98572 = get(self, NM(2708), SITE(64849)); ({ const Value t98571 = pk_50814; put(t98572, k_50797, t98571); t98571; }); });
(void)({ const Value t98573 = c2_50813; set(x_50780, NM(27), t98573, SITE(64850)); t98573; });
(void)({ const Value t98574 = x_50780; ({ const Value t98575[] = {Value((px3_50807 + Jmin(p_50811, z_50812))), Value(y_50809), Value(std::fabs((p_50811 - z_50812))), Value(2.0)}; invoke(t98574, NM(46), SITE(64851), t98575, uint32_t(4)); }); });
(void)({ const Value t98576 = get(G.C_30, NM(215), SITE(64852)); set(x_50780, NM(27), t98576, SITE(64853)); t98576; });
(void)({ const Value t98577 = x_50780; ({ const Value t98578[] = {Value((num(add(Value(px3_50807), pk_50814)) - 0.5)), Value((y_50809 - (tight2_50785 ? 1.0 : 2.0))), Value(1.0), Value((tight2_50785 ? 4.0 : 5.0))}; invoke(t98577, NM(46), SITE(64854), t98578, uint32_t(4)); }); });
(void)({ const Value t98579 = get(G.C_30, NM(39), SITE(64855)); set(x_50780, NM(27), t98579, SITE(64856)); t98579; });
(void)({ const Value t98580 = x_50780; ({ const Value t98581[] = {Value(((px3_50807 + p_50811) - 1.0)), Value((y_50809 - (tight2_50785 ? 2.0 : 3.0))), Value(2.0), Value((tight2_50785 ? 5.0 : 7.0))}; invoke(t98580, NM(46), SITE(64857), t98581, uint32_t(4)); }); });
(void)({ const Value t98583 = ({ const Value t98582[] = {Value(Jmin(11.0, num(small11_50787)))}; call(G.F_31, undefined, t98582, uint32_t(1)); }); set(x_50780, NM(26), t98583, SITE(64858)); t98583; });
Value uw_50815 = get(({ const Value t98584 = x_50780; ({ const Value t98585[] = {unit5_50798}; invoke(t98584, NM(28), SITE(64859), t98585, uint32_t(1)); }); }), NM(29), SITE(64860));
(void)({ Value t98590 = ({ const Value t98586[] = {({ const Value t98587 = get(self, NM(1005), SITE(64861)); ({ const Value t98588[] = {k_50797, v_50806, Value((num(top3_50800) - num(low9_50803))), dec_50799}; invoke(t98587, NM(81), SITE(64862), t98588, uint32_t(4)); }); }), dec_50799}; call(G.fix_32, undefined, t98586, uint32_t(2)); }); double t98591 = (((px3_50807 + W9_50808) - num(uw_50815)) - 4.0); Value t98592 = ({ const Value t98589[] = {big4_50786, Value(600.0)}; call(G.F_31, undefined, t98589, uint32_t(2)); }); f4(x_50780, t98590, Value(t98591), Value((y_50809 - (tight2_50785 ? 3.5 : 5.0))), t98592, (equal(c2_50813, get(G.C_30, NM(211), SITE(64864))) ? get(G.C_30, NM(39), SITE(64863)) : c2_50813), undefined); });
}
}
}
return undefined;
}
// slab 715
Value w7026(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64941)), Value(700.0), 0) ? 240.0 : 262.0));
}
// function 3329
Value w7315(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52500 = c.fn->held_()[1]; const Value W9_52503 = c.fn->held_()[2]; const Value st6_52504 = c.fn->held_()[3];  const Value t102635 = listOf(c[0]); Value X_52507 = element(t102635, 0.0); Value y_52508 = element(t102635, 1.0); Value a2_52509 = element(t102635, 2.0); Value b_52510 = element(t102635, 3.0); Value i_52511 = c[1]; 
{ double k_52512 = 0.0;
for (; (k_52512 <= 4.0); (k_52512 = (k_52512 + 1.0))) {
{
Value w_52513 = ({ const Value t102637[] = {Value(((-56.0) + (k_52512 * 28.0)))}; call(clk2_51402, undefined, t102637, uint32_t(1)); }); double c2_52514 = std::cos(num(w_52513)); double s2_52515 = std::sin(num(w_52513));
(void)({ const Value t102638 = p_52500; ({ const Value t102639[] = {W9_52503, Value((truthy(Jmod(k_52512, 2.0)) ? 1.0 : 2.2)), add(X_52507, Value((c2_52514 * 22.0))), add(y_52508, Value((s2_52515 * 22.0))), add(X_52507, Value((c2_52514 * 17.0))), add(y_52508, Value((s2_52515 * 17.0)))}; invoke(t102638, NM(49), SITE(67637), t102639, uint32_t(6)); }); });
}
} }
(void)({ const Value t102640 = p_52500; ({ const Value t102641[] = {a2_52509, Value((num(X_52507) - 15.0)), Value((num(y_52508) - 3.0)), Value(6.4), W9_52503, st6_52504}; invoke(t102640, NM(2747), SITE(67638), t102641, uint32_t(6)); }); });
(void)({ const Value t102642 = p_52500; ({ const Value t102643[] = {b_52510, add(X_52507, Value(15.0)), Value((num(y_52508) - 3.0)), Value(6.4), W9_52503, st6_52504}; invoke(t102642, NM(2747), SITE(67639), t102643, uint32_t(6)); }); });
(void)({ const Value t102644 = p_52500; ({ const Value t102645[] = {element(listed({TX(5491), TX(5492), TX(4147)}), i_52511), X_52507, add(y_52508, Value(13.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(26.0)})}; invoke(t102644, NM(440), SITE(67640), t102645, uint32_t(6)); }); });
return undefined;
}
// live 3713
Value w7349(const Call& c) { (void)c;   const Value SANS3_51416 = c.fn->held_()[0];  Value p_52747 = c[0]; Value S44_52748 = c[1]; Value D11_52749 = c[2]; Value v_52750 = c[3]; 
(void)({ const Value t103214 = p_52747; ({ const Value t103215[] = {get(v_52750, NM(38), SITE(67979)), Value(0.0), Value(34.0), Value(21.0), ({ const Value t103216 = v_52750; ({ const Value t103217[] = {TX(6134), TX(6123)}; invoke(t103216, NM(190), SITE(67980), t103217, uint32_t(2)); }); }), ({ Obj* t103218 = object(2); copyInto(t103218, SANS3_51416); t103218->put(NM(1961), Value(24.0)); Value{t103218}; })}; invoke(t103214, NM(2747), SITE(67981), t103215, uint32_t(6)); }); });
(void)({ const Value t103219 = p_52747; ({ const Value t103220[] = {get(v_52750, NM(1119), SITE(67982)), Value(0.0), Value(57.5), Value(12.5), TX(6134), ({ Obj* t103221 = object(2); copyInto(t103221, SANS3_51416); t103221->put(NM(1961), Value(34.0)); Value{t103221}; })}; invoke(t103219, NM(2747), SITE(67983), t103220, uint32_t(6)); }); });
(void)({ const Value t103222 = p_52747; ({ const Value t103223[] = {get(v_52750, NM(2755), SITE(67984)), Value(0.0), Value(74.6), Value(6.0), TX(6139), made(SHAPE(1301), {Value(26.0)})}; invoke(t103222, NM(39), SITE(67985), t103223, uint32_t(6)); }); });
(void)({ const Value t103224 = p_52747; ({ const Value t103225[] = {Value(0.0), Value(2.0), ({ const Value t103226 = p_52747; ({ const Value t103227[] = {S44_52748, get(v_52750, NM(0), SITE(67986))}; invoke(t103226, NM(1510), SITE(67987), t103227, uint32_t(2)); }); }), TX(5537), Value(73.0), Value(5.0), TX(6142), Value(18.0)}; invoke(t103224, NM(1520), SITE(67988), t103225, uint32_t(8)); }); });
(void)({ const Value t103228 = p_52747; ({ const Value t103229[] = {Value(0.0), Value(2.0), Value(10.0), ({ const Value t103230 = p_52747; ({ const Value t103231[] = {Value(0.0), Value((-8.0)), Value(0.0), Value(12.0), TX(6143), TX(1916)}; invoke(t103230, NM(335), SITE(67989), t103231, uint32_t(6)); }); })}; invoke(t103228, NM(349), SITE(67990), t103229, uint32_t(4)); }); });
(void)({ const Value t103232 = p_52747; ({ const Value t103233[] = {Value(0.0), Value(2.0), Value(3.0), TX(6144)}; invoke(t103232, NM(349), SITE(67991), t103233, uint32_t(4)); }); });
return undefined;
}
// path 4662
Value w7391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53015 = c[0]; Value t103638 = c[1]; if (t103638.undef()) t103638 = Value(0.0); Value r4_53016 = t103638; 
Value x_53017 = get(self, NM(7), SITE(68265)); double n3_53018 = (num(lengthOf(q2_53015, SITE(68266))) / 2.0);
(void)({ const Value t103639 = x_53017; invoke(t103639, NM(119), SITE(68267), nullptr, uint32_t(0)); });
if (!truthy(r4_53016)) {
{
{ double i_53019 = 0.0;
for (; (i_53019 < n3_53018); (i_53019 = (i_53019 + 1.0))) {
(void)({ const Value t103641 = x_53017; ({ const Value t103642[] = {element(q2_53015, (i_53019 * 2.0)), element(q2_53015, ((i_53019 * 2.0) + 1.0))}; invoke(t103641, NM(276), SITE(68268), t103642, uint32_t(2)); }); });
} }
(void)({ const Value t103643 = x_53017; invoke(t103643, NM(277), SITE(68269), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t103644 = x_53017; ({ const Value t103645[] = {Value((num(({ Value t103646 = element(q2_53015, 0.0); add(t103646, element(q2_53015, ((n3_53018 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t103647 = element(q2_53015, 1.0); add(t103647, element(q2_53015, ((n3_53018 * 2.0) - 1.0))); })) / 2.0))}; invoke(t103644, NM(326), SITE(68270), t103645, uint32_t(2)); }); });
{ double i_53020 = 0.0;
for (; (i_53020 < n3_53018); (i_53020 = (i_53020 + 1.0))) {
{
double j_53021 = Jmod((i_53020 + 1.0), n3_53018);
(void)({ const Value t103649 = x_53017; ({ const Value t103650[] = {element(q2_53015, (i_53020 * 2.0)), element(q2_53015, ((i_53020 * 2.0) + 1.0)), Value((num(({ Value t103651 = element(q2_53015, (i_53020 * 2.0)); add(t103651, element(q2_53015, (j_53021 * 2.0))); })) / 2.0)), Value((num(({ Value t103652 = element(q2_53015, ((i_53020 * 2.0) + 1.0)); add(t103652, element(q2_53015, ((j_53021 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t103653 = global(NM(122), SITE(68271)); ({ const Value t103654[] = {r4_53016}; invoke(t103653, NM(773), SITE(68272), t103654, uint32_t(1)); }); })) ? element(r4_53016, i_53020) : r4_53016)}; invoke(t103649, NM(2767), SITE(68273), t103650, uint32_t(5)); }); });
}
} }
(void)({ const Value t103655 = x_53017; invoke(t103655, NM(277), SITE(68274), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4995
Value w7441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53288 = c[0]; Value t_53289 = c[1]; Value w_53290 = c[2]; Value h4_53291 = c[3]; 
(void)({ const Value t104127 = get(self, NM(7), SITE(68592)); invoke(t104127, NM(119), SITE(68593), nullptr, uint32_t(0)); });
(void)({ const Value t104128 = get(self, NM(7), SITE(68594)); ({ const Value t104129[] = {l_53288, t_53289, w_53290, h4_53291}; invoke(t104128, NM(120), SITE(68595), t104129, uint32_t(4)); }); });
return undefined;
}
// back 5806
Value w7509(const Call& c) { Globals& G = *now_; (void)c;     Value p_53610 = c[0]; Value S44_53611 = c[1]; 
Value x_53612 = get(p_53610, NM(7), SITE(69380));
(void)({ const Value t105372 = TX(5614); set(x_53612, NM(27), t105372, SITE(69381)); t105372; });
(void)({ const Value t105373 = TX(6416); set(x_53612, NM(289), t105373, SITE(69382)); t105373; });
(void)({ const double t105374 = 1.6; set(x_53612, NM(290), Value(t105374), SITE(69383)); t105374; });
for (Walk t105375(listed({Value(1.0), Value(0.0)})); t105375.next();) { Value w_53613 = t105375.now();
{
(void)({ const Value t105376 = x_53612; invoke(t105376, NM(119), SITE(69384), nullptr, uint32_t(0)); });
for (Walk t105377(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105377.next();) { const Value t105378 = listOf(t105377.now()); Value a2_53614 = element(t105378, 0.0); Value b_53615 = element(t105378, 1.0);
{
(void)({ const Value t105379 = x_53612; ({ const Value t105380[] = {Value(((num(a2_53614) * 78.0) + 20.0)), Value((num(b_53615) * 78.0))}; invoke(t105379, NM(326), SITE(69385), t105380, uint32_t(2)); }); });
(void)({ const Value t105381 = x_53612; ({ const Value t105382[] = {Value((num(a2_53614) * 78.0)), Value((num(b_53615) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_135)}; invoke(t105381, NM(275), SITE(69386), t105382, uint32_t(5)); }); });
}
}
if (truthy(w_53613)) { (void)({ const Value t105383 = x_53612; invoke(t105383, NM(291), SITE(69387), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t105384 = x_53612; invoke(t105384, NM(204), SITE(69388), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t105385 = p_53610; ({ const Value t105386[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5614)}; invoke(t105385, NM(349), SITE(69389), t105386, uint32_t(4)); }); });
(void)({ const Value t105387 = p_53610; ({ const Value t105388[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6416)}; invoke(t105387, NM(48), SITE(69390), t105388, uint32_t(5)); }); });
(void)({ const Value t105389 = p_53610; ({ const Value t105390[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5614)}; invoke(t105389, NM(120), SITE(69391), t105390, uint32_t(5)); }); });
for (Walk t105391(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105391.next();) { const Value t105392 = listOf(t105391.now()); Value a2_53616 = element(t105392, 0.0); Value b_53617 = element(t105392, 1.0);
(void)({ const Value t105393 = p_53610; ({ const Value t105394[] = {Value((num(a2_53616) * 80.0)), Value((num(b_53617) * 80.0)), Value(7.5), Value((((num(a2_53616) * num(b_53617)) * 0.9) + 0.2))}; invoke(t105393, NM(2759), SITE(69392), t105394, uint32_t(4)); }); });
}
(void)({ const Value t105395 = p_53610; ({ const Value t105396[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5604)}; invoke(t105395, NM(349), SITE(69393), t105396, uint32_t(4)); }); });
(void)({ const Value t105397 = p_53610; ({ const Value t105398[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5518)}; invoke(t105397, NM(48), SITE(69394), t105398, uint32_t(5)); }); });
(void)({ const Value t105399 = p_53610; ({ const Value t105400[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6417), TX(6336)}; invoke(t105399, NM(930), SITE(69395), t105400, uint32_t(5)); }); });
(void)({ const Value t105401 = p_53610; ({ const Value t105402[] = {S44_53611, Value(75.0), made(SHAPE(1365), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6418), TX(6418), TX(6419)}), Value((truthy(get(S44_53611, NM(683), SITE(69396))) ? 800.0 : 0.0))})}; invoke(t105401, NM(2748), SITE(69397), t105402, uint32_t(3)); }); });
(void)({ const Value t105403 = p_53610; ({ const Value t105404[] = {S44_53611, Value(43.0), Value(18.5), TX(6418), made(SHAPE(1366), {G.RAF_161, Value((truthy(get(S44_53611, NM(683), SITE(69398))) ? 500.0 : 0.0))})}; invoke(t105403, NM(2749), SITE(69399), t105404, uint32_t(5)); }); });
(void)({ const Value t105405 = p_53610; ({ const Value t105406[] = {TX(6404), Value(0.0), Value((-28.0)), Value(9.6), TX(6418), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105405, NM(39), SITE(69400), t105406, uint32_t(6)); }); });
(void)({ const Value t105407 = p_53610; ({ const Value t105408[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4857), TX(449)}; invoke(t105407, NM(488), SITE(69401), t105408, uint32_t(7)); }); });
return undefined;
}
// live 6034
Value w7524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53715 = c[0]; Value S44_53716 = c[1]; Value D11_53717 = c[2]; Value v_53718 = c[3]; 
Value f3_53719 = ({ const Value t105678[] = {Value(({ Value t105679 = get(v_53718, NM(0), SITE(69570)); (num(t105679) / num(get(S44_53716, NM(130), SITE(69571)))); }))}; call(G.clamp2_136, undefined, t105678, uint32_t(1)); }); double R6_53720 = ({ Value t105680 = get(S44_53716, NM(24), SITE(69572)); (num(t105680) / num(get(S44_53716, NM(130), SITE(69573)))); });
for (Walk t105681(listed({Value((-1.0)), Value(1.0)})); t105681.next();) { Value m3_53722 = t105681.now();
{
(void)({ const Value t105682 = self; ({ const Value t105683[] = {p_53715, m3_53722, Value(0.0), Value(Jmin(num(f3_53719), R6_53720)), (({ Value t105684 = get(v_53718, NM(0), SITE(69574)); less(t105684, Value((num(get(S44_53716, NM(24), SITE(69575))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105682, NM(390), SITE(69576), t105683, uint32_t(5)); }); });
if (less(f3_53719, Value(R6_53720), 1)) {
(void)({ const Value t105685 = self; ({ const Value t105686[] = {p_53715, m3_53722, Value(R6_53720), f3_53719, TX(6367)}; invoke(t105685, NM(390), SITE(69577), t105686, uint32_t(5)); }); });
}
const Value t105689 = listOf(({ const Value t105687 = self; ({ const Value t105688[] = {f3_53719, m3_53722}; invoke(t105687, NM(81), SITE(69578), t105688, uint32_t(2)); }); })); Value a2_53723 = element(t105689, 0.0); Value b_53724 = element(t105689, 1.0);
(void)({ const Value t105690 = p_53715; ({ const Value t105691[] = {TX(309), Value(2.0), a2_53723, b_53724, add(a2_53723, Value((num(m3_53722) * 5.0))), ({ Value t105692 = add(b_53724, Value(7.0)); add(t105692, Value((num(f3_53719) * 20.0))); })}; invoke(t105690, NM(49), SITE(69579), t105691, uint32_t(6)); }); });
}
}
(void)({ const Value t105693 = p_53715; ({ const Value t105694[] = {get(v_53718, NM(38), SITE(69580)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105695 = v_53718; ({ const Value t105696[] = {TX(6468), TX(6469)}; invoke(t105695, NM(190), SITE(69581), t105696, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(50.0)})}; invoke(t105693, NM(39), SITE(69582), t105694, uint32_t(6)); }); });
(void)({ const Value t105697[] = {p_53715, get(v_53718, NM(1119), SITE(69583)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105697, uint32_t(7)); });
(void)({ const Value t105698 = p_53715; ({ const Value t105699[] = {get(v_53718, NM(2755), SITE(69584)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105698, NM(39), SITE(69585), t105699, uint32_t(5)); }); });
Value t_53721 = get(v_53718, NM(174), SITE(69586));
for (Walk t105700(listed({listed({Value((-1.0)), ({ const Value t105702[] = {t_53721, D11_53717}; call(G.fuel_157, undefined, t105702, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105703[] = {t_53721}; call(G.water_156, undefined, t105703, uint32_t(1)); }), Value(less(get(t_53721, NM(2710), SITE(69587)), Value(108.0), 1))})})); t105700.next();) { const Value t105701 = listOf(t105700.now()); Value q2_53725 = element(t105701, 0.0); Value a2_53726 = element(t105701, 1.0); Value hot3_53727 = element(t105701, 2.0);
{ double i_53728 = 0.0;
for (; (i_53728 < 6.0); (i_53728 = (i_53728 + 1.0))) {
(void)({ const Value t105705 = p_53715; ({ const Value t105706[] = {Value(({ double t105709 = ({ double t105708 = ((num(q2_53725) * 92.0) - 9.0); (t105708 + ({ double t105707 = (5.0 - i_53728); (t105707 * (less(q2_53725, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105709 + (less(q2_53725, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53728 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53728 / 6.0)), a2_53726, 0) ? (truthy(hot3_53727) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105705, NM(120), SITE(69588), t105706, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 6880
Value w7619(const Call& c) { (void)c;   const Value S44_54116 = c.fn->held_()[0];  Value f3_54117 = c[0]; 
return (less(f3_54117, get(S44_54116, NM(24), SITE(70409)), 3) ? TX(6685) : TX(6686));
}
// arc 6887
Value w7620(const Call& c) { (void)c;     Value p_54118 = c[0]; Value S44_54119 = c[1]; Value col_54120 = c[2]; 
{ double i_54121 = 0.0;
for (; (i_54121 < 48.0); (i_54121 = (i_54121 + 1.0))) {
{
Value c2_54122 = ({ const Value t106934[] = {Value(({ double t106935 = ((i_54121 + 0.5) / 48.0); (t106935 * num(get(S44_54119, NM(130), SITE(70410)))); }))}; call(col_54120, undefined, t106934, uint32_t(1)); });
if (truthy(c2_54122)) {
(void)({ const Value t106936 = p_54118; ({ const Value t106937[] = {Value(0.0), Value(62.0), Value(122.0), Value(16.0), c2_54122, add(({ const Value t106938 = p_54118; ({ const Value t106939[] = {S44_54119, Value(({ double t106940 = (i_54121 / 48.0); (t106940 * num(get(S44_54119, NM(130), SITE(70411)))); }))}; invoke(t106938, NM(1510), SITE(70412), t106939, uint32_t(2)); }); }), Value(0.007)), Value((num(({ const Value t106941 = p_54118; ({ const Value t106942[] = {S44_54119, Value(({ double t106943 = ((i_54121 + 1.0) / 48.0); (t106943 * num(get(S44_54119, NM(130), SITE(70413)))); }))}; invoke(t106941, NM(1510), SITE(70414), t106942, uint32_t(2)); }); })) - 0.009))}; invoke(t106936, NM(48), SITE(70415), t106937, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 7310
Value w7654(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_54347 = c.fn->held_()[0]; const Value at19_54353 = c.fn->held_()[1]; const double y_54351 = num(c.fn->held_()[2]); const double w_54349 = num(c.fn->held_()[3]);  const Value t107532 = listOf(c[0]); Value name_54354 = element(t107532, 0.0); Value v_54355 = element(t107532, 1.0); Value i_54356 = c[1]; 
if (less(v_54355, Value(99.5), 0)) {
(void)({ const Value t107533 = self; ({ const Value t107534[] = {x_54347, name_54354, element(at19_54353, i_54356), Value(y_54351), Value(w_54349), v_54355}; invoke(t107533, NM(785), SITE(71081), t107534, uint32_t(6)); }); });
}
return undefined;
}
// function 7993
Value w7725(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_54670 = c.fn->held_()[0];  Value c2_54671 = c[0]; 
return ({ Obj* t108093 = object(5); copyInto(t108093, ({ Value t108094 = G.KIND_205; element(t108094, get(c2_54671, NM(152), SITE(71581))); })); copyInto(t108093, look7_54670); copyInto(t108093, c2_54671); t108093->put(NM(485), Value((-num(get(c2_54671, NM(8), SITE(71582)))))); t108093->put(NM(442), ({ const Value t108095 = get(c2_54671, NM(442), SITE(71583)); truthy(t108095) ? t108095 : listed({Value(0.0), Value(0.0)}); })); Value{t108093}; });
}
// large 7996
Value w7726(const Call& c) { Globals& G = *now_; (void)c;     Value i_54672 = c[0]; 
Value q2_54673 = ({ const Value t108096 = G.mains_226; ({ const Value t108097[] = {i_54672}; invoke(t108096, NM(75), SITE(71584), t108097, uint32_t(1)); }); });
if (!truthy(q2_54673)) {
(void)({ const Value t108098 = G.mains_226; ({ const Value t108099[] = {i_54672, (q2_54673 = ({ const Value t108103 = ({ const Value t108101 = ({ const Value t108100[] = {i_54672}; call(G.norm_225, undefined, t108100, uint32_t(1)); }); ({ const Value t108102[] = {Value(function(w7727, "", 1, {}, 2))}; invoke(t108101, NM(70), SITE(71585), t108102, uint32_t(1)); }); }); ({ const Value t108104[] = {Value(function(w7728, "", 1, {}, 2))}; invoke(t108103, NM(16), SITE(71586), t108104, uint32_t(1)); }); }))}; invoke(t108098, NM(76), SITE(71587), t108099, uint32_t(2)); }); });
}
return q2_54673;
}
// function 8006
Value w7736(const Call& c) { (void)c;     Value c2_54691 = c[0]; 
return listed({get(c2_54691, NM(152), SITE(71617)), Value(({ Value t108131 = get(c2_54691, NM(7), SITE(71618)); (num(t108131) - num(get(c2_54691, NM(61), SITE(71619)))); })), ({ Value t108132 = get(c2_54691, NM(7), SITE(71620)); add(t108132, get(c2_54691, NM(61), SITE(71621))); })});
}
// send 8805
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_55159 = c[0]; 
(void)({ const bool t109414 = false; set(self, NM(1322), Value(t109414), SITE(72897)); t109414; });
Value w_55160 = get(self, NM(762), SITE(72898));
if (truthy(({ const Value t109418 = ({ const bool t109416 = (!truthy(get(self, NM(220), SITE(72899))) || !truthy(lengthOf(get(self, NM(871), SITE(72900)), SITE(72901)))); t109416 ? Value(t109416) : ({ const Value t109415 = get(self, NM(1141), SITE(72902)); !truthy(t109415) ? t109415 : Value(!truthy(last4_55159)); }); }); truthy(t109418) ? t109418 : Value(({ Value t109417 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109417, get(self, NM(859), SITE(72903)), 0); })); }))) {
return undefined;
}
Value rows6_55161 = ({ const Value t109419 = get(self, NM(871), SITE(72904)); ({ const Value t109420[] = {Value(0.0)}; invoke(t109419, NM(540), SITE(72905), t109420, uint32_t(1)); }); }); Value text2_55162 = add(({ const Value t109423 = ({ const Value t109421 = rows6_55161; ({ const Value t109422[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t109421, NM(16), SITE(72906), t109422, uint32_t(1)); }); }); ({ const Value t109424[] = {TX(2066)}; invoke(t109423, NM(17), SITE(72907), t109424, uint32_t(1)); }); }), TX(2066));
if (equal(w_55160, TX(6798))) {
{
{ try {
(void)({ const Value t109426 = get(self, NM(288), SITE(72908)); ({ const Value t109427[] = {made(SHAPE(1405), {G.sid_243, text2_55162})}; invoke(t109426, NM(2819), SITE(72909), t109427, uint32_t(1)); }); });
}
 catch (Thrown& t109425) { (void)t109425; 
} }
return undefined;
}
}
(void)({ const bool t109428 = true; set(self, NM(1141), Value(t109428), SITE(72910)); t109428; });
(void)({ const Value t109436 = ({ const Value t109434 = ({ const Value t109432 = ({ const Value t109429[] = {({ const Value t109430 = get(global(NM(421), SITE(72912)), NM(2814), SITE(72913)); truthy(t109430) ? t109430 : TX(2173); }), made(SHAPE(1406), {TX(6821), made(SHAPE(1407), {TX(6822), G.sid_243}), text2_55162, ({ const Value t109431 = last4_55159; !truthy(t109431) ? t109431 : Value(less(lengthOf(text2_55162, SITE(72914)), Value(60000.0), 0)); }), TX(6823)})}; call(global(NM(1329), SITE(72911)), undefined, t109429, uint32_t(2)); }); ({ const Value t109433[] = {Value(function(w7845, "", 1, {self}, 2))}; invoke(t109432, NM(1340), SITE(72915), t109433, uint32_t(1)); }); }); ({ const Value t109435[] = {Value(function(w7846, "", 1, {rows6_55161, self}, 2))}; invoke(t109434, NM(2830), SITE(72916), t109435, uint32_t(1)); }); }); ({ const Value t109437[] = {Value(function(w7847, "", 0, {self}, 2))}; invoke(t109436, NM(2864), SITE(72917), t109437, uint32_t(1)); }); });
return undefined;
}
// function 8950
Value w7864(const Call& c) { (void)c;     Value a2_55213 = c[0]; const Value t109585 = listOf(c[1]); Value g_55214 = element(t109585, 2.0); 
return add(a2_55213, g_55214);
}
// road 9903
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55498 = c[0]; 
(void)({ const Value t110180 = K2_55498; set(self, NM(1204), t110180, SITE(73433)); t110180; });
Value q2_55499 = ({ const Value t110181[] = {Value(std::fabs(num(get(K2_55498, NM(296), SITE(73434))))), Value(6.0), Value(26.0)}; call(G.ease_267, undefined, t110181, uint32_t(3)); });
if ((!truthy(get(self, NM(1588), SITE(73435))) || less(q2_55499, Value(0.02), 0))) {
return undefined;
}
const Value t110182 = K2_55498; needObject(t110182); Value c2_55500 = get(t110182, NM(186), SITE(73436)); Value PX_55501 = get(t110182, NM(523), SITE(73437)); Value PY_55502 = get(t110182, NM(524), SITE(73438)); Value world_55503 = get(t110182, NM(515), SITE(73439)); Value X0_55504 = get(t110182, NM(613), SITE(73440)); Value X1_55505 = get(t110182, NM(614), SITE(73441)); Value css12_55506 = get(t110182, NM(479), SITE(73442)); Value mixc18_55507 = get(t110182, NM(480), SITE(73443)); Value L5_55508 = get(t110182, NM(207), SITE(73444)); Value s0_55509 = get(t110182, NM(103), SITE(73445)); double sm_55510 = (std::fabs(num(get(K2_55498, NM(296), SITE(73446)))) * 0.034); Value q0_55511 = ({ const Value t110183 = world_55503; ({ const Value t110184[] = {s0_55509}; invoke(t110183, NM(661), SITE(73447), t110184, uint32_t(1)); }); }); Value Z7_55512 = ({ const Value t110185 = G.STREAKS_320; ({ const Value t110186[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t110189 = ({ const Value t110187[] = {q0_55511, Value(1.0)}; call(G.lanesOf_300, undefined, t110187, uint32_t(2)); }); add(t110189, ({ const Value t110188[] = {q0_55511, Value((-1.0))}; call(G.lanesOf_300, undefined, t110188, uint32_t(2)); })); }))))))}; invoke(t110185, NM(74), SITE(73448), t110186, uint32_t(2)); }); });
for (Walk t110190(listed({Value(0.0), Value(1.0)})); t110190.next();) { Value two11_55513 = t110190.now();
{
(void)({ const Value t110191 = c2_55500; invoke(t110191, NM(119), SITE(73449), nullptr, uint32_t(0)); });
{ Value e_55514 = two11_55513;
for (; ({ Value t110193 = e_55514; less(t110193, lengthOf(Z7_55512, SITE(73450)), 0); }); (void)(e_55514 = add(e_55514, Value(2.0)))) {
{
const Value t110194 = listOf(element(Z7_55512, e_55514)); Value lane3_55515 = element(t110194, 0.0); Value side8_55516 = element(t110194, 1.0); double gap3_55517 = (9.0 + (3.0 * num(e_55514))); Value n__55518 = ({ const Value t110195[] = {q0_55511, Value(1.0)}; call(G.lanesOf_300, undefined, t110195, uint32_t(2)); });
{ double i_55519 = std::floor(((num(X0_55504) - 4.0) / gap3_55517));
for (; ({ double t110197 = (i_55519 * gap3_55517); less(Value(t110197), add(X1_55505, Value(4.0)), 0); }); (i_55519 = (i_55519 + 1.0))) {
{
Value r4_55520 = ({ const Value t110198[] = {get(world_55503, NM(516), SITE(73451)), add(Value(1500.0), e_55514), Value(i_55519)}; call(G.hash_268, undefined, t110198, uint32_t(3)); });
if (less(r4_55520, Value(0.72), 1)) {
continue;
}
double X_55521 = (({ double t110199 = i_55519; (t110199 + (num(r4_55520) / 0.72)); }) * gap3_55517); Value z_55522 = ({ const Value t110200[] = {({ const Value t110201 = world_55503; ({ const Value t110202[] = {Value(X_55521)}; invoke(t110201, NM(661), SITE(73452), t110202, uint32_t(1)); }); }), lane3_55515, side8_55516, n__55518}; call(G.streak_321, undefined, t110200, uint32_t(4)); }); double l_55523 = (0.25 + (sm_55510 * (0.6 + (0.72 * num(({ const Value t110203[] = {get(world_55503, NM(516), SITE(73453)), add(Value(1510.0), e_55514), Value(i_55519)}; call(G.hash_268, undefined, t110203, uint32_t(3)); })))))); Value a2_55524 = ({ const Value t110204[] = {Value((X_55521 - l_55523)), z_55522}; call(PX_55501, undefined, t110204, uint32_t(2)); }); Value b_55525 = ({ const Value t110205[] = {Value((X_55521 + l_55523)), z_55522}; call(PX_55501, undefined, t110205, uint32_t(2)); });
if ((less(b_55525, get(get(K2_55498, NM(488), SITE(73454)), NM(7), SITE(73455)), 0) || less(a2_55524, get(K2_55498, NM(526), SITE(73456)), 1))) {
continue;
}
(void)({ const Value t110206 = c2_55500; ({ const Value t110207[] = {a2_55524, ({ const Value t110208[] = {({ const Value t110209 = world_55503; ({ const Value t110210[] = {Value((X_55521 - l_55523))}; invoke(t110209, NM(42), SITE(73457), t110210, uint32_t(1)); }); }), z_55522}; call(PY_55502, undefined, t110208, uint32_t(2)); })}; invoke(t110206, NM(326), SITE(73458), t110207, uint32_t(2)); }); });
(void)({ const Value t110211 = c2_55500; ({ const Value t110212[] = {b_55525, ({ const Value t110213[] = {({ const Value t110214 = world_55503; ({ const Value t110215[] = {Value((X_55521 + l_55523))}; invoke(t110214, NM(42), SITE(73459), t110215, uint32_t(1)); }); }), z_55522}; call(PY_55502, undefined, t110213, uint32_t(2)); })}; invoke(t110211, NM(276), SITE(73460), t110212, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110219 = ({ const Value t110216[] = {(truthy(two11_55513) ? ({ const Value t110217[] = {get(L5_55508, NM(49), SITE(73461)), G.WHITE_319, Value((0.3 * num(get(L5_55508, NM(502), SITE(73462)))))}; call(mixc18_55507, undefined, t110217, uint32_t(3)); }) : G.BLACK_318), Value(({ double t110218 = ((truthy(two11_55513) ? 0.13 : 0.3) * num(q2_55499)); (t110218 * (0.45 + (0.55 * Jmax(num(get(L5_55508, NM(502), SITE(73463))), 0.3)))); }))}; call(css12_55506, undefined, t110216, uint32_t(2)); }); set(c2_55500, NM(289), t110219, SITE(73464)); t110219; });
(void)({ const double t110220 = 1.1; set(c2_55500, NM(290), Value(t110220), SITE(73465)); t110220; });
(void)({ const Value t110221 = c2_55500; invoke(t110221, NM(291), SITE(73466), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110222 = self; ({ const Value t110223[] = {K2_55498, q2_55499}; invoke(t110222, NM(1978), SITE(73467), t110223, uint32_t(2)); }); });
return undefined;
}
// p 11032
Value f8036(Value x_56153, double y_56154, Value z_56155, Value y12_56147, Value y02_56144, Value x12_56146, Value lift6_56150) { 
return listed({x_56153, add((truthy(y_56154) ? y12_56147 : y02_56144), (equal(x_56153, x12_56146) ? lift6_56150 : Value(0.0))), z_56155});
}
// function 11316
Value w8080(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56294 = c.fn->held_()[0]; const Value n3_56296 = c.fn->held_()[1]; Box* t_56295 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56297 = c[0]; Value i_56298 = c[1]; 
Value a2_56299 = element(p_56294, Jmod((num(add(i_56298, n3_56296)) - 1.0), num(n3_56296))); Value b_56300 = element(p_56294, Jmod(num(add(i_56298, Value(1.0))), num(n3_56296)));
(void)(t_56295->v = ({ Value t111574 = t_56295->v; add(t111574, ({ Value t111573 = (truthy(i_56298) ? TX(473) : TX(89)); add(t111573, (truthy(element(q2_56297, 2.0)) ? glue({f8081(a2_56299, q2_56297), TX(90), ({ const Value t111569[] = {element(q2_56297, 0.0)}; call(G.N2_442, undefined, t111569, uint32_t(1)); }), TX(1), ({ const Value t111570[] = {element(q2_56297, 1.0)}; call(G.N2_442, undefined, t111570, uint32_t(1)); }), TX(67), f8081(b_56300, q2_56297), TX(67)}) : glue({({ const Value t111571[] = {element(q2_56297, 0.0)}; call(G.N2_442, undefined, t111571, uint32_t(1)); }), TX(1), ({ const Value t111572[] = {element(q2_56297, 1.0)}; call(G.N2_442, undefined, t111572, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// c2 11328
Value f8085(Value a2_56330, Value b_56331, double t_56332) { Globals& G = *now_; 
return ({ const Value t111605[] = {({ const Value t111606[] = {a2_56330, b_56331, Value(t_56332)}; call(G.I_443, undefined, t111606, uint32_t(3)); })}; call(G.N2_442, undefined, t111605, uint32_t(1)); });
}
// lid 11936
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56459 = c[0]; 
(void)({ const Value t112088[] = {P15_56459, G.WAGON_475, ({ const Value t112089 = get(get(P15_56459, NM(171), SITE(74349)), NM(829), SITE(74350)); truthy(t112089) ? t112089 : TX(716); })}; call(G.livery_478, undefined, t112088, uint32_t(3)); });
return undefined;
}
// lid 12743
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56604 = c[0]; 
(void)({ const Value t112991 = P15_56604; ({ const Value t112992[] = {({ const Value t112993[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112993, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112991, NM(116), SITE(74610), t112992, uint32_t(3)); }); });
(void)({ const Value t112994 = P15_56604; ({ const Value t112995[] = {({ const Value t112996[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112996, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112994, NM(116), SITE(74611), t112995, uint32_t(3)); }); });
return undefined;
}
// nose 12756
Value w8190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56607 = c[0]; 
(void)({ Value t113009 = ({ const Value t113008[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113008, uint32_t(4)); }); f97(P15_56607, t113009, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113010 = P15_56607; ({ const Value t113011[] = {TX(143), ({ const Value t113012[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_444, undefined, t113012, uint32_t(4)); })}; invoke(t113010, NM(133), SITE(74615), t113011, uint32_t(2)); }); });
Value d_56608 = ({ const Value t113013[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113013, uint32_t(7)); });
(void)({ const Value t113014[] = {P15_56607, d_56608, Value(72.0), Value(86.0)}; call(G.hole_470, undefined, t113014, uint32_t(4)); });
(void)({ const Value t113015[] = {P15_56607, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(152), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t113015, uint32_t(9)); });
(void)({ const Value t113016 = P15_56607; ({ const Value t113017[] = {({ const Value t113018[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113018, uint32_t(4)); }), TX(70)}; invoke(t113016, NM(129), SITE(74616), t113017, uint32_t(2)); }); });
(void)f107(P15_56607, 66.0, 42.0, 3.8);
return undefined;
}
// function 13178
Value w8224(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56680 = c.fn->held_()[0];   
return ({ const Value t113549 = P15_56680; ({ const Value t113550[] = {({ const Value t113551[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx3_445, undefined, t113551, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t113549, NM(116), SITE(74771), t113550, uint32_t(2)); }); });
}
// back 13564
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56747 = c[0]; 
(void)({ const Value t113876 = P15_56747; ({ const Value t113877[] = {({ const Value t113878[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113878, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113876, NM(131), SITE(74855), t113877, uint32_t(4)); }); });
(void)f117(P15_56747, 121.0, 122.0, 390.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56748 = 140.0;
for (; (y_56748 < 380.0); (void)(y_56748 = (y_56748 + 22.0))) {
(void)({ const Value t113880 = P15_56747; ({ const Value t113881[] = {glue({TX(7074), Value(y_56748), TX(7075), Value((y_56748 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113880, NM(128), SITE(74856), t113881, uint32_t(4)); }); });
} }
(void)f118(P15_56747, 118.0, undefined);
(void)({ const Value t113882[] = {P15_56747, Value(128.0)}; call(G.sheets_522, undefined, t113882, uint32_t(2)); });
(void)({ const Value t113883[] = {P15_56747, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113883, uint32_t(3)); });
(void)({ const Value t113884[] = {P15_56747, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113884, uint32_t(4)); });
return undefined;
}
// face 15858
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57198 = c[0]; 
(void)f146(P15_57198);
(void)({ const Value t116408 = P15_57198; ({ const Value t116409[] = {({ const Value t116410[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx3_445, undefined, t116410, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116408, NM(116), SITE(75727), t116409, uint32_t(3)); }); });
return undefined;
}
// draw 17242
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57521 = c[0]; 
Value T6_57522 = ({ const Value t118894[] = {TX(7736)}; call(G.m_577, undefined, t118894, uint32_t(1)); }); Value c2_57523 = listed({Value(146.0), Value(153.0), Value(158.0)});
(void)({ const Value t118895 = P15_57521; ({ const Value t118896[] = {T6_57522, Value(3.5), listed({Value(36.0), Value(38.0), Value(40.0)}), Value(1.0)}; invoke(t118895, NM(117), SITE(76550), t118896, uint32_t(4)); }); });
(void)({ const Value t118897 = P15_57521; ({ const Value t118898[] = {T6_57522, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t118897, NM(117), SITE(76551), t118898, uint32_t(4)); }); });
for (Walk t118899(listed({Value((-1.0)), Value(1.0)})); t118899.next();) { Value k_57524 = t118899.now();
(void)({ const Value t118900 = P15_57521; ({ const Value t118901[] = {glue({TX(89), Value((num(k_57524) * 18.1)), TX(7737), Value((num(k_57524) * 21.0)), TX(7738)}), Value(0.3), TX(70), Value(0.7)}; invoke(t118900, NM(117), SITE(76552), t118901, uint32_t(4)); }); });
}
for (Walk t118902(listed({Value((-1.0)), Value(1.0)})); t118902.next();) { Value k_57525 = t118902.now();
{

(void)({ const Value t118903 = P15_57521; ({ const Value t118904[] = {f8501(TX(7739), k_57525), c2_57523}; invoke(t118903, NM(116), SITE(76553), t118904, uint32_t(2)); }); });
(void)({ const Value t118905 = P15_57521; ({ const Value t118906[] = {f8501(TX(7739), k_57525), Value((-4.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t118905, NM(127), SITE(76554), t118906, uint32_t(4)); }); });
(void)({ const Value t118907 = P15_57521; ({ const Value t118908[] = {f8501(TX(7740), k_57525), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118907, NM(116), SITE(76555), t118908, uint32_t(2)); }); });
(void)({ const Value t118909 = P15_57521; ({ const Value t118910[] = {({ const Value t118911[] = {Value((num(k_57525) * 12.0)), Value(0.2), Value(2.4), Value(3.4), Value(0.5)}; call(G.box3_580, undefined, t118911, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118909, NM(116), SITE(76556), t118910, uint32_t(2)); }); });
(void)({ const Value t118912 = P15_57521; ({ const Value t118913[] = {glue({TX(89), Value((num(k_57525) * 14.6)), TX(7741)}), Value(0.3), TX(70), Value(0.9)}; invoke(t118912, NM(117), SITE(76557), t118913, uint32_t(4)); }); });
(void)({ const Value t118914 = P15_57521; ({ const Value t118915[] = {glue({TX(89), Value(((num(k_57525) * 12.0) - 0.8)), TX(7742)}), Value(0.4), TX(152), Value(0.8)}; invoke(t118914, NM(117), SITE(76558), t118915, uint32_t(4)); }); });
}
}
(void)({ const Value t118916 = P15_57521; ({ const Value t118917[] = {({ const Value t118918[] = {TX(7743)}; call(G.s_576, undefined, t118918, uint32_t(1)); }), c2_57523}; invoke(t118916, NM(116), SITE(76559), t118917, uint32_t(2)); }); });
(void)({ const Value t118919 = P15_57521; ({ const Value t118920[] = {({ const Value t118921[] = {TX(7744)}; call(G.s_576, undefined, t118921, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t118919, NM(116), SITE(76560), t118920, uint32_t(2)); }); });
(void)({ const Value t118922 = P15_57521; ({ const Value t118923[] = {({ const Value t118924[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118924, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t118922, NM(116), SITE(76561), t118923, uint32_t(2)); }); });
(void)({ const Value t118925 = P15_57521; ({ const Value t118926[] = {({ const Value t118927[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118927, uint32_t(3)); }), Value((-8.6)), Value(8.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t118925, NM(127), SITE(76562), t118926, uint32_t(4)); }); });
(void)({ const Value t118928 = P15_57521; ({ const Value t118929[] = {({ const Value t118930[] = {Value(0.0), Value(0.0), Value(8.6)}; call(G.ring_579, undefined, t118930, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t118928, NM(117), SITE(76563), t118929, uint32_t(4)); }); });
(void)({ const Value t118931 = P15_57521; ({ const Value t118932[] = {({ const Value t118933[] = {Value(0.0), Value(0.0), Value(5.3)}; call(G.ring_579, undefined, t118933, uint32_t(3)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t118931, NM(117), SITE(76564), t118932, uint32_t(4)); }); });
(void)({ const Value t118934 = P15_57521; ({ const Value t118935[] = {TX(7745), Value(0.3), TX(92), Value(0.2)}; invoke(t118934, NM(117), SITE(76565), t118935, uint32_t(4)); }); });
return undefined;
}
// arc 18526
Value w8543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57848 = c[0]; Value y_57849 = c[1]; Value r4_57850 = c[2]; Value s2_57851 = c[3]; Value e_57852 = c[4]; Value back6_57853 = c[5]; 
double d_57854 = (num(e_57852) - num(s2_57851));
if (truthy(back6_57853)) {
{
while ((d_57854 > 0.0)) {
(void)(d_57854 = (d_57854 - (2.0 * M_PI)));
}
}
} else {
while ((d_57854 < 0.0)) {
(void)(d_57854 = (d_57854 + (2.0 * M_PI)));
}
}
double n3_57855 = Jmax(6.0, std::ceil(((std::fabs(d_57854) * num(r4_57850)) / 2.0)));
{ double k_57856 = 0.0;
for (; (k_57856 <= n3_57855); (k_57856 = (k_57856 + 1.0))) {
{
Value p_57857 = listed({add(x_57848, Value((num(r4_57850) * std::cos(num(add(s2_57851, Value((({ double t121272 = d_57854; (t121272 * k_57856); }) / n3_57855)))))))), add(y_57849, Value((num(r4_57850) * std::sin(num(add(s2_57851, Value((({ double t121273 = d_57854; (t121273 * k_57856); }) / n3_57855))))))))});
if (!truthy(get(self, NM(779), SITE(77407)))) {
(void)({ const Value t121274 = self; ({ Arr* t121275 = array(1); spread(t121275, p_57857); const Value t121275r = invoke(t121274, NM(326), SITE(77408), t121275->a, uint32_t(t121275->n)); keep(t121275); t121275r; }); });
} else {
(void)({ const Value t121276 = get(self, NM(779), SITE(77409)); ({ const Value t121277[] = {p_57857}; invoke(t121276, NM(2), SITE(77410), t121277, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 23955
Value w8657(const Call& c) { (void)c;     Value v_58212 = c[0]; 
return Value((num(v_58212) / 100.0));
}
// function 23963
Value w8659(const Call& c) { (void)c;     const Value t122003 = listOf(c[0]); Value x_58215 = element(t122003, 0.0); Value r4_58216 = element(t122003, 1.0); Value rim4_58217 = element(t122003, 2.0); Value style_58218 = element(t122003, 3.0); Value kind3_58219 = element(t122003, 4.0); 
return made(SHAPE(1457), {Value((num(x_58215) / 100.0)), Value((num(r4_58216) / 100.0)), Value((num(r4_58216) / 100.0)), Value((num(rim4_58217) / 100.0)), style_58218, ({ const Value t122004 = kind3_58219; truthy(t122004) ? t122004 : TX(2); })});
}
// h4 25442
double f8721(double j_58382, double k3_58380, double k2_58379, Value p_58363, Value k_58378, Value A3_58370, Value q2_58364, Value B14_58371) { 
return ({ double t122322 = ({ double t122321 = ({ double t122320 = ((((2.0 * k3_58380) - (3.0 * k2_58379)) + 1.0) * num(element(p_58363, j_58382))); (t122320 + ({ Value t122319 = add(Value((k3_58380 - (2.0 * k2_58379))), k_58378); (num(t122319) * num(element(A3_58370, j_58382))); })); }); (t122321 + (((3.0 * k2_58379) - (2.0 * k3_58380)) * num(element(q2_58364, j_58382)))); }); (t122322 + ((k3_58380 - k2_58379) * num(element(B14_58371, j_58382)))); });
}
// front 26085
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58557 = c[0]; 
(void)({ const Value t123636 = P15_58557; ({ const Value t123637[] = {({ const Value t123638[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123638, uint32_t(4)); }), TX(70)}; invoke(t123636, NM(116), SITE(78407), t123637, uint32_t(2)); }); });
(void)({ const Value t123639 = P15_58557; ({ const Value t123640[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t123639, NM(150), SITE(78408), t123640, uint32_t(3)); }); });
(void)({ const Value t123641 = P15_58557; ({ const Value t123642[] = {({ const Value t123643[] = {G.E56f_762}; call(G.half_737, undefined, t123643, uint32_t(1)); }), TX(120)}; invoke(t123641, NM(116), SITE(78409), t123642, uint32_t(2)); }); });
(void)({ const Value t123644[] = {P15_58557, ({ const Value t123645[] = {TX(8405)}; call(G.half_737, undefined, t123645, uint32_t(1)); }), ({ const Value t123646[] = {TX(8406)}; call(G.half_737, undefined, t123646, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane2_746, undefined, t123644, uint32_t(5)); });
(void)({ const Value t123647 = P15_58557; ({ const Value t123648[] = {({ const Value t123649[] = {TX(8407)}; call(G.shut_739, undefined, t123649, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t123647, NM(129), SITE(78410), t123648, uint32_t(3)); }); });
(void)({ const Value t123650 = P15_58557; ({ const Value t123651[] = {({ const Value t123652[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box4_742, undefined, t123652, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t123650, NM(116), SITE(78411), t123651, uint32_t(3)); }); });
Value b_58558 = ({ const Value t123653[] = {TX(8408)}; call(G.half_737, undefined, t123653, uint32_t(1)); });
(void)({ const Value t123654 = P15_58557; ({ const Value t123655[] = {b_58558}; invoke(t123654, NM(116), SITE(78412), t123655, uint32_t(1)); }); });
(void)({ const Value t123656 = P15_58557; ({ const Value t123657[] = {b_58558, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1974), Value(0.85)}), listed({Value(0.18), TX(1974), Value(0.42)}), listed({Value(0.4), TX(1974), Value(0.04)}), listed({Value(0.62), TX(113), Value(0.05)}), listed({Value(0.66), TX(113), Value(0.4)}), listed({Value(0.86), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123656, NM(127), SITE(78413), t123657, uint32_t(4)); }); });
(void)({ const Value t123658 = P15_58557; ({ const Value t123659[] = {b_58558, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1974), Value(0.6)}), listed({Value(0.09), TX(1974), Value(0.2)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.91), TX(1974), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t123658, NM(131), SITE(78414), t123659, uint32_t(4)); }); });
(void)({ const Value t123660 = P15_58557; ({ const Value t123661[] = {({ const Value t123662[] = {TX(8409)}; call(G.half_737, undefined, t123662, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123660, NM(116), SITE(78415), t123661, uint32_t(3)); }); });
(void)({ const Value t123663 = P15_58557; ({ const Value t123664[] = {({ const Value t123665[] = {TX(8410)}; call(G.run2_740, undefined, t123665, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t123663, NM(128), SITE(78416), t123664, uint32_t(4)); }); });
(void)({ const Value t123666 = P15_58557; ({ const Value t123667[] = {({ const Value t123668[] = {TX(8411)}; call(G.arch_738, undefined, t123668, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123666, NM(117), SITE(78417), t123667, uint32_t(4)); }); });
(void)({ const Value t123669 = P15_58557; ({ const Value t123670[] = {({ const Value t123671[] = {TX(8412)}; call(G.run2_740, undefined, t123671, uint32_t(1)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t123669, NM(128), SITE(78418), t123670, uint32_t(4)); }); });
(void)({ const Value t123672 = P15_58557; ({ const Value t123673[] = {({ const Value t123674[] = {TX(8413)}; call(G.run2_740, undefined, t123674, uint32_t(1)); }), Value(0.4), TX(123), Value(0.28)}; invoke(t123672, NM(128), SITE(78419), t123673, uint32_t(4)); }); });
(void)({ const Value t123675 = P15_58557; ({ const Value t123676[] = {({ const Value t123677[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov4_741, undefined, t123677, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123675, NM(127), SITE(78420), t123676, uint32_t(4)); }); });
Value lid6_58559 = ({ const Value t123678[] = {TX(8414)}; call(G.shut_739, undefined, t123678, uint32_t(1)); });
(void)({ const Value t123679 = P15_58557; ({ const Value t123680[] = {lid6_58559, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t123679, NM(135), SITE(78421), t123680, uint32_t(4)); }); });
(void)({ const Value t123681 = P15_58557; ({ const Value t123682[] = {lid6_58559, Value(0.5), TX(123), Value(0.75)}; invoke(t123681, NM(128), SITE(78422), t123682, uint32_t(4)); }); });
if (truthy(({ const Value t123683[] = {P15_58557}; call(G.LIT2_752, undefined, t123683, uint32_t(1)); }))) {
{
(void)({ const Value t123684 = P15_58557; ({ const Value t123685[] = {({ const Value t123686[] = {TX(8415)}; call(G.shut_739, undefined, t123686, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123684, NM(135), SITE(78423), t123685, uint32_t(4)); }); });
(void)({ const Value t123687 = P15_58557; ({ const Value t123688[] = {({ const Value t123689[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov4_741, undefined, t123689, uint32_t(3)); }), TX(70)}; invoke(t123687, NM(129), SITE(78424), t123688, uint32_t(2)); }); });
(void)({ const Value t123690 = P15_58557; ({ const Value t123691[] = {TX(117), ({ const Value t123692[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov4_741, undefined, t123692, uint32_t(3)); })}; invoke(t123690, NM(133), SITE(78425), t123691, uint32_t(2)); }); });
}
} else {
(void)({ Value t123694; t123694 = ({ const Value t123695 = get(get(P15_58557, NM(171), SITE(78426)), NM(717), SITE(78427)); if (t123695.none()) goto L123693; ({ const Value t123696[] = {made(SHAPE(1463), {TX(117), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t123695, NM(2), SITE(78428), t123696, uint32_t(1)); }); }); L123693: t123694; });
}
(void)({ const Value t123697 = P15_58557; ({ const Value t123698[] = {({ const Value t123699[] = {TX(8416)}; call(G.arch_738, undefined, t123699, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t123697, NM(117), SITE(78429), t123698, uint32_t(4)); }); });
(void)({ const Value t123700 = P15_58557; ({ const Value t123701[] = {({ const Value t123702[] = {TX(8417)}; call(G.half_737, undefined, t123702, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123700, NM(127), SITE(78430), t123701, uint32_t(4)); }); });
Value lamp8_58560 = TX(8418);
(void)({ const Value t123703 = P15_58557; ({ const Value t123704[] = {({ const Value t123705[] = {TX(8419)}; call(G.shut_739, undefined, t123705, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t123703, NM(129), SITE(78431), t123704, uint32_t(3)); }); });
(void)({ const Value t123706 = P15_58557; ({ const Value t123707[] = {TX(143), ({ const Value t123708[] = {lamp8_58560}; call(G.shut_739, undefined, t123708, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t123706, NM(133), SITE(78432), t123707, uint32_t(3)); }); });
(void)({ const Value t123709 = P15_58557; ({ const Value t123710[] = {TX(7020), ({ const Value t123711[] = {TX(8420)}; call(G.shut_739, undefined, t123711, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t123709, NM(133), SITE(78433), t123710, uint32_t(3)); }); });
for (Walk t123712(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t123712.next();) { Value x_58561 = t123712.now();
(void)({ const Value t123713 = P15_58557; ({ const Value t123714[] = {glue({TX(89), x_58561, TX(8421)}), Value(0.3), TX(129), Value(0.5)}; invoke(t123713, NM(128), SITE(78434), t123714, uint32_t(4)); }); });
}
(void)({ const Value t123715 = P15_58557; ({ const Value t123716[] = {({ const Value t123717[] = {TX(8422)}; call(G.half_737, undefined, t123717, uint32_t(1)); }), TX(70)}; invoke(t123715, NM(116), SITE(78435), t123716, uint32_t(2)); }); });
(void)({ const Value t123718 = P15_58557; ({ const Value t123719[] = {({ const Value t123720[] = {TX(8423)}; call(G.half_737, undefined, t123720, uint32_t(1)); }), TX(119)}; invoke(t123718, NM(116), SITE(78436), t123719, uint32_t(2)); }); });
(void)({ const Value t123721 = P15_58557; ({ const Value t123722[] = {({ const Value t123723[] = {TX(8424)}; call(G.arch_738, undefined, t123723, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123721, NM(117), SITE(78437), t123722, uint32_t(4)); }); });
(void)({ const Value t123724 = P15_58557; ({ const Value t123725[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t123724, NM(136), SITE(78438), t123725, uint32_t(4)); }); });
(void)({ const Value t123726 = P15_58557; ({ const Value t123727[] = {({ const Value t123728[] = {TX(8425)}; call(G.shut_739, undefined, t123728, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t123726, NM(129), SITE(78439), t123727, uint32_t(2)); }); });
(void)({ const Value t123729 = P15_58557; ({ const Value t123730[] = {({ const Value t123731[] = {TX(8426)}; call(G.run2_740, undefined, t123731, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123729, NM(128), SITE(78440), t123730, uint32_t(4)); }); });
return undefined;
}
// vent3 28287
Value w8863(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59028 = c[0]; Value x_59029 = c[1]; Value y_59030 = c[2]; Value r4_59031 = c[3]; Value t126993 = c[4]; if (t126993.undef()) t126993 = TX(119); Value rim4_59032 = t126993; 
(void)({ const Value t126994 = P15_59028; ({ const Value t126995[] = {({ const Value t126996[] = {x_59029, y_59030, r4_59031}; call(G.ell_805, undefined, t126996, uint32_t(3)); }), TX(70)}; invoke(t126994, NM(116), SITE(79563), t126995, uint32_t(2)); }); });
(void)({ const Value t126997 = P15_59028; ({ const Value t126998[] = {({ const Value t126999[] = {x_59029, y_59030, r4_59031}; call(G.ell_805, undefined, t126999, uint32_t(3)); }), Value(1.0), rim4_59032, Value(1.0)}; invoke(t126997, NM(117), SITE(79564), t126998, uint32_t(4)); }); });
for (Walk t127000(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t127000.next();) { Value q2_59033 = t127000.now();
(void)({ const Value t127001 = P15_59028; ({ const Value t127002[] = {glue({TX(89), Value(((num(x_59029) - (num(r4_59031) * std::sqrt((1.0 - (num(q2_59033) * num(q2_59033)))))) + 0.8)), TX(1), add(y_59030, Value((num(q2_59033) * num(r4_59031)))), TX(69), Value((num(add(x_59029, Value((num(r4_59031) * std::sqrt((1.0 - (num(q2_59033) * num(q2_59033)))))))) - 0.8)), TX(1), add(y_59030, Value((num(q2_59033) * num(r4_59031))))}), Value(0.6), TX(129), Value(0.6)}; invoke(t127001, NM(117), SITE(79565), t127002, uint32_t(4)); }); });
}
(void)({ const Value t127003 = P15_59028; ({ const Value t127004[] = {glue({TX(89), x_59029, TX(1), Value(((num(y_59030) - num(r4_59031)) + 1.0)), TX(2727), Value(((2.0 * num(r4_59031)) - 2.0))}), Value(0.6), TX(129), Value(0.6)}; invoke(t127003, NM(117), SITE(79566), t127004, uint32_t(4)); }); });
return undefined;
}
// dash 29212
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59218 = c[0]; 
(void)({ const Value t128516 = P15_59218; ({ const Value t128517[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128516, NM(116), SITE(80180), t128517, uint32_t(2)); }); });
(void)({ const Value t128518 = P15_59218; ({ const Value t128519[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128518, NM(127), SITE(80181), t128519, uint32_t(4)); }); });
(void)({ const Value t128520 = P15_59218; ({ const Value t128521[] = {TX(9342), TX(70)}; invoke(t128520, NM(116), SITE(80182), t128521, uint32_t(2)); }); });
(void)({ const Value t128522 = P15_59218; ({ const Value t128523[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128522, NM(117), SITE(80183), t128523, uint32_t(4)); }); });
(void)({ const Value t128524[] = {P15_59218, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128524, uint32_t(6)); });
Value M7_59219 = TX(9344);
(void)({ const Value t128525 = P15_59218; ({ const Value t128526[] = {M7_59219, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128525, NM(116), SITE(80184), t128526, uint32_t(2)); }); });
(void)({ const Value t128527 = P15_59218; ({ const Value t128528[] = {M7_59219, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128527, NM(127), SITE(80185), t128528, uint32_t(4)); }); });
(void)({ const Value t128529 = P15_59218; ({ const Value t128530[] = {M7_59219, Value(0.4), TX(70), Value(0.7)}; invoke(t128529, NM(117), SITE(80186), t128530, uint32_t(4)); }); });
(void)({ const Value t128531[] = {P15_59218, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128531, uint32_t(6)); });
(void)({ const Value t128532[] = {P15_59218, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128532, uint32_t(6)); });
(void)({ const Value t128533 = P15_59218; ({ const Value t128534[] = {({ const Value t128535[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128535, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128533, NM(116), SITE(80187), t128534, uint32_t(3)); }); });
(void)({ const Value t128536 = P15_59218; ({ const Value t128537[] = {({ const Value t128538[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128538, uint32_t(5)); }), TX(70)}; invoke(t128536, NM(116), SITE(80188), t128537, uint32_t(2)); }); });
(void)({ const Value t128539 = P15_59218; ({ const Value t128540[] = {({ const Value t128541[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128541, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128539, NM(116), SITE(80189), t128540, uint32_t(2)); }); });
(void)({ const Value t128542 = P15_59218; ({ const Value t128543[] = {({ const Value t128544[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128544, uint32_t(5)); }), TX(70)}; invoke(t128542, NM(116), SITE(80190), t128543, uint32_t(2)); }); });
(void)({ const Value t128545 = P15_59218; ({ const Value t128546[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128545, NM(117), SITE(80191), t128546, uint32_t(4)); }); });
(void)({ const Value t128547 = P15_59218; ({ const Value t128548[] = {({ const Value t128549[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128549, uint32_t(3)); }), TX(59)}; invoke(t128547, NM(116), SITE(80192), t128548, uint32_t(2)); }); });
for (Walk t128550(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128550.next();) { Value y_59220 = t128550.now();
{
(void)({ const Value t128551 = P15_59218; ({ const Value t128552[] = {({ const Value t128553[] = {Value((-27.6)), y_59220, Value(2.2)}; call(G.ell_805, undefined, t128553, uint32_t(3)); }), TX(70)}; invoke(t128551, NM(116), SITE(80193), t128552, uint32_t(2)); }); });
(void)({ const Value t128554 = P15_59218; ({ const Value t128555[] = {({ const Value t128556[] = {Value((-27.6)), y_59220, Value(2.2)}; call(G.ell_805, undefined, t128556, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128554, NM(117), SITE(80194), t128555, uint32_t(4)); }); });
(void)({ const Value t128557 = P15_59218; ({ const Value t128558[] = {glue({TX(9346), y_59220, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128557, NM(117), SITE(80195), t128558, uint32_t(4)); }); });
}
}
(void)({ const Value t128559[] = {P15_59218, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128559, uint32_t(6)); });
(void)({ const Value t128560 = P15_59218; ({ const Value t128561[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128560, NM(117), SITE(80196), t128561, uint32_t(4)); }); });
(void)({ const Value t128562 = P15_59218; ({ const Value t128563[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128562, NM(116), SITE(80197), t128563, uint32_t(3)); }); });
(void)({ const Value t128564[] = {P15_59218, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128564, uint32_t(3)); });
return undefined;
}
// draw 29240
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59221 = c[0]; 
Value o_59222 = ({ const Value t128565[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128565, uint32_t(3)); });
(void)({ const Value t128566 = P15_59221; ({ const Value t128567[] = {o_59222, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t128566, NM(117), SITE(80198), t128567, uint32_t(4)); }); });
(void)({ const Value t128568 = P15_59221; ({ const Value t128569[] = {({ const Value t128570[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128570, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t128568, NM(117), SITE(80199), t128569, uint32_t(4)); }); });
Value H7_59223 = TX(9350);
(void)({ const Value t128571 = P15_59221; ({ const Value t128572[] = {H7_59223, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t128571, NM(116), SITE(80200), t128572, uint32_t(2)); }); });
(void)({ const Value t128573 = P15_59221; ({ const Value t128574[] = {H7_59223, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t128573, NM(127), SITE(80201), t128574, uint32_t(4)); }); });
(void)({ const Value t128575 = P15_59221; ({ const Value t128576[] = {H7_59223, Value(0.4), TX(70), Value(0.7)}; invoke(t128575, NM(117), SITE(80202), t128576, uint32_t(4)); }); });
(void)({ const Value t128577 = P15_59221; ({ const Value t128578[] = {TX(9351), TX(70), Value(0.8)}; invoke(t128577, NM(116), SITE(80203), t128578, uint32_t(3)); }); });
(void)({ const Value t128579 = P15_59221; ({ const Value t128580[] = {TX(9352), Value(0.4), TX(70), Value(0.6)}; invoke(t128579, NM(128), SITE(80204), t128580, uint32_t(4)); }); });
(void)({ const Value t128581 = P15_59221; ({ const Value t128582[] = {({ const Value t128583[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128583, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t128581, NM(116), SITE(80205), t128582, uint32_t(2)); }); });
(void)({ const Value t128584 = P15_59221; ({ const Value t128585[] = {({ const Value t128586[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_805, undefined, t128586, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t128584, NM(117), SITE(80206), t128585, uint32_t(4)); }); });
return undefined;
}
// q2 31689
Value f9018(double d_59903) { 
return glue({TX(89), Value((10.4 - d_59903)), TX(1), Value((65.6 - d_59903)), TX(124), Value((10.4 - d_59903)), TX(1), Value((64.4 - d_59903)), TX(67), Value((11.0 - d_59903)), TX(1), Value((64.0 - d_59903)), TX(67), Value((12.4 - d_59903)), TX(1), Value((64.0 - d_59903)), TX(10175), Value((64.3 - d_59903)), TX(124), Value((77.0 + d_59903)), TX(1), Value((64.4 - d_59903)), TX(67), Value((77.6 + d_59903)), TX(1), Value((65.4 - d_59903)), TX(67), Value((77.8 + d_59903)), TX(10176), Value((77.8 + d_59903)), TX(1), Value((76.8 + d_59903)), TX(67), Value((76.6 + d_59903)), TX(1), Value((77.4 + d_59903)), TX(10177), Value((77.6 + d_59903)), TX(10178), Value((78.0 + d_59903)), TX(124), Value((11.0 - d_59903)), TX(1), Value((78.0 + d_59903)), TX(67), Value((10.4 - d_59903)), TX(1), Value((77.4 + d_59903)), TX(67), Value((10.4 - d_59903)), TX(1), Value((76.4 + d_59903)), TX(91)});
}
// draw 32692
Value w9047(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60163 = c[0]; 
(void)({ const Value t134504 = P15_60163; ({ const Value t134505[] = {({ const Value t134506[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t134506, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t134504, NM(117), SITE(82529), t134505, uint32_t(4)); }); });
(void)({ const Value t134507 = P15_60163; ({ const Value t134508[] = {({ const Value t134509[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_805, undefined, t134509, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t134507, NM(117), SITE(82530), t134508, uint32_t(4)); }); });
(void)({ const Value t134510 = P15_60163; ({ const Value t134511[] = {({ const Value t134512[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_805, undefined, t134512, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t134510, NM(117), SITE(82531), t134511, uint32_t(4)); }); });
for (Walk t134513(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t134513.next();) { const Value t134514 = listOf(t134513.now()); Value x_60165 = element(t134514, 0.0); Value y_60166 = element(t134514, 1.0);
(void)({ const Value t134515 = P15_60163; ({ const Value t134516[] = {glue({TX(89), Value((num(x_60165) * 6.0)), TX(1), Value(((num(y_60166) * 8.0) + 1.8)), TX(69), Value((num(x_60165) * (less(y_60166, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_60166) * 17.0) + 2.0)), TX(69), Value((num(x_60165) * (less(y_60166, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_60166) * 17.0) - 1.6)), TX(69), Value((num(x_60165) * 7.0)), TX(1), Value(((num(y_60166) * 8.0) - 2.0)), TX(91)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134515, NM(116), SITE(82532), t134516, uint32_t(2)); }); });
}
Value H7_60164 = TX(10528);
(void)({ const Value t134517 = P15_60163; ({ const Value t134518[] = {H7_60164, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t134517, NM(116), SITE(82533), t134518, uint32_t(2)); }); });
(void)({ const Value t134519 = P15_60163; ({ const Value t134520[] = {H7_60164, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t134519, NM(127), SITE(82534), t134520, uint32_t(4)); }); });
(void)({ const Value t134521 = P15_60163; ({ const Value t134522[] = {H7_60164, Value(0.4), TX(70), Value(0.85)}; invoke(t134521, NM(117), SITE(82535), t134522, uint32_t(4)); }); });
(void)({ const Value t134523 = P15_60163; ({ const Value t134524[] = {TX(10529), Value(0.3), TX(70), Value(0.5)}; invoke(t134523, NM(117), SITE(82536), t134524, uint32_t(4)); }); });
(void)({ const Value t134525 = P15_60163; ({ const Value t134526[] = {({ const Value t134527[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box5_806, undefined, t134527, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t134525, NM(116), SITE(82537), t134526, uint32_t(2)); }); });
return undefined;
}
// p 32920
Value f9055(double r4_60247, double t_60248, double c2_60243, double s2_60244) { 
return glue({({ const Value t134916 = Value(((r4_60247 * c2_60243) - (t_60248 * s2_60244))); ({ const Value t134917[] = {Value(2.0)}; invoke(t134916, NM(437), SITE(82691), t134917, uint32_t(1)); }); }), TX(1), ({ const Value t134918 = Value(((r4_60247 * s2_60244) + (t_60248 * c2_60243))); ({ const Value t134919[] = {Value(2.0)}; invoke(t134918, NM(437), SITE(82692), t134919, uint32_t(1)); }); })});
}
// bonnet 34178
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60505 = c[0]; 
Value d_60506 = ({ const Value t137311[] = {TX(11043)}; call(G.shut_739, undefined, t137311, uint32_t(1)); });
(void)({ const Value t137312 = P15_60505; ({ const Value t137313[] = {d_60506}; invoke(t137312, NM(116), SITE(83523), t137313, uint32_t(1)); }); });
(void)({ const Value t137314 = P15_60505; ({ const Value t137315[] = {d_60506, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137314, NM(127), SITE(83524), t137315, uint32_t(4)); }); });
(void)({ const Value t137316 = P15_60505; ({ const Value t137317[] = {({ const Value t137318[] = {TX(11044)}; call(G.run2_740, undefined, t137318, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137316, NM(117), SITE(83525), t137317, uint32_t(4)); }); });
(void)({ const Value t137319 = P15_60505; ({ const Value t137320[] = {({ const Value t137321[] = {TX(11045)}; call(G.run2_740, undefined, t137321, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137319, NM(117), SITE(83526), t137320, uint32_t(4)); }); });
return undefined;
}
// door 36252
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61521 = c[0]; 
(void)({ const Value t140835 = D11_61521; ({ const Value t140836[] = {({ const Value t140837 = D11_61521; ({ const Value t140838[] = {Value(0.0), Value(60.0)}; invoke(t140837, NM(1274), SITE(84762), t140838, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t140835, NM(127), SITE(84763), t140836, uint32_t(2)); }); });
Value I2_61522 = TX(11407);
(void)({ const Value t140839 = D11_61521; ({ const Value t140840[] = {I2_61522, listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t140839, NM(116), SITE(84764), t140840, uint32_t(2)); }); });
(void)({ const Value t140841 = D11_61521; ({ const Value t140842[] = {I2_61522, Value(0.6), TX(70), Value(0.8)}; invoke(t140841, NM(48), SITE(84765), t140842, uint32_t(4)); }); });
(void)({ const Value t140843 = D11_61521; ({ const Value t140844[] = {TX(11408), Value(0.35), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.5)}; invoke(t140843, NM(117), SITE(84766), t140844, uint32_t(4)); }); });
(void)({ const Value t140845 = D11_61521; ({ const Value t140846[] = {TX(11409), Value(0.4), TX(70), Value(0.8)}; invoke(t140845, NM(117), SITE(84767), t140846, uint32_t(4)); }); });
(void)({ const Value t140847 = D11_61521; ({ const Value t140848[] = {TX(11410), Value(0.25), listed({Value(96.0), Value(98.0), Value(100.0)}), Value(0.45)}; invoke(t140847, NM(117), SITE(84768), t140848, uint32_t(4)); }); });
(void)({ const Value t140849 = D11_61521; ({ const Value t140850[] = {({ const Value t140851 = D11_61521; ({ const Value t140852[] = {Value(20.0), Value(11.0), Value(32.0), Value(14.0), Value(1.2)}; invoke(t140851, NM(488), SITE(84769), t140852, uint32_t(5)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140849, NM(116), SITE(84770), t140850, uint32_t(4)); }); });
(void)({ const Value t140853 = D11_61521; ({ const Value t140854[] = {listed({listed({Value(21.0), Value(11.6)}), listed({Value(31.0), Value(11.6)})}), Value(0.3), TX(92), Value(0.5), Value(2.0)}; invoke(t140853, NM(117), SITE(84771), t140854, uint32_t(5)); }); });
(void)({ const Value t140855 = D11_61521; ({ const Value t140856[] = {({ const Value t140857 = D11_61521; ({ const Value t140858[] = {Value(20.0), Value(12.5), Value(2.2)}; invoke(t140857, NM(15), SITE(84772), t140858, uint32_t(3)); }); }), TX(152), Value(1.0), Value(2.0)}; invoke(t140855, NM(116), SITE(84773), t140856, uint32_t(4)); }); });
(void)({ const Value t140859[] = {D11_61521, Value(15.0), Value(27.0), Value(5.0), Value(8.0)}; call(G.crank2_955, undefined, t140859, uint32_t(5)); });
(void)({ const Value t140860 = D11_61521; ({ const Value t140861[] = {TX(11411), Value(1.8), TX(70), Value(1.0), Value(5.0)}; invoke(t140860, NM(117), SITE(84774), t140861, uint32_t(5)); }); });
(void)({ const Value t140862 = D11_61521; ({ const Value t140863[] = {TX(11412), Value(0.35), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t140862, NM(117), SITE(84775), t140863, uint32_t(5)); }); });
return undefined;
}
// tube8 36544
Value f9311(Value t_61580, double w_61581, Value P15_61568, Value D11_61567) { 
(void)({ const Value t141216 = P15_61568; ({ const Value t141217[] = {({ const Value t141218 = D11_61567; ({ const Value t141219[] = {t_61580, Value(false)}; invoke(t141218, NM(124), SITE(84943), t141219, uint32_t(2)); }); }), Value((w_61581 + 0.7)), TX(70), Value(0.6)}; invoke(t141216, NM(117), SITE(84944), t141217, uint32_t(4)); }); });
(void)({ const Value t141220 = P15_61568; ({ const Value t141221[] = {({ const Value t141222 = D11_61567; ({ const Value t141223[] = {t_61580, Value(false)}; invoke(t141222, NM(124), SITE(84945), t141223, uint32_t(2)); }); }), Value(w_61581), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t141220, NM(117), SITE(84946), t141221, uint32_t(4)); }); });
(void)({ const Value t141224 = P15_61568; ({ const Value t141225[] = {({ const Value t141226 = D11_61567; ({ const Value t141227[] = {({ const Value t141228 = t_61580; ({ const Value t141229[] = {Value(function(w9312, "", 1, {Value(w_61581)}, 2))}; invoke(t141228, NM(16), SITE(84947), t141229, uint32_t(1)); }); }), Value(false)}; invoke(t141226, NM(124), SITE(84948), t141227, uint32_t(2)); }); }), Value((w_61581 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t141224, NM(117), SITE(84949), t141225, uint32_t(4)); }); });
return undefined;
}
// mirrored 37661
Value w9383(const Call& c) { (void)c;     Value t_61859 = c[0]; Value X_61860 = c[1]; Value W9_61861 = c[2]; 
return Value(((num(({ Value t142388 = get(t_61859, NM(60), SITE(85563)); add(t142388, get(t_61859, NM(129), SITE(85564))); })) - num(X_61860)) - num(W9_61861)));
}
// function 38937
Value w9451(const Call& c) { (void)c;   const Value b_62112 = c.fn->held_()[0];  Value q2_62122 = c[0]; 
return ({ Value t142785 = get(b_62112, NM(103), SITE(85891)); add(t142785, Value((num(q2_62122) * num(get(b_62112, NM(295), SITE(85892)))))); });
}
// over2 39638
Value w9505(const Call& c) { (void)c;     Value terrace4_62457 = c[0]; 
return Value(function(w9506, "", 9, {terrace4_62457}, 2));
}
// draw 40095
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62687 = c[0]; Value r4_62688 = c[1]; Value s2_62689 = c[2]; 
(void)({ const Value t144202 = P15_62687; ({ const Value t144203[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144202, NM(487), SITE(86828), t144203, uint32_t(2)); }); });
(void)({ const Value t144204 = P15_62687; ({ const Value t144205[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144206 = P15_62687; ({ const Value t144207[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144206, NM(491), SITE(86829), t144207, uint32_t(1)); }); })}; invoke(t144204, NM(487), SITE(86830), t144205, uint32_t(2)); }); });
(void)({ const Value t144208 = P15_62687; ({ const Value t144209[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62689, made(SHAPE(1519), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144208, NM(495), SITE(86831), t144209, uint32_t(10)); }); });
for (Walk t144210(listed({Value(2.0), Value(6.6)})); t144210.next();) { Value a2_62690 = t144210.now();
(void)({ const Value t144211 = P15_62687; ({ const Value t144212[] = {a2_62690, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144211, NM(488), SITE(86832), t144212, uint32_t(5)); }); });
}
for (Walk t144213(listed({Value(9.0), Value(18.0)})); t144213.next();) { Value b_62691 = t144213.now();
(void)({ const Value t144214 = P15_62687; ({ const Value t144215[] = {Value(3.5), b_62691, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144214, NM(488), SITE(86833), t144215, uint32_t(5)); }); });
}
(void)({ const Value t144216 = P15_62687; ({ const Value t144217[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144216, NM(488), SITE(86834), t144217, uint32_t(6)); }); });
(void)({ const Value t144218 = P15_62687; ({ const Value t144219[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144218, NM(349), SITE(86835), t144219, uint32_t(4)); }); });
(void)({ const Value t144220 = P15_62687; ({ const Value t144221[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144220, NM(488), SITE(86836), t144221, uint32_t(5)); }); });
(void)({ const Value t144222[] = {P15_62687, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1129, undefined, t144222, uint32_t(4)); });
(void)({ const Value t144223 = P15_62687; ({ const Value t144224[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144223, NM(488), SITE(86837), t144224, uint32_t(5)); }); });
(void)({ const Value t144225[] = {P15_62687, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62689, Value(1.0)), Value(0.5)}; call(G.win_1128, undefined, t144225, uint32_t(9)); });
return undefined;
}
// zu 40566
Value f9598(Value u_62939, double z0_62912, Value B14_62911) { Globals& G = *now_; 
return ({ const Value t144870[] = {Value(z0_62912), B14_62911, u_62939}; call(G.mix3_265, undefined, t144870, uint32_t(3)); });
}
// larkOf 41168
Value w9668(const Call& c) { Globals& G = *now_; (void)c;     Value i_63202 = c[0]; 
return (equal(({ const Value t145450[] = {TX(531), i_63202}; call(G.kindOf2_1242, undefined, t145450, uint32_t(2)); }), TX(532)) ? TX(11667) : (truthy(Jmod(num(({ const Value t145449 = get(i_63202, NM(516), SITE(87626)); truthy(t145449) ? t145449 : Value(0.0); })), 2.0)) ? TX(11668) : TX(11669)));
}
// n 41658
Value w9753(const Call& c) { (void)c;     Value r4_63550 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t146432[] = {Value(4.0)}; call(r4_63550, undefined, t146432, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// sandstone 44963
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value X_65161 = c[0]; Value z_65162 = c[1]; Value base11_65163 = c[2]; Value k_65164 = c[3]; Value sd_65165 = c[4]; Value w_65166 = c[5]; 
Value V5_65167 = get(G.LEVEL2_1328, NM(2925), SITE(91466)); Value B14_65168 = ({ const Value t151311[] = {w_65166, X_65161}; call(G.far3_1114, undefined, t151311, uint32_t(2)); }); Value R6_65169 = ({ const Value t151312[] = {sd_65165, add(Value(1430.0), k_65164), Value((num(X_65161) / ((num(z_65162) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151312, uint32_t(3)); }); Value q2_65170 = ({ const Value t151313[] = {sd_65165, add(Value(1440.0), k_65164), Value((num(X_65161) / ((num(z_65162) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t151313, uint32_t(3)); });
if (less(z_65162, Value(62.0), 0)) {
return Value(({ double t151315 = ({ Value t151314 = add(V5_65167, Value(2.0)); Jmax(num(t151314), (num(base11_65163) - 5.0)); }); (t151315 + (0.4 * num(q2_65170))); }));
}
if (less(z_65162, Value(80.0), 0)) {
return Value(({ double t151317 = ({ Value t151316 = add(V5_65167, Value(1.6)); Jmax(num(t151316), (num(base11_65163) - 7.0)); }); (t151317 + (0.4 * num(q2_65170))); }));
}
if ((less(z_65162, Value(262.0), 0) && less(z_65162, B14_65168, 0))) {
return Value((num(V5_65167) - 4.0));
}
if (less(z_65162, Value(400.0), 0)) {
return ({ Value t151318 = add(V5_65167, Value(4.0)); add(t151318, Value((2.0 * num(q2_65170)))); });
}
if (less(z_65162, Value(700.0), 0)) {
return ({ Value t151320 = ({ Value t151319 = add(V5_65167, Value(15.0)); add(t151319, Value((9.0 * num(add(R6_65169, Value(0.5)))))); }); add(t151320, Value((3.0 * num(q2_65170)))); });
}
Value M7_65171 = ({ const Value t151321[] = {sd_65165, X_65161, z_65162}; call(G.mesa_1331, undefined, t151321, uint32_t(3)); });
if (less(z_65162, Value(1200.0), 0)) {
return ({ Value t151324 = ({ Value t151323 = ({ Value t151322 = add(V5_65167, Value(44.0)); add(t151322, Value((18.0 * num(R6_65169)))); }); add(t151323, Value((116.0 * num(M7_65171)))); }); add(t151324, Value((7.0 * num(q2_65170)))); });
}
if (less(z_65162, Value(2400.0), 0)) {
return ({ Value t151327 = ({ Value t151326 = ({ Value t151325 = add(V5_65167, Value(105.0)); add(t151325, Value((26.0 * num(R6_65169)))); }); add(t151326, Value((100.0 * num(M7_65171)))); }); add(t151327, Value((6.0 * num(q2_65170)))); });
}
return ({ Value t151330 = ({ Value t151329 = ({ Value t151328 = add(V5_65167, Value(190.0)); add(t151328, Value((30.0 * num(R6_65169)))); }); add(t151329, Value((((less(z_65162, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_65171)) * num(M7_65171)))); }); add(t151330, Value((7.0 * num(q2_65170)))); });
}
// has 45309
Value w10016(const Call& c) { (void)c;     Value R6_65439 = c[0]; 
return get(R6_65439, NM(2929), SITE(91856));
}
// dusk 45833
Value w10056(const Call& c) { (void)c;     Value e_65599 = c[0]; 
return Value(less(get(e_65599, NM(65), SITE(92052)), Value(0.25), 1));
}
// busker 46778
Value w10121(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65920 = c[0]; Value q2_65921 = c[1]; Value T6_65922 = c[2]; 
if (!truthy(({ const Value t152973[] = {K2_65920}; call(G.out_1386, undefined, t152973, uint32_t(1)); }))) {
return undefined;
}
Value P15_65923 = f419(K2_65920, T6_65922, undefined); double t_65924 = (num(get(K2_65920, NM(507), SITE(92534))) * 5.0);
(void)({ const Value t152974[] = {K2_65920, q2_65921, Value(0.0), made(SHAPE(1577), {TX(490), Value(1.0), Value(2.0), TX(11769)})}; call(G.one4_1388, undefined, t152974, uint32_t(4)); });
(void)({ const Value t152975 = P15_65923; ({ const Value t152976[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t152975, NM(490), SITE(92535), t152976, uint32_t(5)); }); });
(void)({ const Value t152977 = P15_65923; ({ const Value t152978[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_65924))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t152977, NM(210), SITE(92536), t152978, uint32_t(3)); }); });
(void)({ const Value t152979 = P15_65923; ({ const Value t152980[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t152979, NM(490), SITE(92537), t152980, uint32_t(5)); }); });
{ double e_65925 = 0.0;
for (; (e_65925 < 5.0); (e_65925 = (e_65925 + 1.0))) {
(void)({ const Value t152982[] = {K2_65920, q2_65921, Value((2.6 + (e_65925 * 0.85))), made(SHAPE(1574), {Value((-1.0)), ((e_65925 == 2.0) ? TX(1417) : TX(509))}), Value((e_65925 + 1.0))}; call(G.one4_1388, undefined, t152982, uint32_t(5)); });
} }
(void)({ const Value t152983 = K2_65920; ({ const Value t152984[] = {add(get(q2_65921, NM(103), SITE(92538)), Value(2.0)), get(q2_65921, NM(522), SITE(92539)), ({ const Value t152985[] = {K2_65920, add(get(q2_65921, NM(532), SITE(92540)), Value(9.0)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1040, undefined, t152985, uint32_t(3)); })}; invoke(t152983, NM(579), SITE(92541), t152984, uint32_t(3)); }); });
return undefined;
}
// function 47085
Value w10148(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66094 = c.fn->held_()[0];  Value doy_66095 = c[0]; 
double on14_66096 = ({ Value t153551 = ({ const Value t153549[] = {doy_66095, Value(208.0), Value(224.0)}; call(G.ease_267, undefined, t153549, uint32_t(3)); }); (num(t153551) * (1.0 - num(({ const Value t153550[] = {doy_66095, Value(248.0), Value(266.0)}; call(G.ease_267, undefined, t153550, uint32_t(3)); })))); }); Value late3_66097 = ({ const Value t153552[] = {doy_66095, Value(250.0), Value(280.0)}; call(G.ease_267, undefined, t153552, uint32_t(3)); }); Value a2_66098 = element(listed({listed({Value(104.0), Value(108.0), Value(66.0)}), listed({Value(116.0), Value(92.0), Value(76.0)}), listed({Value(134.0), Value(122.0), Value(82.0)}), listed({Value(96.0), Value(82.0), Value(66.0)}), listed({Value(158.0), Value(148.0), Value(100.0)})}), i_66094); Value b_66099 = element(listed({listed({Value(104.0), Value(86.0), Value(88.0)}), listed({Value(128.0), Value(88.0), Value(118.0)}), listed({Value(108.0), Value(86.0), Value(96.0)}), listed({Value(122.0), Value(96.0), Value(104.0)}), listed({Value(134.0), Value(104.0), Value(122.0)})}), i_66094); Value g_66100 = listed({Value(106.0), Value(86.0), Value(70.0)});
return ({ const Value t153553 = a2_66098; ({ const Value t153554[] = {Value(function(w10149, "", 2, {g_66100, late3_66097, b_66099, Value(on14_66096)}, 2))}; invoke(t153553, NM(16), SITE(92911), t153554, uint32_t(1)); }); });
}
// placeNear 49342
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value w_66682 = c[0]; Value a2_66683 = c[1]; Value b_66684 = c[2]; 
return ({ const Value t154600 = ({ const Value t154598 = w_66682; ({ const Value t154599[] = {Value((num(a2_66683) - G.APART_1554)), add(b_66684, Value(G.APART_1554))}; invoke(t154598, NM(100), SITE(93585), t154599, uint32_t(2)); }); }); ({ const Value t154601[] = {Value(function(w10290, "", 1, {a2_66683, b_66684}, 2))}; invoke(t154600, NM(73), SITE(93586), t154601, uint32_t(1)); }); });
}
// edge8 49890
Value w10346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_67026 = c[0]; 
return ({ const Value t155192 = self; ({ const Value t155193[] = {X_67026}; invoke(t155192, NM(452), SITE(94047), t155193, uint32_t(1)); }); });
}
// up6 49897
double f10350(Value X_67031, double e_67032, Value o_66989, bool hedge_67012, Value seed2_67009, double st6_67018, Value q2_66994) { Globals& G = *now_; 
return ({ Value t155205 = get(o_66989, NM(140), SITE(94052)); (num(t155205) * (hedge_67012 ? (1.0 + ({ double t155204 = (0.1 * (num(({ const Value t155202[] = {seed2_67009, Value((1480.0 + (({ Value t155203 = get(o_66989, NM(563), SITE(94054)); equal(t155203, ({ 0.0; undefined; })); }) ? e_67032 : (Jmod((num(add(get(o_66989, NM(563), SITE(94053)), Value(1.0))) - e_67032), 2.0) + 2.0)))), Value(Jround((num(X_67031) / st6_67018)))}; call(G.hash_268, undefined, t155202, uint32_t(3)); })) - 0.5)); (t155204 * (1.0 - num(q2_66994))); })) : 1.0)); });
}
// send 51978
Value w10496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_67472 = c[0]; Value s2_67473 = c[1]; Value v_67474 = c[2]; Value here3_67475 = c[3]; Value st6_67476 = c[4]; 
Value T6_67477 = get(self, NM(807), SITE(94768)); Value Q6_67478 = get(T6_67477, NM(807), SITE(94769)); Value q2_67479 = element(Q6_67478, k_67472); Value S44_67480 = (equal(k_67472, TX(761)) ? ({ Obj* t156146 = object(2); copyInto(t156146, get(Q6_67478, NM(3002), SITE(94770))); copyInto(t156146, q2_67479); Value{t156146}; }) : q2_67479); Value e_67481 = ({ const Value t156147 = self; ({ const Value t156148[] = {S44_67480}; invoke(t156147, NM(1146), SITE(94771), t156148, uint32_t(1)); }); }); Value k0_67482 = element(e_67481, 0.0); double cap5_67483 = ((num(element(element(G.CAN_1716, k0_67482), 1.0)) / 3.6) * 0.97); Value name_67484 = element(G.KIND7_1730, k_67472); bool law_67485 = !equal(name_67484, TX(11836)); double lim9_67486 = (num(get(here3_67475, NM(708), SITE(94772))) / 3.6); Value moto2_67487 = get(T6_67477, NM(346), SITE(94773));
Box* over25_67488 = box((law_67485 ? ({ const Value t156149[] = {Value((1.0 + (0.08 * num(({ const Value t156150 = self; invoke(t156150, NM(1391), SITE(94774), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_67478, NM(159), SITE(94775)), 2.0)}; call(G.clamp4_264, undefined, t156149, uint32_t(3)); }) : ({ const Value t156151 = self; ({ Arr* t156152 = array(1); spread(t156152, get(S44_67480, NM(159), SITE(94776))); const Value t156152r = invoke(t156151, NM(638), SITE(94777), t156152->a, uint32_t(t156152->n)); keep(t156152); t156152r; }); }))); Box* free4_67489 = box(Value(Jmin(cap5_67483, (num(({ const Value t156153 = self; ({ Arr* t156154 = array(1); spread(t156154, get(S44_67480, NM(1521), SITE(94778))); const Value t156154r = invoke(t156153, NM(638), SITE(94779), t156154->a, uint32_t(t156154->n)); keep(t156154); t156154r; }); })) / 3.6))));
if (equal(name_67484, TX(11837))) {
(void)(free4_67489->v = Value(Jmin(cap5_67483, ({ Value t156157 = free4_67489->v; Jmax(num(t156157), (cap5_67483 * num(({ const Value t156155 = self; ({ const Value t156156[] = {Value(0.8), Value(0.985)}; invoke(t156155, NM(638), SITE(94780), t156156, uint32_t(2)); }); })))); }))));
}
double wild3_67490 = (law_67485 ? 1.12 : 1.5);
double W9_67492 = f10497(moto2_67487, free4_67489, T6_67477, here3_67475, wild3_67490, lim9_67486, over25_67488, cap5_67483);
bool ours3_67493 = less(({ const Value t156158 = self; invoke(t156158, NM(1391), SITE(94781), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_67493 && (std::fabs((W9_67492 - num(v_67474))) < 3.5))) {
{
if (!truthy(lim9_67486)) {
(void)(free4_67489->v = Value(Jmin(cap5_67483, num(add(v_67474, Value(6.0))))));
} else {
if (law_67485) {
(void)(over25_67488->v = Value(({ Value t156159 = element(get(Q6_67478, NM(159), SITE(94782)), 2.0); Jmin(num(t156159), (num(add(v_67474, Value(3.0))) / lim9_67486)); })));
} else {
(void)(over25_67488->v = Value(({ Value t156160 = add(element(get(S44_67480, NM(159), SITE(94783)), 1.0), Value(0.1)); Jmin(num(t156160), (num(add(v_67474, Value(5.0))) / lim9_67486)); })));
}
}
(void)(W9_67492 = f10497(moto2_67487, free4_67489, T6_67477, here3_67475, wild3_67490, lim9_67486, over25_67488, cap5_67483));
}
}
Value ahead3_67494 = add(add(get(T6_67477, NM(57), SITE(94784)), Value(2.0)), Value((std::fabs(num(v_67474)) * 2.5))); Value at19_67495 = (!ours3_67493 ? add(add(s2_67473, ahead3_67494), Value(40.0)) : (({ double t156162 = W9_67492; less(Value(t156162), add(v_67474, Value(1.2)), 1); }) ? Value((num(s2_67473) - num(({ const Value t156161[] = {Value(((W9_67492 - num(v_67474)) * 9.0)), add(Value(180.0), v_67474), Value(700.0)}; call(G.clamp4_264, undefined, t156161, uint32_t(3)); })))) : add(s2_67473, ahead3_67494)));
if ((less(at19_67495, s2_67473, 0) && ((num(v_67474) - W9_67492) > (-1.2)))) {
return Value(false);
}
Value o_67496 = ({ const Value t156163 = T6_67477; ({ const Value t156164[] = {at19_67495, Value((ours3_67493 ? 1.0 : (-1.0))), ({ const Value t156165 = get(T6_67477, NM(4), SITE(94785)); ({ const Value t156166[] = {at19_67495, Value(0.0)}; invoke(t156165, NM(81), SITE(94786), t156166, uint32_t(2)); }); }), Value(0.0), get(st6_67476, NM(1518), SITE(94787)), listed({k0_67482, Value(1.0), Value(1.0)}), Value(function(w10498, "", 1, {k0_67482, e_67481, S44_67480, name_67484, Value(reinterpret_cast<uint64_t>(over25_67488), 0), Value(reinterpret_cast<uint64_t>(free4_67489), 0), Value(cap5_67483), Value(wild3_67490), moto2_67487, Value(law_67485), self}, 2))}; invoke(t156163, NM(307), SITE(94788), t156164, uint32_t(7)); }); });
if (!truthy(o_67496)) {
return Value(false);
}
if ((std::fabs((num(get(o_67496, NM(103), SITE(94789))) - num(s2_67473))) < 100.0)) {
{
(void)({ const Value t156167 = get(T6_67477, NM(117), SITE(94790)); invoke(t156167, NM(79), SITE(94791), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t156168 = get(self, NM(1973), SITE(94792)); const Value t156169 = name_67484; const Value t156170 = element(t156168, t156169); const double t156171 = (num(t156170) + 1.0); put(t156168, t156169, Value(t156171)); t156171; });
return Value(true);
}
// run 52113
Value w10506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67554 = c[0]; Value s2_67555 = c[1]; Value v_67556 = c[2]; 
Value T6_67557 = get(self, NM(807), SITE(94996)); Value c2_67558 = get(self, NM(2993), SITE(94997));
(void)({ const Value t156362 = c2_67558; const Value t156364 = get(t156362, NM(174), SITE(94998)); const Value t156365 = add(t156364, dt_67554); set(t156362, NM(174), t156365, SITE(94999)); t156365; });
(void)({ const Value t156368 = ({ const Value t156366 = get(c2_67558, NM(117), SITE(95000)); ({ const Value t156367[] = {Value(function(w10507, "", 1, {T6_67557}, 2))}; invoke(t156366, NM(70), SITE(95001), t156367, uint32_t(1)); }); }); set(c2_67558, NM(117), t156368, SITE(95002)); t156368; });
Value cops_67559 = ({ const Value t156369 = get(c2_67558, NM(117), SITE(95003)); ({ const Value t156370[] = {Value(function(w10508, "", 1, {}, 2))}; invoke(t156369, NM(70), SITE(95004), t156370, uint32_t(1)); }); }); Value last4_67560 = ({ Value t156371 = get(c2_67558, NM(117), SITE(95005)); element(t156371, (num(lengthOf(get(c2_67558, NM(117), SITE(95006)), SITE(95007))) - 1.0)); });
if (!truthy(lengthOf(cops_67559, SITE(95008)))) {
{
(void)({ const Value t156372 = null; set(self, NM(2993), t156372, SITE(95009)); t156372; });
return undefined;
}
}
for (Walk t156373(get(T6_67557, NM(117), SITE(95010))); t156373.next();) { Value o_67564 = t156373.now();
if (((({ Value t156374 = get(o_67564, NM(370), SITE(95011)); equal(t156374, get(c2_67558, NM(370), SITE(95012))); }) && !truthy(get(o_67564, NM(765), SITE(95013)))) && !truthy(get(o_67564, NM(757), SITE(95014))))) {
for (Walk t156375(get(c2_67558, NM(117), SITE(95015))); t156375.next();) { Value q2_67565 = t156375.now();
{
double x_67566 = ({ double t156377 = ({ Value t156376 = get(o_67564, NM(103), SITE(95016)); (num(t156376) - num(get(q2_67565, NM(103), SITE(95017)))); }); (t156377 * num(get(c2_67558, NM(370), SITE(95018)))); });
if (((x_67566 > (-14.0)) && (x_67566 < (num(get(q2_67565, NM(296), SITE(95019))) * 5.5)))) {
{
(void)({ const double t156379 = Jmax(num(({ const Value t156378 = get(o_67564, NM(2981), SITE(95020)); truthy(t156378) ? t156378 : Value(0.0); })), 0.8); set(o_67564, NM(2981), Value(t156379), SITE(95021)); t156379; });
break;
}
}
}
}
}
}

if (less(get(c2_67558, NM(370), SITE(95022)), Value(0.0), 0)) {
(void)f10509(get(c2_67558, NM(806), SITE(95023)), c2_67558);
}
if (less(get(c2_67558, NM(370), SITE(95024)), Value(0.0), 1)) {
{
Value tail4_67572 = ({ const Value t156380 = cops_67559; ({ const Value t156381[] = {Value(function(w10510, "", 1, {s2_67555}, 2))}; invoke(t156380, NM(208), SITE(95025), t156381, uint32_t(1)); }); });
(void)({ const Value t156382 = (truthy(tail4_67572) ? add(get(c2_67558, NM(1507), SITE(95026)), dt_67554) : Value(0.0)); set(c2_67558, NM(1507), t156382, SITE(95027)); t156382; });
if ((!truthy(get(c2_67558, NM(442), SITE(95028))) && (({ Value t156383 = add(v_67556, Value(7.0)); less(t156383, get(c2_67558, NM(13), SITE(95029)), 1); }) || ({ Value t156385 = get(c2_67558, NM(1507), SITE(95030)); less(t156385, Value((truthy(({ const Value t156384 = tail4_67572; !truthy(t156384) ? t156384 : Value(((num(get(tail4_67572, NM(296), SITE(95031))) - num(v_67556)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t156386 = true; set(c2_67558, NM(442), Value(t156386), SITE(95032)); t156386; });
}
if (truthy(get(c2_67558, NM(442), SITE(95033)))) {
for (Walk t156387(get(c2_67558, NM(117), SITE(95034))); t156387.next();) { Value o_67574 = t156387.now();
{
if (({ Value t156389 = get(o_67574, NM(103), SITE(95035)); less(t156389, Value(({ double t156388 = (num(s2_67555) - 9.0); (t156388 - (Jpow(Jmax(0.0, (num(get(o_67574, NM(296), SITE(95036))) - num(v_67556))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t156390 = 1.0; set(o_67574, NM(1144), Value(t156390), SITE(95037)); t156390; });
} else {
if (({ Value t156391 = get(o_67574, NM(103), SITE(95038)); less(t156391, Value((num(s2_67555) - 5.0)), 1); })) {
(void)({ const double t156392 = 0.0; set(o_67574, NM(1144), Value(t156392), SITE(95039)); t156392; });
}
}
}
}
}
if (!truthy(get(c2_67558, NM(442), SITE(95040)))) {
{
Value V5_67575 = ({ const Value t156393[] = {Value(({ Value t156394 = get(c2_67558, NM(806), SITE(95041)); Jmax(num(t156394), num(add(v_67556, Value(13.0)))); })), Value(25.0), get(c2_67558, NM(13), SITE(95042))}; call(G.clamp4_264, undefined, t156393, uint32_t(3)); });
for (Walk t156395(get(c2_67558, NM(117), SITE(95043))); t156395.next();) { Value o_67576 = t156395.now();
if ((({ Value t156396 = get(o_67576, NM(103), SITE(95044)); less(t156396, add(s2_67555, Value(60.0)), 0); }) && !truthy(get(o_67576, NM(838), SITE(95045))))) {
(void)({ const Value t156398 = ({ const Value t156397 = V5_67575; set(o_67576, NM(440), t156397, SITE(95046)); t156397; }); set(o_67576, NM(710), t156398, SITE(95047)); t156398; });
}
}
(void)f10509(V5_67575, c2_67558);
}
}
if (truthy(({ const Value t156400 = get(c2_67558, NM(442), SITE(95048)); !truthy(t156400) ? t156400 : Value(({ Value t156399 = get(last4_67560, NM(103), SITE(95049)); less(t156399, Value((num(s2_67555) - 420.0)), 0); })); }))) {
{
for (Walk t156401(get(c2_67558, NM(117), SITE(95050))); t156401.next();) { Value o_67577 = t156401.now();
if (truthy(get(o_67577, NM(1144), SITE(95051)))) {
(void)({ const double t156402 = 0.0; set(o_67577, NM(57), Value(t156402), SITE(95052)); t156402; });
}
}
}
}
if (truthy(({ const Value t156408 = ({ const Value t156403 = get(c2_67558, NM(117), SITE(95053)); ({ const Value t156404[] = {Value(function(w10511, "", 1, {s2_67555}, 2))}; invoke(t156403, NM(529), SITE(95054), t156404, uint32_t(1)); }); }); truthy(t156408) ? t156408 : ({ const bool t156407 = less(get(c2_67558, NM(174), SITE(95055)), Value(240.0), 1); !t156407 ? Value(t156407) : ({ const Value t156405 = get(c2_67558, NM(117), SITE(95056)); ({ const Value t156406[] = {Value(function(w10512, "", 1, {s2_67555}, 2))}; invoke(t156405, NM(529), SITE(95057), t156406, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t156410 = ({ const Value t156409 = self; invoke(t156409, NM(1391), SITE(95058), nullptr, uint32_t(0)); }); less(t156410, get(get(get(T6_67557, NM(807), SITE(95059)), NM(2993), SITE(95060)), NM(101), SITE(95061)), 0); })) {
(void)({ const Value t156411 = self; ({ const Value t156412[] = {s2_67555, v_67556, c2_67558}; invoke(t156411, NM(142), SITE(95062), t156412, uint32_t(3)); }); });
}
for (Walk t156413(get(c2_67558, NM(117), SITE(95063))); t156413.next();) { Value o_67580 = t156413.now();
{
Value i_67581 = ({ const Value t156414 = get(T6_67557, NM(117), SITE(95064)); ({ const Value t156415[] = {o_67580}; invoke(t156414, NM(229), SITE(95065), t156415, uint32_t(1)); }); });
if ((less(i_67581, Value(0.0), 3) && ({ Value t156416 = get(o_67580, NM(103), SITE(95066)); less(t156416, add(s2_67555, Value(200.0)), 1); }))) {
(void)({ const Value t156417 = get(T6_67557, NM(117), SITE(95067)); ({ const Value t156418[] = {i_67581, Value(1.0)}; invoke(t156417, NM(540), SITE(95068), t156418, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156419 = null; set(self, NM(2993), t156419, SITE(95069)); t156419; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t156420 = get(c2_67558, NM(117), SITE(95070)); ({ const Value t156421[] = {Value(function(w10513, "", 1, {s2_67555}, 2))}; invoke(t156420, NM(529), SITE(95071), t156421, uint32_t(1)); }); }))) {
{
for (Walk t156422(get(c2_67558, NM(117), SITE(95072))); t156422.next();) { Value o_67583 = t156422.now();
{
Value i_67584 = ({ const Value t156423 = get(T6_67557, NM(117), SITE(95073)); ({ const Value t156424[] = {o_67583}; invoke(t156423, NM(229), SITE(95074), t156424, uint32_t(1)); }); });
if (less(i_67584, Value(0.0), 3)) {
(void)({ const Value t156425 = get(T6_67557, NM(117), SITE(95075)); ({ const Value t156426[] = {i_67584, Value(1.0)}; invoke(t156425, NM(540), SITE(95076), t156426, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156427 = null; set(self, NM(2993), t156427, SITE(95077)); t156427; });
}
}
}
return undefined;
}
// slimmer 55073
Value w10775(const Call& c) { Globals& G = *now_; (void)c;     Value o_69006 = c[0]; 
return Value(less(({ const Value t160268[] = {o_69006}; call(G.halfOf_1802, undefined, t160268, uint32_t(1)); }), Value(0.5), 0));
}
// lean 55322
Value w10801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69106 = c[0]; Value to2_69107 = c[1]; 
for (Walk t160682(get(self, NM(117), SITE(99421))); t160682.next();) { Value q2_69108 = t160682.now();
if ((({ Value t160683 = get(q2_69108, NM(370), SITE(99422)); !equal(t160683, get(o_69106, NM(370), SITE(99423))); }) && !truthy(get(q2_69108, NM(757), SITE(99424))))) {
{
double d_69109 = ({ double t160687 = ({ double t160685 = ({ Value t160684 = get(q2_69108, NM(103), SITE(99425)); (num(t160684) - num(get(o_69106, NM(103), SITE(99426)))); }); (t160685 * num(get(o_69106, NM(370), SITE(99427)))); }); (t160687 - (num(({ Value t160686 = get(q2_69108, NM(85), SITE(99428)); add(t160686, get(o_69106, NM(85), SITE(99429))); })) / 2.0)); });
if (((d_69109 < (({ double t160688 = (-num(get(q2_69108, NM(85), SITE(99430)))); (t160688 - num(get(o_69106, NM(85), SITE(99431)))); }) - 2.0)) || (d_69109 > (({ Value t160690 = ({ Value t160689 = get(q2_69108, NM(296), SITE(99432)); add(t160689, get(o_69106, NM(296), SITE(99433))); }); (num(t160690) * (truthy(get(o_69106, NM(850), SITE(99434))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_69110 = ({ double t160701 = ({ double t160700 = (({ double t160699 = ({ double t160697 = std::fabs(({ Value t160695 = ({ const Value t160691 = get(self, NM(4), SITE(99435)); ({ const Value t160692[] = {get(q2_69108, NM(103), SITE(99436)), get(q2_69108, NM(81), SITE(99437)), get(q2_69108, NM(370), SITE(99438))}; invoke(t160691, NM(522), SITE(99439), t160692, uint32_t(3)); }); }); (num(t160695) - num(({ const Value t160693 = get(self, NM(4), SITE(99440)); ({ const Value t160694[] = {get(o_69106, NM(103), SITE(99441)), Value(0.0), get(o_69106, NM(370), SITE(99442))}; invoke(t160693, NM(522), SITE(99443), t160694, uint32_t(3)); }); }))); })); (t160697 - num(({ const Value t160696[] = {q2_69108}; call(G.halfOf_1802, undefined, t160696, uint32_t(1)); }))); }); (t160699 - num(({ const Value t160698[] = {o_69106}; call(G.halfOf_1802, undefined, t160698, uint32_t(1)); }))); }) - 0.35); (t160700 - (less(get(o_69106, NM(85), SITE(99444)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t160701 - (less(get(q2_69108, NM(85), SITE(99445)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_69107 = Value(({ Value t160704 = to2_69107; Jmin(num(t160704), ((y_69110 / 3.7) - num(({ const Value t160702 = self; ({ const Value t160703[] = {q2_69108}; invoke(t160702, NM(2449), SITE(99446), t160703, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_69107)));
}
// function 56973
Value w10890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_69650 = c.fn->held_()[0]; const Value side8_69649 = c.fn->held_()[1];   
double x_69652 = ({ double t162494 = (num(n3_69650) * G.STEP5_1904); (t162494 + (G.STEP5_1904 / 2.0)); }); Value w_69653 = get(self, NM(4), SITE(101699)); double q2_69654 = (less(side8_69649, Value(0.0), 0) ? 370.0 : 0.0); Value i_69655 = ({ const Value t162495 = self; ({ const Value t162496[] = {Value((x_69652 + q2_69654))}; invoke(t162495, NM(2870), SITE(101700), t162496, uint32_t(1)); }); }); Value h4_69656 = Value(function(w10891, "h4", 1, {side8_69649, i_69655, self}, 2)); Value N8_69657 = ({ const Value t162497 = self; ({ const Value t162498[] = {Value(x_69652)}; invoke(t162497, NM(1485), SITE(101701), t162498, uint32_t(1)); }); }); Value over25_69658 = ({ const Value t162499 = get(N8_69657, NM(1797), SITE(101702)); ({ const Value t162500[] = {Value(function(w10892, "", 1, {Value(x_69652)}, 2))}; invoke(t162499, NM(208), SITE(101703), t162500, uint32_t(1)); }); }); Value bri_69659 = ({ const bool t162503 = !truthy(over25_69658); !t162503 ? Value(t162503) : ({ const Value t162501 = get(N8_69657, NM(1813), SITE(101704)); ({ const Value t162502[] = {Value(function(w10893, "", 1, {Value(x_69652)}, 2))}; invoke(t162501, NM(208), SITE(101705), t162502, uint32_t(1)); }); }); }); Value t0_69660 = ({ const Value t162504 = w_69653; ({ const Value t162505[] = {Value(x_69652)}; invoke(t162504, NM(93), SITE(101706), t162505, uint32_t(1)); }); }); Value made5_69661 = (truthy(over25_69658) ? TX(43) : t0_69660);
Value kind3_69662 = undefined;
Value key7_69663 = ({ Value t162510 = add(add((truthy(over25_69658) ? add(TX(73), ({ const Value t162506[] = {get(over25_69658, NM(103), SITE(101707))}; call(G.round7_1911, undefined, t162506, uint32_t(1)); })) : (truthy(bri_69659) ? add(TX(74), ({ const Value t162507[] = {get(bri_69659, NM(103), SITE(101708))}; call(G.round7_1911, undefined, t162507, uint32_t(1)); })) : i_69655)), made5_69661), side8_69649); add(t162510, ((equal(made5_69661, TX(42)) || equal(made5_69661, TX(613))) ? get(({ const Value t162508 = w_69653; ({ const Value t162509[] = {Value(x_69652)}; invoke(t162508, NM(665), SITE(101709), t162509, uint32_t(1)); }); }), NM(91), SITE(101710)) : TX(2))); }); Value was_69664 = get(self, NM(1294), SITE(101711));
if (equal(({ Value t162512; t162512 = ({ const Value t162513 = was_69664; if (t162513.none()) goto L162511; get(t162513, NM(221), SITE(101712)); }); L162511: t162512; }), key7_69663)) {
return was_69664;
}
if (truthy(over25_69658)) {
(void)(kind3_69662 = TX(2304));
} else {
if ((equal(made5_69661, TX(42)) || equal(made5_69661, TX(613)))) {
(void)(kind3_69662 = made5_69661);
} else {
if (truthy(bri_69659)) {
(void)(kind3_69662 = TX(1806));
} else {
if (equal(made5_69661, TX(46))) {
(void)(kind3_69662 = TX(46));
} else {
if (equal(made5_69661, TX(44))) {
(void)(kind3_69662 = TX(1960));
} else {
{
Value u_69672 = ({ const Value t162514[] = {Value(2.0)}; call(h4_69656, undefined, t162514, uint32_t(1)); });
(void)(kind3_69662 = TX(287));
for (Walk t162515(({ const Value t162517 = global(NM(50), SITE(101713)); ({ const Value t162518[] = {({ const Value t162519 = element(G.LEAN2_1920, made5_69661); truthy(t162519) ? t162519 : get(get(self, NM(1204), SITE(101714)), NM(845), SITE(101715)); })}; invoke(t162517, NM(71), SITE(101716), t162518, uint32_t(1)); }); })); t162515.next();) { const Value t162516 = listOf(t162515.now()); Value a2_69673 = element(t162516, 0.0); Value p_69674 = element(t162516, 1.0);
if (less((u_69672 = Value((num(u_69672) - num(p_69674)))), Value(0.0), 0)) {
{
(void)(kind3_69662 = a2_69673);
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
Value H7_69665 = ({ Value t162520 = G.HOW3_1919; element(t162520, kind3_69662); }); Value C7_69666 = ({ const Value t162522 = ({ Value t162521 = G.CONC_1917; element(t162521, get(self, NM(80), SITE(101717))); }); truthy(t162522) ? t162522 : get(G.CONC_1917, NM(816), SITE(101718)); }); Value tone3_69667 = ((equal(kind3_69662, TX(42)) || equal(kind3_69662, TX(613))) ? ({ const Value t162523[] = {({ const Value t162524[] = {get(w_69653, NM(104), SITE(101719)), ({ const Value t162525 = w_69653; ({ const Value t162526[] = {Value(x_69652)}; invoke(t162525, NM(665), SITE(101720), t162526, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t162524, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t162527[] = {Value(3.0)}; call(h4_69656, undefined, t162527, uint32_t(1)); })))))}; call(G.times_1922, undefined, t162523, uint32_t(2)); }) : ((equal(kind3_69662, TX(46)) || equal(kind3_69662, TX(1960))) ? ({ const Value t162528[] = {C7_69666, ({ const Value t162529[] = {Value(3.0)}; call(h4_69656, undefined, t162529, uint32_t(1)); })}; call(G.pick3_1921, undefined, t162528, uint32_t(2)); }) : ({ const Value t162530[] = {({ const Value t162535 = ({ Value t162534 = get(self, NM(807), SITE(101721)); element(t162534, ({ const Value t162533 = ({ Value t162532 = made(SHAPE(1687), {TX(11866), TX(11866), TX(287), (less(({ const Value t162531[] = {Value(9.0)}; call(h4_69656, undefined, t162531, uint32_t(1)); }), Value(0.4), 0) ? TX(5259) : TX(287))}); element(t162532, kind3_69662); }); truthy(t162533) ? t162533 : kind3_69662; })); }); truthy(t162535) ? t162535 : get(get(self, NM(807), SITE(101722)), NM(704), SITE(101723)); }), ({ const Value t162536[] = {Value(3.0)}; call(h4_69656, undefined, t162536, uint32_t(1)); })}; call(G.pick3_1921, undefined, t162530, uint32_t(2)); }))); double k0_69668 = (equal(kind3_69662, TX(2304)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t162537[] = {Value(4.0)}; call(h4_69656, undefined, t162537, uint32_t(1)); })))));
return ({ const Value t162545 = made(SHAPE(1688), {key7_69663, i_69655, made5_69661, kind3_69662, ({ const Value t162538[] = {tone3_69667, Value(k0_69668)}; call(G.times_1922, undefined, t162538, uint32_t(2)); }), ({ const Value t162539[] = {({ Value t162541 = get(H7_69665, NM(193), SITE(101724)); add(t162541, Value(((num(({ const Value t162540[] = {Value(5.0)}; call(h4_69656, undefined, t162540, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t162539, uint32_t(3)); }), Value(({ Value t162543 = get(H7_69665, NM(150), SITE(101725)); (num(t162543) * (0.8 + (0.4 * num(({ const Value t162542[] = {Value(6.0)}; call(h4_69656, undefined, t162542, uint32_t(1)); }))))); })), get(H7_69665, NM(1723), SITE(101726)), Value((truthy(get(get(self, NM(1204), SITE(101727)), NM(564), SITE(101728))) ? (0.5 + (0.5 * num(({ const Value t162544[] = {Value(7.0)}; call(h4_69656, undefined, t162544, uint32_t(1)); })))) : 0.0))}); set(self, NM(1294), t162545, SITE(101729)); t162545; });
}
// moon 57332
Value w10962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70077 = c[0]; Value S03_70078 = c[1]; Value k_70079 = c[2]; Value throwN_70080 = c[3]; Value area6_70081 = c[4]; Value line10_70082 = c[5]; Value near14_70083 = c[6]; Value far8_70084 = c[7]; Value on14_70085 = c[8]; 
Value w_70086 = get(self, NM(4), SITE(101993)); Value K2_70087 = get(self, NM(1204), SITE(101994)); Value rate_70088 = get(k_70079, NM(1723), SITE(101995));
{ double X_70089 = (std::ceil((num(S03_70078) / 8.0)) * 8.0);
for (; ({ double t163287 = X_70089; less(Value(t163287), add(S03_70078, Value(G.CELL8_1903)), 0); }); (void)(X_70089 = (X_70089 + 8.0))) {
if (({ Value t163290 = get(({ const Value t163288 = self; ({ const Value t163289[] = {Value(X_70089)}; invoke(t163288, NM(256), SITE(101996), t163289, uint32_t(1)); }); }), NM(221), SITE(101997)); equal(t163290, get(k_70079, NM(221), SITE(101998))); })) {
{
Value Q6_70090 = ({ const Value t163291 = w_70086; ({ const Value t163292[] = {Value(X_70089)}; invoke(t163291, NM(661), SITE(101999), t163292, uint32_t(1)); }); }); Value e_70091 = (less(get(Q6_70090, NM(740), SITE(102001)), Value(0.5), 1) ? Value(({ double t163293 = G.LANE_288; (t163293 * (num(get(Q6_70090, NM(126), SITE(102000))) - 0.5)); })) : ({ const Value t163294[] = {Value(X_70089)}; call(far8_70084, undefined, t163294, uint32_t(1)); }));
(void)({ const Value t163295[] = {listed({listed({Value(X_70089), ({ const Value t163296[] = {Value(X_70089)}; call(near14_70083, undefined, t163296, uint32_t(1)); })}), listed({Value(X_70089), e_70091})}), Value(0.035), Value(0.72), made(SHAPE(1693), {Value(1.0)})}; call(line10_70082, undefined, t163295, uint32_t(4)); });
}
}
} }
(void)({ const Value t163297[] = {Value(({ Value t163299 = get(K2_70087, NM(136), SITE(102002)); (num(t163299) * num(({ const Value t163298[] = {Value(0.2), rate_70088}; call(G.max3_1913, undefined, t163298, uint32_t(2)); }))); })), Value(0.0), Value(function(w10963, "", 1, {S03_70078, on14_70085, area6_70081, self}, 2))}; call(throwN_70080, undefined, t163297, uint32_t(3)); });
(void)({ const Value t163300[] = {Value((equal(get(({ const Value t163301 = self; ({ const Value t163302[] = {add(S03_70078, Value(25.0))}; invoke(t163301, NM(256), SITE(102004), t163302, uint32_t(1)); }); }), NM(83), SITE(102005)), TX(2304)) ? 0.0 : (num(get(K2_70087, NM(564), SITE(102003))) * 0.7))), Value(8.0), Value(function(w10964, "", 1, {S03_70078, on14_70085, near14_70083, far8_70084, j_70077, area6_70081, k_70079, self}, 2))}; call(throwN_70080, undefined, t163300, uint32_t(3)); });
(void)({ const Value t163303 = self; ({ const Value t163304[] = {j_70077, S03_70078, K2_70087, throwN_70080, on14_70085, line10_70082, Value(function(w10967, "", 2, {self}, 2))}; invoke(t163303, NM(3130), SITE(102006), t163304, uint32_t(7)); }); });
(void)({ const Value t163305 = self; ({ const Value t163306[] = {({ const Value t163307 = self; ({ const Value t163308[] = {add(S03_70078, Value(1.0))}; invoke(t163307, NM(1485), SITE(102007), t163308, uint32_t(1)); }); }), S03_70078, line10_70082, area6_70081}; invoke(t163305, NM(1043), SITE(102008), t163306, uint32_t(4)); }); });
return undefined;
}
// work 57454
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value t_70197 = c[0]; 
return made(SHAPE(1706), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t163493[] = {Value((num(t_70197) * 4.0))}; call(G.sin4_1932, undefined, t163493, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t163494[] = {Value(((num(t_70197) * 4.0) + 0.5))}; call(G.sin4_1932, undefined, t163494, uint32_t(1)); })))))}), Value(0.3)});
}
// selfie 57580
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value t_70278 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.5), Value(0.24)}), G.E_1946, Value(((-0.12) + (0.08 * num(({ const Value t163633[] = {Value((num(t_70278) * 2.0))}; call(G.sin4_1932, undefined, t163633, uint32_t(1)); })))))});
}
// pray 57632
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value t_70316 = c[0]; 
return made(SHAPE(1746), {Value(0.3), Value((0.9 * num(({ const Value t163700[] = {t_70316, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1943, undefined, t163700, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// inside13 61878
Value f11214(Value S44_70700, Value k_70703) { 
return lengthOf(({ const Value t164498 = get(S44_70700, NM(117), SITE(102600)); ({ const Value t164499[] = {Value(function(w11215, "", 1, {k_70703}, 2))}; invoke(t164498, NM(70), SITE(102601), t164499, uint32_t(1)); }); }), SITE(102602));
}
// wordSize 62752
Value w11264(const Call& c) { (void)c;     Value S44_71016 = c[0]; 
return Value(((({ Value t165517 = get(S44_71016, NM(129), SITE(103111)); (num(t165517) - num(get(S44_71016, NM(60), SITE(103112)))); }) < 8.0) ? 0.8 : 1.0));
}
// laneZ 62787
Value w11267(const Call& c) { Globals& G = *now_; (void)c;     Value d_71019 = c[0]; Value off3_71020 = c[1]; 
return Value((30.0 - num(({ const Value t165523[] = {d_71019, off3_71020}; call(G.lat_1751, undefined, t165523, uint32_t(2)); }))));
}
// gap 63298
Value w11315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71192 = c[0]; Value U2_71193 = c[1]; 
Value y_71194 = ({ const Value t166111[] = {Value(({ Value t166112 = get(g_71192, NM(103), SITE(103586)); (num(t166112) - num(get(get(self, NM(532), SITE(103587)), NM(103), SITE(103588)))); })), U2_71193}; call(G.lat_1751, undefined, t166111, uint32_t(2)); });
for (Walk t166113(({ Arr* t166114 = array(2); spread(t166114, get(self, NM(117), SITE(103589))); t166114->push(get(self, NM(1077), SITE(103590))); Value{t166114}; })); t166113.next();) { Value o_71195 = t166113.now();
if (truthy(({ const Value t166118 = ({ const Value t166116 = ({ const Value t166115 = o_71195; !truthy(t166115) ? t166115 : Value(!equal(o_71195, g_71192)); }); !truthy(t166116) ? t166116 : Value((std::fabs(num(get(o_71195, NM(296), SITE(103591)))) > 0.4)); }); !truthy(t166118) ? t166118 : Value(({ Value t166117 = get(o_71195, NM(103), SITE(103592)); less(t166117, add(get(g_71192, NM(103), SITE(103593)), Value(1.0)), 0); })); }))) {
{
double w_71196 = ((num(({ Value t166121 = ({ const Value t166119[] = {o_71195}; call(G.width_1758, undefined, t166119, uint32_t(1)); }); add(t166121, ({ const Value t166120[] = {g_71192}; call(G.width_1758, undefined, t166120, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_71197 = ({ const Value t166122[] = {Value(({ Value t166123 = get(o_71195, NM(103), SITE(103594)); (num(t166123) - num(get(get(self, NM(532), SITE(103595)), NM(103), SITE(103596)))); })), get(o_71195, NM(442), SITE(103597))}; call(G.lat_1751, undefined, t166122, uint32_t(2)); });
if (truthy(({ const Value t166133 = ({ const bool t166128 = (std::fabs((num(oy_71197) - num(y_71194))) < w_71196); t166128 ? Value(t166128) : ({ const Value t166127 = get(o_71195, NM(428), SITE(103598)); !truthy(t166127) ? t166127 : Value((std::fabs((num(({ const Value t166124[] = {Value(({ Value t166125 = get(g_71192, NM(103), SITE(103599)); (num(t166125) - num(get(get(self, NM(532), SITE(103600)), NM(103), SITE(103601)))); })), ({ Value t166126 = G.YARD_1743; element(t166126, get(o_71195, NM(428), SITE(103602))); })}; call(G.lat_1751, undefined, t166124, uint32_t(2)); })) - num(y_71194))) < w_71196)); }); }); !truthy(t166133) ? t166133 : Value(({ double t166132 = ({ double t166131 = ({ Value t166129 = get(g_71192, NM(103), SITE(103603)); (num(t166129) - num(get(o_71195, NM(103), SITE(103604)))); }); (t166131 - (num(({ Value t166130 = get(g_71192, NM(85), SITE(103605)); add(t166130, get(o_71195, NM(85), SITE(103606))); })) / 2.0)); }); (t166132 < ((num(get(o_71195, NM(296), SITE(103607))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// try_ 63385
Value f11317(Value V5_71238, double far8_71239, double back6_71240, Value tightest_71241, Value g_71198, Value i_71199, Value solid3_71233) { Globals& G = *now_; 
Value rec_71242 = Value(array()); Value q2_71243 = ({ Value t166459 = element(G.YARD_1743, V5_71238); Value t166460 = get(i_71199, NM(103), SITE(103990)); f920(g_71198, t166459, t166460, solid3_71233, Value(far8_71239), back6_71240, tightest_71241, rec_71242, Value(less(get(g_71198, NM(858), SITE(103991)), Value(6.0), 1))); });
return (({ Value t166462 = get(q2_71243, NM(862), SITE(103992)); equal(t166462, ({ 0.0; undefined; })); }) ? null : ({ Obj* t166461 = object(5); copyInto(t166461, q2_71243); t166461->put(NM(117), rec_71242); t166461->put(NM(428), V5_71238); t166461->put(NM(2059), tightest_71241); t166461->put(NM(158), Value(back6_71240)); Value{t166461}; }));
}
// push 68167
static Sleeper g11417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71540 = c.fn->held_()[0]; const Value S44_71539 = c.fn->held_()[1]; const Value c2_71541 = c.fn->held_()[2]; Value x_71543 = c[0]; 
(void)({ const Value t167570 = TX(1379); set(a2_71540, NM(361), t167570, SITE(104848)); t167570; });
double dir_71544 = (less(x_71543, get(a2_71540, NM(7), SITE(104849)), 0) ? (-1.0) : 1.0);
(void)({ const Value t167571 = S44_71539; ({ const Value t167572[] = {({ const Value t167573 = Value(function(w11418, "", 0, {a2_71540, c2_71541}, 0)); call(t167573, undefined, nullptr, uint32_t(0)); })}; invoke(t167571, NM(453), SITE(104850), t167572, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167574 = a2_71540; ({ const Value t167575[] = {x_71543, get(S44_71539, NM(522), SITE(104851)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t167574, NM(1136), SITE(104852), t167575, uint32_t(3)); }); })});
co_return undefined;
}
Value w11417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68283
static Sleeper g11425(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71573 = c[0]; 
Value o_71574 = ({ const Value t167809 = S44_71573; ({ const Value t167810[] = {TX(1135)}; invoke(t167809, NM(1138), SITE(105027), t167810, uint32_t(1)); }); }); Value k_71575 = ({ const Value t167811[] = {S44_71573}; call(G.breed_2178, undefined, t167811, uint32_t(1)); }); Value d_71576 = ({ const Value t167812 = S44_71573; ({ const Value t167813[] = {k_71575, o_71574}; invoke(t167812, NM(1139), SITE(105028), t167813, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167814 = o_71574; ({ const Value t167815[] = {get(S44_71573, NM(7), SITE(105029)), get(S44_71573, NM(522), SITE(105030))}; invoke(t167814, NM(1136), SITE(105031), t167815, uint32_t(2)); }); })});
(void)({ const bool t167816 = true; set(d_71576, NM(1141), Value(t167816), SITE(105032)); t167816; });
(void)(co_await Each{({ const Value t167817 = o_71574; ({ const Value t167818[] = {TX(1239), Value(2.2)}; invoke(t167817, NM(1140), SITE(105033), t167818, uint32_t(2)); }); })});
(void)({ const bool t167819 = true; set(d_71576, NM(710), Value(t167819), SITE(105034)); t167819; });
(void)({ const bool t167820 = false; set(d_71576, NM(1143), Value(t167820), SITE(105035)); t167820; });
double t_71577 = 90.0;
Value buy2_71578 = ({ const Value t167821 = S44_71573; ({ const Value t167822[] = {({ const Value t167823 = o_71574; ({ const Value t167824[] = {({ const Value t167825 = S44_71573; ({ const Value t167826[] = {Value(16.0), Value(40.0)}; invoke(t167825, NM(126), SITE(105036), t167826, uint32_t(2)); }); })}; invoke(t167823, NM(606), SITE(105037), t167824, uint32_t(1)); }); })}; invoke(t167821, NM(453), SITE(105038), t167822, uint32_t(1)); }); });
while (((t_71577 > 0.0) && !truthy(get(buy2_71578, NM(862), SITE(105039))))) {
{
Value s2_71579 = ({ const Value t167827 = S44_71573; ({ const Value t167828[] = {Value(2.0), Value(6.0)}; invoke(t167827, NM(126), SITE(105040), t167828, uint32_t(2)); }); });
(void)(t_71577 = (t_71577 - num(s2_71579)));
Value m3_71580 = ({ const Value t167829 = S44_71573; ({ const Value t167830[] = {TX(597), TX(11921), TX(3003), TX(4715), TX(3032), (truthy(({ const Value t167831 = S44_71573; ({ const Value t167832[] = {Value(0.3)}; invoke(t167831, NM(124), SITE(105041), t167832, uint32_t(1)); }); })) ? TX(11922) : TX(597))}; invoke(t167829, NM(1137), SITE(105042), t167830, uint32_t(6)); }); });
(void)({ const bool t167833 = equal(m3_71580, TX(3003)); set(d_71576, NM(1009), Value(t167833), SITE(105043)); t167833; });
(void)({ const double t167834 = (equal(m3_71580, TX(4715)) ? 1.0 : 0.0); set(d_71576, NM(1006), Value(t167834), SITE(105044)); t167834; });
if (equal(m3_71580, TX(11921))) {
(void)({ const Value t167835[] = {S44_71573, d_71576}; call(G.bark_2179, undefined, t167835, uint32_t(2)); });
}
if (equal(m3_71580, TX(3032))) {
(void)({ const Value t167836 = S44_71573; ({ const Value t167837[] = {TX(1603), Value((-24.0)), d_71576}; invoke(t167836, NM(1122), SITE(105045), t167837, uint32_t(3)); }); });
}
if (equal(m3_71580, TX(11922))) {
(void)({ const Value t167838 = S44_71573; ({ const Value t167839[] = {TX(11922), Value((-18.0)), d_71576}; invoke(t167838, NM(1122), SITE(105046), t167839, uint32_t(3)); }); });
}
if (truthy(({ const Value t167840 = S44_71573; ({ const Value t167841[] = {Value(0.4)}; invoke(t167840, NM(124), SITE(105047), t167841, uint32_t(1)); }); }))) {
(void)({ const double t167842 = (-num(get(d_71576, NM(370), SITE(105048)))); set(d_71576, NM(370), Value(t167842), SITE(105049)); t167842; });
}
(void)(co_await Each{({ const Value t167843 = S44_71573; ({ const Value t167844[] = {s2_71579}; invoke(t167843, NM(859), SITE(105050), t167844, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t167845 = S44_71573; ({ const Value t167846[] = {Value(function(w11426, "", 0, {buy2_71578}, 2)), Value(60.0)}; invoke(t167845, NM(1151), SITE(105051), t167846, uint32_t(2)); }); })});
(void)({ const bool t167847 = false; set(d_71576, NM(1009), Value(t167847), SITE(105052)); t167847; });
(void)({ const double t167848 = 0.0; set(d_71576, NM(1006), Value(t167848), SITE(105053)); t167848; });
(void)({ const double t167849 = 14.0; set(d_71576, NM(999), Value(t167849), SITE(105054)); t167849; });
(void)({ const Value t167850[] = {S44_71573, d_71576, Value((-20.0))}; call(G.bark_2179, undefined, t167850, uint32_t(3)); });
(void)({ const Value t167851 = S44_71573; ({ const Value t167852[] = {TX(11923), Value((-28.0)), d_71576, Value(1.2)}; invoke(t167851, NM(1122), SITE(105055), t167852, uint32_t(4)); }); });
(void)({ const double t167853 = 1.0; set(o_71574, NM(788), Value(t167853), SITE(105056)); t167853; });
(void)(co_await Each{({ const Value t167854 = o_71574; ({ const Value t167855[] = {get(S44_71573, NM(7), SITE(105057)), get(S44_71573, NM(522), SITE(105058))}; invoke(t167854, NM(1136), SITE(105059), t167855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167856 = o_71574; ({ const Value t167857[] = {TX(1239), Value(2.0)}; invoke(t167856, NM(1140), SITE(105060), t167857, uint32_t(2)); }); })});
(void)({ const bool t167859 = ({ const bool t167858 = false; set(d_71576, NM(1141), Value(t167858), SITE(105061)); t167858; }); set(d_71576, NM(710), Value(t167859), SITE(105062)); t167859; });
(void)({ const bool t167860 = true; set(d_71576, NM(1143), Value(t167860), SITE(105063)); t167860; });
(void)(co_await Each{({ const Value t167861 = o_71574; invoke(t167861, NM(143), SITE(105064), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 70054
Value w11532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106523)), NM(1391), SITE(106524));
}
// dots2 71785
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73043 = c[0]; Value x12_73044 = c[1]; Value y02_73045 = c[2]; Value y12_73046 = c[3]; Value g_73047 = c[4]; Value sd_73048 = c[5]; 
Value t_73049 = TX(2);
{ double j_73050 = 0.0; Value y_73051 = y02_73045;
for (; less(y_73051, y12_73046, 0); (void)(y_73051 = ({ Value t172568 = y_73051; add(t172568, Value((num(g_73047) * 0.8))); })), (j_73050 = (j_73050 + 1.0))) {
{ double i_73052 = 0.0; Value x_73053 = add(x02_73043, Value(((double(i32(j_73050) & i32(1.0)) * num(g_73047)) / 2.0)));
for (; less(x_73053, x12_73044, 0); (void)(x_73053 = add(x_73053, g_73047)), (i_73052 = (i_73052 + 1.0))) {
{
Value X_73054 = ({ Value t172573 = x_73053; add(t172573, Value(({ double t172572 = (num(g_73047) * 0.4); (t172572 * (num(({ const Value t172571[] = {sd_73048, Value(i_73052), Value(j_73050)}; call(G.hash_268, undefined, t172571, uint32_t(3)); })) - 0.5)); }))); }); Value Y_73055 = ({ Value t172576 = y_73051; add(t172576, Value(({ double t172575 = (num(g_73047) * 0.3); (t172575 * (num(({ const Value t172574[] = {sd_73048, Value(i_73052), Value(j_73050), Value(2.0)}; call(G.hash_268, undefined, t172574, uint32_t(4)); })) - 0.5)); }))); }); double r4_73056 = (num(g_73047) * (0.2 + (0.1 * num(({ const Value t172577[] = {sd_73048, Value(i_73052), Value(j_73050), Value(3.0)}; call(G.hash_268, undefined, t172577, uint32_t(4)); })))));
(void)(t_73049 = ({ Value t172594 = t_73049; add(t172594, glue({TX(89), ({ const Value t172578 = add(X_73054, Value(r4_73056)); ({ const Value t172579[] = {Value(3.0)}; invoke(t172578, NM(437), SITE(108644), t172579, uint32_t(1)); }); }), TX(67), ({ const Value t172580 = Y_73055; ({ const Value t172581[] = {Value(3.0)}; invoke(t172580, NM(437), SITE(108645), t172581, uint32_t(1)); }); }), TX(473), ({ const Value t172582 = X_73054; ({ const Value t172583[] = {Value(3.0)}; invoke(t172582, NM(437), SITE(108646), t172583, uint32_t(1)); }); }), TX(67), ({ const Value t172584 = add(Y_73055, Value((r4_73056 * 0.8))); ({ const Value t172585[] = {Value(3.0)}; invoke(t172584, NM(437), SITE(108647), t172585, uint32_t(1)); }); }), TX(473), ({ const Value t172586 = Value((num(X_73054) - r4_73056)); ({ const Value t172587[] = {Value(3.0)}; invoke(t172586, NM(437), SITE(108648), t172587, uint32_t(1)); }); }), TX(67), ({ const Value t172588 = Y_73055; ({ const Value t172589[] = {Value(3.0)}; invoke(t172588, NM(437), SITE(108649), t172589, uint32_t(1)); }); }), TX(473), ({ const Value t172590 = X_73054; ({ const Value t172591[] = {Value(3.0)}; invoke(t172590, NM(437), SITE(108650), t172591, uint32_t(1)); }); }), TX(67), ({ const Value t172592 = Value((num(Y_73055) - (r4_73056 * 0.8))); ({ const Value t172593[] = {Value(3.0)}; invoke(t172592, NM(437), SITE(108651), t172593, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
} }
return t_73049;
}
// TAU 72922
Value w11826(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2421);
}
// radio 72964
Value w11868(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_2470;
}
// cas 73275
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73373 = c[0]; Value seed2_73374 = c[1]; Value r4_73375 = c[2]; 
Value l_73376 = Value(array()); double foot8_73377 = 0.16;
double at19_73378 = (num(W9_73373) * num(({ const Value t173137[] = {Value(0.05), Value(0.12)}; call(r4_73375, undefined, t173137, uint32_t(2)); })));
while (({ double t173138 = at19_73378; (t173138 < (num(W9_73373) * 0.9)); })) {
{
double g_73379 = ({ double t173141 = Jpow(num(({ const Value t173139[] = {Value(0.35), Value(1.5)}; call(r4_73375, undefined, t173139, uint32_t(2)); })), 1.3); Jmin(t173141, ({ double t173140 = (num(W9_73373) * 0.93); (t173140 - at19_73378); })); }); Value k_73380 = ({ const Value t173142[] = {Value(0.45), Value(1.0)}; call(r4_73375, undefined, t173142, uint32_t(2)); }); Value up6_73381 = ({ const Value t173143[] = {Value((-0.03)), Value(0.16)}; call(r4_73375, undefined, t173143, uint32_t(2)); });
if ((g_73379 < 0.16)) {
break;
}
(void)({ const Value t173144[] = {l_73376, r4_73375, Value(at19_73378), Value((at19_73378 + g_73379)), add(Value(foot8_73377), up6_73381), Value(({ Value t173146 = ({ const Value t173145[] = {Value(0.15), Value(0.24)}; call(r4_73375, undefined, t173145, uint32_t(2)); }); (num(t173146) * (0.7 + (0.4 * num(k_73380)))); })), Value((std::ceil((g_73379 * 8.0)) + 3.0))}; call(G.bank3_2298, undefined, t173144, uint32_t(7)); });
double n3_73382 = (1.0 + double(i32((g_73379 * num(({ const Value t173147[] = {Value(1.0), Value(2.4)}; call(r4_73375, undefined, t173147, uint32_t(2)); })))) | i32(0.0)));
{ double i_73383 = 0.0;
for (; (i_73383 < n3_73382); (i_73383 = (i_73383 + 1.0))) {
{
double x_73384 = ({ double t173152 = at19_73378; (t173152 + (g_73379 * num(({ const Value t173149[] = {Value((num(({ double t173151 = i_73383; add(Value(t173151), ({ const Value t173150[] = {Value(0.2), Value(0.8)}; call(r4_73375, undefined, t173150, uint32_t(2)); })); })) / n3_73382)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t173149, uint32_t(3)); })))); }); double t_73385 = (Jpow(num(({ const Value t173153[] = {Value(0.2), Value(0.62)}; call(r4_73375, undefined, t173153, uint32_t(2)); })), 1.2) * num(k_73380)); double wa_73386 = Jmin((g_73379 * 0.42), num(({ Value t173156 = ({ const Value t173154[] = {Value(0.09), Value(0.16)}; call(r4_73375, undefined, t173154, uint32_t(2)); }); add(t173156, Value((t_73385 * num(({ const Value t173155[] = {Value(0.14), Value(0.26)}; call(r4_73375, undefined, t173155, uint32_t(2)); }))))); })));
(void)({ Value t173160 = ({ const Value t173157[] = {W9_73373, Value(x_73384), Value(wa_73386)}; call(G.within3_2297, undefined, t173157, uint32_t(3)); }); Value t173161 = add(Value(foot8_73377), up6_73381); Value t173162 = ({ const Value t173158[] = {Value(1.8), Value(3.2)}; call(r4_73375, undefined, t173158, uint32_t(2)); }); f1980(l_73376, r4_73375, t173160, t173161, Value(t_73385), Value(wa_73386), t173162, ({ const Value t173159[] = {Value((-0.34)), Value((-0.05))}; call(r4_73375, undefined, t173159, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_73375, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t173163 = l_73376; ({ const Value t173164[] = {listed({({ double t173166 = (at19_73378 + g_73379); add(Value(t173166), ({ const Value t173165[] = {Value(0.03), Value(0.1)}; call(r4_73375, undefined, t173165, uint32_t(2)); })); }), ({ Value t173168 = add(Value(foot8_73377), up6_73381); add(t173168, ({ const Value t173167[] = {Value(0.02), Value(0.12)}; call(r4_73375, undefined, t173167, uint32_t(2)); })); }), Value(0.0), ({ const Value t173169[] = {Value(0.02), Value(0.04)}; call(r4_73375, undefined, t173169, uint32_t(2)); })})}; invoke(t173163, NM(2), SITE(109047), t173164, uint32_t(1)); }); });
}
(void)(at19_73378 = ({ double t173171 = at19_73378; (t173171 + (g_73379 + Jpow(num(({ const Value t173170[] = {Value(0.05), Value(0.7)}; call(r4_73375, undefined, t173170, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_73376, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1827), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// wipe2 73763
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73880 = c[0]; 
(void)(G.held2_2310 = Value(({ Value t173808 = G.held2_2310; (num(t173808) - num(({ const Value t173807[] = {q2_73880}; call(G.size_2312, undefined, t173807, uint32_t(1)); }))); })));
(void)({ Value t173811 = get(q2_73880, NM(923), SITE(109072)); ({ const double t173810 = ({ const double t173809 = 0.0; set(get(q2_73880, NM(923), SITE(109070)), NM(42), Value(t173809), SITE(109071)); t173809; }); set(t173811, NM(29), Value(t173810), SITE(109073)); t173810; }); });
return undefined;
}
// function 74165
Value w11959(const Call& c) { (void)c;     Value r4_73911 = c[0]; Value i_73912 = c[1]; 
(void)({ const Value t173847 = i_73912; set(r4_73911, NM(1291), t173847, SITE(109107)); t173847; });
return undefined;
}
// W 76965
Value w12140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(4), SITE(111999)), NM(668), SITE(112000));
}
// boxstand 78076
Value w12231(const Call& c) { (void)c;     Value p_75868 = c[0]; Value h4_75869 = c[1]; 
(void)({ const Value t178809 = p_75868; ({ const Value t178810[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_75869}), listed({Value((-0.17)), h4_75869})}), TX(12077)}; invoke(t178809, NM(124), SITE(113442), t178810, uint32_t(2)); }); });
(void)({ const Value t178811 = p_75868; ({ const Value t178812[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_75869) - 0.07))}), listed({Value((-0.1)), Value((num(h4_75869) - 0.07))})}), TX(12078), Value(0.0)}; invoke(t178811, NM(124), SITE(113443), t178812, uint32_t(3)); }); });
(void)({ const Value t178813 = p_75868; ({ const Value t178814[] = {Value((-0.19)), Value((num(h4_75869) - 0.025)), Value(0.38), Value(0.025), TX(661), Value(1.0), Value(0.008)}; invoke(t178813, NM(61), SITE(113444), t178814, uint32_t(7)); }); });
return undefined;
}
// function 78330
Value w12251(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75937 = c.fn->held_()[0];  Value p2_75939 = c[0]; 
(void)({ const Value t179061 = p2_75939; ({ const Value t179062[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t179063 = p2_75939; ({ const Value t179064[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12110)}), listed({Value(0.6), TX(12111)}), listed({Value(1.0), TX(12112)})}; invoke(t179063, NM(127), SITE(113577), t179064, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t179061, NM(61), SITE(113578), t179062, uint32_t(7)); }); });
(void)({ const Value t179065 = p2_75939; ({ const Value t179066[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t179065, NM(61), SITE(113579), t179066, uint32_t(5)); }); });
(void)({ const Value t179067 = p2_75939; ({ const Value t179068[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1843), Value(1.0), Value(0.02)}; invoke(t179067, NM(61), SITE(113580), t179068, uint32_t(7)); }); });
{ double n3_75940 = 0.0;
for (; (n3_75940 < 5.0); (n3_75940 = (n3_75940 + 1.0))) {
(void)({ const Value t179070 = p2_75939; ({ const Value t179071[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75940 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75940 * 0.024)))})}), G.BLACK6_2435, Value(0.007)}; invoke(t179070, NM(117), SITE(113581), t179071, uint32_t(3)); }); });
} }
(void)({ const Value t179072 = p2_75939; ({ const Value t179073[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1832), Value(1.0), Value(0.02)}; invoke(t179072, NM(61), SITE(113582), t179073, uint32_t(7)); }); });
(void)({ const Value t179074 = p2_75939; ({ const Value t179075[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1836), Value(1.0), Value(0.05)}; invoke(t179074, NM(61), SITE(113583), t179075, uint32_t(7)); }); });
(void)({ const Value t179076 = p2_75939; ({ const Value t179077[] = {Value(0.47), Value(0.56), Value(0.13), TX(1835)}; invoke(t179076, NM(171), SITE(113584), t179077, uint32_t(4)); }); });
(void)({ const Value t179078 = p2_75939; ({ const Value t179079[] = {Value(0.47), Value(0.56), Value(0.1), TX(12078), Value(0.0)}; invoke(t179078, NM(171), SITE(113585), t179079, uint32_t(5)); }); });
(void)({ const Value t179080 = p2_75939; ({ const Value t179081[] = {Value(0.47), Value(0.56), Value(function(w12252, "", 1, {}, 2)), Value((truthy(get(s2_75937, NM(220), SITE(113587))) ? (num(get(s2_75937, NM(174), SITE(113586))) * 41.0) : 0.4))}; invoke(t179080, NM(638), SITE(113588), t179081, uint32_t(4)); }); });
(void)({ const Value t179082 = p2_75939; ({ const Value t179083[] = {Value(0.95), Value(0.5), Value(0.045), TX(798)}; invoke(t179082, NM(171), SITE(113589), t179083, uint32_t(4)); }); });
(void)({ const Value t179084 = p2_75939; ({ const Value t179085[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t179086 = get(s2_75937, NM(146), SITE(113590)); !t179086.none() ? t179086 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t179087 = get(s2_75937, NM(146), SITE(113591)); !t179087.none() ? t179087 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2436, Value(0.008)}; invoke(t179084, NM(117), SITE(113592), t179085, uint32_t(3)); }); });
return undefined;
}
// soilWet 80262
Value w12436(const Call& c) { (void)c;     Value w_76713 = c[0]; 
return Value(equal(get(get(w_76713, NM(104), SITE(114646)), NM(80), SITE(114647)), TX(527)));
}
// hex5 80638
Value w12438(const Call& c) { (void)c;     Value s2_76722 = c[0]; 
return ({ const Value t180800 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180801[] = {Value(function(w12439, "", 1, {s2_76722}, 2))}; invoke(t180800, NM(16), SITE(114654), t180801, uint32_t(1)); }); });
}
// function 82118
Value w12549(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77337 = c[0]; 
Value l_77338 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_77339 = 0.0;
for (; (i_77339 < 26.0); (i_77339 = (i_77339 + 1.0))) {
{
double y_77340 = (0.12 + ((0.8 * i_77339) / 26.0)); double d_77341 = (truthy(double(i32(i_77339) & i32(1.0))) ? 1.0 : (-1.0)); double w_77342 = (({ double t182026 = (0.05 + (0.035 * num(({ const Value t182025[] = {s2_77337, Value(i_77339)}; call(G.hash_268, undefined, t182025, uint32_t(2)); })))); (t182026 * std::sin((M_PI * (0.15 + ((0.8 * i_77339) / 26.0))))); }) * 1.3); double u_77343 = (0.13 + (0.05 * num(({ const Value t182027[] = {s2_77337, Value(i_77339), Value(2.0)}; call(G.hash_268, undefined, t182027, uint32_t(3)); }))));
(void)({ const Value t182028 = l_77338; ({ const Value t182029[] = {listed({Value(0.0), Value(y_77340), Value(((d_77341 * w_77342) * 0.7)), Value((y_77340 + (u_77343 * 0.6))), Value(2.0)}), listed({Value(((d_77341 * w_77342) * 0.7)), Value((y_77340 + (u_77343 * 0.6))), Value((d_77341 * w_77342)), Value(Jmin(1.0, (y_77340 + (u_77343 * 1.2)))), Value(1.0)})}; invoke(t182028, NM(2), SITE(115364), t182029, uint32_t(2)); }); });
}
} }
return l_77338;
}
// river3 87147
Value w12566(const Call& c) { (void)c;     Value K2_77405 = c[0]; 
return ({ const Value t182216 = get(({ Value t182214 = get(K2_77405, NM(619), SITE(115467)); element(t182214, get(K2_77405, NM(620), SITE(115468))); }), NM(676), SITE(115469)); truthy(t182216) ? t182216 : get(({ Value t182215 = get(K2_77405, NM(619), SITE(115470)); element(t182215, get(K2_77405, NM(622), SITE(115471))); }), NM(676), SITE(115472)); });
}
// function 87758
Value w12615(const Call& c) { (void)c;   const Value a2_77831 = c.fn->held_()[0]; const double flat12_77834 = num(c.fn->held_()[1]);  Value q2_77844 = c[0]; 
return Value((({ Value t183407 = element(q2_77844, 0.0); less(t183407, add(a2_77831, Value((flat12_77834 * 0.4))), 1); }) && less(element(q2_77844, 1.0), Value((-15.0)), 1)));
}
// apres 88321
Value w12677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78173 = c[0]; Value i_78174 = c[1]; Value T6_78175 = c[2]; 
Value P15_78176 = f419(K2_78173, T6_78175, undefined); Value sd_78177 = get(i_78174, NM(516), SITE(116747));
(void)({ Value t184310 = ({ const Value t184306 = P15_78176; ({ const Value t184307[] = {Value((-19.0))}; invoke(t184306, NM(481), SITE(116748), t184307, uint32_t(1)); }); }); Value t184311 = ({ const Value t184308 = P15_78176; ({ const Value t184309[] = {Value(0.0)}; invoke(t184308, NM(485), SITE(116749), t184309, uint32_t(1)); }); }); Value t184312 = get(P15_78176, NM(302), SITE(116750)); f536(K2_78173, t184310, t184311, t184312, made(SHAPE(505), {Value(15.0), Value(1.0), sd_78177, Value(true)})); });
(void)({ const Value t184313 = P15_78176; ({ const Value t184314[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t184313, NM(488), SITE(116751), t184314, uint32_t(5)); }); });
(void)({ const Value t184315 = P15_78176; ({ const Value t184316[] = {(truthy(({ const Value t184317[] = {K2_78173}; call(G.snowy_2742, undefined, t184317, uint32_t(1)); })) ? TX(12337) : TX(12338)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t184315, NM(39), SITE(116752), t184316, uint32_t(5)); }); });
(void)({ const Value t184318 = P15_78176; ({ const Value t184319[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t184318, NM(488), SITE(116753), t184319, uint32_t(5)); }); });
(void)({ const Value t184320 = P15_78176; ({ const Value t184321[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED10_2736}; invoke(t184320, NM(487), SITE(116754), t184321, uint32_t(2)); }); });
(void)({ const Value t184322 = P15_78176; ({ const Value t184323[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_78176, NM(190), SITE(116755)), Value(1.0)}; invoke(t184322, NM(210), SITE(116756), t184323, uint32_t(3)); }); });
(void)({ const Value t184324 = P15_78176; ({ const Value t184325[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t184324, NM(210), SITE(116757), t184325, uint32_t(3)); }); });
(void)({ const Value t184326 = P15_78176; ({ const Value t184327[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t184326, NM(488), SITE(116758), t184327, uint32_t(5)); }); });
(void)({ const Value t184328 = P15_78176; ({ const Value t184329[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t184328, NM(488), SITE(116759), t184329, uint32_t(5)); }); });
{ double e_78178 = 0.0;
for (; (e_78178 <= 12.0); (e_78178 = (e_78178 + 1.0))) {
(void)({ const Value t184331 = P15_78176; ({ const Value t184332[] = {Value((1.8 + (e_78178 * 1.2))), Value(2.45), Value(2.0), ({ Value t184333 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t184333, Jmod(e_78178, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t184331, NM(133), SITE(116760), t184332, uint32_t(6)); }); });
} }
(void)({ const Value t184334 = P15_78176; ({ const Value t184335[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.42), Value(0.3)}; invoke(t184334, NM(498), SITE(116761), t184335, uint32_t(6)); }); });
(void)({ const Value t184336 = P15_78176; ({ const Value t184337[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM3_1031, Value(0.3), Value(0.3)}; invoke(t184336, NM(498), SITE(116762), t184337, uint32_t(6)); }); });
if ((less(get(get(K2_78173, NM(504), SITE(116763)), NM(542), SITE(116764)), Value(0.5), 0) && less(get(K2_78173, NM(633), SITE(116765)), Value(9.5), 1))) {
{
double busy3_78179 = (truthy(({ const Value t184338[] = {K2_78173}; call(G.snowy_2742, undefined, t184338, uint32_t(1)); })) ? ((less(get(K2_78173, NM(633), SITE(116766)), Value(14.5), 1) && less(get(K2_78173, NM(633), SITE(116767)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_78180 = 0.0;
for (; (e_78180 < busy3_78179); (e_78180 = (e_78180 + 1.0))) {
(void)({ const Value t184340 = K2_78173; ({ const Value t184341[] = {Value(({ double t184344 = ({ double t184342 = (num(get(i_78174, NM(103), SITE(116768))) - 2.0); (t184342 + (e_78180 * 1.45)); }); (t184344 + (0.5 * num(({ const Value t184343[] = {sd_78177, Value(e_78180)}; call(G.hash_268, undefined, t184343, uint32_t(2)); })))); })), Value(({ double t184345 = (num(get(i_78174, NM(522), SITE(116769))) - 1.4); (t184345 - (Jmod(e_78180, 3.0) * 0.7)); })), ({ Obj* t184346 = object(7); copyInto(t184346, ({ const Value t184347 = K2_78173; ({ const Value t184348[] = {Value(double(i32(num(add(sd_78177, Value((e_78180 * 5.0))))) & i32(4095.0)))}; invoke(t184347, NM(578), SITE(116770), t184348, uint32_t(1)); }); })); t184346->put(NM(370), Value((truthy(double(i32(e_78180) & i32(1.0))) ? 1.0 : (-1.0)))); t184346->put(NM(361), (truthy(({ const Value t184351 = ({ const Value t184349[] = {K2_78173}; call(G.snowy_2742, undefined, t184349, uint32_t(1)); }); !truthy(t184351) ? t184351 : Value((std::sin(({ double t184350 = (num(get(K2_78173, NM(507), SITE(116771))) * 3.4); (t184350 + (e_78180 * 1.7)); })) > 0.55)); })) ? TX(1417) : ((Jmod(e_78180, 4.0) == 2.0) ? TX(1324) : TX(509)))); t184346->put(NM(818), TX(1501)); t184346->put(NM(84), (truthy(double(i32(e_78180) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; }))); t184346->put(NM(297), Value((truthy(({ const Value t184352[] = {K2_78173}; call(G.snowy_2742, undefined, t184352, uint32_t(1)); })) ? 3.0 : 0.0))); t184346->put(NM(597), ({ Value t184353 = G.CAPS_2738; element(t184353, Jmod(e_78180, 6.0)); })); Value{t184346}; })}; invoke(t184340, NM(579), SITE(116772), t184341, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t184354[] = {K2_78173}; call(G.snowy_2742, undefined, t184354, uint32_t(1)); }))) {
(void)({ const Value t184355 = P15_78176; ({ const Value t184356[] = {({ const Value t184357 = global(NM(122), SITE(116773)); ({ const Value t184358[] = {made(SHAPE(6), {Value(16.0)}), Value(function(w12678, "", 2, {}, 2))}; invoke(t184357, NM(123), SITE(116774), t184358, uint32_t(2)); }); }), ({ Value t184359 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t184359, double(i32(num(sd_78177)) & i32(1.0))); }), Value(1.1)}; invoke(t184355, NM(210), SITE(116775), t184356, uint32_t(3)); }); });
}
return undefined;
}
// behind2 88347
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78187 = c[0]; 
for (Walk t184363(get(K2_78187, NM(450), SITE(116783))); t184363.next();) { Value i_78188 = t184363.now();
if (equal(get(i_78188, NM(83), SITE(116784)), TX(587))) {
{
if (equal(get(i_78188, NM(603), SITE(116785)), TX(12339))) {
(void)({ const Value t184364[] = {K2_78187, i_78188, Value(7.0), Value(100.0)}; call(G.lift_2753, undefined, t184364, uint32_t(4)); });
}
}
}
}
return undefined;
}
// on14 88561
bool f12722(double i_78388, Value N8_78317, Value d_78371, Box* e_78384) { 
return (less(Value(i_78388), N8_78317, 0) && ({ Value t184710 = element(d_78371, i_78388); less(t184710, Value((0.03 + (0.05 * num(e_78384->v)))), 1); }));
}
// warm6 89055
Value w12768(const Call& c) { (void)c;     Value K2_78506 = c[0]; 
return Value(less(get(get(K2_78506, NM(504), SITE(117136)), NM(608), SITE(117137)), Value(11.0), 1));
}
// function 89815
Value w12840(const Call& c) { (void)c;   const Value h4_78839 = c.fn->held_()[0]; const Value s2_78841 = c.fn->held_()[1];  Value e_78846 = c[0]; 
double u_78847 = ({ double t185594 = (0.3 + (0.15 * num(e_78846))); (t185594 + (0.05 * num(({ const Value t185593[] = {s2_78841, add(Value(20.0), e_78846)}; call(h4_78839, undefined, t185593, uint32_t(2)); })))); }); double w_78848 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_78847)))))); double d_78849 = (less(({ const Value t185595[] = {s2_78841, add(Value(30.0), e_78846)}; call(h4_78839, undefined, t185595, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_78848) * d_78849)), Value((u_78847 - 0.04))}), listed({Value((((-w_78848) * 0.7) * d_78849)), Value((u_78847 + 0.03))}), listed({Value(((w_78848 * 0.5) * d_78849)), Value((u_78847 + 0.045))}), listed({Value(((w_78848 * 0.1) * d_78849)), Value(u_78847)})});
}
// P24 89968
Value w12855(const Call& c) { (void)c;     Value t_78900 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78900 : ({ const Value t185780[] = {t_78900}; construct(global(NM(274), SITE(117662)), t185780, uint32_t(1)); }));
}
// Y 89973
double f12861(Value b_78915, Value y_78907, Value m3_78908) { 
return (num(y_78907) - (num(b_78915) * num(m3_78908)));
}
Value w12861(const Call& c) { (void)c; const Value y_78907 = c.fn->held_()[0]; const Value m3_78908 = c.fn->held_()[1]; return Value(f12861(c[0], y_78907, m3_78908)); }
// prickly 90108
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79028 = c[0]; 
Value m3_79029 = Value(array());
for (Walk t185977(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185977.next();) { Value d_79042 = t185977.now();
(void)({ double t185979 = (num(d_79042) * 0.22); double t185980 = (num(d_79042) * 0.5); double t185981 = (0.22 + (0.06 * num(({ const Value t185978[] = {s2_79028, add(d_79042, Value(5.0))}; call(G.hash_268, undefined, t185978, uint32_t(2)); })))); f12882(t185979, 0.0, t185980, t185981, (truthy(d_79042) ? 1.0 : 2.0), m3_79029, s2_79028); });
}
return ({ const Value t185982[] = {({ const Value t185983[] = {m3_79029}; call(G.many_2855, undefined, t185983, uint32_t(1)); }), Value(0.62)}; call(G.low3_2856, undefined, t185982, uint32_t(2)); });
}
// longhorns 91279
Value w12970(const Call& c) { (void)c;     Value K2_79559 = c[0]; Value q2_79560 = c[1]; Value T6_79561 = c[2]; 
(void)({ const Value t187679 = K2_79559; ({ const Value t187680[] = {q2_79560, TX(1613), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187681 = T6_79561; ({ const Value t187682[] = {Value(1.0)}; invoke(t187681, NM(61), SITE(118808), t187682, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12550), TX(12551)}), listed({TX(12552), TX(12553)}), listed({TX(12554), TX(12555)}), listed({TX(12556), TX(12557)})})})}; invoke(t187679, NM(1579), SITE(118809), t187680, uint32_t(3)); }); });
return undefined;
}
// night 92694
Value w13098(const Call& c) { (void)c;     Value e_80144 = c[0]; 
return Value(less(get(e_80144, NM(65), SITE(119569)), Value(0.75), 1));
}
// species 92770
Value w13110(const Call& c) { (void)c;     Value r4_80165 = c[0]; 
return (less(r4_80165, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_80165, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_80165, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2569), Value(2.0), Value(4.0)}))));
}
// castlepark 94262
Value w13211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80666 = c[0]; Value i_80667 = c[1]; Value T6_80668 = c[2]; 
Value P15_80669 = ({ const Value t190028[] = {K2_80666, T6_80668}; call(G.kit3_3002, undefined, t190028, uint32_t(2)); }); Value W9_80670 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t190029 = P15_80669; ({ const Value t190030[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W9_80670}; invoke(t190029, NM(488), SITE(120199), t190030, uint32_t(5)); }); });
(void)({ const Value t190031 = P15_80669; ({ const Value t190032[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_80667, NM(516), SITE(120200))}; invoke(t190031, NM(495), SITE(120201), t190032, uint32_t(9)); }); });
for (Walk t190033(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t190033.next();) { const Value t190034 = listOf(t190033.now()); Value a2_80675 = element(t190034, 0.0); Value w_80676 = element(t190034, 1.0); Value h4_80677 = element(t190034, 2.0); Value q2_80678 = element(t190034, 3.0);
{
(void)({ const Value t190035 = P15_80669; ({ const Value t190036[] = {a2_80675, Value((-20.0)), w_80676, add(h4_80677, Value(20.0)), W9_80670}; invoke(t190035, NM(488), SITE(120202), t190036, uint32_t(5)); }); });
(void)({ const Value t190037 = P15_80669; ({ const Value t190038[] = {add(a2_80675, Value((num(w_80676) * 0.66))), Value(0.0), Value((num(w_80676) * 0.34)), h4_80677, Value(0.14)}; invoke(t190037, NM(492), SITE(120203), t190038, uint32_t(5)); }); });
(void)({ const Value t190039 = P15_80669; ({ const Value t190040[] = {add(a2_80675, Value((num(w_80676) * 0.3))), Value((num(h4_80677) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_80676) * 0.4)), Value(4.0), add(get(i_80667, NM(516), SITE(120204)), a2_80675), made(SHAPE(514), {Value(1.0)})}; invoke(t190039, NM(495), SITE(120205), t190040, uint32_t(10)); }); });
(void)({ const Value t190041 = P15_80669; ({ const Value t190042[] = {Value((num(a2_80675) - 0.7)), Value((num(h4_80677) - 1.4)), add(w_80676, Value(1.4)), Value(1.6), W9_80670}; invoke(t190041, NM(488), SITE(120206), t190042, uint32_t(5)); }); });
(void)({ const Value t190043 = P15_80669; ({ const Value t190044[] = {listed({listed({Value((num(a2_80675) - 1.0)), h4_80677}), listed({add(a2_80675, Value((num(w_80676) / 2.0))), add(h4_80677, Value(17.0))}), listed({add(add(a2_80675, w_80676), Value(1.0)), h4_80677})}), q2_80678}; invoke(t190043, NM(487), SITE(120207), t190044, uint32_t(2)); }); });
(void)({ const Value t190045 = P15_80669; ({ const Value t190046[] = {listed({listed({a2_80675, Value(0.0)}), listed({a2_80675, h4_80677}), listed({add(a2_80675, w_80676), h4_80677}), listed({add(a2_80675, w_80676), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t190045, NM(493), SITE(120208), t190046, uint32_t(3)); }); });
}
}
Value l_80672 = Value(array()); Value s2_80673 = Value(array());
{ double a2_80680 = (-64.0);
for (; (a2_80680 <= 64.0); (void)(a2_80680 = (a2_80680 + 2.0))) {
(void)({ const Value t190048 = l_80672; ({ const Value t190049[] = {listed({Value(a2_80680), Value(f13212(a2_80680))})}; invoke(t190048, NM(2), SITE(120209), t190049, uint32_t(1)); }); });
} }
{ double a2_80681 = (-64.0);
for (; (a2_80681 <= 64.0); (void)(a2_80681 = (a2_80681 + 6.0))) {
(void)({ const Value t190051 = s2_80673; ({ const Value t190052[] = {listed({listed({Value(a2_80681), Value((-10.0))}), listed({Value(a2_80681), Value(f13212(a2_80681))})})}; invoke(t190051, NM(2), SITE(120210), t190052, uint32_t(1)); }); });
} }
(void)({ const Value t190053 = P15_80669; ({ const Value t190054[] = {s2_80673, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t190053, NM(210), SITE(120211), t190054, uint32_t(3)); }); });
(void)({ const Value t190055 = P15_80669; ({ const Value t190056[] = {listed({l_80672}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P15_80669, NM(302), SITE(120212))))))}; invoke(t190055, NM(210), SITE(120213), t190056, uint32_t(3)); }); });
Value X_80674 = ({ const Value t190057[] = {K2_80666, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run3_1037, undefined, t190057, uint32_t(5)); });
{ double e_80682 = 0.0;
for (; (e_80682 < 5.0); (e_80682 = (e_80682 + 1.0))) {
{
double a2_80683 = (num(X_80674) - (e_80682 * 2.6));
if ((std::fabs(a2_80683) < 63.0)) {
(void)({ const Value t190059 = P15_80669; ({ const Value t190060[] = {Value(a2_80683), Value((f13212(a2_80683) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t190059, NM(488), SITE(120214), t190060, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// loghill 95052
Value w13281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81116 = c[0]; Value i_81117 = c[1]; Value T6_81118 = c[2]; 
Value P15_81119 = ({ const Value t191391[] = {K2_81116, T6_81118, made(SHAPE(273), {Value((less(({ const Value t191392 = T6_81118; ({ const Value t191393[] = {Value(1.0)}; invoke(t191392, NM(61), SITE(121019), t191393, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191391, uint32_t(3)); }); Value s2_81120 = get(i_81117, NM(516), SITE(121020));
(void)({ const Value t191394 = P15_81119; ({ const Value t191395[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t191396 = K2_81116; ({ const Value t191397[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t191396, NM(512), SITE(121021), t191397, uint32_t(2)); }); })}; invoke(t191394, NM(487), SITE(121022), t191395, uint32_t(2)); }); });
(void)({ const Value t191398 = P15_81119; ({ const Value t191399[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t191398, NM(487), SITE(121023), t191399, uint32_t(3)); }); });
{ double e_81121 = 0.0;
for (; (e_81121 < 13.0); (e_81121 = (e_81121 + 1.0))) {
{
double a2_81122 = ({ double t191402 = ((-26.0) + (e_81121 * 4.4)); (t191402 + (2.0 * num(({ const Value t191401[] = {s2_81120, Value(e_81121)}; call(G.hash_268, undefined, t191401, uint32_t(2)); })))); }); double b_81123 = ((6.4 - (std::fabs(a2_81122) * 0.19)) * num(({ const Value t191403[] = {s2_81120, Value(e_81121), Value(1.0)}; call(G.hash_268, undefined, t191403, uint32_t(3)); }))); double len3_81124 = (2.0 + (5.0 * num(({ const Value t191404[] = {s2_81120, Value(e_81121), Value(2.0)}; call(G.hash_268, undefined, t191404, uint32_t(3)); })))); double t_81125 = (0.7 + (0.5 * num(({ const Value t191405[] = {s2_81120, Value(e_81121), Value(3.0)}; call(G.hash_268, undefined, t191405, uint32_t(3)); })))); double u_81126 = (0.3 * (num(({ const Value t191406[] = {s2_81120, Value(e_81121), Value(4.0)}; call(G.hash_268, undefined, t191406, uint32_t(3)); })) - 0.5));
(void)({ const Value t191407 = P15_81119; ({ const Value t191408[] = {Value(a2_81122), Value((b_81123 + (t_81125 / 2.0))), Value((a2_81122 + len3_81124)), Value(((b_81123 + (t_81125 / 2.0)) + (u_81126 * len3_81124))), Value(t_81125), ({ Value t191409 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t191409, Jmod(e_81121, 3.0)); })}; invoke(t191407, NM(489), SITE(121024), t191408, uint32_t(6)); }); });
(void)({ const Value t191410 = P15_81119; ({ const Value t191411[] = {Value(a2_81122), Value((b_81123 + (t_81125 / 2.0))), Value((t_81125 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t191410, NM(349), SITE(121025), t191411, uint32_t(4)); }); });
(void)({ const Value t191412 = P15_81119; ({ const Value t191413[] = {Value(a2_81122), Value((b_81123 + (t_81125 / 2.0))), Value((t_81125 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t191412, NM(349), SITE(121026), t191413, uint32_t(5)); }); });
}
} }
(void)({ const Value t191414[] = {K2_81116, i_81117, Value((num(get(i_81117, NM(522), SITE(121027))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(299), {TX(1079), Value(1.0)})})})}; call(G.people3_3008, undefined, t191414, uint32_t(4)); });
return undefined;
}
// busker 95711
Value w13363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81566 = c[0]; Value q2_81567 = c[1]; Value T6_81568 = c[2]; 
if (less(get(get(K2_81566, NM(504), SITE(121723)), NM(542), SITE(121724)), Value(0.3), 1)) {
return undefined;
}
Value P15_81569 = f419(K2_81566, T6_81568, undefined);
(void)({ const Value t192438[] = {K2_81566, q2_81567, Value(0.0), made(SHAPE(1911), {Value(1.0), TX(1080), Value(2.0), TX(12503)})}; call(G.one7_3028, undefined, t192438, uint32_t(4)); });
(void)({ const Value t192439 = P15_81569; ({ const Value t192440[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t192439, NM(490), SITE(121725), t192440, uint32_t(5)); }); });
(void)({ const Value t192441 = P15_81569; ({ const Value t192442[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t192441, NM(210), SITE(121726), t192442, uint32_t(3)); }); });
(void)({ const Value t192443 = P15_81569; ({ const Value t192444[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t192443, NM(488), SITE(121727), t192444, uint32_t(5)); }); });
(void)({ const Value t192445 = P15_81569; ({ const Value t192446[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t192445, NM(487), SITE(121728), t192446, uint32_t(2)); }); });
{ double e_81570 = 0.0;
for (; (e_81570 < 3.0); (e_81570 = (e_81570 + 1.0))) {
(void)({ const Value t192448[] = {K2_81566, q2_81567, Value((3.0 + (e_81570 * 1.0))), made(SHAPE(277), {Value((-1.0)), ((e_81570 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((1.0 + e_81570))}; call(G.one7_3028, undefined, t192448, uint32_t(5)); });
} }
return undefined;
}
// raft 97093
Value f13508(double a2_82456, Value q2_82457, Value P15_82454) { 
(void)({ const Value t194838 = P15_82454; ({ const Value t194839[] = {listed({listed({Value((a2_82456 - 3.0)), Value(0.1)}), listed({Value((a2_82456 - 3.2)), Value(0.7)}), listed({Value((a2_82456 - 2.6)), Value(1.0)}), listed({Value((a2_82456 + 2.6)), Value(1.0)}), listed({Value((a2_82456 + 3.3)), Value(0.8)}), listed({Value((a2_82456 + 3.0)), Value(0.1)})}), q2_82457}; invoke(t194838, NM(487), SITE(123182), t194839, uint32_t(2)); }); });
(void)({ const Value t194840 = P15_82454; ({ const Value t194841[] = {listed({listed({listed({Value((a2_82456 - 2.8)), Value(0.55)}), listed({Value((a2_82456 + 2.9)), Value(0.55)})})}), ({ const Value t194842 = q2_82457; ({ const Value t194843[] = {Value(function(w13509, "", 1, {}, 2))}; invoke(t194842, NM(16), SITE(123183), t194843, uint32_t(1)); }); }), Value(1.0)}; invoke(t194840, NM(210), SITE(123184), t194841, uint32_t(3)); }); });
(void)({ const Value t194844 = P15_82454; ({ const Value t194845[] = {Value((a2_82456 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t194844, NM(488), SITE(123185), t194845, uint32_t(5)); }); });
(void)({ const Value t194846 = P15_82454; ({ const Value t194847[] = {Value((a2_82456 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t194846, NM(488), SITE(123186), t194847, uint32_t(5)); }); });
(void)({ const Value t194848 = P15_82454; ({ const Value t194849[] = {listed({listed({listed({Value((a2_82456 - 1.8)), Value(1.1)}), listed({Value((a2_82456 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82456 + 1.4)), Value(1.1)}), listed({Value((a2_82456 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t194848, NM(210), SITE(123187), t194849, uint32_t(3)); }); });
return undefined;
}
// lions 98464
Value w13654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83051 = c[0]; Value q2_83052 = c[1]; Value T6_83053 = c[2]; 
(void)({ double t195614 = (num(get(q2_83052, NM(103), SITE(123516))) - 1.5); Value t195615 = add(get(q2_83052, NM(522), SITE(123517)), Value(1.5)); Value t195616 = get(q2_83052, NM(532), SITE(123518)); f3001(K2_83051, TX(2230), Value(t195614), t195615, Value(5.4), t195616, Value(function(w13655, "", 1, {T6_83053}, 2)), undefined, undefined); });
Value n3_83054 = ({ const Value t195617[] = {T6_83053, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3122, undefined, t195617, uint32_t(4)); });
{ double j_83056 = 0.0;
for (; less(Value(j_83056), n3_83054, 0); (j_83056 = (j_83056 + 1.0))) {
(void)({ const Value t195619 = K2_83051; ({ const Value t195620[] = {TX(13037), Value(({ double t195621 = (num(get(q2_83052, NM(103), SITE(123519))) - 3.0); (t195621 + (j_83056 * 2.4)); })), Value(({ Value t195622 = get(q2_83052, NM(522), SITE(123520)); (num(t195622) - (0.6 * double(i32(j_83056) & i32(1.0)))); })), made(SHAPE(2036), {Value((truthy(double(i32(j_83056) & i32(1.0))) ? (-1.0) : 1.0)), Value((j_83056 == 0.0)), Value(({ double t195623 = (num(get(K2_83051, NM(507), SITE(123521))) * 0.8); (t195623 + (j_83056 * 2.0)); })), Value(((std::sin(({ double t195624 = (num(get(K2_83051, NM(507), SITE(123522))) * 0.3); (t195624 + (j_83056 * 2.0)); })) > 0.6) ? 0.0 : 0.15))})}; invoke(t195619, NM(1161), SITE(123523), t195620, uint32_t(4)); }); });
} }
if (less(({ const Value t195625 = T6_83053; ({ const Value t195626[] = {Value(5.0)}; invoke(t195625, NM(61), SITE(123524), t195626, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195627 = K2_83051; ({ const Value t195628[] = {TX(13038), add(get(q2_83052, NM(103), SITE(123525)), Value(4.6)), get(q2_83052, NM(522), SITE(123526)), made(SHAPE(2037), {Value((-1.0)), Value((num(get(K2_83051, NM(507), SITE(123527))) * 0.8))})}; invoke(t195627, NM(1161), SITE(123528), t195628, uint32_t(4)); }); });
}
return undefined;
}
// on14 98527
Value f13669(Value q3_83120, Value c2_83112, Value e_83114) { 
(void)({ const Value t195744 = c2_83112; invoke(t195744, NM(119), SITE(123613), nullptr, uint32_t(0)); });
(void)({ const Value t195745 = e_83114; ({ const Value t195746[] = {Value(function(w13670, "", 2, {c2_83112}, 2))}; invoke(t195745, NM(21), SITE(123614), t195746, uint32_t(1)); }); });
(void)({ const Value t195747 = c2_83112; invoke(t195747, NM(277), SITE(123615), nullptr, uint32_t(0)); });
(void)({ const Value t195748 = q3_83120; set(c2_83112, NM(27), t195748, SITE(123616)); t195748; });
(void)({ const Value t195749 = c2_83112; invoke(t195749, NM(204), SITE(123617), nullptr, uint32_t(0)); });
return undefined;
}
// bakkie 98716
Value w13697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83259 = c[0]; Value q2_83260 = c[1]; Value T6_83261 = c[2]; 
(void)({ const Value t196229[] = {K2_83259, q2_83260, made(SHAPE(2050), {TX(1740), get(q2_83260, NM(103), SITE(123903)), Value((less(({ const Value t196230 = T6_83261; ({ const Value t196231[] = {Value(1.0)}; invoke(t196230, NM(61), SITE(123904), t196231, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t196234 = listed({TX(824), TX(13061), TX(13062)}); element(t196234, double(i32((num(({ const Value t196232 = T6_83261; ({ const Value t196233[] = {Value(2.0)}; invoke(t196232, NM(61), SITE(123905), t196233, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t196237 = listed({TX(12445), TX(13063), TX(3959)}); element(t196237, double(i32((num(({ const Value t196235 = T6_83261; ({ const Value t196236[] = {Value(3.0)}; invoke(t196235, NM(61), SITE(123906), t196236, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3135, undefined, t196229, uint32_t(3)); });
(void)({ const Value t196238 = K2_83259; ({ const Value t196239[] = {add(get(q2_83260, NM(103), SITE(123907)), Value(3.4)), get(q2_83260, NM(522), SITE(123908)), ({ Obj* t196240 = object(3); copyInto(t196240, ({ const Value t196241 = K2_83259; ({ const Value t196242[] = {get(q2_83260, NM(532), SITE(123909))}; invoke(t196241, NM(578), SITE(123910), t196242, uint32_t(1)); }); })); t196240->put(NM(297), Value(2.0)); t196240->put(NM(597), TX(13064)); Value{t196240}; })}; invoke(t196238, NM(579), SITE(123911), t196239, uint32_t(3)); }); });
return undefined;
}
// tube6 100974
Value w13933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84352 = c[0]; Value P15_84353 = c[1]; Value l_84354 = c[2]; Value col_84355 = c[3]; Value t199582 = c[4]; if (t199582.undef()) t199582 = Value(1.3); Value w_84356 = t199582; Value t199583 = c[5]; if (t199583.undef()) t199583 = Value(1.0); Value on14_84357 = t199583; 
for (Walk t199584(l_84354); t199584.next();) { Value q2_84360 = t199584.now();
(void)({ const Value t199585[] = {get(K2_84352, NM(186), SITE(126096)), ({ const Value t199586 = q2_84360; ({ const Value t199587[] = {Value(function(w13934, "", 1, {P15_84353}, 2))}; invoke(t199586, NM(16), SITE(126097), t199587, uint32_t(1)); }); })}; call(G.strung_1016, undefined, t199585, uint32_t(2)); });
}
double n3_84358 = (num(get(get(K2_84352, NM(207), SITE(126098)), NM(65), SITE(126099))) * num(on14_84357)); Value b_84359 = ({ const Value t199588[] = {Value(n3_84358), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199588, uint32_t(3)); });
if ((n3_84358 > 0.02)) {
(void)({ const Value t199589 = P15_84353; ({ const Value t199590[] = {l_84354, ({ const Value t199591 = K2_84352; ({ const Value t199592[] = {col_84355, Value((0.26 * n3_84358))}; invoke(t199591, NM(479), SITE(126100), t199592, uint32_t(2)); }); }), Value((num(w_84356) * 3.4))}; invoke(t199589, NM(210), SITE(126101), t199590, uint32_t(3)); }); });
}
(void)({ const Value t199593 = P15_84353; ({ const Value t199594[] = {l_84354, ({ const Value t199595 = K2_84352; ({ const Value t199596[] = {({ const Value t199597 = K2_84352; ({ const Value t199598[] = {({ const Value t199599 = K2_84352; ({ const Value t199600[] = {({ const Value t199601 = get(K2_84352, NM(207), SITE(126102)); ({ const Value t199602[] = {col_84355}; invoke(t199601, NM(193), SITE(126103), t199602, uint32_t(1)); }); }), get(get(K2_84352, NM(207), SITE(126104)), NM(104), SITE(126105)), Value(0.28)}; invoke(t199599, NM(480), SITE(126106), t199600, uint32_t(3)); }); }), ({ const Value t199603 = K2_84352; ({ const Value t199604[] = {col_84355, G.WHITE14_3188, Value(0.35)}; invoke(t199603, NM(480), SITE(126107), t199604, uint32_t(3)); }); }), b_84359}; invoke(t199597, NM(480), SITE(126108), t199598, uint32_t(3)); }); }), Value((1.0 - ((num(b_84359) * 0.65) * (1.0 - n3_84358))))}; invoke(t199595, NM(479), SITE(126109), t199596, uint32_t(2)); }); }), w_84356}; invoke(t199593, NM(210), SITE(126110), t199594, uint32_t(3)); }); });
return undefined;
}
// cone4 101928
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84652 = c[0]; Value x_84653 = c[1]; Value y_84654 = c[2]; Value m3_84655 = c[3]; Value t200083 = c[4]; if (t200083.undef()) t200083 = Value(1.74); Value up6_84656 = t200083; Value t200084 = c[5]; if (t200084.undef()) t200084 = Value(0.27); Value w_84657 = t200084; Value t200085 = c[6]; if (t200085.undef()) t200085 = Value(53.0); Value z_84658 = t200085; 
if ((less(m3_84655, Value(2.6), 3) && equal(({ const Value t200086[] = {get(K2_84652, NM(515), SITE(126278)), get(K2_84652, NM(103), SITE(126279))}; call(G.peopleAt_1189, undefined, t200086, uint32_t(2)); }), TX(1277)))) {
(void)({ const Value t200087[] = {K2_84652, x_84653, y_84654, m3_84655, up6_84656, w_84657, z_84658}; call(G.hat2_3248, undefined, t200087, uint32_t(7)); });
}
return undefined;
}
// function 103687
Value w14131(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_85760 = c.fn->held_()[0];  Value j_85763 = c[0]; 
return listed({Value((num(({ Value t203305 = add(j_85763, Value(0.5)); add(t203305, Value((0.3 * (num(({ const Value t203304[] = {sd_85760, Value(2300.0), j_85763}; call(G.hash_268, undefined, t203304, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t203306[] = {sd_85760, Value(2301.0), j_85763}; call(G.hash_268, undefined, t203306, uint32_t(3)); })))))});
}
// toddyman 105192
Value w14215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86490 = c[0]; Value q2_86491 = c[1]; Value T6_86492 = c[2]; 
Value P15_86493 = ({ const Value t205460[] = {K2_86490, get(T6_86492, NM(7), SITE(129711)), get(T6_86492, NM(8), SITE(129712)), get(T6_86492, NM(302), SITE(129713)), get(T6_86492, NM(190), SITE(129714))}; call(G.pen5_3198, undefined, t205460, uint32_t(5)); }); Value f3_86494 = get(T6_86492, NM(204), SITE(129715)); const Value t205461 = K2_86490; needObject(t205461); Value c2_86495 = get(t205461, NM(186), SITE(129716)); double H7_86496 = 13.0; double u_86497 = (0.5 + (0.42 * std::sin(({ double t205464 = (num(get(K2_86490, NM(507), SITE(129717))) * 0.07); (t205464 + (num(({ const Value t205462 = T6_86492; ({ const Value t205463[] = {Value(1.0)}; invoke(t205462, NM(61), SITE(129718), t205463, uint32_t(1)); }); })) * 6.0)); })))); double s2_86498 = (0.1 * std::sin((num(get(K2_86490, NM(507), SITE(129719))) * 1.4))); double y_86499 = ((H7_86496 * 0.84) * u_86497);
(void)({ const Value t205465 = c2_86495; invoke(t205465, NM(119), SITE(129720), nullptr, uint32_t(0)); });
(void)({ const Value t205466 = K2_86490; ({ const Value t205467[] = {c2_86495, element(get(get(K2_86490, NM(508), SITE(129721)), NM(3335), SITE(129722)), 1.0), get(T6_86492, NM(7), SITE(129723)), get(T6_86492, NM(8), SITE(129724)), Value((H7_86496 * num(get(T6_86492, NM(302), SITE(129725)))))}; invoke(t205466, NM(509), SITE(129726), t205467, uint32_t(5)); }); });
(void)({ const Value t205469 = ({ const Value t205468[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86494, undefined, t205468, uint32_t(1)); }); set(c2_86495, NM(27), t205469, SITE(129727)); t205469; });
(void)({ const Value t205470 = c2_86495; invoke(t205470, NM(204), SITE(129728), nullptr, uint32_t(0)); });
(void)({ const Value t205473 = ({ const Value t205471 = K2_86490; ({ const Value t205472[] = {get(K2_86490, NM(49), SITE(129729)), Value(0.5)}; invoke(t205471, NM(479), SITE(129730), t205472, uint32_t(2)); }); }); set(c2_86495, NM(289), t205473, SITE(129731)); t205473; });
(void)({ const Value t205474 = c2_86495; invoke(t205474, NM(291), SITE(129732), nullptr, uint32_t(0)); });
(void)({ const Value t205475 = c2_86495; invoke(t205475, NM(119), SITE(129733), nullptr, uint32_t(0)); });
(void)({ const Value t205476 = K2_86490; ({ const Value t205477[] = {c2_86495, get(element(get(get(K2_86490, NM(508), SITE(129734)), NM(3335), SITE(129735)), 1.0), NM(52), SITE(129736)), get(T6_86492, NM(7), SITE(129737)), get(T6_86492, NM(8), SITE(129738)), Value((H7_86496 * num(get(T6_86492, NM(302), SITE(129739)))))}; invoke(t205476, NM(509), SITE(129740), t205477, uint32_t(5)); }); });
(void)({ const Value t205479 = ({ const Value t205478[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86494, undefined, t205478, uint32_t(1)); }); set(c2_86495, NM(27), t205479, SITE(129741)); t205479; });
(void)({ const Value t205480 = c2_86495; invoke(t205480, NM(204), SITE(129742), nullptr, uint32_t(0)); });
(void)({ const Value t205481 = P15_86493; ({ const Value t205482[] = {({ Arr* t205483 = array(2); t205483->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86496 * 0.82))})})); spread(t205483, ({ const Value t205484 = global(NM(122), SITE(129743)); ({ const Value t205485[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14216, "", 2, {}, 2))}; invoke(t205484, NM(123), SITE(129744), t205485, uint32_t(2)); }); })); Value{t205483}; }), ({ const Value t205486[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86494, undefined, t205486, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86492, NM(302), SITE(129745))))))}; invoke(t205481, NM(210), SITE(129746), t205482, uint32_t(3)); }); });
(void)({ const Value t205487 = P15_86493; ({ const Value t205488[] = {listed({listed({listed({Value(0.34), Value((y_86499 + 0.8))}), listed({Value(0.52), Value(((y_86499 + 0.4) + s2_86498))}), listed({Value(0.36), Value((y_86499 + s2_86498))})}), listed({listed({Value(0.34), Value((y_86499 + 0.8))}), listed({Value(0.5), Value(((y_86499 + 0.3) - s2_86498))}), listed({Value(0.34), Value(((y_86499 - 0.1) - s2_86498))})}), listed({listed({Value(0.42), Value((y_86499 + 1.3))}), listed({Value(0.3), Value(((y_86499 + 1.6) + s2_86498))})})}), ({ const Value t205489[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86494, undefined, t205489, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86492, NM(302), SITE(129747))))))}; invoke(t205487, NM(210), SITE(129748), t205488, uint32_t(3)); }); });
(void)({ const Value t205490 = P15_86493; ({ const Value t205491[] = {listed({listed({Value(0.3), Value((y_86499 + 0.8))}), listed({Value(0.34), Value((y_86499 + 1.4))}), listed({Value(0.6), Value((y_86499 + 1.4))}), listed({Value(0.56), Value((y_86499 + 0.8))})}), ({ const Value t205492[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86494, undefined, t205492, uint32_t(1)); })}; invoke(t205490, NM(487), SITE(129749), t205491, uint32_t(2)); }); });
(void)({ const Value t205493 = P15_86493; ({ const Value t205494[] = {Value(0.42), Value((y_86499 + 1.58)), Value(0.12), ({ const Value t205495[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86494, undefined, t205495, uint32_t(1)); })}; invoke(t205493, NM(349), SITE(129750), t205494, uint32_t(4)); }); });
(void)({ const Value t205496 = P15_86493; ({ const Value t205497[] = {Value(0.7), Value((y_86499 + 0.74)), Value(0.16), ({ const Value t205498[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86494, undefined, t205498, uint32_t(1)); })}; invoke(t205496, NM(349), SITE(129751), t205497, uint32_t(4)); }); });
{ double e_86502 = 0.0;
for (; (e_86502 < 4.0); (e_86502 = (e_86502 + 1.0))) {
(void)({ const Value t205500 = P15_86493; ({ const Value t205501[] = {Value(((-1.8) + (e_86502 * 0.36))), Value(0.17), Value(0.17), ({ const Value t205502[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86494, undefined, t205502, uint32_t(1)); })}; invoke(t205500, NM(349), SITE(129752), t205501, uint32_t(4)); }); });
} }
(void)({ const Value t205503 = K2_86490; ({ const Value t205504[] = {Value((num(get(q2_86491, NM(103), SITE(129753))) - 2.8)), get(q2_86491, NM(522), SITE(129754)), ({ Obj* t205505 = object(3); copyInto(t205505, ({ const Value t205506 = K2_86490; ({ const Value t205507[] = {get(q2_86491, NM(532), SITE(129755))}; invoke(t205506, NM(578), SITE(129756), t205507, uint32_t(1)); }); })); t205505->put(NM(361), TX(1324)); t205505->put(NM(370), Value(1.0)); Value{t205505}; })}; invoke(t205503, NM(579), SITE(129757), t205504, uint32_t(3)); }); });
return undefined;
}
// plain6 106879
Value w14370(const Call& c) { (void)c;     Value t208225 = c[0]; if (t208225.undef()) t208225 = Value(object()); const Value t208226 = t208225; needObject(t208226); Value t208227 = get(t208226, NM(433), SITE(131400)); if (t208227.undef()) t208227 = Value(260.0); Value low9_87481 = t208227; Value t208228 = get(t208226, NM(3337), SITE(131401)); if (t208228.undef()) t208228 = Value(1.4); Value bumps_87482 = t208228; Value t208229 = get(t208226, NM(898), SITE(131402)); if (t208229.undef()) t208229 = Value(0.002); Value lift6_87483 = t208229; 
return Value(function(w14371, "", 5, {bumps_87482, lift6_87483, low9_87481}, 2));
}
// snowline 108057
Value w14421(const Call& c) { Globals& G = *now_; (void)c;     Value d_87619 = c[0]; 
return Value(((less(d_87619, Value(150.0), 1) && less(d_87619, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t208348[] = {Value(std::fabs((num(d_87619) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_267, undefined, t208348, uint32_t(3)); })))) : 9000.0));
}
// function 108267
Value w14441(const Call& c) { (void)c;   const Value P15_87672 = c.fn->held_()[0]; const Value mat5_87673 = c.fn->held_()[1]; const Value S44_87671 = c.fn->held_()[2]; const Value K2_87674 = c.fn->held_()[3];   
{ double e_87675 = 0.0;
for (; (e_87675 < 4.0); (e_87675 = (e_87675 + 1.0))) {
{
double x_87676 = ((-1.5) + e_87675);
(void)({ const Value t208512 = P15_87672; ({ const Value t208513[] = {listed({listed({Value((x_87676 - 0.38)), Value(0.0)}), listed({Value((x_87676 - 0.46)), Value(0.26)}), listed({Value((x_87676 + 0.46)), Value(0.26)}), listed({Value((x_87676 + 0.38)), Value(0.0)})}), ({ const Value t208514[] = {({ Value t208516 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t208516, Jmod(num(({ double t208515 = e_87675; add(Value(t208515), get(S44_87671, NM(532), SITE(131505))); })), 3.0)); })}; call(mat5_87673, undefined, t208514, uint32_t(1)); })}; invoke(t208512, NM(487), SITE(131506), t208513, uint32_t(2)); }); });
(void)({ const Value t208517 = P15_87672; ({ const Value t208518[] = {Value((x_87676 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t208519 = K2_87674; ({ const Value t208520[] = {({ const Value t208521 = K2_87674; ({ const Value t208522[] = {get(get(K2_87674, NM(207), SITE(131507)), NM(506), SITE(131508)), ({ const Value t208523 = get(K2_87674, NM(207), SITE(131509)); ({ const Value t208524[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t208523, NM(193), SITE(131510), t208524, uint32_t(1)); }); }), Value(0.5)}; invoke(t208521, NM(480), SITE(131511), t208522, uint32_t(3)); }); })}; invoke(t208519, NM(479), SITE(131512), t208520, uint32_t(1)); }); }), Value(false)}; invoke(t208517, NM(488), SITE(131513), t208518, uint32_t(6)); }); });
{ double k_87677 = 0.0;
for (; (k_87677 < 3.0); (k_87677 = (k_87677 + 1.0))) {
{
double a2_87678 = ({ double t208528 = ((x_87676 - 0.22) + (k_87677 * 0.2)); (t208528 + (0.03 * std::sin(({ double t208527 = ({ double t208526 = (num(get(K2_87674, NM(507), SITE(131514))) * 2.0); (t208526 + k_87677); }); (t208527 + e_87675); })))); }); double y_87679 = 0.27;
(void)({ const Value t208529 = P15_87672; ({ const Value t208530[] = {listed({listed({Value((a2_87678 - 0.1)), Value(y_87679)}), listed({Value(a2_87678), Value((y_87679 + 0.07))}), listed({Value((a2_87678 + 0.1)), Value((y_87679 + 0.01))}), listed({Value((a2_87678 + 0.15)), Value((y_87679 + 0.07))}), listed({Value((a2_87678 + 0.15)), Value((y_87679 - 0.02))})}), ({ const Value t208531[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_87673, undefined, t208531, uint32_t(1)); }), Value(false)}; invoke(t208529, NM(487), SITE(131515), t208530, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// species 108992
Value w14533(const Call& c) { (void)c;     Value r4_87982 = c[0]; 
return (less(r4_87982, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87982, Value(0.7), 0) ? listed({TX(2566), Value(5.0), Value(9.0)}) : (less(r4_87982, Value(0.84), 0) ? listed({TX(13314), Value(1.2), Value(2.8)}) : listed({TX(1494), Value(2.4), Value(4.0)}))));
}
// function 110393
Value w14618(const Call& c) { (void)c;     Value x_88429 = c[0]; 
return listed({listed({x_88429, Value(5.4)}), listed({x_88429, Value(9.0)})});
}
// guardtower 110984
Value w14665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88790 = c[0]; Value q2_88791 = c[1]; Value T6_88792 = c[2]; 
const Value t211650 = T6_88792; needObject(t211650); Value r4_88793 = get(t211650, NM(61), SITE(133303)); Value m3_88794 = get(t211650, NM(302), SITE(133304)); Value P15_88795 = ({ const Value t211651[] = {K2_88790, T6_88792}; call(G.small6_3446, undefined, t211651, uint32_t(2)); }); Value f3_88796 = get(T6_88792, NM(204), SITE(133305)); Value a2_88797 = ({ Value t211653 = G.SHADE_3441; element(t211653, double(i32((num(({ const Value t211652[] = {Value(1.0)}; call(r4_88793, undefined, t211652, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88798 = ({ Value t211655 = G.PASTEL_3438; element(t211655, double(i32((num(({ const Value t211654[] = {Value(2.0)}; call(r4_88793, undefined, t211654, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88799 = (less(get(get(K2_88790, NM(207), SITE(133306)), NM(65), SITE(133307)), Value(0.4), 0) && less(get(get(K2_88790, NM(504), SITE(133308)), NM(542), SITE(133309)), Value(0.4), 0));
(void)({ const Value t211656 = T6_88792; ({ const Value t211657[] = {get(T6_88792, NM(7), SITE(133310)), get(T6_88792, NM(8), SITE(133311)), Value(2.4)}; invoke(t211656, NM(239), SITE(133312), t211657, uint32_t(3)); }); });
(void)({ const Value t211658 = P15_88795; ({ const Value t211659[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t211660[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88796, undefined, t211660, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88794))))}; invoke(t211658, NM(210), SITE(133313), t211659, uint32_t(3)); }); });
(void)({ const Value t211661 = P15_88795; ({ const Value t211662[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t211663[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88796, undefined, t211663, uint32_t(1)); })}; invoke(t211661, NM(488), SITE(133314), t211662, uint32_t(5)); }); });
(void)({ const Value t211664 = P15_88795; ({ const Value t211665[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t211666[] = {b_88798}; call(f3_88796, undefined, t211666, uint32_t(1)); })}; invoke(t211664, NM(488), SITE(133315), t211665, uint32_t(5)); }); });
{ double e_88800 = 0.0;
for (; (e_88800 < 3.0); (e_88800 = (e_88800 + 1.0))) {
(void)({ const Value t211668 = P15_88795; ({ const Value t211669[] = {Value(((-1.3) + (e_88800 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t211670[] = {a2_88797}; call(f3_88796, undefined, t211670, uint32_t(1)); }), Value(false)}; invoke(t211668, NM(488), SITE(133316), t211669, uint32_t(6)); }); });
} }
(void)({ const Value t211671 = P15_88795; ({ const Value t211672[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t211673 = K2_88790; ({ const Value t211674[] = {({ const Value t211675 = K2_88790; ({ const Value t211676[] = {({ const Value t211677 = get(K2_88790, NM(207), SITE(133317)); ({ const Value t211678[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t211677, NM(193), SITE(133318), t211678, uint32_t(1)); }); }), get(get(K2_88790, NM(207), SITE(133319)), NM(104), SITE(133320)), Value(0.3)}; invoke(t211675, NM(480), SITE(133321), t211676, uint32_t(3)); }); })}; invoke(t211673, NM(479), SITE(133322), t211674, uint32_t(1)); }); }), Value(true)}; invoke(t211671, NM(488), SITE(133323), t211672, uint32_t(6)); }); });
if (less(({ const Value t211679[] = {Value(3.0)}; call(r4_88793, undefined, t211679, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t211680 = P15_88795; ({ const Value t211681[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t211682[] = {a2_88797}; call(f3_88796, undefined, t211682, uint32_t(1)); })}; invoke(t211680, NM(487), SITE(133324), t211681, uint32_t(2)); }); });
 } else { (void)({ const Value t211683 = P15_88795; ({ const Value t211684[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t211685[] = {a2_88797}; call(f3_88796, undefined, t211685, uint32_t(1)); })}; invoke(t211683, NM(487), SITE(133325), t211684, uint32_t(2)); }); });
 }
(void)({ const Value t211686 = P15_88795; ({ const Value t211687[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88792, NM(190), SITE(133326))}; invoke(t211686, NM(210), SITE(133327), t211687, uint32_t(2)); }); });
(void)({ const Value t211688 = P15_88795; ({ const Value t211689[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88790, NM(507), SITE(133328))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t211690[] = {(less(({ const Value t211691[] = {Value(4.0)}; call(r4_88793, undefined, t211691, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88796, undefined, t211690, uint32_t(1)); }), Value(false)}; invoke(t211688, NM(487), SITE(133329), t211689, uint32_t(3)); }); });
if (day_2_88799) {
{
const Value t211696 = listOf(listed({({ const Value t211692 = P15_88795; ({ const Value t211693[] = {Value(1.7)}; invoke(t211692, NM(481), SITE(133330), t211693, uint32_t(1)); }); }), ({ const Value t211694 = P15_88795; ({ const Value t211695[] = {Value(1.8)}; invoke(t211694, NM(485), SITE(133331), t211695, uint32_t(1)); }); })})); Value x_88801 = element(t211696, 0.0); Value y_88802 = element(t211696, 1.0);
(void)({ x_88801; undefined; });
(void)({ y_88802; undefined; });
(void)({ const Value t211697 = P15_88795; ({ const Value t211698[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t211699[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88796, undefined, t211699, uint32_t(1)); }), Value(false)}; invoke(t211697, NM(488), SITE(133332), t211698, uint32_t(6)); }); });
(void)({ const Value t211700 = P15_88795; ({ const Value t211701[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t211702[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88796, undefined, t211702, uint32_t(1)); }), Value(false)}; invoke(t211700, NM(349), SITE(133333), t211701, uint32_t(5)); }); });
}
}
(void)({ const Value t211703 = P15_88795; ({ const Value t211704[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t211705[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88796, undefined, t211705, uint32_t(1)); })}; invoke(t211703, NM(487), SITE(133334), t211704, uint32_t(2)); }); });
return undefined;
}
// function 111025
Value w14669(const Call& c) { (void)c;     Value __88827 = c[0]; Value e_88828 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_88828) * 0.175))), Value((1.6 - (num(e_88828) * 0.025)))}), listed({Value(((-0.7) + (num(e_88828) * 0.175))), Value((2.5 - (num(e_88828) * 0.025)))})});
}
// trainingtrack 113086
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89807 = c[0]; Value i_89808 = c[1]; Value T6_89809 = c[2]; 
Value P15_89810 = ({ const Value t214567[] = {K2_89807, T6_89809}; call(G.P04_3508, undefined, t214567, uint32_t(2)); }); const Value t214568 = T6_89809; needObject(t214568); Value mat5_89811 = get(t214568, NM(484), SITE(135068)); Value r4_89812 = get(t214568, NM(61), SITE(135069));
(void)({ const Value t214569 = P15_89810; ({ const Value t214570[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t214571[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_89811, undefined, t214571, uint32_t(1)); }), Value(false)}; invoke(t214569, NM(487), SITE(135070), t214570, uint32_t(3)); }); });
Value w_89813 = ({ const Value t214572[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_89811, undefined, t214572, uint32_t(1)); });
(void)({ const Value t214573 = P15_89810; ({ const Value t214574[] = {({ Arr* t214575 = array(2); t214575->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t214575, ({ const Value t214576[] = {P15_89810, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__3548, undefined, t214576, uint32_t(6)); })); Value{t214575}; }), w_89813, Value(1.1)}; invoke(t214573, NM(210), SITE(135071), t214574, uint32_t(3)); }); });
{ double e_89815 = 0.0;
for (; (e_89815 < 5.0); (e_89815 = (e_89815 + 1.0))) {
{
double x_89816 = ((-80.0) + (e_89815 * 40.0));
(void)({ const Value t214578 = P15_89810; ({ const Value t214579[] = {Value((x_89816 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_89813}; invoke(t214578, NM(488), SITE(135072), t214579, uint32_t(5)); }); });
(void)({ const Value t214580 = P15_89810; ({ const Value t214581[] = {Value((x_89816 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t214582[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89811, undefined, t214582, uint32_t(1)); }), Value(false)}; invoke(t214580, NM(488), SITE(135073), t214581, uint32_t(6)); }); });
(void)({ const Value t214583 = P15_89810; ({ const Value t214584[] = {Value((x_89816 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t214585[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_89811, undefined, t214585, uint32_t(1)); }), Value(false)}; invoke(t214583, NM(488), SITE(135074), t214584, uint32_t(6)); }); });
}
} }
(void)({ const Value t214586 = P15_89810; ({ const Value t214587[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t214588[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_89811, undefined, t214588, uint32_t(1)); })}; invoke(t214586, NM(488), SITE(135075), t214587, uint32_t(5)); }); });
(void)({ const Value t214589 = P15_89810; ({ const Value t214590[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_89813, Value(1.3)}; invoke(t214589, NM(210), SITE(135076), t214590, uint32_t(3)); }); });
(void)({ const Value t214591 = P15_89810; ({ const Value t214592[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t214593[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_89811, undefined, t214593, uint32_t(1)); })}; invoke(t214591, NM(487), SITE(135077), t214592, uint32_t(2)); }); });
{ double e_89817 = 0.0;
for (; (e_89817 < 3.0); (e_89817 = (e_89817 + 1.0))) {
(void)({ const Value t214595[] = {K2_89807, P15_89810, Value(((-12.4) + (e_89817 * 2.6))), Value(5.4), ({ const Value t214596[] = {({ Value t214598 = G.SHADE_3441; element(t214598, Jmod(num(({ Value t214597 = get(i_89808, NM(516), SITE(135078)); add(t214597, Value(e_89817)); })), 6.0)); })}; call(mat5_89811, undefined, t214596, uint32_t(1)); }), ({ const Value t214599[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89811, undefined, t214599, uint32_t(1)); }), Value(0.0)}; call(G.body_3518, undefined, t214595, uint32_t(7)); });
} }
bool early3_89814 = (less(get(get(K2_89807, NM(268), SITE(135079)), NM(174), SITE(135080)), Value(6.0), 1) && less(get(get(K2_89807, NM(268), SITE(135081)), NM(174), SITE(135082)), Value(12.5), 0));
if ((early3_89814 || (less(get(get(K2_89807, NM(268), SITE(135083)), NM(174), SITE(135084)), Value(17.0), 0) && less(get(get(K2_89807, NM(268), SITE(135085)), NM(174), SITE(135086)), Value(14.0), 1)))) {
{
Value t_89818 = ({ Value t214601 = get(K2_89807, NM(507), SITE(135087)); add(t214601, Value((num(({ const Value t214600[] = {Value(1.0)}; call(r4_89812, undefined, t214600, uint32_t(1)); })) * 50.0))); });
{ double e_89819 = 2.0;
for (; (e_89819 >= 0.0); (e_89819 = (e_89819 - 1.0))) {
{
const Value t214604 = listOf(({ const Value t214603[] = {Value((num(t_89818) - (e_89819 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2996, undefined, t214603, uint32_t(4)); })); Value u_89820 = element(t214604, 0.0); Value off3_89821 = element(t214604, 1.0); Value h4_89822 = element(t214604, 2.0);
(void)({ Value t214609 = add(get(i_89808, NM(103), SITE(135088)), u_89820); double t214610 = ({ double t214606 = ({ double t214605 = (num(get(i_89808, NM(522), SITE(135089))) - 3.0); (t214605 - (e_89819 * 1.1)); }); (t214606 + (num(off3_89821) * 0.4)); }); Value t214611 = ({ Value t214607 = get(i_89808, NM(516), SITE(135090)); add(t214607, Value(e_89819)); }); double t214612 = (less(h4_89822, Value(0.0), 0) ? (-1.0) : 1.0); f3379(K2_89807, t214609, Value(t214610), t214611, t214612, ({ double t214608 = ((num(t_89818) * 12.0) * 0.55); (t214608 + e_89819); }), T6_89809, true); });
}
} }
}
}
(void)({ const Value t214613 = P15_89810; ({ const Value t214614[] = {({ Arr* t214615 = array(2); t214615->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t214615, ({ const Value t214616[] = {P15_89810, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__3548, undefined, t214616, uint32_t(6)); })); Value{t214615}; }), w_89813, Value(1.1)}; invoke(t214613, NM(210), SITE(135091), t214614, uint32_t(3)); }); });
return undefined;
}
// function 113216
Value w14831(const Call& c) { (void)c;     Value __89917 = c[0]; Value k_89918 = c[1]; 
return listed({Value(((-7.6) + (num(k_89918) * 0.66))), Value((truthy(double(i32(num(k_89918)) & i32(1.0))) ? 2.66 : 2.9))});
}
// function 114309
Value w14951(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_90616 = c.fn->held_()[0]; const Value K2_90615 = c.fn->held_()[1]; const double z_90617 = num(c.fn->held_()[2]);  Value i_90620 = c[0]; Value X_90621 = c[1]; Value m3_90622 = c[2]; 
double b_90623 = std::floor(({ Value t217021 = add(X_90621, Value(9.0)); (num(t217021) / G.BLOCK_3563); })); Value kind3_90624 = ({ const Value t217022[] = {sd_90616, Value(b_90623)}; call(G.kindOf6_3565, undefined, t217022, uint32_t(2)); });
if (truthy(({ const Value t217031 = ({ const bool t217029 = (!truthy(({ const Value t217023[] = {K2_90615, add(X_90621, Value(9.0))}; call(G.isCity_3567, undefined, t217023, uint32_t(2)); })) || !truthy(({ const Value t217024[] = {K2_90615, add(X_90621, Value(9.0))}; call(G.inTown_3566, undefined, t217024, uint32_t(2)); }))); t217029 ? Value(t217029) : ({ const Value t217028 = ({ const bool t217026 = equal(kind3_90624, TX(13492)); !t217026 ? Value(t217026) : ({ const Value t217025[] = {K2_90615, Value(((b_90623 * G.BLOCK_3563) + 72.0)), Value(40.0)}; call(G.free_3569, undefined, t217025, uint32_t(3)); }); }); !truthy(t217028) ? t217028 : ({ const Value t217027[] = {K2_90615, Value(((b_90623 * G.BLOCK_3563) + 72.0)), Value(150.0)}; call(G.inTown_3566, undefined, t217027, uint32_t(3)); }); }); }); truthy(t217031) ? t217031 : Value(!truthy(({ const Value t217030[] = {K2_90615, add(X_90621, Value(9.0)), Value(10.0)}; call(G.free_3569, undefined, t217030, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_90624, TX(32))) {
{
if ((Jmod(Jmod((Jmod(num(i_90620), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3385(K2_90615, i_90620, X_90621, m3_90622);
}
return undefined;
}
}
(void)({ const double t217032 = 0.9; set(get(K2_90615, NM(186), SITE(136417)), NM(290), Value(t217032), SITE(136418)); t217032; });
(void)({ Value t217043 = ({ const Value t217033[] = {K2_90615, ({ const Value t217034 = K2_90615; ({ const Value t217035[] = {X_90621, Value(z_90617)}; invoke(t217034, NM(523), SITE(136419), t217035, uint32_t(2)); }); }), add(({ const Value t217036 = K2_90615; ({ const Value t217037[] = {({ const Value t217038 = get(K2_90615, NM(515), SITE(136420)); ({ const Value t217039[] = {add(X_90621, Value(9.0))}; invoke(t217038, NM(42), SITE(136421), t217039, uint32_t(1)); }); }), Value(z_90617)}; invoke(t217036, NM(524), SITE(136422), t217037, uint32_t(2)); }); }), Value(2.0)), m3_90622, ({ const Value t217040 = K2_90615; ({ const Value t217041[] = {get(K2_90615, NM(49), SITE(136423)), Value(0.7)}; invoke(t217040, NM(479), SITE(136424), t217041, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t217033, uint32_t(5)); }); Value t217044 = Value(function(w14952, "", 1, {sd_90616, i_90620}, 2)); f3326(K2_90615, t217043, t217044, ({ const Value t217042[] = {K2_90615}; call(G.near6_3195, undefined, t217042, uint32_t(1)); }), i_90620, Value(18.0), X_90621); });
(void)({ const Value t217045[] = {K2_90615, i_90620, X_90621, m3_90622}; call(G.terrace3_3575, undefined, t217045, uint32_t(4)); });
return undefined;
}
// night6 114427
Value w14963(const Call& c) { (void)c;     Value e_90668 = c[0]; 
return Value(less(get(e_90668, NM(65), SITE(136509)), Value(0.7), 1));
}
// function 115302
Value w15022(const Call& c) { Globals& G = *now_; (void)c;   const Value k_90771 = c.fn->held_()[0]; const Value f3_90772 = c.fn->held_()[1]; const Value memo2_90760 = c.fn->held_()[2];  Value K2_90773 = c[0]; Value q2_90774 = c[1]; Value T6_90775 = c[2]; 
if (truthy(({ const Value t217282 = ({ const bool t217281 = (less(get(q2_90774, NM(522), SITE(136585)), Value(58.0), 1) && !truthy(({ const Value t217276 = get(G.florida_3598, NM(1560), SITE(136586)); ({ const Value t217277[] = {k_90771}; invoke(t217276, NM(84), SITE(136587), t217277, uint32_t(1)); }); }))); !t217281 ? Value(t217281) : ({ const Value t217280 = get(({ Value t217278 = get(K2_90773, NM(619), SITE(136588)); element(t217278, get(K2_90773, NM(620), SITE(136589))); }), NM(3348), SITE(136590)); truthy(t217280) ? t217280 : get(({ Value t217279 = get(K2_90773, NM(619), SITE(136591)); element(t217279, get(K2_90773, NM(622), SITE(136592))); }), NM(3348), SITE(136593)); }); }); !truthy(t217282) ? t217282 : Value(!truthy(f15020(K2_90773, q2_90774, memo2_90760))); }))) {
return undefined;
}
(void)({ const Value t217283[] = {K2_90773, q2_90774, T6_90775}; call(f3_90772, undefined, t217283, uint32_t(3)); });
return undefined;
}
// sport 116439
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91396 = c[0]; Value w_91397 = c[1]; Value h4_91398 = c[2]; Value sd_91399 = c[3]; Value n3_91400 = c[4]; 
double t_91401 = Jmod((Jmod(num(n3_91400), 5.0) + 5.0), 5.0); double H7_91402 = Jmin(num(h4_91398), 10.0); Value st6_91403 = ({ Value t218404 = G.STONE3_3655; element(t218404, Jmod(num(sd_91399), 5.0)); }); double u_91404 = Jmod((Jmod(std::floor((num(n3_91400) / 5.0)), 3.0) + 3.0), 3.0); Value col_91405 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_91401 + (u_91404 * (truthy(t_91401) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t218405 = B14_91396; ({ const Value t218406[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_91402), st6_91403}; invoke(t218405, NM(488), SITE(137178), t218406, uint32_t(5)); }); });
(void)({ const Value t218407 = B14_91396; ({ const Value t218408[] = {listed({listed({Value((-7.2)), Value(H7_91402)}), listed({Value((-7.2)), Value((H7_91402 + 0.8))}), listed({Value(0.0), Value((H7_91402 + 2.0)), Value(7.2), Value((H7_91402 + 0.8))}), listed({Value(7.2), Value(H7_91402)})}), col_91405}; invoke(t218407, NM(487), SITE(137179), t218408, uint32_t(2)); }); });
(void)({ const Value t218409 = B14_91396; ({ const Value t218410[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_91402 - 2.2)), ({ const Value t218411 = B14_91396; ({ const Value t218412[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t218411, NM(220), SITE(137180), t218412, uint32_t(3)); }); }), Value(0.7)}; invoke(t218409, NM(488), SITE(137181), t218410, uint32_t(6)); }); });
Value F6_91406 = (truthy(get(B14_91396, NM(126), SITE(137182))) ? ({ const Value t218413[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3673, undefined, t218413, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_91401 == 0.0)) {
{
(void)({ const Value t218414 = B14_91396; ({ const Value t218415[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t218416[] = {B14_91396, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim4_3674, undefined, t218416, uint32_t(3)); }), Value(0.4)}; invoke(t218414, NM(488), SITE(137183), t218415, uint32_t(6)); }); });
for (Walk t218417(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t218417.next();) { Value x_91411 = t218417.now();
{
(void)({ const Value t218418 = B14_91396; ({ const Value t218419[] = {x_91411, Value(2.0), Value(0.15), F6_91406}; invoke(t218418, NM(349), SITE(137184), t218419, uint32_t(4)); }); });
(void)({ const Value t218420 = B14_91396; ({ const Value t218421[] = {listed({listed({Value((num(x_91411) - 0.2)), Value(1.95)}), listed({Value((num(x_91411) - 0.7)), Value(2.3)})}), F6_91406, Value(0.1)}; invoke(t218420, NM(49), SITE(137185), t218421, uint32_t(3)); }); });
}
}
(void)({ const Value t218422 = B14_91396; ({ const Value t218423[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t218422, NM(49), SITE(137186), t218423, uint32_t(3)); }); });
(void)({ const Value t218424 = B14_91396; ({ const Value t218425[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3668}; invoke(t218424, NM(488), SITE(137187), t218425, uint32_t(5)); }); });
(void)f15144(Value(4.4), Value(4.75), 1.0, B14_91396, F6_91406);
}
} else {
if ((t_91401 == 1.0)) {
{
{ double i_91412 = 0.0;
for (; (i_91412 < 40.0); (i_91412 = (i_91412 + 1.0))) {
(void)({ const Value t218427 = B14_91396; ({ const Value t218428[] = {Value(((-6.2) + (12.4 * num(({ const Value t218429[] = {sd_91399, Value(i_91412)}; call(G.hash_268, undefined, t218429, uint32_t(2)); }))))), Value((1.0 + ((H7_91402 - 3.0) * num(({ const Value t218430[] = {sd_91399, Value(i_91412), Value(2.0)}; call(G.hash_268, undefined, t218430, uint32_t(3)); }))))), Value(0.12), ({ Value t218431 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t218431, double(i32(i_91412) & i32(3.0))); })}; invoke(t218427, NM(349), SITE(137188), t218428, uint32_t(4)); }); });
} }
for (Walk t218432(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t218432.next();) { const Value t218433 = listOf(t218432.now()); Value x_91413 = element(t218433, 0.0); Value y_91414 = element(t218433, 1.0);
{
(void)f15144(x_91413, y_91414, 1.0, B14_91396, F6_91406);
(void)({ const Value t218434 = B14_91396; ({ const Value t218435[] = {listed({listed({x_91413, add(y_91414, Value(1.2))}), listed({add(x_91413, Value(0.1)), Value((H7_91402 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t218434, NM(49), SITE(137189), t218435, uint32_t(3)); }); });
}
}
}
} else {
if ((t_91401 == 2.0)) {
{
for (Walk t218436(listed({Value((-5.6)), Value(4.0)})); t218436.next();) { Value x_91415 = t218436.now();
{
(void)({ const Value t218437 = B14_91396; ({ const Value t218438[] = {listed({listed({x_91415, Value(0.8)}), listed({x_91415, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t218437, NM(49), SITE(137190), t218438, uint32_t(3)); }); });
(void)({ const Value t218439 = B14_91396; ({ const Value t218440[] = {add(x_91415, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3668, Value(0.5)}; invoke(t218439, NM(488), SITE(137191), t218440, uint32_t(6)); }); });
}
}
(void)f15144(Value((-2.8)), Value(2.6), 1.0, B14_91396, F6_91406);
(void)f15144(Value((-0.4)), Value(0.8), MISSING, B14_91396, F6_91406);
(void)f15144(Value(2.0), Value(1.4), 1.0, B14_91396, F6_91406);
(void)({ const Value t218441 = B14_91396; ({ const Value t218442[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t218441, NM(349), SITE(137192), t218442, uint32_t(4)); }); });
}
} else {
if ((t_91401 == 3.0)) {
{
for (Walk t218443(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t218443.next();) { Value x_91416 = t218443.now();
{
(void)f15144(x_91416, Value(0.8), 1.0, B14_91396, F6_91406);
(void)({ const Value t218444 = B14_91396; ({ const Value t218445[] = {listed({listed({Value((num(x_91416) - 0.5)), Value(0.85)}), listed({add(x_91416, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t218444, NM(49), SITE(137193), t218445, uint32_t(3)); }); });
(void)({ const Value t218446 = B14_91396; ({ const Value t218447[] = {listed({listed({add(x_91416, Value(0.9)), Value(1.0)}), listed({add(x_91416, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t218446, NM(49), SITE(137194), t218447, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t218448 = B14_91396; ({ const Value t218449[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t218448, NM(49), SITE(137195), t218449, uint32_t(3)); }); });
for (Walk t218450(listed({Value((-3.0)), Value(3.2)})); t218450.next();) { Value x_91417 = t218450.now();
(void)f15144(x_91417, Value(0.8), 1.0, B14_91396, F6_91406);
}
(void)({ const Value t218451 = B14_91396; ({ const Value t218452[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t218451, NM(49), SITE(137196), t218452, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91418 = (-6.6);
for (; (x_91418 < 6.8); (void)(x_91418 = (x_91418 + 2.2))) {
(void)({ const Value t218454 = B14_91396; ({ const Value t218455[] = {listed({listed({Value(x_91418), Value(0.8)}), listed({Value(x_91418), Value((H7_91402 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t218454, NM(49), SITE(137197), t218455, uint32_t(3)); }); });
} }
(void)({ const Value t218456 = B14_91396; ({ const Value t218457[] = {Value((-3.4)), Value((H7_91402 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_91396, NM(126), SITE(137199))) ? ({ const Value t218458[] = {({ const Value t218459 = col_91405; ({ const Value t218460[] = {Value(function(w15145, "", 1, {}, 2))}; invoke(t218459, NM(16), SITE(137198), t218460, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218458, uint32_t(1)); }) : col_91405), Value(0.4)}; invoke(t218456, NM(488), SITE(137200), t218457, uint32_t(6)); }); });
(void)({ const Value t218461 = B14_91396; ({ const Value t218462[] = {element(element(G.HALLS2_3684, u_91404), t_91401), Value(0.0), Value((H7_91402 - 1.05)), Value(0.66), G.WHITE19_3668}; invoke(t218461, NM(39), SITE(137201), t218462, uint32_t(5)); }); });
(void)({ const Value t218463[] = {B14_91396, Value(5.3), Value(1.3), Value(2.3), col_91405}; call(G.door2_3676, undefined, t218463, uint32_t(5)); });
return undefined;
}
// man4 116444
Value f15144(Value x_91408, Value y_91409, double a2_91410, Value B14_91396, Value F6_91406) { if (missing(a2_91410)) a2_91410 = 0.0; 
(void)({ const Value t218464 = B14_91396; ({ const Value t218465[] = {x_91408, add(y_91409, Value(1.5)), Value(0.14), F6_91406}; invoke(t218464, NM(349), SITE(137202), t218465, uint32_t(4)); }); });
(void)({ const Value t218466 = B14_91396; ({ const Value t218467[] = {listed({listed({x_91408, add(y_91409, Value(1.35))}), listed({add(x_91408, Value((a2_91410 * 0.2))), add(y_91409, Value(0.7))})}), F6_91406, Value(0.26)}; invoke(t218466, NM(49), SITE(137203), t218467, uint32_t(3)); }); });
(void)({ const Value t218468 = B14_91396; ({ const Value t218469[] = {listed({listed({add(x_91408, Value((a2_91410 * 0.2))), add(y_91409, Value(0.7))}), listed({Value((num(x_91408) - 0.2)), y_91409})}), F6_91406, Value(0.13)}; invoke(t218468, NM(49), SITE(137204), t218469, uint32_t(3)); }); });
(void)({ const Value t218470 = B14_91396; ({ const Value t218471[] = {listed({listed({add(x_91408, Value((a2_91410 * 0.2))), add(y_91409, Value(0.7))}), listed({add(x_91408, Value(0.25)), add(y_91409, Value(0.05))})}), F6_91406, Value(0.13)}; invoke(t218470, NM(49), SITE(137205), t218471, uint32_t(3)); }); });
(void)({ const Value t218472 = B14_91396; ({ const Value t218473[] = {listed({listed({x_91408, add(y_91409, Value(1.25))}), listed({add(x_91408, Value(0.45)), add(add(y_91409, Value(1.5)), Value((a2_91410 * 0.2)))})}), F6_91406, Value(0.1)}; invoke(t218472, NM(49), SITE(137206), t218473, uint32_t(3)); }); });
return undefined;
}
// stall 116532
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91442 = c[0]; Value w_91443 = c[1]; Value h4_91444 = c[2]; Value sd_91445 = c[3]; 
Value A3_91446 = ({ Value t218522 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t218522, Jmod(num(sd_91445), 5.0)); });
for (Walk t218523(listed({Value((-1.55)), Value(1.5)})); t218523.next();) { Value x_91447 = t218523.now();
(void)({ const Value t218524 = B14_91442; ({ const Value t218525[] = {x_91447, Value(0.0), Value(0.07), Value(2.6), G.POST2_3688}; invoke(t218524, NM(488), SITE(137225), t218525, uint32_t(5)); }); });
}
(void)({ const Value t218526 = B14_91442; ({ const Value t218527[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t218526, NM(488), SITE(137226), t218527, uint32_t(5)); }); });
{ double r4_91448 = 0.0;
for (; (r4_91448 < 2.0); (r4_91448 = (r4_91448 + 1.0))) {
{ double i_91449 = 0.0;
for (; (i_91449 < 12.0); (i_91449 = (i_91449 + 1.0))) {
(void)({ const Value t218530 = B14_91442; ({ const Value t218531[] = {Value(({ double t218532 = ((-1.5) + (i_91449 * 0.27)); (t218532 + (r4_91448 * 0.1)); })), Value((1.13 + (r4_91448 * 0.15))), Value(0.13), ({ const Value t218533[] = {B14_91442, ((Jmod(num(sd_91445), 5.0) == 3.0) ? ({ Value t218534 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t218534, double(i32(i_91449) & i32(3.0))); }) : ({ Value t218536 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t218536, double(i32(num(add(Value(({ double t218535 = std::floor((i_91449 / 3.0)); (t218535 + r4_91448); })), sd_91445))) & i32(3.0))); })), Value(0.8)}; call(G.dim4_3674, undefined, t218533, uint32_t(3)); })}; invoke(t218530, NM(349), SITE(137227), t218531, uint32_t(4)); }); });
} }
} }
{ double e_91450 = 0.0;
for (; (e_91450 < 8.0); (e_91450 = (e_91450 + 1.0))) {
(void)({ const Value t218538 = B14_91442; ({ const Value t218539[] = {listed({listed({Value(((-1.6) + (e_91450 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91450 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91450 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91450 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91450) & i32(1.0))) ? A3_91446 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t218538, NM(487), SITE(137228), t218539, uint32_t(3)); }); });
} }
if (truthy(get(B14_91442, NM(126), SITE(137229)))) {
{
(void)({ const Value t218540 = B14_91442; ({ const Value t218541[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3648}; invoke(t218540, NM(349), SITE(137230), t218541, uint32_t(4)); }); });
(void)({ const Value t218542 = B14_91442; ({ const Value t218543[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3648, Value(0.6)}; invoke(t218542, NM(470), SITE(137231), t218543, uint32_t(5)); }); });
}
}
return undefined;
}
// basket 116844
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91613 = c[0]; 
(void)({ const Value t218993 = E2_91613; ({ const Value t218994[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t218993, NM(691), SITE(137514), t218994, uint32_t(5)); }); });
if (less(get(E2_91613, NM(1141), SITE(137515)), Value(0.25), 0)) {
return undefined;
}
double T6_91614 = 7.0; double u_91615 = Jmod(num(({ Value t218997 = get(E2_91613, NM(174), SITE(137516)); add(t218997, Value((3.0 * num(({ const Value t218995 = E2_91613; ({ const Value t218996[] = {Value(4.0)}; invoke(t218995, NM(61), SITE(137517), t218996, uint32_t(1)); }); }))))); })), T6_91614);
Value fly3_91616 = ({ const Value t218998[] = {Value(((u_91615 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t218998, uint32_t(1)); }); double up6_91617 = (((u_91615 > 2.0) && (u_91615 < 5.2)) ? ({ double t218999 = ((((G.G10_3667 / 2.0) * 3.2) * 3.2) * num(fly3_91616)); (t218999 * (1.0 - num(fly3_91616))); }) : 0.0); Value x_91618 = ((u_91615 < 2.0) ? ({ const Value t219000[] = {Value((-3.0)), Value(1.6), Value((u_91615 / 2.0))}; call(G.mix3_265, undefined, t219000, uint32_t(3)); }) : ((u_91615 < 5.2) ? ({ const Value t219001[] = {Value(1.6), Value(3.4), fly3_91616}; call(G.mix3_265, undefined, t219001, uint32_t(3)); }) : ({ const Value t219002[] = {Value(3.4), Value(1.4), Value(((u_91615 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t219002, uint32_t(3)); })));
(void)({ const Value t219003 = E2_91613; ({ const Value t219004[] = {Value(1.0), x_91618, made(SHAPE(2163), {(truthy(up6_91617) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91617)), (truthy(up6_91617) ? ({ 0.0; undefined; }) : Value((num(get(E2_91613, NM(174), SITE(137518))) * 7.0))), Value(((u_91615 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91617)})}; invoke(t219003, NM(425), SITE(137519), t219004, uint32_t(3)); }); });
bool held6_91619 = (u_91615 < 3.6); Value bu_91620 = ({ const Value t219005[] = {Value(((u_91615 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t219005, uint32_t(1)); });
if (held6_91619) {
(void)({ const Value t219006[] = {E2_91613, add(x_91618, Value(0.2)), Value((truthy(up6_91617) ? (up6_91617 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91613, NM(174), SITE(137520))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3693, undefined, t219006, uint32_t(5)); });
} else {
(void)({ const Value t219007[] = {E2_91613, Value((3.9 + (0.2 * num(bu_91620)))), Value((6.2 - ((6.0 * num(bu_91620)) * num(bu_91620)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3693, undefined, t219007, uint32_t(5)); });
}
(void)({ const Value t219008 = E2_91613; ({ const Value t219009[] = {Value(2.0), Value((-1.2)), made(SHAPE(2164), {TX(1213), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219008, NM(425), SITE(137521), t219009, uint32_t(3)); }); });
return undefined;
}
// remember 117114
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value w_91716 = c[0]; Value k_91717 = c[1]; Value make6_91718 = c[2]; 
Value m3_91719 = ({ const Value t219202 = G.places_3710; ({ const Value t219203[] = {w_91716}; invoke(t219202, NM(75), SITE(137657), t219203, uint32_t(1)); }); });
if (!truthy(m3_91719)) {
(void)({ const Value t219204 = G.places_3710; ({ const Value t219205[] = {w_91716, (m3_91719 = construct(global(NM(653), SITE(137658)), nullptr, uint32_t(0)))}; invoke(t219204, NM(76), SITE(137659), t219205, uint32_t(2)); }); });
}
Value q2_91720 = ({ const Value t219206 = m3_91719; ({ const Value t219207[] = {k_91717}; invoke(t219206, NM(75), SITE(137660), t219207, uint32_t(1)); }); });
if (!truthy(q2_91720)) {
{
if (less(get(m3_91719, NM(111), SITE(137661)), Value(24.0), 1)) {
(void)({ const Value t219208 = m3_91719; ({ const Value t219209[] = {get(({ const Value t219211 = ({ const Value t219210 = m3_91719; invoke(t219210, NM(112), SITE(137662), nullptr, uint32_t(0)); }); invoke(t219211, NM(113), SITE(137663), nullptr, uint32_t(0)); }), NM(114), SITE(137664))}; invoke(t219208, NM(115), SITE(137665), t219209, uint32_t(1)); }); });
}
(void)({ const Value t219212 = m3_91719; ({ const Value t219213[] = {k_91717, (q2_91720 = call(make6_91718, undefined, nullptr, uint32_t(0)))}; invoke(t219212, NM(76), SITE(137666), t219213, uint32_t(2)); }); });
}
}
return q2_91720;
}
// s 118749
Value w15279(const Call& c) { (void)c;     Value X_91855 = c[0]; 
return X_91855;
}
// bouldertrack 121663
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92911 = c[0]; Value q2_92912 = c[1]; Value T6_92913 = c[2]; 
const Value t222292 = K2_92911; needObject(t222292); Value c2_92914 = get(t222292, NM(186), SITE(139523)); Value z_92915 = get(q2_92912, NM(522), SITE(139524));
(void)({ const Value t222293 = c2_92914; invoke(t222293, NM(119), SITE(139525), nullptr, uint32_t(0)); });
{ double e_92916 = 0.0;
for (; (e_92916 <= 15.0); (e_92916 = (e_92916 + 1.0))) {
{
double u_92917 = (e_92916 / 15.0); double X_92918 = (num(get(q2_92912, NM(103), SITE(139526))) - (26.0 * u_92917)); Value zz_92919 = add(z_92915, Value((50.0 * Jpow(u_92917, 1.3)))); Value x_92920 = ({ const Value t222295 = K2_92911; ({ const Value t222296[] = {Value(X_92918), zz_92919}; invoke(t222295, NM(523), SITE(139527), t222296, uint32_t(2)); }); }); Value y_92921 = ({ const Value t222297 = K2_92911; ({ const Value t222298[] = {({ const Value t222299 = get(K2_92911, NM(104), SITE(139528)); ({ const Value t222300[] = {Value(X_92918), zz_92919}; invoke(t222299, NM(81), SITE(139529), t222300, uint32_t(2)); }); }), zz_92919}; invoke(t222297, NM(524), SITE(139530), t222298, uint32_t(2)); }); });
(void)({ const Value t222301 = c2_92914; const Value t222302 = element(t222301, (truthy(e_92916) ? TX(257) : TX(258))); ({ const Value t222303[] = {x_92920, add(y_92921, Value(double(i32(e_92916) & i32(1.0))))}; call(t222302, t222301, t222303, uint32_t(2)); }); });
}
} }
(void)({ const Value t222306 = ({ const Value t222304 = K2_92911; ({ const Value t222305[] = {G.BLACK20_3853, Value((0.34 + (0.2 * num(get(get(K2_92911, NM(207), SITE(139531)), NM(502), SITE(139532))))))}; invoke(t222304, NM(479), SITE(139533), t222305, uint32_t(2)); }); }); set(c2_92914, NM(289), t222306, SITE(139534)); t222306; });
(void)({ const double t222307 = Jmax(1.4, (0.5 * num(get(T6_92913, NM(302), SITE(139535))))); set(c2_92914, NM(290), Value(t222307), SITE(139536)); t222307; });
(void)({ Value t222309; t222309 = ({ const Value t222310 = c2_92914; const Value t222311 = get(t222310, NM(445), SITE(139537)); if (t222311.none()) goto L222308; ({ const Value t222312[] = {listed({Value(3.0), Value(1.6)})}; call(t222311, t222310, t222312, uint32_t(1)); }); }); L222308: t222309; });
(void)({ const Value t222313 = c2_92914; invoke(t222313, NM(291), SITE(139538), nullptr, uint32_t(0)); });
(void)({ Value t222315; t222315 = ({ const Value t222316 = c2_92914; const Value t222317 = get(t222316, NM(445), SITE(139539)); if (t222317.none()) goto L222314; ({ const Value t222318[] = {Value(array())}; call(t222317, t222316, t222318, uint32_t(1)); }); }); L222314: t222315; });
(void)({ const Value t222319 = T6_92913; ({ const Value t222320[] = {get(T6_92913, NM(7), SITE(139540)), get(T6_92913, NM(8), SITE(139541)), Value(2.6)}; invoke(t222319, NM(239), SITE(139542), t222320, uint32_t(3)); }); });
(void)({ Value t222326 = get(T6_92913, NM(7), SITE(139543)); double t222327 = ({ Value t222321 = get(T6_92913, NM(8), SITE(139544)); (num(t222321) - (1.7 * num(get(T6_92913, NM(302), SITE(139545))))); }); double t222328 = (2.2 * num(get(T6_92913, NM(302), SITE(139546)))); Value t222329 = get(q2_92912, NM(532), SITE(139547)); Value t222330 = ({ const Value t222322 = K2_92911; ({ const Value t222323[] = {({ const Value t222324 = get(K2_92911, NM(207), SITE(139548)); ({ const Value t222325[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t222324, NM(193), SITE(139549), t222325, uint32_t(1)); }); }), get(get(K2_92911, NM(207), SITE(139550)), NM(104), SITE(139551)), Value(0.2)}; invoke(t222322, NM(480), SITE(139552), t222323, uint32_t(3)); }); }); f3748(K2_92911, t222326, t222327, t222328, t222329, 0.0, t222330, get(T6_92913, NM(190), SITE(139553))); });
return undefined;
}
// probe 121710
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92946 = c[0]; Value q2_92947 = c[1]; Value T6_92948 = c[2]; 
Value P15_92949 = ({ const Value t222407[] = {K2_92946, T6_92948}; call(G.small8_3863, undefined, t222407, uint32_t(2)); }); Value f3_92950 = get(T6_92948, NM(204), SITE(139612));
(void)({ const Value t222408 = T6_92948; ({ const Value t222409[] = {get(T6_92948, NM(7), SITE(139613)), get(T6_92948, NM(8), SITE(139614)), Value(1.3)}; invoke(t222408, NM(239), SITE(139615), t222409, uint32_t(3)); }); });
(void)({ const Value t222410 = P15_92949; ({ const Value t222411[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t222410, NM(210), SITE(139616), t222411, uint32_t(3)); }); });
(void)({ const Value t222412 = P15_92949; ({ const Value t222413[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t222414[] = {G.GOLD5_3860}; call(f3_92950, undefined, t222414, uint32_t(1)); })}; invoke(t222412, NM(487), SITE(139617), t222413, uint32_t(2)); }); });
(void)f3743(K2_92946, P15_92949, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t222415[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92950, undefined, t222415, uint32_t(1)); }), undefined);
(void)({ const Value t222416 = P15_92949; ({ const Value t222417[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t222416, NM(210), SITE(139618), t222417, uint32_t(3)); }); });
(void)({ const Value t222418[] = {K2_92946, P15_92949, Value((-0.5)), Value(1.62), G.CYAN2_3854, Value(((Jmod(num(({ Value t222419 = get(K2_92946, NM(507), SITE(139619)); add(t222419, get(q2_92947, NM(532), SITE(139620))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3881, undefined, t222418, uint32_t(6)); });
return undefined;
}
// function 125777
Value w15725(const Call& c) { (void)c;     Value __94331 = c[0]; Value q2_94332 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_94332) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_94332) * 2.5))), Value(0.9)})});
}
// stonelantern 126592
Value w15799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94794 = c[0]; Value q2_94795 = c[1]; Value T6_94796 = c[2]; 
Value P15_94797 = ({ const Value t226523[] = {K2_94794, T6_94796}; call(G.at11_4075, undefined, t226523, uint32_t(2)); }); double n3_94798 = (1.0 + double(i32((num(({ const Value t226524 = T6_94796; ({ const Value t226525[] = {Value(1.0)}; invoke(t226524, NM(61), SITE(141621), t226525, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226526 = T6_94796; ({ const Value t226527[] = {get(T6_94796, NM(7), SITE(141622)), get(T6_94796, NM(8), SITE(141623)), Value(0.6)}; invoke(t226526, NM(239), SITE(141624), t226527, uint32_t(3)); }); });
{ double e_94799 = 0.0;
for (; (e_94799 < n3_94798); (e_94799 = (e_94799 + 1.0))) {
(void)({ const Value t226529[] = {K2_94794, P15_94797, Value(((e_94799 - ((n3_94798 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t226530[] = {get(q2_94795, NM(532), SITE(141625)), Value(e_94799)}; call(G.hash_268, undefined, t226530, uint32_t(2)); })))))}; call(G.lantern_4030, undefined, t226529, uint32_t(4)); });
} }
return undefined;
}
// ricework 126681
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94868 = c[0]; Value q2_94869 = c[1]; Value T6_94870 = c[2]; 
const Value t226743 = listOf(({ const Value t226741[] = {({ const Value t226742[] = {K2_94868}; call(G.dayOf2_3916, undefined, t226742, uint32_t(1)); })}; call(G.crop2_3922, undefined, t226741, uint32_t(1)); })); Value k_94871 = element(t226743, 0.0); double dir_94872 = (less(({ const Value t226744 = T6_94870; ({ const Value t226745[] = {Value(1.0)}; invoke(t226744, NM(61), SITE(141759), t226745, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226749 = listOf(({ const Value t226746[] = {get(K2_94868, NM(507), SITE(141760)), Value(0.8), Value(44.0), Value((num(({ const Value t226747 = T6_94870; ({ const Value t226748[] = {Value(2.0)}; invoke(t226747, NM(61), SITE(141761), t226748, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3979, undefined, t226746, uint32_t(5)); })); Value u_94873 = element(t226749, 0.0); Value a2_94874 = element(t226749, 1.0); Value X_94875 = ({ Value t226750 = get(q2_94869, NM(103), SITE(141762)); add(t226750, Value((dir_94872 * num(u_94873)))); }); Value P15_94876 = ({ const Value t226751[] = {K2_94868, ({ const Value t226752 = K2_94868; ({ const Value t226753[] = {X_94875, get(q2_94869, NM(522), SITE(141763))}; invoke(t226752, NM(523), SITE(141764), t226753, uint32_t(2)); }); }), add(({ const Value t226754 = K2_94868; ({ const Value t226755[] = {({ const Value t226756 = get(K2_94868, NM(104), SITE(141765)); ({ const Value t226757[] = {X_94875, get(q2_94869, NM(522), SITE(141766))}; invoke(t226756, NM(81), SITE(141767), t226757, uint32_t(2)); }); }), get(q2_94869, NM(522), SITE(141768))}; invoke(t226754, NM(524), SITE(141769), t226755, uint32_t(2)); }); }), Value(1.0)), get(T6_94870, NM(302), SITE(141770)), get(T6_94870, NM(190), SITE(141771)), Value(dir_94872)}; call(G.pen6_3919, undefined, t226751, uint32_t(6)); }); Value f3_94877 = ({ const Value t226758[] = {K2_94868}; call(G.near6_3195, undefined, t226758, uint32_t(1)); }); Value g_94878 = get(get(K2_94868, NM(186), SITE(141772)), NM(30), SITE(141773));
(void)({ const double t226759 = 0.9; set(get(K2_94868, NM(186), SITE(141774)), NM(290), Value(t226759), SITE(141775)); t226759; });
if ((equal(k_94871, TX(57)) || (equal(k_94871, TX(2183)) && less(({ const Value t226760[] = {K2_94868}; call(G.dayOf2_3916, undefined, t226760, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94879 = 0.0;
for (; (j_94879 < 2.0); (j_94879 = (j_94879 + 1.0))) {
(void)({ const Value t226762 = K2_94868; ({ const Value t226763[] = {({ Value t226764 = get(q2_94869, NM(103), SITE(141776)); add(t226764, Value((j_94879 * 3.0))); }), get(q2_94869, NM(522), SITE(141777)), ({ Obj* t226765 = object(7); copyInto(t226765, ({ const Value t226766 = K2_94868; ({ const Value t226767[] = {({ Value t226768 = get(q2_94869, NM(532), SITE(141778)); add(t226768, Value(j_94879)); })}; invoke(t226766, NM(578), SITE(141779), t226767, uint32_t(1)); }); })); t226765->put(NM(297), Value(2.0)); t226765->put(NM(597), TX(13751)); t226765->put(NM(361), TX(1080)); t226765->put(NM(507), Value(({ double t226769 = (num(get(K2_94868, NM(507), SITE(141780))) * 0.3); (t226769 + j_94879); }))); t226765->put(NM(370), Value((truthy(j_94879) ? 1.0 : (-1.0)))); t226765->put(NM(258), TX(13752)); Value{t226765}; })}; invoke(t226762, NM(579), SITE(141781), t226763, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t226771 = get(K2_94868, NM(186), SITE(141782)); ({ const double t226770 = (num(g_94878) * num(a2_94874)); set(t226771, NM(30), Value(t226770), SITE(141783)); t226770; }); });
if ((equal(k_94871, TX(634)) || equal(k_94871, TX(50)))) {
{
(void)({ const Value t226772 = P15_94876; ({ const Value t226773[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t226774[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94877, undefined, t226774, uint32_t(1)); })}; invoke(t226772, NM(488), SITE(141784), t226773, uint32_t(5)); }); });
(void)({ const Value t226775 = P15_94876; ({ const Value t226776[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t226777[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94877, undefined, t226777, uint32_t(1)); }), Value(1.4)}; invoke(t226775, NM(210), SITE(141785), t226776, uint32_t(3)); }); });
(void)({ const Value t226778 = P15_94876; ({ const Value t226779[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t226780[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94877, undefined, t226780, uint32_t(1)); })}; invoke(t226778, NM(349), SITE(141786), t226779, uint32_t(4)); }); });
(void)({ const Value t226781 = P15_94876; ({ const Value t226782[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t226783[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94877, undefined, t226783, uint32_t(1)); })}; invoke(t226781, NM(349), SITE(141787), t226782, uint32_t(4)); }); });
(void)({ const Value t226784 = P15_94876; ({ const Value t226785[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t226786[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94877, undefined, t226786, uint32_t(1)); })}; invoke(t226784, NM(487), SITE(141788), t226785, uint32_t(2)); }); });
(void)({ const Value t226787 = get(K2_94868, NM(186), SITE(141789)); invoke(t226787, NM(35), SITE(141790), nullptr, uint32_t(0)); });
(void)({ const Value t226788 = get(K2_94868, NM(186), SITE(141791)); ({ const Value t226789[] = {Value(0.0), Value(((-0.5) * num(get(T6_94870, NM(302), SITE(141792)))))}; invoke(t226788, NM(187), SITE(141793), t226789, uint32_t(2)); }); });
(void)({ const Value t226790 = K2_94868; ({ const Value t226791[] = {X_94875, get(q2_94869, NM(522), SITE(141794)), ({ Obj* t226792 = object(5); copyInto(t226792, ({ const Value t226793 = K2_94868; ({ const Value t226794[] = {get(q2_94869, NM(532), SITE(141795))}; invoke(t226793, NM(578), SITE(141796), t226794, uint32_t(1)); }); })); t226792->put(NM(297), Value(2.0)); t226792->put(NM(597), TX(13751)); t226792->put(NM(361), TX(1324)); t226792->put(NM(370), Value(dir_94872)); Value{t226792}; })}; invoke(t226790, NM(579), SITE(141797), t226791, uint32_t(3)); }); });
(void)({ const Value t226795 = get(K2_94868, NM(186), SITE(141798)); invoke(t226795, NM(40), SITE(141799), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226796 = P15_94876; ({ const Value t226797[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226798[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94877, undefined, t226798, uint32_t(1)); })}; invoke(t226796, NM(488), SITE(141800), t226797, uint32_t(5)); }); });
(void)({ const Value t226799 = P15_94876; ({ const Value t226800[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226801[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94877, undefined, t226801, uint32_t(1)); })}; invoke(t226799, NM(488), SITE(141801), t226800, uint32_t(5)); }); });
(void)({ const Value t226802 = P15_94876; ({ const Value t226803[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226804[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94877, undefined, t226804, uint32_t(1)); })}; invoke(t226802, NM(488), SITE(141802), t226803, uint32_t(5)); }); });
(void)({ const Value t226805 = P15_94876; ({ const Value t226806[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226807[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94877, undefined, t226807, uint32_t(1)); })}; invoke(t226805, NM(487), SITE(141803), t226806, uint32_t(2)); }); });
(void)({ const Value t226808 = P15_94876; ({ const Value t226809[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226810[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94877, undefined, t226810, uint32_t(1)); })}; invoke(t226808, NM(488), SITE(141804), t226809, uint32_t(5)); }); });
(void)({ const Value t226811 = P15_94876; ({ const Value t226812[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226813[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94877, undefined, t226813, uint32_t(1)); }), Value(2.0)}; invoke(t226811, NM(210), SITE(141805), t226812, uint32_t(3)); }); });
}
}
(void)({ const Value t226814 = g_94878; set(get(K2_94868, NM(186), SITE(141806)), NM(30), t226814, SITE(141807)); t226814; });
return undefined;
}
// one11 126907
Value f15834(Value X_95051, Value j_95052, Value dir_95053, Value u_95054, Value K2_95043, Value q2_95044, Value summer3_95047, bool par_95049, Value T6_95045) { Globals& G = *now_; 
(void)({ Value t227256 = get(q2_95044, NM(522), SITE(142063)); Value t227257 = add(Value((num(get(q2_95044, NM(532), SITE(142064))) * 3.0)), j_95052); f4031(K2_95043, X_95051, t227256, t227257, made(SHAPE(2227), {summer3_95047, dir_95053, (equal(u_95054, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t227255[] = {u_95054}; call(G.step3_4080, undefined, t227255, uint32_t(1)); })) * 1.25)), j_95052)), Value((equal(j_95052, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_95049 && !truthy(j_95052))) {
{
Value P15_95055 = ({ const Value t227258[] = {K2_95043, ({ const Value t227259 = K2_95043; ({ const Value t227260[] = {X_95051, get(q2_95044, NM(522), SITE(142065))}; invoke(t227259, NM(523), SITE(142066), t227260, uint32_t(2)); }); }), ({ const Value t227261 = K2_95043; ({ const Value t227262[] = {({ const Value t227263 = get(K2_95043, NM(515), SITE(142067)); ({ const Value t227264[] = {X_95051}; invoke(t227263, NM(42), SITE(142068), t227264, uint32_t(1)); }); }), get(q2_95044, NM(522), SITE(142069))}; invoke(t227261, NM(524), SITE(142070), t227262, uint32_t(2)); }); }), get(T6_95045, NM(302), SITE(142071)), get(T6_95045, NM(190), SITE(142072)), dir_95053}; call(G.pen6_3919, undefined, t227258, uint32_t(6)); }); Value f3_95056 = ({ const Value t227265[] = {K2_95043}; call(G.near6_3195, undefined, t227265, uint32_t(1)); }); Value c2_95057 = ({ Value t227267 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t227267, ({ const Value t227266[] = {get(q2_95044, NM(532), SITE(142073)), Value(3.0)}; call(G.mod2_3982, undefined, t227266, uint32_t(2)); })); });
(void)({ const Value t227268 = P15_95055; ({ const Value t227269[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t227270[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_95056, undefined, t227270, uint32_t(1)); }), Value(1.0)}; invoke(t227268, NM(210), SITE(142074), t227269, uint32_t(3)); }); });
(void)({ const Value t227271 = P15_95055; ({ const Value t227272[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t227273[] = {c2_95057}; call(f3_95056, undefined, t227273, uint32_t(1)); })}; invoke(t227271, NM(722), SITE(142075), t227272, uint32_t(2)); }); });
(void)({ const Value t227274 = P15_95055; ({ const Value t227275[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t227276[] = {({ const Value t227277[] = {c2_95057, G.WHITE25_3908, Value(0.4)}; call(G.rgb9_3923, undefined, t227277, uint32_t(3)); })}; call(f3_95056, undefined, t227276, uint32_t(1)); }), Value(0.8)}; invoke(t227274, NM(210), SITE(142076), t227275, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15834(const Call& c) { (void)c; const Value K2_95043 = c.fn->held_()[0]; const Value q2_95044 = c.fn->held_()[1]; const Value summer3_95047 = c.fn->held_()[2]; const bool par_95049 = truthy(c.fn->held_()[3]); const Value T6_95045 = c.fn->held_()[4]; return Value(f15834(c[0], c[1], c[2], c[3], K2_95043, q2_95044, summer3_95047, par_95049, T6_95045)); }
// spot 128855
Value w15998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95846 = c[0]; Value o_95847 = c[1]; Value t229282 = c[2]; if (t229282.undef()) t229282 = Value(0.0); Value u_95848 = t229282; Value H7_95849 = c[3]; 
if (truthy(({ const Value t229283 = get(self, NM(1754), SITE(143194)); !truthy(t229283) ? t229283 : Value((std::fabs(num(o_95847)) > G.PLAIN4_4162)); }))) {
{
Value v_95852 = ({ const Value t229284 = self; ({ const Value t229285[] = {s2_95846, o_95847}; invoke(t229284, NM(3392), SITE(143195), t229285, uint32_t(2)); }); }); Value p2_95853 = ({ const Value t229286 = self; ({ const Value t229287[] = {s2_95846, G.P11_4168}; invoke(t229286, NM(81), SITE(143196), t229287, uint32_t(2)); }); });
return listed({({ Value t229288 = get(p2_95853, NM(7), SITE(143197)); add(t229288, element(v_95852, 0.0)); }), add(({ const Value t229289 = H7_95849; !t229289.none() ? t229289 : get(p2_95853, NM(8), SITE(143198)); }), u_95848), ({ Value t229290 = get(p2_95853, NM(522), SITE(143199)); add(t229290, element(v_95852, 1.0)); })});
}
}
Value p_95850 = ({ const Value t229291 = self; ({ const Value t229292[] = {s2_95846, G.P11_4168}; invoke(t229291, NM(81), SITE(143200), t229292, uint32_t(2)); }); }); Value a2_95851 = get(p_95850, NM(60), SITE(143201));
return listed({({ Value t229293 = get(p_95850, NM(7), SITE(143202)); add(t229293, Value((std::cos(num(a2_95851)) * num(o_95847)))); }), add(({ const Value t229294 = H7_95849; !t229294.none() ? t229294 : get(p_95850, NM(8), SITE(143203)); }), u_95848), ({ Value t229295 = get(p_95850, NM(522), SITE(143204)); add(t229295, Value((std::sin(num(a2_95851)) * num(o_95847)))); })});
}
// at12 129720
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value w_96197 = c[0]; Value X_96198 = c[1]; 
return ({ const Value t229824 = ({ const Value t229823[] = {w_96197, X_96198}; call(G.near8_4211, undefined, t229823, uint32_t(2)); }); ({ const Value t229825[] = {Value(function(w16081, "", 1, {X_96198}, 2))}; invoke(t229824, NM(208), SITE(143674), t229825, uint32_t(1)); }); });
}
// around 131494
Value w16187(const Call& c) { (void)c;     Value x02_96797 = c[0]; Value x12_96798 = c[1]; Value o0_96799 = c[2]; Value o1_96800 = c[3]; Value y_96801 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96797, o0_96799}), listed({x12_96798, o0_96799}), listed({x12_96798, o1_96800}), listed({x02_96797, o1_96800})}), y_96801});
}
// build 131806
Value w16208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_96888 = c[0]; Value P15_96889 = c[1]; Value at19_96890 = c[2]; Value step5_96891 = c[3]; Value fine2_96892 = c[4]; Value out10_96893 = c[5]; 
Value lines7_96894 = ({ const Value t230813 = self; ({ const Value t230814[] = {get(element(P15_96889, 0.0), NM(103), SITE(144218)), get(element(P15_96889, (num(lengthOf(P15_96889, SITE(144219))) - 1.0)), NM(103), SITE(144220))}; invoke(t230813, NM(450), SITE(144221), t230814, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_96894, SITE(144222)))) {
return undefined;
}
Value c2_96895 = get(self, NM(186), SITE(144223));
for (Walk t230815(lines7_96894); t230815.next();) { Value l_96896 = t230815.now();
{
Value w_96897 = get(l_96896, NM(62), SITE(144224)); Value o_96898 = get(l_96896, NM(651), SITE(144225));
{ double i_96907 = 0.0;
for (; ({ double t230817 = i_96907; (t230817 < (num(lengthOf(P15_96889, SITE(144226))) - 1.0)); }); (i_96907 = (i_96907 + 1.0))) {
{
Value a2_96908 = element(P15_96889, i_96907); Value b_96909 = element(P15_96889, (i_96907 + 1.0)); double ea_96910 = f16210(get(a2_96908, NM(103), SITE(144227)), l_96896); double eb_96911 = f16210(get(b_96909, NM(103), SITE(144228)), l_96896);
if ((Jmax(ea_96910, eb_96911) < (-78.0))) {
continue;
}
Value A3_96912 = ({ const Value t230818 = self; ({ const Value t230819[] = {l_96896, get(a2_96908, NM(103), SITE(144229))}; invoke(t230818, NM(81), SITE(144230), t230819, uint32_t(2)); }); }); Value B14_96913 = ({ const Value t230820 = self; ({ const Value t230821[] = {l_96896, get(b_96909, NM(103), SITE(144231))}; invoke(t230820, NM(81), SITE(144232), t230821, uint32_t(2)); }); }); Value ga_96914 = ({ const Value t230822 = self; ({ const Value t230823[] = {l_96896, get(a2_96908, NM(103), SITE(144233)), TX(2289)}; invoke(t230822, NM(81), SITE(144234), t230823, uint32_t(3)); }); }); Value gb_96915 = ({ const Value t230824 = self; ({ const Value t230825[] = {l_96896, get(b_96909, NM(103), SITE(144235)), TX(2289)}; invoke(t230824, NM(81), SITE(144236), t230825, uint32_t(3)); }); }); double da_96916 = (num(A3_96912) - num(ga_96914)); double db5_96917 = (num(B14_96913) - num(gb_96915));
if ((Jmin(ea_96910, eb_96911) > (-8.0))) {
{
if (truthy(({ const Value t230826 = get(l_96896, NM(258), SITE(144237)); truthy(t230826) ? t230826 : Value((Jmax(da_96916, db5_96917) > 6.5)); }))) {
{
double t_96929 = 1.7;
(void)({ Value t230827 = add(o_96898, w_96897); double t230828 = (num(A3_96912) - t_96929); Value t230829 = listed({add(o_96898, w_96897), A3_96912}); Value t230830 = add(o_96898, w_96897); double t230831 = (num(B14_96913) - t_96929); Value t230832 = listed({add(o_96898, w_96897), B14_96913}); f16214(t230827, Value(t230828), t230829, t230830, Value(t230831), t230832, get(l_96896, NM(568), SITE(144238)), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230833 = add(o_96898, w_96897); Value t230834 = listed({add(o_96898, w_96897), add(A3_96912, Value((truthy(get(l_96896, NM(258), SITE(144239))) ? 1.0 : 0.5)))}); Value t230835 = add(o_96898, w_96897); Value t230836 = listed({add(o_96898, w_96897), add(B14_96913, Value((truthy(get(l_96896, NM(258), SITE(144240))) ? 1.0 : 0.5)))}); f16214(t230833, A3_96912, t230834, t230835, B14_96913, t230836, f16211(get(l_96896, NM(568), SITE(144241)), 1.08), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ double t230837 = (num(o_96898) - num(w_96897)); double t230838 = (num(A3_96912) - t_96929); Value t230839 = listed({add(o_96898, w_96897), Value((num(A3_96912) - t_96929))}); double t230840 = (num(o_96898) - num(w_96897)); double t230841 = (num(B14_96913) - t_96929); Value t230842 = listed({add(o_96898, w_96897), Value((num(B14_96913) - t_96929))}); f16214(Value(t230837), Value(t230838), t230839, Value(t230840), Value(t230841), t230842, f16211(get(l_96896, NM(568), SITE(144242)), 0.48), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230843 = add(o_96898, w_96897); Value t230844 = listed({Value((num(o_96898) - num(w_96897))), A3_96912}); Value t230845 = add(o_96898, w_96897); Value t230846 = listed({Value((num(o_96898) - num(w_96897))), B14_96913}); f16214(t230843, A3_96912, t230844, t230845, B14_96913, t230846, f16209(G.STONE7_4330, c2_96895), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ double t230847 = (num(o_96898) - num(w_96897)); Value t230848 = listed({Value((num(o_96898) - num(w_96897))), add(A3_96912, Value((truthy(get(l_96896, NM(258), SITE(144243))) ? 1.0 : 0.5)))}); double t230849 = (num(o_96898) - num(w_96897)); Value t230850 = listed({Value((num(o_96898) - num(w_96897))), add(B14_96913, Value((truthy(get(l_96896, NM(258), SITE(144244))) ? 1.0 : 0.5)))}); f16214(Value(t230847), A3_96912, t230848, Value(t230849), B14_96913, t230850, f16211(get(l_96896, NM(568), SITE(144245)), 0.8), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
if (((Jmod(Jround(num(get(a2_96908, NM(103), SITE(144246)))), 40.0) == 0.0) && ({ Value t230852 = get(a2_96908, NM(103), SITE(144247)); less(t230852, Value(({ Value t230851 = get(l_96896, NM(103), SITE(144248)); (num(t230851) - num(get(l_96896, NM(295), SITE(144249)))); })), 1); }))) {
{
double h4_96930 = (1.5 + (truthy(get(l_96896, NM(258), SITE(144250))) ? 0.0 : 0.5)); double f3_96931 = (Jmin(num(ga_96914), num(A3_96912)) - 2.0); Value g_96932 = ({ const Value t230853[] = {a2_96908, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230853, uint32_t(3)); }); Value dx_96933 = ({ double t230856 = (-num(element(({ const Value t230854[] = {a2_96908, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230854, uint32_t(3)); }), 0.0))); add(Value(t230856), element(({ const Value t230855[] = {b_96909, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230855, uint32_t(3)); }), 0.0)); }); Value dz_96934 = ({ double t230858 = (-num(element(g_96932, 2.0))); add(Value(t230858), element(({ const Value t230857[] = {b_96909, Value(0.0), Value(0.0)}; call(at19_96890, undefined, t230857, uint32_t(3)); }), 2.0)); }); double n3_96935 = ({ const double t230859 = Jhypot(num(dx_96933), num(dz_96934)); truthy(t230859) ? t230859 : 1.0; });
for (Walk t230860((truthy(get(l_96896, NM(258), SITE(144251))) ? listed({Value(((-num(w_96897)) + 1.6)), Value((num(w_96897) - 1.6))}) : listed({Value(0.0)}))); t230860.next();) { Value m3_96938 = t230860.now();
{
double r4_96939 = (truthy(get(l_96896, NM(258), SITE(144252))) ? (h4_96930 * 0.62) : (num(w_96897) * 0.86)); double x02_96940 = (num(add(o_96898, m3_96938)) - r4_96939); Value x12_96941 = add(add(o_96898, m3_96938), Value(r4_96939));
(void)({ const Value t230861 = L5_96888; ({ const Value t230862[] = {({ const Value t230863[] = {a2_96908, Value(x02_96940), Value(f3_96931)}; call(at19_96890, undefined, t230863, uint32_t(3)); }), ({ const Value t230864[] = {a2_96908, x12_96941, Value(f3_96931)}; call(at19_96890, undefined, t230864, uint32_t(3)); }), ({ const Value t230865[] = {a2_96908, x12_96941, Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230865, uint32_t(3)); }), ({ const Value t230866[] = {a2_96908, Value(x02_96940), Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230866, uint32_t(3)); }), f16211(get(l_96896, NM(568), SITE(144253)), 0.72), Value(3.0)}; invoke(t230861, NM(767), SITE(144254), t230862, uint32_t(6)); }); });
(void)({ const Value t230867 = L5_96888; ({ const Value t230868[] = {({ const Value t230869[] = {a2_96908, x12_96941, Value(f3_96931)}; call(at19_96890, undefined, t230869, uint32_t(3)); }), f16215(({ const Value t230870[] = {a2_96908, x12_96941, Value(f3_96931)}; call(at19_96890, undefined, t230870, uint32_t(3)); }), dx_96933, n3_96935, dz_96934), f16215(({ const Value t230871[] = {a2_96908, x12_96941, Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230871, uint32_t(3)); }), dx_96933, n3_96935, dz_96934), ({ const Value t230872[] = {a2_96908, x12_96941, Value((num(A3_96912) - t_96929))}; call(at19_96890, undefined, t230872, uint32_t(3)); }), f16211(get(l_96896, NM(568), SITE(144255)), 0.92), Value(3.0)}; invoke(t230867, NM(767), SITE(144256), t230868, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_96916, db5_96917) > (-0.6))) {
{
Value wa_96942 = add(w_96897, Value((Jmax(0.3, (da_96916 + 0.8)) * 1.5))); Value wb_96943 = add(w_96897, Value((Jmax(0.3, (db5_96917 + 0.8)) * 1.5))); Value C7_96944 = f16209(({ const Value t230873[] = {get(({ const Value t230874 = c2_96895; ({ const Value t230875[] = {get(a2_96908, NM(103), SITE(144257)), get(l_96896, NM(522), SITE(144258)), ga_96914, Value((-1.0))}; invoke(t230874, NM(1792), SITE(144259), t230875, uint32_t(4)); }); }), NM(186), SITE(144260)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_4341, undefined, t230873, uint32_t(3)); }), c2_96895);
(void)({ Value t230876 = add(o_96898, wa_96942); double t230877 = (num(ga_96914) - 0.8); Value t230878 = listed({add(o_96898, w_96897), A3_96912}); Value t230879 = add(o_96898, wb_96943); double t230880 = (num(gb_96915) - 0.8); Value t230881 = listed({add(o_96898, w_96897), B14_96913}); f16214(t230876, Value(t230877), t230878, t230879, Value(t230880), t230881, f16211(C7_96944, 0.94), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230882 = add(o_96898, w_96897); Value t230883 = listed({Value((num(o_96898) - num(w_96897))), A3_96912}); Value t230884 = add(o_96898, w_96897); Value t230885 = listed({Value((num(o_96898) - num(w_96897))), B14_96913}); f16214(t230882, A3_96912, t230883, t230884, B14_96913, t230885, f16209(G.STONE7_4330, c2_96895), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ double t230886 = (num(o_96898) - num(w_96897)); Value t230887 = listed({Value((num(o_96898) - num(wa_96942))), Value((num(ga_96914) - 0.8))}); double t230888 = (num(o_96898) - num(w_96897)); Value t230889 = listed({Value((num(o_96898) - num(wb_96943))), Value((num(gb_96915) - 0.8))}); f16214(Value(t230886), A3_96912, t230887, Value(t230888), B14_96913, t230889, f16211(C7_96944, 0.84), 0.0, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
}
}
}
if (truthy(({ const Value t230890 = fine2_96892; !truthy(t230890) ? t230890 : Value((Jmax(da_96916, db5_96917) > (-0.6))); }))) {
for (Walk t230891((less(w_96897, Value(4.0), 1) ? listed({Value(((-num(w_96897)) * 0.46)), Value((num(w_96897) * 0.46))}) : listed({Value(0.0)}))); t230891.next();) { Value m3_96945 = t230891.now();
for (Walk t230892(listed({Value((-0.72)), Value(0.72)})); t230892.next();) { Value e_96946 = t230892.now();
{
Value x_96947 = add(add(o_96898, m3_96945), e_96946);
(void)({ Value t230893 = add(x_96947, Value(0.07)); Value t230894 = add(A3_96912, Value(0.16)); Value t230895 = listed({Value((num(x_96947) - 0.07)), add(A3_96912, Value(0.16))}); Value t230896 = add(x_96947, Value(0.07)); Value t230897 = add(B14_96913, Value(0.16)); Value t230898 = listed({Value((num(x_96947) - 0.07)), add(B14_96913, Value(0.16))}); f16214(t230893, t230894, t230895, t230896, t230897, t230898, G.STEEL7_4329, MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
(void)({ Value t230899 = add(x_96947, Value(0.07)); Value t230900 = listed({add(x_96947, Value(0.07)), add(A3_96912, Value(0.16))}); Value t230901 = add(x_96947, Value(0.07)); Value t230902 = listed({add(x_96947, Value(0.07)), add(B14_96913, Value(0.16))}); f16214(t230899, A3_96912, t230900, t230901, B14_96913, t230902, f16211(G.STEEL7_4329, 0.7), MISSING, L5_96888, at19_96890, a2_96908, b_96909, o_96898); });
}
}
}
}
if (truthy(({ const Value t230904 = ({ const Value t230903 = get(l_96896, NM(345), SITE(144261)); !truthy(t230903) ? t230903 : fine2_96892; }); !truthy(t230904) ? t230904 : Value((Jmax(da_96916, db5_96917) > (-0.6))); }))) {
{
double x_96948 = ((num(o_96898) - num(w_96897)) + 0.5); double y_96949 = (truthy(get(l_96896, NM(258), SITE(144262))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_96908, NM(103), SITE(144263)))), 50.0) == 0.0)) {
{
(void)({ const Value t230905 = c2_96895; ({ const Value t230906[] = {L5_96888, ({ Obj* t230907 = object(2); copyInto(t230907, a2_96908); t230907->put(NM(552), A3_96912); Value{t230907}; }), at19_96890, Value(x_96948), Value(0.24), Value(y_96949), Value(0.2), G.POLE2_4333, Value(0.01)}; invoke(t230905, NM(766), SITE(144264), t230906, uint32_t(9)); }); });
(void)({ const Value t230908 = c2_96895; ({ const Value t230909[] = {L5_96888, ({ Obj* t230910 = object(2); copyInto(t230910, a2_96908); t230910->put(NM(552), A3_96912); Value{t230910}; }), at19_96890, Value((x_96948 + (num(w_96897) * 0.62))), Value((num(w_96897) * 1.24)), Value(0.12), Value(0.1), G.POLE2_4333, Value((y_96949 - 0.5))}; invoke(t230908, NM(766), SITE(144265), t230909, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_96910), std::fabs(eb_96911)) < 76.0)) {
{
double ra_96951 = f16216(ea_96910); double rb_96952 = f16216(eb_96911);
if (((ra_96951 + rb_96952) > 0.0)) {
{
double low9_96954 = (truthy(get(l_96896, NM(258), SITE(144266))) ? 24.0 : 13.0); double ha_96955 = Jmax(low9_96954, (da_96916 + 6.0)); double hb_96956 = Jmax(low9_96954, (db5_96917 + 6.0)); Value R6_96957 = add(w_96897, Value(24.0)); Value C7_96958 = ({ const Value t230911 = c2_96895; ({ const Value t230912[] = {get(a2_96908, NM(103), SITE(144267))}; invoke(t230911, NM(1542), SITE(144268), t230912, uint32_t(1)); }); });
{ double j_96965 = 0.0;
for (; (j_96965 < 6.0); (j_96965 = (j_96965 + 1.0))) {
{
const Value t230914 = listOf(f16217(ra_96951, ga_96914, j_96965, ha_96955, o_96898, R6_96957)); Value x02_96966 = element(t230914, 0.0); Value y02_96967 = element(t230914, 1.0); const Value t230915 = listOf(f16217(ra_96951, ga_96914, (j_96965 + 1.0), ha_96955, o_96898, R6_96957)); Value x12_96968 = element(t230915, 0.0); Value y12_96969 = element(t230915, 1.0); const Value t230916 = listOf(f16217(rb_96952, gb_96915, j_96965, hb_96956, o_96898, R6_96957)); Value u0_96970 = element(t230916, 0.0); Value v0_96971 = element(t230916, 1.0); const Value t230917 = listOf(f16217(rb_96952, gb_96915, (j_96965 + 1.0), hb_96956, o_96898, R6_96957)); Value u1_96972 = element(t230917, 0.0); Value v1_96973 = element(t230917, 1.0);
(void)({ const Value t230918 = L5_96888; ({ const Value t230919[] = {({ const Value t230920[] = {a2_96908, x02_96966, y02_96967}; call(at19_96890, undefined, t230920, uint32_t(3)); }), ({ const Value t230921[] = {b_96909, u0_96970, v0_96971}; call(at19_96890, undefined, t230921, uint32_t(3)); }), ({ const Value t230922[] = {b_96909, u1_96972, v1_96973}; call(at19_96890, undefined, t230922, uint32_t(3)); }), ({ const Value t230923[] = {a2_96908, x12_96968, y12_96969}; call(at19_96890, undefined, t230923, uint32_t(3)); }), f16209(f16211(C7_96958, (0.8 + (0.1 * j_96965))), c2_96895), Value(4.0), listed({Value(Jmod(num(get(a2_96908, NM(103), SITE(144269))), 4000.0)), Value((num(y02_96967) * 3.0))}), listed({Value(Jmod(num(get(b_96909, NM(103), SITE(144270))), 4000.0)), Value((num(v0_96971) * 3.0))}), listed({Value(Jmod(num(get(b_96909, NM(103), SITE(144271))), 4000.0)), Value((num(v1_96973) * 3.0))}), listed({Value(Jmod(num(get(a2_96908, NM(103), SITE(144272))), 4000.0)), Value((num(y12_96969) * 3.0))})}; invoke(t230918, NM(767), SITE(144273), t230919, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_96892)) {
{
Value h4_96974 = Value(array());
{ Value X_96975 = get(element(P15_96889, 0.0), NM(103), SITE(144274));
for (; ({ Value t230926 = X_96975; less(t230926, add(get(element(P15_96889, (num(lengthOf(P15_96889, SITE(144275))) - 1.0)), NM(103), SITE(144276)), Value(0.1)), 2); }); (void)(X_96975 = ({ Value t230924 = X_96975; add(t230924, Value(G.PACE3_4339)); }))) {
(void)({ const Value t230927 = h4_96974; ({ const Value t230928[] = {({ const Value t230929 = self; ({ const Value t230930[] = {l_96896, X_96975}; invoke(t230929, NM(81), SITE(144277), t230930, uint32_t(2)); }); })}; invoke(t230927, NM(2), SITE(144278), t230928, uint32_t(1)); }); });
} }
(void)({ const Value t230931 = get(out10_96893, NM(637), SITE(144279)); ({ const Value t230932[] = {made(SHAPE(732), {TX(2394), get(element(P15_96889, 0.0), NM(103), SITE(144280)), Value(true), Value(true), made(SHAPE(2249), {Value(true), get(l_96896, NM(103), SITE(144281)), get(l_96896, NM(522), SITE(144282)), get(l_96896, NM(516), SITE(144283)), get(l_96896, NM(603), SITE(144284)), get(l_96896, NM(651), SITE(144285)), get(l_96896, NM(295), SITE(144286)), get(l_96896, NM(62), SITE(144287)), h4_96974})})}; invoke(t230931, NM(2), SITE(144288), t230932, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// r4 131913
Value f16224(Value n3_97010, Value i_97011, Value l_97002) { Globals& G = *now_; if (missing(i_97011)) i_97011 = Value(0.0); 
return ({ const Value t230994[] = {get(l_97002, NM(516), SITE(144369)), n3_97010, i_97011}; call(G.hash_268, undefined, t230994, uint32_t(3)); });
}
Value w16224(const Call& c) { (void)c; const Value l_97002 = c.fn->held_()[0]; return Value(f16224(c[0], c[1], l_97002)); }
// tyres 133595
Value w16328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97735 = c[0]; Value d_97736 = c[1]; Value t232225 = c[2]; if (t232225.undef()) t232225 = Value(4.0); Value n3_97737 = t232225; 
(void)({ const Value t232226 = self; ({ const Value t232227[] = {X_97735, d_97736}; invoke(t232226, NM(81), SITE(144970), t232227, uint32_t(2)); }); });
{ double i_97738 = 0.0;
for (; less(Value(i_97738), n3_97737, 0); (i_97738 = (i_97738 + 1.0))) {
(void)({ const Value t232229 = self; ({ const Value t232230[] = {X_97735, add(X_97735, Value(0.62)), d_97736, add(d_97736, Value(0.62)), Value((i_97738 * 0.21)), Value(((i_97738 * 0.21) + 0.19)), ({ const Value t232231[] = {get(G.C2_4392, NM(995), SITE(144971)), Value((1.0 + (0.25 * double(i32(i_97738) & i32(1.0)))))}; call(G.dim10_4391, undefined, t232231, uint32_t(2)); })}; invoke(t232229, NM(488), SITE(144972), t232230, uint32_t(7)); }); });
} }
return undefined;
}
// mixc11 136141
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98638 = c[0]; Value b_98639 = c[1]; Value t_98640 = c[2]; 
return listed({({ const Value t234563[] = {element(a2_98638, 0.0), element(b_98639, 0.0), t_98640}; call(G.mix3_265, undefined, t234563, uint32_t(3)); }), ({ const Value t234564[] = {element(a2_98638, 1.0), element(b_98639, 1.0), t_98640}; call(G.mix3_265, undefined, t234564, uint32_t(3)); }), ({ const Value t234565[] = {element(a2_98638, 2.0), element(b_98639, 2.0), t_98640}; call(G.mix3_265, undefined, t234565, uint32_t(3)); })});
}
// function 136209
Value w16511(const Call& c) { (void)c;   const Value s2_98678 = c.fn->held_()[0];  Value q2_98680 = c[0]; 
return Value((less(s2_98678, Value((num(get(q2_98680, NM(60), SITE(146349))) - 2.0)), 1) && less(s2_98678, add(get(q2_98680, NM(129), SITE(146350)), Value(2.0)), 0)));
}
// function 136411
Value w16566(const Call& c) { (void)c;     Value f3_98908 = c[0]; 
return add(get(f3_98908, NM(770), SITE(146599)), Value(1.36));
}
// function 136830
Value w16660(const Call& c) { (void)c;   const Value h4_99481 = c.fn->held_()[0];  Value s2_99502 = c[0]; 
return Value((less(s2_99502, add(get(h4_99481, NM(60), SITE(147029)), Value(24.0)), 1) && less(s2_99502, Value((num(get(h4_99481, NM(129), SITE(147030))) - 24.0)), 0)));
}
// o 136901
Value w16702(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99615 = c.fn->held_()[0]; const Value z_99617 = c.fn->held_()[1];  Value f3_99624 = c[0]; 
return ({ const Value t235969 = self; ({ const Value t235970[] = {get(Q6_99615, NM(271), SITE(147109)), f3_99624, z_99617}; invoke(t235969, NM(651), SITE(147110), t235970, uint32_t(3)); }); });
}
// lit32 137601
Value w16786(const Call& c) { (void)c;     Value L5_100088 = c[0]; Value r4_100089 = c[1]; 
double n3_100090 = 0.0;
for (Walk t236634(L5_100088); t236634.next();) { Value q2_100091 = t236634.now();
if (((((((((!equal(q2_100091, r4_100089) && ({ Value t236635 = get(q2_100091, NM(321), SITE(147729)); less(t236635, get(r4_100089, NM(321), SITE(147730)), 1); })) && ({ Value t236636 = get(q2_100091, NM(322), SITE(147731)); less(t236636, get(r4_100089, NM(322), SITE(147732)), 0); })) && ({ Value t236637 = get(q2_100091, NM(368), SITE(147733)); less(t236637, add(get(r4_100089, NM(368), SITE(147734)), Value(0.3)), 1); })) && ({ Value t236638 = get(q2_100091, NM(369), SITE(147735)); less(t236638, get(r4_100089, NM(369), SITE(147736)), 0); })) && less(get(q2_100091, NM(4), SITE(147737)), Value(0.5), 1)) && less(get(q2_100091, NM(4), SITE(147738)), Value(3.0), 0)) && less(get(q2_100091, NM(140), SITE(147739)), Value(0.7), 1)) && less(get(q2_100091, NM(140), SITE(147740)), Value(3.0), 0))) {
(n3_100090 = (n3_100090 + 1.0));
}
}
return Value(n3_100090);
}
// data 137901
Value w16801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236783[] = {get(self, NM(129), SITE(147860)), Value(0.0), Value((num(get(self, NM(126), SITE(147861))) * 32.0))}; construct(global(NM(77), SITE(147862)), t236783, uint32_t(3)); });
}
// function 140860
Value w16918(const Call& c) { (void)c;   const Value X_100504 = c.fn->held_()[0];  Value K2_100505 = c[0]; 
return f3835(K2_100505, X_100504, 880.0);
}
// under 141248
Value w16951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100592 = c[0]; Value z_100593 = c[1]; Value side8_100594 = c[2]; Value h4_100595 = c[3]; 
Value b_100596 = ({ const bool t237872 = less(z_100593, Value(60.0), 0); !t237872 ? Value(t237872) : ({ const Value t237871[] = {get(self, NM(4), SITE(148668)), X_100592}; call(G.at12_4212, undefined, t237871, uint32_t(2)); }); }); Value v_100597 = (((less(z_100593, Value(53.0), 0) && !truthy(get(self, NM(548), SITE(148671)))) && !truthy(get(get(get(self, NM(4), SITE(148672)), NM(104), SITE(148673)), NM(64), SITE(148674)))) ? ({ const Value t237873 = get(self, NM(104), SITE(148669)); ({ const Value t237874[] = {X_100592, z_100593, side8_100594}; invoke(t237873, NM(531), SITE(148670), t237874, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100596) && !less(v_100597, Value(0.02), 1))) {
return h4_100595;
}
Value H7_100598 = ({ const Value t237875 = get(self, NM(4), SITE(148675)); ({ const Value t237876[] = {X_100592}; invoke(t237875, NM(42), SITE(148676), t237876, uint32_t(1)); }); });
if (less(z_100593, Value(53.0), 0)) {
(void)(h4_100595 = Value(({ Value t237888 = ({ const Value t237877[] = {Value((num(H7_100598) - 0.06)), ({ Value t237884 = (less(side8_100594, Value(0.0), 0) ? ({ const Value t237878 = self; ({ const Value t237879[] = {X_100592, Value(53.0)}; invoke(t237878, NM(3478), SITE(148677), t237879, uint32_t(2)); }); }) : ({ const Value t237880 = self; ({ const Value t237881[] = {X_100592, Value(53.0)}; invoke(t237880, NM(3479), SITE(148678), t237881, uint32_t(2)); }); })); add(t237884, ({ const Value t237882 = get(self, NM(104), SITE(148679)); ({ const Value t237883[] = {X_100592, Value(53.0), side8_100594}; invoke(t237882, NM(531), SITE(148680), t237883, uint32_t(3)); }); })); }), ({ const Value t237885[] = {Value(((num(z_100593) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237885, uint32_t(1)); })}; call(G.mix3_265, undefined, t237877, uint32_t(3)); }); (num(t237888) - num((truthy(b_100596) ? ({ const Value t237886 = get(self, NM(104), SITE(148681)); ({ const Value t237887[] = {X_100592, z_100593, side8_100594}; invoke(t237886, NM(531), SITE(148682), t237887, uint32_t(3)); }); }) : v_100597))); })));
}
if (!truthy(b_100596)) {
return h4_100595;
}
return Value(({ Value t237894 = h4_100595; Jmin(num(t237894), ({ double t237893 = (num(H7_100598) - ({ Value t237889 = get(self, NM(4), SITE(148683)); f4091(t237889, get(self, NM(104), SITE(148684)), X_100592, z_100593, side8_100594); })); (t237893 + (1.25 * Jmax(0.0, ((num(z_100593) - num((less(side8_100594, Value(0.0), 0) ? ({ const Value t237890[] = {({ const Value t237891 = get(self, NM(4), SITE(148685)); ({ const Value t237892[] = {X_100592}; invoke(t237891, NM(661), SITE(148686), t237892, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237890, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// wander 141288
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100618 = c[0]; Value o_100619 = c[1]; 
Value u_100620 = ({ const Value t237939[] = {o_100619, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237939, uint32_t(3)); }); Value sd_100621 = get(get(self, NM(4), SITE(148720)), NM(516), SITE(148721));
return Value((less(u_100620, Value(0.0), 1) ? (num(u_100620) * ({ double t237944 = ({ double t237942 = (760.0 * num(({ const Value t237940[] = {sd_100621, Value(625.0), Value((num(o_100619) / 640.0)), Value((num(s2_100618) / 1900.0))}; call(G.noise2_270, undefined, t237940, uint32_t(4)); }))); (t237942 + (330.0 * num(({ const Value t237941[] = {sd_100621, Value(626.0), Value((num(o_100619) / 230.0)), Value((num(s2_100618) / 520.0))}; call(G.noise2_270, undefined, t237941, uint32_t(4)); })))); }); (t237944 + (90.0 * num(({ const Value t237943[] = {sd_100621, Value(627.0), Value((num(o_100619) / 90.0)), Value((num(s2_100618) / 200.0))}; call(G.noise2_270, undefined, t237943, uint32_t(4)); })))); })) : 0.0));
}
// freeOf 141836
double f17040(Value X2_101167, Value z_101168, Value seen4_101134) { Globals& G = *now_; 
double k2_101169 = 1.0;
for (Walk t239296(seen4_101134); t239296.next();) { Value g_101170 = t239296.now();
(void)(k2_101169 = ({ double t239302 = k2_101169; Jmin(t239302, ({ Value t239300 = ({ const Value t239297[] = {Value((num(get(g_101170, NM(103), SITE(149820))) - num(X2_101167))), Value(150.0), Value(230.0)}; call(G.ease_267, undefined, t239297, uint32_t(3)); }); Value t239301 = ({ const Value t239298[] = {Value((num(X2_101167) - num(get(g_101170, NM(103), SITE(149821))))), Value(14.0), Value(50.0)}; call(G.ease_267, undefined, t239298, uint32_t(3)); }); Jmax(Jmax(num(t239300), num(t239301)), num(({ const Value t239299[] = {z_101168, add(get(g_101170, NM(522), SITE(149822)), Value(36.0)), add(get(g_101170, NM(522), SITE(149823)), Value(70.0))}; call(G.ease_267, undefined, t239299, uint32_t(3)); }))); })); }));
}
return k2_101169;
}
// function 142104
Value w17081(const Call& c) { (void)c;   const Value at19_101132 = c.fn->held_()[0]; const Value oy_101110 = c.fn->held_()[1];  Value p_101374 = c[0]; Value o_101375 = c[1]; Value h4_101376 = c[2]; Value along4_101377 = c[3]; 
Value q2_101378 = f17036(p_101374, o_101375, h4_101376, oy_101110);
return listed({({ Value t239489 = element(q2_101378, 0.0); add(t239489, Value((num(get(p_101374, NM(126), SITE(150026))) * num(along4_101377)))); }), element(q2_101378, 1.0), Value(({ Value t239490 = element(q2_101378, 2.0); (num(t239490) - (num(get(p_101374, NM(186), SITE(150027))) * num(along4_101377))); }))});
}
// u 143315
double f17270(Value m3_102562, Value c2_102551) { 
return ({ double t241859 = (num(m3_102562) - num(get(c2_102551, NM(321), SITE(152418)))); (t241859 / ({ Value t241858 = get(c2_102551, NM(322), SITE(152419)); (num(t241858) - num(get(c2_102551, NM(321), SITE(152420)))); })); });
}
Value w17270(const Call& c) { (void)c; const Value c2_102551 = c.fn->held_()[0]; return Value(f17270(c[0], c2_102551)); }
// stand7 145360
Value w17369(const Call& c) { (void)c;     Value h4_103017 = c[0]; Value low9_103018 = c[1]; 
Value y02_103019 = element(get(h4_103017, NM(663), SITE(153597)), 0.0); Value F6_103020 = ({ Value t243060 = get(h4_103017, NM(663), SITE(153598)); element(t243060, ({ double t243059 = (num(lengthOf(get(h4_103017, NM(663), SITE(153599)), SITE(153600))) - 1.0); Jmin(t243059, Jmax(0.0, Jround((num(get(h4_103017, NM(191), SITE(153601))) * 20.0)))); })); });
Value b_103022 = get(h4_103017, NM(158), SITE(153602)); Value a2_103023 = Value(0.3);
{ double i_103028 = 0.0;
for (; (i_103028 < 9.0); (i_103028 = (i_103028 + 1.0))) {
{
(void)(a2_103023 = ({ double t243064 = ({ double t243062 = Jmin(Jmax(0.15, f17370(0.37, b_103022, h4_103017, y02_103019)), 0.34); double t243063 = f17370(0.13, b_103022, h4_103017, y02_103019); Jmax(Jmax(t243062, t243063), ((0.15 * num(low9_103018)) + 0.02)); }); add(Value(t243064), get(h4_103017, NM(145), SITE(153603))); }));
(void)(b_103022 = Value(({ Value t243066 = get(h4_103017, NM(158), SITE(153604)); Jmin(num(t243066), (({ double t243065 = ((num(add(a2_103023, y02_103019)) - num(F6_103020)) / num(low9_103018)); (t243065 - num(get(h4_103017, NM(191), SITE(153605)))); }) - 0.05)); })));
}
} }
return listed({({ Value t243067 = get(h4_103017, NM(522), SITE(153606)); add(t243067, b_103022); }), add(y02_103019, a2_103023)});
}
// function 145473
Value w17406(const Call& c) { (void)c;   const Value s2_103160 = c.fn->held_()[0];  Value v_103162 = c[0]; 
return Value((num(v_103162) * num(s2_103160)));
}
// function 146433
Value w17530(const Call& c) { (void)c;     Value a2_103589 = c[0]; Value b_103590 = c[1]; 
return Value(({ Value t244437 = (truthy(get(b_103590, NM(174), SITE(154841))) ? Value(({ Value t244435 = get(b_103590, NM(1245), SITE(154838)); (num(t244435) * Jmin(400.0, num(add(get(b_103590, NM(185), SITE(154839)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103590, NM(185), SITE(154840)))); (num(t244437) - num((truthy(get(a2_103589, NM(174), SITE(154845))) ? Value(({ Value t244436 = get(a2_103589, NM(1245), SITE(154842)); (num(t244436) * Jmin(400.0, num(add(get(a2_103589, NM(185), SITE(154843)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103589, NM(185), SITE(154844)))))); }));
}
// gates 146752
Value w17570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_103827 = get(self, NM(1510), SITE(155179)); Value gl_103828 = get(self, NM(537), SITE(155180)); Value s2_103829 = get(A3_103827, NM(1313), SITE(155181)); Value w_103830 = get(self, NM(4), SITE(155182)); Value l_103831 = ({ const Value t244840 = ({ const Value t244838 = ({ const Value t244837[] = {w_103830, Value((num(s2_103829) - 40.0)), add(s2_103829, Value(1500.0))}; call(G.locksNear_3614, undefined, t244837, uint32_t(3)); }); ({ const Value t244839[] = {Value(function(w17571, "", 2, {}, 2))}; invoke(t244838, NM(78), SITE(155183), t244839, uint32_t(1)); }); }); set(self, NM(100), t244840, SITE(155184)); t244840; });
if (!truthy(lengthOf(l_103831, SITE(155185)))) {
return undefined;
}
Value t_103832 = ({ const Value t244841 = self; invoke(t244841, NM(775), SITE(155186), nullptr, uint32_t(0)); }); Value v_103833 = get(self, NM(1199), SITE(155187));
Box* n3_103834 = box(Value(0.0));

double paints_103836 = 0.0;
for (Walk t244842(l_103831); t244842.next();) { Value q2_103851 = t244842.now();
{
Value S44_103852 = ({ const Value t244843[] = {w_103830, q2_103851}; call(G.lockState_3621, undefined, t244843, uint32_t(2)); }); double jr_103853 = ((30.0 - num(({ const Value t244844[] = {({ const Value t244845 = w_103830; ({ const Value t244846[] = {get(q2_103851, NM(60), SITE(155188))}; invoke(t244845, NM(661), SITE(155189), t244846, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244844, uint32_t(1)); }))) + 0.7); double jl_103854 = (-7.7); double T6_103855 = 0.27; bool first4_103856 = equal(q2_103851, ({ const Value t244847 = l_103831; ({ const Value t244848[] = {Value((-1.0))}; invoke(t244847, NM(81), SITE(155190), t244848, uint32_t(1)); }); }));
if ((first4_103856 && ((num(get(q2_103851, NM(60), SITE(155191))) - num(s2_103829)) < 500.0))) {
{
if (({ Value t244849 = get(self, NM(267), SITE(155192)); !equal(t244849, get(q2_103851, NM(80), SITE(155193))); })) {
{
(void)({ const Value t244850 = get(q2_103851, NM(80), SITE(155194)); set(self, NM(267), t244850, SITE(155195)); t244850; });
(void)({ const Value t244851 = get(self, NM(477), SITE(155196)); invoke(t244851, NM(478), SITE(155197), nullptr, uint32_t(0)); });
}
}
Value all6_103857 = ({ const Value t244853 = self; Value t244852 = get(t244853, NM(1568), SITE(155198)); if (!truthy(t244852)) { t244852 = construct(global(NM(653), SITE(155200)), nullptr, uint32_t(0)); set(t244853, NM(1568), t244852, SITE(155199)); } t244852; });
Value list5_103858 = ({ const Value t244854 = all6_103857; ({ const Value t244855[] = {get(q2_103851, NM(80), SITE(155201))}; invoke(t244854, NM(75), SITE(155202), t244855, uint32_t(1)); }); });
if (!truthy(list5_103858)) {
{
(void)({ const Value t244856 = all6_103857; invoke(t244856, NM(478), SITE(155203), nullptr, uint32_t(0)); });
(void)({ const Value t244857 = all6_103857; ({ const Value t244858[] = {get(q2_103851, NM(80), SITE(155204)), (list5_103858 = ({ const Value t244859 = f3692(q2_103851); ({ const Value t244860[] = {Value(function(w17573, "", 1, {}, 2))}; invoke(t244859, NM(70), SITE(155205), t244860, uint32_t(1)); }); }))}; invoke(t244857, NM(76), SITE(155206), t244858, uint32_t(2)); }); });
}
}
for (Walk t244861(list5_103858); t244861.next();) { Value e_103860 = t244861.now();
{
if (({ Value t244862 = get(e_103860, NM(481), SITE(155207)); less(t244862, Value((num(s2_103829) - 30.0)), 0); })) {
continue;
}
double col_103861 = (equal(get(e_103860, NM(152), SITE(155208)), TX(2357)) ? 0.0 : 1.0); Value box11_103862 = ({ Value t244863 = G.BOARD3_3806; element(t244863, get(e_103860, NM(152), SITE(155209))); }); double W9_103863 = 512.0; double H7_103864 = 176.0; Value word5_103865 = ({ const Value t244864[] = {q2_103851, S44_103852, get(e_103860, NM(532), SITE(155210)), get(e_103860, NM(152), SITE(155211)), get(A3_103827, NM(1294), SITE(155212))}; call(G.boardWord_3807, undefined, t244864, uint32_t(5)); }); Value id_103866 = ({ Value t244865 = get(e_103860, NM(152), SITE(155213)); add(t244865, get(e_103860, NM(532), SITE(155214))); }); double d_103867 = std::fabs((num(get(e_103860, NM(481), SITE(155215))) - num(s2_103829)));
if ((!equal(({ const Value t244866 = get(self, NM(477), SITE(155216)); ({ const Value t244867[] = {id_103866}; invoke(t244866, NM(75), SITE(155217), t244867, uint32_t(1)); }); }), word5_103865) && (!truthy(({ const Value t244868 = get(self, NM(477), SITE(155218)); ({ const Value t244869[] = {id_103866}; invoke(t244868, NM(84), SITE(155219), t244869, uint32_t(1)); }); })) || (((paints_103836 < 2.0) && (d_103867 < 160.0)) && ({ double t244870 = Jmod(num(get(A3_103827, NM(126), SITE(155220))), 4.0); (t244870 == double(i32(num(get(e_103860, NM(532), SITE(155221)))) & i32(3.0))); }))))) {
{
(void)({ const Value t244871 = get(self, NM(477), SITE(155222)); ({ const Value t244872[] = {id_103866, word5_103865}; invoke(t244871, NM(76), SITE(155223), t244872, uint32_t(2)); }); });
(paints_103836 = (paints_103836 + 1.0));
Value c2_103877 = get(self, NM(186), SITE(155224));
(void)({ const double t244873 = W9_103863; set(get(c2_103877, NM(1626), SITE(155225)), NM(29), Value(t244873), SITE(155226)); t244873; });
(void)({ const double t244874 = H7_103864; set(get(c2_103877, NM(1626), SITE(155227)), NM(42), Value(t244874), SITE(155228)); t244874; });
(void)({ const Value t244875 = c2_103877; ({ const Value t244876[] = {Value((W9_103863 / ({ Value t244877 = element(box11_103862, 2.0); (num(t244877) - num(element(box11_103862, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H7_103864) / ({ Value t244878 = element(box11_103862, 3.0); (num(t244878) - num(element(box11_103862, 1.0))); }))), Value(({ double t244880 = ((-num(element(box11_103862, 0.0))) * W9_103863); (t244880 / ({ Value t244879 = element(box11_103862, 2.0); (num(t244879) - num(element(box11_103862, 0.0))); })); })), Value(({ double t244882 = (num(element(box11_103862, 3.0)) * H7_103864); (t244882 / ({ Value t244881 = element(box11_103862, 3.0); (num(t244881) - num(element(box11_103862, 1.0))); })); }))}; invoke(t244875, NM(118), SITE(155229), t244876, uint32_t(6)); }); });
(void)({ Value t244884 = ({ const Value t244883[] = {c2_103877, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3658, t244883, uint32_t(3)); }); Value t244885 = get(e_103860, NM(532), SITE(155230)); Value t244886 = get(e_103860, NM(152), SITE(155231)); f3699(t244884, w_103830, q2_103851, S44_103852, t244885, t244886, get(A3_103827, NM(1294), SITE(155232))); });
(void)({ const Value t244887 = gl_103828; ({ const Value t244888[] = {t_103832, get(c2_103877, NM(1626), SITE(155233)), Value((col_103861 * 512.0)), Value((num(get(e_103860, NM(532), SITE(155234))) * 184.0)), Value(false)}; invoke(t244887, NM(204), SITE(155235), t244888, uint32_t(5)); }); });
(void)({ const bool t244889 = true; set(self, NM(2580), Value(t244889), SITE(155236)); t244889; });
}
}
double u0_103868 = (((col_103861 * 512.0) + 1.0) / 1024.0); double u1_103869 = (((col_103861 * 512.0) + 511.0) / 1024.0); double v0_103870 = (((num(get(e_103860, NM(532), SITE(155237))) * 184.0) + 175.0) / 1024.0); double v1_103871 = (((num(get(e_103860, NM(532), SITE(155238))) * 184.0) + 1.0) / 1024.0); double k_103872 = (num(get(e_103860, NM(1013), SITE(155239))) / 12.0); Value a2_103873 = ({ Value t244890 = get(e_103860, NM(481), SITE(155240)); add(t244890, Value((num(element(box11_103862, 0.0)) * k_103872))); }); Value b_103874 = ({ Value t244891 = get(e_103860, NM(481), SITE(155241)); add(t244891, Value((num(element(box11_103862, 2.0)) * k_103872))); });
(void)({ Value t244900 = ({ const Value t244892 = self; ({ const Value t244893[] = {a2_103873, Value((jl_103854 - 0.46)), element(box11_103862, 1.0)}; invoke(t244892, NM(81), SITE(155242), t244893, uint32_t(3)); }); }); Value t244901 = ({ const Value t244894 = self; ({ const Value t244895[] = {b_103874, Value((jl_103854 - 0.46)), element(box11_103862, 1.0)}; invoke(t244894, NM(81), SITE(155243), t244895, uint32_t(3)); }); }); Value t244902 = ({ const Value t244896 = self; ({ const Value t244897[] = {b_103874, Value((jl_103854 - 0.46)), element(box11_103862, 3.0)}; invoke(t244896, NM(81), SITE(155244), t244897, uint32_t(3)); }); }); f17572(t244900, t244901, t244902, ({ const Value t244898 = self; ({ const Value t244899[] = {a2_103873, Value((jl_103854 - 0.46)), element(box11_103862, 3.0)}; invoke(t244898, NM(81), SITE(155245), t244899, uint32_t(3)); }); }), u0_103868, v0_103870, u1_103869, v1_103871, 0.96, n3_103834, v_103833); });
double a22_103875 = ({ Value t244903 = get(e_103860, NM(481), SITE(155246)); (num(t244903) - (num(element(box11_103862, 2.0)) * k_103872)); }); double b2_103876 = ({ Value t244904 = get(e_103860, NM(481), SITE(155247)); (num(t244904) - (num(element(box11_103862, 0.0)) * k_103872)); });
(void)({ Value t244913 = ({ const Value t244905 = self; ({ const Value t244906[] = {Value(b2_103876), Value((jr_103853 + 0.46)), element(box11_103862, 1.0)}; invoke(t244905, NM(81), SITE(155248), t244906, uint32_t(3)); }); }); Value t244914 = ({ const Value t244907 = self; ({ const Value t244908[] = {Value(a22_103875), Value((jr_103853 + 0.46)), element(box11_103862, 1.0)}; invoke(t244907, NM(81), SITE(155249), t244908, uint32_t(3)); }); }); Value t244915 = ({ const Value t244909 = self; ({ const Value t244910[] = {Value(a22_103875), Value((jr_103853 + 0.46)), element(box11_103862, 3.0)}; invoke(t244909, NM(81), SITE(155250), t244910, uint32_t(3)); }); }); f17572(t244913, t244914, t244915, ({ const Value t244911 = self; ({ const Value t244912[] = {Value(b2_103876), Value((jr_103853 + 0.46)), element(box11_103862, 3.0)}; invoke(t244911, NM(81), SITE(155251), t244912, uint32_t(3)); }); }), u0_103868, v0_103870, u1_103869, v1_103871, 0.96, n3_103834, v_103833); });
}
}
}
}
{ Value k_103878 = lengthOf(get(q2_103851, NM(1718), SITE(155252)), SITE(155253));
for (; truthy(({ const double t244917 = num(k_103878); k_103878 = Value((t244917 - 1.0)); t244917; })); ) {
{
Value g_103879 = ({ Value t244918 = get(q2_103851, NM(1718), SITE(155254)); element(t244918, k_103878); }); Value o_103880 = ({ Value t244919 = get(S44_103852, NM(171), SITE(155255)); element(t244919, k_103878); }); double up6_103881 = (2.8 * num(o_103880));
if ((less(o_103880, Value(0.999), 1) || less(g_103879, Value((num(s2_103829) - 30.0)), 0))) {
continue;
}
double inner_103882 = (truthy(({ const Value t244922 = get(q2_103851, NM(271), SITE(155256)); !truthy(t244922) ? t244922 : Value(equal(({ const Value t244920[] = {q2_103851, Value(({ double t244921 = (num(get(q2_103851, NM(1719), SITE(155257))) - 1.0); Jmin(t244921, num(k_103878)); }))}; call(G.role_3783, undefined, t244920, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_103883 = (((inner_103882 * 512.0) + 1.0) / 1024.0); double U1_103884 = (((inner_103882 * 512.0) + 511.0) / 1024.0);
for (Walk t244923((less(g_103879, s2_103829, 1) ? listed({Value(T6_103855), Value((-T6_103855))}) : listed({Value((-T6_103855)), Value(T6_103855)}))); t244923.next();) { Value d_103887 = t244923.now();
for (Walk t244924(listed({listed({Value(up6_103881), Value(2.8), Value((-up6_103881))}), listed({Value(2.8), Value((5.6 - up6_103881)), Value(up6_103881)})})); t244924.next();) { const Value t244925 = listOf(t244924.now()); Value y02_103888 = element(t244925, 0.0); Value y12_103889 = element(t244925, 1.0); Value dy_103890 = element(t244925, 2.0);
if (((num(y12_103889) - num(y02_103888)) > 0.01)) {
(void)({ Value t244934 = ({ const Value t244926 = self; ({ const Value t244927[] = {add(g_103879, d_103887), Value(jl_103854), add(y02_103888, dy_103890)}; invoke(t244926, NM(81), SITE(155258), t244927, uint32_t(3)); }); }); Value t244935 = ({ const Value t244928 = self; ({ const Value t244929[] = {add(g_103879, d_103887), Value(jr_103853), add(y02_103888, dy_103890)}; invoke(t244928, NM(81), SITE(155259), t244929, uint32_t(3)); }); }); Value t244936 = ({ const Value t244930 = self; ({ const Value t244931[] = {add(g_103879, d_103887), Value(jr_103853), add(y12_103889, dy_103890)}; invoke(t244930, NM(81), SITE(155260), t244931, uint32_t(3)); }); }); Value t244937 = ({ const Value t244932 = self; ({ const Value t244933[] = {add(g_103879, d_103887), Value(jl_103854), add(y12_103889, dy_103890)}; invoke(t244932, NM(81), SITE(155261), t244933, uint32_t(3)); }); }); double t244938 = f17574(y02_103888); double t244939 = f17574(y12_103889); f17572(t244934, t244935, t244936, t244937, U0_103883, t244938, U1_103884, t244939, (less(d_103887, Value(0.0), 0) ? 0.95 : 0.82), n3_103834, v_103833); });
}
}
}
for (Walk t244940(listed({Value((2.8 - up6_103881)), Value((2.8 + up6_103881))})); t244940.next();) { Value y_103891 = t244940.now();
if (less(o_103880, Value(0.004), 1)) {
(void)({ Value t244949 = ({ const Value t244941 = self; ({ const Value t244942[] = {Value((num(g_103879) - T6_103855)), Value(jl_103854), y_103891}; invoke(t244941, NM(81), SITE(155262), t244942, uint32_t(3)); }); }); Value t244950 = ({ const Value t244943 = self; ({ const Value t244944[] = {Value((num(g_103879) - T6_103855)), Value(jr_103853), y_103891}; invoke(t244943, NM(81), SITE(155263), t244944, uint32_t(3)); }); }); Value t244951 = ({ const Value t244945 = self; ({ const Value t244946[] = {add(g_103879, Value(T6_103855)), Value(jr_103853), y_103891}; invoke(t244945, NM(81), SITE(155264), t244946, uint32_t(3)); }); }); Value t244952 = ({ const Value t244947 = self; ({ const Value t244948[] = {add(g_103879, Value(T6_103855)), Value(jl_103854), y_103891}; invoke(t244947, NM(81), SITE(155265), t244948, uint32_t(3)); }); }); double t244953 = f17574(Value(2.72)); f17572(t244949, t244950, t244951, t244952, (U0_103883 + 0.01), t244953, (U0_103883 + 0.012), f17574(Value(2.7)), 0.9, n3_103834, v_103833); });
}
}
}
} }
}
}
if (truthy(({ const Value t244954 = get(self, NM(2580), SITE(155266)); !truthy(t244954) ? t244954 : Value((Jmod(num(get(A3_103827, NM(126), SITE(155267))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t244955 = gl_103828; ({ const Value t244956[] = {t_103832}; invoke(t244955, NM(3401), SITE(155268), t244956, uint32_t(1)); }); });
(void)({ const bool t244957 = false; set(self, NM(2580), Value(t244957), SITE(155269)); t244957; });
}
}
if (truthy(n3_103834->v)) {
{
(void)({ const Value t244958 = gl_103828; ({ const Value t244959[] = {t_103832}; invoke(t244958, NM(1137), SITE(155270), t244959, uint32_t(1)); }); });
(void)({ const Value t244960 = gl_103828; ({ const Value t244961[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244960, NM(76), SITE(155271), t244961, uint32_t(2)); }); });
(void)({ const Value t244962 = gl_103828; ({ const Value t244963[] = {TX(13615), v_103833, n3_103834->v}; invoke(t244962, NM(780), SITE(155272), t244963, uint32_t(3)); }); });
}
}
return undefined;
}
// V5 146806
double f17574(Value y_103886) { 
return ({ double t244986 = ((744.0 + (280.0 * (1.0 - (num(y_103886) / 5.6)))) / 1024.0); (t244986 + (less(y_103886, Value(5.5), 1) ? 0.0012 : (less(y_103886, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// clear 147718
Value w17622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246018 = get(self, NM(806), SITE(156148)); ({ const Value t246019[] = {Value(0.0)}; invoke(t246018, NM(204), SITE(156149), t246019, uint32_t(1)); }); });
(void)({ Value t246022 = get(self, NM(220), SITE(156151)); ({ const double t246021 = ({ const double t246020 = (-1.0); put(get(self, NM(220), SITE(156150)), Value(1.0), Value(t246020)); t246020; }); put(t246022, Value(0.0), Value(t246021)); t246021; }); });
(void)({ Value t246025 = get(self, NM(473), SITE(156153)); ({ const double t246024 = ({ const double t246023 = 0.0; put(get(self, NM(473), SITE(156152)), Value(1.0), Value(t246023)); t246023; }); put(t246025, Value(0.0), Value(t246024)); t246024; }); });
(void)({ const double t246026 = (-1000000000.0); set(self, NM(1294), Value(t246026), SITE(156154)); t246026; });
(void)({ const double t246027 = 0.0; set(self, NM(1973), Value(t246027), SITE(156155)); t246027; });
return undefined;
}
// lay4 148659
Value w17694(const Call& c) { Globals& G = *now_; (void)c;     Value R6_104720 = c[0]; Value a2_104721 = c[1]; Value d_104722 = c[2]; 
double i_104723 = 0.0;
while ((({ double t247168 = i_104723; (t247168 < (num(lengthOf(G.AT3_4937, SITE(157175))) - 2.0)); }) && less(({ Value t247169 = G.AT3_4937; element(t247169, (i_104723 + 1.0)); }), d_104722, 0))) {
(i_104723 = (i_104723 + 1.0));
}
Value u_104724 = ({ const Value t247170[] = {Value(({ double t247175 = (num(d_104722) - num(({ Value t247171 = G.AT3_4937; element(t247171, i_104723); }))); (t247175 / ({ Value t247174 = ({ Value t247172 = G.AT3_4937; element(t247172, (i_104723 + 1.0)); }); (num(t247174) - num(({ Value t247173 = G.AT3_4937; element(t247173, i_104723); }))); })); }))}; call(G.clamp4_264, undefined, t247170, uint32_t(1)); });
return ({ const Value t247176[] = {element(a2_104721, i_104723), element(a2_104721, (i_104723 + 1.0)), u_104724}; call(G.mix3_265, undefined, t247176, uint32_t(3)); });
}
// function 149738
Value w17791(const Call& c) { (void)c;   const Value W9_105169 = c.fn->held_()[0];  Value v_105176 = c[0]; 
return Value((num(v_105176) / num(get(W9_105169, NM(563), SITE(158596)))));
}
// gleam 149868
Value w17801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105290 = c[0]; Value y_105291 = c[1]; Value c2_105292 = c[2]; Value a2_105293 = c[3]; 
Value e_105294 = get(self, NM(287), SITE(158889)); double E2_105295 = ({ Value t249052 = element(e_105294, 1.0); (num(t249052) - num(element(y_105291, 1.0))); }); double H7_105296 = ({ Value t249053 = element(p_105290, 1.0); (num(t249053) - num(element(y_105291, 1.0))); });
if (((E2_105295 < 0.2) || (H7_105296 < 0.2))) {
return undefined;
}
double u_105297 = (E2_105295 / (E2_105295 + H7_105296)); double x_105298 = (({ Value t249054 = element(p_105290, 0.0); (num(t249054) - num(element(e_105294, 0.0))); }) * u_105297); double z_105299 = (({ Value t249055 = element(p_105290, 2.0); (num(t249055) - num(element(e_105294, 2.0))); }) * u_105297); double d_105300 = Jhypot(x_105298, z_105299);
if (((d_105300 < 1.0) || (d_105300 > 60.0))) {
return undefined;
}
double r4_105301 = (0.55 + (d_105300 * 0.02)); double k_105302 = (1.0 / ({ const double t249056 = d_105300; truthy(t249056) ? t249056 : 1.0; })); double S44_105303 = (0.5 + (d_105300 * 0.075)); Value q2_105304 = listed({add(element(e_105294, 0.0), Value(x_105298)), add(element(y_105291, 1.0), Value(0.02)), add(element(e_105294, 2.0), Value(z_105299))});
for (Walk t249057(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t249057.next();) { const Value t249058 = listOf(t249057.now()); Value t_105305 = element(t249058, 0.0); Value g_105306 = element(t249058, 1.0);
(void)({ const Value t249059 = self; ({ const Value t249060[] = {listed({({ Value t249061 = element(q2_105304, 0.0); add(t249061, Value((((x_105298 * k_105302) * num(t_105305)) * S44_105303))); }), element(q2_105304, 1.0), ({ Value t249062 = element(q2_105304, 2.0); add(t249062, Value((((z_105299 * k_105302) * num(t_105305)) * S44_105303))); })}), Value((r4_105301 * 1.25)), c2_105292, Value(({ double t249064 = ((num(a2_105293) * 0.2) * num(g_105306)); (t249064 * (1.0 - num(({ const Value t249063[] = {Value(d_105300), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t249063, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t249059, NM(1059), SITE(158890), t249060, uint32_t(5)); }); });
}
return undefined;
}
// function 149889
Value w17803(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_105309 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t249111 = listOf(c[0]); Value x_105320 = element(t249111, 0.0); Value o_105321 = element(t249111, 1.0); 
return ({ const Value t249112 = get(self, NM(1565), SITE(158911)); ({ const Value t249113[] = {add(get(i_105309->v, NM(103), SITE(158912)), x_105320), o_105321}; invoke(t249112, NM(1059), SITE(158913), t249113, uint32_t(2)); }); });
}
// wave 151765
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value o_106370 = c[0]; Value u_106371 = c[1]; 
(void)({ const Value t251324[] = {o_106370, Value(G.STAND2_5056), Value((-2.0)), Value((-8.0)), TX(2301), TX(1417)}; call(G.pose3_5072, undefined, t251324, uint32_t(6)); });
(void)({ const Value t251325 = o_106370; const Value t251326 = Value(11.0); const Value t251327 = element(t251325, t251326); const Value t251328 = add(t251327, Value((0.13 * std::sin(((num(u_106371) * G.TAU63_5032) * 1.5))))); put(t251325, t251326, t251328); t251328; });
(void)({ const Value t251329 = o_106370; const Value t251330 = Value(12.0); const Value t251331 = element(t251329, t251330); const double t251332 = (num(t251331) - (0.03 * std::fabs(std::sin(((num(u_106371) * G.TAU63_5032) * 1.5))))); put(t251329, t251330, Value(t251332)); t251332; });
(void)({ const double t251333 = 1.0; put(o_106370, Value(13.0), Value(t251333)); t251333; });
return undefined;
}
// sip 151826
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value o_106402 = c[0]; Value u_106403 = c[1]; 
double s2_106404 = ({ Value t251407 = ({ const Value t251405[] = {Value(((Jmod(num(u_106403), 6.0) - 2.0) * 2.0))}; call(G.ease10_5039, undefined, t251405, uint32_t(1)); }); (num(t251407) * (1.0 - num(({ const Value t251406[] = {Value(((Jmod(num(u_106403), 6.0) - 3.6) * 2.0))}; call(G.ease10_5039, undefined, t251406, uint32_t(1)); })))); });
(void)({ const Value t251408[] = {o_106402, Value(G.STAND2_5056), Value((2.0 - (4.0 * s2_106404))), Value((4.0 - (16.0 * s2_106404))), TX(1213), TX(2301)}; call(G.pose3_5072, undefined, t251408, uint32_t(6)); });
(void)({ const Value t251410 = ({ const Value t251409[] = {Value(0.24), Value(0.13), Value(s2_106404)}; call(G.mix12_5038, undefined, t251409, uint32_t(3)); }); put(o_106402, Value(11.0), t251410); t251410; });
(void)({ const Value t251412 = ({ const Value t251411[] = {Value((-0.3)), Value(0.06), Value(s2_106404)}; call(G.mix12_5038, undefined, t251411, uint32_t(3)); }); put(o_106402, Value(12.0), t251412); t251412; });
return undefined;
}
// function 154073
Value w18111(const Call& c) { (void)c;     Value h4_107331 = c[0]; 
return h4_107331;
}
// at 154607
Value w18143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107623 = c[0]; Value q2_107624 = c[1]; Value x_107625 = c[2]; Value side8_107626 = c[3]; Value up6_107627 = c[4]; 
return ({ const Value t255306 = get(A3_107623, NM(1565), SITE(164153)); ({ const Value t255307[] = {add(get(q2_107624, NM(81), SITE(164154)), x_107625), add(({ const Value t255308 = get(q2_107624, NM(271), SITE(164155)); truthy(t255308) ? t255308 : Value(0.0); }), side8_107626), up6_107627}; invoke(t255306, NM(1059), SITE(164156), t255307, uint32_t(3)); }); });
}
// sparks 154708
Value w18152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107732 = c[0]; Value q2_107733 = c[1]; 
Value f3_107734 = get(self, NM(744), SITE(164292));
if (!truthy(({ Value t255466; t255466 = ({ const Value t255467 = f3_107734; if (t255467.none()) goto L255465; get(t255467, NM(1204), SITE(164293)); }); L255465: t255466; }))) {
return undefined;
}
Value l_107735 = get(A3_107732, NM(3641), SITE(164294)); Value e_107736 = get(A3_107732, NM(287), SITE(164295));
double n3_107737 = 0.0; double mx_107738 = 0.0; double my_107739 = 0.0; double mz_107740 = 0.0;
for (Walk t255468((truthy(({ const Value t255469 = get(self, NM(147), SITE(164300)); !truthy(t255469) ? t255469 : Value(!truthy(get(self, NM(459), SITE(164301)))); })) ? listed({get(f3_107734, NM(1204), SITE(164296)), get(get(self, NM(147), SITE(164297)), NM(1204), SITE(164298))}) : listed({get(f3_107734, NM(1204), SITE(164299))}))); t255468.next();) { Value K2_107741 = t255468.now();
{ double i_107742 = 0.0;
for (; ({ double t255471 = i_107742; less(Value(t255471), lengthOf(K2_107741, SITE(164302)), 0); }); (void)(i_107742 = (i_107742 + 6.0))) {
{
if (!less(element(K2_107741, (i_107742 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107743 = ({ Value t255472 = element(K2_107741, (i_107742 + 4.0)); (num(t255472) / num(element(K2_107741, (i_107742 + 5.0)))); }); double s2_107744 = (i_107742 / 6.0); double age2_107745 = ({ Value t255473 = element(K2_107741, (i_107742 + 5.0)); (num(t255473) - num(element(K2_107741, (i_107742 + 4.0)))); }); double sv_107746 = ((num(({ const Value t255474[] = {Value((s2_107744 + 3.0))}; call(G.rand_5116, undefined, t255474, uint32_t(1)); })) - 0.5) * 5.0); Value z_107747 = ({ double t255479 = ((equal(get(self, NM(83), SITE(164312)), TX(2788)) ? (({ double t255476 = (num(({ const Value t255475[] = {Value(s2_107744)}; call(G.rand_5116, undefined, t255475, uint32_t(1)); })) - 0.5); (t255476 * num(get(get(self, NM(186), SITE(164303)), NM(4), SITE(164304)))); }) * 0.8) : (equal(get(self, NM(83), SITE(164311)), TX(11935)) ? (num(get(get(self, NM(186), SITE(164305)), NM(4), SITE(164306))) * 0.42) : (truthy(get(self, NM(1447), SITE(164310))) ? ({ Value t255477 = element(get(self, NM(1447), SITE(164307)), 1.0); (num(t255477) - num(get(get(self, NM(124), SITE(164308)), NM(271), SITE(164309)))); }) : ((num(({ const Value t255478[] = {Value(s2_107744)}; call(G.rand_5116, undefined, t255478, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107746 * age2_107745) * 0.6)); add(Value(t255479), get(get(self, NM(124), SITE(164313)), NM(271), SITE(164314))); }); Value p_107748 = ({ const Value t255480 = self; ({ const Value t255481[] = {A3_107732, q2_107733, element(K2_107741, i_107742), z_107747, Value(Jmax(0.02, num(element(K2_107741, (i_107742 + 1.0)))))}; invoke(t255480, NM(81), SITE(164315), t255481, uint32_t(5)); }); }); Value at19_107749 = get(({ const Value t255482 = get(A3_107732, NM(1565), SITE(164316)); ({ const Value t255483[] = {({ Value t255484 = get(q2_107733, NM(81), SITE(164317)); add(t255484, element(K2_107741, i_107742)); }), Value(object())}; invoke(t255482, NM(81), SITE(164318), t255483, uint32_t(2)); }); }), NM(60), SITE(164319)); double x_107750 = ({ Value t255485 = element(p_107748, 0.0); (num(t255485) - num(element(e_107736, 0.0))); }); double y_107751 = ({ Value t255486 = element(p_107748, 1.0); (num(t255486) - num(element(e_107736, 1.0))); }); double w_107752 = ({ Value t255487 = element(p_107748, 2.0); (num(t255487) - num(element(e_107736, 2.0))); }); double deep4_107753 = ({ double t255488 = (x_107750 * num(element(get(A3_107732, NM(1823), SITE(164320)), 0.0))); (t255488 + (w_107752 * num(element(get(A3_107732, NM(1823), SITE(164321)), 2.0)))); });
(void)(n3_107737 = (n3_107737 + h4_107743));
(void)(mx_107738 = ({ double t255489 = mx_107738; (t255489 + (num(element(p_107748, 0.0)) * h4_107743)); }));
(void)(my_107739 = ({ double t255490 = my_107739; (t255490 + (num(z_107747) * h4_107743)); }));
(void)(mz_107740 = ({ double t255491 = mz_107740; (t255491 + (num(element(p_107748, 2.0)) * h4_107743)); }));
if (((deep4_107753 < 0.45) || ({ Value t255492 = add(get(A3_107732, NM(3645), SITE(164322)), Value(54.0)); less(t255492, lengthOf(l_107735, SITE(164323)), 1); }))) {
continue;
}
double len3_107754 = (0.014 + (0.01 * num(({ const Value t255493[] = {Value((s2_107744 + 9.0))}; call(G.rand_5116, undefined, t255493, uint32_t(1)); })))); double v_107755 = ({ Value t255496 = element(K2_107741, (i_107742 + 2.0)); (num(t255496) - (num(({ const Value t255495 = ({ const Value t255494 = get(f3_107734, NM(296), SITE(164324)); truthy(t255494) ? t255494 : get(self, NM(1119), SITE(164325)); }); truthy(t255495) ? t255495 : Value(0.0); })) * 0.7)); }); Value d_107756 = listed({Value(((-((std::sin(num(at19_107749)) * v_107755) + (std::cos(num(at19_107749)) * sv_107746))) * len3_107754)), Value(((-num(element(K2_107741, (i_107742 + 3.0)))) * len3_107754)), Value((((std::cos(num(at19_107749)) * v_107755) - (std::sin(num(at19_107749)) * sv_107746)) * len3_107754))}); Value c2_107757 = ((h4_107743 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107743 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107743 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107758 = listed({Value((x_107750 + (num(element(d_107756, 0.0)) / 2.0))), Value((y_107751 + (num(element(d_107756, 1.0)) / 2.0))), Value((w_107752 + (num(element(d_107756, 2.0)) / 2.0)))});
Value X_107759 = listed({Value(({ double t255499 = ({ Value t255497 = element(d_107756, 1.0); (num(t255497) * num(element(m3_107758, 2.0))); }); (t255499 - ({ Value t255498 = element(d_107756, 2.0); (num(t255498) * num(element(m3_107758, 1.0))); })); })), Value(({ double t255502 = ({ Value t255500 = element(d_107756, 2.0); (num(t255500) * num(element(m3_107758, 0.0))); }); (t255502 - ({ Value t255501 = element(d_107756, 0.0); (num(t255501) * num(element(m3_107758, 2.0))); })); })), Value(({ double t255505 = ({ Value t255503 = element(d_107756, 0.0); (num(t255503) * num(element(m3_107758, 1.0))); }); (t255505 - ({ Value t255504 = element(d_107756, 1.0); (num(t255504) * num(element(m3_107758, 0.0))); })); }))});
double r4_107760 = ((0.007 + (deep4_107753 * 0.0016)) / Jmax(0.000001, num(({ const Value t255506 = global(NM(14), SITE(164326)); ({ Arr* t255507 = array(1); spread(t255507, X_107759); const Value t255507r = invoke(t255506, NM(1882), SITE(164327), t255507->a, uint32_t(t255507->n)); keep(t255507); t255507r; }); }))));
(void)(X_107759 = ({ const Value t255508 = X_107759; ({ const Value t255509[] = {Value(function(w18153, "", 1, {Value(r4_107760)}, 2))}; invoke(t255508, NM(16), SITE(164328), t255509, uint32_t(1)); }); }));
Value j_107761 = get(A3_107732, NM(3645), SITE(164329));
for (Walk t255510(G.CORN3_5119); t255510.next();) { const Value t255511 = listOf(t255510.now()); Value u_107763 = element(t255511, 0.0); Value t_107764 = element(t255511, 1.0);
{
double b_107765 = (less(t_107764, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t255515 = ({ const double t255513 = num(j_107761); j_107761 = Value((t255513 + 1.0)); t255513; }); ({ const double t255514 = ({ double t255512 = (x_107750 + ((num(element(X_107759, 0.0)) * num(u_107763)) * 2.4)); (t255512 + (num(element(d_107756, 0.0)) * b_107765)); }); put(l_107735, Value(t255515), Value(t255514)); t255514; }); });
(void)({ double t255519 = ({ const double t255517 = num(j_107761); j_107761 = Value((t255517 + 1.0)); t255517; }); ({ const double t255518 = ({ double t255516 = (y_107751 + ((num(element(X_107759, 1.0)) * num(u_107763)) * 2.4)); (t255516 + (num(element(d_107756, 1.0)) * b_107765)); }); put(l_107735, Value(t255519), Value(t255518)); t255518; }); });
(void)({ double t255523 = ({ const double t255521 = num(j_107761); j_107761 = Value((t255521 + 1.0)); t255521; }); ({ const double t255522 = ({ double t255520 = (w_107752 + ((num(element(X_107759, 2.0)) * num(u_107763)) * 2.4)); (t255520 + (num(element(d_107756, 2.0)) * b_107765)); }); put(l_107735, Value(t255523), Value(t255522)); t255522; }); });
(void)({ const Value t255525 = u_107763; put(l_107735, Value(({ const double t255524 = num(j_107761); j_107761 = Value((t255524 + 1.0)); t255524; })), t255525); t255525; });
(void)({ const double t255527 = 0.0; put(l_107735, Value(({ const double t255526 = num(j_107761); j_107761 = Value((t255526 + 1.0)); t255526; })), Value(t255527)); t255527; });
(void)({ double t255530 = ({ const double t255528 = num(j_107761); j_107761 = Value((t255528 + 1.0)); t255528; }); ({ const Value t255529 = element(c2_107757, 0.0); put(l_107735, Value(t255530), t255529); t255529; }); });
(void)({ double t255533 = ({ const double t255531 = num(j_107761); j_107761 = Value((t255531 + 1.0)); t255531; }); ({ const Value t255532 = element(c2_107757, 1.0); put(l_107735, Value(t255533), t255532); t255532; }); });
(void)({ double t255536 = ({ const double t255534 = num(j_107761); j_107761 = Value((t255534 + 1.0)); t255534; }); ({ const Value t255535 = element(c2_107757, 2.0); put(l_107735, Value(t255536), t255535); t255535; }); });
(void)({ const double t255538 = (truthy(b_107765) ? 0.0 : 1.0); put(l_107735, Value(({ const double t255537 = num(j_107761); j_107761 = Value((t255537 + 1.0)); t255537; })), Value(t255538)); t255538; });
}
}
(void)({ const Value t255539 = j_107761; set(A3_107732, NM(3645), t255539, SITE(164330)); t255539; });
}
} }
}
if ((n3_107737 > 0.5)) {
(void)({ const Value t255540 = A3_107732; ({ const Value t255541[] = {listed({Value(({ double t255542 = mx_107738; (t255542 / n3_107737); })), add(get(({ const Value t255543 = get(A3_107732, NM(1565), SITE(164331)); ({ const Value t255544[] = {get(q2_107733, NM(81), SITE(164332)), Value(object())}; invoke(t255543, NM(81), SITE(164333), t255544, uint32_t(2)); }); }), NM(8), SITE(164334)), Value(0.05)), Value(({ double t255545 = mz_107740; (t255545 / n3_107737); }))}), Value(Jmin(3.2, (0.6 + (n3_107737 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107737 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t255540, NM(1059), SITE(164335), t255541, uint32_t(5)); }); });
}
(void)({ my_107739; undefined; });
if (less(get(self, NM(1326), SITE(164336)), Value(0.03), 1)) {
{
Value p_107766 = ({ const Value t255546 = self; ({ const Value t255547[] = {A3_107732, q2_107733, ({ const Value t255548 = self; invoke(t255548, NM(2001), SITE(164337), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(164338)), NM(271), SITE(164339)), Value(0.05)}; invoke(t255546, NM(81), SITE(164340), t255547, uint32_t(5)); }); });
(void)({ const Value t255549 = A3_107732; ({ const Value t255550[] = {p_107766, Value((2.4 + (3.0 * num(get(self, NM(1326), SITE(164341)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t255551[] = {Value((num(get(self, NM(1326), SITE(164342))) * 3.0))}; call(G.clamp22_5110, undefined, t255551, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t255549, NM(1059), SITE(164343), t255550, uint32_t(5)); }); });
(void)({ const Value t255552 = A3_107732; ({ const Value t255553[] = {listed({element(p_107766, 0.0), add(element(p_107766, 1.0), Value(1.0)), element(p_107766, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1326), SITE(164344)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t255559 = (0.34 * num(({ const Value t255554[] = {Value((num(get(self, NM(1326), SITE(164345))) * 3.0))}; call(G.clamp22_5110, undefined, t255554, uint32_t(1)); }))); (t255559 * (0.25 + (0.75 * num(({ const Value t255555[] = {Value(((({ double t255558 = ({ Value t255556 = element(p_107766, 0.0); (num(t255556) - num(element(e_107736, 0.0))); }); Jhypot(t255558, ({ Value t255557 = element(p_107766, 2.0); (num(t255557) - num(element(e_107736, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp22_5110, undefined, t255555, uint32_t(1)); }))))); }))}; invoke(t255552, NM(1059), SITE(164346), t255553, uint32_t(4)); }); });
}
}
return undefined;
}
// at14 156724
Value w18369(const Call& c) { (void)c;     Value g_108617 = c[0]; Value d_108618 = c[1]; 
Value k_108619 = ({ const Value t258370 = g_108617; ({ const Value t258371[] = {Value(function(w18370, "", 1, {d_108618}, 2))}; invoke(t258370, NM(686), SITE(167210), t258371, uint32_t(1)); }); });
return (less(k_108619, Value(1.0), 0) ? null : Value((num(k_108619) - ({ double t258373 = (num(element(g_108617, k_108619)) - num(d_108618)); (t258373 / Jmax(0.000001, ({ Value t258372 = element(g_108617, k_108619); (num(t258372) - num(element(g_108617, (num(k_108619) - 1.0)))); }))); }))));
}
// field 158974
Value w18549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t260532 = get(self, NM(60), SITE(169284)); needObject(t260532); Value line10_109389 = get(t260532, NM(49), SITE(169285)); Value esc4_109390 = get(t260532, NM(3967), SITE(169286));
return (truthy(({ const Value t260544 = ({ const Value t260536 = regex(TX(14350), ""); ({ const Value t260537[] = {({ const Value t260538 = get(self, NM(60), SITE(169289)); invoke(t260538, NM(3969), SITE(169290), nullptr, uint32_t(0)); })}; invoke(t260536, NM(72), SITE(169291), t260537, uint32_t(1)); }); }); !truthy(t260544) ? t260544 : Value(!truthy(({ const Value t260539 = listed({Value(G.VISITED_5331), Value(G.KNOCKING_5332), Value(G.TOGETHER_5333)}); ({ const Value t260540[] = {({ Value t260542; t260542 = ({ const Value t260543 = get(self, NM(1400), SITE(169292)); if (t260543.none()) goto L260541; get(t260543, NM(1145), SITE(169293)); }); L260541: t260542; })}; invoke(t260539, NM(443), SITE(169294), t260540, uint32_t(1)); }); }))); })) ? ({ const Value t260533[] = {TX(14347), TX(14348), glue({TX(14349), ({ const Value t260534[] = {({ const Value t260535 = get(self, NM(60), SITE(169287)); invoke(t260535, NM(3969), SITE(169288), nullptr, uint32_t(0)); })}; call(esc4_109390, undefined, t260534, uint32_t(1)); }), TX(5098)})}; call(line10_109389, undefined, t260533, uint32_t(3)); }) : TX(2));
}
// cell3 159124
Value f18564(Value q2_109474, Value k_109475, Value f3_109465, Value speed_109466) { 
return (!truthy(q2_109474) ? TX(14409) : (equal(k_109475, Value(0.0)) ? (truthy(({ const Value t260771 = element(q2_109474, 3.0); truthy(t260771) ? t260771 : element(q2_109474, 0.0); })) ? ({ const Value t260770[] = {element(q2_109474, 0.0)}; call(f3_109465, undefined, t260770, uint32_t(1)); }) : TX(2921)) : (!truthy(element(q2_109474, 3.0)) ? TX(2921) : (equal(k_109475, Value(1.0)) ? ({ const Value t260772[] = {element(q2_109474, 1.0)}; call(f3_109465, undefined, t260772, uint32_t(1)); }) : ({ const Value t260773[] = {element(q2_109474, 2.0)}; call(speed_109466, undefined, t260773, uint32_t(1)); })))));
}
// greet 159437
Value w18586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109514 = get(self, NM(4018), SITE(169898));
if (!truthy(get(self, NM(4017), SITE(169899)))) {
return undefined;
}
(void)({ const bool t261047 = false; set(self, NM(4017), Value(t261047), SITE(169900)); t261047; });
(void)({ const Value t261048 = self; ({ const Value t261049[] = {Value((0.1 + (0.2 * num(L5_109514))))}; invoke(t261048, NM(3679), SITE(169901), t261049, uint32_t(1)); }); });
if (truthy(get(self, NM(4023), SITE(169902)))) {
(void)({ const Value t261050 = self; ({ const Value t261051[] = {Value(0.45), Value(0.0), listed({TX(1183), TX(1432), TX(1403)}), made(SHAPE(2571), {Value(0.2), Value(1.2)})}; invoke(t261050, NM(4020), SITE(169903), t261051, uint32_t(4)); }); });
} else {
if (less(L5_109514, Value(0.85), 1)) {
{
(void)({ const Value t261052 = self; ({ const Value t261053[] = {Value(0.6), Value(0.0), listed({TX(1240), TX(1432), TX(1676)}), made(SHAPE(2571), {Value(0.35), Value(1.0)})}; invoke(t261052, NM(4020), SITE(169904), t261053, uint32_t(4)); }); });
(void)({ const Value t261054 = self; ({ const Value t261055[] = {Value(0.5), Value(0.0), TX(14422), made(SHAPE(2568), {Value(2.5)})}; invoke(t261054, NM(4020), SITE(169905), t261055, uint32_t(4)); }); });
}
} else {
if (less(L5_109514, Value(0.5), 1)) {
(void)({ const Value t261056 = self; ({ const Value t261057[] = {Value(0.25), Value(0.0), listed({TX(1432), TX(1676), TX(14422)}), made(SHAPE(2571), {Value(0.1), Value(1.2)})}; invoke(t261056, NM(4020), SITE(169906), t261057, uint32_t(4)); }); });
}
}
}
return undefined;
}
// cue 159848
Value w18627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109655 = c[0]; Value pri_109656 = c[1]; Value late3_109657 = c[2]; Value q2_109658 = c[3]; Value t261712 = c[4]; if (t261712.undef()) t261712 = Value(object()); const Value t261713 = t261712; needObject(t261713); Value t261714 = get(t261713, NM(57), SITE(170498)); if (t261714.undef()) t261714 = Value(0.3); Value far8_109659 = t261714; Value t261715 = get(t261713, NM(987), SITE(170499)); if (t261715.undef()) t261715 = null; Value pan3_109660 = t261715; Value t261716 = get(t261713, NM(215), SITE(170500)); if (t261716.undef()) t261716 = Value(0.0); Value dim15_109661 = t261716; Value t261717 = get(t261713, NM(4021), SITE(170501)); if (t261717.undef()) t261717 = Value(false); Value inHush_109662 = t261717; Value t261718 = get(t261713, NM(1964), SITE(170502)); if (t261718.undef()) t261718 = Value(false); Value layer_109663 = t261718; 
Value many4_109664 = element(({ Value t261719 = G.KIND14_5351; element(t261719, get(c2_109655, NM(2342), SITE(170503))); }), 3.0); Value p_109665 = made(SHAPE(2580), {c2_109655, pri_109656, add(get(self, NM(174), SITE(170504)), late3_109657), q2_109658, far8_109659, ({ const Value t261722 = pan3_109660; !t261722.none() ? t261722 : Value(({ double t261721 = ((num(({ const Value t261720 = self; invoke(t261720, NM(1391), SITE(170505), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261721 * (truthy(many4_109664) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t261724 = ((num(({ const Value t261723 = self; invoke(t261723, NM(1391), SITE(170506), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t261724 * (truthy(many4_109664) ? 0.03 : 0.05)); }))), Value(({ Value t261729 = ({ Value t261728 = add(element(({ Value t261725 = G.KIND14_5351; element(t261725, get(c2_109655, NM(2342), SITE(170507))); }), 0.0), dim15_109661); add(t261728, Value((truthy(many4_109664) ? ({ double t261726 = ((-7.0) + (7.0 * num(q2_109658))); (t261726 + ((num(get(self, NM(4003), SITE(170508))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t261727 = self; invoke(t261727, NM(1391), SITE(170509), nullptr, uint32_t(0)); })))))); }); (num(t261729) - (num(far8_109659) * 5.0)); })), inHush_109662, layer_109663, Value((truthy(many4_109664) ? ({ double t261731 = (3.5 + (10.0 * num(q2_109658))); (t261731 + (2.0 * num(({ const Value t261730 = self; invoke(t261730, NM(1391), SITE(170510), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t261738 = get(self, NM(698), SITE(170515)); Value t261739 = get(c2_109655, NM(2342), SITE(170516)); ({ const Value t261737 = ({ Value t261736 = ({ Value t261733 = get(p_109665, NM(81), SITE(170511)); add(t261733, element(({ Value t261732 = G.KIND14_5351; element(t261732, get(c2_109655, NM(2342), SITE(170512))); }), 1.0)); }); add(t261736, Value((truthy(many4_109664) ? 0.0 : ({ double t261735 = (6.0 * num(({ const Value t261734 = self; invoke(t261734, NM(1391), SITE(170513), nullptr, uint32_t(0)); }))); (t261735 / num(add(Value(0.3), get(self, NM(4002), SITE(170514))))); })))); }); put(t261738, t261739, t261737); t261737; }); });
(void)({ const Value t261740 = get(self, NM(142), SITE(170517)); ({ const Value t261741[] = {p_109665}; invoke(t261740, NM(2), SITE(170518), t261741, uint32_t(1)); }); });
(void)({ const Value t261742 = self; ({ const Value t261743[] = {get(c2_109655, NM(80), SITE(170519))}; invoke(t261742, NM(1329), SITE(170520), t261743, uint32_t(1)); }); });
return undefined;
}
// fetch 159937
Value w18644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109713 = c[0]; 
if (!truthy(({ const Value t261901 = self; invoke(t261901, NM(4052), SITE(170714), nullptr, uint32_t(0)); }))) {
return ({ const Value t261902 = global(NM(3257), SITE(170715)); ({ const Value t261903[] = {null}; invoke(t261902, NM(3258), SITE(170716), t261903, uint32_t(1)); }); });
}
Value b_109714 = ({ const Value t261904 = get(self, NM(3264), SITE(170717)); ({ const Value t261905[] = {id_109713}; invoke(t261904, NM(75), SITE(170718), t261905, uint32_t(1)); }); });
if (truthy(b_109714)) {
{
(void)({ const Value t261906 = get(self, NM(3264), SITE(170719)); ({ const Value t261907[] = {id_109713}; invoke(t261906, NM(115), SITE(170720), t261907, uint32_t(1)); }); });
(void)({ const Value t261908 = get(self, NM(3264), SITE(170721)); ({ const Value t261909[] = {id_109713, b_109714}; invoke(t261908, NM(76), SITE(170722), t261909, uint32_t(2)); }); });
return b_109714;
}
}
(void)(b_109714 = ({ const Value t261916 = ({ const Value t261914 = ({ const Value t261912 = ({ const Value t261910[] = {({ const Value t261911[] = {glue({TX(14439), id_109713, TX(14440)}), TX(13947)}; construct(global(NM(3575), SITE(170724)), t261911, uint32_t(2)); })}; call(global(NM(1329), SITE(170723)), undefined, t261910, uint32_t(1)); }); ({ const Value t261913[] = {Value(function(w18645, "", 1, {}, 2))}; invoke(t261912, NM(1340), SITE(170725), t261913, uint32_t(1)); }); }); ({ const Value t261915[] = {Value(function(w18646, "", 0, {}, 2))}; invoke(t261914, NM(2830), SITE(170726), t261915, uint32_t(1)); }); }); ({ const Value t261917[] = {Value(function(w18647, "", 1, {id_109713, self}, 2))}; invoke(t261916, NM(1340), SITE(170727), t261917, uint32_t(1)); }); }));
(void)({ const Value t261918 = get(self, NM(3264), SITE(170728)); ({ const Value t261919[] = {id_109713, b_109714}; invoke(t261918, NM(76), SITE(170729), t261919, uint32_t(2)); }); });
if (less(get(get(self, NM(3264), SITE(170730)), NM(111), SITE(170731)), Value(64.0), 1)) {
(void)({ const Value t261920 = get(self, NM(3264), SITE(170732)); ({ const Value t261921[] = {get(({ const Value t261923 = ({ const Value t261922 = get(self, NM(3264), SITE(170733)); invoke(t261922, NM(112), SITE(170734), nullptr, uint32_t(0)); }); invoke(t261923, NM(113), SITE(170735), nullptr, uint32_t(0)); }), NM(114), SITE(170736))}; invoke(t261920, NM(115), SITE(170737), t261921, uint32_t(1)); }); });
}
return b_109714;
}
// function 160256
Value w18717(const Call& c) { Globals& G = *now_; (void)c;     Value e_109858 = c[0]; 
return Value(({ double t262635 = ({ Value t262632 = ({ const Value t262629[] = {e_109858, TX(2107), TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262629, uint32_t(4)); }); (num(t262632) * num(({ const Value t262630 = e_109858; ({ const Value t262631[] = {Value((-1.0)), Value(4.0)}; invoke(t262630, NM(624), SITE(171286), t262631, uint32_t(2)); }); }))); }); (t262635 * (0.5 + (0.5 * num(({ const Value t262633 = e_109858; ({ const Value t262634[] = {Value(20.0), Value(190.0)}; invoke(t262633, NM(652), SITE(171287), t262634, uint32_t(2)); }); }))))); }));
}
// function 160410
Value w18859(const Call& c) { Globals& G = *now_; (void)c;     Value e_110000 = c[0]; 
return Value(({ double t263644 = ({ double t263642 = ({ Value t263640 = ({ const Value t263637 = e_110000; ({ const Value t263638[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t263637, NM(652), SITE(171759), t263638, uint32_t(3)); }); }); (num(t263640) * num(({ Value t263639 = get(e_110000, NM(549), SITE(171760)); add(t263639, Value((0.5 * num(get(e_110000, NM(426), SITE(171761)))))); }))); }); (t263642 * num(({ const Value t263641[] = {get(e_110000, NM(608), SITE(171762)), Value(14.0), Value(18.0)}; call(G.up3_5365, undefined, t263641, uint32_t(3)); }))); }); (t263644 * num(({ const Value t263643[] = {e_110000, TX(11660), TX(11726), TX(1949)}; call(G.at16_5367, undefined, t263643, uint32_t(4)); }))); }));
}
// lim4 160467
Value w18900(const Call& c) { (void)c;     Value x_110044 = c[0]; Value t263764 = c[1]; if (t263764.undef()) t263764 = Value(0.0); Value a2_110045 = t263764; Value t263765 = c[2]; if (t263765.undef()) t263765 = Value(1.0); Value b_110046 = t263765; 
return (less(x_110044, a2_110045, 0) ? a2_110045 : (less(x_110044, b_110046, 1) ? b_110046 : x_110044));
}
// function 160600
Value w18988(const Call& c) { (void)c;     Value e_110137 = c[0]; 
return Value((({ Value t264373 = ({ Value t264371 = ({ const Value t264367 = e_110137; ({ const Value t264368[] = {TX(634)}; invoke(t264367, NM(81), SITE(172143), t264368, uint32_t(1)); }); }); add(t264371, Value((0.4 * num(({ const Value t264369 = e_110137; ({ const Value t264370[] = {TX(618)}; invoke(t264369, NM(81), SITE(172144), t264370, uint32_t(1)); }); }))))); }); (num(t264373) * num(({ Value t264372 = get(e_110137, NM(502), SITE(172145)); add(t264372, Value((0.5 * num(get(e_110137, NM(426), SITE(172146)))))); }))); }) * 0.8));
}
// function 160614
Value w19000(const Call& c) { (void)c;     Value e_110149 = c[0]; 
return Value(({ double t264468 = ({ Value t264465 = ({ Value t264461 = ({ const Value t264457 = e_110149; ({ const Value t264458[] = {TX(2057), TX(1969), TX(634)}; invoke(t264457, NM(81), SITE(172190), t264458, uint32_t(3)); }); }); add(t264461, Value((0.4 * num(({ const Value t264459 = e_110149; ({ const Value t264460[] = {TX(3654)}; invoke(t264459, NM(81), SITE(172191), t264460, uint32_t(1)); }); }))))); }); (num(t264465) * ({ double t264464 = ({ double t264463 = ({ double t264462 = (num(get(e_110149, NM(549), SITE(172192))) * 0.9); (t264462 + (num(get(e_110149, NM(426), SITE(172193))) * 1.4)); }); (t264463 + (num(get(e_110149, NM(4086), SITE(172194))) * 1.2)); }); (t264464 + (0.12 * num(get(e_110149, NM(502), SITE(172195))))); })); }); (t264468 * num(add(({ const Value t264466 = e_110149; ({ const Value t264467[] = {Value(258.0), Value(330.0), Value(10.0)}; invoke(t264466, NM(652), SITE(172196), t264467, uint32_t(3)); }); }), Value(0.22)))); }));
}
// near_ 160750
Value w19058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_110233 = c[0]; Value r4_110234 = c[1]; 
return Value((truthy(({ Value t264971; t264971 = ({ const Value t264972 = get(self, NM(696), SITE(172512)); if (t264972.none()) goto L264970; ({ const Value t264973[] = {Value(function(w19059, "", 1, {what_110233, r4_110234, self}, 2))}; invoke(t264972, NM(73), SITE(172513), t264973, uint32_t(1)); }); }); L264970: t264971; })) ? 1.0 : 0.0));
}
// function 161019
Value w19094(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_110374 = c[0]; 
return ({ const Value t265533 = element(element(G.VOX_5393, v2_110374), 0.0); ({ const Value t265534[] = {get(get(self, NM(472), SITE(173060)), NM(104), SITE(173061))}; invoke(t265533, NM(443), SITE(173062), t265534, uint32_t(1)); }); });
}
// pump 161588
Value w19158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110637 = c[0]; Value filling_110638 = c[1]; Value litres2_110639 = c[2]; 
Value f3_110640 = get(self, NM(266), SITE(173947)); bool still13_110641 = less(get(self, NM(1992), SITE(173948)), Value(3.0), 0); bool moon3_110642 = equal(get(self, NM(104), SITE(173949)), TX(452)); bool old3_110643 = (equal(get(self, NM(104), SITE(173950)), TX(48)) || equal(get(self, NM(104), SITE(173951)), TX(47))); Value on14_110644 = ({ const Value t266475 = filling_110638; truthy(t266475) ? t266475 : Value(equal(state4_110637, TX(490))); }); Value C7_110645 = Value(function(w19159, "C7", 2, {self}, 2));
bool lane3_110646 = (equal(state4_110637, TX(40)) || equal(state4_110637, TX(3025)));
if ((((((old3_110643 && lane3_110646) && !equal(get(self, NM(1313), SITE(173952)), TX(40))) && less(get(self, NM(1992), SITE(173953)), Value(1.0), 1)) && less(get(self, NM(450), SITE(173954)), Value(0.55), 1)) && ({ Value t266477 = get(self, NM(174), SITE(173955)); less(t266477, ({ const Value t266476 = get(get(self, NM(698), SITE(173956)), NM(945), SITE(173957)); !t266476.none() ? t266476 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t266479 = get(self, NM(698), SITE(173959)); ({ const Value t266478 = add(get(self, NM(174), SITE(173958)), Value(20.0)); set(t266479, NM(945), t266478, SITE(173960)); t266478; }); });
(void)({ const Value t266480 = self; ({ const Value t266481[] = {TX(1131), Value(0.1), Value((-13.0)), made(SHAPE(2579), {Value(0.2), Value(0.2)})}; invoke(t266480, NM(4045), SITE(173961), t266481, uint32_t(4)); }); });
(void)({ const Value t266482 = TX(40); set(self, NM(1313), t266482, SITE(173962)); t266482; });
}
} else {
if (!lane3_110646) {
(void)({ const Value t266483 = state4_110637; set(self, NM(1313), t266483, SITE(173963)); t266483; });
}
}
if (truthy(({ const bool t266484 = !truthy(f3_110640); !t266484 ? Value(t266484) : on14_110644; }))) {
{
(void)({ const Value t266485 = made(SHAPE(2629), {Value(still13_110641), Value(false), Value(0.0), Value(0.0), get(self, NM(174), SITE(173964))}); set(self, NM(266), t266485, SITE(173965)); t266485; });
if (moon3_110642) {
(void)({ const Value t266486[] = {TX(1587), Value(0.2), Value((-14.0))}; call(C7_110645, undefined, t266486, uint32_t(3)); });
}
if (still13_110641) {
{
(void)({ const Value t266487[] = {TX(927), Value(0.05), Value((-11.0))}; call(C7_110645, undefined, t266487, uint32_t(3)); });
(void)({ const Value t266488[] = {TX(537), Value(0.6), Value((-9.0))}; call(C7_110645, undefined, t266488, uint32_t(3)); });
(void)({ const Value t266489[] = {TX(14542), Value(1.65), Value((-8.0))}; call(C7_110645, undefined, t266489, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_110640)) {
return undefined;
}
if (truthy(({ const Value t266490 = filling_110638; !truthy(t266490) ? t266490 : Value(!truthy(get(f3_110640, NM(220), SITE(173966)))); }))) {
{
(void)({ const bool t266491 = true; set(f3_110640, NM(220), Value(t266491), SITE(173967)); t266491; });
if (!truthy(get(f3_110640, NM(2377), SITE(173968)))) {
(void)({ const Value t266492[] = {TX(14543), Value(0.0), Value((-10.0))}; call(C7_110645, undefined, t266492, uint32_t(3)); });
}
(void)({ const bool t266493 = true; set(f3_110640, NM(2377), Value(t266493), SITE(173969)); t266493; });
(void)({ const Value t266494 = get(self, NM(174), SITE(173970)); set(f3_110640, NM(643), t266494, SITE(173971)); t266494; });
}
}
if (truthy(({ const Value t266496 = ({ const Value t266495 = filling_110638; !truthy(t266495) ? t266495 : Value(less(litres2_110639, Value(0.0), 1)); }); !truthy(t266496) ? t266496 : Value(less(litres2_110639, Value(5.0), 0)); }))) {
{
(void)({ const Value t266497 = f3_110640; const Value t266499 = get(t266497, NM(2269), SITE(173972)); const Value t266500 = add(t266499, litres2_110639); set(t266497, NM(2269), t266500, SITE(173973)); t266500; });
(void)({ const Value t266501 = f3_110640; const Value t266503 = get(t266501, NM(1026), SITE(173974)); const Value t266504 = add(t266503, litres2_110639); set(t266501, NM(1026), t266504, SITE(173975)); t266504; });
if (truthy(({ const Value t266507 = ({ const bool t266505 = old3_110643; !t266505 ? Value(t266505) : get(f3_110640, NM(757), SITE(173976)); }); !truthy(t266507) ? t266507 : Value(({ Value t266506 = get(f3_110640, NM(1026), SITE(173977)); less(t266506, Value(G.GALLON_5401), 3); })); }))) {
{
(void)({ const Value t266508 = f3_110640; const Value t266510 = get(t266508, NM(1026), SITE(173978)); const double t266511 = (num(t266510) - G.GALLON_5401); set(t266508, NM(1026), Value(t266511), SITE(173979)); t266511; });
(void)({ const Value t266512[] = {TX(14544), Value(0.0), Value((-17.0)), made(SHAPE(2630), {Value(0.1)})}; call(C7_110645, undefined, t266512, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t266513 = get(f3_110640, NM(220), SITE(173980)); !truthy(t266513) ? t266513 : Value(!truthy(filling_110638)); }))) {
{
(void)({ const bool t266514 = false; set(f3_110640, NM(220), Value(t266514), SITE(173981)); t266514; });
(void)({ const Value t266517 = ({ const Value t266515 = get(self, NM(142), SITE(173982)); ({ const Value t266516[] = {Value(function(w19160, "", 1, {}, 2))}; invoke(t266515, NM(70), SITE(173983), t266516, uint32_t(1)); }); }); set(self, NM(142), t266517, SITE(173984)); t266517; });
(void)({ const Value t266518[] = {TX(14545), Value(0.0), Value((-10.0))}; call(C7_110645, undefined, t266518, uint32_t(3)); });
(void)({ const Value t266519 = get(self, NM(174), SITE(173985)); set(f3_110640, NM(159), t266519, SITE(173986)); t266519; });
}
}
if (truthy(({ const bool t266520 = !still13_110641; !t266520 ? Value(t266520) : get(f3_110640, NM(757), SITE(173987)); }))) {
{
(void)({ const Value t266523 = ({ const Value t266521 = get(self, NM(142), SITE(173988)); ({ const Value t266522[] = {Value(function(w19161, "", 1, {}, 2))}; invoke(t266521, NM(70), SITE(173989), t266522, uint32_t(1)); }); }); set(self, NM(142), t266523, SITE(173990)); t266523; });
(void)({ const Value t266524 = null; set(self, NM(266), t266524, SITE(173991)); t266524; });
return undefined;
}
}
if ((!truthy(on14_110644) && !truthy(get(f3_110640, NM(629), SITE(173992))))) {
{
(void)({ const bool t266525 = true; set(f3_110640, NM(629), Value(t266525), SITE(173993)); t266525; });
(void)({ const Value t266528 = ({ const Value t266526 = get(self, NM(142), SITE(173994)); ({ const Value t266527[] = {Value(function(w19162, "", 1, {}, 2))}; invoke(t266526, NM(70), SITE(173995), t266527, uint32_t(1)); }); }); set(self, NM(142), t266528, SITE(173996)); t266528; });
if (truthy(get(f3_110640, NM(757), SITE(173997)))) {
{
if (truthy(({ const Value t266530 = ({ const Value t266529 = get(f3_110640, NM(2377), SITE(173998)); !truthy(t266529) ? t266529 : Value(less(get(f3_110640, NM(2269), SITE(173999)), Value(1.0), 1)); }); !truthy(t266530) ? t266530 : Value(!moon3_110642); }))) {
(void)({ const Value t266531[] = {TX(14546), Value(1.0), Value((-20.0))}; call(C7_110645, undefined, t266531, uint32_t(3)); });
}
if (truthy(({ const Value t266533 = get(f3_110640, NM(2377), SITE(174000)); truthy(t266533) ? t266533 : Value((({ Value t266532 = get(self, NM(174), SITE(174001)); (num(t266532) - num(get(f3_110640, NM(123), SITE(174002)))); }) > 1.6)); }))) {
{
(void)({ const Value t266534[] = {TX(3021), Value(1.5), Value((-9.0))}; call(C7_110645, undefined, t266534, uint32_t(3)); });
(void)({ const Value t266535[] = {TX(2301), Value(2.7), Value((-9.0))}; call(C7_110645, undefined, t266535, uint32_t(3)); });
(void)({ const Value t266536[] = {TX(267), Value(4.1), Value((-10.0))}; call(C7_110645, undefined, t266536, uint32_t(3)); });
}
}
if (moon3_110642) {
(void)({ const Value t266537[] = {TX(1587), Value(5.0), Value((-14.0))}; call(C7_110645, undefined, t266537, uint32_t(3)); });
}
}
}
(void)({ const Value t266539 = ({ Value t266538 = get(self, NM(174), SITE(174003)); add(t266538, Value((truthy(get(f3_110640, NM(757), SITE(174004))) ? 5.5 : 1.0))); }); set(f3_110640, NM(101), t266539, SITE(174005)); t266539; });
}
}
if (truthy(on14_110644)) {
(void)({ const bool t266540 = false; set(f3_110640, NM(629), Value(t266540), SITE(174006)); t266540; });
} else {
if (({ Value t266542 = get(self, NM(174), SITE(174007)); less(t266542, ({ const Value t266541 = get(f3_110640, NM(101), SITE(174008)); !t266541.none() ? t266541 : Value(0.0); }), 1); })) {
(void)({ const Value t266543 = null; set(self, NM(266), t266543, SITE(174009)); t266543; });
}
}
return undefined;
}
// function 162897
Value w19325(const Call& c) { (void)c;   const Value ago_111236 = c.fn->held_()[0]; const Value old3_111237 = c.fn->held_()[1]; const Value past_111234 = c.fn->held_()[2]; const double rare4_111235 = num(c.fn->held_()[3]);  Value c2_111257 = c[0]; 
return Value(less(Value(f19323(c2_111257, past_111234, rare4_111235)), old3_111237, 3));
}
// function 162940
Value w19336(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_111273 = c.fn->held_()[0];  Value q2_111285 = c[0]; 
return lengthOf(({ const Value t268602 = self; ({ const Value t268603[] = {q2_111285, fig_111273}; invoke(t268602, NM(762), SITE(175881), t268603, uint32_t(2)); }); }), SITE(175882));
}
// figures 163040
Value w19371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec7_111360 = c[0]; Value kmh_111361 = c[1]; Value t268800 = c[2]; if (t268800.undef()) t268800 = Value(false); Value loud_111362 = t268800; Value t268801 = c[3]; if (t268801.undef()) t268801 = Value(false); Value calm2_111363 = t268801; 
double c2_111364 = Jround((num(sec7_111360) * 100.0)); double a2_111365 = std::floor((c2_111364 / 100.0)); double z_111366 = Jmod(c2_111364, 100.0); double v_111367 = Jround((num(kmh_111361) * num(get(G.U_21, NM(152), SITE(176039))))); Value unit5_111368 = (less(get(G.U_21, NM(152), SITE(176040)), Value(1.0), 0) ? TX(1110) : TX(5464)); double h4_111369 = std::floor((v_111367 / 100.0)); Value ways3_111370 = Value(array());
Value sp_111371 = ((!(v_111367 >= 10.0) || (v_111367 >= 500.0)) ? null : (truthy(h4_111369) ? (truthy(Jmod(v_111367, 100.0)) ? listed({add(TX(979), Value(h4_111369)), add(TX(247), Value(Jmod(v_111367, 100.0))), unit5_111368}) : listed({add(TX(979), Value(h4_111369)), TX(14569), unit5_111368})) : listed({TX(624), add(TX(247), Value(v_111367)), unit5_111368}))); bool t_111372 = ((a2_111365 >= 1.0) && (a2_111365 <= 60.0));
if (truthy(({ const bool t268802 = t_111372; !t268802 ? Value(t268802) : sp_111371; }))) {
(void)({ const Value t268803 = ways3_111370; ({ const Value t268804[] = {({ Arr* t268805 = array(4); t268805->push(add(TX(72), Value(a2_111365))); t268805->push(add(TX(249), Value(z_111366))); t268805->push(Value(0.12)); spread(t268805, sp_111371); Value{t268805}; }), ({ Arr* t268806 = array(4); t268806->push(add(TX(72), Value(a2_111365))); t268806->push(add(TX(247), Value(z_111366))); t268806->push(Value(0.3)); spread(t268806, sp_111371); Value{t268806}; })}; invoke(t268803, NM(2), SITE(176041), t268804, uint32_t(2)); }); });
}
if (t_111372) {
(void)({ const Value t268807 = ways3_111370; ({ const Value t268808[] = {listed({add(TX(72), Value(a2_111365)), add(TX(247), Value(z_111366))})}; invoke(t268807, NM(2), SITE(176042), t268808, uint32_t(1)); }); });
}
return made(SHAPE(2660), {calm2_111363, (truthy(loud_111362) ? ways3_111370 : ({ Arr* t268809 = array(2); spread(t268809, ({ const Value t268810 = ways3_111370; ({ const Value t268811[] = {Value(function(w19372, "", 1, {}, 2))}; invoke(t268810, NM(16), SITE(176043), t268811, uint32_t(1)); }); })); spread(t268809, ways3_111370); Value{t268809}; }))});
}
// function 164405
Value w19467(const Call& c) { (void)c;     Value v_111909 = c[0]; 
return ({ const Value t270600 = ({ const Value t270598 = Value(num(v_111909)); ({ const Value t270599[] = {Value(16.0)}; invoke(t270598, NM(1202), SITE(177565), t270599, uint32_t(1)); }); }); ({ const Value t270601[] = {Value(2.0), TX(10)}; invoke(t270600, NM(1203), SITE(177566), t270601, uint32_t(2)); }); });
}
// X 164607
Value f19500(Value q2_112089, Value box11_112064, Value s2_112068, double m3_112071) { 
return ({ Value t271146 = ({ Value t271145 = get(box11_112064, NM(7), SITE(178055)); add(t271145, Value((num(get(box11_112064, NM(4), SITE(178056))) * 0.36))); }); add(t271146, Value(((num(q2_112089) - num(s2_112068)) * m3_112071))); });
}
Value w19500(const Call& c) { (void)c; const Value box11_112064 = c.fn->held_()[0]; const Value s2_112068 = c.fn->held_()[1]; const double m3_112071 = num(c.fn->held_()[2]); return Value(f19500(c[0], box11_112064, s2_112068, m3_112071)); }
// function 164790
Value w19528(const Call& c) { (void)c;   const Value I2_112206 = c.fn->held_()[0]; const Value hz_112200 = c.fn->held_()[1]; const Value L5_112188 = c.fn->held_()[2]; const Value lit8_112191 = c.fn->held_()[3]; const double warm16_112203 = num(c.fn->held_()[4]); const Value cover3_112201 = c.fn->held_()[5]; const Value snow2_112194 = c.fn->held_()[6]; const Value here3_112189 = c.fn->held_()[7];  Value q2_112246 = c[0]; Value k_112247 = c[1]; Value t_112248 = c[2]; 
return f19524(q2_112246, 0.0, k_112247, t_112248, I2_112206, hz_112200, L5_112188, lit8_112191, warm16_112203, cover3_112201, snow2_112194, here3_112189);
}
// q_ 164791
double f19531(Value v_112249) { 
return (Jround((num(v_112249) / 10.0)) * 10.0);
}
Value w19531(const Call& c) { (void)c;  return Value(f19531(c[0])); }
// wish 165718
Value w19619(const Call& c) { (void)c;     Value D11_112701 = c[0]; Value side8_112702 = c[1]; Value over25_112703 = c[2]; Value hand7_112704 = c[3]; 
if (truthy(({ const bool t272216 = !truthy(D11_112701); t272216 ? Value(t272216) : get(D11_112701, NM(638), SITE(178995)); }))) {
return null;
}
if (truthy(({ const bool t272217 = less(side8_112702, Value(0.0), 0); !t272217 ? Value(t272217) : get(D11_112701, NM(610), SITE(178996)); }))) {
return Value(true);
}
if ((less(side8_112702, Value(0.0), 1) && !truthy(over25_112703))) {
{
if ((!truthy(get(D11_112701, NM(610), SITE(178997))) && (equal(get(get(D11_112701, NM(685), SITE(178998)), NM(754), SITE(178999)), TX(265)) || equal(get(get(D11_112701, NM(685), SITE(179000)), NM(754), SITE(179001)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t272218 = get(D11_112701, NM(610), SITE(179002)); truthy(t272218) ? t272218 : hand7_112704; }))) {
return Value(false);
}
}
}
return null;
}
// moor 166810
Value w19701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value D11_113125 = c[0]; 
Value W9_113126 = get(self, NM(150), SITE(180376)); double a2_113127 = (0.38 * std::fabs(num(get(get(self, NM(1077), SITE(180377)), NM(296), SITE(180378)))));
(void)({ const double t273607 = ({ const double t273606 = (-num(get(W9_113126, NM(8), SITE(180379)))); set(D11_113125, NM(442), Value(t273606), SITE(180380)); t273606; }); set(D11_113125, NM(456), Value(t273607), SITE(180381)); t273607; });
(void)({ const Value t273609 = ({ const Value t273608[] = {Value((-num(get(W9_113126, NM(866), SITE(180382))))), Value((-a2_113127)), Value(a2_113127)}; call(G.clamp34_5549, undefined, t273608, uint32_t(3)); }); set(D11_113125, NM(125), t273609, SITE(180383)); t273609; });
(void)({ const double t273610 = 0.0; set(D11_113125, NM(867), Value(t273610), SITE(180384)); t273610; });
(void)({ const bool t273611 = true; set(self, NM(4212), Value(t273611), SITE(180385)); t273611; });
if (truthy(get(self, NM(807), SITE(180386)))) {
{
(void)({ const double t273613 = ({ const double t273612 = 0.0; set(W9_113126, NM(866), Value(t273612), SITE(180387)); t273612; }); set(W9_113126, NM(8), Value(t273613), SITE(180388)); t273613; });
(void)({ const Value t273614 = self; invoke(t273614, NM(691), SITE(180389), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273615 = self; invoke(t273615, NM(1131), SITE(180390), nullptr, uint32_t(0)); });
return undefined;
}
// puff 166840
Value w19704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113135 = c[0]; Value o_113136 = c[1]; 
Value p_113137 = get(self, NM(459), SITE(180431));
if (!truthy(p_113137)) {
{
if ((!less(get(o_113136, NM(1184), SITE(180432)), Value(0.35), 1) && !truthy(get(self, NM(3050), SITE(180433))))) {
return undefined;
}
Value A3_113138 = ({ const Value t273654 = ({ Value t273653 = G.ART2_708; element(t273653, get(self, NM(6), SITE(180434))); }); truthy(t273654) ? t273654 : element(G.ART2_708, 21.0); }); double m3_113139 = (num(({ Value t273655 = get(A3_113138, NM(166), SITE(180435)); add(t273655, get(A3_113138, NM(394), SITE(180436))); })) / 2.0);
(void)(p_113137 = ({ const Value t273662 = ({ const Value t273656[] = {made(SHAPE(2710), {lengthOf(A3_113138, SITE(180437)), ({ const Value t273657 = get(A3_113138, NM(42), SITE(180438)); truthy(t273657) ? t273657 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_113138, SITE(180439))) * 0.1)))), Value((num(get(({ const Value t273658 = get(A3_113138, NM(236), SITE(180440)); ({ const Value t273659[] = {Value((-1.0))}; invoke(t273658, NM(81), SITE(180441), t273659, uint32_t(1)); }); }), NM(7), SITE(180442))) - m3_113139)), Value((num(get(element(get(A3_113138, NM(236), SITE(180443)), 0.0), NM(7), SITE(180444))) - m3_113139)), (truthy(({ const Value t273660 = G.BIKES4_5269; ({ const Value t273661[] = {get(self, NM(6), SITE(180445))}; invoke(t273660, NM(84), SITE(180446), t273661, uint32_t(1)); }); })) ? TX(776) : TX(2744)), TX(313)})}; construct(G.Plume_5537, t273656, uint32_t(1)); }); set(self, NM(459), t273662, SITE(180447)); t273662; }));
}
}
(void)({ const Value t273663 = p_113137; ({ const Value t273664[] = {q2_113135, o_113136}; invoke(t273663, NM(655), SITE(180448), t273664, uint32_t(2)); }); });
(void)({ Value t273666 = get(self, NM(807), SITE(180450)); ({ const Value t273665 = (truthy(get(p_113137, NM(1141), SITE(180449))) ? listed({p_113137}) : null); set(t273666, NM(732), t273665, SITE(180451)); t273665; }); });
return undefined;
}
// smoke 166851
Value w19705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t273668; t273668 = ({ const Value t273670 = ({ const Value t273669 = get(self, NM(807), SITE(180452)); if (t273669.none()) goto L273667; get(t273669, NM(732), SITE(180453)); }); if (t273670.none()) goto L273667; ({ const Value t273671[] = {Value(function(w19706, "", 1, {}, 2))}; invoke(t273670, NM(16), SITE(180454), t273671, uint32_t(1)); }); }); L273667: t273668; });
}
// tail 166855
Value w19707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_113141 = get(self, NM(150), SITE(180456));
return (truthy(get(W9_113141, NM(610), SITE(180459))) ? get(W9_113141, NM(857), SITE(180457)) : get(W9_113141, NM(394), SITE(180458)));
}
// clamp35 167386
Value w19734(const Call& c) { (void)c;     Value x_113375 = c[0]; Value t274509 = c[1]; if (t274509.undef()) t274509 = Value(0.0); Value a2_113376 = t274509; Value t274510 = c[2]; if (t274510.undef()) t274510 = Value(1.0); Value b_113377 = t274510; 
return (less(x_113375, a2_113376, 0) ? a2_113376 : (less(x_113375, b_113377, 1) ? b_113377 : x_113375));
}
// ease16 167461
Value w19741(const Call& c) { Globals& G = *now_; (void)c;     Value x_113418 = c[0]; Value a2_113419 = c[1]; Value b_113420 = c[2]; 
(void)(x_113418 = ({ const Value t274641[] = {Value(({ double t274642 = (num(x_113418) - num(a2_113419)); (t274642 / (num(b_113420) - num(a2_113419))); }))}; call(G.clamp36_5562, undefined, t274641, uint32_t(1)); }));
return Value(({ double t274644 = ({ Value t274643 = x_113418; (num(t274643) * num(x_113418)); }); (t274644 * (3.0 - (2.0 * num(x_113418)))); }));
}
// function 167744
Value w19766(const Call& c) { (void)c;   const Value type_113515 = c.fn->held_()[0];  Value g2_113524 = c[0]; 
return Value(equal(element(g2_113524, 0.0), type_113515));
}
// save 167824
Value w19774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now5_113542 = c[0]; 
if (truthy(get(self, NM(690), SITE(181778)))) {
return undefined;
}
Value t_113543 = ({ const Value t275099 = global(NM(218), SITE(181779)); invoke(t275099, NM(219), SITE(181780), nullptr, uint32_t(0)); });
if ((!truthy(now5_113542) && ((num(t_113543) - num(({ const Value t275100 = get(self, NM(3918), SITE(181781)); truthy(t275100) ? t275100 : Value(0.0); }))) < 5000.0))) {
return undefined;
}
(void)({ const Value t275101 = t_113543; set(self, NM(3918), t275101, SITE(181782)); t275101; });
(void)({ const Value t275105 = made(SHAPE(2739), {(truthy(get(self, NM(515), SITE(181786))) ? get(self, NM(516), SITE(181783)) : get(get(self, NM(400), SITE(181784)), NM(516), SITE(181785))), Value(Jround(num(get(self, NM(1912), SITE(181787))))), Value(Jround(num(get(self, NM(2603), SITE(181788))))), (truthy(({ const Value t275104 = get(self, NM(515), SITE(181794)); truthy(t275104) ? t275104 : Value(looseEqual(get(get(self, NM(400), SITE(181795)), NM(103), SITE(181796)), null)); })) ? ({ const Value t275103 = get(({ Value t275102 = G.LANDS2_4153; element(t275102, get(get(self, NM(76), SITE(181789)), NM(104), SITE(181790))); }), NM(16), SITE(181791)); truthy(t275103) ? t275103 : Value(1.0); }) : get(get(self, NM(400), SITE(181792)), NM(16), SITE(181793)))}); set(self, NM(400), t275105, SITE(181797)); t275105; });
(void)({ const Value t275107 = ({ Obj* t275106 = object(2); copyInto(t275106, (truthy(get(get(self, NM(1316), SITE(181800)), NM(516), SITE(181801))) ? made(SHAPE(2740), {get(self, NM(1316), SITE(181798))}) : get(self, NM(1316), SITE(181799)))); { const Name k_ = nameOf(get(self, NM(80), SITE(181802))); t275106->put(k_, get(self, NM(400), SITE(181803))); } Value{t275106}; }); set(self, NM(1316), t275107, SITE(181804)); t275107; });
(void)({ const Value t275108 = get(get(self, NM(3876), SITE(181805)), NM(1645), SITE(181806)); ({ const Value t275109[] = {TX(14683), get(self, NM(1316), SITE(181807))}; invoke(t275108, NM(76), SITE(181808), t275109, uint32_t(2)); }); });
if (truthy(({ const Value t275110 = get(self, NM(2475), SITE(181809)); !truthy(t275110) ? t275110 : Value(!looseEqual(get(self, NM(633), SITE(181810)), null)); }))) {
(void)({ const Value t275111 = get(get(self, NM(3876), SITE(181811)), NM(1645), SITE(181812)); ({ const Value t275112[] = {TX(14688), made(SHAPE(2741), {({ const Value t275113 = global(NM(745), SITE(181813)); invoke(t275113, NM(219), SITE(181814), nullptr, uint32_t(0)); }), get(self, NM(502), SITE(181815)), Value((Jround((Jmod(num(get(self, NM(633), SITE(181816))), 24.0) * 1000.0)) / 1000.0)), get(get(self, NM(76), SITE(181817)), NM(668), SITE(181818)), get(get(self, NM(2475), SITE(181819)), NM(219), SITE(181820))})}; invoke(t275111, NM(76), SITE(181821), t275112, uint32_t(2)); }); });
}
return undefined;
}
// function 167902
Value w19781(const Call& c) { (void)c;   const Value w_113553 = c.fn->held_()[0];  Value d_113554 = c[0]; 
return ({ const Value t275229 = w_113553; ({ const Value t275230[] = {d_113554}; invoke(t275229, NM(1339), SITE(181996), t275230, uint32_t(1)); }); });
}
// function 167936
Value w19785(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_113562 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_113559 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_113558 = c.fn->held_()[2];  Value e_113565 = c[0]; 
if (!truthy(get(self, NM(1594), SITE(182037)))) {
{
(void)(go4_113562->v = made(SHAPE(2749), {get(e_113565, NM(2575), SITE(182038)), get(e_113565, NM(2570), SITE(182039)), get(e_113565, NM(2571), SITE(182040))}));
return undefined;
}
}
if (truthy(at19_113559->v)) {
return undefined;
}
(void)(at19_113559->v = made(SHAPE(2750), {get(e_113565, NM(2575), SITE(182041)), get(e_113565, NM(2570), SITE(182042)), get(self, NM(4233), SITE(182043)), ({ const Value t275261[] = {e_113565}; call(G.fingerTime_51, undefined, t275261, uint32_t(1)); })}));
{ try {
(void)({ const Value t275263 = el2_113558; ({ const Value t275264[] = {get(e_113565, NM(2575), SITE(182044))}; invoke(t275263, NM(2576), SITE(182045), t275264, uint32_t(1)); }); });
}
 catch (Thrown& t275262) { (void)t275262; 
} }
return undefined;
}
// function 168912
Value w19884(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114046 = c[0]; 
return listed({glue({element(q2_114046, 0.0), TX(67), element(q2_114046, 1.0), TX(67), element(q2_114046, 2.0)}), glue({element(q2_114046, 0.0), TX(67), element(q2_114046, 4.0), TX(67), element(q2_114046, 2.0)}), Value(2.0), (({ Value t277281 = element(q2_114046, 3.0); equal(t277281, get(G.C_30, NM(39), SITE(184510))); }) ? Value(0.0) : element(q2_114046, 3.0))});
}
// ok2 170072
Value f20002(Value c2_114559, Value m3_114556) { 
return ({ const Value t278428 = c2_114559; !truthy(t278428) ? t278428 : Value((!truthy(({ const Value t278422 = c2_114559; ({ const Value t278423[] = {TX(979)}; invoke(t278422, NM(202), SITE(185521), t278423, uint32_t(1)); }); })) || !truthy(({ const Value t278426 = ({ const Value t278424 = global(NM(50), SITE(185522)); ({ const Value t278425[] = {m3_114556}; invoke(t278424, NM(112), SITE(185523), t278425, uint32_t(1)); }); }); ({ const Value t278427[] = {Value(function(w20003, "", 1, {m3_114556, c2_114559}, 2))}; invoke(t278426, NM(73), SITE(185524), t278427, uint32_t(1)); }); })))); });
}
Value w20002(const Call& c) { (void)c; const Value m3_114556 = c.fn->held_()[0]; return Value(f20002(c[0], m3_114556)); }
// layout3 170082
Value w20006(const Call& c) { Globals& G = *now_; (void)c;     Value t278437 = c[0]; if (t278437.undef()) t278437 = Value(0.0); Value steer3_114563 = t278437; Value t278438 = c[1]; if (t278438.undef()) t278438 = Value(1.0); Value feet4_114564 = t278438; 
Value m3_114565 = element(G.STEERS_5638, steer3_114563); Value x_114566 = (equal(steer3_114563, Value(2.0)) ? TX(14908) : TX(14909));
return (equal(feet4_114564, Value(2.0)) ? ({ Obj* t278439 = object(10); copyInto(t278439, m3_114565); t278439->put(NM(2152), TX(14910)); t278439->put(NM(392), TX(14911)); t278439->put(NM(1520), TX(14912)); t278439->put(NM(2051), TX(11818)); t278439->put(NM(98), add(x_114566, TX(114))); t278439->put(NM(1763), add(x_114566, TX(2974))); t278439->put(NM(474), TX(5246)); t278439->put(NM(1028), TX(5242)); t278439->put(NM(1850), TX(5243)); Value{t278439}; }) : (equal(feet4_114564, Value(3.0)) ? ({ Obj* t278440 = object(9); copyInto(t278440, m3_114565); t278440->put(NM(2027), TX(5246)); t278440->put(NM(392), TX(14911)); t278440->put(NM(2152), TX(14910)); t278440->put(NM(1520), TX(14913)); t278440->put(NM(474), TX(11818)); t278440->put(NM(98), TX(14914)); t278440->put(NM(1028), TX(5242)); t278440->put(NM(1850), TX(5243)); Value{t278440}; }) : m3_114565));
}
// k 170663
Value w20063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114736 = c[0]; 
return Value((less(x_114736, Value(0.0), 2) ? 0.0 : ({ Value t279078 = get(self, NM(126), SITE(186073)); Jmin(num(t279078), double(i32((num(x_114736) / G.STEP17_5652)) | i32(0.0))); })));
}
// fill 170725
Value w20073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front7_114770 = c[0]; 
Value X_114771 = get(self, NM(1565), SITE(186125)); Value to2_114772 = add(front7_114770, Value(G.AHEAD3_5659));
if (!less(get(self, NM(87), SITE(186126)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(113), SITE(186127)), to2_114772, 0) && ({ Value t279152 = lengthOf(get(self, NM(117), SITE(186128)), SITE(186129)); less(t279152, Value(G.MOST24_5661), 0); }))) {
{
double at19_114773 = 0.0;
for (Walk t279153(get(self, NM(117), SITE(186130))); t279153.next();) { Value o2_114782 = t279153.now();
if (({ double t279155 = std::fabs(({ Value t279154 = get(o2_114782, NM(103), SITE(186131)); (num(t279154) - num(get(self, NM(113), SITE(186132)))); })); (t279155 < (G.ROOM14_5664 + 10.0)); })) {
(void)(at19_114773 = ({ double t279156 = at19_114773; Jmax(t279156, num(get(o2_114782, NM(103), SITE(186133)))); }));
}
}
if (truthy(at19_114773)) {
{
(void)({ const double t279158 = (({ double t279157 = at19_114773; (t279157 + G.ROOM14_5664); }) + 12.0); set(self, NM(113), Value(t279158), SITE(186134)); t279158; });
continue;
}
}
Value s2_114774 = get(self, NM(113), SITE(186135)); const Value t279161 = listOf(({ const Value t279159 = self; ({ const Value t279160[] = {s2_114774}; invoke(t279159, NM(1931), SITE(186136), t279160, uint32_t(1)); }); })); Value p_114775 = element(t279161, 0.0); Value d_114776 = element(t279161, 1.0); double x_114777 = (num(s2_114774) - num(get(X_114771, NM(461), SITE(186137)))); Value N8_114778 = ({ Value t279164 = get(X_114771, NM(459), SITE(186138)); element(t279164, ({ const Value t279162 = X_114771; ({ const Value t279163[] = {Value(x_114777)}; invoke(t279162, NM(152), SITE(186139), t279163, uint32_t(1)); }); })); });
(void)({ const Value t279165 = self; const Value t279167 = get(t279165, NM(113), SITE(186140)); const Value t279168 = add(t279167, Value(({ double t279170 = G.ROOM14_5664; Jmax(t279170, (num(d_114776) * (0.35 + (1.3 * num(({ const Value t279169 = self; invoke(t279169, NM(1391), SITE(186141), nullptr, uint32_t(0)); })))))); }))); set(t279165, NM(113), t279168, SITE(186142)); t279168; });
if (truthy(({ const Value t279172 = get(p_114775, NM(462), SITE(186143)); !truthy(t279172) ? t279172 : Value(less(({ const Value t279171 = self; invoke(t279171, NM(1391), SITE(186144), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_114779 = (((less(get(self, NM(677), SITE(186146)), Value(1.0), 1) && less(N8_114778, Value(1.0), 1)) && less(({ const Value t279174 = self; invoke(t279174, NM(1391), SITE(186147), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N8_114778, Value(2.0), 1) && less(({ const Value t279173 = self; invoke(t279173, NM(1391), SITE(186145), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_114780 = get(self, NM(807), SITE(186148));
(void)({ const Value t279175 = get(self, NM(117), SITE(186149)); set(T6_114780, NM(117), t279175, SITE(186150)); t279175; });
Value o_114781 = ({ const Value t279176 = T6_114780; ({ const Value t279177[] = {s2_114774, Value(1.0), p_114775, Value(0.0), null}; invoke(t279176, NM(307), SITE(186151), t279177, uint32_t(5)); }); });
if (!truthy(o_114781)) {
continue;
}
(void)({ const Value t279178 = global(NM(50), SITE(186152)); ({ const Value t279179[] = {o_114781, made(SHAPE(2787), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t279180[] = {o_114781}; call(G.halfOf_1802, undefined, t279180, uint32_t(1)); })))), ({ const Value t279181[] = {o_114781}; call(G.weight_5667, undefined, t279181, uint32_t(1)); }), Value(0.0), s2_114774, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t279182 = self; invoke(t279182, NM(1391), SITE(186153), nullptr, uint32_t(0)); }))))), null, null})}; invoke(t279178, NM(55), SITE(186154), t279179, uint32_t(2)); }); });
if (truthy(({ const double t279183 = left_114779; !truthy(t279183) ? Value(t279183) : Value(!truthy(get(o_114781, NM(850), SITE(186155)))); }))) {
{
(void)({ const double t279184 = left_114779; set(o_114781, NM(753), Value(t279184), SITE(186156)); t279184; });
(void)({ const Value t279185 = o_114781; const Value t279187 = get(t279185, NM(159), SITE(186157)); const double t279188 = (num(t279187) * 1.08); set(t279185, NM(159), Value(t279188), SITE(186158)); t279188; });
(void)({ const Value t279189 = o_114781; const Value t279191 = get(t279189, NM(116), SITE(186159)); const double t279192 = (num(t279191) * 1.12); set(t279189, NM(116), Value(t279192), SITE(186160)); t279192; });
(void)({ const Value t279193 = o_114781; const Value t279195 = get(t279193, NM(710), SITE(186161)); const double t279196 = (num(t279195) * 1.1); set(t279193, NM(710), Value(t279196), SITE(186162)); t279196; });
(void)({ const bool t279197 = true; set(o_114781, NM(4326), Value(t279197), SITE(186163)); t279197; });
(void)({ const double t279199 = (14.0 + (14.0 * num(({ const Value t279198 = self; invoke(t279198, NM(1391), SITE(186164), nullptr, uint32_t(0)); })))); set(o_114781, NM(605), Value(t279199), SITE(186165)); t279199; });
}
}
(void)({ const Value t279204 = ({ const Value t279203 = ({ const Value t279202 = ({ const Value t279200 = X_114771; ({ const Value t279201[] = {get(o_114781, NM(753), SITE(186166)), Value(x_114777)}; invoke(t279200, NM(8), SITE(186167), t279201, uint32_t(2)); }); }); set(o_114781, NM(881), t279202, SITE(186168)); t279202; }); set(o_114781, NM(8), t279203, SITE(186169)); t279203; }); set(o_114781, NM(428), t279204, SITE(186170)); t279204; });
(void)({ const double t279206 = ({ Value t279205 = get(o_114781, NM(8), SITE(186171)); (num(t279205) / G.LANE_288); }); set(o_114781, NM(81), Value(t279206), SITE(186172)); t279206; });
(void)({ const Value t279211 = ({ const Value t279207 = T6_114780; ({ const Value t279208[] = {o_114781, ({ const Value t279209 = get(T6_114780, NM(762), SITE(186173)); ({ const Value t279210[] = {s2_114774}; invoke(t279209, NM(81), SITE(186174), t279210, uint32_t(1)); }); })}; invoke(t279207, NM(1521), SITE(186175), t279208, uint32_t(2)); }); }); set(o_114781, NM(296), t279211, SITE(186176)); t279211; });
}
}
return undefined;
}
// cap2 172200
Value w20143(const Call& c) { (void)c;     Value t_115115 = c[0]; 
return ({ Value t280330 = ({ const Value t280327 = element(t_115115, 0.0); invoke(t280327, NM(1697), SITE(187550), nullptr, uint32_t(0)); }); add(t280330, ({ const Value t280328 = t_115115; ({ const Value t280329[] = {Value(1.0)}; invoke(t280328, NM(74), SITE(187551), t280329, uint32_t(1)); }); })); });
}
// none 172499
Value w20235(const Call& c) { (void)c;     Value x_115202 = c[0]; Value D11_115203 = c[1]; 
(void)f5673(x_115202, TX(2), D11_115203);
return (equal(get(get(x_115202, NM(116), SITE(187635)), NM(2210), SITE(187636)), TX(3233)) ? TX(15312) : TX(15313));
}
// lines 172686
Value w20298(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15514)}), listed({TX(3248), TX(15515), TX(15516)}), listed({TX(248), TX(15517)}), listed({TX(3248), TX(15518), TX(6779)}), listed({TX(3248), TX(15519), TX(6779)}), listed({TX(3248), TX(15520), TX(15521)})});
}
// only 172822
Value w20329(const Call& c) { (void)c;     Value x_115287 = c[0]; 
return Value(equal(get(get(x_115287, NM(116), SITE(187738)), NM(142), SITE(187739)), TX(2595)));
}
// night9 173091
Value w20411(const Call& c) { (void)c;     Value x_115368 = c[0]; 
return Value(equal(({ Value t280505; t280505 = ({ const Value t280506 = get(get(x_115368, NM(103), SITE(187912)), NM(2212), SITE(187913)); if (t280506.none()) goto L280504; get(t280506, NM(101), SITE(187914)); }); L280504: t280505; }), TX(3239)));
}
// faultCost 173745
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value x_115468 = c[0]; Value b_115469 = c[1]; 
return Value(({ double t280620 = ({ Value t280616 = get(({ Value t280613 = G.FAULTS_5789; element(t280613, get(x_115468, NM(116), SITE(187975))); }), NM(758), SITE(187976)); (num(t280616) * num(({ const Value t280615 = element(b_115469, get(({ Value t280614 = G.FAULTS_5789; element(t280614, get(x_115468, NM(116), SITE(187977))); }), NM(1946), SITE(187978))); truthy(t280615) ? t280615 : Value(0.0); }))); }); (t280620 * num((truthy(({ const Value t280618 = G.ONCE4_5792; ({ const Value t280619[] = {get(x_115468, NM(116), SITE(187979))}; invoke(t280618, NM(443), SITE(187980), t280619, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t280617[] = {x_115468}; call(G.grown5_5791, undefined, t280617, uint32_t(1)); })))); }));
}
// person5 174025
Value w20539(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115601 = c[0]; Value id_115602 = c[1]; 
return ({ const Value t280861 = ({ const Value t280855 = element(G.RIVALS_5820, id_115602); truthy(t280855) ? t280855 : ({ Value t280852; t280852 = ({ const Value t280854 = ({ const Value t280853 = get(s2_115601, NM(2255), SITE(188152)); if (t280853.none()) goto L280851; get(t280853, NM(1524), SITE(188153)); }); if (t280854.none()) goto L280851; element(t280854, id_115602); }); L280851: t280852; }); }); truthy(t280861) ? t280861 : ({ const Value t280859 = ({ const Value t280858 = ({ const Value t280856 = global(NM(50), SITE(188154)); ({ const Value t280857[] = {get(s2_115601, NM(2175), SITE(188155))}; invoke(t280856, NM(1419), SITE(188156), t280857, uint32_t(1)); }); }); invoke(t280858, NM(212), SITE(188157), nullptr, uint32_t(0)); }); ({ const Value t280860[] = {Value(function(w20540, "", 1, {id_115602}, 2))}; invoke(t280859, NM(208), SITE(188158), t280860, uint32_t(1)); }); }); });
}
// score 174040
Value w20543(const Call& c) { (void)c;     Value s2_115610 = c[0]; Value cls_115611 = c[1]; Value id_115612 = c[2]; Value p_115613 = c[3]; 
Value o_115614 = ({ const Value t280870 = element(get(s2_115610, NM(2289), SITE(188162)), cls_115611); const Value t280871 = id_115612; Value t280869 = element(t280870, t280871); if (!truthy(t280869)) { t280869 = Value(array()); put(t280870, t280871, t280869); } t280869; });
(void)({ const Value t280872 = p_115613; put(o_115614, Value((std::ceil((num(get(s2_115610, NM(2136), SITE(188163))) / 2.0)) - 1.0)), t280872); t280872; });
return undefined;
}
// function 174073
Value w20549(const Call& c) { (void)c;     Value h4_115627 = c[0]; 
return ({ const bool t280892 = less(get(h4_115627, NM(126), SITE(188171)), Value(0.0), 1); !t280892 ? Value(t280892) : get(h4_115627, NM(91), SITE(188172)); });
}
// text 174535
Value w20662(const Call& c) { (void)c;      
return TX(16006);
}
// title 174539
Value w20675(const Call& c) { (void)c;      
return TX(16013);
}
// shortly 176538
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value q2_116205 = c[0]; Value s2_116206 = c[1]; 
return (equal(get(q2_116205, NM(83), SITE(189570)), TX(985)) ? glue({TX(16275), ({ const Value t282655[] = {({ const Value t282656[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189552)), 0.0)}; call(G.pays_6003, undefined, t282656, uint32_t(2)); })}; call(G.money_5756, undefined, t282655, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(83), SITE(189569)), TX(3492)) ? glue({TX(16277), ({ const Value t282657[] = {({ const Value t282658[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189553)), 0.0)}; call(G.pays_6003, undefined, t282658, uint32_t(2)); })}; call(G.money_5756, undefined, t282657, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(221), SITE(189568)), TX(3553)) ? glue({TX(16278), ({ const Value t282659[] = {({ const Value t282660[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189554)), 0.0)}; call(G.pays_6003, undefined, t282660, uint32_t(2)); })}; call(G.money_5756, undefined, t282659, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(83), SITE(189567)), TX(3357)) ? glue({TX(16279), ({ const Value t282661[] = {({ const Value t282662[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189555)), 0.0)}; call(G.pays_6003, undefined, t282662, uint32_t(2)); })}; call(G.money_5756, undefined, t282661, uint32_t(1)); }), TX(16276)}) : (equal(get(q2_116205, NM(83), SITE(189566)), TX(3581)) ? glue({Value(Jpow(2.0, num(get(q2_116205, NM(1177), SITE(189556))))), TX(16280), ({ const Value t282663[] = {({ const Value t282664[] = {s2_116206, element(get(q2_116205, NM(2248), SITE(189557)), 0.0)}; call(G.pays_6003, undefined, t282664, uint32_t(2)); })}; call(G.money_5756, undefined, t282663, uint32_t(1)); }), TX(16276)}) : (truthy(get(q2_116205, NM(127), SITE(189565))) ? (truthy(get(get(q2_116205, NM(127), SITE(189560)), NM(1042), SITE(189561))) ? TX(16281) : glue({({ const Value t282665[] = {get(get(q2_116205, NM(127), SITE(189558)), NM(2319), SITE(189559))}; call(G.money_5756, undefined, t282665, uint32_t(1)); }), TX(16282)})) : (equal(get(q2_116205, NM(83), SITE(189564)), TX(3554)) ? (equal(get(q2_116205, NM(221), SITE(189562)), TX(3603)) ? TX(16283) : TX(16284)) : get(q2_116205, NM(39), SITE(189563)))))))));
}
// function 176630
Value w20887(const Call& c) { (void)c;     Value x_116253 = c[0]; 
return get(x_116253, NM(779), SITE(189780));
}
// function 176747
Value w20958(const Call& c) { (void)c;     Value x_116403 = c[0]; 
return get(get(x_116403, NM(779), SITE(190633)), NM(758), SITE(190634));
}
// hold 176862
Value w21031(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116522 = c[0]; Value res_116523 = c[1]; 
Value s2_116524 = ({ const Value t284097[] = {s0_116522}; call(global(NM(2203), SITE(191050)), undefined, t284097, uint32_t(1)); });
(void)({ const Value t284098 = G.WAY6_6023; ({ const Value t284099[] = {s2_116524, res_116523}; invoke(t284098, NM(737), SITE(191051), t284099, uint32_t(2)); }); });
return s2_116524;
}
// short 176875
Value w21043(const Call& c) { Globals& G = *now_; (void)c;     Value i_116545 = c[0]; 
return ({ const Value t284127[] = {i_116545}; call(G.shortK_5859, undefined, t284127, uint32_t(1)); });
}
// function 176916
Value w21056(const Call& c) { (void)c;   const Value S44_116567 = c.fn->held_()[0];  Value k_116571 = c[0]; 
return listed({k_116571, element(get(S44_116567, NM(2548), SITE(191152)), k_116571)});
}
// function 177202
Value w21097(const Call& c) { (void)c;     Value p_116705 = c[0]; 
return Value(less(p_116705, Value(0.305), 1));
}
// line10 178142
Value f21193(Value P15_116944, Value u2_116945, Value dk_116937, Value x_116926) { Globals& G = *now_; 
if (less(u2_116945, Value(0.0), 2)) {
return undefined;
}
for (Walk t285303(listed({listed({({ const Value t285305 = dk_116937; truthy(t285305) ? t285305 : TX(451); }), Value(6.4)}), listed({({ const Value t285306 = dk_116937; truthy(t285306) ? t285306 : TX(16816); }), Value(4.0)})})); t285303.next();) { const Value t285304 = listOf(t285303.now()); Value c2_116946 = element(t285304, 0.0); Value w_116947 = element(t285304, 1.0);
{
(void)({ const Value t285307 = c2_116946; set(x_116926, NM(289), t285307, SITE(192457)); t285307; });
(void)({ const Value t285308 = w_116947; set(x_116926, NM(290), t285308, SITE(192458)); t285308; });
(void)({ const Value t285309 = x_116926; invoke(t285309, NM(119), SITE(192459), nullptr, uint32_t(0)); });
(void)({ const Value t285310 = x_116926; ({ Arr* t285311 = array(1); spread(t285311, element(P15_116944, 0.0)); const Value t285311r = invoke(t285310, NM(326), SITE(192460), t285311->a, uint32_t(t285311->n)); keep(t285311); t285311r; }); });
(void)({ const Value t285312 = x_116926; ({ const Value t285313[] = {({ const Value t285314[] = {element(element(P15_116944, 0.0), 0.0), element(element(P15_116944, 1.0), 0.0), u2_116945}; call(G.mix17_6057, undefined, t285314, uint32_t(3)); }), ({ const Value t285315[] = {element(element(P15_116944, 0.0), 1.0), element(element(P15_116944, 1.0), 1.0), u2_116945}; call(G.mix17_6057, undefined, t285315, uint32_t(3)); })}; invoke(t285312, NM(276), SITE(192461), t285313, uint32_t(2)); }); });
(void)({ const Value t285316 = x_116926; invoke(t285316, NM(291), SITE(192462), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 178362
Value w21215(const Call& c) { (void)c;     Value c2_116996 = c[0]; 
if (truthy(get(get(c2_116996, NM(103), SITE(192588)), NM(4395), SITE(192589)))) {
return undefined;
}
double g_116997 = ({ Value t285422 = get(get(c2_116996, NM(806), SITE(192590)), NM(8), SITE(192591)); (num(t285422) - (0.13 * num(get(get(c2_116996, NM(806), SITE(192592)), NM(152), SITE(192593))))); }); Value a2_116998 = add(get(get(get(get(c2_116996, NM(892), SITE(192594)), NM(81), SITE(192595)), NM(891), SITE(192596)), NM(7), SITE(192597)), Value(0.1)); double L5_116999 = Jmax(1.2, (num(add(get(get(c2_116996, NM(892), SITE(192598)), NM(61), SITE(192599)), Value(0.2))) - num(a2_116998))); double v_117000 = 0.22; double T22_117001 = (((2.0 * L5_116999) / v_117000) + 6.0); double u_117002 = Jmod(num(get(c2_116996, NM(174), SITE(192600))), T22_117001); double d1_117003 = (L5_116999 / v_117000); double dir_117004 = ((u_117002 < (d1_117003 + 3.0)) ? 1.0 : (-1.0)); Value X_117005 = ((u_117002 < d1_117003) ? add(a2_116998, Value((u_117002 * v_117000))) : ((u_117002 < (d1_117003 + 3.0)) ? add(a2_116998, Value(L5_116999)) : ((u_117002 < ((2.0 * d1_117003) + 3.0)) ? Value((num(add(a2_116998, Value(L5_116999))) - (((u_117002 - d1_117003) - 3.0) * v_117000))) : a2_116998)));
(void)({ const Value t285423 = get(c2_116996, NM(124), SITE(192601)); ({ const Value t285424[] = {({ const Value t285425 = c2_116996; ({ const Value t285426[] = {X_117005}; invoke(t285425, NM(481), SITE(192602), t285426, uint32_t(1)); }); }), Value(g_116997), Value(function(w21216, "", 1, {c2_116996, Value(dir_117004)}, 2))}; invoke(t285423, NM(81), SITE(192603), t285424, uint32_t(3)); }); });
(void)({ const Value t285427 = X_117005; set(get(c2_116996, NM(103), SITE(192604)), NM(4396), t285427, SITE(192605)); t285427; });
return undefined;
}
// function 179309
Value w21350(const Call& c) { (void)c;     Value c2_117278 = c[0]; 
Value q2_117279 = get(get(get(c2_117278, NM(892), SITE(193058)), NM(81), SITE(193059)), NM(4400), SITE(193060));
if (less(({ const Value t286118 = get(get(c2_117278, NM(103), SITE(193061)), NM(3463), SITE(193062)); !t286118.none() ? t286118 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t286119 = get(c2_117278, NM(124), SITE(193063)); ({ const Value t286120[] = {({ const Value t286121 = c2_117278; ({ const Value t286122[] = {Value((num(get(q2_117279, NM(7), SITE(193064))) - 0.01))}; invoke(t286121, NM(481), SITE(193065), t286122, uint32_t(1)); }); }), Value(({ Value t286123 = get(get(c2_117278, NM(806), SITE(193066)), NM(456), SITE(193067)); (num(t286123) - (0.735 * num(get(get(c2_117278, NM(806), SITE(193068)), NM(152), SITE(193069))))); })), Value(function(w21351, "", 1, {c2_117278}, 2))}; invoke(t286119, NM(81), SITE(193070), t286120, uint32_t(3)); }); });
return undefined;
}
// at 179658
Value w21418(const Call& c) { (void)c;   const Value w_117465 = c.fn->held_()[0]; const Value t0_117466 = c.fn->held_()[1]; const Value t1_117469 = c.fn->held_()[2];  Value t_117472 = c[0]; 
Value m3_117473 = ({ const Value t286552 = w_117465; ({ const Value t286553[] = {t_117472}; invoke(t286552, NM(81), SITE(193415), t286553, uint32_t(1)); }); });
return made(SHAPE(2946), {m3_117473, (truthy(({ const Value t286557 = ({ const Value t286555 = ({ const Value t286554 = m3_117473; !truthy(t286554) ? t286554 : Value(less(t_117472, t0_117466, 1)); }); !truthy(t286555) ? t286555 : Value(less(t_117472, t1_117469, 0)); }); !truthy(t286557) ? t286557 : Value(({ Value t286556 = get(m3_117473, NM(784), SITE(193416)); equal(t286556, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w21419, "", 1, {m3_117473, t_117472, t0_117466, t1_117469}, 2))}) : Value(array()))});
}
// function 179702
Value w21433(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117505 = c[0]; 
const Value t286682 = c2_117505; needObject(t286682); Value P15_117506 = get(t286682, NM(892), SITE(193493)); Value w_117507 = ({ const Value t286683[] = {TX(3160), get(P15_117506, NM(690), SITE(193494))}; construct(G.Way2_6083, t286683, uint32_t(2)); });
(void)({ const Value t286688 = ({ const Value t286686 = ({ const Value t286684 = w_117507; ({ const Value t286685[] = {TX(509), Value(0.6)}; invoke(t286684, NM(1140), SITE(193495), t286685, uint32_t(2)); }); }); ({ const Value t286687[] = {Value((num(get(get(get(P15_117506, NM(81), SITE(193496)), NM(743), SITE(193497)), NM(7), SITE(193498))) - 0.3)), Value(1.05)}; invoke(t286686, NM(1136), SITE(193499), t286687, uint32_t(2)); }); }); ({ const Value t286689[] = {Value(1.0)}; invoke(t286688, NM(169), SITE(193500), t286689, uint32_t(1)); }); });
Value t0_117508 = get(w_117507, NM(174), SITE(193501));
(void)({ const Value t286698 = ({ const Value t286696 = ({ const Value t286694 = ({ const Value t286692 = ({ const Value t286690 = w_117507; ({ const Value t286691[] = {TX(4392), Value(1.4), made(SHAPE(1041), {made(SHAPE(2948), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t286690, NM(1140), SITE(193502), t286691, uint32_t(3)); }); }); ({ const Value t286693[] = {TX(272), Value(1.2)}; invoke(t286692, NM(1140), SITE(193503), t286693, uint32_t(2)); }); }); ({ const Value t286695[] = {TX(1368), Value(2.4)}; invoke(t286694, NM(1140), SITE(193504), t286695, uint32_t(2)); }); }); ({ const Value t286697[] = {get(P15_117506, NM(690), SITE(193505)), Value(1.05)}; invoke(t286696, NM(1136), SITE(193506), t286697, uint32_t(2)); }); }); invoke(t286698, NM(101), SITE(193507), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117507, NM(174), SITE(193508)), listed({listed({add(t0_117508, Value(2.2)), TX(3160), TX(16947)})}), listed({listed({add(t0_117508, Value(1.2)), TX(11932), Value(0.0), Value(0.9)})}), Value(function(w21434, "at", 1, {w_117507, t0_117508}, 2))});
}
// function 179708
Value w21435(const Call& c) { (void)c;     Value c2_117510 = c[0]; 
return ({ const Value t286702 = get(c2_117510, NM(1193), SITE(193510)); truthy(t286702) ? t286702 : get(get(c2_117510, NM(678), SITE(193511)), NM(589), SITE(193512)); });
}
// function 180493
Value w21556(const Call& c) { (void)c;   Box* n3_117700 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_117701 = c[0]; 
return ({ const Value t287283 = p2_117701; ({ const Value t287284[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_117700->v)) & i32(1.0))) ? TX(17059) : TX(4290)), Value(0.017)}; invoke(t287283, NM(117), SITE(193948), t287284, uint32_t(3)); }); });
}
// function 180929
Value w21584(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117781 = c.fn->held_()[0];  Value p_117782 = c[0]; 
return ({ const Value t287476[] = {p_117782, get(c2_117781, NM(174), SITE(194075)), get(c2_117781, NM(103), SITE(194076))}; call(G.boiler_6208, undefined, t287476, uint32_t(3)); });
}
// function 180943
Value w21591(const Call& c) { (void)c;     Value c2_117791 = c[0]; 
return ({ const Value t287501 = c2_117791; ({ const Value t287502[] = {TX(4092), Value(function(w21592, "", 1, {c2_117791}, 2))}; invoke(t287501, NM(2445), SITE(194109), t287502, uint32_t(2)); }); });
}
// kin4 181269
Value w21673(const Call& c) { Globals& G = *now_; (void)c;     Value d_117966 = c[0]; 
return Value(equal(get(({ Value t288011 = G.DOOMED_131; element(t288011, get(d_117966, NM(152), SITE(194488))); }), NM(1633), SITE(194489)), TX(3071)));
}
// function 181552
Value w21698(const Call& c) { (void)c;   const Value c2_118046 = c.fn->held_()[0]; const double a2_118047 = num(c.fn->held_()[1]);  Value p_118048 = c[0]; 
return ({ const Value t288313 = p_118048; ({ const Value t288314[] = {Value(0.0), Value(0.0), Value(function(w21699, "", 1, {c2_118046}, 2)), Value(a2_118047)}; invoke(t288313, NM(638), SITE(194650), t288314, uint32_t(4)); }); });
}
// function 183373
Value w21862(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118495 = c.fn->held_()[0]; const bool sit2_118499 = truthy(c.fn->held_()[1]); const Value u_118497 = c.fn->held_()[2];  Value p2_118501 = c[0]; 
(void)({ const Value t289203 = p2_118501; ({ const Value t289204[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t289203, NM(239), SITE(195219), t289204, uint32_t(3)); }); });
(void)({ const Value t289205[] = {p2_118501, made(SHAPE(2992), {t_118495, (sit2_118499 ? TX(1324) : TX(638)), Value(((less(u_118497, Value(0.0), 1) && less(u_118497, Value(1.0), 0)) ? (num(t_118495) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_118495), 3.0) < 1.5))})}; call(G.dog_2479, undefined, t289205, uint32_t(2)); });
return undefined;
}
// at 183535
Value w21910(const Call& c) { (void)c;   const Value h4_118640 = c.fn->held_()[0]; const Value k_118639 = c.fn->held_()[1];  Value t_118643 = c[0]; 
return made(SHAPE(2953), {({ const Value t289574 = h4_118640; ({ const Value t289575[] = {t_118643}; invoke(t289574, NM(81), SITE(195521), t289575, uint32_t(1)); }); }), listed({({ const Value t289576 = k_118639; ({ const Value t289577[] = {t_118643}; invoke(t289576, NM(81), SITE(195522), t289577, uint32_t(1)); }); })})});
}
// read7 184132
Value f22005(Value b_118875, Value c2_118858) { 
return ({ const Value t290245[] = {Value(function(w22006, "", 2, {c2_118858, b_118875}, 2))}; construct(global(NM(3257), SITE(196110)), t290245, uint32_t(1)); });
}
// things 184640
Value w22075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_119063 = get(self, NM(806), SITE(196892));
if (!truthy(V5_119063)) {
return Value(array());
}
Value l_119064 = ({ const Value t291041 = ({ const Value t291039 = get(get(self, NM(142), SITE(196893)), NM(637), SITE(196894)); ({ const Value t291040[] = {Value(function(w22076, "", 1, {}, 2))}; invoke(t291039, NM(70), SITE(196895), t291040, uint32_t(1)); }); }); ({ const Value t291042[] = {Value(function(w22077, "", 1, {V5_119063}, 2))}; invoke(t291041, NM(16), SITE(196896), t291042, uint32_t(1)); }); });
if (truthy(({ Value t291044; t291044 = ({ const Value t291046 = ({ Value t291045 = G.PLACE5_6283; element(t291045, get(self, NM(647), SITE(196897))); }); if (t291046.none()) goto L291043; get(t291046, NM(1485), SITE(196898)); }); L291043: t291044; }))) {
(void)({ const Value t291047 = l_119064; ({ Arr* t291048 = array(1); spread(t291048, ({ const Value t291050 = ({ Value t291049 = G.PLACE5_6283; element(t291049, get(self, NM(647), SITE(196899))); }); ({ const Value t291051[] = {self}; invoke(t291050, NM(1485), SITE(196900), t291051, uint32_t(1)); }); })); const Value t291048r = invoke(t291047, NM(2), SITE(196901), t291048->a, uint32_t(t291048->n)); keep(t291048); t291048r; }); });
}
if (equal(get(self, NM(647), SITE(196902)), TX(3159))) {
{
const Value t291056 = listOf(({ const Value t291055 = ({ Value t291053; t291053 = ({ const Value t291054 = get(self, NM(76), SITE(196903)); if (t291054.none()) goto L291052; get(t291054, NM(4390), SITE(196904)); }); L291052: t291053; }); truthy(t291055) ? t291055 : listed({get(get(self, NM(142), SITE(196905)), NM(1672), SITE(196906)), Value(2.0)}); })); Value a2_119067 = element(t291056, 0.0); Value b_119068 = element(t291056, 1.0);
(void)({ const Value t291057 = l_119064; ({ const Value t291058[] = {made(SHAPE(2941), {TX(17308), Value(({ Value t291061 = ({ const Value t291059 = V5_119063; ({ const Value t291060[] = {a2_119067}; invoke(t291059, NM(481), SITE(196907), t291060, uint32_t(1)); }); }); (num(t291061) - (0.12 * num(get(V5_119063, NM(152), SITE(196908))))); })), Value(({ Value t291063 = get(V5_119063, NM(456), SITE(196909)); (num(t291063) - ({ Value t291062 = add(b_119068, Value(0.12)); (num(t291062) * num(get(V5_119063, NM(152), SITE(196910)))); })); })), Value((0.24 * num(get(V5_119063, NM(152), SITE(196911))))), Value((0.3 * num(get(V5_119063, NM(152), SITE(196912)))))}), made(SHAPE(2941), {TX(1083), ({ const Value t291064 = V5_119063; ({ const Value t291065[] = {add(element(get(get(self, NM(142), SITE(196913)), NM(621), SITE(196914)), 1.0), Value(0.2))}; invoke(t291064, NM(481), SITE(196915), t291065, uint32_t(1)); }); }), ({ Value t291066 = get(V5_119063, NM(8), SITE(196916)); add(t291066, Value((0.3 * num(get(V5_119063, NM(152), SITE(196917)))))); }), Value((1.3 * num(get(V5_119063, NM(152), SITE(196918))))), Value((1.1 * num(get(V5_119063, NM(152), SITE(196919)))))}), made(SHAPE(2941), {TX(2765), ({ const Value t291067 = V5_119063; ({ const Value t291068[] = {element(get(get(self, NM(142), SITE(196920)), NM(621), SITE(196921)), 0.0)}; invoke(t291067, NM(481), SITE(196922), t291068, uint32_t(1)); }); }), ({ Value t291069 = get(V5_119063, NM(8), SITE(196923)); add(t291069, Value((0.1 * num(get(V5_119063, NM(152), SITE(196924)))))); }), Value((3.3 * num(get(V5_119063, NM(152), SITE(196925))))), Value((1.4 * num(get(V5_119063, NM(152), SITE(196926)))))})}; invoke(t291057, NM(2), SITE(196927), t291058, uint32_t(3)); }); });
(void)({ const Value t291070 = get(get(self, NM(142), SITE(196928)), NM(197), SITE(196929)); ({ const Value t291071[] = {Value(function(w22078, "", 2, {l_119064, V5_119063}, 2))}; invoke(t291070, NM(21), SITE(196930), t291071, uint32_t(1)); }); });
}
}
return ({ const Value t291072 = l_119064; ({ const Value t291073[] = {Value(function(w22079, "", 1, {V5_119063}, 2))}; invoke(t291072, NM(70), SITE(196931), t291073, uint32_t(1)); }); });
}
// function 185132
Value w22178(const Call& c) { (void)c;   const Value id_119366 = c.fn->held_()[0];  Value q2_119372 = c[0]; 
return Value(({ Value t292063 = get(q2_119372, NM(80), SITE(197921)); equal(t292063, Value(num(id_119366))); }));
}
// sound 185844
Value w22286(const Call& c) { (void)c;   const Value snd_119651 = c.fn->held_()[0];  Value q2_119653 = restArgs(c, 0); 
return ({ Value t292657; t292657 = ({ const Value t292658 = snd_119651; if (t292658.none()) goto L292656; ({ Arr* t292659 = array(1); spread(t292659, q2_119653); const Value t292659r = invoke(t292658, NM(1112), SITE(198420), t292659->a, uint32_t(t292659->n)); keep(t292659); t292659r; }); }); L292656: t292657; });
}
// frame 185912
Value w22300(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119668 = c[0]; 
if (truthy(({ const Value t292818 = ({ const bool t292813 = !truthy(get(self, NM(220), SITE(198543))); t292813 ? Value(t292813) : get(global(NM(5), SITE(198544)), NM(1167), SITE(198545)); }); truthy(t292818) ? t292818 : ({ Value t292815; t292815 = ({ const Value t292816 = get(self, NM(3876), SITE(198546)); const Value t292817 = get(t292816, NM(3171), SITE(198547)); if (t292817.none()) goto L292814; call(t292817, t292816, nullptr, uint32_t(0)); }); L292814: t292815; }); }))) {
return undefined;
}
Value w_119669 = ({ const Value t292820 = add(({ const Value t292819 = get(self, NM(859), SITE(198548)); truthy(t292819) ? t292819 : Value(0.0); }), dt_119668); set(self, NM(859), t292820, SITE(198549)); t292820; });
if (less(w_119669, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292821 = 0.0; set(self, NM(859), Value(t292821), SITE(198550)); t292821; });
(void)({ const Value t292822 = get(self, NM(744), SITE(198551)); ({ const Value t292823[] = {w_119669}; invoke(t292822, NM(655), SITE(198552), t292823, uint32_t(1)); }); });
if (truthy(({ const Value t292824 = get(self, NM(220), SITE(198553)); !truthy(t292824) ? t292824 : get(get(self, NM(744), SITE(198554)), NM(563), SITE(198555)); }))) {
(void)({ const Value t292825 = get(self, NM(744), SITE(198556)); invoke(t292825, NM(451), SITE(198557), nullptr, uint32_t(0)); });
}
return undefined;
}
// cloth3 186097
Value w22332(const Call& c) { Globals& G = *now_; (void)c;     Value p_119789 = c[0]; Value u_119790 = c[1]; Value T6_119791 = c[2]; 
Value C7_119792 = TX(17466); Value xe_119793 = ({ const Value t293017[] = {Value(3.46), Value((-0.86)), u_119790}; call(G.mix31_6440, undefined, t293017, uint32_t(3)); }); double n3_119794 = 22.0; Value L5_119795 = Value(array());
if (less(u_119790, Value(0.985), 0)) {
{
double a0_119798 = (-0.8);
{ double i_119801 = 0.0;
for (; (i_119801 <= n3_119794); (i_119801 = (i_119801 + 1.0))) {
{
Value a2_119802 = ({ const Value t293019[] = {Value(a0_119798), xe_119793, Value((i_119801 / n3_119794))}; call(G.mix31_6440, undefined, t293019, uint32_t(3)); });
(void)({ const Value t293020 = L5_119795; ({ const Value t293021[] = {listed({a2_119802, ({ Value t293024 = add(({ const Value t293022[] = {({ const Value t293023[] = {a2_119802, Value((-0.72)), Value(3.36)}; call(G.clamp60_6439, undefined, t293023, uint32_t(3)); })}; call(G.topAt_6461, undefined, t293022, uint32_t(1)); }), Value(0.045)); add(t293024, Value(((i_119801 == n3_119794) ? (-0.03) : (0.012 * std::sin((num(a2_119802) * 7.0)))))); })})}; invoke(t293020, NM(2), SITE(198642), t293021, uint32_t(1)); }); });
}
} }
Value hand7_119799 = (less(u_119790, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119790)))), Value(1.02)}) : null); Value low9_119800 = Value(array());
{ double i_119803 = n3_119794;
for (; (i_119803 >= 0.0); (i_119803 = (i_119803 - 1.0))) {
{
Value a2_119804 = ({ const Value t293026[] = {Value((a0_119798 - 0.04)), add(xe_119793, Value((0.07 * (1.0 - num(u_119790))))), Value((i_119803 / n3_119794))}; call(G.mix31_6440, undefined, t293026, uint32_t(3)); });
(void)({ const Value t293027 = low9_119800; ({ const Value t293028[] = {listed({a2_119804, Value(({ double t293029 = f22333(a2_119804, u_119790); (t293029 + ((less(u_119790, Value(0.0), 1) && (i_119803 > (n3_119794 - 3.0))) ? ((0.1 * ((i_119803 - n3_119794) + 3.0)) * num(u_119790)) : 0.0)); }))})}; invoke(t293027, NM(2), SITE(198643), t293028, uint32_t(1)); }); });
}
} }
(void)({ const Value t293030 = p_119789; ({ const Value t293031[] = {({ Arr* t293032 = array(3); spread(t293032, L5_119795); spread(t293032, low9_119800); spread(t293032, (truthy(hand7_119799) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119799, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t293032}; }), ({ const Value t293033 = p_119789; ({ const Value t293034[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17467)}), listed({Value(0.45), C7_119792}), listed({Value(1.0), TX(17468)})}; invoke(t293033, NM(127), SITE(198644), t293034, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t293030, NM(124), SITE(198645), t293031, uint32_t(4)); }); });
{ double i_119805 = 1.0;
for (; (i_119805 < 13.0); (i_119805 = (i_119805 + 1.0))) {
{
Value a2_119806 = ({ const Value t293036[] = {Value(a0_119798), xe_119793, Value((i_119805 / 13.0))}; call(G.mix31_6440, undefined, t293036, uint32_t(3)); }); Value y_119807 = ({ const Value t293037[] = {({ const Value t293038[] = {a2_119806, Value((-0.72)), Value(3.36)}; call(G.clamp60_6439, undefined, t293038, uint32_t(3)); })}; call(G.topAt_6461, undefined, t293037, uint32_t(1)); }); double w_119808 = (0.05 * std::sin((i_119805 * 2.7))); double e_119809 = (0.5 + (0.5 * std::sin((i_119805 * 4.1))));
(void)({ const Value t293039 = p_119789; ({ const Value t293040[] = {listed({listed({a2_119806, add(y_119807, Value(0.02))}), listed({add(a2_119806, Value(w_119808)), ({ const Value t293041[] = {y_119807, Value(0.2), Value(0.5)}; call(G.mix31_6440, undefined, t293041, uint32_t(3)); })}), listed({add(a2_119806, Value((w_119808 * 1.7))), Value((f22333(a2_119806, u_119790) + 0.02))})}), glue({TX(17469), Value((0.16 + (0.16 * e_119809))), TX(22)}), Value((0.018 + (0.014 * e_119809)))}; invoke(t293039, NM(117), SITE(198646), t293040, uint32_t(3)); }); });
(void)({ const Value t293042 = p_119789; ({ const Value t293043[] = {listed({listed({add(a2_119806, Value(0.05)), Value((num(y_119807) - 0.02))}), listed({add(add(a2_119806, Value(0.05)), Value(w_119808)), ({ const Value t293044[] = {y_119807, Value(0.2), Value(0.45)}; call(G.mix31_6440, undefined, t293044, uint32_t(3)); })})}), TX(17470), Value(0.02)}; invoke(t293042, NM(117), SITE(198647), t293043, uint32_t(3)); }); });
}
} }
(void)({ const Value t293045 = p_119789; ({ const Value t293046[] = {({ const Value t293047[] = {Value(a0_119798), xe_119793, Value(0.42)}; call(G.mix31_6440, undefined, t293047, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119793) - a0_119798)) * 0.2))), Value(0.3), TX(17471), TX(17472), Value(0.0), Value(0.008)}; invoke(t293045, NM(61), SITE(198648), t293046, uint32_t(8)); }); });
if (truthy(hand7_119799)) {
for (Walk t293048(listed({Value(0.3), Value(0.6)})); t293048.next();) { Value q2_119810 = t293048.now();
(void)({ const Value t293049 = p_119789; ({ const Value t293050[] = {listed({listed({({ const Value t293051[] = {Value((-0.8)), element(hand7_119799, 0.0), q2_119810}; call(G.mix31_6440, undefined, t293051, uint32_t(3)); }), ({ const Value t293052[] = {Value(1.05), element(hand7_119799, 1.0), q2_119810}; call(G.mix31_6440, undefined, t293052, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119810)))), Value(0.3)})}), TX(17473), Value(0.014)}; invoke(t293049, NM(117), SITE(198649), t293050, uint32_t(3)); }); });
}
}
}
}
if (less(u_119790, Value(0.03), 1)) {
{
double w_119811 = (0.16 + (0.36 * num(u_119790))); double h4_119812 = (0.1 + (0.3 * num(u_119790))); double x_119813 = (-0.93);
(void)({ const Value t293053 = get(p_119789, NM(7), SITE(198650)); invoke(t293053, NM(119), SITE(198651), nullptr, uint32_t(0)); });
(void)({ const Value t293054 = get(p_119789, NM(7), SITE(198652)); ({ const Value t293055[] = {Value((x_119813 - w_119811)), Value((-0.05))}; invoke(t293054, NM(326), SITE(198653), t293055, uint32_t(2)); }); });
{ double i_119814 = 0.0;
for (; (i_119814 <= 12.0); (i_119814 = (i_119814 + 1.0))) {
{
double e_119815 = (i_119814 / 12.0);
(void)({ const Value t293057 = get(p_119789, NM(7), SITE(198654)); ({ const Value t293058[] = {Value(((x_119813 - w_119811) + ((2.0 * w_119811) * e_119815))), Value(((-0.05) + ((Jpow(std::sin((e_119815 * M_PI)), 0.7) * h4_119812) * (1.0 + (0.16 * std::sin(((i_119814 * 2.3) + 1.0)))))))}; invoke(t293057, NM(276), SITE(198655), t293058, uint32_t(2)); }); });
}
} }
(void)({ const Value t293059 = get(p_119789, NM(7), SITE(198656)); invoke(t293059, NM(277), SITE(198657), nullptr, uint32_t(0)); });
(void)({ Value t293063 = get(p_119789, NM(7), SITE(198659)); ({ const Value t293062 = ({ const Value t293060 = p_119789; ({ const Value t293061[] = {Value(0.0), Value(h4_119812), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17467)}), listed({Value(1.0), TX(17474)})}; invoke(t293060, NM(127), SITE(198658), t293061, uint32_t(6)); }); }); set(t293063, NM(27), t293062, SITE(198660)); t293062; }); });
(void)({ const Value t293064 = get(p_119789, NM(7), SITE(198661)); invoke(t293064, NM(204), SITE(198662), nullptr, uint32_t(0)); });
(void)({ const Value t293065 = p_119789; ({ const Value t293066[] = {Value(1.0), Value(0.012)}; invoke(t293065, NM(190), SITE(198663), t293066, uint32_t(2)); }); });
{ double i_119816 = 0.0;
for (; (i_119816 < 6.0); (i_119816 = (i_119816 + 1.0))) {
(void)({ const Value t293068 = p_119789; ({ const Value t293069[] = {listed({listed({Value(((x_119813 - (w_119811 * 0.8)) + ((i_119816 * w_119811) * 0.3))), Value(0.0)}), listed({Value(((x_119813 - (w_119811 * 0.6)) + ((i_119816 * w_119811) * 0.26))), Value((h4_119812 * (0.35 + (0.35 * Jpow(std::sin((i_119816 * 1.9)), 2.0)))))}), listed({Value(((x_119813 - (w_119811 * 0.3)) + ((i_119816 * w_119811) * 0.2))), Value((h4_119812 * 0.3))})}), TX(17475), Value(0.014)}; invoke(t293068, NM(117), SITE(198664), t293069, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// cam 186173
Value w22338(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119847 = c[0]; 
return made(SHAPE(288), {Value((0.62 + (0.1 * std::sin((num(get(c2_119847, NM(807), SITE(198677))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t293103[] = {get(c2_119847, NM(174), SITE(198678)), Value(4.2), Value(9.0)}; call(G.st3_6442, undefined, t293103, uint32_t(3)); })))))});
}
// lamps 186421
Value w22374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120014 = c[0]; 
Value l_120015 = ({ const Value t293512 = G.lot3_6479; ({ const Value t293513[] = {c2_120014}; invoke(t293512, NM(1037), SITE(198892), t293513, uint32_t(1)); }); }); Value P15_120016 = ({ const Value t293514 = G.lot3_6479; ({ const Value t293515[] = {l_120015}; invoke(t293514, NM(1098), SITE(198893), t293515, uint32_t(1)); }); }); Value X_120017 = ({ const Value t293516 = G.lot3_6479; ({ const Value t293517[] = {l_120015}; invoke(t293516, NM(626), SITE(198894), t293517, uint32_t(1)); }); }); Value G23_120018 = ({ const Value t293518 = G.lot3_6479; ({ const Value t293519[] = {c2_120014}; invoke(t293518, NM(66), SITE(198895), t293519, uint32_t(1)); }); });
return ({ Arr* t293520 = array(2); spread(t293520, ({ const Value t293521 = P15_120016; ({ const Value t293522[] = {Value(function(w22375, "", 2, {c2_120014}, 2))}; invoke(t293521, NM(206), SITE(198896), t293522, uint32_t(1)); }); })); t293520->push(listed({X_120017, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G23_120018)))})); Value{t293520}; });
}
// note 187496
Value w22491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120570 = c[0]; Value top3_120571 = c[1]; 
(void)({ const Value t295162 = p_120570; ({ const Value t295163[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_120571) ? TX(17701) : TX(17702)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t295162, NM(61), SITE(200309), t295163, uint32_t(8)); }); });
if (!truthy(top3_120571)) {
return undefined;
}
(void)({ const Value t295164 = p_120570; ({ const Value t295165[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17703), Value(0.002), Value(0.0012)}; invoke(t295164, NM(61), SITE(200310), t295165, uint32_t(8)); }); });
(void)({ const Value t295166 = p_120570; ({ const Value t295167[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17704), TX(17705), Value(0.0012)}; invoke(t295166, NM(472), SITE(200311), t295167, uint32_t(7)); }); });
(void)({ const Value t295168 = p_120570; ({ const Value t295169[] = {Value(0.0), Value(0.003), Value(0.009), TX(17706), Value(0.0)}; invoke(t295168, NM(171), SITE(200312), t295169, uint32_t(5)); }); });
(void)({ const Value t295170 = p_120570; ({ const Value t295171[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17706), Value(0.0)}; invoke(t295170, NM(472), SITE(200313), t295171, uint32_t(6)); }); });
(void)({ const Value t295172 = p_120570; ({ const Value t295173[] = {TX(2919), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17707)}; invoke(t295172, NM(174), SITE(200314), t295173, uint32_t(5)); }); });
(void)({ const Value t295174 = p_120570; ({ const Value t295175[] = {TX(2919), Value(0.05), Value((-0.008)), Value(0.026), TX(17707)}; invoke(t295174, NM(174), SITE(200315), t295175, uint32_t(5)); }); });
return undefined;
}
// function 187537
Value w22502(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_120585 = num(c.fn->held_()[0]); const double mouth2_120588 = num(c.fn->held_()[1]); const double rot_120586 = num(c.fn->held_()[2]);  Value p_120614 = c[0]; 
return ({ const Value t295244 = p_120614; ({ const Value t295245[] = {Value(0.0), Value(0.0), Value(function(w22503, "", 1, {Value(h4_120585), Value(mouth2_120588), self}, 2)), Value(rot_120586)}; invoke(t295244, NM(638), SITE(200337), t295245, uint32_t(4)); }); });
}
// function 187631
Value w22524(const Call& c) { (void)c;     Value k_120693 = c[0]; 
return listed({k_120693, listed({TX(17734), TX(17735)})});
}
// line 187932
Value w22561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120800 = c[0]; 
return Value(({ double t295687 = G.LINE4_6532; (t295687 - (0.018 * std::sin((num(u_120800) * M_PI)))); }));
}
// function 188082
Value w22588(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_120888 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_120889 = c[0]; 
return ({ const Value t295950 = self; ({ const Value t295951[] = {p2_120889, i_120888->v}; invoke(t295950, NM(1052), SITE(200862), t295951, uint32_t(2)); }); });
}
// function 188407
Value w22626(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_121085 = c.fn->held_()[0]; const Value live3_121088 = c.fn->held_()[1]; const Value t_121086 = c.fn->held_()[2]; const Value arm3_121089 = c.fn->held_()[3];  Value p2_121090 = c[0]; 
for (Walk t296398(get(P15_121085, NM(707), SITE(201142))); t296398.next();) { const Value t296399 = listOf(t296398.now()); Value at19_121091 = element(t296399, 0.0); Value n3_121092 = element(t296399, 1.0);
(void)({ const Value t296400 = self; ({ const Value t296401[] = {p2_121090, n3_121092, (truthy(live3_121088) ? ({ const Value t296402[] = {Value(((num(t_121086) - num(at19_121091)) / 0.39))}; call(G.clamp63_6546, undefined, t296402, uint32_t(1)); }) : Value(1.0))}; invoke(t296400, NM(707), SITE(201143), t296401, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_121085, NM(2514), SITE(201144)), null) && less(t_121086, get(P15_121085, NM(2514), SITE(201145)), 3))) {
{
double u_121093 = (num(t_121086) - num(get(P15_121085, NM(2514), SITE(201146))));
(void)({ const Value t296403 = self; ({ const Value t296404[] = {p2_121090, element(G.NAIL_6554, 0.0), add(element(G.NAIL_6554, 1.0), Value(0.004)), Value((truthy(live3_121088) ? ((0.3 * std::exp(((-2.2) * u_121093))) * std::sin((u_121093 * 7.5))) : 0.0))}; invoke(t296403, NM(1069), SITE(201147), t296404, uint32_t(4)); }); });
(void)({ const Value t296405 = p2_121090; ({ const Value t296406[] = {element(G.NAIL_6554, 0.0), add(element(G.NAIL_6554, 1.0), Value(0.002)), Value(0.0045), TX(12100), G.INK20_6545, Value(0.0012)}; invoke(t296405, NM(171), SITE(201148), t296406, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t296407 = get(get(self, NM(473), SITE(201149)), NM(3463), SITE(201150)); !truthy(t296407) ? t296407 : Value((!truthy(live3_121088) || less(t_121086, get(P15_121085, NM(76), SITE(201151)), 3))); }))) {
(void)({ const Value t296408 = self; ({ const Value t296409[] = {p2_121090, element(G.CUP_6556, 0.0), Value(0.0), (truthy(({ const Value t296412 = live3_121088; !truthy(t296412) ? t296412 : Value(!looseEqual(get(P15_121085, NM(1326), SITE(201154)), null)); })) ? ({ const Value t296410 = self; ({ const Value t296411[] = {Value((num(t_121086) - num(get(P15_121085, NM(1326), SITE(201152)))))}; invoke(t296410, NM(498), SITE(201153), t296411, uint32_t(1)); }); }) : Value(0.0))}; invoke(t296408, NM(922), SITE(201155), t296409, uint32_t(4)); }); });
}
if (truthy(live3_121088)) {
{ double n3_121094 = 0.0;
for (; (n3_121094 < 4.0); (n3_121094 = (n3_121094 + 1.0))) {
{
Value u_121095 = f379(t_121086, 0.22, n3_121094, Value(4.0), undefined);
(void)({ const Value t296414 = p2_121090; ({ const Value t296415[] = {Value((0.655 + (0.008 * std::sin(({ double t296416 = (num(u_121095) * 5.0); (t296416 + n3_121094); }))))), Value((0.1 + (0.07 * num(u_121095)))), Value((0.008 + (0.016 * num(u_121095)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t296418 = (0.16 * std::sin((num(u_121095) * M_PI))); (t296418 * (1.0 - num(({ const Value t296417[] = {t_121086, Value((num(get(P15_121085, NM(101), SITE(201156))) - 1.4)), Value((num(get(P15_121085, NM(101), SITE(201157))) - 0.1))}; call(G.st5_6524, undefined, t296417, uint32_t(3)); })))); }))}; invoke(t296414, NM(470), SITE(201158), t296415, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_121089)) {
{
if (equal(get(arm3_121089, NM(737), SITE(201159)), TX(1078))) {
(void)({ const Value t296419 = self; ({ const Value t296420[] = {p2_121090, Value((num(get(arm3_121089, NM(7), SITE(201160))) - 0.04)), Value(({ Value t296421 = get(arm3_121089, NM(8), SITE(201161)); (num(t296421) - num(element(G.CUP_6556, 1.0))); })), Value(0.0)}; invoke(t296419, NM(922), SITE(201162), t296420, uint32_t(4)); }); });
}
if (equal(get(arm3_121089, NM(737), SITE(201163)), TX(4936))) {
(void)({ const Value t296422 = self; ({ const Value t296423[] = {p2_121090, Value((num(get(arm3_121089, NM(7), SITE(201164))) - 0.004)), Value((num(get(arm3_121089, NM(8), SITE(201165))) - 0.012)), Value((0.12 * std::sin((num(t_121086) * 6.0))))}; invoke(t296422, NM(1069), SITE(201166), t296423, uint32_t(4)); }); });
}
if (equal(get(arm3_121089, NM(737), SITE(201167)), TX(4935))) {
(void)({ const Value t296424 = p2_121090; ({ const Value t296425[] = {get(arm3_121089, NM(7), SITE(201168)), get(arm3_121089, NM(8), SITE(201169)), Value(function(w22627, "", 1, {}, 2)), Value(0.95)}; invoke(t296424, NM(638), SITE(201170), t296425, uint32_t(4)); }); });
}
(void)({ const Value t296426 = self; ({ const Value t296427[] = {p2_121090, (equal(get(arm3_121089, NM(737), SITE(201173)), TX(4935)) ? ({ Obj* t296428 = object(3); copyInto(t296428, arm3_121089); t296428->put(NM(7), add(get(arm3_121089, NM(7), SITE(201171)), Value(0.022))); t296428->put(NM(8), add(get(arm3_121089, NM(8), SITE(201172)), Value(0.036))); Value{t296428}; }) : arm3_121089)}; invoke(t296426, NM(214), SITE(201174), t296427, uint32_t(2)); }); });
}
}
return undefined;
}
// board9 188626
Value w22658(const Call& c) { Globals& G = *now_; (void)c;     Value p_121249 = c[0]; Value w_121250 = c[1]; Value h4_121251 = c[2]; Value t296723 = c[3]; if (t296723.undef()) t296723 = Value(0.0); Value y_121252 = t296723; 
(void)({ const Value t296724 = p_121249; ({ const Value t296725[] = {Value((-0.05)), Value((num(y_121252) - 0.05)), add(w_121250, Value(0.1)), add(h4_121251, Value(0.1)), TX(17879), Value(0.0)}; invoke(t296724, NM(61), SITE(201287), t296725, uint32_t(6)); }); });
{ double i_121253 = 0.0;
for (; ({ double t296727 = (i_121253 * 0.19); less(Value(t296727), add(h4_121251, Value(0.1)), 0); }); (i_121253 = (i_121253 + 1.0))) {
{
(void)({ const Value t296728 = p_121249; ({ const Value t296729[] = {listed({listed({Value(0.0), add(y_121252, Value((i_121253 * 0.19)))}), listed({w_121250, add(y_121252, Value((i_121253 * 0.19)))})}), TX(17880), Value(0.004)}; invoke(t296728, NM(117), SITE(201288), t296729, uint32_t(3)); }); });
{ double n3_121254 = 0.0;
for (; (n3_121254 < 9.0); (n3_121254 = (n3_121254 + 1.0))) {
{
double a2_121255 = (num(({ const Value t296731[] = {Value(i_121253), Value(n3_121254)}; call(G.hash_268, undefined, t296731, uint32_t(2)); })) * num(w_121250)); Value b_121256 = ({ Value t296733 = add(add(y_121252, Value((i_121253 * 0.19))), Value(0.02)); add(t296733, Value((0.15 * num(({ const Value t296732[] = {Value(i_121253), Value(n3_121254), Value(2.0)}; call(G.hash_268, undefined, t296732, uint32_t(3)); }))))); });
(void)({ const Value t296734 = p_121249; ({ const Value t296735[] = {listed({listed({Value(a2_121255), b_121256}), listed({Value(((a2_121255 + 0.1) + (0.2 * num(({ const Value t296736[] = {Value(i_121253), Value(n3_121254), Value(3.0)}; call(G.hash_268, undefined, t296736, uint32_t(3)); }))))), add(b_121256, Value(0.004))})}), TX(17881), Value(0.0025)}; invoke(t296734, NM(117), SITE(201289), t296735, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// back 189328
Value w22766(const Call& c) { Globals& G = *now_; (void)c;     Value p_121553 = c[0]; Value w_121554 = c[1]; Value h4_121555 = c[2]; 
(void)({ const Value t297536[] = {p_121553, Value((-0.1)), add(w_121554, Value(0.2)), h4_121555, TX(17980)}; call(G.block7_6589, undefined, t297536, uint32_t(5)); });
(void)({ const Value t297537 = p_121553; ({ const Value t297538[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17981), G.INK21_6567}; invoke(t297537, NM(61), SITE(201626), t297538, uint32_t(6)); }); });
(void)({ const Value t297539 = p_121553; ({ const Value t297540[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17982), Value(0.0)}; invoke(t297539, NM(61), SITE(201627), t297540, uint32_t(6)); }); });
for (Walk t297541(listed({Value(0.86), Value(1.32)})); t297541.next();) { Value y_121556 = t297541.now();
{
(void)({ const Value t297542 = p_121553; ({ const Value t297543[] = {Value(0.2), y_121556, Value(2.9), Value(0.04), TX(17983)}; invoke(t297542, NM(61), SITE(201628), t297543, uint32_t(5)); }); });
for (Walk t297544(listed({Value(0.4), Value(2.8)})); t297544.next();) { Value a2_121557 = t297544.now();
(void)({ const Value t297545 = p_121553; ({ const Value t297546[] = {listed({listed({a2_121557, y_121556}), listed({add(a2_121557, Value(0.04)), y_121556}), listed({add(a2_121557, Value(0.04)), Value((num(y_121556) - 0.14))})}), TX(12118)}; invoke(t297545, NM(124), SITE(201629), t297546, uint32_t(2)); }); });
}
}
}
{ double i_121558 = 0.0;
for (; (i_121558 < 17.0); (i_121558 = (i_121558 + 1.0))) {
{
double r4_121559 = ((i_121558 > 8.0) ? 1.0 : 0.0); double a2_121560 = (0.28 + ((i_121558 - (r4_121559 * 9.0)) * (truthy(r4_121559) ? 0.35 : 0.31))); double H7_121561 = (0.17 + (0.07 * num(({ const Value t297548[] = {Value(2.0), Value(i_121558)}; call(G.hash_268, undefined, t297548, uint32_t(2)); })))); double y_121562 = (truthy(r4_121559) ? 1.36 : 0.9);
(void)({ const Value t297549 = p_121553; ({ const Value t297550[] = {Value(a2_121560), Value(y_121562), Value(0.19), Value(H7_121561), ({ const Value t297551 = p_121553; ({ const Value t297552[] = {Value(a2_121560), Value(0.0), Value((a2_121560 + 0.19)), Value(0.0), listed({Value(0.0), TX(5700)}), listed({Value(0.35), ({ Value t297554 = listed({TX(17854), TX(17984), TX(17985), TX(17986), TX(17987)}); element(t297554, double(i32((num(({ const Value t297553[] = {Value(i_121558), Value(6.0)}; call(G.hash_268, undefined, t297553, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17988)})}; invoke(t297551, NM(127), SITE(201630), t297552, uint32_t(7)); }); }), G.INK21_6567, Value(0.012)}; invoke(t297549, NM(61), SITE(201631), t297550, uint32_t(7)); }); });
(void)({ const Value t297555 = p_121553; ({ const Value t297556[] = {Value((a2_121560 + 0.02)), Value((y_121562 + (H7_121561 * 0.32))), Value(0.15), Value((H7_121561 * 0.34)), TX(17989), Value(0.0)}; invoke(t297555, NM(61), SITE(201632), t297556, uint32_t(6)); }); });
(void)({ const Value t297557 = p_121553; ({ const Value t297558[] = {Value((a2_121560 - 0.005)), Value(((y_121562 + H7_121561) - 0.03)), Value(0.2), Value(0.035), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297557, NM(61), SITE(201633), t297558, uint32_t(7)); }); });
}
} }
(void)({ const Value t297559 = p_121553; ({ const Value t297560[] = {Value(3.45), Value(0.95), Value(function(w22767, "", 1, {}, 2))}; invoke(t297559, NM(638), SITE(201634), t297560, uint32_t(3)); }); });
(void)({ const Value t297561[] = {p_121553, w_121554, TX(17990), Value(0.08)}; call(G.tarmac2_6588, undefined, t297561, uint32_t(4)); });
(void)({ const Value t297562 = p_121553; ({ const Value t297563[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(12118), G.INK21_6567}; invoke(t297562, NM(61), SITE(201635), t297563, uint32_t(6)); }); });
(void)({ const Value t297564 = p_121553; ({ const Value t297565[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17991), Value(0.0)}; invoke(t297564, NM(61), SITE(201636), t297565, uint32_t(6)); }); });
(void)({ const Value t297566 = p_121553; ({ const Value t297567[] = {Value(5.2), Value(0.98), Value(function(w22769, "", 1, {}, 2))}; invoke(t297566, NM(638), SITE(201637), t297567, uint32_t(3)); }); });
return undefined;
}
// function 190398
Value w22918(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122051 = c.fn->held_()[0];  Value p2_122053 = c[0]; 
return ({ const Value t298793[] = {p2_122053, t_122051, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6582, undefined, t298793, uint32_t(6)); });
}
// tint 191062
Value w23033(const Call& c) { (void)c;     Value c2_122325 = c[0]; 
return c2_122325;
}
// there 191186
Value w23056(const Call& c) { (void)c;      
return f6798(2.0);
}
// function 191712
Value w23149(const Call& c) { Globals& G = *now_; (void)c;     Value p_122665 = c[0]; Value w_122666 = c[1]; Value h4_122667 = c[2]; 
(void)({ const Value t300592 = p_122665; ({ const Value t300593[] = {Value((-0.1)), Value((-0.1)), add(w_122666, Value(0.2)), add(h4_122667, Value(0.2)), TX(18505), Value(0.0)}; invoke(t300592, NM(61), SITE(203032), t300593, uint32_t(6)); }); });
{ double i_122668 = 0.0;
for (; (i_122668 < 6.0); (i_122668 = (i_122668 + 1.0))) {
(void)({ const Value t300595 = p_122665; ({ const Value t300596[] = {listed({listed({Value((-0.1)), Value((i_122668 * 0.09))}), listed({add(w_122666, Value(0.1)), Value(((i_122668 * 0.09) + 0.004))})}), TX(18506), Value(0.002)}; invoke(t300595, NM(117), SITE(203033), t300596, uint32_t(3)); }); });
} }
(void)({ const Value t300597 = p_122665; ({ const Value t300598[] = {Value(0.31), Value((num(h4_122667) / 2.0)), Value(function(w23150, "", 1, {}, 2)), Value(0.03)}; invoke(t300597, NM(638), SITE(203034), t300598, uint32_t(4)); }); });
(void)({ const Value t300599 = p_122665; ({ const Value t300600[] = {Value(0.31), Value(((num(h4_122667) / 2.0) + 0.15)), Value(0.008), TX(18226), G.INK22_6622, Value(0.001)}; invoke(t300599, NM(171), SITE(203035), t300600, uint32_t(6)); }); });
return undefined;
}
// function 192083
Value w23226(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122916 = c[0]; 
return ({ const Value t301201 = p2_122916; ({ const Value t301202[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1867), G.INK22_6622, Value(0.002)}; invoke(t301201, NM(472), SITE(203326), t301202, uint32_t(7)); }); });
}
// matchbox 192149
Value w23241(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122959 = c[0]; 
return ({ const Value t301286[] = {Value(0.52), Value(0.0), Value(function(w23242, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1143), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5032), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23243, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301286, uint32_t(4)); });
}
// constructor 192300
Value w23275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_123060 = c[0]; Value name_123061 = c[1]; Value t301502 = c[2]; if (t301502.undef()) t301502 = Value(0.62); Value high4_123062 = t301502; 
(void)({ const Value t301503[] = {app_123060, name_123061, Value(array())}; superCall(self, c.fn, t301503, uint32_t(3), fresh); });
(void)({ const Value t301504 = high4_123062; set(self, NM(227), t301504, SITE(203463)); t301504; });
(void)({ const Value t301505 = made(SHAPE(3222), {Value(0.0), Value(array())}); set(self, NM(892), t301505, SITE(203464)); t301505; });
(void)({ const double t301506 = 0.0; set(self, NM(174), Value(t301506), SITE(203465)); t301506; });
return self;
}
// function 192569
Value w23311(const Call& c) { (void)c;     Value q2_123168 = c[0]; 
return element(q2_123168, 0.0);
}
// leaves5 192873
Value w23375(const Call& c) { Globals& G = *now_; (void)c;     Value o_123352 = c[0]; Value c2_123353 = c[1]; 
return (equal(get(o_123352, NM(1468), SITE(204452)), Value(3.0)) ? element(G.AUTUMN_6736, 0.0) : (equal(get(o_123352, NM(1468), SITE(204451)), Value(1.0)) ? TX(18748) : c2_123353));
}
// pic3 193528
Value w23495(const Call& c) { Globals& G = *now_; (void)c;     Value g_123756 = c[0]; 
return glue({TX(18881), get(g_123756, NM(532), SITE(204842)), TX(14238), (truthy(get(g_123756, NM(1633), SITE(204845))) ? glue({TX(18882), ({ const Value t303340[] = {get(g_123756, NM(1633), SITE(204843))}; call(G.idOf_384, undefined, t303340, uint32_t(1)); }), TX(14828)}) : glue({TX(18883), ({ const Value t303341 = get(g_123756, NM(1232), SITE(204844)); !t303341.none() ? t303341 : Value(0.0); }), TX(14828)})), TX(18884)});
}
// leave 193689
Value w23528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t303541 = get(self, NM(4493), SITE(205029)); invoke(t303541, NM(1149), SITE(205030), nullptr, uint32_t(0)); });
return undefined;
}
// info 194109
Value w23612(const Call& c) { (void)c;   const Value all6_123971 = c.fn->held_()[0];  Value i_123975 = c[0]; 
return ({ const Value t304291 = all6_123971; ({ const Value t304292[] = {Value(function(w23613, "", 1, {i_123975}, 2))}; invoke(t304291, NM(208), SITE(205884), t304292, uint32_t(1)); }); });
}
// racing 194692
Value w23767(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(1230), SITE(206957)), TX(52)) && !truthy(({ Value t305346; t305346 = ({ const Value t305347 = get(G.S43_6810, NM(654), SITE(206958)); if (t305347.none()) goto L305345; get(t305347, NM(2194), SITE(206959)); }); L305345: t305346; }))));
}
// function 195266
Value w23806(const Call& c) { (void)c;     Value p_124341 = c[0]; 
return ({ const Value t305790 = p_124341; invoke(t305790, NM(11), SITE(207332), nullptr, uint32_t(0)); });
}
// walks 195857
Value w23888(const Call& c) { Globals& G = *now_; (void)c;     Value v_124431 = c[0]; 
if (truthy(({ const Value t306244 = ({ const Value t306243 = v_124431; !truthy(t306243) ? t306243 : Value(G.handSelf_6912); }); !truthy(t306244) ? t306244 : G.handOn_6909; }))) {
{
(void)(G.handSelf_6912 = false);
(void)({ const Value t306245[] = {Value(false)}; call(G.hand6_6913, undefined, t306245, uint32_t(1)); });
}
}
if (!equal(G.back5_6972, v_124431)) {
(void)({ const Value t306246 = G.host4_6791; ({ const Value t306247[] = {TX(3010), made(SHAPE(1211), {Value(130.0), Value(num((G.back5_6972 = v_124431)))})}; invoke(t306246, NM(2539), SITE(207785), t306247, uint32_t(2)); }); });
}
return undefined;
}
// anim 197262
Value w24152(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6810, NM(233), SITE(209168)), NM(2584), SITE(209169));
}
// afterHeat 197535
Value w24217(const Call& c) { Globals& G = *now_; (void)c;     Value x_124830 = c[0]; 
Value q2_124831 = ({ Value t308038; t308038 = ({ const Value t308039 = get(G.tour_7129, NM(2540), SITE(209380)); if (t308039.none()) goto L308037; get(t308039, NM(2602), SITE(209381)); }); L308037: t308038; });
if (!truthy(q2_124831)) {
return undefined;
}
if (equal(x_124830, TX(19777))) {
return (truthy(({ const Value t308043 = get(G.evening2_7047, NM(736), SITE(209384)); !truthy(t308043) ? t308043 : get(get(G.evening2_7047, NM(670), SITE(209385)), NM(220), SITE(209386)); })) ? ({ const Value t308040 = get(G.evening2_7047, NM(670), SITE(209382)); ({ const Value t308041[] = {Value(true)}; invoke(t308040, NM(2537), SITE(209383), t308041, uint32_t(1)); }); }) : ({ const Value t308042[] = {q2_124831}; call(G.startHeat_8539, undefined, t308042, uint32_t(1)); }));
}
if (equal(x_124830, TX(19778))) {
{
Value c2_124832 = ({ const Value t308044[] = {get(q2_124831, NM(1831), SITE(209387))}; call(G.nextCourse_7160, undefined, t308044, uint32_t(1)); });
(void)({ Value t308048 = G.pick6_7139; ({ const Value t308047 = ({ const Value t308045 = G.LANDS2_4153; ({ const Value t308046[] = {Value(function(w24218, "", 1, {c2_124832}, 2))}; invoke(t308045, NM(686), SITE(209388), t308046, uint32_t(1)); }); }); set(t308048, NM(104), t308047, SITE(209389)); t308047; }); });
(void)({ Value t308050 = get(G.pick6_7139, NM(1831), SITE(209391)); Value t308051 = get(G.pick6_7139, NM(104), SITE(209392)); ({ const Value t308049 = get(c2_124832, NM(80), SITE(209390)); put(t308050, t308051, t308049); t308049; }); });
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return ({ const Value t308052[] = {({ Obj* t308053 = object(2); copyInto(t308053, q2_124831); t308053->put(NM(1831), get(c2_124832, NM(80), SITE(209393))); Value{t308053}; })}; call(G.startHeat_8539, undefined, t308052, uint32_t(1)); });
}
}
(void)f6891();
(void)({ const Value t308054 = TX(3356); set(G.pick6_7139, NM(603), t308054, SITE(209394)); t308054; });
(void)f6869(TX(3027), undefined);
return undefined;
}
// function 197552
Value w24220(const Call& c) { (void)c;   const Value k_124834 = c.fn->held_()[0];  Value b_124835 = c[0]; 
return ({ const Value t308060 = get(b_124835, NM(18), SITE(209400)); ({ const Value t308061[] = {TX(2613), Value(equal(get(get(b_124835, NM(105), SITE(209401)), NM(1136), SITE(209402)), k_124834))}; invoke(t308060, NM(19), SITE(209403), t308061, uint32_t(2)); }); });
}
// here2 197721
Value w24239(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124863 = call(G.things20_7171, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308233 = G.focusOn_7172; !truthy(t308233) ? t308233 : ({ const Value t308231 = l_124863; ({ const Value t308232[] = {G.focusOn_7172}; invoke(t308231, NM(443), SITE(209526), t308232, uint32_t(1)); }); }); })) ? G.focusOn_7172 : null);
}
// function 197775
Value w24266(const Call& c) { (void)c;   const Value l_124893 = c.fn->held_()[0];  Value b_124894 = c[0]; 
return ({ const Value t308357 = get(b_124894, NM(18), SITE(209592)); ({ const Value t308358[] = {TX(5278), ({ const Value t308359 = l_124893; ({ const Value t308360[] = {({ const Value t308361 = get(get(b_124894, NM(105), SITE(209593)), NM(296), SITE(209594)); ({ const Value t308362[] = {Value(1.0)}; invoke(t308361, NM(74), SITE(209595), t308362, uint32_t(1)); }); })}; invoke(t308359, NM(443), SITE(209596), t308360, uint32_t(1)); }); })}; invoke(t308357, NM(19), SITE(209597), t308358, uint32_t(2)); }); });
}
// nav 197838
Value w24304(const Call& c) { Globals& G = *now_; (void)c;     Value d_124895 = c[0]; 
Value c2_124896 = call(G.here2_7184, undefined, nullptr, uint32_t(0));
if (!truthy(c2_124896)) {
return ({ const Value t308413[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308413, uint32_t(1)); });
}
if (truthy(({ const bool t308415 = G.grip_7173; !t308415 ? Value(t308415) : ({ const Value t308414[] = {c2_124896}; call(G.typing_7175, undefined, t308414, uint32_t(1)); }); }))) {
return ({ const Value t308416[] = {c2_124896, d_124895}; call(G.writes_7183, undefined, t308416, uint32_t(2)); });
}
if ((G.grip_7173 && (equal(d_124895, TX(13)) || equal(d_124895, TX(9))))) {
{
double st6_124904 = ({ const double t308417 = num(get(c2_124896, NM(655), SITE(209625))); truthy(t308417) ? t308417 : 1.0; });
(void)({ const double t308421 = ({ double t308420 = num(get(c2_124896, NM(114), SITE(209626))); (t308420 + ({ double t308419 = (equal(d_124895, TX(9)) ? 1.0 : (-1.0)); (t308419 * Jmax(st6_124904, (({ Value t308418 = get(c2_124896, NM(130), SITE(209627)); (num(t308418) - num(get(c2_124896, NM(134), SITE(209628)))); }) / 40.0))); })); }); set(c2_124896, NM(114), Value(t308421), SITE(209629)); t308421; });
(void)({ const Value t308422 = c2_124896; ({ const Value t308423[] = {({ const Value t308424[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(209630)), t308424, uint32_t(2)); })}; invoke(t308422, NM(2620), SITE(209631), t308423, uint32_t(1)); }); });
(void)({ const Value t308425 = c2_124896; ({ const Value t308426[] = {({ const Value t308427[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(209632)), t308427, uint32_t(2)); })}; invoke(t308425, NM(2620), SITE(209633), t308426, uint32_t(1)); }); });
return undefined;
}
}
if (G.grip_7173) {
(void)f6900();
}
Value ln_124897 = ({ const Value t308428 = c2_124896; ({ const Value t308429[] = {TX(19822)}; invoke(t308428, NM(2615), SITE(209634), t308429, uint32_t(1)); }); }); Value info_124898 = ({ Value t308431; t308431 = ({ const Value t308432 = ln_124897; if (t308432.none()) goto L308430; ({ const Value t308433[] = {TX(19812)}; invoke(t308432, NM(2586), SITE(209635), t308433, uint32_t(1)); }); }); L308430: t308431; }); Value hit3_124899 = ({ Value t308435; t308435 = ({ const Value t308436 = ln_124897; if (t308436.none()) goto L308434; ({ const Value t308437[] = {TX(19823)}; invoke(t308436, NM(2586), SITE(209636), t308437, uint32_t(1)); }); }); L308434: t308435; });
if (truthy(({ const Value t308439 = ({ const Value t308438 = info_124898; !truthy(t308438) ? t308438 : Value(equal(c2_124896, hit3_124899)); }); !truthy(t308439) ? t308439 : Value(equal(d_124895, TX(13))); }))) {
return ({ const Value t308440[] = {info_124898}; call(G.point_7181, undefined, t308440, uint32_t(1)); });
}
if (truthy(({ const Value t308443 = ({ const Value t308442 = ({ const Value t308441 = info_124898; !truthy(t308441) ? t308441 : Value(equal(c2_124896, info_124898)); }); !truthy(t308442) ? t308442 : hit3_124899; }); !truthy(t308443) ? t308443 : Value(equal(d_124895, TX(9))); }))) {
return ({ const Value t308444[] = {hit3_124899}; call(G.point_7181, undefined, t308444, uint32_t(1)); });
}
bool up6_124900 = (equal(d_124895, TX(286)) || equal(d_124895, TX(3003))); Value n3_124901 = ({ Value t308449 = (truthy(({ const Value t308446 = ({ const Value t308445 = info_124898; !truthy(t308445) ? t308445 : Value(equal(c2_124896, info_124898)); }); !truthy(t308446) ? t308446 : hit3_124899; })) ? hit3_124899 : c2_124896); f5537(t308449, ({ const Value t308447 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308448[] = {Value(function(w24305, "", 1, {info_124898, hit3_124899, Value(up6_124900), c2_124896}, 2))}; invoke(t308447, NM(70), SITE(209637), t308448, uint32_t(1)); }); }), d_124895); }); Value p_124902 = ({ const bool t308451 = up6_124900; !t308451 ? Value(t308451) : ({ const Value t308450[] = {c2_124896}; call(G.rollOf_7176, undefined, t308450, uint32_t(1)); }); }); double by3_124903 = (truthy(p_124902) ? ({ Value t308452 = get(p_124902, NM(3907), SITE(209638)); (num(t308452) * (equal(d_124895, TX(3003)) ? 0.6 : (-0.6))); }) : 0.0);
if (truthy(({ const Value t308463 = n3_124901; !truthy(t308463) ? t308463 : Value(!truthy(({ const Value t308462 = ({ const Value t308460 = ({ const Value t308455 = p_124902; !truthy(t308455) ? t308455 : ({ const Value t308453 = p_124902; ({ const Value t308454[] = {n3_124901}; invoke(t308453, NM(2097), SITE(209639), t308454, uint32_t(1)); }); }); }); !truthy(t308460) ? t308460 : Value(({ double t308459 = std::fabs(({ Value t308458 = get(({ const Value t308456 = n3_124901; invoke(t308456, NM(11), SITE(209640), nullptr, uint32_t(0)); }), NM(13), SITE(209641)); (num(t308458) - num(get(({ const Value t308457 = c2_124896; invoke(t308457, NM(11), SITE(209642), nullptr, uint32_t(0)); }), NM(13), SITE(209643)))); })); less(Value(t308459), get(p_124902, NM(3907), SITE(209644)), 1); })); }); !truthy(t308462) ? t308462 : ({ const Value t308461[] = {c2_124896}; call(G.inSight_7177, undefined, t308461, uint32_t(1)); }); }))); }))) {
return ({ const Value t308464[] = {n3_124901}; call(G.point_7181, undefined, t308464, uint32_t(1)); });
}
if (truthy(({ const Value t308465 = n3_124901; !truthy(t308465) ? t308465 : p_124902; }))) {
{
(void)({ const Value t308466 = p_124902; ({ const Value t308467[] = {Value(0.0), Value(by3_124903)}; invoke(t308466, NM(4508), SITE(209645), t308467, uint32_t(2)); }); });
return (truthy(({ const Value t308469[] = {n3_124901}; call(G.inSight_7177, undefined, t308469, uint32_t(1)); })) ? ({ const Value t308468[] = {n3_124901}; call(G.point_7181, undefined, t308468, uint32_t(1)); }) : null);
}
}
if (truthy(p_124902)) {
(void)({ const Value t308470 = p_124902; ({ const Value t308471[] = {Value(0.0), Value((by3_124903 / 2.0))}; invoke(t308470, NM(4508), SITE(209646), t308471, uint32_t(2)); }); });
}
return undefined;
}
// headNow 198963
Value w24363(const Call& c) { Globals& G = *now_; (void)c;      
Value r4_124997 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t308803 = r4_124997; !truthy(t308803) ? t308803 : get(r4_124997, NM(1771), SITE(210024)); })) ? glue({({ const Value t308802[] = {Value(std::fabs(num(get(r4_124997, NM(1771), SITE(210021)))))}; call(G.f2_6850, undefined, t308802, uint32_t(1)); }), TX(19855), (less(get(r4_124997, NM(1771), SITE(210023)), Value(0.0), 1) ? get(r4_124997, NM(2030), SITE(210022)) : TX(3155))}) : TX(2));
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)f184, "bodylight.js:68 pic4"},
{(const void*)w218, "bones.js:90 function"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)f263, "carart.js:1396 f3"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)w504, "germanyview.js:122 function"},
{(const void*)f623, "road.js:55 build9"}, {(const void*)w623, "road.js:55 build9"},
{(const void*)f634, "road.js:75 grade"},
{(const void*)w644, "road.js:127 function"},
{(const void*)f760, "road.js:205 pressure"},
{(const void*)f866, "shadows.js:44 carLies"},
{(const void*)f901, "roadcars.js:121 box11"},
{(const void*)w967, "figure.js:156 function"},
{(const void*)f990, "figure.js:199 thing"},
{(const void*)w1081, "figure.js:215 sack"},
{(const void*)w1239, "stationkinds.js:159 function"},
{(const void*)w1314, "restplace.js:49 function"},
{(const void*)f1324, "restplace.js:64 dark5"},
{(const void*)w1474, "stationlocal.js:128 function"},
{(const void*)g1575, "stationwild.js:25 function"}, {(const void*)w1575, "stationwild.js:25 function"},
{(const void*)w1608, "stationwild.js:39 function"},
{(const void*)g1761, "stationrest.js:73 function"}, {(const void*)w1761, "stationrest.js:73 function"},
{(const void*)w1790, "stationmoonrest.js:32 function"},
{(const void*)g1819, "stationplays.js:23 sniff"}, {(const void*)w1819, "stationplays.js:23 sniff"},
{(const void*)g1876, "stationmoon.js:28 function"}, {(const void*)w1876, "stationmoon.js:28 function"},
{(const void*)w1959, "africabeasts.js:107 function"},
{(const void*)g1979, "cloudpaint.js:58 box11"}, {(const void*)w1979, "cloudpaint.js:58 box11"},
{(const void*)f2156, "roadpaint.js:47 dirt"},
{(const void*)f2166, "roadpaint.js:58 marks"},
{(const void*)f2284, "roadview.js:254 top3"},
{(const void*)f2411, "roadview.js:563 all6"},
{(const void*)f2429, "roadview.js:579 on14"},
{(const void*)f2462, "roadview.js:642 pt"},
{(const void*)f2492, "roadview.js:731 guards"},
{(const void*)f2530, "roadview.js:787 board10"}, {(const void*)w2530, "roadview.js:787 board10"},
{(const void*)w2749, "alpsvillage.js:35 function"},
{(const void*)f2805, "nevadaview.js:118 at19"},
{(const void*)w2909, "nevadaland.js:158 function"},
{(const void*)f2982, "nevadacity.js:160 g"},
{(const void*)f3020, "africaview.js:87 dark5"},
{(const void*)f3165, "asiaview.js:429 at19"},
{(const void*)f3234, "africaplaces.js:40 snowcaps"},
{(const void*)w3238, "africaplaces.js:45 function"},
{(const void*)f3254, "africaplaces.js:89 coralhouse"}, {(const void*)w3254, "africaplaces.js:89 coralhouse"},
{(const void*)f3294, "floridaview.js:90 ok2"},
{(const void*)f3295, "floridaview.js:91 done2"},
{(const void*)w3362, "floridaplaces.js:98 function"},
{(const void*)w3483, "mooncity.js:97 function"},
{(const void*)f3597, "mooncity.js:212 cut3"},
{(const void*)w3622, "mooncity.js:247 css"},
{(const void*)w3630, "moonsky.js:12 after"},
{(const void*)f3641, "moonsky.js:35 lightOn"},
{(const void*)f3713, "dreamview.js:16 suit"},
{(const void*)w3730, "dreamview.js:51 function"},
{(const void*)f4013, "japanplaces.js:11 X"},
{(const void*)w4054, "coarse.js:25 function"},
{(const void*)f4119, "bridges.js:49 W9"},
{(const void*)f4120, "bridges.js:49 corner5"},
{(const void*)w4147, "earth.js:65 function"},
{(const void*)w4255, "gorge.js:75 function"},
{(const void*)f4257, "gorge.js:81 r4"}, {(const void*)w4257, "gorge.js:81 r4"},
{(const void*)w4484, "sites.js:337 g"},
{(const void*)w4503, "mend.js:15 function"},
{(const void*)w4586, "form3.js:39 function"},
{(const void*)f4622, "form3.js:113 clip2"},
{(const void*)f4743, "houses.js:27 at19"}, {(const void*)w4743, "houses.js:27 at19"},
{(const void*)f4775, "houses.js:56 T6"},
{(const void*)w4833, "meet.js:11 at"},
{(const void*)f4848, "meet.js:67 handmade"},
{(const void*)f4881, "meet.js:109 clocks"}, {(const void*)w4881, "meet.js:109 clocks"},
{(const void*)f4988, "wetland.js:12 spot7"},
{(const void*)f5040, "skin.js:28 add11"},
{(const void*)w5046, "skin.js:32 function"},
{(const void*)w5057, "solid.js:8 draw"},
{(const void*)f5113, "solid.js:55 paint4"},
{(const void*)w5227, "solid.js:140 rim4"},
{(const void*)w5257, "solid.js:154 function"},
{(const void*)f5332, "rear.js:53 band7"},
{(const void*)f5382, "crash.js:136 P15"},
{(const void*)f5459, "surround.js:10 absorb"},
{(const void*)w5572, "builder.js:88 function"},
{(const void*)f5575, "builder.js:90 put8"},
{(const void*)w5578, "builder.js:104 function"},
{(const void*)w5738, "careerroad.js:36 drop"},
{(const void*)f5777, "career.js:198 q2"},
{(const void*)w5979, "career.js:929 function"},
{(const void*)f6124, "shopunder.js:24 boots"},
{(const void*)w6174, "shopollie.js:67 function"},
{(const void*)w6324, "shophome.js:68 function"},
{(const void*)w6332, "shophome.js:72 function"},
{(const void*)w6350, "shopshed.js:17 function"},
{(const void*)w6422, "shopshed.js:199 at"},
{(const void*)w6502, "shopshed.js:280 function"},
{(const void*)f6615, "shopacts.js:94 bottle"},
{(const void*)w6717, "shopdeal.js:115 function"},
{(const void*)f6719, "shopbig.js:12 start2"},
{(const void*)w6742, "shopbig.js:39 at"},
{(const void*)f6789, "storynear.js:89 crease"},
{(const void*)f6860, "main.js:343 tailed"},
{(const void*)w6889, "main.js:566 function"},
{(const void*)f6898, "main.js:612 frameUp"},
{(const void*)w6923, "main.js:815 still"},
{(const void*)w6946, "clocks.js:1 core"},
{(const void*)w6969, "draw.js:7 fix"},
{(const void*)w7016, "draw.js:138 draw"},
{(const void*)w7026, "draw.js:179 slab"},
{(const void*)w7315, "dials2.js:386 function"},
{(const void*)w7349, "dials2.js:470 live"},
{(const void*)w7391, "dials.js:83 path"},
{(const void*)w7441, "dials.js:148 wood"},
{(const void*)w7509, "dials.js:308 back"},
{(const void*)w7524, "dials.js:340 live"},
{(const void*)w7619, "dials.js:462 function"},
{(const void*)w7620, "dials.js:463 arc"},
{(const void*)w7654, "dials.js:579 function"},
{(const void*)w7725, "clocks.js:208 function"},
{(const void*)w7726, "clocks.js:210 large"},
{(const void*)w7736, "clocks.js:215 function"},
{(const void*)w7843, "report.js:45 send"},
{(const void*)w7864, "ready.js:21 function"},
{(const void*)w7927, "motion.js:86 road"},
{(const void*)f8036, "threewheel.js:13 p"},
{(const void*)w8080, "traffic.js:9 function"},
{(const void*)f8085, "traffic.js:13 c2"},
{(const void*)w8130, "traffic.js:129 lid"},
{(const void*)w8187, "traffic.js:248 lid"},
{(const void*)w8190, "traffic.js:250 nose"},
{(const void*)w8224, "traffic.js:290 function"},
{(const void*)w8254, "traffic.js:355 back"},
{(const void*)w8421, "traffic.js:645 face"},
{(const void*)w8500, "eight.js:376 draw"},
{(const void*)w8543, "carlines.js:71 arc"},
{(const void*)w8657, "carart.js:1469 function"},
{(const void*)w8659, "carart.js:1472 function"},
{(const void*)f8721, "young.js:17 h4"},
{(const void*)w8749, "young.js:243 front"},
{(const void*)w8863, "street.js:48 vent3"},
{(const void*)w8898, "street.js:357 dash"},
{(const void*)w8899, "street.js:367 draw"},
{(const void*)f9018, "cars3.js:70 q2"},
{(const void*)w9047, "cars3.js:330 draw"},
{(const void*)f9055, "cars3.js:398 p"},
{(const void*)w9098, "cars2.js:372 bonnet"},
{(const void*)w9291, "street.js:41 door"},
{(const void*)f9311, "eight.js:76 tube8"},
{(const void*)w9383, "built.js:28 mirrored"},
{(const void*)w9451, "water.js:57 function"},
{(const void*)w9505, "germanyview.js:88 over2"},
{(const void*)w9543, "germanchurches.js:34 draw"},
{(const void*)f9598, "germanydom.js:67 zu"},
{(const void*)w9668, "pumproofs.js:37 larkOf"},
{(const void*)w9753, "trains.js:8 n"},
{(const void*)w9975, "germanyland.js:17 sandstone"},
{(const void*)w10016, "germanyland.js:69 has"},
{(const void*)w10056, "germanyregions.js:7 dusk"},
{(const void*)w10121, "germanylittles.js:85 busker"},
{(const void*)w10148, "europe.js:14 function"},
{(const void*)w10289, "townfolk.js:29 placeNear"},
{(const void*)w10346, "townside.js:85 edge8"},
{(const void*)f10350, "townside.js:87 up6"},
{(const void*)w10496, "roadfast.js:27 send"},
{(const void*)w10506, "roadfast.js:54 run"},
{(const void*)w10775, "traffic.js:14 slimmer"},
{(const void*)w10801, "traffic.js:64 lean"},
{(const void*)w10890, "roadage.js:58 function"},
{(const void*)w10962, "roadage.js:158 moon"},
{(const void*)w11004, "figure.js:26 work"},
{(const void*)w11069, "figure.js:92 selfie"},
{(const void*)w11100, "figure.js:123 pray"},
{(const void*)f11214, "stationroom.js:47 inside13"},
{(const void*)w11264, "stationkinds.js:153 wordSize"},
{(const void*)w11267, "roadstop.js:11 laneZ"},
{(const void*)w11315, "roadstop.js:145 gap"},
{(const void*)f11317, "roadstop.js:162 try_"},
{(const void*)g11417, "stationplays.js:81 push"}, {(const void*)w11417, "stationplays.js:81 push"},
{(const void*)g11425, "stationplays.js:87 function"}, {(const void*)w11425, "stationplays.js:87 function"},
{(const void*)w11532, "stationlife.js:72 r"},
{(const void*)w11771, "africabeasts.js:9 dots2"},
{(const void*)w11826, "shopthings.js:1 TAU"},
{(const void*)w11868, "shopthings.js:1 radio"},
{(const void*)w11901, "cloudpaint.js:99 cas"},
{(const void*)w11948, "leaf.js:5 wipe2"},
{(const void*)w11959, "clouds.js:95 function"},
{(const void*)w12140, "weatherview.js:30 W"},
{(const void*)w12231, "shopthings.js:49 boxstand"},
{(const void*)w12251, "shopthings.js:95 function"},
{(const void*)w12436, "roadpaint.js:54 soilWet"},
{(const void*)w12438, "light.js:10 hex5"},
{(const void*)w12549, "roadview.js:159 function"},
{(const void*)w12566, "alpssights.js:4 river3"},
{(const void*)w12615, "alpssights.js:80 function"},
{(const void*)w12677, "alpsvillage.js:72 apres"},
{(const void*)w12680, "alpsvillage.js:79 behind2"},
{(const void*)f12722, "alpsland.js:42 on14"},
{(const void*)w12768, "alpslittles.js:4 warm6"},
{(const void*)w12840, "alps.js:65 function"},
{(const void*)w12855, "nevadaview.js:7 P24"},
{(const void*)f12861, "nevadaview.js:12 Y"}, {(const void*)w12861, "nevadaview.js:12 Y"},
{(const void*)w12881, "nevadaview.js:34 prickly"},
{(const void*)w12970, "nevadaview.js:271 longhorns"},
{(const void*)w13098, "nevadaregions.js:6 night"},
{(const void*)w13110, "nevadaregions.js:17 species"},
{(const void*)w13211, "nevadasights.js:68 castlepark"},
{(const void*)w13281, "nevadasights.js:150 loghill"},
{(const void*)w13363, "nevadalittles.js:87 busker"},
{(const void*)f13508, "nevadacity.js:114 raft"},
{(const void*)w13654, "africalittles.js:46 lions"},
{(const void*)f13669, "africalittles.js:56 on14"},
{(const void*)w13697, "africalittles.js:78 bakkie"},
{(const void*)w13933, "asiaview.js:19 tube6"},
{(const void*)w13999, "asiaview.js:214 cone4"},
{(const void*)w14131, "asiaplaces.js:21 function"},
{(const void*)w14215, "asiaplaces.js:235 toddyman"},
{(const void*)w14370, "africa.js:14 plain6"},
{(const void*)w14421, "africa.js:169 snowline"},
{(const void*)w14441, "asiabazaar.js:19 function"},
{(const void*)w14533, "asia.js:64 species"},
{(const void*)w14618, "floridaview.js:166 function"},
{(const void*)w14665, "floridaview.js:226 guardtower"},
{(const void*)w14669, "floridaview.js:228 function"},
{(const void*)w14820, "floridaplaces.js:190 trainingtrack"},
{(const void*)w14831, "floridaplaces.js:202 function"},
{(const void*)w14951, "floridacity.js:44 function"},
{(const void*)w14963, "florida.js:5 night6"},
{(const void*)w15022, "florida.js:153 function"},
{(const void*)w15143, "moontown.js:43 sport"},
{(const void*)f15144, "moontown.js:43 man4"},
{(const void*)w15155, "moontown.js:54 stall"},
{(const void*)w15199, "moontown.js:105 basket"},
{(const void*)w15225, "mooncity.js:14 remember"},
{(const void*)w15279, "mooncity.js:240 s"},
{(const void*)w15475, "dreamview.js:159 bouldertrack"},
{(const void*)w15480, "dreamview.js:164 probe"},
{(const void*)w15725, "japanplaces.js:63 function"},
{(const void*)w15799, "japanlittles.js:58 stonelantern"},
{(const void*)w15811, "japanlittles.js:67 ricework"},
{(const void*)f15834, "japanlittles.js:89 one11"}, {(const void*)w15834, "japanlittles.js:89 one11"},
{(const void*)w15998, "track.js:52 spot"},
{(const void*)w16080, "bridges.js:8 at12"},
{(const void*)w16187, "roofs.js:136 around"},
{(const void*)w16208, "rails.js:25 build"},
{(const void*)f16224, "rails.js:62 r4"}, {(const void*)w16224, "rails.js:62 r4"},
{(const void*)w16328, "sites.js:114 tyres"},
{(const void*)w16498, "moon.js:4 mixc11"},
{(const void*)w16511, "moon.js:26 function"},
{(const void*)w16566, "moon.js:76 function"},
{(const void*)w16660, "moon.js:155 function"},
{(const void*)w16702, "moon.js:162 o"},
{(const void*)w16786, "form3.js:44 lit32"},
{(const void*)w16801, "form3.js:97 data"},
{(const void*)w16918, "skyline.js:10 function"},
{(const void*)w16951, "scene.js:56 under"},
{(const void*)w16960, "scene.js:67 wander"},
{(const void*)f17040, "scene.js:196 freeOf"},
{(const void*)w17081, "scene.js:226 function"},
{(const void*)f17270, "scene.js:456 u"}, {(const void*)w17270, "scene.js:456 u"},
{(const void*)w17369, "solid.js:167 stand7"},
{(const void*)w17406, "out.js:31 function"},
{(const void*)w17530, "herd.js:28 function"},
{(const void*)w17570, "moonview.js:71 gates"},
{(const void*)f17574, "moonview.js:77 V5"},
{(const void*)w17622, "rubber.js:8 clear"},
{(const void*)w17694, "rear.js:37 lay4"},
{(const void*)w17791, "view.js:111 function"},
{(const void*)w17801, "view.js:141 gleam"},
{(const void*)w17803, "view.js:146 function"},
{(const void*)w17959, "scene.js:128 wave"},
{(const void*)w17970, "scene.js:139 sip"},
{(const void*)w18111, "scene.js:644 function"},
{(const void*)w18143, "crash.js:82 at"},
{(const void*)w18152, "crash.js:102 sparks"},
{(const void*)w18369, "ground.js:37 at14"},
{(const void*)w18549, "evening.js:65 field"},
{(const void*)f18564, "evening.js:120 cell3"},
{(const void*)w18586, "crowd.js:100 greet"},
{(const void*)w18627, "crowd.js:234 cue"},
{(const void*)w18644, "crowd.js:258 fetch"},
{(const void*)w18717, "surroundlife.js:50 function"},
{(const void*)w18859, "surroundlife.js:199 function"},
{(const void*)w18900, "surround.js:6 lim4"},
{(const void*)w18988, "surround.js:124 function"},
{(const void*)w19000, "surround.js:137 function"},
{(const void*)w19058, "surround.js:189 near_"},
{(const void*)w19094, "surround.js:246 function"},
{(const void*)w19158, "station.js:92 pump"},
{(const void*)w19325, "announcer.js:82 function"},
{(const void*)w19336, "announcer.js:94 function"},
{(const void*)w19371, "announcer.js:122 figures"},
{(const void*)w19467, "venue.js:43 function"},
{(const void*)f19500, "venue.js:103 X"}, {(const void*)w19500, "venue.js:103 X"},
{(const void*)w19528, "venue.js:127 function"},
{(const void*)f19531, "venue.js:128 q_"}, {(const void*)w19531, "venue.js:128 q_"},
{(const void*)w19619, "roaddock.js:19 wish"},
{(const void*)w19701, "reins.js:33 moor"},
{(const void*)w19704, "reins.js:39 puff"},
{(const void*)w19705, "reins.js:41 smoke"},
{(const void*)w19707, "reins.js:43 tail"},
{(const void*)w19734, "offroad.js:4 clamp35"},
{(const void*)w19741, "jolt.js:6 ease16"},
{(const void*)w19766, "tour.js:26 function"},
{(const void*)w19774, "tour.js:36 save"},
{(const void*)w19781, "tour.js:52 function"},
{(const void*)w19785, "tour.js:58 function"},
{(const void*)w19884, "tour.js:276 function"},
{(const void*)f20002, "pad.js:16 ok2"}, {(const void*)w20002, "pad.js:16 ok2"},
{(const void*)w20006, "pad.js:25 layout3"},
{(const void*)w20063, "track.js:19 k"},
{(const void*)w20073, "others.js:20 fill"},
{(const void*)w20143, "story.js:22 cap2"},
{(const void*)w20235, "story.js:195 none"},
{(const void*)w20298, "story.js:301 lines"},
{(const void*)w20329, "story.js:353 only"},
{(const void*)w20411, "story.js:505 night9"},
{(const void*)w20472, "career.js:115 faultCost"},
{(const void*)w20539, "career.js:276 person5"},
{(const void*)w20543, "career.js:288 score"},
{(const void*)w20549, "career.js:300 function"},
{(const void*)w20662, "career.js:498 text"},
{(const void*)w20675, "career.js:502 title"},
{(const void*)w20865, "career.js:919 shortly"},
{(const void*)w20887, "career.js:970 function"},
{(const void*)w20958, "career.js:1024 function"},
{(const void*)w21031, "career.js:1073 hold"},
{(const void*)w21043, "career.js:1075 short"},
{(const void*)w21056, "careerrun.js:26 function"},
{(const void*)w21097, "careerrun.js:104 function"},
{(const void*)f21193, "shopcar.js:41 line10"},
{(const void*)w21215, "shopmarta.js:41 function"},
{(const void*)w21350, "shopollie.js:107 function"},
{(const void*)w21418, "shopollie.js:183 at"},
{(const void*)w21433, "shopollie.js:188 function"},
{(const void*)w21435, "shopollie.js:188 function"},
{(const void*)w21556, "shophome.js:36 function"},
{(const void*)w21584, "shophome.js:92 function"},
{(const void*)w21591, "shophome.js:95 function"},
{(const void*)w21673, "shopshed.js:6 kin4"},
{(const void*)w21698, "shopshed.js:57 function"},
{(const void*)w21862, "shoplife.js:25 function"},
{(const void*)w21910, "shoplife.js:39 at"},
{(const void*)f22005, "shopsound.js:30 read7"},
{(const void*)w22075, "shop.js:57 things"},
{(const void*)w22178, "shopview.js:40 function"},
{(const void*)w22286, "shopfilm.js:37 sound"},
{(const void*)w22300, "shopfilm.js:46 frame"},
{(const void*)w22332, "firstplaces.js:47 cloth3"},
{(const void*)w22338, "firstplaces.js:61 cam"},
{(const void*)w22374, "firstplaces.js:119 lamps"},
{(const void*)w22491, "firstevening.js:173 note"},
{(const void*)w22502, "firstevening.js:179 function"},
{(const void*)w22524, "tin.js:12 function"},
{(const void*)w22561, "tin.js:84 line"},
{(const void*)w22588, "tin.js:115 function"},
{(const void*)w22626, "lastweek.js:82 function"},
{(const void*)w22658, "weekcard.js:54 board9"},
{(const void*)w22766, "weekcard.js:146 back"},
{(const void*)w22918, "storyart.js:63 function"},
{(const void*)w23033, "storyart.js:131 tint"},
{(const void*)w23056, "storyart.js:138 there"},
{(const void*)w23149, "storyart.js:190 function"},
{(const void*)w23226, "storyart.js:215 function"},
{(const void*)w23241, "storyart.js:222 matchbox"},
{(const void*)w23275, "storyart.js:244 constructor"},
{(const void*)w23311, "storyview.js:43 function"},
{(const void*)w23375, "roadcards.js:24 leaves5"},
{(const void*)w23495, "careerview.js:8 pic3"},
{(const void*)w23528, "careerview.js:79 leave"},
{(const void*)w23612, "careerview.js:182 info"},
{(const void*)w23767, "main.js:92 racing"},
{(const void*)w23806, "main.js:221 function"},
{(const void*)w23888, "main.js:303 walks"},
{(const void*)w24152, "main.js:548 anim"},
{(const void*)w24217, "main.js:588 afterHeat"},
{(const void*)w24220, "main.js:589 function"},
{(const void*)w24239, "main.js:621 here2"},
{(const void*)w24266, "main.js:633 function"},
{(const void*)w24304, "main.js:637 nav"},
{(const void*)w24363, "main.js:832 headNow"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
