#include "game.hpp"
// function 10896
Value w81(const Call& c) { (void)c;     Value v_9237 = c[0]; 
return Value((num(v_9237) * 0.85));
}
// function 11391
Value w93(const Call& c) { (void)c;   const Value r4_9264 = c.fn->held_()[0];  Value p_9283 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9283); t993->push(r4_9264); Value{t993}; });
}
// tail 13486
Value f118(Value P15_9385, double top3_9386, Value o_9387) { Globals& G = *now_; if (missing(o_9387)) o_9387 = Value(object()); 
Value fr_9388 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9387, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9386 - 16.0)), ({ const Value t1406 = get(o_9387, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9386), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9389 = (top3_9386 - 34.0);
(void)({ const Value t1407 = P15_9385; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9386 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9385; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9386 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9385; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9386 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9385; ({ const Value t1417[] = {fr_9388, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9385; ({ const Value t1419[] = {fr_9388, Value((top3_9386 - 16.0)), Value(top3_9386), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9385; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9385; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9387, NM(184), SITE(669)), Value(0.0))) {
{ double x_9390 = 4.0;
for (; (x_9390 < 110.0); (void)(x_9390 = (x_9390 + 26.0))) {
(void)({ const Value t1427 = P15_9385; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9390), Value(43.0)}), listed({Value((x_9390 + 12.0)), Value(43.0)}), listed({Value((x_9390 + 18.0)), Value(54.0)}), listed({Value((x_9390 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9385; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9389 - 1.0)), Value(123.0), Value((y_9389 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9385, listed({listed({Value(79.0), Value((y_9389 + 1.0))}), listed({Value(121.0), Value((y_9389 + 1.0))}), listed({Value(121.0), Value((y_9389 + 13.0))}), listed({Value(79.0), Value((y_9389 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7230, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9385; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9389 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9389 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9389 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9385, Value((y_9389 + 7.0)), ({ const Value t1438 = get(o_9387, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9387, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7234, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9385; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9389), Value(46.0), Value((y_9389 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// S44 15398
double f143(double v_9545, double s2_9540) { 
return (v_9545 * s2_9540);
}
// function 18555
Value w157(const Call& c) { (void)c;     Value a2_9610 = c[0]; Value b_9611 = c[1]; 
return Value(({ Value t2137 = element(element(get(a2_9610, NM(207), SITE(974)), 0.0), 0.0); (num(t2137) - num(element(element(get(b_9611, NM(207), SITE(975)), 0.0), 0.0))); }));
}
// function 19409
Value w173(const Call& c) { (void)c;   const Value key7_9770 = c.fn->held_()[0];  Value q2_9775 = c[0]; 
return Value(equal(get(q2_9775, NM(221), SITE(1075)), key7_9770));
}
// bodyMesh 19871
Value f199(Value J4_10027, Value face7_10028, Value o_10029) { if (missing(o_10029)) o_10029 = Value(object()); 
Value N8_10030 = ({ const Value t2803 = get(o_10029, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10027, o_10029)); t2804.next();) { Value q2_10031 = t2804.now();
(void)({ Value t2806 = get(q2_10031, NM(268), SITE(1344)); Value t2807 = get(q2_10031, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10031, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10031, NM(272), SITE(1347)); })) ? add(N8_10030, Value(4.0)) : N8_10030); f200(t2806, t2807, face7_10028, t2808, Value((truthy(get(q2_10031, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10027, face7_10028, o_10029);
return undefined;
}
// wheelMesh 19906
Value w206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_10096 = c[0]; Value r4_10097 = c[1]; Value tilt2_10098 = c[2]; Value k_10099 = c[3]; Value face7_10100 = c[4]; 
double t_10101 = (num(tilt2_10098) * G.rad2_625); Value up6_10102 = listed({Value(std::sin(t_10101)), Value(std::cos(t_10101)), Value(0.0)}); Value ax2_10103 = listed({Value(std::cos(t_10101)), Value((-std::sin(t_10101))), Value(0.0)});
{ double i_10109 = 0.0;
for (; (i_10109 < 18.0); (i_10109 = (i_10109 + 1.0))) {
{ double j_10110 = 0.0;
for (; (j_10110 < 5.0); (j_10110 = (j_10110 + 1.0))) {
{
double A3_10111 = ((i_10109 / 9.0) * M_PI); double B14_10112 = (((i_10109 + 1.0) / 9.0) * M_PI); double u_10113 = ((j_10110 / 2.5) * M_PI); double v_10114 = (((j_10110 + 1.0) / 2.5) * M_PI); Value p_10115 = f207(A3_10111, 0.0, u_10113, up6_10102, c2_10096, r4_10097, ax2_10103); Value q2_10116 = f207(B14_10112, 0.0, u_10113, up6_10102, c2_10096, r4_10097, ax2_10103); Value s2_10117 = f207(B14_10112, 0.0, v_10114, up6_10102, c2_10096, r4_10097, ax2_10103); Value w_10118 = f207(A3_10111, 0.0, v_10114, up6_10102, c2_10096, r4_10097, ax2_10103);
(void)({ const Value t2854[] = {element(p_10115, 0.0), element(q2_10116, 0.0), element(s2_10117, 0.0), element(p_10115, 1.0), element(q2_10116, 1.0), element(s2_10117, 1.0), k_10099}; call(face7_10100, undefined, t2854, uint32_t(7)); });
(void)({ const Value t2855[] = {element(p_10115, 0.0), element(s2_10117, 0.0), element(w_10118, 0.0), element(p_10115, 1.0), element(s2_10117, 1.0), element(w_10118, 1.0), k_10099}; call(face7_10100, undefined, t2855, uint32_t(7)); });
}
} }
} }
(void)f200(listed({({ const Value t2856[] = {({ const Value t2857[] = {c2_10096, listed({Value(0.0), Value(0.0), Value((-num(r4_10097)))})}; call(G.add_626, undefined, t2857, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2856, uint32_t(3)); }), ({ const Value t2858[] = {c2_10096, Value(2.6), Value(5.0)}; call(G.st_636, undefined, t2858, uint32_t(3)); }), ({ const Value t2859[] = {({ const Value t2860[] = {c2_10096, listed({Value(0.0), Value(0.0), r4_10097})}; call(G.add_626, undefined, t2860, uint32_t(2)); }), Value(1.6), Value(1.6)}; call(G.st_636, undefined, t2859, uint32_t(3)); })}), k_10099, face7_10100, Value(6.0), undefined, undefined);
return undefined;
}
// go4 23462
Value w243(const Call& c) { (void)c;   Box* open11_10327 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_10320 = c.fn->held_()[1];  Value x_10378 = c[0]; Value y_10379 = c[1]; 
if (truthy(open11_10327->v)) {
(void)({ const Value t3391 = p_10320; ({ const Value t3392[] = {x_10378, y_10379}; invoke(t3391, NM(276), SITE(1719), t3392, uint32_t(2)); }); });
} else {
{
(void)({ const Value t3393 = p_10320; ({ const Value t3394[] = {x_10378, y_10379}; invoke(t3393, NM(326), SITE(1720), t3394, uint32_t(2)); }); });
(void)(open11_10327->v = Value(true));
}
}
return undefined;
}
// go4 23576
Value f258(Value P15_10496, Value Q6_10497, double d2_10498) { 
double l_10499 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10497, 0.0); (num(t3594) - num(element(P15_10496, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10497, 1.0); (num(t3595) - num(element(P15_10496, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10500 = (Jmin(d2_10498, (l_10499 * 0.4)) / l_10499);
return listed({({ Value t3599 = element(P15_10496, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10497, 0.0); (num(t3598) - num(element(P15_10496, 0.0))); }) * m3_10500))); }), ({ Value t3601 = element(P15_10496, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10497, 1.0); (num(t3600) - num(element(P15_10496, 1.0))); }) * m3_10500))); })});
}
// wash4 24113
Value f314(Value q2_10818, double al_10819, Value ctx_10719, Value topL_10750, Value footL_10751, Value P15_10736, Value o_10724, Value rgb12_10757, Value lum2_10740, Value base11_10747) { if (missing(al_10819)) al_10819 = 1.0; 
Value g_10820 = ({ const Value t4381 = ctx_10719; ({ const Value t4382[] = {Value(0.0), topL_10750, Value(0.0), footL_10751}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10821 = (truthy(get(P15_10736, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10724, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10822 = element(t4384, 0.0); Value w_10823 = element(t4384, 1.0); Value v_10824 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10820; ({ const Value t4387[] = {t_10822, (truthy(w_10823) ? glue({TX(218), rgb12_10757, TX(1), Value(({ double t4388 = (num(v_10824) * z_10821); (t4388 * (less(lum2_10740, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10824, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10747) * al_10819); set(ctx_10719, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10820; set(ctx_10719, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10719; ({ const Value t4392[] = {q2_10818}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// polish 24480
Value f330(double turn8_10924, double bright3_10925, Value ctx_10719) { Globals& G = *now_; 
Value g_10926 = ({ const Value t4849 = ctx_10719; ({ const Value t4850[] = {Value(turn8_10924), Value(0.0), Value(0.0)}; invoke(t4849, NM(436), SITE(2861), t4850, uint32_t(3)); }); }); double a3_10927 = (0.18 + (0.42 * bright3_10925));
{ double n3_10928 = 0.0;
for (; (n3_10928 <= 12.0); (n3_10928 = (n3_10928 + 1.0))) {
{
double v_10929 = ({ double t4854 = (std::cos(((({ double t4852 = (n3_10928 / 12.0); (t4852 * G.TAU6_678); }) * 2.0) - 2.2)) * 0.75); (t4854 + (0.25 * std::cos((({ double t4853 = (n3_10928 / 12.0); (t4853 * G.TAU6_678); }) - 1.6)))); });
(void)({ const Value t4855 = g_10926; ({ const Value t4856[] = {Value((n3_10928 / 12.0)), ((v_10929 > 0.0) ? glue({TX(400), ({ const Value t4857 = Value((v_10929 * a3_10927)); ({ const Value t4858[] = {Value(3.0)}; invoke(t4857, NM(437), SITE(2862), t4858, uint32_t(1)); }); }), TX(22)}) : glue({TX(401), ({ const Value t4859 = Value(((-v_10929) * 0.55)); ({ const Value t4860[] = {Value(3.0)}; invoke(t4859, NM(437), SITE(2863), t4860, uint32_t(1)); }); }), TX(22)}))}; invoke(t4855, NM(45), SITE(2864), t4856, uint32_t(2)); }); });
}
} }
return g_10926;
}
// function 40957
Value w550(const Call& c) { (void)c;     Value R6_12559 = c[0]; 
return Value((truthy(get(R6_12559, NM(90), SITE(4991))) ? 1.0 : 0.0));
}
// function 48455
Value w655(const Call& c) { (void)c;   const Value a2_13398 = c.fn->held_()[0]; const Value b_13399 = c.fn->held_()[1];  Value m3_13400 = c[0]; Value q2_13401 = c[1]; 
return ((less(a2_13398, element(q2_13401, 1.0), 0) && less(b_13399, element(q2_13401, 0.0), 1)) ? Value(Jmax(num(m3_13400), num(element(q2_13401, 2.0)))) : m3_13400);
}
// vary 48638
Value f677(Value x2_13585, Box* seed2_13430, Value id_13498) { Globals& G = *now_; 
return ({ const Value t10435[] = {Value(0.35), Value(1.55), ({ const Value t10436[] = {({ const Value t10437[] = {seed2_13430->v, add(Value(51.0), id_13498), Value((num(x2_13585) / 6500.0))}; call(G.noise_269, undefined, t10437, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_267, undefined, t10436, uint32_t(3)); })}; call(G.mix3_265, undefined, t10435, uint32_t(3)); });
}
// function 48839
Value w705(const Call& c) { (void)c;   const Value x2_13725 = c.fn->held_()[0]; const Value len3_13724 = c.fn->held_()[1];  Value o_13726 = c[0]; 
return ({ const Value t10599 = get(o_13726, NM(418), SITE(6572)); !truthy(t10599) ? t10599 : Value(({ double t10598 = std::fabs((num(get(o_13726, NM(7), SITE(6573))) - num(x2_13725))); (t10598 < ((num(len3_13724) / 2.0) + 120.0)); })); });
}
// function 48970
Value w736(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13802 = c.fn->held_()[0]; const Value z0_13799 = c.fn->held_()[1]; const Value z1_13800 = c.fn->held_()[2]; Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13796 = c.fn->held_()[4]; const Value was_13804 = c.fn->held_()[5]; const Value what_13798 = c.fn->held_()[6]; const Value put7_13797 = c.fn->held_()[7];  Value q2_13818 = c[0]; Value i_13819 = c[1]; 
Value x_13820 = ({ Value t10664 = get(q2_13818, NM(7), SITE(6624)); add(t10664, Value(({ double t10663 = (less(f730(0.0, i_13819, seed2_13430, out10_13796), Value(0.5), 0) ? (-1.0) : 1.0); (t10663 * (44.0 + (24.0 * num(f730(1.0, i_13819, seed2_13430, out10_13796))))); }))); });
if (truthy(({ const bool t10665 = less(f730(2.0, i_13819, seed2_13430, out10_13796), by3_13802, 0); !t10665 ? Value(t10665) : f731(x_13820, 40.0, out10_13796, was_13804, what_13798); }))) {
(void)f734(x_13820, ({ const Value t10666[] = {Value(({ double t10667 = (num(get(q2_13818, NM(493), SITE(6625))) - 12.0); (t10667 - (24.0 * num(f730(3.0, i_13819, seed2_13430, out10_13796)))); })), z0_13799, z1_13800}; call(G.clamp4_264, undefined, t10666, uint32_t(3)); }), 4.0, i_13819, was_13804, put7_13797, what_13798, seed2_13430, out10_13796);
}
return undefined;
}
// keep4 48540
Value f741(Value map_13852, Value k_13853, Value make6_13854, double max13_13855) { 
Value v_13856 = ({ const Value t10710 = map_13852; ({ const Value t10711[] = {k_13853}; invoke(t10710, NM(75), SITE(6683), t10711, uint32_t(1)); }); });
if (!truthy(v_13856)) {
{
if (less(get(map_13852, NM(111), SITE(6684)), Value(max13_13855), 3)) {
(void)({ const Value t10712 = map_13852; ({ const Value t10713[] = {get(({ const Value t10715 = ({ const Value t10714 = map_13852; invoke(t10714, NM(112), SITE(6685), nullptr, uint32_t(0)); }); invoke(t10715, NM(113), SITE(6686), nullptr, uint32_t(0)); }), NM(114), SITE(6687))}; invoke(t10712, NM(115), SITE(6688), t10713, uint32_t(1)); }); });
}
(void)({ const Value t10716 = map_13852; ({ const Value t10717[] = {k_13853, (v_13856 = ({ const Value t10718[] = {k_13853}; call(make6_13854, undefined, t10718, uint32_t(1)); }))}; invoke(t10716, NM(76), SITE(6689), t10717, uint32_t(2)); }); });
}
}
return v_13856;
}
// lanesEach 49195
Value w821(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13478 = c.fn->held_()[0]; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14091 = c[0]; 
return ({ const Value t11035[] = {f789(s2_14091, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466, land2_13432, REG_13433), Value(1.0)}; call(G.lanesOf_300, undefined, t11035, uint32_t(2)); });
}
// function 51182
Value w888(const Call& c) { (void)c;     Value q2_14739 = c[0]; 
return Value(!equal(get(q2_14739, NM(83), SITE(8064)), TX(761)));
}
// peak2 55538
Value f903(Value sd_14844, Value n3_14845, Value i_14846, Value R6_14847, Value dx_14848) { Globals& G = *now_; 
double X_14850 = (Jround((({ Value t12666 = ({ Value t12665 = add(i_14846, Value(0.22)); add(t12665, Value((0.56 * num(f904(0.0, sd_14844, n3_14845, i_14846))))); }); (num(t12666) * num(get(R6_14847, NM(359), SITE(8238)))); }) / num(dx_14848))) * num(dx_14848)); Value kind3_14851 = ((!truthy(get(R6_14847, NM(15), SITE(8241))) && less(f904(6.0, sd_14844, n3_14845, i_14846), Value(0.07), 0)) ? TX(773) : ((!truthy(get(R6_14847, NM(15), SITE(8240))) && less(f904(6.0, sd_14844, n3_14845, i_14846), Value(0.17), 0)) ? TX(774) : (truthy(({ const Value t12667 = get(R6_14847, NM(15), SITE(8239)); !truthy(t12667) ? t12667 : Value(less(f904(6.0, sd_14844, n3_14845, i_14846), Value(0.5), 0)); })) ? TX(775) : TX(2))));
return made(SHAPE(155), {Value(X_14850), ({ Value t12669 = ({ const Value t12668[] = {get(R6_14847, NM(433), SITE(8242)), get(R6_14847, NM(227), SITE(8243)), Value(Jpow(num(f904(1.0, sd_14844, n3_14845, i_14846)), 1.15))}; call(G.mix3_265, undefined, t12668, uint32_t(3)); }); add(t12669, Value((equal(kind3_14851, TX(774)) ? 260.0 : 0.0))); }), Value(({ double t12672 = ({ Value t12671 = get(R6_14847, NM(359), SITE(8244)); (num(t12671) * num(({ const Value t12670[] = {Value(0.62), Value(1.02), f904(2.0, sd_14844, n3_14845, i_14846)}; call(G.mix3_265, undefined, t12670, uint32_t(3)); }))); }); (t12672 * (equal(kind3_14851, TX(774)) ? 0.8 : 1.0)); })), Value(({ double t12675 = ({ Value t12674 = get(R6_14847, NM(359), SITE(8245)); (num(t12674) * num(({ const Value t12673[] = {Value(0.62), Value(1.02), f904(3.0, sd_14844, n3_14845, i_14846)}; call(G.mix3_265, undefined, t12673, uint32_t(3)); }))); }); (t12675 * (equal(kind3_14851, TX(774)) ? 0.72 : 1.0)); })), (equal(kind3_14851, TX(774)) ? Value(0.72) : (truthy(get(R6_14847, NM(15), SITE(8246))) ? Value(1.5) : ({ const Value t12676[] = {Value(0.82), Value(1.05), f904(4.0, sd_14844, n3_14845, i_14846)}; call(G.mix3_265, undefined, t12676, uint32_t(3)); }))), kind3_14851, i_14846, f904(5.0, sd_14844, n3_14845, i_14846)});
}
// function 55925
Value w926(const Call& c) { Globals& G = *now_; (void)c;   const Value b_15116 = c.fn->held_()[0]; const Value z_15117 = c.fn->held_()[1]; const Value a2_15115 = c.fn->held_()[2];  Value i_15119 = c[0]; Value j_15120 = c[1]; 
double d_15121 = ({ double t13144 = (((num(add(i_15119, Value(0.5))) / 96.0) * 2.0) - 1.0); (t13144 * G.APART3_1782); }); double y_15122 = ({ double t13145 = G.TALL4_1784; (t13145 * (1.0 - (num(add(j_15120, Value(0.5))) / 20.0))); });
return Value(({ double t13150 = ({ Value t13148 = ({ const Value t13146[] = {Value(d_15121)}; call(G.wave_1790, undefined, t13146, uint32_t(1)); }); (num(t13148) * f921(d_15121, add(b_15116, ({ const Value t13147[] = {Value((num(z_15117) - num(b_15116))), Value(8.0), Value(G.NEAR3_1799)}; call(G.clamp4_264, undefined, t13147, uint32_t(3)); })), y_15122, a2_15115, b_15116)); }); (t13150 * (1.0 - num(({ const Value t13149[] = {Value(y_15122), Value(2.4), Value(G.TALL4_1784)}; call(G.ease_267, undefined, t13149, uint32_t(3)); })))); }));
}
// wrench 57518
Value w1019(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
return ({ Value t14098 = listed({listed({Value((num(x_15335) - 0.02)), Value((num(y_15336) - 0.03))}), listed({add(x_15335, Value(0.2)), add(y_15336, Value(0.1))})}); f964(t14098, 0.045, ({ const Value t14097[] = {TX(851)}; call(tint4_15327, undefined, t14097, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// H7 62512
Value f1234(Value X_16881, Value level2_16870, Value world_16872) { 
return ({ const Value t19133 = level2_16870; !t19133.none() ? t19133 : ({ const Value t19131 = world_16872; ({ const Value t19132[] = {X_16881}; invoke(t19131, NM(42), SITE(12143), t19132, uint32_t(1)); }); }); });
}
// function 64066
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17428 = c[0]; 
Value a2_17429 = ({ const Value t20889 = S44_17428; ({ const Value t20890[] = {({ Obj* t20891 = object(7); copyInto(t20891, ({ const Value t20892 = S44_17428; ({ const Value t20893[] = {TX(53)}; invoke(t20892, NM(425), SITE(13186), t20893, uint32_t(1)); }); })); t20891->put(NM(297), Value(2.0)); t20891->put(NM(469), TX(1418)); t20891->put(NM(890), TX(776)); t20891->put(NM(462), Value(1.0)); t20891->put(NM(506), Value(2.0)); t20891->put(NM(84), ({ 0.0; undefined; })); Value{t20891}; }), TX(13)}; invoke(t20889, NM(1129), SITE(13187), t20890, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20894 = a2_17429; ({ const Value t20895[] = {Value((num(get(S44_17428, NM(7), SITE(13188))) - 1.5)), get(S44_17428, NM(493), SITE(13189))}; invoke(t20894, NM(1127), SITE(13190), t20895, uint32_t(2)); }); })});
(void)({ const double t20896 = 1.0; set(a2_17429, NM(370), Value(t20896), SITE(13191)); t20896; });
(void)({ const Value t20898 = ({ const Value t20897 = TX(1208); set(a2_17429, NM(361), t20897, SITE(13192)); t20897; }); set(a2_17429, NM(723), t20898, SITE(13193)); t20898; });
Value h4_17430 = ({ const Value t20899 = S44_17428; ({ const Value t20900[] = {TX(774), Value((num(get(S44_17428, NM(7), SITE(13194))) - 0.9)), get(S44_17428, NM(493), SITE(13195))}; invoke(t20899, NM(411), SITE(13196), t20900, uint32_t(3)); }); });
{ double i_17431 = 0.0;
for (; (i_17431 < 3.0); (i_17431 = (i_17431 + 1.0))) {
{
(void)({ const Value t20902 = S44_17428; ({ const Value t20903[] = {TX(1181), Value((-10.0)), a2_17429}; invoke(t20902, NM(1113), SITE(13197), t20903, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20904 = S44_17428; ({ const Value t20905[] = {({ const Value t20906 = S44_17428; ({ const Value t20907[] = {Value(9.0), Value(13.0)}; invoke(t20906, NM(126), SITE(13198), t20907, uint32_t(2)); }); })}; invoke(t20904, NM(1069), SITE(13199), t20905, uint32_t(1)); }); })});
}
} }
(void)({ const bool t20908 = true; set(h4_17430, NM(1135), Value(t20908), SITE(13200)); t20908; });
(void)({ const double t20909 = 0.0; set(a2_17429, NM(723), Value(t20909), SITE(13201)); t20909; });
(void)({ const Value t20910 = S44_17428; ({ const Value t20911[] = {TX(1419), Value((-18.0)), a2_17429}; invoke(t20910, NM(1113), SITE(13202), t20911, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20912 = a2_17429; ({ const Value t20913[] = {TX(1364), Value(2.4)}; invoke(t20912, NM(1131), SITE(13203), t20913, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20914 = a2_17429; ({ const Value t20915[] = {Value((-1.0))}; invoke(t20914, NM(143), SITE(13204), t20915, uint32_t(1)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64514
static Sleeper g1443(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17577 = c[0]; 
Value l_17578 = ({ const Value t21814[] = {S44_17577, listed({TX(1165), TX(1342), TX(1119)}), Value(3.0)}; call(G.group2_2133, undefined, t21814, uint32_t(3)); });
(void)(co_await Each{({ const Value t21815 = S44_17577; ({ Arr* t21816 = array(1); spread(t21816, ({ const Value t21817 = l_17578; ({ const Value t21818[] = {Value(function(w1444, "", 2, {S44_17577}, 2))}; invoke(t21817, NM(16), SITE(13843), t21818, uint32_t(1)); }); })); const Value t21816r = invoke(t21815, NM(292), SITE(13844), t21816->a, uint32_t(t21816->n)); keep(t21816); t21816r; }); })});
(void)({ const double t21819 = (-1.0); set(element(l_17578, 0.0), NM(370), Value(t21819), SITE(13845)); t21819; });
(void)({ const double t21820 = 1.0; set(element(l_17578, 1.0), NM(370), Value(t21820), SITE(13846)); t21820; });
{ double r4_17581 = 0.0;
for (; (r4_17581 < 4.0); (r4_17581 = (r4_17581 + 1.0))) {
{
Value s2_17582 = element(l_17578, Jmod(r4_17581, 3.0));
(void)(co_await Each{({ const Value t21822 = S44_17577; ({ Arr* t21823 = array(1); spread(t21823, ({ const Value t21824 = l_17578; ({ const Value t21825[] = {Value(function(w1445, "", 1, {s2_17582, S44_17577}, 2))}; invoke(t21824, NM(16), SITE(13847), t21825, uint32_t(1)); }); })); const Value t21823r = invoke(t21822, NM(292), SITE(13848), t21823->a, uint32_t(t21823->n)); keep(t21823); t21823r; }); })});
if (truthy(({ const Value t21826 = S44_17577; ({ const Value t21827[] = {Value(0.6)}; invoke(t21826, NM(124), SITE(13849), t21827, uint32_t(1)); }); }))) {
(void)({ const Value t21828 = S44_17577; ({ const Value t21829[] = {({ const Value t21830 = S44_17577; ({ const Value t21831[] = {TX(1388), TX(1488)}; invoke(t21830, NM(1128), SITE(13850), t21831, uint32_t(2)); }); }), Value((-18.0)), element(l_17578, Jmod((r4_17581 + 1.0), 3.0))}; invoke(t21828, NM(1113), SITE(13851), t21829, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t21832 = S44_17577; ({ const Value t21833[] = {TX(1419), Value((-16.0)), element(l_17578, 1.0)}; invoke(t21832, NM(1113), SITE(13852), t21833, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21834 = S44_17577; ({ Arr* t21835 = array(1); spread(t21835, ({ const Value t21836 = l_17578; ({ const Value t21837[] = {Value(function(w1446, "", 1, {}, 2))}; invoke(t21836, NM(16), SITE(13853), t21837, uint32_t(1)); }); })); const Value t21835r = invoke(t21834, NM(292), SITE(13854), t21835->a, uint32_t(t21835->n)); keep(t21835); t21835r; }); })});
(void)(co_await Each{({ const Value t21838 = S44_17577; ({ Arr* t21839 = array(1); spread(t21839, ({ const Value t21840 = l_17578; ({ const Value t21841[] = {Value(function(w1447, "", 1, {}, 2))}; invoke(t21840, NM(16), SITE(13855), t21841, uint32_t(1)); }); })); const Value t21839r = invoke(t21838, NM(292), SITE(13856), t21839->a, uint32_t(t21839->n)); keep(t21839); t21839r; }); })});
co_return undefined;
}
Value w1443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64516
Value w1444(const Call& c) { (void)c;   const Value S44_17577 = c.fn->held_()[0];  Value a2_17579 = c[0]; Value i_17580 = c[1]; 
return ({ const Value t21842 = a2_17579; ({ const Value t21843[] = {add(Value((num(get(S44_17577, NM(7), SITE(13857))) - 1.0)), i_17580), get(S44_17577, NM(493), SITE(13858))}; invoke(t21842, NM(1127), SITE(13859), t21843, uint32_t(2)); }); });
}
// function 64536
Value w1452(const Call& c) { (void)c;     Value a2_17594 = c[0]; 
return ({ const Value t21878 = a2_17594; ({ const Value t21879[] = {Value((-1.0))}; invoke(t21878, NM(143), SITE(13878), t21879, uint32_t(1)); }); });
}
// function 65095
Value w1543(const Call& c) { (void)c;     Value b_17785 = c[0]; 
return ({ const Value t23175 = b_17785; ({ const Value t23176[] = {TX(1179), Value(2.5)}; invoke(t23175, NM(1131), SITE(14715), t23176, uint32_t(2)); }); });
}
// function 65921
static Sleeper g1629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_17988 = c.fn->held_()[0]; const Value S44_17986 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24912 = k_17988; ({ const Value t24913[] = {add(element(get(S44_17986, NM(603), SITE(15945)), 1.0), Value(8.0)), get(k_17988, NM(493), SITE(15946)), made(SHAPE(270), {Value(1.35)})}; invoke(t24912, NM(1127), SITE(15947), t24913, uint32_t(3)); }); })});
(void)({ const bool t24914 = true; set(k_17988, NM(1135), Value(t24914), SITE(15948)); t24914; });
co_return undefined;
}
Value w1629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 66388
Value w1681(const Call& c) { (void)c;     Value N8_18114 = c[0]; Value P16_18115 = c[1]; 
return Value(true);
}
// round8 69232
Value f1896(Value x02_18765, Value z0_18766, Value pts3_18767) { Globals& G = *now_; 
{
Value last4_18772 = ({ Value t29583 = pts3_18767; element(t29583, (num(lengthOf(pts3_18767, SITE(18991))) - 1.0)); }); Value t0_18774 = f1897(x02_18765, z0_18766); Value t1_18775 = ({ Value t29584 = element(last4_18772, 0.0); f1897(t29584, element(last4_18772, 1.0)); });
if (((!equal(t0_18774, ({ 0.0; undefined; })) || !equal(t1_18775, ({ 0.0; undefined; }))) && !(equal(t0_18774, t1_18775) && less(({ const Value t29585[] = {Value((num(element(last4_18772, 0.0)) - num(x02_18765))), Value((num(element(last4_18772, 1.0)) - num(z0_18766)))}; call(G.hypot4_2173, undefined, t29585, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_18767 = ({ const Value t29586 = pts3_18767; invoke(t29586, NM(74), SITE(18992), nullptr, uint32_t(0)); }));
if (!equal(t1_18775, ({ 0.0; undefined; }))) {
(void)({ const Value t29587 = pts3_18767; ({ Arr* t29588 = array(3); t29588->push(Value((-1.0))); t29588->push(Value(0.0)); spread(t29588, ({ Value t29589 = element(last4_18772, 0.0); f1899(t1_18775, t29589, element(last4_18772, 1.0)); })); const Value t29588r = invoke(t29587, NM(526), SITE(18993), t29588->a, uint32_t(t29588->n)); keep(t29588); t29588r; }); });
}
if (!equal(t0_18774, ({ 0.0; undefined; }))) {
(void)({ const Value t29590 = pts3_18767; ({ Arr* t29591 = array(1); spread(t29591, ({ const Value t29592 = f1899(t0_18774, x02_18765, z0_18766); invoke(t29592, NM(59), SITE(18994), nullptr, uint32_t(0)); })); const Value t29591r = invoke(t29590, NM(1181), SITE(18995), t29591->a, uint32_t(t29591->n)); keep(t29591); t29591r; }); });
}
}
}
}
{
Value l_18783 = Value(array());
Box* x2_18784 = box(x02_18765); Value z2_18785 = z0_18766;
for (Walk t29593(pts3_18767); t29593.next();) { const Value t29594 = listOf(t29593.now()); Value X_18786 = element(t29594, 0.0); Value Z7_18787 = element(t29594, 1.0); Value o_18788 = tail(t29594, 2);
{
if (((((less(({ const Value t29595[] = {z2_18785, Z7_18787}; call(G.min8_2171, undefined, t29595, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t29596[] = {z2_18785, Z7_18787}; call(G.max8_2172, undefined, t29596, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t29597[] = {Value((num(X_18786) - num(x2_18784->v)))}; call(G.abs7_2170, undefined, t29597, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t29598[] = {x2_18784->v, X_18786}; call(G.min8_2171, undefined, t29598, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t29599[] = {x2_18784->v, X_18786}; call(G.max8_2172, undefined, t29599, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_18789 = ({ const Value t29600 = G.GAPS_2179; ({ const Value t29601[] = {Value(function(w1900, "", 2, {Value(reinterpret_cast<uint64_t>(x2_18784), 0), X_18786}, 2))}; invoke(t29600, NM(132), SITE(18996), t29601, uint32_t(1)); }); });
(void)({ const Value t29602 = l_18783; ({ const Value t29603[] = {listed({g_18789, z2_18785}), listed({g_18789, Z7_18787})}; invoke(t29602, NM(2), SITE(18997), t29603, uint32_t(2)); }); });
}
}
(void)({ const Value t29604 = l_18783; ({ const Value t29605[] = {({ Arr* t29606 = array(3); t29606->push(X_18786); t29606->push(Z7_18787); spread(t29606, o_18788); Value{t29606}; })}; invoke(t29604, NM(2), SITE(18998), t29605, uint32_t(1)); }); });
(void)(x2_18784->v = X_18786);
(void)(z2_18785 = Z7_18787);
}
}
(void)(pts3_18767 = l_18783);
}
Value out10_18768 = Value(array());
Box* x_18770 = box(x02_18765); Box* z_18771 = box(z0_18766);
for (Walk t29607(pts3_18767); t29607.next();) { Value p_18793 = t29607.now();
{
const Value t29608 = listOf(p_18793); Value X_18794 = element(t29608, 0.0); Value Z7_18795 = element(t29608, 1.0); Value lo_18796 = ({ const Value t29609[] = {x_18770->v, X_18794}; call(G.min8_2171, undefined, t29609, uint32_t(2)); }); Value hi_18797 = ({ const Value t29610[] = {x_18770->v, X_18794}; call(G.max8_2172, undefined, t29610, uint32_t(2)); });
if ((((less(z_18771->v, Value(24.75), 1) || less(Z7_18795, Value(24.75), 1)) && less(hi_18797, add(get(G.H_2180, NM(60), SITE(18999)), Value(0.1)), 1)) && less(lo_18796, Value((num(get(G.H_2180, NM(129), SITE(19000))) - 0.1)), 0))) {
{

if (less(({ const Value t29611[] = {f1902(get(G.H_2180, NM(60), SITE(19001)), X_18794, x_18770, z_18771, Z7_18795), f1902(get(G.H_2180, NM(129), SITE(19002)), X_18794, x_18770, z_18771, Z7_18795), ((({ Value t29612 = x_18770->v; less(t29612, get(G.H_2180, NM(60), SITE(19003)), 1); }) && ({ Value t29613 = x_18770->v; less(t29613, get(G.H_2180, NM(129), SITE(19004)), 0); })) ? z_18771->v : Value(0.0)), ((less(X_18794, get(G.H_2180, NM(60), SITE(19005)), 1) && less(X_18794, get(G.H_2180, NM(129), SITE(19006)), 0)) ? Z7_18795 : Value(0.0))}; call(G.max8_2172, undefined, t29611, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_18800 = f1901(x_18770->v); Value q2_18801 = f1901(X_18794);
if ((less(z_18771->v, Value(24.75), 1) && (!equal(p2_18800, q2_18801) || (({ Value t29614 = x_18770->v; less(t29614, get(G.H_2180, NM(60), SITE(19007)), 1); }) && ({ Value t29615 = x_18770->v; less(t29615, get(G.H_2180, NM(129), SITE(19008)), 0); }))))) {
(void)({ const Value t29616 = out10_18768; ({ const Value t29617[] = {listed({p2_18800, get(G.H_2180, NM(493), SITE(19009))})}; invoke(t29616, NM(2), SITE(19010), t29617, uint32_t(1)); }); });
}
if ((less(Z7_18795, Value(24.75), 1) && (!equal(p2_18800, q2_18801) || (less(z_18771->v, Value(24.75), 2) && (({ Value t29618 = x_18770->v; less(t29618, get(G.H_2180, NM(60), SITE(19011)), 1); }) && ({ Value t29619 = x_18770->v; less(t29619, get(G.H_2180, NM(129), SITE(19012)), 0); })))))) {
(void)({ const Value t29620 = out10_18768; ({ const Value t29621[] = {listed({q2_18801, get(G.H_2180, NM(493), SITE(19013))})}; invoke(t29620, NM(2), SITE(19014), t29621, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t29622 = out10_18768; ({ const Value t29623[] = {p_18793}; invoke(t29622, NM(2), SITE(19015), t29623, uint32_t(1)); }); });
(void)(x_18770->v = X_18794);
(void)(z_18771->v = Z7_18795);
}
}
return out10_18768;
}
// function 79834
Value w2137(const Call& c) { (void)c;   const Value R6_21057 = c.fn->held_()[0]; const Value a2_21058 = c.fn->held_()[1]; const Value b_21059 = c.fn->held_()[2];  Value i_21072 = c[0]; 
Value X_21073 = ({ Value t34140 = get(R6_21057, NM(498), SITE(22006)); add(t34140, Value((num(i_21072) * num(get(R6_21057, NM(1414), SITE(22007)))))); });
return Value((less(X_21073, a2_21058, 3) && less(X_21073, b_21059, 2)));
}
// function 80001
Value w2174(const Call& c) { (void)c;   Box* l_21266 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21268 = c[0]; 
return Value(({ Value t34461 = get(q2_21268, NM(302), SITE(22196)); less(t34461, add(l_21266->v, Value(0.55)), 1); }));
}
// lightning 81824
Value f2259(Value world_22009, Value land2_22010, Value time_22011, Value here3_22012) { 
double often3_22013 = (({ Value t35761 = get(here3_22012, NM(1262), SITE(22812)); !equal(t35761, ({ 0.0; undefined; })); }) ? (0.75 * num(get(here3_22012, NM(1262), SITE(22808)))) : ((less(get(here3_22012, NM(489), SITE(22810)), Value(0.75), 0) || less(get(here3_22012, NM(490), SITE(22811)), Value(7.0), 0)) ? 0.0 : (0.5 * (num(get(here3_22012, NM(489), SITE(22809))) - 0.55))));
if ((often3_22013 <= 0.0)) {
return null;
}
double n3_22014 = std::floor((num(time_22011) / 11.0));
if (less(f2260(1300.0, world_22009, n3_22014), Value(often3_22013), 1)) {
return null;
}
double u_22016 = ({ double t35762 = (num(time_22011) - (n3_22014 * 11.0)); (t35762 - (9.0 * num(f2260(1301.0, world_22009, n3_22014)))); });
if (((u_22016 < 0.0) || (u_22016 > 0.55))) {
return null;
}
double dist_22017 = (700.0 + (7000.0 * Jpow(num(f2260(1302.0, world_22009, n3_22014)), 1.4)));
if (!equal(get(land2_22010, NM(1451), SITE(22813)), Value(n3_22014))) {
{
(void)({ const double t35763 = n3_22014; set(land2_22010, NM(1451), Value(t35763), SITE(22814)); t35763; });
(void)({ const Value t35766 = ({ const Value t35765 = land2_22010; Value t35764 = get(t35765, NM(1449), SITE(22815)); if (!truthy(t35764)) { t35764 = Value(array()); set(t35765, NM(1449), t35764, SITE(22816)); } t35764; }); ({ const Value t35767[] = {made(SHAPE(422), {TX(1965), Value(dist_22017), Value(((num(f2260(1303.0, world_22009, n3_22014)) * 1.6) - 0.8))})}; invoke(t35766, NM(2), SITE(22817), t35767, uint32_t(1)); }); });
}
}
return made(SHAPE(423), {f2260(1303.0, world_22009, n3_22014), Value(dist_22017), Value((std::exp(((-u_22016) * 7.0)) * (((u_22016 > 0.12) && (u_22016 < 0.2)) ? 0.25 : 1.0))), Value(n3_22014)});
}
// pave2 83674
Value f2365(Value t_23130, Box* X0_22155, double dX_22154, double M7_22157, Value P15_22158, Box* X1_22156, Box* along4_22251, Value world_22021, Box* frost_22110, Box* L5_22077, Box* FARS2_22150, Box* c2_22019, Box* PX_22055, Box* PY_22056, Box* smear_22121, Box* line10_22116, Box* snowy7_22109, Box* white2_22071, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double a2_23132 = ({ double t38943 = (num(X0_22155->v) - 12.0); Jmax(t38943, num(add(get(t_23130, NM(103), SITE(24758)), Value(60.0)))); }); double b_23133 = ({ Value t38944 = add(X1_22156->v, Value(12.0)); Jmin(num(t38944), (num(get(t_23130, NM(101), SITE(24759))) - 80.0)); });
if ((b_23133 <= a2_23132)) {
return undefined;
}
Value XS_23134 = f2458(Value(a2_23132), Value(b_23133), Value(5.0)); double n3_23135 = (num(lengthOf(XS_23134, SITE(24760))) - 1.0); double z0_23136 = 60.5; Value yd_23137 = ({ const Value t38948 = get(get(({ const Value t38945 = world_22021; ({ const Value t38946[] = {Value((num(({ Value t38947 = get(t_23130, NM(103), SITE(24761)); add(t38947, get(t_23130, NM(101), SITE(24762))); })) / 2.0))}; invoke(t38945, NM(480), SITE(24763), t38946, uint32_t(1)); }); }), NM(329), SITE(24764)), NM(1525), SITE(24765)); !t38948.none() ? t38948 : get(get(world_22021, NM(104), SITE(24766)), NM(1525), SITE(24767)); }); Value q2_23138 = f2588(({ const Value t38949 = L5_22077->v; ({ const Value t38950[] = {({ const Value t38951 = yd_23137; truthy(t38951) ? t38951 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t38949, NM(193), SITE(24768), t38950, uint32_t(1)); }); }), Value(0.7), snowy7_22109, white2_22071); Value z1_23139 = add(FARS2_22150->v, Value(0.4));
(void)({ const Value t38952 = c2_22019->v; invoke(t38952, NM(119), SITE(24769), nullptr, uint32_t(0)); });
{ double i_23143 = 0.0;
for (; (i_23143 <= n3_23135); (i_23143 = (i_23143 + 1.0))) {
{
Value X_23144 = element(XS_23134, i_23143);
(void)({ const Value t38954 = c2_22019->v; ({ const Value t38955[] = {f2571(X_23144, Value(z0_23136), carX_22050, s2_22042, f3_22040, dz_22032), Value((f2572(f2366(X_23144, X0_22155, dX_22154, M7_22157, P15_22158), Value(z0_23136), yh_22052, H0_22049, f3_22040, dz_22032) + 1.5))}; invoke(t38954, NM(276), SITE(24770), t38955, uint32_t(2)); }); });
}
} }
{ double i_23145 = n3_23135;
for (; (i_23145 >= 0.0); (i_23145 = (i_23145 - 1.0))) {
{
Value X_23146 = element(XS_23134, i_23145);
(void)({ const Value t38957 = c2_22019->v; ({ const Value t38958[] = {f2571(X_23146, z1_23139, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(f2366(X_23146, X0_22155, dX_22154, M7_22157, P15_22158), z1_23139, yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t38957, NM(276), SITE(24771), t38958, uint32_t(2)); }); });
}
} }
(void)({ const Value t38959 = c2_22019->v; invoke(t38959, NM(277), SITE(24772), nullptr, uint32_t(0)); });
(void)({ Value t38963 = c2_22019->v; ({ const Value t38962 = ({ const Value t38960[] = {({ const Value t38961[] = {q2_23138, get(L5_22077->v, NM(104), SITE(24773)), Value((0.5 * (1.0 - num(get(L5_22077->v, NM(576), SITE(24774))))))}; call(G.mixc3_2555, undefined, t38961, uint32_t(3)); })}; call(G.css2_2554, undefined, t38960, uint32_t(1)); }); set(t38963, NM(27), t38962, SITE(24775)); t38962; }); });
(void)({ const Value t38964[] = {Value(function(w2367, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t38964, uint32_t(1)); });
if (truthy(yd_23137)) {
return undefined;
}
(void)({ const Value t38965 = c2_22019->v; invoke(t38965, NM(119), SITE(24776), nullptr, uint32_t(0)); });
{ double X_23147 = (std::ceil((a2_23132 / 3.0)) * 3.0);
for (; (X_23147 < b_23133); (void)(X_23147 = (X_23147 + 3.0))) {
{
(void)({ const Value t38967 = c2_22019->v; ({ const Value t38968[] = {f2571(Value(X_23147), Value(z0_23136), carX_22050, s2_22042, f3_22040, dz_22032), Value((f2572(f2366(Value(X_23147), X0_22155, dX_22154, M7_22157, P15_22158), Value(z0_23136), yh_22052, H0_22049, f3_22040, dz_22032) + 1.5))}; invoke(t38967, NM(326), SITE(24777), t38968, uint32_t(2)); }); });
(void)({ const Value t38969 = c2_22019->v; ({ const Value t38970[] = {f2571(Value(X_23147), z1_23139, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(f2366(Value(X_23147), X0_22155, dX_22154, M7_22157, P15_22158), z1_23139, yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t38969, NM(276), SITE(24778), t38970, uint32_t(2)); }); });
}
} }
for (Walk t38971(listed({Value(52.0), Value(45.0), Value(40.0)})); t38971.next();) { Value z_23148 = t38971.now();
{ double i_23149 = 0.0;
for (; (i_23149 <= n3_23135); (i_23149 = (i_23149 + 1.0))) {
{
Value X_23150 = element(XS_23134, i_23149);
(void)({ const Value t38973 = c2_22019->v; const Value t38974 = element(t38973, (truthy(i_23149) ? TX(257) : TX(258))); ({ const Value t38975[] = {f2571(X_23150, z_23148, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(f2366(X_23150, X0_22155, dX_22154, M7_22157, P15_22158), z_23148, yh_22052, H0_22049, f3_22040, dz_22032))}; call(t38974, t38973, t38975, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38979 = c2_22019->v; ({ const Value t38978 = ({ const Value t38976[] = {G.BLACK8_2634, Value((0.13 * (1.0 - num(({ const Value t38977[] = {Value(((num(smear_22121->v) - 0.6) / 0.6))}; call(G.clamp4_264, undefined, t38977, uint32_t(1)); })))))}; call(G.css2_2554, undefined, t38976, uint32_t(2)); }); set(t38979, NM(289), t38978, SITE(24779)); t38978; }); });
(void)({ const double t38980 = 0.7; set(c2_22019->v, NM(290), Value(t38980), SITE(24780)); t38980; });
(void)({ const Value t38981 = c2_22019->v; invoke(t38981, NM(291), SITE(24781), nullptr, uint32_t(0)); });
(void)({ const Value t38982 = c2_22019->v; invoke(t38982, NM(119), SITE(24782), nullptr, uint32_t(0)); });
{ double i_23151 = 0.0;
for (; (i_23151 <= n3_23135); (i_23151 = (i_23151 + 1.0))) {
{
Value X_23152 = element(XS_23134, i_23151);
(void)({ const Value t38984 = c2_22019->v; const Value t38985 = element(t38984, (truthy(i_23151) ? TX(257) : TX(258))); ({ const Value t38986[] = {f2571(X_23152, z1_23139, carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(add(f2366(X_23152, X0_22155, dX_22154, M7_22157, P15_22158), Value(0.12)), z1_23139, yh_22052, H0_22049, f3_22040, dz_22032))}; call(t38985, t38984, t38986, uint32_t(2)); }); });
}
} }
(void)({ Value t38990 = c2_22019->v; ({ const Value t38989 = ({ const Value t38987[] = {({ const Value t38988[] = {line10_22116->v, get(L5_22077->v, NM(104), SITE(24783)), Value(0.3)}; call(G.mixc3_2555, undefined, t38988, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t38987, uint32_t(2)); }); set(t38990, NM(289), t38989, SITE(24784)); t38989; }); });
(void)({ const double t38991 = 1.2; set(c2_22019->v, NM(290), Value(t38991), SITE(24785)); t38991; });
(void)({ const Value t38992 = c2_22019->v; invoke(t38992, NM(291), SITE(24786), nullptr, uint32_t(0)); });
return undefined;
}
// fronts14 83715
Value f2368(Box* f3_22040, Box* dz_22032, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* right2_22054, Box* smear_22121, Value world_22021, Box* near15_22171, Box* clearOf_22178, Box* PX_22055, Box* PY_22056, Box* line10_22116, Box* c2_22019, Box* L5_22077, Box* hour_22095, Box* win3_22099, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* land2_22037, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* white2_22071, Box* here3_22047, Box* here__22075, Box* time_22034, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* tone3_22120, Box* across4_22203, Box* airy2_22118, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* kit__22127) { Globals& G = *now_; 
double z_23153 = 60.0; double m3_23154 = (num(f3_22040->v) / num(add(Value(z_23153), dz_22032->v))); double G22_23155 = 17.0; double a2_23156 = std::floor((((num(s2_22042->v) - ((num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(24788)))) / m3_23154)) - 30.0) / G22_23155)); double b_23157 = std::ceil((num(add(add(s2_22042->v, Value(((num(right2_22054->v) - num(carX_22050->v)) / m3_23154))), Value(12.0))) / G22_23155)); double blur3_23158 = (num(smear_22121->v) * m3_23154);
{ Box* i_23159 = box(Value(a2_23156));
for (bool t38998 = false;; t38998 = true) { if (t38998) { i_23159 = box(i_23159->v); (i_23159->v = Value((num(i_23159->v) + 1.0)));
 } if (!less(i_23159->v, Value(b_23157), 2)) break;
{
double X_23160 = (num(i_23159->v) * G22_23155); Value t_23162 = ({ const Value t38999[] = {made(SHAPE(467), {world_22021, near15_22171->v}), Value(X_23160)}; call(G.homeAt_1029, undefined, t38999, uint32_t(2)); });
if (((!truthy(t_23162) || less(f2369(0.0, world_22021, i_23159), Value(0.66), 1)) || !f2629(Value((X_23160 + 8.0)), Value(24.0), near15_22171))) {
continue;
}
double W9_23163 = ((10.0 + (6.0 * num(f2369(1.0, world_22021, i_23159)))) * m3_23154); double fl_23164 = (1.0 + double(i32((num(f2369(2.0, world_22021, i_23159)) * 3.0)) | i32(0.0))); double H7_23165 = (((fl_23164 * 2.9) + 0.8) * m3_23154); Value x_23166 = f2571(Value(X_23160), Value(z_23153), carX_22050, s2_22042, f3_22040, dz_22032); double y_23167 = (f2572(({ const Value t39000 = world_22021; ({ const Value t39001[] = {Value((X_23160 + 7.0))}; invoke(t39000, NM(42), SITE(24789), t39001, uint32_t(1)); }); }), Value(z_23153), yh_22052, H0_22049, f3_22040, dz_22032) + 2.0); Value gable_23168 = f2369(3.0, world_22021, i_23159); double roof6_23169 = (less(gable_23168, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2369(4.0, world_22021, i_23159)))) * m3_23154) : (0.5 * m3_23154)); Value wall6_23170 = ({ Value t39002 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t39002, double(i32((num(f2369(5.0, world_22021, i_23159)) * 5.0)) | i32(0.0))); }); Value ink2_23171 = ({ const Value t39003[] = {line10_22116->v, Value(0.55)}; call(G.css2_2554, undefined, t39003, uint32_t(2)); });
(void)({ const Value t39004 = ink2_23171; set(c2_22019->v, NM(289), t39004, SITE(24790)); t39004; });
(void)({ const double t39005 = 1.0; set(c2_22019->v, NM(290), Value(t39005), SITE(24791)); t39005; });
if (truthy(({ const Value t39006 = get(get(world_22021, NM(104), SITE(24792)), NM(658), SITE(24793)); !truthy(t39006) ? t39006 : Value(less(f2369(9.0, world_22021, i_23159), Value(0.42), 0)); }))) {
{
(void)({ const Value t39007 = get(world_22021, NM(104), SITE(24794)); ({ const Value t39008[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), x_23166, Value(y_23167), Value(m3_23154), made(SHAPE(468), {Value((7.4 + (2.0 * num(f2369(1.0, world_22021, i_23159))))), Value(2.0), ({ Value t39009 = get(world_22021, NM(492), SITE(24795)); add(t39009, Value((num(i_23159->v) * 7.0))); })})}; invoke(t39007, NM(658), SITE(24796), t39008, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t39010 = c2_22019->v; invoke(t39010, NM(119), SITE(24797), nullptr, uint32_t(0)); });
(void)({ const Value t39011 = c2_22019->v; ({ const Value t39012[] = {x_23166, Value((y_23167 - H7_23165)), Value(W9_23163), Value(H7_23165)}; invoke(t39011, NM(120), SITE(24798), t39012, uint32_t(4)); }); });
(void)({ Value t39018 = c2_22019->v; ({ const Value t39017 = ({ const Value t39013[] = {({ const Value t39014[] = {({ const Value t39015 = L5_22077->v; ({ const Value t39016[] = {wall6_23170}; invoke(t39015, NM(193), SITE(24799), t39016, uint32_t(1)); }); }), get(L5_22077->v, NM(104), SITE(24800)), Value(0.2)}; call(G.mixc3_2555, undefined, t39014, uint32_t(3)); })}; call(G.css2_2554, undefined, t39013, uint32_t(1)); }); set(t39018, NM(27), t39017, SITE(24801)); t39017; }); });
(void)({ const Value t39019 = c2_22019->v; invoke(t39019, NM(204), SITE(24802), nullptr, uint32_t(0)); });
(void)({ const Value t39020 = c2_22019->v; invoke(t39020, NM(291), SITE(24803), nullptr, uint32_t(0)); });
(void)({ const Value t39021 = c2_22019->v; invoke(t39021, NM(119), SITE(24804), nullptr, uint32_t(0)); });
if (less(gable_23168, Value(0.3), 0)) {
{
(void)({ const Value t39022 = c2_22019->v; ({ const Value t39023[] = {Value((num(x_23166) - (0.4 * m3_23154))), Value((y_23167 - H7_23165))}; invoke(t39022, NM(326), SITE(24805), t39023, uint32_t(2)); }); });
(void)({ const Value t39024 = c2_22019->v; ({ const Value t39025[] = {add(x_23166, Value((W9_23163 / 2.0))), Value(((y_23167 - H7_23165) - (roof6_23169 * 1.3)))}; invoke(t39024, NM(276), SITE(24806), t39025, uint32_t(2)); }); });
(void)({ const Value t39026 = c2_22019->v; ({ const Value t39027[] = {add(add(x_23166, Value(W9_23163)), Value((0.4 * m3_23154))), Value((y_23167 - H7_23165))}; invoke(t39026, NM(276), SITE(24807), t39027, uint32_t(2)); }); });
}
} else {
if (less(gable_23168, Value(0.75), 0)) {
{
(void)({ const Value t39028 = c2_22019->v; ({ const Value t39029[] = {Value((num(x_23166) - (0.4 * m3_23154))), Value((y_23167 - H7_23165))}; invoke(t39028, NM(326), SITE(24808), t39029, uint32_t(2)); }); });
(void)({ const Value t39030 = c2_22019->v; ({ const Value t39031[] = {add(x_23166, Value((0.9 * m3_23154))), Value(((y_23167 - H7_23165) - roof6_23169))}; invoke(t39030, NM(276), SITE(24809), t39031, uint32_t(2)); }); });
(void)({ const Value t39032 = c2_22019->v; ({ const Value t39033[] = {Value((num(add(x_23166, Value(W9_23163))) - (0.9 * m3_23154))), Value(((y_23167 - H7_23165) - roof6_23169))}; invoke(t39032, NM(276), SITE(24810), t39033, uint32_t(2)); }); });
(void)({ const Value t39034 = c2_22019->v; ({ const Value t39035[] = {add(add(x_23166, Value(W9_23163)), Value((0.4 * m3_23154))), Value((y_23167 - H7_23165))}; invoke(t39034, NM(276), SITE(24811), t39035, uint32_t(2)); }); });
Value q2_23176 = add(x_23166, Value((W9_23163 * 0.72)));
(void)({ const Value t39036 = c2_22019->v; ({ const Value t39037[] = {q2_23176, Value(((y_23167 - H7_23165) - (roof6_23169 * 0.8)))}; invoke(t39036, NM(326), SITE(24812), t39037, uint32_t(2)); }); });
(void)({ const Value t39038 = c2_22019->v; ({ const Value t39039[] = {q2_23176, Value((((y_23167 - H7_23165) - roof6_23169) - (1.0 * m3_23154)))}; invoke(t39038, NM(276), SITE(24813), t39039, uint32_t(2)); }); });
(void)({ const Value t39040 = c2_22019->v; ({ const Value t39041[] = {add(q2_23176, Value((0.8 * m3_23154))), Value((((y_23167 - H7_23165) - roof6_23169) - (1.0 * m3_23154)))}; invoke(t39040, NM(276), SITE(24814), t39041, uint32_t(2)); }); });
(void)({ const Value t39042 = c2_22019->v; ({ const Value t39043[] = {add(q2_23176, Value((0.8 * m3_23154))), Value(((y_23167 - H7_23165) - (roof6_23169 * 0.8)))}; invoke(t39042, NM(276), SITE(24815), t39043, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39044 = c2_22019->v; ({ const Value t39045[] = {Value((num(x_23166) - (0.2 * m3_23154))), Value(((y_23167 - H7_23165) - roof6_23169)), Value((W9_23163 + (0.4 * m3_23154))), Value(roof6_23169)}; invoke(t39044, NM(120), SITE(24816), t39045, uint32_t(4)); }); });
}
}
(void)({ const Value t39046 = c2_22019->v; invoke(t39046, NM(277), SITE(24817), nullptr, uint32_t(0)); });
(void)({ Value t39052 = c2_22019->v; ({ const Value t39051 = ({ const Value t39047[] = {({ const Value t39048[] = {({ const Value t39049 = L5_22077->v; ({ const Value t39050[] = {(less(gable_23168, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t39049, NM(651), SITE(24818), t39050, uint32_t(1)); }); }), get(L5_22077->v, NM(104), SITE(24819)), Value(0.2)}; call(G.mixc3_2555, undefined, t39048, uint32_t(3)); })}; call(G.css2_2554, undefined, t39047, uint32_t(1)); }); set(t39052, NM(27), t39051, SITE(24820)); t39051; }); });
(void)({ const Value t39053 = c2_22019->v; invoke(t39053, NM(204), SITE(24821), nullptr, uint32_t(0)); });
(void)({ const Value t39054 = c2_22019->v; invoke(t39054, NM(291), SITE(24822), nullptr, uint32_t(0)); });
double nw_23172 = Jmax(2.0, Jround(((W9_23163 / m3_23154) / 3.0))); bool shopF_23173 = less(f2369(6.0, world_22021, i_23159), Value(0.4), 0); double open__23174 = ({ double t39058 = ({ Value t39057 = ({ const Value t39055[] = {get(L5_22077->v, NM(630), SITE(24823)), f2369(8.0, world_22021, i_23159), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_2590, undefined, t39055, uint32_t(5)); }); (num(t39057) * (1.0 - (0.8 * num(({ const Value t39056[] = {hour_22095->v, add(Value(22.0), f2369(9.0, world_22021, i_23159)), add(Value(22.1), f2369(9.0, world_22021, i_23159))}; call(G.ease_267, undefined, t39056, uint32_t(3)); }))))); }); (t39058 * (less(hour_22095->v, add(Value(5.0), f2369(9.0, world_22021, i_23159)), 0) ? 0.2 : 1.0)); });
{ double u_23177 = 0.0;
for (; (u_23177 < fl_23164); (u_23177 = (u_23177 + 1.0))) {
{ double j_23178 = 0.0;
for (; (j_23178 < nw_23172); (j_23178 = (j_23178 + 1.0))) {
{
double wx_23179 = (num(add(x_23166, Value(((W9_23163 * (j_23178 + 0.5)) / nw_23172)))) - (0.55 * m3_23154)); double wy_23180 = (y_23167 - (((u_23177 * 2.9) + 2.3) * m3_23154)); Value on14_23181 = ({ const Value t39061[] = {({ const Value t39062[] = {i_23159->v, Value(j_23178), Value((u_23177 + 7.0))}; call(G.hash_268, undefined, t39062, uint32_t(3)); }), ({ const Value t39063[] = {i_23159->v, Value(j_23178), Value((u_23177 + 8.0))}; call(G.hash_268, undefined, t39063, uint32_t(3)); })}; call(win3_22099->v, undefined, t39061, uint32_t(2)); });
if ((!truthy(u_23177) && shopF_23173)) {
continue;
}
(void)({ Value t39070 = c2_22019->v; ({ const Value t39069 = ({ const Value t39064[] = {({ const Value t39065[] = {({ const Value t39066[] = {({ const Value t39067 = L5_22077->v; ({ const Value t39068[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39067, NM(193), SITE(24824), t39068, uint32_t(1)); }); }), get(L5_22077->v, NM(104), SITE(24825)), Value(0.3)}; call(G.mixc3_2555, undefined, t39066, uint32_t(3)); }), G.WARM11_2630, Value((0.85 * num(on14_23181)))}; call(G.mixc3_2555, undefined, t39065, uint32_t(3)); })}; call(G.css2_2554, undefined, t39064, uint32_t(1)); }); set(t39070, NM(27), t39069, SITE(24826)); t39069; }); });
(void)({ const Value t39071 = c2_22019->v; ({ const Value t39072[] = {Value(wx_23179), Value(wy_23180), Value((1.1 * m3_23154)), Value((1.35 * m3_23154))}; invoke(t39071, NM(46), SITE(24827), t39072, uint32_t(4)); }); });
if (truthy(({ const bool t39073 = (blur3_23158 < 9.0); !t39073 ? Value(t39073) : Value(u_23177); }))) {
(void)({ const Value t39074 = c2_22019->v; ({ const Value t39075[] = {Value(wx_23179), Value(wy_23180), Value((1.1 * m3_23154)), Value((1.35 * m3_23154))}; invoke(t39074, NM(637), SITE(24828), t39075, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_23173) {
{
(void)({ Value t39081 = c2_22019->v; ({ const Value t39080 = ({ const Value t39076[] = {({ const Value t39077[] = {({ const Value t39078 = L5_22077->v; ({ const Value t39079[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t39078, NM(193), SITE(24829), t39079, uint32_t(1)); }); }), G.WARM11_2630, Value((0.55 * open__23174))}; call(G.mixc3_2555, undefined, t39077, uint32_t(3)); })}; call(G.css2_2554, undefined, t39076, uint32_t(1)); }); set(t39081, NM(27), t39080, SITE(24830)); t39080; }); });
(void)({ const Value t39082 = c2_22019->v; ({ const Value t39083[] = {add(x_23166, Value((0.6 * m3_23154))), Value((y_23167 - (2.4 * m3_23154))), Value((W9_23163 - (1.2 * m3_23154))), Value((2.0 * m3_23154))}; invoke(t39082, NM(46), SITE(24831), t39083, uint32_t(4)); }); });
(void)({ Value t39089 = c2_22019->v; ({ const Value t39088 = ({ const Value t39084[] = {({ const Value t39085 = L5_22077->v; ({ const Value t39086[] = {({ Value t39087 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t39087, double(i32((num(f2369(7.0, world_22021, i_23159)) * 3.0)) | i32(0.0))); })}; invoke(t39085, NM(193), SITE(24832), t39086, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t39084, uint32_t(1)); }); set(t39089, NM(27), t39088, SITE(24833)); t39088; }); });
(void)({ const Value t39090 = c2_22019->v; invoke(t39090, NM(119), SITE(24834), nullptr, uint32_t(0)); });
(void)({ const Value t39091 = c2_22019->v; ({ const Value t39092[] = {add(x_23166, Value((0.4 * m3_23154))), Value((y_23167 - (2.9 * m3_23154)))}; invoke(t39091, NM(326), SITE(24835), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_22019->v; ({ const Value t39094[] = {Value((num(add(x_23166, Value(W9_23163))) - (0.4 * m3_23154))), Value((y_23167 - (2.9 * m3_23154)))}; invoke(t39093, NM(276), SITE(24836), t39094, uint32_t(2)); }); });
(void)({ const Value t39095 = c2_22019->v; ({ const Value t39096[] = {add(x_23166, Value(W9_23163)), Value((y_23167 - (2.3 * m3_23154)))}; invoke(t39095, NM(276), SITE(24837), t39096, uint32_t(2)); }); });
(void)({ const Value t39097 = c2_22019->v; ({ const Value t39098[] = {x_23166, Value((y_23167 - (2.3 * m3_23154)))}; invoke(t39097, NM(276), SITE(24838), t39098, uint32_t(2)); }); });
(void)({ const Value t39099 = c2_22019->v; invoke(t39099, NM(204), SITE(24839), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2368(const Call& c) { (void)c; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22020 = c.fn->held_()[4]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_22021 = c.fn->held_()[7]; Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st6_22022 = c.fn->held_()[19]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2368(f3_22040, dz_22032, s2_22042, carX_22050, box11_22020, right2_22054, smear_22121, world_22021, near15_22171, clearOf_22178, PX_22055, PY_22056, line10_22116, c2_22019, L5_22077, hour_22095, win3_22099, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, land2_22037, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, kit__22127)); }
// top3 84155
Value f2412(double i_23467, Value world_22021, double gap3_23456, Box* PX_22055, double z_23451, Box* RG_22033, Value st6_22022, Box* land2_22037, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, bool pole3_23452, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
double X_23468 = ((i_23467 + (0.15 * num(({ const Value t39784[] = {get(world_22021, NM(492), SITE(25276)), Value(640.0), Value(i_23467)}; call(G.hash_268, undefined, t39784, uint32_t(3)); })))) * gap3_23456); Value x_23469 = f2571(Value(X_23468), Value(z_23451), carX_22050, s2_22042, f3_22040, dz_22032); Value G22_23470 = ({ const Value t39787 = element(RG_22033->v, get(({ const Value t39785 = world_22021; ({ const Value t39786[] = {Value(X_23468), get(st6_22022, NM(174), SITE(25277))}; invoke(t39785, NM(81), SITE(25278), t39786, uint32_t(2)); }); }), NM(650), SITE(25279))); truthy(t39787) ? t39787 : Value(object()); }); Value H7_23471 = ({ const Value t39788 = land2_22037->v; ({ const Value t39789[] = {Value(X_23468), Value(z_23451)}; invoke(t39788, NM(81), SITE(25280), t39789, uint32_t(2)); }); }); Value dry7_23472 = ({ const Value t39797 = ({ const Value t39792 = f2411(X_23468, world_22021, pole3_23452, st6_22022); !truthy(t39792) ? t39792 : Value(!truthy(({ const Value t39790 = get(land2_22037->v, NM(615), SITE(25281)); ({ const Value t39791[] = {Value(X_23468), Value(z_23451)}; invoke(t39790, NM(754), SITE(25282), t39791, uint32_t(2)); }); }))); }); !truthy(t39797) ? t39797 : Value(less(H7_23471, (truthy(get(G22_23470, NM(724), SITE(25288))) ? Value((Jmax(0.0, num(({ const Value t39796 = ({ Value t39794; t39794 = ({ const Value t39795 = get(G22_23470, NM(701), SITE(25283)); if (t39795.none()) goto L39793; get(t39795, NM(702), SITE(25284)); }); L39793: t39794; }); truthy(t39796) ? t39796 : Value(0.0); }))) + 0.5)) : (truthy(get(G22_23470, NM(701), SITE(25287))) ? add(get(get(G22_23470, NM(701), SITE(25285)), NM(702), SITE(25286)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23469, Value((f2572(H7_23471, Value(z_23451), yh_22052, H0_22049, f3_22040, dz_22032) + 1.0)), Value(X_23468), dry7_23472});
}
// animal 84957
Value f2450(Value k2_23813, Value X_23814, Value z_23815, Value o_23816, Box* note2_22125, Box* c2_22019, Box* PX_22055, Value box11_22020, Box* right2_22054, Box* f3_22040, Box* dz_22032, Box* PY_22056, Value world_22021, Box* land2_22037, Box* tone3_22120, Box* L5_22077, Box* airy2_22118, Box* time_22034, Box* line10_22116, Box* WX_22078, Box* here3_22047, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* turn8_22036, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* v_22029, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* X0_22155, Box* X1_22156, Box* pale2_22115, Box* white2_22071, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* glare2_22094, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* doy_22066, Box* sunEl_22059, Box* bare6_22068, Box* autumn2_22067, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* RG_22033, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* frost_22110, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* smear_22121, Box* ride6_22288, Box* veh_22290, Box* folk4_22244, Box* lives_22240, Box* herd_22248, Box* animal_22246, Box* stroll2_22245, Box* looks_22243, Box* dust2_22249, Box* blinkOn_22250, Box* headlamp_22292, Box* near15_22171, Box* clearOf_22178, Box* kit__22127) { Globals& G = *now_; 
if (truthy(note2_22125->v)) {
return ({ ({ const Value t40949 = note2_22125->v; ({ const Value t40950[] = {listed({k2_23813, X_23814, z_23815, o_23816, get(c2_22019->v, NM(30), SITE(25955))})}; invoke(t40949, NM(2), SITE(25956), t40950, uint32_t(1)); }); }); undefined; });
}
Value x_23817 = f2571(X_23814, z_23815, carX_22050, s2_22042, f3_22040, dz_22032);
if ((less(x_23817, Value((num(get(box11_22020, NM(7), SITE(25957))) - 40.0)), 0) || less(x_23817, add(right2_22054->v, Value(40.0)), 1))) {
return undefined;
}
double m3_23818 = ({ double t40951 = (num(f3_22040->v) / num(add(z_23815, dz_22032->v))); (t40951 * num(get(G.FINE_1859, NM(302), SITE(25958)))); }); Value y_23819 = ({ const Value t40957 = get(o_23816, NM(8), SITE(25959)); !t40957.none() ? t40957 : Value(({ double t40956 = f2572((less(z_23815, Value(52.0), 0) ? ({ const Value t40952 = world_22021; ({ const Value t40953[] = {X_23814}; invoke(t40952, NM(42), SITE(25960), t40953, uint32_t(1)); }); }) : ({ const Value t40954 = land2_22037->v; ({ const Value t40955[] = {X_23814, z_23815}; invoke(t40954, NM(81), SITE(25961), t40955, uint32_t(2)); }); })), z_23815, yh_22052, H0_22049, f3_22040, dz_22032); (t40956 + (less(z_23815, Value(52.0), 0) ? 0.0 : 1.0)); })); }); Value dim15_23820 = Value(function(w2451, "dim15", 1, {Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_23815, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2)); double far8_23821 = f2590(z_23815, st6_22022, here3_22047); Value B15_23822 = ({ const Value t40961 = ({ Value t40959; t40959 = ({ const Value t40960 = get(get(world_22021, NM(104), SITE(25962)), NM(1219), SITE(25963)); if (t40960.none()) goto L40958; element(t40960, k2_23813); }); L40958: t40959; }); truthy(t40961) ? t40961 : element(G.BEASTS_1948, k2_23813); });
if (less(get(L5_22077->v, NM(575), SITE(25964)), Value(0.05), 1)) {
{
(void)({ Value t40964 = c2_22019->v; ({ const Value t40963 = ({ const Value t40962[] = {G.BLACK8_2634, Value((0.28 * num(get(L5_22077->v, NM(575), SITE(25965)))))}; call(G.css2_2554, undefined, t40962, uint32_t(2)); }); set(t40964, NM(27), t40963, SITE(25966)); t40963; }); });
(void)({ const Value t40965 = c2_22019->v; invoke(t40965, NM(119), SITE(25967), nullptr, uint32_t(0)); });
(void)({ const Value t40966 = c2_22019->v; ({ const Value t40967[] = {x_23817, y_23819, Value((({ Value t40970 = ({ const Value t40968 = get(B15_23822, NM(62), SITE(25968)); truthy(t40968) ? t40968 : Value((less(get(B15_23822, NM(227), SITE(25969)), Value(1.0), 1) ? 1.05 : 0.5)); }); (num(t40970) * num(({ const Value t40969 = get(o_23816, NM(152), SITE(25970)); truthy(t40969) ? t40969 : Value(1.0); }))); }) * m3_23818)), Value(Jmax(0.9, (0.09 * m3_23818))), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40966, NM(324), SITE(25971), t40967, uint32_t(7)); }); });
(void)({ const Value t40971 = c2_22019->v; invoke(t40971, NM(204), SITE(25972), nullptr, uint32_t(0)); });
}
}
Value g_23823 = (less(z_23815, Value(52.0), 0) ? Value(0.0) : ({ const Value t40972[] = {Value((({ Value t40977 = ({ const Value t40973 = land2_22037->v; ({ const Value t40974[] = {add(X_23814, Value(1.5)), z_23815}; invoke(t40973, NM(81), SITE(25973), t40974, uint32_t(2)); }); }); (num(t40977) - num(({ const Value t40975 = land2_22037->v; ({ const Value t40976[] = {Value((num(X_23814) - 1.5)), z_23815}; invoke(t40975, NM(81), SITE(25974), t40976, uint32_t(2)); }); }))); }) / 3.0)), Value((-0.5)), Value(0.5)}; call(G.clamp4_264, undefined, t40972, uint32_t(3)); }));
if (truthy(get(B15_23822, NM(451), SITE(25975)))) {
return ({ const Value t40978 = B15_23822; ({ const Value t40979[] = {c2_22019->v, x_23817, y_23819, Value(m3_23818), ({ Obj* t40980 = object(6); copyInto(t40980, o_23816); t40980->put(NM(502), time_22034->v); t40980->put(NM(380), Value((std::atan(num(g_23823)) * 0.5))); t40980->put(NM(372), Value(function(w2452, "tone", 1, {Value(reinterpret_cast<uint64_t>(tone3_22120), 0), z_23815, Value(reinterpret_cast<uint64_t>(L5_22077), 0), Value(reinterpret_cast<uint64_t>(ground8_22113), 0), Value(reinterpret_cast<uint64_t>(airy2_22118), 0), st6_22022, Value(reinterpret_cast<uint64_t>(here3_22047), 0)}, 2))); t40980->put(NM(49), ({ const Value t40981[] = {line10_22116->v, Value(((0.6 - (0.1 * num(get(L5_22077->v, NM(576), SITE(25976))))) * (1.0 - far8_23821)))}; call(G.css2_2554, undefined, t40981, uint32_t(2)); })); t40980->put(NM(4), Value(0.75)); Value{t40980}; })}; invoke(t40978, NM(451), SITE(25977), t40979, uint32_t(5)); }); });
}
(void)({ Value t40990 = c2_22019->v; f1145(t40990, k2_23813, x_23817, y_23819, Value(m3_23818), ({ Obj* t40982 = object(13); copyInto(t40982, o_23816); t40982->put(NM(502), time_22034->v); t40982->put(NM(168), (({ Value t40983 = get(o_23816, NM(80), SITE(25978)); !equal(t40983, ({ 0.0; undefined; })); }) ? dim15_23820 : ({ 0.0; undefined; }))); t40982->put(NM(193), dim15_23820); t40982->put(NM(380), Value((std::atan(num(g_23823)) * 0.8))); t40982->put(NM(204), f2451(get(o_23816, NM(178), SITE(25979)), undefined, tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40982->put(NM(239), f2451(get(o_23816, NM(178), SITE(25980)), Value(0.35), tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40982->put(NM(986), ({ const Value t40984 = get(o_23816, NM(986), SITE(25981)); !truthy(t40984) ? t40984 : f2451(get(o_23816, NM(986), SITE(25982)), undefined, tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); })); t40982->put(NM(255), ({ const Value t40985 = get(o_23816, NM(255), SITE(25983)); !truthy(t40985) ? t40985 : f2451(get(o_23816, NM(255), SITE(25984)), undefined, tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); })); t40982->put(NM(1010), ({ const Value t40986 = get(o_23816, NM(1010), SITE(25985)); !truthy(t40986) ? t40986 : f2451(TX(1787), undefined, tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047); })); t40982->put(NM(1012), f2451(({ const Value t40987 = get(o_23816, NM(1012), SITE(25986)); truthy(t40987) ? t40987 : TX(928); }), undefined, tone3_22120, z_23815, L5_22077, ground8_22113, airy2_22118, st6_22022, here3_22047)); t40982->put(NM(49), ({ const Value t40988[] = {({ const Value t40989[] = {line10_22116->v, f2453(get(o_23816, NM(178), SITE(25987)), L5_22077), Value(0.35)}; call(G.mixc3_2555, undefined, t40989, uint32_t(3)); }), Value(((0.75 - (0.3 * num(get(L5_22077->v, NM(576), SITE(25988))))) * (1.0 - far8_23821)))}; call(G.css2_2554, undefined, t40988, uint32_t(2)); })); t40982->put(NM(4), Value(0.75)); Value{t40982}; })); });
if (truthy(({ const Value t40991 = WX_22078->v; !truthy(t40991) ? t40991 : Value(less(get(here3_22047->v, NM(490), SITE(25989)), Value(3.0), 0)); }))) {
(void)({ const Value t40992 = WX_22078->v; ({ const Value t40993[] = {f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127), x_23817, y_23819, Value(m3_23818), ({ const Value t40994 = get(o_23816, NM(370), SITE(25990)); truthy(t40994) ? t40994 : Value(1.0); }), X_23814, B15_23822}; invoke(t40992, NM(1018), SITE(25991), t40993, uint32_t(7)); }); });
}
return undefined;
}
Value w2450(const Call& c) { (void)c; Box* note2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box11_22020 = c.fn->held_()[3]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22021 = c.fn->held_()[8]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* line10_22116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* WX_22078 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22022 = c.fn->held_()[21]; Box* keep4_22131 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* big4_22124 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* turn8_22036 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* sunX_22061 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_22057 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_22137 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* v_22029 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* vel_22028 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* k_22039 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* bot_22053 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__22075 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22058 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22090 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22087 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22094 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22096 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22095 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22123 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22066 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22059 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22068 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22067 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22069 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22074 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_22102 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_22027 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len3_22038 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_22136 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_22145 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_22150 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_22151 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22203 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_22111 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_22114 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22288 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22290 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22244 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22240 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22248 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22246 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22245 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22243 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22249 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22250 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22292 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near15_22171 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22178 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22127 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2450(c[0], c[1], c[2], c[3], note2_22125, c2_22019, PX_22055, box11_22020, right2_22054, f3_22040, dz_22032, PY_22056, world_22021, land2_22037, tone3_22120, L5_22077, airy2_22118, time_22034, line10_22116, WX_22078, here3_22047, carX_22050, s2_22042, yh_22052, H0_22049, st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, v_22029, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, white2_22071, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127)); }
// jag 85011
double f2460(Value X_23895, double e_23896, Value world_22021) { Globals& G = *now_; if (missing(e_23896)) e_23896 = 0.0; 
return ({ double t41257 = (0.55 * num(({ const Value t41255[] = {get(world_22021, NM(492), SITE(26137)), Value((985.0 + e_23896)), Value((num(X_23895) / 7.0))}; call(G.noise_269, undefined, t41255, uint32_t(3)); }))); (t41257 + (0.3 * num(({ const Value t41256[] = {get(world_22021, NM(492), SITE(26138)), Value((990.0 + e_23896)), Value((num(X_23895) / 2.3))}; call(G.noise_269, undefined, t41256, uint32_t(3)); })))); });
}
// tall2 85382
double f2478(Value X_23981, Value g_23971, double m3_23975) { 
return ((0.78 * num(({ const Value t41418 = g_23971; ({ const Value t41419[] = {X_23981}; invoke(t41418, NM(145), SITE(26225), t41419, uint32_t(1)); }); }))) * m3_23975);
}
// rail4 85450
Value f2488(Value a2_24029, Value b_24030, Value z__24031, Value up__24032, Value alpha_24033, Value tip2_24034, Box* X0_22155, Box* X1_22156, Box* f3_22040, Box* dz_22032, Box* c2_22019, Box* along4_22251, Box* PX_22055, Box* PY_22056, Value world_22021, Box* L5_22077, Box* pale2_22115, Box* smear_22121, Box* carX_22050, Box* s2_22042, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
(void)(a2_24029 = Value(Jmax(num(a2_24029), num(X0_22155->v))));
(void)(b_24030 = Value(Jmin(num(b_24030), num(X1_22156->v))));
if (({ Value t41489 = b_24030; less(t41489, a2_24029, 2); })) {
return undefined;
}
Value zf_24035 = (equal(Value(kindOf(z__24031)), TX(543)) ? z__24031 : Value(function(w2489, "", 0, {z__24031}, 2))); Value z_24036 = ({ const Value t41490[] = {Value((num(({ Value t41491 = a2_24029; add(t41491, b_24030); })) / 2.0))}; call(zf_24035, undefined, t41490, uint32_t(1)); }); Value up6_24037 = up__24032; double m3_24039 = (num(f3_22040->v) / num(add(z_24036, dz_22032->v)));
(void)({ const Value t41492 = c2_22019->v; invoke(t41492, NM(119), SITE(26262), nullptr, uint32_t(0)); });
Value XS_24040 = ({ Value t41493 = a2_24029; f2458(t41493, b_24030, Value(3.0)); }); double n3_24041 = (num(lengthOf(XS_24040, SITE(26263))) - 1.0);
{ double i_24045 = 0.0;
for (; (i_24045 <= n3_24041); (i_24045 = (i_24045 + 1.0))) {
{
Value X_24046 = element(XS_24040, i_24045);
(void)({ const Value t41495 = c2_22019->v; const Value t41496 = element(t41495, (truthy(i_24045) ? TX(257) : TX(258))); ({ const Value t41497[] = {f2571(X_24046, ({ const Value t41498[] = {X_24046}; call(zf_24035, undefined, t41498, uint32_t(1)); }), carX_22050, s2_22042, f3_22040, dz_22032), Value(({ double t41503 = (num(({ Value t41501 = ({ const Value t41499 = world_22021; ({ const Value t41500[] = {X_24046}; invoke(t41499, NM(42), SITE(26264), t41500, uint32_t(1)); }); }); add(t41501, Value(f2490(X_24046, up__24032, tip2_24034))); })) - 0.16); f2572(Value(t41503), ({ const Value t41502[] = {X_24046}; call(zf_24035, undefined, t41502, uint32_t(1)); }), yh_22052, H0_22049, f3_22040, dz_22032); }))}; call(t41496, t41495, t41497, uint32_t(2)); }); });
}
} }
Value steel_24042 = ({ const Value t41504[] = {({ const Value t41505 = L5_22077->v; ({ const Value t41506[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t41505, NM(193), SITE(26265), t41506, uint32_t(1)); }); }), pale2_22115->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41504, uint32_t(3)); });
(void)({ Value t41510 = c2_22019->v; ({ const Value t41509 = ({ const Value t41507[] = {({ const Value t41508[] = {steel_24042, G.BLACK8_2634, Value(0.22)}; call(G.mixc3_2555, undefined, t41508, uint32_t(3)); }), alpha_24033}; call(G.css2_2554, undefined, t41507, uint32_t(2)); }); set(t41510, NM(289), t41509, SITE(26266)); t41509; }); });
(void)({ const double t41511 = Jmax(1.2, (0.31 * m3_24039)); set(c2_22019->v, NM(290), Value(t41511), SITE(26267)); t41511; });
(void)({ const Value t41512 = c2_22019->v; invoke(t41512, NM(291), SITE(26268), nullptr, uint32_t(0)); });
if ((m3_24039 > 5.0)) {
{
(void)({ Value t41515 = c2_22019->v; ({ const Value t41514 = ({ const Value t41513[] = {steel_24042, alpha_24033}; call(G.css2_2554, undefined, t41513, uint32_t(2)); }); set(t41515, NM(289), t41514, SITE(26269)); t41514; }); });
(void)({ const Value t41516 = c2_22019->v; invoke(t41516, NM(35), SITE(26270), nullptr, uint32_t(0)); });
for (Walk t41517(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t41517.next();) { const Value t41518 = listOf(t41517.now()); Value e_24047 = element(t41518, 0.0); Value w2_24048 = element(t41518, 1.0);
{
(void)({ const Value t41519 = c2_22019->v; ({ const Value t41520[] = {Value(0.0), Value((num(e_24047) * m3_24039))}; invoke(t41519, NM(187), SITE(26271), t41520, uint32_t(2)); }); });
(void)({ Value t41522 = c2_22019->v; ({ const double t41521 = (num(w2_24048) * m3_24039); set(t41522, NM(290), Value(t41521), SITE(26272)); t41521; }); });
(void)({ const Value t41523 = c2_22019->v; invoke(t41523, NM(291), SITE(26273), nullptr, uint32_t(0)); });
(void)({ const Value t41524 = c2_22019->v; ({ const Value t41525[] = {Value(0.0), Value(((-num(e_24047)) * m3_24039))}; invoke(t41524, NM(187), SITE(26274), t41525, uint32_t(2)); }); });
}
}
(void)({ const Value t41526 = c2_22019->v; invoke(t41526, NM(40), SITE(26275), nullptr, uint32_t(0)); });
}
}
double fade2_24043 = (1.0 - num(({ const Value t41527[] = {Value((num(smear_22121->v) / 2.2))}; call(G.clamp4_264, undefined, t41527, uint32_t(1)); })));
if ((fade2_24043 > 0.03)) {
{
(void)({ const Value t41528 = c2_22019->v; invoke(t41528, NM(119), SITE(26276), nullptr, uint32_t(0)); });
{ double X_24049 = (std::ceil((num(a2_24029) / 4.0)) * 4.0);
for (; ({ double t41530 = X_24049; less(Value(t41530), b_24030, 0); }); (void)(X_24049 = (X_24049 + 4.0))) {
{
Value H7_24050 = ({ const Value t41531 = world_22021; ({ const Value t41532[] = {Value(X_24049)}; invoke(t41531, NM(42), SITE(26277), t41532, uint32_t(1)); }); }); Value x_24051 = ({ double t41534 = X_24049; f2571(Value(t41534), ({ const Value t41533[] = {Value(X_24049)}; call(zf_24035, undefined, t41533, uint32_t(1)); }), carX_22050, s2_22042, f3_22040, dz_22032); });
(void)({ const Value t41535 = c2_22019->v; ({ const Value t41536[] = {x_24051, Value(f2572(H7_24050, ({ const Value t41537[] = {Value(X_24049)}; call(zf_24035, undefined, t41537, uint32_t(1)); }), yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41535, NM(326), SITE(26278), t41536, uint32_t(2)); }); });
(void)({ const Value t41538 = c2_22019->v; ({ const Value t41539[] = {x_24051, Value(({ Value t41541 = add(H7_24050, Value(Jmax(0.0, f2490(Value(X_24049), up__24032, tip2_24034)))); f2572(t41541, ({ const Value t41540[] = {Value(X_24049)}; call(zf_24035, undefined, t41540, uint32_t(1)); }), yh_22052, H0_22049, f3_22040, dz_22032); }))}; invoke(t41538, NM(276), SITE(26279), t41539, uint32_t(2)); }); });
}
} }
(void)({ Value t41547 = c2_22019->v; ({ const Value t41546 = ({ const Value t41542[] = {({ const Value t41543[] = {({ const Value t41544 = L5_22077->v; ({ const Value t41545[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t41544, NM(193), SITE(26280), t41545, uint32_t(1)); }); }), pale2_22115->v, Value(0.25)}; call(G.mixc3_2555, undefined, t41543, uint32_t(3)); }), Value((num(alpha_24033) * fade2_24043))}; call(G.css2_2554, undefined, t41542, uint32_t(2)); }); set(t41547, NM(289), t41546, SITE(26281)); t41546; }); });
(void)({ const double t41548 = Jmax(0.8, (0.1 * m3_24039)); set(c2_22019->v, NM(290), Value(t41548), SITE(26282)); t41548; });
(void)({ const Value t41549 = c2_22019->v; invoke(t41549, NM(291), SITE(26283), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2488(const Call& c) { (void)c; Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22156 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along4_22251 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_22021 = c.fn->held_()[8]; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_22115 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_22121 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2488(c[0], c[1], c[2], c[3], c[4], c[5], X0_22155, X1_22156, f3_22040, dz_22032, c2_22019, along4_22251, PX_22055, PY_22056, world_22021, L5_22077, pale2_22115, smear_22121, carX_22050, s2_22042, yh_22052, H0_22049)); }
// skip 86196
bool f2551(double X_24467, double z2_24468, Value world_22021, Value V5_22159, Box* X0_22155, double dX_22154, double M7_22157, Value bridges_22172, Box* tunnels_22173, bool town2_24444, Box* near15_22171, Value side__24447, Box* stop2_22175) { Globals& G = *now_; if (missing(z2_24468)) z2_24468 = 0.0; 
if (truthy(({ const Value t42990 = ({ const Value t42987 = ({ const Value t42981 = f2554(X_24467, z2_24468, town2_24444, side__24447); truthy(t42981) ? t42981 : Value((z2_24468 > (num(f2627(X_24467, stop2_22175)) - 0.5))); }); truthy(t42987) ? t42987 : ({ Value t42983; t42983 = ({ const Value t42984 = get(world_22021, NM(104), SITE(27166)); const Value t42985 = get(t42984, NM(634), SITE(27167)); if (t42985.none()) goto L42982; ({ const Value t42986[] = {world_22021, Value(X_24467)}; call(t42985, t42984, t42986, uint32_t(2)); }); }); L42982: t42983; }); }); truthy(t42990) ? t42990 : ({ const Value t42989 = get(get(world_22021, NM(104), SITE(27168)), NM(64), SITE(27169)); !truthy(t42989) ? t42989 : Value(less(element(V5_22159, ({ const Value t42988[] = {Value(Jround(((X_24467 - num(X0_22155->v)) / dX_22154))), Value(0.0), Value(M7_22157)}; call(G.clamp4_264, undefined, t42988, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t42991(bridges_22172); t42991.next();) { Value b2_24469 = t42991.now();
if (((X_24467 > (num(get(b2_24469, NM(103), SITE(27170))) - 1.0)) && less(Value(X_24467), add(get(b2_24469, NM(101), SITE(27171)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t42992(tunnels_22173->v); t42992.next();) { Value t_24470 = t42992.now();
if (((X_24467 > (num(get(t_24470, NM(103), SITE(27172))) - 8.0)) && less(Value(X_24467), add(get(t_24470, NM(101), SITE(27173)), Value(8.0)), 0))) {
return true;
}
}
if (town2_24444) {
{
for (Walk t42993(near15_22171->v); t42993.next();) { Value i_24471 = t42993.now();
if ((equal(get(i_24471, NM(83), SITE(27174)), TX(644)) && (std::fabs((X_24467 - num(get(i_24471, NM(103), SITE(27175))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// wetter 82698
Value f2653(Value k2_24937, Value R6_24894, Box* land2_22037, Box* n3_24888, Box* f3_22040, double i0_24891, Value R22_24925, double u2_24929, double q2_24930) { 
return ({ const Value t43463 = f2651(k2_24937, R6_24894, land2_22037, n3_24888, f3_22040, i0_24891); truthy(t43463) ? t43463 : f2652(k2_24937, R22_24925, land2_22037, n3_24888, f3_22040, u2_24929, q2_24930); });
}
Value w2653(const Call& c) { (void)c; const Value R6_24894 = c.fn->held_()[0]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24891 = num(c.fn->held_()[4]); const Value R22_24925 = c.fn->held_()[5]; const double u2_24929 = num(c.fn->held_()[6]); const double q2_24930 = num(c.fn->held_()[7]); return Value(f2653(c[0], R6_24894, land2_22037, n3_24888, f3_22040, i0_24891, R22_24925, u2_24929, q2_24930)); }
// function 87773
Value w2728(const Call& c) { (void)c;   const Value c2_25326 = c.fn->held_()[0];  Value p_25346 = c[0]; Value n3_25347 = c[1]; 
return ({ const Value t44172 = c2_25326; const Value t44173 = element(t44172, (truthy(n3_25347) ? TX(257) : TX(258))); ({ Arr* t44174 = array(1); spread(t44174, p_25346); const Value t44174r = call(t44173, t44172, t44174->a, uint32_t(t44174->n)); keep(t44174); t44174r; }); });
}
// function 91343
Value w2819(const Call& c) { (void)c;     Value e_25937 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_25937) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_25937) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_25937) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_25937) * 0.785)) * 0.7)))})});
}
// suburbFronts 92257
Value f2900(Value K2_26465) { Globals& G = *now_; 
Value L5_26466 = get(K2_26465, NM(207), SITE(29374));
(void)({ const Value t46423[] = {K2_26465, TX(2103), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2901, "", 7, {L5_26466}, 2))}; call(G.cells2_2924, undefined, t46423, uint32_t(6)); });
return undefined;
}
// haul2 94841
Value f2926(Value P15_26716, Value x_26717, double y_26718, double d_26719, bool full_26720) { 
Value q2_26721 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_26720) {
(void)({ const Value t46931 = P15_26716; ({ const Value t46932[] = {f2927(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_26717, d_26719, y_26718), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t46931, NM(562), SITE(29655), t46932, uint32_t(2)); }); });
}
(void)({ const Value t46933 = P15_26716; ({ const Value t46934[] = {f2927(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_26717, d_26719, y_26718), q2_26721}; invoke(t46933, NM(562), SITE(29656), t46934, uint32_t(2)); }); });
(void)({ const Value t46935 = P15_26716; ({ const Value t46936[] = {f2927(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_26717, d_26719, y_26718), q2_26721}; invoke(t46935, NM(562), SITE(29657), t46936, uint32_t(2)); }); });
(void)({ const Value t46937 = P15_26716; ({ const Value t46938[] = {f2927(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_26717, d_26719, y_26718), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t46937, NM(562), SITE(29658), t46938, uint32_t(2)); }); });
(void)({ const Value t46939 = P15_26716; ({ const Value t46940[] = {f2927(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_26717, d_26719, y_26718), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t46939, NM(562), SITE(29659), t46940, uint32_t(3)); }); });
for (Walk t46941(listed({Value((-3.6)), Value(3.8)})); t46941.next();) { Value a2_26726 = t46941.now();
{
(void)({ const Value t46942 = P15_26716; ({ const Value t46943[] = {add(x_26717, Value((num(a2_26726) * d_26719))), Value((y_26718 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t46942, NM(349), SITE(29660), t46943, uint32_t(4)); }); });
(void)({ const Value t46944 = P15_26716; ({ const Value t46945[] = {add(x_26717, Value((num(a2_26726) * d_26719))), Value((y_26718 + 1.75)), Value(0.8), q2_26721}; invoke(t46944, NM(349), SITE(29661), t46945, uint32_t(4)); }); });
}
}
(void)({ const Value t46946 = P15_26716; ({ const Value t46947[] = {add(x_26717, Value((6.4 * d_26719))), Value((y_26718 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t46946, NM(133), SITE(29662), t46947, uint32_t(4)); }); });
(void)({ const Value t46948 = P15_26716; ({ const Value t46949[] = {add(x_26717, Value((7.4 * d_26719))), Value((y_26718 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t46948, NM(572), SITE(29663), t46949, uint32_t(5)); }); });
return undefined;
}
// function 96967
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   Box* g_26864 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_26869 = num(c.fn->held_()[1]); const double W9_26867 = num(c.fn->held_()[2]);  Value K4_26886 = c[0]; Value P16_26887 = c[1]; 
return f2951(K4_26886, P16_26887, ({ const Value t47364[] = {K4_26886, Value(double(i32(num(g_26864->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47364, uint32_t(3)); }), H7_26869, W9_26867);
}
// water2 99408
Value f3013(Value K2_27244) { Globals& G = *now_; 
const Value t48176 = K2_27244; needObject(t48176); Value c2_27245 = get(t48176, NM(186), SITE(30415)); Value css12_27246 = get(t48176, NM(555), SITE(30416)); Value mixc18_27247 = get(t48176, NM(556), SITE(30417)); Value L5_27248 = get(t48176, NM(207), SITE(30418)); Value PX_27249 = get(t48176, NM(592), SITE(30419)); Value PY_27250 = get(t48176, NM(593), SITE(30420)); Value f3_27251 = get(t48176, NM(116), SITE(30421)); Value dz_27252 = get(t48176, NM(587), SITE(30422)); Value box11_27253 = get(t48176, NM(476), SITE(30423)); Value right2_27254 = get(t48176, NM(595), SITE(30424)); Value world_27255 = get(t48176, NM(500), SITE(30425)); Value tone3_27256 = get(t48176, NM(372), SITE(30426)); Value sd_27257 = get(world_27255, NM(492), SITE(30427)); Value top3_27259 = Value(array()); double step5_27260 = 12.0;
bool any2_27261 = false;
{ double x_27274 = (num(get(box11_27253, NM(7), SITE(30428))) - 6.0);
for (; ({ double t48178 = x_27274; less(Value(t48178), add(add(right2_27254, Value(6.0)), Value(step5_27260)), 2); }); (void)(x_27274 = (x_27274 + step5_27260))) {
{
Value zf_27275 = Value(330.0); Value X_27276 = Value(0.0);
{ double e_27277 = 0.0;
for (; (e_27277 < 3.0); (e_27277 = (e_27277 + 1.0))) {
{
(void)(X_27276 = ({ Value t48183 = get(K2_27244, NM(103), SITE(30429)); add(t48183, Value((({ double t48182 = ({ double t48181 = x_27274; (t48181 - num(({ const Value t48180[] = {get(K2_27244, NM(103), SITE(30430)), Value(30.0)}; call(PX_27249, undefined, t48180, uint32_t(2)); }))); }); (t48182 * num(add(zf_27275, dz_27252))); }) / num(f3_27251)))); }));
(void)(zf_27275 = element(f3014(X_27276, sd_27257, world_27255), 1.0));
}
} }
if (less(zf_27275, Value(100.0), 1)) {
(void)(any2_27261 = true);
}
(void)({ const Value t48184 = top3_27259; ({ const Value t48185[] = {listed({Value(x_27274), ({ const Value t48186[] = {Value(G.RIVER2_3126), zf_27275}; call(PY_27250, undefined, t48186, uint32_t(2)); }), X_27276, zf_27275})}; invoke(t48184, NM(2), SITE(30431), t48185, uint32_t(1)); }); });
}
} }
if (!any2_27261) {
return undefined;
}
Value y12_27262 = ({ const Value t48187[] = {Value(G.RIVER2_3126), Value(74.0)}; call(PY_27250, undefined, t48187, uint32_t(2)); }); double y02_27263 = num(({ const Value t48188 = global(NM(14), SITE(30432)); ({ Arr* t48189 = array(1); spread(t48189, ({ const Value t48190 = top3_27259; ({ const Value t48191[] = {Value(function(w3016, "", 1, {}, 2))}; invoke(t48190, NM(16), SITE(30433), t48191, uint32_t(1)); }); })); const Value t48189r = invoke(t48188, NM(134), SITE(30434), t48189->a, uint32_t(t48189->n)); keep(t48189); t48189r; }); })); Value g_27264 = ({ const Value t48192 = c2_27245; ({ const Value t48193[] = {Value(0.0), Value(y02_27263), Value(0.0), Value(Jmax(num(y12_27262), (y02_27263 + 4.0)))}; invoke(t48192, NM(301), SITE(30435), t48193, uint32_t(4)); }); }); Value trees4_27265 = ({ const Value t48194[] = {({ const Value t48195[] = {Value(480.0), ({ const Value t48196 = L5_27248; ({ const Value t48197[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t48196, NM(193), SITE(30436), t48197, uint32_t(1)); }); })}; call(tone3_27256, undefined, t48195, uint32_t(2)); }), get(L5_27248, NM(104), SITE(30437)), Value(0.3)}; call(mixc18_27247, undefined, t48194, uint32_t(3)); }); Value sky3_27266 = ({ const Value t48198[] = {get(L5_27248, NM(13), SITE(30438)), get(L5_27248, NM(579), SITE(30439)), Value(0.6)}; call(mixc18_27247, undefined, t48198, uint32_t(3)); }); Value mud_27267 = ({ const Value t48199[] = {sky3_27266, ({ const Value t48200 = L5_27248; ({ const Value t48201[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t48200, NM(193), SITE(30440), t48201, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_27247, undefined, t48199, uint32_t(3)); });
(void)({ const Value t48202 = g_27264; ({ const Value t48203[] = {Value(0.0), ({ const Value t48204[] = {({ const Value t48205[] = {trees4_27265, mud_27267, Value(0.2)}; call(mixc18_27247, undefined, t48205, uint32_t(3)); })}; call(css12_27246, undefined, t48204, uint32_t(1)); })}; invoke(t48202, NM(45), SITE(30441), t48203, uint32_t(2)); }); });
(void)({ const Value t48206 = g_27264; ({ const Value t48207[] = {Value(0.22), ({ const Value t48208[] = {({ const Value t48209[] = {trees4_27265, mud_27267, Value(0.75)}; call(mixc18_27247, undefined, t48209, uint32_t(3)); })}; call(css12_27246, undefined, t48208, uint32_t(1)); })}; invoke(t48206, NM(45), SITE(30442), t48207, uint32_t(2)); }); });
(void)({ const Value t48210 = g_27264; ({ const Value t48211[] = {Value(0.7), ({ const Value t48212[] = {mud_27267}; call(css12_27246, undefined, t48212, uint32_t(1)); })}; invoke(t48210, NM(45), SITE(30443), t48211, uint32_t(2)); }); });
(void)({ const Value t48213 = g_27264; ({ const Value t48214[] = {Value(1.0), ({ const Value t48215[] = {({ const Value t48216[] = {mud_27267, get(L5_27248, NM(104), SITE(30444)), Value(0.3)}; call(mixc18_27247, undefined, t48216, uint32_t(3)); })}; call(css12_27246, undefined, t48215, uint32_t(1)); })}; invoke(t48213, NM(45), SITE(30445), t48214, uint32_t(2)); }); });

(void)f3017(c2_27245, top3_27259, y12_27262);
(void)({ const Value t48217 = g_27264; set(c2_27245, NM(27), t48217, SITE(30446)); t48217; });
(void)({ const Value t48218 = c2_27245; invoke(t48218, NM(204), SITE(30447), nullptr, uint32_t(0)); });
(void)f524(K2_27244, 0.7);
(void)({ const Value t48219 = c2_27245; invoke(t48219, NM(35), SITE(30448), nullptr, uint32_t(0)); });
(void)f3017(c2_27245, top3_27259, y12_27262);
(void)({ const Value t48220 = c2_27245; invoke(t48220, NM(121), SITE(30449), nullptr, uint32_t(0)); });
(void)({ const Value t48221 = c2_27245; invoke(t48221, NM(119), SITE(30450), nullptr, uint32_t(0)); });
(void)({ const Value t48222 = top3_27259; ({ const Value t48223[] = {Value(function(w3018, "", 2, {c2_27245}, 2))}; invoke(t48222, NM(21), SITE(30451), t48223, uint32_t(1)); }); });
(void)({ const Value t48228 = ({ const Value t48224[] = {({ const Value t48225[] = {Value(330.0), ({ const Value t48226 = L5_27248; ({ const Value t48227[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t48226, NM(193), SITE(30452), t48227, uint32_t(1)); }); })}; call(tone3_27256, undefined, t48225, uint32_t(2)); }), Value(0.8)}; call(css12_27246, undefined, t48224, uint32_t(2)); }); set(c2_27245, NM(289), t48228, SITE(30453)); t48228; });
(void)({ const double t48229 = 2.4; set(c2_27245, NM(290), Value(t48229), SITE(30454)); t48229; });
(void)({ const Value t48230 = c2_27245; invoke(t48230, NM(291), SITE(30455), nullptr, uint32_t(0)); });
{ double j_27284 = std::floor(((num(get(K2_27244, NM(103), SITE(30456))) - 300.0) / 420.0));
for (; ({ double t48232 = j_27284; (t48232 <= (num(add(get(K2_27244, NM(103), SITE(30457)), Value(500.0))) / 420.0)); }); (j_27284 = (j_27284 + 1.0))) {
{
if (less(({ const Value t48233[] = {sd_27257, Value(1840.0), Value(j_27284)}; call(G.hash_268, undefined, t48233, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27285 = (num(({ double t48235 = j_27284; add(Value(t48235), ({ const Value t48234[] = {sd_27257, Value(1841.0), Value(j_27284)}; call(G.hash_268, undefined, t48234, uint32_t(3)); })); })) * 420.0); const Value t48236 = listOf(f3014(Value(X_27285), sd_27257, world_27255)); Value a2_27286 = element(t48236, 0.0); Value b_27287 = element(t48236, 1.0);
if (less(b_27287, Value(200.0), 0)) {
continue;
}
Value z_27288 = ({ const Value t48237[] = {a2_27286, b_27287, Value((0.35 + (0.4 * num(({ const Value t48238[] = {sd_27257, Value(1842.0), Value(j_27284)}; call(G.hash_268, undefined, t48238, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t48237, uint32_t(3)); }); double m3_27289 = (num(f3_27251) / num(add(z_27288, dz_27252))); double w_27290 = ((18.0 + (26.0 * num(({ const Value t48239[] = {sd_27257, Value(1843.0), Value(j_27284)}; call(G.hash_268, undefined, t48239, uint32_t(3)); })))) * m3_27289); Value x_27291 = ({ const Value t48240[] = {Value(X_27285), z_27288}; call(PX_27249, undefined, t48240, uint32_t(2)); }); Value y_27292 = ({ const Value t48241[] = {Value(G.RIVER2_3126), z_27288}; call(PY_27250, undefined, t48241, uint32_t(2)); });
(void)({ const Value t48242 = c2_27245; invoke(t48242, NM(119), SITE(30458), nullptr, uint32_t(0)); });
(void)({ const Value t48243 = c2_27245; ({ const Value t48244[] = {x_27291, y_27292, Value(w_27290), Value(Jmax(1.3, (0.9 * m3_27289))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48243, NM(324), SITE(30459), t48244, uint32_t(7)); }); });
(void)({ const Value t48249 = ({ const Value t48245[] = {({ const Value t48246[] = {z_27288, ({ const Value t48247 = L5_27248; ({ const Value t48248[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t48247, NM(193), SITE(30460), t48248, uint32_t(1)); }); })}; call(tone3_27256, undefined, t48246, uint32_t(2)); }), Value(0.95)}; call(css12_27246, undefined, t48245, uint32_t(2)); }); set(c2_27245, NM(27), t48249, SITE(30461)); t48249; });
(void)({ const Value t48250 = c2_27245; invoke(t48250, NM(204), SITE(30462), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48251[] = {K2_27244, made(SHAPE(524), {Value(G.RIVER2_3126), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_7343, undefined, t48251, uint32_t(2)); });
(void)({ const Value t48252 = c2_27245; invoke(t48252, NM(40), SITE(30463), nullptr, uint32_t(0)); });
return undefined;
}
// function 100500
Value w3072(const Call& c) { (void)c;   const Value z_27695 = c.fn->held_()[0]; const double X_27708 = num(c.fn->held_()[1]);  Value q2_27713 = c[0]; 
return Value((((equal(get(q2_27713, NM(83), SITE(31002)), TX(616)) && less(get(q2_27713, NM(493), SITE(31003)), Value(55.0), 1)) && ({ Value t49102 = get(q2_27713, NM(493), SITE(31004)); less(t49102, add(z_27695, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27713, NM(103), SITE(31005))) - X_27708)) < 34.0)));
}
// paddies 100932
Value f3074(Value K2_27720, Value n3_27721, Value z_27722, Value i0_27723, Value N8_27724, Value x02_27725, Value dx_27726, Value SP_27727, Value Y_27728) { Globals& G = *now_; 
const Value t49106 = K2_27720; needObject(t49106); Value c2_27729 = get(t49106, NM(186), SITE(31006)); Value L5_27730 = get(t49106, NM(207), SITE(31007)); Value css12_27731 = get(t49106, NM(555), SITE(31008)); Value mixc18_27732 = get(t49106, NM(556), SITE(31009)); Value world_27733 = get(t49106, NM(500), SITE(31010)); Value land2_27734 = get(t49106, NM(104), SITE(31011)); Value PX_27735 = get(t49106, NM(592), SITE(31012)); Value PY_27736 = get(t49106, NM(593), SITE(31013)); Value tone3_27737 = get(t49106, NM(372), SITE(31014)); Value W9_27738 = element(G.PLOT_3209, z_27722); Value z2_27739 = ({ const Value t49109 = ({ Value t49107 = G.ROWS4_3168; element(t49107, add(n3_27721, Value(1.0))); }); !t49109.none() ? t49109 : add(({ const Value t49108[] = {get(K2_27720, NM(500), SITE(31015)), get(K2_27720, NM(103), SITE(31016)), Value((-1.0))}; call(G.tarAt_1498, undefined, t49108, uint32_t(3)); }), Value(4.5)); }); Value sd_27740 = get(world_27733, NM(492), SITE(31017)); Value d0_27741 = ({ const Value t49110[] = {K2_27720}; call(G.dayOf_3172, undefined, t49110, uint32_t(1)); }); double dx2_27742 = ({ double t49111 = (num(get(K2_27720, NM(1589), SITE(31018))) * num(z2_27739)); (t49111 / num(get(K2_27720, NM(116), SITE(31019)))); }); Value bunds_27745 = Value(array()); Value row9_27746 = Value(object()); double m3_27747 = ({ Value t49112 = get(K2_27720, NM(116), SITE(31020)); (num(t49112) / num(add(z2_27739, get(K2_27720, NM(587), SITE(31021))))); });
{ Box* i_27753 = box(Value((std::floor(((num(i0_27723) * num(dx_27726)) / num(W9_27738))) - 1.0))); double b_27754 = (std::ceil(((num(add(i0_27723, N8_27724)) * num(dx_27726)) / num(W9_27738))) + 1.0);
for (bool t49113 = false;; t49113 = true) { if (t49113) { i_27753 = box(i_27753->v); (i_27753->v = Value((num(i_27753->v) + 1.0)));
 } if (!less(i_27753->v, Value(b_27754), 2)) break;
{
double X_27756 = (num(({ Value t49114 = i_27753->v; add(t49114, Value((0.22 * num(f3077(9.0, sd_27740, i_27753, n3_27721))))); })) * num(W9_27738)); double xb_27757 = (num(({ Value t49116 = add(i_27753->v, Value(1.0)); add(t49116, Value((0.22 * num(({ const Value t49115[] = {sd_27740, Value(1409.0), add(i_27753->v, Value(1.0)), n3_27721}; call(G.hash_268, undefined, t49115, uint32_t(4)); }))))); })) * num(W9_27738));
if (((less(({ const Value t49117 = world_27733; ({ const Value t49118[] = {Value(((X_27756 + xb_27757) / 2.0)), Value(function(w3078, "", 1, {}, 2))}; invoke(t49117, NM(267), SITE(31022), t49118, uint32_t(2)); }); }), Value(0.75), 0) || less(f3077(0.0, sd_27740, i_27753, n3_27721), Value(0.93), 1)) || less(({ const Value t49119 = land2_27734; ({ const Value t49120[] = {Value(X_27756), z_27722}; invoke(t49119, NM(599), SITE(31023), t49120, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_27758 = ({ const Value t49121[] = {Value(X_27756), z_27722}; call(PX_27735, undefined, t49121, uint32_t(2)); }); Value r12_27759 = ({ const Value t49122[] = {Value(xb_27757), z_27722}; call(PX_27735, undefined, t49122, uint32_t(2)); }); Value l2_27760 = ({ const Value t49123[] = {Value(X_27756), z2_27739}; call(PX_27735, undefined, t49123, uint32_t(2)); }); Value r22_27761 = ({ const Value t49124[] = {Value(xb_27757), z2_27739}; call(PX_27735, undefined, t49124, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_27759), num(r22_27761))), get(get(K2_27720, NM(476), SITE(31024)), NM(7), SITE(31025)), 0) || less(Value(Jmin(num(l1_27758), num(l2_27760))), get(K2_27720, NM(595), SITE(31026)), 1))) {
continue;
}
Value ya_27762 = f3075(X_27756, dx_27726, i0_27723, N8_27724, Y_27728); Value yb_27763 = f3075(xb_27757, dx_27726, i0_27723, N8_27724, Y_27728); Value yc_27764 = f3076(X_27756, PY_27736, n3_27721, land2_27734, K2_27720, dx2_27742, z2_27739); Value yd_27765 = f3076(xb_27757, PY_27736, n3_27721, land2_27734, K2_27720, dx2_27742, z2_27739);
if ((less(yc_27764, add(ya_27762, Value(0.8)), 0) && less(yd_27765, add(yb_27763, Value(0.8)), 0))) {
continue;
}
const Value t49125 = listOf(f3073(add(d0_27741, Value(((num(f3077(1.0, sd_27740, i_27753, n3_27721)) - 0.5) * 34.0))), undefined)); Value k_27766 = element(t49125, 0.0); Value u_27767 = element(t49125, 1.0);
bool wet7_27770 = ((equal(k_27766, TX(496)) || equal(k_27766, TX(50))) || ((equal(k_27766, TX(2181)) && less(get(get(K2_27720, NM(501), SITE(31027)), NM(754), SITE(31028)), Value(0.4), 1)) && less(f3077(2.0, sd_27740, i_27753, n3_27721), Value(0.6), 0)));
(void)f3080(0.0, 1.0, 0.0, 1.0, c2_27729, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765);
if (wet7_27770) {
{
(void)({ const Value t49127 = ({ const Value t49126[] = {K2_27720}; call(G.sheen_3208, undefined, t49126, uint32_t(1)); }); set(c2_27729, NM(27), t49127, SITE(31029)); t49127; });
(void)({ const Value t49128[] = {Value(function(w3081, "", 0, {c2_27729}, 2))}; call(G.plain2_1087, undefined, t49128, uint32_t(1)); });
if (equal(k_27766, TX(50))) {
{
(void)({ const Value t49133 = ({ const Value t49129[] = {({ const Value t49130[] = {z_27722, ({ const Value t49131 = L5_27730; ({ const Value t49132[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t49131, NM(193), SITE(31030), t49132, uint32_t(1)); }); })}; call(tone3_27737, undefined, t49130, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_27767))))}; call(css12_27731, undefined, t49129, uint32_t(2)); }); set(c2_27729, NM(27), t49133, SITE(31031)); t49133; });
(void)({ const Value t49134[] = {Value(function(w3082, "", 0, {c2_27729}, 2))}; call(G.plain2_1087, undefined, t49134, uint32_t(1)); });
}
}
}
} else {
{
Value q2_27779 = (equal(k_27766, TX(57)) ? ({ const Value t49135[] = {({ const Value t49136[] = {listed({Value(142.0), Value(176.0), Value(74.0)}), listed({Value(104.0), Value(152.0), Value(60.0)}), u_27767}; call(mixc18_27732, undefined, t49136, uint32_t(3)); }), listed({Value(132.0), Value(166.0), Value(70.0)}), Value((num(f3077(3.0, sd_27740, i_27753, n3_27721)) * 0.5))}; call(mixc18_27732, undefined, t49135, uint32_t(3)); }) : (equal(k_27766, TX(2180)) ? ({ const Value t49137[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t49138[] = {add(u_27767, Value((0.3 * (num(f3077(3.0, sd_27740, i_27753, n3_27721)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_267, undefined, t49138, uint32_t(3)); })}; call(mixc18_27732, undefined, t49137, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t49145 = ({ const Value t49139[] = {({ const Value t49140[] = {z_27722, ({ const Value t49141 = L5_27730; ({ const Value t49142[] = {({ const Value t49143 = K2_27720; ({ const Value t49144[] = {q2_27779}; invoke(t49143, NM(628), SITE(31032), t49144, uint32_t(1)); }); })}; invoke(t49141, NM(193), SITE(31033), t49142, uint32_t(1)); }); })}; call(tone3_27737, undefined, t49140, uint32_t(2)); })}; call(css12_27731, undefined, t49139, uint32_t(1)); }); set(c2_27729, NM(27), t49145, SITE(31034)); t49145; });
(void)({ const Value t49146[] = {Value(function(w3083, "", 0, {c2_27729}, 2))}; call(G.plain2_1087, undefined, t49146, uint32_t(1)); });
}
}
if ((less(z_27722, Value(260.0), 2) && less(get(L5_27730, NM(576), SITE(31035)), Value(0.05), 1))) {
{
Value e1_27780 = ({ const Value t49147[] = {Value(Jround(({ double t49148 = (num(r22_27761) - num(l2_27760)); (t49148 / (equal(k_27766, TX(57)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_264, undefined, t49147, uint32_t(3)); }); Value col_27781 = (equal(k_27766, TX(50)) ? ({ const Value t49149 = L5_27730; ({ const Value t49150[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t49149, NM(193), SITE(31036), t49150, uint32_t(1)); }); }) : (equal(k_27766, TX(496)) ? ({ const Value t49151 = L5_27730; ({ const Value t49152[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t49151, NM(193), SITE(31037), t49152, uint32_t(1)); }); }) : (equal(k_27766, TX(2181)) ? ({ const Value t49153 = L5_27730; ({ const Value t49154[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t49153, NM(193), SITE(31038), t49154, uint32_t(1)); }); }) : (equal(k_27766, TX(2180)) ? ({ const Value t49155 = L5_27730; ({ const Value t49156[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t49155, NM(193), SITE(31039), t49156, uint32_t(1)); }); }) : ({ const Value t49157 = L5_27730; ({ const Value t49158[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t49157, NM(193), SITE(31040), t49158, uint32_t(1)); }); }))))); Value key7_27782 = k_27766;
Value G22_27783 = ({ const Value t49160 = row9_27746; const Value t49161 = key7_27782; Value t49159 = element(t49160, t49161); if (!truthy(t49159)) { t49159 = made(SHAPE(528), {col_27781, Value(array())}); put(t49160, t49161, t49159); } t49159; });
{ double e_27784 = 1.0;
for (; less(Value(e_27784), e1_27780, 0); (e_27784 = (e_27784 + 1.0))) {
if ((!equal(k_27766, TX(496)) || (Jmod(e_27784, 4.0) == 0.0))) {
(void)({ const Value t49163 = get(G22_27783, NM(117), SITE(31041)); ({ const Value t49164[] = {listed({f3079((e_27784 / num(e1_27780)), 0.04, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765), f3079(({ double t49165 = (e_27784 / num(e1_27780)); (t49165 + (0.012 * (num(f3077(4.0, sd_27740, i_27753, n3_27721)) - 0.5))); }), 0.97, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)})}; invoke(t49163, NM(2), SITE(31042), t49164, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49166 = bunds_27745; ({ const Value t49167[] = {listed({f3079(0.0, 0.0, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765), f3079(0.0, 1.0, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)}), listed({f3079(0.0, 1.0, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765), f3079(1.0, 1.0, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)})}; invoke(t49166, NM(2), SITE(31043), t49167, uint32_t(2)); }); });
if ((less(f3077(5.0, sd_27740, i_27753, n3_27721), Value(0.5), 0) && less(z_27722, Value(400.0), 0))) {
(void)({ const Value t49168 = bunds_27745; ({ const Value t49169[] = {listed({f3079(0.0, 0.5, l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765), f3079(1.0, (0.46 + (0.1 * num(f3077(6.0, sd_27740, i_27753, n3_27721)))), l1_27758, r12_27759, l2_27760, r22_27761, ya_27762, yb_27763, yc_27764, yd_27765)})}; invoke(t49168, NM(2), SITE(31044), t49169, uint32_t(1)); }); });
}
}
} }
for (Keys t49170(row9_27746); t49170.next();) { Value k_27785 = t49170.now();
{
Value q2_27786 = element(row9_27746, k_27785);
(void)({ const Value t49171 = c2_27729; invoke(t49171, NM(119), SITE(31045), nullptr, uint32_t(0)); });
for (Walk t49172(get(q2_27786, NM(117), SITE(31046))); t49172.next();) { const Value t49173 = listOf(t49172.now()); Value a2_27787 = element(t49173, 0.0); Value b_27788 = element(t49173, 1.0);
{
(void)({ const Value t49174 = c2_27729; ({ const Value t49175[] = {element(a2_27787, 0.0), element(a2_27787, 1.0)}; invoke(t49174, NM(326), SITE(31047), t49175, uint32_t(2)); }); });
(void)({ const Value t49176 = c2_27729; ({ const Value t49177[] = {element(b_27788, 0.0), element(b_27788, 1.0)}; invoke(t49176, NM(276), SITE(31048), t49177, uint32_t(2)); }); });
}
}
if (equal(k_27785, TX(50))) {
(void)({ const Value t49178 = c2_27729; ({ const Value t49179[] = {listed({Value(1.4), Value(2.6)})}; invoke(t49178, NM(445), SITE(31049), t49179, uint32_t(1)); }); });
}
(void)({ const Value t49181 = ({ const Value t49180[] = {get(q2_27786, NM(178), SITE(31050)), Value((equal(k_27785, TX(50)) ? 0.8 : 0.3))}; call(css12_27731, undefined, t49180, uint32_t(2)); }); set(c2_27729, NM(289), t49181, SITE(31051)); t49181; });
(void)({ const double t49182 = (equal(k_27785, TX(50)) ? 1.1 : 0.7); set(c2_27729, NM(290), Value(t49182), SITE(31052)); t49182; });
(void)({ const Value t49183 = c2_27729; invoke(t49183, NM(291), SITE(31053), nullptr, uint32_t(0)); });
(void)({ const Value t49184 = c2_27729; ({ const Value t49185[] = {Value(array())}; invoke(t49184, NM(445), SITE(31054), t49185, uint32_t(1)); }); });
}
}
(void)({ const Value t49186 = c2_27729; invoke(t49186, NM(119), SITE(31055), nullptr, uint32_t(0)); });
for (Walk t49187(bunds_27745); t49187.next();) { const Value t49188 = listOf(t49187.now()); Value a2_27789 = element(t49188, 0.0); Value b_27790 = element(t49188, 1.0);
{
(void)({ const Value t49189 = c2_27729; ({ const Value t49190[] = {element(a2_27789, 0.0), element(a2_27789, 1.0)}; invoke(t49189, NM(326), SITE(31056), t49190, uint32_t(2)); }); });
(void)({ const Value t49191 = c2_27729; ({ const Value t49192[] = {element(b_27790, 0.0), element(b_27790, 1.0)}; invoke(t49191, NM(276), SITE(31057), t49192, uint32_t(2)); }); });
}
}
Value w_27748 = ({ const Value t49193[] = {Value((0.34 * m3_27747)), Value(0.8), Value(2.6)}; call(G.clamp4_264, undefined, t49193, uint32_t(3)); });
(void)({ const Value t49199 = ({ const Value t49194[] = {({ const Value t49195[] = {({ const Value t49196[] = {z_27722, ({ const Value t49197 = L5_27730; ({ const Value t49198[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t49197, NM(193), SITE(31058), t49198, uint32_t(1)); }); })}; call(tone3_27737, undefined, t49196, uint32_t(2)); }), get(L5_27730, NM(104), SITE(31059)), Value(0.25)}; call(mixc18_27732, undefined, t49195, uint32_t(3)); }), Value(0.95)}; call(css12_27731, undefined, t49194, uint32_t(2)); }); set(c2_27729, NM(289), t49199, SITE(31060)); t49199; });
(void)({ const Value t49200 = w_27748; set(c2_27729, NM(290), t49200, SITE(31061)); t49200; });
(void)({ const Value t49201 = c2_27729; invoke(t49201, NM(291), SITE(31062), nullptr, uint32_t(0)); });
if (less(z_27722, Value(200.0), 0)) {
{
(void)({ const Value t49203 = ({ const Value t49202[] = {get(K2_27720, NM(49), SITE(31063)), Value(0.22)}; call(css12_27731, undefined, t49202, uint32_t(2)); }); set(c2_27729, NM(289), t49203, SITE(31064)); t49203; });
(void)({ const double t49204 = 0.7; set(c2_27729, NM(290), Value(t49204), SITE(31065)); t49204; });
(void)({ const Value t49205 = c2_27729; invoke(t49205, NM(291), SITE(31066), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 101319
Value w3108(const Call& c) { (void)c;   const Value z_28033 = c.fn->held_()[0];  Value q2_28060 = c[0]; 
return Value((((!equal(get(q2_28060, NM(83), SITE(31461)), TX(492)) && !equal(get(q2_28060, NM(83), SITE(31462)), TX(1679))) && !equal(get(q2_28060, NM(83), SITE(31463)), TX(369))) && !(equal(get(q2_28060, NM(83), SITE(31464)), TX(616)) && ({ Value t49907 = get(q2_28060, NM(493), SITE(31465)); less(t49907, add(z_28033, Value(20.0)), 1); }))));
}
// function 111306
Value w3307(const Call& c) { (void)c;   const double cx_29879 = num(c.fn->held_()[0]); const double y02_29862 = num(c.fn->held_()[1]); const double top3_29863 = num(c.fn->held_()[2]); const double H7_29880 = num(c.fn->held_()[3]);  Value x_29896 = c[0]; 
return listed({listed({add(Value(cx_29879), x_29896), Value((y02_29862 + 0.2))}), listed({add(Value(cx_29879), x_29896), Value((top3_29863 + (H7_29880 * 0.7)))})});
}
// falls 116980
Value f3437(Value K2_31005, Value Q6_31006, Value X_31007, double z_31008, double w_31009, double H7_31010, Value seed2_31011) { Globals& G = *now_; 
if (truthy(get(K2_31005, NM(1720), SITE(35142)))) {
{
(void)({ const Value t56309 = K2_31005; ({ const Value t56310[] = {TX(2303), made(SHAPE(555), {X_31007, Value(z_31008), Value(w_31009), Value(H7_31010), seed2_31011})}; invoke(t56309, NM(1720), SITE(35143), t56310, uint32_t(2)); }); });
return undefined;
}
}
const Value t56311 = K2_31005; needObject(t56311); Value c2_31012 = get(t56311, NM(186), SITE(35144)); Value time_31013 = get(t56311, NM(502), SITE(35145)); Value f3_31014 = get(t56311, NM(116), SITE(35146)); Value dz_31015 = get(t56311, NM(587), SITE(35147)); double m3_31016 = (num(f3_31014) / num(add(Value(z_31008), dz_31015))); Value x_31017 = ({ const Value t56312 = K2_31005; ({ const Value t56313[] = {X_31007, Value(z_31008)}; invoke(t56312, NM(592), SITE(35148), t56313, uint32_t(2)); }); }); Value y02_31018 = ({ const Value t56314 = K2_31005; ({ const Value t56315[] = {add(({ const Value t56316 = Q6_31006; ({ const Value t56317[] = {X_31007}; invoke(t56316, NM(640), SITE(35149), t56317, uint32_t(1)); }); }), Value(H7_31010)), Value(z_31008)}; invoke(t56314, NM(593), SITE(35150), t56315, uint32_t(2)); }); }); Value y12_31019 = ({ const Value t56318 = K2_31005; ({ const Value t56319[] = {({ const Value t56320 = Q6_31006; ({ const Value t56321[] = {X_31007}; invoke(t56320, NM(640), SITE(35151), t56321, uint32_t(1)); }); }), Value(z_31008)}; invoke(t56318, NM(593), SITE(35152), t56319, uint32_t(2)); }); }); double W9_31020 = (w_31009 * m3_31016);
if ((less(x_31017, Value((num(get(get(K2_31005, NM(476), SITE(35153)), NM(7), SITE(35154))) - (W9_31020 * 3.0))), 0) || less(x_31017, add(get(K2_31005, NM(595), SITE(35155)), Value((W9_31020 * 3.0))), 1))) {
return undefined;
}
Value col_31021 = ({ const Value t56322 = K2_31005; ({ const Value t56323[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K2_31005, NM(207), SITE(35156)), NM(576), SITE(35157))))))}; invoke(t56322, NM(556), SITE(35158), t56323, uint32_t(3)); }); }); Value g_31022 = ({ const Value t56324 = c2_31012; ({ const Value t56325[] = {Value(0.0), y02_31018, Value(0.0), y12_31019}; invoke(t56324, NM(301), SITE(35159), t56325, uint32_t(4)); }); });
(void)({ const Value t56326 = g_31022; ({ const Value t56327[] = {Value(0.0), ({ const Value t56328 = K2_31005; ({ const Value t56329[] = {col_31021, Value(0.85)}; invoke(t56328, NM(555), SITE(35160), t56329, uint32_t(2)); }); })}; invoke(t56326, NM(45), SITE(35161), t56327, uint32_t(2)); }); });
(void)({ const Value t56330 = g_31022; ({ const Value t56331[] = {Value(0.7), ({ const Value t56332 = K2_31005; ({ const Value t56333[] = {col_31021, Value(0.55)}; invoke(t56332, NM(555), SITE(35162), t56333, uint32_t(2)); }); })}; invoke(t56330, NM(45), SITE(35163), t56331, uint32_t(2)); }); });
(void)({ const Value t56334 = g_31022; ({ const Value t56335[] = {Value(1.0), ({ const Value t56336 = K2_31005; ({ const Value t56337[] = {col_31021, Value(0.25)}; invoke(t56336, NM(555), SITE(35164), t56337, uint32_t(2)); }); })}; invoke(t56334, NM(45), SITE(35165), t56335, uint32_t(2)); }); });
(void)({ const Value t56338 = g_31022; set(c2_31012, NM(27), t56338, SITE(35166)); t56338; });
(void)({ const Value t56339 = c2_31012; invoke(t56339, NM(119), SITE(35167), nullptr, uint32_t(0)); });
(void)({ const Value t56340 = c2_31012; ({ const Value t56341[] = {Value((num(x_31017) - (W9_31020 * 0.4))), y02_31018}; invoke(t56340, NM(326), SITE(35168), t56341, uint32_t(2)); }); });
(void)({ const Value t56342 = c2_31012; ({ const Value t56343[] = {add(x_31017, Value((W9_31020 * 0.4))), y02_31018}; invoke(t56342, NM(276), SITE(35169), t56343, uint32_t(2)); }); });
(void)({ const Value t56344 = c2_31012; ({ const Value t56345[] = {add(x_31017, Value((W9_31020 * 0.62))), y12_31019}; invoke(t56344, NM(276), SITE(35170), t56345, uint32_t(2)); }); });
(void)({ const Value t56346 = c2_31012; ({ const Value t56347[] = {Value((num(x_31017) - (W9_31020 * 0.62))), y12_31019}; invoke(t56346, NM(276), SITE(35171), t56347, uint32_t(2)); }); });
(void)({ const Value t56348 = c2_31012; invoke(t56348, NM(204), SITE(35172), nullptr, uint32_t(0)); });
(void)({ const Value t56349 = c2_31012; invoke(t56349, NM(119), SITE(35173), nullptr, uint32_t(0)); });
{ double i_31023 = 0.0;
for (; (i_31023 < 12.0); (i_31023 = (i_31023 + 1.0))) {
{
const Value t56351 = listOf(f418(time_31013, Value(0.16), Value(i_31023), seed2_31011)); Value u_31024 = element(t56351, 0.0); Value r4_31025 = element(t56351, 1.0); Value q2_31026 = add(x_31017, Value(({ double t56353 = ((num(({ const Value t56352[] = {Value(1.0)}; call(r4_31025, undefined, t56352, uint32_t(1)); })) - 0.5) * W9_31020); (t56353 * (0.8 + (0.4 * num(u_31024)))); }))); Value Y_31027 = ({ const Value t56354[] = {y02_31018, y12_31019, Value(({ double t56355 = ((num(u_31024) * num(u_31024)) * 0.4); (t56355 + (num(u_31024) * 0.6)); }))}; call(G.mix3_265, undefined, t56354, uint32_t(3)); });
(void)({ const Value t56356 = c2_31012; ({ const Value t56357[] = {q2_31026, Y_31027}; invoke(t56356, NM(326), SITE(35174), t56357, uint32_t(2)); }); });
(void)({ const Value t56358 = c2_31012; ({ const Value t56359[] = {q2_31026, Value(Jmin(num(y12_31019), num(add(Y_31027, Value(((num(y12_31019) - num(y02_31018)) * 0.09))))))}; invoke(t56358, NM(276), SITE(35175), t56359, uint32_t(2)); }); });
}
} }
(void)({ const Value t56362 = ({ const Value t56360 = K2_31005; ({ const Value t56361[] = {G.WHITE20_3678, Value(0.5)}; invoke(t56360, NM(555), SITE(35176), t56361, uint32_t(2)); }); }); set(c2_31012, NM(289), t56362, SITE(35177)); t56362; });
(void)({ const double t56363 = 0.9; set(c2_31012, NM(290), Value(t56363), SITE(35178)); t56363; });
(void)({ const Value t56364 = c2_31012; invoke(t56364, NM(291), SITE(35179), nullptr, uint32_t(0)); });
{ double i_31028 = 0.0;
for (; (i_31028 < 4.0); (i_31028 = (i_31028 + 1.0))) {
(void)({ const Value t56366[] = {K2_31005, ({ Value t56368 = add(x_31017, Value((((i_31028 - 1.5) * W9_31020) * 0.5))); add(t56368, Value((std::sin(({ double t56367 = (num(time_31013) * 0.4); (t56367 + i_31028); })) * 3.0))); }), Value((num(y12_31019) - (((2.0 + (Jmod(i_31028, 2.0) * 3.0)) * m3_31016) * 2.0))), Value(((W9_31020 * 0.9) + 5.0)), col_31021, Value(0.2)}; call(G.glow3_3175, undefined, t56366, uint32_t(6)); });
} }
return undefined;
}
// function 121350
Value w3733(const Call& c) { (void)c;   const Value K2_33039 = c.fn->held_()[0]; const Value L5_33051 = c.fn->held_()[1];  Value q2_33058 = c[0]; 
return ({ const Value t60952 = K2_33039; ({ const Value t60953[] = {({ const Value t60954 = L5_33051; ({ const Value t60955[] = {q2_33058}; invoke(t60954, NM(193), SITE(37986), t60955, uint32_t(1)); }); }), get(L5_33051, NM(104), SITE(37987)), Value(0.14)}; invoke(t60952, NM(556), SITE(37988), t60953, uint32_t(3)); }); });
}
// function 123365
Value w3855(const Call& c) { (void)c;     Value v_33979 = c[0]; 
return Value((num(v_33979) * 0.82));
}
// function 123807
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34331 = c.fn->held_()[0];  Value X_34340 = c[0]; 
return ({ const Value t63953[] = {K2_34331, X_34340}; call(G.deckAt_3994, undefined, t63953, uint32_t(2)); });
}
// gamehall 124528
Value f3964(Value K2_34742, Value i_34743, Value T6_34744) { Globals& G = *now_; 
Value P15_34745 = ({ const Value t65135[] = {K2_34742, T6_34744}; call(G.at10_4012, undefined, t65135, uint32_t(2)); }); const Value t65136 = K2_34742; needObject(t65136); Value L5_34746 = get(t65136, NM(207), SITE(40067)); Value f3_34747 = ({ const Value t65137[] = {K2_34742}; call(G.near6_3171, undefined, t65137, uint32_t(1)); }); Value s2_34748 = get(i_34743, NM(492), SITE(40068)); Value q2_34749 = ({ Value t65139 = G.BAND_3891; element(t65139, ({ const Value t65138[] = {s2_34748, Value(7.0)}; call(G.mod2_3958, undefined, t65138, uint32_t(2)); })); }); Value q22_34750 = ({ Value t65141 = G.BAND_3891; element(t65141, ({ const Value t65140[] = {add(s2_34748, Value(3.0)), Value(7.0)}; call(G.mod2_3958, undefined, t65140, uint32_t(2)); })); });
(void)({ const Value t65142 = P15_34745; ({ const Value t65143[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t65144[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34747, undefined, t65144, uint32_t(1)); })}; invoke(t65142, NM(476), SITE(40069), t65143, uint32_t(5)); }); });
(void)({ const Value t65145 = P15_34745; ({ const Value t65146[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t65147[] = {K2_34742, q2_34749, Value(0.9)}; call(G.lit6_3906, undefined, t65147, uint32_t(3)); })}; invoke(t65145, NM(476), SITE(40070), t65146, uint32_t(5)); }); });
(void)({ const Value t65148 = P15_34745; ({ const Value t65149[] = {TX(2523), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t65150 = K2_34742; ({ const Value t65151[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65150, NM(555), SITE(40071), t65151, uint32_t(2)); }); })}; invoke(t65148, NM(39), SITE(40072), t65149, uint32_t(5)); }); });
(void)({ const Value t65152 = P15_34745; ({ const Value t65153[] = {({ Value t65155 = listed({TX(2482), TX(2524), TX(2525)}); element(t65155, ({ const Value t65154[] = {s2_34748, Value(3.0)}; call(G.mod2_3958, undefined, t65154, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t65156 = K2_34742; ({ const Value t65157[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t65156, NM(555), SITE(40073), t65157, uint32_t(2)); }); })}; invoke(t65152, NM(39), SITE(40074), t65153, uint32_t(5)); }); });
(void)({ const Value t65158 = P15_34745; ({ const Value t65159[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t65160 = K2_34742; ({ const Value t65161[] = {({ const Value t65162 = K2_34742; ({ const Value t65163[] = {({ const Value t65164 = L5_34746; ({ const Value t65165[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t65164, NM(193), SITE(40075), t65165, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t65166[] = {K2_34742}; call(G.eve3_3904, undefined, t65166, uint32_t(1)); })))))}; invoke(t65162, NM(556), SITE(40076), t65163, uint32_t(3)); }); })}; invoke(t65160, NM(555), SITE(40077), t65161, uint32_t(1)); }); })}; invoke(t65158, NM(476), SITE(40078), t65159, uint32_t(5)); }); });
(void)({ const Value t65167 = P15_34745; ({ const Value t65168[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t65169[] = {K2_34742, q22_34750, Value(0.7)}; call(G.lit6_3906, undefined, t65169, uint32_t(3)); })}; invoke(t65167, NM(476), SITE(40079), t65168, uint32_t(5)); }); });
Value l_34751 = Value(array());
{ double e_34753 = 0.0;
for (; (e_34753 <= 26.0); (e_34753 = (e_34753 + 1.0))) {
(void)({ const Value t65171 = l_34751; ({ const Value t65172[] = {listed({Value(((-19.0) + ((e_34753 * 38.0) / 26.0))), Value(11.2)})}; invoke(t65171, NM(2), SITE(40080), t65172, uint32_t(1)); }); });
} }
(void)({ const Value t65173[] = {K2_34742, P15_34745, l_34751, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t65174[] = {K2_34742}; call(G.eve3_3904, undefined, t65174, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65173, uint32_t(6)); });
Value l2_34752 = Value(array());
{ double e_34754 = 0.0;
for (; (e_34754 <= 14.0); (e_34754 = (e_34754 + 1.0))) {
(void)({ const Value t65176 = l2_34752; ({ const Value t65177[] = {listed({Value(((-8.0) + ((e_34754 * 16.0) / 14.0))), Value(7.0)})}; invoke(t65176, NM(2), SITE(40081), t65177, uint32_t(1)); }); });
} }
(void)({ const Value t65178[] = {K2_34742, P15_34745, l2_34752, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t65179[] = {K2_34742}; call(G.eve3_3904, undefined, t65179, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_3234, undefined, t65178, uint32_t(6)); });
(void)({ const Value t65180[] = {K2_34742, P15_34745, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34749}; call(G.pole2_4018, undefined, t65180, uint32_t(8)); });
(void)({ const Value t65181[] = {K2_34742, P15_34745, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(304), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(646), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate5_3910, undefined, t65181, uint32_t(9)); });
(void)({ const Value t65182[] = {K2_34742, P15_34745, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2526), q22_34750}; call(G.plate5_3910, undefined, t65182, uint32_t(8)); });
{ double e_34755 = 0.0;
for (; (e_34755 < 5.0); (e_34755 = (e_34755 + 1.0))) {
if (less(({ const Value t65184 = T6_34744; ({ const Value t65185[] = {Value((10.0 + e_34755))}; invoke(t65184, NM(61), SITE(40082), t65185, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t65186[] = {K2_34742, Value(({ double t65187 = (num(get(i_34743, NM(103), SITE(40083))) - 15.0); (t65187 + (e_34755 * 6.4)); })), Value((num(get(i_34743, NM(493), SITE(40084))) - 4.0)), ({ Value t65189 = listed({TX(2437), TX(2438), TX(139), TX(2440), TX(137)}); element(t65189, ({ const Value t65188[] = {add(s2_34748, Value((e_34755 * 3.0))), Value(5.0)}; call(G.mod2_3958, undefined, t65188, uint32_t(2)); })); }), Value((truthy(double(i32(e_34755) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34748, Value(e_34755))}; call(G.park3_4015, undefined, t65186, uint32_t(6)); });
}
} }
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// function 129736
Value w4132(const Call& c) { (void)c;     Value e_36126 = c[0]; 
return Value((truthy(get(get(e_36126, NM(1195), SITE(41813)), NM(1796), SITE(41814))) ? 0.0 : (less(get(e_36126, NM(550), SITE(41812)), Value(0.1), 0) ? 0.82 : (less(get(e_36126, NM(550), SITE(41811)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 130601
Value w4310(const Call& c) { (void)c;   const bool fresh5_37276 = truthy(c.fn->held_()[0]);  Value v_37297 = c[0]; 
return Value((num(v_37297) * (fresh5_37276 ? 0.5 : 0.62)));
}
// mouths 131875
Value f4367(Value sc_37744, Value L5_37745, Value out10_37746) { Globals& G = *now_; 
Value w_37747 = get(sc_37744, NM(4), SITE(43563));
for (Walk t70514(({ const Value t70515[] = {w_37747, ({ Value t70516 = get(out10_37746, NM(103), SITE(43564)); add(t70516, Value((num(get(out10_37746, NM(85), SITE(43565))) / 2.0))); })}; call(G.near10_4342, undefined, t70515, uint32_t(2)); })); t70514.next();) { Value t_37748 = t70514.now();
for (Walk t70517(listed({listed({get(t_37748, NM(103), SITE(43566)), Value(1.0)}), listed({get(t_37748, NM(101), SITE(43567)), Value((-1.0))})})); t70517.next();) { const Value t70518 = listOf(t70517.now()); Value m3_37749 = element(t70518, 0.0); Value dir_37750 = element(t70518, 1.0);
if ((less(m3_37749, get(out10_37746, NM(103), SITE(43568)), 3) && less(m3_37749, ({ Value t70519 = get(out10_37746, NM(103), SITE(43569)); add(t70519, get(out10_37746, NM(85), SITE(43570))); }), 0))) {
(void)f4368(sc_37744, L5_37745, out10_37746, t_37748, m3_37749, dir_37750);
}
}
}
return undefined;
}
// at19 132016
Value f4387(Value p_37945, Value o_37946, Value h4_37947, Value out10_37903) { 
return listed({({ Value t71277 = get(p_37945, NM(7), SITE(43905)); add(t71277, Value((num(get(p_37945, NM(186), SITE(43906))) * num(o_37946)))); }), Value(({ Value t71278 = add(get(p_37945, NM(542), SITE(43907)), h4_37947); (num(t71278) - num(get(out10_37903, NM(8), SITE(43908)))); })), ({ Value t71279 = get(p_37945, NM(493), SITE(43909)); add(t71279, Value((num(get(p_37945, NM(126), SITE(43910))) * num(o_37946)))); })});
}
// function 137707
Value w4643(const Call& c) { (void)c;     Value v_39811 = c[0]; 
return Value((Jround((num(v_39811) * 20.0)) / 20.0));
}
// function 138693
Value w4784(const Call& c) { (void)c;   const Value c2_40622 = c.fn->held_()[0];  Value q2_40638 = c[0]; Value i_40639 = c[1]; 
return ({ const Value t75372 = c2_40622; const Value t75373 = element(t75372, (truthy(i_40639) ? TX(257) : TX(258))); ({ const Value t75374[] = {element(q2_40638, 0.0), element(q2_40638, 1.0)}; call(t75373, t75372, t75374, uint32_t(2)); }); });
}
// function 139836
Value w4862(const Call& c) { (void)c;   const double f3_41133 = num(c.fn->held_()[0]);  Value v_41134 = c[0]; 
return Value((num(v_41134) * f3_41133));
}
// function 140496
Value w4950(const Call& c) { (void)c;   const Value near15_41726 = c.fn->held_()[0]; const Value hh_41725 = c.fn->held_()[1]; const double H7_41709 = num(c.fn->held_()[2]); const Value a0_41721 = c.fn->held_()[3]; const Value b0_41722 = c.fn->held_()[4];  Value p_41747 = c[0]; 
return Value((f4943(p_41747, hh_41725, H7_41709, a0_41721, b0_41722) - 0.3));
}
// function 143870
Value w5023(const Call& c) { (void)c;     Value v_42175 = c[0]; Value i_42176 = c[1]; 
return (truthy(v_42175) ? i_42176 : Value((-1.0)));
}
// function 144057
Value w5057(const Call& c) { (void)c;   const Value n3_42337 = c.fn->held_()[0]; const Value o_42329 = c.fn->held_()[1];  const Value t78086 = listOf(c[0]); Value J4_42364 = element(t78086, 0.0); Value z_42365 = element(t78086, 1.0); Value i_42366 = element(t78086, 2.0); Value wear6_42367 = element(t78086, 3.0); Value hat3_42368 = element(t78086, 4.0); 
Value q2_42369 = add(n3_42337, Value((num(i_42366) * 5.0))); Value sk_42370 = (truthy(({ const Value t78089 = listed({TX(679), TX(175)}); ({ const Value t78090[] = {get(o_42329, NM(83), SITE(48545))}; invoke(t78089, NM(443), SITE(48546), t78090, uint32_t(1)); }); })) ? ({ Value t78087 = listed({TX(2711), TX(2712), TX(2713)}); element(t78087, Jmod(num(q2_42369), 3.0)); }) : ({ Value t78088 = listed({TX(2706), TX(2713), TX(2714)}); element(t78088, Jmod(num(q2_42369), 3.0)); }));
return made(SHAPE(757), {J4_42364, z_42365, ({ const Value t78091 = hat3_42368; !t78091.none() ? t78091 : Value((truthy(wear6_42367) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78096 = wear6_42367; truthy(t78096) ? t78096 : made(SHAPE(758), {({ Value t78092 = listed({TX(2715), TX(2716), TX(2717)}); element(t78092, Jmod(num(q2_42369), 3.0)); }), TX(2693), ({ Value t78093 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2718), TX(2705)}); element(t78093, Jmod(num(q2_42369), 6.0)); }), ({ Value t78094 = listed({TX(2719), TX(2720), TX(2721)}); element(t78094, Jmod(num(q2_42369), 3.0)); }), TX(676), sk_42370, sk_42370, sk_42370, (truthy(Jmod(num(q2_42369), 3.0)) ? sk_42370 : TX(678)), ({ Value t78095 = listed({TX(2707), TX(2722), TX(2708)}); element(t78095, Jmod(num(q2_42369), 3.0)); })}); })});
}
// function 144937
Value w5233(const Call& c) { (void)c;   const Value M32_43400 = c.fn->held_()[0];  Value i_43405 = c[0]; 
return ({ Value t79786 = ({ Value t79785 = element(element(M32_43400, 0.0), i_43405); add(t79785, element(element(M32_43400, 1.0), i_43405)); }); add(t79786, element(element(M32_43400, 2.0), i_43405)); });
}
// function 146182
Value w5294(const Call& c) { (void)c;     Value d_43657 = c[0]; 
return listed({add(get(d_43657, NM(103), SITE(49638)), Value(40.0)), Value((num(get(d_43657, NM(101), SITE(49639))) - 40.0))});
}
// rubber 147397
Value f5300(Value A3_43695, Value st6_43696, double from4_43697, Value wet7_43698) { Globals& G = *now_; 
Value R6_43699 = get(st6_43696, NM(1971), SITE(49652)); Value m3_43700 = ({ Value t80133; t80133 = ({ const Value t80134 = R6_43699; if (t80134.none()) goto L80132; get(t80134, NM(302), SITE(49653)); }); L80132: t80133; });
if (((!truthy(m3_43700) || !truthy(get(m3_43700, NM(1972), SITE(49654)))) || less(({ Value t80135 = get(m3_43700, NM(1286), SITE(49655)); add(t80135, get(R6_43699, NM(103), SITE(49656))); }), Value(from4_43697), 0))) {
return undefined;
}
Value P15_43701 = get(m3_43700, NM(876), SITE(49657)); Value T6_43702 = get(A3_43695, NM(1556), SITE(49658)); Value E2_43703 = get(A3_43695, NM(287), SITE(49659)); Value gl_43704 = get(A3_43695, NM(522), SITE(49660));
Value S44_43705 = get(A3_43695, NM(184), SITE(49661));
if (((!truthy(S44_43705) || !equal(get(S44_43705, NM(302), SITE(49662)), m3_43700)) || ({ Value t80136 = get(S44_43705, NM(1973), SITE(49663)); !equal(t80136, get(get(A3_43695, NM(173), SITE(49664)), NM(1973), SITE(49665))); }))) {
(void)(S44_43705 = ({ const Value t80145 = made(SHAPE(785), {m3_43700, get(get(A3_43695, NM(173), SITE(49666)), NM(1973), SITE(49667)), ({ const Value t80137[] = {Value(({ double t80138 = G.NR2_4851; (t80138 * G.C4_4860); }))}; construct(global(NM(213), SITE(49668)), t80137, uint32_t(1)); }), ({ const Value t80139[] = {Value(G.NR2_4851)}; construct(global(NM(1403), SITE(49669)), t80139, uint32_t(1)); }), ({ const Value t80144 = ({ Value t80141; t80141 = ({ const Value t80142 = S44_43705; if (t80142.none()) goto L80140; get(t80142, NM(365), SITE(49670)); }); L80140: t80141; }); truthy(t80144) ? t80144 : ({ const Value t80143[] = {Value((G.MOST15_4861 * 84.0))}; construct(global(NM(205), SITE(49671)), t80143, uint32_t(1)); }); })}); set(A3_43695, NM(184), t80145, SITE(49672)); t80145; }));
}
Value W9_43706 = get(S44_43705, NM(997), SITE(49673)); Value B14_43707 = get(S44_43705, NM(365), SITE(49674)); Value F6_43708 = ({ const Value t80146[] = {A3_43695, R6_43699}; call(G.feet2_4866, undefined, t80146, uint32_t(2)); }); double pair3_43709 = (truthy(get(R6_43699, NM(844), SITE(49675))) ? 1.0 : 2.0);
double n3_43710 = 0.0;
{ double i_43711 = 0.0;
for (; (({ double t80148 = i_43711; (t80148 < G.NR2_4851); }) && ({ double t80149 = n3_43710; (t80149 < (num(lengthOf(B14_43707, SITE(49676))) - 84.0)); })); (i_43711 = (i_43711 + 1.0))) {
{
Value v_43712 = ({ Value t80150 = get(m3_43700, NM(789), SITE(49677)); element(t80150, i_43711); });
if (!truthy(v_43712)) {
continue;
}
double j_43713 = ({ double t80151 = i_43711; (t80151 * G.RP_4852); }); Value s0_43714 = ({ Value t80152 = element(P15_43701, j_43713); add(t80152, get(R6_43699, NM(103), SITE(49678))); }); Value s1_43715 = ({ Value t80153 = element(P15_43701, (j_43713 + 3.0)); add(t80153, get(R6_43699, NM(103), SITE(49679))); });
if ((((less(s0_43714, Value(from4_43697), 0) && less(s1_43715, Value(from4_43697), 0)) || (less(s0_43714, Value((from4_43697 + G.SEEN3_4862)), 1) && less(s1_43715, Value((from4_43697 + G.SEEN3_4862)), 1))) || (equal(s0_43714, s1_43715) && less(element(P15_43701, (j_43713 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43716 = ({ const Value t80154 = m3_43700; ({ const Value t80155[] = {Value(i_43711)}; invoke(t80154, NM(12), SITE(49680), t80155, uint32_t(1)); }); });
if (less(f3_43716, Value(0.0), 2)) {
{
(void)({ Value t80157 = get(m3_43700, NM(789), SITE(49681)); ({ const double t80156 = 0.0; put(t80157, Value(i_43711), Value(t80156)); t80156; }); });
continue;
}
}
double c2_43717 = ({ double t80158 = i_43711; (t80158 * G.C4_4860); }); Value half6_43718 = element(F6_43708, (num(element(P15_43701, (j_43713 + 6.0))) * 2.0)); Value h4_43719 = element(F6_43708, ((num(element(P15_43701, (j_43713 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80159 = get(S44_43705, NM(789), SITE(49682)); element(t80159, i_43711); }), v_43712)) {
{
(void)({ Value t80161 = get(S44_43705, NM(789), SITE(49683)); ({ const Value t80160 = v_43712; put(t80161, Value(i_43711), t80160); t80160; }); });
{ double e_43722 = 0.0;
for (; (e_43722 < 2.0); (e_43722 = (e_43722 + 1.0))) {
{
Value p_43723 = ({ const Value t80163 = T6_43702; ({ const Value t80164[] = {(truthy(e_43722) ? s1_43715 : s0_43714), G.Q2_4859}; invoke(t80163, NM(81), SITE(49684), t80164, uint32_t(2)); }); }); Value o_43724 = ({ Value t80165 = element(P15_43701, (j_43713 + (truthy(e_43722) ? 4.0 : 1.0))); add(t80165, get(R6_43699, NM(171), SITE(49685))); }); double ca_43725 = std::cos(num(get(p_43723, NM(60), SITE(49686)))); double sa_43726 = std::sin(num(get(p_43723, NM(60), SITE(49687)))); double k_43727 = (c2_43717 + (e_43722 * 5.0));
(void)({ const Value t80167 = ({ Value t80166 = get(p_43723, NM(7), SITE(49688)); add(t80166, Value((ca_43725 * num(o_43724)))); }); put(W9_43706, Value(k_43727), t80167); t80167; });
(void)({ const Value t80170 = ({ Value t80169 = get(p_43723, NM(8), SITE(49689)); add(t80169, ({ const Value t80168[] = {A3_43695, (truthy(e_43722) ? s1_43715 : s0_43714), o_43724, half6_43718}; call(G.beside5_4868, undefined, t80168, uint32_t(4)); })); }); put(W9_43706, Value((k_43727 + 1.0)), t80170); t80170; });
(void)({ const Value t80172 = ({ Value t80171 = get(p_43723, NM(493), SITE(49690)); add(t80171, Value((sa_43726 * num(o_43724)))); }); put(W9_43706, Value((k_43727 + 2.0)), t80172); t80172; });
(void)({ const double t80173 = ca_43725; put(W9_43706, Value((k_43727 + 3.0)), Value(t80173)); t80173; });
(void)({ const double t80174 = sa_43726; put(W9_43706, Value((k_43727 + 4.0)), Value(t80174)); t80174; });
}
} }
}
}
Value k0_43720 = ({ const Value t80175[] = {Value((num(element(P15_43701, (j_43713 + 2.0))) * num(f3_43716))), wet7_43698}; call(G.share8_4864, undefined, t80175, uint32_t(2)); }); Value k1_43721 = ({ const Value t80176[] = {Value((num(element(P15_43701, (j_43713 + 5.0))) * num(f3_43716))), wet7_43698}; call(G.share8_4864, undefined, t80176, uint32_t(2)); });
{ double t_43728 = 0.0;
for (; (t_43728 < pair3_43709); (t_43728 = (t_43728 + 1.0))) {
{
Value g_43729 = ((pair3_43709 == 1.0) ? Value(0.0) : (truthy(t_43728) ? half6_43718 : Value((-num(half6_43718)))));
{ double q2_43730 = 0.0;
for (; (q2_43730 < 6.0); (q2_43730 = (q2_43730 + 1.0))) {
{
double end2_43731 = ((((q2_43730 == 1.0) || (q2_43730 == 2.0)) || (q2_43730 == 4.0)) ? 5.0 : 0.0); double e_43732 = ((((q2_43730 == 0.0) || (q2_43730 == 1.0)) || (q2_43730 == 3.0)) ? (-1.0) : 1.0); double k_43733 = (c2_43717 + end2_43731); Value x_43734 = element(W9_43706, (k_43733 + 3.0)); Value z_43735 = element(W9_43706, (k_43733 + 4.0));
(void)({ double t80183 = ({ const double t80181 = n3_43710; n3_43710 = (t80181 + 1.0); t80181; }); ({ const double t80182 = ({ Value t80180 = ({ Value t80179 = element(W9_43706, k_43733); add(t80179, Value((num(x_43734) * num(g_43729)))); }); (num(t80180) - num(element(E2_43703, 0.0))); }); put(B14_43707, Value(t80183), Value(t80182)); t80182; }); });
(void)({ double t80187 = ({ const double t80185 = n3_43710; n3_43710 = (t80185 + 1.0); t80185; }); ({ const double t80186 = ({ Value t80184 = element(W9_43706, (k_43733 + 1.0)); (num(t80184) - num(element(E2_43703, 1.0))); }); put(B14_43707, Value(t80187), Value(t80186)); t80186; }); });
(void)({ double t80192 = ({ const double t80190 = n3_43710; n3_43710 = (t80190 + 1.0); t80190; }); ({ const double t80191 = ({ Value t80189 = ({ Value t80188 = element(W9_43706, (k_43733 + 2.0)); add(t80188, Value((num(z_43735) * num(g_43729)))); }); (num(t80189) - num(element(E2_43703, 2.0))); }); put(B14_43707, Value(t80192), Value(t80191)); t80191; }); });
(void)({ double t80195 = ({ const double t80193 = n3_43710; n3_43710 = (t80193 + 1.0); t80193; }); ({ const double t80194 = (num(x_43734) * e_43732); put(B14_43707, Value(t80195), Value(t80194)); t80194; }); });
(void)({ double t80198 = ({ const double t80196 = n3_43710; n3_43710 = (t80196 + 1.0); t80196; }); ({ const double t80197 = (num(z_43735) * e_43732); put(B14_43707, Value(t80198), Value(t80197)); t80197; }); });
(void)({ double t80201 = ({ const double t80199 = n3_43710; n3_43710 = (t80199 + 1.0); t80199; }); ({ const double t80200 = (num(h4_43719) * e_43732); put(B14_43707, Value(t80201), Value(t80200)); t80200; }); });
(void)({ const Value t80203 = (truthy(end2_43731) ? k1_43721 : k0_43720); put(B14_43707, Value(({ const double t80202 = n3_43710; n3_43710 = (t80202 + 1.0); t80202; })), t80203); t80203; });
}
} }
}
} }
}
} }
if (truthy(n3_43710)) {
{
(void)({ const Value t80204 = gl_43704; ({ const Value t80205[] = {TX(2763)}; invoke(t80204, NM(839), SITE(49691), t80205, uint32_t(1)); }); });
(void)({ const Value t80206 = gl_43704; ({ const Value t80207[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80206, NM(76), SITE(49692), t80207, uint32_t(2)); }); });
(void)({ const Value t80208 = gl_43704; ({ const Value t80209[] = {TX(2763), B14_43707, Value(n3_43710)}; invoke(t80208, NM(1015), SITE(49693), t80209, uint32_t(3)); }); });
}
}
return undefined;
}
// up6 155593
Value f5392(Value k_44543) { 
return Value(function(w5393, "", 2, {k_44543}, 2));
}
// slowed 156155
Value w5407(const Call& c) { Globals& G = *now_; (void)c;     Value g_44603 = c[0]; Value G22_44604 = c[1]; Value t82160 = c[2]; if (t82160.undef()) t82160 = Value(object()); const Value t82161 = t82160; needObject(t82161); Value t82162 = get(t82161, NM(495), SITE(51098)); if (t82162.undef()) t82162 = Value((-1.0)); Value i_44605 = t82162; Value t82163 = get(t82161, NM(87), SITE(51099)); if (t82163.undef()) t82163 = null; Value share9_44606 = t82163; Value t82164 = get(t82161, NM(578), SITE(51100)); if (t82164.undef()) t82164 = Value(0.0); Value wind_44607 = t82164; Value t82165 = get(t82161, NM(2017), SITE(51101)); if (t82165.undef()) t82165 = Value(0.0); Value mm_44608 = t82165; Value t82166 = get(t82161, NM(2018), SITE(51102)); if (t82166.undef()) t82166 = Value(false); Value through_44609 = t82166; 
if (((!truthy(g_44603) || less(lengthOf(g_44603, SITE(51103)), Value(20.0), 0)) || ((((!truthy(through_44609) && !truthy(share9_44606)) && !truthy(wind_44607)) && !truthy(get(G22_44604, NM(2019), SITE(51104)))) && equal(get(G22_44604, NM(183), SITE(51105)), Value(1.0))))) {
return g_44603;
}
Value n3_44610 = lengthOf(g_44603, SITE(51106)); Value V5_44611 = Value(array()); Value A3_44612 = Value(array());
{ double k2_44621 = 0.0;
for (; less(Value(k2_44621), n3_44610, 0); (k2_44621 = (k2_44621 + 1.0))) {
(void)({ const Value t82168 = V5_44611; ({ const Value t82169[] = {Value((({ double t82174 = ({ Value t82171 = element(g_44603, ({ double t82170 = (num(n3_44610) - 1.0); Jmin(t82170, (k2_44621 + 2.0)); })); (num(t82171) - num(element(g_44603, Jmax(0.0, (k2_44621 - 2.0))))); }); (t82174 / ({ double t82173 = ({ double t82172 = (num(n3_44610) - 1.0); Jmin(t82172, (k2_44621 + 2.0)); }); (t82173 - Jmax(0.0, (k2_44621 - 2.0))); })); }) * 10.0))}; invoke(t82168, NM(2), SITE(51107), t82169, uint32_t(1)); }); });
} }
{ double k2_44622 = 0.0;
for (; less(Value(k2_44622), n3_44610, 0); (k2_44622 = (k2_44622 + 1.0))) {
{
double a2_44623 = Jmax(0.0, (k2_44622 - 2.0)); double b_44624 = ({ double t82176 = (num(n3_44610) - 1.0); Jmin(t82176, (k2_44622 + 2.0)); });
(void)({ const Value t82177 = A3_44612; ({ const Value t82178[] = {Value(((({ Value t82179 = element(V5_44611, b_44624); (num(t82179) - num(element(V5_44611, a2_44623))); }) / (b_44624 - a2_44623)) * 10.0))}; invoke(t82177, NM(2), SITE(51108), t82178, uint32_t(1)); }); });
}
} }
double top3_44613 = num(({ const Value t82180 = global(NM(14), SITE(51109)); ({ Arr* t82181 = array(2); t82181->push(Value(5.2)); spread(t82181, ({ const Value t82182 = A3_44612; ({ const Value t82183[] = {Value(0.0), Value(40.0)}; invoke(t82182, NM(74), SITE(51110), t82183, uint32_t(2)); }); })); const Value t82181r = invoke(t82180, NM(130), SITE(51111), t82181->a, uint32_t(t82181->n)); keep(t82181); t82181r; }); })); double go4_44614 = Jmax(0.0, num(({ const Value t82184 = g_44603; ({ const Value t82185[] = {Value(function(w5408, "", 1, {}, 2))}; invoke(t82184, NM(711), SITE(51112), t82185, uint32_t(1)); }); }))); Value out10_44615 = ({ const Value t82186 = g_44603; ({ const Value t82187[] = {Value(0.0), Value((go4_44614 + 1.0))}; invoke(t82186, NM(74), SITE(51113), t82187, uint32_t(2)); }); }); Value end2_44616 = element(g_44603, (num(n3_44610) - 1.0));
Value p_44617 = ({ const Value t82188 = element(out10_44615, go4_44614); !t82188.none() ? t82188 : Value(0.0); }); Value v_44618 = ({ const Value t82189 = element(V5_44611, go4_44614); truthy(t82189) ? t82189 : Value(0.0); }); double k_44619 = go4_44614;
Value lay5_44620 = (truthy(get(G22_44604, NM(2019), SITE(51115))) ? ({ const Value t82190 = Value(function(w5409, "", 1, {Value(top3_44613)}, 2)); ({ const Value t82191[] = {Value((({ double t82194 = ({ Value t82192 = get(G22_44604, NM(2019), SITE(51114)); (num(t82192) * G.HOLD_5162); }); (t82194 * num(({ const Value t82193[] = {i_44605}; call(G.bears2_5163, undefined, t82193, uint32_t(1)); }))); }) * 9.81))}; call(t82190, undefined, t82191, uint32_t(1)); }); }) : Value(function(w5411, "", 2, {Value(top3_44613), G22_44604}, 2)));
while ((less(p_44617, end2_44616, 0) && less(lengthOf(out10_44615, SITE(51116)), Value(1800.0), 0))) {
{
{ double e_44631 = 0.0;
for (; (e_44631 < 5.0); (e_44631 = (e_44631 + 1.0))) {
{
while ((({ double t82196 = k_44619; (t82196 < (num(n3_44610) - 2.0)); }) && ({ Value t82197 = element(V5_44611, k_44619); less(t82197, v_44618, 0); }))) {
(k_44619 = (k_44619 + 1.0));
}
double a2_44632 = ({ double t82206 = ({ double t82204 = ({ double t82200 = Jmax(num(element(A3_44612, k_44619)), 0.05); Jmin(t82200, num(({ const Value t82198[] = {p_44617, (truthy(share9_44606) ? ({ const Value t82199[] = {v_44618}; call(share9_44606, undefined, t82199, uint32_t(1)); }) : Value(1.0))}; call(lay5_44620, undefined, t82198, uint32_t(2)); }))); }); (t82204 - (0.00035 * ({ double t82203 = ({ Value t82201 = add(v_44618, wind_44607); (num(t82201) * std::fabs(num(add(v_44618, wind_44607)))); }); (t82203 - ({ Value t82202 = v_44618; (num(t82202) * num(v_44618)); })); }))); }); (t82206 - ({ double t82205 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44608)) - 1.0))) * num(v_44618)); (t82205 * num(v_44618)); })); });
(void)(v_44618 = Value(Jmax(1.0, num(add(v_44618, Value((a2_44632 * 0.02)))))));
(void)(p_44617 = ({ Value t82207 = p_44617; add(t82207, Value((num(v_44618) * 0.02))); }));
}
} }
(void)({ const Value t82208 = out10_44615; ({ const Value t82209[] = {p_44617}; invoke(t82208, NM(2), SITE(51117), t82209, uint32_t(1)); }); });
}
}
return out10_44615;
}
// function 156180
Value w5414(const Call& c) { (void)c;   const double d_44638 = num(c.fn->held_()[0]);  Value p_44640 = c[0]; 
return Value(less(p_44640, Value(d_44638), 3));
}
// planOf 157278
Value f5441(Value q2_44874, Value course2_44875, Value g_44876, Value b_44877, Value kg_44878, Value mu_44879, Value out10_44880) { Globals& G = *now_; if (missing(g_44876)) g_44876 = Value(1.0); if (missing(b_44877)) b_44877 = Value(0.92); if (missing(kg_44878)) kg_44878 = get(q2_44874, NM(2010), SITE(51387)); if (missing(mu_44879)) mu_44879 = Value(1.0); if (missing(out10_44880)) out10_44880 = ({ const Value t82606[] = {add(get(course2_44875, NM(126), SITE(51388)), Value(1.0))}; construct(global(NM(205), SITE(51389)), t82606, uint32_t(1)); }); 
Value n3_44881 = get(course2_44875, NM(126), SITE(51390)); Value h4_44882 = get(course2_44875, NM(681), SITE(51391));
{ double k_44883 = 0.0;
for (; less(Value(k_44883), n3_44881, 2); (k_44883 = (k_44883 + 1.0))) {
{
Value s2_44884 = ({ Value t82608 = get(course2_44875, NM(2059), SITE(51392)); element(t82608, k_44883); });
double v_44885 = 99.0;
if (less(s2_44884, Value(200.0), 0)) {
{
double u_44886 = ({ double t82609 = (num(s2_44884) * num(s2_44884)); (t82609 / G.G20_5236); });
double a2_44887 = (((num(({ const Value t82610[] = {q2_44874}; call(G.acrossOf_5246, undefined, t82610, uint32_t(1)); })) * num(mu_44879)) * num(g_44876)) * num(g_44876)); double d_44888 = ({ double t82611 = ((a2_44887 * 0.5) * num(get(q2_44874, NM(993), SITE(51393)))); (t82611 / (num(kg_44878) * G.G20_5236)); }); double e_44889 = (1.0 - (u_44886 * d_44888));
(void)(v_44885 = ((e_44889 > 0.05) ? std::sqrt(((u_44886 * a2_44887) / e_44889)) : 199.0));
}
} else {
(void)(v_44885 = 199.0);
}
(void)({ double t82613 = k_44883; ({ const double t82612 = v_44885; put(out10_44880, Value(t82613), Value(t82612)); t82612; }); });
}
} }
{ double k_44890 = (num(n3_44881) - 1.0);
for (; (k_44890 >= 0.0); (k_44890 = (k_44890 - 1.0))) {
{
Value v_44891 = element(out10_44880, (k_44890 + 1.0));
if (less(v_44891, Value(198.0), 0)) {
{
double w_44892 = Jmin(1.0, ({ double t82616 = (((num(g_44876) * num(g_44876)) * num(v_44891)) * num(v_44891)); (t82616 / ({ Value t82615 = element(out10_44880, k_44890); (num(t82615) * num(element(out10_44880, k_44890))); })); }));
(void)({ double t82625 = k_44890; ({ const double t82624 = ({ Value t82623 = element(out10_44880, k_44890); Jmin(num(t82623), std::sqrt(({ double t82622 = (num(v_44891) * num(v_44891)); (t82622 + ({ double t82621 = (2.0 * num(h4_44882)); (t82621 * Jmax(0.0, ({ double t82620 = ((num(b_44877) * num(({ const Value t82617[] = {q2_44874, v_44891, mu_44879, kg_44878}; call(G.stopOf_5248, undefined, t82617, uint32_t(4)); }))) * std::sqrt((1.0 - (w_44892 * w_44892)))); (t82620 + ({ double t82619 = G.G20_5236; (t82619 * num(({ Value t82618 = get(course2_44875, NM(674), SITE(51394)); element(t82618, k_44890); }))); })); }))); })); }))); }); put(out10_44880, Value(t82625), Value(t82624)); t82624; }); });
}
}
}
} }
return out10_44880;
}
// function 164641
Value w5484(const Call& c) { (void)c;     Value a2_45145 = c[0]; Value q2_45146 = c[1]; 
return add(a2_45145, element(q2_45146, 0.0));
}
// function 170990
Value w5571(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45643 = c.fn->held_()[0];  Value k_45649 = c[0]; 
return Value(({ Value t84079 = get(element(G.KITS_130, k_45649), NM(6), SITE(52772)); equal(t84079, get(c2_45643, NM(495), SITE(52773))); }));
}
// steps3 170966
Value f5650(Value k_45848, Value done2_45849, Value at19_45850, Value keep4_45851, Box* money2_45492) { Globals& G = *now_; 
return made(SHAPE(871), {TX(3223), TX(3100), ({ const Value t84620 = get(element(G.KITS_130, k_45848), NM(869), SITE(53294)); ({ const Value t84621[] = {Value(function(w5651, "", 1, {keep4_45851, Value(reinterpret_cast<uint64_t>(money2_45492), 0), done2_45849, at19_45850}, 2))}; invoke(t84620, NM(16), SITE(53295), t84621, uint32_t(1)); }); }), Value(array())});
}
// function 173296
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46496 = c.fn->held_()[0];  Value c2_46500 = c[0]; 
return ({ const Value t86407 = ({ const Value t86406[] = {s2_46496, c2_46500}; call(G.ready6_5819, undefined, t86406, uint32_t(2)); }); !truthy(t86407) ? t86407 : Value(!truthy(get(c2_46500, NM(2146), SITE(54934)))); });
}
// ground7 176600
Value f6068(Value x_47294, Value V5_47295, Value P15_47296, Value s2_47297, Value p_47298, Value R6_47299) { Globals& G = *now_; 
const Value t89272 = V5_47295; needObject(t89272); Value k_47300 = get(t89272, NM(152), SITE(57602)); Value X_47301 = get(t89272, NM(477), SITE(57603)); Value g_47302 = get(t89272, NM(8), SITE(57604)); Value w_47303 = get(t89272, NM(4), SITE(57605)); Value h4_47304 = get(t89272, NM(140), SITE(57606)); const Value t89273 = listOf(get(P15_47296, NM(648), SITE(57607))); Value a2_47305 = element(t89273, 0.0); Value b_47306 = element(t89273, 1.0);
Value G22_47307 = ({ const Value t89274 = x_47294; ({ const Value t89275[] = {Value(0.0), g_47302, Value(0.0), h4_47304}; invoke(t89274, NM(301), SITE(57608), t89275, uint32_t(4)); }); });
(void)({ const Value t89276 = G22_47307; ({ const Value t89277[] = {Value(0.0), TX(4167)}; invoke(t89276, NM(45), SITE(57609), t89277, uint32_t(2)); }); });
(void)({ const Value t89278 = G22_47307; ({ const Value t89279[] = {Value(0.5), TX(4168)}; invoke(t89278, NM(45), SITE(57610), t89279, uint32_t(2)); }); });
(void)({ const Value t89280 = G22_47307; ({ const Value t89281[] = {Value(1.0), TX(4169)}; invoke(t89280, NM(45), SITE(57611), t89281, uint32_t(2)); }); });
(void)({ const Value t89282 = G22_47307; set(x_47294, NM(27), t89282, SITE(57612)); t89282; });
(void)({ const Value t89283 = x_47294; ({ const Value t89284[] = {Value(0.0), g_47302, w_47303, Value((num(h4_47304) - num(g_47302)))}; invoke(t89283, NM(46), SITE(57613), t89284, uint32_t(4)); }); });
{ double n3_47309 = double(i32(((num(w_47303) * (num(h4_47304) - num(g_47302))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89286 = n3_47309; n3_47309 = (t89286 - 1.0); t89286; })); ) {
{
(void)({ const Value t89288 = ({ Value t89287 = listed({TX(4170), TX(4171), TX(4172)}); element(t89287, Jmod(n3_47309, 3.0)); }); set(x_47294, NM(27), t89288, SITE(57614)); t89288; });
double r4_47310 = (0.6 + (num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89289 = x_47294; ({ const Value t89290[] = {Value((num(call(R6_47299, undefined, nullptr, uint32_t(0))) * num(w_47303))), ({ Value t89292 = add(g_47302, Value((0.16 * num(k_47300)))); add(t89292, Value(({ Value t89291 = call(R6_47299, undefined, nullptr, uint32_t(0)); (num(t89291) * (num(h4_47304) - num(g_47302))); }))); }), Value((r4_47310 * 1.7)), Value(r4_47310)}; invoke(t89289, NM(46), SITE(57615), t89290, uint32_t(4)); }); });
}
} }
{ double n3_47311 = 0.0;
for (; (n3_47311 < 16.0); (n3_47311 = (n3_47311 + 1.0))) {
{
(void)({ const Value t89294 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4173)}); set(x_47294, NM(27), t89294, SITE(57616)); t89294; });
(void)({ const Value t89295 = x_47294; invoke(t89295, NM(119), SITE(57617), nullptr, uint32_t(0)); });
(void)({ const Value t89296 = x_47294; ({ const Value t89297[] = {Value((num(call(R6_47299, undefined, nullptr, uint32_t(0))) * num(w_47303))), add(g_47302, Value(((0.3 + (num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47300)))), Value(((0.02 + (num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47300))), Value(((0.015 + (num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47300))), call(R6_47299, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_5994}; invoke(t89296, NM(324), SITE(57618), t89297, uint32_t(7)); }); });
(void)({ const Value t89298 = x_47294; invoke(t89298, NM(204), SITE(57619), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89299 = (num(a2_47305) - 0.75); f6069(Value(t89299), 0.52, Value(function(w6071, "", 1, {}, 2)), 0.3, MISSING, p_47298, X_47301, g_47302, k_47300); });
(void)({ double t89300 = (num(a2_47305) - 1.35); f6069(Value(t89300), 0.95, Value(function(w6072, "", 1, {}, 2)), 1.2, MISSING, p_47298, X_47301, g_47302, k_47300); });
(void)({ Value t89301 = add(b_47306, Value(0.55)); f6069(t89301, 0.66, Value(function(w6073, "", 1, {}, 2)), (-0.7), MISSING, p_47298, X_47301, g_47302, k_47300); });
(void)({ Value t89302 = add(b_47306, Value(1.3)); f6069(t89302, 1.12, Value(function(w6074, "", 1, {}, 2)), MISSING, MISSING, p_47298, X_47301, g_47302, k_47300); });
if (equal(get(s2_47297, NM(2397), SITE(57620)), TX(1079))) {
(void)({ Value t89303 = add(b_47306, Value(0.95)); f6069(t89303, 0.4, Value(function(w6075, "", 1, {}, 2)), 1.1, MISSING, p_47298, X_47301, g_47302, k_47300); });
}
(void)(G22_47307 = ({ const Value t89304 = x_47294; ({ const Value t89305[] = {Value(0.0), g_47302, Value(0.0), add(g_47302, Value((0.16 * num(k_47300))))}; invoke(t89304, NM(301), SITE(57621), t89305, uint32_t(4)); }); }));
(void)({ const Value t89306 = G22_47307; ({ const Value t89307[] = {Value(0.0), TX(4174)}; invoke(t89306, NM(45), SITE(57622), t89307, uint32_t(2)); }); });
(void)({ const Value t89308 = G22_47307; ({ const Value t89309[] = {Value(1.0), TX(4175)}; invoke(t89308, NM(45), SITE(57623), t89309, uint32_t(2)); }); });
(void)({ const Value t89310 = G22_47307; set(x_47294, NM(27), t89310, SITE(57624)); t89310; });
(void)({ const Value t89311 = x_47294; ({ const Value t89312[] = {Value(0.0), g_47302, w_47303, Value((0.16 * num(k_47300)))}; invoke(t89311, NM(46), SITE(57625), t89312, uint32_t(4)); }); });
{ double n3_47328 = double(i32((num(w_47303) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89314 = n3_47328; n3_47328 = (t89314 - 1.0); t89314; })); ) {
{
(void)({ const Value t89315 = (truthy(double(i32(n3_47328) & i32(1.0))) ? TX(4176) : TX(4177)); set(x_47294, NM(27), t89315, SITE(57626)); t89315; });
(void)({ const Value t89316 = x_47294; ({ const Value t89317[] = {Value((num(call(R6_47299, undefined, nullptr, uint32_t(0))) * num(w_47303))), ({ Value t89318 = add(g_47302, Value(2.0)); add(t89318, Value(((num(call(R6_47299, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47300)))); }), Value(1.6), Value(1.0)}; invoke(t89316, NM(46), SITE(57627), t89317, uint32_t(4)); }); });
}
} }
(void)({ const Value t89319 = TX(4178); set(x_47294, NM(27), t89319, SITE(57628)); t89319; });
(void)({ const Value t89320 = x_47294; ({ const Value t89321[] = {Value(0.0), g_47302, w_47303, Value(1.0)}; invoke(t89320, NM(46), SITE(57629), t89321, uint32_t(4)); }); });
(void)({ const Value t89322 = p_47298; ({ const Value t89323[] = {({ const Value t89324[] = {a2_47305}; call(X_47301, undefined, t89324, uint32_t(1)); }), g_47302, Value(function(w6076, "", 1, {b_47306, a2_47305}, 2))}; invoke(t89322, NM(81), SITE(57630), t89323, uint32_t(3)); }); });
return undefined;
}
// function 177053
Value w6084(const Call& c) { (void)c;     Value p2_47386 = c[0]; 
(void)({ const Value t89474 = p2_47386; ({ const Value t89475[] = {Value((-0.05)), Value((-0.022)), Value(0.1), Value(0.044), TX(423), Value(0.8), Value(0.008)}; invoke(t89474, NM(61), SITE(57752), t89475, uint32_t(7)); }); });
(void)({ const Value t89476 = p2_47386; ({ const Value t89477[] = {Value((-0.045)), Value(0.014), Value(0.075), Value(0.014), TX(420), Value(0.5), Value(0.005)}; invoke(t89476, NM(61), SITE(57753), t89477, uint32_t(7)); }); });
return undefined;
}
// at19 177516
Value f6133(Value t_47572, double T1_47570, Value y02_47565, double y12_47566, bool swap4_47561, Value X_47564, double end2_47567, Value c2_47555, double mx_47568, Value up6_47563, Value i1_47559, Value i2_47560) { Globals& G = *now_; 
bool old3_47573 = less(t_47572, Value(T1_47570), 0); Value y_47574 = (old3_47573 ? ({ const Value t89808[] = {y02_47565, Value(y12_47566), ({ const Value t89809[] = {t_47572, Value(0.9), Value(2.1)}; call(G.S24_6040, undefined, t89809, uint32_t(3)); })}; call(G.mix20_6037, undefined, t89808, uint32_t(3)); }) : ({ const Value t89810[] = {Value(y12_47566), y02_47565, Value((num(({ Value t89815 = ({ Value t89813 = ({ const Value t89811[] = {t_47572, Value(5.14), Value(5.5)}; call(G.S24_6040, undefined, t89811, uint32_t(3)); }); add(t89813, ({ const Value t89812[] = {t_47572, Value(5.6), Value(5.96)}; call(G.S24_6040, undefined, t89812, uint32_t(3)); })); }); add(t89815, ({ const Value t89814[] = {t_47572, Value(6.06), Value(6.42)}; call(G.S24_6040, undefined, t89814, uint32_t(3)); })); })) / 3.0))}; call(G.mix20_6037, undefined, t89810, uint32_t(3)); })); Value u_47575 = (old3_47573 ? ({ const Value t89816[] = {t_47572, Value(2.3), Value((swap4_47561 ? 3.6 : 4.5))}; call(G.S24_6040, undefined, t89816, uint32_t(3)); }) : Value((1.0 - num(({ const Value t89817[] = {t_47572, Value(3.8), Value(5.0)}; call(G.S24_6040, undefined, t89817, uint32_t(3)); }))))); Value x_47576 = ({ const Value t89818[] = {X_47564, Value(end2_47567), u_47575}; call(G.mix20_6037, undefined, t89818, uint32_t(3)); }); bool bolts2_47577 = (old3_47573 ? less(t_47572, Value(0.85), 0) : less(t_47572, Value(6.7), 1)); Value m3_47578 = (bolts2_47577 ? ({ const Value t89819[] = {t_47572, get(c2_47555, NM(425), SITE(57971)), Value(((num(X_47564) - 0.1) + 0.72)), Value(1.0), made(SHAPE(181), {TX(4241)})}; call(G.lies2_6047, undefined, t89819, uint32_t(5)); }) : made(SHAPE(1010), {get(c2_47555, NM(425), SITE(57972)), Value((mx_47568 - 0.02)), Value(1.0), t_47572, TX(4243)}));
if (bolts2_47577) {
(void)({ const Value t89820[] = {m3_47578, add(X_47564, Value(0.1)), Value(({ double t89822 = Jmin(num(add(y02_47565, Value(0.03))), 0.69); (t89822 + (0.03 * num(({ const Value t89821[] = {(old3_47573 ? t_47572 : Value(Jmin(num(t_47572), 7.9))), Value((old3_47573 ? 0.02 : 6.72))}; call(G.swing2_6028, undefined, t89821, uint32_t(2)); })))); }))}; call(G.reach7_6043, undefined, t89820, uint32_t(3)); });
} else {
(void)({ double t89823 = Jmin((num(x_47576) - 0.5), (mx_47568 + 0.62)); f6105(m3_47578, Value(t89823), Value(0.36), made(SHAPE(1011), {Value(1.0)})); });
}
double j_47579 = ((bolts2_47577 || (!old3_47573 && less(y_47574, Value((num(y02_47565) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t89824 = object(5); t89824->put(NM(1137), made(SHAPE(8), {up6_47563})); t89824->put(NM(2413), listed({m3_47578})); t89824->put(NM(433), (bolts2_47577 ? listed({({ const Value t89825[] = {add(X_47564, Value(0.62)), Value(1.0)}; call(G.board8_6044, undefined, t89825, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_47575, Value(0.02), 1) ? TX(132) : TX(948))); t89824->put(k_, listed({Value(function(w6134, "", 1, {x_47576, y_47574, Value(old3_47573), i1_47559, i2_47560}, 2))})); } t89824->put(NM(2421), Value(j_47579)); Value{t89824}; });
}
Value w6133(const Call& c) { (void)c; const double T1_47570 = num(c.fn->held_()[0]); const Value y02_47565 = c.fn->held_()[1]; const double y12_47566 = num(c.fn->held_()[2]); const bool swap4_47561 = truthy(c.fn->held_()[3]); const Value X_47564 = c.fn->held_()[4]; const double end2_47567 = num(c.fn->held_()[5]); const Value c2_47555 = c.fn->held_()[6]; const double mx_47568 = num(c.fn->held_()[7]); const Value up6_47563 = c.fn->held_()[8]; const Value i1_47559 = c.fn->held_()[9]; const Value i2_47560 = c.fn->held_()[10]; return Value(f6133(c[0], T1_47570, y02_47565, y12_47566, swap4_47561, X_47564, end2_47567, c2_47555, mx_47568, up6_47563, i1_47559, i2_47560)); }
// function 177969
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47612 = c.fn->held_()[0];  Value p2_47712 = c[0]; 
return ({ const Value t90202[] = {p2_47712, made(SHAPE(1016), {get(s2_47612, NM(294), SITE(58164))})}; call(G.covered_6080, undefined, t90202, uint32_t(2)); });
}
// at 178411
Value w6215(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47838 = num(c.fn->held_()[0]); const Value clear2_47839 = c.fn->held_()[1]; const Value far8_47840 = c.fn->held_()[2]; const Value d_47837 = c.fn->held_()[3]; const Value mx_47841 = c.fn->held_()[4]; const Value G22_47832 = c.fn->held_()[5]; const Value i1_47833 = c.fn->held_()[6]; const Value i2_47834 = c.fn->held_()[7]; const Value H1_47835 = c.fn->held_()[8]; const Value H22_47836 = c.fn->held_()[9];  Value t_47845 = c[0]; 
bool old3_47846 = less(t_47845, Value(3.75), 0); Value y_47847 = (old3_47846 ? ({ const Value t90464[] = {Value(y02_47838), clear2_47839, ({ const Value t90465[] = {t_47845, Value(0.3), Value(2.1)}; call(G.S35_6056, undefined, t90465, uint32_t(3)); })}; call(G.mix21_6052, undefined, t90464, uint32_t(3)); }) : ({ const Value t90466[] = {clear2_47839, Value(y02_47838), ({ const Value t90467[] = {t_47845, Value(5.4), Value(7.0)}; call(G.S35_6056, undefined, t90467, uint32_t(3)); })}; call(G.mix21_6052, undefined, t90466, uint32_t(3)); })); double dx_47848 = (old3_47846 ? (1.5 * num(({ const Value t90468[] = {t_47845, Value(2.3), Value(3.7)}; call(G.S35_6056, undefined, t90468, uint32_t(3)); }))) : (less(t_47845, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t90469[] = {t_47845, Value(3.8), Value(5.3)}; call(G.S35_6056, undefined, t90469, uint32_t(3)); })))) : (1.2 * num(({ const Value t90470[] = {t_47845, Value(7.5), Value(8.6)}; call(G.S35_6056, undefined, t90470, uint32_t(3)); }))))); Value pull2_47849 = ({ const Value t90473 = ({ const Value t90471[] = {t_47845, Value(0.3), Value(2.1)}; call(G.on5_6057, undefined, t90471, uint32_t(3)); }); truthy(t90473) ? t90473 : ({ const Value t90472[] = {t_47845, Value(5.4), Value(7.0)}; call(G.on5_6057, undefined, t90472, uint32_t(3)); }); }); Value a2_47850 = add(far8_47840, Value((num(d_47837) * 0.07))); Value turn8_47851 = ({ const Value t90474[] = {t_47845, Value(9.7), Value(10.6)}; call(G.on5_6057, undefined, t90474, uint32_t(3)); }); bool run9_47852 = less(t_47845, Value(10.6), 1);
Value m3_47853 = undefined;
if (less(t_47845, Value(8.7), 0)) {
{
(void)(m3_47853 = made(SHAPE(1010), {TX(3159), add(mx_47841, Value((truthy(pull2_47849) ? 0.0 : ({ double t90476 = (num(d_47837) * 0.2); (t90476 * num(({ const Value t90475[] = {Value(dx_47848), Value(0.0), Value(1.0)}; call(G.S35_6056, undefined, t90475, uint32_t(3)); }))); })))), Value((-num(d_47837))), t_47845, TX(4391)}));
if (truthy(pull2_47849)) {
(void)({ const Value t90477[] = {m3_47853, a2_47850, t_47845}; call(G.haul3_6109, undefined, t90477, uint32_t(3)); });
}
}
} else {
(void)(m3_47853 = ({ Value t90478 = listed({listed({Value(8.7), add(far8_47840, Value((num(d_47837) * 0.55))), TX(4391)}), listed({Value(9.0), add(far8_47840, Value((num(d_47837) * 0.55))), TX(272), made(SHAPE(1026), {Value(1.0)})}), listed({Value(9.7), add(far8_47840, Value((num(d_47837) * 1.3))), TX(272)}), listed({Value(10.7), add(far8_47840, Value((num(d_47837) * 1.3))), TX(272)}), listed({Value(11.4), add(far8_47840, Value((num(d_47837) * 1.3))), TX(1428)})}); f6104(t_47845, TX(3159), t90478, made(SHAPE(272), {Value((-num(d_47837)))})); }));
}
double gx_47854 = ({ Value t90479 = get(G22_47832, NM(186), SITE(58314)); (num(t90479) - (num(d_47837) * 0.9)); }); Value g_47855 = ({ Value t90480 = (less(t_47845, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_47854), TX(1396)})}) : listed({listed({Value(7.1), Value(gx_47854), TX(1396)}), listed({Value(8.9), Value(gx_47854), TX(500), Value(object())}), listed({Value(9.6), Value((gx_47854 - (num(d_47837) * 0.6))), TX(272)}), listed({Value(11.3), Value((gx_47854 - (num(d_47837) * 0.6))), TX(1428)})})); f6104(t_47845, TX(3636), t90480, made(SHAPE(1027), {d_47837, Value(1.0)})); });
return made(SHAPE(1028), {made(SHAPE(1029), {Value(less(t_47845, Value(8.7), 0)), Value(less(t_47845, Value(7.2), 0)), Value((truthy(turn8_47851) ? (std::sin((num(t_47845) * 24.0)) * 0.018) : (run9_47852 ? ({ double t90481 = (std::sin((num(t_47845) * 61.0)) * 0.012); (t90481 * (1.0 + (2.0 * std::exp(((-(num(t_47845) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_47852)}), Value(less(t_47845, Value(8.7), 0)), listed({m3_47853, g_47855}), (less(t_47845, Value(8.7), 0) ? listed({({ const Value t90482[] = {G22_47832, (old3_47846 ? i1_47833 : (less(t_47845, Value(7.2), 0) ? i2_47834 : ({ 0.0; undefined; }))), y_47847, ({ Value t90483 = get(G22_47832, NM(2134), SITE(58315)); add(t90483, Value((num(d_47837) * dx_47848))); }), (old3_47846 ? H1_47835 : H22_47836), t_47845, Value((truthy(pull2_47849) ? 1.0 : 0.0)), made(SHAPE(1030), {Value((0.03 * std::sin((num(t_47845) * 4.0)))), Value((old3_47846 && equal(i1_47833, ({ const Value t90484[] = {get(G22_47832, NM(495), SITE(58316))}; call(G.bodyOf_127, undefined, t90484, uint32_t(1)); }))))}), d_47837}; call(G.slung_6108, undefined, t90482, uint32_t(9)); })}) : Value(array())), (truthy(pull2_47849) ? listed({({ const Value t90485[] = {({ Value t90486 = get(G22_47832, NM(2134), SITE(58317)); add(t90486, Value((num(d_47837) * 0.1))); }), a2_47850, t_47845}; call(G.handchain_6111, undefined, t90485, uint32_t(3)); })}) : Value(array())), (run9_47852 ? made(SHAPE(927), {Value((num(t_47845) - 10.6))}) : null)});
}
// function 179680
Value w6315(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_48156 = c.fn->held_()[0];  Value p3_48159 = c[0]; 
return ({ const Value t91632[] = {p3_48159, q2_48156}; call(G.box9_2451, undefined, t91632, uint32_t(2)); });
}
// silence 180944
Value f6415(Value c2_48457, Value d_48458) { 
const Value t92360 = c2_48457; needObject(t92360); Value P15_48459 = get(t92360, NM(876), SITE(59324)); Value G22_48460 = get(t92360, NM(703), SITE(59325)); bool v_48461 = equal(get(d_48458, NM(152), SITE(59326)), TX(4685)); Value X_48462 = ({ Value t92361 = get(G22_48460, NM(166), SITE(59327)); add(t92361, Value((equal(get(d_48458, NM(152), SITE(59328)), TX(2747)) ? 0.95 : 0.45))); }); bool hall5_48463 = equal(get(c2_48457, NM(673), SITE(59329)), TX(3160)); double len3_48464 = 7.5; bool mute_48465 = (v_48461 || equal(get(d_48458, NM(152), SITE(59330)), TX(2747)));
return made(SHAPE(1062), {Value(len3_48464), Value((mute_48465 ? 0.0 : (len3_48464 - 0.1))), (mute_48465 ? null : listed({Value(0.62)})), (equal(get(d_48458, NM(152), SITE(59334)), TX(4699)) ? listed({Value((num(add(add(Value((num(get(G22_48460, NM(394), SITE(59331))) - 1.1)), X_48462), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48463 ? listed({Value((num(add(add(get(G22_48460, NM(394), SITE(59332)), X_48462), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G22_48460, NM(394), SITE(59333)), X_48462), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6416, "at", 1, {X_48462, Value(v_48461), d_48458, G22_48460}, 2))});
}
// function 181088
Value w6473(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48631 = c[0]; 
return ({ const Value t92622[] = {p2_48631, Value(0.5)}; call(G.sack_2488, undefined, t92622, uint32_t(2)); });
}
// function 181217
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48739 = c[0]; 
(void)({ const Value t92838[] = {p2_48739, Value(0.52)}; call(G.half3_6199, undefined, t92838, uint32_t(2)); });
(void)({ const Value t92839 = p2_48739; ({ const Value t92840[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)}), listed({Value(0.27), Value(0.27)}), listed({Value((-0.27)), Value(0.27)})}), TX(4759), Value(0.0)}; invoke(t92839, NM(124), SITE(59665), t92840, uint32_t(3)); }); });
(void)({ const Value t92841 = p2_48739; ({ const Value t92842[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.25)})}), TX(4758), Value(0.05)}; invoke(t92841, NM(117), SITE(59666), t92842, uint32_t(3)); }); });
return undefined;
}
// view 181786
Value w6626(const Call& c) { (void)c;   const Value near15_49217 = c.fn->held_()[0]; const Value all6_49218 = c.fn->held_()[1];  Value t_49219 = c[0]; 
double u_49220 = (less(t_49219, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t93685 = near15_49217; ({ const Value t93686[] = {Value(function(w6627, "", 2, {all6_49218, Value(u_49220)}, 2))}; invoke(t93685, NM(16), SITE(60179), t93686, uint32_t(1)); }); });
}
// swapBelow 181803
Value f6630(Value c2_49235, Value i1_49236, Value i2_49237) { Globals& G = *now_; 
const Value t93719 = c2_49235; needObject(t93719); Value G22_49238 = get(t93719, NM(703), SITE(60188)); Value d_49239 = ({ const Value t93720[] = {G22_49238}; call(G.side7_6258, undefined, t93720, uint32_t(1)); }); double up6_49240 = (equal(get(c2_49235, NM(425), SITE(60189)), TX(3160)) ? 1.62 : 0.0); double F6_49241 = (truthy(up6_49240) ? 0.0 : (-G.DEEP5_5999)); Value X_49242 = get(G22_49238, NM(2134), SITE(60190)); double y02_49243 = (up6_49240 + 0.22); double y12_49244 = (F6_49241 + 0.98); double s2_49245 = ({ const double t93721 = Jsign((num(get(G22_49238, NM(186), SITE(60191))) - num(X_49242))); truthy(t93721) ? t93721 : 1.0; }); Value mx_49246 = add(X_49242, Value((s2_49245 * 0.62))); Value far8_49247 = (less(d_49239, Value(0.0), 1) ? get(G22_49238, NM(166), SITE(60192)) : get(G22_49238, NM(394), SITE(60193))); double away3_49248 = 1.05;
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6631, "view", 1, {X_49242, Value(s2_49245), Value(up6_49240), G22_49238}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49235, NM(425), SITE(60194)), TX(3019)}), listed({Value(8.7), get(c2_49235, NM(425), SITE(60195)), TX(3026)}), listed({Value(11.3), get(c2_49235, NM(425), SITE(60196)), TX(4393)})}), ({ Arr* t93722 = array(8); t93722->push(listed({Value(0.02), TX(4241)})); t93722->push(listed({Value(0.96), TX(4242), Value(0.0), Value(0.5), Value(2.05)})); t93722->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.54)})); t93722->push(listed({Value(3.86), TX(4248), Value(0.0), Value(0.5), Value(4.94)})); spread(t93722, ({ const Value t93723[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(650)}; call(G.cue_6033, undefined, t93723, uint32_t(2)); })); spread(t93722, ({ const Value t93724[] = {({ const Value t93725[] = {Value(6.72), Value(7.9)}; call(G.backs2_6029, undefined, t93725, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93724, uint32_t(2)); })); t93722->push(listed({Value(7.95), TX(4242), Value((-2.0)), Value(0.5), Value(8.44)})); t93722->push(listed({Value(11.4), TX(1236)})); Value{t93722}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6632, "at", 1, {c2_49235, d_49239, G22_49238, far8_49247, Value(y02_49243), Value(y12_49244), Value(s2_49245), Value(away3_49248), mx_49246, Value(F6_49241), X_49242, Value(up6_49240), i1_49236, i2_49237}, 0))});
}
// function 184122
Value w6666(const Call& c) { (void)c;     Value q2_49424 = c[0]; 
return ({ const Value t94074 = ({ Arr* t94071 = array(1); spread(t94071, ({ const Value t94072 = Value(toStr(q2_49424)); ({ const Value t94073[] = {regex(TX(4860), "g")}; invoke(t94072, NM(2489), SITE(60439), t94073, uint32_t(1)); }); })); Value{t94071}; }); ({ const Value t94075[] = {Value(function(w6667, "", 1, {}, 2))}; invoke(t94074, NM(16), SITE(60440), t94075, uint32_t(1)); }); });
}
// function 184128
Value w6673(const Call& c) { (void)c;     Value q2_49441 = c[0]; 
return element(q2_49441, 1.0);
}
// function 184383
Value w6703(const Call& c) { (void)c;   const Value q2_49578 = c.fn->held_()[0];  Value o2_49582 = c[0]; 
return Value(({ Value t94391 = get(o2_49582, NM(80), SITE(60688)); equal(t94391, get(q2_49578, NM(80), SITE(60689))); }));
}
// function 193490
Value w6817(const Call& c) { Globals& G = *now_; (void)c;     Value v_50021 = c[0]; Value n3_50022 = c[1]; 
return ({ const Value t95335 = G.host4_6742; ({ const Value t95336[] = {TX(3009), made(SHAPE(1209), {add(Value(40.0), n3_50022), v_50021})}; invoke(t95335, NM(2528), SITE(61474), t95336, uint32_t(2)); }); });
}
// function 193591
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     const Value t95394 = listOf(c[0]); Value k_50025 = element(t95394, 0.0); Value v_50026 = element(t95394, 1.0); 
return ({ const Value t95395 = G.host4_6742; ({ const Value t95396[] = {TX(3009), made(SHAPE(1209), {k_50025, Value((truthy(({ const Value t95399 = ({ const Value t95397 = G.MUTE_6789; ({ const Value t95398[] = {k_50025}; invoke(t95397, NM(84), SITE(61586), t95398, uint32_t(1)); }); }); !truthy(t95399) ? t95399 : call(G.mutedHere_6790, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50026)))})}; invoke(t95395, NM(2528), SITE(61587), t95396, uint32_t(2)); }); });
}
// roofed2 195026
Value f6850() { Globals& G = *now_; 
if (truthy(({ const Value t95861 = ({ const Value t95858 = get(G.flat11_6975, NM(2568), SITE(62054)); truthy(t95858) ? t95858 : Value(!truthy(({ const Value t95856 = get(G.body2_6735, NM(18), SITE(62055)); ({ const Value t95857[] = {TX(5117)}; invoke(t95856, NM(2082), SITE(62056), t95857, uint32_t(1)); }); }))); }); truthy(t95861) ? t95861 : Value(!truthy(({ const Value t95859 = get(G.body2_6735, NM(18), SITE(62057)); ({ const Value t95860[] = {TX(1949)}; invoke(t95859, NM(2082), SITE(62058), t95860, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r4_50150 = (equal(get(G.S43_6761, NM(603), SITE(62061)), TX(52)) ? get(G.strip5_6753, NM(1595), SITE(62059)) : get(G.tour_7079, NM(1595), SITE(62060))); Value v_50151 = (truthy(r4_50150) ? ({ const Value t95862 = r4_50150; ({ const Value t95863[] = {Value(0.0), global(NM(9), SITE(62062))}; invoke(t95862, NM(1959), SITE(62063), t95863, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_50151, Value(9000.0), 1)) {
return undefined;
}
Value cab3_50152 = get(r4_50150, NM(1573), SITE(62064)); Value q2_50153 = ({ const Value t95871 = ({ Value t95865; t95865 = ({ const Value t95867 = ({ const Value t95866 = cab3_50152; if (t95866.none()) goto L95864; get(t95866, NM(2212), SITE(62065)); }); if (t95867.none()) goto L95864; get(t95867, NM(146), SITE(62066)); }); L95864: t95865; }); !truthy(t95871) ? t95871 : ({ Value t95869; t95869 = ({ const Value t95870 = get(cab3_50152, NM(1022), SITE(62067)); if (t95870.none()) goto L95868; element(t95870, 0.0); }); L95868: t95869; }); }); Value top3_50154 = (truthy(q2_50153) ? Value(Jmin(num(v_50151), (({ Value t95872 = element(q2_50153, 1.0); (num(t95872) - num(element(q2_50153, 2.0))); }) - 23.0))) : v_50151); double y_50155 = Jround(({ double t95875 = (num(global(NM(10), SITE(62068))) - num(top3_50154)); (t95875 - num(get(({ const Value t95874 = ({ const Value t95873[] = {(equal(get(G.S43_6761, NM(603), SITE(62069)), TX(52)) ? TX(5125) : TX(5126))}; call(G.__6734, undefined, t95873, uint32_t(1)); }); invoke(t95874, NM(11), SITE(62070), nullptr, uint32_t(0)); }), NM(13), SITE(62071)))); }));
if ((std::fabs((y_50155 - G.roofAt2_6962)) > 10.0)) {
{
(void)(G.roofAt2_6962 = y_50155);
(void)({ const Value t95876 = get(G.body2_6735, NM(22), SITE(62072)); ({ const Value t95877[] = {TX(5127), add(Value(y_50155), TX(8))}; invoke(t95876, NM(23), SITE(62073), t95877, uint32_t(2)); }); });
}
}
return undefined;
}
// rulesChanged 195110
Value f6851(Value tuning_50156) { Globals& G = *now_; 
if (truthy(get(G.S43_6761, NM(680), SITE(62074)))) {
{
(void)({ Value t95884 = get(G.runs4_7087, NM(1308), SITE(62086)); ({ const Value t95883 = ({ Obj* t95878 = object(5); copyInto(t95878, get(get(G.runs4_7087, NM(1308), SITE(62075)), NM(2537), SITE(62076))); t95878->put(NM(476), get(get(G.S43_6761, NM(2537), SITE(62077)), NM(476), SITE(62078))); t95878->put(NM(189), get(get(G.S43_6761, NM(2537), SITE(62079)), NM(189), SITE(62080))); t95878->put(NM(63), get(get(G.S43_6761, NM(2537), SITE(62081)), NM(63), SITE(62082))); copyInto(t95878, ({ const Value t95879 = global(NM(50), SITE(62083)); ({ const Value t95880[] = {({ const Value t95881 = G.TASTE_4794; ({ const Value t95882[] = {Value(function(w6852, "", 1, {}, 2))}; invoke(t95881, NM(16), SITE(62084), t95882, uint32_t(1)); }); })}; invoke(t95879, NM(1380), SITE(62085), t95880, uint32_t(1)); }); })); Value{t95878}; }); set(t95884, NM(2537), t95883, SITE(62087)); t95883; }); });
(void)({ const Value t95885 = G.store4_5144; ({ const Value t95886[] = {TX(5128), get(get(G.runs4_7087, NM(1308), SITE(62088)), NM(2537), SITE(62089))}; invoke(t95885, NM(76), SITE(62090), t95886, uint32_t(2)); }); });
(void)f6820();
(void)f6862();
return undefined;
}
}
(void)({ const Value t95887 = G.store4_5144; ({ const Value t95888[] = {TX(3248), get(G.S43_6761, NM(702), SITE(62091))}; invoke(t95887, NM(76), SITE(62092), t95888, uint32_t(2)); }); });
(void)({ const Value t95889 = G.store4_5144; ({ const Value t95890[] = {TX(5128), get(G.S43_6761, NM(2537), SITE(62093))}; invoke(t95889, NM(76), SITE(62094), t95890, uint32_t(2)); }); });
if (truthy(({ const bool t95893 = less(get(get(G.S43_6761, NM(2537), SITE(62095)), NM(2538), SITE(62096)), Value(2.0), 0); !t95893 ? Value(t95893) : lengthOf(({ const Value t95891 = global(NM(50), SITE(62097)); ({ const Value t95892[] = {get(G.S43_6761, NM(504), SITE(62098))}; invoke(t95891, NM(112), SITE(62099), t95892, uint32_t(1)); }); }), SITE(62100)); }))) {
{
(void)({ Value t95895 = G.S43_6761; ({ const Value t95894 = Value(object()); set(t95895, NM(504), t95894, SITE(62101)); t95894; }); });
(void)({ const Value t95896 = G.store4_5144; ({ const Value t95897[] = {TX(5052), Value(object())}; invoke(t95896, NM(76), SITE(62102), t95897, uint32_t(2)); }); });
}
}
(void)f6820();
if (equal(get(G.S43_6761, NM(1221), SITE(62103)), TX(52))) {
{
(void)({ const Value t95898 = G.host4_6742; ({ const Value t95899[] = {TX(5101)}; invoke(t95898, NM(2528), SITE(62104), t95899, uint32_t(1)); }); });
if (less(get(get(G.S43_6761, NM(2537), SITE(62105)), NM(2538), SITE(62106)), Value(2.0), 0)) {
(void)({ const Value t95900 = G.host4_6742; ({ const Value t95901[] = {TX(3518)}; invoke(t95900, NM(2528), SITE(62107), t95901, uint32_t(1)); }); });
}
}
}
(void)f6812(Value(false));
if (truthy(({ const bool t95902 = !equal(get(G.S43_6761, NM(1221), SITE(62108)), TX(3062)); t95902 ? Value(t95902) : get(G.S43_6761, NM(680), SITE(62109)); }))) {
(void)({ const Value t95903 = G.host4_6742; ({ const Value t95904[] = {TX(3009), made(SHAPE(1209), {Value(13.0), get(get(get(G.S43_6761, NM(1137), SITE(62110)), NM(2346), SITE(62111)), NM(710), SITE(62112))})}; invoke(t95903, NM(2528), SITE(62113), t95904, uint32_t(2)); }); });
}
if (equal(get(G.S43_6761, NM(603), SITE(62114)), TX(637))) {
(void)({ const Value t95905 = G.garage2_7085; ({ const Value t95906[] = {call(G.mineNow_6778, undefined, nullptr, uint32_t(0))}; invoke(t95905, NM(137), SITE(62115), t95906, uint32_t(1)); }); });
}
return undefined;
}
// fuelOff 196107
Value f6873() { Globals& G = *now_; 
if (truthy(G.holdOut_7082)) {
{
(void)({ const Value t96236[] = {G.holdOut_7082}; call(global(NM(1327), SITE(62440)), undefined, t96236, uint32_t(1)); });
(void)f6869(TX(1109));
}
}
(void)({ const bool t96237 = false; set(G.tour_7079, NM(774), Value(t96237), SITE(62441)); t96237; });
return undefined;
}
// draw 1277
Value w7114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51052 = c[0]; 
Value x_51053 = ({ const Value t99224 = get(self, NM(103), SITE(65534)); invoke(t99224, NM(1285), SITE(65535), nullptr, uint32_t(0)); });
if ((!truthy(x_51053) || !truthy(get(self, NM(685), SITE(65536))))) {
return undefined;
}
const Value t99225 = get(self, NM(103), SITE(65537)); needObject(t99225); Value w_51054 = get(t99225, NM(4), SITE(65538)); Value h4_51055 = get(t99225, NM(140), SITE(65539)); double lh_51056 = (num(h4_51055) / num(lengthOf(get(self, NM(685), SITE(65540)), SITE(65541)))); double L5_51057 = 0.0; double R6_51058 = ((lh_51056 < 40.0) ? 84.0 : 62.0); double W9_51059 = (num(w_51054) - R6_51058);
(void)({ const Value t99226 = get(self, NM(103), SITE(65542)); ({ const Value t99227[] = {Value(function(w7115, "", 1, {Value(L5_51057), Value(lh_51056), w_51054, Value(R6_51058), Value(W9_51059), h4_51055, self}, 2))}; invoke(t99226, NM(1963), SITE(65543), t99227, uint32_t(1)); }); });
double cnt_51060 = ({ Value t99228 = get(self, NM(495), SITE(65544)); Jmin(num(t99228), num(get(self, NM(126), SITE(65545)))); }); double dx_51061 = (W9_51059 / (num(get(self, NM(126), SITE(65546))) - 1.0));
(void)({ const Value t99229 = get(self, NM(685), SITE(65547)); ({ const Value t99230[] = {Value(function(w7117, "", 2, {Value(lh_51056), x_51053, Value(cnt_51060), Value(W9_51059), Value(dx_51061), t_51052, w_51054, self}, 2))}; invoke(t99229, NM(21), SITE(65548), t99230, uint32_t(1)); }); });
return undefined;
}
// constructor 1314
Value w7118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51084 = c[0]; 
(void)({ const Value t99277 = ({ const Value t99276[] = {el2_51084}; construct(G.Surface_53, t99276, uint32_t(1)); }); set(self, NM(103), t99277, SITE(65574)); t99277; });
(void)({ const double t99278 = 60.0; set(self, NM(13), Value(t99278), SITE(65575)); t99278; });
(void)({ const Value t99279 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t99279, SITE(65576)); t99279; });
return self;
}
// constructor 1367
Value w7125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51112 = c[0]; 
(void)({ const Value t99368 = ({ const Value t99367[] = {el2_51112}; construct(G.Surface_53, t99367, uint32_t(1)); }); set(self, NM(103), t99368, SITE(65634)); t99368; });
return self;
}
// live 2027
Value w7196(const Call& c) { (void)c;   const Value U2_51210 = c.fn->held_()[0]; const Value oilT2_51203 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value clamp64_51201 = c.fn->held_()[4]; const Value num22_51208 = c.fn->held_()[5];  Value p_51516 = c[0]; Value S44_51517 = c[1]; Value D11_51518 = c[2]; Value v_51519 = c[3]; 
Value t_51520 = get(v_51519, NM(174), SITE(66241)); Value W9_51521 = TX(2780); Value dim15_51522 = TX(5731);
if (truthy(get(v_51519, NM(220), SITE(66242)))) {
{
(void)({ const Value t100313 = listed({listed({TX(5487), glue({Value(Jround(num(({ const Value t100303 = U2_51210; ({ const Value t100304[] = {TX(5299), ({ const Value t100305 = get(t_51520, NM(2533), SITE(66243)); !t100305.none() ? t100305 : Value(20.0); })}; invoke(t100303, NM(267), SITE(66244), t100304, uint32_t(2)); }); })))), TX(5397)}), ({ const Value t100306[] = {t_51520}; call(oilT2_51203, undefined, t100306, uint32_t(1)); })}), listed({TX(5495), glue({Value(Jround(num(({ const Value t100307 = U2_51210; ({ const Value t100308[] = {TX(5299), ({ const Value t100309 = get(t_51520, NM(2694), SITE(66245)); !t100309.none() ? t100309 : Value(20.0); })}; invoke(t100307, NM(267), SITE(66246), t100308, uint32_t(2)); }); })))), TX(5397)}), ({ const Value t100310[] = {t_51520}; call(water5_51204, undefined, t100310, uint32_t(1)); })}), listed({TX(5491), glue({Value(Jround((100.0 * num(({ const Value t100311[] = {t_51520, D11_51518}; call(fuel2_51205, undefined, t100311, uint32_t(2)); }))))), TX(5113)}), ({ const Value t100312[] = {t_51520, D11_51518}; call(fuel2_51205, undefined, t100312, uint32_t(2)); })})}); ({ const Value t100314[] = {Value(function(w7197, "", 2, {p_51516, dim15_51522, W9_51521, clamp64_51201}, 2))}; invoke(t100313, NM(21), SITE(66247), t100314, uint32_t(1)); }); });
(void)({ const Value t100315 = p_51516; ({ const Value t100316[] = {TX(5732), Value(115.5), Value((-32.0)), Value(7.0), dim15_51522, made(SHAPE(1314), {Value(32.0), Value(9.0)})}; invoke(t100315, NM(440), SITE(66248), t100316, uint32_t(6)); }); });
}
}
(void)({ const Value t100317 = p_51516; ({ const Value t100318[] = {get(v_51519, NM(38), SITE(66249)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t100319 = v_51519; ({ const Value t100320[] = {W9_51521, TX(5733)}; invoke(t100319, NM(190), SITE(66250), t100320, uint32_t(2)); }); }), made(SHAPE(1315), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t100317, NM(2732), SITE(66251), t100318, uint32_t(6)); }); });
(void)({ const Value t100321[] = {p_51516, get(v_51519, NM(1110), SITE(66252)), Value(115.5), Value(27.0), Value(17.0), W9_51521, Value(32.0)}; call(num22_51208, undefined, t100321, uint32_t(7)); });
(void)({ const Value t100322 = p_51516; ({ const Value t100323[] = {get(v_51519, NM(2740), SITE(66253)), Value(115.5), Value(42.0), Value(7.0), dim15_51522, made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t100322, NM(39), SITE(66254), t100323, uint32_t(6)); }); });
(void)({ const Value t100324 = p_51516; ({ const Value t100325[] = {Value(0.0), Value((-2.0)), ({ const Value t100326 = p_51516; ({ const Value t100327[] = {S44_51517, get(v_51519, NM(0), SITE(66255))}; invoke(t100326, NM(1502), SITE(66256), t100327, uint32_t(2)); }); }), TX(5537), Value(77.0), Value(5.0), ({ const Value t100328 = p_51516; ({ const Value t100329[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(309), TX(5734)}; invoke(t100328, NM(335), SITE(66257), t100329, uint32_t(6)); }); }), Value(13.0)}; invoke(t100324, NM(1512), SITE(66258), t100325, uint32_t(8)); }); });
(void)({ const Value t100330 = p_51516; ({ const Value t100331[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5735)}; invoke(t100330, NM(349), SITE(66259), t100331, uint32_t(4)); }); });
(void)({ const Value t100332 = p_51516; ({ const Value t100333[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5736)}; invoke(t100332, NM(48), SITE(66260), t100333, uint32_t(5)); }); });
return undefined;
}
// live 2484
Value w7229(const Call& c) { (void)c;   const Value num22_51208 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value DIN3_51212 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value water5_51204 = c.fn->held_()[4]; const Value clamp64_51201 = c.fn->held_()[5]; const Value clk2_51199 = c.fn->held_()[6];  Value p_51762 = c[0]; Value S44_51763 = c[1]; Value D11_51764 = c[2]; Value v_51765 = c[3]; 
Value t_51766 = get(v_51765, NM(174), SITE(66631)); bool hot3_51767 = ({ Value t100966 = get(v_51765, NM(0), SITE(66632)); less(t100966, get(S44_51763, NM(24), SITE(66633)), 1); }); Value W9_51768 = TX(5860);
if (truthy(({ const Value t100967 = get(v_51765, NM(220), SITE(66634)); !truthy(t100967) ? t100967 : Value(less(get(v_51765, NM(0), SITE(66635)), Value(30.0), 1)); }))) {
(void)({ const Value t100968 = p_51762; ({ const Value t100969[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51767 ? TX(5861) : TX(4792)), ({ const Value t100970 = p_51762; ({ const Value t100971[] = {S44_51763, Value(0.0)}; invoke(t100970, NM(1502), SITE(66636), t100971, uint32_t(2)); }); }), ({ const Value t100972 = p_51762; ({ const Value t100973[] = {S44_51763, Value(({ Value t100974 = get(v_51765, NM(0), SITE(66637)); Jmin(num(t100974), num(get(S44_51763, NM(130), SITE(66638)))); }))}; invoke(t100972, NM(1502), SITE(66639), t100973, uint32_t(2)); }); })}; invoke(t100968, NM(48), SITE(66640), t100969, uint32_t(7)); }); });
}
{
Value w_51769 = ({ const Value t100975 = p_51762; ({ const Value t100976[] = {S44_51763, Value(({ Value t100977 = get(v_51765, NM(0), SITE(66641)); Jmin(num(t100977), num(get(S44_51763, NM(130), SITE(66642)))); }))}; invoke(t100975, NM(1502), SITE(66643), t100976, uint32_t(2)); }); }); double c2_51770 = std::cos(num(w_51769)); double s2_51771 = std::sin(num(w_51769));
if (truthy(get(v_51765, NM(220), SITE(66644)))) {
(void)({ const Value t100978 = p_51762; ({ const Value t100979[] = {TX(5861), Value(3.2), Value((38.0 + (c2_51770 * 58.0))), Value((s2_51771 * 58.0)), Value((38.0 + (c2_51770 * 89.0))), Value((s2_51771 * 89.0))}; invoke(t100978, NM(49), SITE(66645), t100979, uint32_t(6)); }); });
}
}
if (truthy(get(v_51765, NM(220), SITE(66646)))) {
{
(void)({ const Value t100980[] = {p_51762, get(v_51765, NM(1110), SITE(66647)), Value(38.0), Value((-8.0)), Value(34.0), W9_51768, Value(82.0)}; call(num22_51208, undefined, t100980, uint32_t(7)); });
(void)({ const Value t100981 = p_51762; ({ const Value t100982[] = {get(U2_51210, NM(126), SITE(66648)), Value(38.0), Value(18.0), Value(8.6), TX(5857), made(SHAPE(185), {Value(5.0)})}; invoke(t100981, NM(440), SITE(66649), t100982, uint32_t(6)); }); });
(void)({ const Value t100983 = p_51762; ({ const Value t100984[] = {get(v_51765, NM(38), SITE(66650)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t100985 = v_51765; ({ const Value t100986[] = {TX(5547), TX(4206)}; invoke(t100985, NM(190), SITE(66651), t100986, uint32_t(2)); }); }), ({ Obj* t100987 = object(2); copyInto(t100987, DIN3_51212); t100987->put(NM(1960), Value(24.0)); Value{t100987}; })}; invoke(t100983, NM(2732), SITE(66652), t100984, uint32_t(6)); }); });
(void)({ const Value t100990 = listed({listed({Value(4.0), ({ const Value t100988[] = {t_51766, D11_51764}; call(fuel2_51205, undefined, t100988, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t100989[] = {t_51766}; call(water5_51204, undefined, t100989, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t100991[] = {Value(function(w7230, "", 1, {p_51762, clamp64_51201, W9_51768}, 2))}; invoke(t100990, NM(21), SITE(66653), t100991, uint32_t(1)); }); });
}
}
{
Value w_51776 = ({ const Value t100992[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t100993[] = {({ const Value t100994 = get(t_51766, NM(2054), SITE(66654)); !t100994.none() ? t100994 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp64_51201, undefined, t100993, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51199, undefined, t100992, uint32_t(1)); });
(void)({ const Value t100995 = p_51762; ({ const Value t100996[] = {Value((-100.0)), Value((-8.0)), w_51776, TX(5537), Value(27.0), Value(3.0), TX(5862), Value(6.0)}; invoke(t100995, NM(1512), SITE(66655), t100996, uint32_t(8)); }); });
(void)({ const Value t100997 = p_51762; ({ const Value t100998[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t100997, NM(349), SITE(66656), t100998, uint32_t(4)); }); });
(void)({ const Value t100999 = p_51762; ({ const Value t101000[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5656)}; invoke(t100999, NM(48), SITE(66657), t101000, uint32_t(5)); }); });
}
return undefined;
}
// back 3370
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value figured_51229 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4];  Value p_52330 = c[0]; Value S44_52331 = c[1]; Value D11_52332 = c[2]; 
Value W9_52333 = TX(6070); Value st6_52334 = made(SHAPE(1269), {Value(0.8), Value(0.14), Value(0.6)}); Value dim15_52335 = TX(6071);
(void)({ const Value t102331 = p_52330; ({ const Value t102332[] = {row({-170.0, 76.0, -166.0, -40.0, -140.0, -80.0, 140.0, -80.0, 166.0, -40.0, 170.0, 76.0, 160.0, 88.0, -160.0, 88.0}), listed({Value(10.0), Value(24.0), Value(24.0), Value(24.0), Value(24.0), Value(10.0), Value(10.0), Value(10.0)}), TX(6072), TX(5517), Value(1.4)}; invoke(t102331, NM(581), SITE(67417), t102332, uint32_t(5)); }); });
(void)({ const Value t102333 = p_52330; ({ const Value t102334[] = {row({-164.0, 74.0, -160.0, -38.0, -136.0, -74.0, 136.0, -74.0, 160.0, -38.0, 164.0, 74.0, 156.0, 82.0, -156.0, 82.0}), listed({Value(9.0), Value(22.0), Value(22.0), Value(22.0), Value(22.0), Value(9.0), Value(8.0), Value(8.0)}), ({ const Value t102335 = p_52330; ({ const Value t102336[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(82.0), TX(6073), TX(6074), TX(6075)}; invoke(t102335, NM(335), SITE(67418), t102336, uint32_t(7)); }); }), TX(6076), Value(1.0)}; invoke(t102333, NM(581), SITE(67419), t102334, uint32_t(5)); }); });
for (Walk t102337(listed({Value((-56.0)), Value(56.0)})); t102337.next();) { Value X_52336 = t102337.now();
(void)({ const Value t102338 = p_52330; ({ const Value t102339[] = {X_52336, Value((-6.0)), Value(61.0), TX(834)}; invoke(t102338, NM(349), SITE(67420), t102339, uint32_t(4)); }); });
}
for (Walk t102340(get(self, NM(1253), SITE(67421))); t102340.next();) { const Value t102341 = listOf(t102340.now()); Value X_52337 = element(t102341, 0.0); Value y_52338 = element(t102341, 1.0);
(void)({ const Value t102342 = p_52330; ({ const Value t102343[] = {X_52337, y_52338, Value(27.0), TX(834)}; invoke(t102342, NM(349), SITE(67422), t102343, uint32_t(4)); }); });
}
(void)({ const Value t102344 = p_52330; ({ const Value t102345[] = {Value((-60.0)), Value(68.0), Value(120.0), Value(11.0), Value(2.0), TX(6077), TX(6078), Value(0.8)}; invoke(t102344, NM(476), SITE(67423), t102345, uint32_t(8)); }); });
for (Walk t102346(listed({Value((-1.0)), Value(1.0)})); t102346.next();) { Value s2_52339 = t102346.now();
{
(void)({ const Value t102347 = p_52330; ({ const Value t102348[] = {Value(((num(s2_52339) * 146.0) - 7.0)), Value((-36.0)), Value(14.0), Value(44.0), Value(2.0), TX(6079), TX(6080), Value(0.8)}; invoke(t102347, NM(476), SITE(67424), t102348, uint32_t(8)); }); });
(void)({ const Value t102349 = p_52330; ({ const Value t102350[] = {listed({Value((num(s2_52339) * 22.0)), Value((-66.0)), Value((num(s2_52339) * 14.0)), Value((-72.0)), Value((num(s2_52339) * 14.0)), Value((-69.0)), Value((num(s2_52339) * 7.0)), Value((-69.0)), Value((num(s2_52339) * 7.0)), Value((-63.0)), Value((num(s2_52339) * 14.0)), Value((-63.0)), Value((num(s2_52339) * 14.0)), Value((-60.0))}), Value(0.0), TX(6076)}; invoke(t102349, NM(581), SITE(67425), t102350, uint32_t(3)); }); });
}
}
(void)({ const Value t102351[] = {p_52330, Value((-56.0)), Value((-6.0)), Value(57.0), f7149(D11_52332, TOP17_51221, bodyOf3_51211), made(SHAPE(1320), {Value((-126.0)), Value(126.0), Value(6.8), ({ Obj* t102352 = object(2); copyInto(t102352, st6_52334); t102352->put(NM(4), Value(0.7)); Value{t102352}; }), listed({Value(0.13), Value(0.09)}), listed({Value(2.0), Value(1.4)}), Value(0.69), Value(100.0), Value(0.29)})}; call(figured_51229, undefined, t102351, uint32_t(6)); });
(void)({ const Value t102353 = p_52330; ({ const Value t102354[] = {get(U2_51210, NM(126), SITE(67426)), Value((-56.0)), Value((-24.0)), Value(6.6), W9_52333}; invoke(t102353, NM(440), SITE(67427), t102354, uint32_t(5)); }); });
(void)({ const Value t102355 = p_52330; ({ const Value t102356[] = {S44_52331, Value(57.0), made(SHAPE(1298), {listed({Value(7.5), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52333, W9_52333, W9_52333})})}; invoke(t102355, NM(2733), SITE(67428), t102356, uint32_t(3)); }); });
{ Value r4_52340 = get(S44_52331, NM(24), SITE(67429));
for (; ({ Value t102358 = r4_52340; less(t102358, get(S44_52331, NM(130), SITE(67430)), 2); }); (void)(r4_52340 = add(r4_52340, Value(100.0)))) {
{
Value a2_52341 = ({ const Value t102359 = p_52330; ({ const Value t102360[] = {S44_52331, r4_52340}; invoke(t102359, NM(1502), SITE(67431), t102360, uint32_t(2)); }); }); double c2_52342 = std::cos(num(a2_52341)); double s2_52343 = std::sin(num(a2_52341));
(void)({ const Value t102361 = p_52330; ({ const Value t102362[] = {TX(6081), Value(2.0), Value((56.0 + (c2_52342 * 57.0))), Value(((-6.0) + (s2_52343 * 57.0))), Value((56.0 + (c2_52342 * 49.0))), Value(((-6.0) + (s2_52343 * 49.0)))}; invoke(t102361, NM(49), SITE(67432), t102362, uint32_t(6)); }); });
}
} }
(void)({ const Value t102363 = p_52330; ({ const Value t102364[] = {S44_52331, Value(40.0), Value(9.0), W9_52333, made(SHAPE(1311), {st6_52334})}; invoke(t102363, NM(2734), SITE(67433), t102364, uint32_t(5)); }); });
(void)({ const Value t102365 = p_52330; ({ const Value t102366[] = {add(TX(5584), get(S44_52331, NM(2735), SITE(67434))), Value(56.0), Value((-24.0)), Value(6.4), W9_52333, made(SHAPE(1299), {Value(48.0)})}; invoke(t102365, NM(440), SITE(67435), t102366, uint32_t(6)); }); });
for (Walk t102367(listed({Value((-56.0)), Value(56.0)})); t102367.next();) { Value X_52344 = t102367.now();
(void)({ const Value t102368 = p_52330; ({ const Value t102369[] = {Value((num(X_52344) - 19.0)), Value(30.0), Value(38.0), Value(14.0), Value(1.5), TX(6082), TX(5539), Value(0.9)}; invoke(t102368, NM(154), SITE(67436), t102369, uint32_t(8)); }); });
}
(void)({ const Value t102370 = get(self, NM(1253), SITE(67437)); ({ const Value t102371[] = {Value(function(w7309, "", 2, {clk2_51199, p_52330, W9_52333, dim15_52335}, 2))}; invoke(t102370, NM(21), SITE(67438), t102371, uint32_t(1)); }); });
return undefined;
}
// function 3550
Value w7326(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value p_52449 = c.fn->held_()[1]; const Value W9_52452 = c.fn->held_()[2]; const Value st6_52453 = c.fn->held_()[3];  const Value t102607 = listOf(c[0]); Value X_52464 = element(t102607, 0.0); Value y_52465 = element(t102607, 1.0); Value d_52466 = element(t102607, 2.0); Value a2_52467 = element(t102607, 3.0); Value b_52468 = element(t102607, 4.0); Value n3_52469 = element(t102607, 5.0); Value i_52470 = c[1]; 
{ double k_52471 = 0.0;
for (; (k_52471 <= 8.0); (k_52471 = (k_52471 + 1.0))) {
{
Value w_52472 = ({ const Value t102609[] = {Value((num(d_52466) * ((-6.0) + (12.0 * k_52471))))}; call(clk2_51199, undefined, t102609, uint32_t(1)); }); double c2_52473 = std::cos(num(w_52472)); double s2_52474 = std::sin(num(w_52472)); bool e_52475 = ((k_52471 == 0.0) || (k_52471 == 8.0));
(void)({ const Value t102610 = p_52449; ({ const Value t102611[] = {((truthy(i_52470) ? (k_52471 == 0.0) : (k_52471 == 8.0)) ? TX(6105) : W9_52452), Value((e_52475 ? 2.0 : (truthy(Jmod(k_52471, 4.0)) ? 0.8 : 1.6))), add(X_52464, Value((c2_52473 * 30.0))), add(y_52465, Value((s2_52474 * 30.0))), add(X_52464, Value((c2_52473 * ((e_52475 || (k_52471 == 4.0)) ? 24.0 : 27.0)))), add(y_52465, Value((s2_52474 * ((e_52475 || (k_52471 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102610, NM(49), SITE(67580), t102611, uint32_t(6)); }); });
}
} }
(void)({ const Value t102612 = p_52449; ({ const Value t102613[] = {b_52468, add(X_52464, Value((num(d_52466) * (-1.0)))), Value((num(y_52465) - 36.0)), Value(6.4), W9_52452, st6_52453}; invoke(t102612, NM(2732), SITE(67581), t102613, uint32_t(6)); }); });
(void)({ const Value t102614 = p_52449; ({ const Value t102615[] = {a2_52467, add(X_52464, Value((num(d_52466) * 36.0))), add(y_52465, Value(1.0)), Value(6.4), W9_52452, st6_52453}; invoke(t102614, NM(2732), SITE(67582), t102615, uint32_t(6)); }); });
(void)({ const Value t102616 = p_52449; ({ const Value t102617[] = {n3_52469, X_52464, add(y_52465, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1299), {Value(28.0)})}; invoke(t102616, NM(440), SITE(67583), t102617, uint32_t(6)); }); });
return undefined;
}
// live 5039
Value w7440(const Call& c) { Globals& G = *now_; (void)c;     Value p_53100 = c[0]; Value S44_53101 = c[1]; Value D11_53102 = c[2]; Value v_53103 = c[3]; 
(void)({ const Value t103804 = p_53100; ({ const Value t103805[] = {Value(0.0), Value(0.0), ({ const Value t103806 = p_53100; ({ const Value t103807[] = {S44_53101, get(v_53103, NM(0), SITE(68376))}; invoke(t103806, NM(1502), SITE(68377), t103807, uint32_t(2)); }); }), TX(5537), Value(88.0), Value(6.0), TX(6169), Value(16.0)}; invoke(t103804, NM(1512), SITE(68378), t103805, uint32_t(8)); }); });
(void)({ const Value t103808 = p_53100; ({ const Value t103809[] = {Value(0.0), Value(0.0), Value(9.0), TX(6170)}; invoke(t103808, NM(349), SITE(68379), t103809, uint32_t(4)); }); });
(void)({ const Value t103810 = p_53100; ({ const Value t103811[] = {get(v_53103, NM(38), SITE(68380)), Value(0.0), Value(40.0), Value(27.0), ({ const Value t103812 = v_53103; ({ const Value t103813[] = {TX(441), TX(6167)}; invoke(t103812, NM(190), SITE(68381), t103813, uint32_t(2)); }); }), G.DIN_167}; invoke(t103810, NM(2732), SITE(68382), t103811, uint32_t(6)); }); });
(void)({ const Value t103814[] = {p_53100, get(v_53103, NM(1110), SITE(68383)), Value(0.0), Value(72.0), Value(24.0), TX(441), Value(54.0)}; call(G.num2_173, undefined, t103814, uint32_t(7)); });
(void)({ const Value t103815 = p_53100; ({ const Value t103816[] = {get(v_53103, NM(2740), SITE(68384)), Value(0.0), Value(90.0), Value(8.0), TX(6168)}; invoke(t103815, NM(39), SITE(68385), t103816, uint32_t(5)); }); });
return undefined;
}
// max 5246
Value w7458(const Call& c) { (void)c;     Value r4_53182 = c[0]; Value lim9_53183 = c[1]; 
return Value((std::ceil(((num(r4_53182) * Jmax(1.05, (num(lim9_53183) * 1.04))) / 2000.0)) * 2000.0));
}
// cell 6236
Value w7531(const Call& c) { (void)c; Value self = c.self;    Value p_53606 = c[0]; Value f3_53607 = c[1]; Value c2_53608 = c[2]; 
Value x_53609 = ({ const Value t105631 = self; ({ const Value t105632[] = {f3_53607}; invoke(t105631, NM(477), SITE(69520), t105632, uint32_t(1)); }); }); Value y_53610 = ({ const Value t105633 = self; ({ const Value t105634[] = {f3_53607}; invoke(t105633, NM(560), SITE(69521), t105634, uint32_t(1)); }); });
(void)({ const Value t105635 = p_53606; ({ const Value t105636[] = {listed({Value(((num(x_53609) - 2.6) + 4.0)), Value((num(y_53610) - 22.0)), add(add(x_53609, Value(2.4)), Value(4.0)), Value((num(y_53610) - 24.5)), Value((num(add(x_53609, Value(2.4))) - 4.0)), y_53610, Value(((num(x_53609) - 2.6) - 4.0)), add(y_53610, Value(2.5))})}; invoke(t105635, NM(314), SITE(69522), t105636, uint32_t(1)); }); });
(void)({ const Value t105637 = c2_53608; set(get(p_53606, NM(7), SITE(69523)), NM(27), t105637, SITE(69524)); t105637; });
(void)({ const Value t105638 = get(p_53606, NM(7), SITE(69525)); invoke(t105638, NM(204), SITE(69526), nullptr, uint32_t(0)); });
return undefined;
}
// function 8921
Value w7846(const Call& c) { (void)c;   const Value v_54994 = c.fn->held_()[0];  const Value t109172 = listOf(c[0]); Value w_54998 = element(t109172, 0.0); Value g_54999 = element(t109172, 1.0); Value i_55000 = c[1]; 
return listed({w_54998, element(v_54994, i_55000), g_54999});
}
// tracksOf 9669
Value w7894(const Call& c) { (void)c;     Value q2_55185 = c[0]; 
return Value((2.0 * ({ double t109519 = Jround(num(add(get(q2_55185, NM(126), SITE(72944)), Value(0.3)))); (t109519 + Jround(num(add(get(q2_55185, NM(302), SITE(72945)), Value(0.3))))); })));
}
// lamp 9983
Value w7921(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55370 = c[0]; Value x_55371 = c[1]; Value y_55372 = c[2]; Value m3_55373 = c[3]; Value col_55374 = c[4]; Value t109955 = c[5]; if (t109955.undef()) t109955 = Value(1.0); Value a2_55375 = t109955; 
if (!truthy(get(self, NM(1579), SITE(73306)))) {
return undefined;
}
double l_55376 = Jmin(60.0, ((({ double t109956 = std::fabs(num(get(K2_55370, NM(1519), SITE(73307)))); (t109956 * num(get(self, NM(1579), SITE(73308)))); }) * num(m3_55373)) * 0.45));
if ((l_55376 > 4.0)) {
for (Walk t109957(listed({Value((-1.0)), Value(1.0)})); t109957.next();) { Value d_55377 = t109957.now();
(void)({ const Value t109958 = self; ({ const Value t109959[] = {get(K2_55370, NM(186), SITE(73309)), get(K2_55370, NM(555), SITE(73310)), x_55371, y_55372, Value((num(d_55377) * l_55376)), col_55374, Value(({ double t109960 = (0.3 * num(a2_55375)); (t109960 * num(get(get(K2_55370, NM(207), SITE(73311)), NM(65), SITE(73312)))); })), Value(1.8)}; invoke(t109958, NM(49), SITE(73313), t109959, uint32_t(8)); }); });
}
}
return undefined;
}
// open11 10050
Value w7926(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55419 = c.fn->held_()[0];  Value X_55455 = c[0]; 
return ({ const Value t110144 = self; ({ const Value t110145[] = {K2_55419, X_55455}; invoke(t110144, NM(137), SITE(73470), t110145, uint32_t(2)); }); });
}
// function 11114
Value w8040(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56028 = c.fn->held_()[0];  Value s2_56031 = c[0]; 
(void)({ const Value t111011[] = {K2_56028, Value((-100.0)), Value(25.0), Value((num(s2_56031) * 55.0)), Value(12.0)}; call(G.roll_435, undefined, t111011, uint32_t(5)); });
(void)({ const Value t111012[] = {K2_56028, listed({Value(112.0), Value(24.0), Value((num(s2_56031) * 8.0))}), listed({Value(97.0), Value(78.0), Value((num(s2_56031) * 8.0))}), Value(1.8), G.CHROME_417}; call(G.rod_433, undefined, t111012, uint32_t(5)); });
return undefined;
}
// function 11127
Value w8041(const Call& c) { (void)c;   const Value K2_56028 = c.fn->held_()[0];  Value s2_56034 = c[0]; 
return ({ const Value t111013 = K2_56028; ({ const Value t111014[] = {listed({listed({Value(103.0), Value(70.0), Value((num(s2_56034) * 29.0)), Value(4.0), Value(4.0)}), listed({Value(108.0), Value(70.0), Value((num(s2_56034) * 29.0)), Value(4.0), Value(4.0)})}), TX(6923), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111013, NM(570), SITE(73898), t111014, uint32_t(5)); }); });
}
// back 12881
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56418 = c[0]; 
(void)({ const Value t112759[] = {P15_56418, ({ const Value t112760[] = {G.OLDP_513}; call(G.shell_450, undefined, t112760, uint32_t(1)); }), Value(function(w8187, "", 0, {P15_56418}, 2))}; call(G.inside3_452, undefined, t112759, uint32_t(3)); });
for (Walk t112761(listed({Value(30.0)})); t112761.next();) { Value x_56419 = t112761.now();
(void)({ const Value t112762 = P15_56418; ({ const Value t112763[] = {glue({TX(89), x_56419, TX(6986), x_56419, TX(7037)}), Value(1.6), TX(119), Value(1.0)}; invoke(t112762, NM(128), SITE(74396), t112763, uint32_t(4)); }); });
}
(void)({ const Value t112764 = P15_56418; ({ const Value t112765[] = {TX(7038), Value(3.0), TX(119), Value(1.0)}; invoke(t112764, NM(117), SITE(74397), t112765, uint32_t(4)); }); });
(void)({ const Value t112766 = P15_56418; ({ const Value t112767[] = {TX(7039), Value(2.0), TX(119), Value(1.0)}; invoke(t112766, NM(117), SITE(74398), t112767, uint32_t(4)); }); });
(void)({ const Value t112768[] = {P15_56418, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(7040), Value(true), Value(1.0), TX(119)}; call(G.lam_7230, undefined, t112768, uint32_t(6)); });
(void)({ const Value t112769 = P15_56418; ({ const Value t112770[] = {({ const Value t112771[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx3_445, undefined, t112771, uint32_t(5)); }), Value(0.7), TX(123), Value(0.9)}; invoke(t112769, NM(117), SITE(74399), t112770, uint32_t(4)); }); });
for (Walk t112772(listed({Value(72.0), Value(100.0)})); t112772.next();) { Value y_56420 = t112772.now();
(void)({ const Value t112773 = P15_56418; ({ const Value t112774[] = {glue({TX(7041), y_56420, TX(7042), y_56420}), Value(0.8), TX(123), Value(0.55)}; invoke(t112773, NM(117), SITE(74400), t112774, uint32_t(4)); }); });
}
(void)({ const Value t112775 = P15_56418; ({ const Value t112776[] = {({ const Value t112777[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx3_445, undefined, t112777, uint32_t(5)); }), TX(119)}; invoke(t112775, NM(129), SITE(74401), t112776, uint32_t(2)); }); });
(void)({ const Value t112778 = P15_56418; ({ const Value t112779[] = {({ const Value t112780[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx3_445, undefined, t112780, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t112778, NM(127), SITE(74402), t112779, uint32_t(4)); }); });
return undefined;
}
// function 13168
Value w8210(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56474 = c.fn->held_()[0];   
for (Walk t113176(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t113176.next();) { Value x_56476 = t113176.now();
(void)({ const Value t113177 = P15_56474; ({ const Value t113178[] = {({ const Value t113179[] = {Value((num(x_56476) - 15.0)), Value(120.0), add(x_56476, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_445, undefined, t113179, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t113177, NM(116), SITE(74520), t113178, uint32_t(3)); }); });
}
(void)({ const Value t113180 = P15_56474; ({ const Value t113181[] = {({ const Value t113182[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_445, undefined, t113182, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t113180, NM(116), SITE(74521), t113181, uint32_t(3)); }); });
return undefined;
}
// back 13558
Value w8240(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56542 = c[0]; 
(void)f117(P15_56542, 121.0, 122.0, 392.0, made(SHAPE(1418), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113519[] = {P15_56542, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113519, uint32_t(4)); });
(void)f118(P15_56542, 118.0, undefined);
(void)({ const Value t113520[] = {P15_56542, Value(128.0)}; call(G.sheets_522, undefined, t113520, uint32_t(2)); });
(void)({ const Value t113521[] = {P15_56542, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113521, uint32_t(3)); });
return undefined;
}
// function 15291
Value w8364(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56879 = c.fn->held_()[0]; const Value s2_56881 = c.fn->held_()[1];  const Value t115449 = listOf(c[0]); Value x_56882 = element(t115449, 0.0); Value y_56883 = element(t115449, 1.0); Value t115450 = element(t115449, 2.0); if (t115450.undef()) t115450 = Value(0.0); Value c2_56884 = t115450; 
if (truthy(get(get(P15_56879, NM(171), SITE(75290)), NM(172), SITE(75291)))) {
return undefined;
}
Value d_56885 = glue({TX(89), ({ const Value t115451[] = {Value((num(x_56882) - (20.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115451, uint32_t(1)); }), TX(1), ({ const Value t115452[] = {Value((num(y_56883) - (44.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115452, uint32_t(1)); }), TX(124), ({ const Value t115453[] = {Value((num(x_56882) - (21.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115453, uint32_t(1)); }), TX(1), ({ const Value t115454[] = {Value((num(y_56883) - (20.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115454, uint32_t(1)); }), TX(67), ({ const Value t115455[] = {Value((num(x_56882) - (10.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115455, uint32_t(1)); }), TX(1), ({ const Value t115456[] = {Value((num(y_56883) - (16.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115456, uint32_t(1)); }), TX(67), x_56882, TX(1), ({ const Value t115457[] = {Value((num(y_56883) - (15.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115457, uint32_t(1)); }), TX(124), ({ const Value t115458[] = {add(x_56882, Value((10.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115458, uint32_t(1)); }), TX(1), ({ const Value t115459[] = {Value((num(y_56883) - (16.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115459, uint32_t(1)); }), TX(67), ({ const Value t115460[] = {add(x_56882, Value((21.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115460, uint32_t(1)); }), TX(1), ({ const Value t115461[] = {Value((num(y_56883) - (20.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115461, uint32_t(1)); }), TX(67), ({ const Value t115462[] = {add(x_56882, Value((20.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115462, uint32_t(1)); }), TX(1), ({ const Value t115463[] = {Value((num(y_56883) - (44.0 * num(s2_56881))))}; call(G.N2_442, undefined, t115463, uint32_t(1)); }), TX(91)});
(void)({ const Value t115464 = P15_56879; ({ const Value t115465[] = {d_56885, ({ Value t115466 = G.COATS2_559; element(t115466, Jmod(num(c2_56884), 5.0)); })}; invoke(t115464, NM(116), SITE(75292), t115465, uint32_t(2)); }); });
(void)({ const Value t115467 = P15_56879; ({ const Value t115468[] = {({ const Value t115469[] = {x_56882, y_56883, Value((7.8 * num(s2_56881))), Value((10.0 * num(s2_56881)))}; call(G.ov3_446, undefined, t115469, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115467, NM(116), SITE(75293), t115468, uint32_t(2)); }); });
(void)({ const Value t115470 = P15_56879; ({ const Value t115471[] = {d_56885, Value((num(y_56883) - (44.0 * num(s2_56881)))), Value((num(y_56883) - (14.0 * num(s2_56881)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115470, NM(127), SITE(75294), t115471, uint32_t(4)); }); });
return undefined;
}
// bonnet 16566
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57152 = c[0]; 
Value d_57153 = ({ const Value t117066[] = {TX(7408)}; call(G.s_576, undefined, t117066, uint32_t(1)); });
(void)({ const Value t117067 = P15_57152; ({ const Value t117068[] = {d_57153}; invoke(t117067, NM(116), SITE(75804), t117068, uint32_t(1)); }); });
(void)({ const Value t117069 = P15_57152; ({ const Value t117070[] = {d_57153, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t117069, NM(127), SITE(75805), t117070, uint32_t(4)); }); });
(void)({ const Value t117071 = P15_57152; ({ const Value t117072[] = {({ const Value t117073[] = {TX(7409)}; call(G.s_576, undefined, t117073, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117071, NM(117), SITE(75806), t117072, uint32_t(4)); }); });
(void)({ const Value t117074 = P15_57152; ({ const Value t117075[] = {({ const Value t117076[] = {TX(7410)}; call(G.s_576, undefined, t117076, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t117074, NM(117), SITE(75807), t117075, uint32_t(4)); }); });
return undefined;
}
// at 18511
Value w8527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t120897 = get(self, NM(806), SITE(77148)); element(t120897, (num(lengthOf(get(self, NM(806), SITE(77149)), SITE(77150))) - 1.0)); });
}
// mix4 24003
Value w8658(const Call& c) { (void)c;     Value a2_58032 = c[0]; Value b_58033 = c[1]; Value t_58034 = c[2]; 
Value x_58036 = f8659(a2_58032); Value y_58037 = f8659(b_58033);
return add(TX(1788), ({ const Value t121699 = ({ const Value t121697 = x_58036; ({ const Value t121698[] = {Value(function(w8661, "", 2, {y_58037, t_58034}, 2))}; invoke(t121697, NM(16), SITE(77621), t121698, uint32_t(1)); }); }); ({ const Value t121700[] = {TX(2)}; invoke(t121699, NM(17), SITE(77622), t121700, uint32_t(1)); }); }));
}
// front 26022
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58347 = c[0]; 
Value wood5_58348 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58349 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123142 = P15_58347; invoke(t123142, NM(200), SITE(78111), nullptr, uint32_t(0)); });
(void)({ const Value t123143 = P15_58347; ({ const Value t123144[] = {({ const Value t123145[] = {Value(0.0), Value(65.0), Value(15.4), Value(8.0)}; call(G.ov4_741, undefined, t123145, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t123143, NM(116), SITE(78112), t123144, uint32_t(2)); }); });
(void)({ const Value t123146 = P15_58347; ({ const Value t123147[] = {({ const Value t123148[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123148, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t123146, NM(116), SITE(78113), t123147, uint32_t(2)); }); });
(void)({ const Value t123149 = P15_58347; ({ const Value t123150[] = {({ const Value t123151[] = {Value(0.0), Value(65.0), Value(12.6), Value(5.8)}; call(G.ov4_741, undefined, t123151, uint32_t(4)); }), wood5_58348, Value(0.0)}; invoke(t123149, NM(116), SITE(78114), t123150, uint32_t(3)); }); });
(void)({ const Value t123152 = P15_58347; ({ const Value t123153[] = {TX(8382), Value(2.6), steel_58349, Value(1.0)}; invoke(t123152, NM(128), SITE(78115), t123153, uint32_t(4)); }); });
(void)({ const Value t123154 = P15_58347; ({ const Value t123155[] = {({ const Value t123156[] = {Value((-19.0)), Value(31.0), Value(38.0), Value(8.0), Value(1.0)}; call(G.box4_742, undefined, t123156, uint32_t(5)); }), Value(31.0), Value(39.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)})})})}; invoke(t123154, NM(135), SITE(78116), t123155, uint32_t(4)); }); });
(void)({ const Value t123157 = P15_58347; ({ const Value t123158[] = {({ const Value t123159[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123159, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58348})})}; invoke(t123157, NM(135), SITE(78117), t123158, uint32_t(4)); }); });
(void)({ const Value t123160 = P15_58347; ({ const Value t123161[] = {({ const Value t123162[] = {Value((-28.0)), Value(27.0), Value(56.0), Value(6.0), Value(1.0)}; call(G.box4_742, undefined, t123162, uint32_t(5)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), listed({Value(112.0), Value(78.0), Value(44.0)})}), listed({Value(1.0), listed({Value(184.0), Value(134.0), Value(80.0)})})})}; invoke(t123160, NM(135), SITE(78118), t123161, uint32_t(4)); }); });
for (Walk t123163(listed({Value((-1.0)), Value(1.0)})); t123163.next();) { Value s2_58350 = t123163.now();
{
(void)({ const Value t123164 = P15_58347; ({ const Value t123165[] = {({ const Value t123166[] = {Value(((num(s2_58350) * 13.0) - 7.0)), Value(32.0), Value(14.0), Value(19.0), Value(1.0)}; call(G.box4_742, undefined, t123166, uint32_t(5)); }), Value(32.0), Value(51.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123164, NM(135), SITE(78119), t123165, uint32_t(4)); }); });
(void)({ const Value t123167 = P15_58347; ({ const Value t123168[] = {({ const Value t123169[] = {Value((num(s2_58350) * 24.0)), Value(32.5), Value(1.4)}; call(G.ov4_741, undefined, t123169, uint32_t(3)); }), steel_58349}; invoke(t123167, NM(116), SITE(78120), t123168, uint32_t(2)); }); });
}
}
return undefined;
}
// glassRound 29803
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59219 = c[0]; Value x_59220 = c[1]; Value y_59221 = c[2]; Value r4_59222 = c[3]; Value kind3_59223 = c[4]; Value t129173 = c[5]; if (t129173.undef()) t129173 = TX(116); Value ring7_59224 = t129173; 
(void)({ const Value t129174 = P15_59219; ({ const Value t129175[] = {({ const Value t129176[] = {x_59220, y_59221, Value((num(r4_59222) * 1.2))}; call(G.el_838, undefined, t129176, uint32_t(3)); }), TX(70)}; invoke(t129174, NM(129), SITE(80345), t129175, uint32_t(2)); }); });
(void)({ const Value t129177 = P15_59219; ({ const Value t129178[] = {({ const Value t129179[] = {x_59220, y_59221, Value((num(r4_59222) * 1.12))}; call(G.el_838, undefined, t129179, uint32_t(3)); }), ring7_59224}; invoke(t129177, NM(129), SITE(80346), t129178, uint32_t(2)); }); });
(void)({ const Value t129180 = P15_59219; ({ const Value t129181[] = {({ const Value t129182[] = {x_59220, y_59221, Value((num(r4_59222) * 1.12))}; call(G.el_838, undefined, t129182, uint32_t(3)); }), Value((num(y_59221) - num(r4_59222))), add(y_59221, r4_59222), listed({listed({Value(0.0), TX(128), Value(0.7)}), listed({Value(0.6), ring7_59224, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t129180, NM(135), SITE(80347), t129181, uint32_t(4)); }); });
if (truthy(kind3_59223)) {
(void)({ const Value t129183 = P15_59219; ({ const Value t129184[] = {kind3_59223, ({ const Value t129185[] = {x_59220, y_59221, r4_59222}; call(G.el_838, undefined, t129185, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129183, NM(133), SITE(80348), t129184, uint32_t(3)); }); });
} else {
(void)({ const Value t129186 = P15_59219; ({ const Value t129187[] = {({ const Value t129188[] = {x_59220, y_59221, r4_59222}; call(G.el_838, undefined, t129188, uint32_t(3)); }), listed({Value(150.0), Value(160.0), Value(165.0)})}; invoke(t129186, NM(129), SITE(80349), t129187, uint32_t(2)); }); });
}
if (truthy(({ const Value t129190 = kind3_59223; !truthy(t129190) ? t129190 : ({ const Value t129189[] = {P15_59219, kind3_59223}; call(G.on_841, undefined, t129189, uint32_t(2)); }); }))) {
return undefined;
}
(void)({ const Value t129191 = P15_59219; ({ const Value t129192[] = {({ const Value t129193[] = {x_59220, y_59221, r4_59222}; call(G.el_838, undefined, t129193, uint32_t(3)); }), Value((num(y_59221) - num(r4_59222))), add(y_59221, r4_59222), listed({listed({Value(0.0), listed({Value(214.0), Value(221.0), Value(224.0)}), Value(0.9)}), listed({Value(0.3), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.9)}), listed({Value(0.55), listed({Value(116.0), Value(126.0), Value(132.0)}), Value(0.95)}), listed({Value(0.75), listed({Value(156.0), Value(165.0), Value(170.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(198.0), Value(206.0), Value(210.0)}), Value(0.9)})})}; invoke(t129191, NM(135), SITE(80350), t129192, uint32_t(4)); }); });
(void)({ const Value t129194 = P15_59219; ({ const Value t129195[] = {({ const Value t129196[] = {x_59220, Value((num(y_59221) - (num(r4_59222) * 0.06))), Value((num(r4_59222) * 0.42))}; call(G.el_838, undefined, t129196, uint32_t(3)); }), listed({Value(62.0), Value(70.0), Value(76.0)}), Value(0.55)}; invoke(t129194, NM(129), SITE(80351), t129195, uint32_t(3)); }); });
(void)({ const Value t129197 = P15_59219; ({ const Value t129198[] = {({ const Value t129199[] = {x_59220, y_59221, Value((num(r4_59222) * 0.17))}; call(G.el_838, undefined, t129199, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.8)}; invoke(t129197, NM(129), SITE(80352), t129198, uint32_t(3)); }); });
{ double i_59225 = (-3.0);
for (; (i_59225 < 4.0); (i_59225 = (i_59225 + 1.0))) {
{
double h4_59226 = ((num(r4_59222) * std::sqrt((1.0 - Jpow((i_59225 / 4.0), 2.0)))) * 0.94);
(void)({ const Value t129201 = P15_59219; ({ const Value t129202[] = {glue({TX(89), add(x_59220, Value(((i_59225 * num(r4_59222)) / 4.0))), TX(1), Value((num(y_59221) - h4_59226)), TX(69), add(x_59220, Value(((i_59225 * num(r4_59222)) / 4.0))), TX(1), add(y_59221, Value(h4_59226))}), Value((num(r4_59222) * 0.035)), listed({Value(235.0), Value(240.0), Value(242.0)}), Value(0.3)}; invoke(t129201, NM(128), SITE(80353), t129202, uint32_t(4)); }); });
}
} }
(void)({ const Value t129203 = P15_59219; ({ const Value t129204[] = {glue({TX(89), Value((num(x_59220) - (num(r4_59222) * 0.72))), TX(1), add(y_59221, Value((num(r4_59222) * 0.2))), TX(90), Value((num(x_59220) - (num(r4_59222) * 0.5))), TX(1), add(y_59221, Value((num(r4_59222) * 0.74))), TX(67), add(x_59220, Value((num(r4_59222) * 0.1))), TX(1), add(y_59221, Value((num(r4_59222) * 0.82))), TX(90), Value((num(x_59220) - (num(r4_59222) * 0.3))), TX(1), add(y_59221, Value((num(r4_59222) * 0.5))), TX(67), Value((num(x_59220) - (num(r4_59222) * 0.72))), TX(1), add(y_59221, Value((num(r4_59222) * 0.2))), TX(91)}), TX(92), Value(0.5)}; invoke(t129203, NM(129), SITE(80354), t129204, uint32_t(3)); }); });
return undefined;
}
// wood 31558
Value w8994(const Call& c) { (void)c;     Value P15_59623 = c[0]; Value d_59624 = c[1]; Value x02_59625 = c[2]; Value x12_59626 = c[3]; Value y02_59627 = c[4]; Value y12_59628 = c[5]; 
(void)({ const Value t132159 = P15_59623; ({ const Value t132160[] = {d_59624, y02_59627, y12_59628, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132159, NM(127), SITE(81496), t132160, uint32_t(4)); }); });
Value c2_59629 = get(P15_59623, NM(186), SITE(81497));
(void)({ const Value t132161 = c2_59629; invoke(t132161, NM(35), SITE(81498), nullptr, uint32_t(0)); });
(void)({ const Value t132162 = c2_59629; ({ const Value t132163[] = {({ const Value t132164[] = {d_59624}; construct(global(NM(274), SITE(81499)), t132164, uint32_t(1)); })}; invoke(t132162, NM(121), SITE(81500), t132163, uint32_t(1)); }); });
{ Value y_59630 = add(y02_59627, Value(0.5)); double i_59631 = 0.0;
for (; less(y_59630, y12_59628, 0); (void)(y_59630 = add(y_59630, Value(0.72))), (i_59631 = (i_59631 + 1.0))) {
(void)({ const Value t132166 = P15_59623; ({ const Value t132167[] = {glue({TX(89), x02_59625, TX(1), y_59630, TX(124), add(x02_59625, Value(((num(x12_59626) - num(x02_59625)) * 0.3))), TX(1), ({ Value t132168 = y_59630; add(t132168, Value((std::sin((i_59631 * 1.7)) * 0.7))); }), TX(67), add(x02_59625, Value(((num(x12_59626) - num(x02_59625)) * 0.7))), TX(1), Value(({ Value t132169 = y_59630; (num(t132169) - (std::cos((i_59631 * 2.3)) * 0.7)); })), TX(67), x12_59626, TX(1), ({ Value t132170 = y_59630; add(t132170, Value((std::sin(i_59631) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59631, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132166, NM(117), SITE(81501), t132167, uint32_t(4)); }); });
} }
(void)({ const Value t132171 = c2_59629; invoke(t132171, NM(40), SITE(81502), nullptr, uint32_t(0)); });
return undefined;
}
// bonnet 31733
Value w9007(const Call& c) { (void)c;     Value P15_59705 = c[0]; 
Value N8_59706 = TX(10179);
(void)({ const Value t132428 = P15_59705; ({ const Value t132429[] = {N8_59706, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132428, NM(127), SITE(81603), t132429, uint32_t(4)); }); });
(void)({ const Value t132430 = P15_59705; ({ const Value t132431[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132430, NM(117), SITE(81604), t132431, uint32_t(4)); }); });
(void)({ const Value t132432 = P15_59705; ({ const Value t132433[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132432, NM(117), SITE(81605), t132433, uint32_t(4)); }); });
(void)({ const Value t132434 = P15_59705; ({ const Value t132435[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132434, NM(117), SITE(81606), t132435, uint32_t(4)); }); });
for (Walk t132436(listed({Value(6.0), Value(46.0)})); t132436.next();) { Value x_59707 = t132436.now();
(void)({ const Value t132437 = P15_59705; ({ const Value t132438[] = {glue({TX(89), Value((num(x_59707) - 6.0)), TX(10183), add(x_59707, Value(6.0)), TX(10183), add(x_59707, Value(7.0)), TX(10184), Value((num(x_59707) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132437, NM(116), SITE(81607), t132438, uint32_t(3)); }); });
}
return undefined;
}
// slits 35124
Value w9135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60617 = c[0]; Value x_60618 = c[1]; Value y02_60619 = c[2]; Value y12_60620 = c[3]; Value w_60621 = c[4]; Value n3_60622 = c[5]; Value t138694 = c[6]; if (t138694.undef()) t138694 = Value(true); Value both2_60623 = t138694; Value t138695 = c[7]; if (t138695.undef()) t138695 = Value(0.0); Value slant_60624 = t138695; 
double k_60625 = (((num(y12_60620) - num(y02_60619)) / num(n3_60622)) * 0.52);
{ double i_60626 = 0.0;
for (; less(Value(i_60626), n3_60622, 0); (i_60626 = (i_60626 + 1.0))) {
{
Value y_60627 = add(y02_60619, Value(({ double t138698 = ({ double t138697 = (num(y12_60620) - num(y02_60619)); (t138697 * i_60626); }); (t138698 / Jmax(1.0, (num(n3_60622) - 1.0))); })));
(void)({ const Value t138699[] = {P15_60617, listed({listed({Value((num(x_60618) - num(w_60621))), y_60627}), listed({add(x_60618, w_60621), add(y_60627, slant_60624)}), listed({Value((num(add(x_60618, w_60621)) - 0.8)), add(add(y_60627, slant_60624), Value(k_60625))}), listed({Value(((num(x_60618) - num(w_60621)) + 0.8)), add(y_60627, Value(k_60625))})}), made(SHAPE(1474), {Value(!truthy(both2_60623)), Value(Jmin(1.5, (k_60625 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t138699, uint32_t(3)); });
if (truthy(get(get(P15_60617, NM(171), SITE(83916)), NM(655), SITE(83917)))) {
(void)({ const Value t138700 = P15_60617; const Value t138701 = element(t138700, (truthy(both2_60623) ? TX(7381) : TX(2562))); ({ const Value t138702[] = {glue({TX(89), ({ const Value t138703[] = {Value(((num(x_60618) - num(w_60621)) + 0.8))}; call(G.N3_922, undefined, t138703, uint32_t(1)); }), TX(1), ({ const Value t138704[] = {add(add(y_60627, Value(k_60625)), Value(0.5))}; call(G.N3_922, undefined, t138704, uint32_t(1)); }), TX(69), ({ const Value t138705[] = {Value((num(add(x_60618, w_60621)) - 0.8))}; call(G.N3_922, undefined, t138705, uint32_t(1)); }), TX(1), ({ const Value t138706[] = {add(add(add(y_60627, slant_60624), Value(k_60625)), Value(0.5))}; call(G.N3_922, undefined, t138706, uint32_t(1)); })}), Value(Jmin(1.0, (k_60625 * 0.4))), TX(113), Value(0.8)}; call(t138701, t138700, t138702, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35345
Value w9166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60786 = c[0]; Value L5_60787 = c[1]; Value X_60788 = c[2]; 
const Value t139081 = listOf(({ const Value t139080[] = {P15_60786, L5_60787, X_60788, made(SHAPE(1477), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap_926, undefined, t139080, uint32_t(4)); })); Value x_60789 = element(t139081, 0.0); Value y_60790 = element(t139081, 1.0);
(void)({ const Value t139082[] = {P15_60786, ({ const Value t139083[] = {Value((num(x_60789) * 0.5)), Value(0.0), Value((num(x_60789) * 0.38)), y_60790}; call(G.between_937, undefined, t139083, uint32_t(4)); }), Value(0.0), y_60790, Value(0.06)}; call(G.raise_929, undefined, t139082, uint32_t(5)); });
(void)({ const Value t139084[] = {P15_60786, ({ const Value t139085[] = {Value((num(x_60789) * 0.5)), Value(0.0), Value((num(x_60789) * 0.38)), y_60790}; call(G.two3_935, undefined, t139085, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139084, uint32_t(3)); });
(void)({ const Value t139086 = P15_60786; ({ const Value t139087[] = {({ const Value t139088[] = {Value(((-num(x_60789)) * 0.36)), Value((num(y_60790) - 1.5)), Value((num(x_60789) * 0.36)), add(y_60790, Value(2.0)), Value(0.8)}; call(G.box6_932, undefined, t139088, uint32_t(5)); }), TX(116), Value(0.85)}; invoke(t139086, NM(116), SITE(83966), t139087, uint32_t(3)); }); });
return undefined;
}
// door 37188
Value w9336(const Call& c) { (void)c;     Value D11_61500 = c[0]; Value P15_61501 = c[1]; 
Value K2_61502 = ({ const Value t141639 = D11_61500; ({ const Value t141640[] = {TX(11577)}; invoke(t141639, NM(124), SITE(85060), t141640, uint32_t(1)); }); });
(void)({ const Value t141641 = get(D11_61500, NM(2886), SITE(85061)); ({ const Value t141642[] = {K2_61502, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t141641, NM(116), SITE(85062), t141642, uint32_t(2)); }); });
(void)({ const Value t141643 = get(D11_61500, NM(2886), SITE(85063)); ({ const Value t141644[] = {K2_61502, Value(0.3), TX(70), Value(0.6)}; invoke(t141643, NM(117), SITE(85064), t141644, uint32_t(4)); }); });
(void)({ const Value t141645 = get(D11_61500, NM(2886), SITE(85065)); ({ const Value t141646[] = {({ const Value t141647 = D11_61500; ({ const Value t141648[] = {TX(11578)}; invoke(t141647, NM(124), SITE(85066), t141648, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141645, NM(116), SITE(85067), t141646, uint32_t(2)); }); });
(void)({ const Value t141649 = D11_61500; ({ const Value t141650[] = {made(SHAPE(1502), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(225), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t141649, NM(397), SITE(85068), t141650, uint32_t(1)); }); });
(void)({ const Value t141651 = P15_61501; ({ const Value t141652[] = {({ const Value t141653 = D11_61500; ({ const Value t141654[] = {TX(11579), Value(false)}; invoke(t141653, NM(124), SITE(85069), t141654, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.5)}; invoke(t141651, NM(117), SITE(85070), t141652, uint32_t(4)); }); });
{ Box* u_61504 = box(Value(46.0));
for (bool t141655 = false;; t141655 = true) { if (t141655) { u_61504 = box(u_61504->v); (void)(u_61504->v = add(u_61504->v, Value(4.0)));
 } if (!less(u_61504->v, Value(104.0), 0)) break;
(void)({ const Value t141656 = P15_61501; ({ const Value t141657[] = {({ const Value t141658 = D11_61500; ({ const Value t141659[] = {({ const Value t141662 = ({ const Value t141660 = D11_61500; ({ const Value t141661[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t141660, NM(15), SITE(85071), t141661, uint32_t(3)); }); }); ({ const Value t141663[] = {Value(function(w9337, "", 1, {Value(reinterpret_cast<uint64_t>(u_61504), 0)}, 2))}; invoke(t141662, NM(16), SITE(85072), t141663, uint32_t(1)); }); })}; invoke(t141658, NM(124), SITE(85073), t141659, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t141656, NM(116), SITE(85074), t141657, uint32_t(3)); }); });
} }
Value C7_61503 = ({ const Value t141664 = D11_61500; ({ const Value t141665[] = {TX(11580)}; invoke(t141664, NM(124), SITE(85075), t141665, uint32_t(1)); }); });
(void)({ const Value t141666 = P15_61501; ({ const Value t141667[] = {C7_61503, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t141666, NM(116), SITE(85076), t141667, uint32_t(2)); }); });
(void)({ const Value t141668 = P15_61501; ({ const Value t141669[] = {C7_61503, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t141668, NM(127), SITE(85077), t141669, uint32_t(4)); }); });
(void)({ const Value t141670 = P15_61501; ({ const Value t141671[] = {C7_61503, Value(0.4), TX(70), Value(0.8)}; invoke(t141670, NM(117), SITE(85078), t141671, uint32_t(4)); }); });
return undefined;
}
// lay 37459
Value w9345(const Call& c) { (void)c;     Value P15_61530 = c[0]; Value Q6_61531 = c[1]; 
Value M7_61532 = Value(array());
{ double i_61533 = 0.0;
for (; (i_61533 < 4.0); (i_61533 = (i_61533 + 1.0))) {
{
const Value t141826 = listOf(element(P15_61530, i_61533)); Value u_61534 = element(t141826, 0.0); Value w_61535 = element(t141826, 1.0); const Value t141827 = listOf(element(Q6_61531, i_61533)); Value x_61536 = element(t141827, 0.0); Value y_61537 = element(t141827, 1.0);
(void)({ const Value t141828 = M7_61532; ({ const Value t141829[] = {listed({u_61534, w_61535, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(((-num(u_61534)) * num(x_61536))), Value(((-num(w_61535)) * num(x_61536))), x_61536}), listed({Value(0.0), Value(0.0), Value(0.0), u_61534, w_61535, Value(1.0), Value(((-num(u_61534)) * num(y_61537))), Value(((-num(w_61535)) * num(y_61537))), y_61537})}; invoke(t141828, NM(2), SITE(85162), t141829, uint32_t(2)); }); });
}
} }
{ double i_61538 = 0.0;
for (; (i_61538 < 8.0); (i_61538 = (i_61538 + 1.0))) {
{
double p_61539 = i_61538;
{ double j_61541 = (i_61538 + 1.0);
for (; (j_61541 < 8.0); (j_61541 = (j_61541 + 1.0))) {
if (({ double t141834 = std::fabs(num(({ Value t141832 = element(M7_61532, j_61541); element(t141832, i_61538); }))); (t141834 > std::fabs(num(({ Value t141833 = element(M7_61532, p_61539); element(t141833, i_61538); })))); })) {
(void)(p_61539 = j_61541);
}
} }
Value r4_61540 = element(M7_61532, p_61539);
(void)({ double t141836 = p_61539; ({ const Value t141835 = element(M7_61532, i_61538); put(M7_61532, Value(t141836), t141835); t141835; }); });
(void)({ const Value t141837 = r4_61540; put(M7_61532, Value(i_61538), t141837); t141837; });
{ double j_61542 = 0.0;
for (; (j_61542 < 8.0); (j_61542 = (j_61542 + 1.0))) {
if (({ double t141839 = j_61542; !(t141839 == i_61538); })) {
{
double f3_61543 = ({ Value t141841 = ({ Value t141840 = element(M7_61532, j_61542); element(t141840, i_61538); }); (num(t141841) / num(element(r4_61540, i_61538))); });
{ double n3_61544 = i_61538;
for (; (n3_61544 < 9.0); (n3_61544 = (n3_61544 + 1.0))) {
(void)({ const Value t141843 = element(M7_61532, j_61542); const Value t141844 = Value(n3_61544); const Value t141845 = element(t141843, t141844); const double t141846 = (num(t141845) - (f3_61543 * num(element(r4_61540, n3_61544)))); put(t141843, t141844, Value(t141846)); t141846; });
} }
}
}
} }
}
} }
return ({ const Value t141847 = M7_61532; ({ const Value t141848[] = {Value(function(w9346, "", 2, {}, 2))}; invoke(t141847, NM(16), SITE(85163), t141848, uint32_t(1)); }); });
}
// in 37615
Value w9372(const Call& c) { (void)c;     Value p_61647 = c[0]; 
return ({ const Value t142025 = Value((num(p_61647) * 58.2)); ({ const Value t142026[] = {Value(1.0)}; invoke(t142025, NM(437), SITE(85274), t142026, uint32_t(1)); }); });
}
// sa 37615
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value p_61654 = c[0]; 
return ({ const Value t142037[] = {Value((Jround((num(p_61654) * 43.6)) * 10.0)), TX(67)}; call(G.dots_994, undefined, t142037, uint32_t(2)); });
}
// fitOf 37675
Value w9389(const Call& c) { Globals& G = *now_; (void)c;     Value t_61679 = c[0]; Value w_61680 = c[1]; Value h4_61681 = c[2]; 
return Value(({ double t142069 = (num(h4_61681) * num(({ const Value t142067 = ({ Value t142066 = G.BIG2_1003; element(t142066, ({ const Value t142065[] = {t_61679}; call(G.script_1002, undefined, t142065, uint32_t(1)); })); }); truthy(t142067) ? t142067 : Value(1.0); }))); Jmin(t142069, (num(w_61680) / Jmax(0.5, num(({ const Value t142068[] = {t_61679}; call(G.wideOf_1006, undefined, t142068, uint32_t(1)); }))))); }));
}
// edge7 38833
Value w9491(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62154 = c[0]; 
return ({ const Value t142839 = self; ({ const Value t142840[] = {X_62154}; invoke(t142839, NM(452), SITE(85926), t142840, uint32_t(1)); }); });
}
// frac 38895
Value w9503(const Call& c) { (void)c;     Value x_62182 = c[0]; 
return Value((num(x_62182) - std::floor(num(x_62182))));
}
// function 40896
Value w9627(const Call& c) { Globals& G = *now_; (void)c;   const Value world_62753 = c.fn->held_()[0];  Value q2_62839 = c[0]; 
return ({ const Value t144259[] = {world_62753, element(q2_62839, 2.0)}; call(G.far3_1205, undefined, t144259, uint32_t(2)); });
}
// draw 41257
Value w9651(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62970 = c[0]; Value r4_62971 = c[1]; Value s2_62972 = c[2]; 
(void)({ const Value t144606 = P15_62970; ({ const Value t144607[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144606, NM(562), SITE(87122), t144607, uint32_t(2)); }); });
(void)({ const Value t144608 = P15_62970; ({ const Value t144609[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144610 = P15_62970; ({ const Value t144611[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144610, NM(565), SITE(87123), t144611, uint32_t(1)); }); })}; invoke(t144608, NM(562), SITE(87124), t144609, uint32_t(2)); }); });
(void)({ const Value t144612 = P15_62970; ({ const Value t144613[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_62972, made(SHAPE(1525), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144612, NM(569), SITE(87125), t144613, uint32_t(10)); }); });
for (Walk t144614(listed({Value(2.0), Value(6.6)})); t144614.next();) { Value a2_62973 = t144614.now();
(void)({ const Value t144615 = P15_62970; ({ const Value t144616[] = {a2_62973, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144615, NM(476), SITE(87126), t144616, uint32_t(5)); }); });
}
for (Walk t144617(listed({Value(9.0), Value(18.0)})); t144617.next();) { Value b_62974 = t144617.now();
(void)({ const Value t144618 = P15_62970; ({ const Value t144619[] = {Value(3.5), b_62974, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144618, NM(476), SITE(87127), t144619, uint32_t(5)); }); });
}
(void)({ const Value t144620 = P15_62970; ({ const Value t144621[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144620, NM(476), SITE(87128), t144621, uint32_t(6)); }); });
(void)({ const Value t144622 = P15_62970; ({ const Value t144623[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144622, NM(349), SITE(87129), t144623, uint32_t(4)); }); });
(void)({ const Value t144624 = P15_62970; ({ const Value t144625[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144624, NM(476), SITE(87130), t144625, uint32_t(5)); }); });
(void)({ const Value t144626[] = {P15_62970, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1220, undefined, t144626, uint32_t(4)); });
(void)({ const Value t144627 = P15_62970; ({ const Value t144628[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144627, NM(476), SITE(87131), t144628, uint32_t(5)); }); });
(void)({ const Value t144629[] = {P15_62970, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_62972, Value(1.0)), Value(0.5)}; call(G.win_1219, undefined, t144629, uint32_t(9)); });
return undefined;
}
// shape4 41380
Value w9667(const Call& c) { Globals& G = *now_; (void)c;     Value X_63037 = c[0]; Value z_63038 = c[1]; Value base11_63039 = c[2]; Value k_63040 = c[3]; Value sd_63041 = c[4]; Value w_63042 = c[5]; 
Value B14_63043 = ({ const Value t144769[] = {w_63042, X_63037}; call(G.far3_1205, undefined, t144769, uint32_t(2)); }); Value q2_63044 = ({ const Value t144770[] = {sd_63041, add(Value(1440.0), k_63040), Value((num(X_63037) / ((num(z_63038) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144770, uint32_t(3)); }); double up6_63045 = Jmax(0.0, ((num(base11_63039) - G.LEVEL_1238) - 5.0));
if (less(z_63038, Value(62.0), 0)) {
return Value((num(base11_63039) - 0.5));
}
if (less(z_63038, Value(80.0), 0)) {
return Value((up6_63045 + ({ double t144771 = (G.LEVEL_1238 + 1.4); Jmax(t144771, (Jmin(num(base11_63039), (G.LEVEL_1238 + 5.0)) - 2.2)); })));
}
if (less(z_63038, B14_63043, 0)) {
return Value(((up6_63045 + G.LEVEL_1238) - 4.0));
}
if (less(z_63038, Value(1000.0), 0)) {
return Value(({ double t144772 = ((up6_63045 + G.LEVEL_1238) + 4.0); (t144772 + (0.4 * num(q2_63044))); }));
}
return Value(({ double t144776 = ({ double t144775 = ((up6_63045 + G.LEVEL_1238) + 7.0); (t144775 + ({ double t144774 = (less(z_63038, Value(3000.0), 1) ? 34.0 : 7.0); (t144774 * num(add(Value(0.5), ({ const Value t144773[] = {sd_63041, add(Value(1441.0), k_63040), Value((num(X_63037) / ((num(z_63038) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144773, uint32_t(3)); })))); })); }); (t144776 + (2.0 * num(q2_63044))); }));
}
// function 42291
Value w9783(const Call& c) { (void)c;     Value v_63551 = c[0]; 
return Value((num(v_63551) * 0.66));
}
// function 42480
Value w9812(const Call& c) { (void)c;   const Value B14_63675 = c.fn->held_()[0]; const Value dark5_63684 = c.fn->held_()[1]; const Value wall6_63682 = c.fn->held_()[2]; const Value K2_63673 = c.fn->held_()[3]; const Value P15_63677 = c.fn->held_()[4]; const Value L5_63678 = c.fn->held_()[5];  Value x_63694 = c[0]; Value n3_63695 = c[1]; 
(void)({ const Value t146530 = B14_63675; ({ const Value t146531[] = {listed({listed({Value((num(x_63694) - 1.1)), Value(5.0)}), listed({Value((num(x_63694) - 1.1)), Value(6.4)}), listed({x_63694, Value(7.4)}), listed({add(x_63694, Value(1.1)), Value(6.4)}), listed({add(x_63694, Value(1.1)), Value(5.0)})}), dark5_63684}; invoke(t146530, NM(581), SITE(88336), t146531, uint32_t(2)); }); });
(void)({ const Value t146532 = B14_63675; ({ const Value t146533[] = {listed({listed({Value((num(x_63694) - 0.9)), Value(5.0)}), listed({Value((num(x_63694) - 0.9)), Value(6.35)}), listed({x_63694, Value(7.15)}), listed({add(x_63694, Value(0.9)), Value(6.35)}), listed({add(x_63694, Value(0.9)), Value(5.0)})}), wall6_63682, Value(false)}; invoke(t146532, NM(581), SITE(88337), t146533, uint32_t(3)); }); });
(void)({ const Value t146534 = B14_63675; ({ const Value t146535[] = {Value((num(x_63694) - 0.6)), Value(5.3), Value(1.2), Value(1.0), f9807(n3_63695, K2_63673, P15_63677, L5_63678), Value(false)}; invoke(t146534, NM(120), SITE(88338), t146535, uint32_t(6)); }); });
return undefined;
}
// cows 43570
Value w9902(const Call& c) { (void)c;     Value K2_64198 = c[0]; Value q2_64199 = c[1]; 
(void)({ const Value t147796 = K2_64198; ({ const Value t147797[] = {q2_64199, TX(11685), made(SHAPE(1542), {Value(true), listed({listed({TX(11686), null}), listed({TX(11687), null}), listed({TX(11688), null}), listed({TX(11689), TX(11690)}), listed({TX(11691), TX(11690)}), listed({TX(11692), null})})})}; invoke(t147796, NM(1570), SITE(89202), t147797, uint32_t(3)); }); });
return undefined;
}
// football 43793
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64288 = c[0]; Value q2_64289 = c[1]; Value T6_64290 = c[2]; 
const Value t148133 = K2_64288; needObject(t148133); Value c2_64291 = get(t148133, NM(186), SITE(89476));
{ double j_64295 = 0.0;
for (; (j_64295 < 7.0); (j_64295 = (j_64295 + 1.0))) {
{
Value a2_64296 = ({ const Value t148135[] = {K2_64288, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t148136 = T6_64290; ({ const Value t148137[] = {Value(j_64295)}; invoke(t148136, NM(61), SITE(89477), t148137, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t148138 = T6_64290; ({ const Value t148139[] = {Value((j_64295 + 9.0))}; invoke(t148138, NM(61), SITE(89478), t148139, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1348, undefined, t148135, uint32_t(5)); });
(void)({ const Value t148140 = K2_64288; ({ const Value t148141[] = {({ Value t148143 = ({ Value t148142 = get(q2_64289, NM(103), SITE(89479)); add(t148142, Value(((j_64295 - 3.0) * 5.0))); }); add(t148143, get(a2_64296, NM(7), SITE(89480))); }), get(q2_64289, NM(493), SITE(89481)), ({ const Value t148144[] = {K2_64288, ({ Value t148145 = get(q2_64289, NM(495), SITE(89482)); add(t148145, Value(j_64295)); }), made(SHAPE(1547), {Value((num(get(a2_64296, NM(474), SITE(89483))) * 6.0)), get(a2_64296, NM(370), SITE(89484)), (truthy(double(i32(j_64295) & i32(1.0))) ? TX(11699) : TX(11700)), Value(0.72)})}; call(G.kid_1356, undefined, t148144, uint32_t(3)); })}; invoke(t148140, NM(505), SITE(89485), t148141, uint32_t(3)); }); });
}
} }
double u_64292 = Jmod((num(get(K2_64288, NM(502), SITE(89486))) * 0.35), 1.0); const Value t148149 = listOf(({ const Value t148146 = T6_64290; ({ const Value t148147[] = {({ Value t148148 = get(q2_64289, NM(103), SITE(89487)); add(t148148, Value((std::sin((num(get(K2_64288, NM(502), SITE(89488))) * 0.5)) * 13.0))); })}; invoke(t148146, NM(81), SITE(89489), t148147, uint32_t(1)); }); })); Value x_64293 = element(t148149, 0.0); Value y_64294 = element(t148149, 1.0);
(void)({ const Value t148152 = ({ const Value t148150 = T6_64290; ({ const Value t148151[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t148150, NM(204), SITE(89490), t148151, uint32_t(1)); }); }); set(c2_64291, NM(27), t148152, SITE(89491)); t148152; });
(void)({ const Value t148153 = c2_64291; invoke(t148153, NM(119), SITE(89492), nullptr, uint32_t(0)); });
(void)({ const Value t148154 = c2_64291; ({ const Value t148155[] = {x_64293, Value((num(y_64294) - ((0.12 + ((2.2 * u_64292) * (1.0 - u_64292))) * num(get(T6_64290, NM(302), SITE(89493)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64290, NM(302), SITE(89494)))))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148154, NM(275), SITE(89495), t148155, uint32_t(5)); }); });
(void)({ const Value t148156 = c2_64291; invoke(t148156, NM(204), SITE(89496), nullptr, uint32_t(0)); });
for (Walk t148157(listed({Value((-20.0)), Value(20.0)})); t148157.next();) { Value e_64297 = t148157.now();
{
const Value t148160 = listOf(({ const Value t148158 = T6_64290; ({ const Value t148159[] = {add(get(q2_64289, NM(103), SITE(89497)), e_64297)}; invoke(t148158, NM(81), SITE(89498), t148159, uint32_t(1)); }); })); Value gx_64298 = element(t148160, 0.0); Value gy_64299 = element(t148160, 1.0);
(void)({ const Value t148163 = ({ const Value t148161 = T6_64290; ({ const Value t148162[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t148161, NM(204), SITE(89499), t148162, uint32_t(1)); }); }); set(c2_64291, NM(289), t148163, SITE(89500)); t148163; });
(void)({ const double t148164 = 1.0; set(c2_64291, NM(290), Value(t148164), SITE(89501)); t148164; });
(void)({ const Value t148165 = c2_64291; invoke(t148165, NM(119), SITE(89502), nullptr, uint32_t(0)); });
(void)({ const Value t148166 = c2_64291; ({ const Value t148167[] = {gx_64298, gy_64299}; invoke(t148166, NM(326), SITE(89503), t148167, uint32_t(2)); }); });
(void)({ const Value t148168 = c2_64291; ({ const Value t148169[] = {gx_64298, Value((num(gy_64299) - (2.0 * num(get(T6_64290, NM(302), SITE(89504))))))}; invoke(t148168, NM(276), SITE(89505), t148169, uint32_t(2)); }); });
(void)({ const Value t148170 = c2_64291; ({ const Value t148171[] = {add(gx_64298, Value(((Jsign(num(e_64297)) * 1.2) * num(get(T6_64290, NM(302), SITE(89506)))))), gy_64299}; invoke(t148170, NM(276), SITE(89507), t148171, uint32_t(2)); }); });
(void)({ const Value t148172 = c2_64291; invoke(t148172, NM(291), SITE(89508), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// painter 44281
Value w9942(const Call& c) { (void)c;     Value K2_64531 = c[0]; Value q2_64532 = c[1]; Value T6_64533 = c[2]; 
const Value t149036 = K2_64531; needObject(t149036); Value c2_64534 = get(t149036, NM(186), SITE(90171)); const Value t149037 = T6_64533; needObject(t149037); Value x_64535 = get(t149037, NM(7), SITE(90172)); Value y_64536 = get(t149037, NM(8), SITE(90173)); Value m3_64537 = get(t149037, NM(302), SITE(90174));
(void)({ const Value t149038 = get(T6_64533, NM(190), SITE(90175)); set(c2_64534, NM(289), t149038, SITE(90176)); t149038; });
(void)({ const double t149039 = 1.0; set(c2_64534, NM(290), Value(t149039), SITE(90177)); t149039; });
(void)({ const Value t149040 = c2_64534; invoke(t149040, NM(119), SITE(90178), nullptr, uint32_t(0)); });
(void)({ const Value t149041 = c2_64534; ({ const Value t149042[] = {Value((num(x_64535) - (0.5 * num(m3_64537)))), y_64536}; invoke(t149041, NM(326), SITE(90179), t149042, uint32_t(2)); }); });
(void)({ const Value t149043 = c2_64534; ({ const Value t149044[] = {x_64535, Value((num(y_64536) - (1.8 * num(m3_64537))))}; invoke(t149043, NM(276), SITE(90180), t149044, uint32_t(2)); }); });
(void)({ const Value t149045 = c2_64534; ({ const Value t149046[] = {add(x_64535, Value((0.5 * num(m3_64537)))), y_64536}; invoke(t149045, NM(276), SITE(90181), t149046, uint32_t(2)); }); });
(void)({ const Value t149047 = c2_64534; invoke(t149047, NM(291), SITE(90182), nullptr, uint32_t(0)); });
(void)({ const Value t149050 = ({ const Value t149048 = T6_64533; ({ const Value t149049[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t149048, NM(204), SITE(90183), t149049, uint32_t(1)); }); }); set(c2_64534, NM(27), t149050, SITE(90184)); t149050; });
(void)({ const Value t149051 = c2_64534; invoke(t149051, NM(119), SITE(90185), nullptr, uint32_t(0)); });
(void)({ const Value t149052 = c2_64534; ({ const Value t149053[] = {Value((num(x_64535) - (0.5 * num(m3_64537)))), Value((num(y_64536) - (1.6 * num(m3_64537)))), Value((1.0 * num(m3_64537))), Value((0.75 * num(m3_64537)))}; invoke(t149052, NM(120), SITE(90186), t149053, uint32_t(4)); }); });
(void)({ const Value t149054 = c2_64534; invoke(t149054, NM(204), SITE(90187), nullptr, uint32_t(0)); });
(void)({ const Value t149055 = c2_64534; invoke(t149055, NM(291), SITE(90188), nullptr, uint32_t(0)); });
(void)({ const Value t149058 = ({ const Value t149056 = T6_64533; ({ const Value t149057[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t149056, NM(204), SITE(90189), t149057, uint32_t(1)); }); }); set(c2_64534, NM(27), t149058, SITE(90190)); t149058; });
(void)({ const Value t149059 = c2_64534; ({ const Value t149060[] = {Value((num(x_64535) - (0.44 * num(m3_64537)))), Value((num(y_64536) - (1.54 * num(m3_64537)))), Value((0.88 * num(m3_64537))), Value((0.3 * num(m3_64537)))}; invoke(t149059, NM(46), SITE(90191), t149060, uint32_t(4)); }); });
(void)({ const Value t149063 = ({ const Value t149061 = T6_64533; ({ const Value t149062[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t149061, NM(204), SITE(90192), t149062, uint32_t(1)); }); }); set(c2_64534, NM(27), t149063, SITE(90193)); t149063; });
(void)({ const Value t149064 = c2_64534; ({ const Value t149065[] = {Value((num(x_64535) - (0.44 * num(m3_64537)))), Value((num(y_64536) - (1.24 * num(m3_64537)))), Value((0.88 * num(m3_64537))), Value((0.33 * num(m3_64537)))}; invoke(t149064, NM(46), SITE(90194), t149065, uint32_t(4)); }); });
(void)({ const Value t149066 = K2_64531; ({ const Value t149067[] = {add(get(q2_64532, NM(103), SITE(90195)), Value(1.1)), get(q2_64532, NM(493), SITE(90196)), ({ Obj* t149068 = object(5); copyInto(t149068, ({ const Value t149069 = K2_64531; ({ const Value t149070[] = {get(q2_64532, NM(495), SITE(90197))}; invoke(t149069, NM(631), SITE(90198), t149070, uint32_t(1)); }); })); t149068->put(NM(361), TX(530)); t149068->put(NM(370), Value((-1.0))); t149068->put(NM(297), Value(2.0)); t149068->put(NM(469), TX(11696)); Value{t149068}; })}; invoke(t149066, NM(505), SITE(90199), t149067, uint32_t(3)); }); });
return undefined;
}
// terrace 46136
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65527 = c[0]; Value r4_65528 = c[1]; Value s2_65529 = c[2]; 
double n3_65530 = (5.0 + double(i32((num(({ const Value t151975[] = {Value(2.0)}; call(r4_65528, undefined, t151975, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_65531 = double(i32((num(({ const Value t151976[] = {Value(3.0)}; call(r4_65528, undefined, t151976, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_65532 = 0.0;
for (; (e_65532 < n3_65530); (e_65532 = (e_65532 + 1.0))) {
{
double a2_65533 = ((e_65532 - (n3_65530 / 2.0)) * 8.4); double h4_65534 = (6.0 + (less(({ const Value t151978[] = {Value(4.0)}; call(r4_65528, undefined, t151978, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t151979 = P15_65527; ({ const Value t151980[] = {Value(a2_65533), Value((-1.0)), Value(8.0), Value((h4_65534 + 1.0)), Value(3.6), ({ Value t151982 = G.BRICKS_1395; element(t151982, Jmod((q2_65531 + (less(({ const Value t151981[] = {s2_65529, Value(e_65532)}; call(G.hash_268, undefined, t151981, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_1161, Value(0.3), Value(0.2)}; invoke(t151979, NM(282), SITE(91957), t151980, uint32_t(9)); }); });
(void)({ const Value t151983 = P15_65527; ({ const Value t151984[] = {Value((a2_65533 + 1.0)), Value(1.4), Value(2.0), Value(((h4_65534 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_65529, Value(e_65532))}; invoke(t151983, NM(569), SITE(91958), t151984, uint32_t(9)); }); });
if (truthy(double(i32(e_65532) & i32(1.0)))) {
(void)({ const Value t151985 = P15_65527; ({ const Value t151986[] = {Value((a2_65533 + 5.6)), Value((h4_65534 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t151985, NM(476), SITE(91959), t151986, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 46229
Value w10073(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65597 = c.fn->held_()[0];  Value K2_65598 = c[0]; Value l_65599 = c[1]; Value T6_65600 = c[2]; 
Value p_65601 = element(l_65599, 0.0);
if (less(({ const Value t152114 = get(K2_65598, NM(104), SITE(92004)); ({ const Value t152115[] = {get(p_65601, NM(477), SITE(92005)), get(T6_65600, NM(493), SITE(92006))}; invoke(t152114, NM(137), SITE(92007), t152115, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G22_65602 = ({ Value t152116 = G.ROWG_1399; element(t152116, add(name_65597, get(T6_65600, NM(493), SITE(92008)))); }); Value church3_65603 = ({ const Value t152119 = ({ const Value t152117 = G22_65602; !truthy(t152117) ? t152117 : Value(!truthy(get(K2_65598, NM(1719), SITE(92009)))); }); !truthy(t152119) ? t152119 : ({ const Value t152118[] = {K2_65598, get(T6_65600, NM(493), SITE(92010)), get(T6_65600, NM(127), SITE(92011)), G22_65602}; call(G.kindAt_1233, undefined, t152118, uint32_t(4)); }); });
if (truthy(church3_65603)) {
{
Value w_65606 = get(element(G.CHURCH_1226, church3_65603), NM(4), SITE(92012)); Value P16_65607 = f477(K2_65598, made(SHAPE(88), {Value(({ Value t152121 = get(p_65601, NM(7), SITE(92013)); (num(t152121) - ({ double t152120 = (num(w_65606) / 2.0); (t152120 * num(get(T6_65600, NM(302), SITE(92014)))); })); })), get(p_65601, NM(8), SITE(92015)), get(T6_65600, NM(302), SITE(92016)), ({ const Value t152122[] = {K2_65598, get(T6_65600, NM(493), SITE(92017))}; call(G.near22_1401, undefined, t152122, uint32_t(2)); }), get(T6_65600, NM(190), SITE(92018)), get(T6_65600, NM(61), SITE(92019))}), undefined);
(void)({ const Value t152123 = element(G.CHURCH_1226, church3_65603); ({ const Value t152124[] = {P16_65607, get(T6_65600, NM(61), SITE(92020)), Value(double(i32(num(get(T6_65600, NM(127), SITE(92021)))) & i32(4095.0)))}; invoke(t152123, NM(451), SITE(92022), t152124, uint32_t(3)); }); });
return undefined;
}
}
Value k_65604 = ({ Value t152130 = element(G.SET_1398, name_65597); element(t152130, ({ Value t152129 = ({ double t152128 = ({ double t152127 = ({ double t152126 = (num(get(T6_65600, NM(127), SITE(92023))) * 5.0); (t152126 + double(i32((num(({ const Value t152125[] = {get(get(K2_65598, NM(500), SITE(92024)), NM(492), SITE(92025)), add(Value(1790.0), get(T6_65600, NM(493), SITE(92026))), Value(double(i32((num(get(T6_65600, NM(127), SITE(92027))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t152125, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t152127, num(lengthOf(element(G.SET_1398, name_65597), SITE(92028)))); }); add(Value(t152128), lengthOf(element(G.SET_1398, name_65597), SITE(92029))); }); Jmod(num(t152129), num(lengthOf(element(G.SET_1398, name_65597), SITE(92030)))); })); }); Value P15_65605 = ({ Value t152134 = made(SHAPE(88), {get(p_65601, NM(7), SITE(92031)), get(p_65601, NM(8), SITE(92032)), get(T6_65600, NM(302), SITE(92033)), ({ const Value t152131[] = {K2_65598, get(T6_65600, NM(493), SITE(92034))}; call(G.near22_1401, undefined, t152131, uint32_t(2)); }), get(T6_65600, NM(190), SITE(92035)), get(T6_65600, NM(61), SITE(92036))}); f477(K2_65598, t152134, made(SHAPE(272), {Value((less(({ const Value t152132 = T6_65600; ({ const Value t152133[] = {Value(9.0)}; invoke(t152132, NM(61), SITE(92037), t152133, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t152135 = get(T6_65600, NM(302), SITE(92038)); set(P15_65605, NM(302), t152135, SITE(92039)); t152135; });
(void)({ const Value t152136 = G.KIND6_1397; const Value t152137 = element(t152136, k_65604); ({ const Value t152138[] = {P15_65605, get(T6_65600, NM(61), SITE(92040)), Value(double(i32(num(get(T6_65600, NM(127), SITE(92041)))) & i32(4095.0)))}; call(t152137, t152136, t152138, uint32_t(3)); }); });
return undefined;
}
// function 46784
Value w10121(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65804 = c.fn->held_()[0];  Value K2_65805 = c[0]; Value i_65806 = c[1]; Value T6_65807 = c[2]; 
if ((!truthy(({ const Value t152518[] = {K2_65805}; call(G.dug_1431, undefined, t152518, uint32_t(1)); })) || less(({ const Value t152519[] = {K2_65805, i_65806}; call(G.inPit_1430, undefined, t152519, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152520 = G.sights3_1378; const Value t152521 = element(t152520, k_65804); ({ const Value t152522[] = {K2_65805, i_65806, T6_65807}; call(t152521, t152520, t152522, uint32_t(3)); }); });
} else {
if (less(({ const Value t152523[] = {K2_65805, i_65806}; call(G.inPit_1430, undefined, t152523, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152524 = G.sights3_1378; ({ Arr* t152525 = array(2); t152525->push(K2_65805); spread(t152525, ({ const Value t152526[] = {K2_65805, i_65806, T6_65807, Value((520.0 + (90.0 * num(({ const Value t152527 = T6_65807; ({ const Value t152528[] = {Value(40.0)}; invoke(t152527, NM(61), SITE(92307), t152528, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152526, uint32_t(4)); })); const Value t152525r = invoke(t152524, NM(2930), SITE(92308), t152525->a, uint32_t(t152525->n)); keep(t152525); t152525r; }); });
}
}
return undefined;
}
// carriage 47770
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66155 = c[0]; Value q2_66156 = c[1]; Value T6_66157 = c[2]; 
if (!truthy(({ const Value t153357[] = {K2_66155}; call(G.out_1443, undefined, t153357, uint32_t(1)); }))) {
return undefined;
}
Value g_66158 = ({ const Value t153358[] = {K2_66155, Value(90.0), Value(1.7), Value((num(({ const Value t153359 = T6_66157; ({ const Value t153360[] = {Value(1.0)}; invoke(t153359, NM(61), SITE(92842), t153360, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153358, uint32_t(4)); }); Value X_66159 = ({ Value t153361 = get(q2_66156, NM(103), SITE(92843)); add(t153361, get(g_66158, NM(7), SITE(92844))); }); Value d_66160 = get(g_66158, NM(370), SITE(92845)); const Value t153364 = listOf(({ const Value t153362 = T6_66157; ({ const Value t153363[] = {Value((num(X_66159) - (num(d_66160) * 3.8)))}; invoke(t153362, NM(81), SITE(92846), t153363, uint32_t(1)); }); })); Value x_66161 = element(t153364, 0.0); Value y_66162 = element(t153364, 1.0); Value P15_66163 = ({ Value t153366 = ({ Obj* t153365 = object(3); copyInto(t153365, T6_66157); t153365->put(NM(7), x_66161); t153365->put(NM(8), y_66162); Value{t153365}; }); f477(K2_66155, t153366, made(SHAPE(272), {d_66160})); });
(void)({ const Value t153367 = K2_66155; ({ const Value t153368[] = {TX(1431), add(X_66159, Value((num(d_66160) * 0.4))), get(q2_66156, NM(493), SITE(92847)), made(SHAPE(481), {d_66160, Value(((num(get(g_66158, NM(474), SITE(92848))) * 1.8) + 1.0)), TX(11776), get(K2_66155, NM(502), SITE(92849))})}; invoke(t153367, NM(1152), SITE(92850), t153368, uint32_t(4)); }); });
(void)({ const Value t153369 = K2_66155; ({ const Value t153370[] = {TX(1431), X_66159, get(q2_66156, NM(493), SITE(92851)), made(SHAPE(481), {d_66160, Value((num(get(g_66158, NM(474), SITE(92852))) * 1.8)), TX(1172), get(K2_66155, NM(502), SITE(92853))})}; invoke(t153369, NM(1152), SITE(92854), t153370, uint32_t(4)); }); });
for (Walk t153371(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t153371.next();) { const Value t153372 = listOf(t153371.now()); Value a2_66165 = element(t153372, 0.0); Value r4_66166 = element(t153372, 1.0);
{
(void)({ const Value t153373 = P15_66163; ({ const Value t153374[] = {a2_66165, r4_66166, r4_66166, null}; invoke(t153373, NM(349), SITE(92855), t153374, uint32_t(4)); }); });
(void)({ const Value t153375 = P15_66163; ({ const Value t153376[] = {({ const Value t153377 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t153378[] = {Value(function(w10196, "", 1, {g_66158, r4_66166, a2_66165}, 2))}; invoke(t153377, NM(16), SITE(92856), t153378, uint32_t(1)); }); }), get(P15_66163, NM(190), SITE(92857)), Value(0.7)}; invoke(t153375, NM(210), SITE(92858), t153376, uint32_t(3)); }); });
}
}
(void)({ const Value t153379 = P15_66163; ({ const Value t153380[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t153379, NM(562), SITE(92859), t153380, uint32_t(2)); }); });
(void)({ const Value t153381 = P15_66163; ({ const Value t153382[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P15_66163, NM(190), SITE(92860)), Value(1.1)}; invoke(t153381, NM(210), SITE(92861), t153382, uint32_t(3)); }); });
(void)({ const Value t153383 = P15_66163; ({ const Value t153384[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P15_66163, NM(190), SITE(92862)), Value(1.0)}; invoke(t153383, NM(210), SITE(92863), t153384, uint32_t(3)); }); });

(void)f10197((-1.5), made(SHAPE(1033), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T6_66157, X_66159, d_66160, K2_66155, P15_66163);
(void)f10197((-0.8), made(SHAPE(1033), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T6_66157, X_66159, d_66160, K2_66155, P15_66163);
(void)f10197(1.0, made(SHAPE(1591), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T6_66157, X_66159, d_66160, K2_66155, P15_66163);
return undefined;
}
// tinged 49409
Value w10268(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66463 = c[0]; Value t_66464 = c[1]; 
Value q2_66465 = (less(t_66464, Value(0.0), 1) ? G.DRY2_1513 : G.FULL_1514); double u_66466 = Jmin(1.0, std::fabs(num(t_66464)));
double g_66467 = ({ Value t154053 = element(c2_66463, 1.0); (num(t154053) * num(({ const Value t154052[] = {Value(1.0), element(q2_66465, 1.0), Value(u_66466)}; call(G.mix3_265, undefined, t154052, uint32_t(3)); }))); });
return listed({Value(({ Value t154055 = element(c2_66463, 0.0); (num(t154055) * num(({ const Value t154054[] = {Value(1.0), element(q2_66465, 0.0), Value(u_66466)}; call(G.mix3_265, undefined, t154054, uint32_t(3)); }))); })), Value(g_66467), Value((less(t_66464, Value(0.0), 1) ? ({ double t154060 = ({ Value t154057 = element(c2_66463, 2.0); (num(t154057) * num(({ const Value t154056[] = {Value(1.0), element(q2_66465, 2.0), Value(u_66466)}; call(G.mix3_265, undefined, t154056, uint32_t(3)); }))); }); Jmin(t154060, ({ double t154059 = (G.STRAW_1515 * g_66467); Jmax(t154059, ({ double t154058 = (num(element(c2_66463, 2.0)) * g_66467); (t154058 / num(element(c2_66463, 1.0))); })); })); }) : ({ Value t154062 = element(c2_66463, 2.0); (num(t154062) * num(({ const Value t154061[] = {Value(1.0), element(q2_66465, 2.0), Value(u_66466)}; call(G.mix3_265, undefined, t154061, uint32_t(3)); }))); })))});
}
// skis 50018
Value w10329(const Call& c) { (void)c;     Value c2_66613 = c[0]; Value a2_66614 = c[1]; Value b_66615 = c[2]; Value y_66616 = c[3]; 
for (Walk t154291(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t154291.next();) { const Value t154292 = listOf(t154291.now()); Value u_66617 = element(t154292, 0.0); Value d_66618 = element(t154292, 1.0);
{
(void)({ const Value t154293 = c2_66613; ({ const Value t154294[] = {add(Value((num(a2_66614) - 0.1)), d_66618), add(add(y_66616, Value(0.1)), u_66617)}; invoke(t154293, NM(326), SITE(93343), t154294, uint32_t(2)); }); });
(void)({ const Value t154295 = c2_66613; ({ const Value t154296[] = {Value((num(add(b_66615, Value(0.25))) - num(d_66618))), add(add(y_66616, Value(0.1)), u_66617)}; invoke(t154295, NM(276), SITE(93344), t154296, uint32_t(2)); }); });
(void)({ const Value t154297 = c2_66613; ({ const Value t154298[] = {Value((num(add(b_66615, Value(0.4))) - num(d_66618))), add(add(y_66616, Value(0.1)), u_66617), Value((num(add(b_66615, Value(0.46))) - num(d_66618))), add(add(y_66616, Value(0.2)), u_66617)}; invoke(t154297, NM(327), SITE(93345), t154298, uint32_t(4)); }); });
}
}
(void)({ const Value t154299 = c2_66613; ({ const Value t154300[] = {add(a2_66614, Value(0.3)), y_66616}; invoke(t154299, NM(326), SITE(93346), t154300, uint32_t(2)); }); });
(void)({ const Value t154301 = c2_66613; ({ const Value t154302[] = {add(a2_66614, Value(0.3)), add(y_66616, Value(0.26))}; invoke(t154301, NM(276), SITE(93347), t154302, uint32_t(2)); }); });
(void)({ const Value t154303 = c2_66613; ({ const Value t154304[] = {Value((num(b_66615) - 0.2)), y_66616}; invoke(t154303, NM(326), SITE(93348), t154304, uint32_t(2)); }); });
(void)({ const Value t154305 = c2_66613; ({ const Value t154306[] = {Value((num(b_66615) - 0.2)), add(y_66616, Value(0.26))}; invoke(t154305, NM(276), SITE(93349), t154306, uint32_t(2)); }); });
return undefined;
}
// canoe 50083
Value w10334(const Call& c) { (void)c;     Value c2_66646 = c[0]; Value a2_66647 = c[1]; Value b_66648 = c[2]; Value y_66649 = c[3]; 
(void)({ const Value t154379 = c2_66646; ({ const Value t154380[] = {Value((num(a2_66647) - 0.7)), add(y_66649, Value(0.42))}; invoke(t154379, NM(326), SITE(93386), t154380, uint32_t(2)); }); });
(void)({ const Value t154381 = c2_66646; ({ const Value t154382[] = {Value((num(add(a2_66647, b_66648)) / 2.0)), Value((num(y_66649) - 0.12)), add(b_66648, Value(0.8)), add(y_66649, Value(0.42))}; invoke(t154381, NM(327), SITE(93387), t154382, uint32_t(4)); }); });
(void)({ const Value t154383 = c2_66646; ({ const Value t154384[] = {Value((num(add(a2_66647, b_66648)) / 2.0)), add(y_66649, Value(0.3)), Value((num(a2_66647) - 0.7)), add(y_66649, Value(0.42))}; invoke(t154383, NM(327), SITE(93388), t154384, uint32_t(4)); }); });
return Value(true);
}
// function 50831
Value w10371(const Call& c) { (void)c;     Value q2_66769 = c[0]; 
(void)({ const double t154721 = 0.9; set(q2_66769, NM(66), Value(t154721), SITE(93738)); t154721; });
return undefined;
}
// step 51290
Value w10392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66820 = c[0]; Value s2_66821 = c[1]; Value v_66822 = c[2]; Value here3_66823 = c[3]; Value st6_66824 = c[4]; 
Value T6_66825 = get(self, NM(790), SITE(93853)); Value Q6_66826 = get(T6_66825, NM(790), SITE(93854)); bool off3_66827 = !!truthy(get(st6_66824, NM(442), SITE(93855)));
(void)({ const Value t154826 = self; const Value t154828 = get(t154826, NM(791), SITE(93856)); const Value t154829 = add(t154828, Value(({ double t154831 = ({ double t154830 = ((equal(get(self, NM(2974), SITE(93858)), null) || less(dt_66820, Value(0.0), 2)) ? 0.0 : ((num(v_66822) - num(get(self, NM(2974), SITE(93857)))) / num(dt_66820))); (t154830 - num(get(self, NM(791), SITE(93859)))); }); (t154831 * Jmin(1.0, (num(dt_66820) * 3.0))); }))); set(t154826, NM(791), t154829, SITE(93860)); t154829; });
(void)({ const Value t154832 = v_66822; set(self, NM(2974), t154832, SITE(93861)); t154832; });
if (!truthy(get(T6_66825, NM(1132), SITE(93862)))) {
return undefined;
}
bool drives_66828 = (less(v_66822, Value(12.0), 1) && !off3_66827); bool open11_66829 = equal(get(here3_66823, NM(733), SITE(93863)), Value(0.0));
for (Walk t154833(listed({TX(752), TX(754), TX(753), TX(756)})); t154833.next();) { Value k_66830 = t154833.now();
{
Value q2_66831 = element(Q6_66826, k_66830);
if (!truthy(q2_66831)) {
continue;
}
(void)({ const Value t154835 = get(self, NM(2967), SITE(93864)); const Value t154836 = k_66830; Value t154834 = element(t154835, t154836); if (t154834.none()) { t154834 = ({ const Value t154837 = self; ({ const Value t154838[] = {made(SHAPE(1620), {get(q2_66831, NM(597), SITE(93865)), Value(0.0)})}; invoke(t154837, NM(1069), SITE(93866), t154838, uint32_t(1)); }); }); put(t154835, t154836, t154834); } t154834; });
if (truthy(({ const bool t154840 = (drives_66828 && (!equal(k_66830, TX(752)) || open11_66829)); !t154840 ? Value(t154840) : ({ const bool t154839 = !equal(k_66830, TX(754)); t154839 ? Value(t154839) : get(T6_66825, NM(346), SITE(93867)); }); }))) {
(void)({ const Value t154841 = get(self, NM(2967), SITE(93868)); const Value t154842 = k_66830; const Value t154843 = element(t154841, t154842); const double t154844 = (num(t154843) - num(dt_66820)); put(t154841, t154842, Value(t154844)); t154844; });
}
}
}
if ((drives_66828 && (({ const double t154846 = (num(({ const Value t154845 = get(self, NM(256), SITE(93869)); !t154845.none() ? t154845 : Value(0.0); })) - num(dt_66820)); set(self, NM(256), Value(t154846), SITE(93870)); t154846; }) < 0.0))) {
{
(void)({ const double t154847 = 2.0; set(self, NM(256), Value(t154847), SITE(93871)); t154847; });
bool calm2_66832 = ((!truthy(get(self, NM(2971), SITE(93872))) && !truthy(get(self, NM(2202), SITE(93873)))) && !truthy(get(self, NM(680), SITE(93874))));
for (Walk t154848(listed({TX(756), TX(754), TX(752), TX(753)})); t154848.next();) { Value k_66833 = t154848.now();
if (truthy(({ const Value t154853 = ({ const Value t154850 = ({ const Value t154849 = element(Q6_66826, k_66833); !truthy(t154849) ? t154849 : Value(less(element(get(self, NM(2967), SITE(93875)), k_66833), Value(0.0), 0)); }); !truthy(t154850) ? t154850 : Value((equal(k_66833, TX(756)) ? calm2_66832 : !truthy(get(self, NM(2971), SITE(93876))))); }); !truthy(t154853) ? t154853 : ({ const Value t154851 = self; ({ const Value t154852[] = {s2_66821, v_66822, here3_66823, k_66833}; invoke(t154851, NM(2246), SITE(93877), t154852, uint32_t(4)); }); }); }))) {
{
if (truthy((equal(k_66833, TX(756)) ? ({ const Value t154854 = self; ({ const Value t154855[] = {s2_66821, v_66822, here3_66823, st6_66824}; invoke(t154854, NM(2975), SITE(93878), t154855, uint32_t(4)); }); }) : ({ const Value t154856 = self; ({ const Value t154857[] = {k_66833, s2_66821, v_66822, here3_66823, st6_66824}; invoke(t154856, NM(2528), SITE(93879), t154857, uint32_t(5)); }); })))) {
(void)({ Value t154861 = get(self, NM(2967), SITE(93881)); ({ const Value t154860 = ({ const Value t154858 = self; ({ const Value t154859[] = {element(Q6_66826, k_66833)}; invoke(t154858, NM(1069), SITE(93880), t154859, uint32_t(1)); }); }); put(t154861, k_66833, t154860); t154860; }); });
}
break;
}
}
}
}
}
(void)({ const Value t154862 = self; ({ const Value t154863[] = {dt_66820, s2_66821, v_66822, here3_66823, Value(off3_66827)}; invoke(t154862, NM(432), SITE(93882), t154863, uint32_t(5)); }); });
if (truthy(get(self, NM(2971), SITE(93883)))) {
(void)({ const Value t154864 = self; ({ const Value t154865[] = {dt_66820, s2_66821, v_66822}; invoke(t154864, NM(617), SITE(93884), t154865, uint32_t(3)); }); });
}
(void)({ const bool t154869 = (!truthy(get(T6_66825, NM(346), SITE(93885))) && less(({ Value t154867; t154867 = ({ const Value t154868 = get(self, NM(2971), SITE(93886)); if (t154868.none()) goto L154866; get(t154868, NM(370), SITE(93887)); }); L154866: t154867; }), Value(0.0), 0)); set(self, NM(2584), Value(t154869), SITE(93888)); t154869; });
if (truthy(get(self, NM(2202), SITE(93889)))) {
(void)({ const Value t154870 = self; ({ const Value t154871[] = {s2_66821, st6_66824}; invoke(t154870, NM(101), SITE(93890), t154871, uint32_t(2)); }); });
}
(void)({ const Value t154875 = ({ const bool t154874 = !truthy(get(T6_66825, NM(346), SITE(93891))); !t154874 ? Value(t154874) : ({ const Value t154872 = get(T6_66825, NM(117), SITE(93892)); ({ const Value t154873[] = {Value(function(w10393, "", 1, {s2_66821}, 2))}; invoke(t154872, NM(73), SITE(93893), t154873, uint32_t(1)); }); }); }); set(self, NM(2973), t154875, SITE(93894)); t154875; });
return undefined;
}
// function 53540
Value w10592(const Call& c) { (void)c;     Value a2_68004 = c[0]; Value b_68005 = c[1]; 
return Value(({ Value t157981 = get(a2_68004, NM(103), SITE(97108)); (num(t157981) - num(get(b_68005, NM(103), SITE(97109)))); }));
}
// need 53825
Value w10613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68128 = c[0]; Value t158356 = c[1]; if (t158356.undef()) t158356 = Value((truthy(({ const Value t158357[] = {o_68128}; call(G.heavy_1729, undefined, t158357, uint32_t(1)); })) ? (G.AIR4_1725 + 0.1) : G.AIR4_1725)); Value air_68129 = t158356; 
return Value(({ Value t158360 = add(({ Value t158359 = get(self, NM(1314), SITE(97507)); add(t158359, ({ const Value t158358[] = {o_68128}; call(G.halfOf_1700, undefined, t158358, uint32_t(1)); })); }), air_68129); (num(t158360) / G.LANE4_1723); }));
}
// h4 56091
Value w10762(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_68913 = c.fn->held_()[0]; const Value i_68919 = c.fn->held_()[1];  Value e_68933 = c[0]; 
return ({ const Value t161053 = self; ({ const Value t161054[] = {add(e_68933, Value((less(side8_68913, Value(0.0), 0) ? 20.0 : 0.0))), i_68919}; invoke(t161053, NM(140), SITE(100676), t161054, uint32_t(2)); }); });
}
// strips 56127
Value w10767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68950 = c[0]; Value b_68951 = c[1]; 
Value out10_68952 = Value(array()); Value w_68953 = get(self, NM(4), SITE(100692));
if (truthy(get(w_68953, NM(482), SITE(100693)))) {
return out10_68952;
}
for (Walk t161082(({ const Value t161084 = self; ({ const Value t161085[] = {a2_68950, b_68951}; invoke(t161084, NM(631), SITE(100697), t161085, uint32_t(2)); }); })); t161082.next();) { const Value t161083 = t161082.now(); needObject(t161083); Value x02_68963 = get(t161083, NM(60), SITE(100694)); Value x12_68964 = get(t161083, NM(129), SITE(100695)); Value k_68965 = get(t161083, NM(152), SITE(100696));
{
if ((equal(get(k_68965, NM(83), SITE(100698)), TX(42)) || equal(get(k_68965, NM(83), SITE(100699)), TX(641)))) {
continue;
}
Value Q6_68966 = ({ const Value t161086 = w_68953; ({ const Value t161087[] = {Value((num(add(x02_68963, x12_68964)) / 2.0))}; invoke(t161086, NM(497), SITE(100700), t161087, uint32_t(1)); }); }); Value h4_68967 = Value(function(w10769, "h4", 1, {k_68965, self}, 2)); bool tar5_68968 = (!equal(get(k_68965, NM(83), SITE(100701)), TX(46)) && !equal(get(k_68965, NM(83), SITE(100702)), TX(1957))); Value younger_68969 = ({ const Value t161088 = element(get(get(self, NM(790), SITE(100703)), NM(1390), SITE(100704)), 0.0); ({ const Value t161089[] = {Value(function(w10770, "", 2, {k_68965}, 2))}; invoke(t161088, NM(16), SITE(100705), t161089, uint32_t(1)); }); });
bool half6_68970 = (equal(get(k_68965, NM(83), SITE(100706)), TX(52)) || (((tar5_68968 && less(get(Q6_68966, NM(126), SITE(100707)), Value(1.9), 1)) && equal(get(k_68965, NM(83), SITE(100708)), TX(11854))) && less(({ const Value t161090[] = {Value(0.0)}; call(h4_68967, undefined, t161090, uint32_t(1)); }), Value(0.5), 0)));
if (half6_68970) {
{
(void)({ Value t161093 = Value(function(w10771, "", 1, {w_68953}, 2)); Value t161094 = Value(function(w10772, "", 0, {}, 2)); Value t161095 = ({ const Value t161091 = younger_68969; ({ const Value t161092[] = {Value(function(w10773, "", 1, {}, 2))}; invoke(t161091, NM(16), SITE(100709), t161092, uint32_t(1)); }); }); f10768(x02_68963, x12_68964, t161093, t161094, t161095, made(SHAPE(1678), {Value(1.0)}), a2_68950, b_68951, out10_68952); });
}
}
if (less(get(Q6_68966, NM(763), SITE(100710)), Value(0.5), 1)) {
{
for (Walk t161096(({ const Value t161098 = self; ({ const Value t161099[] = {x02_68963, x12_68964, Value((-1.0))}; invoke(t161098, NM(631), SITE(100714), t161099, uint32_t(3)); }); })); t161096.next();) { const Value t161097 = t161096.now(); needObject(t161097); Value y02_68976 = get(t161097, NM(60), SITE(100711)); Value y12_68977 = get(t161097, NM(129), SITE(100712)); Value t_68978 = get(t161097, NM(152), SITE(100713));
if ((!equal(get(t_68978, NM(83), SITE(100715)), TX(42)) && !equal(get(t_68978, NM(83), SITE(100716)), TX(641)))) {
(void)({ Value t161102 = Value(function(w10774, "", 1, {w_68953}, 2)); Value t161103 = Value(function(w10775, "", 1, {w_68953}, 2)); Value t161104 = ({ const Value t161100 = get(t_68978, NM(168), SITE(100717)); ({ const Value t161101[] = {Value(function(w10776, "", 2, {k_68965}, 2))}; invoke(t161100, NM(16), SITE(100718), t161101, uint32_t(1)); }); }); f10768(y02_68976, y12_68977, t161102, t161103, t161104, made(SHAPE(385), {Value(1.0)}), a2_68950, b_68951, out10_68952); });
}
}
}
}
}
}
{ Value K2_68983 = ({ const Value t161106[] = {Value(((num(a2_68950) - 60.0) / 1000.0))}; call(G.floor_1820, undefined, t161106, uint32_t(1)); });
for (; ({ double t161107 = (num(K2_68983) * 1000.0); less(Value(t161107), add(b_68951, Value(60.0)), 0); }); (K2_68983 = Value((num(K2_68983) + 1.0)))) {
for (Walk t161108(get(({ const Value t161109 = self; ({ const Value t161110[] = {Value(((num(K2_68983) * 1000.0) + 1.0))}; invoke(t161109, NM(1477), SITE(100719), t161110, uint32_t(1)); }); }), NM(98), SITE(100720))); t161108.next();) { Value i_68984 = t161108.now();
if ((({ Value t161111 = get(i_68984, NM(103), SITE(100721)); less(t161111, Value((num(K2_68983) * 1000.0)), 3); }) && ({ Value t161112 = get(i_68984, NM(103), SITE(100722)); less(t161112, Value(((num(K2_68983) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_68985 = ({ const Value t161113 = w_68953; ({ const Value t161114[] = {get(i_68984, NM(103), SITE(100723))}; invoke(t161113, NM(497), SITE(100724), t161114, uint32_t(1)); }); }); double g_68986 = (0.55 + (0.45 * num(({ const Value t161115 = self; ({ const Value t161116[] = {Value(46.0), ({ const Value t161117[] = {get(i_68984, NM(103), SITE(100725))}; call(G.round7_1821, undefined, t161117, uint32_t(1)); })}; invoke(t161115, NM(140), SITE(100726), t161116, uint32_t(2)); }); }))));
for (Walk t161118(listed({Value(1.0), Value((-1.0))})); t161118.next();) { Value side8_68987 = t161118.now();
{ double l_68988 = 0.0;
for (; ({ double t161121 = l_68988; less(Value(t161121), ({ const Value t161120[] = {q2_68985, side8_68987}; call(G.lanesOf_300, undefined, t161120, uint32_t(2)); }), 0); }); (l_68988 = (l_68988 + 1.0))) {
{
Value o_68989 = ({ const Value t161122 = self; ({ const Value t161123[] = {get(i_68984, NM(103), SITE(100727)), side8_68987, Value(l_68988)}; invoke(t161122, NM(776), SITE(100728), t161123, uint32_t(3)); }); });
if (equal(o_68989, null)) {
continue;
}
double e_68990 = ({ Value t161124 = get(i_68984, NM(103), SITE(100729)); (num(t161124) - (num(side8_68987) * 8.8)); }); double f3_68991 = ({ Value t161128 = get(i_68984, NM(103), SITE(100730)); (num(t161128) - (num(side8_68987) * (34.0 + (22.0 * num(({ const Value t161125 = self; ({ const Value t161126[] = {Value(47.0), ({ const Value t161127[] = {get(i_68984, NM(103), SITE(100731))}; call(G.round7_1821, undefined, t161127, uint32_t(1)); }), side8_68987}; invoke(t161125, NM(140), SITE(100732), t161126, uint32_t(3)); }); })))))); }); Value p_68992 = ({ const Value t161129[] = {Value(e_68990), Value(f3_68991)}; call(G.min2_1822, undefined, t161129, uint32_t(2)); }); Value r4_68993 = ({ const Value t161130[] = {Value(e_68990), Value(f3_68991)}; call(G.max2_1823, undefined, t161130, uint32_t(2)); }); double fa_68994 = (less(side8_68987, Value(0.0), 1) ? 0.0 : 1.0); double fb2_68995 = (1.0 - fa_68994);
for (Walk t161131(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161131.next();) { Value u_68996 = t161131.now();
(void)({ Value t161132 = Value(function(w10777, "", 0, {o_68989, u_68996}, 2)); Value t161133 = Value(function(w10778, "", 0, {o_68989, u_68996}, 2)); Value t161134 = listed({Value((1.0 - (0.2 * g_68986))), Value((1.0 - (0.2 * g_68986))), Value((1.0 - (0.19 * g_68986)))}); f10768(p_68992, r4_68993, t161132, t161133, t161134, made(SHAPE(1679), {Value(fa_68994), Value(fb2_68995), p_68992, r4_68993, add(add(get(i_68984, NM(103), SITE(100733)), TX(2288)), side8_68987)}), a2_68950, b_68951, out10_68952); });
}
(void)({ Value t161135 = Value(function(w10779, "", 0, {o_68989}, 2)); Value t161136 = Value(function(w10780, "", 0, {o_68989}, 2)); Value t161137 = listed({Value((1.0 - (0.11 * g_68986))), Value((1.0 - (0.12 * g_68986))), Value((1.0 - (0.13 * g_68986)))}); f10768(p_68992, r4_68993, t161135, t161136, t161137, made(SHAPE(1679), {Value(fa_68994), Value(fb2_68995), p_68992, r4_68993, add(add(get(i_68984, NM(103), SITE(100734)), TX(245)), side8_68987)}), a2_68950, b_68951, out10_68952); });
}
} }
}
}
}
}
} }
return out10_68952;
}
// sittalk 56624
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value t_69492 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t162046[] = {Value((num(t_69492) * 2.2))}; call(G.sin3_1842, undefined, t162046, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t162047[] = {Value((num(t_69492) * 3.0))}; call(G.sin3_1842, undefined, t162047, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t162048[] = {Value((num(t_69492) * 2.0))}; call(G.sin3_1842, undefined, t162048, uint32_t(1)); }))))});
}
// function 57708
Value w10992(const Call& c) { (void)c;   const Value q2_69620 = c.fn->held_()[0]; const Value k_69615 = c.fn->held_()[1];  Value v_69622 = c[0]; Value i_69623 = c[1]; 
return Value(Jround(num(add(v_69622, Value(((num(element(q2_69620, i_69623)) - num(v_69622)) * num(k_69615)))))));
}
// f3 57715
double f10994(Value v_69629) { 
return num(({ const Value t162291 = v_69629; ({ const Value t162292[] = {Value(4.0)}; invoke(t162291, NM(437), SITE(101055), t162292, uint32_t(1)); }); }));
}
// macaqueWalk 60363
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69820 = c[0]; Value x_69821 = c[1]; Value y_69822 = c[2]; Value m3_69823 = c[3]; Value o_69824 = c[4]; 
return f1121(c2_69820, x_69821, y_69822, m3_69823, o_69824, get(G.KINDS4_1934, NM(3112), SITE(101190)), 1.0);
}
// function 60892
Value w11070(const Call& c) { (void)c;   const double r4_69963 = num(c.fn->held_()[0]); const Value v2_69962 = c.fn->held_()[1]; const bool on14_69964 = truthy(c.fn->held_()[2]);  Value __69965 = c[0]; Value i_69966 = c[1]; 
{ double e_69967 = (-r4_69963);
for (; (e_69967 <= r4_69963); (e_69967 = (e_69967 + 1.0))) {
if (equal(({ const Value t162848 = element(v2_69962, add(i_69966, Value(e_69967))); !t162848.none() ? t162848 : element(v2_69962, i_69966); }), Value(on14_69964))) {
return Value(on14_69964);
}
} }
return Value(!on14_69964);
}
// ask 61235
Value w11124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_70165 = c[0]; 
Value l_70166 = ({ const Value t163283[] = {get(self, NM(83), SITE(101671))}; call(G.choice_2003, undefined, t163283, uint32_t(1)); }); Value n3_70167 = ({ Value t163288 = ({ const Value t163284 = l_70166; ({ const Value t163285[] = {({ const Value t163286 = get(self, NM(2178), SITE(101672)); truthy(t163286) ? t163286 : get(self, NM(715), SITE(101673)); })}; invoke(t163284, NM(229), SITE(101674), t163285, uint32_t(1)); }); }); add(t163288, ({ const Value t163287[] = {side8_70165}; call(G.sign_1999, undefined, t163287, uint32_t(1)); })); });
if ((less(n3_70167, Value(0.0), 0) || less(n3_70167, lengthOf(l_70166, SITE(101675)), 3))) {
return Value(false);
}
(void)({ const Value t163290 = (({ Value t163289 = element(l_70166, n3_70167); equal(t163289, get(self, NM(715), SITE(101676))); }) ? null : element(l_70166, n3_70167)); set(self, NM(2178), t163290, SITE(101677)); t163290; });
(void)({ const double t163291 = G.WISH_2031; set(self, NM(12), Value(t163291), SITE(101678)); t163291; });
(void)({ const double t163292 = G.LATER_2032; set(self, NM(1764), Value(t163292), SITE(101679)); t163292; });
return Value(true);
}
// hand 61570
static Sleeper g11175(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70313 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163752 = S44_70313; ({ const Value t163753[] = {({ const Value t163754 = S44_70313; ({ const Value t163755[] = {Value(12.0), Value(70.0)}; invoke(t163754, NM(126), SITE(102112), t163755, uint32_t(2)); }); })}; invoke(t163752, NM(1069), SITE(102113), t163753, uint32_t(1)); }); })});
if (truthy(get(self, NM(3118), SITE(102114)))) {
continue;
}
Value a2_70314 = ({ const Value t163756 = S44_70313; ({ const Value t163757[] = {({ Obj* t163758 = object(5); copyInto(t163758, ({ const Value t163759 = S44_70313; ({ const Value t163760[] = {({ const Value t163761 = S44_70313; ({ const Value t163762[] = {TX(1165), TX(1342), TX(1119)}; invoke(t163761, NM(1128), SITE(102115), t163762, uint32_t(3)); }); })}; invoke(t163759, NM(425), SITE(102116), t163760, uint32_t(1)); }); })); t163758->put(NM(84), ({ 0.0; undefined; })); t163758->put(NM(297), Value(0.0)); t163758->put(NM(286), Value(0.0)); t163758->put(NM(891), TX(1774)); Value{t163758}; }), get(get(self, NM(124), SITE(102117)), NM(473), SITE(102118)), add(get(G.IN_2056, NM(158), SITE(102119)), Value(0.1))}; invoke(t163756, NM(716), SITE(102120), t163757, uint32_t(3)); }); });
(void)({ const bool t163763 = true; set(a2_70314, NM(664), Value(t163763), SITE(102121)); t163763; });
if (truthy(({ const Value t163764 = S44_70313; ({ const Value t163765[] = {Value(0.65)}; invoke(t163764, NM(124), SITE(102122), t163765, uint32_t(1)); }); }))) {
{
(void)({ const Value t163766 = TX(178); set(a2_70314, NM(84), t163766, SITE(102123)); t163766; });
(void)({ const Value t163767 = TX(1385); set(a2_70314, NM(723), t163767, SITE(102124)); t163767; });
(void)({ const Value t163768 = TX(885); set(a2_70314, NM(512), t163768, SITE(102125)); t163768; });
{ Value i_70315 = ({ const Value t163770 = S44_70313; ({ const Value t163771[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t163770, NM(1128), SITE(102126), t163771, uint32_t(3)); }); });
for (; truthy(({ const double t163772 = num(i_70315); i_70315 = Value((t163772 - 1.0)); t163772; })); ) {
{
Value q2_70316 = ({ const Value t163773 = self; ({ const Value t163774[] = {S44_70313}; invoke(t163773, NM(1044), SITE(102127), t163774, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163775 = a2_70314; ({ const Value t163776[] = {get(q2_70316, NM(7), SITE(102128)), get(q2_70316, NM(493), SITE(102129)), made(SHAPE(1753), {Value(true), Value(true)})}; invoke(t163775, NM(1127), SITE(102130), t163776, uint32_t(3)); }); })});
(void)({ const Value t163777 = ({ 0.0; undefined; }); set(a2_70314, NM(84), t163777, SITE(102131)); t163777; });
(void)({ const double t163778 = 0.0; set(a2_70314, NM(723), Value(t163778), SITE(102132)); t163778; });
{ Value n3_70317 = ({ const Value t163780 = S44_70313; ({ const Value t163781[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t163780, NM(1128), SITE(102133), t163781, uint32_t(3)); }); });
for (; truthy(({ const double t163782 = num(n3_70317); n3_70317 = Value((t163782 - 1.0)); t163782; })); ) {
{
(void)(co_await Each{({ const Value t163783 = a2_70314; ({ const Value t163784[] = {TX(117), ({ const Value t163785 = S44_70313; ({ const Value t163786[] = {Value(1.0), Value(2.0)}; invoke(t163785, NM(126), SITE(102134), t163786, uint32_t(2)); }); })}; invoke(t163783, NM(1131), SITE(102135), t163784, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t163787 = a2_70314; ({ const Value t163788[] = {TX(925), ({ const Value t163789 = S44_70313; ({ const Value t163790[] = {Value(0.8), Value(1.6)}; invoke(t163789, NM(126), SITE(102136), t163790, uint32_t(2)); }); })}; invoke(t163787, NM(1131), SITE(102137), t163788, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t163791 = TX(1077); set(a2_70314, NM(84), t163791, SITE(102138)); t163791; });
{ Value i_70318 = ({ const Value t163793 = S44_70313; ({ const Value t163794[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t163793, NM(1128), SITE(102139), t163794, uint32_t(3)); }); });
for (; truthy(({ const double t163795 = num(i_70318); i_70318 = Value((t163795 - 1.0)); t163795; })); ) {
{
Value q2_70319 = ({ const Value t163796 = self; ({ const Value t163797[] = {S44_70313}; invoke(t163796, NM(1044), SITE(102140), t163797, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t163798 = a2_70314; ({ const Value t163799[] = {get(q2_70319, NM(7), SITE(102141)), get(q2_70319, NM(493), SITE(102142)), made(SHAPE(1754), {Value(true), Value(0.8)})}; invoke(t163798, NM(1127), SITE(102143), t163799, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t163800 = a2_70314; ({ const Value t163801[] = {TX(617), ({ const Value t163802 = S44_70313; ({ const Value t163803[] = {Value(4.0), Value(9.0)}; invoke(t163802, NM(126), SITE(102144), t163803, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t163800, NM(1131), SITE(102145), t163801, uint32_t(3)); }); })});
}
} }
(void)({ const Value t163804 = ({ 0.0; undefined; }); set(a2_70314, NM(84), t163804, SITE(102146)); t163804; });
}
}
(void)(co_await Each{({ const Value t163805 = a2_70314; ({ const Value t163806[] = {get(get(self, NM(124), SITE(102147)), NM(473), SITE(102148)), add(get(G.IN_2056, NM(158), SITE(102149)), Value(0.1)), made(SHAPE(1752), {Value(true)})}; invoke(t163805, NM(1127), SITE(102150), t163806, uint32_t(3)); }); })});
(void)({ const bool t163807 = true; set(a2_70314, NM(1135), Value(t163807), SITE(102151)); t163807; });
}
} }
co_return undefined;
}
Value w11175(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11175(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// old 62245
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70553 = c[0]; Value i_70554 = c[1]; Value B14_70555 = c[2]; Value T6_70556 = c[3]; 
Value P15_70557 = get(T6_70556, NM(876), SITE(102503)); Value plaster_70558 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70559 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70560 = ({ const Value t164555[] = {K2_70553, T6_70556, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2069, undefined, t164555, uint32_t(3)); });
(void)({ const Value t164556 = B14_70555; ({ const Value t164557[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t164558[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70557, undefined, t164558, uint32_t(1)); })}; invoke(t164556, NM(120), SITE(102504), t164557, uint32_t(5)); }); });
(void)({ const Value t164559 = B14_70555; ({ const Value t164560[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70560}; invoke(t164559, NM(581), SITE(102505), t164560, uint32_t(2)); }); });
(void)({ const Value t164561 = B14_70555; ({ const Value t164562[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t164563[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70557, undefined, t164563, uint32_t(1)); })}; invoke(t164561, NM(120), SITE(102506), t164562, uint32_t(5)); }); });
(void)({ const Value t164564 = B14_70555; ({ const Value t164565[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t164566[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70557, undefined, t164566, uint32_t(1)); }), Value(false)}; invoke(t164564, NM(120), SITE(102507), t164565, uint32_t(6)); }); });
{ double e_70561 = 0.0;
for (; (e_70561 < 3.0); (e_70561 = (e_70561 + 1.0))) {
(void)({ const Value t164568 = B14_70555; ({ const Value t164569[] = {Value(9.2), Value((0.1 + (e_70561 * 0.3))), Value(0.9), Value(0.28), ({ const Value t164570[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70557, undefined, t164570, uint32_t(1)); })}; invoke(t164568, NM(120), SITE(102508), t164569, uint32_t(5)); }); });
} }
(void)({ const Value t164571 = B14_70555; ({ const Value t164572[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t164573[] = {plaster_70558}; call(P15_70557, undefined, t164573, uint32_t(1)); })}; invoke(t164571, NM(120), SITE(102509), t164572, uint32_t(5)); }); });
(void)({ const Value t164574 = B14_70555; ({ const Value t164575[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70560}; invoke(t164574, NM(581), SITE(102510), t164575, uint32_t(2)); }); });
if (less(get(B14_70555, NM(302), SITE(102511)), Value(5.0), 1)) {
(void)({ const Value t164576 = B14_70555; ({ const Value t164577[] = {({ Arr* t164578 = array(4); t164578->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t164578->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t164578->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t164578, ({ const Value t164579[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2068, undefined, t164579, uint32_t(5)); })); Value{t164578}; }), Value(0.6), Value(0.35)}; invoke(t164576, NM(210), SITE(102512), t164577, uint32_t(3)); }); });
}
if (!truthy(get(T6_70556, NM(682), SITE(102513)))) {
(void)({ const Value t164580 = B14_70555; ({ const Value t164581[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70560}; invoke(t164580, NM(120), SITE(102514), t164581, uint32_t(5)); }); });
}
(void)({ const Value t164582 = T6_70556; ({ const Value t164583[] = {B14_70555}; invoke(t164582, NM(673), SITE(102515), t164583, uint32_t(1)); }); });
(void)({ const Value t164584 = B14_70555; ({ const Value t164585[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t164586[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70557, undefined, t164586, uint32_t(1)); })}; invoke(t164584, NM(120), SITE(102516), t164585, uint32_t(5)); }); });
(void)({ const Value t164587[] = {K2_70553, B14_70555, T6_70556, ({ const Value t164588[] = {i_70554}; call(G.larkOf_1315, undefined, t164588, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2066, undefined, t164587, uint32_t(8)); });
{ double e_70562 = 0.0;
for (; (e_70562 < 3.0); (e_70562 = (e_70562 + 1.0))) {
{
double x_70563 = ((-4.6) + (e_70562 * 3.2));
(void)({ const Value t164590 = B14_70555; ({ const Value t164591[] = {Value(x_70563), Value(4.05), Value(2.7), Value(1.6), ({ const Value t164592[] = {K2_70553, T6_70556, ({ const Value t164593[] = {get(i_70554, NM(492), SITE(102517)), Value(e_70562)}; call(G.hash_268, undefined, t164593, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2065, undefined, t164592, uint32_t(4)); })}; invoke(t164590, NM(120), SITE(102518), t164591, uint32_t(5)); }); });
(void)({ const Value t164594 = B14_70555; ({ const Value t164595[] = {({ Arr* t164596 = array(2); t164596->push(listed({listed({Value((x_70563 + 1.35)), Value(4.05)}), listed({Value((x_70563 + 1.35)), Value(5.65)})})); spread(t164596, (less(get(B14_70555, NM(302), SITE(102519)), Value(6.0), 1) ? listed({listed({listed({Value(x_70563), Value(4.6)}), listed({Value((x_70563 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70563), Value(5.1)}), listed({Value((x_70563 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t164596}; }), Value(0.9), Value(0.8), dark5_70559}; invoke(t164594, NM(210), SITE(102520), t164595, uint32_t(4)); }); });
}
} }
(void)({ const Value t164597 = B14_70555; ({ const Value t164598[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t164599[] = {dark5_70559}; call(P15_70557, undefined, t164599, uint32_t(1)); })}; invoke(t164597, NM(120), SITE(102521), t164598, uint32_t(5)); }); });
(void)({ const Value t164600 = B14_70555; ({ const Value t164601[] = {({ Arr* t164602 = array(2); spread(t164602, ({ const Value t164603[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2068, undefined, t164603, uint32_t(5)); })); t164602->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t164602}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70555, NM(302), SITE(102522)))))), Value(1.0), dark5_70559}; invoke(t164600, NM(210), SITE(102523), t164601, uint32_t(4)); }); });
if ((less(get(get(K2_70553, NM(207), SITE(102524)), NM(576), SITE(102525)), Value(0.3), 1) && !truthy(get(K2_70553, NM(754), SITE(102526))))) {
for (Walk t164604(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t164604.next();) { const Value t164605 = listOf(t164604.now()); Value x_70564 = element(t164605, 0.0); Value q2_70565 = element(t164605, 1.0);
{
(void)({ const Value t164606 = B14_70555; ({ const Value t164607[] = {x_70564, Value(3.72), Value(1.35), Value(0.82), ({ const Value t164608[] = {q2_70565}; call(P15_70557, undefined, t164608, uint32_t(1)); })}; invoke(t164606, NM(120), SITE(102527), t164607, uint32_t(5)); }); });
(void)({ const Value t164609 = B14_70555; ({ const Value t164610[] = {listed({listed({listed({add(x_70564, Value(0.45)), Value(3.72)}), listed({add(x_70564, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70564, Value(0.9)), Value(3.72)}), listed({add(x_70564, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t164609, NM(210), SITE(102528), t164610, uint32_t(3)); }); });
}
}
}
{ double e_70566 = 0.0;
for (; (e_70566 < 4.0); (e_70566 = (e_70566 + 1.0))) {
{
double x_70567 = ((-7.6) + (e_70566 * 0.58));
(void)({ const Value t164612 = B14_70555; ({ const Value t164613[] = {Value(x_70567), Value(0.0), Value(0.42), Value(0.34), ({ const Value t164614[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70557, undefined, t164614, uint32_t(1)); })}; invoke(t164612, NM(120), SITE(102529), t164613, uint32_t(5)); }); });
{ double g_70568 = 0.0;
for (; (g_70568 < 3.0); (g_70568 = (g_70568 + 1.0))) {
(void)({ const Value t164616 = B14_70555; ({ const Value t164617[] = {Value(((x_70567 + 0.08) + (g_70568 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70568) & i32(1.0))))), Value(0.13), ({ const Value t164618[] = {(truthy(double(i32(e_70566) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70568) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70557, undefined, t164618, uint32_t(1)); })}; invoke(t164616, NM(349), SITE(102530), t164617, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70556, NM(682), SITE(102531)))) {
{
(void)({ const Value t164619 = B14_70555; ({ const Value t164620[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t164621[] = {dark5_70559}; call(P15_70557, undefined, t164621, uint32_t(1)); }), Value(false)}; invoke(t164619, NM(120), SITE(102532), t164620, uint32_t(6)); }); });
(void)({ const Value t164622 = B14_70555; ({ const Value t164623[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t164624[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70557, undefined, t164624, uint32_t(1)); })}; invoke(t164622, NM(120), SITE(102533), t164623, uint32_t(5)); }); });
(void)({ const Value t164625 = B14_70555; ({ const Value t164626[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70559}; invoke(t164625, NM(210), SITE(102534), t164626, uint32_t(4)); }); });
(void)({ const Value t164627 = B14_70555; ({ const Value t164628[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t164629[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70557, undefined, t164629, uint32_t(1)); })}; invoke(t164627, NM(349), SITE(102535), t164628, uint32_t(4)); }); });
(void)({ const Value t164630 = B14_70555; ({ const Value t164631[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t164632[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70557, undefined, t164632, uint32_t(1)); })}; invoke(t164630, NM(349), SITE(102536), t164631, uint32_t(4)); }); });
(void)({ const Value t164633 = B14_70555; ({ const Value t164634[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t164633, NM(210), SITE(102537), t164634, uint32_t(4)); }); });
}
}
return undefined;
}
// function 62754
Value w11233(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_70662 = c.fn->held_()[0]; const Value id_70660 = c.fn->held_()[1]; const Value i_70661 = c.fn->held_()[2];  Value x_70664 = c[0]; 
if (truthy(front7_70662)) {
return ({ const Value t164889 = element(G.AHEAD_2092, id_70660); !t164889.none() ? t164889 : Value(5.35); });
}
if (equal(id_70660, TX(493))) {
{
Value k_70665 = ({ const Value t164890[] = {get(i_70661, NM(650), SITE(102667)), get(i_70661, NM(741), SITE(102668))}; call(G.pumpsOf_989, undefined, t164890, uint32_t(2)); });
if (!equal(k_70665, TX(1102))) {
return Value((equal(k_70665, TX(179)) ? 6.0 : 5.75));
}
double n3_70666 = 0.0;
while (((n3_70666 < 3.0) && less(x_70664, element(({ Value t164891 = G.THATCH3_2091; element(t164891, (n3_70666 + 1.0)); }), 0.0), 1))) {
(n3_70666 = (n3_70666 + 1.0));
}
const Value t164893 = listOf(({ Value t164892 = G.THATCH3_2091; element(t164892, n3_70666); })); Value a2_70667 = element(t164893, 0.0); Value h4_70668 = element(t164893, 1.0); const Value t164895 = listOf(({ Value t164894 = G.THATCH3_2091; element(t164894, (n3_70666 + 1.0)); })); Value b_70669 = element(t164895, 0.0); Value j_70670 = element(t164895, 1.0);
return Value((num(add(h4_70668, Value(({ double t164897 = ({ double t164896 = (num(j_70670) - num(h4_70668)); (t164896 * (num(x_70664) - num(a2_70667))); }); (t164897 / (num(b_70669) - num(a2_70667))); })))) - 0.08));
}
}
return ({ const Value t164900 = element(G.TOPS2_2089, id_70660); !t164900.none() ? t164900 : (equal(get(i_70661, NM(256), SITE(102671)), TX(636)) ? Value((5.25 + (num(x_70664) * 0.0136))) : ({ const Value t164899 = ({ Value t164898 = G.OWN3_2090; element(t164898, get(i_70661, NM(256), SITE(102669))); }); !t164899.none() ? t164899 : get(G.OWN3_2090, NM(779), SITE(102670)); })); });
}
// r 62836
Value w11243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t165018[] = {get(get(self, NM(4), SITE(102733)), NM(492), SITE(102734)), Value(1450.0), ({ const Value t165022 = ({ Value t165020; t165020 = ({ const Value t165021 = get(self, NM(495), SITE(102735)); if (t165021.none()) goto L165019; get(t165021, NM(492), SITE(102736)); }); L165019: t165020; }); truthy(t165022) ? t165022 : Value(0.0); }), Value(({ const Value t165023 = self; const Value t165025 = get(t165023, NM(126), SITE(102737)); const double t165026 = (num(t165025) + 1.0); set(t165023, NM(126), Value(t165026), SITE(102738)); t165026; }))}; call(G.hash_268, undefined, t165018, uint32_t(4)); });
}
// when 68310
Value w11408(const Call& c) { (void)c;     Value N8_71248 = c[0]; Value P15_71249 = c[1]; 
return Value(true);
}
// prop 69822
Value w11504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_71573 = c[0]; Value t169235 = c[1]; if (t169235.undef()) t169235 = get(self, NM(7), SITE(106139)); Value x_71574 = t169235; Value t169236 = c[2]; if (t169236.undef()) t169236 = get(self, NM(493), SITE(106140)); Value z_71575 = t169236; Value t169237 = c[3]; if (t169237.undef()) t169237 = Value(object()); Value o_71576 = t169237; 
return ({ const Value t169238 = self; ({ const Value t169239[] = {({ Obj* t169240 = object(2); t169240->put(NM(1143), kind3_71573); copyInto(t169240, o_71576); Value{t169240}; }), x_71574, z_71575}; invoke(t169238, NM(716), SITE(106141), t169239, uint32_t(3)); }); });
}
// shut3 69973
Value f11534(Value x_71640, Value z_71641, Value L5_71629, Value a2_71626, Value w_71630, Value h4_71631) { Globals& G = *now_; 
return ({ const Value t169512 = ({ const Value t169510[] = {L5_71629, a2_71626, x_71640, z_71641, made(SHAPE(1771), {Value(false)})}; call(G.touch_7518, undefined, t169510, uint32_t(5)); }); truthy(t169512) ? t169512 : ({ const Value t169511[] = {L5_71629, x_71640, z_71641, Value((num(w_71630) * 0.8)), h4_71631}; call(G.deepIn_2184, undefined, t169511, uint32_t(5)); }); });
}
// function 70312
Value w11589(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_71796 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_71814 = c.fn->held_()[1]; const Value w_71797 = c.fn->held_()[2];  Value S44_71816 = c[0]; 
return ({ const Value t170060 = ({ const Value t170057 = ({ const Value t170055 = get(S44_71816, NM(1044), SITE(106957)); !truthy(t170055) ? t170055 : get(get(S44_71816, NM(1044), SITE(106958)), NM(4), SITE(106959)); }); !truthy(t170057) ? t170057 : Value(({ Value t170056 = get(get(S44_71816, NM(1044), SITE(106960)), NM(1112), SITE(106961)); equal(t170056, zn_71796->v); })); }); !truthy(t170060) ? t170060 : Value(({ Value t170059 = ({ const Value t170058[] = {Value((num(get(get(S44_71816, NM(1044), SITE(106962)), NM(7), SITE(106963))) - num(x_71814)))}; call(G.abs8_2190, undefined, t170058, uint32_t(1)); }); less(t170059, Value((num(add(get(get(S44_71816, NM(1044), SITE(106964)), NM(4), SITE(106965)), w_71797)) / 2.0)), 0); })); });
}
// bucket 70749
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72267 = c[0]; Value a2_72268 = c[1]; Value x_72269 = c[2]; Value y_72270 = c[3]; Value m3_72271 = c[4]; Value t_72272 = c[5]; Value line10_72273 = c[6]; 
return ({ const Value t170747 = ({ const Value t170746[] = {K2_72267, a2_72268, x_72269, y_72270, m3_72271, line10_72273}; call(G.pen2_2212, undefined, t170746, uint32_t(6)); }); ({ const Value t170748[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t170749[] = {({ const Value t170750 = get(a2_72268, NM(512), SITE(107403)); truthy(t170750) ? t170750 : TX(823); })}; call(t_72272, undefined, t170749, uint32_t(1)); })}; invoke(t170747, NM(581), SITE(107404), t170748, uint32_t(2)); }); });
}
// tent 70971
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72505 = c[0]; Value a2_72506 = c[1]; Value x_72507 = c[2]; Value y_72508 = c[3]; Value m3_72509 = c[4]; Value t_72510 = c[5]; Value line10_72511 = c[6]; 
return ({ const Value t171140 = ({ const Value t171139[] = {K2_72505, a2_72506, x_72507, y_72508, m3_72509, line10_72511}; call(G.pen2_2212, undefined, t171139, uint32_t(6)); }); ({ const Value t171141[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171142[] = {({ const Value t171143 = get(a2_72506, NM(512), SITE(107620)); truthy(t171143) ? t171143 : TX(12007); })}; call(t_72510, undefined, t171142, uint32_t(1)); })}; invoke(t171140, NM(581), SITE(107621), t171141, uint32_t(2)); }); });
}
// bars4 71443
Value w11727(const Call& c) { (void)c;     Value l_72651 = c[0]; 
return ({ const Value t171798 = ({ const Value t171796 = l_72651; ({ const Value t171797[] = {Value(function(w11728, "", 1, {}, 2))}; invoke(t171796, NM(16), SITE(108116), t171797, uint32_t(1)); }); }); ({ const Value t171799[] = {TX(2)}; invoke(t171798, NM(17), SITE(108117), t171799, uint32_t(1)); }); });
}
// function 72190
Value w11744(const Call& c) { (void)c;   const Value e_72704 = c.fn->held_()[0];  Value q2_72716 = c[0]; 
return ({ const bool t171913 = !truthy(element(q2_72716, 2.0)); t171913 ? Value(t171913) : ({ const Value t171910 = q2_72716; const Value t171911 = element(t171910, Value(2.0)); ({ const Value t171912[] = {e_72704}; call(t171911, t171910, t171912, uint32_t(1)); }); }); });
}
// near15 72303
bool f11752(double c2_72791, Value q2_72771) { Globals& G = *now_; 
return (({ double t172088 = std::fabs((num(get(q2_72771, NM(493), SITE(108412))) - c2_72791)); (t172088 < G.CLEAR3_2241); }) || (equal(get(q2_72771, NM(1221), SITE(108413)), TX(1794)) && ({ double t172091 = ({ double t172089 = (num(get(q2_72771, NM(1097), SITE(108414))) - c2_72791); (t172089 * (num(get(q2_72771, NM(493), SITE(108415))) - c2_72791)); }); (t172091 <= ({ double t172090 = G.CLEAR3_2241; (t172090 * std::fabs((num(get(q2_72771, NM(493), SITE(108416))) - c2_72791))); })); })));
}
// ridge 72557
Value w11771(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2487;
}
// starSide 72561
Value w11775(const Call& c) { Globals& G = *now_; (void)c;      
return G.starSide_7567;
}
// SIZE 72571
Value w11780(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2402;
}
// mouse 72607
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_2457;
}
// cas 72925
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72967 = c[0]; Value seed2_72968 = c[1]; Value r4_72969 = c[2]; 
Value l_72970 = Value(array()); double foot8_72971 = 0.16;
double at19_72972 = (num(W9_72967) * num(({ const Value t172338[] = {Value(0.05), Value(0.12)}; call(r4_72969, undefined, t172338, uint32_t(2)); })));
while (({ double t172339 = at19_72972; (t172339 < (num(W9_72967) * 0.9)); })) {
{
double g_72973 = ({ double t172342 = Jpow(num(({ const Value t172340[] = {Value(0.35), Value(1.5)}; call(r4_72969, undefined, t172340, uint32_t(2)); })), 1.3); Jmin(t172342, ({ double t172341 = (num(W9_72967) * 0.93); (t172341 - at19_72972); })); }); Value k_72974 = ({ const Value t172343[] = {Value(0.45), Value(1.0)}; call(r4_72969, undefined, t172343, uint32_t(2)); }); Value up6_72975 = ({ const Value t172344[] = {Value((-0.03)), Value(0.16)}; call(r4_72969, undefined, t172344, uint32_t(2)); });
if ((g_72973 < 0.16)) {
break;
}
(void)({ const Value t172345[] = {l_72970, r4_72969, Value(at19_72972), Value((at19_72972 + g_72973)), add(Value(foot8_72971), up6_72975), Value(({ Value t172347 = ({ const Value t172346[] = {Value(0.15), Value(0.24)}; call(r4_72969, undefined, t172346, uint32_t(2)); }); (num(t172347) * (0.7 + (0.4 * num(k_72974)))); })), Value((std::ceil((g_72973 * 8.0)) + 3.0))}; call(G.bank2_2274, undefined, t172345, uint32_t(7)); });
double n3_72976 = (1.0 + double(i32((g_72973 * num(({ const Value t172348[] = {Value(1.0), Value(2.4)}; call(r4_72969, undefined, t172348, uint32_t(2)); })))) | i32(0.0)));
{ double i_72977 = 0.0;
for (; (i_72977 < n3_72976); (i_72977 = (i_72977 + 1.0))) {
{
double x_72978 = ({ double t172353 = at19_72972; (t172353 + (g_72973 * num(({ const Value t172350[] = {Value((num(({ double t172352 = i_72977; add(Value(t172352), ({ const Value t172351[] = {Value(0.2), Value(0.8)}; call(r4_72969, undefined, t172351, uint32_t(2)); })); })) / n3_72976)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t172350, uint32_t(3)); })))); }); double t_72979 = (Jpow(num(({ const Value t172354[] = {Value(0.2), Value(0.62)}; call(r4_72969, undefined, t172354, uint32_t(2)); })), 1.2) * num(k_72974)); double wa_72980 = Jmin((g_72973 * 0.42), num(({ Value t172357 = ({ const Value t172355[] = {Value(0.09), Value(0.16)}; call(r4_72969, undefined, t172355, uint32_t(2)); }); add(t172357, Value((t_72979 * num(({ const Value t172356[] = {Value(0.14), Value(0.26)}; call(r4_72969, undefined, t172356, uint32_t(2)); }))))); })));
(void)({ Value t172361 = ({ const Value t172358[] = {W9_72967, Value(x_72978), Value(wa_72980)}; call(G.within3_2273, undefined, t172358, uint32_t(3)); }); Value t172362 = add(Value(foot8_72971), up6_72975); Value t172363 = ({ const Value t172359[] = {Value(1.8), Value(3.2)}; call(r4_72969, undefined, t172359, uint32_t(2)); }); f1962(l_72970, r4_72969, t172361, t172362, Value(t_72979), Value(wa_72980), t172363, ({ const Value t172360[] = {Value((-0.34)), Value((-0.05))}; call(r4_72969, undefined, t172360, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_72969, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t172364 = l_72970; ({ const Value t172365[] = {listed({({ double t172367 = (at19_72972 + g_72973); add(Value(t172367), ({ const Value t172366[] = {Value(0.03), Value(0.1)}; call(r4_72969, undefined, t172366, uint32_t(2)); })); }), ({ Value t172369 = add(Value(foot8_72971), up6_72975); add(t172369, ({ const Value t172368[] = {Value(0.02), Value(0.12)}; call(r4_72969, undefined, t172368, uint32_t(2)); })); }), Value(0.0), ({ const Value t172370[] = {Value(0.02), Value(0.04)}; call(r4_72969, undefined, t172370, uint32_t(2)); })})}; invoke(t172364, NM(2), SITE(108511), t172365, uint32_t(1)); }); });
}
(void)(at19_72972 = ({ double t172372 = at19_72972; (t172372 + (g_72973 + Jpow(num(({ const Value t172371[] = {Value(0.05), Value(0.7)}; call(r4_72969, undefined, t172371, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_72970, made(SHAPE(1823), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1825), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// function 73289
Value w11896(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73418 = c.fn->held_()[0]; const double ca_73416 = num(c.fn->held_()[1]); const double sa_73417 = num(c.fn->held_()[2]); const Value s1_73419 = c.fn->held_()[3]; const Value ph_73413 = c.fn->held_()[4];  Value U2_73420 = c[0]; Value Z7_73421 = c[1]; Value lod_73422 = c[2]; 
double b_73423 = (0.5 * num(({ const Value t172946[] = {add(Value((num(U2_73420) * 0.05)), s0_73418), Value((num(Z7_73421) * 0.05))}; call(G.fb_2264, undefined, t172946, uint32_t(2)); }))); double x_73424 = ({ double t172947 = (num(U2_73420) * ca_73416); (t172947 + (num(Z7_73421) * sa_73417)); }); double y_73425 = (({ double t172948 = ((-num(U2_73420)) * sa_73417); (t172948 + (num(Z7_73421) * ca_73416)); }) + b_73423); Value m3_73426 = ({ const Value t172949[] = {add(Value((x_73424 * 0.05)), s0_73418), ({ Value t172950 = add(Value((y_73425 * 0.15)), s1_73419); add(t172950, Value((num(ph_73413) * 0.003))); })}; call(G.fb_2264, undefined, t172949, uint32_t(2)); }); Value n3_73427 = ({ const Value t172951[] = {add(Value((x_73424 * 0.07)), s1_73419), Value((y_73425 * 0.62))}; call(G.fb_2264, undefined, t172951, uint32_t(2)); }); Value f3_73428 = ({ const Value t172952[] = {Value((x_73424 * 0.16)), add(Value((y_73425 * 1.9)), s0_73418)}; call(G.fb_2264, undefined, t172952, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172953[] = {Value(({ double t172955 = (0.46 + (0.75 * num(m3_73426))); (t172955 + (({ double t172954 = (0.42 * num(n3_73427)); (t172954 + (0.26 * num(f3_73428))); }) * num(lod_73422))); }))}; call(G.clamp4_264, undefined, t172953, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.25 * (1.0 - num(G.A_2266)))));
return undefined;
}
// byHand 73950
Value w11924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73541 = c[0]; Value W9_73542 = c[1]; Value dt_73543 = c[2]; Value here3_73544 = c[3]; 
if ((equal(({ Value t173176; t173176 = ({ const Value t173177 = W9_73542; if (t173177.none()) goto L173175; get(t173177, NM(219), SITE(108689)); }); L173175: t173176; }), TX(12030)) && !truthy(kind3_73541))) {
{
Value e2_73552 = ({ const Value t173178[] = {Value(1.0), ({ const Value t173179[] = {get(get(W9_73542, NM(3163), SITE(108690)), NM(1063), SITE(108691)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173179, uint32_t(3)); }), ({ const Value t173180 = get(W9_73542, NM(125), SITE(108692)); !t173180.none() ? t173180 : Value(1.0); })}; call(G.mix3_265, undefined, t173178, uint32_t(3)); });
if (less(e2_73552, Value(1.0), 0)) {
for (Walk t173181(G.OF2_2307); t173181.next();) { Value k_73553 = t173181.now();
(void)({ const Value t173182 = get(get(self, NM(329), SITE(108693)), NM(60), SITE(108694)); const Value t173183 = k_73553; const Value t173184 = element(t173182, t173183); const double t173185 = (num(t173184) * num(e2_73552)); put(t173182, t173183, Value(t173185)); t173185; });
}
}
}
}
Value q2_73545 = ({ const Value t173187 = self; Value t173186 = get(t173187, NM(1512), SITE(108695)); if (!truthy(t173186)) { t173186 = made(SHAPE(1839), {Value(0.0), Value(object())}); set(t173187, NM(1512), t173186, SITE(108696)); } t173186; }); bool first4_73546 = less(get(self, NM(126), SITE(108697)), Value(2.0), 0); double e_73547 = (first4_73546 ? 1.0 : (1.0 - std::exp(((-num(dt_73543)) / 4.5)))); Value to2_73548 = (truthy(kind3_73541) ? element(G.SKIES_2305, kind3_73541) : null);
(void)({ const Value t173188 = q2_73545; const Value t173190 = get(t173188, NM(220), SITE(108698)); const Value t173191 = add(t173190, Value((({ double t173192 = (truthy(to2_73548) ? 1.0 : 0.0); (t173192 - num(get(q2_73545, NM(220), SITE(108699)))); }) * e_73547))); set(t173188, NM(220), t173191, SITE(108700)); t173191; });
if (less(get(q2_73545, NM(220), SITE(108701)), Value(0.001), 0)) {
{
(void)({ const double t173193 = 0.0; set(q2_73545, NM(220), Value(t173193), SITE(108702)); t173193; });
(void)({ const Value t173194 = Value(object()); set(q2_73545, NM(60), t173194, SITE(108703)); t173194; });
return undefined;
}
}
Value size2_73549 = (truthy(({ const Value t173198 = ({ const Value t173197 = to2_73548; !truthy(t173197) ? t173197 : Value(equal(get(W9_73542, NM(219), SITE(108707)), TX(12030))); }); !truthy(t173198) ? t173198 : Value(less(element(get(to2_73548, NM(186), SITE(108708)), 0.0), Value(0.1), 1)); })) ? ({ const Value t173195[] = {Value((0.25 + ({ double t173196 = (0.75 * num(get(get(W9_73542, NM(3163), SITE(108704)), NM(1063), SITE(108705)))); (t173196 / num(element(get(to2_73548, NM(186), SITE(108706)), 0.0))); })))}; call(G.clamp4_264, undefined, t173195, uint32_t(1)); }) : Value(1.0)); double on14_73550 = ({ double t173204 = ({ Value t173201 = get(q2_73545, NM(220), SITE(108709)); (num(t173201) * (1.0 - num(({ const Value t173199[] = {({ const Value t173200 = get(here3_73544, NM(489), SITE(108710)); truthy(t173200) ? t173200 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t173199, uint32_t(3)); })))); }); (t173204 * (1.0 - num(({ const Value t173202[] = {({ const Value t173203 = get(here3_73544, NM(534), SITE(108711)); truthy(t173203) ? t173203 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173202, uint32_t(3)); })))); }); Value a2_73551 = get(get(self, NM(329), SITE(108712)), NM(60), SITE(108713));
for (Walk t173205(G.OF2_2307); t173205.next();) { Value k_73554 = t173205.now();
{
if (truthy(to2_73548)) {
(void)({ Value t173213 = get(q2_73545, NM(60), SITE(108717)); ({ const Value t173212 = ({ Value t173211 = ({ const Value t173206 = element(get(q2_73545, NM(60), SITE(108714)), k_73554); truthy(t173206) ? t173206 : Value(0.0); }); add(t173211, Value(({ double t173210 = ({ double t173209 = (num(({ const Value t173207 = element(to2_73548, k_73554); truthy(t173207) ? t173207 : Value(0.0); })) * num(size2_73549)); (t173209 - num(({ const Value t173208 = element(get(q2_73545, NM(60), SITE(108715)), k_73554); truthy(t173208) ? t173208 : Value(0.0); }))); }); (t173210 * (less(get(q2_73545, NM(220), SITE(108716)), Value(0.02), 0) ? 1.0 : e_73547)); }))); }); put(t173213, k_73554, t173212); t173212; }); });
}
(void)({ const Value t173216 = ({ const Value t173214[] = {element(a2_73551, k_73554), ({ const Value t173215 = element(get(q2_73545, NM(60), SITE(108718)), k_73554); truthy(t173215) ? t173215 : Value(0.0); }), Value(on14_73550)}; call(G.mix3_265, undefined, t173214, uint32_t(3)); }); put(a2_73551, k_73554, t173216); t173216; });
}
}
return undefined;
}
// film 74786
Value w11948(const Call& c) { (void)c;     Value i_73703 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_73703))));
}
// u 75337
Value f11989(double n3_73921, double a2_73922, double b_73923, Value h4_73897) { Globals& G = *now_; 
return ({ const Value t174630[] = {Value(a2_73922), Value(b_73923), ({ const Value t174631[] = {Value(n3_73921)}; call(h4_73897, undefined, t174631, uint32_t(1)); })}; call(G.mix3_265, undefined, t174630, uint32_t(3)); });
}
// when 75573
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73982 = c[0]; 
return Value(({ Value t174792 = ({ const Value t174790[] = {get(q2_73982, NM(268), SITE(110273)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t174790, uint32_t(3)); }); (num(t174792) * (1.0 - num(({ const Value t174791[] = {get(q2_73982, NM(268), SITE(110274)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t174791, uint32_t(3)); })))); }));
}
// garden 75980
Value w12044(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74164 = c[0]; Value y_74165 = c[1]; Value x_74166 = c[2]; Value m3_74167 = c[3]; 
const Value t175410 = K2_74164; needObject(t175410); Value c2_74168 = get(t175410, NM(186), SITE(110765)); Value here3_74169 = get(t175410, NM(501), SITE(110766)); Value L5_74170 = get(t175410, NM(207), SITE(110767)); Value time_74171 = get(t175410, NM(502), SITE(110768)); Value q2_74172 = ({ const Value t175413 = get(self, NM(806), SITE(110769)); truthy(t175413) ? t175413 : ({ const Value t175411 = self; ({ const Value t175412[] = {here3_74169}; invoke(t175411, NM(777), SITE(110770), t175412, uint32_t(1)); }); }); }); Value P15_74173 = Value(function(w12045, "P15", 2, {K2_74164, y_74165, self}, 2)); Value at19_74174 = Value(function(w12046, "at19", 1, {K2_74164, y_74165, self}, 2)); Value h4_74175 = get(y_74165, NM(140), SITE(110771)); Value st6_74176 = get(q2_74172, NM(268), SITE(110772)); bool west_74177 = equal(get(y_74165, NM(124), SITE(110773)), TX(1796)); bool plain12_74178 = (!equal(get(y_74165, NM(124), SITE(110774)), TX(49)) && !west_74177); double blow3_74179 = ({ double t175415 = (less(get(here3_74169, NM(578), SITE(110775)), Value(0.0), 1) ? (-1.0) : 1.0); (t175415 * num(({ const Value t175414[] = {Value((std::fabs(num(get(here3_74169, NM(578), SITE(110776)))) / 14.0))}; call(G.clamp4_264, undefined, t175414, uint32_t(1)); }))); });
(void)({ const Value t175417 = ({ const Value t175416 = TX(225); set(c2_74168, NM(325), t175416, SITE(110777)); t175416; }); set(c2_74168, NM(303), t175417, SITE(110778)); t175417; });
(void)({ const Value t175418 = get(K2_74164, NM(190), SITE(110779)); set(c2_74168, NM(289), t175418, SITE(110780)); t175418; });
Value wh_74182 = ({ const Value t175419[] = {get(here3_74169, NM(1063), SITE(110781)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175419, uint32_t(3)); }); bool white2_74183 = less(wh_74182, Value(0.02), 1); Value snow2_74184 = ({ const Value t175420[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_74182}; call(P15_74173, undefined, t175420, uint32_t(2)); });
if (!plain12_74178) {
(void)f12047(Value((west_74177 ? (-7.0) : (-5.6))), Value(function(w12049, "", 0, {P15_74173, Value(west_74177), h4_74175, c2_74168, Value(white2_74183), snow2_74184, L5_74170, K2_74164}, 2)), undefined, c2_74168, x_74166, m3_74167, at19_74174);
}
(void)f12047(Value(0.0), Value(function(w12050, "", 0, {c2_74168, Value(blow3_74179), wh_74182, q2_74172, L5_74170, h4_74175, time_74171, P15_74173, K2_74164, st6_74176, self}, 2)), undefined, c2_74168, x_74166, m3_74167, at19_74174);
if (plain12_74178) {
return undefined;
}
Value fallen_74185 = ({ const Value t175421[] = {st6_74176, Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t175421, uint32_t(3)); }); double side8_74186 = ((blow3_74179 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t175422(listed({Value(5.2), Value(7.4)})); t175422.next();) { Value X_74206 = t175422.now();
(void)({ Value t175424 = Value(function(w12051, "", 0, {st6_74176, h4_74175, X_74206, c2_74168, Value(side8_74186), P15_74173, self}, 2)); f12047(X_74206, t175424, Value(({ double t175423 = (1.0 - num(wh_74182)); (t175423 * f12048(0.55, 0.62, undefined, st6_74176)); })), c2_74168, x_74166, m3_74167, at19_74174); });
}
}
(void)f12047(Value(6.3), Value(function(w12052, "", 0, {P15_74173, c2_74168, Value(side8_74186), fallen_74185, st6_74176, Value(white2_74183), snow2_74184}, 2)), undefined, c2_74168, x_74166, m3_74167, at19_74174);
(void)({ Value t175427 = Value(function(w12053, "", 0, {c2_74168, here3_74169, L5_74170, st6_74176, P15_74173, h4_74175}, 2)); f12047(Value(6.3), t175427, Value(({ double t175426 = ({ double t175425 = (1.0 - num(wh_74182)); (t175425 * f12048(0.26, 0.34, undefined, st6_74176)); }); (t175426 * f12048(0.35, 0.6, get(q2_74172, NM(489), SITE(110782)), st6_74176)); })), c2_74168, x_74166, m3_74167, at19_74174); });
(void)f12047(Value(3.8), Value(function(w12054, "", 0, {Value(west_74177), c2_74168, Value(blow3_74179), time_74171, P15_74173, here3_74169, self}, 2)), undefined, c2_74168, x_74166, m3_74167, at19_74174);
(void)({ Value t175428 = Value(function(w12055, "", 0, {c2_74168, Value(side8_74186), st6_74176, P15_74173, Value(white2_74183), snow2_74184, self}, 2)); f12047(Value((west_74177 ? (-11.2) : (-8.1))), t175428, Value(f12048(0.44, 0.5, undefined, st6_74176)), c2_74168, x_74166, m3_74167, at19_74174); });
if (less(({ const Value t175429[] = {Value(5.0)}; call(h4_74175, undefined, t175429, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t175430 = Value(function(w12056, "", 0, {c2_74168, Value(side8_74186), st6_74176, time_74171, P15_74173, snow2_74184}, 2)); f12047(Value(11.0), t175430, Value(f12048(0.5, 0.56, undefined, st6_74176)), c2_74168, x_74166, m3_74167, at19_74174); });
}
if (less(({ const Value t175431[] = {Value(6.0)}; call(h4_74175, undefined, t175431, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t175433 = Value(function(w12057, "", 0, {c2_74168, P15_74173, h4_74175, self}, 2)); f12047(Value(9.4), t175433, ({ const Value t175432[] = {get(here3_74169, NM(2910), SITE(110783)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t175432, uint32_t(3)); }), c2_74168, x_74166, m3_74167, at19_74174); });
}
return undefined;
}
// function 77602
Value w12169(const Call& c) { (void)c;   const Value x_75367 = c.fn->held_()[0];  Value p_75368 = c[0]; Value i_75369 = c[1]; 
return (truthy(i_75369) ? ({ const Value t177896 = x_75367; ({ const Value t177897[] = {element(p_75368, 0.0), element(p_75368, 1.0)}; invoke(t177896, NM(276), SITE(112828), t177897, uint32_t(2)); }); }) : ({ const Value t177898 = x_75367; ({ const Value t177899[] = {element(p_75368, 0.0), element(p_75368, 1.0)}; invoke(t177898, NM(326), SITE(112829), t177899, uint32_t(2)); }); }));
}
// mug 78054
Value w12215(const Call& c) { Globals& G = *now_; (void)c;     Value p_75559 = c[0]; Value t178393 = c[1]; if (t178393.undef()) t178393 = Value(object()); Value s2_75560 = t178393; 
(void)({ const Value t178394 = p_75559; ({ const Value t178395[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t178396 = get(s2_75560, NM(186), SITE(113106)); truthy(t178396) ? t178396 : TX(4165); }), Value(1.0), Value(0.008)}; invoke(t178394, NM(61), SITE(113107), t178395, uint32_t(7)); }); });
if (!equal(get(s2_75560, NM(2479), SITE(113108)), Value(0.0))) {
(void)({ const Value t178397 = p_75559; ({ const Value t178398[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178399 = get(s2_75560, NM(186), SITE(113109)); truthy(t178399) ? t178399 : TX(4165); }), Value(0.014)}; invoke(t178397, NM(275), SITE(113110), t178398, uint32_t(7)); }); });
}
if (truthy(get(s2_75560, NM(121), SITE(113111)))) {
{
(void)({ const Value t178400 = p_75559; ({ const Value t178401[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t178402 = get(s2_75560, NM(186), SITE(113112)); truthy(t178402) ? t178402 : TX(4165); }), Value(0.014)}; invoke(t178400, NM(275), SITE(113113), t178401, uint32_t(7)); }); });
for (Walk t178403(listed({Value(0.017), Value(0.08)})); t178403.next();) { Value y_75561 = t178403.now();
{
(void)({ const Value t178404 = p_75559; ({ const Value t178405[] = {listed({listed({Value((-0.043)), y_75561}), listed({Value(0.05), y_75561})}), TX(461), Value(0.011)}; invoke(t178404, NM(117), SITE(113114), t178405, uint32_t(3)); }); });
(void)({ const Value t178406 = p_75559; ({ const Value t178407[] = {listed({listed({Value((-0.042)), add(y_75561, Value(0.002))}), listed({Value(0.05), add(y_75561, Value(0.002))})}), TX(4068), Value(0.005)}; invoke(t178406, NM(117), SITE(113115), t178407, uint32_t(3)); }); });
(void)({ const Value t178408 = p_75559; ({ const Value t178409[] = {Value((-0.014)), Value((num(y_75561) - 0.008)), Value(0.028), Value(0.016), TX(1864), Value(0.8)}; invoke(t178408, NM(61), SITE(113116), t178409, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_75560, NM(2403), SITE(113117)))) {
(void)({ const Value t178410 = p_75559; ({ const Value t178411[] = {TX(12127), Value(0.0), Value(0.035), Value(0.03), G.RED8_2412}; invoke(t178410, NM(174), SITE(113118), t178411, uint32_t(5)); }); });
}
return undefined;
}
// r4 78881
Value f12336(double e_75933, Value s2_75926) { Globals& G = *now_; 
return ({ const Value t179296[] = {s2_75926, Value(e_75933)}; call(G.hash_268, undefined, t179296, uint32_t(2)); });
}
// dice4 79322
Value w12346(const Call& c) { (void)c;     Box* seed2_75967 = box(c[0]); 
return Value(function(w12347, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_75967), 0)}, 2));
}
// roll 79363
Value w12352(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_75976 = c[0]; Value kind3_75977 = c[1]; Value X_75978 = c[2]; Value z_75979 = c[3]; Value v_75980 = c[4]; Value ds_75981 = c[5]; Value much2_75982 = c[6]; Value col_75983 = c[7]; Value dir_75984 = c[8]; Value t179345 = c[9]; if (t179345.undef()) t179345 = Value(1.0); Value soft9_75985 = t179345; 
Value rnd5_75986 = get(self, NM(1383), SITE(113599)); Value H7_75987 = element(G.HOW4_2528, kind3_75977); double a2_75988 = std::fabs(num(v_75980)); double q2_75989 = (num(({ const Value t179346[] = {Value(((a2_75988 - 3.0) / 16.0))}; call(G.clamp10_2523, undefined, t179346, uint32_t(1)); })) * num(much2_75982)); Value e_75990 = ({ const Value t179349 = ({ const Value t179347 = get(self, NM(3003), SITE(113600)); ({ const Value t179348[] = {who3_75976}; invoke(t179347, NM(75), SITE(113601), t179348, uint32_t(1)); }); }); truthy(t179349) ? t179349 : listed({call(rnd5_75986, undefined, nullptr, uint32_t(0)), call(rnd5_75986, undefined, nullptr, uint32_t(0))}); });
if ((q2_75989 <= 0.0)) {
return undefined;
}
(void)({ const Value t179350 = e_75990; const Value t179351 = Value(0.0); const Value t179352 = element(t179350, t179351); const Value t179353 = add(t179352, Value((((num(get(H7_75987, NM(899), SITE(113602))) * num(soft9_75985)) * num(ds_75981)) * q2_75989))); put(t179350, t179351, t179353); t179353; });
(void)({ const Value t179354 = e_75990; const Value t179355 = Value(1.0); const Value t179356 = element(t179354, t179355); const Value t179357 = add(t179356, Value(((num(get(H7_75987, NM(3241), SITE(113603))) * num(ds_75981)) * q2_75989))); put(t179354, t179355, t179357); t179357; });
(void)({ const Value t179358 = get(self, NM(3003), SITE(113604)); ({ const Value t179359[] = {who3_75976, e_75990}; invoke(t179358, NM(76), SITE(113605), t179359, uint32_t(2)); }); });
if (less(get(get(self, NM(3003), SITE(113606)), NM(111), SITE(113607)), Value(80.0), 1)) {
(void)({ const Value t179360 = get(self, NM(3003), SITE(113608)); invoke(t179360, NM(530), SITE(113609), nullptr, uint32_t(0)); });
}
Value put7_75991 = Value(function(w12353, "put7", 2, {kind3_75977, rnd5_75986, ds_75981, Value(a2_75988), H7_75987, X_75978, dir_75984, z_75979, v_75980, col_75983, self}, 2));
for (Walk t179361(listed({Value(0.0), Value(1.0)})); t179361.next();) { Value i_75999 = t179361.now();
{
double n3_76000 = 0.0;
while (less(element(e_75990, i_75999), Value(0.0), 1)) {
{
(void)({ const Value t179362 = e_75990; const Value t179363 = i_75999; const Value t179364 = element(t179362, t179363); const double t179365 = (num(t179364) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_75986, undefined, nullptr, uint32_t(0))))))))); put(t179362, t179363, Value(t179365)); t179365; });
(n3_76000 = (n3_76000 + 1.0));
}
}
if (truthy(n3_76000)) {
(void)({ const Value t179366[] = {Value(equal(i_75999, Value(1.0))), Value(Jmin(n3_76000, 9.0))}; call(put7_75991, undefined, t179366, uint32_t(2)); });
}
}
}
return undefined;
}
// function 80398
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76393 = c[0]; 
Value o_76394 = Value(array());
{ double i_76395 = 1.0;
for (; ({ double t180117 = i_76395; less(Value(t180117), lengthOf(r4_76393, SITE(114123)), 0); }); (void)(i_76395 = (i_76395 + 3.0))) {
(void)({ const Value t180118 = o_76394; ({ const Value t180119[] = {element(r4_76393, i_76395), Value(({ Value t180121 = element(r4_76393, (i_76395 + 1.0)); (num(t180121) * std::cos(({ Value t180120 = element(r4_76393, (i_76395 + 2.0)); (num(t180120) * G.RAD7_2557); }))); })), Value(({ Value t180123 = element(r4_76393, (i_76395 + 1.0)); (num(t180123) * std::sin(({ Value t180122 = element(r4_76393, (i_76395 + 2.0)); (num(t180122) * G.RAD7_2557); }))); }))}; invoke(t180118, NM(2), SITE(114124), t180119, uint32_t(3)); }); });
} }
return o_76394;
}
// lerp3 80722
Value w12414(const Call& c) { (void)c;     Value a2_76401 = c[0]; Value b_76402 = c[1]; Value t_76403 = c[2]; 
return listed({({ Value t180133 = element(a2_76401, 0.0); add(t180133, Value((({ Value t180132 = element(b_76402, 0.0); (num(t180132) - num(element(a2_76401, 0.0))); }) * num(t_76403)))); }), ({ Value t180135 = element(a2_76401, 1.0); add(t180135, Value((({ Value t180134 = element(b_76402, 1.0); (num(t180134) - num(element(a2_76401, 1.0))); }) * num(t_76403)))); }), ({ Value t180137 = element(a2_76401, 2.0); add(t180137, Value((({ Value t180136 = element(b_76402, 2.0); (num(t180136) - num(element(a2_76401, 2.0))); }) * num(t_76403)))); })});
}
// drop 80928
Value w12439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76476 = c[0]; Value e_76477 = c[1]; 
(void)({ const Value t180310 = get(self, NM(302), SITE(114241)); ({ const Value t180311[] = {k_76476}; invoke(t180310, NM(115), SITE(114242), t180311, uint32_t(1)); }); });
(void)({ const Value t180312 = self; const Value t180314 = get(t180312, NM(3246), SITE(114243)); const double t180315 = (num(t180314) - (({ Value t180316 = get(e_76477, NM(997), SITE(114244)); (num(t180316) * num(get(e_76477, NM(542), SITE(114245)))); }) * 4.0)); set(t180312, NM(3246), Value(t180315), SITE(114246)); t180315; });
(void)({ Value t180319 = get(e_76477, NM(605), SITE(114249)); ({ const double t180318 = ({ const double t180317 = 0.0; set(get(e_76477, NM(605), SITE(114247)), NM(42), Value(t180317), SITE(114248)); t180317; }); set(t180319, NM(29), Value(t180318), SITE(114250)); t180318; }); });
return undefined;
}
// woodbridge 87079
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77216 = c[0]; Value i_77217 = c[1]; Value T6_77218 = c[2]; 
Value R6_77219 = ({ const Value t181960[] = {K2_77216}; call(G.river3_2693, undefined, t181960, uint32_t(1)); });
if (!truthy(R6_77219)) {
return undefined;
}
double z_77220 = 128.0;
if ((less(({ const Value t181961[] = {get(K2_77216, NM(500), SITE(115241)), Value((num(get(i_77217, NM(103), SITE(115242))) - 80.0))}; call(G.far3_1205, undefined, t181961, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t181962[] = {get(K2_77216, NM(500), SITE(115243)), add(get(i_77217, NM(103), SITE(115244)), Value(80.0))}; call(G.far3_1205, undefined, t181962, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77221 = ({ Value t181963 = get(K2_77216, NM(116), SITE(115245)); (num(t181963) / num(add(Value(z_77220), get(K2_77216, NM(587), SITE(115246))))); }); Value P15_77222 = ({ const Value t181964[] = {K2_77216, ({ Obj* t181965 = object(4); copyInto(t181965, T6_77218); t181965->put(NM(477), ({ const Value t181966 = K2_77216; ({ const Value t181967[] = {get(i_77217, NM(103), SITE(115247)), Value(z_77220)}; invoke(t181966, NM(592), SITE(115248), t181967, uint32_t(2)); }); })); t181965->put(NM(8), ({ const Value t181968 = K2_77216; ({ const Value t181969[] = {get(R6_77219, NM(702), SITE(115249)), Value(z_77220)}; invoke(t181968, NM(593), SITE(115250), t181969, uint32_t(2)); }); })); t181965->put(NM(302), Value(m3_77221)); Value{t181965}; }), made(SHAPE(272), {Value((less(({ const Value t181970 = T6_77218; ({ const Value t181971[] = {Value(1.0)}; invoke(t181970, NM(61), SITE(115251), t181971, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181964, uint32_t(3)); }); Value wood5_77223 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77224 = 92.0;
Value st6_77225 = Value(array());
{ double e_77226 = 0.0;
for (; (e_77226 <= 16.0); (e_77226 = (e_77226 + 1.0))) {
{
double a2_77227 = ((-l_77224) + (((e_77226 * 2.0) * l_77224) / 16.0));
(void)({ const Value t181973 = st6_77225; ({ const Value t181974[] = {listed({listed({Value(a2_77227), Value((-1.0))}), listed({Value(a2_77227), Value(2.6)})}), listed({listed({Value((a2_77227 + 1.2)), Value((-1.0))}), listed({Value((a2_77227 + 1.2)), Value(2.6)})})}; invoke(t181973, NM(2), SITE(115252), t181974, uint32_t(2)); }); });
}
} }
(void)({ const Value t181975 = P15_77222; ({ const Value t181976[] = {st6_77225, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77221)))}; invoke(t181975, NM(210), SITE(115253), t181976, uint32_t(3)); }); });
for (Walk t181977(listed({Value((-1.0)), Value(1.0)})); t181977.next();) { Value d_77228 = t181977.now();
{
(void)({ const Value t181978 = P15_77222; ({ const Value t181979[] = {listed({listed({Value((num(d_77228) * (l_77224 - 2.0))), Value((-1.0))}), listed({Value((num(d_77228) * (l_77224 - 2.0))), Value(2.4)}), listed({Value((num(d_77228) * (l_77224 + 22.0))), Value(1.6)}), listed({Value((num(d_77228) * (l_77224 + 30.0))), Value((-1.0))})}), G.STONE2_2696}; invoke(t181978, NM(562), SITE(115254), t181979, uint32_t(2)); }); });
(void)({ const Value t181980 = P15_77222; ({ const Value t181981[] = {Value((num(d_77228) * (l_77224 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77228)}; invoke(t181980, NM(574), SITE(115255), t181981, uint32_t(5)); }); });
(void)({ const Value t181982 = P15_77222; ({ const Value t181983[] = {Value((num(d_77228) * (l_77224 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t181982, NM(574), SITE(115256), t181983, uint32_t(5)); }); });
}
}
(void)({ const Value t181984 = P15_77222; ({ const Value t181985[] = {Value((-l_77224)), Value(2.5), Value((2.0 * l_77224)), Value(1.3), wood5_77223}; invoke(t181984, NM(476), SITE(115257), t181985, uint32_t(5)); }); });
(void)({ const Value t181986 = P15_77222; ({ const Value t181987[] = {Value((-l_77224)), Value(3.8), Value((2.0 * l_77224)), Value(1.5), ({ const Value t181988 = K2_77216; ({ const Value t181989[] = {({ const Value t181990 = K2_77216; ({ const Value t181991[] = {({ const Value t181992 = get(K2_77216, NM(207), SITE(115258)); ({ const Value t181993[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t181992, NM(193), SITE(115259), t181993, uint32_t(1)); }); }), G.WARM4_1157, Value((0.45 * num(({ const Value t181994 = get(K2_77216, NM(207), SITE(115260)); ({ const Value t181995[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t181994, NM(220), SITE(115261), t181995, uint32_t(4)); }); }))))}; invoke(t181990, NM(556), SITE(115262), t181991, uint32_t(3)); }); })}; invoke(t181988, NM(555), SITE(115263), t181989, uint32_t(1)); }); }), Value(false)}; invoke(t181986, NM(476), SITE(115264), t181987, uint32_t(6)); }); });
(void)({ const Value t181996 = P15_77222; ({ const Value t181997[] = {({ const Value t181998 = global(NM(122), SITE(115265)); ({ const Value t181999[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12548, "", 2, {Value(l_77224)}, 2))}; invoke(t181998, NM(123), SITE(115266), t181999, uint32_t(2)); }); }), wood5_77223, Value(1.0)}; invoke(t181996, NM(210), SITE(115267), t181997, uint32_t(3)); }); });
(void)({ const Value t182000 = P15_77222; ({ const Value t182001[] = {listed({listed({Value(((-l_77224) - 1.0)), Value(5.1)}), listed({Value(((-l_77224) + 0.6)), Value(7.9)}), listed({Value((l_77224 - 0.6)), Value(7.9)}), listed({Value((l_77224 + 1.0)), Value(5.1)})}), ({ const Value t182002 = P15_77222; ({ const Value t182003[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182002, NM(565), SITE(115268), t182003, uint32_t(1)); }); })}; invoke(t182000, NM(562), SITE(115269), t182001, uint32_t(2)); }); });
if ((less(get(K2_77216, NM(613), SITE(115270)), Value(0.3), 0) && less(get(K2_77216, NM(294), SITE(115271)), Value(0.5), 0))) {
{ double e_77231 = 0.0;
for (; (e_77231 < 46.0); (e_77231 = (e_77231 + 1.0))) {
(void)({ const Value t182005 = P15_77222; ({ const Value t182006[] = {Value((((-l_77224) + 1.0) + (e_77231 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182007 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182007, double(i32(e_77231) & i32(1.0))); }), Value(false)}; invoke(t182005, NM(476), SITE(115272), t182006, uint32_t(6)); }); });
} }
}
(void)({ const Value t182008 = P15_77222; ({ const Value t182009[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182008, NM(570), SITE(115273), t182009, uint32_t(5)); }); });
(void)({ const Value t182010 = P15_77222; ({ const Value t182011[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182012 = P15_77222; ({ const Value t182013[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182012, NM(565), SITE(115274), t182013, uint32_t(1)); }); })}; invoke(t182010, NM(562), SITE(115275), t182011, uint32_t(2)); }); });
(void)({ const Value t182014 = P15_77222; ({ const Value t182015[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77217, NM(492), SITE(115276))}; invoke(t182014, NM(569), SITE(115277), t182015, uint32_t(9)); }); });
(void)({ const Value t182016 = P15_77222; ({ const Value t182017[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182016, NM(567), SITE(115278), t182017, uint32_t(3)); }); });
{ double e_77232 = 0.0;
for (; (e_77232 < 5.0); (e_77232 = (e_77232 + 1.0))) {
{
double a2_77233 = ({ double t182020 = ((-70.0) + (e_77232 * 8.0)); (t182020 + (2.0 * std::sin(({ double t182019 = (num(get(K2_77216, NM(502), SITE(115279))) * 0.2); (t182019 + e_77232); })))); });
(void)({ const Value t182021 = P15_77222; ({ const Value t182022[] = {listed({listed({Value(a2_77233), Value(0.0)}), listed({Value((a2_77233 + 0.3)), Value(0.5)}), listed({Value((a2_77233 + 1.0)), Value(0.45)}), listed({Value((a2_77233 + 1.1)), Value(1.1)}), listed({Value((a2_77233 + 1.4)), Value(0.9)}), listed({Value((a2_77233 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182021, NM(562), SITE(115280), t182022, uint32_t(3)); }); });
}
} }
(void)({ const Value t182023[] = {K2_77216, P15_77222, Value((-l_77224)), Value(l_77224), Value(3.0)}; call(G.mirror3_1168, undefined, t182023, uint32_t(5)); });
return undefined;
}
// way4 87113
Value f12550(Value u2_77248, Value z0_77238, Value i_77235, double d_77239, Value K2_77234) { 
double z_77249 = (num(z0_77238) * (1.0 + (1.9 * num(u2_77248)))); Value X_77250 = ({ Value t182088 = get(i_77235, NM(103), SITE(115319)); add(t182088, Value((d_77239 * ({ double t182087 = ((-70.0) + (260.0 * num(u2_77248))); (t182087 + (26.0 * std::sin((num(u2_77248) * 5.0)))); })))); }); double m3_77251 = ({ Value t182089 = get(K2_77234, NM(116), SITE(115320)); (num(t182089) / num(add(Value(z_77249), get(K2_77234, NM(587), SITE(115321))))); });
return listed({({ const Value t182090 = K2_77234; ({ const Value t182091[] = {X_77250, Value(z_77249)}; invoke(t182090, NM(592), SITE(115322), t182091, uint32_t(2)); }); }), ({ const Value t182092 = K2_77234; ({ const Value t182093[] = {({ const Value t182094 = get(K2_77234, NM(104), SITE(115323)); ({ const Value t182095[] = {X_77250, Value(z_77249)}; invoke(t182094, NM(81), SITE(115324), t182095, uint32_t(2)); }); }), Value(z_77249)}; invoke(t182092, NM(593), SITE(115325), t182093, uint32_t(2)); }); }), Value(m3_77251)});
}
// y 87675
Value w12608(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77632 = c.fn->held_()[0];  Value z_77636 = c[0]; 
double e_77637 = 0.0;
while ((({ double t183058 = e_77637; (t183058 < (num(lengthOf(l_77632, SITE(115952))) - 2.0)); }) && less(z_77636, element(element(l_77632, (e_77637 + 1.0)), 0.0), 1))) {
(e_77637 = (e_77637 + 1.0));
}
const Value t183059 = listOf(element(l_77632, e_77637)); Value a2_77638 = element(t183059, 0.0); Value p_77639 = element(t183059, 1.0); const Value t183060 = listOf(element(l_77632, (e_77637 + 1.0))); Value b_77640 = element(t183060, 0.0); Value q2_77641 = element(t183060, 1.0); Value u_77642 = ({ const Value t183061[] = {Value(({ double t183062 = (num(z_77636) - num(a2_77638)); (t183062 / (num(b_77640) - num(a2_77638))); }))}; call(G.clamp4_264, undefined, t183061, uint32_t(1)); });
return Value(({ Value t183066 = ({ const Value t183063[] = {p_77639, q2_77641, u_77642}; call(G.mix3_265, undefined, t183063, uint32_t(3)); }); (num(t183066) - ({ double t183065 = ({ double t183064 = (4.0 * num(u_77642)); (t183064 * (1.0 - num(u_77642))); }); (t183065 * Jmin(7.0, ((num(b_77640) - num(a2_77638)) * 0.02))); })); }));
}
// summer 88413
Value w12698(const Call& c) { Globals& G = *now_; (void)c;     Value e_78055 = c[0]; 
return ({ const bool t184044 = (less(get(e_78055, NM(614), SITE(116541)), Value(135.0), 1) && less(get(e_78055, NM(614), SITE(116542)), Value(265.0), 0)); !t184044 ? Value(t184044) : ({ const Value t184043[] = {e_78055}; call(G.day2_2774, undefined, t184043, uint32_t(1)); }); });
}
// function 88417
Value w12703(const Call& c) { (void)c;   const Value b_78060 = c.fn->held_()[0]; const Value u_78061 = c.fn->held_()[1];  Value q2_78062 = c[0]; Value i_78063 = c[1]; 
return add(q2_78062, Value(((num(element(b_78060, i_78063)) - num(q2_78062)) * num(u_78061))));
}
// function 88644
Value w12715(const Call& c) { Globals& G = *now_; (void)c;     Value e_78090 = c[0]; 
return ({ const Value t184069 = ({ const Value t184068[] = {e_78090}; call(G.open3_2775, undefined, t184068, uint32_t(1)); }); !truthy(t184069) ? t184069 : Value(less(get(get(e_78090, NM(501), SITE(116580)), NM(42), SITE(116581)), Value(1450.0), 1)); });
}
// applecrates 88888
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78230 = c[0]; Value q2_78231 = c[1]; Value T6_78232 = c[2]; 
Value P15_78233 = f477(K2_78230, T6_78232, undefined);
{ double e_78234 = 0.0;
for (; (e_78234 < 5.0); (e_78234 = (e_78234 + 1.0))) {
{ double u_78235 = 0.0;
for (; ({ double t184364 = u_78235; (t184364 < ((e_78234 < 2.0) ? 3.0 : ((e_78234 < 4.0) ? 2.0 : 1.0))); }); (u_78235 = (u_78235 + 1.0))) {
{
(void)({ const Value t184365 = P15_78233; ({ const Value t184366[] = {Value(((-3.0) + (e_78234 * 1.35))), Value((u_78235 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t184365, NM(476), SITE(116753), t184366, uint32_t(5)); }); });
(void)({ const Value t184367 = P15_78233; ({ const Value t184368[] = {Value(((-2.9) + (e_78234 * 1.35))), Value(((u_78235 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78234) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t184367, NM(476), SITE(116754), t184368, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t184369[] = {K2_78230}; call(G.out4_2789, undefined, t184369, uint32_t(1)); }))) {
{
(void)({ const Value t184370[] = {K2_78230, q2_78231, Value((-4.4)), made(SHAPE(1909), {Value(1.0), TX(1076), Value(2.0), TX(11764)})}; call(G.one6_2792, undefined, t184370, uint32_t(4)); });
(void)({ const Value t184371 = K2_78230; ({ const Value t184372[] = {made(SHAPE(1910), {TX(180), add(get(q2_78231, NM(103), SITE(116755)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78231, NM(493), SITE(116756)), Value(function(w12747, "", 1, {K2_78230, q2_78231}, 2))}; invoke(t184371, NM(1596), SITE(116757), t184372, uint32_t(3)); }); });
}
}
return undefined;
}
// function 90706
Value w12897(const Call& c) { (void)c;   const Value c2_78993 = c.fn->held_()[0]; const Value P15_78997 = c.fn->held_()[1];  Value p_79003 = c[0]; Value e_79004 = c[1]; 
return ({ const Value t186388 = c2_78993; const Value t186389 = element(t186388, (truthy(e_79004) ? TX(257) : TX(258))); ({ const Value t186390[] = {({ const Value t186391 = P15_78997; ({ const Value t186392[] = {element(p_79003, 0.0)}; invoke(t186391, NM(477), SITE(117909), t186392, uint32_t(1)); }); }), ({ const Value t186393 = P15_78997; ({ const Value t186394[] = {element(p_79003, 1.0)}; invoke(t186393, NM(560), SITE(117910), t186394, uint32_t(1)); }); })}; call(t186389, t186388, t186390, uint32_t(2)); }); });
}
// function 90714
Value w12899(const Call& c) { (void)c;   const Value P15_78997 = c.fn->held_()[0]; const Value K2_78989 = c.fn->held_()[1]; const Value L5_78994 = c.fn->held_()[2];  Value d_79007 = c[0]; Value share9_79008 = c[1]; 
return ({ const Value t186402 = P15_78997; ({ const Value t186403[] = {(less(d_79007, Value(0.0), 1) ? listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}) : listed({listed({Value(52.0), Value(6.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(21.0), Value(40.0)}), listed({Value(25.0), Value(24.0)}), listed({Value(25.0), Value(8.0)}), listed({Value(34.0), Value(3.0)})})), ({ const Value t186404 = K2_78989; ({ const Value t186405[] = {({ const Value t186406 = get(K2_78989, NM(207), SITE(117913)); ({ const Value t186407[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186406, NM(193), SITE(117914), t186407, uint32_t(1)); }); }), Value(((0.5 * (0.3 + (0.7 * num(get(L5_78994, NM(575), SITE(117915)))))) * num(share9_79008)))}; invoke(t186404, NM(555), SITE(117916), t186405, uint32_t(2)); }); }), Value(false)}; invoke(t186402, NM(562), SITE(117917), t186403, uint32_t(3)); }); });
}
// function 90740
Value w12902(const Call& c) { (void)c;   const Value K2_79009 = c.fn->held_()[0]; const Value i_79010 = c.fn->held_()[1]; Box* e_79021 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79012 = c.fn->held_()[3];   
return ({ const Value t186473 = K2_79009; ({ const Value t186474[] = {TX(1685), Value(({ double t186477 = ({ double t186475 = (num(get(i_79010, NM(103), SITE(117954))) - 26.0); (t186475 + (num(e_79021->v) * 3.0)); }); (t186477 + (1.4 * std::sin(num(({ double t186476 = (num(get(K2_79009, NM(502), SITE(117955))) * 0.07); add(Value(t186476), e_79021->v); }))))); })), Value(({ double t186478 = (num(get(i_79010, NM(493), SITE(117956))) - 2.0); (t186478 + double(i32(num(e_79021->v)) & i32(1.0))); })), made(SHAPE(1927), {Value((less(({ const Value t186479[] = {add(Value(20.0), e_79021->v)}; call(r4_79012, undefined, t186479, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79009, NM(502), SITE(117957))})}; invoke(t186473, NM(1152), SITE(117958), t186474, uint32_t(4)); }); });
}
// room 91375
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value i_79409 = c[0]; 
return (equal(({ const Value t187552[] = {TX(48), i_79409}; call(G.kindOf2_1303, undefined, t187552, uint32_t(2)); }), TX(559)) ? G.SWEPTROOM_2879 : made(SHAPE(1920), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// rooms 91908
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79645 = c[0]; Value P15_79646 = c[1]; Value a2_79647 = c[2]; Value b_79648 = c[3]; Value w_79649 = c[4]; Value h4_79650 = c[5]; Value s2_79651 = c[6]; 
if (less(get(get(K2_79645, NM(207), SITE(118893)), NM(65), SITE(118894)), Value(0.02), 0)) {
return undefined;
}
Value nx_79652 = ({ const Value t187946[] = {Value(Jround((num(w_79649) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t187946, uint32_t(3)); }); Value ny_79653 = ({ const Value t187947[] = {Value(Jround((num(h4_79650) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t187947, uint32_t(3)); });
(void)({ const Value t187948 = P15_79646; ({ const Value t187949[] = {add(a2_79647, Value(1.4)), add(b_79648, Value(2.0)), nx_79652, ny_79653, Value(((num(w_79649) - 2.0) / num(nx_79652))), Value(((num(h4_79650) - 2.0) / num(ny_79653))), Value(Jmax(1.4, ((num(w_79649) / num(nx_79652)) * 0.5))), Value(Jmax(1.4, ((num(h4_79650) / num(ny_79653)) * 0.4))), s2_79651, made(SHAPE(1526), {Value(0.6)})}; invoke(t187948, NM(569), SITE(118895), t187949, uint32_t(10)); }); });
return undefined;
}
// function 92018
Value w13031(const Call& c) { (void)c;   const Value t_79665 = c.fn->held_()[0]; const double room9_79667 = num(c.fn->held_()[1]); const Value busy3_79668 = c.fn->held_()[2];  const Value t187992 = listOf(c[0]); Value h4_79673 = element(t187992, 0.0); const Value t187993 = listOf(element(t187992, 1.0)); Value what_79674 = element(t187993, 0.0); Value z_79675 = element(t187993, 1.0); Value i_79676 = c[1]; 
Value s2_79677 = ({ Value t187995 = add(get(t_79665, NM(103), SITE(118931)), Value(350.0)); add(t187995, Value((room9_79667 * num(({ Value t187994 = add(i_79676, Value(0.3)); add(t187994, Value((0.4 * num(h4_79673)))); }))))); });
for (Walk t187996(busy3_79668); t187996.next();) { Value q2_79678 = t187996.now();
if ((std::fabs(({ Value t187997 = get(q2_79678, NM(103), SITE(118932)); (num(t187997) - num(s2_79677)); })) < 190.0)) {
(void)(s2_79677 = ({ Value t187999 = get(q2_79678, NM(103), SITE(118933)); add(t187999, Value((({ Value t187998 = s2_79677; less(t187998, get(q2_79678, NM(103), SITE(118934)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1939), {what_79674, z_79675, s2_79677, Value(double(i32((num(h4_79673) * 10000.0)) | i32(0.0))), TX(616)});
}
// regions5 92327
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value old3_79743 = c[0]; Value plain12_79744 = c[1]; 
const Value t188106 = old3_79743; needObject(t188106); Value basin2_79745 = get(t188106, NM(3286), SITE(119039)); Value mojave_79746 = get(t188106, NM(1808), SITE(119040)); Value buttes2_79747 = get(t188106, NM(1632), SITE(119041)); Value town2_79748 = get(t188106, NM(487), SITE(119042)); Value wild3_79749 = get(mojave_79746, NM(461), SITE(119043)); Value water5_79750 = made(SHAPE(1942), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_79751 = Value(function(w13061, "only2", 1, {}, 2));
return made(SHAPE(1943), {({ Obj* t188107 = object(36); copyInto(t188107, basin2_79745); t188107->put(NM(91), TX(12611)); t188107->put(NM(702), Value(1284.0)); t188107->put(NM(96), Value(14000.0)); t188107->put(NM(739), Value(1.4)); t188107->put(NM(681), listed({Value(1300.0), Value(2100.0)})); t188107->put(NM(740), Value(0.3)); t188107->put(NM(130), Value(3.0)); t188107->put(NM(61), listed({Value(6000.0), Value(20000.0)})); t188107->put(NM(707), Value(0.92)); t188107->put(NM(710), Value(30.0)); t188107->put(NM(578), Value(5.6)); t188107->put(NM(3238), Value(true)); t188107->put(NM(1387), Value(true)); t188107->put(NM(618), Value(false)); t188107->put(NM(1588), Value(0.0)); t188107->put(NM(192), get(G.SHAPE3_2891, NM(3287), SITE(119044))); t188107->put(NM(359), Value(2300.0)); t188107->put(NM(722), Value(3400.0)); t188107->put(NM(1461), listed({Value(124.0), Value(112.0), Value(112.0)})); t188107->put(NM(717), Value(array())); t188107->put(NM(640), listed({Value(244.0), Value(242.0), Value(236.0)})); t188107->put(NM(1066), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t188107->put(NM(1531), Value(0.1)); t188107->put(NM(619), listed({Value(198.0), Value(190.0), Value(180.0)})); t188107->put(NM(450), Value(array())); t188107->put(NM(552), Value(0.02)); t188107->put(NM(479), Value(0.0)); t188107->put(NM(1472), Value(0.0)); t188107->put(NM(1529), listed({Value(190.0), Value(178.0), Value(136.0)})); t188107->put(NM(1105), Value(function(w13063, "species", 1, {}, 2))); t188107->put(NM(721), listed({listed({TX(12612), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(12613), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(12614), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(12615), Value(259.0), Value(259.0)}), listed({TX(12612), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1987), Value(1400.0), Value(2600.0)}), listed({TX(12616), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188107->put(NM(342), Value(true)); t188107->put(NM(756), listed({listed({TX(11640), Value(1.0)}), listed({TX(11643), Value(1.0)}), listed({TX(12009), Value(1.4)}), listed({TX(12618), Value(0.8)}), listed({TX(12367), Value(0.6)})})); t188107->put(NM(461), listed({listed({TX(12619), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12620), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12621), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2939}), listed({TX(12622), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(12623), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12624), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(12625), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w13064, "", 1, {}, 2))}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12626), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937}), listed({TX(12627), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t188107->put(NM(1554), listed({listed({TX(644), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12628), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(12630), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2936})})); Value{t188107}; }), ({ Obj* t188108 = object(29); copyInto(t188108, mojave_79746); t188108->put(NM(91), TX(12631)); t188108->put(NM(702), Value(1180.0)); t188108->put(NM(96), Value(7000.0)); t188108->put(NM(739), Value(44.0)); t188108->put(NM(681), listed({Value(600.0), Value(980.0)})); t188108->put(NM(740), Value(6.0)); t188108->put(NM(61), listed({Value(1100.0), Value(5200.0)})); t188108->put(NM(707), Value(0.52)); t188108->put(NM(710), Value(24.0)); t188108->put(NM(578), Value(4.0)); t188108->put(NM(342), Value(false)); t188108->put(NM(618), Value(false)); t188108->put(NM(3295), Value(true)); t188108->put(NM(192), ({ const Value t188109[] = {made(SHAPE(1944), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain12_79744, undefined, t188109, uint32_t(1)); })); t188108->put(NM(359), Value(1700.0)); t188108->put(NM(722), Value(2600.0)); t188108->put(NM(1461), listed({Value(150.0), Value(120.0), Value(98.0)})); t188108->put(NM(640), listed({Value(180.0), Value(152.0), Value(114.0)})); t188108->put(NM(1066), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t188108->put(NM(619), listed({Value(186.0), Value(154.0), Value(124.0)})); t188108->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(12633), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(12634), Value(0.3), Value(0.7), Value(0.05)})})); t188108->put(NM(552), Value(1.5)); t188108->put(NM(1472), Value(0.12)); t188108->put(NM(87), Value(0.5)); t188108->put(NM(1105), Value(function(w13065, "species", 1, {}, 2))); t188108->put(NM(721), listed({listed({TX(12635), Value(130.0), Value(230.0)}), listed({TX(12636), Value(300.0), Value(560.0)}), listed({TX(12635), Value(160.0), Value(300.0)}), listed({TX(12637), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(12636), Value(340.0), Value(620.0)}), listed({TX(12638), Value(130.0), Value(240.0)}), listed({TX(12639), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(12640), Value(260.0), Value(460.0)})})); t188108->put(NM(461), ({ Arr* t188110 = array(10); t188110->push(listed({TX(12641), Value(4.0), Value(54.0), Value(72.0)})); t188110->push(listed({TX(12642), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})); t188110->push(listed({TX(12643), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2939})); t188110->push(listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938})); t188110->push(listed({TX(12626), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_2937})); t188110->push(listed({TX(1474), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); t188110->push(listed({TX(12645), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2936})); t188110->push(listed({TX(12646), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2936})); spread(t188110, ({ const Value t188111[] = {wild3_79749, TX(1223), TX(1224), TX(11921), TX(12647), TX(1071), TX(2013), TX(12352), TX(12648), TX(1396), TX(2016)}; call(only2_79751, undefined, t188111, uint32_t(11)); })); t188110->push(listed({TX(1745), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940})); Value{t188110}; })); t188108->put(NM(1554), listed({listed({TX(12649), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(644), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(1200), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939})})); Value{t188108}; }), ({ Obj* t188112 = object(35); copyInto(t188112, buttes2_79747); t188112->put(NM(91), TX(12650)); t188112->put(NM(761), Value(0.06)); t188112->put(NM(702), Value(1480.0)); t188112->put(NM(96), Value(5200.0)); t188112->put(NM(739), Value(60.0)); t188112->put(NM(681), listed({Value(420.0), Value(700.0)})); t188112->put(NM(740), Value(7.0)); t188112->put(NM(130), Value(7.6)); t188112->put(NM(697), Value(44.0)); t188112->put(NM(698), Value(24.0)); t188112->put(NM(61), listed({Value(280.0), Value(2200.0)})); t188112->put(NM(707), Value(0.34)); t188112->put(NM(710), Value(24.0)); t188112->put(NM(578), Value(3.2)); t188112->put(NM(1632), Value(0.0)); t188112->put(NM(1985), Value(true)); t188112->put(NM(733), Value(90.0)); t188112->put(NM(192), get(G.SHAPE3_2891, NM(3289), SITE(119045))); t188112->put(NM(359), Value(1500.0)); t188112->put(NM(722), Value(2400.0)); t188112->put(NM(1461), listed({Value(172.0), Value(104.0), Value(78.0)})); t188112->put(NM(1547), Value(true)); t188112->put(NM(1588), Value(0.1)); t188112->put(NM(640), listed({Value(184.0), Value(116.0), Value(80.0)})); t188112->put(NM(1066), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t188112->put(NM(619), listed({Value(190.0), Value(104.0), Value(70.0)})); t188112->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(12633), Value(0.4), Value(0.8), Value(0.08)})})); t188112->put(NM(552), Value(0.72)); t188112->put(NM(1472), Value(0.5)); t188112->put(NM(1105), Value(function(w13066, "species", 1, {}, 2))); t188112->put(NM(717), listed({listed({TX(495), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(420.0)})})); t188112->put(NM(721), listed({listed({TX(12651), Value(300.0), Value(520.0)}), listed({TX(12652), Value(150.0), Value(260.0)}), listed({TX(12653), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12655), Value(151.0), Value(168.0)}), listed({TX(12656), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(12652), Value(180.0), Value(320.0)}), listed({TX(12657), Value(420.0), Value(760.0)}), listed({TX(12654), Value(330.0), Value(560.0)}), listed({TX(12651), Value(340.0), Value(600.0)})})); t188112->put(NM(461), listed({listed({TX(12658), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12659), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(12660), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12661), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2939}), listed({TX(12662), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12641), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(12663), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12664), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2939}), listed({TX(12645), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2936}), listed({TX(12665), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12666), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(1206), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2939}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12644), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(12626), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188112->put(NM(1554), listed({listed({TX(12667), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2939}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188112}; }), ({ Obj* t188113 = object(28); copyInto(t188113, town2_79748); t188113->put(NM(91), TX(12668)); t188113->put(NM(714), TX(52)); t188113->put(NM(342), Value(false)); t188113->put(NM(821), Value(true)); t188113->put(NM(702), Value(620.0)); t188113->put(NM(707), Value(0.84)); t188113->put(NM(61), listed({Value(1600.0), Value(5000.0)})); t188113->put(NM(710), Value(5.0)); t188113->put(NM(578), Value(2.2)); t188113->put(NM(726), Value(false)); t188113->put(NM(1088), TX(305)); t188113->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119046))); t188113->put(NM(177), listed({Value(500.0), Value(900.0)})); t188113->put(NM(640), listed({Value(150.0), Value(136.0), Value(118.0)})); t188113->put(NM(1066), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t188113->put(NM(1531), Value(0.0)); t188113->put(NM(552), Value(0.02)); t188113->put(NM(479), Value(0.0)); t188113->put(NM(450), Value(array())); t188113->put(NM(87), Value(1.6)); t188113->put(NM(829), TX(52)); t188113->put(NM(746), Value(13.0)); t188113->put(NM(721), listed({listed({TX(12669), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(12670), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(11737), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(12671), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(12669), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(12672), Value(210.0), Value(260.0), Value(1.0)})})); t188113->put(NM(1105), Value(function(w13067, "species", 1, {}, 2))); t188113->put(NM(756), listed({listed({TX(11641), Value(2.0)}), listed({TX(12010), Value(1.6)}), listed({TX(12009), Value(1.0)}), listed({TX(11643), Value(0.6)})})); t188113->put(NM(461), listed({listed({TX(4897), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(12673), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12674), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12675), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12676), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(12677), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(12678), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(11651), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(2013), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12593), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.0), Value(0.0), Value(0.0)})})); t188113->put(NM(1554), listed({listed({TX(12679), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(12680), Value(1.6), Value(0.0), Value(0.0)})})); Value{t188113}; }), ({ Obj* t188114 = object(30); copyInto(t188114, town2_79748); t188114->put(NM(91), TX(12681)); t188114->put(NM(714), TX(2103)); t188114->put(NM(342), Value(false)); t188114->put(NM(2390), Value(true)); t188114->put(NM(1657), Value(1800.0)); t188114->put(NM(702), Value(690.0)); t188114->put(NM(681), listed({Value(460.0), Value(620.0)})); t188114->put(NM(707), Value(0.5)); t188114->put(NM(61), listed({Value(600.0), Value(2400.0)})); t188114->put(NM(710), Value(5.0)); t188114->put(NM(578), Value(2.6)); t188114->put(NM(726), Value(false)); t188114->put(NM(1088), TX(305)); t188114->put(NM(192), get(G.SHAPE3_2891, NM(661), SITE(119047))); t188114->put(NM(177), listed({Value(500.0), Value(1000.0)})); t188114->put(NM(640), listed({Value(166.0), Value(142.0), Value(112.0)})); t188114->put(NM(1066), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t188114->put(NM(1531), Value(0.22)); t188114->put(NM(552), Value(0.3)); t188114->put(NM(479), Value(0.62)); t188114->put(NM(450), Value(array())); t188114->put(NM(87), Value(1.2)); t188114->put(NM(829), TX(492)); t188114->put(NM(746), Value(15.0)); t188114->put(NM(721), listed({listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(765), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12684), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(12685), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(12686), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(12683), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(12682), Value(90.0), Value(130.0), Value(1.0)})})); t188114->put(NM(1105), Value(function(w13068, "species", 1, {}, 2))); t188114->put(NM(756), listed({listed({TX(11641), Value(2.0)}), listed({TX(138), Value(2.0)}), listed({TX(11643), Value(1.0)}), listed({TX(12010), Value(0.6)}), listed({TX(12009), Value(0.8)})})); t188114->put(NM(461), listed({listed({TX(12687), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12688), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12689), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12690), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12691), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12692), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12693), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12694), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(2013), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(12695), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12646), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12696), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936})})); t188114->put(NM(1554), listed({listed({TX(1223), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12679), Value(1.0), Value(0.0), Value(0.0)})})); Value{t188114}; }), ({ Obj* t188115 = object(38); copyInto(t188115, mojave_79746); copyInto(t188115, water5_79750); t188115->put(NM(91), TX(12697)); t188115->put(NM(702), add(get(G.LEVEL5_2882, NM(1642), SITE(119048)), Value(10.0))); t188115->put(NM(96), Value(2600.0)); t188115->put(NM(739), Value(5.0)); t188115->put(NM(681), listed({Value(340.0), Value(480.0)})); t188115->put(NM(740), Value(2.6)); t188115->put(NM(130), Value(7.0)); t188115->put(NM(697), Value(55.0)); t188115->put(NM(698), Value(26.0)); t188115->put(NM(61), listed({Value(260.0), Value(1700.0)})); t188115->put(NM(707), Value(0.24)); t188115->put(NM(710), Value(13.0)); t188115->put(NM(578), Value(4.0)); t188115->put(NM(175), add(get(G.LEVEL5_2882, NM(1642), SITE(119049)), Value(6.0))); t188115->put(NM(628), Value((-0.5))); t188115->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1642), SITE(119050)), listed({Value(36.0), Value(88.0), Value(116.0)})})); t188115->put(NM(620), get(G.BANK3_2883, NM(1642), SITE(119051))); t188115->put(NM(48), Value(true)); t188115->put(NM(192), get(G.SHAPE3_2891, NM(1642), SITE(119052))); t188115->put(NM(1461), listed({Value(146.0), Value(98.0), Value(78.0)})); t188115->put(NM(359), Value(900.0)); t188115->put(NM(722), Value(1700.0)); t188115->put(NM(1588), Value(0.0)); t188115->put(NM(733), Value(90.0)); t188115->put(NM(640), listed({Value(172.0), Value(128.0), Value(96.0)})); t188115->put(NM(1066), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t188115->put(NM(1531), Value(0.2)); t188115->put(NM(619), listed({Value(152.0), Value(98.0), Value(76.0)})); t188115->put(NM(552), Value(0.34)); t188115->put(NM(479), Value(0.0)); t188115->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188115->put(NM(1105), Value(function(w13069, "species", 1, {}, 2))); t188115->put(NM(721), listed({listed({TX(12698), Value(260.0), Value(300.0)}), listed({TX(12699), Value(160.0), Value(235.0)}), listed({TX(12700), Value(130.0), Value(170.0)}), listed({TX(12701), Value(108.0), Value(126.0)}), listed({TX(12702), Value(152.0), Value(210.0)}), listed({TX(12703), Value(108.0), Value(124.0)}), listed({TX(12699), Value(160.0), Value(252.0)}), listed({TX(12700), Value(130.0), Value(170.0)})})); t188115->put(NM(756), listed({listed({TX(11640), Value(2.4)}), listed({TX(12367), Value(1.6)}), listed({TX(12647), Value(1.4)}), listed({TX(12010), Value(0.6)})})); t188115->put(NM(461), listed({listed({TX(12704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12705), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2281), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12706), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1217), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12645), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12352), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(12707), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w13070, "", 1, {}, 2))}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t188115->put(NM(1554), listed({listed({TX(12708), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(644), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_2937})})); Value{t188115}; }), ({ Obj* t188116 = object(46); copyInto(t188116, basin2_79745); t188116->put(NM(91), TX(12709)); t188116->put(NM(761), Value(0.15)); t188116->put(NM(744), Value(false)); t188116->put(NM(729), Value(true)); t188116->put(NM(702), Value(2360.0)); t188116->put(NM(96), Value(4200.0)); t188116->put(NM(739), Value(46.0)); t188116->put(NM(681), listed({Value(360.0), Value(540.0)})); t188116->put(NM(740), Value(7.0)); t188116->put(NM(130), Value(7.4)); t188116->put(NM(697), Value(44.0)); t188116->put(NM(698), Value(24.0)); t188116->put(NM(61), listed({Value(220.0), Value(1700.0)})); t188116->put(NM(707), Value(0.3)); t188116->put(NM(710), Value(22.0)); t188116->put(NM(578), Value(4.0)); t188116->put(NM(628), Value(0.1)); t188116->put(NM(733), Value(90.0)); t188116->put(NM(192), get(G.SHAPE3_2891, NM(3296), SITE(119053))); t188116->put(NM(359), Value(1500.0)); t188116->put(NM(722), Value(2400.0)); t188116->put(NM(1461), listed({Value(112.0), Value(118.0), Value(92.0)})); t188116->put(NM(1588), Value(0.4)); t188116->put(NM(1547), Value(true)); t188116->put(NM(175), Value(1200.0)); t188116->put(NM(829), TX(12609)); t188116->put(NM(1088), TX(758)); t188116->put(NM(1530), Value(false)); t188116->put(NM(138), listed({Value(2000.0), Value(3050.0), ({ const Value t188117[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2884, undefined, t188117, uint32_t(2)); })})); t188116->put(NM(640), ({ const Value t188118[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2884, undefined, t188118, uint32_t(2)); })); t188116->put(NM(1066), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t188116->put(NM(1531), Value(0.2)); t188116->put(NM(619), listed({Value(150.0), Value(132.0), Value(116.0)})); t188116->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.1)})})); t188116->put(NM(552), Value(0.74)); t188116->put(NM(479), Value(0.01)); t188116->put(NM(1472), Value(0.24)); t188116->put(NM(1529), listed({Value(156.0), Value(158.0), Value(92.0)})); t188116->put(NM(1546), Value(3000.0)); t188116->put(NM(1105), Value(function(w13071, "species", 3, {}, 2))); t188116->put(NM(721), listed({listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12711), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12712), Value(300.0), Value(460.0)}), listed({TX(12713), Value(151.0), Value(164.0)}), listed({TX(12714), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(12715), Value(151.0), Value(170.0)}), listed({TX(12710), Value(151.0), Value(164.0)}), listed({TX(12716), Value(420.0), Value(760.0)})})); t188116->put(NM(756), listed({listed({TX(12717), Value(2.4)}), listed({TX(12367), Value(1.8)}), listed({TX(11643), Value(1.4)}), listed({TX(138), Value(2.0)})})); t188116->put(NM(717), listed({listed({TX(495), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t188116->put(NM(461), listed({listed({TX(12718), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12719), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(12720), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm8_2940}), listed({TX(12721), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2942}), listed({TX(12722), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(12723), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2941}), listed({TX(12724), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2941}), listed({TX(12725), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2943}), listed({TX(12726), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(12644), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk3_2938}), listed({TX(1206), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12727), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12662), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188116->put(NM(1554), listed({listed({TX(1200), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(12729), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188116}; }), ({ Obj* t188119 = object(47); copyInto(t188119, basin2_79745); copyInto(t188119, water5_79750); t188119->put(NM(91), TX(12730)); t188119->put(NM(761), Value(1.01)); t188119->put(NM(744), Value(false)); t188119->put(NM(729), Value(false)); t188119->put(NM(702), add(get(G.LEVEL5_2882, NM(1648), SITE(119054)), Value(9.0))); t188119->put(NM(96), Value(2600.0)); t188119->put(NM(739), Value(5.0)); t188119->put(NM(681), listed({Value(340.0), Value(470.0)})); t188119->put(NM(740), Value(2.6)); t188119->put(NM(130), Value(6.0)); t188119->put(NM(697), Value(55.0)); t188119->put(NM(698), Value(26.0)); t188119->put(NM(61), listed({Value(240.0), Value(1600.0)})); t188119->put(NM(707), Value(0.24)); t188119->put(NM(710), Value(14.0)); t188119->put(NM(578), Value(3.0)); t188119->put(NM(175), add(get(G.LEVEL5_2882, NM(1648), SITE(119055)), Value(5.0))); t188119->put(NM(628), Value(0.1)); t188119->put(NM(733), Value(80.0)); t188119->put(NM(701), made(SHAPE(1901), {get(G.LEVEL5_2882, NM(1648), SITE(119056)), listed({Value(30.0), Value(98.0), Value(122.0)})})); t188119->put(NM(620), get(G.BANK3_2883, NM(1648), SITE(119057))); t188119->put(NM(3297), Value(true)); t188119->put(NM(192), get(G.SHAPE3_2891, NM(1648), SITE(119058))); t188119->put(NM(1461), listed({Value(122.0), Value(122.0), Value(116.0)})); t188119->put(NM(359), Value(900.0)); t188119->put(NM(722), Value(1700.0)); t188119->put(NM(1588), Value(0.1)); t188119->put(NM(829), TX(12609)); t188119->put(NM(1530), Value(false)); t188119->put(NM(1088), TX(758)); t188119->put(NM(640), listed({Value(128.0), Value(118.0), Value(86.0)})); t188119->put(NM(1066), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t188119->put(NM(1531), Value(0.16)); t188119->put(NM(619), listed({Value(168.0), Value(162.0), Value(152.0)})); t188119->put(NM(138), listed({add(get(G.LEVEL5_2882, NM(1648), SITE(119059)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t188119->put(NM(552), Value(0.52)); t188119->put(NM(479), Value(0.05)); t188119->put(NM(450), Value(array())); t188119->put(NM(1529), listed({Value(150.0), Value(148.0), Value(92.0)})); t188119->put(NM(1546), Value(2700.0)); t188119->put(NM(1105), Value(function(w13072, "species", 1, {}, 2))); t188119->put(NM(721), listed({listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12732), Value(175.0), Value(250.0)}), listed({TX(12733), Value(151.0), Value(170.0)}), listed({TX(12734), Value(160.0), Value(250.0)}), listed({TX(12735), Value(500.0), Value(900.0)}), listed({TX(12732), Value(170.0), Value(252.0)}), listed({TX(12736), Value(500.0), Value(900.0)}), listed({TX(12731), Value(500.0), Value(900.0)}), listed({TX(12716), Value(700.0), Value(1200.0)})})); t188119->put(NM(756), listed({listed({TX(11640), Value(1.6)}), listed({TX(12717), Value(1.8)}), listed({TX(12367), Value(1.2)}), listed({TX(11643), Value(1.4)}), listed({TX(138), Value(1.4)})})); t188119->put(NM(461), listed({listed({TX(12737), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12738), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(1555), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(12739), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(12641), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(12740), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(12723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2941}), listed({TX(2013), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12352), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12719), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(12705), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12707), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w13073, "", 1, {}, 2))}), listed({TX(12741), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12644), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk3_2938})})); t188119->put(NM(1554), listed({listed({TX(12675), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939}), listed({TX(1200), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188119}; }), ({ Obj* t188120 = object(32); copyInto(t188120, mojave_79746); t188120->put(NM(91), TX(12742)); t188120->put(NM(702), Value(700.0)); t188120->put(NM(96), Value(12000.0)); t188120->put(NM(739), Value(8.0)); t188120->put(NM(681), listed({Value(900.0), Value(1500.0)})); t188120->put(NM(740), Value(1.4)); t188120->put(NM(130), Value(3.4)); t188120->put(NM(61), listed({Value(3500.0), Value(12000.0)})); t188120->put(NM(707), Value(0.8)); t188120->put(NM(710), Value(24.0)); t188120->put(NM(578), Value(5.0)); t188120->put(NM(342), Value(false)); t188120->put(NM(618), Value(true)); t188120->put(NM(1588), Value(1.0)); t188120->put(NM(192), get(G.SHAPE3_2891, NM(3298), SITE(119060))); t188120->put(NM(359), Value(1500.0)); t188120->put(NM(722), Value(2300.0)); t188120->put(NM(1088), TX(758)); t188120->put(NM(1461), listed({Value(142.0), Value(112.0), Value(94.0)})); t188120->put(NM(717), Value(array())); t188120->put(NM(640), listed({Value(192.0), Value(168.0), Value(132.0)})); t188120->put(NM(1066), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t188120->put(NM(552), Value(0.26)); t188120->put(NM(479), Value(0.0)); t188120->put(NM(1472), Value(0.0)); t188120->put(NM(450), listed({listed({TX(12632), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(26), Value(0.3), Value(0.5), Value(0.08)})})); t188120->put(NM(1105), Value(function(w13074, "species", 1, {}, 2))); t188120->put(NM(721), listed({listed({TX(12743), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(12744), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12745), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(12746), Value(420.0), Value(760.0)}), listed({TX(12743), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(12747), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(12748), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(12617), Value(1700.0), Value(2700.0)})})); t188120->put(NM(756), listed({listed({TX(12009), Value(2.4)}), listed({TX(12618), Value(1.4)}), listed({TX(12367), Value(1.0)}), listed({TX(12647), Value(1.4)}), listed({TX(12010), Value(1.0)})})); t188120->put(NM(461), listed({listed({TX(12749), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12750), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12630), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2936}), listed({TX(12751), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(12752), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(12753), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(1421), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1224), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm8_2940}), listed({TX(1223), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(12593), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1821), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2939}), listed({TX(12625), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w13075, "", 1, {}, 2))}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(12626), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_2937})})); t188120->put(NM(1554), listed({listed({TX(644), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_2937}), listed({TX(12754), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2936}), listed({TX(12755), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2939})})); Value{t188120}; }), ({ Obj* t188121 = object(35); copyInto(t188121, get(old3_79743, NM(3299), SITE(119061))); t188121->put(NM(91), TX(12756)); t188121->put(NM(761), Value(0.15)); t188121->put(NM(702), Value(1420.0)); t188121->put(NM(96), Value(5000.0)); t188121->put(NM(739), Value(60.0)); t188121->put(NM(681), listed({Value(420.0), Value(680.0)})); t188121->put(NM(740), Value(7.0)); t188121->put(NM(130), Value(7.4)); t188121->put(NM(697), Value(44.0)); t188121->put(NM(698), Value(24.0)); t188121->put(NM(61), listed({Value(300.0), Value(2400.0)})); t188121->put(NM(707), Value(0.36)); t188121->put(NM(710), Value(20.0)); t188121->put(NM(578), Value(4.0)); t188121->put(NM(3300), Value(true)); t188121->put(NM(733), Value(90.0)); t188121->put(NM(192), ({ const Value t188122[] = {made(SHAPE(1944), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain12_79744, undefined, t188122, uint32_t(1)); })); t188121->put(NM(359), Value(1300.0)); t188121->put(NM(722), Value(2100.0)); t188121->put(NM(1461), listed({Value(148.0), Value(104.0), Value(84.0)})); t188121->put(NM(1547), Value(true)); t188121->put(NM(1088), TX(758)); t188121->put(NM(628), Value((-0.44))); t188121->put(NM(640), listed({Value(162.0), Value(120.0), Value(90.0)})); t188121->put(NM(1066), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t188121->put(NM(619), listed({Value(166.0), Value(104.0), Value(78.0)})); t188121->put(NM(552), Value(0.6)); t188121->put(NM(479), Value(0.03)); t188121->put(NM(1472), Value(0.42)); t188121->put(NM(1105), Value(function(w13076, "species", 1, {}, 2))); t188121->put(NM(721), listed({listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(520.0), Value(900.0)}), listed({TX(12759), Value(260.0), Value(460.0)}), listed({TX(12760), Value(151.0), Value(164.0)}), listed({TX(12761), Value(700.0), Value(1200.0)}), listed({TX(12640), Value(170.0), Value(340.0)}), listed({TX(12757), Value(1810.0), Value(1900.0)}), listed({TX(12758), Value(560.0), Value(900.0)}), listed({TX(12759), Value(280.0), Value(480.0)}), listed({TX(12762), Value(100.0), Value(180.0), Value(1.0)})})); t188121->put(NM(717), listed({listed({TX(495), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(61), Value(0.5), Value(120.0), Value(340.0)})})); t188121->put(NM(461), listed({listed({TX(12763), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2936}), listed({TX(12764), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(12765), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12766), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(12767), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(12768), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(1217), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1396), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2016), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(2011), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(12769), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2936}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12647), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2936}), listed({TX(12593), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12770), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2939}), listed({TX(1071), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2939})})); t188121->put(NM(1554), listed({listed({TX(12771), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2939}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12773), Value(1.0), Value(54.0), Value(60.0)})})); Value{t188121}; }), ({ Obj* t188123 = object(32); copyInto(t188123, buttes2_79747); t188123->put(NM(91), TX(12774)); t188123->put(NM(702), Value(1660.0)); t188123->put(NM(96), Value(6000.0)); t188123->put(NM(739), Value(36.0)); t188123->put(NM(681), listed({Value(480.0), Value(800.0)})); t188123->put(NM(740), Value(5.0)); t188123->put(NM(61), listed({Value(700.0), Value(3600.0)})); t188123->put(NM(707), Value(0.46)); t188123->put(NM(710), Value(25.0)); t188123->put(NM(578), Value(5.0)); t188123->put(NM(1632), Value(0.0)); t188123->put(NM(184), Value(true)); t188123->put(NM(192), get(G.SHAPE3_2891, NM(3293), SITE(119062))); t188123->put(NM(359), Value(1700.0)); t188123->put(NM(722), Value(2700.0)); t188123->put(NM(1461), listed({Value(156.0), Value(108.0), Value(100.0)})); t188123->put(NM(1588), Value(0.1)); t188123->put(NM(640), listed({Value(186.0), Value(162.0), Value(140.0)})); t188123->put(NM(1066), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t188123->put(NM(619), listed({Value(172.0), Value(128.0), Value(116.0)})); t188123->put(NM(450), listed({listed({TX(26), Value(0.2), Value(0.5), Value(0.07)})})); t188123->put(NM(552), Value(0.16)); t188123->put(NM(1472), Value(0.0)); t188123->put(NM(479), Value(0.0)); t188123->put(NM(1529), listed({Value(176.0), Value(156.0), Value(104.0)})); t188123->put(NM(1105), Value(function(w13077, "species", 1, {}, 2))); t188123->put(NM(717), listed({listed({TX(495), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t188123->put(NM(721), listed({listed({TX(12775), Value(130.0), Value(220.0)}), listed({TX(12776), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(12777), Value(96.0), Value(103.0)}), listed({TX(12778), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12775), Value(150.0), Value(260.0)}), listed({TX(12779), Value(151.0), Value(166.0)}), listed({TX(12655), Value(151.0), Value(168.0)})})); t188123->put(NM(756), listed({listed({TX(12367), Value(2.0)}), listed({TX(12647), Value(1.6)}), listed({TX(12717), Value(1.4)}), listed({TX(11643), Value(1.6)})})); t188123->put(NM(461), listed({listed({TX(12780), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(12781), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2939}), listed({TX(12782), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12783), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12784), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm8_2940}), listed({TX(931), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12558), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2936}), listed({TX(1071), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12666), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2939}), listed({TX(12728), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(2013), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12772), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(11921), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_2937}), listed({TX(1421), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1223), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(12352), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2936})})); t188123->put(NM(1554), listed({listed({TX(12649), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(12629), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2939}), listed({TX(87), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2939})})); Value{t188123}; }), ({ Obj* t188124 = object(38); copyInto(t188124, basin2_79745); t188124->put(NM(91), TX(12785)); t188124->put(NM(744), Value(false)); t188124->put(NM(628), Value(0.1)); t188124->put(NM(702), Value(1500.0)); t188124->put(NM(96), Value(9000.0)); t188124->put(NM(739), Value(10.0)); t188124->put(NM(681), listed({Value(760.0), Value(1200.0)})); t188124->put(NM(740), Value(1.6)); t188124->put(NM(130), Value(4.0)); t188124->put(NM(61), listed({Value(1800.0), Value(8000.0)})); t188124->put(NM(707), Value(0.74)); t188124->put(NM(710), Value(18.0)); t188124->put(NM(578), Value(3.4)); t188124->put(NM(87), Value(0.6)); t188124->put(NM(1588), Value(0.8)); t188124->put(NM(3301), Value(true)); t188124->put(NM(192), get(G.SHAPE3_2891, NM(3298), SITE(119063))); t188124->put(NM(359), Value(1200.0)); t188124->put(NM(722), Value(2000.0)); t188124->put(NM(1088), TX(758)); t188124->put(NM(1530), Value(false)); t188124->put(NM(1461), listed({Value(128.0), Value(108.0), Value(94.0)})); t188124->put(NM(829), TX(179)); t188124->put(NM(733), Value(100.0)); t188124->put(NM(640), listed({Value(146.0), Value(138.0), Value(96.0)})); t188124->put(NM(1066), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t188124->put(NM(1531), Value(0.72)); t188124->put(NM(552), Value(0.22)); t188124->put(NM(479), Value(0.1)); t188124->put(NM(1472), Value(0.0)); t188124->put(NM(450), listed({listed({TX(26), Value(0.3), Value(0.7), Value(0.05)})})); t188124->put(NM(1529), listed({Value(146.0), Value(156.0), Value(84.0)})); t188124->put(NM(1105), Value(function(w13078, "species", 1, {}, 2))); t188124->put(NM(721), listed({listed({TX(12786), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(12787), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(12788), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(12789), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(12790), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(12786), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(12791), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(12792), Value(92.0), Value(150.0), Value(1.0)})})); t188124->put(NM(756), listed({listed({TX(11643), Value(2.0)}), listed({TX(12367), Value(2.0)}), listed({TX(11642), Value(1.6)}), listed({TX(12793), Value(1.4)}), listed({TX(12396), Value(1.4)})})); t188124->put(NM(461), listed({listed({TX(12794), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2939}), listed({TX(12795), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2943}), listed({TX(12796), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2943}), listed({TX(12797), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2939}), listed({TX(12798), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2936}), listed({TX(12799), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2936}), listed({TX(12800), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2936}), listed({TX(12801), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm8_2940}), listed({TX(12802), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(12803), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(12695), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(2013), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12804), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(12805), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2936}), listed({TX(2009), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(12806), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm8_2940})})); t188124->put(NM(1554), listed({listed({TX(2000), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2939}), listed({TX(12807), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2936}), listed({TX(12808), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2939})})); Value{t188124}; })});
}
// species 92710
Value w13076(const Call& c) { (void)c;     Value r4_79770 = c[0]; 
return (less(r4_79770, Value(0.5), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : (less(r4_79770, Value(0.74), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : (less(r4_79770, Value(0.88), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.4)}))));
}
// broad 93353
Value w13101(const Call& c) { (void)c;     Value h4_79852 = c[0]; Value t188233 = c[1]; if (t188233.undef()) t188233 = Value(0.2); Value beam2_79853 = t188233; 
return Value(((less(h4_79852, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_79853), std::fabs(num(h4_79852)))));
}
// needle 93855
Value w13164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80239 = c[0]; Value i_80240 = c[1]; Value T6_80241 = c[2]; 
double g_80242 = Jmin(1.0, ((158.0 / num(get(T6_80241, NM(302), SITE(119619)))) / 260.0)); Value P15_80243 = ({ const Value t189151[] = {K2_80239, T6_80241, made(SHAPE(963), {Value(g_80242)})}; call(G.kit3_2978, undefined, t189151, uint32_t(3)); }); Value q2_80244 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189152 = P15_80243; ({ const Value t189153[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80244}; invoke(t189152, NM(562), SITE(119620), t189153, uint32_t(2)); }); });
(void)({ const Value t189154 = P15_80243; ({ const Value t189155[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189154, NM(215), SITE(119621), t189155, uint32_t(2)); }); });
(void)({ const Value t189156 = P15_80243; ({ const Value t189157[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189156, NM(210), SITE(119622), t189157, uint32_t(3)); }); });
(void)({ const Value t189158 = P15_80243; ({ const Value t189159[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189158, NM(562), SITE(119623), t189159, uint32_t(2)); }); });
(void)({ const Value t189160 = P15_80243; ({ const Value t189161[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80240, NM(492), SITE(119624)), made(SHAPE(510), {Value(1.0), Value(0.95)})}; invoke(t189160, NM(569), SITE(119625), t189161, uint32_t(10)); }); });
(void)({ const Value t189162 = P15_80243; ({ const Value t189163[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80244}; invoke(t189162, NM(562), SITE(119626), t189163, uint32_t(2)); }); });
if (less(get(get(K2_80239, NM(207), SITE(119627)), NM(65), SITE(119628)), Value(0.02), 1)) {
{
Value C7_80245 = ({ const Value t189164[] = {K2_80239, Value(3.0), Value(18.0)}; call(G.hue2_2912, undefined, t189164, uint32_t(3)); });
(void)({ const Value t189165 = P15_80243; ({ const Value t189166[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189167 = K2_80239; ({ const Value t189168[] = {C7_80245, Value((0.9 * num(get(get(K2_80239, NM(207), SITE(119629)), NM(65), SITE(119630)))))}; invoke(t189167, NM(555), SITE(119631), t189168, uint32_t(2)); }); }), Value(2.0)}; invoke(t189165, NM(210), SITE(119632), t189166, uint32_t(3)); }); });
(void)({ const Value t189169 = P15_80243; ({ const Value t189170[] = {Value(0.0), Value(218.0), Value(46.0), C7_80245, Value(0.24)}; invoke(t189169, NM(572), SITE(119633), t189170, uint32_t(5)); }); });
}
}
(void)({ const Value t189171 = P15_80243; ({ const Value t189172[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189171, NM(133), SITE(119634), t189172, uint32_t(5)); }); });
return undefined;
}
// shorecamp 94117
Value w13184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80371 = c[0]; Value i_80372 = c[1]; Value T6_80373 = c[2]; 
Value P15_80374 = ({ const Value t189586[] = {K2_80371, T6_80373}; call(G.kit3_2978, undefined, t189586, uint32_t(2)); });
{ double e_80375 = 0.0;
for (; (e_80375 < 3.0); (e_80375 = (e_80375 + 1.0))) {
{
Value a2_80376 = ({ Value t189588 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t189588, e_80375); }); Value q2_80377 = ({ Value t189590 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t189590, Jmod(num(({ double t189589 = e_80375; add(Value(t189589), get(i_80372, NM(492), SITE(119899))); })), 3.0)); });
(void)({ const Value t189591 = P15_80374; ({ const Value t189592[] = {listed({listed({Value((num(a2_80376) - 2.2)), Value(0.0)}), listed({Value((num(a2_80376) - 0.6)), Value(1.7)}), listed({add(a2_80376, Value(0.8)), Value(1.8)}), listed({add(a2_80376, Value(2.4)), Value(0.0)})}), q2_80377}; invoke(t189591, NM(562), SITE(119900), t189592, uint32_t(2)); }); });
(void)({ const Value t189593 = P15_80374; ({ const Value t189594[] = {listed({listed({Value((num(a2_80376) - 0.5)), Value(0.0)}), listed({a2_80376, Value(1.4)}), listed({add(a2_80376, Value(0.7)), Value(0.0)})}), ({ const Value t189595 = q2_80377; ({ const Value t189596[] = {Value(function(w13185, "", 1, {}, 2))}; invoke(t189595, NM(16), SITE(119901), t189596, uint32_t(1)); }); }), Value(false)}; invoke(t189593, NM(562), SITE(119902), t189594, uint32_t(3)); }); });
(void)({ const Value t189597 = P15_80374; ({ const Value t189598[] = {a2_80376, Value(0.8), Value(2.0), G.WARM4_1157, Value(0.4)}; invoke(t189597, NM(572), SITE(119903), t189598, uint32_t(5)); }); });
}
} }
(void)({ const Value t189599 = P15_80374; ({ const Value t189600[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P15_80374, NM(190), SITE(119904)), Value(1.0)}; invoke(t189599, NM(210), SITE(119905), t189600, uint32_t(3)); }); });
(void)({ const Value t189601 = P15_80374; ({ const Value t189602[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t189601, NM(562), SITE(119906), t189602, uint32_t(2)); }); });
(void)({ const Value t189603[] = {K2_80371, i_80372, Value((num(get(i_80372, NM(493), SITE(119907))) - 1.0)), listed({listed({Value((-22.0)), TX(757), TX(12867), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1735), ({ Value t189604 = G.PAINT_2988; element(t189604, Jmod(num(get(i_80372, NM(492), SITE(119908))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189603, uint32_t(4)); });
(void)({ const Value t189605[] = {K2_80371, i_80372, Value((num(get(i_80372, NM(493), SITE(119909))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(7.2), made(SHAPE(56), {TX(1320), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1954), {TX(1413), Value(1.0), Value(0.7)})})})}; call(G.people3_2984, undefined, t189605, uint32_t(4)); });
return undefined;
}
// sheepwagon 94247
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80444 = c[0]; Value i_80445 = c[1]; Value T6_80446 = c[2]; 
Value P15_80447 = ({ const Value t189824[] = {K2_80444, T6_80446}; call(G.kit3_2978, undefined, t189824, uint32_t(2)); });
(void)({ const Value t189825 = P15_80447; ({ const Value t189826[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t189825, NM(476), SITE(120055), t189826, uint32_t(5)); }); });
(void)({ const Value t189827 = P15_80447; ({ const Value t189828[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t189827, NM(562), SITE(120056), t189828, uint32_t(2)); }); });
(void)({ const Value t189829 = P15_80447; ({ const Value t189830[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t189829, NM(210), SITE(120057), t189830, uint32_t(3)); }); });
(void)({ const Value t189831 = P15_80447; ({ const Value t189832[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_80445, NM(492), SITE(120058)), made(SHAPE(513), {Value(1.0)})}; invoke(t189831, NM(569), SITE(120059), t189832, uint32_t(10)); }); });
for (Walk t189833(listed({Value((-1.6)), Value(1.6)})); t189833.next();) { Value a2_80448 = t189833.now();
{
(void)({ const Value t189834 = P15_80447; ({ const Value t189835[] = {a2_80448, Value(0.6), Value(0.6), null}; invoke(t189834, NM(349), SITE(120060), t189835, uint32_t(4)); }); });
(void)({ const Value t189836 = P15_80447; ({ const Value t189837[] = {({ const Value t189838 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t189839[] = {Value(function(w13197, "", 1, {a2_80448}, 2))}; invoke(t189838, NM(16), SITE(120061), t189839, uint32_t(1)); }); }), get(P15_80447, NM(190), SITE(120062)), Value(0.9)}; invoke(t189836, NM(210), SITE(120063), t189837, uint32_t(3)); }); });
}
}
(void)({ const Value t189840 = P15_80447; ({ const Value t189841[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_80447, NM(190), SITE(120064))}; invoke(t189840, NM(476), SITE(120065), t189841, uint32_t(5)); }); });
if (less(get(get(K2_80444, NM(501), SITE(120066)), NM(490), SITE(120067)), Value(14.0), 0)) {
(void)({ const Value t189842 = P15_80447; ({ const Value t189843[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t189842, NM(573), SITE(120068), t189843, uint32_t(7)); }); });
}
(void)({ const Value t189844 = K2_80444; ({ const Value t189845[] = {({ Obj* t189846 = object(4); copyInto(t189846, i_80445); t189846->put(NM(103), add(get(i_80445, NM(103), SITE(120069)), Value(22.0))); t189846->put(NM(495), get(i_80445, NM(492), SITE(120070))); t189846->put(NM(61), get(T6_80446, NM(61), SITE(120071))); Value{t189846}; }), TX(1685), made(SHAPE(1544), {Value(14.0), Value(22.0)})}; invoke(t189844, NM(1570), SITE(120072), t189845, uint32_t(3)); }); });
if (truthy(({ const Value t189847[] = {K2_80444}; call(G.day6_2979, undefined, t189847, uint32_t(1)); }))) {
{
(void)({ const Value t189848 = K2_80444; ({ const Value t189849[] = {Value((num(get(i_80445, NM(103), SITE(120073))) - 5.0)), get(i_80445, NM(493), SITE(120074)), ({ Obj* t189850 = object(4); copyInto(t189850, ({ const Value t189851 = K2_80444; ({ const Value t189852[] = {get(i_80445, NM(492), SITE(120075))}; invoke(t189851, NM(631), SITE(120076), t189852, uint32_t(1)); }); })); t189850->put(NM(84), TX(1389)); t189850->put(NM(297), Value(2.0)); t189850->put(NM(370), Value(1.0)); Value{t189850}; })}; invoke(t189848, NM(505), SITE(120077), t189849, uint32_t(3)); }); });
(void)({ const Value t189853 = K2_80444; ({ const Value t189854[] = {TX(966), Value((num(get(i_80445, NM(103), SITE(120078))) - 3.6)), get(i_80445, NM(493), SITE(120079)), made(SHAPE(1955), {Value(1.0), TX(12868), Value((num(get(K2_80444, NM(502), SITE(120080))) * 5.0))})}; invoke(t189853, NM(1152), SITE(120081), t189854, uint32_t(4)); }); });
}
}
return undefined;
}
// openpit 94518
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80598 = c[0]; Value i_80599 = c[1]; Value T6_80600 = c[2]; 
Value P15_80601 = ({ const Value t190274[] = {K2_80598, T6_80600, made(SHAPE(1565), {({ const Value t190275 = K2_80598; ({ const Value t190276[] = {Value(0.3), get(T6_80600, NM(302), SITE(120323))}; invoke(t190275, NM(34), SITE(120324), t190276, uint32_t(2)); }); }), Value((less(({ const Value t190277 = T6_80600; ({ const Value t190278[] = {Value(1.0)}; invoke(t190277, NM(61), SITE(120325), t190278, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190274, uint32_t(3)); }); Value s2_80602 = get(i_80599, NM(492), SITE(120326)); double w_80603 = 520.0; double n3_80604 = 9.0; Value l_80605 = listed({listed({Value(((-w_80603) * 1.3)), Value((-190.0))})});
{ double e_80609 = 0.0;
for (; (e_80609 <= 22.0); (e_80609 = (e_80609 + 1.0))) {
{
double u_80610 = (e_80609 / 22.0);
(void)({ const Value t190280 = l_80605; ({ const Value t190281[] = {listed({Value(((-w_80603) + ((2.0 * w_80603) * u_80610))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_80610)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t190282[] = {s2_80602, Value(e_80609)}; call(G.hash_268, undefined, t190282, uint32_t(2)); }))))))})}; invoke(t190280, NM(2), SITE(120327), t190281, uint32_t(1)); }); });
}
} }
(void)({ const Value t190283 = l_80605; ({ const Value t190284[] = {listed({Value((w_80603 * 1.3)), Value((-190.0))})}; invoke(t190283, NM(2), SITE(120328), t190284, uint32_t(1)); }); });
(void)({ const Value t190285 = P15_80601; ({ const Value t190286[] = {l_80605, ({ const Value t190287 = K2_80598; ({ const Value t190288[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t190287, NM(584), SITE(120329), t190288, uint32_t(2)); }); })}; invoke(t190285, NM(562), SITE(120330), t190286, uint32_t(2)); }); });
(void)({ const Value t190289 = get(K2_80598, NM(186), SITE(120331)); invoke(t190289, NM(35), SITE(120332), nullptr, uint32_t(0)); });
(void)({ const Value t190290 = P15_80601; ({ const Value t190291[] = {l_80605}; invoke(t190290, NM(314), SITE(120333), t190291, uint32_t(1)); }); });
(void)({ const Value t190292 = get(K2_80598, NM(186), SITE(120334)); invoke(t190292, NM(121), SITE(120335), nullptr, uint32_t(0)); });
Value cut3_80606 = Value(array()); Value C7_80607 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_80611 = box(Value(0.0));
for (bool t190293 = false;; t190293 = true) { if (t190293) { e_80611 = box(e_80611->v); (e_80611->v = Value((num(e_80611->v) + 1.0)));
 } if (!less(e_80611->v, Value(n3_80604), 0)) break;
{
double u0_80612 = (num(e_80611->v) / n3_80604); double u1_80613 = (num(add(e_80611->v, Value(1.0))) / n3_80604);
(void)({ const Value t190294 = cut3_80606; ({ const Value t190295[] = {listed({Value(u0_80612), Value(u1_80613)})}; invoke(t190294, NM(2), SITE(120336), t190295, uint32_t(1)); }); });
double a2_80616 = f13220(u0_80612); double b_80617 = f13220(u1_80613);
(void)({ const Value t190296 = P15_80601; ({ const Value t190297[] = {listed({listed({Value(((-b_80617) + f13222(1.0, s2_80602, e_80611))), Value(f13221(u1_80613))}), listed({Value(((-b_80617) * 0.5)), Value(({ double t190298 = (f13221(u1_80613) + 7.0); (t190298 + f13222(2.0, s2_80602, e_80611)); }))}), listed({Value(0.0), Value((f13221(u1_80613) + 10.0))}), listed({Value((b_80617 * 0.5)), Value(({ double t190299 = (f13221(u1_80613) + 6.0); (t190299 + f13222(3.0, s2_80602, e_80611)); }))}), listed({Value((b_80617 + f13222(4.0, s2_80602, e_80611))), Value(f13221(u1_80613))}), listed({Value(a2_80616), Value(f13221(u0_80612))}), listed({Value((a2_80616 * 0.5)), Value((f13221(u0_80612) + 6.0))}), listed({Value(0.0), Value((f13221(u0_80612) + 9.0))}), listed({Value(((-a2_80616) * 0.5)), Value((f13221(u0_80612) + 6.0))}), listed({Value((-a2_80616)), Value(f13221(u0_80612))})}), ({ const Value t190300 = K2_80598; ({ const Value t190301[] = {({ const Value t190302 = element(C7_80607, e_80611->v); ({ const Value t190303[] = {Value(function(w13223, "", 1, {Value(reinterpret_cast<uint64_t>(e_80611), 0)}, 2))}; invoke(t190302, NM(16), SITE(120337), t190303, uint32_t(1)); }); }), Value(0.7)}; invoke(t190300, NM(584), SITE(120338), t190301, uint32_t(2)); }); }), Value(false)}; invoke(t190296, NM(562), SITE(120339), t190297, uint32_t(3)); }); });
(void)({ const Value t190304 = P15_80601; ({ const Value t190305[] = {listed({listed({listed({Value((-b_80617)), Value(f13221(u1_80613))}), listed({Value(((-b_80617) * 0.5)), Value((f13221(u1_80613) + 7.0))}), listed({Value(0.0), Value((f13221(u1_80613) + 10.0))}), listed({Value((b_80617 * 0.5)), Value((f13221(u1_80613) + 6.0))}), listed({Value(b_80617), Value(f13221(u1_80613))})})}), ({ const Value t190306 = K2_80598; ({ const Value t190307[] = {({ const Value t190308 = get(K2_80598, NM(207), SITE(120340)); ({ const Value t190309[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t190308, NM(193), SITE(120341), t190309, uint32_t(1)); }); }), Value(0.5)}; invoke(t190306, NM(555), SITE(120342), t190307, uint32_t(2)); }); }), Value(0.8)}; invoke(t190304, NM(210), SITE(120343), t190305, uint32_t(3)); }); });
}
} }
(void)({ const Value t190310 = P15_80601; ({ const Value t190311[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t190310, NM(215), SITE(120344), t190311, uint32_t(2)); }); });
(void)({ const Value t190312 = get(K2_80598, NM(186), SITE(120345)); invoke(t190312, NM(40), SITE(120346), nullptr, uint32_t(0)); });
(void)({ cut3_80606; undefined; });
double t_80608 = (num(get(K2_80598, NM(502), SITE(120347))) * 3.0);
{ double e_80623 = 0.0;
for (; (e_80623 < 5.0); (e_80623 = (e_80623 + 1.0))) {
{
double k_80624 = double(i32((2.0 + (e_80623 * 1.5))) | i32(0.0)); double W9_80625 = (60.0 + (210.0 * Jpow((k_80624 / n3_80604), 0.8))); double x_80626 = (Jmod((Jmod(({ double t190314 = (t_80608 * (truthy(double(i32(e_80623) & i32(1.0))) ? 1.0 : (-1.0))); (t190314 + (e_80623 * 170.0)); }), (2.0 * W9_80625)) + (2.0 * W9_80625)), (2.0 * W9_80625)) - W9_80625);
(void)({ const Value t190315 = P15_80601; ({ const Value t190316[] = {Value(x_80626), Value((((-40.0) + ((232.0 * k_80624) / n3_80604)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t190315, NM(476), SITE(120348), t190316, uint32_t(6)); }); });
(void)({ const Value t190317 = P15_80601; ({ const Value t190318[] = {Value((x_80626 + (truthy(double(i32(e_80623) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_80624) / n3_80604))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t190317, NM(133), SITE(120349), t190318, uint32_t(4)); }); });
}
} }
(void)({ const Value t190319 = P15_80601; ({ const Value t190320[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t190319, NM(133), SITE(120350), t190320, uint32_t(3)); }); });
(void)({ const Value t190321 = P15_80601; ({ const Value t190322[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t190321, NM(133), SITE(120351), t190322, uint32_t(3)); }); });
return undefined;
}
// function 94811
Value w13251(const Call& c) { (void)c;   const double a2_80796 = num(c.fn->held_()[0]);  Value __80797 = c[0]; Value e_80798 = c[1]; 
return listed({listed({Value((a2_80796 + (num(e_80798) * 4.86))), Value(0.0)}), listed({Value((a2_80796 + (num(e_80798) * 4.86))), Value(4.4)})});
}
// function 94920
Value w13268(const Call& c) { (void)c;   const Value q2_80880 = c.fn->held_()[0]; const Value K2_80879 = c.fn->held_()[1];  Value X_80887 = c[0]; 
return (less(get(q2_80880, NM(493), SITE(120793)), Value(52.0), 0) ? ({ const Value t191031 = get(K2_80879, NM(500), SITE(120788)); ({ const Value t191032[] = {X_80887}; invoke(t191031, NM(42), SITE(120789), t191032, uint32_t(1)); }); }) : ({ const Value t191033 = get(K2_80879, NM(104), SITE(120790)); ({ const Value t191034[] = {X_80887, get(q2_80880, NM(493), SITE(120791))}; invoke(t191033, NM(81), SITE(120792), t191034, uint32_t(2)); }); }));
}
// tent 94935
Value w13272(const Call& c) { (void)c;     Value P15_80904 = c[0]; Value a2_80905 = c[1]; Value w_80906 = c[2]; Value h4_80907 = c[3]; Value q2_80908 = c[4]; 
(void)({ const Value t191050 = P15_80904; ({ const Value t191051[] = {listed({listed({Value((num(a2_80905) - (num(w_80906) / 2.0))), Value(0.0)}), listed({Value((num(a2_80905) - (num(w_80906) * 0.14))), h4_80907}), listed({add(a2_80905, Value((num(w_80906) * 0.16))), h4_80907}), listed({add(a2_80905, Value((num(w_80906) / 2.0))), Value(0.0)})}), q2_80908}; invoke(t191050, NM(562), SITE(120805), t191051, uint32_t(2)); }); });
(void)({ const Value t191052 = P15_80904; ({ const Value t191053[] = {listed({listed({Value((num(a2_80905) - (num(w_80906) * 0.12))), Value(0.0)}), listed({a2_80905, Value((num(h4_80907) * 0.8))}), listed({add(a2_80905, Value((num(w_80906) * 0.14))), Value(0.0)})}), ({ const Value t191054 = q2_80908; ({ const Value t191055[] = {Value(function(w13273, "", 1, {}, 2))}; invoke(t191054, NM(16), SITE(120806), t191055, uint32_t(1)); }); }), Value(false)}; invoke(t191052, NM(562), SITE(120807), t191053, uint32_t(3)); }); });
return undefined;
}
// crowd 95255
Value w13310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81116 = c[0]; Value q2_81117 = c[1]; Value T6_81118 = c[2]; 
double n3_81119 = (less(get(get(K2_81116, NM(207), SITE(121117)), NM(65), SITE(121118)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_81116, NM(501), SITE(121119)), NM(489), SITE(121120)), Value(0.5), 1)) {
return ({ const Value t191532[] = {K2_81116, q2_81117, Value(1.0), Value(6.0)}; call(G.walkers_3018, undefined, t191532, uint32_t(4)); });
}
(void)({ const Value t191533[] = {K2_81116, q2_81117, Value(n3_81119), Value(5.0)}; call(G.walkers_3018, undefined, t191533, uint32_t(4)); });
return undefined;
}
// gardeners 95392
Value w13324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81191 = c[0]; Value q2_81192 = c[1]; Value T6_81193 = c[2]; 
Value P15_81194 = f477(K2_81191, T6_81193, undefined);
(void)({ const Value t191719[] = {K2_81191, q2_81192, Value((-5.0)), TX(1735), Value(5.4), TX(11700)}; call(G.lying2_3009, undefined, t191719, uint32_t(6)); });
for (Walk t191720(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t191720.next();) { const Value t191721 = listOf(t191720.now()); Value a2_81195 = element(t191721, 0.0); Value h4_81196 = element(t191721, 1.0);
{ double e_81197 = 0.0;
for (; (e_81197 < 5.0); (e_81197 = (e_81197 + 1.0))) {
(void)({ const Value t191723 = P15_81194; ({ const Value t191724[] = {listed({listed({listed({a2_81195, Value(0.0)}), listed({add(a2_81195, Value(((e_81197 - 2.0) * 0.34))), Value((num(h4_81196) * (1.0 - (std::fabs((e_81197 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t191723, NM(210), SITE(121250), t191724, uint32_t(3)); }); });
} }
}
(void)({ const Value t191725[] = {K2_81191, q2_81192, Value(1.2), made(SHAPE(1985), {TX(1076), TX(1077), Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t191725, uint32_t(4)); });
(void)({ const Value t191726[] = {K2_81191, q2_81192, Value(6.6), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t191726, uint32_t(5)); });
return undefined;
}
// shades 95497
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81251 = c[0]; Value q2_81252 = c[1]; Value T6_81253 = c[2]; 
if (!truthy(({ const Value t191892[] = {K2_81251, q2_81252}; call(G.byWater_2999, undefined, t191892, uint32_t(2)); }))) {
return undefined;
}
Value P15_81254 = f477(K2_81251, T6_81253, undefined);
if ((less(get(get(K2_81251, NM(501), SITE(121339)), NM(489), SITE(121340)), Value(0.3), 1) || !truthy(({ const Value t191893[] = {K2_81251}; call(G.day7_3003, undefined, t191893, uint32_t(1)); })))) {
return undefined;
}
{ double e_81255 = 0.0;
for (; (e_81255 < 3.0); (e_81255 = (e_81255 + 1.0))) {
{
(void)({ const Value t191895[] = {P15_81254, Value(((-5.0) + (e_81255 * 4.6))), Value(2.3), Value(1.4), ({ Value t191897 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t191897, Jmod(double(i32(num(({ double t191896 = e_81255; add(Value(t191896), get(q2_81252, NM(495), SITE(121341))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_3011, undefined, t191895, uint32_t(5)); });
(void)({ const Value t191898[] = {K2_81251, q2_81252, Value(((-5.6) + (e_81255 * 4.6))), made(SHAPE(1598), {TX(1320), Value(1.0), TX(12911)}), Value(e_81255)}; call(G.one7_3004, undefined, t191898, uint32_t(5)); });
(void)({ const Value t191899 = P15_81254; ({ const Value t191900[] = {Value(((-4.2) + (e_81255 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t191899, NM(476), SITE(121342), t191900, uint32_t(5)); }); });
}
} }
(void)({ const Value t191901 = K2_81251; ({ const Value t191902[] = {add(get(q2_81252, NM(103), SITE(121343)), Value(7.0)), get(q2_81252, NM(493), SITE(121344)), ({ const Value t191903[] = {K2_81251, get(q2_81252, NM(495), SITE(121345)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.kids_1166, undefined, t191903, uint32_t(3)); })}; invoke(t191901, NM(505), SITE(121346), t191902, uint32_t(3)); }); });
return undefined;
}
// blackbear 95548
Value w13341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81276 = c[0]; Value q2_81277 = c[1]; Value T6_81278 = c[2]; 
Value g_81279 = ({ const Value t191958[] = {K2_81276, Value(16.0), Value(0.5), ({ const Value t191959 = T6_81278; ({ const Value t191960[] = {Value(1.0)}; invoke(t191959, NM(61), SITE(121372), t191960, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t191958, uint32_t(4)); }); double n3_81280 = (less(({ const Value t191961 = T6_81278; ({ const Value t191962[] = {Value(2.0)}; invoke(t191961, NM(61), SITE(121373), t191962, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t191963 = K2_81276; ({ const Value t191964[] = {TX(12720), ({ Value t191965 = get(q2_81277, NM(103), SITE(121374)); add(t191965, get(g_81279, NM(7), SITE(121375))); }), get(q2_81277, NM(493), SITE(121376)), made(SHAPE(1914), {({ const Value t191966 = get(g_81279, NM(370), SITE(121377)); truthy(t191966) ? t191966 : Value(1.0); }), Value((num(get(K2_81276, NM(502), SITE(121378))) * 2.2)), TX(12917)})}; invoke(t191963, NM(1152), SITE(121379), t191964, uint32_t(4)); }); });
{ double e_81281 = 0.0;
for (; (e_81281 < n3_81280); (e_81281 = (e_81281 + 1.0))) {
(void)({ const Value t191968 = K2_81276; ({ const Value t191969[] = {TX(12720), Value(({ Value t191973 = ({ Value t191970 = get(q2_81277, NM(103), SITE(121380)); add(t191970, get(g_81279, NM(7), SITE(121381))); }); (num(t191973) - ({ double t191972 = (2.2 + (e_81281 * 1.1)); (t191972 * num(({ const Value t191971 = get(g_81279, NM(370), SITE(121382)); truthy(t191971) ? t191971 : Value(1.0); }))); })); })), get(q2_81277, NM(493), SITE(121383)), made(SHAPE(1993), {({ const Value t191974 = get(g_81279, NM(370), SITE(121384)); truthy(t191974) ? t191974 : Value(1.0); }), Value(({ double t191975 = (num(get(K2_81276, NM(502), SITE(121385))) * 3.6); (t191975 + e_81281); })), TX(897), Value(0.5)})}; invoke(t191968, NM(1152), SITE(121386), t191969, uint32_t(4)); }); });
} }
return undefined;
}
// kayaks 95618
Value w13349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81329 = c[0]; Value q2_81330 = c[1]; Value T6_81331 = c[2]; 
if (!truthy(({ const Value t192099[] = {K2_81329, q2_81330}; call(G.byWater_2999, undefined, t192099, uint32_t(2)); }))) {
return undefined;
}
Value P15_81332 = f477(K2_81329, T6_81331, undefined);
{ double e_81333 = 0.0;
for (; (e_81333 < 4.0); (e_81333 = (e_81333 + 1.0))) {
(void)({ const Value t192101 = P15_81332; ({ const Value t192102[] = {listed({listed({Value(((-4.0) + (e_81333 * 0.2))), Value((0.1 + (e_81333 * 0.3)))}), listed({Value(((-3.4) + (e_81333 * 0.2))), Value((0.36 + (e_81333 * 0.3)))}), listed({Value((1.0 + (e_81333 * 0.2))), Value((0.36 + (e_81333 * 0.3)))}), listed({Value((1.8 + (e_81333 * 0.2))), Value((0.12 + (e_81333 * 0.3)))}), listed({Value(((-1.0) + (e_81333 * 0.2))), Value((0.02 + (e_81333 * 0.3)))})}), ({ Value t192103 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192103, e_81333); })}; invoke(t192101, NM(562), SITE(121471), t192102, uint32_t(2)); }); });
} }
(void)({ const Value t192104[] = {P15_81332, TX(12928), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192104, uint32_t(7)); });
if (truthy(({ const Value t192105[] = {K2_81329}; call(G.out5_3001, undefined, t192105, uint32_t(1)); }))) {
{
(void)({ const Value t192106[] = {K2_81329, q2_81330, Value(2.6), made(SHAPE(1579), {Value(1.0), TX(1076)})}; call(G.one7_3004, undefined, t192106, uint32_t(4)); });
(void)({ const Value t192107[] = {K2_81329, q2_81330, Value(6.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192107, uint32_t(5)); });
}
}
return undefined;
}
// orecarts 95771
Value w13369(const Call& c) { (void)c;     Value K2_81419 = c[0]; Value q2_81420 = c[1]; Value T6_81421 = c[2]; 
Value P15_81422 = f477(K2_81419, T6_81421, undefined);
(void)({ const Value t192299 = P15_81422; ({ const Value t192300[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t192299, NM(210), SITE(121584), t192300, uint32_t(3)); }); });
{ double e_81423 = 0.0;
for (; (e_81423 < 3.0); (e_81423 = (e_81423 + 1.0))) {
{
double a2_81424 = ((-2.8) + (e_81423 * 2.3));
(void)({ const Value t192302 = P15_81422; ({ const Value t192303[] = {listed({listed({Value((a2_81424 - 0.9)), Value(0.5)}), listed({Value((a2_81424 - 1.0)), Value(1.4)}), listed({Value((a2_81424 + 1.0)), Value(1.4)}), listed({Value((a2_81424 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t192302, NM(562), SITE(121585), t192303, uint32_t(2)); }); });
(void)({ const Value t192304 = P15_81422; ({ const Value t192305[] = {listed({listed({Value((a2_81424 - 0.9)), Value(1.4)}), listed({Value((a2_81424 - 0.3)), Value(1.8)}), listed({Value((a2_81424 + 0.5)), Value(1.7)}), listed({Value((a2_81424 + 0.9)), Value(1.4)})}), ({ Value t192306 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t192306, e_81423); })}; invoke(t192304, NM(562), SITE(121586), t192305, uint32_t(2)); }); });
for (Walk t192307(listed({Value((-0.5)), Value(0.5)})); t192307.next();) { Value b_81425 = t192307.now();
(void)({ const Value t192308 = P15_81422; ({ const Value t192309[] = {add(Value(a2_81424), b_81425), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t192308, NM(349), SITE(121587), t192309, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// petrilogs 95850
Value w13376(const Call& c) { (void)c;     Value K2_81466 = c[0]; Value q2_81467 = c[1]; Value T6_81468 = c[2]; 
Value P15_81469 = f477(K2_81466, T6_81468, undefined); double n3_81470 = (3.0 + double(i32((num(({ const Value t192421 = T6_81468; ({ const Value t192422[] = {Value(1.0)}; invoke(t192421, NM(61), SITE(121661), t192422, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t192423 = T6_81468; ({ const Value t192424[] = {get(T6_81468, NM(7), SITE(121662)), get(T6_81468, NM(8), SITE(121663)), Value(3.4)}; invoke(t192423, NM(239), SITE(121664), t192424, uint32_t(3)); }); });
{ double e_81471 = 0.0;
for (; (e_81471 < n3_81470); (e_81471 = (e_81471 + 1.0))) {
{
Value a2_81472 = ({ double t192428 = ((-4.0) + (e_81471 * 2.2)); add(Value(t192428), ({ const Value t192426 = T6_81468; ({ const Value t192427[] = {Value((e_81471 + 4.0))}; invoke(t192426, NM(61), SITE(121665), t192427, uint32_t(1)); }); })); }); double t_81473 = (0.5 + (0.5 * num(({ const Value t192429 = T6_81468; ({ const Value t192430[] = {Value((e_81471 + 8.0))}; invoke(t192429, NM(61), SITE(121666), t192430, uint32_t(1)); }); })))); double w_81474 = (1.2 + (1.6 * num(({ const Value t192431 = T6_81468; ({ const Value t192432[] = {Value((e_81471 + 12.0))}; invoke(t192431, NM(61), SITE(121667), t192432, uint32_t(1)); }); }))));
(void)({ const Value t192433 = P15_81469; ({ const Value t192434[] = {a2_81472, Value(0.0), Value(w_81474), Value(t_81473), ({ Value t192435 = listed({listed({Value(170.0), Value(116.0), Value(94.0)}), listed({Value(150.0), Value(98.0), Value(86.0)}), listed({Value(188.0), Value(142.0), Value(108.0)})}); element(t192435, Jmod(e_81471, 3.0)); })}; invoke(t192433, NM(476), SITE(121668), t192434, uint32_t(5)); }); });
(void)({ const Value t192436 = P15_81469; ({ const Value t192437[] = {listed({listed({listed({add(a2_81472, Value((w_81474 * 0.5))), Value(0.02)}), listed({add(a2_81472, Value((w_81474 * 0.5))), Value(t_81473)})})}), listed({Value(110.0), Value(72.0), Value(62.0)}), Value(0.8)}; invoke(t192436, NM(210), SITE(121669), t192437, uint32_t(3)); }); });
(void)({ const Value t192438 = P15_81469; ({ const Value t192439[] = {a2_81472, Value((t_81473 / 2.0)), Value((t_81473 * 0.36)), Value((t_81473 / 2.0)), listed({Value(220.0), Value(172.0), Value(116.0)})}; invoke(t192438, NM(564), SITE(121670), t192439, uint32_t(5)); }); });
(void)({ const Value t192440 = P15_81469; ({ const Value t192441[] = {a2_81472, Value((t_81473 / 2.0)), Value((t_81473 * 0.22)), Value((t_81473 * 0.3)), listed({Value(186.0), Value(78.0), Value(62.0)}), Value(false)}; invoke(t192440, NM(564), SITE(121671), t192441, uint32_t(6)); }); });
(void)({ const Value t192442 = P15_81469; ({ const Value t192443[] = {a2_81472, Value((t_81473 / 2.0)), Value((t_81473 * 0.08)), Value((t_81473 * 0.12)), listed({Value(226.0), Value(196.0), Value(110.0)}), Value(false)}; invoke(t192442, NM(564), SITE(121672), t192443, uint32_t(6)); }); });
}
} }
return undefined;
}
// irontower 96358
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81805 = c[0]; Value i_81806 = c[1]; Value T6_81807 = c[2]; 
Value P15_81808 = ({ const Value t193272[] = {K2_81805, T6_81807}; call(G.kit4_3020, undefined, t193272, uint32_t(2)); }); Value d_81809 = get(get(K2_81805, NM(207), SITE(122196)), NM(65), SITE(122197)); Value q2_81810 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S44_81811 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t193273 = P15_81808; ({ const Value t193274[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S44_81811}; invoke(t193273, NM(476), SITE(122198), t193274, uint32_t(5)); }); });
(void)({ const Value t193275 = P15_81808; ({ const Value t193276[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S44_81811}; invoke(t193275, NM(476), SITE(122199), t193276, uint32_t(5)); }); });
(void)({ const Value t193277 = P15_81808; ({ const Value t193278[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_81806, NM(492), SITE(122200))}; invoke(t193277, NM(569), SITE(122201), t193278, uint32_t(9)); }); });
(void)({ const Value t193279 = P15_81808; ({ const Value t193280[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t193281 = P15_81808; ({ const Value t193282[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t193281, NM(565), SITE(122202), t193282, uint32_t(1)); }); })}; invoke(t193279, NM(562), SITE(122203), t193280, uint32_t(2)); }); });
(void)({ const Value t193283 = P15_81808; ({ const Value t193284[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_81806, NM(492), SITE(122204)), Value(3.0))}; invoke(t193283, NM(569), SITE(122205), t193284, uint32_t(9)); }); });
(void)({ const Value t193285[] = {K2_81805, P15_81808, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_3025, undefined, t193285, uint32_t(5)); });
(void)({ const Value t193286 = P15_81808; ({ const Value t193287[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S44_81811}; invoke(t193286, NM(476), SITE(122206), t193287, uint32_t(5)); }); });
(void)({ const Value t193288 = P15_81808; ({ const Value t193289[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_81806, NM(492), SITE(122207)), Value(5.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t193288, NM(569), SITE(122208), t193289, uint32_t(10)); }); });

(void)f13431((-1.0), P15_81808, K2_81805, i_81806, q2_81810);
(void)f13431(1.0, P15_81808, K2_81805, i_81806, q2_81810);
(void)({ const Value t193290 = P15_81808; ({ const Value t193291[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_81810}; invoke(t193290, NM(476), SITE(122209), t193291, uint32_t(5)); }); });
(void)({ const Value t193292 = P15_81808; ({ const Value t193293[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_81810}; invoke(t193292, NM(476), SITE(122210), t193293, uint32_t(5)); }); });
{
Value o_81823 = ({ const Value t193294[] = {Value(14.0), Value(function(w13434, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193294, uint32_t(2)); }); Value n3_81824 = ({ const Value t193295 = o_81823; ({ const Value t193296[] = {Value(function(w13435, "", 1, {}, 2))}; invoke(t193295, NM(16), SITE(122211), t193296, uint32_t(1)); }); });
(void)({ const Value t193297 = P15_81808; ({ const Value t193298[] = {({ Arr* t193299 = array(2); spread(t193299, o_81823); spread(t193299, ({ const Value t193301 = ({ const Value t193300 = n3_81824; invoke(t193300, NM(74), SITE(122212), nullptr, uint32_t(0)); }); invoke(t193301, NM(59), SITE(122213), nullptr, uint32_t(0)); })); Value{t193299}; }), ({ const Value t193302 = K2_81805; ({ const Value t193303[] = {({ const Value t193304 = K2_81805; ({ const Value t193305[] = {({ const Value t193306 = K2_81805; ({ const Value t193307[] = {get(i_81806, NM(493), SITE(122214)), ({ const Value t193308 = get(K2_81805, NM(207), SITE(122215)); ({ const Value t193309[] = {q2_81810}; invoke(t193308, NM(193), SITE(122216), t193309, uint32_t(1)); }); })}; invoke(t193306, NM(372), SITE(122217), t193307, uint32_t(2)); }); }), get(get(K2_81805, NM(207), SITE(122218)), NM(104), SITE(122219)), Value(0.3)}; invoke(t193304, NM(556), SITE(122220), t193305, uint32_t(3)); }); }), Value(0.4)}; invoke(t193302, NM(555), SITE(122221), t193303, uint32_t(2)); }); }), Value(false)}; invoke(t193297, NM(562), SITE(122222), t193298, uint32_t(3)); }); });
(void)({ const Value t193310 = P15_81808; ({ const Value t193311[] = {o_81823, n3_81824, Value(18.0), q2_81810, Value(1.0)}; invoke(t193310, NM(571), SITE(122223), t193311, uint32_t(5)); }); });
}
(void)({ const Value t193312 = P15_81808; ({ const Value t193313[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_81810}; invoke(t193312, NM(476), SITE(122224), t193313, uint32_t(5)); }); });
(void)({ const Value t193314 = P15_81808; ({ const Value t193315[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_81810, Value(1.6)}; invoke(t193314, NM(210), SITE(122225), t193315, uint32_t(3)); }); });
(void)f13428(P15_81808, q2_81810);
if (less(d_81809, Value(0.02), 1)) {
{
(void)({ const Value t193316[] = {K2_81805, P15_81808, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_3025, undefined, t193316, uint32_t(5)); });
double u_81828 = (Jmod(num(get(K2_81805, NM(502), SITE(122226))), 60.0) / 60.0);
{ double e_81829 = 0.0;
for (; (e_81829 < 34.0); (e_81829 = (e_81829 + 1.0))) {
{
double y_81830 = (160.0 * num(({ const Value t193318[] = {Value(e_81829), Value(3.0)}; call(G.hash_268, undefined, t193318, uint32_t(2)); }))); double v_81831 = std::sin(({ double t193321 = ({ Value t193320 = get(K2_81805, NM(502), SITE(122227)); (num(t193320) * (2.0 + (2.0 * num(({ const Value t193319[] = {Value(e_81829), Value(5.0)}; call(G.hash_268, undefined, t193319, uint32_t(2)); }))))); }); (t193321 + (e_81829 * 2.1)); }));
if (((u_81828 < 0.5) && (v_81831 > 0.2))) {
(void)({ const Value t193322 = P15_81808; ({ const Value t193323[] = {Value(({ double t193325 = ((num(({ const Value t193324[] = {Value(e_81829), Value(4.0)}; call(G.hash_268, undefined, t193324, uint32_t(2)); })) - 0.5) * 2.0); (t193325 * num(f13430(y_81830))); })), Value(y_81830), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t193328 = ((v_81831 - 0.2) * num(({ const Value t193326[] = {Value(u_81828), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193326, uint32_t(3)); }))); (t193328 * (1.0 - num(({ const Value t193327[] = {Value(u_81828), Value(0.42), Value(0.5)}; call(G.ease_267, undefined, t193327, uint32_t(3)); })))); }))}; invoke(t193322, NM(133), SITE(122228), t193323, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t193329 = P15_81808; ({ const Value t193330[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t193329, NM(133), SITE(122229), t193330, uint32_t(5)); }); });
(void)({ const Value t193331 = P15_81808; ({ const Value t193332[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t193331, NM(572), SITE(122230), t193332, uint32_t(5)); }); });
}
}
(void)({ const Value t193333 = P15_81808; ({ const Value t193334[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S44_81811}; invoke(t193333, NM(476), SITE(122231), t193334, uint32_t(5)); }); });
(void)({ const Value t193335 = P15_81808; ({ const Value t193336[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S44_81811}; invoke(t193335, NM(476), SITE(122232), t193336, uint32_t(5)); }); });
(void)({ const Value t193337 = P15_81808; ({ const Value t193338[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S44_81811}; invoke(t193337, NM(476), SITE(122233), t193338, uint32_t(5)); }); });
(void)({ const Value t193339 = P15_81808; ({ const Value t193340[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S44_81811, Value(false)}; invoke(t193339, NM(562), SITE(122234), t193340, uint32_t(3)); }); });
(void)({ const Value t193341 = P15_81808; ({ const Value t193342[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t193341, NM(476), SITE(122235), t193342, uint32_t(5)); }); });
(void)({ const Value t193343[] = {K2_81805, P15_81808, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_3025, undefined, t193343, uint32_t(5)); });
for (Walk t193344(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t193344.next();) { Value a2_81832 = t193344.now();
(void)({ const Value t193345[] = {P15_81808, a2_81832, Value(0.0), Value(10.0), Value(double(i32(num(a2_81832)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193345, uint32_t(5)); });
}
return undefined;
}
// function 99003
Value w13731(const Call& c) { (void)c;   const Value P15_83285 = c.fn->held_()[0]; const Value wood5_83280 = c.fn->held_()[1]; const Value T6_83279 = c.fn->held_()[2]; Box* e_83284 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t196812 = P15_83285; ({ const Value t196813[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood5_83280}; invoke(t196812, NM(476), SITE(124331), t196813, uint32_t(5)); }); });
{ double q2_83290 = 0.0;
for (; (q2_83290 < 6.0); (q2_83290 = (q2_83290 + 1.0))) {
{
Value c2_83291 = ({ const Value t196815 = T6_83279; ({ const Value t196816[] = {({ Value t196818 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t196818, Jmod(num(({ double t196817 = q2_83290; add(Value(t196817), e_83284->v); })), 6.0)); })}; invoke(t196815, NM(559), SITE(124332), t196816, uint32_t(1)); }); });
(void)({ const Value t196819 = P15_83285; ({ const Value t196820[] = {listed({listed({Value(((-1.8) + (q2_83290 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_83290 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_83290 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_83290 * 0.62))), Value(0.72)})}), c2_83291, Value(less(get(P15_83285, NM(302), SITE(124333)), Value(7.0), 1))}; invoke(t196819, NM(562), SITE(124334), t196820, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99846
Value w13788(const Call& c) { (void)c;   const Value K2_83594 = c.fn->held_()[0]; const Value i_83595 = c.fn->held_()[1];   
return ({ const Value t197851 = get(K2_83594, NM(500), SITE(125011)); ({ const Value t197852[] = {get(i_83595, NM(103), SITE(125012))}; invoke(t197851, NM(42), SITE(125013), t197852, uint32_t(1)); }); });
}
// function 100216
Value w13842(const Call& c) { (void)c;   const Value P15_83773 = c.fn->held_()[0]; const Value mat5_83774 = c.fn->held_()[1];   
{ double e_83783 = 0.0;
for (; (e_83783 < 3.0); (e_83783 = (e_83783 + 1.0))) {
(void)({ const Value t198329 = P15_83773; ({ const Value t198330[] = {listed({listed({Value((2.1 + (e_83783 * 0.06))), Value((0.2 * e_83783))}), listed({Value((1.9 + (e_83783 * 0.06))), Value(((0.2 * e_83783) + 0.24))}), listed({Value((2.7 + (e_83783 * 0.06))), Value(((0.2 * e_83783) + 0.24))}), listed({Value((2.5 + (e_83783 * 0.06))), Value((0.2 * e_83783))})}), ({ const Value t198331[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_83774, undefined, t198331, uint32_t(1)); })}; invoke(t198329, NM(562), SITE(125291), t198330, uint32_t(2)); }); });
} }
return undefined;
}
// sail2 102088
Value f13995(double a2_84666, double h4_84667, double w_84668, Value P15_84664, Value T6_84653, double m3_84663, Value css12_84656) { Globals& G = *now_; 
(void)({ const Value t200488 = P15_84664; ({ const Value t200489[] = {listed({listed({Value((a2_84666 - (w_84668 * 0.5))), Value(4.0)}), listed({Value((a2_84666 - (w_84668 * 0.62))), Value((h4_84667 * 0.6)), Value((a2_84666 - (w_84668 * 0.3))), Value(h4_84667)}), listed({Value((a2_84666 + (w_84668 * 0.2))), Value((h4_84667 + 1.6))}), listed({Value((a2_84666 + (w_84668 * 0.72))), Value((h4_84667 * 0.55)), Value((a2_84666 + (w_84668 * 0.52))), Value(4.2)})}), ({ const Value t200490 = T6_84653; ({ const Value t200491[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t200490, NM(559), SITE(126528), t200491, uint32_t(1)); }); })}; invoke(t200488, NM(747), SITE(126529), t200489, uint32_t(2)); }); });
if ((m3_84663 > 0.8)) {
(void)({ const Value t200492 = P15_84664; ({ const Value t200493[] = {({ const Value t200494 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t200495[] = {Value(function(w13996, "", 1, {Value(a2_84666), Value(w_84668), Value(h4_84667)}, 2))}; invoke(t200494, NM(16), SITE(126530), t200495, uint32_t(1)); }); }), ({ const Value t200496[] = {G.BLACK12_3166, Value(0.3)}; call(css12_84656, undefined, t200496, uint32_t(2)); }), Value(0.7)}; invoke(t200492, NM(210), SITE(126531), t200493, uint32_t(3)); }); });
}
return undefined;
}
// teafactory 104277
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85682 = c[0]; Value i_85683 = c[1]; Value T6_85684 = c[2]; 
const Value t203483 = T6_85684; needObject(t203483); Value r4_85685 = get(t203483, NM(61), SITE(128456)); Value P15_85686 = ({ const Value t203484[] = {K2_85682, T6_85684}; call(G.P0_3254, undefined, t203484, uint32_t(2)); }); Value wall6_85687 = ({ const Value t203485 = T6_85684; ({ const Value t203486[] = {({ Value t203488 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t203488, double(i32((num(({ const Value t203487[] = {Value(1.0)}; call(r4_85685, undefined, t203487, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203485, NM(559), SITE(128457), t203486, uint32_t(1)); }); }); Value rim4_85688 = ({ const Value t203489 = T6_85684; ({ const Value t203490[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t203489, NM(559), SITE(128458), t203490, uint32_t(1)); }); }); const Value t203491 = K2_85682; needObject(t203491); Value L5_85689 = get(t203491, NM(207), SITE(128459));
(void)({ const Value t203492 = P15_85686; ({ const Value t203493[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_85687}; invoke(t203492, NM(476), SITE(128460), t203493, uint32_t(5)); }); });
{ double y_85690 = 0.0;
for (; (y_85690 < 4.0); (y_85690 = (y_85690 + 1.0))) {
{
(void)({ const Value t203495 = P15_85686; ({ const Value t203496[] = {Value((-27.0)), Value(((3.2 * y_85690) + 3.1)), Value(54.0), Value(0.22), rim4_85688, Value(false)}; invoke(t203495, NM(476), SITE(128461), t203496, uint32_t(6)); }); });
{ double e_85691 = 0.0;
for (; (e_85691 < 17.0); (e_85691 = (e_85691 + 1.0))) {
(void)({ const Value t203498 = P15_85686; ({ const Value t203499[] = {Value(((-26.0) + (e_85691 * 3.1))), Value(((y_85690 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t203500[] = {K2_85682, ({ const Value t203501[] = {get(i_85683, NM(492), SITE(128462)), Value(y_85690), Value(double(i32(e_85691) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t203501, uint32_t(3)); })}; call(G.pane7_3173, undefined, t203500, uint32_t(2)); }), Value(less(get(T6_85684, NM(302), SITE(128463)), Value(2.2), 1))}; invoke(t203498, NM(476), SITE(128464), t203499, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t203502 = P15_85686; ({ const Value t203503[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t203504 = T6_85684; ({ const Value t203505[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t203504, NM(559), SITE(128465), t203505, uint32_t(1)); }); })}; invoke(t203502, NM(562), SITE(128466), t203503, uint32_t(2)); }); });
(void)({ const Value t203506 = P15_85686; ({ const Value t203507[] = {({ const Value t203508 = global(NM(122), SITE(128467)); ({ const Value t203509[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14127, "", 2, {}, 2))}; invoke(t203508, NM(123), SITE(128468), t203509, uint32_t(2)); }); }), ({ const Value t203510[] = {K2_85682, Value(0.14)}; call(G.shade7_3255, undefined, t203510, uint32_t(2)); }), Value(0.7)}; invoke(t203506, NM(210), SITE(128469), t203507, uint32_t(3)); }); });
(void)({ const Value t203511 = P15_85686; ({ const Value t203512[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t203513 = T6_85684; ({ const Value t203514[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t203513, NM(559), SITE(128470), t203514, uint32_t(1)); }); })}; invoke(t203511, NM(476), SITE(128471), t203512, uint32_t(5)); }); });
(void)({ const Value t203515 = P15_85686; ({ const Value t203516[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t203517 = T6_85684; ({ const Value t203518[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t203517, NM(559), SITE(128472), t203518, uint32_t(1)); }); })}; invoke(t203515, NM(562), SITE(128473), t203516, uint32_t(2)); }); });
(void)({ const Value t203519 = P15_85686; ({ const Value t203520[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t203521 = T6_85684; ({ const Value t203522[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t203521, NM(559), SITE(128474), t203522, uint32_t(1)); }); })}; invoke(t203519, NM(476), SITE(128475), t203520, uint32_t(5)); }); });
{ double e_85694 = 0.0;
for (; (e_85694 < 5.0); (e_85694 = (e_85694 + 1.0))) {
{
Value u_85695 = ({ Value t203524 = get(K2_85682, NM(502), SITE(128476)); f417(t203524, 0.08, e_85694, Value(5.0), undefined); });
(void)({ Value t203532 = get(K2_85682, NM(186), SITE(128477)); Value t203533 = ({ const Value t203525 = P15_85686; ({ const Value t203526[] = {Value((31.6 + ((6.0 * num(u_85695)) * num(u_85695))))}; invoke(t203525, NM(477), SITE(128478), t203526, uint32_t(1)); }); }); Value t203534 = ({ const Value t203527 = P15_85686; ({ const Value t203528[] = {Value((14.6 + (8.0 * num(u_85695))))}; invoke(t203527, NM(560), SITE(128479), t203528, uint32_t(1)); }); }); double t203535 = ({ double t203529 = (0.6 + (2.2 * num(u_85695))); (t203529 * num(get(T6_85684, NM(302), SITE(128480)))); }); Value t203536 = ({ const Value t203530 = K2_85682; ({ const Value t203531[] = {get(L5_85689, NM(579), SITE(128481)), G.WHITE15_3250, Value(0.3)}; invoke(t203530, NM(556), SITE(128482), t203531, uint32_t(3)); }); }); double t203537 = (0.36 * (1.0 - num(u_85695))); f425(t203532, t203533, t203534, t203535, t203536, Value(t203537), Value(e_85694)); });
}
} }
(void)({ const Value t203538 = P15_85686; ({ const Value t203539[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_85688}; invoke(t203538, NM(476), SITE(128483), t203539, uint32_t(5)); }); });
(void)({ const Value t203540 = P15_85686; ({ const Value t203541[] = {TX(13178), Value(0.0), Value(14.35), Value(1.4), ({ const Value t203542 = K2_85682; ({ const Value t203543[] = {G.WHITE15_3250, Value(0.94)}; invoke(t203542, NM(555), SITE(128484), t203543, uint32_t(2)); }); })}; invoke(t203540, NM(39), SITE(128485), t203541, uint32_t(5)); }); });
(void)({ const Value t203544 = K2_85682; ({ const Value t203545[] = {made(SHAPE(2078), {TX(2194), get(i_85683, NM(492), SITE(128486)), Value((num(get(i_85683, NM(103), SITE(128487))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13133), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85683, NM(493), SITE(128488))) - 1.0)), Value(function(w14128, "", 1, {K2_85682, i_85683}, 2))}; invoke(t203544, NM(1596), SITE(128489), t203545, uint32_t(3)); }); });
if (less(get(L5_85689, NM(65), SITE(128490)), Value(0.01), 1)) {
(void)({ const Value t203546[] = {K2_85682, P15_85686, ({ const Value t203547 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t203548[] = {Value(function(w14129, "", 1, {}, 2))}; invoke(t203547, NM(16), SITE(128491), t203548, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203546, uint32_t(6)); });
}
return undefined;
}
// wonderhouse 106103
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86766 = c[0]; Value i_86767 = c[1]; Value T6_86768 = c[2]; 
Value P15_86769 = ({ const Value t206572[] = {K2_86766, i_86767, T6_86768}; call(G.PT2_3291, undefined, t206572, uint32_t(3)); }); Value w_86770 = ({ const Value t206573 = T6_86768; ({ const Value t206574[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t206573, NM(559), SITE(130291), t206574, uint32_t(1)); }); }); Value g_86771 = ({ const Value t206575 = T6_86768; ({ const Value t206576[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t206575, NM(559), SITE(130292), t206576, uint32_t(1)); }); }); const Value t206577 = T6_86768; needObject(t206577); Value r4_86772 = get(t206577, NM(61), SITE(130293));
(void)({ const Value t206578 = P15_86769; ({ const Value t206579[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t206580 = T6_86768; ({ const Value t206581[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t206580, NM(559), SITE(130294), t206581, uint32_t(1)); }); })}; invoke(t206578, NM(476), SITE(130295), t206579, uint32_t(5)); }); });
{ Box* f3_86774 = box(Value(0.0));
for (bool t206582 = false;; t206582 = true) { if (t206582) { f3_86774 = box(f3_86774->v); (f3_86774->v = Value((num(f3_86774->v) + 1.0)));
 } if (!less(f3_86774->v, Value(3.0), 0)) break;
{
(void)({ const Value t206583[] = {K2_86766, P15_86769, Value((-14.6)), Value(29.2), Value(((num(f3_86774->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r4_86772, Value((10.0 + (num(f3_86774->v) * 9.0))), ({ const Value t206584 = T6_86768; ({ const Value t206585[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t206584, NM(559), SITE(130296), t206585, uint32_t(1)); }); }), Value(equal(f3_86774->v, Value(0.0)))}; call(G.wins_3309, undefined, t206583, uint32_t(11)); });
(void)({ const Value t206586 = P15_86769; ({ const Value t206587[] = {Value((-17.4)), Value(((num(f3_86774->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_86770}; invoke(t206586, NM(476), SITE(130297), t206587, uint32_t(5)); }); });
if (truthy(f3_86774->v)) {
(void)({ const Value t206588 = P15_86769; ({ const Value t206589[] = {({ Arr* t206590 = array(2); t206590->push(listed({listed({Value((-17.2)), Value(((num(f3_86774->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_86774->v) * 5.0) + 1.0))})})); spread(t206590, ({ const Value t206591 = global(NM(122), SITE(130298)); ({ const Value t206592[] = {made(SHAPE(6), {Value(30.0)}), Value(function(w14270, "", 2, {Value(reinterpret_cast<uint64_t>(f3_86774), 0)}, 2))}; invoke(t206591, NM(123), SITE(130299), t206592, uint32_t(2)); }); })); Value{t206590}; }), w_86770, Value(0.8)}; invoke(t206588, NM(210), SITE(130300), t206589, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t206593 = P15_86769; ({ const Value t206594[] = {({ const Value t206595 = global(NM(122), SITE(130301)); ({ const Value t206596[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14271, "", 2, {}, 2))}; invoke(t206595, NM(123), SITE(130302), t206596, uint32_t(2)); }); }), w_86770, Value(Jmax(1.3, (0.3 * num(get(T6_86768, NM(302), SITE(130303))))))}; invoke(t206593, NM(210), SITE(130304), t206594, uint32_t(3)); }); });
(void)({ const Value t206597 = P15_86769; ({ const Value t206598[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t206599 = T6_86768; ({ const Value t206600[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t206599, NM(559), SITE(130305), t206600, uint32_t(1)); }); })}; invoke(t206597, NM(562), SITE(130306), t206598, uint32_t(2)); }); });
(void)({ const Value t206601 = P15_86769; ({ const Value t206602[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_86770}; invoke(t206601, NM(476), SITE(130307), t206602, uint32_t(5)); }); });
(void)({ const Value t206603 = P15_86769; ({ const Value t206604[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_86771}; invoke(t206603, NM(476), SITE(130308), t206604, uint32_t(5)); }); });
(void)({ const Value t206605 = P15_86769; ({ const Value t206606[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t206607 = T6_86768; ({ const Value t206608[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t206607, NM(559), SITE(130309), t206608, uint32_t(1)); }); })}; invoke(t206605, NM(349), SITE(130310), t206606, uint32_t(4)); }); });
double h4_86773 = Jmod(num(get(get(K2_86766, NM(268), SITE(130311)), NM(174), SITE(130312))), 12.0);
(void)({ const Value t206609 = P15_86769; ({ const Value t206610[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_86773 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_86773 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_86773, 1.0) * G.TAU43_3284)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_86773, 1.0) * G.TAU43_3284)) * 0.9)))})})}), get(T6_86768, NM(49), SITE(130313)), Value(1.0)}; invoke(t206609, NM(210), SITE(130314), t206610, uint32_t(3)); }); });
(void)({ const Value t206611 = P15_86769; ({ const Value t206612[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_86771}; invoke(t206611, NM(562), SITE(130315), t206612, uint32_t(2)); }); });
if (less(get(get(K2_86766, NM(207), SITE(130316)), NM(65), SITE(130317)), Value(0.01), 1)) {
(void)({ const Value t206613[] = {K2_86766, P15_86769, ({ const Value t206614 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t206615[] = {Value(function(w14272, "", 1, {}, 2))}; invoke(t206614, NM(16), SITE(130318), t206615, uint32_t(1)); }); }), G.WARM17_3286, Value(1.0), Value(3.4)}; call(G.lampRow_3234, undefined, t206613, uint32_t(6)); });
}
return undefined;
}
// species 106778
Value w14348(const Call& c) { (void)c;     Value r4_87181 = c[0]; 
return (less(r4_87181, Value(0.8), 0) ? listed({TX(13211), Value(0.4), Value(1.0)}) : (less(r4_87181, Value(0.9), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : (less(r4_87181, Value(0.94), 0) ? listed({TX(13073), Value(1.2), Value(2.6)}) : (less(r4_87181, Value(0.98), 0) ? listed({TX(2228), Value(1.8), Value(3.6)}) : listed({TX(13098), Value(3.0), Value(5.5)})))));
}
// function 110232
Value w14593(const Call& c) { (void)c;     Value x_88151 = c[0]; 
return listed({listed({x_88151, Value(19.6)}), listed({x_88151, Value(22.0)})});
}
// man4 110896
Value f14651(double a2_88630, double b_88631, Value col_88632, Value P15_88627, Value f3_88628, double m3_88626) { 
(void)({ const Value t211493 = P15_88627; ({ const Value t211494[] = {listed({listed({listed({Value(a2_88630), Value(b_88631)}), listed({Value(a2_88630), Value((b_88631 + 0.8))})})}), ({ const Value t211495[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88628, undefined, t211495, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_88626)))}; invoke(t211493, NM(210), SITE(133209), t211494, uint32_t(3)); }); });
(void)({ const Value t211496 = P15_88627; ({ const Value t211497[] = {listed({listed({listed({Value(a2_88630), Value((b_88631 + 0.8))}), listed({Value((a2_88630 + 0.05)), Value((b_88631 + 1.4))})})}), ({ const Value t211498[] = {col_88632}; call(f3_88628, undefined, t211498, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_88626)))}; invoke(t211496, NM(210), SITE(133210), t211497, uint32_t(3)); }); });
(void)({ const Value t211499 = P15_88627; ({ const Value t211500[] = {Value((a2_88630 + 0.06)), Value((b_88631 + 1.62)), Value(0.15), ({ const Value t211501[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_88628, undefined, t211501, uint32_t(1)); }), Value(false)}; invoke(t211499, NM(349), SITE(133211), t211500, uint32_t(5)); }); });
(void)({ const Value t211502 = P15_88627; ({ const Value t211503[] = {Value((a2_88630 - 0.16)), Value((b_88631 + 1.7)), Value(0.5), Value(0.08), ({ const Value t211504[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_88628, undefined, t211504, uint32_t(1)); }), Value(false)}; invoke(t211502, NM(476), SITE(133212), t211503, uint32_t(6)); }); });
return undefined;
}
// pelicanposts 110906
Value w14652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88633 = c[0]; Value q2_88634 = c[1]; Value T6_88635 = c[2]; 
Value P15_88636 = ({ const Value t211505[] = {K2_88633, get(T6_88635, NM(7), SITE(133213)), ({ const Value t211506 = K2_88633; ({ const Value t211507[] = {Value(0.0), get(q2_88634, NM(493), SITE(133214))}; invoke(t211506, NM(593), SITE(133215), t211507, uint32_t(2)); }); }), get(T6_88635, NM(302), SITE(133216)), get(T6_88635, NM(190), SITE(133217))}; call(G.pen5_3174, undefined, t211505, uint32_t(5)); });
{ double j_88637 = 0.0;
for (; (j_88637 < 4.0); (j_88637 = (j_88637 + 1.0))) {
{
double a2_88638 = ((-3.6) + (j_88637 * 2.4)); double h4_88639 = (1.6 + (0.5 * num(({ const Value t211509 = T6_88635; ({ const Value t211510[] = {Value(j_88637)}; invoke(t211509, NM(61), SITE(133218), t211510, uint32_t(1)); }); }))));
(void)({ const Value t211511 = P15_88636; ({ const Value t211512[] = {Value((a2_88638 - 0.16)), Value((-0.6)), Value(0.32), Value((h4_88639 + 0.6)), ({ const Value t211513 = T6_88635; ({ const Value t211514[] = {listed({Value(146.0), Value(126.0), Value(100.0)})}; invoke(t211513, NM(204), SITE(133219), t211514, uint32_t(1)); }); })}; invoke(t211511, NM(476), SITE(133220), t211512, uint32_t(5)); }); });
if (less(({ const Value t211515 = T6_88635; ({ const Value t211516[] = {Value((10.0 + j_88637))}; invoke(t211515, NM(61), SITE(133221), t211516, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t211517 = K2_88633; ({ const Value t211518[] = {TX(1247), add(get(q2_88634, NM(103), SITE(133222)), Value(a2_88638)), get(q2_88634, NM(493), SITE(133223)), made(SHAPE(2116), {({ const Value t211519 = P15_88636; ({ const Value t211520[] = {Value(h4_88639)}; invoke(t211519, NM(560), SITE(133224), t211520, uint32_t(1)); }); }), Value((less(({ const Value t211521 = T6_88635; ({ const Value t211522[] = {Value((20.0 + j_88637))}; invoke(t211521, NM(61), SITE(133225), t211522, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13417)})}; invoke(t211517, NM(1152), SITE(133226), t211518, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t211523 = P15_88636; ({ const Value t211524[] = {listed({listed({listed({Value((-3.6)), Value(1.2)}), listed({Value((-1.2)), Value(0.9)}), listed({Value(1.2), Value(1.2)}), listed({Value(3.6), Value(1.0)})})}), ({ const Value t211525 = T6_88635; ({ const Value t211526[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; invoke(t211525, NM(204), SITE(133227), t211526, uint32_t(1)); }); }), Value(1.2)}; invoke(t211523, NM(210), SITE(133228), t211524, uint32_t(3)); }); });
return undefined;
}
// function 112371
Value w14747(const Call& c) { (void)c;   const double X_89186 = num(c.fn->held_()[0]);  Value __89196 = c[0]; Value e_89197 = c[1]; 
return listed({listed({Value((X_89186 - 0.9)), Value((num(e_89197) * 3.0))}), listed({Value((X_89186 + 0.9)), Value(((num(e_89197) * 3.0) + 3.0))})});
}
// hallPlace 116750
Value w15181(const Call& c) { Globals& G = *now_; (void)c;     Value w_91313 = c[0]; Value h4_91314 = c[1]; 
return ({ const Value t218402[] = {w_91313, add(TX(975), Value(Jround(num(get(h4_91314, NM(60), SITE(137126)))))), Value(function(w15182, "", 0, {h4_91314, w_91313}, 2))}; call(G.remember_3687, undefined, t218402, uint32_t(3)); });
}
// roof 118379
Value w15237(const Call& c) { (void)c;   const Value h4_91449 = c.fn->held_()[0]; const Value w_91438 = c.fn->held_()[1];  Value X_91451 = c[0]; Value z_91452 = c[1]; 
return Value(f3395(h4_91449, X_91451, z_91452, get(w_91438, NM(492), SITE(137320))));
}
// mat5 120287
Value f15355(Value q2_92075, Value K2_92069, Value T6_92072) { 
return ({ const Value t220438 = K2_92069; ({ const Value t220439[] = {({ const Value t220440 = T6_92072; ({ const Value t220441[] = {q2_92075}; invoke(t220440, NM(876), SITE(138314), t220441, uint32_t(1)); }); })}; invoke(t220438, NM(555), SITE(138315), t220439, uint32_t(1)); }); });
}
Value w15355(const Call& c) { (void)c; const Value K2_92069 = c.fn->held_()[0]; const Value T6_92072 = c.fn->held_()[1]; return Value(f15355(c[0], K2_92069, T6_92072)); }
// function 121429
Value w15441(const Call& c) { (void)c;   const Value g_92548 = c.fn->held_()[0];  Value q2_92549 = c[0]; 
return ({ const Value t221613[] = {q2_92549}; call(g_92548, undefined, t221613, uint32_t(1)); });
}
// roof4 121885
Value w15499(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92763 = c[0]; Value P15_92764 = c[1]; Value x_92765 = c[2]; Value w_92766 = c[3]; Value y_92767 = c[4]; Value h4_92768 = c[5]; Value col_92769 = c[6]; Value t221943 = c[7]; if (t221943.undef()) t221943 = Value(object()); Value o_92770 = t221943; 
const Value t221944 = K2_92763; needObject(t221944); Value c2_92771 = get(t221944, NM(186), SITE(139220)); Value kind3_92772 = ({ const Value t221945 = get(o_92770, NM(83), SITE(139221)); truthy(t221945) ? t221945 : TX(2475); }); Value e_92773 = ({ const Value t221946 = get(o_92770, NM(143), SITE(139222)); !t221946.none() ? t221946 : Value(1.4); }); Value W9_92774 = add(Value((num(w_92766) / 2.0)), e_92773); Value up6_92775 = ({ const Value t221947 = get(o_92770, NM(145), SITE(139223)); !t221947.none() ? t221947 : Value((0.05 * num(W9_92774))); }); Value R6_92776 = (equal(kind3_92772, TX(603)) ? ({ double t221949 = (num(w_92766) / 2.0); add(Value(t221949), ({ const Value t221948 = get(o_92770, NM(1407), SITE(139224)); !t221948.none() ? t221948 : Value(0.5); })); }) : Value((equal(kind3_92772, TX(607)) ? Jmax(0.6, ({ double t221950 = (num(w_92766) / 2.0); (t221950 - (num(h4_92768) * 1.05)); })) : Jmax(1.0, (num(w_92766) * 0.36))))); double k_92777 = (equal(kind3_92772, TX(603)) ? 1.0 : 0.46); Value t_92778 = ({ const Value t221951 = get(o_92770, NM(1205), SITE(139225)); !t221951.none() ? t221951 : Value(Jmax(0.16, (num(h4_92768) * 0.07))); }); Value l_92779 = Value(array()); double n3_92780 = 7.0;
if (equal(kind3_92772, TX(603))) {
{
(void)({ const Value t221952 = l_92779; ({ const Value t221953[] = {listed({Value((num(x_92765) - num(R6_92776))), y_92767}), listed({Value(((num(x_92765) - num(R6_92776)) + 0.12)), add(y_92767, h4_92768)})}; invoke(t221952, NM(2), SITE(139226), t221953, uint32_t(2)); }); });
(void)({ const Value t221954 = l_92779; ({ const Value t221955[] = {listed({Value((num(add(x_92765, R6_92776)) - 0.12)), add(y_92767, h4_92768)}), listed({add(x_92765, R6_92776), y_92767})}; invoke(t221954, NM(2), SITE(139227), t221955, uint32_t(2)); }); });
(void)({ const Value t221956 = P15_92764; ({ const Value t221957[] = {l_92779, col_92769}; invoke(t221956, NM(562), SITE(139228), t221957, uint32_t(2)); }); });
}
} else {
{
{ double i_92784 = 0.0;
for (; (i_92784 <= n3_92780); (i_92784 = (i_92784 + 1.0))) {
{
double u_92785 = (i_92784 / n3_92780); double v_92786 = (((u_92785 * u_92785) * 0.4) + (u_92785 * 0.6));
(void)({ const Value t221959 = l_92779; ({ const Value t221960[] = {listed({Value((num(x_92765) - num(({ const Value t221961[] = {W9_92774, Value((num(R6_92776) * 1.04)), Value(u_92785)}; call(G.mix3_265, undefined, t221961, uint32_t(3)); })))), ({ Value t221962 = add(y_92767, Value((num(up6_92775) * Jpow((1.0 - u_92785), 3.0)))); add(t221962, Value(((num(h4_92768) * k_92777) * v_92786))); })})}; invoke(t221959, NM(2), SITE(139229), t221960, uint32_t(1)); }); });
}
} }
if (equal(kind3_92772, TX(2475))) {
(void)({ const Value t221963 = l_92779; ({ const Value t221964[] = {listed({Value((num(x_92765) - num(R6_92776))), add(add(y_92767, Value((num(h4_92768) * k_92777))), Value(0.02))}), listed({Value((num(x_92765) - (num(R6_92776) * 0.985))), add(y_92767, h4_92768)})}; invoke(t221963, NM(2), SITE(139230), t221964, uint32_t(2)); }); });
} else {
(void)({ const Value t221965 = l_92779; ({ const Value t221966[] = {listed({Value((num(x_92765) - (num(R6_92776) * 0.96))), add(y_92767, h4_92768)})}; invoke(t221965, NM(2), SITE(139231), t221966, uint32_t(1)); }); });
}
Value m3_92783 = lengthOf(l_92779, SITE(139232));
{ double i_92787 = (num(m3_92783) - 1.0);
for (; (i_92787 >= 0.0); (i_92787 = (i_92787 - 1.0))) {
(void)({ const Value t221968 = l_92779; ({ const Value t221969[] = {listed({Value(({ double t221970 = (2.0 * num(x_92765)); (t221970 - num(element(element(l_92779, i_92787), 0.0))); })), element(element(l_92779, i_92787), 1.0)})}; invoke(t221968, NM(2), SITE(139233), t221969, uint32_t(1)); }); });
} }
{ double i_92788 = n3_92780;
for (; (i_92788 >= (-n3_92780)); (i_92788 = (i_92788 - 1.0))) {
{
double u_92789 = (i_92788 / n3_92780);
(void)({ const Value t221972 = l_92779; ({ const Value t221973[] = {listed({add(x_92765, Value((u_92789 * num(W9_92774)))), add(y_92767, Value((num(up6_92775) * Jpow(std::fabs(u_92789), 4.0))))})}; invoke(t221972, NM(2), SITE(139234), t221973, uint32_t(1)); }); });
}
} }
(void)({ const Value t221974 = P15_92764; ({ const Value t221975[] = {l_92779, col_92769}; invoke(t221974, NM(562), SITE(139235), t221975, uint32_t(2)); }); });
}
}
if ((less(get(P15_92764, NM(302), SITE(139236)), Value(2.4), 1) && !truthy(get(o_92770, NM(424), SITE(139237))))) {
{
Value g_92790 = Value(array()); double s2_92791 = ({ Value t221977 = ({ const Value t221976 = get(o_92770, NM(380), SITE(139238)); truthy(t221976) ? t221976 : Value(0.46); }); Jmax(num(t221977), (3.0 / num(get(P15_92764, NM(302), SITE(139239))))); }); Value a2_92792 = (equal(kind3_92772, TX(603)) ? R6_92776 : W9_92774);
{ double q3_92793 = ((-num(a2_92792)) + s2_92791);
for (; less(Value(q3_92793), a2_92792, 0); (void)(q3_92793 = (q3_92793 + s2_92791))) {
{
double u_92794 = (q3_92793 / num(a2_92792)); Value top3_92795 = (less(Value(std::fabs(q3_92793)), R6_92776, 0) ? h4_92768 : Value(({ double t221981 = (num(h4_92768) * k_92777); (t221981 * Jpow(num(({ const Value t221979[] = {Value(({ double t221980 = (num(a2_92792) - std::fabs(q3_92793)); (t221980 / (num(a2_92792) - num(R6_92776))); }))}; call(G.clamp4_264, undefined, t221979, uint32_t(1)); })), 1.25)); })));
if (less(top3_92795, Value((num(h4_92768) * 0.12)), 1)) {
(void)({ const Value t221982 = g_92790; ({ const Value t221983[] = {listed({listed({add(x_92765, Value(q3_92793)), add(add(y_92767, Value((num(up6_92775) * Jpow(std::fabs(u_92794), 4.0)))), t_92778)}), listed({add(x_92765, Value(({ double t221985 = q3_92793; (t221985 * num((equal(kind3_92772, TX(603)) ? Value(1.0) : ({ const Value t221984[] = {Value(1.0), Value((num(R6_92776) / num(a2_92792))), Value((num(top3_92795) / num(h4_92768)))}; call(G.mix3_265, undefined, t221984, uint32_t(3)); })))); }))), Value(({ Value t221986 = add(y_92767, top3_92795); (num(t221986) - (0.05 * num(h4_92768))); }))})})}; invoke(t221982, NM(2), SITE(139240), t221983, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t221987 = P15_92764; ({ const Value t221988[] = {g_92790, ({ const Value t221989[] = {K2_92763, Value(0.13)}; call(G.shade9_3912, undefined, t221989, uint32_t(2)); }), Value(0.7)}; invoke(t221987, NM(210), SITE(139241), t221988, uint32_t(3)); }); });
}
}
if (truthy(get(o_92770, NM(1659), SITE(139242)))) {
{
(void)({ const Value t221990 = P15_92764; ({ const Value t221991[] = {({ const Value t221992 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t221993[] = {Value(function(w15500, "", 1, {x_92765, W9_92774, R6_92776, y_92767, h4_92768}, 2))}; invoke(t221992, NM(16), SITE(139243), t221993, uint32_t(1)); }); }), ({ const Value t221994[] = {K2_92763, Value(0.08)}; call(G.shade9_3912, undefined, t221994, uint32_t(2)); }), Value(0.8)}; invoke(t221990, NM(210), SITE(139244), t221991, uint32_t(3)); }); });
}
}
(void)({ const Value t221995 = P15_92764; ({ const Value t221996[] = {listed({listed({Value((num(x_92765) - num((equal(kind3_92772, TX(603)) ? R6_92776 : W9_92774)))), add(y_92767, (equal(kind3_92772, TX(603)) ? Value(0.0) : up6_92775))}), listed({Value((num(x_92765) - (num(W9_92774) * 0.5))), y_92767, x_92765, y_92767}), listed({add(x_92765, Value((num(W9_92774) * 0.5))), y_92767, add(x_92765, (equal(kind3_92772, TX(603)) ? R6_92776 : W9_92774)), add(y_92767, (equal(kind3_92772, TX(603)) ? Value(0.0) : up6_92775))}), listed({add(x_92765, Value((num((equal(kind3_92772, TX(603)) ? R6_92776 : W9_92774)) * 0.98))), Value(({ double t221997 = (num(y_92767) - num(t_92778)); (t221997 + (equal(kind3_92772, TX(603)) ? 0.0 : (num(up6_92775) * 0.8))); }))}), listed({add(x_92765, Value((num(W9_92774) * 0.5))), Value((num(y_92767) - num(t_92778))), x_92765, Value((num(y_92767) - num(t_92778)))}), listed({Value((num(x_92765) - (num(W9_92774) * 0.5))), Value((num(y_92767) - num(t_92778))), Value((num(x_92765) - (num((equal(kind3_92772, TX(603)) ? R6_92776 : W9_92774)) * 0.98))), Value(({ double t221998 = (num(y_92767) - num(t_92778)); (t221998 + (equal(kind3_92772, TX(603)) ? 0.0 : (num(up6_92775) * 0.8))); }))})}), ({ const Value t221999 = K2_92763; ({ const Value t222000[] = {({ const Value t222001 = K2_92763; ({ const Value t222002[] = {({ const Value t222003 = get(K2_92763, NM(207), SITE(139245)); ({ const Value t222004[] = {({ const Value t222005 = get(o_92770, NM(176), SITE(139246)); truthy(t222005) ? t222005 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t222003, NM(193), SITE(139247), t222004, uint32_t(1)); }); }), G.BLACK21_3887, Value(0.25)}; invoke(t222001, NM(556), SITE(139248), t222002, uint32_t(3)); }); })}; invoke(t221999, NM(555), SITE(139249), t222000, uint32_t(1)); }); }), Value(false)}; invoke(t221995, NM(747), SITE(139250), t221996, uint32_t(3)); }); });
Value rr2_92781 = (equal(kind3_92772, TX(603)) ? Value((num(R6_92776) - 0.1)) : R6_92776); Value q2_92782 = ({ const Value t222006 = get(o_92770, NM(341), SITE(139251)); truthy(t222006) ? t222006 : col_92769; });
(void)({ const Value t222007 = P15_92764; ({ const Value t222008[] = {Value((num(x_92765) - num(rr2_92781))), Value((num(add(y_92767, h4_92768)) - 0.02)), Value((num(rr2_92781) * 2.0)), Value(Jmax(0.16, (num(h4_92768) * 0.085))), q2_92782}; invoke(t222007, NM(476), SITE(139252), t222008, uint32_t(5)); }); });
if ((!equal(get(o_92770, NM(225), SITE(139253)), Value(false)) && less(get(P15_92764, NM(302), SITE(139254)), Value(2.0), 1))) {
for (Walk t222009(listed({Value((-1.0)), Value(1.0)})); t222009.next();) { Value d_92797 = t222009.now();
(void)({ const Value t222010 = P15_92764; ({ const Value t222011[] = {listed({listed({add(x_92765, Value((num(d_92797) * num(rr2_92781)))), Value((num(add(y_92767, h4_92768)) - 0.05))}), listed({add(x_92765, Value((num(d_92797) * num(add(rr2_92781, Value(0.1)))))), ({ Value t222012 = add(y_92767, h4_92768); add(t222012, Value((num(h4_92768) * 0.2))); })}), listed({add(x_92765, Value((num(d_92797) * (num(rr2_92781) - 0.16)))), ({ Value t222013 = add(y_92767, h4_92768); add(t222013, Value((num(h4_92768) * 0.085))); })})}), q2_92782}; invoke(t222010, NM(562), SITE(139255), t222011, uint32_t(2)); }); });
}
}
return undefined;
}
// looksAt 124083
Value w15612(const Call& c) { (void)c;     Value K2_93388 = c[0]; Value l_93389 = c[1]; 
return ({ const Value t222929 = listed({Value((num(get(K2_93388, NM(498), SITE(139651))) - 40.0)), get(K2_93388, NM(103), SITE(139652)), add(get(K2_93388, NM(499), SITE(139653)), Value(40.0))}); ({ const Value t222930[] = {Value(function(w15613, "", 1, {l_93389, K2_93388}, 2))}; invoke(t222929, NM(73), SITE(139654), t222930, uint32_t(1)); }); });
}
// function 125117
Value w15657(const Call& c) { (void)c;   const double dir_93705 = num(c.fn->held_()[0]);  Value __93708 = c[0]; Value e_93709 = c[1]; 
return f15656(Value((num(e_93709) / 12.0)), dir_93705);
}
// teafactory 125255
Value w15667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93807 = c[0]; Value i_93808 = c[1]; Value T6_93809 = c[2]; 
Value P15_93810 = ({ const Value t224044[] = {K2_93807, T6_93809}; call(G.at10_4012, undefined, t224044, uint32_t(2)); }); Value f3_93811 = ({ const Value t224045[] = {K2_93807}; call(G.near6_3171, undefined, t224045, uint32_t(1)); }); Value s2_93812 = get(i_93808, NM(492), SITE(140222));
(void)({ const Value t224046 = P15_93810; ({ const Value t224047[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t224048[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_93811, undefined, t224048, uint32_t(1)); })}; invoke(t224046, NM(476), SITE(140223), t224047, uint32_t(5)); }); });
(void)({ const Value t224049 = P15_93810; ({ const Value t224050[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t224051[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_93811, undefined, t224051, uint32_t(1)); })}; invoke(t224049, NM(562), SITE(140224), t224050, uint32_t(2)); }); });
(void)({ const Value t224052 = P15_93810; ({ const Value t224053[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t224054[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_93811, undefined, t224054, uint32_t(1)); })}; invoke(t224052, NM(476), SITE(140225), t224053, uint32_t(5)); }); });
(void)({ const Value t224055 = P15_93810; ({ const Value t224056[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t224057[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_93811, undefined, t224057, uint32_t(1)); })}; invoke(t224055, NM(476), SITE(140226), t224056, uint32_t(5)); }); });
(void)({ const Value t224058 = P15_93810; ({ const Value t224059[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t224060[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_93811, undefined, t224060, uint32_t(1)); })}; invoke(t224058, NM(476), SITE(140227), t224059, uint32_t(5)); }); });
(void)({ const Value t224061 = P15_93810; ({ const Value t224062[] = {TX(13698), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t224063[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_93811, undefined, t224063, uint32_t(1)); })}; invoke(t224061, NM(39), SITE(140228), t224062, uint32_t(5)); }); });
if (truthy(({ const Value t224069 = ({ const Value t224064 = G.WHEN_3897; ({ const Value t224065[] = {({ const Value t224066[] = {K2_93807}; call(G.dayOf2_3892, undefined, t224066, uint32_t(1)); })}; invoke(t224064, NM(1776), SITE(140229), t224065, uint32_t(1)); }); }); truthy(t224069) ? t224069 : Value((less(({ const Value t224067[] = {K2_93807}; call(G.dayOf2_3892, undefined, t224067, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t224068[] = {K2_93807}; call(G.dayOf2_3892, undefined, t224068, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t224070[] = {K2_93807, P15_93810, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_93812}; call(G.steam_3953, undefined, t224070, uint32_t(8)); });
}
(void)({ const Value t224071[] = {K2_93807, add(get(i_93808, NM(103), SITE(140230)), Value(11.0)), Value((num(get(i_93808, NM(493), SITE(140231))) - 3.0)), TX(2528), Value((-1.0)), s2_93812}; call(G.park3_4015, undefined, t224071, uint32_t(6)); });
(void)({ const Value t224072[] = {K2_93807, P15_93810, listed({listed({Value(17.0), Value(6.0), TX(2538)}), listed({Value((-17.0)), Value(8.0), TX(1820)})}), s2_93812}; call(G.trees_4017, undefined, t224072, uint32_t(4)); });
return undefined;
}
// deckAt2 125818
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94204 = c[0]; Value X_94205 = c[1]; Value t225264 = c[2]; if (t225264.undef()) t225264 = Value(1.0); Value side8_94206 = t225264; 
return ({ const Value t225265[] = {get(K2_94204, NM(500), SITE(140848)), X_94205, null, side8_94206}; call(G.deckOn_1809, undefined, t225265, uint32_t(4)); });
}
// bay2 127533
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value X_95220 = c[0]; Value z_95221 = c[1]; Value base11_95222 = c[2]; Value k_95223 = c[3]; Value sd_95224 = c[4]; 
return Value((less(z_95221, Value(72.0), 0) ? (num(base11_95222) - 1.2) : (less(z_95221, Value(800.0), 0) ? (-8.0) : (less(z_95221, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t227969[] = {sd_95224, add(k_95223, Value(100.0)), X_95220, Value((num(z_95221) * 0.3))}; call(G.ribs2_4103, undefined, t227969, uint32_t(4)); }))))))));
}
// function 128709
Value w15989(const Call& c) { (void)c;   const double q2_95629 = num(c.fn->held_()[0]);  Value n3_95630 = c[0]; 
return Value(less(n3_95630, Value(q2_95629), 3));
}
// go4 128712
Value w15990(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_95574 = c.fn->held_()[0]; const Value at19_95545 = c.fn->held_()[1]; Box* text2_95578 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_95559 = c.fn->held_()[3]; const double w_95561 = num(c.fn->held_()[4]); const Value j_95577 = c.fn->held_()[5]; const double h4_95562 = num(c.fn->held_()[6]); Box* m3_95550 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_95575 = num(c.fn->held_()[8]); const double oy_95576 = num(c.fn->held_()[9]); const double kx2_95571 = num(c.fn->held_()[10]); const double ky2_95572 = num(c.fn->held_()[11]);  Value time_95631 = c[0]; 
(void)({ const Value t228727 = null; set(self, NM(1041), t228727, SITE(142865)); t228727; });
Value t2_95632 = get(self, NM(502), SITE(142866));
if (!equal(time_95631, ({ 0.0; undefined; }))) {
(void)({ const Value t228728 = time_95631; set(self, NM(502), t228728, SITE(142867)); t228728; });
}
(void)({ const Value t228729 = self; ({ const Value t228730[] = {Value(true)}; invoke(t228729, NM(121), SITE(142868), t228730, uint32_t(1)); }); });
Value own9_95633 = ({ const Value t228731 = global(NM(50), SITE(142869)); ({ const Value t228732[] = {out10_95574}; invoke(t228731, NM(543), SITE(142870), t228732, uint32_t(1)); }); }); bool left_95634 = ({ Value t228734 = ({ const Value t228733[] = {get(self, NM(4), SITE(142871))}; call(G.leftHand_4157, undefined, t228733, uint32_t(1)); }); !equal(t228734, Value(!!truthy(get(at19_95545, NM(639), SITE(142872))))); });
(void)({ const Value t228735 = f15991(TX(13824), text2_95578, left_95634, own9_95633, out10_95574); set(out10_95574, NM(33), t228735, SITE(142873)); t228735; });
(void)({ const Value t228736 = f15991(TX(13825), text2_95578, left_95634, own9_95633, out10_95574); set(out10_95574, NM(1895), t228736, SITE(142874)); t228736; });
{ Finally fin_228737([&] {
(void)eraseName(out10_95574, NM(33));
(void)eraseName(out10_95574, NM(1895));
(void)({ const Value t228738 = self; ({ const Value t228739[] = {Value(false)}; invoke(t228738, NM(121), SITE(142875), t228739, uint32_t(1)); }); });
(void)({ const Value t228740 = t2_95632; set(self, NM(502), t228740, SITE(142876)); t228740; });
});
{
(void)({ const Value t228741[] = {out10_95574, Value((w_95561 * num(j_95577))), Value((h4_95562 * num(j_95577))), Value((num(m3_95550->v) * num(j_95577))), Value((ox_95575 * num(j_95577))), Value((oy_95576 * num(j_95577))), Value((kx2_95571 / num(j_95577))), Value((ky2_95572 / num(j_95577))), get(at19_95545, NM(3381), SITE(142877))}; call(run9_95559, undefined, t228741, uint32_t(9)); });
}
}
return undefined;
}
// G_ 129693
Value w16052(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95849 = c[0]; Value K2_95850 = c[1]; 
return ({ const Value t229090 = K2_95850; Value t229089 = get(t229090, NM(703), SITE(143205)); if (t229089.none()) { t229089 = (less(get(K2_95850, NM(61), SITE(143208)), Value(0.003), 1) ? ({ const Value t229091[] = {({ const Value t229092[] = {sc_95849, K2_95850}; call(G.A__4208, undefined, t229092, uint32_t(2)); }), ({ const Value t229093[] = {sc_95849, K2_95850}; call(G.R__4209, undefined, t229093, uint32_t(2)); }), get(K2_95850, NM(61), SITE(143207))}; call(G.mixc7_4190, undefined, t229091, uint32_t(3)); }) : ({ const Value t229094[] = {sc_95849, K2_95850}; call(G.A__4208, undefined, t229094, uint32_t(2)); })); set(t229090, NM(703), t229089, SITE(143206)); } t229089; });
}
// function 130872
Value w16110(const Call& c) { (void)c;   const Value S44_96193 = c.fn->held_()[0];  Value x2_96218 = c[0]; Value o2_96219 = c[1]; 
return ({ const Value t229618 = S44_96193; ({ const Value t229619[] = {x2_96218, o2_96219}; invoke(t229618, NM(140), SITE(143471), t229619, uint32_t(2)); }); });
}
// pole 132690
Value w16229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96858 = c[0]; Value d_96859 = c[1]; Value y02_96860 = c[2]; Value y12_96861 = c[3]; Value w_96862 = c[4]; Value c2_96863 = c[5]; 
(void)({ const Value t230435 = self; ({ const Value t230436[] = {Value((num(X_96858) - (num(w_96862) / 2.0))), add(X_96858, Value((num(w_96862) / 2.0))), y02_96860, y12_96861, d_96859, c2_96863}; invoke(t230435, NM(621), SITE(143970), t230436, uint32_t(6)); }); });
(void)({ const Value t230437 = self; ({ const Value t230438[] = {X_96858, Value((num(d_96859) - (num(w_96862) / 2.0))), add(d_96859, Value((num(w_96862) / 2.0))), y02_96860, y12_96861, ({ const Value t230439[] = {c2_96863, Value(0.8)}; call(G.dim10_4378, undefined, t230439, uint32_t(2)); })}; invoke(t230437, NM(271), SITE(143971), t230438, uint32_t(6)); }); });
return undefined;
}
// backsOf 135545
Value w16422(const Call& c) { Globals& G = *now_; (void)c;     Value land2_98020 = c[0]; Value R6_98021 = c[1]; 
return ({ const Value t233297 = ({ Value t233293; t233293 = ({ const Value t233294 = G.LANDS4_4461; const Value t233295 = element(t233294, get(land2_98020, NM(80), SITE(145410))); if (t233295.none()) goto L233292; ({ const Value t233296[] = {R6_98021}; call(t233295, t233294, t233296, uint32_t(1)); }); }); L233292: t233293; }); truthy(t233297) ? t233297 : Value(array()); });
}
// sheet3 135556
Value w16423(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98022 = ({ const Value t233298 = global(NM(5), SITE(145411)); ({ const Value t233299[] = {TX(19)}; invoke(t233298, NM(41), SITE(145412), t233299, uint32_t(1)); }); });
(void)({ const double t233301 = ({ const double t233300 = G.CELL16_4466; set(k_98022, NM(42), Value(t233300), SITE(145413)); t233300; }); set(k_98022, NM(29), Value(t233301), SITE(145414)); t233301; });
return ({ const Value t233302 = k_98022; ({ const Value t233303[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t233302, NM(43), SITE(145415), t233303, uint32_t(2)); }); });
}
// cell 135576
Value w16426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98028 = c[0]; Value pick7_98029 = c[1]; Value draw5_98030 = c[2]; Value t233323 = c[3]; if (t233323.undef()) t233323 = Value(1.0); Value wide4_98031 = t233323; 
Value key7_98032 = add(name_98028, pick7_98029);
Value q2_98033 = ({ const Value t233324 = get(self, NM(1735), SITE(145431)); ({ const Value t233325[] = {key7_98032}; invoke(t233324, NM(75), SITE(145432), t233325, uint32_t(1)); }); });
if (truthy(q2_98033)) {
return q2_98033;
}
Value n3_98034 = get(get(self, NM(1735), SITE(145433)), NM(111), SITE(145434));
if (less(n3_98034, Value(({ double t233326 = G.ROW5_4467; (t233326 * G.ROW5_4467); })), 3)) {
return get(({ const Value t233328 = ({ const Value t233327 = get(self, NM(1735), SITE(145435)); invoke(t233327, NM(1411), SITE(145436), nullptr, uint32_t(0)); }); invoke(t233328, NM(113), SITE(145437), nullptr, uint32_t(0)); }), NM(114), SITE(145438));
}
Value c2_98035 = get(self, NM(186), SITE(145439)); double k_98036 = ((G.CELL16_4466 / Jmax(num(wide4_98031), 1.02)) * 0.97);
(void)({ const Value t233329 = c2_98035; ({ const Value t233330[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233329, NM(118), SITE(145440), t233330, uint32_t(6)); }); });
(void)({ const Value t233331 = c2_98035; ({ const Value t233332[] = {Value(0.0), Value(0.0), Value(G.CELL16_4466), Value(G.CELL16_4466)}; invoke(t233331, NM(1927), SITE(145441), t233332, uint32_t(4)); }); });
(void)({ const Value t233333 = c2_98035; ({ const Value t233334[] = {Value(k_98036), Value(0.0), Value(0.0), Value((-k_98036)), Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0))}; invoke(t233333, NM(118), SITE(145442), t233334, uint32_t(6)); }); });
(void)({ const Value t233336 = ({ const Value t233335 = TX(225); set(c2_98035, NM(325), t233335, SITE(145443)); t233335; }); set(c2_98035, NM(303), t233336, SITE(145444)); t233336; });
(void)({ const Value t233337[] = {c2_98035, pick7_98029}; call(draw5_98030, undefined, t233337, uint32_t(2)); });
(void)(q2_98033 = made(SHAPE(2276), {Value(({ double t233338 = Jmod(num(n3_98034), G.ROW5_4467); (t233338 / G.ROW5_4467); })), Value(({ double t233339 = double(i32((num(n3_98034) / G.ROW5_4467)) | i32(0.0)); (t233339 / G.ROW5_4467); })), Value((G.CELL16_4466 / k_98036)), Value((G.CELL16_4466 / k_98036))}));
(void)({ const Value t233340 = get(self, NM(1735), SITE(145445)); ({ const Value t233341[] = {key7_98032, q2_98033}; invoke(t233340, NM(76), SITE(145446), t233341, uint32_t(2)); }); });
(void)({ const Value t233342 = get(self, NM(522), SITE(145447)); ({ const Value t233343[] = {get(self, NM(1434), SITE(145448)), get(c2_98035, NM(1618), SITE(145449)), Value(({ double t233344 = Jmod(num(n3_98034), G.ROW5_4467); (t233344 * G.CELL16_4466); })), Value(({ double t233345 = double(i32((num(n3_98034) / G.ROW5_4467)) | i32(0.0)); (t233345 * G.CELL16_4466); })), Value(false)}; invoke(t233342, NM(204), SITE(145450), t233343, uint32_t(5)); }); });
(void)({ const bool t233346 = true; set(self, NM(1468), Value(t233346), SITE(145451)); t233346; });
return q2_98033;
}
// o 136581
Value w16652(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99185 = c.fn->held_()[0]; const Value z_99187 = c.fn->held_()[1]; const Value e_99192 = c.fn->held_()[2];  Value f3_99194 = c[0]; 
return add(({ const Value t235120 = self; ({ const Value t235121[] = {get(Q6_99185, NM(271), SITE(146541)), f3_99194, z_99187}; invoke(t235120, NM(677), SITE(146542), t235121, uint32_t(3)); }); }), e_99192);
}
// mixc12 140745
Value w16887(const Call& c) { (void)c;     Value a2_100111 = c[0]; Value b_100112 = c[1]; Value t_100113 = c[2]; 
return listed({({ Value t236793 = element(a2_100111, 0.0); add(t236793, Value((({ Value t236792 = element(b_100112, 0.0); (num(t236792) - num(element(a2_100111, 0.0))); }) * num(t_100113)))); }), ({ Value t236795 = element(a2_100111, 1.0); add(t236795, Value((({ Value t236794 = element(b_100112, 1.0); (num(t236794) - num(element(a2_100111, 1.0))); }) * num(t_100113)))); }), ({ Value t236797 = element(a2_100111, 2.0); add(t236797, Value((({ Value t236796 = element(b_100112, 2.0); (num(t236796) - num(element(a2_100111, 2.0))); }) * num(t_100113)))); })});
}
// lowAt 140975
Value w16920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100210 = c[0]; Value o_100211 = c[1]; 
double x_100212 = (num(add(s2_100210, ({ const Value t237122 = self; ({ const Value t237123[] = {s2_100210, o_100211}; invoke(t237122, NM(2635), SITE(148170), t237123, uint32_t(2)); }); }))) / 100.0); double i_100213 = std::floor(x_100212);
return ({ const Value t237124[] = {({ const Value t237125 = self; ({ const Value t237126[] = {Value((i_100213 * 100.0))}; invoke(t237125, NM(3467), SITE(148171), t237126, uint32_t(1)); }); }), ({ const Value t237127 = self; ({ const Value t237128[] = {Value(((i_100213 * 100.0) + 100.0))}; invoke(t237127, NM(3467), SITE(148172), t237128, uint32_t(1)); }); }), Value((x_100212 - i_100213))}; call(G.mix3_265, undefined, t237124, uint32_t(3)); });
}
// function 141502
Value w16992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100738 = c.fn->held_()[0];  Value i_100739 = c[0]; 
return Value(({ double t238452 = std::fabs((num(s2_100738) - num(get(i_100739, NM(103), SITE(149249))))); less(Value(t238452), add(get(G.STOP_1480, NM(123), SITE(149250)), Value(40.0)), 0); }));
}
// function 141787
Value w17040(const Call& c) { (void)c;   const Value at19_100720 = c.fn->held_()[0]; const Value oy_100698 = c.fn->held_()[1];  Value p_100962 = c[0]; Value o_100963 = c[1]; Value h4_100964 = c[2]; Value along4_100965 = c[3]; 
Value q2_100966 = f16995(p_100962, o_100963, h4_100964, oy_100698);
return listed({({ Value t238666 = element(q2_100966, 0.0); add(t238666, Value((num(get(p_100962, NM(126), SITE(149474))) * num(along4_100965)))); }), element(q2_100966, 1.0), Value(({ Value t238667 = element(q2_100966, 2.0); (num(t238667) - (num(get(p_100962, NM(186), SITE(149475))) * num(along4_100965))); }))});
}
// sheet10 143243
Value w17254(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102287 = c[0]; Value canvas2_102288 = c[1]; 
Value t_102289 = (less(lengthOf(l_102287, SITE(152252)), Value(1.0), 1) ? ({ const Value t241374 = l_102287; invoke(t241374, NM(224), SITE(152251), nullptr, uint32_t(0)); }) : null);
Value w_102290 = get(canvas2_102288, NM(29), SITE(152253)); Value h4_102291 = get(canvas2_102288, NM(42), SITE(152254));
if (((!truthy(t_102289) || !equal(get(t_102289, NM(3521), SITE(152255)), w_102290)) || !equal(get(t_102289, NM(3522), SITE(152256)), h4_102291))) {
{
if (truthy(t_102289)) {
(void)({ const Value t241375 = get(self, NM(522), SITE(152257)); ({ const Value t241376[] = {t_102289}; invoke(t241375, NM(1135), SITE(152258), t241376, uint32_t(1)); }); });
}
(void)(t_102289 = ({ const Value t241377 = get(self, NM(522), SITE(152259)); ({ const Value t241378[] = {w_102290, h4_102291, Value(false)}; invoke(t241377, NM(1434), SITE(152260), t241378, uint32_t(3)); }); }));
(void)({ const Value t241379 = w_102290; set(t_102289, NM(3521), t241379, SITE(152261)); t241379; });
(void)({ const Value t241380 = h4_102291; set(t_102289, NM(3522), t241380, SITE(152262)); t241380; });
}
}
(void)({ const Value t241381 = l_102287; ({ const Value t241382[] = {t_102289}; invoke(t241381, NM(2), SITE(152263), t241382, uint32_t(1)); }); });
(void)({ const Value t241383 = get(self, NM(522), SITE(152264)); ({ const Value t241384[] = {t_102289, canvas2_102288, Value(0.0), Value(0.0), Value(false)}; invoke(t241383, NM(204), SITE(152265), t241384, uint32_t(5)); }); });
return get(t_102289, NM(80), SITE(152266));
}
// loft 145101
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_102678 = c[0]; Value col_102679 = c[1]; Value t242311 = c[2]; if (t242311.undef()) t242311 = Value(object()); const Value t242312 = t242311; needObject(t242312); Value t242313 = get(t242312, NM(15), SITE(153067)); if (t242313.undef()) t242313 = Value(false); Value round14_102680 = t242313; Value t242314 = get(t242312, NM(225), SITE(153068)); if (t242314.undef()) t242314 = Value(true); Value ends4_102681 = t242314; 
Value m3_102682 = lengthOf(element(rings4_102678, 0.0), SITE(153069)); Value mid6_102683 = ({ const Value t242315 = rings4_102678; ({ const Value t242316[] = {Value(function(w17351, "", 1, {m3_102682}, 2))}; invoke(t242315, NM(16), SITE(153070), t242316, uint32_t(1)); }); });
{ double i_102687 = 0.0;
for (; ({ double t242318 = i_102687; (t242318 < (num(lengthOf(rings4_102678, SITE(153071))) - 1.0)); }); (i_102687 = (i_102687 + 1.0))) {
{ double j_102688 = 0.0;
for (; less(Value(j_102688), m3_102682, 0); (j_102688 = (j_102688 + 1.0))) {
{
double k_102689 = Jmod((j_102688 + 1.0), num(m3_102682)); Value q2_102690 = listed({({ Value t242320 = element(rings4_102678, i_102687); element(t242320, j_102688); }), element(element(rings4_102678, i_102687), k_102689), element(element(rings4_102678, (i_102687 + 1.0)), k_102689), ({ Value t242321 = element(rings4_102678, (i_102687 + 1.0)); element(t242321, j_102688); })}); Value c2_102691 = ({ const Value t242323 = ({ const Value t242322[] = {element(mid6_102683, i_102687), element(mid6_102683, (i_102687 + 1.0))}; call(G.add10_4757, undefined, t242322, uint32_t(2)); }); ({ const Value t242324[] = {Value(function(w17353, "", 1, {}, 2))}; invoke(t242323, NM(16), SITE(153072), t242324, uint32_t(1)); }); });
Value f3_102692 = ({ const Value t242325[] = {({ const Value t242326[] = {({ const Value t242327[] = {element(q2_102690, 2.0), element(q2_102690, 0.0)}; call(G.sub2_4758, undefined, t242327, uint32_t(2)); }), ({ const Value t242328[] = {element(q2_102690, 3.0), element(q2_102690, 1.0)}; call(G.sub2_4758, undefined, t242328, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242326, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242325, uint32_t(1)); });
if (less(({ const Value t242329[] = {f3_102692, ({ const Value t242330[] = {({ const Value t242332 = ({ const Value t242331[] = {element(q2_102690, 0.0), element(q2_102690, 2.0)}; call(G.add10_4757, undefined, t242331, uint32_t(2)); }); ({ const Value t242333[] = {Value(function(w17354, "", 1, {}, 2))}; invoke(t242332, NM(16), SITE(153073), t242333, uint32_t(1)); }); }), c2_102691}; call(G.sub2_4758, undefined, t242330, uint32_t(2)); })}; call(G.dot3_4759, undefined, t242329, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_102692 = ({ const Value t242334 = f3_102692; ({ const Value t242335[] = {Value(function(w17355, "", 1, {}, 2))}; invoke(t242334, NM(16), SITE(153074), t242335, uint32_t(1)); }); }));
}
(void)({ const Value t242336 = self; ({ const Value t242337[] = {q2_102690, (truthy(round14_102680) ? listed({({ const Value t242338[] = {element(q2_102690, 0.0), element(mid6_102683, i_102687)}; call(G.sub2_4758, undefined, t242338, uint32_t(2)); }), ({ const Value t242339[] = {element(q2_102690, 1.0), element(mid6_102683, i_102687)}; call(G.sub2_4758, undefined, t242339, uint32_t(2)); }), ({ const Value t242340[] = {element(q2_102690, 2.0), element(mid6_102683, (i_102687 + 1.0))}; call(G.sub2_4758, undefined, t242340, uint32_t(2)); }), ({ const Value t242341[] = {element(q2_102690, 3.0), element(mid6_102683, (i_102687 + 1.0))}; call(G.sub2_4758, undefined, t242341, uint32_t(2)); })}) : f3_102692), col_102679}; invoke(t242336, NM(1749), SITE(153075), t242337, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_102681)) {
for (Walk t242342(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_102678, SITE(153076))) - 1.0)), Value((num(lengthOf(rings4_102678, SITE(153077))) - 2.0))})})); t242342.next();) { const Value t242343 = listOf(t242342.now()); Value i_102696 = element(t242343, 0.0); Value o_102697 = element(t242343, 1.0);
{
Value f3_102698 = ({ const Value t242344[] = {({ const Value t242345[] = {element(mid6_102683, i_102696), element(mid6_102683, o_102697)}; call(G.sub2_4758, undefined, t242345, uint32_t(2)); })}; call(G.unit3_4761, undefined, t242344, uint32_t(1)); });
{ double j_102699 = 1.0;
for (; ({ double t242347 = j_102699; (t242347 < (num(m3_102682) - 1.0)); }); (j_102699 = (j_102699 + 1.0))) {
(void)({ const Value t242348 = self; ({ const Value t242349[] = {listed({element(element(rings4_102678, i_102696), 0.0), ({ Value t242350 = element(rings4_102678, i_102696); element(t242350, j_102699); }), ({ Value t242351 = element(rings4_102678, i_102696); element(t242351, (j_102699 + 1.0)); })}), listed({f3_102698, f3_102698, f3_102698}), col_102679}; invoke(t242348, NM(3550), SITE(153078), t242349, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t242352 = self; invoke(t242352, NM(897), SITE(153079), nullptr, uint32_t(0)); });
return undefined;
}
// function 145137
Value w17364(const Call& c) { Globals& G = *now_; (void)c;   const Value e_102734 = c.fn->held_()[0];  Value i_102739 = c[0]; 
return ({ const Value t242413[] = {get(e_102734, NM(124), SITE(153126)), element(get(e_102734, NM(117), SITE(153127)), i_102739), get(e_102734, NM(806), SITE(153128))}; call(G.add10_4757, undefined, t242413, uint32_t(3)); });
}
// P15 145179
Value f17377(double r4_102803, double w_102804, double dz_102805, Value D11_102800, Value X_102801, double y_102793, double z_102792) { Globals& G = *now_; 
Value v_102806 = ({ const Value t242505[] = {({ const Value t242506 = D11_102800; ({ const Value t242507[] = {Value(function(w17378, "", 1, {Value(r4_102803)}, 2))}; invoke(t242506, NM(16), SITE(153159), t242507, uint32_t(1)); }); }), X_102801, Value(w_102804)}; call(G.add10_4757, undefined, t242505, uint32_t(3)); });
return listed({element(v_102806, 0.0), add(Value(y_102793), element(v_102806, 1.0)), Value((z_102792 + dz_102805))});
}
// function 146107
Value w17487(const Call& c) { (void)c;     Value h4_103184 = c[0]; 
return listed({h4_103184, Value(true)});
}
// rooms 146395
Value w17523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103428 = get(get(self, NM(1502), SITE(154557)), NM(1305), SITE(154558)); Value w_103429 = get(self, NM(4), SITE(154559)); Value v_103430 = get(self, NM(1190), SITE(154560));
Box* n3_103431 = box(Value(0.0));

for (Walk t244015(get(self, NM(100), SITE(154561))); t244015.next();) { Value q2_103440 = t244015.now();
{
Value S44_103441 = ({ const Value t244016[] = {w_103429, q2_103440}; call(G.lockState_3597, undefined, t244016, uint32_t(2)); }); double jr_103442 = ((30.0 - num(({ const Value t244017[] = {({ const Value t244018 = w_103429; ({ const Value t244019[] = {get(q2_103440, NM(60), SITE(154562))}; invoke(t244018, NM(497), SITE(154563), t244019, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244017, uint32_t(1)); }))) + 1.14); double jl_103443 = (-8.13);
{ Value i_103444 = get(q2_103440, NM(1711), SITE(154564));
for (; truthy(({ const double t244021 = num(i_103444); i_103444 = Value((t244021 - 1.0)); t244021; })); ) {
{
Value a2_103445 = add(({ Value t244022 = get(q2_103440, NM(1710), SITE(154565)); element(t244022, i_103444); }), Value(0.62)); double b_103446 = (num(({ Value t244023 = get(q2_103440, NM(1710), SITE(154566)); element(t244023, add(i_103444, Value(1.0))); })) - 0.62);
if (((b_103446 < (num(s2_103428) - 8.0)) || less(a2_103445, add(s2_103428, Value(700.0)), 1))) {
continue;
}
Value p_103447 = ({ Value t244024 = get(S44_103441, NM(124), SITE(154567)); element(t244024, i_103444); }); Value T6_103448 = (truthy(get(q2_103440, NM(271), SITE(154568))) ? ({ const Value t244025[] = {p_103447}; call(G.tone_3758, undefined, t244025, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103449 = ((std::fabs(num(({ Value t244026 = get(S44_103441, NM(550), SITE(154571)); element(t244026, i_103444); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1502), SITE(154569)), NM(1286), SITE(154570))) * 7.0)))) : 0.0); double k_103450 = ((0.05 + (0.2 * (1.0 - num(p_103447)))) + (0.08 * beat3_103449)); Value P15_103451 = Value(function(w17525, "P15", 1, {Value(jl_103443), Value(jr_103442), self}, 2));
{ double x_103454 = Jmax(num(a2_103445), (num(s2_103428) - 10.0)); Value was_103455 = ({ const Value t244028[] = {Value(x_103454)}; call(P15_103451, undefined, t244028, uint32_t(1)); });
for (; (x_103454 < (b_103446 - 0.01)); ) {
{
(void)(x_103454 = Jmin(b_103446, (x_103454 + 12.0)));
Value to2_103456 = ({ const Value t244029[] = {Value(x_103454)}; call(P15_103451, undefined, t244029, uint32_t(1)); });
{ double e_103457 = 0.0;
for (; (e_103457 < 3.0); (e_103457 = (e_103457 + 1.0))) {
(void)({ Value t244033 = ({ Value t244031 = was_103455; element(t244031, e_103457); }); Value t244034 = element(to2_103456, e_103457); Value t244035 = element(to2_103456, (e_103457 + 1.0)); Value t244036 = ({ Value t244032 = was_103455; element(t244032, (e_103457 + 1.0)); }); f17524(t244033, t244034, t244035, t244036, T6_103448, ((e_103457 == 1.0) ? (k_103450 * 1.2) : k_103450), n3_103431, v_103430); });
} }
(void)(was_103455 = to2_103456);
}
} }
Value W9_103452 = ({ const Value t244037[] = {T6_103448, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4809, undefined, t244037, uint32_t(3)); });
{ double x_103458 = (std::floor((b_103446 / 6.0)) * 6.0);
for (; less(Value(x_103458), a2_103445, 1); (void)(x_103458 = (x_103458 - 6.0))) {
if (((({ double t244039 = (x_103458 - 1.9); less(Value(t244039), add(a2_103445, Value(0.4)), 1); }) && ((x_103458 + 1.9) < (b_103446 - 0.4))) && ({ double t244040 = x_103458; (t244040 > (num(s2_103428) - 8.0)); }))) {
(void)({ Value t244049 = ({ const Value t244041 = self; ({ const Value t244042[] = {Value((x_103458 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244041, NM(81), SITE(154572), t244042, uint32_t(3)); }); }); Value t244050 = ({ const Value t244043 = self; ({ const Value t244044[] = {Value((x_103458 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244043, NM(81), SITE(154573), t244044, uint32_t(3)); }); }); Value t244051 = ({ const Value t244045 = self; ({ const Value t244046[] = {Value((x_103458 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244045, NM(81), SITE(154574), t244046, uint32_t(3)); }); }); f17524(t244049, t244050, t244051, ({ const Value t244047 = self; ({ const Value t244048[] = {Value((x_103458 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244047, NM(81), SITE(154575), t244048, uint32_t(3)); }); }), W9_103452, 0.96, n3_103431, v_103430); });
}
} }
}
} }
}
}
return n3_103431->v;
}
// function 147930
Value w17616(const Call& c) { (void)c;   const Value f3_104074 = c.fn->held_()[0]; const Value p_104076 = c.fn->held_()[1]; Box* i_104075 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t245833 = listOf(c[0]); Value u_104077 = element(t245833, 0.0); Value v_104078 = element(t245833, 1.0); Value k_104079 = c[1]; 
return ({ const Value t245834 = f3_104074; ({ const Value t245835[] = {({ Arr* t245836 = array(3); spread(t245836, p_104076); t245836->push(u_104077); t245836->push(v_104078); Value{t245836}; }), Value((num(add(Value((num(i_104075->v) * 6.0)), k_104079)) * 5.0))}; invoke(t245834, NM(76), SITE(156178), t245835, uint32_t(2)); }); });
}
// matrix 148651
Value w17668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104340 = c[0]; 
double k__104341 = ({ double t246422 = (0.3 * num(({ const Value t246420 = get(L5_104340, NM(863), SITE(156634)); truthy(t246420) ? t246420 : Value(0.0); }))); (t246422 * (1.0 - (0.8 * num(({ const Value t246421 = get(L5_104340, NM(145), SITE(156635)); truthy(t246421) ? t246421 : Value(0.0); }))))); }); Value S44_104342 = (truthy(get(L5_104340, NM(524), SITE(156639))) ? ({ const Value t246423 = get(L5_104340, NM(579), SITE(156636)); ({ const Value t246424[] = {Value(function(w17669, "", 2, {L5_104340}, 2))}; invoke(t246423, NM(16), SITE(156637), t246424, uint32_t(1)); }); }) : get(L5_104340, NM(579), SITE(156638))); Value z_104344 = f17670(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_104340, k__104341, S44_104342); Value m3_104345 = ({ const Value t246426 = self; Value t246425 = get(t246426, NM(66), SITE(156640)); if (!truthy(t246425)) { t246425 = ({ const Value t246427[] = {Value(16.0)}; construct(global(NM(205), SITE(156642)), t246427, uint32_t(1)); }); set(t246426, NM(66), t246425, SITE(156641)); } t246425; });
(void)({ const Value t246428 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t246429[] = {Value(function(w17672, "", 2, {z_104344, m3_104345, L5_104340, Value(k__104341), S44_104342}, 2))}; invoke(t246428, NM(21), SITE(156643), t246429, uint32_t(1)); }); });
{ double k_104355 = 0.0;
for (; (k_104355 < 3.0); (k_104355 = (k_104355 + 1.0))) {
(void)({ double t246432 = (12.0 + k_104355); ({ const double t246431 = (num(element(z_104344, k_104355)) / 255.0); put(m3_104345, Value(t246432), Value(t246431)); t246431; }); });
} }
(void)({ const double t246433 = 1.0; put(m3_104345, Value(15.0), Value(t246433)); t246433; });
return m3_104345;
}
// add11 149603
Value f17764(double e_104982, Value col_104983, Value c2_104968) { 
{ double i_104984 = 0.0;
for (; (i_104984 < 3.0); (i_104984 = (i_104984 + 1.0))) {
(void)({ const Value t248392 = c2_104968; const Value t248393 = Value(i_104984); const Value t248394 = element(t248392, t248393); const Value t248395 = add(t248394, Value((e_104982 * num(element(col_104983, i_104984))))); put(t248392, t248393, t248395); t248395; });
} }
return undefined;
}
// state 149771
Value w17789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// smooth2 151187
Value w17892(const Call& c) { (void)c;     Value T6_105822 = c[0]; Value i_105823 = c[1]; Value f3_105824 = c[2]; 
double n3_105825 = (num(lengthOf(T6_105822, SITE(159964))) - 1.0); Value b_105826 = element(T6_105822, i_105823); Value c2_105827 = element(T6_105822, Jmin(n3_105825, num(add(i_105823, Value(1.0))))); Value a2_105828 = (truthy(i_105823) ? element(T6_105822, (num(i_105823) - 1.0)) : b_105826); Value d_105829 = element(T6_105822, Jmin(n3_105825, num(add(i_105823, Value(2.0)))));
return add(b_105826, Value(({ double t250171 = (0.5 * num(f3_105824)); (t250171 * ({ double t250170 = (num(c2_105827) - num(a2_105828)); (t250170 + (num(f3_105824) * ({ double t250169 = (({ double t250168 = ({ double t250167 = (2.0 * num(a2_105828)); (t250167 - (5.0 * num(b_105826))); }); (t250168 + (4.0 * num(c2_105827))); }) - num(d_105829)); (t250169 + (num(f3_105824) * (num(add(Value((3.0 * (num(b_105826) - num(c2_105827)))), d_105829)) - num(a2_105828)))); }))); })); })));
}
// shrug 151278
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value o_105851 = c[0]; Value u_105852 = c[1]; 
double s2_105853 = ({ Value t250224 = ({ const Value t250222[] = {Value((num(u_105852) * 4.0))}; call(G.ease10_5015, undefined, t250222, uint32_t(1)); }); (num(t250224) * (1.0 - num(({ const Value t250223[] = {Value(((num(u_105852) * 4.0) - 4.4))}; call(G.ease10_5015, undefined, t250223, uint32_t(1)); })))); });
(void)({ const Value t250225[] = {o_105851, Value(G.STAND2_5032), Value((-2.0)), Value((6.0 - (10.0 * s2_105853))), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250225, uint32_t(6)); });
{ double h4_105854 = 9.0;
for (; (h4_105854 < 13.0); (void)(h4_105854 = (h4_105854 + 2.0))) {
{
(void)({ double t250229 = h4_105854; ({ const Value t250228 = ({ const Value t250227[] = {element(o_105851, h4_105854), element(get(G.SPOTS_5046, NM(143), SITE(159965)), 0.0), Value(s2_105853)}; call(G.mix12_5014, undefined, t250227, uint32_t(3)); }); put(o_105851, Value(t250229), t250228); t250228; }); });
(void)({ double t250232 = (h4_105854 + 1.0); ({ const Value t250231 = ({ const Value t250230[] = {element(o_105851, (h4_105854 + 1.0)), Value((num(element(get(G.SPOTS_5046, NM(143), SITE(159966)), 1.0)) - 0.06)), Value(s2_105853)}; call(G.mix12_5014, undefined, t250230, uint32_t(3)); }); put(o_105851, Value(t250232), t250231); t250231; }); });
}
} }
(void)({ const double t250233 = (1.0 + s2_105853); put(o_105851, Value(13.0), Value(t250233)); t250233; });
return undefined;
}
// getUp 152236
Value w17969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106129 = c[0]; 
return listed({({ const Value t251119[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5028), Value(34.0)}), listed({Value(0.44), Value(G.AN_5028), Value(6.0)}), TX(14030), TX(14030), Value(180.0)}; call(G.key3_5054, undefined, t251119, uint32_t(10)); }), ({ const Value t251120[] = {Value((0.45 / num(w_106129))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5028), Value(0.0)}), listed({Value(0.3), Value(G.AN_5028), Value(0.0)}), TX(14026), TX(14030), Value(180.0)}; call(G.key3_5054, undefined, t251120, uint32_t(10)); }), ({ const Value t251121[] = {Value((1.0 / num(w_106129))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14026), TX(14026), Value(180.0)}; call(G.key3_5054, undefined, t251121, uint32_t(10)); }), ({ const Value t251122[] = {Value((1.6 / num(w_106129))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5028), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14026), TX(14027), Value(180.0)}; call(G.key3_5054, undefined, t251122, uint32_t(10)); }), ({ const Value t251123[] = {Value((2.1 / num(w_106129))), Value((-0.4)), Value(G.STAND2_5032), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5028), Value(0.0)}), listed({Value(0.0), Value(G.AN_5028), Value(0.0)}), TX(2299), TX(2299), Value(180.0)}; call(G.key3_5054, undefined, t251123, uint32_t(10)); })});
}
// helm 153425
Value w18041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_106762 = ({ Value t253156 = G.ART2_708; element(t253156, get(self, NM(495), SITE(162391))); });
return ({ const Value t253158 = ({ const Value t253157 = get(a2_106762, NM(281), SITE(162392)); truthy(t253157) ? t253157 : get(a2_106762, NM(1778), SITE(162393)); }); truthy(t253158) ? t253158 : listed({element(get(self, NM(801), SITE(162394)), 0.0), get(get(self, NM(3448), SITE(162395)), NM(227), SITE(162396))}); });
}
// slide 153948
Value w18076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_106958 = c[0]; Value L5_106959 = c[1]; Value k_106960 = c[2]; 
Value m3_106961 = get(self, NM(302), SITE(163067)); Value C7_106962 = get(self, NM(186), SITE(163068)); double mu_106963 = (0.72 * G.G17_5091); double ca_106964 = std::cos(num(get(m3_106961, NM(60), SITE(163069)))); double sa_106965 = std::sin(num(get(m3_106961, NM(60), SITE(163070)))); double I2_106966 = (({ double t253886 = Jpow(num(get(C7_106962, NM(85), SITE(163071))), 2.0); (t253886 + Jpow(num(get(C7_106962, NM(4), SITE(163072))), 2.0)); }) / 12.0); bool free4_106967 = ((((equal(k_106960, TX(1531)) && less(get(self, NM(1110), SITE(163073)), Value(3.0), 1)) || equal(k_106960, TX(11934))) || equal(k_106960, TX(1563))) || equal(k_106960, TX(14074)));
double fx2_106968 = 0.0; double fz_106969 = 0.0; double tq_106970 = 0.0;
for (Walk t253887(listed({get(C7_106962, NM(149), SITE(163074)), get(C7_106962, NM(148), SITE(163075))})); t253887.next();) { Value d_106971 = t253887.now();
{
double rx_106972 = (num(d_106971) * ca_106964); double rz_106973 = (num(d_106971) * sa_106965); double vx_106974 = ({ Value t253888 = get(m3_106961, NM(2863), SITE(163076)); (num(t253888) - (num(get(m3_106961, NM(4), SITE(163077))) * rz_106973)); }); Value vz_106975 = ({ Value t253889 = get(m3_106961, NM(3814), SITE(163078)); add(t253889, Value((num(get(m3_106961, NM(4), SITE(163079))) * rx_106972))); }); double lon_106976 = ((vx_106974 * ca_106964) + (num(vz_106975) * sa_106965)); double lat2_106977 = (((-vx_106974) * sa_106965) + (num(vz_106975) * ca_106964)); double s2_106978 = ({ const double t253890 = Jhypot(lon_106976, lat2_106977); truthy(t253890) ? t253890 : 1.0; });
double a2_106979 = ((((-mu_106963) / 2.0) * lon_106976) / Jmax(s2_106978, 0.6)); Value b_106980 = Value(((((-mu_106963) / 2.0) * lat2_106977) / Jmax(s2_106978, 0.6)));
if (free4_106967) {
{
(void)(a2_106979 = (((-0.7) * Jsign(lon_106976)) * num(({ const Value t253891[] = {Value(std::fabs(lon_106976))}; call(G.clamp20_5086, undefined, t253891, uint32_t(1)); }))));
(void)(b_106980 = ({ const Value t253892[] = {Value(((-lat2_106977) * 14.0)), Value(((-mu_106963) / 2.0)), Value((mu_106963 / 2.0))}; call(G.clamp20_5086, undefined, t253892, uint32_t(3)); }));
}
}
double X_106981 = ({ double t253893 = (a2_106979 * ca_106964); (t253893 - (num(b_106980) * sa_106965)); }); double Z7_106982 = ({ double t253894 = (a2_106979 * sa_106965); (t253894 + (num(b_106980) * ca_106964)); });
(void)(fx2_106968 = (fx2_106968 + X_106981));
(void)(fz_106969 = (fz_106969 + Z7_106982));
(void)(tq_106970 = (tq_106970 + ((rx_106972 * Z7_106982) - (rz_106973 * X_106981))));
}
}
(void)({ const Value t253895 = m3_106961; const Value t253897 = get(t253895, NM(2863), SITE(163080)); const Value t253898 = add(t253897, Value((fx2_106968 * num(h4_106958)))); set(t253895, NM(2863), t253898, SITE(163081)); t253898; });
(void)({ const Value t253899 = m3_106961; const Value t253901 = get(t253899, NM(3814), SITE(163082)); const Value t253902 = add(t253901, Value((fz_106969 * num(h4_106958)))); set(t253899, NM(3814), t253902, SITE(163083)); t253902; });
(void)({ const Value t253903 = m3_106961; const Value t253905 = get(t253903, NM(4), SITE(163084)); const Value t253906 = add(t253905, Value(((tq_106970 / I2_106966) * num(h4_106958)))); set(t253903, NM(4), t253906, SITE(163085)); t253906; });
(void)({ const double t253908 = ({ double t253907 = ((-fx2_106968) * sa_106965); (t253907 + (fz_106969 * ca_106964)); }); set(self, NM(677), Value(t253908), SITE(163086)); t253908; });
(void)({ const Value t253909 = m3_106961; const Value t253911 = get(t253909, NM(7), SITE(163087)); const Value t253912 = add(t253911, Value((num(get(m3_106961, NM(2863), SITE(163088))) * num(h4_106958)))); set(t253909, NM(7), t253912, SITE(163089)); t253912; });
(void)({ const Value t253913 = m3_106961; const Value t253915 = get(t253913, NM(493), SITE(163090)); const Value t253916 = add(t253915, Value((num(get(m3_106961, NM(3814), SITE(163091))) * num(h4_106958)))); set(t253913, NM(493), t253916, SITE(163092)); t253916; });
(void)({ const Value t253917 = m3_106961; const Value t253919 = get(t253917, NM(60), SITE(163093)); const Value t253920 = add(t253919, Value((num(get(m3_106961, NM(4), SITE(163094))) * num(h4_106958)))); set(t253917, NM(60), t253920, SITE(163095)); t253920; });
(void)({ const double t253921 = 0.0; set(self, NM(3817), Value(t253921), SITE(163096)); t253921; });
for (Walk t253922(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t253922.next();) { const Value t253923 = listOf(t253922.now()); Value e_106983 = element(t253923, 0.0); Value s2_106984 = element(t253923, 1.0);
{
double X_106985 = ((num(e_106983) * num(get(C7_106962, NM(85), SITE(163097)))) / 2.0); double Z7_106986 = ((num(s2_106984) * num(get(C7_106962, NM(4), SITE(163098)))) / 2.0); double rx_106987 = ((X_106985 * ca_106964) - (Z7_106986 * sa_106965)); double rz_106988 = ((X_106985 * sa_106965) + (Z7_106986 * ca_106964)); Value z_106989 = add(get(m3_106961, NM(493), SITE(163099)), Value(rz_106988)); Value x_106990 = add(get(m3_106961, NM(7), SITE(163100)), Value(rx_106987)); Value q2_106991 = get(self, NM(806), SITE(163101));
for (Walk t253924(listed({listed({Value((num(z_106989) - num(get(q2_106991, NM(595), SITE(163102))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_106991, NM(12), SITE(163103)))) - num(z_106989))), Value(0.0), Value(1.0)}), listed({Value(({ double t253926 = (num(x_106990) - num(get(q2_106991, NM(682), SITE(163104)))); (t253926 - (num(get(C7_106962, NM(85), SITE(163105))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t253924.next();) { const Value t253925 = listOf(t253924.now()); Value deep4_106992 = element(t253925, 0.0); Value nx_106993 = element(t253925, 1.0); Value nz_106994 = element(t253925, 2.0);
{
if (less(deep4_106992, Value(0.0), 2)) {
continue;
}
double vx_106995 = ({ Value t253927 = get(m3_106961, NM(2863), SITE(163106)); (num(t253927) - (num(get(m3_106961, NM(4), SITE(163107))) * rz_106988)); }); Value vz_106996 = ({ Value t253928 = get(m3_106961, NM(3814), SITE(163108)); add(t253928, Value((num(get(m3_106961, NM(4), SITE(163109))) * rx_106987))); }); double vn_106997 = ({ double t253929 = (vx_106995 * num(nx_106993)); (t253929 + (num(vz_106996) * num(nz_106994))); });
(void)({ const Value t253930 = m3_106961; const Value t253932 = get(t253930, NM(7), SITE(163110)); const Value t253933 = add(t253932, Value((num(nx_106993) * num(deep4_106992)))); set(t253930, NM(7), t253933, SITE(163111)); t253933; });
(void)({ const Value t253934 = m3_106961; const Value t253936 = get(t253934, NM(493), SITE(163112)); const Value t253937 = add(t253936, Value((num(nz_106994) * num(deep4_106992)))); set(t253934, NM(493), t253937, SITE(163113)); t253937; });
if ((vn_106997 >= 0.0)) {
continue;
}
double tx_106998 = (-num(nz_106994)); Value tz_106999 = nx_106993; double vt_107000 = ((vx_106995 * tx_106998) + (num(vz_106996) * num(tz_106999))); double rn_107001 = ({ double t253938 = (rx_106987 * num(nz_106994)); (t253938 - (rz_106988 * num(nx_106993))); }); double rt_107002 = ((rx_106987 * num(tz_106999)) - (rz_106988 * tx_106998)); double J4_107003 = (((-(1.0 + 0.22)) * vn_106997) / (1.0 + ((rn_107001 * rn_107001) / I2_106966))); double F6_107004 = ((-num(({ const Value t253939[] = {Value(vt_107000), Value((-1.0)), Value(1.0)}; call(G.clamp20_5086, undefined, t253939, uint32_t(3)); }))) * Jmin((0.34 * J4_107003), (std::fabs(vt_107000) / (1.0 + ((rt_107002 * rt_107002) / I2_106966)))));
(void)({ const Value t253940 = m3_106961; const Value t253942 = get(t253940, NM(2863), SITE(163114)); const Value t253943 = add(t253942, Value(((J4_107003 * num(nx_106993)) + (F6_107004 * tx_106998)))); set(t253940, NM(2863), t253943, SITE(163115)); t253943; });
(void)({ const Value t253944 = m3_106961; const Value t253946 = get(t253944, NM(3814), SITE(163116)); const Value t253947 = add(t253946, Value(({ double t253948 = (J4_107003 * num(nz_106994)); (t253948 + (F6_107004 * num(tz_106999))); }))); set(t253944, NM(3814), t253947, SITE(163117)); t253947; });
(void)({ const Value t253949 = m3_106961; const Value t253951 = get(t253949, NM(4), SITE(163118)); const Value t253952 = add(t253951, Value((((rn_107001 * J4_107003) + (rt_107002 * F6_107004)) / I2_106966))); set(t253949, NM(4), t253952, SITE(163119)); t253952; });
if ((less(e_106983, Value(0.0), 1) && ((-vn_106997) > 1.5))) {
(void)({ const double t253953 = Jmin(0.55, num(add(get(m3_106961, NM(1990), SITE(163120)), Value((((-vn_106997) - 1.5) * 0.05))))); set(m3_106961, NM(1990), Value(t253953), SITE(163121)); t253953; });
}
(void)({ const Value t253954 = listed({x_106990, z_106989, Value((-vn_106997)), Value(vt_107000)}); set(self, NM(1439), t253954, SITE(163122)); t253954; });
(void)({ const double t253955 = 1.0; set(self, NM(3817), Value(t253955), SITE(163123)); t253955; });
if (((-vn_106997) > 1.2)) {
{ double i_107005 = 0.0;
for (; (i_107005 < Jmin(9.0, (3.0 - vn_106997))); (i_107005 = (i_107005 + 1.0))) {
{
(void)({ const Value t253957 = L5_106959; ({ const Value t253958[] = {x_106990, Value((0.2 + (0.5 * num(({ const Value t253959[] = {add(Value(i_107005), x_106990)}; call(G.rand_5092, undefined, t253959, uint32_t(1)); }))))), Value(({ Value t253961 = get(m3_106961, NM(2863), SITE(163124)); (num(t253961) * (0.4 + (0.5 * num(({ const Value t253960[] = {add(Value((i_107005 * 3.0)), x_106990)}; call(G.rand_5092, undefined, t253960, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t253962[] = {add(Value((i_107005 * 7.0)), x_106990)}; call(G.rand_5092, undefined, t253962, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t253963[] = {Value(i_107005)}; call(G.rand_5092, undefined, t253963, uint32_t(1)); })))))}; invoke(t253957, NM(3453), SITE(163125), t253958, uint32_t(5)); }); });
if (((i_107005 < 4.0) && ((-vn_106997) > 2.5))) {
{
double b_107006 = ((num(({ const Value t253964 = L5_106959; ({ const Value t253965[] = {get(G.BIT_4571, NM(3446), SITE(163126)), x_106990, Value((0.4 + (0.3 * num(({ const Value t253966[] = {Value(i_107005)}; call(G.rand_5092, undefined, t253966, uint32_t(1)); }))))), Value(({ Value t253968 = get(m3_106961, NM(2863), SITE(163127)); (num(t253968) * (0.3 + (0.4 * num(({ const Value t253967[] = {Value((i_107005 + 2.0))}; call(G.rand_5092, undefined, t253967, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t253969[] = {Value((i_107005 + 4.0))}; call(G.rand_5092, undefined, t253969, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t253970[] = {Value((i_107005 + 6.0))}; call(G.rand_5092, undefined, t253970, uint32_t(1)); }))))), Value(0.06)}; invoke(t253964, NM(3449), SITE(163128), t253965, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t253972 = get(L5_106959, NM(867), SITE(163129)); ({ const Value t253971 = add(z_106989, Value((num(nz_106994) * 0.1))); put(t253972, Value(b_107006), t253971); t253971; }); });
(void)({ Value t253975 = get(L5_106959, NM(867), SITE(163130)); ({ const double t253974 = (num(nz_106994) * (1.0 + (2.0 * num(({ const Value t253973[] = {Value((i_107005 + 8.0))}; call(G.rand_5092, undefined, t253973, uint32_t(1)); }))))); put(t253975, Value((b_107006 + 1.0)), Value(t253974)); t253974; }); });
}
}
if ((i_107005 < 5.0)) {
(void)({ const Value t253976 = L5_106959; ({ const Value t253977[] = {Value(5.0), x_106990, Value(0.4), Value((num(get(m3_106961, NM(2863), SITE(163131))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t253976, NM(1018), SITE(163132), t253977, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// crush 154111
Value w18083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_107104 = c[0]; 
Value f3_107105 = get(get(self, NM(124), SITE(163311)), NM(1990), SITE(163312));
if (truthy(({ const bool t254187 = less(f3_107105, Value(0.01), 0); t254187 ? Value(t254187) : get(sh4_107104, NM(212), SITE(163313)); }))) {
return null;
}
double nose2_107106 = ((-num(get(sh4_107104, NM(85), SITE(163314)))) / 2.0); double l_107107 = ({ double t254188 = (num(get(sh4_107104, NM(85), SITE(163315))) * 0.27); Jmax(t254188, (num(f3_107105) * 1.6)); }); Value o_107108 = ({ const Value t254190 = self; Value t254189 = get(t254190, NM(1761), SITE(163316)); if (!truthy(t254189)) { t254189 = made(SHAPE(1647), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t254190, NM(1761), t254189, SITE(163317)); } t254189; });
(void)({ const double t254191 = (nose2_107106 + l_107107); put(get(o_107108, NM(60), SITE(163318)), Value(0.0), Value(t254191)); t254191; });
(void)({ const Value t254192 = f3_107105; put(get(o_107108, NM(60), SITE(163319)), Value(1.0), t254192); t254192; });
(void)({ Value t254194 = get(o_107108, NM(60), SITE(163321)); ({ const double t254193 = (num(element(get(self, NM(492), SITE(163320)), 5.0)) * 9.0); put(t254194, Value(2.0), Value(t254193)); t254193; }); });
(void)({ Value t254196 = get(o_107108, NM(60), SITE(163323)); ({ const Value t254195 = get(self, NM(441), SITE(163322)); put(t254196, Value(3.0), t254195); t254195; }); });
(void)({ Value t254203 = get(o_107108, NM(129), SITE(163329)); ({ const Value t254202 = (truthy(({ Value t254200; t254200 = ({ const Value t254201 = get(sh4_107104, NM(236), SITE(163327)); if (t254201.none()) goto L254199; lengthOf(t254201, SITE(163328)); }); L254199: t254200; })) ? ({ const Value t254197 = global(NM(14), SITE(163324)); ({ Arr* t254198 = array(1); spread(t254198, get(sh4_107104, NM(236), SITE(163325))); const Value t254198r = invoke(t254197, NM(134), SITE(163326), t254198->a, uint32_t(t254198->n)); keep(t254198); t254198r; }); }) : Value((nose2_107106 + 0.8))); put(t254203, Value(0.0), t254202); t254202; }); });
(void)({ Value t254205 = get(o_107108, NM(129), SITE(163332)); ({ const Value t254204 = get(get(self, NM(186), SITE(163330)), NM(61), SITE(163331)); put(t254205, Value(1.0), t254204); t254204; }); });
(void)({ const double t254206 = nose2_107106; put(get(o_107108, NM(129), SITE(163333)), Value(2.0), Value(t254206)); t254206; });
(void)({ Value t254208 = get(o_107108, NM(129), SITE(163335)); ({ const Value t254207 = get(sh4_107104, NM(140), SITE(163334)); put(t254208, Value(3.0), t254207); t254207; }); });
return o_107108;
}
// function 154316
Value w18098(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107319 = num(c.fn->held_()[0]); const double H7_107320 = num(c.fn->held_()[1]); const double m3_107318 = num(c.fn->held_()[2]); const Value f3_107317 = c.fn->held_()[3]; const Value time_107315 = c.fn->held_()[4];  Value c2_107321 = c[0]; 
return ({ double t254593 = (num(({ const Value t254590 = get(get(self, NM(767), SITE(163629)), NM(578), SITE(163630)); truthy(t254590) ? t254590 : Value(0.0); })) * 0.2); f4786(c2_107321, Value((W9_107319 / 2.0)), (H7_107320 - 4.0), Value(m3_107318), f3_107317, time_107315, t254593, 0.0, ({ const Value t254592 = ({ const Value t254591 = get(get(self, NM(767), SITE(163631)), NM(296), SITE(163632)); !t254591.none() ? t254591 : get(self, NM(1110), SITE(163633)); }); !t254592.none() ? t254592 : Value(0.0); })); });
}
// map 154936
Value w18170(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof6_107594 = c.fn->held_()[0]; const bool over25_107590 = truthy(c.fn->held_()[1]); const double mapH_107591 = num(c.fn->held_()[2]); const Value h4_107582 = c.fn->held_()[3]; const double crown3_107595 = num(c.fn->held_()[4]); const Value menu_107592 = c.fn->held_()[5]; const Value wide4_107588 = c.fn->held_()[6]; const Value t_107577 = c.fn->held_()[7]; const Value x_107580 = c.fn->held_()[8]; const Value w_107581 = c.fn->held_()[9]; const Value f3_107587 = c.fn->held_()[10]; const Value rival_107578 = c.fn->held_()[11]; const Value end2_107585 = c.fn->held_()[12]; const Value FIN_107584 = c.fn->held_()[13]; const Value side8_107596 = c.fn->held_()[14];   
Value B14_107634 = get(get(global(NM(5), SITE(164865)), NM(6), SITE(164866)), NM(18), SITE(164867)); Value tight2_107635 = ({ const Value t255720 = ({ const Value t255719 = ({ const Value t255718 = ({ const Value t255714 = roof6_107594; truthy(t255714) ? t255714 : Value(((over25_107590 && (mapH_107591 > 0.0)) && equal(({ Value t255711; t255711 = get(({ const Value t255712 = self; const Value t255713 = get(t255712, NM(3849), SITE(164868)); if (t255713.none()) goto L255710; call(t255713, t255712, nullptr, uint32_t(0)); }), NM(1456), SITE(164869)); L255710: t255711; }), Value(1.0)))); }); !truthy(t255718) ? t255718 : Value(!!truthy(({ Value t255716; t255716 = ({ const Value t255717 = get(self, NM(1595), SITE(164870)); if (t255717.none()) goto L255715; get(t255717, NM(2630), SITE(164871)); }); L255715: t255716; }))); }); !truthy(t255719) ? t255719 : Value(((num(get(get(self, NM(1595), SITE(164872)), NM(579), SITE(164873))) * num(h4_107582)) < ((crown3_107595 + mapH_107591) + 40.0))); }); set(self, NM(2697), t255720, SITE(164874)); t255720; });
if (!equal(({ const Value t255721 = B14_107634; ({ const Value t255722[] = {TX(4804)}; invoke(t255721, NM(2082), SITE(164875), t255722, uint32_t(1)); }); }), tight2_107635)) {
(void)({ const Value t255723 = B14_107634; ({ const Value t255724[] = {TX(4804), tight2_107635}; invoke(t255723, NM(19), SITE(164876), t255724, uint32_t(2)); }); });
}
if (truthy(({ const Value t255739 = roof6_107594; !truthy(t255739) ? t255739 : ({ const Value t255738 = ({ const Value t255729 = ({ const Value t255725 = B14_107634; ({ const Value t255726[] = {TX(5356)}; invoke(t255725, NM(2082), SITE(164877), t255726, uint32_t(1)); }); }); truthy(t255729) ? t255729 : ({ const Value t255727 = B14_107634; ({ const Value t255728[] = {TX(14091)}; invoke(t255727, NM(2082), SITE(164878), t255728, uint32_t(1)); }); }); }); truthy(t255738) ? t255738 : ({ const bool t255737 = !truthy(({ const Value t255730 = B14_107634; ({ const Value t255731[] = {TX(5196)}; invoke(t255730, NM(2082), SITE(164879), t255731, uint32_t(1)); }); })); !t255737 ? Value(t255737) : ({ const bool t255736 = !truthy(({ const Value t255732 = B14_107634; ({ const Value t255733[] = {TX(5049)}; invoke(t255732, NM(2082), SITE(164880), t255733, uint32_t(1)); }); })); t255736 ? Value(t255736) : ({ const Value t255734 = B14_107634; ({ const Value t255735[] = {TX(5048)}; invoke(t255734, NM(2082), SITE(164881), t255735, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t255746 = ({ const bool t255741 = !truthy(menu_107592); !t255741 ? Value(t255741) : ({ const Value t255740[] = {TX(3297)}; call(G.shows_81, undefined, t255740, uint32_t(1)); }); }); !truthy(t255746) ? t255746 : Value(!truthy(({ const Value t255745 = ({ const bool t255744 = (!truthy(wide4_107588) && !less(get(t_107577, NM(1912), SITE(164882)), Value(0.0), 1)); !t255744 ? Value(t255744) : ({ const Value t255742 = get(get(global(NM(5), SITE(164883)), NM(6), SITE(164884)), NM(18), SITE(164885)); ({ const Value t255743[] = {TX(5117)}; invoke(t255742, NM(2082), SITE(164886), t255743, uint32_t(1)); }); }); }); !truthy(t255745) ? t255745 : call(G.speaks_5108, undefined, nullptr, uint32_t(0)); }))); }))) {
{
(void)({ const Value t255747 = x_107580; invoke(t255747, NM(35), SITE(164887), nullptr, uint32_t(0)); });
double l_107637 = (truthy(wide4_107588) ? (num(w_107581) * 0.15) : (truthy(tight2_107635) ? 190.0 : ({ double t255748 = (num(get(f3_107587, NM(117), SITE(164888))) - 6.0); (t255748 + (truthy(roof6_107594) ? 42.0 : 0.0)); }))); double r4_107638 = (truthy(wide4_107588) ? ({ double t255752 = (num(w_107581) * 0.215); Jmax(t255752, num(add(({ double t255751 = (num(w_107581) - num(get(f3_107587, NM(359), SITE(164889)))); add(Value(t255751), ({ const Value t255749 = self; ({ const Value t255750[] = {x_107580, rival_107578}; invoke(t255749, NM(2238), SITE(164890), t255750, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t255753 = (num(get(f3_107587, NM(61), SITE(164891))) - 6.0); (t255753 + (truthy(roof6_107594) ? 42.0 : 0.0)); }));
(void)({ const Value t255754 = x_107580; ({ const Value t255755[] = {Value(l_107637), Value((crown3_107595 + (over25_107590 ? 4.0 : 0.0)))}; invoke(t255754, NM(187), SITE(164892), t255755, uint32_t(2)); }); });
if (truthy(tight2_107635)) {
{
(void)({ const Value t255756 = TX(14092); set(x_107580, NM(27), t255756, SITE(164893)); t255756; });
(void)({ const Value t255757 = x_107580; invoke(t255757, NM(119), SITE(164894), nullptr, uint32_t(0)); });
(void)({ const Value t255758 = x_107580; ({ const Value t255759[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_107581) - l_107637) - r4_107638) + 4.0)), Value(36.0), Value(7.0)}; invoke(t255758, NM(1626), SITE(164895), t255759, uint32_t(5)); }); });
(void)({ const Value t255760 = x_107580; invoke(t255760, NM(204), SITE(164896), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255761 = self; ({ const Value t255762[] = {x_107580, Value(((num(w_107581) - l_107637) - r4_107638)), Value((truthy(wide4_107588) ? 42.0 : mapH_107591)), end2_107585, FIN_107584, t_107577, rival_107578, ({ const Value t255763 = wide4_107588; truthy(t255763) ? t255763 : Value(over25_107590); }), tight2_107635}; invoke(t255761, NM(16), SITE(164897), t255762, uint32_t(9)); }); });
(void)({ const Value t255764 = x_107580; invoke(t255764, NM(40), SITE(164898), nullptr, uint32_t(0)); });
}
}
double down5_107636 = (less(w_107581, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t255780 = G.HUD_71; ({ const double t255779 = (truthy(({ const Value t255778 = ({ const Value t255773 = ({ const Value t255772 = ({ const Value t255771 = wide4_107588; !truthy(t255771) ? t255771 : Value(!truthy(get(f3_107587, NM(260), SITE(164906)))); }); !truthy(t255772) ? t255772 : Value(!!truthy(get(self, NM(1849), SITE(164907)))); }); !truthy(t255773) ? t255773 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); !truthy(t255778) ? t255778 : Value(equal(({ Value t255775; t255775 = get(({ const Value t255776 = self; const Value t255777 = get(t255776, NM(3849), SITE(164908)); if (t255777.none()) goto L255774; call(t255777, t255776, nullptr, uint32_t(0)); }), NM(1456), SITE(164909)); L255774: t255775; }), Value(0.0))); })) ? Jround(({ double t255770 = (num(w_107581) * (truthy(({ const Value t255768 = get(get(global(NM(5), SITE(164901)), NM(6), SITE(164902)), NM(18), SITE(164903)); ({ const Value t255769[] = {TX(5119)}; invoke(t255768, NM(2082), SITE(164904), t255769, uint32_t(1)); }); })) ? (less(w_107581, Value(700.0), 0) ? 0.318 : 0.352) : (truthy(({ const bool t255767 = less(w_107581, Value(700.0), 0); !t255767 ? Value(t255767) : ({ const Value t255765 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255766[] = {get(self, NM(495), SITE(164899))}; invoke(t255765, NM(443), SITE(164900), t255766, uint32_t(1)); }); }); })) ? 0.47 : 0.386))); (t255770 - num(get(f3_107587, NM(3852), SITE(164905)))); })) : 0.0); set(t255780, NM(452), Value(t255779), SITE(164910)); t255779; }); });
(void)({ Value t255786 = G.HUD_71; ({ const Value t255785 = ({ const bool t255784 = less(get(G.HUD_71, NM(452), SITE(164911)), Value(0.0), 1); t255784 ? Value(t255784) : ({ const Value t255783 = ({ const Value t255782 = ({ const Value t255781 = wide4_107588; !truthy(t255781) ? t255781 : Value(!truthy(get(f3_107587, NM(260), SITE(164912)))); }); !truthy(t255782) ? t255782 : Value(!truthy(get(self, NM(1849), SITE(164913)))); }); !truthy(t255783) ? t255783 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); }); }); set(t255786, NM(2454), t255785, SITE(164914)); t255785; }); });
(void)({ Value t255788 = G.HUD_71; ({ const Value t255787 = get(G.HUD_71, NM(452), SITE(164915)); set(t255788, NM(673), t255787, SITE(164916)); t255787; }); });
if (truthy(({ const Value t255790 = ({ const Value t255789 = get(G.HUD_71, NM(2454), SITE(164917)); !truthy(t255789) ? t255789 : Value(less(get(G.HUD_71, NM(551), SITE(164918)), Value(3.0), 0)); }); !truthy(t255790) ? t255790 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value q2_107639 = listed({listed({TX(5454), get(t_107577, NM(2000), SITE(164919))}), listed({TX(5455), get(t_107577, NM(2007), SITE(164920))})}); double y_107640 = ({ double t255791 = (num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164921)))); (t255791 - (truthy(side8_107596) ? (down5_107636 + 62.0) : 34.0)); }); Value l_107641 = (truthy(side8_107596) ? Value(({ double t255792 = (num(w_107581) - num(get(f3_107587, NM(61), SITE(164922)))); (t255792 - G.BIG_65); })) : get(f3_107587, NM(117), SITE(164923)));
(void)({ const Value t255793 = x_107580; invoke(t255793, NM(35), SITE(164924), nullptr, uint32_t(0)); });
(void)({ const Value t255794 = TX(2070); set(x_107580, NM(37), t255794, SITE(164925)); t255794; });
(void)({ const double t255795 = 4.0; set(x_107580, NM(25), Value(t255795), SITE(164926)); t255795; });
for (Walk t255796(({ const Value t255799 = q2_107639; invoke(t255799, NM(71), SITE(164927), nullptr, uint32_t(0)); })); t255796.next();) { const Value t255797 = listOf(t255796.now()); Value i_107642 = element(t255797, 0.0); const Value t255798 = listOf(element(t255797, 1.0)); Value n3_107643 = element(t255798, 0.0); Value v_107644 = element(t255798, 1.0);
if (less(v_107644, Value(99.5), 0)) {
(void)({ const Value t255800 = self; ({ const Value t255801[] = {x_107580, n3_107643, ({ Value t255802 = add(l_107641, Value(2.0)); add(t255802, Value((num(i_107642) * 36.0))); }), Value(y_107640), Value(28.0), v_107644}; invoke(t255800, NM(504), SITE(164928), t255801, uint32_t(6)); }); });
}
}
(void)({ const Value t255803 = x_107580; invoke(t255803, NM(40), SITE(164929), nullptr, uint32_t(0)); });
}
}
{
Value hid_107645 = ({ const Value t255811 = ({ const Value t255804 = get(get(global(NM(5), SITE(164930)), NM(6), SITE(164931)), NM(18), SITE(164932)); ({ const Value t255805[] = {TX(5117)}; invoke(t255804, NM(2082), SITE(164933), t255805, uint32_t(1)); }); }); !truthy(t255811) ? t255811 : Value(!!truthy(({ Value t255807; t255807 = ({ const Value t255808 = get(self, NM(1595), SITE(164934)); if (t255808.none()) goto L255806; ({ const Value t255809[] = {get(f3_107587, NM(117), SITE(164935)), Value(((num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164936)))) - 2.0)), Value((num(({ Value t255810 = get(f3_107587, NM(117), SITE(164937)); add(t255810, Value(G.BIG_65)); })) - 4.0)), Value(((num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164938)))) + 30.0))}; invoke(t255808, NM(176), SITE(164939), t255809, uint32_t(4)); }); }); L255806: t255807; }))); });
if (truthy(({ const Value t255813 = ({ const Value t255812 = wide4_107588; !truthy(t255812) ? t255812 : Value(less(get(G.HUD_71, NM(551), SITE(164940)), Value(3.0), 0)); }); !truthy(t255813) ? t255813 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }))) {
{
Value own9_107646 = ({ const Value t255816 = hid_107645; !truthy(t255816) ? t255816 : ({ const Value t255814 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t255815[] = {get(self, NM(495), SITE(164941))}; invoke(t255814, NM(443), SITE(164942), t255815, uint32_t(1)); }); }); }); Value l_107647 = (truthy(hid_107645) ? add(({ const Value t255817 = get(self, NM(1595), SITE(164943)); ({ const Value t255818[] = {get(f3_107587, NM(117), SITE(164944)), Value(((num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164945)))) - 40.0)), Value((num(w_107581) - num(get(f3_107587, NM(61), SITE(164946))))), Value(((num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164947)))) - 2.0))}; invoke(t255817, NM(735), SITE(164948), t255818, uint32_t(4)); }); }), Value(10.0)) : (truthy(side8_107596) ? Value(({ double t255819 = (num(w_107581) - num(get(f3_107587, NM(61), SITE(164949)))); (t255819 - G.BIG_65); })) : get(f3_107587, NM(117), SITE(164950)))); double y_107648 = ({ double t255820 = (num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164951)))); (t255820 + (truthy(hid_107645) ? (-8.0) : (truthy(side8_107596) ? (-down5_107636) : 28.0))); });
(void)({ const double t255827 = ({ double t255826 = ((num(h4_107582) - num(get(f3_107587, NM(3853), SITE(164952)))) - y_107648); (t255826 + (truthy(({ const Value t255825 = get(G.HUD_71, NM(2454), SITE(164960)); !truthy(t255825) ? t255825 : Value((less(get(t_107577, NM(2000), SITE(164961)), Value(99.5), 0) || less(get(t_107577, NM(2007), SITE(164962)), Value(99.5), 0))); })) ? 94.0 : (truthy(({ const Value t255824 = ({ const bool t255821 = !truthy(get(G.HUD_71, NM(551), SITE(164955))); !t255821 ? Value(t255821) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t255824) ? t255824 : Value(!truthy(({ const Value t255822 = get(get(global(NM(5), SITE(164956)), NM(6), SITE(164957)), NM(18), SITE(164958)); ({ const Value t255823[] = {TX(5117)}; invoke(t255822, NM(2082), SITE(164959), t255823, uint32_t(1)); }); }))); })) ? ((less(get(t_107577, NM(2000), SITE(164953)), Value(99.5), 0) || less(get(t_107577, NM(2007), SITE(164954)), Value(99.5), 0)) ? 122.0 : 80.0) : (truthy(side8_107596) ? 38.0 : 34.0)))); }); set(self, NM(226), Value(t255827), SITE(164963)); t255827; });
if (!truthy(own9_107646)) {
(void)({ double t255831 = Jround(({ double t255829 = std::fabs(num(({ const Value t255828 = get(t_107577, NM(1991), SITE(164964)); truthy(t255828) ? t255828 : Value(0.0); }))); (t255829 * num(get(G.U_21, NM(152), SITE(164965)))); })); Value t255832 = get(G.U_21, NM(126), SITE(164966)); f6(x_107580, t_107577, t255831, t255832, l_107647, y_107648, Value((less(get(t_107577, NM(2620), SITE(164967)), Value(0.0), 1) && ({ Value t255830 = get(t_107577, NM(0), SITE(164968)); less(t255830, Value((num(get(t_107577, NM(2620), SITE(164969))) * 0.985)), 1); }))), MISSING); });
}
if (truthy(get(self, NM(1137), SITE(164970)))) {
{
Value M7_107649 = ({ const Value t255836 = ({ const Value t255833[] = {get(self, NM(1137), SITE(164971)), t_107577, ({ const Value t255835 = self; Value t255834 = get(t255835, NM(780), SITE(164972)); if (!truthy(t255834)) { t255834 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t255835, NM(780), t255834, SITE(164973)); } t255834; })}; call(G.raced_94, undefined, t255833, uint32_t(3)); }); ({ const Value t255837[] = {Value(function(w18171, "", 3, {}, 2))}; invoke(t255836, NM(70), SITE(164974), t255837, uint32_t(1)); }); }); Value fuel2_107650 = (truthy(({ const Value t255844 = side8_107596; !truthy(t255844) ? t255844 : Value(equal(({ Value t255840; t255840 = ({ const Value t255843 = ({ const Value t255841 = M7_107649; ({ const Value t255842[] = {Value((-1.0))}; invoke(t255841, NM(81), SITE(164976), t255842, uint32_t(1)); }); }); if (t255843.none()) goto L255839; element(t255843, 0.0); }); L255839: t255840; }), TX(5198))); })) ? ({ const Value t255838 = M7_107649; invoke(t255838, NM(79), SITE(164975), nullptr, uint32_t(0)); }) : null); double cw_107651 = 56.0; double e_107652 = (num(w_107581) - num(get(f3_107587, NM(61), SITE(164977)))); Value l0_107653 = (truthy(side8_107596) ? Value((num(w_107581) * 0.614)) : (truthy(own9_107646) ? add(({ const Value t255845 = get(self, NM(1595), SITE(164978)); ({ const Value t255846[] = {get(f3_107587, NM(117), SITE(164979)), Value((y_107648 - 30.0)), Value(e_107652), Value((y_107648 + 2.0))}; invoke(t255845, NM(735), SITE(164980), t255846, uint32_t(4)); }); }), Value(8.0)) : add(add(l_107647, Value(G.BIG_65)), Value(10.0))));
while (truthy(({ const Value t255847 = lengthOf(M7_107649, SITE(164981)); !truthy(t255847) ? t255847 : Value(less(Value(((e_107652 + 10.0) - (num(lengthOf(M7_107649, SITE(164982))) * cw_107651))), l0_107653, 0)); }))) {
(void)({ const Value t255848 = M7_107649; ({ const Value t255849[] = {Value(((less(lengthOf(M7_107649, SITE(164985)), Value(1.0), 1) && equal(element(({ const Value t255850 = M7_107649; ({ const Value t255851[] = {Value((-1.0))}; invoke(t255850, NM(81), SITE(164986), t255851, uint32_t(1)); }); }), 0.0), TX(5198))) ? (num(lengthOf(M7_107649, SITE(164983))) - 2.0) : (num(lengthOf(M7_107649, SITE(164984))) - 1.0))), Value(1.0)}; invoke(t255848, NM(526), SITE(164987), t255849, uint32_t(2)); }); });
}
if (truthy(({ const Value t255852 = lengthOf(M7_107649, SITE(164988)); truthy(t255852) ? t255852 : fuel2_107650; }))) {
{
(void)({ const Value t255853 = x_107580; invoke(t255853, NM(35), SITE(164989), nullptr, uint32_t(0)); });
(void)({ const Value t255854 = TX(2070); set(x_107580, NM(37), t255854, SITE(164990)); t255854; });
(void)({ const double t255855 = 5.0; set(x_107580, NM(25), Value(t255855), SITE(164991)); t255855; });
(void)({ const Value t255856 = M7_107649; ({ const Value t255857[] = {Value(function(w18172, "", 2, {x_107580, Value(e_107652), M7_107649, Value(cw_107651), side8_107596, h4_107582, f3_107587, Value(y_107648), own9_107646, self}, 2))}; invoke(t255856, NM(21), SITE(164992), t255857, uint32_t(1)); }); });
if (truthy(({ const Value t255859 = fuel2_107650; !truthy(t255859) ? t255859 : Value(({ double t255858 = (num(l_107647) - 58.0); (t255858 > (num(l0_107653) - 12.0)); })); }))) {
(void)({ const Value t255860[] = {x_107580, fuel2_107650, Value((num(l_107647) - 58.0)), Value(y_107648), Value(17.5), get(G.C_30, NM(211), SITE(164993))}; call(G.figure_105, undefined, t255860, uint32_t(6)); });
}
(void)({ const Value t255861 = x_107580; invoke(t255861, NM(40), SITE(164994), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
return undefined;
}
// foot 155258
Value w18178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107723 = c[0]; Value t_107724 = c[1]; Value w_107725 = c[2]; Value h4_107726 = c[3]; Value cab3_107727 = c[4]; Value shown3_107728 = c[5]; 
Value much2_107729 = get(G.HUD_71, NM(551), SITE(165209));
if (truthy(({ const Value t256098 = ({ const Value t256097 = ({ const Value t256096 = get(self, NM(1137), SITE(165210)); !truthy(t256096) ? t256096 : cab3_107727; }); !truthy(t256097) ? t256097 : much2_107729; }); !truthy(t256098) ? t256098 : get(G.HUD_71, NM(539), SITE(165211)); }))) {
{
Value i_107734 = get(self, NM(83), SITE(165212)); Value says_107735 = (equal(({ Value t256103; t256103 = ({ const Value t256104 = get(self, NM(2323), SITE(165215)); if (t256104.none()) goto L256102; get(t256104, NM(495), SITE(165216)); }); L256102: t256103; }), i_107734) ? get(self, NM(2323), SITE(165213)) : ({ const Value t256101 = ({ Obj* t256099 = object(2); t256099->put(NM(495), i_107734); copyInto(t256099, ({ const Value t256100[] = {i_107734}; call(G.saying_223, undefined, t256100, uint32_t(1)); })); Value{t256099}; }); set(self, NM(2323), t256101, SITE(165214)); t256101; })); Value R6_107736 = get(G.HUD_71, NM(617), SITE(165217)); Value f3_107737 = ({ const Value t256105 = self; invoke(t256105, NM(386), SITE(165218), nullptr, uint32_t(0)); }); Value run9_107738 = ({ const Value t256106[] = {get(self, NM(1137), SITE(165219)), t_107724, ({ const Value t256108 = self; Value t256107 = get(t256108, NM(780), SITE(165220)); if (!truthy(t256107)) { t256107 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256108, NM(780), t256107, SITE(165221)); } t256107; }), Value(1.0)}; call(G.raced_94, undefined, t256106, uint32_t(4)); }); Value dry6_107739 = (equal(element(({ const Value t256110 = run9_107738; ({ const Value t256111[] = {Value((-1.0))}; invoke(t256110, NM(81), SITE(165223), t256111, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t256109 = run9_107738; invoke(t256109, NM(79), SITE(165222), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t256113 = element(run9_107738, 0.0); ({ const Value t256112 = (truthy(get(R6_107736, NM(359), SITE(165224))) ? TX(5436) : TX(2846)); put(t256113, Value(0.0), t256112); t256112; }); });
Value shot2_107740 = ({ const Value t256115 = ({ const Value t256114 = get(R6_107736, NM(359), SITE(165225)); !truthy(t256114) ? t256114 : get(G.HUD_71, NM(2289), SITE(165226)); }); !truthy(t256115) ? t256115 : Value(!truthy(get(G.HUD_71, NM(147), SITE(165227)))); });
if (truthy(shot2_107740)) {
(void)({ const Value t256117 = ({ const Value t256116[] = {t_107724}; call(G.nitrous_84, undefined, t256116, uint32_t(1)); }); put(run9_107738, Value(0.0), t256117); t256117; });
}
Value L5_107741 = (truthy(get(R6_107736, NM(359), SITE(165241))) ? ({ Arr* t256118 = array(4); t256118->push(listed({TX(5457), ({ Value t256119 = (truthy(get(R6_107736, NM(1499), SITE(165228))) ? TX(5095) : TX(2973)); add(t256119, get(R6_107736, NM(359), SITE(165229))); }), TX(295), (truthy(get(R6_107736, NM(1499), SITE(165231))) ? get(G.C_30, NM(32), SITE(165230)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_107736, NM(359), SITE(165233)), SITE(165234)), Value(4.0), 1) ? get(R6_107736, NM(359), SITE(165232)) : TX(5458)))})); t256118->push(listed({TX(5452), get(R6_107736, NM(502), SITE(165235)), TX(2), get(G.C_30, NM(39), SITE(165236)), TX(14100)})); spread(t256118, dry6_107739); spread(t256118, (equal(much2_107729, Value(1.0)) ? run9_107738 : (truthy(shot2_107740) ? listed({element(run9_107738, 0.0)}) : Value(array())))); Value{t256118}; }) : ({ Arr* t256120 = array(3); t256120->push(element(run9_107738, 0.0)); spread(t256120, dry6_107739); spread(t256120, (truthy(get(R6_107736, NM(432), SITE(165240))) ? listed({listed({TX(5459), get(R6_107736, NM(432), SITE(165237)), TX(2), get(G.C_30, NM(39), SITE(165238)), get(R6_107736, NM(432), SITE(165239))})}) : Value(array()))); Value{t256120}; }));
(void)({ const Value t256121[] = {x_107723, w_107725, Value(((num(h4_107726) - num(get(f3_107737, NM(434), SITE(165242)))) - 60.0)), h4_107726, Value(0.35)}; call(G.dusk_102, undefined, t256121, uint32_t(5)); });
if (!truthy(({ const Value t256124 = shown3_107728; !truthy(t256124) ? t256124 : ({ const Value t256122 = get(get(global(NM(5), SITE(165243)), NM(6), SITE(165244)), NM(18), SITE(165245)); ({ const Value t256123[] = {TX(3015)}; invoke(t256122, NM(2082), SITE(165246), t256123, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t256125[] = {x_107723, t_107724, Value(14.0), Value((num(w_107725) - 14.0)), Value(((num(h4_107726) - num(get(f3_107737, NM(434), SITE(165247)))) - 10.0)), says_107735, L5_107741, Value(0.0), Value(0.0), Value(0.0), shown3_107728}; call(G.footing_99, undefined, t256125, uint32_t(11)); });
if (truthy(({ const Value t256126 = get(G.HUD_71, NM(147), SITE(165248)); !truthy(t256126) ? t256126 : Value(!truthy(shown3_107728)); }))) {
(void)({ const Value t256127[] = {x_107723, t_107724, Value(14.0), Value((num(w_107725) - 14.0)), Value(((num(h4_107726) - num(get(f3_107737, NM(434), SITE(165249)))) + 25.0)), get(self, NM(780), SITE(165250)), ({ Arr* t256128 = array(3); spread(t256128, get(says_107735, NM(112), SITE(165251))); t256128->push(TX(5435)); t256128->push(TX(3024)); Value{t256128}; })}; call(G.second_100, undefined, t256127, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t256134 = !truthy(get(self, NM(1137), SITE(165252))); t256134 ? Value(t256134) : (truthy(cab3_107727) ? ({ const bool t256132 = !truthy(much2_107729); t256132 ? Value(t256132) : ({ const Value t256131 = shown3_107728; !truthy(t256131) ? t256131 : ({ const Value t256129 = get(get(global(NM(5), SITE(165253)), NM(6), SITE(165254)), NM(18), SITE(165255)); ({ const Value t256130[] = {TX(3015)}; invoke(t256129, NM(2082), SITE(165256), t256130, uint32_t(1)); }); }); }); }) : ({ const Value t256133 = much2_107729; truthy(t256133) ? t256133 : shown3_107728; })); }))) {
return undefined;
}
double up6_107730 = ({ double t256135 = (truthy(get(self, NM(1849), SITE(165257))) ? 48.0 : 38.0); (t256135 + (34.0 * num(get(G.HUD_71, NM(1444), SITE(165258))))); }); Value q2_107731 = ({ const Value t256136 = x_107723; ({ const Value t256137[] = {Value(0.0), Value((num(h4_107726) - up6_107730)), Value(0.0), Value(({ double t256138 = (num(h4_107726) - 18.0); (t256138 - (16.0 * num(get(G.HUD_71, NM(1444), SITE(165259))))); }))}; invoke(t256136, NM(301), SITE(165260), t256137, uint32_t(4)); }); });
(void)({ const Value t256139 = q2_107731; ({ const Value t256140[] = {Value(0.0), TX(5445)}; invoke(t256139, NM(45), SITE(165261), t256140, uint32_t(2)); }); });
(void)({ const Value t256141 = q2_107731; ({ const Value t256142[] = {Value(1.0), TX(14101)}; invoke(t256141, NM(45), SITE(165262), t256142, uint32_t(2)); }); });
(void)({ const Value t256143 = q2_107731; set(x_107723, NM(27), t256143, SITE(165263)); t256143; });
(void)({ const Value t256144 = x_107723; ({ const Value t256145[] = {Value(0.0), Value((num(h4_107726) - up6_107730)), w_107725, Value(up6_107730)}; invoke(t256144, NM(46), SITE(165264), t256145, uint32_t(4)); }); });
Value X_107732 = add(({ const Value t256146[] = {x_107723, t_107724, Value(14.0), Value((num(h4_107726) - 9.0)), Value(less(w_107725, Value(400.0), 0)), cab3_107727}; call(G.bigSpeed_95, undefined, t256146, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_107728)) {
return undefined;
}
Value M7_107733 = ({ const Value t256150 = ({ const Value t256147[] = {get(self, NM(1137), SITE(165265)), t_107724, ({ const Value t256149 = self; Value t256148 = get(t256149, NM(780), SITE(165266)); if (!truthy(t256148)) { t256148 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256149, NM(780), t256148, SITE(165267)); } t256148; })}; call(G.raced_94, undefined, t256147, uint32_t(3)); }); ({ const Value t256151[] = {Value(function(w18179, "", 1, {cab3_107727}, 2))}; invoke(t256150, NM(70), SITE(165268), t256151, uint32_t(1)); }); });
(void)({ const Value t256152 = M7_107733; ({ const Value t256153[] = {Value(function(w18180, "", 2, {x_107723, X_107732, h4_107726}, 2))}; invoke(t256152, NM(21), SITE(165269), t256153, uint32_t(1)); }); });
return undefined;
}
// base8 155571
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     Value i_107852 = c[0]; 
return Value(({ const double t256441 = (num(({ Value t256439; t256439 = ({ const Value t256440 = element(G.BOOK_5117, i_107852); if (t256440.none()) goto L256438; get(t256440, NM(481), SITE(165549)); }); L256438: t256439; })) / 1000.0); truthy(t256441) ? t256441 : 0.0; }));
}
// read5 155607
Value w18215(const Call& c) { (void)c;     Value k_107869 = c[0]; Value d_107870 = c[1]; 
{ try {
return ({ const Value t256468 = ({ const Value t256464 = global(NM(2604), SITE(165574)); ({ const Value t256465[] = {({ const Value t256466 = global(NM(3860), SITE(165575)); ({ const Value t256467[] = {k_107869}; invoke(t256466, NM(3861), SITE(165576), t256467, uint32_t(1)); }); })}; invoke(t256464, NM(3862), SITE(165577), t256465, uint32_t(1)); }); }); !t256468.none() ? t256468 : d_107870; });
}
 catch (Thrown& t256463) { (void)t256463; 
return d_107870;
} }
}
// own7 155705
Value w18241(const Call& c) { Globals& G = *now_; (void)c;     Value i_107906 = c[0]; 
Value v_107907 = element(call(G.all5_5148, undefined, nullptr, uint32_t(0)), i_107906);
return (equal(Value(kindOf(v_107907)), TX(523)) ? ({ const Value t256611[] = {v_107907}; call(G.clean2_5149, undefined, t256611, uint32_t(1)); }) : TX(2));
}
// save 156084
Value w18290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3849), SITE(166188)), NM(3869), SITE(166189)), NM(2537), SITE(166190)), NM(2346), SITE(166191)))) {
(void)({ const Value t257084 = get(get(self, NM(3849), SITE(166192)), NM(1637), SITE(166193)); ({ const Value t257085[] = {add(TX(14247), get(self, NM(495), SITE(166194))), (truthy(get(get(get(get(self, NM(3849), SITE(166203)), NM(3869), SITE(166204)), NM(2537), SITE(166205)), NM(710), SITE(166206))) ? get(self, NM(174), SITE(166195)) : ({ Obj* t257086 = object(2); copyInto(t257086, get(self, NM(174), SITE(166196))); t257086->put(NM(710), ({ const Value t257089 = get(({ const Value t257087 = get(self, NM(3849), SITE(166197)); ({ const Value t257088[] = {get(self, NM(495), SITE(166198))}; invoke(t257087, NM(3891), SITE(166199), t257088, uint32_t(1)); }); }), NM(710), SITE(166200)); !t257089.none() ? t257089 : get(get(self, NM(174), SITE(166201)), NM(710), SITE(166202)); })); Value{t257086}; }))}; invoke(t257084, NM(76), SITE(166207), t257085, uint32_t(2)); }); });
} else {
(void)({ const Value t257090 = get(get(self, NM(3849), SITE(166208)), NM(1637), SITE(166209)); ({ const Value t257091[] = {add(TX(14247), get(self, NM(495), SITE(166210))), ({ Obj* t257092 = object(2); copyInto(t257092, ({ const Value t257093 = get(self, NM(3849), SITE(166211)); ({ const Value t257094[] = {get(self, NM(495), SITE(166212))}; invoke(t257093, NM(3891), SITE(166213), t257094, uint32_t(1)); }); })); t257092->put(NM(710), get(get(self, NM(174), SITE(166214)), NM(710), SITE(166215))); Value{t257092}; })}; invoke(t257090, NM(76), SITE(166216), t257091, uint32_t(2)); }); });
}
(void)({ const Value t257095 = get(self, NM(3849), SITE(166217)); invoke(t257095, NM(3871), SITE(166218), nullptr, uint32_t(0)); });
(void)({ const Value t257096 = self; invoke(t257096, NM(3870), SITE(166219), nullptr, uint32_t(0)); });
(void)({ const Value t257097[] = {get(self, NM(3892), SITE(166221))}; call(global(NM(1327), SITE(166220)), undefined, t257097, uint32_t(1)); });
(void)({ const Value t257099 = ({ const Value t257098[] = {Value(function(w18291, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(166222)), undefined, t257098, uint32_t(2)); }); set(self, NM(3892), t257099, SITE(166223)); t257099; });
return undefined;
}
// clock 157855
Value w18421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108689 = get(self, NM(126), SITE(167780)); Value t_108690 = ({ const Value t258779 = global(NM(218), SITE(167781)); invoke(t258779, NM(219), SITE(167782), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_108689, NM(220), SITE(167783))) || !equal(get(n3_108689, NM(1136), SITE(167784)), Value(5.0)))) {
(void)({ const bool t258780 = true; set(self, NM(484), Value(t258780), SITE(167785)); t258780; });
}
if (truthy(get(self, NM(484), SITE(167786)))) {
return add(get(self, NM(442), SITE(167787)), t_108690);
}
Value c2_108691 = get(n3_108689, NM(2212), SITE(167788));
(void)({ const double t258781 = (num(c2_108691) - num(t_108690)); set(self, NM(442), Value(t258781), SITE(167789)); t258781; });
return c2_108691;
}
// away 157866
Value w18423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167792)), NM(3931), SITE(167793));
}
// not 157903
Value w18431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108702 = c[0]; 
Value i_108703 = get(n3_108702, NM(2027), SITE(167826));
if ((looseEqual(i_108703, null) || !truthy(element(get(get(self, NM(60), SITE(167827)), NM(1508), SITE(167828)), i_108703)))) {
return glue({get(get(self, NM(549), SITE(167829)), NM(424), SITE(167830)), TX(14284)});
}
Value mine7_108704 = ({ const Value t258824[] = {({ const Value t258825[] = {get(get(get(self, NM(60), SITE(167831)), NM(846), SITE(167832)), NM(495), SITE(167833))}; call(G.bodyOf_127, undefined, t258825, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t258824, uint32_t(1)); });
if (truthy(mine7_108704)) {
return mine7_108704;
}
return (truthy(({ const Value t258828[] = {({ const Value t258829[] = {i_108703}; call(G.bodyOf_127, undefined, t258829, uint32_t(1)); })}; call(G.mayRace_5264, undefined, t258828, uint32_t(1)); })) ? glue({({ const Value t258826 = get(self, NM(60), SITE(167834)); ({ const Value t258827[] = {i_108703}; invoke(t258826, NM(3934), SITE(167835), t258827, uint32_t(1)); }); }), TX(14285), get(get(self, NM(549), SITE(167836)), NM(424), SITE(167837)), TX(14286)}) : TX(2));
}
// function 158279
Value w18478(const Call& c) { (void)c;   const Value n3_108823 = c.fn->held_()[0];  Value q2_108837 = c[0]; 
return Value((std::fabs(({ Value t259325 = get(q2_108837, NM(302), SITE(168400)); (num(t259325) - num(get(n3_108823, NM(1852), SITE(168401)))); })) < 1.0));
}
// walking 158908
Value w18522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_108969 = get(get(self, NM(3015), SITE(169166)), NM(3986), SITE(169167)); Value W9_108970 = get(self, NM(110), SITE(169168));
if (less(get(self, NM(2366), SITE(169169)), Value(0.0), 1)) {
return ({ const Value t260012 = self; invoke(t260012, NM(4005), SITE(169170), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t260013 = get(get(self, NM(219), SITE(169171)), NM(1070), SITE(169172)); !truthy(t260013) ? t260013 : get(get(self, NM(219), SITE(169173)), NM(2059), SITE(169174)); }))) {
return (truthy(({ const Value t260020 = ({ const Value t260016 = get(self, NM(142), SITE(169176)); ({ const Value t260017[] = {Value(function(w18523, "", 1, {}, 2))}; invoke(t260016, NM(73), SITE(169177), t260017, uint32_t(1)); }); }); truthy(t260020) ? t260020 : ({ const Value t260018 = get(self, NM(1474), SITE(169178)); ({ const Value t260019[] = {Value(function(w18524, "", 1, {}, 2))}; invoke(t260018, NM(73), SITE(169179), t260019, uint32_t(1)); }); }); })) ? null : ({ const Value t260014 = self; ({ const Value t260015[] = {Value(0.7), Value(2.0), TX(1428), made(SHAPE(2566), {Value(0.35), Value(0.5)})}; invoke(t260014, NM(3995), SITE(169175), t260015, uint32_t(4)); }); }));
}
if (truthy(({ const Value t260021 = get(get(self, NM(219), SITE(169180)), NM(1318), SITE(169181)); truthy(t260021) ? t260021 : get(get(self, NM(219), SITE(169182)), NM(1160), SITE(169183)); }))) {
return ({ const Value t260022 = self; invoke(t260022, NM(4005), SITE(169184), nullptr, uint32_t(0)); });
}
(void)({ const Value t260023 = self; ({ const Value t260024[] = {Value(0.8), Value(1.0), TX(1179), made(SHAPE(2566), {Value(0.4), Value(0.6)})}; invoke(t260023, NM(3995), SITE(169185), t260024, uint32_t(4)); }); });
(void)({ const Value t260025 = self; ({ const Value t260026[] = {Value(0.7), Value(1.0), ((less(e_108969, Value(1.0), 1) && less(W9_108970, Value(0.4), 1)) ? listed({TX(14418), TX(1428)}) : TX(1428)), made(SHAPE(2566), {Value(0.4), Value(4.0)})}; invoke(t260025, NM(3995), SITE(169186), t260026, uint32_t(4)); }); });
(void)({ const Value t260027 = self; ({ const Value t260028[] = {Value((num(W9_108970) * 0.5)), Value(1.0), listed({TX(1672), TX(14408), TX(1399)}), made(SHAPE(2563), {Value((7.0 + (2.0 * num(({ const Value t260029 = self; invoke(t260029, NM(1383), SITE(169187), nullptr, uint32_t(0)); })))))})}; invoke(t260027, NM(3995), SITE(169188), t260028, uint32_t(4)); }); });
return undefined;
}
// watch 158956
Value w18528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108989 = c[0]; Value dt_108990 = c[1]; Value gap3_108991 = c[2]; Value ph_108992 = c[3]; Value n3_108993 = c[4]; 
if (!truthy(get(n3_108993, NM(501), SITE(169252)))) {
{
if ((!equal(ph_108992, Value(G.READY2_5300)) && (({ Value t260088 = get(self, NM(174), SITE(169253)); (num(t260088) - num(get(n3_108993, NM(2517), SITE(169254)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t260089 = true; set(n3_108993, NM(501), Value(t260089), SITE(169255)); t260089; });
}
}
if ((equal(ph_108992, Value(G.READY2_5300)) && ({ Value t260090 = get(self, NM(2861), SITE(169256)); less(t260090, Value(G.TREE3_5301), 1); }))) {
{
(void)({ const Value t260091 = self; invoke(t260091, NM(1756), SITE(169257), nullptr, uint32_t(0)); });
(void)({ const double t260095 = ({ Value t260094 = get(self, NM(3988), SITE(169258)); Jmax(num(t260094), num(({ Value t260093 = add(get(self, NM(174), SITE(169259)), Value(5.0)); add(t260093, Value((6.0 * num(({ const Value t260092 = self; invoke(t260092, NM(1383), SITE(169260), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3988), Value(t260095), SITE(169261)); t260095; });
}
}
if (truthy(({ const Value t260098 = ({ const bool t260096 = equal(ph_108992, Value(G.READY2_5300)); !t260096 ? Value(t260096) : get(self, NM(3992), SITE(169262)); }); !truthy(t260098) ? t260098 : Value((({ Value t260097 = get(self, NM(174), SITE(169263)); (num(t260097) - num(get(n3_108993, NM(2517), SITE(169264)))); }) > 1.2)); }))) {
(void)({ const Value t260099 = self; invoke(t260099, NM(805), SITE(169265), nullptr, uint32_t(0)); });
}
if (equal(ph_108992, Value(G.READY2_5300))) {
{
Value on14_108994 = ({ const Value t260100 = self; ({ const Value t260101[] = {t_108989, dt_108990, Value(function(w18529, "", 0, {n3_108993, self}, 2))}; invoke(t260100, NM(573), SITE(169266), t260101, uint32_t(3)); }); });
if (truthy(on14_108994)) {
{
(void)({ const Value t260102 = self; ({ const Value t260103[] = {Value((num(dt_108990) * 0.12))}; invoke(t260102, NM(3655), SITE(169267), t260103, uint32_t(1)); }); });
if ((less(get(n3_108993, NM(1431), SITE(169268)), Value(4.5), 1) && !truthy(get(n3_108993, NM(282), SITE(169269))))) {
{
(void)({ const bool t260104 = true; set(n3_108993, NM(282), Value(t260104), SITE(169270)); t260104; });
(void)({ const Value t260105 = self; ({ const Value t260106[] = {Value((0.3 + (num(get(self, NM(110), SITE(169271))) * 0.6))), Value(1.0), listed({TX(1236), TX(774), TX(14408), TX(1236)}), made(SHAPE(2561), {Value(0.6)})}; invoke(t260105, NM(3995), SITE(169272), t260106, uint32_t(4)); }); });
(void)({ const Value t260107 = self; ({ const Value t260108[] = {Value(0.3), Value(1.0), listed({TX(14419), TX(14423)}), made(SHAPE(2563), {Value(1.2)})}; invoke(t260107, NM(3995), SITE(169273), t260108, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260111 = ({ const Value t260110 = ({ const Value t260109 = get(n3_108993, NM(2248), SITE(169274)); !truthy(t260109) ? t260109 : Value(!truthy(on14_108994)); }); !truthy(t260110) ? t260110 : Value(equal(get(n3_108993, NM(1431), SITE(169275)), Value(0.0))); }); !truthy(t260111) ? t260111 : Value(!truthy(get(n3_108993, NM(76), SITE(169276)))); }))) {
{
(void)({ const bool t260112 = true; set(n3_108993, NM(76), Value(t260112), SITE(169277)); t260112; });
(void)({ const Value t260113 = self; ({ const Value t260114[] = {Value(0.3), Value(1.0), TX(14424), made(SHAPE(2563), {add(Value(0.6), ({ const Value t260115 = self; invoke(t260115, NM(1383), SITE(169278), nullptr, uint32_t(0)); }))})}; invoke(t260113, NM(3995), SITE(169279), t260114, uint32_t(4)); }); });
}
}
if (({ Value t260116 = get(self, NM(174), SITE(169280)); less(t260116, get(self, NM(3988), SITE(169281)), 1); })) {
(void)({ const Value t260117 = self; ({ const Value t260118[] = {t_108989}; invoke(t260117, NM(4017), SITE(169282), t260118, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t260120 = ({ Value t260119 = get(self, NM(3988), SITE(169283)); Jmax(num(t260119), num(add(get(self, NM(174), SITE(169284)), Value(7.0)))); }); set(self, NM(3988), Value(t260120), SITE(169285)); t260120; });
}
if (equal(ph_108992, Value(G.RUN5_5302))) {
{
Value k_108995 = ({ const Value t260121[] = {Value(({ Value t260123 = ({ const Value t260122 = get(t_108989, NM(1911), SITE(169286)); truthy(t260122) ? t260122 : Value(0.0); }); (num(t260123) / num(get(self, NM(1852), SITE(169287)))); }))}; call(G.lim2_5316, undefined, t260121, uint32_t(1)); }); bool close3_108996 = (!looseEqual(gap3_108991, null) && (std::fabs(num(gap3_108991)) < 7.0));
(void)({ const double t260127 = ({ Value t260126 = get(self, NM(3981), SITE(169288)); Jmax(num(t260126), ({ double t260125 = (0.25 + ({ double t260124 = (0.3 * num(k_108995)); (t260124 * num(get(self, NM(3993), SITE(169289)))); })); (t260125 + (close3_108996 ? (0.4 * num(k_108995)) : 0.0)); })); }); set(self, NM(3981), Value(t260127), SITE(169290)); t260127; });
if (truthy(({ const Value t260130 = ({ const Value t260129 = get(n3_108993, NM(3997), SITE(169291)); !truthy(t260129) ? t260129 : Value((({ Value t260128 = get(self, NM(174), SITE(169292)); (num(t260128) - num(get(n3_108993, NM(3997), SITE(169293)))); }) > 0.9)); }); !truthy(t260130) ? t260130 : Value(!truthy(get(n3_108993, NM(12), SITE(169294)))); }))) {
{
(void)({ const bool t260131 = true; set(n3_108993, NM(12), Value(t260131), SITE(169295)); t260131; });
Value g_108997 = ({ const Value t260132 = get(t_108989, NM(127), SITE(169296)); truthy(t260132) ? t260132 : Value(0.0); });
if (less(({ const Value t260133 = get(t_108989, NM(1991), SITE(169297)); truthy(t260133) ? t260133 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t260134 = self; ({ const Value t260135[] = {Value(0.6), Value(1.0), listed({TX(14412), TX(1179), TX(14409)}), made(SHAPE(2561), {Value(0.2)})}; invoke(t260134, NM(3995), SITE(169298), t260135, uint32_t(4)); }); });
} else {
if ((({ Value t260137 = ({ const Value t260136 = get(t_108989, NM(2774), SITE(169299)); truthy(t260136) ? t260136 : Value(0.0); }); (num(t260137) - num(get(t_108989, NM(1991), SITE(169300)))); }) > 35.0)) {
(void)({ const Value t260138 = self; ({ const Value t260139[] = {Value(0.4), Value(1.0), listed({TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260138, NM(3995), SITE(169301), t260139, uint32_t(4)); }); });
} else {
if (less(g_108997, Value(0.55), 1)) {
(void)({ const Value t260140 = self; ({ const Value t260141[] = {Value((0.35 + (0.3 * num(get(self, NM(3993), SITE(169302)))))), Value(1.0), listed({TX(1236), TX(1672), TX(14408)}), made(SHAPE(2561), {Value(0.3)})}; invoke(t260140, NM(3995), SITE(169303), t260141, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_108991, null) && less(get(t_108989, NM(1911), SITE(169304)), Value(40.0), 1))) {
{
double s2_108998 = (less(gap3_108991, Value(1.5), 1) ? 1.0 : (less(gap3_108991, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t260142 = s2_108998; !truthy(t260142) ? Value(t260142) : Value(!equal(Value(s2_108998), get(n3_108993, NM(1134), SITE(169305)))); }))) {
{
if (truthy(({ const Value t260146 = ({ const Value t260143 = get(n3_108993, NM(1134), SITE(169306)); !truthy(t260143) ? t260143 : Value(less(get(n3_108993, NM(1506), SITE(169307)), Value(3.0), 0)); }); !truthy(t260146) ? t260146 : Value((({ Value t260145 = get(self, NM(174), SITE(169308)); (num(t260145) - num(({ const Value t260144 = get(n3_108993, NM(4018), SITE(169309)); truthy(t260144) ? t260144 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t260147 = n3_108993; const Value t260149 = get(t260147, NM(1506), SITE(169310)); const double t260150 = (num(t260149) + 1.0); set(t260147, NM(1506), Value(t260150), SITE(169311)); t260150; });
(void)({ const Value t260151 = get(self, NM(174), SITE(169312)); set(n3_108993, NM(4018), t260151, SITE(169313)); t260151; });
(void)({ const Value t260152 = self; ({ const Value t260153[] = {Value(0.25)}; invoke(t260152, NM(3655), SITE(169314), t260153, uint32_t(1)); }); });
(void)({ const Value t260154 = self; ({ const Value t260155[] = {Value(0.7), Value(1.0), ((s2_108998 > 0.0) ? listed({TX(1236), TX(14409)}) : listed({TX(14409), TX(1236)})), made(SHAPE(2561), {Value(0.55)})}; invoke(t260154, NM(3995), SITE(169315), t260155, uint32_t(4)); }); });
(void)({ const Value t260156 = self; ({ const Value t260157[] = {Value(0.2), Value(1.0), ((s2_108998 > 0.0) ? listed({TX(14419), TX(2896)}) : TX(2896)), made(SHAPE(2563), {Value(0.8)})}; invoke(t260156, NM(3995), SITE(169316), t260157, uint32_t(4)); }); });
}
}
(void)({ const double t260158 = s2_108998; set(n3_108993, NM(1134), Value(t260158), SITE(169317)); t260158; });
}
}
}
}
if (((close3_108996 && less(k_108995, Value(0.72), 1)) && !truthy(get(n3_108993, NM(1535), SITE(169318))))) {
{
(void)({ const bool t260159 = true; set(n3_108993, NM(1535), Value(t260159), SITE(169319)); t260159; });
(void)({ const Value t260160 = self; ({ const Value t260161[] = {Value(0.7), Value(1.0), TX(1236), made(SHAPE(2561), {Value(0.7)})}; invoke(t260160, NM(3995), SITE(169320), t260161, uint32_t(4)); }); });
(void)({ const Value t260162 = self; ({ const Value t260163[] = {Value(0.4), Value(1.0), TX(2896), made(SHAPE(2563), {Value(0.4)})}; invoke(t260162, NM(3995), SITE(169321), t260163, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260166 = ({ const Value t260164 = get(n3_108993, NM(159), SITE(169322)); !truthy(t260164) ? t260164 : Value(!truthy(get(n3_108993, NM(4008), SITE(169323)))); }); !truthy(t260166) ? t260166 : Value((({ Value t260165 = get(self, NM(174), SITE(169324)); (num(t260165) - num(get(n3_108993, NM(159), SITE(169325)))); }) > 0.6)); }))) {
(void)({ const Value t260167 = self; ({ const Value t260168[] = {Value(object())}; invoke(t260167, NM(4003), SITE(169326), t260168, uint32_t(1)); }); });
}
if (truthy(({ const Value t260170 = ({ const bool t260169 = equal(ph_108992, Value(G.SHUT_5303)); !t260169 ? Value(t260169) : get(self, NM(2550), SITE(169327)); }); !truthy(t260170) ? t260170 : Value(!truthy(get(n3_108993, NM(450), SITE(169328)))); }))) {
{
double left_108999 = ({ Value t260172 = get(self, NM(2550), SITE(169329)); (num(t260172) - num(({ const Value t260171 = get(t_108989, NM(1911), SITE(169330)); truthy(t260171) ? t260171 : Value(0.0); }))); }); double v_109000 = (num(({ const Value t260173 = get(t_108989, NM(1991), SITE(169331)); truthy(t260173) ? t260173 : Value(0.0); })) / 3.6);
if ((((left_108999 > 0.0) && (v_109000 > 14.0)) && (((v_109000 * v_109000) / (2.0 * left_108999)) > 11.0))) {
{
(void)({ const bool t260174 = true; set(n3_108993, NM(450), Value(t260174), SITE(169332)); t260174; });
(void)({ const Value t260175 = self; ({ const Value t260176[] = {Value(2.0), TX(1440), made(SHAPE(2562), {Value(0.7), Value(true)})}; invoke(t260175, NM(3034), SITE(169333), t260176, uint32_t(3)); }); });
(void)({ const Value t260177 = self; ({ const Value t260178[] = {Value(0.5), Value(2.0), TX(14415), made(SHAPE(2563), {Value(0.9)})}; invoke(t260177, NM(3995), SITE(169334), t260178, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t260180 = get(n3_108993, NM(1318), SITE(169335)); !truthy(t260180) ? t260180 : Value(less(({ const Value t260179 = get(t_108989, NM(1318), SITE(169336)); truthy(t260179) ? t260179 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t260181 = true; set(n3_108993, NM(3999), Value(t260181), SITE(169337)); t260181; });
}
if (truthy(({ const Value t260185 = ({ const Value t260183 = ({ const bool t260182 = less(ph_108992, Value(G.DONE_5304), 3); !t260182 ? Value(t260182) : get(n3_108993, NM(1318), SITE(169338)); }); !truthy(t260183) ? t260183 : get(n3_108993, NM(3999), SITE(169339)); }); !truthy(t260185) ? t260185 : Value(less(({ const Value t260184 = get(t_108989, NM(1318), SITE(169340)); truthy(t260184) ? t260184 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t260186 = self; invoke(t260186, NM(2628), SITE(169341), nullptr, uint32_t(0)); });
}
(void)({ const Value t260187 = self; invoke(t260187, NM(4019), SITE(169342), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260189 = get(n3_108993, NM(4009), SITE(169343)); !truthy(t260189) ? t260189 : Value(({ Value t260188 = get(self, NM(174), SITE(169344)); less(t260188, get(n3_108993, NM(4009), SITE(169345)), 3); })); }))) {
(void)({ const Value t260190 = self; ({ const Value t260191[] = {made(SHAPE(2570), {Value(true)})}; invoke(t260190, NM(4005), SITE(169346), t260191, uint32_t(1)); }); });
}
return undefined;
}
// function 158967
Value w18529(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_108993 = c.fn->held_()[0];   
if (truthy(({ const Value t260192 = n3_108993; const double t260194 = num(get(t260192, NM(2248), SITE(169347))); const double t260195 = (t260194 + 1.0); set(t260192, NM(2248), Value(t260195), SITE(169348)); t260194; }))) {
return undefined;
}
(void)({ const Value t260196 = self; ({ const Value t260197[] = {Value(0.3)}; invoke(t260196, NM(3655), SITE(169349), t260197, uint32_t(1)); }); });
(void)({ const Value t260198 = self; ({ const Value t260199[] = {Value(0.35), Value(1.0), TX(14423), made(SHAPE(2563), {add(Value(0.5), ({ const Value t260200 = self; invoke(t260200, NM(1383), SITE(169350), nullptr, uint32_t(0)); }))})}; invoke(t260198, NM(3995), SITE(169351), t260199, uint32_t(4)); }); });
(void)({ const Value t260201 = self; ({ const Value t260202[] = {Value(0.75), Value(1.0), listed({TX(1236), TX(1672), TX(14409), TX(1236)}), made(SHAPE(2561), {Value(0.35)})}; invoke(t260201, NM(3995), SITE(169352), t260202, uint32_t(4)); }); });
return undefined;
}
// function 159649
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value e_109374 = c[0]; 
return Value((({ Value t262032 = ({ Value t262030 = ({ const Value t262024[] = {e_109374, TX(601), TX(546), TX(547), TX(610), TX(52), TX(14443), TX(2103), TX(14448), TX(2246), TX(11591), TX(14461), TX(2108), TX(773), TX(2273), TX(14472)}; call(G.at16_5324, undefined, t262024, uint32_t(16)); }); add(t262030, ({ const Value t262029 = ({ const Value t262025 = e_109374; ({ const Value t262026[] = {TX(14473), Value(1600.0)}; invoke(t262025, NM(2416), SITE(170644), t262026, uint32_t(2)); }); }); truthy(t262029) ? t262029 : ({ const Value t262027 = e_109374; ({ const Value t262028[] = {TX(12684), Value(1200.0)}; invoke(t262027, NM(2416), SITE(170645), t262028, uint32_t(2)); }); }); })); }); (num(t262032) * num(({ const Value t262031[] = {e_109374}; call(G.work_5327, undefined, t262031, uint32_t(1)); }))); }) * 0.7));
}
// function 159923
Value w18945(const Call& c) { Globals& G = *now_; (void)c;     Value e_109589 = c[0]; 
return Value(({ double t263346 = ({ double t263344 = ({ double t263341 = ({ Value t263339 = ({ const Value t263335 = e_109589; ({ const Value t263336[] = {Value(196.0), Value(280.0)}; invoke(t263335, NM(678), SITE(171317), t263336, uint32_t(2)); }); }); (num(t263339) * (0.5 + (0.5 * num(({ const Value t263337 = e_109589; ({ const Value t263338[] = {Value(51.0)}; invoke(t263337, NM(96), SITE(171318), t263338, uint32_t(1)); }); }))))); }); (t263341 * num(({ Value t263340 = get(e_109589, NM(426), SITE(171319)); add(t263340, get(e_109589, NM(607), SITE(171320))); }))); }); (t263344 * num(({ const Value t263342 = e_109589; ({ const Value t263343[] = {TX(265), TX(179), TX(14434), TX(14438), TX(492)}; invoke(t263342, NM(81), SITE(171321), t263343, uint32_t(5)); }); }))); }); (t263346 * num(({ const Value t263345[] = {get(e_109589, NM(490), SITE(171322)), Value(9.0), Value(14.0)}; call(G.up4_5344, undefined, t263345, uint32_t(3)); }))); }));
}
// function 159926
Value w18955(const Call& c) { (void)c;     Value e_109599 = c[0]; 
return ({ const Value t263419 = e_109599; ({ const Value t263420[] = {TX(646)}; invoke(t263419, NM(81), SITE(171360), t263420, uint32_t(1)); }); });
}
// function 159928
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value e_109606 = c[0]; 
return Value(({ double t263470 = ({ double t263468 = ({ Value t263465 = ({ Value t263462 = ({ Value t263460 = get(e_109606, NM(607), SITE(171383)); add(t263460, Value((0.8 * num(get(e_109606, NM(426), SITE(171384)))))); }); add(t263462, Value((truthy(({ const Value t263461 = get(e_109606, NM(1441), SITE(171386)); truthy(t263461) ? t263461 : Value(less(get(e_109606, NM(489), SITE(171387)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109606, NM(576), SITE(171385)))) : 0.0))); }); (num(t263465) * num(({ const Value t263463 = e_109606; ({ const Value t263464[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t263463, NM(678), SITE(171388), t263464, uint32_t(3)); }); }))); }); (t263468 * num(({ const Value t263466 = e_109606; ({ const Value t263467[] = {TX(3653)}; invoke(t263466, NM(81), SITE(171389), t263467, uint32_t(1)); }); }))); }); (t263470 * num(({ const Value t263469[] = {get(e_109606, NM(490), SITE(171390)), Value(9.0), Value(15.0)}; call(G.up4_5344, undefined, t263469, uint32_t(3)); }))); }));
}
// function 159929
Value w18965(const Call& c) { Globals& G = *now_; (void)c;     Value e_109609 = c[0]; 
return Value(({ double t263491 = ({ double t263488 = ({ Value t263485 = ({ const Value t263482 = e_109609; ({ const Value t263483[] = {Value(140.0), Value(280.0)}; invoke(t263482, NM(678), SITE(171397), t263483, uint32_t(2)); }); }); (num(t263485) * num(({ const Value t263484[] = {get(e_109609, NM(490), SITE(171398)), Value(24.0), Value(30.0)}; call(G.up4_5344, undefined, t263484, uint32_t(3)); }))); }); (t263488 * num(({ const Value t263486 = e_109609; ({ const Value t263487[] = {Value(6.0), Value(20.0)}; invoke(t263486, NM(651), SITE(171399), t263487, uint32_t(2)); }); }))); }); (t263491 * num(({ const Value t263489 = e_109609; ({ const Value t263490[] = {TX(2238), TX(14446), TX(492)}; invoke(t263489, NM(81), SITE(171400), t263490, uint32_t(3)); }); }))); }));
}
// G22 161875
Value f19185(Value v_110484, Value c2_110476) { 
Value g_110485 = ({ const Value t266676 = c2_110476; invoke(t266676, NM(4041), SITE(174438), nullptr, uint32_t(0)); });
(void)({ const Value t266677 = v_110484; set(get(g_110485, NM(870), SITE(174439)), NM(114), t266677, SITE(174440)); t266677; });
return g_110485;
}
// function 162043
Value w19208(const Call& c) { (void)c;   const Value m3_110550 = c.fn->held_()[0];  Value c3_110556 = c[0]; 
return Value(!truthy(({ const Value t266879 = ({ const bool t266876 = equal(get(c3_110556, NM(1117), SITE(174625)), TX(3238)); !t266876 ? Value(t266876) : ({ Value t266874; t266874 = ({ const Value t266875 = m3_110550; if (t266875.none()) goto L266873; get(t266875, NM(576), SITE(174626)); }); L266873: t266874; }); }); truthy(t266879) ? t266879 : ({ const Value t266878 = ({ const bool t266877 = equal(get(c3_110556, NM(1117), SITE(174627)), TX(7020)); !t266877 ? Value(t266877) : m3_110550; }); !truthy(t266878) ? t266878 : Value(!truthy(get(m3_110550, NM(576), SITE(174628)))); }); })));
}
// function 162142
Value w19237(const Call& c) { (void)c;     Value a2_110637 = c[0]; Value b_110638 = c[1]; 
return Value(({ Value t267102 = element(b_110638, 1.0); (num(t267102) - num(element(a2_110637, 1.0))); }));
}
// function 162184
Value w19249(const Call& c) { (void)c;   const Value ago_110655 = c.fn->held_()[0]; const Value old3_110656 = c.fn->held_()[1]; const Value past_110653 = c.fn->held_()[2]; const double rare4_110654 = num(c.fn->held_()[3]);  Value c2_110676 = c[0]; 
return Value(less(Value(f19247(c2_110676, past_110653, rare4_110654)), old3_110656, 3));
}
// function 162211
Value w19258(const Call& c) { (void)c;     Value w_110700 = c[0]; 
return get(w_110700, NM(2075), SITE(174917));
}
// function 162310
Value w19289(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110766 = c[0]; 
return ({ const Value t267502 = self; ({ const Value t267503[] = {k_110766}; invoke(t267502, NM(84), SITE(175065), t267503, uint32_t(1)); }); });
}
// function 163017
Value w19347(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111073 = c[0]; Value i_111074 = c[1]; 
return listed({r4_111073, element(get(self, NM(2002), SITE(175849)), i_111074)});
}
// function 163017
Value w19348(const Call& c) { (void)c;     Value q2_111075 = c[0]; 
return Value(less(element(q2_111075, 0.0), Value(300.0), 1));
}
// wires 163721
Value w19401(const Call& c) { (void)c;      
return null;
}
// function 163841
Value w19418(const Call& c) { (void)c;   const Value q2_111429 = c.fn->held_()[0]; const double e_111433 = num(c.fn->held_()[1]);  Value v_111437 = c[0]; Value i_111438 = c[1]; 
return Value(Jmin(255.0, num(add(v_111437, Value(({ double t269604 = (({ Value t269603 = element(q2_111429, i_111438); (num(t269603) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_111438))); }) * e_111433); (t269604 * (1.0 - ((num(v_111437) / 255.0) * 0.75))); }))))));
}
// function 164036
Value w19439(const Call& c) { (void)c;     Value f3_111596 = c[0]; 
return Value(less(get(f3_111596, NM(550), SITE(177149)), Value((-0.2)), 1));
}
// X 164299
Value f19480(Value q2_111873, Value box11_111854, Value K2_111852, Value s2_111856, Value k_111851) { 
return ({ Value t270500 = ({ Value t270499 = get(box11_111854, NM(7), SITE(177623)); add(t270499, Value(({ Value t270498 = get(box11_111854, NM(4), SITE(177624)); (num(t270498) * num(get(K2_111852, NM(81), SITE(177625)))); }))); }); add(t270500, Value(((num(q2_111873) - num(s2_111856)) * num(k_111851)))); });
}
// deep3 165239
Value w19565(const Call& c) { (void)c;     Value q2_112220 = c[0]; 
return Value((less(q2_112220, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_112220)) / 16.0)))) : (0.35 * std::exp((num(q2_112220) / 9.0)))));
}
// turn 166479
Value w19657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112692 = c[0]; 
if (less(dt_112692, Value(0.0), 1)) {
{
(void)({ const Value t272996 = get(self, NM(116), SITE(180024)); ({ const Value t272997[] = {get(self, NM(4), SITE(180025)), dt_112692}; invoke(t272996, NM(681), SITE(180026), t272997, uint32_t(2)); }); });
(void)({ const Value t272998 = get(self, NM(61), SITE(180027)); ({ const Value t272999[] = {get(self, NM(4), SITE(180028)), dt_112692}; invoke(t272998, NM(681), SITE(180029), t272999, uint32_t(2)); }); });
(void)({ const Value t273000 = get(self, NM(174), SITE(180030)); ({ const Value t273001[] = {get(self, NM(4), SITE(180031)), dt_112692}; invoke(t273000, NM(681), SITE(180032), t273001, uint32_t(2)); }); });
}
}
return undefined;
}
// say6 166510
Value w19662(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_112711 = c.fn->held_()[0];  Value k_112725 = c[0]; Value x_112726 = c[1]; Value t273147 = c[2]; if (t273147.undef()) t273147 = Value(0.0); Value near15_112727 = t273147; 
Value w_112728 = element(get(self, NM(2238), SITE(180166)), k_112725);
if (((equal(w_112728, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_112728) - num(x_112726)))), near15_112727, 1)) || (equal(x_112726, Value(0.0)) && !equal(w_112728, Value(0.0))))) {
{
(void)({ const Value t273148 = x_112726; put(get(self, NM(2238), SITE(180167)), k_112725, t273148); t273148; });
(void)({ const Value t273149[] = {k_112725, x_112726}; call(send2_112711, undefined, t273149, uint32_t(2)); });
}
}
return undefined;
}
// function 167661
Value w19768(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113203 = c[0]; Value v_113204 = c[1]; 
return ({ const Value t275336 = ({ const Value t275333 = get(self, NM(2529), SITE(182945)); !truthy(t275333) ? t275333 : Value(equal(k_113203, Value(115.0))); }); truthy(t275336) ? t275336 : ({ const Value t275334 = get(self, NM(3849), SITE(182946)); ({ const Value t275335[] = {TX(3009), made(SHAPE(1209), {k_113203, v_113204})}; invoke(t275334, NM(2528), SITE(182947), t275335, uint32_t(2)); }); }); });
}
// wedge2 167773
Value w19782(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_113094 = c.fn->held_()[0]; const Value soft9_113119 = c.fn->held_()[1];  Value X_113260 = c[0]; Value y2_113261 = c[1]; 
return f19779((truthy(get(self, NM(1257), SITE(182984))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_113260, y2_113261, x_113094, soft9_113119);
}
// near13 169814
Value w19969(const Call& c) { (void)c;     Value dt_114084 = c[0]; Value t_114085 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114084)) / num(t_114085)))));
}
// rpm 169900
Value w19973(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(184967)), NM(0), SITE(184968));
}
// act 171123
Value w20051(const Call& c) { (void)c;     Value x_114345 = c[0]; Value k_114346 = c[1]; Value D11_114347 = c[2]; 
if (equal(k_114346, TX(4246))) {
{
(void)({ const double t278441 = 1.0; set(get(x_114345, NM(116), SITE(185989)), NM(1898), Value(t278441), SITE(185990)); t278441; });
(void)({ const Value t278442 = D11_114347; ({ const Value t278443[] = {get(x_114345, NM(103), SITE(185991)), Value((-2.0)), TX(3050)}; invoke(t278442, NM(1075), SITE(185992), t278443, uint32_t(3)); }); });
(void)({ const Value t278444 = D11_114347; ({ const Value t278445[] = {get(x_114345, NM(103), SITE(185993)), TX(14975), TX(14976)}; invoke(t278444, NM(1143), SITE(185994), t278445, uint32_t(3)); }); });
}
}
return undefined;
}
// then 171167
Value w20063(const Call& c) { (void)c;     Value x_114356 = c[0]; Value k_114357 = c[1]; 
return (equal(k_114357, TX(1679)) ? listed({listed({TX(248), TX(13615)}), listed({TX(3234), TX(15025), TX(15026)}), listed({TX(2649), TX(15027), TX(4259)}), listed({TX(2), TX(15028)})}) : listed({listed({TX(248), TX(13615)}), listed({TX(2), TX(15029)}), listed({TX(3234), TX(15030), TX(15031)}), listed({TX(2649), TX(15032), TX(15016)})}));
}
// lines 171512
Value w20174(const Call& c) { (void)c;      
return listed({listed({TX(2651), TX(15431), TX(606)}), listed({TX(2), TX(15432)}), listed({TX(2651), TX(15433), TX(606)})});
}
// act 171846
Value w20262(const Call& c) { (void)c;     Value x_114553 = c[0]; Value k_114554 = c[1]; Value D11_114555 = c[2]; 
(void)({ Value t278591 = get(x_114553, NM(116), SITE(186273)); ({ const double t278590 = (truthy(({ const Value t278589 = get(get(x_114553, NM(116), SITE(186271)), NM(2215), SITE(186272)); truthy(t278589) ? t278589 : Value(!equal(k_114554, TX(2680))); })) ? 1.0 : 0.0); set(t278591, NM(2215), Value(t278590), SITE(186274)); t278590; }); });
if (!equal(k_114554, TX(2680))) {
(void)({ const Value t278592 = D11_114555; ({ const Value t278593[] = {get(x_114553, NM(103), SITE(186275))}; invoke(t278592, NM(2322), SITE(186276), t278593, uint32_t(1)); }); });
}
return undefined;
}
// function 171962
Value w20306(const Call& c) { (void)c;     Value x_114586 = c[0]; 
return Value((less(get(x_114586, NM(126), SITE(186333)), Value(3.0), 1) && less(get(x_114586, NM(126), SITE(186334)), Value(9.0), 0)));
}
// function 172230
Value w20329(const Call& c) { (void)c;   const Value id_114612 = c.fn->held_()[0];  Value c2_114613 = c[0]; 
return Value(equal(get(c2_114613, NM(80), SITE(186368)), id_114612));
}
// say3 172472
Value w20344(const Call& c) { (void)c;     Value s2_114640 = c[0]; Value key7_114641 = c[1]; Value a2_114642 = c[2]; 
double k_114643 = std::floor(({ double t278670 = f5751(s2_114640); (t278670 * num(lengthOf(a2_114642, SITE(186376)))); }));
if ((less(lengthOf(a2_114642, SITE(186377)), Value(1.0), 1) && ({ Value t278671 = element(get(s2_114640, NM(2238), SITE(186378)), key7_114641); equal(t278671, Value(k_114643)); }))) {
(void)(k_114643 = ({ double t278672 = (k_114643 + 1.0); Jmod(t278672, num(lengthOf(a2_114642, SITE(186379)))); }));
}
(void)({ Value t278674 = get(s2_114640, NM(2238), SITE(186380)); ({ const double t278673 = k_114643; put(t278674, key7_114641, Value(t278673)); t278673; }); });
return element(a2_114642, k_114643);
}
// his 172677
Value w20374(const Call& c) { (void)c;     Value r4_114700 = c[0]; 
return (equal(get(r4_114700, NM(4311), SITE(186417)), TX(250)) ? TX(15918) : TX(15922));
}
// function 172716
Value w20379(const Call& c) { (void)c;     Value o_114707 = c[0]; const Value t278776 = listOf(c[1]); Value k_114708 = element(t278776, 0.0); Value v_114709 = element(t278776, 1.0); 
return ({ ({ const Value t278778 = add(({ const Value t278777 = element(o_114707, k_114708); truthy(t278777) ? t278777 : Value(0.0); }), v_114709); put(o_114707, k_114708, t278778); t278778; }); (o_114707); });
}
// shortK 172817
Value w20405(const Call& c) { Globals& G = *now_; (void)c;     Value i_114761 = c[0]; 
return Value((truthy(element(G.T5_5723, i_114761)) ? (1.0 - ({ double t278867 = ({ double t278866 = G.SHORT5_5809; (t278866 / (num(element(get(element(G.T5_5723, i_114761), NM(2022), SITE(186502)), 2.0)) / 3.6)); }); (t278867 / num(element(get(element(G.T5_5723, i_114761), NM(2021), SITE(186503)), 2.0))); })) : 1.0));
}
// own8 172849
Value w20425(const Call& c) { (void)c;     Value s2_114806 = c[0]; Value id_114807 = c[1]; 
return ({ const Value t278947 = get(s2_114806, NM(1508), SITE(186560)); ({ const Value t278948[] = {Value(function(w20426, "", 1, {id_114807}, 2))}; invoke(t278947, NM(208), SITE(186561), t278948, uint32_t(1)); }); });
}
// total 172911
Value w20435(const Call& c) { Globals& G = *now_; (void)c;     Value l_114829 = c[0]; 
return ({ const Value t278980[] = {({ const Value t278986 = ({ const Value t278984 = ({ const Value t278982 = ({ Arr* t278981 = array(1); spread(t278981, l_114829); Value{t278981}; }); ({ const Value t278983[] = {Value(function(w20436, "", 1, {}, 2))}; invoke(t278982, NM(70), SITE(186581), t278983, uint32_t(1)); }); }); ({ const Value t278985[] = {Value(function(w20437, "", 2, {}, 2))}; invoke(t278984, NM(78), SITE(186582), t278985, uint32_t(1)); }); }); ({ const Value t278987[] = {Value(0.0), Value(8.0)}; invoke(t278986, NM(74), SITE(186583), t278987, uint32_t(2)); }); })}; call(G.sum3_5706, undefined, t278980, uint32_t(1)); });
}
// text 173400
Value w20545(const Call& c) { (void)c;      
return TX(15981);
}
// title 173404
Value w20559(const Call& c) { (void)c;      
return TX(15989);
}
// function 173405
Value w20562(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114975 = c.fn->held_()[0];  Value c2_114976 = c[0]; 
return ({ const Value t279270 = ({ const Value t279269 = ({ const Value t279267[] = {s2_114975, c2_114976}; call(G.fit2_5886, undefined, t279267, uint32_t(2)); }); !truthy(t279269) ? t279269 : Value(equal(get(({ Value t279268 = G.CARS6_5718; element(t279268, get(c2_114976, NM(495), SITE(186798))); }), NM(83), SITE(186799)), TX(2743))); }); !truthy(t279270) ? t279270 : Value(less(get(get(c2_114976, NM(1844), SITE(186800)), NM(12), SITE(186801)), Value(20.0), 1)); });
}
// drove 173907
Value w20644(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115173 = c[0]; Value id_115174 = c[1]; Value t279972 = c[2]; if (t279972.undef()) t279972 = Value(object()); Value trip4_115175 = t279972; 
(void)({ const Value t279973[] = {s2_115173}; call(G.free2_5895, undefined, t279973, uint32_t(1)); });
(void)f5804(s2_115173, id_115174, trip4_115175);
return undefined;
}
// winter 174321
Value w20687(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115283 = c[0]; Value k_115284 = c[1]; 
(void)({ const Value t280504[] = {({ const Value t280505 = get(s2_115283, NM(159), SITE(187738)); !truthy(t280505) ? t280505 : Value(!truthy(get(s2_115283, NM(2207), SITE(187739)))); }), TX(16212)}; call(G.need2_5894, undefined, t280504, uint32_t(2)); });
(void)f5942(s2_115283, k_115284);
return undefined;
}
// function 174433
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     Value i_115342 = c[0]; 
return element(G.T5_5723, i_115342);
}
// renamed 175350
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value v_115402 = c[0]; 
return (equal(Value(kindOf(v_115402)), TX(523)) ? ({ const Value t280724 = G.WAS_5948; ({ const Value t280725[] = {Value(function(w20747, "", 2, {}, 2)), v_115402}; invoke(t280724, NM(132), SITE(187924), t280725, uint32_t(2)); }); }) : (truthy(({ const Value t280735 = global(NM(122), SITE(187931)); ({ const Value t280736[] = {v_115402}; invoke(t280735, NM(785), SITE(187932), t280736, uint32_t(1)); }); })) ? ({ const Value t280726 = v_115402; ({ const Value t280727[] = {G.renamed_5949}; invoke(t280726, NM(16), SITE(187925), t280727, uint32_t(1)); }); }) : (truthy(({ const Value t280734 = v_115402; !truthy(t280734) ? t280734 : Value(equal(Value(kindOf(v_115402)), TX(193))); })) ? ({ const Value t280728 = global(NM(50), SITE(187926)); ({ const Value t280729[] = {({ const Value t280732 = ({ const Value t280730 = global(NM(50), SITE(187927)); ({ const Value t280731[] = {v_115402}; invoke(t280730, NM(71), SITE(187928), t280731, uint32_t(1)); }); }); ({ const Value t280733[] = {Value(function(w20748, "", 1, {}, 2))}; invoke(t280732, NM(16), SITE(187929), t280733, uint32_t(1)); }); })}; invoke(t280728, NM(1380), SITE(187930), t280729, uint32_t(1)); }); }) : v_115402)));
}
// refsOf 175412
Value w20760(const Call& c) { (void)c;     Value s2_115431 = c[0]; 
return ({ Arr* t280790 = array(3); spread(t280790, (truthy(get(s2_115431, NM(2088), SITE(188003))) ? listed({TX(3614)}) : Value(array()))); spread(t280790, ({ const Value t280791 = get(s2_115431, NM(1508), SITE(188004)); ({ const Value t280792[] = {Value(function(w20761, "", 1, {}, 2))}; invoke(t280791, NM(16), SITE(188005), t280792, uint32_t(1)); }); })); spread(t280790, ({ const Value t280793 = get(s2_115431, NM(2276), SITE(188006)); ({ const Value t280794[] = {Value(function(w20762, "", 2, {}, 2))}; invoke(t280793, NM(16), SITE(188007), t280794, uint32_t(1)); }); })); Value{t280790}; });
}
// function 175594
Value w20832(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115585 = c[0]; 
return ({ const Value t281526[] = {c3_115585}; call(G.winterCar_5946, undefined, t281526, uint32_t(1)); });
}
// function 175642
Value w20872(const Call& c) { (void)c;   const Value s2_115647 = c.fn->held_()[0];  Value key7_115651 = c[0]; 
return made(SHAPE(2887), {f5860(s2_115647, key7_115651), f5868(s2_115647, key7_115651, TX(3614))});
}
// tugs 177318
Value w21121(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116251 = c[0]; Value b_116252 = c[1]; 
Value l_116253 = Value(array());
{ double q2_116254 = (M_PI / 14.0);
for (; ({ double t283599 = q2_116254; (t283599 < (num(b_116252) - 0.3)); }); (void)(q2_116254 = ({ double t283597 = q2_116254; (t283597 + (G.TAU29_2397 / 7.0)); }))) {
if (less(Value(q2_116254), a2_116251, 3)) {
(void)({ const Value t283600 = l_116253; ({ const Value t283601[] = {Value(q2_116254)}; invoke(t283600, NM(2), SITE(191079), t283601, uint32_t(1)); }); });
}
} }
return l_116253;
}
// covered 177693
Value w21195(const Call& c) { Globals& G = *now_; (void)c;     Value p_116363 = c[0]; Value t283867 = c[1]; if (t283867.undef()) t283867 = Value(object()); Value s2_116364 = t283867; 
(void)({ const Value t283868 = p_116363; ({ const Value t283869[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t283868, NM(239), SITE(191245), t283869, uint32_t(3)); }); });
for (Walk t283870(listed({Value(0.24), Value(0.92)})); t283870.next();) { Value a2_116365 = t283870.now();
{
(void)({ const Value t283871 = p_116363; ({ const Value t283872[] = {listed({listed({a2_116365, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4377), Value(0.05)}; invoke(t283871, NM(570), SITE(191246), t283872, uint32_t(3)); }); });
(void)({ const Value t283873 = p_116363; ({ const Value t283874[] = {a2_116365, Value(0.04), Value(0.04), G.IRON_6070}; invoke(t283873, NM(171), SITE(191247), t283874, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116364, NM(294), SITE(191248)))) {
{
(void)({ const Value t283875 = p_116363; ({ const Value t283876[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4377), Value(0.07)}; invoke(t283875, NM(570), SITE(191249), t283876, uint32_t(3)); }); });
(void)({ const Value t283877 = p_116363; ({ const Value t283878[] = {Value(0.58), Value(0.92), Value(function(w21196, "", 1, {}, 2))}; invoke(t283877, NM(664), SITE(191250), t283878, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t283879 = p_116363; ({ const Value t283880[] = {TX(16841), ({ const Value t283881 = p_116363; ({ const Value t283882[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16842)}), listed({Value(0.5), G.SHEET3_6069}), listed({Value(1.0), TX(6497)})}; invoke(t283881, NM(127), SITE(191251), t283882, uint32_t(7)); }); })}; invoke(t283879, NM(550), SITE(191252), t283880, uint32_t(2)); }); });
(void)({ const Value t283883[] = {p_116363, listed({TX(16843), TX(16844), TX(16845), TX(16846), TX(16847)})}; call(G.folds_6079, undefined, t283883, uint32_t(2)); });
(void)({ const Value t283884 = p_116363; ({ const Value t283885[] = {Value(0.58), Value(0.9), Value(function(w21197, "", 1, {}, 2)), Value(0.03)}; invoke(t283884, NM(664), SITE(191253), t283885, uint32_t(4)); }); });
return undefined;
}
// blockAt 178245
Value w21259(const Call& c) { (void)c;     Value p_116541 = c[0]; Value hook_116542 = c[1]; Value t284329 = c[2]; if (t284329.undef()) t284329 = Value(0.0); Value a2_116543 = t284329; Value t284330 = c[3]; if (t284330.undef()) t284330 = Value(0.0); Value t_116544 = t284330; Value t284331 = c[4]; if (t284331.undef()) t284331 = Value(0.0); Value pull2_116545 = t284331; Value t284332 = c[5]; if (t284332.undef()) t284332 = Value(1.0); Value side8_116546 = t284332; 
for (Walk t284333(listed({Value((-0.07)), Value(0.07)})); t284333.next();) { Value d_116547 = t284333.now();
(void)({ const Value t284334 = p_116541; ({ const Value t284335[] = {d_116547, Value(0.035), Value(0.035), TX(1829)}; invoke(t284334, NM(171), SITE(191584), t284335, uint32_t(4)); }); });
}
(void)({ const Value t284336 = p_116541; ({ const Value t284337[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4289)}; invoke(t284336, NM(61), SITE(191585), t284337, uint32_t(5)); }); });
(void)({ const Value t284338 = p_116541; ({ const Value t284339[] = {Value(0.0), Value(0.0), Value(function(w21260, "", 1, {hook_116542, t_116544, pull2_116545, side8_116546}, 2)), a2_116543}; invoke(t284338, NM(664), SITE(191586), t284339, uint32_t(4)); }); });
return undefined;
}
// at 178354
Value w21271(const Call& c) { (void)c;   const Value a2_116592 = c.fn->held_()[0]; const Value more8_116593 = c.fn->held_()[1];  Value t_116597 = c[0]; 
Value q2_116598 = ({ const Value t284436 = a2_116592; ({ const Value t284437[] = {t_116597}; invoke(t284436, NM(81), SITE(191679), t284437, uint32_t(1)); }); });
for (Walk t284438(({ const Value t284439 = get(q2_116598, NM(2413), SITE(191680)); truthy(t284439) ? t284439 : Value(array()); })); t284438.next();) { Value m3_116599 = t284438.now();
{
if (equal(get(m3_116599, NM(425), SITE(191681)), TX(3160))) {
(void)({ const Value t284440 = TX(3159); set(m3_116599, NM(425), t284440, SITE(191682)); t284440; });
}
if (equal(get(m3_116599, NM(425), SITE(191683)), TX(1399))) {
(void)({ const Value t284441 = TX(3636); set(m3_116599, NM(425), t284441, SITE(191684)); t284441; });
}
}
}
return ({ Obj* t284442 = object(2); copyInto(t284442, q2_116598); copyInto(t284442, more8_116593); Value{t284442}; });
}
// LOW 178627
Value w21364(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6125);
}
// function 179388
Value w21451(const Call& c) { (void)c;     Value p2_116929 = c[0]; 
for (Walk t285422(listed({Value((-0.2)), Value(0.22)})); t285422.next();) { Value a2_116930 = t285422.now();
(void)({ const Value t285423 = p2_116929; ({ const Value t285424[] = {a2_116930, Value(0.08), Value(0.08), TX(652)}; invoke(t285423, NM(171), SITE(192386), t285424, uint32_t(4)); }); });
}
(void)({ const Value t285425 = p2_116929; ({ const Value t285426[] = {TX(17053), TX(4218)}; invoke(t285425, NM(550), SITE(192387), t285426, uint32_t(2)); }); });
(void)({ const Value t285427 = p2_116929; ({ const Value t285428[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4290)}; invoke(t285427, NM(61), SITE(192388), t285428, uint32_t(5)); }); });
(void)({ const Value t285429 = p2_116929; ({ const Value t285430[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(652)}; invoke(t285429, NM(61), SITE(192389), t285430, uint32_t(5)); }); });
{ double n3_116931 = 0.0;
for (; (n3_116931 < 4.0); (n3_116931 = (n3_116931 + 1.0))) {
(void)({ const Value t285432 = p2_116929; ({ const Value t285433[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_116931 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_116931 * 0.03)))})}), TX(17039), Value(0.008)}; invoke(t285432, NM(117), SITE(192390), t285433, uint32_t(3)); }); });
} }
(void)({ const Value t285434 = p2_116929; ({ const Value t285435[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1900), Value(0.022)}; invoke(t285434, NM(570), SITE(192391), t285435, uint32_t(3)); }); });
(void)({ const Value t285436 = p2_116929; ({ const Value t285437[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(652)}; invoke(t285436, NM(171), SITE(192392), t285437, uint32_t(4)); }); });
return undefined;
}
// outside4 179706
Value w21453(const Call& c) { Globals& G = *now_; (void)c;     Value p_116933 = c[0]; Value w_116934 = c[1]; Value h4_116935 = c[2]; Value s2_116936 = c[3]; Value t_116937 = c[4]; 
Value d_116938 = ({ const Value t285439[] = {({ const Value t285440 = get(s2_116936, NM(488), SITE(192400)); !t285440.none() ? t285440 : Value(14.0); })}; call(G.dayOf4_5993, undefined, t285439, uint32_t(1)); }); Value wet7_116939 = ({ const Value t285441 = get(s2_116936, NM(754), SITE(192401)); truthy(t285441) ? t285441 : Value(0.0); }); Value up6_116941 = ({ const Value t285442[] = {({ const Value t285443[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_116938}; call(G.mixc17_6128, undefined, t285443, uint32_t(3)); }), ({ const Value t285444 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t285445[] = {Value(function(w21456, "", 1, {d_116938}, 2))}; invoke(t285444, NM(16), SITE(192402), t285445, uint32_t(1)); }); }), Value((truthy(wet7_116939) ? 0.7 : 0.0))}; call(G.mixc17_6128, undefined, t285442, uint32_t(3)); });
(void)({ const Value t285446 = p_116933; ({ const Value t285447[] = {Value(0.0), Value(0.0), w_116934, h4_116935, Value(function(w21457, "", 1, {w_116934, h4_116935, up6_116941, d_116938, wet7_116939, s2_116936, t_116937}, 2))}; invoke(t285446, NM(121), SITE(192403), t285447, uint32_t(5)); }); });
(void)({ const Value t285448 = p_116933; ({ const Value t285449[] = {Value(((num(w_116934) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_116935, TX(4545), Value(0.0)}; invoke(t285448, NM(61), SITE(192404), t285449, uint32_t(6)); }); });
(void)({ const Value t285450 = p_116933; ({ const Value t285451[] = {listed({listed({Value(0.05), Value((num(h4_116935) * 0.92))}), listed({Value(0.2), Value((num(h4_116935) * 0.5))})}), TX(5764), Value(0.03)}; invoke(t285450, NM(117), SITE(192405), t285451, uint32_t(3)); }); });
(void)({ const Value t285452 = p_116933; ({ const Value t285453[] = {glue({TX(4367), h4_116935, TX(1826), Value((num(h4_116935) * 0.5)), TX(17054), Value((num(h4_116935) * 0.7)), TX(17055), h4_116935, TX(4007)}), TX(17056), Value(0.0)}; invoke(t285452, NM(550), SITE(192406), t285453, uint32_t(3)); }); });
return undefined;
}
// function 179734
Value w21459(const Call& c) { (void)c;   const Value d_116938 = c.fn->held_()[0];  Value p3_116957 = c[0]; 
(void)({ const Value t285510 = p3_116957; ({ const Value t285511[] = {TX(17064), f21454(listed({Value(110.0), Value(100.0), Value(54.0)}), d_116938)}; invoke(t285510, NM(550), SITE(192430), t285511, uint32_t(2)); }); });
(void)({ const Value t285512 = p3_116957; ({ const Value t285513[] = {Value(0.064), Value(0.015), Value(0.014), f21454(listed({Value(140.0), Value(140.0), Value(90.0)}), d_116938), Value(0.0)}; invoke(t285512, NM(171), SITE(192431), t285513, uint32_t(5)); }); });
(void)({ const Value t285514 = p3_116957; ({ const Value t285515[] = {TX(1942), Value(0.0), Value(0.008), Value(0.035), TX(4484)}; invoke(t285514, NM(174), SITE(192432), t285515, uint32_t(5)); }); });
return undefined;
}
// function 179798
Value w21478(const Call& c) { (void)c;     Value c2_116999 = c[0]; 
double u_117000 = Jmod((num(get(c2_116999, NM(174), SITE(192498))) * 0.7), 1.0); Value q2_117001 = get(get(get(c2_116999, NM(876), SITE(192499)), NM(81), SITE(192500)), NM(4379), SITE(192501));
(void)({ const Value t285587 = get(c2_116999, NM(124), SITE(192502)); ({ const Value t285588[] = {({ const Value t285589 = c2_116999; ({ const Value t285590[] = {add(get(q2_117001, NM(7), SITE(192503)), Value(0.32))}; invoke(t285589, NM(477), SITE(192504), t285590, uint32_t(1)); }); }), Value(({ Value t285592 = get(get(c2_116999, NM(789), SITE(192505)), NM(481), SITE(192506)); (num(t285592) - ({ double t285591 = (num(get(q2_117001, NM(8), SITE(192507))) - 0.32); (t285591 * num(get(get(c2_116999, NM(789), SITE(192508)), NM(152), SITE(192509)))); })); })), Value(function(w21479, "", 1, {c2_116999, Value(u_117000)}, 2))}; invoke(t285587, NM(81), SITE(192510), t285588, uint32_t(3)); }); });
(void)({ const Value t285593 = get(c2_116999, NM(124), SITE(192511)); ({ const Value t285594[] = {({ const Value t285595 = c2_116999; ({ const Value t285596[] = {add(get(q2_117001, NM(7), SITE(192512)), Value(0.33))}; invoke(t285595, NM(477), SITE(192513), t285596, uint32_t(1)); }); }), Value(({ Value t285597 = get(get(c2_116999, NM(789), SITE(192514)), NM(481), SITE(192515)); (num(t285597) - (0.85 * num(get(get(c2_116999, NM(789), SITE(192516)), NM(152), SITE(192517))))); })), Value(function(w21480, "", 1, {Value(u_117000)}, 2))}; invoke(t285593, NM(81), SITE(192518), t285594, uint32_t(3)); }); });
return undefined;
}
// function 180062
Value w21530(const Call& c) { Globals& G = *now_; (void)c;     Value __117127 = c[0]; Value n3_117128 = c[1]; 
return listed({Value((std::cos(((num(n3_117128) * num(G.TAU75_6139)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_117128) * num(G.TAU75_6139)) / 6.0)) * 0.026))});
}
// function 180502
Value w21603(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117307 = c[0]; 
return ({ const Value t286551[] = {p2_117307, Value(0.8)}; call(G.shadesOn_6200, undefined, t286551, uint32_t(2)); });
}
// tyres 180507
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value p_117308 = c[0]; Value x02_117309 = c[1]; Value n3_117310 = c[2]; Value hit3_117311 = c[3]; Value near15_117312 = c[4]; 
{ double q2_117313 = 0.0;
for (; less(Value(q2_117313), n3_117310, 0); (q2_117313 = (q2_117313 + 1.0))) {
{
double x_117314 = ({ double t286553 = (num(x02_117309) - (0.58 * q2_117313)); (t286553 - (num((truthy(q2_117313) ? Value(0.0) : hit3_117311)) * 0.8)); });
{ double e_117315 = 0.0;
for (; (e_117315 < 4.0); (e_117315 = (e_117315 + 1.0))) {
{
double y_117316 = (e_117315 * 0.215); double j_117317 = ((q2_117313 == 0.0) ? ({ double t286555 = (num(hit3_117311) * 0.12); (t286555 * std::sin((e_117315 * 2.4))); }) : 0.0);
(void)({ const Value t286556 = p_117308; ({ const Value t286557[] = {Value(((x_117314 - 0.57) + j_117317)), Value(y_117316), Value(0.56), Value(0.21), TX(1913), G.INK14_6192, Value(0.08)}; invoke(t286556, NM(61), SITE(193162), t286557, uint32_t(7)); }); });
(void)({ const Value t286558 = p_117308; ({ const Value t286559[] = {Value(((x_117314 - 0.57) + j_117317)), Value((y_117316 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t286560 = q2_117313; (t286560 + e_117315); })) & i32(1.0))) ? TX(5818) : TX(4748)), Value(0.0)}; invoke(t286558, NM(61), SITE(193163), t286559, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t286561 = p_117308; ({ const Value t286562[] = {Value((num(x02_117309) - (0.58 * num(n3_117310)))), Value(0.24), Value(({ double t286563 = ((0.58 * num(n3_117310)) - 0.02); (t286563 - (num(hit3_117311) * 0.5)); })), Value(0.05), TX(4429), Value(0.0)}; invoke(t286561, NM(61), SITE(193164), t286562, uint32_t(6)); }); });
return undefined;
}
// screen4 180642
Value w21622(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117395 = c[0]; 
return ({ const Value t286765 = G.screens_6210; const Value t286766 = get(G22_117395, NM(495), SITE(193271)); Value t286764 = element(t286765, t286766); if (!truthy(t286764)) { t286764 = ({ const Value t286767 = Value(function(w21623, "", 0, {G22_117395}, 2)); call(t286767, undefined, nullptr, uint32_t(0)); }); put(t286765, t286766, t286764); } t286764; });
}
// play 180675
Value w21654(const Call& c) { (void)c;   const Value d_117449 = c.fn->held_()[0];  Value c2_117450 = c[0]; 
return f6504(c2_117450, d_117449);
}
// function 182473
Value w21820(const Call& c) { (void)c;   const Value x_117914 = c.fn->held_()[0]; const Value t_117917 = c.fn->held_()[1];  Value p_117919 = c[0]; 
(void)({ const Value t287853 = p_117919; ({ const Value t287854[] = {Value((num(x_117914) - 0.38)), Value(1.02), Value(function(w21821, "", 1, {}, 2)), Value(0.35)}; invoke(t287853, NM(664), SITE(194080), t287854, uint32_t(4)); }); });
{ double n3_117921 = 0.0;
for (; (n3_117921 < 4.0); (n3_117921 = (n3_117921 + 1.0))) {
{
Value u_117922 = f417(t_117917, 2.4, n3_117921, Value(4.0), undefined);
(void)({ const Value t287856 = p_117919; ({ const Value t287857[] = {Value(({ double t287858 = (num(x_117914) - 0.56); (t287858 - (num(u_117922) * 0.04)); })), Value((1.06 - (num(u_117922) * 0.5))), Value(0.005), Value(0.014), TX(4037), Value(0.0)}; invoke(t287856, NM(549), SITE(194081), t287857, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 182518
Value w21838(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 182858
Value w21883(const Call& c) { (void)c;     Value v_118057 = c[0]; Value t288240 = c[1]; if (t288240.undef()) t288240 = Value(0.0); Value a2_118058 = t288240; Value t288241 = c[2]; if (t288241.undef()) t288241 = Value(1.0); Value b_118059 = t288241; 
return (less(v_118057, a2_118058, 0) ? a2_118058 : (less(v_118057, b_118059, 1) ? b_118059 : v_118057));
}
// hear 183457
Value w21952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_118255 = c[0]; 
(void)({ const Value t289044 = dt_118255; set(self, NM(4405), t289044, SITE(195214)); t289044; });
Value h4_118256 = get(self, NM(2415), SITE(195215)); Value cues_118257 = Value(function(w21953, "cues", 4, {dt_118255, h4_118256, self}, 2)); Value r4_118258 = get(self, NM(617), SITE(195216)); Value s2_118259 = get(self, NM(2343), SITE(195217));
if (truthy(r4_118258)) {
(void)({ const Value t289045[] = {r4_118258, Value(function(w21956, "", 0, {r4_118258, self}, 2)), get(r4_118258, NM(123), SITE(195218)), get(r4_118258, NM(428), SITE(195219))}; call(cues_118257, undefined, t289045, uint32_t(4)); });
} else {
if (truthy(s2_118259)) {
(void)({ const Value t289046[] = {s2_118259, Value(function(w21957, "", 0, {s2_118259, self}, 2)), Value(0.0), get(s2_118259, NM(85), SITE(195220))}; call(cues_118257, undefined, t289046, uint32_t(4)); });
}
}
if (truthy(({ const bool t289047 = equal(get(self, NM(673), SITE(195221)), TX(3158)); !t289047 ? Value(t289047) : get(self, NM(76), SITE(195222)); }))) {
(void)({ Value t289049; t289049 = ({ const Value t289050 = h4_118256; const Value t289051 = get(t289050, NM(761), SITE(195223)); if (t289051.none()) goto L289048; ({ const Value t289052[] = {TX(4496), ({ const bool t289054 = !!truthy(get(self, NM(2573), SITE(195224))); !t289054 ? Value(t289054) : ({ const Value t289053[] = {get(self, NM(174), SITE(195225)), get(self, NM(76), SITE(195226))}; call(G.pumping_6006, undefined, t289053, uint32_t(2)); }); }), ({ const Value t289055 = self; ({ const Value t289056[] = {(truthy(({ Value t289062; t289062 = get(({ const Value t289063 = get(self, NM(142), SITE(195235)); if (t289063.none()) goto L289061; get(t289063, NM(81), SITE(195236)); }), NM(4406), SITE(195237)); L289061: t289062; })) ? ({ const Value t289057[] = {Value(({ Value t289060 = ({ const Value t289058 = get(self, NM(789), SITE(195227)); ({ const Value t289059[] = {add(get(get(get(get(self, NM(142), SITE(195228)), NM(81), SITE(195229)), NM(4406), SITE(195230)), NM(7), SITE(195231)), Value(0.3))}; invoke(t289058, NM(477), SITE(195232), t289059, uint32_t(1)); }); }); (num(t289060) / num(get(get(self, NM(789), SITE(195233)), NM(4), SITE(195234)))); }))}; call(G.clamp53_6316, undefined, t289057, uint32_t(1)); }) : Value(0.8))}; invoke(t289055, NM(2222), SITE(195238), t289056, uint32_t(1)); }); })}; call(t289051, t289050, t289052, uint32_t(3)); }); }); L289048: t289049; });
} else {
(void)({ Value t289065; t289065 = ({ const Value t289066 = h4_118256; const Value t289067 = get(t289066, NM(761), SITE(195239)); if (t289067.none()) goto L289064; ({ const Value t289068[] = {TX(4496), null}; call(t289067, t289066, t289068, uint32_t(2)); }); }); L289064: t289065; });
}
(void)({ Value t289070; t289070 = ({ const Value t289071 = h4_118256; const Value t289072 = get(t289071, NM(1307), SITE(195240)); if (t289072.none()) goto L289069; ({ const Value t289073[] = {({ const Value t289074 = listed({r4_118258, s2_118259}); ({ const Value t289075[] = {global(NM(332), SITE(195241))}; invoke(t289074, NM(70), SITE(195242), t289075, uint32_t(1)); }); })}; call(t289072, t289071, t289073, uint32_t(1)); }); }); L289069: t289070; });
(void)({ const double t289076 = 0.0; set(self, NM(4405), Value(t289076), SITE(195243)); t289076; });
return undefined;
}
// done 184000
Value w22070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t290171 = true; set(self, NM(1390), Value(t290171), SITE(196339)); t290171; });
(void)({ const Value t290172 = self; invoke(t290172, NM(2169), SITE(196340), nullptr, uint32_t(0)); });
return undefined;
}
// marks4 184097
Value w22082(const Call& c) { Globals& G = *now_; (void)c;     Value car3_118624 = c[0]; 

return made(SHAPE(3036), {Value(f22085(66.0, car3_118624)), Value((truthy(({ const Value t290296 = get(get(G.FAULTS_5740, NM(2478), SITE(196457)), NM(1156), SITE(196458)); ({ const Value t290297[] = {get(car3_118624, NM(495), SITE(196459))}; invoke(t290296, NM(443), SITE(196460), t290297, uint32_t(1)); }); })) ? 0.0 : f22085(48.0, car3_118624))), f22083(TX(3033), car3_118624), f22083(TX(3053), car3_118624), Value((Jround((num(({ const Value t290298[] = {Value(((78.0 - num(get(car3_118624, NM(2000), SITE(196461)))) / 60.0))}; call(G.clamp54_6333, undefined, t290298, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t290299 = f22083(TX(1210), car3_118624); truthy(t290299) ? t290299 : f22083(TX(1672), car3_118624); }), f22083(TX(3031), car3_118624), Value((Jround((num(({ const Value t290300[] = {Value(((45.0 - num(get(get(car3_118624, NM(1844), SITE(196462)), NM(12), SITE(196463)))) / 45.0))}; call(G.clamp54_6333, undefined, t290300, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 184374
Value w22128(const Call& c) { (void)c;   const Value d_118743 = c.fn->held_()[0];  Value c2_118744 = c[0]; 
return f6674(c2_118744, d_118743);
}
// function 185504
Value w22292(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119347 = c.fn->held_()[0];  Value v_119349 = c[0]; Value i_119350 = c[1]; 
return Value(double(i32(num(({ const Value t292013[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_119350), v_119349, o_119347}; call(G.mix31_6391, undefined, t292013, uint32_t(3)); }))) | i32(0.0)));
}
// function 186770
Value w22450(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120002 = c.fn->held_()[0]; const Value k_120001 = c.fn->held_()[1];  Value p2_120005 = c[0]; 
for (Walk t293756(listed({Value(0.16), Value(0.84)})); t293756.next();) { Value a2_120006 = t293756.now();
{
(void)({ const Value t293757 = p2_120005; ({ const Value t293758[] = {Value((num(a2_120006) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12117)}; invoke(t293757, NM(61), SITE(199070), t293758, uint32_t(5)); }); });
}
}
(void)({ const Value t293759 = p2_120005; ({ const Value t293760[] = {Value(0.0), Value((-0.046)), Value(G.WIDE15_6477), Value(0.03), TX(17736), Value(0.0)}; invoke(t293759, NM(61), SITE(199071), t293760, uint32_t(6)); }); });
(void)({ const Value t293761 = self; ({ const Value t293762[] = {p2_120005}; invoke(t293761, NM(1867), SITE(199072), t293762, uint32_t(1)); }); });
for (Walk t293763(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17737), TX(17647)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17738), TX(17647)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17739), TX(17647)})})); t293763.next();) { const Value t293764 = listOf(t293763.now()); Value a2_120007 = element(t293764, 0.0); Value w_120008 = element(t293764, 1.0); Value h4_120009 = element(t293764, 2.0); Value c2_120010 = element(t293764, 3.0); Value e_120011 = element(t293764, 4.0);
(void)({ const Value t293765 = p2_120005; ({ const Value t293766[] = {a2_120007, Value(0.0), Value(function(w22451, "", 1, {w_120008, h4_120009, c2_120010, e_120011}, 2))}; invoke(t293765, NM(664), SITE(199073), t293766, uint32_t(3)); }); });
}
(void)({ const Value t293767 = self; ({ const Value t293768[] = {p2_120005}; invoke(t293767, NM(4438), SITE(199074), t293768, uint32_t(1)); }); });
(void)({ const Value t293769 = TX(225); set(x_120002, NM(325), t293769, SITE(199075)); t293769; });
(void)({ const Value t293770 = x_120002; invoke(t293770, NM(119), SITE(199076), nullptr, uint32_t(0)); });
{ double i_120013 = 0.0;
for (; (i_120013 <= 30.0); (i_120013 = (i_120013 + 1.0))) {
(void)({ const Value t293772 = x_120002; ({ const Value t293773[] = {Value(({ double t293774 = (i_120013 / 30.0); (t293774 * G.WIDE15_6477); })), ({ const Value t293775 = self; ({ const Value t293776[] = {Value((i_120013 / 30.0))}; invoke(t293775, NM(49), SITE(199077), t293776, uint32_t(1)); }); })}; invoke(t293772, NM(276), SITE(199078), t293773, uint32_t(2)); }); });
} }
(void)({ const Value t293777 = TX(17740); set(x_120002, NM(289), t293777, SITE(199079)); t293777; });
(void)({ const double t293778 = ((0.0036 * num(k_120001)) / num(k_120001)); set(x_120002, NM(290), Value(t293778), SITE(199080)); t293778; });
(void)({ const Value t293779 = x_120002; invoke(t293779, NM(291), SITE(199081), nullptr, uint32_t(0)); });
return undefined;
}
// outside 187155
Value w22502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_120202 = c[0]; 
const Value t294325 = self; needObject(t294325); Value k_120203 = get(t294325, NM(152), SITE(199432)); Value g_120204 = get(t294325, NM(127), SITE(199433)); Value t_120205 = get(t294325, NM(174), SITE(199434)); Value P15_120206 = get(t294325, NM(876), SITE(199435)); const Value t294326 = listOf(G.PANE3_6501); Value a2_120207 = element(t294326, 0.0); Value y02_120208 = element(t294326, 1.0); Value pw_120209 = element(t294326, 2.0); Value ph_120210 = element(t294326, 3.0); double X_120211 = Jround((num(a2_120207) * num(k_120203))); double Y_120212 = Jround(({ Value t294327 = get(self, NM(368), SITE(199436)); (num(t294327) - (num(add(y02_120208, ph_120210)) * num(k_120203))); })); Value w_120213 = get(get(self, NM(294), SITE(199437)), NM(29), SITE(199438)); Value h4_120214 = get(get(self, NM(294), SITE(199439)), NM(42), SITE(199440)); Value fall3_120215 = (truthy(({ const Value t294329 = get(self, NM(780), SITE(199441)); truthy(t294329) ? t294329 : Value(!truthy(get(self, NM(1132), SITE(199442)))); })) ? Value(1.0) : ({ const Value t294328[] = {t_120205, Value(1.6), Value(7.6)}; call(G.st5_6475, undefined, t294328, uint32_t(3)); })); double X0_120216 = (X_120211 + (num(w_120213) / 2.0)); double Y0_120217 = ({ Value t294330 = add(Value(Y_120212), h4_120214); (num(t294330) - (G.DOWN3_6503 * num(g_120204))); }); Value live3_120218 = get(self, NM(1132), SITE(199443));
(void)({ const Value t294331 = x_120202; invoke(t294331, NM(35), SITE(199444), nullptr, uint32_t(0)); });
(void)({ const Value t294332 = x_120202; invoke(t294332, NM(119), SITE(199445), nullptr, uint32_t(0)); });
(void)({ const Value t294333 = x_120202; ({ const Value t294334[] = {Value(X_120211), Value(Y_120212), w_120213, h4_120214}; invoke(t294333, NM(120), SITE(199446), t294334, uint32_t(4)); }); });
(void)({ const Value t294335 = x_120202; invoke(t294335, NM(121), SITE(199447), nullptr, uint32_t(0)); });
(void)({ const Value t294336 = x_120202; ({ const Value t294337[] = {get(self, NM(294), SITE(199448)), Value(X_120211), Value(Y_120212)}; invoke(t294336, NM(47), SITE(199449), t294337, uint32_t(3)); }); });
(void)({ const Value t294338 = fall3_120215; set(x_120202, NM(30), t294338, SITE(199450)); t294338; });
(void)({ const Value t294339 = x_120202; ({ const Value t294340[] = {get(self, NM(561), SITE(199451)), Value(X_120211), Value(Y_120212)}; invoke(t294339, NM(47), SITE(199452), t294340, uint32_t(3)); }); });
(void)({ const double t294341 = 1.0; set(x_120202, NM(30), Value(t294341), SITE(199453)); t294341; });
double n3_120219 = 6.0; double W9_120220 = (std::ceil((num(w_120213) / n3_120219)) + 3.0); double H7_120221 = (std::ceil((num(h4_120214) / n3_120219)) + 3.0); Value m3_120222 = ({ const Value t294343 = self; Value t294342 = get(t294343, NM(65), SITE(199454)); if (!truthy(t294342)) { t294342 = ({ const Value t294344 = global(NM(5), SITE(199456)); ({ const Value t294345[] = {TX(19)}; invoke(t294344, NM(41), SITE(199457), t294345, uint32_t(1)); }); }); set(t294343, NM(65), t294342, SITE(199455)); } t294342; });
if ((!equal(get(m3_120222, NM(29), SITE(199458)), Value(W9_120220)) || !equal(get(m3_120222, NM(42), SITE(199459)), Value(H7_120221)))) {
{
(void)({ const double t294346 = W9_120220; set(m3_120222, NM(29), Value(t294346), SITE(199460)); t294346; });
(void)({ const double t294347 = H7_120221; set(m3_120222, NM(42), Value(t294347), SITE(199461)); t294347; });
}
}
Value y_120223 = ({ const Value t294348 = m3_120222; ({ const Value t294349[] = {TX(20)}; invoke(t294348, NM(43), SITE(199462), t294349, uint32_t(1)); }); }); Value e_120224 = (truthy(live3_120218) ? ({ const Value t294350[] = {t_120205, Value(0.2), Value(5.0)}; call(G.st5_6475, undefined, t294350, uint32_t(3)); }) : Value(1.0)); Value on14_120225 = (truthy(live3_120218) ? ({ const Value t294351[] = {t_120205, Value(2.2), Value(2.9)}; call(G.st5_6475, undefined, t294351, uint32_t(3)); }) : Value(1.0));
(void)({ const Value t294352 = TX(524); set(y_120223, NM(517), t294352, SITE(199463)); t294352; });
(void)({ const Value t294355 = glue({TX(470), ({ const Value t294353 = listed({listed({Value(176.0), Value(74.0)}), listed({Value(166.0), Value(90.0)}), listed({Value(178.0), Value(146.0)})}); ({ const Value t294354[] = {Value(function(w22503, "", 1, {e_120224}, 2))}; invoke(t294353, NM(16), SITE(199464), t294354, uint32_t(1)); }); }), TX(22)}); set(y_120223, NM(27), t294355, SITE(199465)); t294355; });
(void)({ const Value t294356 = y_120223; ({ const Value t294357[] = {Value(0.0), Value(0.0), Value(W9_120220), Value(H7_120221)}; invoke(t294356, NM(46), SITE(199466), t294357, uint32_t(4)); }); });
(void)({ const Value t294358 = TX(742); set(y_120223, NM(517), t294358, SITE(199467)); t294358; });

for (Walk t294359(({ const Value t294361 = get(G.PLACES8_6440, NM(3216), SITE(199468)); ({ const Value t294362[] = {Value(object())}; invoke(t294361, NM(197), SITE(199469), t294362, uint32_t(1)); }); })); t294359.next();) { const Value t294360 = listOf(t294359.now()); Value u_120237 = element(t294360, 0.0); Value v_120238 = element(t294360, 1.0); Value rx_120239 = element(t294360, 2.0); Value ry_120240 = element(t294360, 3.0); Value col_120241 = element(t294360, 4.0); Value al_120242 = element(t294360, 5.0);
(void)f22504(u_120237, v_120238, rx_120239, ry_120240, col_120241, ((num(al_120242) * num(on14_120225)) * 0.9), y_120223, X0_120216, g_120204, X_120211, n3_120219, Y0_120217, Y_120212);
}
Value fire4_120227 = (truthy(({ const Value t294367 = live3_120218; !truthy(t294367) ? t294367 : Value(!looseEqual(get(P15_120206, NM(1318), SITE(199472)), null)); })) ? ({ const Value t294365 = ({ const Value t294363 = G.FIRE_6514; ({ const Value t294364[] = {Value(function(w22505, "", 1, {t_120205, P15_120206}, 2))}; invoke(t294363, NM(16), SITE(199470), t294364, uint32_t(1)); }); }); ({ const Value t294366[] = {Value(function(w22506, "", 1, {}, 2))}; invoke(t294365, NM(70), SITE(199471), t294366, uint32_t(1)); }); }) : Value(array()));
for (Walk t294368(fire4_120227); t294368.next();) { const Value t294369 = listOf(t294368.now()); Value u_120245 = element(t294369, 0.0); const Value t294370 = listOf(element(t294369, 1.0)); Value fx2_120246 = element(t294370, 1.0); Value fy2_120247 = element(t294370, 2.0); Value r4_120248 = element(t294370, 3.0); Value col_120249 = element(t294370, 4.0);
{
double q2_120250 = ({ Value t294373 = ({ const Value t294371[] = {u_120245, Value(0.0), Value(0.14)}; call(G.st5_6475, undefined, t294371, uint32_t(3)); }); (num(t294373) * (1.0 - num(({ const Value t294372[] = {u_120245, Value(0.3), Value(2.1)}; call(G.st5_6475, undefined, t294372, uint32_t(3)); })))); });
(void)({ double t294374 = (3.4 * num(r4_120248)); f22504(fx2_120246, fy2_120247, Value(t294374), Value((3.0 * num(r4_120248))), col_120249, (0.4 * q2_120250), y_120223, X0_120216, g_120204, X_120211, n3_120219, Y0_120217, Y_120212); });
(void)f22504(fx2_120246, Value(0.0), Value((4.0 * num(r4_120248))), Value(0.9), col_120249, (0.3 * q2_120250), y_120223, X0_120216, g_120204, X_120211, n3_120219, Y0_120217, Y_120212);
}
}
(void)({ const Value t294375 = TX(2067); set(x_120202, NM(517), t294375, SITE(199473)); t294375; });
(void)({ const Value t294376 = x_120202; ({ const Value t294377[] = {m3_120222, Value(0.0), Value(0.0), Value(W9_120220), Value(H7_120221), Value((X_120211 - n3_120219)), Value((Y_120212 - n3_120219)), Value((W9_120220 * n3_120219)), Value((H7_120221 * n3_120219))}; invoke(t294376, NM(47), SITE(199474), t294377, uint32_t(9)); }); });
(void)({ const Value t294378 = TX(524); set(x_120202, NM(517), t294378, SITE(199475)); t294378; });
Value p_120228 = ({ const Value t294379[] = {x_120202, g_120204}; construct(G.Pen7_6494, t294379, uint32_t(2)); });
(void)({ const Value t294380 = p_120228; ({ const Value t294381[] = {Value(X0_120216), Value(Y0_120217), Value(function(w22507, "", 1, {on14_120225}, 2))}; invoke(t294380, NM(81), SITE(199476), t294381, uint32_t(3)); }); });
if (truthy(lengthOf(fire4_120227, SITE(199477)))) {
{
Value c2_120253 = ({ const Value t294383 = self; Value t294382 = get(t294383, NM(3656), SITE(199478)); if (!truthy(t294382)) { t294382 = ({ const Value t294384 = global(NM(5), SITE(199480)); ({ const Value t294385[] = {TX(19)}; invoke(t294384, NM(41), SITE(199481), t294385, uint32_t(1)); }); }); set(t294383, NM(3656), t294382, SITE(199479)); } t294382; });
if ((!equal(get(c2_120253, NM(29), SITE(199482)), w_120213) || !equal(get(c2_120253, NM(42), SITE(199483)), h4_120214))) {
{
(void)({ const Value t294386 = w_120213; set(c2_120253, NM(29), t294386, SITE(199484)); t294386; });
(void)({ const Value t294387 = h4_120214; set(c2_120253, NM(42), t294387, SITE(199485)); t294387; });
}
}
Value y2_120254 = ({ const Value t294388 = c2_120253; ({ const Value t294389[] = {TX(20)}; invoke(t294388, NM(43), SITE(199486), t294389, uint32_t(1)); }); });
(void)({ const Value t294390 = y2_120254; ({ const Value t294391[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294390, NM(118), SITE(199487), t294391, uint32_t(6)); }); });
(void)({ const Value t294392 = TX(524); set(y2_120254, NM(517), t294392, SITE(199488)); t294392; });
(void)({ const Value t294393 = y2_120254; ({ const Value t294394[] = {Value(0.0), Value(0.0), w_120213, h4_120214}; invoke(t294393, NM(1927), SITE(199489), t294394, uint32_t(4)); }); });
(void)({ const Value t294396 = ({ const Value t294395[] = {y2_120254, g_120204}; construct(G.Pen7_6494, t294395, uint32_t(2)); }); ({ const Value t294397[] = {Value((num(w_120213) / 2.0)), Value((num(h4_120214) - (G.DOWN3_6503 * num(g_120204)))), Value(function(w22509, "", 1, {fire4_120227, self}, 2))}; invoke(t294396, NM(81), SITE(199490), t294397, uint32_t(3)); }); });
(void)({ const Value t294398 = y2_120254; ({ const Value t294399[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t294398, NM(118), SITE(199491), t294399, uint32_t(6)); }); });
(void)({ const Value t294400 = TX(2616); set(y2_120254, NM(517), t294400, SITE(199492)); t294400; });
(void)({ const Value t294401 = y2_120254; ({ const Value t294402[] = {get(self, NM(149), SITE(199493)), Value(0.0), Value(0.0)}; invoke(t294401, NM(47), SITE(199494), t294402, uint32_t(3)); }); });
(void)({ const Value t294403 = x_120202; ({ const Value t294404[] = {c2_120253, Value(X_120211), Value(Y_120212)}; invoke(t294403, NM(47), SITE(199495), t294404, uint32_t(3)); }); });
}
}
if (truthy(live3_120218)) {
{
double many4_120258 = 74.0; double come_120259 = ({ Value t294407 = ({ const Value t294405[] = {t_120205, Value(1.1), Value(3.6)}; call(G.st5_6475, undefined, t294405, uint32_t(3)); }); (num(t294407) * (1.0 - num(({ const Value t294406[] = {t_120205, Value((num(get(P15_120206, NM(101), SITE(199496))) - 2.2)), Value((num(get(P15_120206, NM(101), SITE(199497))) - 0.2))}; call(G.st5_6475, undefined, t294406, uint32_t(3)); })))); });
(void)({ const Value t294408 = TX(17809); set(x_120202, NM(27), t294408, SITE(199498)); t294408; });
{ double j_120260 = 0.0;
for (; (j_120260 < many4_120258); (j_120260 = (j_120260 + 1.0))) {
{
bool near15_120261 = (Jmod(j_120260, 3.0) == 0.0); const Value t294410 = listOf(f418(t_120205, Value((near15_120261 ? 0.2 : 0.13)), Value(j_120260), Value(71.0))); Value u_120262 = element(t294410, 0.0); Value r4_120263 = element(t294410, 1.0); double size2_120264 = ((((near15_120261 ? 1.5 : 0.9) * (0.7 + (0.6 * num(({ const Value t294411[] = {Value(3.0)}; call(r4_120263, undefined, t294411, uint32_t(1)); }))))) * num(w_120213)) / 200.0); Value show4_120265 = ({ const Value t294412[] = {Value(((come_120259 * many4_120258) - Jmod((j_120260 * 29.0), many4_120258)))}; call(G.clamp60_6497, undefined, t294412, uint32_t(1)); });
if (less(show4_120265, Value(0.0), 2)) {
continue;
}
(void)({ const double t294414 = ({ double t294413 = ((near15_120261 ? 0.95 : 0.7) * num(show4_120265)); (t294413 * Jmin(1.0, ((1.0 - num(u_120262)) * 9.0))); }); set(x_120202, NM(30), Value(t294414), SITE(199499)); t294414; });
(void)({ const Value t294415 = x_120202; invoke(t294415, NM(119), SITE(199500), nullptr, uint32_t(0)); });
(void)({ const Value t294416 = x_120202; ({ const Value t294417[] = {Value(({ double t294423 = (X_120211 + (((num(({ const Value t294418[] = {Value(1.0)}; call(r4_120263, undefined, t294418, uint32_t(1)); })) * 1.1) - 0.05) * num(w_120213))); (t294423 + ({ double t294422 = (((4.0 + (5.0 * num(({ const Value t294419[] = {Value(2.0)}; call(r4_120263, undefined, t294419, uint32_t(1)); })))) * num(w_120213)) / 200.0); (t294422 * std::sin(({ double t294421 = (num(t_120205) * num(add(Value(0.8), ({ const Value t294420[] = {Value(4.0)}; call(r4_120263, undefined, t294420, uint32_t(1)); })))); (t294421 + j_120260); }))); })); })), Value(((Y_120212 + (num(u_120262) * (num(h4_120214) * (near15_120261 ? 1.02 : 0.86)))) - 3.0)), Value(size2_120264), Value(0.0), G.TAU86_6495}; invoke(t294416, NM(275), SITE(199501), t294417, uint32_t(5)); }); });
(void)({ const Value t294424 = x_120202; invoke(t294424, NM(204), SITE(199502), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294425 = 1.0; set(x_120202, NM(30), Value(t294425), SITE(199503)); t294425; });
}
}
(void)({ const Value t294426 = x_120202; invoke(t294426, NM(40), SITE(199504), nullptr, uint32_t(0)); });
return undefined;
}
// lend 188053
Value w22634(const Call& c) { (void)c;     Value q2_120711 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(8.2), listed({TX(3335), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4704), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4682), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4246), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4721), Value((-8.0)), Value(0.3)})}), Value(function(w22635, "live", 2, {q2_120711}, 2))});
}
// chainlink 189082
Value w22772(const Call& c) { (void)c;     Value p_121122 = c[0]; Value a2_121123 = c[1]; Value b_121124 = c[2]; Value y_121125 = c[3]; Value t296563 = c[4]; if (t296563.undef()) t296563 = Value(1.7); Value h4_121126 = t296563; 
{ Value x_121127 = a2_121123;
for (; ({ Value t296565 = x_121127; less(t296565, add(b_121124, Value(0.01)), 2); }); (void)(x_121127 = add(x_121127, Value(1.6)))) {
(void)({ const Value t296566 = p_121122; ({ const Value t296567[] = {listed({listed({x_121127, y_121125}), listed({x_121127, add(y_121125, h4_121126)})}), TX(4470), Value(0.05)}; invoke(t296566, NM(570), SITE(200476), t296567, uint32_t(3)); }); });
} }
(void)({ const Value t296568 = p_121122; ({ const Value t296569[] = {a2_121123, y_121125, Value((num(b_121124) - num(a2_121123))), h4_121126, Value(function(w22773, "", 1, {a2_121123, h4_121126, b_121124, y_121125}, 2))}; invoke(t296568, NM(121), SITE(200477), t296569, uint32_t(5)); }); });
(void)({ const Value t296570 = p_121122; ({ const Value t296571[] = {listed({listed({a2_121123, add(y_121125, h4_121126)}), listed({b_121124, add(y_121125, h4_121126)})}), TX(4353), Value(0.035)}; invoke(t296570, NM(570), SITE(200478), t296571, uint32_t(3)); }); });
return undefined;
}
// function 189729
Value w22891(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121453 = c[0]; 
(void)({ const Value t297554 = p2_121453; ({ const Value t297555[] = {TX(18294), TX(18295)}; invoke(t297554, NM(550), SITE(200939), t297555, uint32_t(2)); }); });
(void)({ const Value t297556 = p2_121453; ({ const Value t297557[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18295), Value(0.03)}; invoke(t297556, NM(117), SITE(200940), t297557, uint32_t(3)); }); });
(void)({ const Value t297558 = p2_121453; ({ const Value t297559[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6573, Value(0.014)}; invoke(t297558, NM(275), SITE(200941), t297559, uint32_t(7)); }); });
return undefined;
}
// at19 190199
Value f22968(Value i_121649, Value back6_121645) { Globals& G = *now_; 
return ({ const Value t298185[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_121645, SITE(201205)), Value(1.0), 1) ? (num(i_121649) / (num(lengthOf(back6_121645, SITE(201204))) - 1.0)) : 0.5))}; call(G.mix38_6575, undefined, t298185, uint32_t(3)); });
}
// who 191664
Value w23252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_122506 = c[0]; Value k_122507 = c[1]; 
Value h4_122508 = get(self, NM(140), SITE(202704));
return glue({TX(18693), get(p_122506, NM(495), SITE(202705)), TX(18694), k_122507, TX(18695), ({ const Value t300413[] = {get(get(p_122506, NM(425), SITE(202706)), NM(91), SITE(202707))}; call(h4_122508, undefined, t300413, uint32_t(1)); }), TX(14815), ({ const Value t300414[] = {({ const Value t300415[] = {get(p_122506, NM(495), SITE(202708))}; call(G.carName_5724, undefined, t300415, uint32_t(1)); })}; call(h4_122508, undefined, t300414, uint32_t(1)); }), (truthy(get(p_122506, NM(742), SITE(202712))) ? glue({TX(2834), ({ const Value t300416[] = {({ const Value t300419 = ({ const Value t300417 = get(p_122506, NM(742), SITE(202709)); ({ const Value t300418[] = {TX(18696), TX(2)}; invoke(t300417, NM(1654), SITE(202710), t300418, uint32_t(2)); }); }); ({ const Value t300420[] = {TX(2876), TX(18697)}; invoke(t300419, NM(1654), SITE(202711), t300420, uint32_t(2)); }); })}; call(h4_122508, undefined, t300416, uint32_t(1)); })}) : TX(2)), TX(18698), ({ const Value t300421[] = {get(get(p_122506, NM(425), SITE(202713)), NM(49), SITE(202714))}; call(h4_122508, undefined, t300421, uint32_t(1)); }), TX(18699)});
}
// function 191845
Value w23279(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122652 = c.fn->held_()[0];  Value p2_122653 = c[0]; 
(void)({ const Value t300725 = p2_122653; ({ const Value t300726[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18778), TX(18779), Value(0.014)}; invoke(t300725, NM(124), SITE(202928), t300726, uint32_t(4)); }); });
(void)({ const Value t300727 = p2_122653; ({ const Value t300728[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4996), Value(0.0)}; invoke(t300727, NM(124), SITE(202929), t300728, uint32_t(3)); }); });
(void)({ const Value t300729 = p2_122653; ({ const Value t300730[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18780), TX(18779), Value(0.012)}; invoke(t300729, NM(61), SITE(202930), t300730, uint32_t(7)); }); });
{ double i_122654 = 0.0;
for (; (i_122654 < 6.0); (i_122654 = (i_122654 + 1.0))) {
(void)({ const Value t300732 = p2_122653; ({ const Value t300733[] = {Value(((-0.8) + (i_122654 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18120), Value(0.0)}; invoke(t300732, NM(61), SITE(202931), t300733, uint32_t(6)); }); });
} }
(void)({ const Value t300734 = p2_122653; ({ const Value t300735[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18778), TX(18779), Value(0.012)}; invoke(t300734, NM(61), SITE(202932), t300735, uint32_t(7)); }); });
(void)({ const Value t300736 = p2_122653; ({ const Value t300737[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18120), Value(0.0)}; invoke(t300736, NM(61), SITE(202933), t300737, uint32_t(6)); }); });
(void)({ const Value t300738 = p2_122653; ({ const Value t300739[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18781), TX(18779), Value(0.012)}; invoke(t300738, NM(61), SITE(202934), t300739, uint32_t(7)); }); });
(void)({ const Value t300740 = p2_122653; ({ const Value t300741[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1840), Value(0.02)}; invoke(t300740, NM(117), SITE(202935), t300741, uint32_t(3)); }); });
(void)({ const Value t300742 = p2_122653; ({ const Value t300743[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t300744[] = {Value((num(t_122652) * 4.0))}; call(G.sin13_6659, undefined, t300744, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18765), Value(0.0)}; invoke(t300742, NM(124), SITE(202936), t300743, uint32_t(3)); }); });
return undefined;
}
// back 191874
Value w23282(const Call& c) { Globals& G = *now_; (void)c;     Value p_122671 = c[0]; Value w_122672 = c[1]; Value h4_122673 = c[2]; Value o_122674 = c[3]; 
if (equal(get(o_122674, NM(488), SITE(202945)), Value(6.0))) {
{
{ double i_122675 = 0.0;
for (; (i_122675 < 15.0); (i_122675 = (i_122675 + 1.0))) {
{
double a2_122676 = (({ double t300775 = (i_122675 / 15.0); (t300775 * num(add(w_122672, Value(0.6)))); }) - 0.3); double b_122677 = (1.0 + (1.9 * num(({ const Value t300776[] = {Value(51.0), Value(i_122675)}; call(G.hash_268, undefined, t300776, uint32_t(2)); })))); double q2_122678 = (0.5 + (0.3 * num(({ const Value t300777[] = {Value(52.0), Value(i_122675)}; call(G.hash_268, undefined, t300777, uint32_t(2)); }))));
(void)({ const Value t300778 = p_122671; ({ const Value t300779[] = {Value(a2_122676), Value(0.5), Value(q2_122678), Value(b_122677), (truthy(Jmod(i_122675, 2.0)) ? TX(18792) : TX(18793)), Value(0.0)}; invoke(t300778, NM(61), SITE(202946), t300779, uint32_t(6)); }); });
{ double y_122679 = 0.7;
for (; (y_122679 < (b_122677 + 0.35)); (void)(y_122679 = (y_122679 + 0.16))) {
{ double x_122680 = 0.07;
for (; (x_122680 < (q2_122678 - 0.1)); (void)(x_122680 = (x_122680 + 0.13))) {
if (less(({ const Value t300782[] = {Value(i_122675), Value(double(i32((x_122680 * 99.0)) | i32(0.0))), Value(double(i32((y_122679 * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t300782, uint32_t(3)); }), Value(0.52), 1)) {
(void)({ const Value t300783 = p_122671; ({ const Value t300784[] = {Value((a2_122676 + x_122680)), Value(y_122679), Value(0.07), Value(0.07), (less(({ const Value t300785[] = {Value(i_122675), Value(double(i32((y_122679 * 50.0)) | i32(0.0)))}; call(G.hash_268, undefined, t300785, uint32_t(2)); }), Value(0.3), 1) ? TX(18741) : TX(18794)), Value(0.0)}; invoke(t300783, NM(61), SITE(202947), t300784, uint32_t(6)); }); });
}
} }
} }
}
} }
(void)({ const Value t300786[] = {p_122671, Value((-0.1)), w_122672, Value(0.2)}; call(G.rail3_6668, undefined, t300786, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t300787[] = {p_122671, w_122672, Value(1.0), Value(1.3), TX(18795), Value(53.0), Value(6.0)}; call(G.ridge8_6686, undefined, t300787, uint32_t(7)); });
(void)({ const Value t300788[] = {p_122671, w_122672, Value(0.7), Value(1.1), TX(18796), Value(54.0), Value(7.0)}; call(G.ridge8_6686, undefined, t300788, uint32_t(7)); });
(void)({ const Value t300789[] = {p_122671, w_122672, Value(0.5), Value(0.7), (equal(get(o_122674, NM(1460), SITE(202948)), Value(3.0)) ? TX(18797) : TX(18798)), Value(55.0), Value(9.0)}; call(G.ridge8_6686, undefined, t300789, uint32_t(7)); });
{ double i_122681 = 0.0;
for (; (i_122681 < 8.0); (i_122681 = (i_122681 + 1.0))) {
(void)({ const Value t300791[] = {p_122671, Value(({ double t300792 = (num(w_122672) * 0.5); (t300792 + (i_122681 * 0.6)); })), Value(0.5), Value((0.75 + (0.3 * num(({ const Value t300793[] = {Value(56.0), Value(i_122681)}; call(G.hash_268, undefined, t300793, uint32_t(2)); }))))), TX(18799)}; call(G.spruce_6690, undefined, t300791, uint32_t(5)); });
} }
if (equal(get(o_122674, NM(1460), SITE(202949)), Value(3.0))) {
(void)({ const Value t300794[] = {p_122671, Value((num(w_122672) * 0.46)), w_122672, Value(0.5), listed({TX(4996), TX(18800), TX(16978)}), Value(9.0), Value(0.8), Value(57.0)}; call(G.wood4_6689, undefined, t300794, uint32_t(8)); });
}
(void)({ const Value t300795 = p_122671; ({ const Value t300796[] = {Value(0.5), Value(0.5), Value(1.9), Value(0.62), TX(4307), TX(18801), Value(0.012)}; invoke(t300795, NM(61), SITE(202950), t300796, uint32_t(7)); }); });
{ double i_122682 = 0.0;
for (; (i_122682 < 6.0); (i_122682 = (i_122682 + 1.0))) {
(void)({ const Value t300798 = p_122671; ({ const Value t300799[] = {Value((0.56 + (i_122682 * 0.31))), Value(0.55), Value(0.25), Value(0.5), TX(18802), TX(18803), Value(0.016)}; invoke(t300798, NM(61), SITE(202951), t300799, uint32_t(7)); }); });
} }
(void)({ const Value t300800 = p_122671; ({ const Value t300801[] = {TX(18804), TX(18805), TX(18806), Value(0.014)}; invoke(t300800, NM(550), SITE(202952), t300801, uint32_t(4)); }); });
(void)({ const Value t300802 = p_122671; ({ const Value t300803[] = {Value(0.68), Value(1.48), Value(1.54), Value(0.07), TX(5932), Value(0.0)}; invoke(t300802, NM(61), SITE(202953), t300803, uint32_t(6)); }); });
return undefined;
}
// function 192459
Value w23401(const Call& c) { Globals& G = *now_; (void)c;     const Value t301486 = listOf(c[0]); Value n3_122989 = element(t301486, 0.0); Value v_122990 = element(t301486, 1.0); 
return glue({TX(18876), ({ const Value t301487[] = {v_122990}; call(G.low8_6725, undefined, t301487, uint32_t(1)); }), TX(5097), n3_122989, TX(18877), Value(Jmax(3.0, Jround(num(v_122990)))), TX(18878)});
}
// function 192909
Value w23467(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123091 = c.fn->held_()[0];  Value w_123106 = c[0]; 
return ({ const Value t302183 = ({ const Value t302181 = element(element(get(({ Value t302180 = G.KITS_130; element(t302180, get(e_123091, NM(391), SITE(204105))); }), NM(2116), SITE(204106)), w_123106), 0.0); ({ const Value t302182[] = {TX(3082)}; invoke(t302181, NM(20), SITE(204107), t302182, uint32_t(1)); }); }); ({ const Value t302184[] = {Value(function(w23468, "", 1, {e_123091}, 2))}; invoke(t302183, NM(597), SITE(204108), t302184, uint32_t(1)); }); });
}
// function 193183
Value w23608(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123414 = c[0]; 
return ({ const Value t303217 = self; ({ const Value t303218[] = {c2_123414}; invoke(t303217, NM(1494), SITE(205128), t303218, uint32_t(1)); }); });
}
// function 194259
Value w23711(const Call& c) { Globals& G = *now_; (void)c;     Value e_123580 = c[0]; 
if (G.passing_6832) {
return undefined;
}
(void)(G.given2_6839 = null);
(void)({ const Value t303952 = G.eaten_6835; ({ const Value t303953[] = {get(e_123580, NM(2564), SITE(205808))}; invoke(t303952, NM(115), SITE(205809), t303953, uint32_t(1)); }); });
if (truthy(({ const Value t303957 = call(G.ended_6809, undefined, nullptr, uint32_t(0)); truthy(t303957) ? t303957 : Value((({ Value t303954 = get(e_123580, NM(3868), SITE(205810)); !equal(t303954, G.body2_6735); }) && !truthy(({ const Value t303955 = get(e_123580, NM(3868), SITE(205811)); ({ const Value t303956[] = {TX(5193)}; invoke(t303955, NM(2603), SITE(205812), t303956, uint32_t(1)); }); })))); }))) {
return undefined;
}
Value b_123581 = ({ const Value t303958 = get(e_123580, NM(3868), SITE(205813)); ({ const Value t303959[] = {TX(19233)}; invoke(t303958, NM(2603), SITE(205814), t303959, uint32_t(1)); }); });
if (truthy((truthy(b_123581) ? ({ const Value t303965 = get(b_123581, NM(2601), SITE(205815)); truthy(t303965) ? t303965 : ({ const Value t303964 = ({ const bool t303962 = equal(get(b_123581, NM(80), SITE(205816)), TX(530)); !t303962 ? Value(t303962) : ({ const Value t303960 = get(b_123581, NM(18), SITE(205817)); ({ const Value t303961[] = {TX(5130)}; invoke(t303960, NM(2082), SITE(205818), t303961, uint32_t(1)); }); }); }); !truthy(t303964) ? t303964 : Value((std::fabs(num(({ const Value t303963 = get(get(G.host4_6742, NM(219), SITE(205819)), NM(1991), SITE(205820)); truthy(t303963) ? t303963 : Value(0.0); }))) < 4.0)); }); }) : ({ const Value t303966 = get(e_123580, NM(3868), SITE(205821)); ({ const Value t303967[] = {TX(19234)}; invoke(t303966, NM(2603), SITE(205822), t303967, uint32_t(1)); }); })))) {
return undefined;
}
Value to2_123582 = f6840(e_123580);
if (!truthy(to2_123582)) {
return undefined;
}
(void)({ const Value t303968 = e_123580; invoke(t303968, NM(2563), SITE(205823), nullptr, uint32_t(0)); });
(void)({ const Value t303969 = e_123580; invoke(t303969, NM(3890), SITE(205824), nullptr, uint32_t(0)); });
if (!truthy(b_123581)) {
{
(void)({ const Value t303970 = G.eaten_6835; ({ const Value t303971[] = {get(e_123580, NM(2564), SITE(205825))}; invoke(t303970, NM(307), SITE(205826), t303971, uint32_t(1)); }); });
return ({ const Value t303972[] = {to2_123582, e_123580}; call(G.handTo_6833, undefined, t303972, uint32_t(2)); });
}
}
(void)call(G.stays_6843, undefined, nullptr, uint32_t(0));
(void)(G.maybe_6836 = made(SHAPE(3276), {b_123581, to2_123582, e_123580, ({ const Value t303973[] = {e_123580}; call(G.fingerTime_51, undefined, t303973, uint32_t(1)); }), ({ const Value t303974[] = {Value(function(w23712, "", 0, {}, 2)), Value(G.HELD3_6834)}; call(global(NM(223), SITE(205827)), undefined, t303974, uint32_t(2)); })}));
(void)({ const Value t303975 = get(b_123581, NM(18), SITE(205828)); ({ const Value t303976[] = {TX(3232)}; invoke(t303975, NM(307), SITE(205829), t303976, uint32_t(1)); }); });
return undefined;
}
// function 194380
Value w23723(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t304079 = G.byUp_6850; !truthy(t304079) ? Value(t304079) : Value(equal(get(get(G.host4_6742, NM(219), SITE(205959)), NM(38), SITE(205960)), Value(0.0))); }))) {
{
(void)(G.footOnly_6847 = Value(true));
(void)({ const Value t304080 = G.host4_6742; ({ const Value t304081[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304080, NM(2528), SITE(205961), t304081, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195202
Value w23846(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6982) || (((equal(get(G.S43_6761, NM(1221), SITE(206531)), TX(3062)) && equal(get(G.S43_6761, NM(603), SITE(206532)), TX(3062))) && !truthy(G.sheet9_6985)) && !truthy(({ const Value t304677 = get(G.body2_6735, NM(18), SITE(206533)); ({ const Value t304678[] = {TX(501)}; invoke(t304677, NM(2082), SITE(206534), t304678, uint32_t(1)); }); })))));
}
// to 195247
Value w23863(const Call& c) { Globals& G = *now_; (void)c;     Value v_123738 = c[0]; Value name_123739 = c[1]; Value t304753 = c[2]; if (t304753.undef()) t304753 = TX(2); Value text2_123740 = t304753; 
return glue({TX(19311), name_123739, TX(19312), ({ const Value t304754[] = {TX(3249), v_123738, text2_123740, name_123739}; call(G.hit2_7006, undefined, t304754, uint32_t(4)); }), TX(2848)});
}
// function 195303
Value w23893(const Call& c) { Globals& G = *now_; (void)c;     Value k_123798 = c[0]; 
return listed({k_123798, ({ const Value t304888 = ({ Value t304886; t304886 = ({ const Value t304887 = element(G.SAY3_4383, k_123798); if (t304887.none()) goto L304885; element(t304887, 0.0); }); L304885: t304886; }); truthy(t304888) ? t304888 : get(element(G.SITES_4393, k_123798), NM(91), SITE(206678)); })});
}
// function 195356
Value w23929(const Call& c) { Globals& G = *now_; (void)c;     Value k_123848 = c[0]; 
return ({ const Value t305155 = G.U_21; ({ const Value t305156[] = {k_123848}; invoke(t305155, NM(91), SITE(206939), t305156, uint32_t(1)); }); });
}
// sky 195511
Value w23983(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305453 = G.SKYPAGE_7055; ({ const Value t305454[] = {Value(function(w23984, "", 1, {}, 2))}; invoke(t305453, NM(597), SITE(207150), t305454, uint32_t(1)); }); });
}
// function 195534
Value w24003(const Call& c) { Globals& G = *now_; (void)c;     Value e_123934 = c[0]; 
(void)(G.clicked_7069 = true);
if (truthy(({ const Value t305555 = ({ Value t305548; t305548 = ({ const Value t305549 = G.downAt_7068; if (t305549.none()) goto L305547; get(t305549, NM(2154), SITE(207249)); }); L305547: t305548; }); !truthy(t305555) ? t305555 : ({ Value t305551; t305551 = ({ const Value t305552 = get(e_123934, NM(3868), SITE(207250)); const Value t305553 = get(t305552, NM(2603), SITE(207251)); if (t305553.none()) goto L305550; ({ const Value t305554[] = {TX(19701)}; call(t305553, t305552, t305554, uint32_t(1)); }); }); L305550: t305551; }); }))) {
{
(void)({ const Value t305556 = e_123934; invoke(t305556, NM(4498), SITE(207252), nullptr, uint32_t(0)); });
(void)({ const Value t305557 = e_123934; invoke(t305557, NM(2563), SITE(207253), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 196158
Value w24087(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306024 = ({ const Value t306023 = get(G.S43_6761, NM(2547), SITE(207652)); !truthy(t306023) ? t306023 : get(G.host4_6742, NM(2205), SITE(207653)); }); truthy(t306024) ? t306024 : null; });
}
// function 196652
Value w24178(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6935, undefined, nullptr, uint32_t(0));
}
// function 196694
Value w24205(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306534 = !equal(get(G.S43_6761, NM(1221), SITE(208038)), TX(52)); !t306534 ? Value(t306534) : call(G.togDemo_6970, undefined, nullptr, uint32_t(0)); });
}
// course 197808
Value w24259(const Call& c) { Globals& G = *now_; (void)c;      
return get(({ const Value t306908[] = {get(G.pick6_7089, NM(104), SITE(208416))}; call(G.chosenIn_7093, undefined, t306908, uint32_t(1)); }), NM(80), SITE(208417));
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w81, "loads.js:61 function"},
{(const void*)w93, "traffic.js:27 function"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)w157, "carlines.js:78 function"},
{(const void*)w173, "bodylight.js:19 function"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)w206, "bones.js:79 wheelMesh"},
{(const void*)w243, "carart.js:1350 go4"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)f330, "carart.js:1574 polish"},
{(const void*)w550, "germanyview.js:113 function"},
{(const void*)w655, "bends.js:13 function"},
{(const void*)f677, "road.js:67 vary"},
{(const void*)w705, "road.js:140 function"},
{(const void*)w736, "road.js:169 function"},
{(const void*)f741, "road.js:20 keep4"},
{(const void*)w821, "road.js:222 lanesEach"},
{(const void*)w888, "roadkit.js:58 function"},
{(const void*)f903, "massif.js:7 peak2"},
{(const void*)w926, "townlight.js:27 function"},
{(const void*)w1019, "figure.js:212 wrench"},
{(const void*)f1234, "roadstop.js:33 H7"},
{(const void*)g1371, "stationlocal.js:73 function"}, {(const void*)w1371, "stationlocal.js:73 function"},
{(const void*)g1443, "stationlocal.js:125 function"}, {(const void*)w1443, "stationlocal.js:125 function"},
{(const void*)w1444, "stationlocal.js:125 function"},
{(const void*)w1452, "stationlocal.js:126 function"},
{(const void*)w1543, "stationwild.js:19 function"},
{(const void*)g1629, "stationwild.js:56 function"}, {(const void*)w1629, "stationwild.js:56 function"},
{(const void*)w1681, "stationrest.js:48 when"},
{(const void*)f1896, "stationway.js:27 round8"},
{(const void*)w2137, "roadpaint.js:43 function"},
{(const void*)w2174, "roadpaint.js:73 function"},
{(const void*)f2259, "roadview.js:171 lightning"},
{(const void*)f2365, "roadview.js:504 pave2"},
{(const void*)f2368, "roadview.js:507 fronts14"}, {(const void*)w2368, "roadview.js:507 fronts14"},
{(const void*)f2412, "roadview.js:579 top3"},
{(const void*)f2450, "roadview.js:656 animal"}, {(const void*)w2450, "roadview.js:656 animal"},
{(const void*)f2460, "roadview.js:671 jag"},
{(const void*)f2478, "roadview.js:733 tall2"},
{(const void*)f2488, "roadview.js:747 rail4"}, {(const void*)w2488, "roadview.js:747 rail4"},
{(const void*)f2551, "roadview.js:875 skip"},
{(const void*)f2653, "roadview.js:342 wetter"}, {(const void*)w2653, "roadview.js:342 wetter"},
{(const void*)w2728, "alpsvillage.js:35 function"},
{(const void*)w2819, "nevadaview.js:339 function"},
{(const void*)f2900, "nevadaland.js:172 suburbFronts"},
{(const void*)f2926, "nevadasights.js:168 haul2"},
{(const void*)w2952, "nevadacity.js:155 function"},
{(const void*)f3013, "africaview.js:106 water2"},
{(const void*)w3072, "africamarket.js:90 function"},
{(const void*)f3074, "asiaview.js:98 paddies"},
{(const void*)w3108, "asiaview.js:169 function"},
{(const void*)w3307, "floridaview.js:331 function"},
{(const void*)f3437, "mooncity.js:56 falls"},
{(const void*)w3733, "dreamview.js:170 function"},
{(const void*)w3855, "japantokyo.js:161 function"},
{(const void*)w3909, "japantokyo.js:233 function"},
{(const void*)f3964, "japansights.js:65 gamehall"}, {(const void*)w3964, "japansights.js:65 gamehall"},
{(const void*)w4132, "earth.js:72 function"},
{(const void*)w4310, "craters.js:12 function"},
{(const void*)f4367, "portal.js:29 mouths"},
{(const void*)f4387, "borewall.js:7 at19"},
{(const void*)w4643, "form3.js:158 function"},
{(const void*)w4784, "lineup.js:42 function"},
{(const void*)w4862, "meet.js:82 function"},
{(const void*)w4950, "tokyo.js:35 function"},
{(const void*)w5023, "skin.js:22 function"},
{(const void*)w5057, "solid.js:12 function"},
{(const void*)w5233, "solid.js:145 function"},
{(const void*)w5294, "moonview.js:38 function"},
{(const void*)f5300, "marks.js:12 rubber"},
{(const void*)f5392, "order.js:10 up6"},
{(const void*)w5407, "ground.js:26 slowed"},
{(const void*)w5414, "ground.js:34 function"},
{(const void*)f5441, "pace.js:45 planOf"},
{(const void*)w5484, "board.js:61 function"},
{(const void*)w5571, "builder.js:111 function"},
{(const void*)f5650, "builder.js:98 steps3"},
{(const void*)w5835, "career.js:441 function"},
{(const void*)f6068, "shoprudy.js:45 ground7"},
{(const void*)w6084, "shopcar.js:54 function"},
{(const void*)f6133, "shopunder.js:46 at19"}, {(const void*)w6133, "shopunder.js:46 at19"},
{(const void*)w6173, "shopollie.js:72 function"},
{(const void*)w6215, "shopollie.js:161 at"},
{(const void*)w6315, "shophome.js:68 function"},
{(const void*)f6415, "shopshed.js:206 silence"},
{(const void*)w6473, "shopshed.js:263 function"},
{(const void*)w6511, "shopshed.js:296 function"},
{(const void*)w6626, "shopacts.js:147 view"},
{(const void*)f6630, "shopacts.js:156 swapBelow"},
{(const void*)w6666, "shopdeal.js:26 function"},
{(const void*)w6673, "shopdeal.js:27 function"},
{(const void*)w6703, "shopdeal.js:113 function"},
{(const void*)w6817, "main.js:77 function"},
{(const void*)w6821, "main.js:97 function"},
{(const void*)f6850, "main.js:344 roofed2"},
{(const void*)f6851, "main.js:354 rulesChanged"},
{(const void*)f6873, "main.js:549 fuelOff"},
{(const void*)w7114, "draw.js:320 draw"},
{(const void*)w7118, "draw.js:335 constructor"},
{(const void*)w7125, "draw.js:351 constructor"},
{(const void*)w7196, "dials2.js:110 live"},
{(const void*)w7229, "dials2.js:206 live"},
{(const void*)w7308, "dials2.js:393 back"},
{(const void*)w7326, "dials2.js:437 function"},
{(const void*)w7440, "dials.js:162 live"},
{(const void*)w7458, "dials.js:204 max"},
{(const void*)w7531, "dials.js:381 cell"},
{(const void*)w7846, "ready.js:12 function"},
{(const void*)w7894, "roadshape.js:78 tracksOf"},
{(const void*)w7921, "motion.js:104 lamp"},
{(const void*)w7926, "motion.js:121 open11"},
{(const void*)w8040, "threewheel.js:32 function"},
{(const void*)w8041, "threewheel.js:35 function"},
{(const void*)w8186, "traffic.js:263 back"},
{(const void*)w8210, "traffic.js:289 function"},
{(const void*)w8240, "traffic.js:353 back"},
{(const void*)w8364, "traffic.js:570 function"},
{(const void*)w8467, "eight.js:142 bonnet"},
{(const void*)w8527, "carlines.js:69 at"},
{(const void*)w8658, "carart.js:1486 mix4"},
{(const void*)w8735, "young.js:211 front"},
{(const void*)w8923, "icons.js:19 glassRound"},
{(const void*)w8994, "cars3.js:7 wood"},
{(const void*)w9007, "cars3.js:82 bonnet"},
{(const void*)w9135, "hoods.js:22 slits"},
{(const void*)w9166, "hoods.js:72 draw"},
{(const void*)w9336, "cars2.js:38 door"},
{(const void*)w9345, "blades.js:22 lay"},
{(const void*)w9372, "peoples.js:21 in"},
{(const void*)w9379, "peoples.js:21 sa"},
{(const void*)w9389, "peoples.js:53 fitOf"},
{(const void*)w9491, "townside.js:85 edge7"},
{(const void*)w9503, "flow.js:5 frac"},
{(const void*)w9627, "germanyview.js:101 function"},
{(const void*)w9651, "germanchurches.js:34 draw"},
{(const void*)w9667, "germanydom.js:8 shape4"},
{(const void*)w9783, "germanystation.js:20 function"},
{(const void*)w9812, "germanystation.js:73 function"},
{(const void*)w9902, "alpsview.js:130 cows"},
{(const void*)w9915, "alpsview.js:142 football"},
{(const void*)w9942, "alpsview.js:168 painter"},
{(const void*)w10061, "germanyland.js:42 terrace"},
{(const void*)w10073, "germanyland.js:56 function"},
{(const void*)w10121, "germanyland.js:178 function"},
{(const void*)w10195, "germanylittles.js:91 carriage"},
{(const void*)w10268, "meadow.js:26 tinged"},
{(const void*)w10329, "roadcars.js:80 skis"},
{(const void*)w10334, "roadcars.js:85 canoe"},
{(const void*)w10371, "roadhorn.js:68 function"},
{(const void*)w10392, "roadfast.js:15 step"},
{(const void*)w10592, "roadhand.js:182 function"},
{(const void*)w10613, "roadpast.js:18 need"},
{(const void*)w10762, "roadage.js:59 h4"},
{(const void*)w10767, "roadage.js:71 strips"},
{(const void*)w10894, "figure.js:46 sittalk"},
{(const void*)w10992, "fauna.js:11 function"},
{(const void*)f10994, "fauna.js:13 f3"},
{(const void*)w11029, "wildkin.js:137 macaqueWalk"},
{(const void*)w11070, "roadside.js:51 function"},
{(const void*)w11124, "roadyard.js:73 ask"},
{(const void*)g11175, "stationroom.js:58 hand"}, {(const void*)w11175, "stationroom.js:58 hand"},
{(const void*)w11211, "stationkinds.js:116 old"},
{(const void*)w11233, "roadstop.js:92 function"},
{(const void*)w11243, "roadstop.js:111 r"},
{(const void*)w11408, "stationplays.js:105 when"},
{(const void*)w11504, "stationlife.js:93 prop"},
{(const void*)f11534, "stationlife.js:115 shut3"},
{(const void*)w11589, "stationlife.js:187 function"},
{(const void*)w11674, "stationlife.js:263 bucket"},
{(const void*)w11703, "stationlife.js:267 tent"},
{(const void*)w11727, "africabeasts.js:10 bars4"},
{(const void*)w11744, "roadherd.js:22 function"},
{(const void*)f11752, "roadherd.js:50 near15"},
{(const void*)w11771, "shopwrecks.js:1 ridge"},
{(const void*)w11775, "shopwrecks.js:1 starSide"},
{(const void*)w11780, "shopthings.js:1 SIZE"},
{(const void*)w11816, "shopthings.js:1 mouse"},
{(const void*)w11856, "cloudpaint.js:99 cas"},
{(const void*)w11896, "cloudpaint.js:197 function"},
{(const void*)w11924, "clouds.js:133 byHand"},
{(const void*)w11948, "weather.js:50 film"},
{(const void*)f11989, "weather.js:199 u"},
{(const void*)w12002, "wild.js:10 when"},
{(const void*)w12044, "wild.js:82 garden"},
{(const void*)w12169, "shopthings.js:28 function"},
{(const void*)w12215, "shopthings.js:104 mug"},
{(const void*)f12336, "cropforms.js:11 r4"},
{(const void*)w12346, "roaddust.js:6 dice4"},
{(const void*)w12352, "roaddust.js:20 roll"},
{(const void*)w12410, "light.js:47 function"},
{(const void*)w12414, "light.js:143 lerp3"},
{(const void*)w12439, "stills.js:21 drop"},
{(const void*)w12547, "alpssights.js:44 woodbridge"},
{(const void*)f12550, "alpssights.js:46 way4"},
{(const void*)w12608, "alpsvillage.js:18 y"},
{(const void*)w12698, "alpsregions.js:5 summer"},
{(const void*)w12703, "alpsregions.js:7 function"},
{(const void*)w12715, "alpsregions.js:41 function"},
{(const void*)w12746, "alpslittles.js:40 applecrates"},
{(const void*)w12897, "nevadaview.js:233 function"},
{(const void*)w12899, "nevadaview.js:233 function"},
{(const void*)w12902, "nevadaview.js:235 function"},
{(const void*)w12971, "nevadaview.js:349 room"},
{(const void*)w13026, "nevadaland.js:103 rooms"},
{(const void*)w13031, "nevadaland.js:124 function"},
{(const void*)w13060, "nevadaregions.js:7 regions5"},
{(const void*)w13076, "nevadaregions.js:55 species"},
{(const void*)w13101, "lap.js:11 broad"},
{(const void*)w13164, "nevadasights.js:64 needle"},
{(const void*)w13184, "nevadasights.js:90 shorecamp"},
{(const void*)w13196, "nevadasights.js:104 sheepwagon"},
{(const void*)w13219, "nevadasights.js:133 openpit"},
{(const void*)w13251, "nevadasights.js:163 function"},
{(const void*)w13268, "nevadalittles.js:19 function"},
{(const void*)w13272, "nevadalittles.js:22 tent"},
{(const void*)w13310, "nevadalittles.js:77 crowd"},
{(const void*)w13324, "nevadalittles.js:94 gardeners"},
{(const void*)w13334, "nevadalittles.js:105 shades"},
{(const void*)w13341, "nevadalittles.js:113 blackbear"},
{(const void*)w13349, "nevadalittles.js:124 kayaks"},
{(const void*)w13369, "nevadalittles.js:142 orecarts"},
{(const void*)w13376, "nevadalittles.js:153 petrilogs"},
{(const void*)w13427, "nevadacity.js:47 irontower"},
{(const void*)w13731, "africaview.js:58 function"},
{(const void*)w13788, "stalls.js:18 function"},
{(const void*)w13842, "africamarket.js:33 function"},
{(const void*)f13995, "asiaview.js:314 sail2"},
{(const void*)w14126, "asiaplaces.js:185 teafactory"},
{(const void*)w14269, "africaplaces.js:182 wonderhouse"},
{(const void*)w14348, "africa.js:65 species"},
{(const void*)w14593, "floridaview.js:188 function"},
{(const void*)f14651, "floridaview.js:256 man4"},
{(const void*)w14652, "floridaview.js:257 pelicanposts"},
{(const void*)w14747, "floridaplaces.js:158 function"},
{(const void*)w15181, "mooncity.js:15 hallPlace"},
{(const void*)w15237, "mooncity.js:241 roof"},
{(const void*)f15355, "moonstation.js:71 mat5"}, {(const void*)w15355, "moonstation.js:71 mat5"},
{(const void*)w15441, "dreamview.js:192 function"},
{(const void*)w15499, "japankit.js:61 roof4"},
{(const void*)w15612, "japantowns.js:37 looksAt"},
{(const void*)w15657, "japanplaces.js:40 function"},
{(const void*)w15667, "japanplaces.js:49 teafactory"},
{(const void*)w15718, "japanroad.js:10 deckAt2"},
{(const void*)w15897, "japan.js:15 bay2"},
{(const void*)w15989, "stamps.js:27 function"},
{(const void*)w15990, "stamps.js:30 go4"},
{(const void*)w16052, "earth.js:50 G_"},
{(const void*)w16110, "roofs.js:65 function"},
{(const void*)w16229, "sites.js:30 pole"},
{(const void*)w16422, "backs.js:15 backsOf"},
{(const void*)w16423, "close.js:4 sheet3"},
{(const void*)w16426, "close.js:9 cell"},
{(const void*)w16652, "moon.js:161 o"},
{(const void*)w16887, "scene.js:14 mixc12"},
{(const void*)w16920, "scene.js:63 lowAt"},
{(const void*)w16992, "scene.js:186 function"},
{(const void*)w17040, "scene.js:221 function"},
{(const void*)w17254, "sky.js:21 sheet10"},
{(const void*)w17350, "out.js:20 loft"},
{(const void*)w17364, "out.js:31 function"},
{(const void*)f17377, "out.js:54 P15"},
{(const void*)w17487, "moonview.js:10 function"},
{(const void*)w17523, "moonview.js:88 rooms"},
{(const void*)w17616, "fall.js:8 function"},
{(const void*)w17668, "view.js:20 matrix"},
{(const void*)f17764, "view.js:189 add11"},
{(const void*)w17789, "cab.js:26 state"},
{(const void*)w17892, "scene.js:101 smooth2"},
{(const void*)w17900, "scene.js:130 shrug"},
{(const void*)w17969, "scene.js:352 getUp"},
{(const void*)w18041, "scene.js:618 helm"},
{(const void*)w18076, "crash.js:52 slide"},
{(const void*)w18083, "crash.js:84 crush"},
{(const void*)w18098, "crash.js:120 function"},
{(const void*)w18170, "strip.js:41 map"},
{(const void*)w18178, "strip.js:83 foot"},
{(const void*)w18199, "carbook.js:16 base8"},
{(const void*)w18215, "profile.js:2 read5"},
{(const void*)w18241, "names.js:5 own7"},
{(const void*)w18290, "garage.js:81 save"},
{(const void*)w18421, "eveningroad.js:5 clock"},
{(const void*)w18423, "eveningroad.js:5 away"},
{(const void*)w18431, "eveningroad.js:14 not"},
{(const void*)w18478, "evening.js:79 function"},
{(const void*)w18522, "crowd.js:153 walking"},
{(const void*)w18528, "crowd.js:174 watch"},
{(const void*)w18529, "crowd.js:179 function"},
{(const void*)w18738, "surroundlife.js:153 function"},
{(const void*)w18945, "surround.js:160 function"},
{(const void*)w18955, "surround.js:163 function"},
{(const void*)w18962, "surround.js:165 function"},
{(const void*)w18965, "surround.js:166 function"},
{(const void*)f19185, "radio.js:53 G22"},
{(const void*)w19208, "announcer.js:47 function"},
{(const void*)w19237, "announcer.js:70 function"},
{(const void*)w19249, "announcer.js:82 function"},
{(const void*)w19258, "announcer.js:91 function"},
{(const void*)w19289, "announcer.js:117 function"},
{(const void*)w19347, "stage.js:120 function"},
{(const void*)w19348, "stage.js:120 function"},
{(const void*)w19401, "venue.js:54 wires"},
{(const void*)w19418, "venue.js:89 function"},
{(const void*)w19439, "venue.js:119 function"},
{(const void*)f19480, "venue.js:164 X"},
{(const void*)w19565, "echo.js:8 deep3"},
{(const void*)w19657, "jolt.js:27 turn"},
{(const void*)w19662, "roadfeel.js:11 say6"},
{(const void*)w19768, "tour.js:243 function"},
{(const void*)w19782, "tour.js:259 wedge2"},
{(const void*)w19969, "fed.js:7 near13"},
{(const void*)w19973, "fed.js:22 rpm"},
{(const void*)w20051, "story.js:55 act"},
{(const void*)w20063, "story.js:80 then"},
{(const void*)w20174, "story.js:276 lines"},
{(const void*)w20262, "story.js:425 act"},
{(const void*)w20306, "story.js:509 function"},
{(const void*)w20329, "careerroad.js:16 function"},
{(const void*)w20344, "career.js:24 say3"},
{(const void*)w20374, "career.js:172 his"},
{(const void*)w20379, "career.js:191 function"},
{(const void*)w20405, "career.js:239 shortK"},
{(const void*)w20425, "career.js:251 own8"},
{(const void*)w20435, "career.js:289 total"},
{(const void*)w20545, "career.js:496 text"},
{(const void*)w20559, "career.js:500 title"},
{(const void*)w20562, "career.js:501 function"},
{(const void*)w20644, "career.js:588 drove"},
{(const void*)w20687, "career.js:640 winter"},
{(const void*)w20720, "career.js:692 function"},
{(const void*)w20746, "career.js:901 renamed"},
{(const void*)w20760, "career.js:926 refsOf"},
{(const void*)w20832, "career.js:1015 function"},
{(const void*)w20872, "career.js:1037 function"},
{(const void*)w21121, "shopway.js:15 tugs"},
{(const void*)w21195, "shopollie.js:35 covered"},
{(const void*)w21259, "shopollie.js:116 blockAt"},
{(const void*)w21271, "shopollie.js:137 at"},
{(const void*)w21364, "shopdrive.js:1 LOW"},
{(const void*)w21451, "shophome.js:39 function"},
{(const void*)w21453, "shophome.js:76 outside4"},
{(const void*)w21459, "shophome.js:81 function"},
{(const void*)w21478, "shophome.js:94 function"},
{(const void*)w21530, "shophome.js:136 function"},
{(const void*)w21603, "shopshed.js:72 function"},
{(const void*)w21604, "shopshed.js:75 tyres"},
{(const void*)w21622, "shopshed.js:101 screen4"},
{(const void*)w21654, "shopshed.js:116 play"},
{(const void*)w21820, "shoplife.js:46 function"},
{(const void*)w21838, "shoplife.js:55 function"},
{(const void*)w21883, "shopsound.js:5 lim8"},
{(const void*)w21952, "shop.js:46 hear"},
{(const void*)w22070, "shopview.js:40 done"},
{(const void*)w22082, "shopdeal.js:16 marks4"},
{(const void*)w22128, "shopdeal.js:104 function"},
{(const void*)w22292, "firstplaces.js:162 function"},
{(const void*)w22450, "tin.js:77 function"},
{(const void*)w22502, "lastweek.js:62 outside"},
{(const void*)w22634, "weekcard.js:130 lend"},
{(const void*)w22772, "storyart.js:30 chainlink"},
{(const void*)w22891, "storyart.js:115 function"},
{(const void*)f22968, "storyart.js:146 at19"},
{(const void*)w23252, "roadpages.js:45 who"},
{(const void*)w23279, "roadcards.js:37 function"},
{(const void*)w23282, "roadcards.js:40 back"},
{(const void*)w23401, "careerview.js:65 function"},
{(const void*)w23467, "careerview.js:147 function"},
{(const void*)w23608, "careerview.js:283 function"},
{(const void*)w23711, "main.js:240 function"},
{(const void*)w23723, "main.js:266 function"},
{(const void*)w23846, "main.js:372 function"},
{(const void*)w23863, "main.js:392 to"},
{(const void*)w23893, "main.js:412 function"},
{(const void*)w23929, "main.js:434 function"},
{(const void*)w23983, "main.js:477 sky"},
{(const void*)w24003, "main.js:484 function"},
{(const void*)w24087, "main.js:557 function"},
{(const void*)w24178, "main.js:638 function"},
{(const void*)w24205, "main.js:640 function"},
{(const void*)w24259, "main.js:835 course"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
