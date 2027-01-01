#include "game.hpp"
// num 440
Value f4(Value x_8560, Value text2_8561, Value right2_8562, Value y_8563, Value font_8564, Value color_8565, Value align_8566) { Globals& G = *now_; if (missing(align_8566)) align_8566 = TX(9); 
if ((({ Value t43 = color_8565; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8560, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8565 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8564; set(x_8560, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8565; set(x_8560, NM(27), t45, SITE(43)); t45; });
Value w_8567 = get(({ const Value t46 = x_8560; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8561 = Value(toStr(text2_8561)));

Value total2_8569 = Value(0.0);
for (Walk t48(text2_8561); t48.next();) { Value c2_8574 = t48.now();
(void)(total2_8569 = ({ Value t49 = total2_8569; add(t49, f5(c2_8574, w_8567, x_8560)); }));
}
Value p0_8570 = (equal(align_8566, TX(9)) ? Value((num(right2_8562) - num(total2_8569))) : (equal(align_8566, TX(11)) ? Value((num(right2_8562) - (num(total2_8569) / 2.0))) : right2_8562)); Value more8_8571 = ({ const Value t50[] = {x_8560}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8572 = get(x_8560, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8560, NM(31), t51, SITE(47)); t51; });
{ double i_8575 = 0.0;
for (; ({ double t55 = i_8575; (t55 < (less(more8_8571, Value(0.0), 1) ? (((({ Value t53 = color_8565; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8565; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8565, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8575 = (i_8575 + 1.0))) {
{
if (truthy(i_8575)) {
(void)({ const double t56 = (num(a2_8572) * num(more8_8571)); set(x_8560, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8576 = p0_8570;
for (Walk t57(text2_8561); t57.next();) { Value c2_8577 = t57.now();
{
Value k_8578 = f5(c2_8577, w_8567, x_8560);
(void)({ const Value t58 = x_8560; ({ const Value t59[] = {c2_8577, ({ Value t60 = p_8576; add(t60, Value((num(k_8578) / 2.0))); }), y_8563}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8576 = add(p_8576, k_8578));
}
}
}
} }
if (less(more8_8571, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8572; set(x_8560, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8560, NM(31), t62, SITE(52)); t62; });
return total2_8569;
}
// tail 13482
Value f118(Value P15_9423, double top3_9424, Value o_9425) { Globals& G = *now_; if (missing(o_9425)) o_9425 = Value(object()); 
Value fr_9426 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9425, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9424 - 16.0)), ({ const Value t1406 = get(o_9425, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9424), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9427 = (top3_9424 - 34.0);
(void)({ const Value t1407 = P15_9423; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9424 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9423; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9424 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9423; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9424 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9423; ({ const Value t1417[] = {fr_9426, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9423; ({ const Value t1419[] = {fr_9426, Value((top3_9424 - 16.0)), Value(top3_9424), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9423; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9423; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9425, NM(184), SITE(669)), Value(0.0))) {
{ double x_9428 = 4.0;
for (; (x_9428 < 110.0); (void)(x_9428 = (x_9428 + 26.0))) {
(void)({ const Value t1427 = P15_9423; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9428), Value(43.0)}), listed({Value((x_9428 + 12.0)), Value(43.0)}), listed({Value((x_9428 + 18.0)), Value(54.0)}), listed({Value((x_9428 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9423; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9427 - 1.0)), Value(123.0), Value((y_9427 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9423, listed({listed({Value(79.0), Value((y_9427 + 1.0))}), listed({Value(121.0), Value((y_9427 + 1.0))}), listed({Value(121.0), Value((y_9427 + 13.0))}), listed({Value(79.0), Value((y_9427 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7263, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9423; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9427 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9427 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9427 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9423, Value((y_9427 + 7.0)), ({ const Value t1438 = get(o_9425, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9425, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7267, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9423; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9427), Value(46.0), Value((y_9427 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// digs 13743
Value f127(Value P15_9460, double back6_9461) { Globals& G = *now_; 
{
Value t_9465 = ({ const Value t1493[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx3_445, undefined, t1493, uint32_t(5)); });
(void)({ const Value t1494 = P15_9460; ({ const Value t1495[] = {t_9465, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1494, NM(129), SITE(699), t1495, uint32_t(2)); }); });
{ double y_9466 = 122.0;
for (; (y_9466 < 190.0); (void)(y_9466 = (y_9466 + 10.0))) {
(void)({ const Value t1497 = P15_9460; ({ const Value t1498[] = {glue({TX(133), Value(y_9466), TX(134), Value(y_9466)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t1497, NM(128), SITE(700), t1498, uint32_t(4)); }); });
} }
}
(void)({ const Value t1499 = P15_9460; ({ const Value t1500[] = {({ const Value t1501[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx3_445, undefined, t1501, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1499, NM(116), SITE(701), t1500, uint32_t(2)); }); });
(void)({ const Value t1502 = P15_9460; ({ const Value t1503[] = {({ const Value t1504[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx3_445, undefined, t1504, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t1502, NM(116), SITE(702), t1503, uint32_t(2)); }); });
Value b_9462 = (truthy(back6_9461) ? ({ const Value t1505[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx3_445, undefined, t1505, uint32_t(5)); }) : ({ const Value t1506[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx3_445, undefined, t1506, uint32_t(5)); }));
(void)({ const Value t1507 = P15_9460; ({ const Value t1508[] = {b_9462, TX(120)}; invoke(t1507, NM(116), SITE(703), t1508, uint32_t(2)); }); });
(void)({ const Value t1509 = P15_9460; ({ const Value t1510[] = {b_9462, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1509, NM(127), SITE(704), t1510, uint32_t(4)); }); });
(void)({ const Value t1511 = P15_9460; ({ const Value t1512[] = {b_9462, Value(0.7), TX(123), Value(0.7)}; invoke(t1511, NM(117), SITE(705), t1512, uint32_t(4)); }); });
double x_9463 = (truthy(back6_9461) ? (-1.0) : 1.0); Value c2_9464 = ({ const Value t1513[] = {Value(Jmin((x_9463 * 16.0), (x_9463 * 92.0))), Value(236.0), Value(Jmax((x_9463 * 16.0), (x_9463 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx3_445, undefined, t1513, uint32_t(5)); });
(void)({ const Value t1514 = P15_9460; ({ const Value t1515[] = {c2_9464, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t1514, NM(116), SITE(706), t1515, uint32_t(2)); }); });
(void)({ const Value t1516[] = {P15_9460, ({ const Value t1517[] = {Value(Jmin((x_9463 * 22.0), (x_9463 * 86.0))), Value(242.0), Value(Jmax((x_9463 * 22.0), (x_9463 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx3_445, undefined, t1517, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one_488, undefined, t1516, uint32_t(5)); });
if (truthy(back6_9461)) {
{
(void)({ const Value t1518[] = {P15_9460, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_508, undefined, t1518, uint32_t(6)); });
(void)({ const Value t1519 = P15_9460; ({ const Value t1520[] = {({ const Value t1521[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx3_445, undefined, t1521, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t1519, NM(116), SITE(707), t1520, uint32_t(3)); }); });
}
} else {
{
Value a2_9467 = TX(135);
(void)({ const Value t1522 = P15_9460; ({ const Value t1523[] = {a2_9467, TX(120)}; invoke(t1522, NM(116), SITE(708), t1523, uint32_t(2)); }); });
(void)({ const Value t1524 = P15_9460; ({ const Value t1525[] = {a2_9467, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1524, NM(127), SITE(709), t1525, uint32_t(4)); }); });
(void)({ const Value t1526 = P15_9460; ({ const Value t1527[] = {a2_9467, Value(0.6), TX(123), Value(0.6)}; invoke(t1526, NM(117), SITE(710), t1527, uint32_t(4)); }); });
(void)({ const Value t1528 = P15_9460; ({ const Value t1529[] = {TX(136), Value(5.0), TX(128), Value(1.0)}; invoke(t1528, NM(117), SITE(711), t1529, uint32_t(4)); }); });
Value k_9468 = ({ const Value t1530[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_444, undefined, t1530, uint32_t(4)); });
(void)({ const Value t1531 = P15_9460; ({ const Value t1532[] = {k_9468, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t1531, NM(116), SITE(712), t1532, uint32_t(2)); }); });
(void)({ const Value t1533 = P15_9460; ({ const Value t1534[] = {k_9468, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t1533, NM(127), SITE(713), t1534, uint32_t(4)); }); });
{ double i_9469 = 0.0;
for (; (i_9469 < 5.0); (i_9469 = (i_9469 + 1.0))) {
(void)({ const Value t1536 = P15_9460; ({ const Value t1537[] = {({ const Value t1538[] = {listed({Value(((-58.0) + (i_9469 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_9469 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_9469 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_9469 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_444, undefined, t1538, uint32_t(4)); }), TX(128)}; invoke(t1536, NM(116), SITE(714), t1537, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// line10 20293
Value f235(double dy_10331, Value c2_10320, Value l_10326, Value n3_10328) { 
(void)({ const Value t3242 = c2_10320; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10320; ({ const Value t3244[] = {element(element(l_10326, 0.0), 0.0), add(element(element(l_10326, 0.0), 1.0), Value(dy_10331))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10332 = 1.0;
for (; ({ double t3246 = i_10332; (t3246 < (num(n3_10328) - 1.0)); }); (i_10332 = (i_10332 + 1.0))) {
(void)({ const Value t3247 = c2_10320; ({ const Value t3248[] = {element(element(l_10326, i_10332), 0.0), add(element(element(l_10326, i_10332), 1.0), Value(dy_10331)), Value((num(({ Value t3249 = element(element(l_10326, i_10332), 0.0); add(t3249, element(element(l_10326, (i_10332 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10326, i_10332), 1.0); add(t3250, element(element(l_10326, (i_10332 + 1.0)), 1.0)); })) / 2.0) + dy_10331))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10320; ({ const Value t3252[] = {element(element(l_10326, (num(n3_10328) - 1.0)), 0.0), add(element(element(l_10326, (num(n3_10328) - 1.0)), 1.0), Value(dy_10331))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// function 25244
Value w359(const Call& c) { (void)c;   const Value g_11149 = c.fn->held_()[0]; const Value L5_11148 = c.fn->held_()[1]; const Value tone3_10775 = c.fn->held_()[2];  Value c2_11150 = c[0]; Value n3_11151 = c[1]; 
return ({ const Value t5703 = g_11149; ({ const Value t5704[] = {Value((num(n3_11151) / (num(lengthOf(L5_11148, SITE(3439))) - 1.0))), ({ const Value t5705[] = {c2_11150}; call(tone3_10775, undefined, t5705, uint32_t(1)); })}; invoke(t5703, NM(45), SITE(3440), t5704, uint32_t(2)); }); });
}
// function 37956
Value w415(const Call& c) { (void)c; Value self = c.self;  const Value only2_11353 = c.fn->held_()[0]; const Value was_11485 = c.fn->held_()[1]; const Value own__11486 = c.fn->held_()[2];   
return ({ const Value t6064 = (truthy(({ const Value t6063 = only2_11353; !truthy(t6063) ? t6063 : Value(!equal(self, only2_11353)); })) ? was_11485 : own__11486); ({ const Value t6065[] = {self, argumentsOf(c)}; invoke(t6064, NM(469), SITE(3657), t6065, uint32_t(2)); }); });
}
// path4 39182
Value f477(Value c2_11997, Value P15_12019) { 
(void)({ const Value t7162 = c2_11997; invoke(t7162, NM(119), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const Value t7163 = P15_12019; ({ const Value t7164[] = {Value(function(w478, "", 2, {c2_11997}, 2))}; invoke(t7163, NM(21), SITE(4393), t7164, uint32_t(1)); }); });
{ Value i_12058 = lengthOf(P15_12019, SITE(4394));
for (; truthy(({ const double t7166 = num(i_12058); i_12058 = Value((t7166 - 1.0)); t7166; })); ) {
(void)({ const Value t7167 = c2_11997; ({ const Value t7168[] = {element(element(P15_12019, i_12058), 0.0), element(element(P15_12019, i_12058), 1.0)}; invoke(t7167, NM(276), SITE(4395), t7168, uint32_t(2)); }); });
} }
(void)({ const Value t7169 = c2_11997; invoke(t7169, NM(277), SITE(4396), nullptr, uint32_t(0)); });
return undefined;
}
// function 40359
Value w515(const Call& c) { (void)c;     Value q2_12366 = c[0]; 
return Value(less(element(q2_12366, 1.0), Value(10.0), 0));
}
// box11 43550
Value f566(double x_12778, double y_12779, Value u_12780, double v_12781, Value q2_12782, double up6_12783, Value P15_12749, Value a2_12750, Value b_12751, Value K2_12748, Value L5_12757, double on14_12759) { 
if ((less(u_12780, Value(0.02), 1) && (v_12781 > 0.02))) {
(void)({ const Value t8810 = P15_12749; ({ const Value t8811[] = {add(a2_12750, Value(x_12778)), add(b_12751, Value(y_12779)), u_12780, Value(v_12781), f563(q2_12782, up6_12783, K2_12748, L5_12757, on14_12759), Value(false)}; invoke(t8810, NM(488), SITE(5386), t8811, uint32_t(6)); }); });
}
return undefined;
}
// function 47880
Value w658(const Call& c) { (void)c;   const Value x2_13427 = c.fn->held_()[0]; const Value len3_13426 = c.fn->held_()[1];  Value o_13428 = c[0]; 
return ({ const Value t10160 = get(o_13428, NM(418), SITE(6202)); !truthy(t10160) ? t10160 : Value(({ double t10159 = std::fabs((num(get(o_13428, NM(7), SITE(6203))) - num(x2_13427))); (t10159 < ((num(len3_13426) / 2.0) + 120.0)); })); });
}
// ln 57913
Value f984(Value p_15509, double W9_15510, Value col_15511, Value line10_15489, Value c2_15485, Value w_15486) { Globals& G = *now_; if (missing(col_15511)) col_15511 = line10_15489; 
(void)({ const Value t14034 = col_15511; set(c2_15485, NM(289), t14034, SITE(9183)); t14034; });
(void)({ const Value t14036 = ({ const Value t14035[] = {Value(W9_15510), w_15486}; call(G.max3_1890, undefined, t14035, uint32_t(2)); }); set(c2_15485, NM(290), t14036, SITE(9184)); t14036; });
(void)({ const Value t14037 = c2_15485; invoke(t14037, NM(119), SITE(9185), nullptr, uint32_t(0)); });
(void)({ const Value t14038 = p_15509; ({ const Value t14039[] = {Value(function(w985, "", 2, {c2_15485}, 2))}; invoke(t14038, NM(21), SITE(9186), t14039, uint32_t(1)); }); });
(void)({ const Value t14040 = c2_15485; invoke(t14040, NM(291), SITE(9187), nullptr, uint32_t(0)); });
return undefined;
}
// part3 60426
Value f1146(Value key7_16224, Value box11_16225, Value f3_16226, Box* c2_16147, Value q2_16152, Value base11_16157, Value fine2_16160, Value near14_16159, Value close3_16161, Value al_16162, Box* A3_16182, Value K2_16154) { Globals& G = *now_; 
return ({ const Value t17132[] = {c2_16147->v, add(add(add(add(add(key7_16224, (truthy(get(q2_16152, NM(1017), SITE(10836))) ? TX(1034) : TX(1035))), base11_16157), fine2_16160), near14_16159), close3_16161), box11_16225, Value(function(w1147, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16147), 0), al_16162, Value(reinterpret_cast<uint64_t>(A3_16182), 0), K2_16154, f3_16226}, 2))}; call(G.still5_1929, undefined, t17132, uint32_t(4)); });
}
// part3 60702
Value f1154(Value key7_16297, Value box11_16298, Value f3_16299, Box* c2_16250, Value base11_16258, Value fine2_16260, Value near14_16259, Value close3_16261, Value al_16262, Box* A3_16274, Value K2_16255) { Globals& G = *now_; 
return ({ const Value t17473[] = {c2_16250->v, add(add(add(add(add(key7_16297, TX(1054)), base11_16258), fine2_16260), near14_16259), close3_16261), box11_16298, Value(function(w1155, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16250), 0), al_16262, Value(reinterpret_cast<uint64_t>(A3_16274), 0), K2_16255, f3_16299}, 2))}; call(G.still5_1929, undefined, t17473, uint32_t(4)); });
}
// function 62751
Value w1239(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_16925 = c.fn->held_()[0]; const Value filling_16924 = c.fn->held_()[1]; const Value K2_16919 = c.fn->held_()[2]; const double n3_16923 = num(c.fn->held_()[3]); const Value B14_16920 = c.fn->held_()[4]; const double x_16922 = num(c.fn->held_()[5]);  Value u_16926 = c[0]; Value e_16927 = c[1]; 
Value c2_16928 = ({ const Value t19142[] = {element(G.DRUMS_1179, e_16927)}; call(P15_16925, undefined, t19142, uint32_t(1)); }); double lv_16929 = (truthy(filling_16924) ? (0.5 + (0.45 * std::sin(({ double t19143 = (num(get(K2_16919, NM(507), SITE(12137))) * 0.8); (t19143 + (num(e_16927) * 2.0)); })))) : (0.35 + (0.5 * num(({ const Value t19144[] = {Value(n3_16923), e_16927, Value(7.0)}; call(G.hash_268, undefined, t19144, uint32_t(3)); })))));
(void)({ const Value t19145 = B14_16920; ({ const Value t19146[] = {Value((num(add(Value(x_16922), u_16926)) - 0.32)), Value(0.14), Value(0.64), Value(0.92), c2_16928}; invoke(t19145, NM(120), SITE(12138), t19146, uint32_t(5)); }); });
(void)({ const Value t19147 = B14_16920; ({ const Value t19148[] = {({ const Value t19149[] = {Value((num(add(Value(x_16922), u_16926)) - 0.32)), add(add(Value(x_16922), u_16926), Value(0.32)), listed({Value(0.44), Value(0.74)})}; call(G.rows3_2089, undefined, t19149, uint32_t(3)); }), Value(0.9), Value(0.7)}; invoke(t19147, NM(210), SITE(12139), t19148, uint32_t(3)); }); });
(void)({ const Value t19150 = B14_16920; ({ const Value t19151[] = {Value((num(add(Value(x_16922), u_16926)) - 0.15)), Value(1.06), Value(0.3), Value(1.15), ({ const Value t19152 = K2_16919; ({ const Value t19153[] = {({ const Value t19154[] = {listed({Value(206.0), Value(216.0), Value(210.0)})}; call(P15_16925, undefined, t19154, uint32_t(1)); }), Value(0.8)}; invoke(t19152, NM(479), SITE(12140), t19153, uint32_t(2)); }); })}; invoke(t19150, NM(120), SITE(12141), t19151, uint32_t(5)); }); });
(void)({ const Value t19155 = B14_16920; ({ const Value t19156[] = {Value((num(add(Value(x_16922), u_16926)) - 0.13)), Value(1.1), Value(0.26), Value((1.05 * Jmax(0.0, lv_16929))), ({ const Value t19157 = K2_16919; ({ const Value t19158[] = {({ const Value t19159 = K2_16919; ({ const Value t19160[] = {({ const Value t19161[] = {(truthy(e_16927) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)}))}; call(P15_16925, undefined, t19161, uint32_t(1)); }), listed({Value(255.0), Value(210.0), Value(130.0)}), Value((0.4 * num(get(get(K2_16919, NM(207), SITE(12142)), NM(65), SITE(12143)))))}; invoke(t19159, NM(480), SITE(12144), t19160, uint32_t(3)); }); })}; invoke(t19157, NM(479), SITE(12145), t19158, uint32_t(1)); }); }), Value(false)}; invoke(t19155, NM(120), SITE(12146), t19156, uint32_t(6)); }); });
(void)({ const Value t19162 = B14_16920; ({ const Value t19163[] = {Value((num(add(Value(x_16922), u_16926)) - 0.19)), Value(2.2), Value(0.38), Value(0.08), ({ const Value t19164[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; call(P15_16925, undefined, t19164, uint32_t(1)); })}; invoke(t19162, NM(120), SITE(12147), t19163, uint32_t(5)); }); });
return undefined;
}
// near14 62769
Value f1241(Value X_16954, Value i_16931) { Globals& G = *now_; 
return ({ const Value t19208[] = {Value((num(X_16954) - num(get(i_16931, NM(103), SITE(12197)))))}; call(G.tarmac_2032, undefined, t19208, uint32_t(1)); });
}
Value w1241(const Call& c) { (void)c; const Value i_16931 = c.fn->held_()[0]; return Value(f1241(c[0], i_16931)); }
// slab4 63599
Value f1290(Value xa_17214, Value xb_17215, Value za_17216, Value zb_17217, Value q2_17218, Value al_17219, Value X0_17187, Value X1_17188, Value c2_17180, Value css12_17182, Value PX_17185, Value PY_17186, Value world_17181) { Globals& G = *now_; if (missing(al_17219)) al_17219 = Value(1.0); 
if ((less(xb_17215, X0_17187, 0) || less(xa_17214, X1_17188, 1))) {
return undefined;
}
(void)({ const Value t19772 = c2_17180; invoke(t19772, NM(119), SITE(12593), nullptr, uint32_t(0)); });
(void)({ const Value t19773 = c2_17180; ({ Arr* t19774 = array(1); spread(t19774, f1287(xa_17214, za_17216, PX_17185, PY_17186, world_17181)); const Value t19774r = invoke(t19773, NM(326), SITE(12594), t19774->a, uint32_t(t19774->n)); keep(t19774); t19774r; }); });
(void)({ const Value t19775 = c2_17180; ({ Arr* t19776 = array(1); spread(t19776, f1287(xb_17215, za_17216, PX_17185, PY_17186, world_17181)); const Value t19776r = invoke(t19775, NM(276), SITE(12595), t19776->a, uint32_t(t19776->n)); keep(t19776); t19776r; }); });
(void)({ const Value t19777 = c2_17180; ({ Arr* t19778 = array(1); spread(t19778, f1287(xb_17215, zb_17217, PX_17185, PY_17186, world_17181)); const Value t19778r = invoke(t19777, NM(276), SITE(12596), t19778->a, uint32_t(t19778->n)); keep(t19778); t19778r; }); });
(void)({ const Value t19779 = c2_17180; ({ Arr* t19780 = array(1); spread(t19780, f1287(xa_17214, zb_17217, PX_17185, PY_17186, world_17181)); const Value t19780r = invoke(t19779, NM(276), SITE(12597), t19780->a, uint32_t(t19780->n)); keep(t19780); t19780r; }); });
(void)({ const Value t19781 = c2_17180; invoke(t19781, NM(277), SITE(12598), nullptr, uint32_t(0)); });
(void)({ const Value t19783 = ({ const Value t19782[] = {q2_17218, al_17219}; call(css12_17182, undefined, t19782, uint32_t(2)); }); set(c2_17180, NM(27), t19783, SITE(12599)); t19783; });
(void)({ const Value t19784[] = {Value(function(w1291, "", 0, {c2_17180}, 2))}; call(G.plain2_1077, undefined, t19784, uint32_t(1)); });
return undefined;
}
Value w1290(const Call& c) { (void)c; const Value X0_17187 = c.fn->held_()[0]; const Value X1_17188 = c.fn->held_()[1]; const Value c2_17180 = c.fn->held_()[2]; const Value css12_17182 = c.fn->held_()[3]; const Value PX_17185 = c.fn->held_()[4]; const Value PY_17186 = c.fn->held_()[5]; const Value world_17181 = c.fn->held_()[6]; return Value(f1290(c[0], c[1], c[2], c[3], c[4], c[5], X0_17187, X1_17188, c2_17180, css12_17182, PX_17185, PY_17186, world_17181)); }
// function 64173
static Sleeper g1344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17477 = c[0]; 
Value o_17478 = ({ const Value t20528 = S44_17477; ({ const Value t20529[] = {({ const Value t20530 = S44_17477; ({ const Value t20531[] = {TX(53), TX(1171), TX(1121)}; invoke(t20530, NM(1137), SITE(12949), t20531, uint32_t(3)); }); }), TX(13)}; invoke(t20528, NM(1138), SITE(12950), t20529, uint32_t(2)); }); }); Value g_17479 = ({ const Value t20532 = S44_17477; ({ const Value t20533[] = {TX(1145), o_17478, made(SHAPE(274), {Value(false)})}; invoke(t20532, NM(1139), SITE(12951), t20533, uint32_t(3)); }); }); Value k_17480 = ({ const Value t20534 = listed({Value(0.0), Value(1.0)}); ({ const Value t20535[] = {Value(function(w1345, "", 1, {S44_17477, o_17478}, 2))}; invoke(t20534, NM(16), SITE(12952), t20535, uint32_t(1)); }); });
(void)({ const bool t20536 = true; set(g_17479, NM(1141), Value(t20536), SITE(12953)); t20536; });
(void)({ const double t20537 = (num(get(o_17478, NM(7), SITE(12954))) - 0.95); set(g_17479, NM(7), Value(t20537), SITE(12955)); t20537; });
(void)({ const Value t20538 = S44_17477; ({ const Value t20539[] = {TX(1145), Value((-18.0)), g_17479}; invoke(t20538, NM(1122), SITE(12956), t20539, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20540 = S44_17477; ({ Arr* t20541 = array(3); t20541->push(({ const Value t20542 = o_17478; ({ const Value t20543[] = {Value((num(get(S44_17477, NM(7), SITE(12957))) - 2.6)), add(get(S44_17477, NM(522), SITE(12958)), Value(0.25)), made(SHAPE(271), {Value(0.8)})}; invoke(t20542, NM(1136), SITE(12959), t20543, uint32_t(3)); }); })); t20541->push(({ const Value t20544 = g_17479; ({ const Value t20545[] = {Value((num(get(S44_17477, NM(7), SITE(12960))) - 0.9)), get(S44_17477, NM(522), SITE(12961)), made(SHAPE(271), {Value(0.8)})}; invoke(t20544, NM(1136), SITE(12962), t20545, uint32_t(3)); }); })); spread(t20541, ({ const Value t20546 = k_17480; ({ const Value t20547[] = {Value(function(w1346, "", 2, {S44_17477}, 2))}; invoke(t20546, NM(16), SITE(12963), t20547, uint32_t(1)); }); })); const Value t20541r = invoke(t20540, NM(292), SITE(12964), t20541->a, uint32_t(t20541->n)); keep(t20541); t20541r; }); })});
(void)({ const double t20548 = 1.0; set(o_17478, NM(370), Value(t20548), SITE(12965)); t20548; });
(void)({ const Value t20549 = TX(1212); set(o_17478, NM(698), t20549, SITE(12966)); t20549; });
(void)({ const Value t20550 = TX(1212); set(o_17478, NM(361), t20550, SITE(12967)); t20550; });
(void)({ const double t20551 = 1.0; set(g_17479, NM(1001), Value(t20551), SITE(12968)); t20551; });

(void)(co_await Each{({ const Value t20552 = S44_17477; ({ const Value t20553[] = {({ Value t20554 = element(k_17480, 0.0); f1347(t20554, add(get(S44_17477, NM(7), SITE(12969)), Value(2.4)), S44_17477); }), ({ Value t20555 = element(k_17480, 1.0); f1347(t20555, add(get(S44_17477, NM(7), SITE(12970)), Value(0.9)), S44_17477); }), ({ const Value t20556 = Value(function(w1349, "", 0, {S44_17477, g_17479}, 0)); call(t20556, undefined, nullptr, uint32_t(0)); })}; invoke(t20552, NM(292), SITE(12971), t20553, uint32_t(3)); }); })});
(void)({ const double t20557 = 0.0; set(g_17479, NM(1001), Value(t20557), SITE(12972)); t20557; });
(void)(co_await Each{({ const Value t20558 = o_17478; ({ const Value t20559[] = {TX(1186), Value(1.4)}; invoke(t20558, NM(1140), SITE(12973), t20559, uint32_t(2)); }); })});
(void)({ const double t20560 = 0.0; set(o_17478, NM(698), Value(t20560), SITE(12974)); t20560; });
(void)({ const Value t20561 = TX(509); set(o_17478, NM(361), t20561, SITE(12975)); t20561; });
(void)(co_await Each{({ const Value t20562 = S44_17477; ({ Arr* t20563 = array(2); t20563->push(({ const Value t20564 = o_17478; ({ const Value t20565[] = {Value(1.0), made(SHAPE(271), {Value(0.85)})}; invoke(t20564, NM(143), SITE(12976), t20565, uint32_t(2)); }); })); spread(t20563, ({ const Value t20567 = ({ Arr* t20566 = array(2); t20566->push(g_17479); spread(t20566, k_17480); Value{t20566}; }); ({ const Value t20568[] = {Value(function(w1350, "", 2, {S44_17477}, 2))}; invoke(t20567, NM(16), SITE(12977), t20568, uint32_t(1)); }); })); const Value t20563r = invoke(t20562, NM(292), SITE(12978), t20563->a, uint32_t(t20563->n)); keep(t20563); t20563r; }); })});
co_return undefined;
}
Value w1344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64799
static Sleeper g1450(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17695 = c[0]; 
Value cloth4_17696 = (equal(get(get(S44_17695, NM(1093), SITE(13863)), NM(200), SITE(13864)), TX(1279)) ? TX(1481) : TX(1482)); Value l_17697 = ({ const Value t21856[] = {S44_17695, Value(function(w1451, "", 1, {cloth4_17696}, 2)), ({ const Value t21857 = S44_17695; ({ const Value t21858[] = {Value(2.0), Value(3.0)}; invoke(t21857, NM(1137), SITE(13865), t21858, uint32_t(2)); }); }), TX(13), Value(1.0)}; call(G.group2_2155, undefined, t21856, uint32_t(5)); });
(void)({ const Value t21859 = l_17697; ({ const Value t21860[] = {Value(function(w1452, "", 1, {}, 2))}; invoke(t21859, NM(21), SITE(13866), t21860, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21861 = S44_17695; ({ Arr* t21862 = array(1); spread(t21862, ({ const Value t21863 = l_17697; ({ const Value t21864[] = {Value(function(w1453, "", 2, {S44_17695}, 2))}; invoke(t21863, NM(16), SITE(13867), t21864, uint32_t(1)); }); })); const Value t21862r = invoke(t21861, NM(292), SITE(13868), t21862->a, uint32_t(t21862->n)); keep(t21862); t21862r; }); })});
Value b_17698 = ({ const Value t21865 = S44_17695; ({ const Value t21866[] = {({ const Value t21867 = S44_17695; ({ const Value t21868[] = {TX(1345), TX(1121), TX(1366)}; invoke(t21867, NM(1137), SITE(13869), t21868, uint32_t(3)); }); }), TX(9)}; invoke(t21865, NM(1138), SITE(13870), t21866, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21869 = b_17698; ({ const Value t21870[] = {add(get(S44_17695, NM(7), SITE(13871)), Value(1.1)), get(S44_17695, NM(522), SITE(13872))}; invoke(t21869, NM(1136), SITE(13873), t21870, uint32_t(2)); }); })});
(void)({ const double t21871 = (-1.0); set(b_17698, NM(370), Value(t21871), SITE(13874)); t21871; });
(void)(co_await Each{({ const Value t21872 = S44_17695; ({ const Value t21873[] = {({ const Value t21874 = b_17698; ({ const Value t21875[] = {TX(1483), Value(2.6)}; invoke(t21874, NM(1140), SITE(13875), t21875, uint32_t(2)); }); }), ({ const Value t21876 = element(l_17697, 0.0); ({ const Value t21877[] = {TX(1378), Value(2.6), made(SHAPE(273), {Value(1.0)})}; invoke(t21876, NM(1140), SITE(13876), t21877, uint32_t(3)); }); })}; invoke(t21872, NM(292), SITE(13877), t21873, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21878 = b_17698; ({ const Value t21879[] = {TX(117), Value(2.0), made(SHAPE(182), {TX(783)})}; invoke(t21878, NM(1140), SITE(13878), t21879, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21880 = S44_17695; ({ Arr* t21881 = array(2); t21881->push(({ const Value t21882 = b_17698; ({ const Value t21883[] = {TX(1483), Value(3.0)}; invoke(t21882, NM(1140), SITE(13879), t21883, uint32_t(2)); }); })); spread(t21881, ({ const Value t21884 = l_17697; ({ const Value t21885[] = {Value(function(w1454, "", 1, {}, 2))}; invoke(t21884, NM(16), SITE(13880), t21885, uint32_t(1)); }); })); const Value t21881r = invoke(t21880, NM(292), SITE(13881), t21881->a, uint32_t(t21881->n)); keep(t21881); t21881r; }); })});
(void)({ const Value t21886 = S44_17695; ({ const Value t21887[] = {({ const Value t21888 = b_17698; ({ const Value t21889[] = {Value(1.0)}; invoke(t21888, NM(143), SITE(13882), t21889, uint32_t(1)); }); })}; invoke(t21886, NM(453), SITE(13883), t21887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21890 = S44_17695; ({ Arr* t21891 = array(1); spread(t21891, ({ const Value t21892 = l_17697; ({ const Value t21893[] = {Value(function(w1455, "", 1, {}, 2))}; invoke(t21892, NM(16), SITE(13884), t21893, uint32_t(1)); }); })); const Value t21891r = invoke(t21890, NM(292), SITE(13885), t21891->a, uint32_t(t21891->n)); keep(t21891); t21891r; }); })});
co_return undefined;
}
Value w1450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65769
Value w1601(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18022 = c.fn->held_()[0];  Value a2_18033 = c[0]; Value i_18034 = c[1]; 
return ({ const Value t24220 = a2_18033; ({ const Value t24221[] = {Value(({ double t24222 = (num(D11_18022) - 2.4); (t24222 - (num(i_18034) * 0.7)); })), get(G.Z_2173, NM(784), SITE(15429))}; invoke(t24220, NM(1136), SITE(15430), t24221, uint32_t(2)); }); });
}
// function 66231
Value w1644(const Call& c) { (void)c;   const Value S44_18125 = c.fn->held_()[0];  Value a2_18129 = c[0]; Value i_18130 = c[1]; 
return ({ const Value t25054 = Value(function(w1645, "", 0, {a2_18129, S44_18125, i_18130}, 0)); call(t25054, undefined, nullptr, uint32_t(0)); });
}
// function 67460
static Sleeper g1782(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18518 = c[0]; 
Value a2_18519 = ({ const Value t27519 = S44_18518; ({ const Value t27520[] = {TX(1134), ({ const Value t27521 = S44_18518; ({ const Value t27522[] = {TX(13), TX(9)}; invoke(t27521, NM(1137), SITE(17639), t27522, uint32_t(2)); }); })}; invoke(t27519, NM(1138), SITE(17640), t27520, uint32_t(2)); }); });
(void)({ const Value t27523 = ({ 0.0; undefined; }); set(a2_18519, NM(84), t27523, SITE(17641)); t27523; });
(void)(co_await Each{({ const Value t27524 = a2_18519; ({ const Value t27525[] = {({ Value t27528 = get(G.WC_2129, NM(1083), SITE(17642)); add(t27528, Value((num(({ const Value t27526 = S44_18518; ({ const Value t27527[] = {Value((-1.0)), Value(1.0)}; invoke(t27526, NM(1137), SITE(17643), t27527, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_2167}; invoke(t27524, NM(1136), SITE(17644), t27525, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27529[] = {S44_18518, a2_18519}; call(G.toilet_7529, undefined, t27529, uint32_t(2)); })});
if (truthy(({ const Value t27530 = S44_18518; ({ const Value t27531[] = {Value(0.4)}; invoke(t27530, NM(124), SITE(17645), t27531, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27532 = a2_18519; ({ const Value t27533[] = {TX(1181), Value(3.0)}; invoke(t27532, NM(1140), SITE(17646), t27533, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27534 = a2_18519; ({ const Value t27535[] = {Value(0.0), G.slow2_2167}; invoke(t27534, NM(143), SITE(17647), t27535, uint32_t(2)); }); })});
co_return undefined;
}
Value w1782(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1782(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67863
Value w1827(const Call& c) { (void)c;   const Value S44_18641 = c.fn->held_()[0]; const Value t0_18653 = c.fn->held_()[1]; const Value T6_18652 = c.fn->held_()[2];   
return Value(less(Value((num(get(S44_18641, NM(174), SITE(18188))) - num(t0_18653))), T6_18652, 1));
}
// function 69463
static Sleeper g1902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18868 = c[0]; 
Value l_18869 = ({ const Value t29662[] = {S44_18868, listed({TX(1122), TX(1345), TX(1168), TX(53)}), Value(4.0), TX(13), Value(1.3)}; call(G.group5_2186, undefined, t29662, uint32_t(5)); });
(void)(co_await Each{({ const Value t29663 = S44_18868; ({ Arr* t29664 = array(1); spread(t29664, ({ const Value t29665 = l_18869; ({ const Value t29666[] = {Value(function(w1903, "", 2, {S44_18868}, 2))}; invoke(t29665, NM(16), SITE(19037), t29666, uint32_t(1)); }); })); const Value t29664r = invoke(t29663, NM(292), SITE(19038), t29664->a, uint32_t(t29664->n)); keep(t29664); t29664r; }); })});
(void)(co_await Each{({ const Value t29667[] = {S44_18868, element(l_18869, 1.0), element(l_18869, 2.0), Value(6.0)}; call(G.chat_7542, undefined, t29667, uint32_t(4)); })});
(void)({ const Value t29668 = S44_18868; ({ const Value t29669[] = {TX(1665), Value((-18.0)), element(l_18869, 0.0)}; invoke(t29668, NM(1122), SITE(19039), t29669, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29670 = S44_18868; ({ Arr* t29671 = array(1); spread(t29671, ({ const Value t29672 = l_18869; ({ const Value t29673[] = {Value(function(w1904, "", 1, {}, 2))}; invoke(t29672, NM(16), SITE(19040), t29673, uint32_t(1)); }); })); const Value t29671r = invoke(t29670, NM(292), SITE(19041), t29671->a, uint32_t(t29671->n)); keep(t29671); t29671r; }); })});
(void)(co_await Each{({ const Value t29674 = S44_18868; ({ Arr* t29675 = array(1); spread(t29675, ({ const Value t29676 = l_18869; ({ const Value t29677[] = {Value(function(w1905, "", 1, {}, 2))}; invoke(t29676, NM(16), SITE(19042), t29677, uint32_t(1)); }); })); const Value t29675r = invoke(t29674, NM(292), SITE(19043), t29675->a, uint32_t(t29675->n)); keep(t29675); t29675r; }); })});
(void)({ const Value t29678 = S44_18868; ({ const Value t29679[] = {TX(1665), Value((-26.0)), element(l_18869, 0.0)}; invoke(t29678, NM(1122), SITE(19044), t29679, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29680 = S44_18868; ({ Arr* t29681 = array(1); spread(t29681, ({ const Value t29682 = l_18869; ({ const Value t29683[] = {Value(function(w1906, "", 2, {}, 2))}; invoke(t29682, NM(16), SITE(19045), t29683, uint32_t(1)); }); })); const Value t29681r = invoke(t29680, NM(292), SITE(19046), t29681->a, uint32_t(t29681->n)); keep(t29681); t29681r; }); })});
(void)(co_await Each{({ const Value t29684 = S44_18868; ({ Arr* t29685 = array(1); spread(t29685, ({ const Value t29686 = l_18869; ({ const Value t29687[] = {Value(function(w1907, "", 1, {S44_18868}, 2))}; invoke(t29686, NM(16), SITE(19047), t29687, uint32_t(1)); }); })); const Value t29685r = invoke(t29684, NM(292), SITE(19048), t29685->a, uint32_t(t29685->n)); keep(t29685); t29685r; }); })});
(void)(co_await Each{({ const Value t29688 = S44_18868; ({ Arr* t29689 = array(1); spread(t29689, ({ const Value t29690 = l_18869; ({ const Value t29691[] = {Value(function(w1908, "", 1, {}, 2))}; invoke(t29690, NM(16), SITE(19049), t29691, uint32_t(1)); }); })); const Value t29689r = invoke(t29688, NM(292), SITE(19050), t29689->a, uint32_t(t29689->n)); keep(t29689); t29689r; }); })});
co_return undefined;
}
Value w1902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 69618
Value w1922(const Call& c) { Globals& G = *now_; (void)c;     Value L5_18945 = c[0]; Value a2_18946 = c[1]; Value x_18947 = c[2]; Value z_18948 = c[3]; Value t29818 = c[4]; if (t29818.undef()) t29818 = Value(object()); const Value t29819 = t29818; needObject(t29819); Value t29820 = get(t29819, NM(757), SITE(19145)); if (t29820.undef()) t29820 = Value(false); Value still13_18949 = t29820; Value t29821 = get(t29819, NM(1194), SITE(19146)); if (t29821.undef()) t29821 = Value(true); Value solid3_18950 = t29821; Value t29822 = get(t29819, NM(1195), SITE(19147)); if (t29822.undef()) t29822 = Value(true); Value others_18951 = t29822; 
const Value t29824 = listOf(({ const Value t29823 = f1909(a2_18946); truthy(t29823) ? t29823 : listed({Value(0.2), Value(0.15)}); })); Value w_18952 = element(t29824, 0.0); Value d_18953 = element(t29824, 1.0);
if (truthy(solid3_18950)) {
{
for (Walk t29825(({ const Value t29826 = L5_18945; invoke(t29826, NM(1196), SITE(19148), nullptr, uint32_t(0)); })); t29825.next();) { Value s2_18954 = t29825.now();
if ((({ Value t29829 = ({ const Value t29827[] = {Value((num(x_18947) - num(get(s2_18954, NM(7), SITE(19149)))))}; call(G.abs7_2192, undefined, t29827, uint32_t(1)); }); less(t29829, ({ Value t29828 = get(s2_18954, NM(4), SITE(19150)); add(t29828, Value((num(w_18952) * 0.8))); }), 0); }) && ({ Value t29832 = ({ const Value t29830[] = {Value((num(z_18948) - num(get(s2_18954, NM(522), SITE(19151)))))}; call(G.abs7_2192, undefined, t29830, uint32_t(1)); }); less(t29832, ({ Value t29831 = get(s2_18954, NM(473), SITE(19152)); add(t29831, Value((num(d_18953) * 0.8))); }), 0); }))) {
return s2_18954;
}
}
}
}
if (!truthy(others_18951)) {
return null;
}
for (Walk t29833(f1921(L5_18945)); t29833.next();) { Value b_18955 = t29833.now();
if ((((((!equal(get(b_18955, NM(60), SITE(19153)), a2_18946) && !truthy(({ const Value t29835 = still13_18949; !truthy(t29835) ? t29835 : Value(({ Value t29834 = get(get(b_18955, NM(60), SITE(19154)), NM(784), SITE(19155)); !equal(t29834, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_18955, NM(60), SITE(19156)), NM(1172), SITE(19157)), a2_18946)) && ({ Value t29836 = get(a2_18946, NM(1172), SITE(19158)); !equal(t29836, get(b_18955, NM(60), SITE(19159))); })) && !truthy(({ const Value t29837[] = {a2_18946, get(b_18955, NM(60), SITE(19160))}; call(G.own5_2204, undefined, t29837, uint32_t(2)); }))) && less(({ const Value t29838[] = {x_18947, z_18948, b_18955, get(get(b_18955, NM(60), SITE(19161)), NM(7), SITE(19162)), get(get(b_18955, NM(60), SITE(19163)), NM(522), SITE(19164)), ({ Value t29839 = add(w_18952, get(b_18955, NM(4), SITE(19165))); add(t29839, Value(G.AIR5_2203)); }), ({ Value t29840 = add(d_18953, get(b_18955, NM(473), SITE(19166))); add(t29840, Value(G.AIR5_2203)); })}; call(G.deep_2205, undefined, t29838, uint32_t(7)); }), Value(1.0), 0))) {
return b_18955;
}
}
return null;
}
// small11 74171
double f1999(double a2_19979, double b_19980, Value seed2_19963, Value r4_19964, double i_19965, Box* n3_19970) { 
return (a2_19979 / (1.0 - (f1998(0.0, Value(1.0), seed2_19963, r4_19964, i_19965, n3_19970) * (1.0 - (a2_19979 / b_19980)))));
}
// fromReport 75781
Value f2032(Value d_20384) { Globals& G = *now_; 
Value c2_20385 = ({ Value t32665; t32665 = ({ const Value t32666 = d_20384; if (t32666.none()) goto L32664; get(t32666, NM(1341), SITE(21148)); }); L32664: t32665; });
if (((!truthy(c2_20385) || !truthy(({ const Value t32667 = global(NM(305), SITE(21149)); ({ const Value t32668[] = {get(c2_20385, NM(1342), SITE(21150))}; invoke(t32667, NM(1343), SITE(21151), t32668, uint32_t(1)); }); }))) || !truthy(({ const Value t32669 = global(NM(305), SITE(21152)); ({ const Value t32670[] = {get(c2_20385, NM(1344), SITE(21153))}; invoke(t32669, NM(1343), SITE(21154), t32670, uint32_t(1)); }); })))) {
return null;
}
Value k_20386 = get(c2_20385, NM(1344), SITE(21155)); double i_20388 = (num(f2033(get(c2_20385, NM(1345), SITE(21156)))) * 4.0);
Value least_20389 = ({ const Value t32671 = element(made(SHAPE(396), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_20386); truthy(t32671) ? t32671 : Value(0.0); }); Value rain2_20390 = ({ const Value t32672[] = {Value(Jmax(num(least_20389), ((i_20388 > 0.1) ? Jpow((i_20388 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_264, undefined, t32672, uint32_t(1)); }); Value w_20391 = f2033(get(c2_20385, NM(1368), SITE(21157))); Value see3_20392 = (truthy(({ const Value t32673 = global(NM(305), SITE(21159)); ({ const Value t32674[] = {get(c2_20385, NM(1369), SITE(21160))}; invoke(t32673, NM(1343), SITE(21161), t32674, uint32_t(1)); }); })) ? get(c2_20385, NM(1369), SITE(21158)) : Value(20000.0));
Value fog_20393 = (((equal(k_20386, Value(45.0)) || equal(k_20386, Value(48.0))) || less(see3_20392, Value(1000.0), 0)) ? ({ const Value t32675[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_20392)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_264, undefined, t32675, uint32_t(1)); }) : Value(((less(see3_20392, Value(5000.0), 0) && less(rain2_20390, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_20394 = (num(f2033(get(c2_20385, NM(1370), SITE(21162)))) / 100.0); double lo_20395 = (truthy(({ const Value t32676 = global(NM(305), SITE(21164)); ({ const Value t32677[] = {get(c2_20385, NM(1371), SITE(21165))}; invoke(t32676, NM(1343), SITE(21166), t32677, uint32_t(1)); }); })) ? (num(get(c2_20385, NM(1371), SITE(21163))) / 100.0) : cc_20394); double mi_20396 = (num(f2033(get(c2_20385, NM(1372), SITE(21167)))) / 100.0); double hi_20397 = (num(f2033(get(c2_20385, NM(1373), SITE(21168)))) / 100.0); double open11_20398 = (1.0 - Jmax(lo_20395, (0.8 * mi_20396)));
return made(SHAPE(397), {Value(lo_20395), Value(mi_20396), Value(hi_20397), ({ const Value t32678[] = {Value(((1.1 * open11_20398) + 0.1))}; call(G.clamp4_264, undefined, t32678, uint32_t(1)); }), ({ const Value t32679[] = {Value(((1.15 * open11_20398) + 0.08))}; call(G.clamp4_264, undefined, t32679, uint32_t(1)); }), Value(cc_20394), rain2_20390, Value(((equal(k_20386, Value(96.0)) || equal(k_20386, Value(99.0))) ? 0.6 : 0.0)), fog_20393, w_20391, ({ const Value t32680[] = {Value(((num(f2033(get(c2_20385, NM(1380), SITE(21169)))) - num(w_20391)) / 10.0))}; call(G.clamp4_264, undefined, t32680, uint32_t(1)); }), Value(({ Value t32681 = f2033(get(c2_20385, NM(1381), SITE(21170))); (num(t32681) * G.RAD6_2358); })), Value((less(k_20386, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_20385, NM(1342), SITE(21171)), f2033(get(d_20384, NM(1378), SITE(21172))), (less(see3_20392, Value(1000.0), 0) ? Value(0.1) : ({ const Value t32682[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_20392)))) / 2.6))}; call(G.clamp4_264, undefined, t32682, uint32_t(1)); })), k_20386});
}
// put7 80009
Value f2135(Value x_21096, Value o_21097, Value PY_21070, Value H7_21078) { Globals& G = *now_; 
return ({ const Value t34212[] = {({ const Value t34213[] = {x_21096}; call(H7_21078, undefined, t34213, uint32_t(1)); }), add(Value(G.OURS_289), o_21097)}; call(PY_21070, undefined, t34212, uint32_t(2)); });
}
// function 80375
Value w2212(const Call& c) { (void)c;     Value q2_21454 = c[0]; 
return Value(less(get(q2_21454, NM(740), SITE(22318)), Value(0.3), 1));
}
// function 83769
Value w2358(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38783 = c2_22158->v; invoke(t38783, NM(204), SITE(24697), nullptr, uint32_t(0)); });
}
// footOf2 83989
Value f2381(double n3_23259, double dx_23260, double X_23261, double a2_23262, double b_23263, Box* land2_22176, Box* f3_22179, Value rill_22240) { 
Value R6_23264 = element(get(land2_22176->v, NM(866), SITE(24855)), n3_23259);
double low9_23265 = 1000000000.0;
{ double i_23266 = std::floor(((X_23261 + a2_23262) / dx_23260)); double e_23267 = std::ceil(((X_23261 + b_23263) / dx_23260)); double q2_23268 = Jmax(1.0, std::floor(((e_23267 - i_23266) / 8.0)));
for (; ; (void)(i_23266 = Jmin(e_23267, (i_23266 + q2_23268)))) {
{
Value k2_23269 = ({ const Value t39095 = land2_22176->v; ({ const Value t39096[] = {Value(n3_23259), f3_22179->v, Value(i_23266)}; invoke(t39095, NM(1502), SITE(24856), t39096, uint32_t(3)); }); });
(void)(low9_23265 = ({ double t39099 = low9_23265; Jmin(t39099, num((truthy(element(get(R6_23264, NM(699), SITE(24859)), k2_23269)) ? Value(({ Value t39098 = element(get(R6_23264, NM(140), SITE(24857)), k2_23269); Jmax(num(t39098), num(add(({ const Value t39097 = rill_22240; truthy(t39097) ? t39097 : Value(0.0); }), Value(0.3)))); })) : element(get(R6_23264, NM(140), SITE(24858)), k2_23269)))); }));
if ((i_23266 >= e_23267)) {
return Value(low9_23265);
}
}
} }
return undefined;
}
// at19 85108
Value f2457(Value X2_23858, Box* PX_22194, Value z_23844, Box* PY_22195, Value world_22160, Box* land2_22176, Box* carX_22189, Box* s2_22181, Box* f3_22179, Box* dz_22171, Box* yh_22191, Box* H0_22188) { 
return listed({f2590(X2_23858, z_23844, carX_22189, s2_22181, f3_22179, dz_22171), Value((less(z_23844, Value(52.0), 0) ? f2591(({ const Value t41006 = world_22160; ({ const Value t41007[] = {X2_23858}; invoke(t41006, NM(42), SITE(25994), t41007, uint32_t(1)); }); }), z_23844, yh_22191, H0_22188, f3_22179, dz_22171) : (f2591(({ const Value t41008 = land2_22176->v; ({ const Value t41009[] = {X2_23858, z_23844}; invoke(t41008, NM(81), SITE(25995), t41009, uint32_t(2)); }); }), z_23844, yh_22191, H0_22188, f3_22179, dz_22171) + 1.0)))});
}
Value w2457(const Call& c) { (void)c; Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23844 = c.fn->held_()[1]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22160 = c.fn->held_()[3]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2457(c[0], PX_22194, z_23844, PY_22195, world_22160, land2_22176, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); }
// function 85791
Value w2507(const Call& c) { (void)c;   const Value z__24173 = c.fn->held_()[0];   
return z__24173;
}
// function 85868
Value w2517(const Call& c) { (void)c;   Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41949 = c2_22158->v; invoke(t41949, NM(204), SITE(26548), nullptr, uint32_t(0)); });
}
// function 86106
Value w2536(const Call& c) { (void)c;   Box* X_24371 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24377 = c[0]; 
return Value((equal(get(q2_24377, NM(83), SITE(26764)), TX(486)) && (std::fabs(({ Value t42287 = get(q2_24377, NM(103), SITE(26765)); (num(t42287) - num(X_24371->v)); })) < 14.0)));
}
// PY 82254
double f2591(Value H7_24791, Value z_24792, Box* yh_22191, Box* H0_22188, Box* f3_22179, Box* dz_22171) { 
return (num(yh_22191->v) - ({ double t43242 = ((num(H7_24791) - num(H0_22188->v)) * num(f3_22179->v)); (t43242 / num(add(z_24792, dz_22171->v))); }));
}
Value w2591(const Call& c) { (void)c; Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2591(c[0], c[1], yh_22191, H0_22188, f3_22179, dz_22171)); }
// clearOf 82845
bool f2648(Value X_24978, Value r4_24979, Box* near14_22310) { 
for (Walk t43537(near14_22310->v); t43537.next();) { Value i_24980 = t43537.now();
if (((({ Value t43539 = get(i_24980, NM(101), SITE(27512)); !equal(t43539, ({ 0.0; undefined; })); }) && !equal(get(i_24980, NM(83), SITE(27513)), TX(486))) ? (less(X_24978, Value((num(get(i_24980, NM(103), SITE(27504))) - num(r4_24979))), 1) && less(X_24978, add(get(i_24980, NM(101), SITE(27505)), r4_24979), 0)) : (((!equal(get(i_24980, NM(83), SITE(27506)), TX(486)) && !equal(get(i_24980, NM(83), SITE(27507)), TX(587))) || less(Value(std::fabs((num(X_24978) - num(get(i_24980, NM(103), SITE(27508)))))), r4_24979, 0)) && ({ double t43538 = std::fabs((num(X_24978) - num(get(i_24980, NM(103), SITE(27509))))); less(Value(t43538), ((equal(get(i_24980, NM(83), SITE(27510)), TX(54)) || equal(get(i_24980, NM(83), SITE(27511)), TX(55))) ? Value(90.0) : r4_24979), 0); })))) {
return false;
}
}
return true;
}
Value w2648(const Call& c) { (void)c; Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2648(c[0], c[1], near14_22310)); }
// function 85513
Value w2687(const Call& c) { (void)c;   Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22293 = num(c.fn->held_()[2]); const Value N__22300 = c.fn->held_()[3]; Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22297 = c.fn->held_()[5]; const Value V5_22298 = c.fn->held_()[6]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25167 = c[0]; Value k2_25168 = c[1]; 
Value x_25169 = ({ Value t43670 = add(X0_22294->v, Value((num(i_25167) * dX_22293))); f2590(t43670, element(N__22300, i_25167), carX_22189, s2_22181, f3_22179, dz_22171); }); double y_25170 = ({ double t43673 = ({ double t43672 = ({ Value t43671 = element(P15_22297, i_25167); (num(t43671) - num(element(V5_22298, i_25167))); }); (t43672 + (less(element(V5_22298, i_25167), Value(1.0), 1) ? 0.0 : 0.02)); }); f2591(Value(t43673), element(N__22300, i_25167), yh_22191, H0_22188, f3_22179, dz_22171); });
if (truthy(k2_25168)) { (void)({ const Value t43674 = c2_22158->v; ({ const Value t43675[] = {x_25169, Value(y_25170)}; invoke(t43674, NM(276), SITE(27586), t43675, uint32_t(2)); }); });
 } else { (void)({ const Value t43676 = c2_22158->v; ({ const Value t43677[] = {x_25169, Value(y_25170)}; invoke(t43676, NM(326), SITE(27587), t43677, uint32_t(2)); }); });
 }
return undefined;
}
// all6 90523
Value f2820(double d_25933, Value c2_25915, Value top3_25925, Value low9_25926) { if (missing(d_25933)) d_25933 = 0.0; 
(void)({ const Value t45165 = c2_25915; invoke(t45165, NM(119), SITE(28678), nullptr, uint32_t(0)); });
(void)({ const Value t45166 = top3_25925; ({ const Value t45167[] = {Value(function(w2821, "", 2, {c2_25915, Value(d_25933)}, 2))}; invoke(t45166, NM(21), SITE(28679), t45167, uint32_t(1)); }); });
{ double i_25936 = (num(lengthOf(low9_25926, SITE(28680))) - 1.0);
for (; (i_25936 >= 0.0); (i_25936 = (i_25936 - 1.0))) {
(void)({ const Value t45169 = c2_25915; ({ const Value t45170[] = {element(element(low9_25926, i_25936), 0.0), element(element(low9_25926, i_25936), 1.0)}; invoke(t45169, NM(276), SITE(28681), t45170, uint32_t(2)); }); });
} }
(void)({ const Value t45171 = c2_25915; invoke(t45171, NM(277), SITE(28682), nullptr, uint32_t(0)); });
return undefined;
}
// hid 97338
Value f2978(Value X_27065, Value K2_27044) { 
return ({ const Value t47628 = get(K2_27044, NM(450), SITE(30121)); ({ const Value t47629[] = {Value(function(w2979, "", 1, {X_27065}, 2))}; invoke(t47628, NM(73), SITE(30122), t47629, uint32_t(1)); }); });
}
Value w2978(const Call& c) { (void)c; const Value K2_27044 = c.fn->held_()[0]; return Value(f2978(c[0], K2_27044)); }
// function 100245
Value w3062(const Call& c) { (void)c;   const Value K2_27629 = c.fn->held_()[0]; const double i_27632 = num(c.fn->held_()[1]); const Value o_27633 = c.fn->held_()[2]; const Value S44_27643 = c.fn->held_()[3]; const Value X_27630 = c.fn->held_()[4]; const Value z_27631 = c.fn->held_()[5];  Value x_27659 = c[0]; Value t48889 = c[1]; if (t48889.undef()) t48889 = Value(object()); Value q2_27660 = t48889; Value t48890 = c[2]; if (t48890.undef()) t48890 = Value(0.0); Value e_27661 = t48890; 
Value lk_27662 = ({ Obj* t48891 = object(2); copyInto(t48891, ({ const Value t48892 = K2_27629; ({ const Value t48893[] = {Value(double(i32(num(add(Value((i_27632 * 3.0)), e_27661))) & i32(8191.0)))}; invoke(t48892, NM(578), SITE(30881), t48893, uint32_t(1)); }); })); copyInto(t48891, q2_27660); Value{t48891}; });
if (truthy(get(o_27633, NM(579), SITE(30882)))) { (void)({ const Value t48894 = o_27633; ({ const Value t48895[] = {S44_27643, x_27659, lk_27662, e_27661}; invoke(t48894, NM(579), SITE(30883), t48895, uint32_t(4)); }); });
 } else { (void)({ const Value t48896 = K2_27629; ({ const Value t48897[] = {add(X_27630, x_27659), Value((num(z_27631) - num(({ const Value t48898 = get(q2_27660, NM(450), SITE(30884)); truthy(t48898) ? t48898 : Value(0.5); })))), lk_27662}; invoke(t48896, NM(579), SITE(30885), t48897, uint32_t(3)); }); });
 }
return undefined;
}
// r4 101695
Value f3136(double n3_28231, Value sd_28195, Value k_28228) { Globals& G = *now_; 
return ({ const Value t50101[] = {sd_28195, Value((1920.0 + n3_28231)), k_28228}; call(G.hash_268, undefined, t50101, uint32_t(3)); });
}
// function 105458
Value w3231(const Call& c) { (void)c;     Value q2_29111 = c[0]; 
return ({ const Value t52035 = get(q2_29111, NM(1708), SITE(32675)); truthy(t52035) ? t52035 : Value(0.0); });
}
// coralhouse 105733
Value f3254(Value K2_29347, Value P15_29348, Value r4_29349, Value mat5_29350, Value i_29351, Value W9_29352, Value X_29353) { Globals& G = *now_; 
const Value t52419 = K2_29347; needObject(t52419); Value L5_29354 = get(t52419, NM(207), SITE(32872)); Value w_29355 = add(W9_29352, Value(0.03)); double fl_29356 = (less(({ const Value t52420[] = {Value(1.0)}; call(r4_29349, undefined, t52420, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_29357 = (3.6 * fl_29356); Value wall6_29359 = ({ const Value t52421[] = {({ Value t52423 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t52423, f3255(({ const Value t52422[] = {Value(2.0)}; call(r4_29349, undefined, t52422, uint32_t(1)); }), i_29351)); })}; call(mat5_29350, undefined, t52421, uint32_t(1)); }); Value wood5_29360 = ({ const Value t52424[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_29350, undefined, t52424, uint32_t(1)); }); Value roof6_29361 = ({ const Value t52425[] = {({ Value t52427 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t52427, double(i32((num(({ const Value t52426[] = {Value(3.0)}; call(r4_29349, undefined, t52426, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_29350, undefined, t52425, uint32_t(1)); }); Value sh4_29362 = ({ const Value t52428[] = {({ Value t52430 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t52430, f3255(({ const Value t52429[] = {Value(4.0)}; call(r4_29349, undefined, t52429, uint32_t(1)); }), i_29351)); })}; call(mat5_29350, undefined, t52428, uint32_t(1)); }); bool big4_29363 = less(get(P15_29348, NM(302), SITE(32873)), Value(4.0), 1);
(void)({ const Value t52431 = P15_29348; ({ const Value t52432[] = {Value(0.0), Value(0.0), w_29355, Value(h4_29357), wall6_29359}; invoke(t52431, NM(488), SITE(32874), t52432, uint32_t(5)); }); });
if (big4_29363) {
{ double e_29366 = 0.0;
for (; (e_29366 < 4.0); (e_29366 = (e_29366 + 1.0))) {
(void)({ const Value t52434 = P15_29348; ({ const Value t52435[] = {({ const Value t52436[] = {Value(double(i32(({ double t52437 = (num(i_29351) * 3.0); (t52437 + e_29366); })) & i32(1023.0))), Value((num(w_29355) * num(({ const Value t52438[] = {Value((50.0 + e_29366))}; call(r4_29349, undefined, t52438, uint32_t(1)); })))), Value((h4_29357 * num(({ const Value t52439[] = {Value((55.0 + e_29366))}; call(r4_29349, undefined, t52439, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3209, undefined, t52436, uint32_t(7)); }), ({ const Value t52440[] = {K2_29347, Value(0.07)}; call(G.shade8_3314, undefined, t52440, uint32_t(2)); }), Value(false)}; invoke(t52434, NM(487), SITE(32875), t52435, uint32_t(3)); }); });
} }
}
(void)({ const Value t52441 = P15_29348; ({ const Value t52442[] = {listed({listed({Value((-0.4)), Value(h4_29357)}), listed({Value((num(w_29355) * 0.15)), Value((h4_29357 + 1.8))}), listed({Value((num(w_29355) * 0.85)), Value((h4_29357 + 1.8))}), listed({add(w_29355, Value(0.4)), Value(h4_29357)})}), roof6_29361}; invoke(t52441, NM(487), SITE(32876), t52442, uint32_t(2)); }); });
double x_29364 = (num(w_29355) * (0.26 + (0.4 * num(({ const Value t52443[] = {Value(5.0)}; call(r4_29349, undefined, t52443, uint32_t(1)); })))));
(void)({ const Value t52444 = P15_29348; ({ const Value t52445[] = {Value((x_29364 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood5_29360}; invoke(t52444, NM(488), SITE(32877), t52445, uint32_t(5)); }); });
(void)({ const Value t52446 = P15_29348; ({ const Value t52447[] = {Value((x_29364 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52448[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29350, undefined, t52448, uint32_t(1)); })}; invoke(t52446, NM(488), SITE(32878), t52447, uint32_t(5)); }); });
(void)({ const Value t52449 = P15_29348; ({ const Value t52450[] = {Value((x_29364 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t52451[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_29350, undefined, t52451, uint32_t(1)); })}; invoke(t52449, NM(488), SITE(32879), t52450, uint32_t(5)); }); });
if (big4_29363) {
{ double e_29367 = 0.0;
for (; (e_29367 < 8.0); (e_29367 = (e_29367 + 1.0))) {
(void)({ const Value t52453 = P15_29348; ({ const Value t52454[] = {Value(((x_29364 - 0.34) + (double(i32(e_29367) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_29367) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t52455[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_29350, undefined, t52455, uint32_t(1)); }), Value(false)}; invoke(t52453, NM(349), SITE(32880), t52454, uint32_t(5)); }); });
} }
}
if (less(({ const Value t52456[] = {Value(6.0)}; call(r4_29349, undefined, t52456, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_29368 = ((x_29364 < (num(w_29355) / 2.0)) ? (num(w_29355) * 0.6) : 0.4); double b_29369 = (num(w_29355) * 0.32);
(void)({ const Value t52457 = P15_29348; ({ const Value t52458[] = {Value(a2_29368), Value(0.2), Value(b_29369), Value(2.2), ({ const Value t52459 = K2_29347; ({ const Value t52460[] = {({ const Value t52461 = K2_29347; ({ const Value t52462[] = {({ const Value t52463 = L5_29354; ({ const Value t52464[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t52463, NM(193), SITE(32881), t52464, uint32_t(1)); }); }), G.OIL_3311, Value((0.75 * num(get(L5_29354, NM(65), SITE(32882)))))}; invoke(t52461, NM(480), SITE(32883), t52462, uint32_t(3)); }); })}; invoke(t52459, NM(479), SITE(32884), t52460, uint32_t(1)); }); })}; invoke(t52457, NM(488), SITE(32885), t52458, uint32_t(5)); }); });
{ double e_29370 = 0.0;
for (; (e_29370 < 4.0); (e_29370 = (e_29370 + 1.0))) {
(void)({ const Value t52466 = P15_29348; ({ const Value t52467[] = {Value(((a2_29368 + 0.1) + ((e_29370 * b_29369) / 4.2))), Value(0.2), Value((b_29369 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t52468[] = {i_29351, Value(e_29370)}; call(G.hash_268, undefined, t52468, uint32_t(2)); }))))), ({ const Value t52469[] = {({ Value t52470 = G.STRONG_3110; element(t52470, Jmod(double(i32(num(add(Value(e_29370), i_29351))) & i32(255.0)), 9.0)); })}; call(mat5_29350, undefined, t52469, uint32_t(1)); }), Value(false)}; invoke(t52466, NM(488), SITE(32886), t52467, uint32_t(6)); }); });
} }
}
}
{ double f3_29371 = 1.0;
for (; (f3_29371 < fl_29356); (f3_29371 = (f3_29371 + 1.0))) {
(void)({ const Value t52472[] = {K2_29347, P15_29348, Value(0.3), Value((num(w_29355) - 0.6)), Value(((3.6 * f3_29371) + 0.7)), Value(3.0), Value(1.7), r4_29349, Value((20.0 + (f3_29371 * 4.0))), sh4_29362, Value(less(({ const Value t52473[] = {Value(7.0)}; call(r4_29349, undefined, t52473, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_3331, undefined, t52472, uint32_t(11)); });
} }
if (less(({ const Value t52474[] = {Value(8.0)}; call(r4_29349, undefined, t52474, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t52475 = P15_29348; ({ const Value t52476[] = {Value(0.2), Value(3.5), Value((num(w_29355) - 0.4)), Value(0.2), wood5_29360}; invoke(t52475, NM(488), SITE(32887), t52476, uint32_t(5)); }); });
(void)({ const Value t52477 = P15_29348; ({ const Value t52478[] = {({ Arr* t52479 = array(2); t52479->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_29355) - 0.2)), Value(4.6)})})); spread(t52479, ({ const Value t52480 = global(NM(122), SITE(32888)); ({ const Value t52481[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3256, "", 2, {w_29355}, 2))}; invoke(t52480, NM(123), SITE(32889), t52481, uint32_t(2)); }); })); Value{t52479}; }), wood5_29360, Value(1.0)}; invoke(t52477, NM(210), SITE(32890), t52478, uint32_t(3)); }); });
if ((fl_29356 > 2.0)) {
(void)({ const Value t52482 = P15_29348; ({ const Value t52483[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_29355) - 0.3)), Value(4.6)}), listed({Value((num(w_29355) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_29355) - 0.1)), Value(7.0)})})}), wood5_29360, Value(1.4)}; invoke(t52482, NM(210), SITE(32891), t52483, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t52484[] = {Value(9.0)}; call(r4_29349, undefined, t52484, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t52485[] = {K2_29347, i_29351}; call(G.day10_3102, undefined, t52485, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t52486 = K2_29347; ({ const Value t52487[] = {add(add(X_29353, Value(x_29364)), Value(1.6)), Value(60.0), ({ Obj* t52488 = object(3); copyInto(t52488, ({ const Value t52489 = K2_29347; ({ const Value t52490[] = {i_29351}; invoke(t52489, NM(578), SITE(32892), t52490, uint32_t(1)); }); })); t52488->put(NM(361), TX(1323)); t52488->put(NM(818), TX(1387)); Value{t52488}; })}; invoke(t52486, NM(579), SITE(32893), t52487, uint32_t(3)); }); });
}
if (less(get(L5_29354, NM(65), SITE(32894)), Value(0.01), 1)) {
(void)({ const Value t52491[] = {K2_29347, P15_29348, listed({listed({Value(x_29364), Value(3.1)})}), G.WARM17_3308, Value(1.0), Value(2.0)}; call(G.lampRow_3256, undefined, t52491, uint32_t(6)); });
}
return undefined;
}
Value w3254(const Call& c) { (void)c;  return Value(f3254(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// grid2 105769
Value f3260(double a2_29391, double y_29392, double ww_29393, double h4_29394, double n3_29395, double fl_29396, Value dark5_29397, double k0_29398, Value i_29378, Value c2_29382, Value P15_29375, Value K2_29374, Value L5_29381) { Globals& G = *now_; 
Value g_29399 = Value(object());
{ double e_29400 = 0.0;
for (; (e_29400 < fl_29396); (e_29400 = (e_29400 + 1.0))) {
{ double k_29401 = 0.0;
for (; (k_29401 < n3_29395); (k_29401 = (k_29401 + 1.0))) {
(void)({ const Value t52641 = ({ const Value t52638 = g_29399; const Value t52639 = Value(std::floor((num(({ const Value t52640[] = {i_29378, Value(((e_29400 * 19.0) + k0_29398)), Value(k_29401)}; call(G.hash_268, undefined, t52640, uint32_t(3)); })) * 6.0))); Value t52637 = element(t52638, t52639); if (!truthy(t52637)) { t52637 = Value(array()); put(t52638, t52639, t52637); } t52637; }); ({ const Value t52642[] = {listed({Value((a2_29391 + (((k_29401 + 0.16) * ww_29393) / n3_29395))), Value((y_29392 + (((e_29400 + 0.22) * h4_29394) / fl_29396)))})}; invoke(t52641, NM(2), SITE(32954), t52642, uint32_t(1)); }); });
} }
} }
for (Keys t52643(g_29399); t52643.next();) { Value key7_29402 = t52643.now();
{
(void)({ const Value t52644 = c2_29382; invoke(t52644, NM(119), SITE(32955), nullptr, uint32_t(0)); });
for (Walk t52645(element(g_29399, key7_29402)); t52645.next();) { const Value t52646 = listOf(t52645.now()); Value x_29403 = element(t52646, 0.0); Value b_29404 = element(t52646, 1.0);
(void)({ const Value t52647 = c2_29382; ({ const Value t52648[] = {({ const Value t52649 = P15_29375; ({ const Value t52650[] = {x_29403}; invoke(t52649, NM(481), SITE(32956), t52650, uint32_t(1)); }); }), ({ const Value t52651 = P15_29375; ({ const Value t52652[] = {add(b_29404, Value(((h4_29394 / fl_29396) * 0.58)))}; invoke(t52651, NM(485), SITE(32957), t52652, uint32_t(1)); }); }), Value((((ww_29393 / n3_29395) * 0.68) * num(get(P15_29375, NM(302), SITE(32958))))), Value((((h4_29394 / fl_29396) * 0.58) * num(get(P15_29375, NM(302), SITE(32959)))))}; invoke(t52647, NM(120), SITE(32960), t52648, uint32_t(4)); }); });
}
(void)({ const Value t52663 = ({ const Value t52653 = K2_29374; ({ const Value t52654[] = {({ const Value t52655 = K2_29374; ({ const Value t52656[] = {({ const Value t52657 = K2_29374; ({ const Value t52658[] = {({ const Value t52659 = L5_29381; ({ const Value t52660[] = {dark5_29397}; invoke(t52659, NM(193), SITE(32961), t52660, uint32_t(1)); }); }), get(L5_29381, NM(506), SITE(32962)), Value((0.16 + (0.05 * num(key7_29402))))}; invoke(t52657, NM(480), SITE(32963), t52658, uint32_t(3)); }); }), ((Jmod(num(key7_29402), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM17_3308), Value((0.9 * num(({ const Value t52661 = L5_29381; ({ const Value t52662[] = {Value(((num(key7_29402) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_29402))))}; invoke(t52661, NM(154), SITE(32964), t52662, uint32_t(2)); }); }))))}; invoke(t52655, NM(480), SITE(32965), t52656, uint32_t(3)); }); })}; invoke(t52653, NM(479), SITE(32966), t52654, uint32_t(1)); }); }); set(c2_29382, NM(27), t52663, SITE(32967)); t52663; });
(void)({ const Value t52664 = c2_29382; invoke(t52664, NM(204), SITE(32968), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ring7 112032
Value f3340(double k_30117, Value c2_30099, Box* i_30113, Value PX_30104, Value q2_30114, Value PY_30105, Value H7_30115) { Globals& G = *now_; 
(void)({ const Value t54051 = c2_30099; invoke(t54051, NM(119), SITE(33812), nullptr, uint32_t(0)); });
{ double e_30118 = 0.0;
for (; (e_30118 <= 40.0); (e_30118 = (e_30118 + 1.0))) {
{
double g_30119 = ({ double t54053 = (e_30118 / 40.0); (t54053 * G.TAU45_3497); }); double w_30120 = ({ double t54054 = (1.0 + (0.1 * std::sin(num(add(Value((g_30119 * 3.0)), i_30113->v))))); (t54054 + (0.06 * std::sin(((g_30119 * 5.0) + (num(i_30113->v) * 2.0))))); }); Value z_30121 = ({ const Value t54055[] = {Value((63.2 + (((6.2 * k_30117) * w_30120) * std::sin(g_30119)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t54055, uint32_t(3)); });
(void)({ const Value t54056 = c2_30099; const Value t54057 = element(t54056, (truthy(e_30118) ? TX(257) : TX(258))); ({ const Value t54058[] = {({ const Value t54059[] = {({ Value t54060 = element(q2_30114, 0.0); add(t54060, Value((((num(element(q2_30114, 1.0)) * k_30117) * w_30120) * std::cos(g_30119)))); }), z_30121}; call(PX_30104, undefined, t54059, uint32_t(2)); }), ({ const Value t54061[] = {H7_30115, z_30121}; call(PY_30105, undefined, t54061, uint32_t(2)); })}; call(t54057, t54056, t54058, uint32_t(2)); }); });
}
} }
(void)({ const Value t54062 = c2_30099; invoke(t54062, NM(277), SITE(33813), nullptr, uint32_t(0)); });
return undefined;
}
// cane 112150
Value f3348(Value K2_30213, Value n3_30214, Value z_30215, Value i0_30216, Value N8_30217, Value x02_30218, Value dx_30219, Value SP_30220, Value Y_30221) { Globals& G = *now_; 
const Value t54206 = K2_30213; needObject(t54206); Value c2_30222 = get(t54206, NM(186), SITE(33907)); Value css12_30223 = get(t54206, NM(479), SITE(33908)); Value mixc18_30224 = get(t54206, NM(480), SITE(33909)); Value L5_30225 = get(t54206, NM(207), SITE(33910)); Value world_30226 = get(t54206, NM(515), SITE(33911)); Value tone3_30227 = get(t54206, NM(372), SITE(33912)); Value f3_30228 = get(t54206, NM(116), SITE(33913)); Value dz_30229 = get(t54206, NM(517), SITE(33914)); double m3_30230 = (num(f3_30228) / num(add(z_30215, dz_30229))); Value F6_30231 = element(G.CANE_3538, z_30215); Value sd_30232 = get(world_30226, NM(516), SITE(33915)); Value ripe_30233 = ({ const Value t54207[] = {K2_30213}; call(G.season2_3510, undefined, t54207, uint32_t(1)); }); double wind_30234 = (std::sin((num(get(K2_30213, NM(507), SITE(33916))) * 0.8)) * 0.12);

Value green5_30237 = ({ const Value t54208[] = {z_30215, ({ const Value t54209 = L5_30225; ({ const Value t54210[] = {({ const Value t54211[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30233) * 0.4))}; call(mixc18_30224, undefined, t54211, uint32_t(3)); })}; invoke(t54209, NM(193), SITE(33917), t54210, uint32_t(1)); }); })}; call(tone3_30227, undefined, t54208, uint32_t(2)); }); Value soil_30238 = ({ const Value t54212[] = {z_30215, ({ const Value t54213 = L5_30225; ({ const Value t54214[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54213, NM(193), SITE(33918), t54214, uint32_t(1)); }); })}; call(tone3_30227, undefined, t54212, uint32_t(2)); }); Value run9_30239 = Value(array());
Box* l_30240 = box(Value(array())); Box* what_30241 = box(Value(0.0));

{ double i_30246 = 0.0;
for (; less(Value(i_30246), N8_30217, 0); (i_30246 = (i_30246 + 1.0))) {
{
double X_30247 = (num(add(i0_30216, Value(i_30246))) * num(dx_30219)); double u_30248 = ({ double t54216 = (X_30247 / num(F6_30231)); (t54216 - std::floor((X_30247 / num(F6_30231)))); }); Value on14_30249 = ({ const Value t54224 = ({ const bool t54221 = ((less(({ const Value t54217[] = {K2_30213, Value(X_30247), TX(2251)}; call(G.share6_3536, undefined, t54217, uint32_t(3)); }), Value(0.55), 1) && (u_30248 > 0.05)) && (u_30248 < 0.95)); !t54221 ? Value(t54221) : ({ const bool t54220 = less(z_30215, Value(130.0), 1); t54220 ? Value(t54220) : ({ const Value t54218 = K2_30213; ({ const Value t54219[] = {Value(X_30247), Value(26.0)}; invoke(t54218, NM(530), SITE(33919), t54219, uint32_t(2)); }); }); }); }); !truthy(t54224) ? t54224 : Value(less(({ const Value t54222 = get(K2_30213, NM(104), SITE(33920)); ({ const Value t54223[] = {Value(X_30247), z_30215}; invoke(t54222, NM(531), SITE(33921), t54223, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30250 = (truthy(on14_30249) ? f3350(X_30247, sd_30232, F6_30231, n3_30214) : (-1.0)); double w_30251 = ((h4_30250 < 0.0) ? 0.0 : ((h4_30250 == 0.0) ? 1.0 : ((h4_30250 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30251), what_30241->v)) {
{
(void)f3351(l_30240, run9_30239, what_30241);
(void)(what_30241->v = Value(w_30251));
}
}
if (truthy(w_30251)) {
(void)({ const Value t54225 = l_30240->v; ({ const Value t54226[] = {listed({add(x02_30218, Value((i_30246 * num(SP_30220)))), element(Y_30221, i_30246), Value(h4_30250), add(i0_30216, Value(i_30246))})}; invoke(t54225, NM(2), SITE(33922), t54226, uint32_t(1)); }); });
}
}
} }
(void)f3351(l_30240, run9_30239, what_30241);
for (Walk t54227(run9_30239); t54227.next();) { const Value t54228 = listOf(t54227.now()); Value w_30252 = element(t54228, 0.0); Value q2_30253 = element(t54228, 1.0);
{
(void)({ const Value t54229 = c2_30222; invoke(t54229, NM(119), SITE(33923), nullptr, uint32_t(0)); });
if (equal(w_30252, Value(1.0))) {
{
double d_30254 = Jmax(1.4, (({ Value t54234 = ({ const Value t54230 = K2_30213; ({ const Value t54231[] = {Value(0.0), Value((num(z_30215) * 0.84))}; invoke(t54230, NM(524), SITE(33924), t54231, uint32_t(2)); }); }); (num(t54234) - num(({ const Value t54232 = K2_30213; ({ const Value t54233[] = {Value(0.0), z_30215}; invoke(t54232, NM(524), SITE(33925), t54233, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54235 = c2_30222; ({ const Value t54236[] = {element(element(q2_30253, 0.0), 0.0), element(element(q2_30253, 0.0), 1.0)}; invoke(t54235, NM(326), SITE(33926), t54236, uint32_t(2)); }); });
for (Walk t54237(q2_30253); t54237.next();) { Value p_30255 = t54237.now();
(void)({ const Value t54238 = c2_30222; ({ const Value t54239[] = {element(p_30255, 0.0), element(p_30255, 1.0)}; invoke(t54238, NM(276), SITE(33927), t54239, uint32_t(2)); }); });
}
for (Walk t54240(({ const Value t54242 = ({ const Value t54241 = q2_30253; invoke(t54241, NM(74), SITE(33928), nullptr, uint32_t(0)); }); invoke(t54242, NM(59), SITE(33929), nullptr, uint32_t(0)); })); t54240.next();) { Value p_30256 = t54240.now();
(void)({ const Value t54243 = c2_30222; ({ const Value t54244[] = {element(p_30256, 0.0), add(element(p_30256, 1.0), Value(d_30254))}; invoke(t54243, NM(276), SITE(33930), t54244, uint32_t(2)); }); });
}
(void)({ const Value t54245 = c2_30222; invoke(t54245, NM(277), SITE(33931), nullptr, uint32_t(0)); });
(void)({ const Value t54247 = ({ const Value t54246[] = {soil_30238, Value(0.9)}; call(css12_30223, undefined, t54246, uint32_t(2)); }); set(c2_30222, NM(27), t54247, SITE(33932)); t54247; });
(void)({ const Value t54248[] = {Value(function(w3352, "", 0, {c2_30222}, 2))}; call(G.plain2_1077, undefined, t54248, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54249 = c2_30222; ({ const Value t54250[] = {element(element(q2_30253, 0.0), 0.0), add(element(element(q2_30253, 0.0), 1.0), Value(2.0))}; invoke(t54249, NM(326), SITE(33933), t54250, uint32_t(2)); }); });
for (Walk t54251(q2_30253); t54251.next();) { Value p_30257 = t54251.now();
{
Value j_30258 = ({ const Value t54252[] = {element(p_30257, 3.0), n3_30214}; call(G.hash_268, undefined, t54252, uint32_t(2)); }); double k_30259 = (equal(w_30252, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54253 = c2_30222; ({ const Value t54254[] = {Value((({ Value t54255 = element(p_30257, 0.0); (num(t54255) - (num(SP_30220) * 0.3)); }) + ((wind_30234 * m3_30230) * k_30259))), Value(({ Value t54257 = element(p_30257, 1.0); (num(t54257) - (num(({ Value t54256 = element(p_30257, 2.0); add(t54256, Value((k_30259 * ((0.7 * num(j_30258)) - 0.2)))); })) * m3_30230)); }))}; invoke(t54253, NM(276), SITE(33934), t54254, uint32_t(2)); }); });
(void)({ const Value t54258 = c2_30222; ({ const Value t54259[] = {({ Value t54260 = element(p_30257, 0.0); add(t54260, Value((num(SP_30220) * 0.2))); }), Value(({ Value t54262 = element(p_30257, 1.0); (num(t54262) - (({ Value t54261 = element(p_30257, 2.0); (num(t54261) - (k_30259 * (0.2 + (0.3 * num(j_30258))))); }) * m3_30230)); }))}; invoke(t54258, NM(276), SITE(33935), t54259, uint32_t(2)); }); });
}
}
(void)({ const Value t54263 = c2_30222; ({ const Value t54264[] = {element(({ const Value t54265 = q2_30253; ({ const Value t54266[] = {Value((-1.0))}; invoke(t54265, NM(81), SITE(33936), t54266, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54267 = q2_30253; ({ const Value t54268[] = {Value((-1.0))}; invoke(t54267, NM(81), SITE(33937), t54268, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54263, NM(276), SITE(33938), t54264, uint32_t(2)); }); });
(void)({ const Value t54269 = c2_30222; invoke(t54269, NM(277), SITE(33939), nullptr, uint32_t(0)); });
(void)({ const Value t54274 = ({ const Value t54270[] = {(equal(w_30252, Value(3.0)) ? green5_30237 : ({ const Value t54271[] = {z_30215, ({ const Value t54272 = L5_30225; ({ const Value t54273[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54272, NM(193), SITE(33940), t54273, uint32_t(1)); }); })}; call(tone3_30227, undefined, t54271, uint32_t(2)); }))}; call(css12_30223, undefined, t54270, uint32_t(1)); }); set(c2_30222, NM(27), t54274, SITE(33941)); t54274; });
(void)({ const Value t54275[] = {Value(function(w3353, "", 0, {c2_30222}, 2))}; call(G.row_1074, undefined, t54275, uint32_t(1)); });
if (less(z_30215, Value(300.0), 0)) {
{
(void)({ const Value t54277 = ({ const Value t54276[] = {get(K2_30213, NM(49), SITE(33942)), Value(0.3)}; call(css12_30223, undefined, t54276, uint32_t(2)); }); set(c2_30222, NM(289), t54277, SITE(33943)); t54277; });
(void)({ const double t54278 = 0.7; set(c2_30222, NM(290), Value(t54278), SITE(33944)); t54278; });
(void)({ const Value t54279 = c2_30222; invoke(t54279, NM(291), SITE(33945), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30252, Value(3.0)) && less(z_30215, Value(300.0), 0))) {
{
(void)({ const Value t54280 = c2_30222; invoke(t54280, NM(119), SITE(33946), nullptr, uint32_t(0)); });
for (Walk t54281(q2_30253); t54281.next();) { Value p_30260 = t54281.now();
{ double e_30261 = 0.0;
for (; ({ double t54283 = e_30261; (t54283 < (less(z_30215, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30261 = (e_30261 + 1.0))) {
{
Value x_30262 = ({ Value t54285 = element(p_30260, 0.0); add(t54285, Value((num(SP_30220) * num(({ const Value t54284[] = {element(p_30260, 3.0), Value(e_30261), Value(7.0)}; call(G.hash_268, undefined, t54284, uint32_t(3)); }))))); }); double t_30263 = (({ double t54287 = (0.5 + (0.45 * num(({ const Value t54286[] = {element(p_30260, 3.0), Value(e_30261), Value(8.0)}; call(G.hash_268, undefined, t54286, uint32_t(3)); })))); (t54287 * num(element(p_30260, 2.0))); }) * m3_30230);
(void)({ const Value t54288 = c2_30222; ({ const Value t54289[] = {x_30262, add(element(p_30260, 1.0), Value(1.0))}; invoke(t54288, NM(326), SITE(33947), t54289, uint32_t(2)); }); });
(void)({ const Value t54290 = c2_30222; ({ const Value t54291[] = {add(x_30262, Value(((wind_30234 * m3_30230) * 0.4))), Value((num(element(p_30260, 1.0)) - t_30263))}; invoke(t54290, NM(276), SITE(33948), t54291, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54294 = ({ const Value t54292[] = {({ const Value t54293[] = {green5_30237, G.BLACK16_3500, Value(0.3)}; call(mixc18_30224, undefined, t54293, uint32_t(3)); }), Value(0.5)}; call(css12_30223, undefined, t54292, uint32_t(2)); }); set(c2_30222, NM(289), t54294, SITE(33949)); t54294; });
(void)({ const double t54295 = 0.8; set(c2_30222, NM(290), Value(t54295), SITE(33950)); t54295; });
(void)({ const Value t54296 = c2_30222; invoke(t54296, NM(291), SITE(33951), nullptr, uint32_t(0)); });
if (less(ripe_30233, Value(0.4), 1)) {
{
(void)({ const Value t54297 = c2_30222; invoke(t54297, NM(119), SITE(33952), nullptr, uint32_t(0)); });
for (Walk t54298(q2_30253); t54298.next();) { Value p_30264 = t54298.now();
if (less(({ const Value t54299[] = {element(p_30264, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54299, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30265 = ({ Value t54300 = element(p_30264, 1.0); (num(t54300) - (num(add(element(p_30264, 2.0), Value(0.5))) * m3_30230)); });
(void)({ const Value t54301 = c2_30222; ({ const Value t54302[] = {element(p_30264, 0.0), Value((y_30265 + (0.6 * m3_30230)))}; invoke(t54301, NM(326), SITE(33953), t54302, uint32_t(2)); }); });
(void)({ const Value t54303 = c2_30222; ({ const Value t54304[] = {add(add(element(p_30264, 0.0), Value((wind_30234 * m3_30230))), Value((0.3 * m3_30230))), Value((y_30265 - (0.3 * m3_30230)))}; invoke(t54303, NM(276), SITE(33954), t54304, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54309 = ({ const Value t54305[] = {({ const Value t54306[] = {z_30215, ({ const Value t54307 = L5_30225; ({ const Value t54308[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54307, NM(193), SITE(33955), t54308, uint32_t(1)); }); })}; call(tone3_30227, undefined, t54306, uint32_t(2)); }), Value((0.75 * num(ripe_30233)))}; call(css12_30223, undefined, t54305, uint32_t(2)); }); set(c2_30222, NM(289), t54309, SITE(33956)); t54309; });
(void)({ const double t54310 = Jmax(0.9, (0.2 * m3_30230)); set(c2_30222, NM(290), Value(t54310), SITE(33957)); t54310; });
(void)({ const Value t54311 = c2_30222; invoke(t54311, NM(291), SITE(33958), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 117718
Value w3504(const Call& c) { (void)c;   const Value K2_31287 = c.fn->held_()[0]; const Value Q6_31288 = c.fn->held_()[1]; const Value st6_31289 = c.fn->held_()[2];   
return f3518(K2_31287, Q6_31288, 40.4, get(st6_31289, NM(1746), SITE(35638)));
}
// PX 118738
Value w3619(const Call& c) { (void)c;     Value X_32124 = c[0]; 
return X_32124;
}
// function 119705
Value w3676(const Call& c) { (void)c;   const Value K2_32606 = c.fn->held_()[0]; const Value w_32615 = c.fn->held_()[1];   
return f3688(K2_32606, w_32615);
}
// rocket 121191
Value f3747(Value K2_33152, Value P15_33153, Value x_33154, Value h4_33155, Value mat5_33156, Value o_33157) { Globals& G = *now_; if (missing(o_33157)) o_33157 = Value(object()); 
double w_33158 = (num(h4_33155) * 0.085);
(void)({ const Value t61030 = P15_33153; ({ const Value t61031[] = {listed({listed({Value((num(x_33154) - w_33158)), Value((num(h4_33155) * 0.1))}), listed({Value((num(x_33154) - w_33158)), Value((num(h4_33155) * 0.72))}), listed({Value((num(x_33154) - w_33158)), Value((num(h4_33155) * 0.93)), x_33154, h4_33155}), listed({add(x_33154, Value(w_33158)), Value((num(h4_33155) * 0.93)), add(x_33154, Value(w_33158)), Value((num(h4_33155) * 0.72))}), listed({add(x_33154, Value(w_33158)), Value((num(h4_33155) * 0.1))})}), ({ const Value t61032[] = {({ const Value t61033 = get(o_33157, NM(6), SITE(38044)); truthy(t61033) ? t61033 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33156, undefined, t61032, uint32_t(1)); })}; invoke(t61030, NM(722), SITE(38045), t61031, uint32_t(2)); }); });
for (Walk t61034(listed({Value((-1.0)), Value(1.0)})); t61034.next();) { Value s2_33159 = t61034.now();
{
(void)({ const Value t61035 = P15_33153; ({ const Value t61036[] = {listed({listed({add(x_33154, Value((num(s2_33159) * w_33158))), Value((num(h4_33155) * 0.3))}), listed({add(x_33154, Value(((num(s2_33159) * w_33158) * 2.5))), Value((num(h4_33155) * 0.04))}), listed({add(x_33154, Value(((num(s2_33159) * w_33158) * 2.5))), Value(0.0)}), listed({add(x_33154, Value(((num(s2_33159) * w_33158) * 1.9))), Value(0.0)}), listed({add(x_33154, Value((num(s2_33159) * w_33158))), Value((num(h4_33155) * 0.12))})}), ({ const Value t61037[] = {({ const Value t61038 = get(o_33157, NM(1758), SITE(38046)); truthy(t61038) ? t61038 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33156, undefined, t61037, uint32_t(1)); })}; invoke(t61035, NM(487), SITE(38047), t61036, uint32_t(2)); }); });
(void)({ const Value t61039 = P15_33153; ({ const Value t61040[] = {listed({listed({add(x_33154, Value((num(s2_33159) * w_33158))), Value((num(h4_33155) * 0.8))}), listed({add(x_33154, Value(((num(s2_33159) * w_33158) * 1.7))), Value((num(h4_33155) * 0.72))}), listed({add(x_33154, Value((num(s2_33159) * w_33158))), Value((num(h4_33155) * 0.7))})}), ({ const Value t61041[] = {({ const Value t61042 = get(o_33157, NM(1758), SITE(38048)); truthy(t61042) ? t61042 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33156, undefined, t61041, uint32_t(1)); })}; invoke(t61039, NM(487), SITE(38049), t61040, uint32_t(2)); }); });
}
}
(void)({ const Value t61043 = P15_33153; ({ const Value t61044[] = {Value((num(x_33154) - w_33158)), Value((num(h4_33155) * 0.46)), Value((2.0 * w_33158)), Value((num(h4_33155) * 0.04)), ({ const Value t61045[] = {({ const Value t61046 = get(o_33157, NM(1758), SITE(38050)); truthy(t61046) ? t61046 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33156, undefined, t61045, uint32_t(1)); }), Value(false)}; invoke(t61043, NM(488), SITE(38051), t61044, uint32_t(6)); }); });
for (Walk t61047(listed({Value(0.56), Value(0.64)})); t61047.next();) { Value y_33160 = t61047.now();
(void)({ const Value t61048 = P15_33153; ({ const Value t61049[] = {x_33154, Value((num(h4_33155) * num(y_33160))), Value((w_33158 * 0.3)), ({ const Value t61050 = K2_33152; ({ const Value t61051[] = {({ const Value t61052 = K2_33152; ({ const Value t61053[] = {({ const Value t61054 = mat5_33156; ({ const Value t61055[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t61054, NM(1757), SITE(38052), t61055, uint32_t(1)); }); }), G.WARM24_3849, Value((0.8 * num(get(get(K2_33152, NM(207), SITE(38053)), NM(65), SITE(38054)))))}; invoke(t61052, NM(480), SITE(38055), t61053, uint32_t(3)); }); })}; invoke(t61050, NM(479), SITE(38056), t61051, uint32_t(1)); }); }), Value(true)}; invoke(t61048, NM(349), SITE(38057), t61049, uint32_t(5)); }); });
}
(void)({ const Value t61056 = P15_33153; ({ const Value t61057[] = {listed({listed({Value((num(x_33154) - (w_33158 * 0.6))), Value((num(h4_33155) * 0.1))}), listed({add(x_33154, Value((w_33158 * 0.6))), Value((num(h4_33155) * 0.1))}), listed({add(x_33154, Value((w_33158 * 0.8))), Value((num(h4_33155) * 0.04))}), listed({Value((num(x_33154) - (w_33158 * 0.8))), Value((num(h4_33155) * 0.04))})}), ({ const Value t61058[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33156, undefined, t61058, uint32_t(1)); })}; invoke(t61056, NM(487), SITE(38058), t61057, uint32_t(2)); }); });
return undefined;
}
// function 123546
Value w3859(const Call& c) { (void)c;   const Value a2_34011 = c.fn->held_()[0]; const double g_34021 = num(c.fn->held_()[1]); const double h4_34020 = num(c.fn->held_()[2]); const Value w_34012 = c.fn->held_()[3];  Value __34035 = c[0]; Value e_34036 = c[1]; 
return listed({listed({add(a2_34011, Value(0.1)), Value(((g_34021 + (num(e_34036) * h4_34020)) + 1.0))}), listed({Value((num(add(a2_34011, w_34012)) - 0.1)), Value(((g_34021 + (num(e_34036) * h4_34020)) + 1.0))})});
}
// function 123885
Value w3903(const Call& c) { (void)c;   const double G23_34270 = num(c.fn->held_()[0]);  Value e_34290 = c[0]; 
return listed({listed({Value(0.0), e_34290}), listed({Value(G23_34270), e_34290})});
}
// at19 124065
Value f3917(Value X_34415, Value z_34416, Value h5_34417, Value PX_34388, Value PY_34389, Value world_34390) { 
return listed({({ const Value t64007[] = {X_34415, z_34416}; call(PX_34388, undefined, t64007, uint32_t(2)); }), ({ const Value t64008[] = {add(f3916(X_34415, world_34390), h5_34417), z_34416}; call(PY_34389, undefined, t64008, uint32_t(2)); })});
}
// temple 124263
Value f3937(Value K2_34513, Value P15_34514, double x_34515, double w_34516, Value o_34517) { Globals& G = *now_; if (missing(o_34517)) o_34517 = Value(object()); 
Value f3_34518 = ({ const Value t64185[] = {K2_34513}; call(G.near6_3193, undefined, t64185, uint32_t(1)); }); Value h4_34519 = ({ const Value t64186 = get(o_34517, NM(140), SITE(39730)); truthy(t64186) ? t64186 : Value((w_34516 * 0.3)); }); Value s2_34520 = ({ const Value t64187 = get(o_34517, NM(103), SITE(39731)); truthy(t64187) ? t64187 : Value(3.0); }); Value red_34521 = get(o_34517, NM(24), SITE(39732)); Value R6_34522 = ({ const Value t64188 = get(o_34517, NM(491), SITE(39733)); truthy(t64188) ? t64188 : Value((w_34516 * 0.36)); }); Value tile2_34523 = ({ const Value t64189[] = {({ const Value t64192 = get(o_34517, NM(1778), SITE(39734)); truthy(t64192) ? t64192 : ({ Value t64191 = G.TILE5_4022; element(t64191, ({ const Value t64190[] = {s2_34520, Value(3.0)}; call(G.mod2_3980, undefined, t64190, uint32_t(2)); })); }); })}; call(f3_34518, undefined, t64189, uint32_t(1)); });
(void)({ const Value t64193 = P15_34514; ({ const Value t64194[] = {Value(((x_34515 - (w_34516 / 2.0)) - 1.8)), Value(0.0), Value((w_34516 + 3.6)), Value(1.0), ({ const Value t64195[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34518, undefined, t64195, uint32_t(1)); })}; invoke(t64193, NM(488), SITE(39735), t64194, uint32_t(5)); }); });
(void)({ const Value t64196 = P15_34514; ({ const Value t64197[] = {listed({listed({Value((x_34515 - (w_34516 * 0.17))), Value(0.0)}), listed({Value((x_34515 - (w_34516 * 0.15))), Value(1.0)}), listed({Value((x_34515 + (w_34516 * 0.15))), Value(1.0)}), listed({Value((x_34515 + (w_34516 * 0.17))), Value(0.0)})}), ({ const Value t64198[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_34518, undefined, t64198, uint32_t(1)); })}; invoke(t64196, NM(487), SITE(39736), t64197, uint32_t(2)); }); });
(void)({ const Value t64199 = P15_34514; ({ const Value t64200[] = {({ const Value t64201 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t64202[] = {Value(function(w3938, "", 1, {Value(x_34515), Value(w_34516)}, 2))}; invoke(t64201, NM(16), SITE(39737), t64202, uint32_t(1)); }); }), ({ const Value t64203[] = {K2_34513, Value(0.25)}; call(G.shade9_3934, undefined, t64203, uint32_t(2)); }), Value(0.8)}; invoke(t64199, NM(210), SITE(39738), t64200, uint32_t(3)); }); });
(void)({ const Value t64204[] = {K2_34513, P15_34514, Value(x_34515), Value(w_34516), Value(1.0), h4_34519, ({ const Value t64205 = get(o_34517, NM(1562), SITE(39739)); truthy(t64205) ? t64205 : Value(7.0); }), red_34521, s2_34520}; call(G.bays_4030, undefined, t64204, uint32_t(9)); });
if (less(get(P15_34514, NM(302), SITE(39740)), Value(3.0), 1)) {
(void)({ const Value t64206 = P15_34514; ({ const Value t64207[] = {listed({listed({listed({Value(((x_34515 - (w_34516 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_34515 - (w_34516 * 0.17))), Value(1.7)})}), listed({listed({Value((x_34515 + (w_34516 * 0.17))), Value(1.7)}), listed({Value(((x_34515 + (w_34516 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t64208[] = {(truthy(red_34521) ? G.VERM_3911 : element(G.WOOD5_4023, 0.0))}; call(f3_34518, undefined, t64208, uint32_t(1)); }), Value(1.2)}; invoke(t64206, NM(210), SITE(39741), t64207, uint32_t(3)); }); });
}
(void)({ const Value t64209[] = {K2_34513, P15_34514, Value(x_34515), Value(w_34516), Value((num(add(Value(1.0), h4_34519)) - 0.1)), Value(0.9), red_34521}; call(G.brackets_4031, undefined, t64209, uint32_t(7)); });
(void)({ const Value t64210[] = {K2_34513, P15_34514, Value(x_34515), Value(w_34516), add(add(Value(1.0), h4_34519), Value(0.6)), R6_34522, tile2_34523, made(SHAPE(627), {Value((w_34516 * 0.13)), Value((w_34516 * 0.035)), (truthy(red_34521) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof4_3935, undefined, t64210, uint32_t(8)); });
if (!equal(get(o_34517, NM(1692), SITE(39742)), Value(false))) {
{
double pw_34525 = (w_34516 * 0.32); double y_34526 = (1.0 + (num(h4_34519) * 0.78));
(void)({ const Value t64211 = P15_34514; ({ const Value t64212[] = {({ const Value t64213 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64214[] = {Value(function(w3939, "", 1, {Value(x_34515), Value(pw_34525), Value(y_34526)}, 2))}; invoke(t64213, NM(16), SITE(39743), t64214, uint32_t(1)); }); }), ({ const Value t64215[] = {(truthy(red_34521) ? G.VERM_3911 : element(G.WOOD5_4023, 1.0))}; call(f3_34518, undefined, t64215, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_34514, NM(302), SITE(39744))))))}; invoke(t64211, NM(210), SITE(39745), t64212, uint32_t(3)); }); });
(void)({ const Value t64216 = P15_34514; ({ const Value t64217[] = {listed({listed({Value((x_34515 - (pw_34525 * 0.66))), Value(y_34526)}), listed({Value((x_34515 - (pw_34525 * 0.36))), Value((y_34526 + 0.1)), Value((x_34515 - (pw_34525 * 0.2))), Value((y_34526 + (pw_34525 * 0.15)))}), listed({Value(x_34515), Value((y_34526 + (pw_34525 * 0.36))), Value((x_34515 + (pw_34525 * 0.2))), Value((y_34526 + (pw_34525 * 0.15)))}), listed({Value((x_34515 + (pw_34525 * 0.36))), Value((y_34526 + 0.1)), Value((x_34515 + (pw_34525 * 0.66))), Value(y_34526)}), listed({Value((x_34515 + (pw_34525 * 0.4))), Value((y_34526 - 0.5)), Value((x_34515 + (pw_34525 * 0.2))), Value((y_34526 - 0.1))}), listed({Value(x_34515), Value((y_34526 + (pw_34525 * 0.12))), Value((x_34515 - (pw_34525 * 0.2))), Value((y_34526 - 0.1))}), listed({Value((x_34515 - (pw_34525 * 0.4))), Value((y_34526 - 0.5)), Value((x_34515 - (pw_34525 * 0.66))), Value(y_34526)})}), tile2_34523}; invoke(t64216, NM(722), SITE(39746), t64217, uint32_t(2)); }); });
if (truthy(({ const Value t64218 = get(o_34517, NM(91), SITE(39747)); !truthy(t64218) ? t64218 : Value(less(get(P15_34514, NM(302), SITE(39748)), Value(4.0), 1)); }))) {
{
(void)({ const Value t64219 = P15_34514; ({ const Value t64220[] = {Value((x_34515 - 1.5)), Value((y_34526 - 0.9)), Value(3.0), Value(0.9), ({ const Value t64221[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34518, undefined, t64221, uint32_t(1)); })}; invoke(t64219, NM(488), SITE(39749), t64220, uint32_t(5)); }); });
(void)({ const Value t64222 = P15_34514; ({ const Value t64223[] = {get(o_34517, NM(91), SITE(39750)), Value(x_34515), Value((y_34526 - 0.7)), Value(0.6), ({ const Value t64224 = K2_34513; ({ const Value t64225[] = {({ const Value t64226 = get(K2_34513, NM(207), SITE(39751)); ({ const Value t64227[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64226, NM(193), SITE(39752), t64227, uint32_t(1)); }); })}; invoke(t64224, NM(479), SITE(39753), t64225, uint32_t(1)); }); })}; invoke(t64222, NM(39), SITE(39754), t64223, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_34517, NM(1779), SITE(39755)), Value(false))) {
{
(void)({ const Value t64228 = P15_34514; ({ const Value t64229[] = {Value((x_34515 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t64230[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_34518, undefined, t64230, uint32_t(1)); })}; invoke(t64228, NM(488), SITE(39756), t64229, uint32_t(5)); }); });
(void)({ const Value t64231 = P15_34514; ({ const Value t64232[] = {listed({listed({listed({Value((x_34515 - 1.1)), Value(0.0)}), listed({Value((x_34515 - 1.1)), Value(2.6)})}), listed({listed({Value((x_34515 + 1.1)), Value(0.0)}), listed({Value((x_34515 + 1.1)), Value(2.6)})})}), ({ const Value t64233[] = {element(G.WOOD5_4023, 1.0)}; call(f3_34518, undefined, t64233, uint32_t(1)); }), Value(1.5)}; invoke(t64231, NM(210), SITE(39757), t64232, uint32_t(3)); }); });
(void)({ const Value t64234[] = {K2_34513, P15_34514, Value(x_34515), Value(2.2), Value(2.5), Value(0.9), ({ const Value t64235[] = {G.COPPER3_4025}; call(f3_34518, undefined, t64235, uint32_t(1)); }), made(SHAPE(628), {Value(0.5), Value(true), Value(false)})}; call(G.roof4_3935, undefined, t64234, uint32_t(8)); });
(void)({ const Value t64236[] = {K2_34513, P15_34514, Value(x_34515), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_34520}; call(G.steam_3975, undefined, t64236, uint32_t(8)); });
}
}
return undefined;
}
// one11 126463
Value f4034(double X2_35362, double s3_35363, bool still13_35354, Value u_35355, Value look7_35350, bool dress9_35341, Value t_35336, Value K2_35335, double z_35358, Value d_35340, double dir_35353) { Globals& G = *now_; 
Value w_35364 = (still13_35354 ? ({ 0.0; undefined; }) : ({ Value t66603 = ({ const Value t66601[] = {u_35355}; call(G.step3_4078, undefined, t66601, uint32_t(1)); }); add(t66603, Value((num(({ const Value t66602[] = {Value(s3_35363), Value(79.0)}; call(G.hash_268, undefined, t66602, uint32_t(2)); })) * 3.0))); })); bool town2_35365 = ((equal(look7_35350, TX(2477)) || equal(look7_35350, TX(573))) || equal(look7_35350, TX(2394)));
if (((town2_35365 && dress9_35341) && ({ Value t66605 = ({ const Value t66604[] = {Value(s3_35363), Value(80.0)}; call(G.hash_268, undefined, t66604, uint32_t(2)); }); less(t66605, Value(((equal(look7_35350, TX(573)) && less(t_35336, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t66610 = ({ const Value t66606[] = {Value(s3_35363), Value(997.0)}; call(G.mod2_3980, undefined, t66606, uint32_t(2)); }); f4031(K2_35335, Value(X2_35362), Value(z_35358), t66610, made(SHAPE(649), {Value((equal(look7_35350, TX(573)) || less(({ const Value t66607 = G.WHEN_3919; ({ const Value t66608[] = {d_35340}; invoke(t66607, NM(1787), SITE(40900), t66608, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_35353), w_35364, Value(0.94), Value((less(({ const Value t66609[] = {Value(s3_35363), Value(81.0)}; call(G.hash_268, undefined, t66609, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_35366 = (((equal(look7_35350, TX(776)) || equal(look7_35350, TX(2393))) || equal(look7_35350, TX(2110))) && less(({ const Value t66611[] = {Value(s3_35363), Value(82.0)}; call(G.hash_268, undefined, t66611, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t66612 = K2_35335; ({ const Value t66613[] = {Value(X2_35362), Value(z_35358), ({ Obj* t66614 = object(7); copyInto(t66614, ({ const Value t66615 = K2_35335; ({ const Value t66616[] = {({ const Value t66617[] = {Value(s3_35363), Value(9973.0)}; call(G.mod2_3980, undefined, t66617, uint32_t(2)); })}; invoke(t66615, NM(578), SITE(40901), t66616, uint32_t(1)); }); })); t66614->put(NM(370), Value(dir_35353)); t66614->put(NM(784), w_35364); t66614->put(NM(361), (still13_35354 ? (less(({ const Value t66618[] = {Value(s3_35363), Value(83.0)}; call(G.hash_268, undefined, t66618, uint32_t(2)); }), Value(0.6), 0) ? TX(635) : TX(509)) : ({ 0.0; undefined; }))); t66614->put(NM(152), Value((0.95 + (0.08 * num(({ const Value t66619[] = {Value(s3_35363), Value(84.0)}; call(G.hash_268, undefined, t66619, uint32_t(2)); })))))); t66614->put(NM(84), (less(({ const Value t66620[] = {Value(s3_35363), Value(85.0)}; call(G.hash_268, undefined, t66620, uint32_t(2)); }), Value(0.3), 0) ? TX(510) : ({ 0.0; undefined; }))); copyInto(t66614, (suit2_35366 ? made(SHAPE(248), {((less(d_35340, Value(150.0), 1) && less(d_35340, Value(272.0), 0)) ? TX(2541) : TX(2542)), TX(2543), ({ 0.0; undefined; })}) : Value(object()))); Value{t66614}; })}; invoke(t66612, NM(579), SITE(40902), t66613, uint32_t(3)); }); });
return undefined;
}
// hang 130755
Value f4287(Value out10_37130, Value all6_37131, Value st6_37132, Value at19_37133, Value tilt2_37134, Value name_37135, double high4_37136, Value r4_37137, double e_37138, double i_37139, Value look7_37140, double half__37141) { if (missing(half__37141)) half__37141 = 1.0; 
Value c2_37142 = ({ const Value t69520 = st6_37132; ({ const Value t69521[] = {name_37135, Value(std::floor((num(({ const Value t69522[] = {Value(e_37138)}; call(r4_37137, undefined, t69522, uint32_t(1)); })) * 4.0))), Value(double(i32(i_37139) & i32(1.0))), look7_37140}; invoke(t69520, NM(500), SITE(42928), t69521, uint32_t(4)); }); });
if (!truthy(c2_37142)) {
return undefined;
}
double S44_37143 = (high4_37136 / num(get(c2_37142, NM(111), SITE(42929)))); double half6_37144 = ((S44_37143 * 0.5) * half__37141); Value A3_37145 = ({ const Value t69523[] = {Value((-half6_37144))}; call(at19_37133, undefined, t69523, uint32_t(1)); }); Value B14_37146 = ({ const Value t69524[] = {Value(half6_37144)}; call(at19_37133, undefined, t69524, uint32_t(1)); }); double y02_37147 = (num(element(({ const Value t69525[] = {Value(0.0)}; call(at19_37133, undefined, t69525, uint32_t(1)); }), 1.0)) - (S44_37143 * 0.03)); double a0_37148 = (y02_37147 - (num(tilt2_37134) * half6_37144)); double b0_37149 = (y02_37147 + (num(tilt2_37134) * half6_37144)); double f3_37150 = (less(({ const Value t69526[] = {Value((e_37138 + 1.0))}; call(r4_37137, undefined, t69526, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37151 = add(add(get(c2_37142, NM(125), SITE(42930)), Value(2.0)), Value(0.0625)); double u0_37152 = (num(m3_37151) - ((f3_37150 * 0.0615) * half__37141)); Value u1_37153 = add(m3_37151, Value(((f3_37150 * 0.0615) * half__37141))); Value v0_37154 = add(get(c2_37142, NM(296), SITE(42931)), Value(0.124)); Value v1_37155 = add(get(c2_37142, NM(296), SITE(42932)), Value(0.001));
(void)({ const Value t69528 = add(({ const Value t69527 = get(out10_37130, NM(1810), SITE(42933)); truthy(t69527) ? t69527 : Value(0.0); }), Value(1.0)); set(out10_37130, NM(1810), t69528, SITE(42934)); t69528; });
(void)({ const Value t69529 = all6_37131; ({ const Value t69530[] = {listed({get(at19_37133, NM(481), SITE(42935)), listed({element(A3_37145, 0.0), Value(a0_37148), element(A3_37145, 2.0), Value(u0_37152), v0_37154, element(B14_37146, 0.0), Value(b0_37149), element(B14_37146, 2.0), u1_37153, v0_37154, element(B14_37146, 0.0), Value((b0_37149 + S44_37143)), element(B14_37146, 2.0), u1_37153, v1_37155, element(A3_37145, 0.0), Value(a0_37148), element(A3_37145, 2.0), Value(u0_37152), v0_37154, element(B14_37146, 0.0), Value((b0_37149 + S44_37143)), element(B14_37146, 2.0), u1_37153, v1_37155, element(A3_37145, 0.0), Value((a0_37148 + S44_37143)), element(A3_37145, 2.0), Value(u0_37152), v1_37155}), Value(true)})}; invoke(t69529, NM(2), SITE(42936), t69530, uint32_t(1)); }); });
return undefined;
}
// golden2 130824
Value f4300(Value sc_37246, Value out10_37247, Value p_37248, Value side8_37249, Value o_37250, Value X_37251, Value h4_37252, Value high4_37253, Value r4_37254, Value much2_37255, double apples_37256) { Globals& G = *now_; if (missing(apples_37256)) apples_37256 = 0.0; 
Value H7_37257 = get(out10_37247, NM(1807), SITE(43019));
if (!truthy(H7_37257)) {
return undefined;
}
{ double e_37258 = 0.0;
for (; ({ double t69693 = e_37258; (t69693 < (13.0 * num(much2_37255))); }); (e_37258 = (e_37258 + 1.0))) {
{
Value v_37259 = ({ const Value t69694[] = {p_37248, Value((num(side8_37249) * ({ double t69696 = (num(o_37250) - (truthy(apples_37256) ? 0.25 : 0.7)); (t69696 - (0.4 * num(({ const Value t69695[] = {Value((3.0 * e_37258))}; call(r4_37254, undefined, t69695, uint32_t(1)); })))); })))}; call(G.lay3_4169, undefined, t69694, uint32_t(2)); }); Value t_37260 = ({ const Value t69697[] = {Value(((3.0 * e_37258) + 2.0))}; call(r4_37254, undefined, t69697, uint32_t(1)); }); double a2_37261 = ({ double t69699 = (2.0 - (1.1 * num(t_37260))); (t69699 * (num(({ const Value t69698[] = {Value(((3.0 * e_37258) + 1.0))}; call(r4_37254, undefined, t69698, uint32_t(1)); })) - 0.5)); }); double y_37262 = ({ double t69700 = (num(h4_37252) - num(get(out10_37247, NM(8), SITE(43020)))); (t69700 + (truthy(apples_37256) ? (1.15 + (1.5 * num(t_37260))) : (0.6 + (((num(high4_37253) * 0.56) - 0.6) * num(t_37260))))); });

double k_37265 = (truthy(apples_37256) ? 0.62 : 1.0);
(void)f4302((truthy(apples_37256) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37265), (0.035 * k_37265), (0.08 * k_37265), H7_37257, a2_37261, p_37248, v_37259, y_37262);
(void)f4302((truthy(apples_37256) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37265), (0.14 * k_37265), (0.08 * k_37265), (0.04 * k_37265), H7_37257, a2_37261, p_37248, v_37259, y_37262);
}
} }
return undefined;
}
// function 130845
Value w4304(const Call& c) { (void)c;   const Value tun_37278 = c.fn->held_()[0]; const Value bri_37279 = c.fn->held_()[1]; const Value town2_37280 = c.fn->held_()[2]; const Value stops2_37281 = c.fn->held_()[3];  Value X_37295 = c[0]; Value r4_37296 = c[1]; 
return Value((((!truthy(({ const Value t69770 = tun_37278; ({ const Value t69771[] = {Value(function(w4305, "", 1, {X_37295, r4_37296}, 2))}; invoke(t69770, NM(73), SITE(43086), t69771, uint32_t(1)); }); })) && !truthy(({ const Value t69772 = bri_37279; ({ const Value t69773[] = {Value(function(w4306, "", 1, {X_37295, r4_37296}, 2))}; invoke(t69772, NM(73), SITE(43087), t69773, uint32_t(1)); }); }))) && !truthy(({ const Value t69774 = town2_37280; ({ const Value t69775[] = {Value(function(w4307, "", 1, {X_37295, r4_37296}, 2))}; invoke(t69774, NM(73), SITE(43088), t69775, uint32_t(1)); }); }))) && !truthy(({ const Value t69776 = stops2_37281; ({ const Value t69777[] = {Value(function(w4308, "", 1, {X_37295, r4_37296}, 2))}; invoke(t69776, NM(73), SITE(43089), t69777, uint32_t(1)); }); }))));
}
// back6 132186
Value f4382(double k_37887, double m4_37878, double am_37844, double side__37846, double SPRING_37845, Value B14_37827) { 
double u_37888 = (-std::cos(((M_PI * k_37887) / m4_37878)));
return listed({Value((am_37844 + (side__37846 * u_37888))), Value((SPRING_37845 + ((2.95 + (num(get(B14_37827, NM(1830), SITE(43726))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37888 * u_37888)))))))});
}
// P15 132660
Value f4439(double u_38410, double k_38411, double x02_38402, double r4_38404, double y02_38403) { 
return listed({Value((x02_38402 - (r4_38404 * std::cos((u_38410 * M_PI))))), Value((y02_38403 + ((0.27 * std::sin((u_38410 * M_PI))) * k_38411)))});
}
// g 134854
double f4460(double n3_38574, Value h4_38563) { 
return (0.22 * (num(({ const Value t71901[] = {Value(10.0), Value(n3_38574)}; call(h4_38563, undefined, t71901, uint32_t(2)); })) - 0.5));
}
// low9 135376
Value f4533(Value l_39062, Value last4_39063, Box* j_39059) { 
Value A3_39064 = get(element(l_39062, j_39059->v), NM(186), SITE(44450));
return (truthy(last4_39063) ? ({ const Value t72493 = A3_39064; ({ const Value t72494[] = {Value(function(w4534, "", 2, {}, 2))}; invoke(t72493, NM(16), SITE(44451), t72494, uint32_t(1)); }); }) : A3_39064);
}
// function 135444
Value w4542(const Call& c) { (void)c;   const double o_39150 = num(c.fn->held_()[0]); const Value R6_39169 = c.fn->held_()[1]; const double n3_39170 = num(c.fn->held_()[2]); const Value y_39171 = c.fn->held_()[3]; const Value at19_39149 = c.fn->held_()[4]; const Value f3_39159 = c.fn->held_()[5]; const Value p_39148 = c.fn->held_()[6];  Value __39173 = c[0]; Value i_39174 = c[1]; 
return ({ double t72612 = (o_39150 + (num(R6_39169) * std::cos((((num(add(i_39174, Value(0.5))) / n3_39170) * 2.0) * M_PI)))); f4541(t72612, add(y_39171, Value((num(R6_39169) * std::sin((((num(add(i_39174, Value(0.5))) / n3_39170) * 2.0) * M_PI))))), at19_39149, f3_39159, p_39148); });
}
// function 137807
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39685 = c.fn->held_()[0]; const Value b_39686 = c.fn->held_()[1]; const Value c2_39687 = c.fn->held_()[2];  Value q2_39689 = c[0]; 
return ({ const bool t73852 = ((!equal(q2_39689, a2_39685) && !equal(q2_39689, b_39686)) && !equal(q2_39689, c2_39687)); !t73852 ? Value(t73852) : ({ const Value t73851[] = {listed({a2_39685, b_39686, c2_39687}), element(q2_39689, 0.0), element(q2_39689, 1.0)}; call(G.inside10_4511, undefined, t73851, uint32_t(3)); }); });
}
// faces2 137919
Value f4621(Value f3_39722, Value card5_39723, Value put7_39724, Value tone3_39725, Value V5_39726, Value cut3_39727) { Globals& G = *now_; if (missing(V5_39726)) V5_39726 = construct(G.Walls_4529, nullptr, uint32_t(0)); if (missing(cut3_39727)) cut3_39727 = null; 
Value c0_39728 = (truthy(cut3_39727) ? element(cut3_39727, 0.0) : Value((-1000000000.0))); Value c1_39729 = (truthy(cut3_39727) ? element(cut3_39727, 1.0) : Value(1000000000.0));
double W9_39732 = ({ Value t73892 = get(card5_39723, NM(322), SITE(45649)); (num(t73892) - num(get(card5_39723, NM(321), SITE(45650)))); }); double T6_39733 = ({ Value t73893 = get(card5_39723, NM(369), SITE(45651)); (num(t73893) - num(get(card5_39723, NM(368), SITE(45652)))); }); Value U2_39734 = Value(function(w4626, "U2", 2, {card5_39723, Value(W9_39732), Value(T6_39733)}, 2));
for (Walk t73894(get(f3_39722, NM(117), SITE(45653))); t73894.next();) { Value s2_39744 = t73894.now();
{
Box* at19_39750 = box();
Box* ex_39751 = box();
Box* eb_39752 = box();
Box* col_39755 = box();
Box* B14_39756 = box();
Box* D11_39757 = box();
Box* over25_39762 = box();
Value roof6_39745 = Value(function(w4627, "roof6", 2, {c0_39728, c1_39729, s2_39744, Value(reinterpret_cast<uint64_t>(D11_39757), 0), Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(col_39755), 0), tone3_39725, Value(reinterpret_cast<uint64_t>(over25_39762), 0), cut3_39727, card5_39723, Value(reinterpret_cast<uint64_t>(ex_39751), 0), Value(reinterpret_cast<uint64_t>(eb_39752), 0), U2_39734, V5_39726, Value(reinterpret_cast<uint64_t>(at19_39750), 0), f3_39722}, 0)); Value hull32_39746 = Value(function(w4637, "hull32", 0, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), s2_39744, Value(reinterpret_cast<uint64_t>(col_39755), 0), U2_39734, Value(reinterpret_cast<uint64_t>(ex_39751), 0), Value(reinterpret_cast<uint64_t>(eb_39752), 0), V5_39726, Value(reinterpret_cast<uint64_t>(at19_39750), 0)}, 0)); Value ring7_39747 = Value(function(w4643, "ring7", 4, {s2_39744, Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), Value(reinterpret_cast<uint64_t>(ex_39751), 0), Value(reinterpret_cast<uint64_t>(eb_39752), 0), V5_39726, Value(reinterpret_cast<uint64_t>(at19_39750), 0)}, 0)); Value round14_39748 = Value(function(w4645, "round14", 3, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), tone3_39725, U2_39734, card5_39723, V5_39726, Value(reinterpret_cast<uint64_t>(at19_39750), 0), Value(W9_39732), Value(T6_39733), Value(reinterpret_cast<uint64_t>(ex_39751), 0), Value(reinterpret_cast<uint64_t>(eb_39752), 0)}, 0));
if ((less(get(s2_39744, NM(321), SITE(45654)), c1_39729, 3) || less(get(s2_39744, NM(322), SITE(45655)), c0_39728, 2))) {
continue;
}
Value P15_39749 = ({ const Value t73895[] = {s2_39744}; call(put7_39724, undefined, t73895, uint32_t(1)); });
if (!truthy(P15_39749)) {
continue;
}
const Value t73896 = P15_39749; needObject(t73896); at19_39750->v = get(t73896, NM(81), SITE(45656)); ex_39751->v = get(t73896, NM(1880), SITE(45657)); eb_39752->v = get(t73896, NM(1881), SITE(45658)); col_39755->v = ({ const Value t73901 = f4658(s2_39744, card5_39723, tone3_39725); truthy(t73901) ? t73901 : (truthy(get(tone3_39725, NM(549), SITE(45665))) ? get(tone3_39725, NM(568), SITE(45659)) : ({ const Value t73897 = tone3_39725; ({ const Value t73898[] = {({ Value t73899 = get(s2_39744, NM(321), SITE(45660)); add(t73899, Value((0.12 * num(get(s2_39744, NM(4), SITE(45661)))))); }), ({ Value t73900 = get(s2_39744, NM(368), SITE(45662)); add(t73900, Value((0.4 * num(get(s2_39744, NM(140), SITE(45663)))))); })}; invoke(t73897, NM(1137), SITE(45664), t73898, uint32_t(2)); }); })); }); B14_39756->v = get(s2_39744, NM(129), SITE(45666)); D11_39757->v = get(s2_39744, NM(1084), SITE(45667)); Value r4_39758 = get(s2_39744, NM(491), SITE(45668)); Value side8_39759 = ({ const Value t73902[] = {s2_39744, col_39755->v, tone3_39725}; call(G.flank3_4533, undefined, t73902, uint32_t(3)); }); Value rc_39760 = (truthy(r4_39758) ? ({ const Value t73907 = f4658(r4_39758, card5_39723, tone3_39725); truthy(t73907) ? t73907 : ({ const Value t73903 = tone3_39725; ({ const Value t73904[] = {Value((num(({ Value t73905 = get(r4_39758, NM(321), SITE(45669)); add(t73905, get(r4_39758, NM(322), SITE(45670))); })) / 2.0)), ({ Value t73906 = get(r4_39758, NM(368), SITE(45671)); add(t73906, Value((0.3 * num(get(r4_39758, NM(140), SITE(45672)))))); })}; invoke(t73903, NM(1137), SITE(45673), t73904, uint32_t(2)); }); }); }) : ({ const Value t73917 = ({ Value t73909; t73909 = ({ const Value t73910 = get(s2_39744, NM(1274), SITE(45674)); if (t73910.none()) goto L73908; get(t73910, NM(186), SITE(45675)); }); L73908: t73909; }); truthy(t73917) ? t73917 : (truthy(({ const Value t73916 = ({ const Value t73912 = get(s2_39744, NM(1876), SITE(45677)); !truthy(t73912) ? t73912 : get(tone3_39725, NM(1778), SITE(45678)); }); !truthy(t73916) ? t73916 : Value(({ Value t73915 = ({ const Value t73913[] = {col_39755->v}; call(G.lum_4512, undefined, t73913, uint32_t(1)); }); less(t73915, Value((1.3 * num(({ const Value t73914[] = {get(tone3_39725, NM(1778), SITE(45679))}; call(G.lum_4512, undefined, t73914, uint32_t(1)); })))), 1); })); })) ? get(tone3_39725, NM(1778), SITE(45676)) : ({ const Value t73911[] = {col_39755->v, Value(0.72)}; call(G.dark4_4540, undefined, t73911, uint32_t(2)); })); }));

over25_39762->v = Value(array());

if (truthy(({ const Value t73918 = cut3_39727; !truthy(t73918) ? t73918 : Value(!equal(get(s2_39744, NM(83), SITE(45680)), TX(2614))); }))) {
{
double m3_39946 = (num(({ Value t73919 = get(s2_39744, NM(321), SITE(45681)); add(t73919, get(s2_39744, NM(322), SITE(45682))); })) / 2.0);
if ((less(Value(m3_39946), c0_39728, 0) || less(Value(m3_39946), c1_39729, 3))) {
continue;
}
}
}
if (equal(get(s2_39744, NM(83), SITE(45683)), TX(143))) {
{
(void)({ const Value t73920[] = {get(s2_39744, NM(124), SITE(45684)), s2_39744, get(s2_39744, NM(496), SITE(45685))}; call(round14_39748, undefined, t73920, uint32_t(3)); });
if (truthy(get(P15_39749, NM(1131), SITE(45686)))) {
{
Value g_39947 = ({ const Value t73921[] = {get(s2_39744, NM(124), SITE(45687)), add(get(s2_39744, NM(368), SITE(45688)), Value(0.1))}; call(G.span5_4509, undefined, t73921, uint32_t(2)); });
if (truthy(g_39947)) {
(void)({ const Value t73922[] = {Value(({ Value t73923 = element(g_39947, 1.0); (num(t73923) - num(element(g_39947, 0.0))); })), Value(({ Value t73924 = get(s2_39744, NM(368), SITE(45689)); (num(t73924) - num(get(P15_39749, NM(1131), SITE(45690)))); })), get(s2_39744, NM(368), SITE(45691)), (truthy(get(P15_39749, NM(566), SITE(45695))) ? ({ const Value t73925[] = {({ const Value t73926 = get(s2_39744, NM(186), SITE(45692)); truthy(t73926) ? t73926 : get(tone3_39725, NM(1113), SITE(45693)); }), Value(0.8)}; call(G.dark4_4540, undefined, t73925, uint32_t(2)); }) : get(tone3_39725, NM(1113), SITE(45694)))}; call(ring7_39747, undefined, t73922, uint32_t(4)); });
}
}
}
}
} else {
if (equal(get(s2_39744, NM(83), SITE(45696)), TX(2615))) {
(void)call(hull32_39746, undefined, nullptr, uint32_t(0));
} else {
if (equal(get(s2_39744, NM(83), SITE(45697)), TX(1084))) {
{
Value g_39948 = ({ const Value t73927[] = {({ const double t73929 = (({ Value t73928 = get(s2_39744, NM(4), SITE(45698)); (num(t73928) - num(get(s2_39744, NM(13), SITE(45699)))); }) / 2.0); truthy(t73929) ? Value(t73929) : get(s2_39744, NM(4), SITE(45700)); }), Value(0.0), Value((num(D11_39757->v) / 2.0))}; call(G.clamp4_264, undefined, t73927, uint32_t(3)); });
(void)({ const Value t73930[] = {({ Obj* t73931 = object(4); copyInto(t73931, s2_39744); t73931->put(NM(799), Value(({ Value t73932 = get(s2_39744, NM(799), SITE(45701)); Jmax(num(t73932), (0.36 * num(get(s2_39744, NM(140), SITE(45702))))); }))); t73931->put(NM(1865), Value(({ Value t73933 = get(s2_39744, NM(1865), SITE(45703)); Jmax(num(t73933), (0.36 * num(get(s2_39744, NM(140), SITE(45704))))); }))); t73931->put(NM(158), g_39948); Value{t73931}; }), null}; call(roof6_39745, undefined, t73930, uint32_t(2)); });
Value e_39949 = ({ const Value t73936 = ({ const Value t73934 = f4622(get(s2_39744, NM(124), SITE(45705)), cut3_39727, c0_39728, c1_39729); !truthy(t73934) ? t73934 : Value(less(get(P15_39749, NM(1131), SITE(45706)), Value(0.3), 1)); }); !truthy(t73936) ? t73936 : ({ const Value t73935[] = {get(s2_39744, NM(124), SITE(45707)), add(get(s2_39744, NM(368), SITE(45708)), Value(0.15))}; call(G.span5_4509, undefined, t73935, uint32_t(2)); }); });
if (truthy(e_39949)) {
{
Value d_39950 = get(P15_39749, NM(1131), SITE(45709)); double w_39951 = (0.8 * num(d_39950)); Value y12_39952 = add(get(s2_39744, NM(368), SITE(45710)), Value(0.05)); double y_39953 = (num(y12_39952) - num(d_39950)); Value c2_39954 = ({ const Value t73937 = get(tone3_39725, NM(486), SITE(45711)); truthy(t73937) ? t73937 : col_39755->v; }); double k_39955 = 0.62; double h4_39956 = 0.78; Value l_39957 = listed({listed({element(e_39949, 0.0), B14_39756->v}), listed({element(e_39949, 1.0), B14_39756->v}), listed({element(e_39949, 1.0), add(B14_39756->v, D11_39757->v)}), listed({element(e_39949, 0.0), add(B14_39756->v, D11_39757->v)})}); Value o_39958 = listed({listed({Value((num(element(e_39949, 0.0)) - w_39951)), Value((num(B14_39756->v) - w_39951))}), listed({add(element(e_39949, 1.0), Value(w_39951)), Value((num(B14_39756->v) - w_39951))}), listed({add(element(e_39949, 1.0), Value(w_39951)), add(add(B14_39756->v, D11_39757->v), Value(w_39951))}), listed({Value((num(element(e_39949, 0.0)) - w_39951)), add(add(B14_39756->v, D11_39757->v), Value(w_39951))})}); Value N8_39959 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})});
{ Box* i_39960 = box(Value(0.0));
for (bool t73938 = false;; t73938 = true) { if (t73938) { i_39960 = box(i_39960->v); (i_39960->v = Value((num(i_39960->v) + 1.0)));
 } if (!less(i_39960->v, Value(4.0), 0)) break;
{
double j_39961 = Jmod(num(add(i_39960->v, Value(1.0))), 4.0);
(void)({ Value t73940 = listed({listed({element(element(l_39957, i_39960->v), 0.0), y12_39952, element(element(l_39957, i_39960->v), 1.0)}), listed({element(element(l_39957, j_39961), 0.0), y12_39952, element(element(l_39957, j_39961), 1.0)}), listed({element(element(o_39958, j_39961), 0.0), Value(y_39953), element(element(o_39958, j_39961), 1.0)}), listed({element(element(o_39958, i_39960->v), 0.0), Value(y_39953), element(element(o_39958, i_39960->v), 1.0)})}); double t73941 = G.ROOF6_4536; Value t73942 = ({ double t73939 = (num(element(element(N8_39959, i_39960->v), 0.0)) * h4_39956); f4656(Value(t73939), k_39955, (num(element(element(N8_39959, i_39960->v), 1.0)) * h4_39956), ex_39751, eb_39752); }); f4659(t73940, t73941, c2_39954, t73942, Value(function(w4663, "", 3, {Value(reinterpret_cast<uint64_t>(i_39960), 0)}, 2)), undefined, V5_39726, at19_39750); });
}
} }
}
}
}
} else {
{
Box* blind_39977 = box();
Value p0_39965 = f4622(get(s2_39744, NM(124), SITE(45712)), cut3_39727, c0_39728, c1_39729);
if (!truthy(p0_39965)) {
continue;
}
Value p_39966 = ({ const Value t73943[] = {p0_39965}; call(G.ccw_4523, undefined, t73943, uint32_t(1)); });
if (!truthy(get(s2_39744, NM(1876), SITE(45713)))) {
(void)({ Value t73945 = Value(function(w4664, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39756), 0)}, 2)); Value t73946 = f4656(Value(0.0), 0.0, (-1.0), ex_39751, eb_39752); f4661(p0_39965, t73945, t73946, ({ const Value t73944 = get(s2_39744, NM(186), SITE(45714)); truthy(t73944) ? t73944 : col_39755->v; }), U2_39734, over25_39762, s2_39744, f3_39722, V5_39726, at19_39750); });
}
for (Walk t73947(({ const Value t73948[] = {p_39966}; call(G.pieces2_4527, undefined, t73948, uint32_t(1)); })); t73947.next();) { Value e2_39979 = t73947.now();
(void)({ Value t73952 = ({ const Value t73949 = e2_39979; ({ const Value t73950[] = {Value(function(w4665, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0)}, 2))}; invoke(t73949, NM(16), SITE(45715), t73950, uint32_t(1)); }); }); double t73953 = G.PLAIN6_4537; Value t73954 = ({ const Value t73951[] = {col_39755->v, Value(0.9)}; call(G.dark4_4540, undefined, t73951, uint32_t(2)); }); f4659(t73952, t73953, t73954, f4656(Value(0.0), 0.0, 1.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
Value e_39967 = get(s2_39744, NM(495), SITE(45716)); bool tall2_39968 = (equal(get(s2_39744, NM(1870), SITE(45717)), TX(1989)) || (!truthy(get(s2_39744, NM(424), SITE(45718))) && (((less(get(s2_39744, NM(1064), SITE(45719)), Value(2.0), 1) && less(get(s2_39744, NM(4), SITE(45720)), Value(4.0), 1)) && less(D11_39757->v, Value(3.0), 1)) || (((((!truthy(r4_39758) && !truthy(get(s2_39744, NM(1274), SITE(45721)))) && ({ Value t73955 = get(s2_39744, NM(13), SITE(45722)); less(t73955, Value((0.8 * num(get(s2_39744, NM(433), SITE(45723))))), 1); })) && ((less(lengthOf(e_39967, SITE(45724)), Value(9.0), 1) || (less(get(s2_39744, NM(140), SITE(45725)), Value(14.0), 1) && less(get(s2_39744, NM(1716), SITE(45726)), Value(6.0), 1))) || (less(get(s2_39744, NM(140), SITE(45727)), Value(30.0), 1) && less(get(s2_39744, NM(4), SITE(45728)), Value(10.0), 1)))) && less(get(s2_39744, NM(4), SITE(45729)), Value(4.0), 1)) && !truthy(({ const Value t73956 = get(f3_39722, NM(117), SITE(45730)); ({ const Value t73957[] = {Value(function(w4666, "", 1, {s2_39744, Value(reinterpret_cast<uint64_t>(B14_39756), 0)}, 2))}; invoke(t73956, NM(73), SITE(45731), t73957, uint32_t(1)); }); }))))));
const Value t73958 = (((!tall2_39968 && less(lengthOf(e_39967, SITE(45732)), Value(1.0), 1)) && less(D11_39757->v, Value(3.0), 1)) ? f4608(s2_39744, D11_39757->v) : G.BARE5_4531); needObject(t73958); Value win3_39969 = get(t73958, NM(154), SITE(45733)); Value y02_39970 = get(t73958, NM(368), SITE(45734)); Value dy_39971 = get(t73958, NM(483), SITE(45735)); Value nc_39972 = get(t73958, NM(1879), SITE(45736));
Value mute_39973 = Value(array());
if (tall2_39968) {
{
for (Walk t73959(({ const Value t73961 = get(f3_39722, NM(477), SITE(45737)); truthy(t73961) ? t73961 : Value(array()); })); t73959.next();) { const Value t73960 = listOf(t73959.now()); Value x_39982 = element(t73960, 0.0); Value y_39983 = element(t73960, 1.0); Value h4_39984 = element(t73960, 2.0);
if ((((less(x_39982, Value((num(get(s2_39744, NM(321), SITE(45738))) - 0.2)), 1) && less(x_39982, add(get(s2_39744, NM(322), SITE(45739)), Value(0.2)), 0)) && less(y_39983, Value((num(get(s2_39744, NM(368), SITE(45740))) - 0.2)), 1)) && less(y_39983, add(get(s2_39744, NM(369), SITE(45741)), Value(0.2)), 0))) {
(void)({ const Value t73962 = mute_39973; ({ const Value t73963[] = {listed({Value((less(y_39983, add(get(s2_39744, NM(368), SITE(45742)), Value(6.5)), 0) ? (-1000000.0) : ((num(y_39983) - (1.1 * num(h4_39984))) - 0.15))), add(add(y_39983, Value((1.1 * num(h4_39984)))), Value(0.15))})}; invoke(t73962, NM(2), SITE(45743), t73963, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t73964 = mute_39973; ({ const Value t73965[] = {Value(function(w4667, "", 2, {}, 2))}; invoke(t73964, NM(78), SITE(45744), t73965, uint32_t(1)); }); });

Value wall6_39975 = Value(function(w4669, "wall6", 3, {side8_39759, mute_39973, Value(reinterpret_cast<uint64_t>(blind_39977), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), Value(reinterpret_cast<uint64_t>(ex_39751), 0), Value(reinterpret_cast<uint64_t>(eb_39752), 0), Value(tall2_39968), Value(reinterpret_cast<uint64_t>(B14_39756), 0), s2_39744, U2_39734, c0_39728, c1_39729, win3_39969, nc_39972, y02_39970, dy_39971, V5_39726, Value(reinterpret_cast<uint64_t>(at19_39750), 0), f3_39722, tone3_39725, card5_39723, Value(W9_39732), Value(T6_39733)}, 2));

blind_39977->v = Value((((((((((((!truthy(win3_39969) && !tall2_39968) && !truthy(get(s2_39744, NM(1876), SITE(45745)))) && !truthy(get(P15_39749, NM(566), SITE(45746)))) && less(get(s2_39744, NM(1716), SITE(45747)), Value(3.0), 1)) && less(get(s2_39744, NM(368), SITE(45748)), Value(1.0), 0)) && less(get(s2_39744, NM(140), SITE(45749)), Value(2.6), 1)) && less(get(s2_39744, NM(140), SITE(45750)), Value(8.5), 0)) && less(get(s2_39744, NM(4), SITE(45751)), Value(4.0), 1)) && less(get(s2_39744, NM(4), SITE(45752)), Value(30.0), 0)) && less(D11_39757->v, Value(5.0), 1)) && less(D11_39757->v, Value(30.0), 0)));
{ double i_40059 = 0.0;
for (; ({ double t73967 = i_40059; less(Value(t73967), lengthOf(p_39966, SITE(45753)), 0); }); (i_40059 = (i_40059 + 1.0))) {
{
Value a2_40060 = element(p_39966, i_40059); Value b_40061 = element(p_39966, ({ double t73968 = (i_40059 + 1.0); Jmod(t73968, num(lengthOf(p_39966, SITE(45754)))); })); double dx_40062 = ({ Value t73969 = element(b_40061, 0.0); (num(t73969) - num(element(a2_40060, 0.0))); }); double dy__40063 = ({ Value t73970 = element(b_40061, 1.0); (num(t73970) - num(element(a2_40060, 1.0))); }); double g_40064 = Jhypot(dx_40062, dy__40063);
if (truthy(({ const bool t73971 = (g_40064 < 0.03); t73971 ? Value(t73971) : f4625(a2_40060, b_40061, cut3_39727, c0_39728, c1_39729); }))) {
continue;
}
double nx_40065 = (dy__40063 / g_40064); double ny_40066 = ((-dx_40062) / g_40064); Value q2_40067 = listed({listed({element(a2_40060, 0.0), element(a2_40060, 1.0), B14_39756->v}), listed({element(a2_40060, 0.0), element(a2_40060, 1.0), add(B14_39756->v, D11_39757->v)}), listed({element(b_40061, 0.0), element(b_40061, 1.0), add(B14_39756->v, D11_39757->v)}), listed({element(b_40061, 0.0), element(b_40061, 1.0), B14_39756->v})});
if (less(({ const Value t73972[] = {Value(nx_40065)}; call(G.abs10_4507, undefined, t73972, uint32_t(1)); }), Value(0.86), 1)) {
{
Value e2_40068 = (truthy(({ const Value t73980 = ({ const Value t73978 = ({ const Value t73976 = ({ const Value t73974 = r4_39758; !truthy(t73974) ? t73974 : Value(!equal(get(r4_39758, NM(83), SITE(45757)), TX(143))); }); !truthy(t73976) ? t73976 : Value(({ Value t73975 = get(r4_39758, NM(158), SITE(45758)); equal(t73975, ({ 0.0; undefined; })); })); }); !truthy(t73978) ? t73978 : Value(({ Value t73977 = get(r4_39758, NM(368), SITE(45759)); less(t73977, add(get(s2_39744, NM(368), SITE(45760)), Value(1.0)), 1); })); }); !truthy(t73980) ? t73980 : ({ const Value t73979[] = {r4_39758, Value((nx_40065 > 0.0))}; call(G.hips_4541, undefined, t73979, uint32_t(2)); }); })) ? f4668(q2_40067, Value(({ Value t73973 = get(s2_39744, NM(369), SITE(45755)); Jmin(num(t73973), num(add(get(r4_39758, NM(368), SITE(45756)), Value(0.02)))); })), (-1.0)) : q2_40067);
if (truthy(e2_40068)) {
(void)f4669(e2_40068, element(a2_40060, 0.0), Value(Jsign(nx_40065)), side8_39759, mute_39973, blind_39977, D11_39757, ex_39751, eb_39752, tall2_39968, B14_39756, s2_39744, U2_39734, c0_39728, c1_39729, win3_39969, nc_39972, y02_39970, dy_39971, V5_39726, at19_39750, f3_39722, tone3_39725, card5_39723, W9_39732, T6_39733);
}
}
} else {
if ((ny_40066 < 0.0)) {
{
if ((less(({ const Value t73981[] = {Value(nx_40065)}; call(G.abs10_4507, undefined, t73981, uint32_t(1)); }), Value(0.25), 1) || (less(get(s2_39744, NM(368), SITE(45761)), Value(1.4), 1) && !truthy(get(s2_39744, NM(176), SITE(45762)))))) {
(void)({ double t73983 = G.PLAIN6_4537; Value t73984 = ({ const Value t73982[] = {col_39755->v, Value(0.5)}; call(G.dark4_4540, undefined, t73982, uint32_t(2)); }); f4659(q2_40067, t73983, t73984, f4656(Value(nx_40065), ny_40066, 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
}
} else {
if (truthy(({ const Value t73985 = r4_39758; !truthy(t73985) ? t73985 : Value((ny_40066 > 0.9)); }))) {
continue;
} else {
if (truthy(get(s2_39744, NM(1274), SITE(45763)))) {
continue;
} else {
(void)({ double t73988 = ((ny_40066 > 0.97) ? G.PLAIN6_4537 : G.ROOF6_4536); Value t73989 = ({ const Value t73987 = get(tone3_39725, NM(486), SITE(45764)); truthy(t73987) ? t73987 : ((ny_40066 > 0.97) ? (less(get(s2_39744, NM(4), SITE(45766)), Value(2.0), 0) ? ({ const Value t73986[] = {col_39755->v, Value(0.8)}; call(G.dark4_4540, undefined, t73986, uint32_t(2)); }) : get(tone3_39725, NM(212), SITE(45765))) : rc_39760); }); Value t73990 = f4656(Value(nx_40065), ny_40066, 0.0, ex_39751, eb_39752); f4659(q2_40067, t73988, t73989, t73990, Value(function(w4684, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39756), 0)}, 2)), undefined, V5_39726, at19_39750); });
}
}
}
}
}
} }
if (truthy(get(s2_39744, NM(1274), SITE(45767)))) {
{
Value t_40072 = get(s2_39744, NM(1274), SITE(45768)); double o_40073 = 0.45; double xm_40075 = (num(({ Value t73991 = get(s2_39744, NM(321), SITE(45769)); add(t73991, get(s2_39744, NM(322), SITE(45770))); })) / 2.0); Value top3_40076 = get(t_40072, NM(369), SITE(45771)); Value C7_40077 = ({ const Value t73992 = get(tone3_39725, NM(486), SITE(45772)); truthy(t73992) ? t73992 : rc_39760; });
Value ax2_40078 = Value(xm_40075);
for (Walk t73993(get(t_40072, NM(124), SITE(45773))); t73993.next();) { Value q2_40084 = t73993.now();
if (({ Value t73994 = element(q2_40084, 1.0); less(t73994, Value((num(top3_40076) - 0.02)), 1); })) {
(void)(ax2_40078 = element(q2_40084, 0.0));
}
}
Value ax0_40079 = ax2_40078;
for (Walk t73995(listed({listed({get(t_40072, NM(321), SITE(45774)), Value((-1.0))}), listed({get(t_40072, NM(322), SITE(45775)), Value(1.0)})})); t73995.next();) { const Value t73996 = listOf(t73995.now()); Value xx_40085 = element(t73996, 0.0); Value sx_40086 = element(t73996, 1.0);
{
Box* x_40087 = box(xx_40085); Value ax3_40088 = ax0_40079; Value top4_40089 = get(t_40072, NM(369), SITE(45776)); Box* y_40090 = box(Value(f4685(x_40087->v, true, t_40072)));

if ((less(Value(({ Value t73997 = x_40087->v; Jmax(num(t73997), num(ax3_40088)); })), c0_39728, 2) || less(Value(({ Value t73998 = x_40087->v; Jmin(num(t73998), num(ax3_40088)); })), c1_39729, 3))) {
continue;
}
{
Value v_40096 = ({ const Value t73999[] = {ax3_40088, c0_39728, c1_39729}; call(G.clamp4_264, undefined, t73999, uint32_t(3)); }); Value w_40097 = ({ const Value t74000[] = {x_40087->v, c0_39728, c1_39729}; call(G.clamp4_264, undefined, t74000, uint32_t(3)); });
(void)(top4_40089 = f4686(v_40096, xx_40085, t_40072, ax0_40079));
(void)(y_40090->v = f4686(w_40097, xx_40085, t_40072, ax0_40079));
(void)(ax3_40088 = v_40096);
(void)(x_40087->v = w_40097);
}
double g_40092 = ({ const double t74004 = ({ double t74003 = ({ Value t74001 = top4_40089; (num(t74001) - num(y_40090->v)); }); Jhypot(t74003, ({ Value t74002 = ax3_40088; (num(t74002) - num(x_40087->v)); })); }); truthy(t74004) ? t74004 : 1.0; }); Value n3_40093 = ({ double t74008 = ((num(sx_40086) * ({ Value t74005 = top4_40089; (num(t74005) - num(y_40090->v)); })) / g_40092); f4656(Value(t74008), (num(({ const Value t74006[] = {Value(({ Value t74007 = ax3_40088; (num(t74007) - num(x_40087->v)); }))}; call(G.abs10_4507, undefined, t74006, uint32_t(1)); })) / g_40092), 0.0, ex_39751, eb_39752); }); double th2_40094 = 0.22;
(void)({ Value t74009 = listed({listed({x_40087->v, y_40090->v, Value((num(B14_39756->v) - o_40073))}), listed({x_40087->v, y_40090->v, add(add(B14_39756->v, D11_39757->v), Value(o_40073))}), listed({ax3_40088, top4_40089, add(add(B14_39756->v, D11_39757->v), Value(o_40073))}), listed({ax3_40088, top4_40089, Value((num(B14_39756->v) - o_40073))})}); double t74010 = G.ROOF6_4536; f4659(t74009, t74010, C7_40077, n3_40093, Value(function(w4687, "", 3, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(x_40087), 0), Value(reinterpret_cast<uint64_t>(y_40090), 0)}, 2)), undefined, V5_39726, at19_39750); });
(void)({ Value t74012 = listed({listed({x_40087->v, Value((num(y_40090->v) - th2_40094)), Value((num(B14_39756->v) - o_40073))}), listed({x_40087->v, Value((num(y_40090->v) - th2_40094)), add(add(B14_39756->v, D11_39757->v), Value(o_40073))}), listed({ax3_40088, Value((num(top4_40089) - th2_40094)), add(add(B14_39756->v, D11_39757->v), Value(o_40073))}), listed({ax3_40088, Value((num(top4_40089) - th2_40094)), Value((num(B14_39756->v) - o_40073))})}); double t74013 = G.PLAIN6_4537; Value t74014 = ({ const Value t74011[] = {rc_39760, Value(0.5)}; call(G.dark4_4540, undefined, t74011, uint32_t(2)); }); f4659(t74012, t74013, t74014, f4656(Value(0.0), (-1.0), 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
(void)({ Value t74016 = listed({listed({x_40087->v, Value((num(y_40090->v) - th2_40094)), Value((num(B14_39756->v) - o_40073))}), listed({x_40087->v, y_40090->v, Value((num(B14_39756->v) - o_40073))}), listed({x_40087->v, y_40090->v, add(add(B14_39756->v, D11_39757->v), Value(o_40073))}), listed({x_40087->v, Value((num(y_40090->v) - th2_40094)), add(add(B14_39756->v, D11_39757->v), Value(o_40073))})}); double t74017 = G.PLAIN6_4537; Value t74018 = ({ const Value t74015[] = {rc_39760, Value(0.8)}; call(G.dark4_4540, undefined, t74015, uint32_t(2)); }); f4659(t74016, t74017, t74018, f4656(sx_40086, 0.0, 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
}
{
Value q2_40101 = f4622(get(t_40072, NM(124), SITE(45777)), cut3_39727, c0_39728, c1_39729);
if (truthy(q2_40101)) {
(void)({ Value t74019 = Value(function(w4688, "", 0, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(o_40073)}, 2)); f4661(q2_40101, t74019, f4656(Value(0.0), 0.0, (-1.0), ex_39751, eb_39752), rc_39760, U2_39734, over25_39762, s2_39744, f3_39722, V5_39726, at19_39750); });
}
}
if ((less(get(t_40072, NM(321), SITE(45778)), c0_39728, 1) && less(get(t_40072, NM(322), SITE(45779)), c1_39729, 0))) {
(void)({ Value t74023 = ({ const Value t74021 = ({ const Value t74020[] = {listed({listed({get(t_40072, NM(321), SITE(45780)), Value(f4685(get(t_40072, NM(321), SITE(45781)), true, t_40072))}), listed({ax2_40078, top3_40076}), listed({get(t_40072, NM(322), SITE(45782)), Value(f4685(get(t_40072, NM(322), SITE(45783)), true, t_40072))}), listed({ax2_40078, Value((num(top3_40076) - 0.3))})})}; call(G.ccw_4523, undefined, t74020, uint32_t(1)); }); ({ const Value t74022[] = {Value(function(w4689, "", 1, {Value(reinterpret_cast<uint64_t>(B14_39756), 0), Value(reinterpret_cast<uint64_t>(D11_39757), 0), Value(o_40073)}, 2))}; invoke(t74021, NM(16), SITE(45784), t74022, uint32_t(1)); }); }); double t74024 = G.PLAIN6_4537; f4659(t74023, t74024, rc_39760, f4656(Value(0.0), 0.0, 1.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
}
}
if (truthy(r4_39758)) {
(void)({ const Value t74025[] = {r4_39758, wall6_39975}; call(roof6_39745, undefined, t74025, uint32_t(2)); });
}
if (less(get(P15_39749, NM(1131), SITE(45785)), Value(0.05), 1)) {
{
Value y12_40103 = add(get(s2_39744, NM(368), SITE(45786)), Value(0.02)); double y_40104 = (num(y12_40103) - num(get(P15_39749, NM(1131), SITE(45787)))); Value c2_40105 = (truthy(get(P15_39749, NM(566), SITE(45791))) ? ({ const Value t74026[] = {({ const Value t74027 = get(s2_39744, NM(186), SITE(45788)); truthy(t74027) ? t74027 : get(tone3_39725, NM(1113), SITE(45789)); }), Value(0.8)}; call(G.dark4_4540, undefined, t74026, uint32_t(2)); }) : get(tone3_39725, NM(1113), SITE(45790))); Value g_40106 = ({ const Value t74030 = ({ const Value t74029 = ({ const Value t74028[] = {get(s2_39744, NM(124), SITE(45792)), add(get(s2_39744, NM(368), SITE(45793)), Value(0.15))}; call(G.span5_4509, undefined, t74028, uint32_t(2)); }); truthy(t74029) ? t74029 : listed({get(s2_39744, NM(321), SITE(45794)), get(s2_39744, NM(322), SITE(45795))}); }); ({ const Value t74031[] = {Value(function(w4690, "", 1, {c0_39728, c1_39729}, 2))}; invoke(t74030, NM(16), SITE(45796), t74031, uint32_t(1)); }); });
(void)({ Value t74032 = listed({listed({element(g_40106, 0.0), Value(y_40104), B14_39756->v}), listed({element(g_40106, 1.0), Value(y_40104), B14_39756->v}), listed({element(g_40106, 1.0), y12_40103, B14_39756->v}), listed({element(g_40106, 0.0), y12_40103, B14_39756->v})}); double t74033 = G.PLAIN6_4537; f4659(t74032, t74033, c2_40105, f4656(Value(0.0), 0.0, (-1.0), ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
for (Walk t74034(listed({listed({element(g_40106, 0.0), Value((-1.0))}), listed({element(g_40106, 1.0), Value(1.0)})})); t74034.next();) { const Value t74035 = listOf(t74034.now()); Value x_40108 = element(t74035, 0.0); Value sx_40109 = element(t74035, 1.0);
if ((less(x_40108, c0_39728, 1) && less(x_40108, c1_39729, 0))) {
(void)({ Value t74036 = listed({listed({x_40108, Value(y_40104), B14_39756->v}), listed({x_40108, Value(y_40104), add(B14_39756->v, D11_39757->v)}), listed({x_40108, y12_40103, add(B14_39756->v, D11_39757->v)}), listed({x_40108, y12_40103, B14_39756->v})}); double t74037 = G.PLAIN6_4537; f4659(t74036, t74037, c2_40105, f4656(sx_40109, 0.0, 0.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
}
(void)({ Value t74038 = listed({listed({element(g_40106, 0.0), Value(y_40104), add(B14_39756->v, D11_39757->v)}), listed({element(g_40106, 1.0), Value(y_40104), add(B14_39756->v, D11_39757->v)}), listed({element(g_40106, 1.0), y12_40103, add(B14_39756->v, D11_39757->v)}), listed({element(g_40106, 0.0), y12_40103, add(B14_39756->v, D11_39757->v)})}); double t74039 = G.PLAIN6_4537; f4659(t74038, t74039, c2_40105, f4656(Value(0.0), 0.0, 1.0, ex_39751, eb_39752), undefined, undefined, V5_39726, at19_39750); });
}
}
}
}
}
}
if (truthy(({ const Value t74040 = r4_39758; !truthy(t74040) ? t74040 : Value(equal(get(r4_39758, NM(83), SITE(45797)), TX(143))); }))) {
{
(void)({ const double t74041 = 0.0; set(over25_39762->v, NM(82), Value(t74041), SITE(45798)); t74041; });
(void)({ const Value t74042[] = {get(r4_39758, NM(124), SITE(45799)), r4_39758, Value(false)}; call(round14_39748, undefined, t74042, uint32_t(3)); });
}
}
}
}
return V5_39726;
}
// function 137995
Value w4652(const Call& c) { (void)c;   const Value p_39862 = c.fn->held_()[0]; const Value q2_39863 = c.fn->held_()[1];  Value y2_39888 = c[0]; 
return listed({y2_39888, Value(f4651(y2_39888, p_39862, q2_39863))});
}
// drawn2 138217
double f4701(Value p_40138, Value q2_40139, double near24_40113, double near14_40112) { Globals& G = *now_; 
double n3_40140 = (truthy(({ const Value t74524 = get(p_40138, NM(302), SITE(46150)); !truthy(t74524) ? t74524 : get(q2_40139, NM(302), SITE(46151)); })) ? near24_40113 : near14_40112);
if (less(({ const Value t74525[] = {get(p_40138, NM(7), SITE(46152)), get(q2_40139, NM(7), SITE(46153))}; call(G.apartX_4543, undefined, t74525, uint32_t(2)); }), Value(n3_40140), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t74526 = get(p_40138, NM(103), SITE(46154)); !truthy(t74526) ? t74526 : Value(!truthy(get(q2_40139, NM(103), SITE(46155)))); }))) {
(void)({ const Value t74527 = listed({q2_40139, p_40138}); const Value t74528 = listOf(t74527); p_40138 = element(t74528, 0.0); q2_40139 = element(t74528, 1.0); t74527; });
}
double g_40141 = 1000000000.0;
for (Walk t74529(f4698(p_40138)); t74529.next();) { Value l_40142 = t74529.now();
if (truthy(get(q2_40139, NM(302), SITE(46156)))) {
{
for (Walk t74530(get(get(q2_40139, NM(302), SITE(46157)), NM(117), SITE(46158))); t74530.next();) { Value e_40143 = t74530.now();
(void)(g_40141 = ({ double t74532 = g_40141; Jmin(t74532, num(({ const Value t74531[] = {l_40142, e_40143}; call(G.apartX_4543, undefined, t74531, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t74533(listed({get(get(q2_40139, NM(103), SITE(46159)), NM(124), SITE(46160)), ({ Value t74535; t74535 = ({ const Value t74536 = get(get(q2_40139, NM(103), SITE(46161)), NM(491), SITE(46162)); if (t74536.none()) goto L74534; get(t74536, NM(124), SITE(46163)); }); L74534: t74535; }), ({ Value t74538; t74538 = ({ const Value t74539 = get(get(q2_40139, NM(103), SITE(46164)), NM(1274), SITE(46165)); if (t74539.none()) goto L74537; get(t74539, NM(124), SITE(46166)); }); L74537: t74538; })})); t74533.next();) { Value e_40144 = t74533.now();
if (truthy(e_40144)) {
(void)(g_40141 = ({ double t74541 = g_40141; Jmin(t74541, num(({ const Value t74540[] = {e_40144, l_40142}; call(G.beside4_4542, undefined, t74540, uint32_t(2)); }))); }));
}
}
}
}
return ((g_40141 > n3_40140) ? 9000000000.0 : g_40141);
}
// function 138367
Value w4721(const Call& c) { (void)c;   const double nx_40207 = num(c.fn->held_()[0]); Box* y12_40241 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40240 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40237 = c.fn->held_()[3];   
double a2_40277 = nx_40207; double b2_40278 = 0.0; double u_40279 = nx_40207; double v_40280 = 0.0;
double h5_40281 = ({ Value t74738 = y12_40241->v; (num(t74738) - num(y02_40240->v)); });
for (Walk t74739(l_40237); t74739.next();) { Value e_40282 = t74739.now();
{
double x_40283 = Jmod(num(e_40282), nx_40207); double y_40284 = double(i32((num(e_40282) / nx_40207)) | i32(0.0));
if (less(Value(y_40284), add(y02_40240->v, Value((h5_40281 * 0.68))), 1)) {
{
(void)(a2_40277 = Jmin(a2_40277, x_40283));
(void)(b2_40278 = Jmax(b2_40278, (x_40283 + 1.0)));
}
}
if (less(Value(y_40284), add(y02_40240->v, Value((h5_40281 * 0.4))), 0)) {
{
(void)(u_40279 = Jmin(u_40279, x_40283));
(void)(v_40280 = Jmax(v_40280, (x_40283 + 1.0)));
}
}
}
}
return Value(({ double t74742 = ({ double t74740 = b2_40278; (t74740 - a2_40277); }); (t74742 < (0.42 * ({ double t74741 = v_40280; (t74741 - u_40279); }))); }));
}
// sheet 138562
Value w4741(const Call& c) { (void)c;   const Value f3_40336 = c.fn->held_()[0]; const Value lots_40364 = c.fn->held_()[1]; const Value out10_40332 = c.fn->held_()[2]; const Value X_40355 = c.fn->held_()[3]; const Value ex_40361 = c.fn->held_()[4]; const Value eb_40362 = c.fn->held_()[5]; const Value Z7_40356 = c.fn->held_()[6]; const Value swim2_40335 = c.fn->held_()[7]; const Value sc_40330 = c.fn->held_()[8]; const Value i_40331 = c.fn->held_()[9]; const Value sg_40338 = c.fn->held_()[10]; const double cs2_40347 = num(c.fn->held_()[11]); const double sn_40348 = num(c.fn->held_()[12]);  Value x_40408 = c[0]; Value b_40409 = c[1]; Value low9_40410 = c[2]; 
Value q3_40411 = f4737(x_40408, b_40409, X_40355, ex_40361, eb_40362, Z7_40356);
Value y_40412 = Value(0.0);
if (truthy(low9_40410)) {
(void)(y_40412 = f4736(x_40408, b_40409, swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348));
} else {
{
Value s2_40413 = null;
for (Walk t74911(get(f3_40336, NM(117), SITE(46469))); t74911.next();) { Value e_40414 = t74911.now();
if (((less(x_40408, Value((num(get(e_40414, NM(321), SITE(46470))) - 1.0)), 1) && less(x_40408, add(get(e_40414, NM(322), SITE(46471)), Value(1.0)), 0)) && !truthy(({ const Value t74913 = s2_40413; !truthy(t74913) ? t74913 : Value(({ Value t74912 = get(s2_40413, NM(369), SITE(46472)); less(t74912, get(e_40414, NM(369), SITE(46473)), 1); })); })))) {
(void)(s2_40413 = e_40414);
}
}
(void)(y_40412 = ({ const Value t74920 = ({ const Value t74919 = s2_40413; !truthy(t74919) ? t74919 : ({ Value t74915; t74915 = ({ const Value t74918 = ({ const Value t74916 = lots_40364; ({ const Value t74917[] = {get(s2_40413, NM(1318), SITE(46474))}; invoke(t74916, NM(75), SITE(46475), t74917, uint32_t(1)); }); }); if (t74918.none()) goto L74914; element(t74918, 2.0); }); L74914: t74915; }); }); truthy(t74920) ? t74920 : f4736(x_40408, b_40409, swim2_40335, sc_40330, out10_40332, X_40355, ex_40361, eb_40362, Z7_40356, i_40331, sg_40338, cs2_40347, sn_40348); }));
}
}
return listed({element(q3_40411, 0.0), Value(({ Value t74921 = y_40412; (num(t74921) - num(get(out10_40332, NM(8), SITE(46476)))); })), element(q3_40411, 1.0)});
}
// P15 139456
Value f4803(double a2_40815, double b_40816, double h0_40817, double h1_40818, Value c2_40819, double z_40820, Value K2_40802, Value x_40812, Value e_40813) { if (missing(z_40820)) z_40820 = 0.0; 
return ({ const Value t75668 = K2_40802; ({ const Value t75669[] = {add(x_40812, Value(a2_40815)), add(x_40812, Value(b_40816)), Value(h0_40817), Value(h1_40818), Value((num(e_40813) - z_40820)), c2_40819}; invoke(t75668, NM(568), SITE(47088), t75669, uint32_t(6)); }); });
}
// g 139683
Value f4815(Value pts3_40885, Value col_40886, Value tone3_40879, Value c2_40874, Value x_40875, double e_40883, Value y_40876, Value m3_40877) { 
(void)({ const Value t75856 = ({ const Value t75855[] = {col_40886}; call(tone3_40879, undefined, t75855, uint32_t(1)); }); set(c2_40874, NM(27), t75856, SITE(47243)); t75856; });
(void)({ const Value t75857 = c2_40874; invoke(t75857, NM(119), SITE(47244), nullptr, uint32_t(0)); });
(void)({ const Value t75858 = pts3_40885; ({ const Value t75859[] = {Value(function(w4816, "", 2, {c2_40874, x_40875, Value(e_40883), y_40876, m3_40877}, 2))}; invoke(t75858, NM(21), SITE(47245), t75859, uint32_t(1)); }); });
(void)({ const Value t75860 = c2_40874; invoke(t75860, NM(277), SITE(47246), nullptr, uint32_t(0)); });
(void)({ const Value t75861 = c2_40874; invoke(t75861, NM(204), SITE(47247), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 139926
Value f4840(Value g_40995, Value S44_40961, Value low9_40991, double a2_40948, Value b_40949, Value sc_40943, Value s2_40987, Value S03_40947, Value cache2_40950, Value out10_40945) { Globals& G = *now_; 
if (truthy(({ const bool t76278 = less(element(g_40995, 1.0), Value(13.0), 0); t76278 ? Value(t76278) : get(S44_40961, NM(491), SITE(47391)); }))) {
return Value(0.0);
}
Value k_40996 = ({ double t76279 = (num(element(g_40995, 0.0)) * 100.0); add(Value(t76279), element(g_40995, 1.0)); });
Value v_40997 = ({ const Value t76280 = low9_40991; ({ const Value t76281[] = {k_40996}; invoke(t76280, NM(75), SITE(47392), t76281, uint32_t(1)); }); });
if (({ Value t76282 = v_40997; equal(t76282, ({ 0.0; undefined; })); })) {
{
Value X_40998 = ({ const Value t76283[] = {element(g_40995, 0.0), Value(a2_40948), Value((num(b_40949) - 0.01))}; call(G.clamp4_264, undefined, t76283, uint32_t(3)); }); Value p_40999 = f4852(X_40998, cache2_40950, sc_40943, S03_40947, out10_40945);
(void)({ const Value t76284 = low9_40991; ({ const Value t76285[] = {k_40996, (v_40997 = Value(({ Value t76288 = ({ const Value t76286 = sc_40943; ({ const Value t76287[] = {p_40999, s2_40987, Value(std::fabs(num(f4839(element(g_40995, 1.0), s2_40987)))), add(S03_40947, X_40998)}; invoke(t76286, NM(775), SITE(47393), t76287, uint32_t(4)); }); }); (num(t76288) - num(get(p_40999, NM(552), SITE(47394)))); })))}; invoke(t76284, NM(76), SITE(47395), t76285, uint32_t(2)); }); });
}
}
return v_40997;
}
// at19 140260
Value f4887(Value X_41343, double h4_41344, Value A3_41334, Value m3_41337, double o_41340, Value e_41339) { 
Value p_41345 = ({ const Value t76701 = get(A3_41334, NM(1565), SITE(47700)); ({ const Value t76702[] = {add(get(m3_41337, NM(103), SITE(47701)), X_41343), Value(o_41340), Value(h4_41344)}; invoke(t76701, NM(1054), SITE(47702), t76702, uint32_t(3)); }); });
return listed({Value(({ Value t76703 = element(p_41345, 0.0); (num(t76703) - num(element(e_41339, 0.0))); })), Value(({ Value t76704 = element(p_41345, 1.0); (num(t76704) - num(element(e_41339, 1.0))); })), Value(({ Value t76705 = element(p_41345, 2.0); (num(t76705) - num(element(e_41339, 2.0))); }))});
}
// t 140499
Value f4916(double x_41557, double y_41558, Value X_41553, Value o_41555, Value out10_41444, Value cache2_41449, Value sc_41442) { 
return ({ double t77102 = (num(X_41553) - 0.05); f4904(Value(t77102), add(o_41555, Value(x_41557)), Value((2.1 + y_41558)), out10_41444, cache2_41449, sc_41442); });
}
// line10 140595
Value w4927(const Call& c) { (void)c;   const Value g_41622 = c.fn->held_()[0]; const double x02_41618 = num(c.fn->held_()[1]); const double u_41619 = num(c.fn->held_()[2]);  Value l_41632 = restArgs(c, 0); 
return ({ const Value t77158 = l_41632; ({ const Value t77159[] = {Value(function(w4928, "", 2, {g_41622, Value(x02_41618), Value(u_41619)}, 2))}; invoke(t77158, NM(21), SITE(47991), t77159, uint32_t(1)); }); });
}
// function 144541
Value w5097(const Call& c) { (void)c;   const Value pipes_42557 = c.fn->held_()[0]; const Value t_42621 = c.fn->held_()[1];  Value x2_42622 = c[0]; Value y2_42623 = c[1]; Value r5_42624 = c[2]; Value t79274 = c[3]; if (t79274.undef()) t79274 = r5_42624; Value ry_42625 = t79274; Value t79275 = c[4]; if (t79275.undef()) t79275 = Value(true); Value both2_42626 = t79275; 
(void)({ const Value t79276 = pipes_42557; ({ const Value t79277[] = {listed({x2_42622, y2_42623, r5_42624, ry_42625, both2_42626})}; invoke(t79276, NM(2), SITE(49257), t79277, uint32_t(1)); }); });
(void)({ const Value t79278[] = {x2_42622, y2_42623, r5_42624, ry_42625, both2_42626}; call(t_42621, undefined, t79278, uint32_t(5)); });
return undefined;
}
// function 144807
Value w5141(const Call& c) { (void)c;   const Value tub_42790 = c.fn->held_()[0];  Value p_42907 = c[0]; 
return Value((std::fabs(({ Value t79535 = element(p_42907, 1.0); (num(t79535) - num(get(tub_42790, NM(8), SITE(49372)))); })) < 0.1));
}
// build7 145603
Value f5279(Value gl_43640, Value q2_43641) { Globals& G = *now_; 
Value out10_43642 = Value(array());

if (({ Value t80044 = get(q2_43641, NM(1518), SITE(49591)); !equal(t80044, ({ 0.0; undefined; })); })) {
{
Value p_43657 = ({ const Value t80047 = get(q2_43641, NM(193), SITE(49592)); truthy(t80047) ? t80047 : ({ const Value t80045[] = {get(q2_43641, NM(1518), SITE(49593)), ({ const Value t80046 = get(q2_43641, NM(80), SITE(49594)); truthy(t80046) ? t80046 : Value(0.0); })}; call(G.other_387, undefined, t80045, uint32_t(2)); }); }); Value side8_43658 = f5053(made(SHAPE(777), {get(q2_43641, NM(1518), SITE(49595)), p_43657, get(q2_43641, NM(172), SITE(49596)), get(q2_43641, NM(654), SITE(49597))})); Value A3_43659 = ({ Value t80048 = G.ART2_708; element(t80048, get(q2_43641, NM(1518), SITE(49598))); });
(void)({ A3_43659; undefined; });
Value E2_43660 = ({ const Value t80051 = ({ Value t80050 = G.ENDS_940; element(t80050, ({ const Value t80049[] = {get(q2_43641, NM(1518), SITE(49599))}; call(G.bodyOf_127, undefined, t80049, uint32_t(1)); })); }); truthy(t80051) ? t80051 : f5080(185.0, 132.0, 88.0, undefined); });
(void)({ Value t80058 = ({ const Value t80052[] = {get(p_43657, NM(186), SITE(49600))}; call(G.hex9_4779, undefined, t80052, uint32_t(1)); }); Value t80059 = (truthy(({ const Value t80055[] = {p_43657, Value(!!truthy(get(E2_43660, NM(212), SITE(49602))))}; call(G.second2_942, undefined, t80055, uint32_t(2)); })) ? ({ const Value t80053[] = {({ const Value t80054[] = {p_43657, Value(!!truthy(get(E2_43660, NM(212), SITE(49601))))}; call(G.second2_942, undefined, t80054, uint32_t(2)); })}; call(G.hex9_4779, undefined, t80053, uint32_t(1)); }) : null); f5280(side8_43658, E2_43660, t80058, t80059, made(SHAPE(778), {get(q2_43641, NM(172), SITE(49603)), ({ const Value t80056[] = {({ const Value t80057 = get(q2_43641, NM(143), SITE(49604)); !t80057.none() ? t80057 : get(q2_43641, NM(1518), SITE(49605)); }), get(A3_43659, NM(394), SITE(49606))}; call(G.outOf_4778, undefined, t80056, uint32_t(2)); })}), 0.0, Value(0.0), gl_43640, q2_43641, out10_43642); });
return out10_43642;
}
}
Value K2_43644 = ({ Value t80060 = get(q2_43641, NM(83), SITE(49607)); f884(t80060, get(q2_43641, NM(148), SITE(49608))); }); Value names6_43645 = ({ Value t80061 = get(q2_43641, NM(83), SITE(49609)); Value t80062 = get(q2_43641, NM(148), SITE(49610)); f148(t80061, t80062, get(q2_43641, NM(104), SITE(49611))); }); Value more8_43646 = ({ Obj* t80063 = object(6); t80063->put(NM(829), get(q2_43641, NM(829), SITE(49612))); t80063->put(NM(417), get(q2_43641, NM(417), SITE(49613))); t80063->put(NM(1951), get(q2_43641, NM(1951), SITE(49614))); t80063->put(NM(172), get(q2_43641, NM(172), SITE(49615))); t80063->put(NM(1520), ({ const Value t80064[] = {get(q2_43641, NM(104), SITE(49616))}; call(G.HAND3_4783, undefined, t80064, uint32_t(1)); })); copyInto(t80063, (truthy(get(q2_43641, NM(785), SITE(49618))) ? made(SHAPE(779), {get(q2_43641, NM(785), SITE(49617))}) : Value(object()))); Value{t80063}; }); Value body3_43647 = ({ const Value t80065[] = {get(q2_43641, NM(373), SITE(49619))}; call(G.hex9_4779, undefined, t80065, uint32_t(1)); }); Value two11_43648 = (truthy(get(q2_43641, NM(1950), SITE(49621))) ? ({ const Value t80066[] = {get(q2_43641, NM(1950), SITE(49620))}; call(G.hex9_4779, undefined, t80066, uint32_t(1)); }) : null);
(void)({ const Value t80067 = get(K2_43644, NM(815), SITE(49622)); ({ const Value t80068[] = {Value(function(w5281, "", 2, {q2_43641, K2_43644, more8_43646, names6_43645, two11_43648, body3_43647, gl_43640, out10_43642}, 2))}; invoke(t80067, NM(21), SITE(49623), t80068, uint32_t(1)); }); });
return out10_43642;
}
// function 147852
Value w5314(const Call& c) { (void)c;     Value v_43890 = c[0]; Value i_43891 = c[1]; 
return Value(Jpow(num(v_43890), num(element(listed({Value(1.22), Value(1.14), Value(1.9)}), i_43891))));
}
// bore 148639
Value f5330(Value x_44042, Value R6_44043, Value X_44044, Value Y_44045, double F6_44046, Value G23_44047) { Globals& G = *now_; 
Value T6_44048 = get(R6_44043, NM(1988), SITE(50170)); double far8_44050 = Jmin(90.0, Jmax(2.5, num(get(T6_44048, NM(473), SITE(50171)))));
(void)({ const Value t80805 = ({ const Value t80804[] = {get(T6_44048, NM(491), SITE(50172))}; call(G.css6_4947, undefined, t80804, uint32_t(1)); }); set(x_44042, NM(27), t80805, SITE(50173)); t80805; });
(void)({ const Value t80806 = x_44042; ({ const Value t80807[] = {Value(({ Value t80808 = get(G23_44047, NM(7), SITE(50174)); (num(t80808) - (num(get(G23_44047, NM(4), SITE(50175))) * 3.0)); })), Value(({ Value t80809 = get(G23_44047, NM(8), SITE(50176)); (num(t80809) - (num(get(G23_44047, NM(4), SITE(50177))) * 3.0)); })), Value((num(get(G23_44047, NM(4), SITE(50178))) * 6.0)), Value((num(get(G23_44047, NM(4), SITE(50179))) * 6.0))}; invoke(t80806, NM(46), SITE(50180), t80807, uint32_t(4)); }); });
(void)f5332(get(T6_44048, NM(191), SITE(50181)), 0.0, 1.0, x_44042, T6_44048, far8_44050, X_44044, Y_44045, F6_44046);
(void)f5332(get(T6_44048, NM(568), SITE(50182)), 1.0, 2.7, x_44042, T6_44048, far8_44050, X_44044, Y_44045, F6_44046);
if (truthy(get(T6_44048, NM(49), SITE(50183)))) {
(void)f5332(get(T6_44048, NM(49), SITE(50184)), 0.95, 1.12, x_44042, T6_44048, far8_44050, X_44044, Y_44045, F6_44046);
}
double m3_44052 = (num(({ Value t80810 = get(T6_44048, NM(117), SITE(50185)); add(t80810, get(T6_44048, NM(61), SITE(50186))); })) / 2.0); double r4_44053 = (std::fabs(({ Value t80811 = get(T6_44048, NM(61), SITE(50187)); (num(t80811) - num(get(T6_44048, NM(117), SITE(50188)))); })) / 2.0);
(void)f5333(far8_44050, (less(get(T6_44048, NM(473), SITE(50192)), Value(90.0), 0) ? get(T6_44048, NM(143), SITE(50189)) : ({ const Value t80812 = get(T6_44048, NM(491), SITE(50190)); ({ const Value t80813[] = {Value(function(w5334, "", 2, {T6_44048}, 2))}; invoke(t80812, NM(16), SITE(50191), t80813, uint32_t(1)); }); })), x_44042, X_44044, T6_44048, m3_44052, r4_44053, Y_44045, F6_44046);
{ double d_44071 = ({ double t80818 = ({ double t80817 = ({ Value t80816 = get(T6_44048, NM(473), SITE(50193)); Jmod(num(t80816), G.LAMPS2_1538); }); (t80817 + G.LAMPS2_1538); }); Jmod(t80818, G.LAMPS2_1538); });
for (; (d_44071 < far8_44050); (void)(d_44071 = ({ double t80814 = d_44071; (t80814 + G.LAMPS2_1538); }))) {
{
if ((d_44071 < 3.0)) {
continue;
}
double w_44072 = 0.55; Value y02_44073 = f5331(d_44071, 5.3, Y_44045, F6_44046); Value y12_44074 = f5331((d_44071 + 1.1), 5.3, Y_44045, F6_44046);
(void)({ const Value t80820 = ({ const Value t80819[] = {get(T6_44048, NM(133), SITE(50194)), Value(0.95)}; call(G.css6_4947, undefined, t80819, uint32_t(2)); }); set(x_44042, NM(27), t80820, SITE(50195)); t80820; });
(void)({ const Value t80821 = x_44042; invoke(t80821, NM(119), SITE(50196), nullptr, uint32_t(0)); });
(void)({ const Value t80822 = x_44042; ({ const Value t80823[] = {({ const Value t80824[] = {Value((m3_44052 - w_44072)), Value(d_44071)}; call(X_44044, undefined, t80824, uint32_t(2)); }), y02_44073}; invoke(t80822, NM(326), SITE(50197), t80823, uint32_t(2)); }); });
(void)({ const Value t80825 = x_44042; ({ const Value t80826[] = {({ const Value t80827[] = {Value((m3_44052 + w_44072)), Value(d_44071)}; call(X_44044, undefined, t80827, uint32_t(2)); }), y02_44073}; invoke(t80825, NM(276), SITE(50198), t80826, uint32_t(2)); }); });
(void)({ const Value t80828 = x_44042; ({ const Value t80829[] = {({ const Value t80830[] = {Value((m3_44052 + w_44072)), Value((d_44071 + 1.1))}; call(X_44044, undefined, t80830, uint32_t(2)); }), y12_44074}; invoke(t80828, NM(276), SITE(50199), t80829, uint32_t(2)); }); });
(void)({ const Value t80831 = x_44042; ({ const Value t80832[] = {({ const Value t80833[] = {Value((m3_44052 - w_44072)), Value((d_44071 + 1.1))}; call(X_44044, undefined, t80833, uint32_t(2)); }), y12_44074}; invoke(t80831, NM(276), SITE(50200), t80832, uint32_t(2)); }); });
(void)({ const Value t80834 = x_44042; invoke(t80834, NM(277), SITE(50201), nullptr, uint32_t(0)); });
(void)({ const Value t80835 = x_44042; invoke(t80835, NM(204), SITE(50202), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// tone3 154720
Value f5373(double v_44490, Value light5_44476, Value c2_44484) { 
return ({ const Value t81818 = light5_44476; ({ const Value t81819[] = {({ const Value t81820 = c2_44484; ({ const Value t81821[] = {Value(function(w5374, "", 1, {Value(v_44490)}, 2))}; invoke(t81820, NM(16), SITE(50867), t81821, uint32_t(1)); }); })}; invoke(t81818, NM(193), SITE(50868), t81819, uint32_t(1)); }); });
}
// function 162313
Value w5463(const Call& c) { (void)c;   const Value n3_45154 = c.fn->held_()[0]; const Value left_45152 = c.fn->held_()[1];  Value q3_45160 = c[0]; 
return Value(({ double t83122 = (num(element(n3_45154, get(q3_45160, NM(22), SITE(51783)))) * 2.0); less(Value(t83122), lengthOf(left_45152, SITE(51784)), 1); }));
}
// function 171605
Value w5635(const Call& c) { (void)c;     Value x_45963 = c[0]; 
return Value(!equal(x_45963, TX(3021)));
}
// function 173902
Value w5802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46540 = c[0]; 
return Value(equal(get(({ Value t86219 = G.CARS6_5749; element(t86219, get(c2_46540, NM(532), SITE(54708))); }), NM(83), SITE(54709)), TX(775)));
}
// endWeek 176060
Value f5945(Value s2_47078) { Globals& G = *now_; 
if ((!truthy(get(s2_47078, NM(2285), SITE(56946))) && (Jmod(num(get(s2_47078, NM(2136), SITE(56947))), 2.0) == 0.0))) {
for (Walk t88426(({ const Value t88427 = global(NM(50), SITE(56948)); ({ const Value t88428[] = {G.CLASSES_5785}; invoke(t88427, NM(112), SITE(56949), t88428, uint32_t(1)); }); })); t88426.next();) { Value c2_47079 = t88426.now();
{
Value w_47080 = f5793(s2_47078, c2_47079);
if (truthy(({ const Value t88432 = ({ const bool t88430 = equal(c2_47079, ({ const Value t88429[] = {s2_47078}; call(G.classFor_5914, undefined, t88429, uint32_t(1)); })); !t88430 ? Value(t88430) : lengthOf(get(s2_47078, NM(1516), SITE(56950)), SITE(56951)); }); !truthy(t88432) ? t88432 : ({ const Value t88431[] = {s2_47078, Value(0.4)}; call(G.hit_5745, undefined, t88431, uint32_t(2)); }); }))) {
(void)({ const Value t88433[] = {s2_47078, glue({TX(3878), ({ const Value t88434[] = {s2_47078, w_47080}; call(G.nameOf2_5858, undefined, t88434, uint32_t(2)); }), TX(3879), get(element(G.CLASSES_5785, c2_47079), NM(91), SITE(56952)), TX(2884)})}; call(G.note_5815, undefined, t88433, uint32_t(2)); });
}
}
}
}
(void)({ Value t88438 = get(s2_47078, NM(2158), SITE(56955)); ({ const Value t88437 = ({ const Value t88435[] = {Value((num(({ const Value t88436 = get(get(s2_47078, NM(2158), SITE(56953)), NM(1596), SITE(56954)); truthy(t88436) ? t88436 : Value(0.0); })) * 0.88))}; call(G.r2_5735, undefined, t88435, uint32_t(1)); }); set(t88438, NM(1596), t88437, SITE(56956)); t88437; }); });
(void)({ const Value t88439 = null; set(s2_47078, NM(2103), t88439, SITE(56957)); t88439; });
if (truthy(get(s2_47078, NM(2190), SITE(56958)))) {
{
double v_47081 = ({ Value t88441 = get(get(s2_47078, NM(2190), SITE(56959)), NM(12), SITE(56960)); Jmin(num(t88441), num(({ const Value t88440[] = {get(s2_47078, NM(2190), SITE(56961))}; call(G.weekly_5940, undefined, t88440, uint32_t(1)); }))); });
(void)({ const Value t88442 = get(s2_47078, NM(2190), SITE(56962)); const Value t88444 = get(t88442, NM(12), SITE(56963)); const double t88445 = (num(t88444) - v_47081); set(t88442, NM(12), Value(t88445), SITE(56964)); t88445; });
(void)f5774(s2_47078, Value((-v_47081)), TX(3354));
if (less(get(get(s2_47078, NM(2190), SITE(56965)), NM(12), SITE(56966)), Value(0.0), 2)) {
{
(void)({ const Value t88446 = null; set(s2_47078, NM(2190), t88446, SITE(56967)); t88446; });
(void)({ const Value t88447[] = {s2_47078, TX(3880), TX(3062)}; call(G.note_5815, undefined, t88447, uint32_t(3)); });
}
}
}
}
{
Value n3_47082 = lengthOf(({ const Value t88448 = get(s2_47078, NM(1516), SITE(56968)); ({ const Value t88449[] = {Value(function(w5946, "", 1, {}, 2))}; invoke(t88448, NM(70), SITE(56969), t88449, uint32_t(1)); }); }), SITE(56970));
if (less(n3_47082, Value(1.0), 1)) {
(void)f5774(s2_47078, Value(((-20.0) * (num(n3_47082) - 1.0))), TX(3881));
}
}
(void)({ const Value t88450[] = {s2_47078, Value((less(get(s2_47078, NM(91), SITE(56971)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5819, undefined, t88450, uint32_t(2)); });
for (Keys t88451(get(s2_47078, NM(2181), SITE(56972))); t88451.next();) { Value id_47084 = t88451.now();
{
Value m3_47085 = element(get(s2_47078, NM(2181), SITE(56973)), id_47084); Value r4_47086 = element(G.RIVALS_5802, id_47084);
(void)({ const double t88454 = ({ Value t88453 = get(r4_47086, NM(2248), SITE(56974)); Jmin(num(t88453), num(({ Value t88452 = get(m3_47085, NM(2248), SITE(56975)); add(t88452, Value((num(get(r4_47086, NM(2248), SITE(56976))) * 0.08))); }))); }); set(m3_47085, NM(2248), Value(t88454), SITE(56977)); t88454; });
double p_47087 = (equal(id_47084, TX(2650)) ? 0.1 : ((equal(id_47084, TX(3882)) || equal(id_47084, TX(3496))) ? 0.05 : 0.018));
if (truthy(({ const Value t88461 = ({ const bool t88458 = ({ Value t88456 = get(m3_47085, NM(143), SITE(56978)); less(t88456, ({ const Value t88455[] = {s2_47078}; call(G.stamp2_5852, undefined, t88455, uint32_t(1)); }), 2); }); !t88458 ? Value(t88458) : ({ const Value t88457[] = {s2_47078, Value(p_47087)}; call(G.hit_5745, undefined, t88457, uint32_t(2)); }); }); !truthy(t88461) ? t88461 : Value(!truthy(({ const Value t88459 = G.TALE_6007; ({ const Value t88460[] = {s2_47078, id_47084}; invoke(t88459, NM(2218), SITE(56979), t88460, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t88464 = ({ Value t88463 = add(({ const Value t88462[] = {s2_47078}; call(G.stamp2_5852, undefined, t88462, uint32_t(1)); }), Value(1.0)); add(t88463, Value(std::floor((f5762(s2_47078) * 3.0)))); }); set(m3_47085, NM(143), t88464, SITE(56980)); t88464; });
if (truthy(({ const bool t88467 = less(({ Value t88465 = get(m3_47085, NM(4), SITE(56981)); add(t88465, get(m3_47085, NM(117), SITE(56982))); }), Value(0.0), 1); !t88467 ? Value(t88467) : ({ const Value t88466[] = {s2_47078, Value(0.5)}; call(G.hit_5745, undefined, t88466, uint32_t(2)); }); }))) {
(void)({ const Value t88468[] = {s2_47078, ({ const Value t88469[] = {s2_47078, TX(3883), listed({glue({get(r4_47086, NM(126), SITE(56983)), TX(3410), ({ const Value t88470[] = {get(r4_47086, NM(532), SITE(56984))}; call(G.carName_5755, undefined, t88470, uint32_t(1)); }), TX(3884)}), glue({TX(3885), get(r4_47086, NM(126), SITE(56985)), TX(3886)}), glue({get(r4_47086, NM(126), SITE(56986)), TX(3887), ({ const Value t88471[] = {get(r4_47086, NM(532), SITE(56987))}; call(G.carName_5755, undefined, t88471, uint32_t(1)); }), TX(3888)})})}; call(G.say3_5747, undefined, t88469, uint32_t(3)); })}; call(G.note_5815, undefined, t88468, uint32_t(2)); });
}
}
}
}
}
for (Walk t88472(({ Arr* t88473 = array(1); spread(t88473, get(s2_47078, NM(1516), SITE(56988))); Value{t88473}; })); t88472.next();) { Value c2_47088 = t88472.now();
if (truthy(({ const Value t88476 = get(c2_47088, NM(2189), SITE(56989)); !truthy(t88476) ? t88476 : Value(({ Value t88475 = get(c2_47088, NM(2189), SITE(56990)); less(t88475, ({ const Value t88474[] = {s2_47078}; call(G.stamp2_5852, undefined, t88474, uint32_t(1)); }), 2); })); }))) {
{
Value v_47089 = ({ const Value t88477[] = {c2_47088, ({ Arr* t88478 = array(2); t88478->push(s2_47078); spread(t88478, ({ const Value t88479[] = {c2_47088}; call(G.advert_5877, undefined, t88479, uint32_t(1)); })); const Value t88478r = call(G.between5_5744, undefined, t88478->a, uint32_t(t88478->n)); keep(t88478); t88478r; })}; call(G.ofWorth_5878, undefined, t88477, uint32_t(2)); });
(void)f5774(s2_47078, v_47089, TX(3573));
(void)({ const Value t88482 = ({ const Value t88480 = get(s2_47078, NM(1516), SITE(56991)); ({ const Value t88481[] = {Value(function(w5947, "", 1, {c2_47088}, 2))}; invoke(t88480, NM(70), SITE(56992), t88481, uint32_t(1)); }); }); set(s2_47078, NM(1516), t88482, SITE(56993)); t88482; });
(void)({ const Value t88483[] = {s2_47078, ({ const Value t88484[] = {s2_47078, TX(3889), listed({glue({TX(3213), ({ const Value t88485[] = {get(c2_47088, NM(532), SITE(56994))}; call(G.the_5759, undefined, t88485, uint32_t(1)); }), TX(3449), ({ const Value t88486[] = {v_47089}; call(G.money_5738, undefined, t88486, uint32_t(1)); }), TX(3890)}), glue({({ const Value t88487[] = {get(c2_47088, NM(532), SITE(56995))}; call(G.The_5760, undefined, t88487, uint32_t(1)); }), TX(3891), ({ const Value t88488[] = {v_47089}; call(G.money_5738, undefined, t88488, uint32_t(1)); }), TX(3892)}), glue({({ const Value t88489[] = {v_47089}; call(G.money_5738, undefined, t88489, uint32_t(1)); }), TX(3449), ({ const Value t88490[] = {get(c2_47088, NM(532), SITE(56996))}; call(G.the_5759, undefined, t88490, uint32_t(1)); }), TX(3893)})})}; call(G.say3_5747, undefined, t88484, uint32_t(3)); })}; call(G.note_5815, undefined, t88483, uint32_t(2)); });
}
}
}
(void)f5853(s2_47078, TX(3167), undefined);
(void)({ const Value t88491 = G.W8_6004; ({ const Value t88492[] = {s2_47078}; invoke(t88491, NM(1771), SITE(56997), t88492, uint32_t(1)); }); });
(void)({ const Value t88493 = G.TALE_6007; ({ const Value t88494[] = {s2_47078}; invoke(t88493, NM(1771), SITE(56998), t88494, uint32_t(1)); }); });
(void)({ const Value t88495 = null; set(s2_47078, NM(244), t88495, SITE(56999)); t88495; });
if (({ Value t88496 = get(s2_47078, NM(2136), SITE(57000)); less(t88496, Value(G.WEEKS_5732), 3); })) {
{
(void)f5948(s2_47078);
return undefined;
}
}
({ const Value t88497 = s2_47078; const Value t88499 = get(t88497, NM(2136), SITE(57001)); const double t88500 = (num(t88499) + 1.0); set(t88497, NM(2136), Value(t88500), SITE(57002)); t88500; });
(void)f5833(s2_47078);
return undefined;
}
// function 176238
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47130 = c[0]; 
return Value(!truthy(({ const Value t88695 = G.GONE2_5139; ({ const Value t88696[] = {get(h4_47130, NM(532), SITE(57198))}; invoke(t88695, NM(84), SITE(57199), t88696, uint32_t(1)); }); })));
}
// function 177503
Value w6084(const Call& c) { (void)c;     Value p2_47499 = c[0]; 
(void)({ const Value t89685 = p2_47499; ({ const Value t89686[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(4132), Value(0.02)}; invoke(t89685, NM(171), SITE(57896), t89686, uint32_t(6)); }); });
(void)({ const Value t89687 = p2_47499; ({ const Value t89688[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(4132)}; invoke(t89687, NM(124), SITE(57897), t89688, uint32_t(2)); }); });
(void)({ const Value t89689 = p2_47499; ({ const Value t89690[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(4132), Value(0.026)}; invoke(t89689, NM(171), SITE(57898), t89690, uint32_t(6)); }); });
return undefined;
}
// function 178381
Value w6138(const Call& c) { Globals& G = *now_; (void)c;   const double X_47715 = num(c.fn->held_()[0]); const double fl_47719 = num(c.fn->held_()[1]); const Value t_47721 = c.fn->held_()[2]; const Value y_47725 = c.fn->held_()[3]; const Value f3_47722 = c.fn->held_()[4]; const Value HITS_47720 = c.fn->held_()[5];  Value p_47726 = c[0]; 
Value old3_47727 = ({ const Value t90123[] = {Value((X_47715 + 0.1)), Value(fl_47719), ({ const Value t90124[] = {t_47721, Value(1.15), Value(1.75)}; call(G.S24_6071, undefined, t90124, uint32_t(3)); })}; call(G.mix20_6068, undefined, t90123, uint32_t(3)); });
if (less(t_47721, Value(1.15), 0)) {
(void)({ const Value t90125 = p_47726; ({ const Value t90126[] = {old3_47727, y_47725, Value(function(w6139, "", 1, {}, 2)), Value((less(t_47721, Value(0.75), 1) ? ((-0.08) * num(f3_47722)) : ({ double t90131 = (0.03 * std::sin(((num(t_47721) - 0.16) * 60.0))); (t90131 * num(({ const Value t90127 = global(NM(14), SITE(58209)); ({ Arr* t90128 = array(1); spread(t90128, ({ const Value t90129 = HITS_47720; ({ const Value t90130[] = {Value(function(w6140, "", 1, {t_47721}, 2))}; invoke(t90129, NM(16), SITE(58210), t90130, uint32_t(1)); }); })); const Value t90128r = invoke(t90127, NM(130), SITE(58211), t90128->a, uint32_t(t90128->n)); keep(t90128); t90128r; }); }))); })))}; invoke(t90125, NM(638), SITE(58212), t90126, uint32_t(4)); }); });
} else {
(void)({ const Value t90132 = p_47726; ({ const Value t90133[] = {old3_47727, Value(0.02), Value(function(w6141, "", 1, {}, 2)), Value((-0.08))}; invoke(t90132, NM(638), SITE(58213), t90133, uint32_t(4)); }); });
}
if (less(t_47721, Value(1.7), 1)) {
(void)({ const Value t90134 = p_47726; ({ const Value t90135[] = {Value((X_47715 + 0.1)), y_47725, Value(function(w6142, "", 1, {}, 2))}; invoke(t90134, NM(638), SITE(58214), t90135, uint32_t(3)); }); });
}
return undefined;
}
// function 178384
Value w6141(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47730 = c[0]; 
return ({ const Value t90137[] = {p2_47730}; call(G.silencer_2451, undefined, t90137, uint32_t(1)); });
}
// function 178682
Value w6160(const Call& c) { (void)c;   const Value w_47793 = c.fn->held_()[0]; const Value k_47790 = c.fn->held_()[1]; const Value X_47791 = c.fn->held_()[2]; const Value P15_47788 = c.fn->held_()[3];  Value p2_47820 = c[0]; 
double L5_47821 = (num(w_47793) / num(k_47790));
(void)({ const Value t90350 = p2_47820; ({ const Value t90351[] = {Value(0.0), Value(0.02), Value(L5_47821), Value(0.11), TX(4289)}; invoke(t90350, NM(61), SITE(58330), t90351, uint32_t(5)); }); });
(void)({ const Value t90352 = p2_47820; ({ const Value t90353[] = {Value(0.0), Value(0.0), Value(L5_47821), Value(0.025), TX(4290)}; invoke(t90352, NM(61), SITE(58331), t90353, uint32_t(5)); }); });
(void)({ const Value t90354 = p2_47820; ({ const Value t90355[] = {Value(0.0), Value(0.125), Value(L5_47821), Value(0.02), TX(4291)}; invoke(t90354, NM(61), SITE(58332), t90355, uint32_t(5)); }); });
(void)({ const Value t90356 = p2_47820; ({ const Value t90357[] = {TX(4292), Value((num(({ const Value t90358[] = {Value((num(get(P15_47788, NM(186), SITE(58333))) - 0.2))}; call(X_47791, undefined, t90358, uint32_t(1)); })) / num(k_47790))), Value(0.05), Value(0.055), TX(4293)}; invoke(t90356, NM(174), SITE(58334), t90357, uint32_t(5)); }); });
return undefined;
}
// swap2 179285
Value f6224(Value c2_48008) { Globals& G = *now_; 
const Value t90800 = c2_48008; needObject(t90800); Value G23_48009 = get(t90800, NM(678), SITE(58564)); Value i1_48010 = ({ const Value t90801 = get(c2_48008, NM(2432), SITE(58565)); !t90801.none() ? t90801 : get(G23_48009, NM(532), SITE(58566)); }); Value i2_48011 = ({ const Value t90802 = get(c2_48008, NM(2433), SITE(58567)); !t90802.none() ? t90802 : get(G23_48009, NM(532), SITE(58568)); }); Value H1_48012 = element(({ const Value t90803[] = {i1_48010}; call(G.engineSize_2447, undefined, t90803, uint32_t(1)); }), 1.0); Value H22_48013 = element(({ const Value t90804[] = {i2_48011}; call(G.engineSize_2447, undefined, t90804, uint32_t(1)); }), 1.0); Value d_48014 = ({ const Value t90805[] = {G23_48009}; call(G.side6_6138, undefined, t90805, uint32_t(1)); }); double y02_48015 = (0.24 + G.DECK3_6094); Value clear2_48016 = add(({ Value t90806 = get(G23_48009, NM(2419), SITE(58569)); add(t90806, Value(G.DECK3_6094)); }), Value(0.12)); Value far8_48017 = (less(d_48014, Value(0.0), 1) ? get(G23_48009, NM(166), SITE(58570)) : get(G23_48009, NM(394), SITE(58571))); Value mx_48018 = add(far8_48017, Value((num(d_48014) * 0.62))); Value near14_48019 = listed({({ Value t90807 = get(G23_48009, NM(2149), SITE(58572)); add(t90807, Value((num(d_48014) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_48020 = listed({get(G23_48009, NM(186), SITE(58573)), Value(1.25), Value(1.05)});
return made(SHAPE(1027), {TX(3020), listed({Value(3.75), Value(8.7)}), Value(function(w6225, "view", 1, {near14_48019, all6_48020}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3160), TX(3020)}), listed({Value(8.7), TX(3160), TX(3027)}), listed({Value(11.3), TX(3160), TX(4394)})}), ({ Arr* t90808 = array(6); spread(t90808, ({ const Value t90809[] = {Value(0.3), Value(2.1)}; call(G.hauled_6141, undefined, t90809, uint32_t(2)); })); t90808->push(listed({Value(2.36), TX(4249), Value((-5.0)), Value(0.5), Value(3.64)})); t90808->push(listed({Value(3.86), TX(4249), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90808, ({ const Value t90810[] = {Value(5.4), Value(7.0)}; call(G.hauled_6141, undefined, t90810, uint32_t(2)); })); t90808->push(listed({Value(7.58), TX(4249), Value((-5.0)), Value(0.5), Value(8.53)})); t90808->push(listed({Value(11.4), TX(1239)})); Value{t90808}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6226, "at", 1, {Value(y02_48015), clear2_48016, far8_48017, d_48014, mx_48018, G23_48009, i1_48010, i2_48011, H1_48012, H22_48013}, 0))});
}
Value w6224(const Call& c) { (void)c;  return Value(f6224(c[0])); }
// function 179794
Value w6266(const Call& c) { (void)c;   const Value dim15_48076 = c.fn->held_()[0];  Value p3_48183 = c[0]; 
(void)({ const Value t91402 = p3_48183; ({ const Value t91403[] = {Value(0.0), Value(0.0), Value(0.31), TX(1915)}; invoke(t91402, NM(171), SITE(58854), t91403, uint32_t(4)); }); });
(void)({ const Value t91404 = p3_48183; ({ const Value t91405[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91406[] = {TX(1902)}; call(dim15_48076, undefined, t91406, uint32_t(1)); })}; invoke(t91404, NM(171), SITE(58855), t91405, uint32_t(4)); }); });
return undefined;
}
// function 181042
Value w6351(const Call& c) { Globals& G = *now_; (void)c;     Value i_48411 = c[0]; 
return listed({Value((std::cos(((num(i_48411) * num(G.TAU76_6222)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48411) * num(G.TAU76_6222)) / 6.0)) * 0.007))});
}
// blanket 181094
Value f6357(Value p_48433, Value w_48434, Value h4_48435, Value u_48436, double x_48437, double y_48438, Value t_48439) { Globals& G = *now_; 
Value P15_48440 = listed({listed({Value(((-num(w_48434)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_48434)) - 0.06)), Value((num(h4_48435) * 0.5))}), listed({Value(((-num(w_48434)) + 0.02)), Value((num(h4_48435) * 0.9))}), listed({Value(((-num(w_48434)) * 0.45)), add(h4_48435, Value(0.015))}), listed({Value(0.0), add(h4_48435, Value(0.03))}), listed({Value((num(w_48434) * 0.5)), add(h4_48435, Value(0.01))}), listed({Value((num(w_48434) - 0.02)), Value((num(h4_48435) * 0.88))}), listed({add(w_48434, Value(0.07)), Value((num(h4_48435) * 0.45))}), listed({add(w_48434, Value(0.12)), Value(0.02)}), listed({Value((num(w_48434) * 0.6)), Value(0.05)}), listed({Value((num(w_48434) * 0.2)), Value(0.0)}), listed({Value(((-num(w_48434)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_48434)) * 0.7)), Value(0.01)})}); Value n3_48441 = lengthOf(P15_48440, SITE(59304)); Value Q6_48442 = ({ const Value t92220 = P15_48440; ({ const Value t92221[] = {Value(function(w6358, "", 2, {u_48436, n3_48441, Value(x_48437), t_48439, Value(y_48438)}, 2))}; invoke(t92220, NM(16), SITE(59305), t92221, uint32_t(1)); }); });
(void)({ const Value t92222 = p_48433; ({ const Value t92223[] = {Q6_48442, TX(4666), G.INK14_6223, Value(0.012)}; invoke(t92222, NM(124), SITE(59306), t92223, uint32_t(4)); }); });
if (less(u_48436, Value(0.5), 0)) {
{
(void)({ const Value t92224 = get(p_48433, NM(7), SITE(59307)); invoke(t92224, NM(35), SITE(59308), nullptr, uint32_t(0)); });
(void)({ const Value t92225 = get(p_48433, NM(7), SITE(59309)); const Value t92227 = get(t92225, NM(30), SITE(59310)); const double t92228 = (num(t92227) * (1.0 - (num(u_48436) * 2.0))); set(t92225, NM(30), Value(t92228), SITE(59311)); t92228; });
for (Walk t92229(listed({listed({Value(1.0), Value(7.0), TX(4667)}), listed({Value(0.0), Value(8.0), TX(4378)})})); t92229.next();) { const Value t92230 = listOf(t92229.now()); Value i_48449 = element(t92230, 0.0); Value j_48450 = element(t92230, 1.0); Value c2_48451 = element(t92230, 2.0);
(void)({ const Value t92231 = p_48433; ({ const Value t92232[] = {listed({element(Q6_48442, i_48449), ({ const Value t92233 = element(Q6_48442, (equal(i_48449, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t92234[] = {Value(function(w6359, "", 2, {Q6_48442, i_48449, j_48450}, 2))}; invoke(t92233, NM(16), SITE(59312), t92234, uint32_t(1)); }); }), element(Q6_48442, j_48450)}), c2_48451, Value(0.03)}; invoke(t92231, NM(117), SITE(59313), t92232, uint32_t(3)); }); });
}
for (Walk t92235(listed({Value(3.0), Value(5.0)})); t92235.next();) { Value i_48454 = t92235.now();
(void)({ const Value t92236 = p_48433; ({ const Value t92237[] = {listed({element(Q6_48442, i_48454), listed({Value((num(element(element(Q6_48442, i_48454), 0.0)) * 1.1)), Value((num(element(element(Q6_48442, i_48454), 1.0)) * 0.35))})}), TX(4668), Value(0.02)}; invoke(t92236, NM(117), SITE(59314), t92237, uint32_t(3)); }); });
}
(void)({ const Value t92238 = p_48433; ({ const Value t92239[] = {TX(4669), Value(0.0), Value((num(h4_48435) * 0.3)), Value(0.085), TX(4667), TX(11), Value(600.0)}; invoke(t92238, NM(174), SITE(59315), t92239, uint32_t(7)); }); });
(void)({ const Value t92240 = get(p_48433, NM(7), SITE(59316)); invoke(t92240, NM(40), SITE(59317), nullptr, uint32_t(0)); });
}
}
{ double i_48455 = 0.0;
for (; (i_48455 < 6.0); (i_48455 = (i_48455 + 1.0))) {
(void)({ const Value t92242 = p_48433; ({ const Value t92243[] = {listed({listed({Value(({ double t92244 = (num(element(element(Q6_48442, 8.0), 0.0)) - 0.02); (t92244 - (i_48455 * 0.03)); })), element(element(Q6_48442, 8.0), 1.0)}), listed({Value(({ double t92245 = (num(element(element(Q6_48442, 8.0), 0.0)) - 0.02); (t92245 - (i_48455 * 0.03)); })), Value((num(element(element(Q6_48442, 8.0), 1.0)) - 0.03))})}), TX(4667), Value(0.008)}; invoke(t92242, NM(117), SITE(59318), t92243, uint32_t(3)); }); });
} }
return undefined;
}
// mostly 182039
Value f6509(Value c2_48878, Value d_48879) { 
const Value t93087 = c2_48878; needObject(t93087); Value P15_48880 = get(t93087, NM(887), SITE(59864)); Value G23_48881 = get(t93087, NM(678), SITE(59865)); bool v_48882 = !equal(get(d_48879, NM(152), SITE(59866)), TX(769)); Value X_48883 = add(get(P15_48880, NM(61), SITE(59867)), Value(0.15)); double len3_48884 = 11.2;
return made(SHAPE(1043), {Value(len3_48884), (v_48882 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6510, "view", 1, {Value(v_48882), X_48883}, 2)), ({ Arr* t93088 = array(3); t93088->push(listed({Value(0.4), TX(3052), TX(4745)})); spread(t93088, (v_48882 ? listed({listed({Value(4.5), TX(3052), TX(4746)})}) : Value(array()))); t93088->push(listed({Value((v_48882 ? 8.0 : 5.0)), TX(3071), TX(4747)})); Value{t93088}; }), listed({listed({Value(3.6), TX(1408), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1408), Value(2.0), Value(0.6)})}), Value(function(w6511, "at", 1, {X_48883, Value(v_48882), d_48879, G23_48881}, 0))});
}
// function 182083
Value w6518(const Call& c) { (void)c;   const Value d_48895 = c.fn->held_()[0]; const Value G23_48897 = c.fn->held_()[1]; const Value v_48898 = c.fn->held_()[2]; const Value m3_48900 = c.fn->held_()[3]; const Value t_48908 = c.fn->held_()[4]; const Value run9_48909 = c.fn->held_()[5]; const double c22_48903 = num(c.fn->held_()[6]); const Value X_48901 = c.fn->held_()[7];  Value p_48912 = c[0]; 
if (equal(get(d_48895, NM(152), SITE(59909)), TX(2748))) {
(void)({ const Value t93165 = p_48912; ({ const Value t93166[] = {Value((num(get(G23_48897, NM(394), SITE(59910))) - 0.32)), Value(0.0), Value(function(w6519, "", 1, {}, 2))}; invoke(t93165, NM(638), SITE(59911), t93166, uint32_t(3)); }); });
}
if (truthy(v_48898)) {
{
(void)({ const Value t93167 = p_48912; ({ const Value t93168[] = {element(m3_48900, 0.0), element(m3_48900, 1.0), Value(function(w6520, "", 1, {}, 2)), Value(({ double t93169 = (0.05 * std::sin((num(t_48908) * 1.7))); (t93169 + (truthy(run9_48909) ? (0.04 * std::sin((num(t_48908) * 41.0))) : 0.0)); }))}; invoke(t93167, NM(638), SITE(59912), t93168, uint32_t(4)); }); });
}
} else {
if (equal(get(d_48895, NM(152), SITE(59913)), TX(4700))) {
(void)({ const Value t93170 = p_48912; ({ const Value t93171[] = {Value((num(get(G23_48897, NM(186), SITE(59914))) - 0.02)), Value(0.92), Value(function(w6521, "", 1, {}, 2))}; invoke(t93170, NM(638), SITE(59915), t93171, uint32_t(3)); }); });
} else {
{
(void)({ const Value t93172 = p_48912; ({ const Value t93173[] = {Value((num(get(G23_48897, NM(186), SITE(59916))) - 0.02)), Value(0.9), Value(function(w6522, "", 1, {}, 2))}; invoke(t93172, NM(638), SITE(59917), t93173, uint32_t(3)); }); });
if (less(t_48908, Value(c22_48903), 1)) {
(void)({ const Value t93174 = p_48912; ({ const Value t93175[] = {Value((num(add(X_48901, Value(0.7))) - 0.3)), Value(1.24), Value(function(w6523, "", 1, {}, 2))}; invoke(t93174, NM(638), SITE(59918), t93175, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t93176 = p_48912; ({ const Value t93177[] = {listed({listed({Value((num(get(G23_48897, NM(166), SITE(59919))) - 0.02)), Value(0.52)}), listed({Value((num(get(G23_48897, NM(166), SITE(59920))) - 0.1)), Value(0.6)}), listed({Value((num(get(G23_48897, NM(166), SITE(59921))) - 0.16)), Value(0.56)})}), TX(4757), Value(0.0)}; invoke(t93176, NM(124), SITE(59922), t93177, uint32_t(3)); }); });
return undefined;
}
// function 182637
Value w6631(const Call& c) { (void)c;   const Value wx_49361 = c.fn->held_()[0]; const Value wy_49362 = c.fn->held_()[1]; const Value t_49364 = c.fn->held_()[2]; const Value wux_49367 = c.fn->held_()[3]; const Value arc2_49365 = c.fn->held_()[4]; const Value gx_49370 = c.fn->held_()[5];  Value p_49372 = c[0]; 
(void)({ const Value t93996 = p_49372; ({ const Value t93997[] = {Value((num(wx_49361) - 0.03)), Value((num(wy_49362) - 0.055)), Value(0.27), Value(0.1), (less(t_49364, Value(3.0), 0) ? TX(4831) : TX(4832)), Value(0.6), Value(0.01)}; invoke(t93996, NM(61), SITE(60400), t93997, uint32_t(7)); }); });
if (less(t_49364, Value(0.5), 1)) {
(void)({ const Value t93998 = p_49372; ({ const Value t93999[] = {listed({listed({Value((num(wx_49361) - 0.03)), add(wy_49362, Value(0.045))}), listed({wux_49367, add(wy_49362, Value(0.045))})}), (truthy(arc2_49365) ? TX(4833) : TX(4834)), Value(0.012)}; invoke(t93998, NM(117), SITE(60401), t93999, uint32_t(3)); }); });
}
if (less(t_49364, Value(3.4), 1)) {
(void)({ const Value t94000 = p_49372; ({ const Value t94001[] = {listed({listed({Value((num(wx_49361) - 0.03)), add(wy_49362, Value(0.045))}), listed({gx_49370, add(wy_49362, Value(0.045))})}), TX(1866), Value(0.014)}; invoke(t94000, NM(117), SITE(60402), t94001, uint32_t(3)); }); });
}
return undefined;
}
// function 183006
Value w6657(const Call& c) { (void)c;   const Value mem_49458 = c.fn->held_()[0];  Value a2_49468 = c[0]; Value b_49469 = c[1]; 
return Value(({ Value t94168 = ({ const Value t94166 = element(mem_49458, a2_49468); !t94166.none() ? t94166 : Value((-99.0)); }); (num(t94168) - num(({ const Value t94167 = element(mem_49458, b_49469); !t94167.none() ? t94167 : Value((-99.0)); }))); }));
}
// function 185149
Value w6688(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49635 = c.fn->held_()[0]; const Value d_49630 = c.fn->held_()[1];  Value p_49653 = c[0]; 
return ({ const Value t94506[] = {p_49653, f3_49635, get(d_49630, NM(302), SITE(60764))}; call(G.tread_6373, undefined, t94506, uint32_t(3)); });
}
// home 185321
Value f6727(Value c2_49790, Value d_49791) { Globals& G = *now_; 
const Value t94778 = c2_49790; needObject(t94778); Value P15_49792 = get(t94778, NM(887), SITE(60989)); Value G23_49793 = get(t94778, NM(678), SITE(60990)); bool first4_49794 = equal(get(d_49791, NM(83), SITE(60991)), TX(4897)); Value a2_49795 = ({ const Value t94779[] = {P15_49792, Value(1.7)}; call(G.spot6_6400, undefined, t94779, uint32_t(2)); }); double stop2_49796 = 3.2; double len3_49797 = 6.6; Value small11_49799 = ({ const Value t94780 = get(G23_49793, NM(589), SITE(60992)); truthy(t94780) ? t94780 : Value(equal(get(G23_49793, NM(83), SITE(60993)), TX(775))); }); Value who3_49800 = (first4_49794 ? listed({listed({TX(3159), Value(0.0)})}) : G.crew2_6399);
return made(SHAPE(1074), {Value(len3_49797), listed({Value(0.62)}), Value(4.1), Value(function(w6729, "view", 1, {G23_49793, a2_49795}, 2)), Value(array()), (first4_49794 ? listed({listed({Value(1.0), TX(1422), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4898), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4898), Value((-1.0)), Value(0.3)})})), Value(function(w6730, "at", 1, {G23_49793, small11_49799, who3_49800, a2_49795, d_49791, Value(first4_49794), Value(stop2_49796)}, 0))});
}
Value w6727(const Call& c) { (void)c;  return Value(f6727(c[0], c[1])); }
// padSet 197740
Value f6903() { Globals& G = *now_; 
Value c2_50438 = ({ const Value t96895 = G.store4_5158; ({ const Value t96896[] = {TX(31), Value(object())}; invoke(t96895, NM(75), SITE(63056), t96896, uint32_t(2)); }); });
if (truthy(({ const Value t96897 = get(c2_50438, NM(16), SITE(63057)); !truthy(t96897) ? t96897 : Value(isIn(TX(3027), get(c2_50438, NM(16), SITE(63058)))); }))) {
{
(void)eraseName(c2_50438, NM(16));
(void)({ const Value t96898 = G.store4_5158; ({ const Value t96899[] = {TX(31), c2_50438}; invoke(t96898, NM(76), SITE(63059), t96899, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96901; t96901 = ({ const Value t96902 = get(c2_50438, NM(16), SITE(63060)); if (t96902.none()) goto L96900; get(t96902, NM(221), SITE(63061)); }); L96900: t96901; }), TX(5240)) && equal(get(get(c2_50438, NM(16), SITE(63062)), NM(2622), SITE(63063)), TX(5241)))) {
{
(void)({ const Value t96903 = TX(5241); set(get(c2_50438, NM(16), SITE(63064)), NM(221), t96903, SITE(63065)); t96903; });
(void)({ const Value t96904 = TX(5240); set(get(c2_50438, NM(16), SITE(63066)), NM(2622), t96904, SITE(63067)); t96904; });
(void)({ const Value t96905 = G.store4_5158; ({ const Value t96906[] = {TX(31), c2_50438}; invoke(t96905, NM(76), SITE(63068), t96906, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96908; t96908 = ({ const Value t96909 = get(c2_50438, NM(16), SITE(63069)); if (t96909.none()) goto L96907; get(t96909, NM(1023), SITE(63070)); }); L96907: t96908; }), TX(5242)) && equal(get(get(c2_50438, NM(16), SITE(63071)), NM(967), SITE(63072)), TX(5243)))) {
{
(void)({ const Value t96910 = TX(5243); set(get(c2_50438, NM(16), SITE(63073)), NM(1023), t96910, SITE(63074)); t96910; });
(void)({ const Value t96911 = TX(5242); set(get(c2_50438, NM(16), SITE(63075)), NM(967), t96911, SITE(63076)); t96911; });
(void)({ const Value t96912 = G.store4_5158; ({ const Value t96913[] = {TX(31), c2_50438}; invoke(t96912, NM(76), SITE(63077), t96913, uint32_t(2)); }); });
}
}
if ((equal(({ Value t96915; t96915 = ({ const Value t96916 = get(c2_50438, NM(16), SITE(63078)); if (t96916.none()) goto L96914; get(t96916, NM(967), SITE(63079)); }); L96914: t96915; }), TX(5242)) && equal(get(get(c2_50438, NM(16), SITE(63080)), NM(1850), SITE(63081)), TX(5244)))) {
{
(void)({ const Value t96917 = TX(5244); set(get(c2_50438, NM(16), SITE(63082)), NM(967), t96917, SITE(63083)); t96917; });
(void)({ const Value t96918 = TX(5242); set(get(c2_50438, NM(16), SITE(63084)), NM(1850), t96918, SITE(63085)); t96918; });
(void)({ const Value t96919 = G.store4_5158; ({ const Value t96920[] = {TX(31), c2_50438}; invoke(t96919, NM(76), SITE(63086), t96920, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96921 = get(c2_50438, NM(16), SITE(63087)); !truthy(t96921) ? t96921 : Value(!less(get(c2_50438, NM(296), SITE(63088)), Value(3.0), 3)); }))) {
{
Value m3_50441 = get(c2_50438, NM(16), SITE(63089));
if (equal(get(m3_50441, NM(2622), SITE(63090)), TX(5240))) {
(void)eraseName(m3_50441, NM(2622));
}
if (equal(get(m3_50441, NM(967), SITE(63091)), TX(5244))) {
(void)eraseName(m3_50441, NM(967));
}
if (equal(get(c2_50438, NM(296), SITE(63092)), Value(2.0))) {
{
(void)({ const double t96922 = 3.0; set(c2_50438, NM(296), Value(t96922), SITE(63093)); t96922; });
(void)({ const Value t96923 = G.store4_5158; ({ const Value t96924[] = {TX(31), c2_50438}; invoke(t96923, NM(76), SITE(63094), t96924, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t96925 = get(c2_50438, NM(16), SITE(63095)); !truthy(t96925) ? t96925 : Value(!less(get(c2_50438, NM(296), SITE(63096)), Value(3.0), 3)); }))) {
{
Value m3_50442 = get(c2_50438, NM(16), SITE(63097));
if ((equal(get(m3_50442, NM(2621), SITE(63098)), TX(5245)) && !truthy(get(m3_50442, NM(526), SITE(63099))))) {
{
(void)({ const Value t96926 = TX(5245); set(m3_50442, NM(526), t96926, SITE(63100)); t96926; });
(void)({ const Value t96927 = TX(2); set(m3_50442, NM(2621), t96927, SITE(63101)); t96927; });
}
}
if (equal(get(m3_50442, NM(2027), SITE(63102)), TX(5246))) {
{
(void)({ const double t96928 = 3.0; set(c2_50438, NM(2623), Value(t96928), SITE(63103)); t96928; });
for (Walk t96929(listed({TX(5217), TX(5218), TX(4928)})); t96929.next();) { Value a2_50444 = t96929.now();
(void)eraseAt(m3_50442, a2_50444);
}
}
}
Value base11_50443 = ({ const Value t96930[] = {Value(0.0), ({ const Value t96931 = get(c2_50438, NM(2623), SITE(63104)); truthy(t96931) ? t96931 : Value(1.0); })}; call(G.layout3_5624, undefined, t96930, uint32_t(2)); });
(void)({ const Value t96938 = ({ const Value t96932 = global(NM(50), SITE(63105)); ({ const Value t96933[] = {({ const Value t96936 = ({ const Value t96934 = global(NM(50), SITE(63106)); ({ const Value t96935[] = {m3_50442}; invoke(t96934, NM(71), SITE(63107), t96935, uint32_t(1)); }); }); ({ const Value t96937[] = {Value(function(w6904, "", 1, {base11_50443}, 2))}; invoke(t96936, NM(70), SITE(63108), t96937, uint32_t(1)); }); })}; invoke(t96932, NM(1388), SITE(63109), t96933, uint32_t(1)); }); }); set(c2_50438, NM(16), t96938, SITE(63110)); t96938; });
(void)({ const double t96939 = 3.0; set(c2_50438, NM(296), Value(t96939), SITE(63111)); t96939; });
(void)({ const Value t96940 = G.store4_5158; ({ const Value t96941[] = {TX(31), c2_50438}; invoke(t96940, NM(76), SITE(63112), t96941, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t96942 = get(c2_50438, NM(16), SITE(63113)); !truthy(t96942) ? t96942 : Value(equal(get(c2_50438, NM(296), SITE(63114)), Value(3.0))); }))) {
{
if (!truthy(get(get(c2_50438, NM(16), SITE(63115)), NM(2622), SITE(63116)))) {
(void)eraseName(get(c2_50438, NM(16), SITE(63117)), NM(2622));
}
(void)({ const double t96943 = 4.0; set(c2_50438, NM(296), Value(t96943), SITE(63118)); t96943; });
(void)({ const Value t96944 = G.store4_5158; ({ const Value t96945[] = {TX(31), c2_50438}; invoke(t96944, NM(76), SITE(63119), t96945, uint32_t(2)); }); });
}
}
Value own9_50439 = ({ const Value t96946 = get(c2_50438, NM(16), SITE(63120)); truthy(t96946) ? t96946 : Value(object()); }); Value used_50440 = ({ const Value t96949 = ({ const Value t96947 = global(NM(50), SITE(63121)); ({ const Value t96948[] = {own9_50439}; invoke(t96947, NM(1419), SITE(63122), t96948, uint32_t(1)); }); }); ({ const Value t96950[] = {G.codes_5615}; invoke(t96949, NM(206), SITE(63123), t96950, uint32_t(1)); }); });
(void)({ Value t96961 = G.pad2_7180; ({ const Value t96960 = ({ const Value t96951[] = {({ const Value t96952 = global(NM(50), SITE(63124)); ({ const Value t96953[] = {({ const Value t96958 = ({ const Value t96954 = global(NM(50), SITE(63125)); ({ const Value t96955[] = {({ const Value t96956[] = {get(c2_50438, NM(2624), SITE(63126)), (G.padFeet_7079 = ({ const Value t96957[] = {c2_50438}; call(G.feet3_7080, undefined, t96957, uint32_t(1)); }))}; call(G.layout3_5624, undefined, t96956, uint32_t(2)); })}; invoke(t96954, NM(71), SITE(63127), t96955, uint32_t(1)); }); }); ({ const Value t96959[] = {Value(function(w6905, "", 1, {own9_50439, used_50440}, 2))}; invoke(t96958, NM(16), SITE(63128), t96959, uint32_t(1)); }); })}; invoke(t96952, NM(1388), SITE(63129), t96953, uint32_t(1)); }); })}; call(G.withMenu_5618, undefined, t96951, uint32_t(1)); }); set(t96961, NM(16), t96960, SITE(63130)); t96960; }); });
(void)({ Value t96964 = G.pad2_7180; ({ const Value t96963 = ({ const Value t96962 = get(c2_50438, NM(632), SITE(63131)); truthy(t96962) ? t96962 : TX(307); }); set(t96964, NM(632), t96963, SITE(63132)); t96963; }); });
(void)({ Value t96967 = G.pad2_7180; ({ const Value t96966 = ({ const Value t96965 = get(c2_50438, NM(722), SITE(63133)); !t96965.none() ? t96965 : Value(1.0); }); set(t96967, NM(722), t96966, SITE(63134)); t96966; }); });
(void)f6902();
return undefined;
}
// dusk 844
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value x_50902 = c[0]; Value w_50903 = c[1]; Value y02_50904 = c[2]; Value y12_50905 = c[3]; Value a2_50906 = c[4]; 
if (less(a2_50906, Value(0.015), 0)) {
return undefined;
}
Value q2_50907 = ({ const Value t98843 = x_50902; ({ const Value t98844[] = {Value(0.0), y02_50904, Value(0.0), y12_50905}; invoke(t98843, NM(301), SITE(65094), t98844, uint32_t(4)); }); });
(void)({ const Value t98845 = q2_50907; ({ const Value t98846[] = {Value(0.0), TX(5443)}; invoke(t98845, NM(45), SITE(65095), t98846, uint32_t(2)); }); });
(void)({ const Value t98847 = q2_50907; ({ const Value t98848[] = {Value(0.45), glue({TX(21), ({ const Value t98849 = Value((num(a2_50906) * 0.7)); ({ const Value t98850[] = {Value(3.0)}; invoke(t98849, NM(437), SITE(65096), t98850, uint32_t(1)); }); }), TX(22)})}; invoke(t98847, NM(45), SITE(65097), t98848, uint32_t(2)); }); });
(void)({ const Value t98851 = q2_50907; ({ const Value t98852[] = {Value(1.0), glue({TX(21), ({ const Value t98853 = a2_50906; ({ const Value t98854[] = {Value(3.0)}; invoke(t98853, NM(437), SITE(65098), t98854, uint32_t(1)); }); }), TX(22)})}; invoke(t98851, NM(45), SITE(65099), t98852, uint32_t(2)); }); });
(void)({ const Value t98855 = q2_50907; set(x_50902, NM(27), t98855, SITE(65100)); t98855; });
(void)({ const Value t98856 = x_50902; ({ const Value t98857[] = {Value(0.0), y02_50904, w_50903, Value((num(y12_50905) - num(y02_50904)))}; invoke(t98856, NM(46), SITE(65101), t98857, uint32_t(4)); }); });
if (less(get(G.HUD_71, NM(394), SITE(65102)), Value(0.0), 1)) {
{
Value p_50908 = ({ const Value t98858 = x_50902; ({ const Value t98859[] = {Value(0.0), y12_50905, Value(0.0), add(y12_50905, get(G.HUD_71, NM(394), SITE(65103)))}; invoke(t98858, NM(301), SITE(65104), t98859, uint32_t(4)); }); });
(void)({ const Value t98860 = p_50908; ({ const Value t98861[] = {Value(0.0), glue({TX(21), ({ const Value t98862 = a2_50906; ({ const Value t98863[] = {Value(3.0)}; invoke(t98862, NM(437), SITE(65105), t98863, uint32_t(1)); }); }), TX(22)})}; invoke(t98860, NM(45), SITE(65106), t98861, uint32_t(2)); }); });
(void)({ const Value t98864 = p_50908; ({ const Value t98865[] = {Value(1.0), glue({TX(21), ({ const Value t98866 = Value((num(a2_50906) * 0.4)); ({ const Value t98867[] = {Value(3.0)}; invoke(t98866, NM(437), SITE(65107), t98867, uint32_t(1)); }); }), TX(22)})}; invoke(t98864, NM(45), SITE(65108), t98865, uint32_t(2)); }); });
(void)({ const Value t98868 = p_50908; set(x_50902, NM(27), t98868, SITE(65109)); t98868; });
(void)({ const Value t98869 = x_50902; ({ const Value t98870[] = {Value(0.0), y12_50905, w_50903, get(G.HUD_71, NM(394), SITE(65110))}; invoke(t98869, NM(46), SITE(65111), t98870, uint32_t(4)); }); });
}
}
return undefined;
}
// back 2052
Value w7210(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51392 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51708 = c[0]; Value S44_51709 = c[1]; Value D11_51710 = c[2]; 
Value I2_51711 = get(self, NM(1302), SITE(66498)); Value dim15_51712 = TX(5738);
(void)({ const Value t100669 = p_51708; ({ const Value t100670[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100669, NM(509), SITE(66499), t100670, uint32_t(5)); }); });
for (Walk t100671(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100671.next();) { const Value t100672 = listOf(t100671.now()); Value x_51713 = element(t100672, 0.0); Value y_51714 = element(t100672, 1.0); Value r4_51715 = element(t100672, 2.0);
{
(void)({ const Value t100673 = p_51708; ({ const Value t100674[] = {x_51713, y_51714, r4_51715, ({ const Value t100675 = p_51708; ({ const Value t100676[] = {x_51713, Value((num(y_51714) - num(r4_51715))), x_51713, add(y_51714, r4_51715), TX(5740), TX(5741), TX(5742)}; invoke(t100675, NM(335), SITE(66500), t100676, uint32_t(7)); }); })}; invoke(t100673, NM(349), SITE(66501), t100674, uint32_t(4)); }); });
(void)({ const Value t100677 = p_51708; ({ const Value t100678[] = {x_51713, y_51714, Value((num(r4_51715) - 3.0)), TX(5699)}; invoke(t100677, NM(349), SITE(66502), t100678, uint32_t(4)); }); });
(void)({ const Value t100679 = p_51708; ({ const Value t100680[] = {x_51713, y_51714, Value((num(r4_51715) - 4.0)), TX(5743), TX(5744)}; invoke(t100679, NM(925), SITE(66503), t100680, uint32_t(5)); }); });
}
}
(void)({ const Value t100681 = p_51708; ({ const Value t100682[] = {S44_51709, Value(57.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51711, I2_51711, I2_51711}), TX(5745)})}; invoke(t100681, NM(2748), SITE(66504), t100682, uint32_t(3)); }); });
(void)({ const Value t100683 = p_51708; ({ const Value t100684[] = {S44_51709, get(S44_51709, NM(24), SITE(66505)), get(S44_51709, NM(130), SITE(66506)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100683, NM(1121), SITE(66507), t100684, uint32_t(6)); }); });
(void)({ const Value t100685 = p_51708; ({ const Value t100686[] = {S44_51709, Value(39.0), Value(13.0), I2_51711, made(SHAPE(1298), {SANS3_51392, TX(5746)})}; invoke(t100685, NM(2749), SITE(66508), t100686, uint32_t(5)); }); });
(void)({ const Value t100687 = p_51708; ({ const Value t100688[] = {add(add(TX(5534), get(S44_51709, NM(2750), SITE(66509))), TX(2829)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51712, made(SHAPE(1301), {Value(34.0)})}; invoke(t100687, NM(440), SITE(66510), t100688, uint32_t(6)); }); });
(void)({ Value t100689 = f7161(D11_51710, TOP17_51400, bodyOf3_51390); f7172(p_51708, 105.0, (-36.0), 42.0, t100689, made(SHAPE(1320), {I2_51711, Value((-128.0)), Value(128.0)}), figured_51408, LEAN0_51398, U2_51389); });
(void)({ const Value t100690 = p_51708; ({ const Value t100691[] = {get(U2_51389, NM(126), SITE(66511)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51712, made(SHAPE(186), {Value(5.6)})}; invoke(t100690, NM(440), SITE(66512), t100691, uint32_t(6)); }); });
for (Walk t100692(listed({Value((-1.0)), Value(1.0)})); t100692.next();) { Value m3_51716 = t100692.now();
{ double i_51717 = 0.0;
for (; (i_51717 <= 4.0); (i_51717 = (i_51717 + 1.0))) {
{
Value a2_51718 = ({ const Value t100694[] = {Value((less(m3_51716, Value(0.0), 1) ? (40.0 + (i_51717 * 25.0)) : (320.0 - (i_51717 * 25.0))))}; call(clk2_51378, undefined, t100694, uint32_t(1)); }); double c2_51719 = std::cos(num(a2_51718)); double s2_51720 = std::sin(num(a2_51718));
(void)({ const Value t100695 = p_51708; ({ const Value t100696[] = {((less(m3_51716, Value(0.0), 1) ? (i_51717 == 0.0) : (i_51717 == 4.0)) ? TX(5745) : I2_51711), Value((truthy(Jmod(i_51717, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51719 * 39.0))), Value(((-36.0) + (s2_51720 * 39.0))), Value(((-105.0) + (c2_51719 * 32.0))), Value(((-36.0) + (s2_51720 * 32.0)))}; invoke(t100695, NM(49), SITE(66513), t100696, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100697 = p_51708; ({ const Value t100698[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51712, made(SHAPE(1311), {Value(5.4), Value(22.0)})}; invoke(t100697, NM(440), SITE(66514), t100698, uint32_t(6)); }); });
(void)({ const Value t100699 = p_51708; ({ const Value t100700[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51712, made(SHAPE(186), {Value(5.4)})}; invoke(t100699, NM(440), SITE(66515), t100700, uint32_t(6)); }); });
(void)({ const Value t100701 = p_51708; ({ const Value t100702[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100701, NM(509), SITE(66516), t100702, uint32_t(5)); }); });
for (Walk t100703(listed({listed({Value((-70.0)), TX(4147)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100703.next();) { const Value t100704 = listOf(t100703.now()); Value x_51721 = element(t100704, 0.0); Value n3_51722 = element(t100704, 1.0);
{
(void)({ const Value t100705 = p_51708; ({ const Value t100706[] = {x_51721, Value(67.0), Value(28.5), TX(5544)}; invoke(t100705, NM(349), SITE(66517), t100706, uint32_t(4)); }); });
(void)({ const Value t100707 = p_51708; ({ const Value t100708[] = {x_51721, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1321), {Value((truthy(n3_51722) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51722) ? I2_51711 : TX(308))})}; invoke(t100707, NM(589), SITE(66518), t100708, uint32_t(6)); }); });
if (truthy(n3_51722)) {
(void)({ const Value t100709 = p_51708; ({ const Value t100710[] = {n3_51722, x_51721, Value(80.0), Value(6.8), dim15_51712, made(SHAPE(186), {Value(5.4)})}; invoke(t100709, NM(440), SITE(66519), t100710, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100711 = p_51708; ({ const Value t100712[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100711, NM(488), SITE(66520), t100712, uint32_t(8)); }); });
return undefined;
}
// back 2286
Value w7226(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51391 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value TAU90_51388 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51827 = c[0]; Value S44_51828 = c[1]; Value D11_51829 = c[2]; 
Value x_51830 = get(p_51827, NM(7), SITE(66684)); Value W9_51831 = TX(5804);
(void)({ const Value t100992 = p_51827; ({ const Value t100993[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t100994 = p_51827; ({ const Value t100995[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5694), TX(5805), TX(5806)}; invoke(t100994, NM(335), SITE(66685), t100995, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t100992, NM(509), SITE(66686), t100993, uint32_t(5)); }); });
for (Walk t100996(listed({Value((-70.0)), Value(70.0)})); t100996.next();) { Value X_51832 = t100996.now();
{
(void)({ const Value t100997 = p_51827; ({ const Value t100998[] = {X_51832, Value((-30.0)), Value(68.0), TX(4853)}; invoke(t100997, NM(349), SITE(66687), t100998, uint32_t(4)); }); });
(void)({ const Value t100999 = p_51827; ({ const Value t101000[] = {X_51832, Value((-30.0)), Value(66.6), Value(2.0), TX(5807)}; invoke(t100999, NM(48), SITE(66688), t101000, uint32_t(5)); }); });
(void)({ const Value t101001 = p_51827; ({ const Value t101002[] = {X_51832, Value((-30.0)), Value(63.0), TX(5808), TX(5527)}; invoke(t101001, NM(925), SITE(66689), t101002, uint32_t(5)); }); });
}
}
(void)({ const Value t101003 = p_51827; ({ const Value t101004[] = {S44_51828, Value(59.0), made(SHAPE(1297), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51831, W9_51831, TX(5809)}), TX(5530)})}; invoke(t101003, NM(2748), SITE(66690), t101004, uint32_t(3)); }); });
(void)({ const Value t101005 = p_51827; ({ const Value t101006[] = {S44_51828, get(S44_51828, NM(24), SITE(66691)), get(S44_51828, NM(130), SITE(66692)), Value(47.5), Value(7.0), TX(5810)}; invoke(t101005, NM(1121), SITE(66693), t101006, uint32_t(6)); }); });
(void)({ const Value t101007 = p_51827; ({ const Value t101008[] = {S44_51828, Value(42.6), Value(9.6), W9_51831, made(SHAPE(1298), {DIN3_51391, TX(5531)})}; invoke(t101007, NM(2749), SITE(66694), t101008, uint32_t(5)); }); });
(void)({ const Value t101009 = p_51827; ({ const Value t101010[] = {add(TX(5781), get(S44_51828, NM(2750), SITE(66695))), Value(70.0), Value((-48.0)), Value(6.6), TX(5533), made(SHAPE(1301), {Value(40.0)})}; invoke(t101009, NM(440), SITE(66696), t101010, uint32_t(6)); }); });
(void)f7172(p_51827, (-70.0), (-30.0), 59.0, f7161(D11_51829, TOP17_51400, bodyOf3_51390), undefined, figured_51408, LEAN0_51398, U2_51389);
(void)({ const Value t101011 = p_51827; ({ const Value t101012[] = {get(U2_51389, NM(126), SITE(66697)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5533)}; invoke(t101011, NM(440), SITE(66698), t101012, uint32_t(5)); }); });
(void)({ const Value t101013 = p_51827; ({ const Value t101014[] = {Value(70.0), Value(6.0), Value(17.5), TX(5699)}; invoke(t101013, NM(349), SITE(66699), t101014, uint32_t(4)); }); });
(void)({ const Value t101015 = p_51827; ({ const Value t101016[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5811)}; invoke(t101015, NM(48), SITE(66700), t101016, uint32_t(5)); }); });
{ double i_51833 = 0.0;
for (; (i_51833 < 12.0); (i_51833 = (i_51833 + 1.0))) {
{
double a2_51834 = ((i_51833 * num(TAU90_51388)) / 12.0); double c2_51835 = std::cos(a2_51834); double t_51836 = std::sin(a2_51834);
(void)({ const Value t101018 = p_51827; ({ const Value t101019[] = {W9_51831, Value((truthy(Jmod(i_51833, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51835 * 15.6))), Value((6.0 + (t_51836 * 15.6))), Value((70.0 + (c2_51835 * (truthy(Jmod(i_51833, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51836 * (truthy(Jmod(i_51833, 3.0)) ? 13.0 : 11.6))))}; invoke(t101018, NM(49), SITE(66701), t101019, uint32_t(6)); }); });
}
} }
(void)({ const Value t101020 = p_51827; ({ const Value t101021[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t101022 = p_51827; ({ const Value t101023[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5812), TX(5813), TX(5814)}; invoke(t101022, NM(335), SITE(66702), t101023, uint32_t(7)); }); }), TX(5527), Value(1.2)}; invoke(t101020, NM(488), SITE(66703), t101021, uint32_t(8)); }); });
(void)({ const Value t101024 = x_51830; invoke(t101024, NM(35), SITE(66704), nullptr, uint32_t(0)); });
(void)({ const Value t101025 = x_51830; invoke(t101025, NM(121), SITE(66705), nullptr, uint32_t(0)); });
{ double i_51837 = 0.0;
for (; (i_51837 < 24.0); (i_51837 = (i_51837 + 1.0))) {
(void)({ const Value t101027 = p_51827; ({ const Value t101028[] = {TX(5815), Value(0.8), Value((-146.0)), Value((49.0 + (i_51837 * 2.2))), Value(146.0), Value((49.0 + (i_51837 * 2.2)))}; invoke(t101027, NM(49), SITE(66706), t101028, uint32_t(6)); }); });
} }
{ double i_51838 = 0.0;
for (; (i_51838 < 134.0); (i_51838 = (i_51838 + 1.0))) {
(void)({ const Value t101030 = p_51827; ({ const Value t101031[] = {TX(5816), Value(0.7), Value(((-146.0) + (i_51838 * 2.2))), Value(48.0), Value(((-146.0) + (i_51838 * 2.2))), Value(100.0)}; invoke(t101030, NM(49), SITE(66707), t101031, uint32_t(6)); }); });
} }
(void)({ const Value t101032 = x_51830; invoke(t101032, NM(40), SITE(66708), nullptr, uint32_t(0)); });
for (Walk t101033(get(self, NM(1262), SITE(66709))); t101033.next();) { const Value t101034 = listOf(t101033.now()); Value X_51839 = element(t101034, 0.0); Value y_51840 = element(t101034, 1.0); Value n3_51841 = element(t101034, 2.0);
{
(void)({ const Value t101035 = p_51827; ({ const Value t101036[] = {X_51839, y_51840, Value(22.6), TX(5527)}; invoke(t101035, NM(349), SITE(66710), t101036, uint32_t(4)); }); });
(void)({ const Value t101037 = p_51827; ({ const Value t101038[] = {X_51839, y_51840, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51841, TX(5527), Value(1.6), W9_51831, Value(7.2), Value(0.5), (equal(n3_51841, TX(5495)) ? TX(5530) : null)})}; invoke(t101037, NM(589), SITE(66711), t101038, uint32_t(6)); }); });
}
}
(void)({ const Value t101039 = p_51827; ({ const Value t101040[] = {Value(0.0), Value(72.0), Value(13.0), TX(5773)}; invoke(t101039, NM(349), SITE(66712), t101040, uint32_t(4)); }); });
(void)({ const Value t101041 = p_51827; ({ const Value t101042[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5817)}; invoke(t101041, NM(48), SITE(66713), t101042, uint32_t(5)); }); });
(void)({ const Value t101043 = p_51827; ({ const Value t101044[] = {TX(5818), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t101043, NM(49), SITE(66714), t101044, uint32_t(6)); }); });
return undefined;
}
// live 2480
Value w7241(const Call& c) { (void)c;   const Value num22_51387 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value DIN3_51391 = c.fn->held_()[2]; const Value fuel2_51384 = c.fn->held_()[3]; const Value water5_51383 = c.fn->held_()[4]; const Value clamp66_51380 = c.fn->held_()[5]; const Value clk2_51378 = c.fn->held_()[6];  Value p_51941 = c[0]; Value S44_51942 = c[1]; Value D11_51943 = c[2]; Value v_51944 = c[3]; 
Value t_51945 = get(v_51944, NM(174), SITE(66863)); bool hot3_51946 = ({ Value t101291 = get(v_51944, NM(0), SITE(66864)); less(t101291, get(S44_51942, NM(24), SITE(66865)), 1); }); Value W9_51947 = TX(5860);
if (truthy(({ const Value t101292 = get(v_51944, NM(220), SITE(66866)); !truthy(t101292) ? t101292 : Value(less(get(v_51944, NM(0), SITE(66867)), Value(30.0), 1)); }))) {
(void)({ const Value t101293 = p_51941; ({ const Value t101294[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_51946 ? TX(5861) : TX(4793)), ({ const Value t101295 = p_51941; ({ const Value t101296[] = {S44_51942, Value(0.0)}; invoke(t101295, NM(1510), SITE(66868), t101296, uint32_t(2)); }); }), ({ const Value t101297 = p_51941; ({ const Value t101298[] = {S44_51942, Value(({ Value t101299 = get(v_51944, NM(0), SITE(66869)); Jmin(num(t101299), num(get(S44_51942, NM(130), SITE(66870)))); }))}; invoke(t101297, NM(1510), SITE(66871), t101298, uint32_t(2)); }); })}; invoke(t101293, NM(48), SITE(66872), t101294, uint32_t(7)); }); });
}
{
Value w_51948 = ({ const Value t101300 = p_51941; ({ const Value t101301[] = {S44_51942, Value(({ Value t101302 = get(v_51944, NM(0), SITE(66873)); Jmin(num(t101302), num(get(S44_51942, NM(130), SITE(66874)))); }))}; invoke(t101300, NM(1510), SITE(66875), t101301, uint32_t(2)); }); }); double c2_51949 = std::cos(num(w_51948)); double s2_51950 = std::sin(num(w_51948));
if (truthy(get(v_51944, NM(220), SITE(66876)))) {
(void)({ const Value t101303 = p_51941; ({ const Value t101304[] = {TX(5861), Value(3.2), Value((38.0 + (c2_51949 * 58.0))), Value((s2_51950 * 58.0)), Value((38.0 + (c2_51949 * 89.0))), Value((s2_51950 * 89.0))}; invoke(t101303, NM(49), SITE(66877), t101304, uint32_t(6)); }); });
}
}
if (truthy(get(v_51944, NM(220), SITE(66878)))) {
{
(void)({ const Value t101305[] = {p_51941, get(v_51944, NM(1119), SITE(66879)), Value(38.0), Value((-8.0)), Value(34.0), W9_51947, Value(82.0)}; call(num22_51387, undefined, t101305, uint32_t(7)); });
(void)({ const Value t101306 = p_51941; ({ const Value t101307[] = {get(U2_51389, NM(126), SITE(66880)), Value(38.0), Value(18.0), Value(8.6), TX(5857), made(SHAPE(186), {Value(5.0)})}; invoke(t101306, NM(440), SITE(66881), t101307, uint32_t(6)); }); });
(void)({ const Value t101308 = p_51941; ({ const Value t101309[] = {get(v_51944, NM(38), SITE(66882)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t101310 = v_51944; ({ const Value t101311[] = {TX(5547), TX(4207)}; invoke(t101310, NM(190), SITE(66883), t101311, uint32_t(2)); }); }), ({ Obj* t101312 = object(2); copyInto(t101312, DIN3_51391); t101312->put(NM(1961), Value(24.0)); Value{t101312}; })}; invoke(t101308, NM(2747), SITE(66884), t101309, uint32_t(6)); }); });
(void)({ const Value t101315 = listed({listed({Value(4.0), ({ const Value t101313[] = {t_51945, D11_51943}; call(fuel2_51384, undefined, t101313, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t101314[] = {t_51945}; call(water5_51383, undefined, t101314, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t101316[] = {Value(function(w7242, "", 1, {p_51941, clamp66_51380, W9_51947}, 2))}; invoke(t101315, NM(21), SITE(66885), t101316, uint32_t(1)); }); });
}
}
{
Value w_51955 = ({ const Value t101317[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t101318[] = {({ const Value t101319 = get(t_51945, NM(2070), SITE(66886)); !t101319.none() ? t101319 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp66_51380, undefined, t101318, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_51378, undefined, t101317, uint32_t(1)); });
(void)({ const Value t101320 = p_51941; ({ const Value t101321[] = {Value((-100.0)), Value((-8.0)), w_51955, TX(5537), Value(27.0), Value(3.0), TX(5862), Value(6.0)}; invoke(t101320, NM(1520), SITE(66887), t101321, uint32_t(8)); }); });
(void)({ const Value t101322 = p_51941; ({ const Value t101323[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(408)}; invoke(t101322, NM(349), SITE(66888), t101323, uint32_t(4)); }); });
(void)({ const Value t101324 = p_51941; ({ const Value t101325[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5656)}; invoke(t101324, NM(48), SITE(66889), t101325, uint32_t(5)); }); });
}
return undefined;
}
// back 2712
Value w7261(const Call& c) { (void)c; Value self = c.self;  const Value figured_51408 = c.fn->held_()[0]; const Value U2_51389 = c.fn->held_()[1]; const Value clk2_51378 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4];  Value p_52087 = c[0]; Value S44_52088 = c[1]; Value D11_52089 = c[2]; 
Value W9_52090 = TX(4409); Value st6_52091 = made(SHAPE(1323), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_52092 = TX(5925);
(void)({ const Value t101642 = p_52087; ({ const Value t101643[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101644 = p_52087; ({ const Value t101645[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5926), TX(5724), TX(408)}; invoke(t101644, NM(335), SITE(67074), t101645, uint32_t(7)); }); }), TX(5927), Value(1.2)}; invoke(t101642, NM(509), SITE(67075), t101643, uint32_t(5)); }); });
(void)({ const Value t101646 = p_52087; ({ const Value t101647[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5928), TX(423), Value(1.4)}; invoke(t101646, NM(509), SITE(67076), t101647, uint32_t(5)); }); });
for (Walk t101648(listed({Value((-1.0)), Value(1.0)})); t101648.next();) { Value k_52093 = t101648.now();
{
Value T6_52094 = listed({Value((num(k_52093) * 66.0)), Value((-58.0)), Value((num(k_52093) * 104.0)), Value((-46.0)), Value((num(k_52093) * 166.0)), Value(24.0), Value((num(k_52093) * 166.0)), Value(46.0), Value((num(k_52093) * 126.0)), Value(66.0), Value((num(k_52093) * 66.0)), Value(72.0), Value((num(k_52093) * 10.0)), Value(60.0), Value((num(k_52093) * 4.0)), Value(6.0), Value((num(k_52093) * 10.0)), Value((-46.0))});
(void)({ const Value t101649 = p_52087; ({ const Value t101650[] = {T6_52094, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(660), Value(5.0)}; invoke(t101649, NM(509), SITE(67077), t101650, uint32_t(5)); }); });
(void)({ const Value t101651 = p_52087; ({ const Value t101652[] = {T6_52094, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5909), TX(432), Value(2.0)}; invoke(t101651, NM(509), SITE(67078), t101652, uint32_t(5)); }); });
(void)({ const Value t101653 = p_52087; ({ const Value t101654[] = {Value((num(k_52093) * 66.0)), Value(6.0), Value(58.0), TX(5517)}; invoke(t101653, NM(349), SITE(67079), t101654, uint32_t(4)); }); });
(void)({ const Value t101655 = p_52087; ({ const Value t101656[] = {Value((num(k_52093) * 66.0)), Value(6.0), Value(55.4), TX(680), TX(5928)}; invoke(t101655, NM(925), SITE(67080), t101656, uint32_t(5)); }); });
(void)({ const Value t101657 = p_52087; ({ const Value t101658[] = {Value((num(k_52093) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_52092}; invoke(t101657, NM(48), SITE(67081), t101658, uint32_t(5)); }); });
}
}
(void)({ const Value t101659 = p_52087; ({ const Value t101660[] = {S44_52088, Value(53.0), made(SHAPE(1297), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_52090, W9_52090, W9_52090}), TX(5929)})}; invoke(t101659, NM(2748), SITE(67082), t101660, uint32_t(3)); }); });
(void)({ const Value t101661 = p_52087; ({ const Value t101662[] = {S44_52088, get(S44_52088, NM(24), SITE(67083)), get(S44_52088, NM(130), SITE(67084)), Value(51.4), Value(4.0), TX(5930)}; invoke(t101661, NM(1121), SITE(67085), t101662, uint32_t(6)); }); });
(void)({ const Value t101663 = p_52087; ({ const Value t101664[] = {S44_52088, Value(37.0), Value(9.6), W9_52090, made(SHAPE(1298), {st6_52091, TX(5547)})}; invoke(t101663, NM(2749), SITE(67086), t101664, uint32_t(5)); }); });
(void)({ const Value t101665 = p_52087; ({ const Value t101666[] = {add(TX(5584), get(S44_52088, NM(2750), SITE(67087))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5931), made(SHAPE(1301), {Value(46.0)})}; invoke(t101665, NM(440), SITE(67088), t101666, uint32_t(6)); }); });
(void)({ const Value t101667[] = {p_52087, Value(66.0), Value(6.0), Value(53.0), f7161(D11_52089, TOP17_51400, bodyOf3_51390), made(SHAPE(1325), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101668 = object(2); copyInto(t101668, st6_52091); t101668->put(NM(4), Value(0.62)); Value{t101668}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51408, undefined, t101667, uint32_t(6)); });
(void)({ const Value t101669 = p_52087; ({ const Value t101670[] = {get(U2_51389, NM(126), SITE(67089)), Value(66.0), Value((-14.0)), Value(6.2), TX(5931)}; invoke(t101669, NM(440), SITE(67090), t101670, uint32_t(5)); }); });
for (Walk t101671(listed({Value((-1.0)), Value(1.0)})); t101671.next();) { Value k_52095 = t101671.now();
(void)({ const Value t101672 = p_52087; ({ const Value t101673[] = {Value(((num(k_52095) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5879), TX(5932), Value(0.8)}; invoke(t101672, NM(154), SITE(67091), t101673, uint32_t(8)); }); });
}
(void)({ const Value t101674 = get(self, NM(1262), SITE(67092)); ({ const Value t101675[] = {Value(function(w7262, "", 2, {clk2_51378, p_52087, W9_52090}, 2))}; invoke(t101674, NM(21), SITE(67093), t101675, uint32_t(1)); }); });
return undefined;
}
// function 4704
Value w7398(const Call& c) { (void)c;   const Value g_53020 = c.fn->held_()[0];  Value s2_53021 = c[0]; 
return ({ const Value t103654 = g_53020; ({ Arr* t103655 = array(1); spread(t103655, s2_53021); const Value t103655r = invoke(t103654, NM(45), SITE(68282), t103655->a, uint32_t(t103655->n)); keep(t103655); t103655r; }); });
}
// figs 4939
Value w7429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53206 = c[0]; Value px3_53207 = c[1]; Value py2_53208 = c[2]; Value h4_53209 = c[3]; Value color_53210 = c[4]; Value st6_53211 = c[5]; Value rot_53212 = c[6]; 
return ({ const Value t104007[] = {s2_53206, px3_53207, py2_53208, h4_53209, ({ const Value t104008 = self; ({ const Value t104009[] = {color_53210}; invoke(t104008, NM(186), SITE(68522), t104009, uint32_t(1)); }); }), st6_53211, rot_53212}; call(superGet(HOMECLASS, NM(2747), false, self), self, t104007, uint32_t(7)); });
}
// live 5119
Value w7459(const Call& c) { Globals& G = *now_; (void)c;     Value p_53316 = c[0]; Value S44_53317 = c[1]; Value D11_53318 = c[2]; Value v_53319 = c[3]; 
(void)({ const Value t104271 = p_53316; ({ const Value t104272[] = {Value(0.0), Value((-20.0)), ({ const Value t104273 = p_53316; ({ const Value t104274[] = {S44_53317, get(v_53319, NM(0), SITE(68689))}; invoke(t104273, NM(1510), SITE(68690), t104274, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t104271, NM(1520), SITE(68691), t104272, uint32_t(8)); }); });
(void)({ const Value t104275 = p_53316; ({ const Value t104276[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(684)}; invoke(t104275, NM(349), SITE(68692), t104276, uint32_t(4)); }); });
(void)({ const Value t104277 = p_53316; ({ const Value t104278[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4019)}; invoke(t104277, NM(48), SITE(68693), t104278, uint32_t(5)); }); });
(void)({ const Value t104279 = p_53316; ({ const Value t104280[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53319, NM(224), SITE(68694)), TX(5858)}; invoke(t104279, NM(133), SITE(68695), t104280, uint32_t(6)); }); });
(void)({ const Value t104281 = p_53316; ({ const Value t104282[] = {get(v_53319, NM(38), SITE(68696)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t104283 = v_53319; ({ const Value t104284[] = {TX(6198), TX(6199)}; invoke(t104283, NM(190), SITE(68697), t104284, uint32_t(2)); }); }), ({ Obj* t104285 = object(2); copyInto(t104285, G.BOLD_170); t104285->put(NM(1961), Value(22.0)); Value{t104285}; })}; invoke(t104281, NM(2747), SITE(68698), t104282, uint32_t(6)); }); });
(void)({ const Value t104286 = p_53316; ({ const Value t104287[] = {get(v_53319, NM(1119), SITE(68699)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t104288 = object(2); copyInto(t104288, G.SANS_166); t104288->put(NM(1961), Value(34.0)); Value{t104288}; })}; invoke(t104286, NM(2747), SITE(68700), t104287, uint32_t(6)); }); });
(void)({ const Value t104289 = p_53316; ({ const Value t104290[] = {get(v_53319, NM(2755), SITE(68701)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1303), {Value(1.0), Value(34.0)})}; invoke(t104289, NM(39), SITE(68702), t104290, uint32_t(6)); }); });
return undefined;
}
// back 5136
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value p_53320 = c[0]; Value S44_53321 = c[1]; 
(void)({ const Value t104291 = p_53320; ({ const Value t104292[] = {Value(0.0), Value(0.0), Value(100.0), TX(6201)}; invoke(t104291, NM(349), SITE(68703), t104292, uint32_t(4)); }); });
(void)({ const Value t104293 = p_53320; ({ const Value t104294[] = {Value(0.0), Value(0.0), Value(98.6), ({ const Value t104295 = p_53320; ({ const Value t104296[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5544), TX(5645), TX(5957)}; invoke(t104295, NM(335), SITE(68704), t104296, uint32_t(7)); }); })}; invoke(t104293, NM(349), SITE(68705), t104294, uint32_t(4)); }); });
{ double i_53322 = 0.0;
for (; (i_53322 < 4.0); (i_53322 = (i_53322 + 1.0))) {
(void)({ const Value t104298 = p_53320; ({ const Value t104299[] = {Value(0.0), Value((i_53322 * 0.4)), Value((96.0 - (i_53322 * 2.7))), Value(1.0), glue({TX(400), Value((0.04 + (i_53322 * 0.02))), TX(22)})}; invoke(t104298, NM(48), SITE(68706), t104299, uint32_t(5)); }); });
} }
(void)({ const Value t104300 = p_53320; ({ const Value t104301[] = {Value(0.0), Value(1.0), Value(87.5), TX(5527)}; invoke(t104300, NM(349), SITE(68707), t104301, uint32_t(4)); }); });
(void)({ const Value t104302 = p_53320; ({ const Value t104303[] = {Value(0.0), Value(1.0), Value(85.5), TX(6202), TX(6203)}; invoke(t104302, NM(925), SITE(68708), t104303, uint32_t(5)); }); });
(void)({ const Value t104304 = p_53320; ({ const Value t104305[] = {S44_53321, get(S44_53321, NM(24), SITE(68709)), get(S44_53321, NM(130), SITE(68710)), Value(81.5), Value(8.0), TX(6204)}; invoke(t104304, NM(1121), SITE(68711), t104305, uint32_t(6)); }); });
(void)({ const Value t104306 = p_53320; ({ const Value t104307[] = {S44_53321, Value(84.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.7), Value(1.1)}), listed({TX(6205), TX(6205), TX(6206)})})}; invoke(t104306, NM(2748), SITE(68712), t104307, uint32_t(3)); }); });
(void)({ const Value t104308 = p_53320; ({ const Value t104309[] = {S44_53321, Value(61.0), Value(12.5), TX(6205), made(SHAPE(1298), {({ Obj* t104310 = object(2); copyInto(t104310, G.WIDE_168); t104310->put(NM(174), Value(0.17)); Value{t104310}; }), TX(6207)})}; invoke(t104308, NM(2749), SITE(68713), t104309, uint32_t(5)); }); });
(void)({ const Value t104311 = p_53320; ({ const Value t104312[] = {Value(0.0), Value(1.0), Value(42.0), Value(1.4), TX(6205), ({ const Value t104313[] = {Value(188.0)}; call(G.clk_137, undefined, t104313, uint32_t(1)); }), ({ const Value t104314[] = {Value(442.0)}; call(G.clk_137, undefined, t104314, uint32_t(1)); })}; invoke(t104311, NM(48), SITE(68714), t104312, uint32_t(7)); }); });
(void)({ const Value t104315 = p_53320; ({ const Value t104316[] = {TX(5532), Value(26.0), Value((-13.0)), Value(8.0), TX(6205), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t104315, NM(440), SITE(68715), t104316, uint32_t(6)); }); });
(void)({ const Value t104317 = p_53320; ({ const Value t104318[] = {add(TX(5534), get(S44_53321, NM(2750), SITE(68716))), Value(26.0), Value((-3.0)), Value(7.0), TX(6205), made(SHAPE(1345), {TX(5979), Value(700.0), Value(26.0)})}; invoke(t104317, NM(440), SITE(68717), t104318, uint32_t(6)); }); });
if (!truthy(get(p_53320, NM(2349), SITE(68718)))) {
(void)({ const Value t104319 = p_53320; ({ const Value t104320[] = {listed({Value(12.0), Value(32.0), Value(43.0), Value(32.0), Value(43.0), Value(59.0), Value(12.0), Value(59.0)}), Value(3.0), TX(6208), TX(6205), Value(1.6)}; invoke(t104319, NM(509), SITE(68719), t104320, uint32_t(5)); }); });
}
(void)({ const Value t104321 = p_53320; ({ const Value t104322[] = {Value(12.0), Value(11.0), Value(41.0), Value(17.0), Value(2.5), TX(6205), TX(6209)}; invoke(t104321, NM(154), SITE(68720), t104322, uint32_t(7)); }); });
return undefined;
}
// pos 6770
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54046 = c[0]; Value r4_54047 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106732[] = {Value((num(r4_54047) / num(get(S44_54046, NM(130), SITE(70279)))))}; call(G.clamp2_136, undefined, t106732, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// function 8003
Value w7733(const Call& c) { (void)c;     Value c2_54658 = c[0]; 
return ({ Value t108095 = get(c2_54658, NM(7), SITE(71596)); add(t108095, f7731(c2_54658)); });
}
// function 8006
Value w7736(const Call& c) { (void)c;     Value c2_54667 = c[0]; 
return listed({get(c2_54667, NM(152), SITE(71603)), Value(({ Value t108105 = get(c2_54667, NM(7), SITE(71604)); (num(t108105) - num(get(c2_54667, NM(61), SITE(71605)))); })), ({ Value t108106 = get(c2_54667, NM(7), SITE(71606)); add(t108106, get(c2_54667, NM(61), SITE(71607))); })});
}
// function 8006
Value w7738(const Call& c) { (void)c;     Value c2_54669 = c[0]; 
return element(c2_54669, 1.0);
}
// function 8037
Value w7748(const Call& c) { (void)c;   const Value put7_54704 = c.fn->held_()[0];  Value c3_54708 = c[0]; 
return Value(({ Value t108176 = get(c3_54708, NM(152), SITE(71703)); equal(t108176, element(put7_54704, 3.0)); }));
}
// function 8494
Value w7798(const Call& c) { (void)c;     Value d_55018 = c[0]; 
return ({ Value t108986 = ({ const Value t108984 = d_55018; invoke(t108984, NM(1389), SITE(72480), nullptr, uint32_t(0)); }); add(t108986, Value((num(({ const Value t108985 = d_55018; invoke(t108985, NM(1390), SITE(72481), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 10192
Value w7949(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55757 = c.fn->held_()[0]; const Value k_55755 = c.fn->held_()[1];  Value q2_55758 = c[0]; Value i_55759 = c[1]; 
return add(q2_55758, Value(((({ Value t110599 = element(c2_55757, i_55759); (num(t110599) * num(element(G.LAMPS_347, i_55759))); }) - num(q2_55758)) * num(k_55755))));
}
// draw 10504
Value w7972(const Call& c) { (void)c;     Value x_55877 = c[0]; Value w_55878 = c[1]; Value h4_55879 = c[2]; 
Value g_55880 = ({ const Value t110840 = x_55877; ({ const Value t110841[] = {Value(0.0), Value(0.0), Value(0.0), h4_55879}; invoke(t110840, NM(301), SITE(73954), t110841, uint32_t(4)); }); });
(void)({ const Value t110842 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4834), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110843[] = {Value(function(w7973, "", 1, {g_55880}, 2))}; invoke(t110842, NM(21), SITE(73955), t110843, uint32_t(1)); }); });
(void)({ const Value t110844 = g_55880; set(x_55877, NM(27), t110844, SITE(73956)); t110844; });
(void)({ const Value t110845 = x_55877; ({ const Value t110846[] = {Value(0.0), Value(0.0), w_55878, h4_55879}; invoke(t110845, NM(46), SITE(73957), t110846, uint32_t(4)); }); });
return undefined;
}
// nose 11952
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56440 = c[0]; 
(void)({ Value t112083 = ({ const Value t112082[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t112082, uint32_t(4)); }); f97(P15_56440, t112083, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112084 = P15_56440; ({ const Value t112085[] = {({ const Value t112086[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t112086, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t112084, NM(128), SITE(74344), t112085, uint32_t(4)); }); });
(void)({ const Value t112087 = P15_56440; ({ const Value t112088[] = {TX(143), ({ const Value t112089[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t112089, uint32_t(4)); })}; invoke(t112087, NM(133), SITE(74345), t112088, uint32_t(2)); }); });
Value d_56441 = ({ const Value t112090[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112090, uint32_t(7)); });
(void)({ const Value t112091[] = {P15_56440, d_56441, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t112091, uint32_t(4)); });
(void)({ const Value t112092[] = {P15_56440, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t112092, uint32_t(8)); });
(void)({ const Value t112093 = P15_56440; ({ const Value t112094[] = {d_56441, Value(1.1), TX(152), Value(0.8)}; invoke(t112093, NM(117), SITE(74346), t112094, uint32_t(4)); }); });
(void)({ const Value t112095[] = {P15_56440, ({ const Value t112096[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t112096, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t112095, uint32_t(4)); });
(void)({ const Value t112097 = P15_56440; ({ const Value t112098[] = {({ const Value t112099[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t112099, uint32_t(4)); }), TX(70)}; invoke(t112097, NM(129), SITE(74347), t112098, uint32_t(2)); }); });
(void)f107(P15_56440, 70.0, 32.0, 3.5);
return undefined;
}
// over 12016
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56448 = c[0]; 
(void)({ Arr* t112151 = array(5); t112151->push(P15_56448); t112151->push(Value(56.0)); t112151->push(Value(151.0)); t112151->push(Value(160.0)); spread(t112151, get(G.LTS_482, NM(2888), SITE(74366))); const Value t112151r = call(G.beam_479, undefined, t112151->a, uint32_t(t112151->n)); keep(t112151); t112151r; });
return undefined;
}
// face 12038
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56449 = c[0]; 
if (equal(({ const Value t112152 = get(get(P15_56449, NM(171), SITE(74367)), NM(829), SITE(74368)); truthy(t112152) ? t112152 : TX(726); }), TX(726))) {
(void)({ const Value t112153[] = {P15_56449, G.PATOKA_485, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_478, undefined, t112153, uint32_t(3)); });
}
return undefined;
}
// first 12384
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56522 = c[0]; Value back6_56523 = c[1]; 
double x_56524 = (truthy(back6_56523) ? 1.0 : (-1.0));
(void)({ const Value t112510 = P15_56522; ({ const Value t112511[] = {({ const Value t112512[] = {Value(Jmin((76.0 * x_56524), (101.0 * x_56524))), Value(244.0), Value(Jmax((76.0 * x_56524), (101.0 * x_56524))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112512, uint32_t(5)); }), TX(152)}; invoke(t112510, NM(116), SITE(74472), t112511, uint32_t(2)); }); });
(void)({ const Value t112513 = P15_56522; ({ const Value t112514[] = {({ const Value t112515[] = {Value(Jmin((76.0 * x_56524), (101.0 * x_56524))), Value(244.0), Value(Jmax((76.0 * x_56524), (101.0 * x_56524))), Value(257.0), Value(3.0)}; call(G.bx3_445, undefined, t112515, uint32_t(5)); }), Value(0.5), TX(70), Value(0.6)}; invoke(t112513, NM(117), SITE(74473), t112514, uint32_t(4)); }); });
return undefined;
}
// face 12979
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56622 = c[0]; 
(void)({ const Value t113220 = P15_56622; ({ const Value t113221[] = {({ const Value t113222[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx3_445, undefined, t113222, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t113220, NM(116), SITE(74670), t113221, uint32_t(2)); }); });
return undefined;
}
// lid 13155
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56651 = c[0]; 
(void)({ const Value t113476 = P15_56651; ({ const Value t113477[] = {({ const Value t113478[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113478, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113476, NM(116), SITE(74745), t113477, uint32_t(3)); }); });
return undefined;
}
// back 13564
Value w8254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56723 = c[0]; 
(void)({ const Value t113850 = P15_56723; ({ const Value t113851[] = {({ const Value t113852[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx3_445, undefined, t113852, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.12), TX(92), Value(0.1)}), listed({Value(0.3), TX(70), Value(0.04)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(0.9), TX(70), Value(0.04)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t113850, NM(131), SITE(74841), t113851, uint32_t(4)); }); });
(void)f117(P15_56723, 121.0, 122.0, 390.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
{ double y_56724 = 140.0;
for (; (y_56724 < 380.0); (void)(y_56724 = (y_56724 + 22.0))) {
(void)({ const Value t113854 = P15_56723; ({ const Value t113855[] = {glue({TX(7074), Value(y_56724), TX(7075), Value((y_56724 - 3.0))}), Value(1.6), TX(119), Value(0.8)}; invoke(t113854, NM(128), SITE(74842), t113855, uint32_t(4)); }); });
} }
(void)f118(P15_56723, 118.0, undefined);
(void)({ const Value t113856[] = {P15_56723, Value(128.0)}; call(G.sheets_522, undefined, t113856, uint32_t(2)); });
(void)({ const Value t113857[] = {P15_56723, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113857, uint32_t(3)); });
(void)({ const Value t113858[] = {P15_56723, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_523, undefined, t113858, uint32_t(4)); });
return undefined;
}
// back 14106
Value w8290(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56810 = c[0]; 
Value d_56811 = ({ const Value t114329[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx3_445, undefined, t114329, uint32_t(5)); });
(void)({ const Value t114330 = P15_56810; ({ const Value t114331[] = {d_56811, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t114330, NM(116), SITE(74992), t114331, uint32_t(2)); }); });
{ double y_56812 = 90.0;
for (; (y_56812 < 218.0); (void)(y_56812 = (y_56812 + 11.0))) {
{
(void)({ const Value t114333 = P15_56810; ({ const Value t114334[] = {glue({TX(7108), Value(y_56812), TX(7109), Value(y_56812)}), Value(1.0), TX(70), Value(0.3)}; invoke(t114333, NM(117), SITE(74993), t114334, uint32_t(4)); }); });
(void)({ const Value t114335 = P15_56810; ({ const Value t114336[] = {glue({TX(7108), Value((y_56812 - 1.4)), TX(7109), Value((y_56812 - 1.4))}), Value(0.7), TX(92), Value(0.4)}; invoke(t114335, NM(117), SITE(74994), t114336, uint32_t(4)); }); });
}
} }
(void)({ const Value t114337 = P15_56810; ({ const Value t114338[] = {d_56811, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t114337, NM(127), SITE(74995), t114338, uint32_t(4)); }); });
(void)({ const Value t114339 = P15_56810; ({ const Value t114340[] = {d_56811, Value(1.4), TX(119), Value(0.8)}; invoke(t114339, NM(117), SITE(74996), t114340, uint32_t(4)); }); });
(void)({ const Value t114341 = P15_56810; ({ const Value t114342[] = {({ const Value t114343[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx3_445, undefined, t114343, uint32_t(5)); }), TX(119)}; invoke(t114341, NM(116), SITE(74997), t114342, uint32_t(2)); }); });
(void)f131(P15_56810, 74.0, made(SHAPE(1429), {Value(94.0), Value(66.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t114344[] = {P15_56810, Value(34.0), Value(45.0), TX(129), Value(92.0), Value(88.0)}; call(G.bump_7266, undefined, t114344, uint32_t(6)); });
(void)({ const Value t114345[] = {P15_56810, Value(88.0), Value(278.0)}; call(G.tops_524, undefined, t114345, uint32_t(3)); });
(void)({ const Value t114346 = P15_56810; ({ const Value t114347[] = {TX(287), ({ const Value t114348[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx3_445, undefined, t114348, uint32_t(5)); })}; invoke(t114346, NM(133), SITE(74998), t114347, uint32_t(2)); }); });
return undefined;
}
// stacks 14306
Value w8303(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56856 = c[0]; Value x_56857 = c[1]; Value y02_56858 = c[2]; Value y12_56859 = c[3]; 
Value d_56860 = ({ const Value t114550[] = {Value((num(x_56857) - 6.4)), y02_56858, add(x_56857, Value(6.4)), y12_56859, Value(2.0)}; call(G.bx3_445, undefined, t114550, uint32_t(5)); });
(void)({ const Value t114551 = P15_56856; ({ const Value t114552[] = {d_56860, TX(116)}; invoke(t114551, NM(129), SITE(75066), t114552, uint32_t(2)); }); });
(void)({ const Value t114553 = P15_56856; ({ const Value t114554[] = {({ const Value t114555[] = {Value((num(x_56857) - 6.4)), y02_56858, Value((num(x_56857) - 2.6)), y12_56859, Value(1.0)}; call(G.bx3_445, undefined, t114555, uint32_t(5)); }), TX(70), Value(0.4)}; invoke(t114553, NM(129), SITE(75067), t114554, uint32_t(3)); }); });
(void)({ const Value t114556 = P15_56856; ({ const Value t114557[] = {({ const Value t114558[] = {add(x_56857, Value(3.4)), y02_56858, add(x_56857, Value(6.4)), y12_56859, Value(1.0)}; call(G.bx3_445, undefined, t114558, uint32_t(5)); }), TX(70), Value(0.3)}; invoke(t114556, NM(129), SITE(75068), t114557, uint32_t(3)); }); });
(void)({ const Value t114559 = P15_56856; ({ const Value t114560[] = {d_56860, Value(0.5), TX(70), Value(0.7)}; invoke(t114559, NM(128), SITE(75069), t114560, uint32_t(4)); }); });
{ Value y_56861 = add(y02_56858, Value(30.0));
for (; ({ Value t114562 = y_56861; less(t114562, add(y02_56858, Value(90.0)), 0); }); (void)(y_56861 = add(y_56861, Value(9.0)))) {
(void)({ const Value t114563 = P15_56856; ({ const Value t114564[] = {glue({TX(89), Value((num(x_56857) - 4.6)), TX(1), y_56861, TX(69), add(x_56857, Value(4.6)), TX(1), y_56861}), Value(2.2), TX(70), Value(0.55)}; invoke(t114563, NM(128), SITE(75070), t114564, uint32_t(4)); }); });
} }
return undefined;
}
// nose 14505
Value w8325(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56897 = c[0]; 
(void)({ const Value t114717 = P15_56897; ({ const Value t114718[] = {({ const Value t114719[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx3_445, undefined, t114719, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114717, NM(116), SITE(75115), t114718, uint32_t(3)); }); });
(void)f130(P15_56897, made(SHAPE(1436), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(165), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(129), listed({Value(42.0), Value(106.0), TX(129)}), ({ const Value t114720[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair_530, undefined, t114720, uint32_t(5)); }), Value(1.0)}));
for (Walk t114721(listed({Value(30.0), Value(60.0), Value(90.0)})); t114721.next();) { Value x_56898 = t114721.now();
(void)({ const Value t114722 = P15_56897; ({ const Value t114723[] = {({ const Value t114724[] = {Value((num(x_56898) - 5.0)), Value(374.0), add(x_56898, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx3_445, undefined, t114724, uint32_t(5)); }), TX(149)}; invoke(t114722, NM(129), SITE(75116), t114723, uint32_t(2)); }); });
}
return undefined;
}
// make2 23539
Value w8639(const Call& c) { (void)c;     Value s2_58120 = c[0]; Value ax2_58121 = c[1]; Value voids_58122 = c[2]; 
if (!truthy(s2_58120)) {
return null;
}
Value p_58123 = construct(global(NM(274), SITE(77722)), nullptr, uint32_t(0));
for (Walk t121841((truthy(({ const Value t121842 = global(NM(122), SITE(77723)); ({ const Value t121843[] = {s2_58120}; invoke(t121842, NM(773), SITE(77724), t121843, uint32_t(1)); }); })) ? s2_58120 : listed({s2_58120}))); t121841.next();) { Value q2_58124 = t121841.now();
(void)f239(p_58123, q2_58124, ax2_58121, voids_58122);
}
return p_58123;
}
// function 23759
Value w8641(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_58126 = c.fn->held_()[0];  Value s2_58127 = c[0]; 
bool beside8_58128 = equal(element(s2_58127, 0.0), TX(252));
if (beside8_58128) {
(void)(s2_58127 = ({ const Value t121849 = s2_58127; ({ const Value t121850[] = {Value(1.0)}; invoke(t121849, NM(74), SITE(77727), t121850, uint32_t(1)); }); }));
}
Value m3_58129 = ({ const Value t121851 = s2_58127; ({ const Value t121852[] = {regex(TX(8165), "")}; invoke(t121851, NM(309), SITE(77728), t121852, uint32_t(1)); }); });
if (!truthy(m3_58129)) {
throw Thrown{({ const Value t121853[] = {add(TX(8166), ({ const Value t121854 = s2_58127; ({ const Value t121855[] = {Value(0.0), Value(60.0)}; invoke(t121854, NM(74), SITE(77730), t121855, uint32_t(2)); }); }))}; call(global(NM(1619), SITE(77729)), undefined, t121853, uint32_t(1)); })};
}
Value p_58130 = construct(global(NM(274), SITE(77731)), nullptr, uint32_t(0)); double n3_58131 = ({ const double t121856 = num(element(m3_58129, 6.0)); truthy(t121856) ? t121856 : 1.0; }); Value B14_58132 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_58133 = Value(array());
Box* ox_58134 = box(Value(0.0)); Box* oy_58135 = box(Value(0.0));
Value q2_58137 = made(SHAPE(36), {Value(function(w8643, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58134), 0), Value(reinterpret_cast<uint64_t>(oy_58135), 0), p_58130, B14_58132, P15_58133}, 0)), Value(function(w8644, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_58134), 0), Value(reinterpret_cast<uint64_t>(oy_58135), 0), p_58130, B14_58132, P15_58133}, 0)), Value(function(w8645, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_58134), 0), Value(reinterpret_cast<uint64_t>(oy_58135), 0), p_58130, B14_58132, P15_58133}, 0)), Value(function(w8646, "closePath", 0, {p_58130}, 0)), Value(function(w8647, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_58134), 0), Value(reinterpret_cast<uint64_t>(oy_58135), 0), p_58130, B14_58132, P15_58133}, 0))});
{ double i_58169 = 0.0;
for (; (i_58169 < n3_58131); (i_58169 = (i_58169 + 1.0))) {
{
(void)(ox_58134->v = Value(({ double t121859 = i_58169; (t121859 * ({ const double t121858 = num(element(m3_58129, 7.0)); truthy(t121858) ? t121858 : 0.0; })); })));
(void)(oy_58135->v = Value(({ double t121861 = i_58169; (t121861 * ({ const double t121860 = num(element(m3_58129, 8.0)); truthy(t121860) ? t121860 : 0.0; })); })));
(void)f239(q2_58137, element(m3_58129, 9.0), ax2_58126, undefined);
}
} }
double w_58138 = ({ const double t121862 = num(element(m3_58129, 4.0)); truthy(t121862) ? t121862 : 0.0; }); double t_58139 = (({ double t121864 = ({ const double t121863 = num(element(m3_58129, 3.0)); truthy(t121863) ? t121863 : 0.0; }); (t121864 * G.TAU6_678); }) / 360.0); Value U2_58140 = listed({Value((-std::sin(t_58139))), Value(std::cos(t_58139))}); Value H7_58141 = ({ const Value t121865 = P15_58133; ({ const Value t121866[] = {Value(function(w8648, "", 1, {U2_58140}, 2))}; invoke(t121865, NM(16), SITE(77732), t121866, uint32_t(1)); }); }); double h0_58142 = num(({ const Value t121867 = global(NM(14), SITE(77733)); ({ Arr* t121868 = array(1); spread(t121868, H7_58141); const Value t121868r = invoke(t121867, NM(134), SITE(77734), t121868->a, uint32_t(t121868->n)); keep(t121868); t121868r; }); })); double h1_58143 = num(({ const Value t121869 = global(NM(14), SITE(77735)); ({ Arr* t121870 = array(1); spread(t121870, H7_58141); const Value t121870r = invoke(t121869, NM(130), SITE(77736), t121870->a, uint32_t(t121870->n)); keep(t121870); t121870r; }); })); Value a2_58144 = element(P15_58133, 0.0); Value b_58145 = element(P15_58133, ({ double t121871 = (num(lengthOf(P15_58133, SITE(77737))) - 1.0); Jmin(t121871, Jmax(1.0, (Jround((num(lengthOf(P15_58133, SITE(77738))) / n3_58131)) - 1.0))); })); double l_58146 = ({ const double t121875 = ({ double t121874 = ({ Value t121872 = element(b_58145, 0.0); (num(t121872) - num(element(a2_58144, 0.0))); }); Jhypot(t121874, ({ Value t121873 = element(b_58145, 1.0); (num(t121873) - num(element(a2_58144, 1.0))); })); }); truthy(t121875) ? t121875 : 1.0; });
double nx_58147 = ((-({ Value t121876 = element(b_58145, 1.0); (num(t121876) - num(element(a2_58144, 1.0))); })) / l_58146); double ny_58148 = (({ Value t121877 = element(b_58145, 0.0); (num(t121877) - num(element(a2_58144, 0.0))); }) / l_58146);
if (((ny_58148 < (-0.05)) || ((std::fabs(ny_58148) <= 0.05) && (nx_58147 > 0.0)))) {
{
(void)(nx_58147 = (-nx_58147));
(void)(ny_58148 = (-ny_58148));
}
}
return made(SHAPE(1453), {p_58130, Value(w_58138), Value(equal(element(m3_58129, 5.0), TX(246))), Value((equal(element(m3_58129, 1.0), TX(2)) ? 1.0 : num(element(m3_58129, 1.0)))), element(m3_58129, 2.0), (truthy(t_58139) ? listed({Value((num(element(U2_58140, 0.0)) * h1_58143)), Value((num(element(U2_58140, 1.0)) * h1_58143))}) : listed({Value(0.0), element(B14_58132, 3.0)})), (truthy(t_58139) ? listed({Value((num(element(U2_58140, 0.0)) * h0_58142)), Value((num(element(U2_58140, 1.0)) * h0_58142))}) : listed({Value(0.0), element(B14_58132, 1.0)})), listed({Value(nx_58147), Value(ny_58148)}), P15_58133, B14_58132, Value(beside8_58128)});
}
// function 23884
Value w8655(const Call& c) { (void)c;   const Value c2_58174 = c.fn->held_()[0];  const Value t121938 = listOf(c[0]); Value x_58184 = element(t121938, 0.0); Value y_58185 = element(t121938, 1.0); Value i_58186 = c[1]; 
return (truthy(i_58186) ? ({ const Value t121939 = c2_58174; ({ const Value t121940[] = {x_58184, y_58185}; invoke(t121939, NM(276), SITE(77762), t121940, uint32_t(2)); }); }) : ({ const Value t121941 = c2_58174; ({ const Value t121942[] = {x_58184, y_58185}; invoke(t121941, NM(326), SITE(77763), t121942, uint32_t(2)); }); }));
}
// draw 26875
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58643 = c[0]; 
Value c2_58644 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t125330[] = {P15_58643, Value(7.0), Value(26.0)}; call(G.stalks_751, undefined, t125330, uint32_t(3)); });
(void)({ const Value t125331 = P15_58643; ({ const Value t125332[] = {({ const Value t125333[] = {TX(8768)}; call(G.half_737, undefined, t125333, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t125331, NM(127), SITE(78954), t125332, uint32_t(4)); }); });
(void)({ const Value t125334 = P15_58643; ({ const Value t125335[] = {({ const Value t125336[] = {TX(8769)}; call(G.arch_738, undefined, t125336, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125334, NM(117), SITE(78955), t125335, uint32_t(4)); }); });
(void)({ const Value t125337 = P15_58643; ({ const Value t125338[] = {({ const Value t125339[] = {TX(8770)}; call(G.arch_738, undefined, t125339, uint32_t(1)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t125337, NM(117), SITE(78956), t125338, uint32_t(4)); }); });
for (Walk t125340(listed({Value((-1.0)), Value(1.0)})); t125340.next();) { Value k_58645 = t125340.now();
{
Value d_58646 = ({ const Value t125341[] = {glue({Value((3.0 * num(k_58645))), TX(8771), Value((9.0 * num(k_58645))), TX(8771), Value((15.4 * num(k_58645))), TX(8772), Value((12.6 * num(k_58645))), TX(8773), Value((7.0 * num(k_58645))), TX(8774)})}; call(G.shut_739, undefined, t125341, uint32_t(1)); });
(void)({ const Value t125342 = P15_58643; ({ const Value t125343[] = {d_58646, c2_58644}; invoke(t125342, NM(116), SITE(78957), t125343, uint32_t(2)); }); });
(void)({ const Value t125344 = P15_58643; ({ const Value t125345[] = {d_58646, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t125344, NM(127), SITE(78958), t125345, uint32_t(4)); }); });
(void)({ const Value t125346 = P15_58643; ({ const Value t125347[] = {d_58646, Value(0.3), TX(70), Value(0.5)}; invoke(t125346, NM(117), SITE(78959), t125347, uint32_t(4)); }); });
}
}
(void)({ const Value t125348[] = {P15_58643, Value(19.4), Value(2.3), c2_58644}; call(G.rim_748, undefined, t125348, uint32_t(4)); });
(void)({ const Value t125349 = P15_58643; ({ const Value t125350[] = {({ const Value t125351[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_741, undefined, t125351, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125349, NM(117), SITE(78960), t125350, uint32_t(4)); }); });
return undefined;
}
// sec2 28233
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value d_58941 = c[0]; Value n3_58942 = c[1]; 
Value s2_58943 = ({ const Value t126912[] = {d_58941}; call(G.cut_802, undefined, t126912, uint32_t(1)); }); Value out10_58944 = Value(array());
{ Value i_58945 = n3_58942;
for (; ({ Value t126914 = i_58945; less(t126914, lengthOf(s2_58943, SITE(79532)), 0); }); (i_58945 = Value((num(i_58945) + 1.0)))) {
{
Value p_58946 = ({ Arr* t126915 = array(2); spread(t126915, ({ const Value t126916 = element(element(s2_58943, (num(i_58945) - 1.0)), 1.0); ({ const Value t126917[] = {Value((-2.0))}; invoke(t126916, NM(74), SITE(79533), t126917, uint32_t(1)); }); })); spread(t126915, element(element(s2_58943, i_58945), 1.0)); Value{t126915}; }); Value c2_58947 = element(element(s2_58943, i_58945), 0.0); double N8_58948 = (equal(c2_58947, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58944, SITE(79534)))) {
(void)({ const Value t126918 = out10_58944; ({ const Value t126919[] = {listed({element(p_58946, 0.0), element(p_58946, 1.0)})}; invoke(t126918, NM(2), SITE(79535), t126919, uint32_t(1)); }); });
}
{ double k_58949 = 1.0;
for (; (k_58949 <= N8_58948); (k_58949 = (k_58949 + 1.0))) {
{
double t_58950 = (k_58949 / N8_58948); double u_58951 = (1.0 - t_58950); Value w_58952 = (equal(c2_58947, TX(473)) ? listed({Value(u_58951), Value(t_58950)}) : (equal(c2_58947, TX(393)) ? listed({Value((u_58951 * u_58951)), Value(((2.0 * u_58951) * t_58950)), Value((t_58950 * t_58950))}) : listed({Value(((u_58951 * u_58951) * u_58951)), Value((((3.0 * u_58951) * u_58951) * t_58950)), Value((((3.0 * u_58951) * t_58950) * t_58950)), Value(((t_58950 * t_58950) * t_58950))})));
(void)({ const Value t126921 = out10_58944; ({ const Value t126922[] = {({ const Value t126923 = listed({Value(0.0), Value(1.0)}); ({ const Value t126924[] = {Value(function(w8853, "", 1, {w_58952, p_58946}, 2))}; invoke(t126923, NM(16), SITE(79536), t126924, uint32_t(1)); }); })}; invoke(t126921, NM(2), SITE(79537), t126922, uint32_t(1)); }); });
}
} }
}
} }
return out10_58944;
}
// bonnet 29065
Value w8890(const Call& c) { (void)c;     Value P15_59157 = c[0]; 
Value N8_59158 = TX(9284);
(void)({ const Value t128258 = P15_59157; ({ const Value t128259[] = {N8_59158, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128258, NM(127), SITE(80070), t128259, uint32_t(4)); }); });
(void)({ const Value t128260 = P15_59157; ({ const Value t128261[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t128260, NM(117), SITE(80071), t128261, uint32_t(4)); }); });
(void)({ const Value t128262 = P15_59157; ({ const Value t128263[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t128262, NM(117), SITE(80072), t128263, uint32_t(4)); }); });
(void)({ const Value t128264 = P15_59157; ({ const Value t128265[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t128264, NM(117), SITE(80073), t128265, uint32_t(4)); }); });
return undefined;
}
// dash 29212
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59194 = c[0]; 
(void)({ const Value t128490 = P15_59194; ({ const Value t128491[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128490, NM(116), SITE(80166), t128491, uint32_t(2)); }); });
(void)({ const Value t128492 = P15_59194; ({ const Value t128493[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128492, NM(127), SITE(80167), t128493, uint32_t(4)); }); });
(void)({ const Value t128494 = P15_59194; ({ const Value t128495[] = {TX(9342), TX(70)}; invoke(t128494, NM(116), SITE(80168), t128495, uint32_t(2)); }); });
(void)({ const Value t128496 = P15_59194; ({ const Value t128497[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128496, NM(117), SITE(80169), t128497, uint32_t(4)); }); });
(void)({ const Value t128498[] = {P15_59194, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128498, uint32_t(6)); });
Value M7_59195 = TX(9344);
(void)({ const Value t128499 = P15_59194; ({ const Value t128500[] = {M7_59195, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128499, NM(116), SITE(80170), t128500, uint32_t(2)); }); });
(void)({ const Value t128501 = P15_59194; ({ const Value t128502[] = {M7_59195, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128501, NM(127), SITE(80171), t128502, uint32_t(4)); }); });
(void)({ const Value t128503 = P15_59194; ({ const Value t128504[] = {M7_59195, Value(0.4), TX(70), Value(0.7)}; invoke(t128503, NM(117), SITE(80172), t128504, uint32_t(4)); }); });
(void)({ const Value t128505[] = {P15_59194, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128505, uint32_t(6)); });
(void)({ const Value t128506[] = {P15_59194, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128506, uint32_t(6)); });
(void)({ const Value t128507 = P15_59194; ({ const Value t128508[] = {({ const Value t128509[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128509, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128507, NM(116), SITE(80173), t128508, uint32_t(3)); }); });
(void)({ const Value t128510 = P15_59194; ({ const Value t128511[] = {({ const Value t128512[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128512, uint32_t(5)); }), TX(70)}; invoke(t128510, NM(116), SITE(80174), t128511, uint32_t(2)); }); });
(void)({ const Value t128513 = P15_59194; ({ const Value t128514[] = {({ const Value t128515[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128515, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128513, NM(116), SITE(80175), t128514, uint32_t(2)); }); });
(void)({ const Value t128516 = P15_59194; ({ const Value t128517[] = {({ const Value t128518[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128518, uint32_t(5)); }), TX(70)}; invoke(t128516, NM(116), SITE(80176), t128517, uint32_t(2)); }); });
(void)({ const Value t128519 = P15_59194; ({ const Value t128520[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128519, NM(117), SITE(80177), t128520, uint32_t(4)); }); });
(void)({ const Value t128521 = P15_59194; ({ const Value t128522[] = {({ const Value t128523[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128523, uint32_t(3)); }), TX(59)}; invoke(t128521, NM(116), SITE(80178), t128522, uint32_t(2)); }); });
for (Walk t128524(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128524.next();) { Value y_59196 = t128524.now();
{
(void)({ const Value t128525 = P15_59194; ({ const Value t128526[] = {({ const Value t128527[] = {Value((-27.6)), y_59196, Value(2.2)}; call(G.ell_805, undefined, t128527, uint32_t(3)); }), TX(70)}; invoke(t128525, NM(116), SITE(80179), t128526, uint32_t(2)); }); });
(void)({ const Value t128528 = P15_59194; ({ const Value t128529[] = {({ const Value t128530[] = {Value((-27.6)), y_59196, Value(2.2)}; call(G.ell_805, undefined, t128530, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128528, NM(117), SITE(80180), t128529, uint32_t(4)); }); });
(void)({ const Value t128531 = P15_59194; ({ const Value t128532[] = {glue({TX(9346), y_59196, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128531, NM(117), SITE(80181), t128532, uint32_t(4)); }); });
}
}
(void)({ const Value t128533[] = {P15_59194, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128533, uint32_t(6)); });
(void)({ const Value t128534 = P15_59194; ({ const Value t128535[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128534, NM(117), SITE(80182), t128535, uint32_t(4)); }); });
(void)({ const Value t128536 = P15_59194; ({ const Value t128537[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128536, NM(116), SITE(80183), t128537, uint32_t(3)); }); });
(void)({ const Value t128538[] = {P15_59194, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128538, uint32_t(3)); });
return undefined;
}
// front 29307
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59212 = c[0]; 
Value D11_59213 = ({ const Value t128647[] = {G.F22_826}; call(G.sym_803, undefined, t128647, uint32_t(1)); }); Value R6_59214 = ({ const Value t128648[] = {TX(9371)}; call(G.sym_803, undefined, t128648, uint32_t(1)); });
(void)({ const Value t128649 = P15_59212; ({ const Value t128650[] = {Value(69.6), Value(32.5), Value(17.5)}; invoke(t128649, NM(150), SITE(80226), t128650, uint32_t(3)); }); });
(void)({ const Value t128651[] = {P15_59212, Value(123.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t128651, uint32_t(4)); });
(void)({ const Value t128652 = P15_59212; ({ const Value t128653[] = {D11_59213}; invoke(t128652, NM(116), SITE(80227), t128653, uint32_t(1)); }); });
(void)({ const Value t128654[] = {P15_59212, D11_59213, Value(86.0), Value(34.0), Value(182.0)}; call(G.round6_807, undefined, t128654, uint32_t(5)); });
(void)({ const Value t128655[] = {P15_59212, D11_59213, Value(88.0), Value(104.0), Value(126.0), TX(113), Value(0.2)}; call(G.band3_808, undefined, t128655, uint32_t(7)); });
(void)({ const Value t128656 = P15_59212; ({ const Value t128657[] = {R6_59214, TX(165)}; invoke(t128656, NM(116), SITE(80228), t128657, uint32_t(2)); }); });
(void)({ const Value t128658 = P15_59212; ({ const Value t128659[] = {R6_59214, Value(178.0), Value(195.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128658, NM(127), SITE(80229), t128659, uint32_t(4)); }); });
(void)({ const Value t128660 = P15_59212; ({ const Value t128661[] = {TX(9372), Value(0.8), TX(123), Value(0.6)}; invoke(t128660, NM(117), SITE(80230), t128661, uint32_t(4)); }); });
Value W9_59215 = TX(9373);
(void)({ const Value t128662[] = {P15_59212, W9_59215, TX(9374), Value(133.0), Value(175.0)}; call(G.pane3_810, undefined, t128662, uint32_t(5)); });
(void)({ const Value t128663 = P15_59212; ({ const Value t128664[] = {W9_59215, Value(0.6), TX(152), Value(0.7)}; invoke(t128663, NM(117), SITE(80231), t128664, uint32_t(4)); }); });
(void)({ const Value t128665 = P15_59212; ({ const Value t128666[] = {W9_59215, Value(0.25), TX(123), Value(0.4)}; invoke(t128665, NM(117), SITE(80232), t128666, uint32_t(4)); }); });
(void)({ const Value t128667 = P15_59212; ({ const Value t128668[] = {TX(9375), Value(0.9), TX(152), Value(0.95)}; invoke(t128667, NM(117), SITE(80233), t128668, uint32_t(4)); }); });
(void)({ const Value t128669 = P15_59212; ({ const Value t128670[] = {TX(9376), Value(0.9), TX(152), Value(0.95)}; invoke(t128669, NM(117), SITE(80234), t128670, uint32_t(4)); }); });
for (Walk t128671(listed({Value(11.0), Value(57.0)})); t128671.next();) { Value x_59219 = t128671.now();
(void)({ const Value t128672 = P15_59212; ({ const Value t128673[] = {({ const Value t128674[] = {x_59219, Value(131.6), Value(1.3)}; call(G.ell_805, undefined, t128674, uint32_t(3)); }), TX(152)}; invoke(t128672, NM(116), SITE(80235), t128673, uint32_t(2)); }); });
}
(void)({ const Value t128675 = P15_59212; ({ const Value t128676[] = {TX(9377), Value(0.45), TX(123), Value(0.45)}; invoke(t128675, NM(128), SITE(80236), t128676, uint32_t(4)); }); });
(void)({ const Value t128677 = P15_59212; ({ const Value t128678[] = {TX(9378), Value(118.0), Value(128.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128677, NM(127), SITE(80237), t128678, uint32_t(4)); }); });
(void)({ const Value t128679 = P15_59212; ({ const Value t128680[] = {TX(9379), Value(0.45), TX(281), Value(0.6)}; invoke(t128679, NM(117), SITE(80238), t128680, uint32_t(4)); }); });
(void)({ const Value t128681 = P15_59212; ({ const Value t128682[] = {TX(9380), Value(0.4), TX(281), Value(0.55)}; invoke(t128681, NM(117), SITE(80239), t128682, uint32_t(4)); }); });
Value G23_59216 = TX(9381);
(void)({ const Value t128683 = P15_59212; ({ const Value t128684[] = {G23_59216}; invoke(t128683, NM(116), SITE(80240), t128684, uint32_t(1)); }); });
(void)({ const Value t128685 = P15_59212; ({ const Value t128686[] = {G23_59216, Value(110.0), Value(125.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t128685, NM(127), SITE(80241), t128686, uint32_t(4)); }); });
(void)({ const Value t128687 = P15_59212; ({ const Value t128688[] = {G23_59216, Value(0.8), TX(152), Value(0.8)}; invoke(t128687, NM(117), SITE(80242), t128688, uint32_t(4)); }); });
(void)({ const Value t128689 = P15_59212; ({ const Value t128690[] = {G23_59216, Value(0.3), TX(123), Value(0.5)}; invoke(t128689, NM(117), SITE(80243), t128690, uint32_t(4)); }); });
{ double x_59220 = 6.0;
for (; (x_59220 < 58.0); (void)(x_59220 = (x_59220 + 2.3))) {
(void)({ const Value t128692 = P15_59212; ({ const Value t128693[] = {glue({TX(89), Value(x_59220), TX(9382), Value(x_59220), TX(7068)}), Value(1.2), TX(70), Value(1.0)}; invoke(t128692, NM(128), SITE(80244), t128693, uint32_t(4)); }); });
} }
(void)({ const Value t128694 = P15_59212; ({ const Value t128695[] = {({ const Value t128696[] = {Value(0.0), Value(92.4), Value(15.6)}; call(G.ell_805, undefined, t128696, uint32_t(3)); }), TX(281), Value(0.35)}; invoke(t128694, NM(116), SITE(80245), t128695, uint32_t(3)); }); });
(void)({ const Value t128697 = P15_59212; ({ const Value t128698[] = {({ const Value t128699[] = {Value(0.0), Value(92.8), Value(15.2)}; call(G.ell_805, undefined, t128699, uint32_t(3)); })}; invoke(t128697, NM(116), SITE(80246), t128698, uint32_t(1)); }); });
(void)({ const Value t128700 = P15_59212; ({ const Value t128701[] = {({ const Value t128702[] = {Value(0.0), Value(92.8), Value(14.6)}; call(G.ell_805, undefined, t128702, uint32_t(3)); }), Value(1.6), TX(152), Value(0.95)}; invoke(t128700, NM(117), SITE(80247), t128701, uint32_t(4)); }); });
(void)({ const Value t128703 = P15_59212; ({ const Value t128704[] = {({ const Value t128705[] = {Value(0.0), Value(92.8), Value(15.6)}; call(G.ell_805, undefined, t128705, uint32_t(3)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t128703, NM(117), SITE(80248), t128704, uint32_t(4)); }); });
(void)({ const Value t128706 = P15_59212; ({ const Value t128707[] = {({ const Value t128708[] = {Value(62.4), Value(83.4), Value(12.0), Value(12.4)}; call(G.ell_805, undefined, t128708, uint32_t(4)); }), TX(281), Value(0.5)}; invoke(t128706, NM(129), SITE(80249), t128707, uint32_t(3)); }); });
(void)({ const Value t128709 = P15_59212; ({ const Value t128710[] = {({ const Value t128711[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128711, uint32_t(3)); }), TX(116)}; invoke(t128709, NM(129), SITE(80250), t128710, uint32_t(2)); }); });
(void)({ const Value t128712 = P15_59212; ({ const Value t128713[] = {({ const Value t128714[] = {Value(62.4), Value(84.0), Value(11.2)}; call(G.ell_805, undefined, t128714, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128712, NM(128), SITE(80251), t128713, uint32_t(4)); }); });
(void)({ const Value t128715 = P15_59212; ({ const Value t128716[] = {({ const Value t128717[] = {Value(62.4), Value(84.0), Value(9.4)}; call(G.ell_805, undefined, t128717, uint32_t(3)); }), TX(129)}; invoke(t128715, NM(129), SITE(80252), t128716, uint32_t(2)); }); });
(void)({ const Value t128718 = P15_59212; ({ const Value t128719[] = {TX(117), ({ const Value t128720[] = {Value(62.4), Value(84.0), Value(9.0)}; call(G.ell_805, undefined, t128720, uint32_t(3)); }), listed({Value(204.0), Value(211.0), Value(212.0)})}; invoke(t128718, NM(133), SITE(80253), t128719, uint32_t(3)); }); });
{ double x_59221 = 55.6;
for (; (x_59221 < 70.0); (void)(x_59221 = (x_59221 + 1.9))) {
(void)({ const Value t128722 = P15_59212; ({ const Value t128723[] = {glue({TX(89), Value(x_59221), TX(1), Value((84.0 - std::sqrt((79.0 - Jpow((x_59221 - 62.4), 2.0))))), TX(69), Value(x_59221), TX(1), Value((84.0 + std::sqrt((79.0 - Jpow((x_59221 - 62.4), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t128722, NM(128), SITE(80254), t128723, uint32_t(4)); }); });
} }
Value V5_59217 = ({ const Value t128724[] = {Value(63.0), Value(59.4), Value(23.0), Value(7.6), Value(1.2)}; call(G.box5_806, undefined, t128724, uint32_t(5)); });
(void)({ const Value t128725 = P15_59212; ({ const Value t128726[] = {V5_59217, TX(152)}; invoke(t128725, NM(129), SITE(80255), t128726, uint32_t(2)); }); });
(void)({ const Value t128727 = P15_59212; ({ const Value t128728[] = {V5_59217, Value(0.35), TX(123), Value(0.7)}; invoke(t128727, NM(128), SITE(80256), t128728, uint32_t(4)); }); });
(void)({ const Value t128729 = P15_59212; ({ const Value t128730[] = {TX(143), ({ const Value t128731[] = {Value(63.0), Value(59.4), Value(20.0), Value(5.4), Value(0.8)}; call(G.box5_806, undefined, t128731, uint32_t(5)); }), TX(149)}; invoke(t128729, NM(133), SITE(80257), t128730, uint32_t(3)); }); });
{ double x_59222 = 55.0;
for (; (x_59222 < 72.0); (void)(x_59222 = (x_59222 + 2.0))) {
(void)({ const Value t128733 = P15_59212; ({ const Value t128734[] = {glue({TX(89), Value(x_59222), TX(9383)}), Value(0.25), TX(123), Value(0.25)}; invoke(t128733, NM(128), SITE(80258), t128734, uint32_t(4)); }); });
} }
Value K2_59218 = ({ const Value t128735[] = {TX(9384)}; call(G.sym_803, undefined, t128735, uint32_t(1)); });
(void)({ const Value t128736 = P15_59212; ({ const Value t128737[] = {K2_59218, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t128736, NM(116), SITE(80259), t128737, uint32_t(2)); }); });
(void)({ const Value t128738 = P15_59212; ({ const Value t128739[] = {K2_59218, Value(33.0), Value(52.0), listed({listed({Value(0.0), TX(123), Value(0.6)}), listed({Value(0.25), TX(123), Value(0.22)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(0.68), TX(92), Value(0.5)}), listed({Value(0.82), TX(123), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128738, NM(127), SITE(80260), t128739, uint32_t(4)); }); });
(void)({ const Value t128740 = P15_59212; ({ const Value t128741[] = {K2_59218, Value(0.4), TX(123), Value(0.7)}; invoke(t128740, NM(117), SITE(80261), t128741, uint32_t(4)); }); });
(void)({ const Value t128742 = P15_59212; ({ const Value t128743[] = {TX(9385), Value(0.4), TX(123), Value(0.6)}; invoke(t128742, NM(128), SITE(80262), t128743, uint32_t(4)); }); });
(void)({ const Value t128744 = P15_59212; ({ const Value t128745[] = {({ const Value t128746[] = {Value(0.0), Value(40.4), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t128746, uint32_t(5)); }), TX(70)}; invoke(t128744, NM(116), SITE(80263), t128745, uint32_t(2)); }); });
(void)({ const Value t128747 = P15_59212; ({ const Value t128748[] = {Value(0.0), Value(40.4), Value(52.0), Value(11.0)}; invoke(t128747, NM(136), SITE(80264), t128748, uint32_t(4)); }); });
return undefined;
}
// dim15 29618
Value f8914(Value d_59289, double y02_59290, double y12_59291, Value s2_59292, Value b_59293, Value P15_59278) { 
return ({ const Value t129285 = P15_59278; const Value t129286 = element(t129285, (truthy(b_59293) ? TX(8891) : TX(199))); ({ const Value t129287[] = {d_59289, Value(y02_59290), Value(y12_59291), ({ const Value t129288 = s2_59292; ({ const Value t129289[] = {Value(function(w8915, "", 1, {}, 2))}; invoke(t129288, NM(16), SITE(80494), t129289, uint32_t(1)); }); })}; call(t129286, t129285, t129287, uint32_t(4)); }); });
}
// bonnet 31081
Value w8984(const Call& c) { (void)c;     Value P15_59682 = c[0]; 
Value d_59683 = TX(9986);
(void)({ const Value t131739 = P15_59682; ({ const Value t131740[] = {d_59683, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131739, NM(127), SITE(81436), t131740, uint32_t(4)); }); });
(void)({ const Value t131741 = P15_59682; ({ const Value t131742[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131741, NM(117), SITE(81437), t131742, uint32_t(4)); }); });
(void)({ const Value t131743 = P15_59682; ({ const Value t131744[] = {TX(9988), Value(0.6), TX(113), Value(0.5)}; invoke(t131743, NM(117), SITE(81438), t131744, uint32_t(4)); }); });
return undefined;
}
// dash 31452
Value w8997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59770 = c[0]; 
(void)({ const Value t132382[] = {P15_59770, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132382, uint32_t(5)); });
(void)({ const Value t132383 = P15_59770; ({ const Value t132384[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132383, NM(117), SITE(81687), t132384, uint32_t(4)); }); });
(void)({ const Value t132385 = P15_59770; ({ const Value t132386[] = {({ const Value t132387[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132387, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132385, NM(116), SITE(81688), t132386, uint32_t(2)); }); });
(void)({ const Value t132388 = P15_59770; ({ const Value t132389[] = {({ const Value t132390[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132390, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132388, NM(127), SITE(81689), t132389, uint32_t(4)); }); });
(void)({ const Value t132391 = P15_59770; ({ const Value t132392[] = {({ const Value t132393[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132393, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132391, NM(116), SITE(81690), t132392, uint32_t(2)); }); });
(void)({ const Value t132394 = P15_59770; ({ const Value t132395[] = {({ const Value t132396[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132396, uint32_t(3)); }), TX(70)}; invoke(t132394, NM(116), SITE(81691), t132395, uint32_t(2)); }); });
(void)({ const Value t132397 = P15_59770; ({ const Value t132398[] = {({ const Value t132399[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132399, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132397, NM(117), SITE(81692), t132398, uint32_t(4)); }); });
for (Walk t132400(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132400.next();) { Value y_59774 = t132400.now();
(void)({ const Value t132401 = P15_59770; ({ const Value t132402[] = {glue({TX(10111), y_59774, TX(10112), y_59774}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132401, NM(117), SITE(81693), t132402, uint32_t(4)); }); });
}
Value c2_59771 = TX(10113);
(void)({ const Value t132403 = P15_59770; ({ const Value t132404[] = {c2_59771, TX(70)}; invoke(t132403, NM(116), SITE(81694), t132404, uint32_t(2)); }); });
(void)({ const Value t132405 = P15_59770; ({ const Value t132406[] = {c2_59771, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132405, NM(117), SITE(81695), t132406, uint32_t(4)); }); });
(void)({ const Value t132407 = P15_59770; ({ const Value t132408[] = {c2_59771, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132407, NM(116), SITE(81696), t132408, uint32_t(2)); }); });
(void)({ const Value t132409 = P15_59770; ({ const Value t132410[] = {c2_59771, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132409, NM(127), SITE(81697), t132410, uint32_t(4)); }); });
(void)({ const Value t132411 = P15_59770; ({ const Value t132412[] = {c2_59771, Value(0.4), TX(70), Value(0.7)}; invoke(t132411, NM(117), SITE(81698), t132412, uint32_t(4)); }); });
for (Walk t132413(listed({Value((-10.6)), Value(10.6)})); t132413.next();) { Value x_59775 = t132413.now();
(void)({ const Value t132414 = P15_59770; ({ const Value t132415[] = {({ const Value t132416[] = {x_59775, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132416, uint32_t(3)); }), TX(70)}; invoke(t132414, NM(116), SITE(81699), t132415, uint32_t(2)); }); });
}
Value m3_59772 = TX(10114);
(void)({ const Value t132417 = P15_59770; ({ const Value t132418[] = {m3_59772, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132417, NM(116), SITE(81700), t132418, uint32_t(2)); }); });
(void)({ const Value t132419 = P15_59770; ({ const Value t132420[] = {m3_59772, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132419, NM(127), SITE(81701), t132420, uint32_t(4)); }); });
(void)({ const Value t132421 = P15_59770; ({ const Value t132422[] = {m3_59772, Value(0.45), TX(70), Value(0.7)}; invoke(t132421, NM(117), SITE(81702), t132422, uint32_t(4)); }); });
for (Walk t132423(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132423.next();) { const Value t132424 = listOf(t132423.now()); Value x_59776 = element(t132424, 0.0); Value y_59777 = element(t132424, 1.0);
{
(void)({ const Value t132425 = P15_59770; ({ const Value t132426[] = {({ const Value t132427[] = {x_59776, y_59777, Value(4.3)}; call(G.el_838, undefined, t132427, uint32_t(3)); }), TX(70)}; invoke(t132425, NM(116), SITE(81703), t132426, uint32_t(2)); }); });
(void)({ const Value t132428 = P15_59770; ({ const Value t132429[] = {({ const Value t132430[] = {x_59776, y_59777, Value(3.8)}; call(G.el_838, undefined, t132430, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132428, NM(116), SITE(81704), t132429, uint32_t(2)); }); });
(void)({ const Value t132431 = P15_59770; ({ const Value t132432[] = {({ const Value t132433[] = {x_59776, y_59777, Value(3.0)}; call(G.el_838, undefined, t132433, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132431, NM(116), SITE(81705), t132432, uint32_t(2)); }); });
}
}
Value l_59773 = TX(10115);
(void)({ const Value t132434 = P15_59770; ({ const Value t132435[] = {l_59773, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132434, NM(116), SITE(81706), t132435, uint32_t(2)); }); });
(void)({ const Value t132436 = P15_59770; ({ const Value t132437[] = {l_59773, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132436, NM(127), SITE(81707), t132437, uint32_t(4)); }); });
(void)({ const Value t132438 = P15_59770; ({ const Value t132439[] = {l_59773, Value(0.5), TX(70), Value(0.85)}; invoke(t132438, NM(117), SITE(81708), t132439, uint32_t(4)); }); });
(void)({ const Value t132440 = P15_59770; ({ const Value t132441[] = {({ const Value t132442[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132442, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132440, NM(116), SITE(81709), t132441, uint32_t(2)); }); });
(void)({ const Value t132443 = P15_59770; ({ const Value t132444[] = {({ const Value t132445[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132445, uint32_t(5)); }), TX(70)}; invoke(t132443, NM(116), SITE(81710), t132444, uint32_t(2)); }); });
(void)({ const Value t132446[] = {P15_59770, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132446, uint32_t(7)); });
(void)({ const Value t132447[] = {P15_59770, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132447, uint32_t(7)); });
(void)({ const Value t132448[] = {P15_59770, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132448, uint32_t(5)); });
return undefined;
}
// bonnet 32406
Value w9038(const Call& c) { (void)c;     Value P15_60059 = c[0]; 
Value N8_60060 = TX(10439);
(void)({ const Value t133977 = P15_60059; ({ const Value t133978[] = {N8_60060, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133977, NM(127), SITE(82322), t133978, uint32_t(4)); }); });
(void)({ const Value t133979 = P15_60059; ({ const Value t133980[] = {TX(10440), Value(0.4), TX(123), Value(0.6)}; invoke(t133979, NM(117), SITE(82323), t133980, uint32_t(4)); }); });
(void)({ const Value t133981 = P15_60059; ({ const Value t133982[] = {TX(10441), Value(0.5), TX(281), Value(0.5)}; invoke(t133981, NM(117), SITE(82324), t133982, uint32_t(4)); }); });
for (Walk t133983(listed({Value(14.6), Value(35.4)})); t133983.next();) { Value x_60061 = t133983.now();
{
Value V5_60062 = glue({TX(89), Value((num(x_60061) - 6.4)), TX(10281), add(x_60061, Value(6.4)), TX(10281), add(x_60061, Value(7.6)), TX(10184), Value((num(x_60061) - 7.6)), TX(10185)});
(void)({ const Value t133984 = P15_60059; ({ const Value t133985[] = {V5_60062, TX(281)}; invoke(t133984, NM(116), SITE(82325), t133985, uint32_t(2)); }); });
(void)({ const Value t133986 = P15_60059; ({ const Value t133987[] = {glue({TX(89), Value((num(x_60061) - 6.0)), TX(10442), add(x_60061, Value(6.0)), TX(10442), add(x_60061, Value(7.0)), TX(10184), Value((num(x_60061) - 7.0)), TX(10185)}), TX(70)}; invoke(t133986, NM(116), SITE(82326), t133987, uint32_t(2)); }); });
}
}
(void)({ const Value t133988 = P15_60059; ({ const Value t133989[] = {TX(10443), TX(70), Value(0.85)}; invoke(t133988, NM(116), SITE(82327), t133989, uint32_t(3)); }); });
return undefined;
}
// front 32774
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60166 = c[0]; 
Value D11_60167 = ({ const Value t134617[] = {G.F42_886}; call(G.sym_803, undefined, t134617, uint32_t(1)); });
(void)({ const Value t134618 = P15_60166; ({ const Value t134619[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134618, NM(150), SITE(82568), t134619, uint32_t(3)); }); });
(void)({ const Value t134620 = P15_60166; ({ const Value t134621[] = {TX(10551), TX(120)}; invoke(t134620, NM(129), SITE(82569), t134621, uint32_t(2)); }); });
(void)({ const Value t134622 = P15_60166; ({ const Value t134623[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134622, NM(135), SITE(82570), t134623, uint32_t(4)); }); });
(void)({ const Value t134624[] = {P15_60166, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134624, uint32_t(4)); });
(void)({ const Value t134625 = P15_60166; ({ const Value t134626[] = {D11_60167}; invoke(t134625, NM(116), SITE(82571), t134626, uint32_t(1)); }); });
(void)({ const Value t134627[] = {P15_60166, D11_60167, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134627, uint32_t(5)); });
Value W9_60168 = TX(10552);
(void)({ const Value t134628[] = {P15_60166, W9_60168, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134628, uint32_t(5)); });
(void)({ const Value t134629 = P15_60166; ({ const Value t134630[] = {W9_60168, Value(0.5), TX(119), Value(0.9)}; invoke(t134629, NM(117), SITE(82572), t134630, uint32_t(4)); }); });
Value R6_60169 = TX(10554);
(void)({ const Value t134631 = P15_60166; ({ const Value t134632[] = {R6_60169}; invoke(t134631, NM(116), SITE(82573), t134632, uint32_t(1)); }); });
(void)({ const Value t134633 = P15_60166; ({ const Value t134634[] = {R6_60169, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134633, NM(127), SITE(82574), t134634, uint32_t(4)); }); });
(void)({ const Value t134635 = P15_60166; ({ const Value t134636[] = {TX(10555), TX(70)}; invoke(t134635, NM(116), SITE(82575), t134636, uint32_t(2)); }); });
(void)({ const Value t134637 = P15_60166; ({ const Value t134638[] = {R6_60169, Value(0.4), TX(123), Value(0.6)}; invoke(t134637, NM(117), SITE(82576), t134638, uint32_t(4)); }); });
(void)({ const Value t134639 = P15_60166; ({ const Value t134640[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134639, NM(117), SITE(82577), t134640, uint32_t(4)); }); });
(void)({ const Value t134641 = P15_60166; ({ const Value t134642[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134641, NM(117), SITE(82578), t134642, uint32_t(4)); }); });
(void)({ const Value t134643 = P15_60166; ({ const Value t134644[] = {({ const Value t134645[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134645, uint32_t(3)); }), TX(70)}; invoke(t134643, NM(116), SITE(82579), t134644, uint32_t(2)); }); });
(void)({ const Value t134646 = P15_60166; ({ const Value t134647[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134646, NM(135), SITE(82580), t134647, uint32_t(4)); }); });
(void)({ const Value t134648 = P15_60166; ({ const Value t134649[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134648, NM(135), SITE(82581), t134649, uint32_t(4)); }); });
Value N8_60170 = TX(10560);
(void)({ const Value t134650 = P15_60166; ({ const Value t134651[] = {N8_60170, Value(0.55), TX(123), Value(0.8)}; invoke(t134650, NM(117), SITE(82582), t134651, uint32_t(4)); }); });
(void)({ const Value t134652 = P15_60166; ({ const Value t134653[] = {add(N8_60170, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134652, NM(127), SITE(82583), t134653, uint32_t(4)); }); });
Value H7_60171 = TX(10561);
(void)({ const Value t134654 = P15_60166; ({ const Value t134655[] = {H7_60171, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1973), Value(0.4)}), listed({Value(1.0), TX(1973), Value(0.9)})})}; invoke(t134654, NM(127), SITE(82584), t134655, uint32_t(4)); }); });
(void)({ const Value t134656 = P15_60166; ({ const Value t134657[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134656, NM(116), SITE(82585), t134657, uint32_t(3)); }); });
(void)({ const Value t134658 = P15_60166; ({ const Value t134659[] = {H7_60171, Value(0.4), TX(123), Value(0.65)}; invoke(t134658, NM(117), SITE(82586), t134659, uint32_t(4)); }); });
Value L5_60172 = TX(10563);
(void)({ const Value t134660 = P15_60166; ({ const Value t134661[] = {L5_60172, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134660, NM(129), SITE(82587), t134661, uint32_t(2)); }); });
(void)({ const Value t134662 = P15_60166; ({ const Value t134663[] = {L5_60172, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134662, NM(135), SITE(82588), t134663, uint32_t(4)); }); });
for (Walk t134664(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134664.next();) { const Value t134665 = listOf(t134664.now()); Value x_60175 = element(t134665, 0.0); Value y_60176 = element(t134665, 1.0); Value r4_60177 = element(t134665, 2.0); Value k_60178 = element(t134665, 3.0);
{
(void)({ const Value t134666 = P15_60166; ({ const Value t134667[] = {({ const Value t134668[] = {x_60175, y_60176, add(r4_60177, Value(0.7))}; call(G.ell_805, undefined, t134668, uint32_t(3)); }), TX(70)}; invoke(t134666, NM(129), SITE(82589), t134667, uint32_t(2)); }); });
(void)({ const Value t134669 = P15_60166; ({ const Value t134670[] = {({ const Value t134671[] = {x_60175, y_60176, r4_60177}; call(G.ell_805, undefined, t134671, uint32_t(3)); }), TX(116)}; invoke(t134669, NM(129), SITE(82590), t134670, uint32_t(2)); }); });
(void)({ const Value t134672 = P15_60166; ({ const Value t134673[] = {k_60178, ({ const Value t134674[] = {x_60175, y_60176, Value((num(r4_60177) - 1.0))}; call(G.ell_805, undefined, t134674, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134672, NM(133), SITE(82591), t134673, uint32_t(3)); }); });
{ double i_60179 = (-4.0);
for (; (i_60179 < 5.0); (void)(i_60179 = (i_60179 + 1.6))) {
(void)({ const Value t134676 = P15_60166; ({ const Value t134677[] = {glue({TX(89), add(x_60175, Value(i_60179)), TX(1), Value((num(y_60176) - std::sqrt((33.0 - ({ double t134678 = i_60179; (t134678 * i_60179); }))))), TX(69), add(x_60175, Value(i_60179)), TX(1), add(y_60176, Value(std::sqrt((33.0 - ({ double t134679 = i_60179; (t134679 * i_60179); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134676, NM(128), SITE(82592), t134677, uint32_t(4)); }); });
} }
(void)({ const Value t134680 = P15_60166; ({ const Value t134681[] = {({ const Value t134682[] = {x_60175, y_60176, Value(1.9)}; call(G.ell_805, undefined, t134682, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134680, NM(129), SITE(82593), t134681, uint32_t(3)); }); });
(void)({ const Value t134683 = P15_60166; ({ const Value t134684[] = {({ const Value t134685[] = {x_60175, y_60176, r4_60177}; call(G.ell_805, undefined, t134685, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134683, NM(128), SITE(82594), t134684, uint32_t(4)); }); });
}
}
(void)({ const Value t134686 = P15_60166; ({ const Value t134687[] = {L5_60172, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134686, NM(135), SITE(82595), t134687, uint32_t(4)); }); });
(void)({ const Value t134688 = P15_60166; ({ const Value t134689[] = {L5_60172, Value(0.5), TX(123), Value(0.85)}; invoke(t134688, NM(128), SITE(82596), t134689, uint32_t(4)); }); });
Value I2_60173 = TX(10564);
(void)({ const Value t134690 = P15_60166; ({ const Value t134691[] = {I2_60173, TX(70)}; invoke(t134690, NM(129), SITE(82597), t134691, uint32_t(2)); }); });
(void)({ const Value t134692 = P15_60166; ({ const Value t134693[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134692, NM(133), SITE(82598), t134693, uint32_t(3)); }); });
(void)({ const Value t134694 = P15_60166; ({ const Value t134695[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134694, NM(133), SITE(82599), t134695, uint32_t(3)); }); });
(void)({ const Value t134696 = P15_60166; ({ const Value t134697[] = {I2_60173, Value(0.35), TX(123), Value(0.7)}; invoke(t134696, NM(128), SITE(82600), t134697, uint32_t(4)); }); });
(void)({ const Value t134698 = P15_60166; ({ const Value t134699[] = {({ const Value t134700[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134700, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134698, NM(116), SITE(82601), t134699, uint32_t(2)); }); });
(void)({ const Value t134701 = P15_60166; ({ const Value t134702[] = {({ const Value t134703[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134703, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134701, NM(117), SITE(82602), t134702, uint32_t(4)); }); });
(void)({ const Value t134704 = P15_60166; ({ const Value t134705[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134704, NM(128), SITE(82603), t134705, uint32_t(4)); }); });
(void)({ const Value t134706 = P15_60166; ({ const Value t134707[] = {({ const Value t134708[] = {TX(10568)}; call(G.sym_803, undefined, t134708, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134706, NM(127), SITE(82604), t134707, uint32_t(4)); }); });
Value O2_60174 = TX(10569);
(void)({ const Value t134709 = P15_60166; ({ const Value t134710[] = {O2_60174, TX(70)}; invoke(t134709, NM(129), SITE(82605), t134710, uint32_t(2)); }); });
{ double y_60180 = 23.6;
for (; (y_60180 < 30.6); (void)(y_60180 = (y_60180 + 1.5))) {
(void)({ const Value t134712 = P15_60166; ({ const Value t134713[] = {glue({TX(10570), Value(y_60180), TX(10571), Value(y_60180)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134712, NM(128), SITE(82606), t134713, uint32_t(4)); }); });
} }
(void)({ const Value t134714 = P15_60166; ({ const Value t134715[] = {O2_60174, Value(0.5), TX(123), Value(0.8)}; invoke(t134714, NM(128), SITE(82607), t134715, uint32_t(4)); }); });
(void)({ const Value t134716 = P15_60166; ({ const Value t134717[] = {TX(10572), TX(70)}; invoke(t134716, NM(129), SITE(82608), t134717, uint32_t(2)); }); });
(void)({ const Value t134718 = P15_60166; ({ const Value t134719[] = {TX(10573), TX(70)}; invoke(t134718, NM(129), SITE(82609), t134719, uint32_t(2)); }); });
(void)({ const Value t134720 = P15_60166; ({ const Value t134721[] = {({ const Value t134722[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134722, uint32_t(4)); }), TX(70)}; invoke(t134720, NM(116), SITE(82610), t134721, uint32_t(2)); }); });
for (Walk t134723(listed({Value(13.0), Value(21.0)})); t134723.next();) { Value x_60181 = t134723.now();
(void)({ const Value t134724 = P15_60166; ({ const Value t134725[] = {({ const Value t134726[] = {x_60181, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134726, uint32_t(3)); }), TX(70)}; invoke(t134724, NM(129), SITE(82611), t134725, uint32_t(2)); }); });
}
(void)({ const Value t134727 = P15_60166; ({ const Value t134728[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134727, NM(135), SITE(82612), t134728, uint32_t(4)); }); });
if (!truthy(get(get(P15_60166, NM(171), SITE(82613)), NM(1194), SITE(82614)))) {
{
Value T6_60182 = TX(10575);
(void)({ const Value t134729 = P15_60166; ({ const Value t134730[] = {TX(10576), TX(120)}; invoke(t134729, NM(129), SITE(82615), t134730, uint32_t(2)); }); });
(void)({ const Value t134731 = P15_60166; ({ const Value t134732[] = {T6_60182, TX(120)}; invoke(t134731, NM(129), SITE(82616), t134732, uint32_t(2)); }); });
(void)({ const Value t134733 = P15_60166; ({ const Value t134734[] = {T6_60182, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1973), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134733, NM(135), SITE(82617), t134734, uint32_t(4)); }); });
(void)({ const Value t134735 = P15_60166; ({ const Value t134736[] = {T6_60182, Value(0.4), TX(123), Value(0.6)}; invoke(t134735, NM(128), SITE(82618), t134736, uint32_t(4)); }); });
}
}
return undefined;
}
// rod2 34441
Value w9113(const Call& c) { (void)c;     Value P15_60550 = c[0]; Value x_60551 = c[1]; Value y_60552 = c[2]; Value u_60553 = c[3]; Value v_60554 = c[4]; Value w_60555 = c[5]; 
(void)({ const Value t137799 = P15_60550; ({ const Value t137800[] = {glue({TX(89), x_60551, TX(1), y_60552, TX(69), u_60553, TX(1), v_60554}), add(w_60555, Value(0.5)), TX(70), Value(0.5)}; invoke(t137799, NM(128), SITE(83685), t137800, uint32_t(4)); }); });
(void)({ const Value t137801 = P15_60550; ({ const Value t137802[] = {glue({TX(89), x_60551, TX(1), y_60552, TX(69), u_60553, TX(1), v_60554}), w_60555, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137801, NM(128), SITE(83686), t137802, uint32_t(4)); }); });
(void)({ const Value t137803 = P15_60550; ({ const Value t137804[] = {glue({TX(89), x_60551, TX(1), add(y_60552, Value((num(w_60555) * 0.22))), TX(69), u_60553, TX(1), add(v_60554, Value((num(w_60555) * 0.22)))}), Value((num(w_60555) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137803, NM(128), SITE(83687), t137804, uint32_t(4)); }); });
return undefined;
}
// front 34510
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60570 = c[0]; 
Value T6_60571 = ({ const Value t137916[] = {P15_60570}; call(G.top_909, undefined, t137916, uint32_t(1)); }); Value S44_60572 = get(get(P15_60570, NM(171), SITE(83740)), NM(328), SITE(83741));
(void)({ const Value t137917 = P15_60570; ({ const Value t137918[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t137917, NM(150), SITE(83742), t137918, uint32_t(3)); }); });
if (!truthy(get(get(P15_60570, NM(171), SITE(83743)), NM(1194), SITE(83744)))) {
{
(void)({ const Value t137919 = P15_60570; ({ const Value t137920[] = {TX(11144), T6_60571}; invoke(t137919, NM(129), SITE(83745), t137920, uint32_t(2)); }); });
Value W9_60580 = TX(11145);
(void)({ const Value t137921 = P15_60570; ({ const Value t137922[] = {W9_60580, TX(120)}; invoke(t137921, NM(116), SITE(83746), t137922, uint32_t(2)); }); });
(void)({ const Value t137923 = P15_60570; ({ const Value t137924[] = {W9_60580, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137923, NM(127), SITE(83747), t137924, uint32_t(4)); }); });
}
}
Value H7_60573 = ({ const Value t137925[] = {TX(11146)}; call(G.half_737, undefined, t137925, uint32_t(1)); });
(void)({ const Value t137926 = P15_60570; ({ const Value t137927[] = {H7_60573, T6_60571}; invoke(t137926, NM(116), SITE(83748), t137927, uint32_t(2)); }); });
(void)({ const Value t137928 = P15_60570; ({ const Value t137929[] = {H7_60573, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137928, NM(127), SITE(83749), t137929, uint32_t(4)); }); });
(void)({ const Value t137930 = P15_60570; ({ const Value t137931[] = {({ const Value t137932[] = {TX(11147)}; call(G.shut_739, undefined, t137932, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t137930, NM(129), SITE(83750), t137931, uint32_t(2)); }); });
for (Walk t137933(listed({Value(66.0), Value(72.0), Value(78.0)})); t137933.next();) { Value x_60581 = t137933.now();
(void)({ const Value t137934 = P15_60570; ({ const Value t137935[] = {glue({TX(89), x_60581, TX(11148)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t137934, NM(128), SITE(83751), t137935, uint32_t(4)); }); });
}
Value B14_60574 = ({ const Value t137936[] = {TX(11149)}; call(G.half_737, undefined, t137936, uint32_t(1)); });
(void)({ const Value t137937 = P15_60570; ({ const Value t137938[] = {B14_60574, T6_60571}; invoke(t137937, NM(116), SITE(83752), t137938, uint32_t(2)); }); });
(void)({ const Value t137939 = P15_60570; ({ const Value t137940[] = {B14_60574, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.4), TX(70), Value(0.02)}), listed({Value(0.62), TX(92), Value(0.12)}), listed({Value(0.66), TX(70), Value(0.12)}), listed({Value(0.8), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t137939, NM(127), SITE(83753), t137940, uint32_t(4)); }); });
(void)({ const Value t137941 = P15_60570; ({ const Value t137942[] = {B14_60574, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.07), TX(70), Value(0.05)}), listed({Value(0.2), TX(92), Value(0.05)}), listed({Value(0.36), TX(70), Value(0.07)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.64), TX(70), Value(0.07)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(0.93), TX(70), Value(0.05)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137941, NM(131), SITE(83754), t137942, uint32_t(4)); }); });
Value F6_60575 = ({ const Value t137943[] = {TX(11150)}; call(G.half_737, undefined, t137943, uint32_t(1)); }); Value g_60576 = ({ const Value t137944[] = {TX(11151)}; call(G.half_737, undefined, t137944, uint32_t(1)); });
(void)({ const Value t137945[] = {P15_60570, F6_60575, g_60576, Value(64.0), Value(94.0)}; call(G.pane2_746, undefined, t137945, uint32_t(5)); });
(void)({ const Value t137946 = P15_60570; ({ const Value t137947[] = {({ const Value t137948[] = {TX(11152)}; call(G.shut_739, undefined, t137948, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137946, NM(127), SITE(83755), t137947, uint32_t(4)); }); });
(void)({ const Value t137949 = P15_60570; ({ const Value t137950[] = {({ const Value t137951[] = {TX(11153)}; call(G.run2_740, undefined, t137951, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t137949, NM(117), SITE(83756), t137950, uint32_t(4)); }); });
(void)({ const Value t137952 = P15_60570; ({ const Value t137953[] = {({ const Value t137954[] = {TX(11154)}; call(G.run2_740, undefined, t137954, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137952, NM(117), SITE(83757), t137953, uint32_t(4)); }); });
(void)({ const Value t137955 = P15_60570; ({ const Value t137956[] = {({ const Value t137957[] = {TX(11155)}; call(G.half_737, undefined, t137957, uint32_t(1)); }), T6_60571}; invoke(t137955, NM(116), SITE(83758), t137956, uint32_t(2)); }); });
(void)({ const Value t137958 = P15_60570; ({ const Value t137959[] = {({ const Value t137960[] = {TX(11155)}; call(G.half_737, undefined, t137960, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137958, NM(127), SITE(83759), t137959, uint32_t(4)); }); });
(void)({ const Value t137961 = P15_60570; ({ const Value t137962[] = {({ const Value t137963[] = {TX(11156)}; call(G.shut_739, undefined, t137963, uint32_t(1)); }), TX(70), Value(0.82)}; invoke(t137961, NM(129), SITE(83760), t137962, uint32_t(3)); }); });
for (Walk t137964(listed({Value(1.0), Value((-1.0))})); t137964.next();) { Value s2_60582 = t137964.now();
{
(void)({ const Value t137965 = P15_60570; ({ const Value t137966[] = {({ const Value t137967[] = {glue({Value((num(s2_60582) * 58.0)), TX(11157), Value((num(s2_60582) * 66.0)), TX(11158), Value((num(s2_60582) * 60.0)), TX(11159), Value((num(s2_60582) * 58.0)), TX(11160), Value((num(s2_60582) * 50.0)), TX(11160), Value((num(s2_60582) * 50.0)), TX(11161)})}; call(G.shut_739, undefined, t137967, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t137965, NM(127), SITE(83761), t137966, uint32_t(4)); }); });
}
}
(void)({ const Value t137968 = P15_60570; ({ const Value t137969[] = {({ const Value t137970[] = {TX(11162)}; call(G.run2_740, undefined, t137970, uint32_t(1)); }), Value(0.45), TX(70), Value(0.4)}; invoke(t137968, NM(117), SITE(83762), t137969, uint32_t(4)); }); });
Value C7_60577 = ({ const Value t137971[] = {TX(11163)}; call(G.shut_739, undefined, t137971, uint32_t(1)); });
(void)({ const Value t137972 = P15_60570; ({ const Value t137973[] = {C7_60577, TX(120)}; invoke(t137972, NM(129), SITE(83763), t137973, uint32_t(2)); }); });
(void)({ const Value t137974 = P15_60570; ({ const Value t137975[] = {C7_60577, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t137974, NM(135), SITE(83764), t137975, uint32_t(4)); }); });
if (truthy(S44_60572)) {
{
(void)({ const Value t137976 = P15_60570; ({ const Value t137977[] = {({ const Value t137978[] = {TX(11164)}; call(G.run2_740, undefined, t137978, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137976, NM(128), SITE(83765), t137977, uint32_t(3)); }); });
(void)({ const Value t137979 = P15_60570; ({ const Value t137980[] = {({ const Value t137981[] = {TX(11165)}; call(G.run2_740, undefined, t137981, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t137979, NM(128), SITE(83766), t137980, uint32_t(3)); }); });
(void)({ const Value t137982 = P15_60570; ({ const Value t137983[] = {({ const Value t137984[] = {TX(11166)}; call(G.run2_740, undefined, t137984, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t137982, NM(128), SITE(83767), t137983, uint32_t(3)); }); });
}
}
Value K2_60578 = ({ const Value t137985[] = {TX(11167)}; call(G.shut_739, undefined, t137985, uint32_t(1)); });
(void)({ const Value t137986 = P15_60570; ({ const Value t137987[] = {K2_60578, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t137986, NM(129), SITE(83768), t137987, uint32_t(2)); }); });
(void)({ const Value t137988 = P15_60570; ({ const Value t137989[] = {K2_60578, Value(0.5), TX(123), Value(0.7)}; invoke(t137988, NM(128), SITE(83769), t137989, uint32_t(4)); }); });
(void)({ const Value t137990 = P15_60570; ({ const Value t137991[] = {K2_60578, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.5), TX(92), Value(0.0)})})}; invoke(t137990, NM(135), SITE(83770), t137991, uint32_t(4)); }); });
Value L5_60579 = ({ const Value t137992[] = {TX(11168)}; call(G.shut_739, undefined, t137992, uint32_t(1)); });
(void)({ const Value t137993 = P15_60570; ({ const Value t137994[] = {L5_60579, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t137993, NM(129), SITE(83771), t137994, uint32_t(2)); }); });
(void)({ const Value t137995 = P15_60570; ({ const Value t137996[] = {L5_60579, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137995, NM(135), SITE(83772), t137996, uint32_t(4)); }); });
for (Walk t137997(listed({Value(71.8), Value(87.0)})); t137997.next();) { Value x_60583 = t137997.now();
{
(void)({ const Value t137998 = P15_60570; ({ const Value t137999[] = {({ const Value t138000[] = {x_60583, Value(39.0), Value(7.0)}; call(G.ov4_741, undefined, t138000, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t137998, NM(129), SITE(83773), t137999, uint32_t(2)); }); });
(void)({ const Value t138001 = P15_60570; ({ const Value t138002[] = {({ const Value t138003[] = {x_60583, Value(39.0), Value(6.4)}; call(G.ov4_741, undefined, t138003, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138001, NM(129), SITE(83774), t138002, uint32_t(2)); }); });
(void)({ const Value t138004 = P15_60570; ({ const Value t138005[] = {TX(117), ({ const Value t138006[] = {x_60583, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t138006, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t138004, NM(133), SITE(83775), t138005, uint32_t(3)); }); });
(void)({ const Value t138007 = P15_60570; ({ const Value t138008[] = {({ const Value t138009[] = {x_60583, Value(39.0), Value(5.9)}; call(G.ov4_741, undefined, t138009, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138007, NM(135), SITE(83776), t138008, uint32_t(4)); }); });
(void)({ const Value t138010 = P15_60570; ({ const Value t138011[] = {glue({TX(89), Value((num(x_60583) - 3.0)), TX(11169), x_60583, TX(11170), add(x_60583, Value(3.0)), TX(11171)}), Value(0.25), TX(129), Value(0.5)}; invoke(t138010, NM(128), SITE(83777), t138011, uint32_t(4)); }); });
}
}
(void)({ const Value t138012 = P15_60570; ({ const Value t138013[] = {TX(143), ({ const Value t138014[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t138014, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t138012, NM(133), SITE(83778), t138013, uint32_t(3)); }); });
(void)({ const Value t138015 = P15_60570; ({ const Value t138016[] = {({ const Value t138017[] = {TX(11172)}; call(G.shut_739, undefined, t138017, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138015, NM(135), SITE(83779), t138016, uint32_t(4)); }); });
(void)({ const Value t138018 = P15_60570; ({ const Value t138019[] = {L5_60579, Value(0.5), TX(70), Value(0.85)}; invoke(t138018, NM(128), SITE(83780), t138019, uint32_t(4)); }); });
(void)({ const Value t138020 = P15_60570; ({ const Value t138021[] = {({ const Value t138022[] = {TX(11173)}; call(G.half_737, undefined, t138022, uint32_t(1)); }), T6_60571}; invoke(t138020, NM(116), SITE(83781), t138021, uint32_t(2)); }); });
(void)({ const Value t138023 = P15_60570; ({ const Value t138024[] = {({ const Value t138025[] = {TX(11174)}; call(G.half_737, undefined, t138025, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t138023, NM(127), SITE(83782), t138024, uint32_t(4)); }); });
(void)({ const Value t138026 = P15_60570; ({ const Value t138027[] = {({ const Value t138028[] = {TX(11175)}; call(G.half_737, undefined, t138028, uint32_t(1)); }), TX(70)}; invoke(t138026, NM(116), SITE(83783), t138027, uint32_t(2)); }); });
(void)({ const Value t138029 = P15_60570; ({ const Value t138030[] = {({ const Value t138031[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov4_741, undefined, t138031, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t138029, NM(116), SITE(83784), t138030, uint32_t(2)); }); });
(void)({ const Value t138032 = P15_60570; ({ const Value t138033[] = {({ const Value t138034[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov4_741, undefined, t138034, uint32_t(4)); }), TX(70)}; invoke(t138032, NM(116), SITE(83785), t138033, uint32_t(2)); }); });
return undefined;
}
// draw 35306
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60939 = c[0]; Value L5_60940 = c[1]; Value X_60941 = c[2]; 
const Value t139371 = listOf(({ const Value t139370[] = {P15_60939, L5_60940, X_60941, made(SHAPE(1493), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139370, uint32_t(4)); })); Value x_60942 = element(t139371, 0.0); Value y_60943 = element(t139371, 1.0);
double a2_60944 = 26.0; double b_60945 = (num(y_60943) * 0.5); double c2_60946 = (num(y_60943) * 0.73);
(void)({ const Value t139372[] = {P15_60939, Value((a2_60944 + 2.0)), Value((a2_60944 + 3.0)), Value((num(y_60943) * 0.02)), Value((num(y_60943) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1488), {Value((num(y_60943) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139372, uint32_t(8)); });
if (!truthy(get(get(P15_60939, NM(171), SITE(84193)), NM(628), SITE(84194)))) {
(void)({ const Value t139373[] = {P15_60939, glue({TX(89), ({ const Value t139374[] = {Value((a2_60944 + 1.0))}; call(G.N3_922, undefined, t139374, uint32_t(1)); }), TX(1), ({ const Value t139375[] = {Value((num(y_60943) * 0.1))}; call(G.N3_922, undefined, t139375, uint32_t(1)); }), TX(69), ({ const Value t139376[] = {Value((a2_60944 + 3.0))}; call(G.N3_922, undefined, t139376, uint32_t(1)); }), TX(1), ({ const Value t139377[] = {Value((c2_60946 + 2.0))}; call(G.N3_922, undefined, t139377, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139373, uint32_t(4)); });
}
(void)({ const Value t139378[] = {P15_60939, listed({listed({Value((-a2_60944)), Value(b_60945)}), listed({Value(a2_60944), Value(b_60945)}), listed({Value((a2_60944 + 1.0)), Value(c2_60946)}), listed({Value(((-a2_60944) - 1.0)), Value(c2_60946)})}), made(SHAPE(1494), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139378, uint32_t(3)); });
return undefined;
}
// second2 35599
Value w9215(const Call& c) { (void)c;     Value p_61159 = c[0]; Value flat12_61160 = c[1]; 
return ({ const Value t139838 = ({ const Value t139837 = ({ const Value t139835 = get(p_61159, NM(13), SITE(84250)); truthy(t139835) ? t139835 : get(p_61159, NM(736), SITE(84251)); }); truthy(t139837) ? t139837 : (truthy(flat12_61160) ? ({ const Value t139836 = get(p_61159, NM(433), SITE(84252)); truthy(t139836) ? t139836 : get(p_61159, NM(328), SITE(84253)); }) : Value(0.0)); }); truthy(t139838) ? t139838 : null; });
}
// f 35671
Value w9234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61230 = c[0]; Value col_61231 = c[1]; Value t139961 = c[2]; if (t139961.undef()) t139961 = Value(1.0); Value a2_61232 = t139961; Value t139962 = c[3]; if (t139962.undef()) t139962 = Value(0.0); Value o_61233 = t139962; 
(void)({ const Value t139963 = get(self, NM(887), SITE(84304)); ({ const Value t139964[] = {({ const Value t139965 = self; ({ const Value t139966[] = {t_61230, Value(true), o_61233}; invoke(t139965, NM(473), SITE(84305), t139966, uint32_t(3)); }); }), col_61231, a2_61232}; invoke(t139963, NM(116), SITE(84306), t139964, uint32_t(3)); }); });
return undefined;
}
// pillar 35746
Value w9252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_61325 = get(self, NM(780), SITE(84381)); Value P15_61326 = get(self, NM(887), SITE(84382)); const Value t140114 = listOf(get(q2_61325, NM(191), SITE(84383))); Value uf_61327 = element(t140114, 0.0); Value vf_61328 = element(t140114, 1.0); const Value t140116 = listOf(({ const Value t140115 = get(q2_61325, NM(62), SITE(84384)); truthy(t140115) ? t140115 : listed({Value(9.0), Value(12.0)}); })); Value wf_61329 = element(t140116, 0.0); Value col_61330 = ({ const Value t140117 = get(q2_61325, NM(2902), SITE(84385)); truthy(t140117) ? t140117 : TX(70); }); double H7_61331 = (num(element(get(q2_61325, NM(13), SITE(84386)), 1.0)) - num(vf_61328)); Value fr_61332 = get(q2_61325, NM(386), SITE(84387)); Value base11_61333 = Value(function(w9253, "base11", 1, {uf_61327, self}, 2)); double grow3_61334 = (equal(get(q2_61325, NM(1073), SITE(84388)), Value(0.0)) ? 0.0 : 1.7);
Value side8_61335 = Value(function(w9254, "side8", 1, {Value(H7_61331), base11_61333, vf_61328, self}, 2));
Value sh4_61336 = Value(function(w9256, "sh4", 2, {self}, 2)); Value ln_61337 = Value(function(w9259, "ln", 1, {self}, 2));
if (truthy(fr_61332)) {
{
(void)({ const Value t140118 = P15_61326; ({ const Value t140119[] = {({ const Value t140120[] = {({ const Value t140121[] = {Value(1.0), Value((-0.6))}; call(side8_61335, undefined, t140121, uint32_t(2)); }), ({ const Value t140122[] = {Value(1.0), element(fr_61332, 0.0)}; call(side8_61335, undefined, t140122, uint32_t(2)); })}; call(sh4_61336, undefined, t140120, uint32_t(2)); }), element(fr_61332, 1.0)}; invoke(t140118, NM(116), SITE(84389), t140119, uint32_t(2)); }); });
(void)({ const Value t140123 = P15_61326; ({ const Value t140124[] = {({ const Value t140125[] = {({ const Value t140126[] = {Value(1.0), element(fr_61332, 0.0)}; call(side8_61335, undefined, t140126, uint32_t(2)); })}; call(ln_61337, undefined, t140125, uint32_t(1)); }), Value(0.7), TX(70), Value(0.95)}; invoke(t140123, NM(117), SITE(84390), t140124, uint32_t(4)); }); });
}
}
Value body3_61338 = ({ const Value t140127[] = {({ const Value t140128[] = {Value(0.0), Value(0.0), Value(grow3_61334)}; call(side8_61335, undefined, t140128, uint32_t(3)); }), ({ const Value t140129[] = {Value(1.0)}; call(side8_61335, undefined, t140129, uint32_t(1)); })}; call(sh4_61336, undefined, t140127, uint32_t(2)); });
(void)({ const Value t140130 = P15_61326; ({ const Value t140131[] = {body3_61338, col_61330}; invoke(t140130, NM(116), SITE(84391), t140131, uint32_t(2)); }); });
(void)({ const Value t140132 = P15_61326; ({ const Value t140133[] = {({ const Value t140134[] = {({ const Value t140135[] = {Value(0.5)}; call(side8_61335, undefined, t140135, uint32_t(1)); }), ({ const Value t140136[] = {Value(1.0)}; call(side8_61335, undefined, t140136, uint32_t(1)); })}; call(sh4_61336, undefined, t140134, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t140132, NM(116), SITE(84392), t140133, uint32_t(3)); }); });
Value c2_61339 = get(P15_61326, NM(186), SITE(84393));
(void)({ const Value t140137 = c2_61339; invoke(t140137, NM(35), SITE(84394), nullptr, uint32_t(0)); });
(void)({ const Value t140138 = c2_61339; ({ const Value t140139[] = {({ const Value t140140[] = {body3_61338}; construct(global(NM(274), SITE(84395)), t140140, uint32_t(1)); })}; invoke(t140138, NM(121), SITE(84396), t140139, uint32_t(1)); }); });
if (!equal(get(q2_61325, NM(1073), SITE(84397)), Value(0.0))) {
{
Value n3_61357 = add(vf_61328, Value(3.6)); double m3_61358 = (num(vf_61328) - 3.0);
(void)({ const Value t140141 = P15_61326; ({ const Value t140142[] = {body3_61338, Value(m3_61358), add(n3_61357, Value(4.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140141, NM(127), SITE(84398), t140142, uint32_t(4)); }); });
(void)({ const Value t140143 = P15_61326; ({ const Value t140144[] = {glue({TX(89), Value(({ double t140145 = (num(uf_61327) - 6.0); (t140145 * num(get(self, NM(103), SITE(84399)))); })), TX(1), n3_61357, TX(69), Value(({ Value t140146 = add(add(uf_61327, wf_61329), Value(6.0)); (num(t140146) * num(get(self, NM(103), SITE(84400)))); })), TX(1), Value((num(n3_61357) - 0.5))}), Value(0.35), TX(70), Value(0.7)}; invoke(t140143, NM(117), SITE(84401), t140144, uint32_t(4)); }); });
}
}
(void)({ const Value t140147 = P15_61326; ({ const Value t140148[] = {({ const Value t140149[] = {({ const Value t140150[] = {Value(1.0)}; call(side8_61335, undefined, t140150, uint32_t(1)); })}; call(ln_61337, undefined, t140149, uint32_t(1)); }), Value((truthy(fr_61332) ? 1.0 : 1.8)), TX(70), Value(0.95)}; invoke(t140147, NM(117), SITE(84402), t140148, uint32_t(4)); }); });
if (!truthy(fr_61332)) {
(void)({ const Value t140151 = P15_61326; ({ const Value t140152[] = {({ const Value t140153[] = {({ const Value t140154[] = {Value(1.0), Value((-1.3))}; call(side8_61335, undefined, t140154, uint32_t(2)); })}; call(ln_61337, undefined, t140153, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t140151, NM(117), SITE(84403), t140152, uint32_t(4)); }); });
}
(void)({ const Value t140155 = c2_61339; invoke(t140155, NM(40), SITE(84404), nullptr, uint32_t(0)); });
(void)({ const Value t140156 = P15_61326; ({ const Value t140157[] = {({ const Value t140158[] = {({ const Value t140159[] = {Value(0.0), Value(0.0), Value(grow3_61334)}; call(side8_61335, undefined, t140159, uint32_t(3)); })}; call(ln_61337, undefined, t140158, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140156, NM(117), SITE(84405), t140157, uint32_t(4)); }); });
(void)({ const Value t140160 = P15_61326; ({ const Value t140161[] = {({ const Value t140162[] = {listed({element(({ const Value t140163[] = {Value(0.0), Value(0.0), Value(grow3_61334)}; call(side8_61335, undefined, t140163, uint32_t(3)); }), 0.0), element(({ const Value t140164[] = {Value(1.0)}; call(side8_61335, undefined, t140164, uint32_t(1)); }), 0.0)})}; call(ln_61337, undefined, t140162, uint32_t(1)); }), Value(0.45), TX(70), Value(0.85)}; invoke(t140160, NM(117), SITE(84406), t140161, uint32_t(4)); }); });
return undefined;
}
// function 35800
Value w9265(const Call& c) { (void)c;   const Value u_61391 = c.fn->held_()[0]; const Value v_61392 = c.fn->held_()[1];  const Value t140334 = listOf(c[0]); Value x_61409 = element(t140334, 0.0); Value y_61410 = element(t140334, 1.0); 
return listed({add(u_61391, x_61409), add(v_61392, y_61410)});
}
// lorries 41594
Value w9747(const Call& c) { (void)c;     Value K2_63508 = c[0]; Value i_63509 = c[1]; Value T6_63510 = c[2]; 
Value P15_63511 = f419(K2_63508, T6_63510, undefined); const Value t146369 = K2_63508; needObject(t146369); Value L5_63512 = get(t146369, NM(207), SITE(88174)); bool dusk5_63513 = less(get(L5_63512, NM(65), SITE(88175)), Value(0.1), 1); Value C7_63514 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_63515 = 0.0;
for (; (e_63515 < 7.0); (e_63515 = (e_63515 + 1.0))) {
{
double x_63516 = ((-13.6) + (e_63515 * 3.9)); Value q2_63517 = element(C7_63514, Jmod(num(({ double t146371 = (e_63515 * 3.0); add(Value(t146371), get(i_63509, NM(516), SITE(88176))); })), 8.0)); double sleeps_63518 = Jmod(num(({ double t146372 = e_63515; add(Value(t146372), get(i_63509, NM(516), SITE(88177))); })), 3.0);
(void)({ const Value t146373 = P15_63511; ({ const Value t146374[] = {Value(x_63516), Value(0.2), Value(2.5), Value(3.8), q2_63517}; invoke(t146373, NM(488), SITE(88178), t146374, uint32_t(5)); }); });
(void)({ const Value t146375 = P15_63511; ({ const Value t146376[] = {Value((x_63516 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_63518) ? ({ const Value t146377 = K2_63508; ({ const Value t146378[] = {({ const Value t146379 = K2_63508; ({ const Value t146380[] = {({ const Value t146381 = L5_63512; ({ const Value t146382[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t146381, NM(193), SITE(88179), t146382, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t146383 = L5_63512; ({ const Value t146384[] = {Value((0.3 + (0.1 * e_63515))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146383, NM(220), SITE(88180), t146384, uint32_t(4)); }); }))))}; invoke(t146379, NM(480), SITE(88181), t146380, uint32_t(3)); }); })}; invoke(t146377, NM(479), SITE(88182), t146378, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t146375, NM(488), SITE(88183), t146376, uint32_t(6)); }); });
(void)({ const Value t146385 = P15_63511; ({ const Value t146386[] = {Value((x_63516 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146385, NM(488), SITE(88184), t146386, uint32_t(6)); }); });
(void)({ const Value t146387 = P15_63511; ({ const Value t146388[] = {Value((x_63516 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t146387, NM(488), SITE(88185), t146388, uint32_t(6)); }); });
(void)({ const Value t146389 = P15_63511; ({ const Value t146390[] = {Value(x_63516), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t146389, NM(488), SITE(88186), t146390, uint32_t(6)); }); });
for (Walk t146391(listed({Value(0.15), Value(1.95)})); t146391.next();) { Value u_63519 = t146391.now();
(void)({ const Value t146392 = P15_63511; ({ const Value t146393[] = {add(Value(x_63516), u_63519), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t146392, NM(488), SITE(88187), t146393, uint32_t(6)); }); });
}
for (Walk t146394(listed({Value(0.05), Value(2.0)})); t146394.next();) { Value u_63520 = t146394.now();
(void)({ const Value t146395 = P15_63511; ({ const Value t146396[] = {add(Value(x_63516), u_63520), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t146395, NM(488), SITE(88188), t146396, uint32_t(6)); }); });
}
for (Walk t146397(listed({Value((-0.22)), Value(2.5)})); t146397.next();) { Value u_63521 = t146397.now();
(void)({ const Value t146398 = P15_63511; ({ const Value t146399[] = {add(Value(x_63516), u_63521), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t146398, NM(488), SITE(88189), t146399, uint32_t(6)); }); });
}
if (dusk5_63513) {
for (Walk t146400(listed({Value(0.2), Value(2.3)})); t146400.next();) { Value u_63522 = t146400.now();
(void)({ const Value t146401 = P15_63511; ({ const Value t146402[] = {add(Value(x_63516), u_63522), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t146401, NM(133), SITE(88190), t146402, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// waterfall 42275
Value w9812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63832 = c[0]; Value i_63833 = c[1]; Value T6_63834 = c[2]; 
const Value t147123 = K2_63832; needObject(t147123); Value c2_63835 = get(t147123, NM(186), SITE(88698)); Value css12_63836 = get(t147123, NM(479), SITE(88699)); Value L5_63837 = get(t147123, NM(207), SITE(88700)); const Value t147124 = T6_63834; needObject(t147124); Value m3_63838 = get(t147124, NM(302), SITE(88701)); Value X_63839 = get(t147124, NM(481), SITE(88702)); Value y_63840 = get(t147124, NM(8), SITE(88703)); Value r4_63841 = get(t147124, NM(61), SITE(88704)); double h4_63842 = (44.0 + (40.0 * num(({ const Value t147125[] = {Value(1.0)}; call(r4_63841, undefined, t147125, uint32_t(1)); })))); double w_63843 = (85.0 + (55.0 * num(({ const Value t147126[] = {Value(2.0)}; call(r4_63841, undefined, t147126, uint32_t(1)); })))); Value foot8_63846 = Value(function(w9815, "foot8", 1, {i_63833, K2_63832, Value(w_63843)}, 2)); double n3_63847 = 16.0;
Value wood5_63849 = ({ const Value t147127 = T6_63834; ({ const Value t147128[] = {(less(get(K2_63832, NM(559), SITE(88705)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t147127, NM(484), SITE(88706), t147128, uint32_t(1)); }); });
(void)({ const Value t147129 = c2_63835; invoke(t147129, NM(119), SITE(88707), nullptr, uint32_t(0)); });
(void)f9816(Value(function(w9817, "", 1, {i_63833, K2_63832, Value(w_63843), Value(h4_63842)}, 2)), 1.0, n3_63847, c2_63835, X_63839, w_63843, m3_63838, y_63840);
(void)f9816(Value(function(w9818, "", 1, {K2_63832, i_63833, Value(w_63843)}, 2)), (-1.0), n3_63847, c2_63835, X_63839, w_63843, m3_63838, y_63840);
(void)({ const Value t147130 = c2_63835; invoke(t147130, NM(277), SITE(88708), nullptr, uint32_t(0)); });
(void)({ const Value t147131 = wood5_63849; set(c2_63835, NM(27), t147131, SITE(88709)); t147131; });
(void)({ const Value t147132 = c2_63835; invoke(t147132, NM(204), SITE(88710), nullptr, uint32_t(0)); });
(void)({ const Value t147133 = get(T6_63834, NM(49), SITE(88711)); set(c2_63835, NM(289), t147133, SITE(88712)); t147133; });
(void)({ const double t147134 = 0.7; set(c2_63835, NM(290), Value(t147134), SITE(88713)); t147134; });
(void)({ const Value t147135 = c2_63835; invoke(t147135, NM(35), SITE(88714), nullptr, uint32_t(0)); });
(void)({ const Value t147136 = c2_63835; const Value t147138 = get(t147136, NM(30), SITE(88715)); const double t147139 = (num(t147138) * 0.5); set(t147136, NM(30), Value(t147139), SITE(88716)); t147139; });
(void)({ const Value t147140 = c2_63835; invoke(t147140, NM(291), SITE(88717), nullptr, uint32_t(0)); });
(void)({ const Value t147141 = c2_63835; invoke(t147141, NM(40), SITE(88718), nullptr, uint32_t(0)); });
(void)({ const Value t147142 = c2_63835; invoke(t147142, NM(119), SITE(88719), nullptr, uint32_t(0)); });
(void)f9816(Value(function(w9819, "", 1, {foot8_63846, Value(h4_63842), i_63833, K2_63832, Value(w_63843)}, 2)), 1.0, n3_63847, c2_63835, X_63839, w_63843, m3_63838, y_63840);
(void)f9816(foot8_63846, (-1.0), n3_63847, c2_63835, X_63839, w_63843, m3_63838, y_63840);
(void)({ const Value t147143 = c2_63835; invoke(t147143, NM(277), SITE(88720), nullptr, uint32_t(0)); });
(void)({ const Value t147146 = ({ const Value t147144 = T6_63834; ({ const Value t147145[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t147144, NM(484), SITE(88721), t147145, uint32_t(1)); }); }); set(c2_63835, NM(27), t147146, SITE(88722)); t147146; });
(void)({ const Value t147147 = c2_63835; invoke(t147147, NM(204), SITE(88723), nullptr, uint32_t(0)); });
(void)({ const Value t147148 = c2_63835; invoke(t147148, NM(35), SITE(88724), nullptr, uint32_t(0)); });
(void)({ const Value t147149 = c2_63835; invoke(t147149, NM(121), SITE(88725), nullptr, uint32_t(0)); });
(void)({ const Value t147155 = ({ const Value t147150[] = {({ const Value t147151 = K2_63832; ({ const Value t147152[] = {({ const Value t147153 = L5_63837; ({ const Value t147154[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t147153, NM(193), SITE(88726), t147154, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t147151, NM(480), SITE(88727), t147152, uint32_t(3)); }); }), Value(0.55)}; call(css12_63836, undefined, t147150, uint32_t(2)); }); set(c2_63835, NM(289), t147155, SITE(88728)); t147155; });
(void)({ const double t147156 = Jmax(0.6, (0.5 * num(m3_63838))); set(c2_63835, NM(290), Value(t147156), SITE(88729)); t147156; });
(void)({ const Value t147157 = TX(225); set(c2_63835, NM(303), t147157, SITE(88730)); t147157; });
(void)({ const Value t147158 = c2_63835; invoke(t147158, NM(119), SITE(88731), nullptr, uint32_t(0)); });
{ double e_63867 = 0.0;
for (; (e_63867 < 26.0); (e_63867 = (e_63867 + 1.0))) {
{
double a2_63868 = ((num(({ const Value t147160[] = {Value(3.0), Value(e_63867)}; call(r4_63841, undefined, t147160, uint32_t(2)); })) - 0.5) * 2.0); double b_63869 = ({ double t147162 = f9813(Value(a2_63868), h4_63842, i_63833); (t147162 * (0.3 + (0.7 * num(({ const Value t147161[] = {Value(4.0), Value(e_63867)}; call(r4_63841, undefined, t147161, uint32_t(2)); }))))); }); double d_63870 = (6.0 + (12.0 * num(({ const Value t147163[] = {Value(5.0), Value(e_63867)}; call(r4_63841, undefined, t147163, uint32_t(2)); }))));
double x_63871 = (a2_63868 * w_63843);
(void)({ const Value t147164 = c2_63835; ({ const Value t147165[] = {add(X_63839, Value((x_63871 * num(m3_63838)))), Value((num(y_63840) - (b_63869 * num(m3_63838))))}; invoke(t147164, NM(326), SITE(88732), t147165, uint32_t(2)); }); });
{ double k_63872 = 1.0;
for (; (k_63872 < 4.0); (k_63872 = (k_63872 + 1.0))) {
{
(void)(x_63871 = ({ double t147168 = x_63871; (t147168 + (2.2 * (num(({ const Value t147167[] = {Value((20.0 + k_63872)), Value(e_63867)}; call(r4_63841, undefined, t147167, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t147169 = c2_63835; ({ const Value t147170[] = {add(X_63839, Value((x_63871 * num(m3_63838)))), Value((num(y_63840) - ((b_63869 - ((d_63870 * k_63872) / 3.0)) * num(m3_63838))))}; invoke(t147169, NM(276), SITE(88733), t147170, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t147171 = c2_63835; invoke(t147171, NM(291), SITE(88734), nullptr, uint32_t(0)); });
(void)({ const Value t147173 = ({ const Value t147172[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_63836, undefined, t147172, uint32_t(2)); }); set(c2_63835, NM(27), t147173, SITE(88735)); t147173; });
{ double e_63873 = 0.0;
for (; (e_63873 < 6.0); (e_63873 = (e_63873 + 1.0))) {
{
double a2_63874 = ({ double t147176 = ((-1.0) + (e_63873 / 3.0)); (t147176 + (0.1 * num(({ const Value t147175[] = {Value(30.0), Value(e_63873)}; call(r4_63841, undefined, t147175, uint32_t(2)); })))); }); double b_63875 = f9813(Value(a2_63874), h4_63842, i_63833);
(void)({ const Value t147177 = c2_63835; invoke(t147177, NM(119), SITE(88736), nullptr, uint32_t(0)); });
(void)({ const Value t147178 = c2_63835; ({ const Value t147179[] = {add(X_63839, Value(((a2_63874 * w_63843) * num(m3_63838)))), Value((num(y_63840) - (b_63875 * num(m3_63838))))}; invoke(t147178, NM(326), SITE(88737), t147179, uint32_t(2)); }); });
(void)({ const Value t147180 = c2_63835; ({ const Value t147181[] = {add(X_63839, Value((((a2_63874 * w_63843) + 9.0) * num(m3_63838)))), Value((num(y_63840) - ((b_63875 - 7.0) * num(m3_63838))))}; invoke(t147180, NM(276), SITE(88738), t147181, uint32_t(2)); }); });
(void)({ const Value t147182 = c2_63835; ({ const Value t147183[] = {add(X_63839, Value(((((a2_63874 * w_63843) + 6.0) + (8.0 * num(({ const Value t147184[] = {Value(31.0), Value(e_63873)}; call(r4_63841, undefined, t147184, uint32_t(2)); })))) * num(m3_63838)))), add(y_63840, Value((2.0 * num(m3_63838))))}; invoke(t147182, NM(276), SITE(88739), t147183, uint32_t(2)); }); });
(void)({ const Value t147185 = c2_63835; ({ const Value t147186[] = {add(X_63839, Value((((a2_63874 * w_63843) - 4.0) * num(m3_63838)))), add(y_63840, Value((2.0 * num(m3_63838))))}; invoke(t147185, NM(276), SITE(88740), t147186, uint32_t(2)); }); });
(void)({ const Value t147187 = c2_63835; invoke(t147187, NM(277), SITE(88741), nullptr, uint32_t(0)); });
(void)({ const Value t147188 = c2_63835; invoke(t147188, NM(204), SITE(88742), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t147189 = c2_63835; invoke(t147189, NM(40), SITE(88743), nullptr, uint32_t(0)); });
if (less(get(K2_63832, NM(559), SITE(88744)), Value(0.4), 1)) {
{
Value Q6_63876 = f419(K2_63832, T6_63834, undefined); Value l_63877 = Value(array());
{ double e_63878 = 1.0;
for (; (e_63878 < 20.0); (e_63878 = (e_63878 + 1.0))) {
{
double a2_63879 = ((e_63878 / 10.0) - 1.0);
if (({ double t147191 = f9813(Value(a2_63879), h4_63842, i_63833); (t147191 > (f9814(Value(a2_63879), K2_63832, i_63833, w_63843) + 9.0)); })) {
(void)({ const Value t147192 = l_63877; ({ const Value t147193[] = {listed({Value((a2_63879 * w_63843)), Value(({ double t147195 = f9813(Value(a2_63879), h4_63842, i_63833); (t147195 + ((11.0 + (7.0 * std::fabs(num(({ const Value t147194[] = {get(i_63833, NM(516), SITE(88745)), Value(9.0), Value((a2_63879 * 9.0))}; call(G.noise_269, undefined, t147194, uint32_t(3)); }))))) * (1.0 - (a2_63879 * a2_63879)))); }))})}; invoke(t147192, NM(2), SITE(88746), t147193, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t147196[] = {K2_63832, Q6_63876, l_63877, Value(function(w9820, "", 1, {r4_63841}, 2))}; call(G.cap_1296, undefined, t147196, uint32_t(4)); });
}
}
Value fir2_63850 = get(get(K2_63832, NM(508), SITE(88747)), NM(616), SITE(88748));
(void)({ const Value t147197 = c2_63835; invoke(t147197, NM(119), SITE(88749), nullptr, uint32_t(0)); });
{ double e_63881 = 0.0;
for (; (e_63881 < 15.0); (e_63881 = (e_63881 + 1.0))) {
{
double a2_63882 = ({ double t147200 = ((-1.02) + (e_63881 / 7.0)); (t147200 + (0.08 * num(({ const Value t147199[] = {Value(40.0), Value(e_63881)}; call(r4_63841, undefined, t147199, uint32_t(2)); })))); });
if ((std::fabs(((a2_63882 * w_63843) - 3.0)) > 11.0)) {
(void)({ const Value t147201 = K2_63832; ({ const Value t147202[] = {c2_63835, element(fir2_63850, Jmod(e_63881, 5.0)), add(X_63839, Value(((a2_63882 * w_63843) * num(m3_63838)))), Value((num(y_63840) - ((f9814(Value(a2_63882), K2_63832, i_63833, w_63843) - 0.5) * num(m3_63838)))), Value(((9.0 + (9.0 * num(({ const Value t147203[] = {Value(41.0), Value(e_63881)}; call(r4_63841, undefined, t147203, uint32_t(2)); })))) * num(m3_63838)))}; invoke(t147201, NM(509), SITE(88750), t147202, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t147204 = wood5_63849; set(c2_63835, NM(27), t147204, SITE(88751)); t147204; });
(void)({ const Value t147205 = c2_63835; invoke(t147205, NM(204), SITE(88752), nullptr, uint32_t(0)); });
(void)({ const Value t147206 = get(T6_63834, NM(49), SITE(88753)); set(c2_63835, NM(289), t147206, SITE(88754)); t147206; });
(void)({ const double t147207 = 0.6; set(c2_63835, NM(290), Value(t147207), SITE(88755)); t147207; });
(void)({ const Value t147208 = c2_63835; invoke(t147208, NM(35), SITE(88756), nullptr, uint32_t(0)); });
(void)({ const Value t147209 = c2_63835; const Value t147211 = get(t147209, NM(30), SITE(88757)); const double t147212 = (num(t147211) * 0.5); set(t147209, NM(30), Value(t147212), SITE(88758)); t147212; });
(void)({ const Value t147213 = c2_63835; invoke(t147213, NM(291), SITE(88759), nullptr, uint32_t(0)); });
(void)({ const Value t147214 = c2_63835; invoke(t147214, NM(40), SITE(88760), nullptr, uint32_t(0)); });
bool ice_63851 = less(get(K2_63832, NM(559), SITE(88761)), Value(0.6), 1); double W9_63852 = Jmax(1.6, (3.4 * num(m3_63838))); Value white2_63853 = ({ const Value t147215[] = {({ const Value t147216 = K2_63832; ({ const Value t147217[] = {get(L5_63837, NM(506), SITE(88762)), G.WHITE6_1282, Value((0.25 + (0.62 * num(get(L5_63837, NM(502), SITE(88763))))))}; invoke(t147216, NM(480), SITE(88764), t147217, uint32_t(3)); }); }), Value((ice_63851 ? 0.95 : 0.85))}; call(css12_63836, undefined, t147215, uint32_t(2)); }); double H7_63854 = f9813(Value(0.0), h4_63842, i_63833); double k__63855 = (W9_63852 / num(m3_63838));
(void)({ const Value t147218 = white2_63853; set(c2_63835, NM(27), t147218, SITE(88765)); t147218; });
(void)f9821((-1.0), (H7_63854 + 0.5), (H7_63854 * 0.5), (k__63855 * 0.4), (k__63855 * 0.9), c2_63835, X_63839, r4_63841, m3_63838, y_63840);
(void)({ const Value t147219 = c2_63835; invoke(t147219, NM(119), SITE(88766), nullptr, uint32_t(0)); });
(void)({ const Value t147220 = c2_63835; ({ const Value t147221[] = {add(X_63839, Value((((-1.0) - (k__63855 * 0.5)) * num(m3_63838)))), Value((num(y_63840) - ((H7_63854 * 0.51) * num(m3_63838))))}; invoke(t147220, NM(326), SITE(88767), t147221, uint32_t(2)); }); });
(void)({ const Value t147222 = c2_63835; ({ const Value t147223[] = {add(X_63839, Value((((-1.0) + (k__63855 * 0.5)) * num(m3_63838)))), Value((num(y_63840) - ((H7_63854 * 0.52) * num(m3_63838))))}; invoke(t147222, NM(276), SITE(88768), t147223, uint32_t(2)); }); });
(void)({ const Value t147224 = c2_63835; ({ const Value t147225[] = {add(X_63839, Value(((3.0 + (k__63855 * 0.4)) * num(m3_63838)))), Value((num(y_63840) - ((H7_63854 * 0.485) * num(m3_63838))))}; invoke(t147224, NM(276), SITE(88769), t147225, uint32_t(2)); }); });
(void)({ const Value t147226 = c2_63835; ({ const Value t147227[] = {add(X_63839, Value(((3.0 + (k__63855 * 0.4)) * num(m3_63838)))), Value((num(y_63840) - ((H7_63854 * 0.44) * num(m3_63838))))}; invoke(t147226, NM(276), SITE(88770), t147227, uint32_t(2)); }); });
(void)({ const Value t147228 = c2_63835; ({ const Value t147229[] = {add(X_63839, Value(((3.0 - (k__63855 * 0.4)) * num(m3_63838)))), Value((num(y_63840) - ((H7_63854 * 0.45) * num(m3_63838))))}; invoke(t147228, NM(276), SITE(88771), t147229, uint32_t(2)); }); });
(void)({ const Value t147230 = c2_63835; invoke(t147230, NM(277), SITE(88772), nullptr, uint32_t(0)); });
(void)({ const Value t147231 = c2_63835; invoke(t147231, NM(204), SITE(88773), nullptr, uint32_t(0)); });
(void)f9821(3.0, (H7_63854 * 0.49), 0.0, (k__63855 * 0.7), (k__63855 * 1.7), c2_63835, X_63839, r4_63841, m3_63838, y_63840);
if (!ice_63851) {
{
(void)({ const double t147232 = Jmax(0.6, (0.35 * num(m3_63838))); set(c2_63835, NM(290), Value(t147232), SITE(88774)); t147232; });
(void)({ const Value t147236 = ({ const Value t147233[] = {({ const Value t147234 = K2_63832; ({ const Value t147235[] = {get(L5_63837, NM(506), SITE(88775)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t147234, NM(480), SITE(88776), t147235, uint32_t(3)); }); }), Value(0.5)}; call(css12_63836, undefined, t147233, uint32_t(2)); }); set(c2_63835, NM(289), t147236, SITE(88777)); t147236; });
(void)({ const Value t147237 = c2_63835; invoke(t147237, NM(119), SITE(88778), nullptr, uint32_t(0)); });
{ double e_63893 = 0.0;
for (; (e_63893 < 9.0); (e_63893 = (e_63893 + 1.0))) {
{
Value q2_63894 = ({ Value t147239 = get(K2_63832, NM(507), SITE(88779)); f379(t147239, 0.5, e_63893, Value(9.0), undefined); }); bool lo_63895 = (Jmod(e_63893, 3.0) == 0.0); double b_63896 = (lo_63895 ? (H7_63854 * (1.0 - (0.46 * num(q2_63894)))) : ((H7_63854 * 0.47) * (1.0 - num(q2_63894)))); double a2_63897 = (lo_63895 ? (-1.0) : (3.0 + ({ double t147241 = ((num(({ const Value t147240[] = {Value(52.0), Value(e_63893)}; call(r4_63841, undefined, t147240, uint32_t(2)); })) - 0.5) * k__63855); (t147241 * num(add(Value(0.6), q2_63894))); })));
(void)({ const Value t147242 = c2_63835; ({ const Value t147243[] = {add(X_63839, Value((a2_63897 * num(m3_63838)))), Value((num(y_63840) - (b_63896 * num(m3_63838))))}; invoke(t147242, NM(326), SITE(88780), t147243, uint32_t(2)); }); });
(void)({ const Value t147244 = c2_63835; ({ const Value t147245[] = {add(X_63839, Value((a2_63897 * num(m3_63838)))), Value((num(y_63840) - (Jmax(0.0, (b_63896 - (H7_63854 * 0.06))) * num(m3_63838))))}; invoke(t147244, NM(276), SITE(88781), t147245, uint32_t(2)); }); });
}
} }
(void)({ const Value t147246 = c2_63835; invoke(t147246, NM(291), SITE(88782), nullptr, uint32_t(0)); });
Value mist5_63892 = ({ const Value t147247 = K2_63832; ({ const Value t147248[] = {get(L5_63837, NM(506), SITE(88783)), G.WHITE6_1282, Value(0.6)}; invoke(t147247, NM(480), SITE(88784), t147248, uint32_t(3)); }); });
{ double e_63898 = 0.0;
for (; (e_63898 < 7.0); (e_63898 = (e_63898 + 1.0))) {
{
Value q2_63899 = ({ Value t147250 = get(K2_63832, NM(507), SITE(88785)); f379(t147250, 0.16, e_63898, Value(7.0), undefined); }); Value x_63900 = add(X_63839, Value(((3.0 + ((e_63898 - 3.0) * 2.4)) * num(m3_63838)))); double yy_63901 = (num(y_63840) - ((1.0 + (num(q2_63899) * 11.0)) * num(m3_63838))); double R6_63902 = ((3.0 + (num(q2_63899) * 7.0)) * num(m3_63838));
(void)({ double t147251 = (0.3 * std::sin((M_PI * num(q2_63899)))); f417(c2_63835, x_63900, Value(yy_63901), (R6_63902 * 1.4), mist5_63892, Value(t147251), Value(e_63898)); });
}
} }
}
}
return undefined;
}
// lakes 44940
Value w9966(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65100 = c[0]; Value X_65101 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151245[] = {({ Value t151248 = ({ const Value t151246[] = {sd_65100, Value(1422.0), Value((num(X_65101) / 2300.0))}; call(G.noise_269, undefined, t151246, uint32_t(3)); }); add(t151248, Value((0.3 * num(({ const Value t151247[] = {sd_65100, Value(1423.0), Value((num(X_65101) / 700.0))}; call(G.noise_269, undefined, t151247, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151245, uint32_t(3)); })))));
}
// function 45320
Value w10019(const Call& c) { (void)c;   const Value c2_65425 = c.fn->held_()[0];  const Value t151905 = listOf(c[0]); Value x_65430 = element(t151905, 0.0); Value y_65431 = element(t151905, 1.0); Value e_65432 = c[1]; 
return ({ const Value t151906 = c2_65425; const Value t151907 = element(t151906, (truthy(e_65432) ? TX(257) : TX(258))); ({ const Value t151908[] = {x_65430, y_65431}; call(t151907, t151906, t151908, uint32_t(2)); }); });
}
// function 46033
Value w10067(const Call& c) { (void)c;     Value e_65586 = c[0]; 
return Value((less(get(e_65586, NM(560), SITE(92046)), Value(250.0), 1) && less(get(e_65586, NM(560), SITE(92047)), Value(285.0), 0)));
}
// kiosk 46331
Value w10087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65657 = c[0]; Value q2_65658 = c[1]; Value T6_65659 = c[2]; 
Value P15_65660 = f419(K2_65657, T6_65659, undefined); Value c1_65661 = ({ Value t152263 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(54.0), Value(100.0), Value(140.0)}), listed({Value(70.0), Value(120.0), Value(84.0)})}); element(t152263, double(i32((num(({ const Value t152261 = T6_65659; ({ const Value t152262[] = {Value(1.0)}; invoke(t152261, NM(61), SITE(92093), t152262, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152264 = T6_65659; ({ const Value t152265[] = {get(T6_65659, NM(7), SITE(92094)), get(T6_65659, NM(8), SITE(92095)), Value(2.4)}; invoke(t152264, NM(239), SITE(92096), t152265, uint32_t(3)); }); });
(void)({ const Value t152266 = P15_65660; ({ const Value t152267[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.7), listed({Value(212.0), Value(200.0), Value(170.0)})}; invoke(t152266, NM(488), SITE(92097), t152267, uint32_t(5)); }); });
(void)({ const Value t152268 = P15_65660; ({ const Value t152269[] = {Value((-1.5)), Value(1.0), Value(3.0), Value(1.2), ({ const Value t152270 = K2_65657; ({ const Value t152271[] = {({ const Value t152272 = K2_65657; ({ const Value t152273[] = {({ const Value t152274 = get(K2_65657, NM(207), SITE(92098)); ({ const Value t152275[] = {listed({Value(70.0), Value(78.0), Value(84.0)})}; invoke(t152274, NM(193), SITE(92099), t152275, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t152276 = get(K2_65657, NM(207), SITE(92100)); ({ const Value t152277[] = {({ const Value t152278 = T6_65659; ({ const Value t152279[] = {Value(2.0)}; invoke(t152278, NM(61), SITE(92101), t152279, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152276, NM(220), SITE(92102), t152277, uint32_t(4)); }); }))))}; invoke(t152272, NM(480), SITE(92103), t152273, uint32_t(3)); }); })}; invoke(t152270, NM(479), SITE(92104), t152271, uint32_t(1)); }); })}; invoke(t152268, NM(488), SITE(92105), t152269, uint32_t(5)); }); });
(void)({ const Value t152280[] = {P15_65660, K2_65657, Value((-1.5)), Value(1.0), Value(3.0), Value(1.15), get(q2_65658, NM(532), SITE(92106))}; call(G.inside4_1394, undefined, t152280, uint32_t(7)); });
(void)({ const Value t152281 = P15_65660; ({ const Value t152282[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.12), listed({Value(150.0), Value(120.0), Value(86.0)})}; invoke(t152281, NM(488), SITE(92107), t152282, uint32_t(5)); }); });
(void)({ const Value t152283 = P15_65660; ({ const Value t152284[] = {Value((-2.3)), Value(2.7), Value(4.6), Value(0.3), listed({Value(90.0), Value(92.0), Value(92.0)})}; invoke(t152283, NM(488), SITE(92108), t152284, uint32_t(5)); }); });
(void)({ const Value t152285[] = {P15_65660, Value((-2.0)), Value(2.1), Value(4.0), Value(0.5), Value(0.6), Value(8.0), c1_65661, listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.stripes3_1390, undefined, t152285, uint32_t(9)); });
(void)({ const Value t152286 = P15_65660; ({ const Value t152287[] = {Value((-1.35)), Value(3.0), Value(2.7), Value(0.85), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t152286, NM(488), SITE(92109), t152287, uint32_t(5)); }); });
(void)({ const Value t152288 = P15_65660; ({ const Value t152289[] = {TX(11741), Value(0.0), Value(3.19), Value(0.66), listed({Value(240.0), Value(236.0), Value(220.0)})}; invoke(t152288, NM(39), SITE(92110), t152289, uint32_t(5)); }); });
{ double e_65662 = 0.0;
for (; (e_65662 < 4.0); (e_65662 = (e_65662 + 1.0))) {
(void)({ const Value t152291 = P15_65660; ({ const Value t152292[] = {Value(((-1.8) + (e_65662 * 0.5))), Value(0.15), Value(0.4), Value(0.55), ({ Value t152293 = listed({listed({Value(220.0), Value(216.0), Value(200.0)}), listed({Value(200.0), Value(190.0), Value(120.0)}), listed({Value(150.0), Value(170.0), Value(190.0)})}); element(t152293, Jmod(e_65662, 3.0)); }), Value(false)}; invoke(t152291, NM(488), SITE(92111), t152292, uint32_t(6)); }); });
} }
if ((less(get(get(K2_65657, NM(207), SITE(92112)), NM(577), SITE(92113)), Value((-9.0)), 1) && less(get(get(K2_65657, NM(504), SITE(92114)), NM(542), SITE(92115)), Value(0.4), 0))) {
{
(void)({ const Value t152294[] = {K2_65657, q2_65658, Value(2.9), made(SHAPE(299), {TX(1077), Value((-1.0))})}; call(G.one4_1388, undefined, t152294, uint32_t(4)); });
(void)({ const Value t152295[] = {K2_65657, q2_65658, Value(3.8), made(SHAPE(1573), {TX(1077), Value((-1.0)), Value(1.0), TX(11742)}), Value(1.0)}; call(G.one4_1388, undefined, t152295, uint32_t(5)); });
if (less(({ const Value t152296 = T6_65659; ({ const Value t152297[] = {Value(3.0)}; invoke(t152296, NM(61), SITE(92116), t152297, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152298[] = {K2_65657, q2_65658, Value((-2.8)), made(SHAPE(1574), {Value(1.0), TX(509)}), Value(2.0)}; call(G.one4_1388, undefined, t152298, uint32_t(5)); });
}
}
}
return undefined;
}
// function 46580
Value w10105(const Call& c) { (void)c;     Value b_65783 = c[0]; 
return listed({listed({Value((-8.0)), b_65783}), listed({Value((-2.6)), b_65783})});
}
// juniper 47117
Value w10152(const Call& c) { (void)c;     Value set8_66093 = c[0]; Value h4_66094 = c[1]; 
return ({ const Value t153557[] = {Value(5.0), Value(function(w10153, "", 1, {h4_66094}, 2))}; call(set8_66093, undefined, t153557, uint32_t(2)); });
}
// fits 48903
Value w10238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66380 = c[0]; Value side8_66381 = c[1]; 
Value w_66382 = get(self, NM(4), SITE(93193)); Value R6_66383 = ({ Value t153985 = get(G.BAY2_1500, NM(295), SITE(93194)); add(t153985, get(G.BAY2_1500, NM(563), SITE(93195))); }); Value c2_66384 = ({ const Value t153986 = w_66382; ({ const Value t153987[] = {X_66380}; invoke(t153986, NM(455), SITE(93196), t153987, uint32_t(1)); }); });
if (truthy(({ const Value t153993 = ({ const Value t153990 = ({ const Value t153989 = ({ const Value t153988 = get(w_66382, NM(457), SITE(93197)); truthy(t153988) ? t153988 : get(self, NM(548), SITE(93198)); }); truthy(t153989) ? t153989 : Value(((num(X_66380) - num(get(c2_66384, NM(461), SITE(93199)))) < 400.0)); }); truthy(t153990) ? t153990 : Value(((num(get(c2_66384, NM(101), SITE(93200))) - num(X_66380)) < 400.0)); }); truthy(t153993) ? t153993 : ({ const Value t153991 = self; ({ const Value t153992[] = {X_66380, side8_66381, add(R6_66383, Value(25.0))}; invoke(t153991, NM(629), SITE(93201), t153992, uint32_t(3)); }); }); }))) {
return Value(false);
}
Value q2_66385 = ({ const Value t153994 = w_66382; ({ const Value t153995[] = {X_66380}; invoke(t153994, NM(661), SITE(93202), t153995, uint32_t(1)); }); });
if (truthy(({ const Value t154000 = ({ const Value t153997 = ({ const bool t153996 = (less(get(q2_66385, NM(740), SITE(93203)), Value(0.02), 1) || less(get(q2_66385, NM(126), SITE(93204)), Value(2.1), 1)); t153996 ? Value(t153996) : get(get(c2_66384, NM(329), SITE(93205)), NM(462), SITE(93206)); }); truthy(t153997) ? t153997 : get(get(c2_66384, NM(329), SITE(93207)), NM(64), SITE(93208)); }); truthy(t154000) ? t154000 : Value((std::fabs(num(element(({ const Value t153998 = c2_66384; ({ const Value t153999[] = {Value((num(X_66380) - num(get(c2_66384, NM(461), SITE(93209)))))}; invoke(t153998, NM(683), SITE(93210), t153999, uint32_t(1)); }); }), 0.0))) > (1.0 / 380.0))); }))) {
return Value(false);
}
for (Walk t154001(({ const Value t154002 = w_66382; ({ const Value t154003[] = {Value((num(X_66380) - 300.0)), add(X_66380, Value(300.0))}; invoke(t154002, NM(100), SITE(93211), t154003, uint32_t(2)); }); })); t154001.next();) { Value i_66386 = t154001.now();
if ((((((((equal(get(i_66386, NM(83), SITE(93212)), TX(587)) && less(get(i_66386, NM(522), SITE(93213)), Value(130.0), 0)) || equal(get(i_66386, NM(83), SITE(93214)), TX(595))) && less(side8_66381, Value(0.0), 0)) && ({ double t154004 = std::fabs((num(get(i_66386, NM(103), SITE(93215))) - num(X_66380))); less(Value(t154004), add(R6_66383, Value(30.0)), 0); })) || ((((equal(get(i_66386, NM(83), SITE(93216)), TX(614)) || equal(get(i_66386, NM(83), SITE(93217)), TX(595))) || equal(get(i_66386, NM(83), SITE(93218)), TX(369))) || equal(get(i_66386, NM(83), SITE(93219)), TX(594))) && ({ double t154005 = std::fabs((num(get(i_66386, NM(103), SITE(93220))) - num(X_66380))); less(Value(t154005), add(R6_66383, Value(8.0)), 0); }))) || (equal(get(i_66386, NM(83), SITE(93221)), TX(592)) && ({ double t154006 = std::fabs(((num(get(i_66386, NM(103), SITE(93222))) - 45.0) - num(X_66380))); less(Value(t154006), add(R6_66383, Value(8.0)), 0); }))) || (equal(get(i_66386, NM(83), SITE(93223)), TX(61)) && ({ double t154007 = std::fabs(((num(get(i_66386, NM(103), SITE(93224))) - 130.0) - num(X_66380))); less(Value(t154007), add(R6_66383, Value(8.0)), 0); })))) {
return Value(false);
}
}
for (Walk t154008(({ const Value t154009 = w_66382; ({ const Value t154010[] = {X_66380, add(X_66380, Value(2300.0))}; invoke(t154009, NM(100), SITE(93225), t154010, uint32_t(2)); }); })); t154008.next();) { Value i_66387 = t154008.now();
if (truthy(({ const Value t154012 = (equal(get(i_66387, NM(83), SITE(93228)), TX(54)) ? ({ const Value t154011[] = {get(w_66382, NM(104), SITE(93226))}; call(G.boardsOf_1427, undefined, t154011, uint32_t(1)); }) : (equal(get(i_66387, NM(83), SITE(93227)), TX(55)) ? listed({Value(1000.0), Value(300.0)}) : Value(array()))); ({ const Value t154013[] = {Value(function(w10239, "", 1, {i_66387, X_66380, R6_66383}, 2))}; invoke(t154012, NM(73), SITE(93229), t154013, uint32_t(1)); }); }))) {
return Value(false);
}
}
if (truthy(lengthOf(({ const Value t154014 = w_66382; ({ const Value t154015[] = {Value((num(X_66380) - 60.0)), add(X_66380, Value(460.0))}; invoke(t154014, NM(664), SITE(93230), t154015, uint32_t(2)); }); }), SITE(93231)))) {
return Value(false);
}
for (Walk t154016(listed({Value((-num(R6_66383))), Value(((-num(R6_66383)) / 2.0)), Value(0.0), Value((num(R6_66383) / 2.0)), R6_66383})); t154016.next();) { Value e_66389 = t154016.now();
{
Value s2_66390 = add(X_66380, e_66389); Value H7_66391 = ({ const Value t154017 = w_66382; ({ const Value t154018[] = {s2_66390}; invoke(t154017, NM(42), SITE(93232), t154018, uint32_t(1)); }); }); Value p_66392 = ({ const Value t154019 = w_66382; ({ const Value t154020[] = {s2_66390}; invoke(t154019, NM(661), SITE(93233), t154020, uint32_t(1)); }); });
if (truthy(({ const bool t154029 = (({ Value t154021 = get(p_66392, NM(80), SITE(93234)); !equal(t154021, get(q2_66385, NM(80), SITE(93235))); }) || (std::fabs(({ Value t154026 = ({ const Value t154022 = w_66382; ({ const Value t154023[] = {add(s2_66390, Value(5.0))}; invoke(t154022, NM(42), SITE(93236), t154023, uint32_t(1)); }); }); (num(t154026) - num(({ const Value t154024 = w_66382; ({ const Value t154025[] = {Value((num(s2_66390) - 5.0))}; invoke(t154024, NM(42), SITE(93237), t154025, uint32_t(1)); }); }))); })) > 0.7)); t154029 ? Value(t154029) : ({ const Value t154027 = self; ({ const Value t154028[] = {s2_66390, side8_66381}; invoke(t154027, NM(729), SITE(93238), t154028, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t154030(listed({listed({Value(56.0), Value(2.0)}), listed({Value(68.0), Value(4.0)})})); t154030.next();) { const Value t154031 = listOf(t154030.now()); Value z_66393 = element(t154031, 0.0); Value up6_66394 = element(t154031, 1.0);
if (less(Value(std::fabs((num(H7_66391) - num(({ const Value t154032 = self; ({ const Value t154033[] = {s2_66390, z_66393, side8_66381}; invoke(t154032, NM(611), SITE(93239), t154033, uint32_t(3)); }); }))))), up6_66394, 1)) {
return Value(false);
}
}
for (Walk t154034(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t154034.next();) { Value d_66395 = t154034.now();
if (truthy(({ const Value t154035 = self; ({ const Value t154036[] = {Value(std::floor(({ Value t154037 = add(s2_66390, d_66395); (num(t154037) / G.STEP_1503); }))), side8_66381}; invoke(t154035, NM(220), SITE(93240), t154036, uint32_t(2)); }); }))) {
return Value(false);
}
}
}
}
if (truthy(({ const bool t154043 = less(side8_66381, Value(0.0), 0); !t154043 ? Value(t154043) : ({ Value t154039; t154039 = lengthOf(({ const Value t154040 = get(self, NM(104), SITE(93241)); const Value t154041 = get(t154040, NM(1480), SITE(93242)); if (t154041.none()) goto L154038; ({ const Value t154042[] = {Value(((num(X_66380) - num(R6_66383)) - 5.0)), add(add(X_66380, R6_66383), Value(5.0))}; call(t154041, t154040, t154042, uint32_t(2)); }); }), SITE(93243)); L154038: t154039; }); }))) {
return Value(false);
}
return Value(true);
}
// of 50401
Value w10379(const Call& c) { Globals& G = *now_; (void)c;     Value l_67120 = c[0]; Value a2_67121 = c[1]; Value b_67122 = c[2]; 
return element(l_67120, double(i32(({ Value t155291 = ({ const Value t155290[] = {Value(double(i32(num(a2_67121)) | i32(0.0))), Value(53.0), b_67122}; call(G.hash_268, undefined, t155290, uint32_t(3)); }); (num(t155291) * num(lengthOf(l_67120, SITE(94062)))); })) | i32(0.0)));
}
// function 51642
Value w10472(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_67381 = c[0]; 
return ({ const Value t155909 = self; ({ const Value t155910[] = {q2_67381, Value(G.TAP_1706), TX(11828)}; invoke(t155909, NM(2965), SITE(94554), t155910, uint32_t(3)); }); });
}
// taken 51901
Value w10487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67404 = c[0]; 
return Value((!!truthy(({ Value t155972; t155972 = ({ const Value t155973 = get(self, NM(2217), SITE(94634)); if (t155973.none()) goto L155971; get(t155973, NM(117), SITE(94635)); }); L155971: t155972; })) && (std::fabs((num(s2_67404) - num(get(get(self, NM(2217), SITE(94636)), NM(103), SITE(94637))))) < 48.0)));
}
// function 53132
Value w10608(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_68048 = c[0]; 
return Value(({ Value t157642 = get(e_68048, NM(780), SITE(96390)); equal(t157642, get(self, NM(807), SITE(96391))); }));
}
// soonAt 54265
Value w10691(const Call& c) { Globals& G = *now_; (void)c;     Value y_68627 = c[0]; Value u_68628 = c[1]; Value to2_68629 = c[2]; Value rate_68630 = c[3]; Value t_68631 = c[4]; 
double a2_68632 = Jmin(num(t_68631), 0.3); Value x_68633 = add(y_68627, Value((num(u_68628) * a2_68632))); double r4_68634 = (num(rate_68630) * (num(t_68631) - a2_68632));
return add(x_68633, ({ const Value t159303[] = {Value((num(to2_68629) - num(x_68633))), Value((-r4_68634)), Value(r4_68634)}; call(G.clamp4_264, undefined, t159303, uint32_t(3)); }));
}
// nose 54666
Value w10725(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68811 = c[0]; 
double r4_68812 = 99.0;
if ((less(get(o_68811, NM(81), SITE(98687)), Value(0.1), 0) && !(equal(get(o_68811, NM(3007), SITE(98688)), Value(2.0)) && less(get(o_68811, NM(1145), SITE(98689)), Value(0.1), 1)))) {
return Value(r4_68812);
}
for (Walk t159895(get(get(self, NM(807), SITE(98690)), NM(117), SITE(98691))); t159895.next();) { Value x_68813 = t159895.now();
if (((((less(get(x_68813, NM(370), SITE(98692)), Value(0.0), 0) && !equal(x_68813, o_68811)) && ({ Value t159896 = get(x_68813, NM(103), SITE(98693)); less(t159896, Value((num(get(o_68811, NM(103), SITE(98694))) - 1.0)), 1); })) && (({ Value t159897 = get(x_68813, NM(103), SITE(98695)); (num(t159897) - num(get(o_68811, NM(103), SITE(98696)))); }) < 90.0)) && !truthy(({ const Value t159898 = self; ({ const Value t159899[] = {o_68811, Value((({ Value t159901 = get(o_68811, NM(81), SITE(98697)); Jmax(num(t159901), num((equal(get(o_68811, NM(3007), SITE(98699)), Value(2.0)) ? ({ const Value t159900 = get(o_68811, NM(1145), SITE(98698)); truthy(t159900) ? t159900 : Value(0.0); }) : Value(0.0)))); }) - 0.03)), x_68813}; invoke(t159898, NM(1850), SITE(98700), t159899, uint32_t(3)); }); })))) {
{
double g_68814 = ({ double t159906 = (({ double t159904 = ({ Value t159902 = get(x_68813, NM(103), SITE(98701)); (num(t159902) - num(get(o_68811, NM(103), SITE(98702)))); }); (t159904 - (num(({ Value t159903 = get(x_68813, NM(85), SITE(98703)); add(t159903, get(o_68811, NM(85), SITE(98704))); })) / 2.0)); }) - 1.0); (t159906 - (truthy(get(x_68813, NM(757), SITE(98707))) ? 0.0 : (({ Value t159905 = get(x_68813, NM(296), SITE(98705)); (num(t159905) * num(get(x_68813, NM(296), SITE(98706)))); }) / 7.0))); });
if (((g_68814 > (-num(get(o_68811, NM(85), SITE(98708))))) && (g_68814 < r4_68812))) {
(void)(r4_68812 = g_68814);
}
}
}
}
return Value(r4_68812);
}
// function 54929
Value w10754(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_68894 = c.fn->held_()[0];  Value o_68895 = c[0]; 
return ({ const Value t160148 = ({ const Value t160146 = ({ const Value t160144 = ({ const Value t160143 = get(o_68895, NM(757), SITE(98936)); truthy(t160143) ? t160143 : get(o_68895, NM(838), SITE(98937)); }); truthy(t160144) ? t160144 : get(o_68895, NM(765), SITE(98938)); }); truthy(t160146) ? t160146 : Value((std::fabs(({ Value t160145 = get(o_68895, NM(103), SITE(98939)); (num(t160145) - num(get(self, NM(103), SITE(98940)))); })) < 90.0)); }); truthy(t160148) ? t160148 : Value(less(({ const Value t160147 = self; invoke(t160147, NM(1391), SITE(98941), nullptr, uint32_t(0)); }), k_68894, 0)); });
}
// brink 55486
Value w10803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69157 = c[0]; Value v_69158 = c[1]; Value side8_69159 = c[2]; 
Value E2_69160 = get(self, NM(518), SITE(99949)); Value w_69161 = get(self, NM(4), SITE(99950)); double l_69162 = (num(get(self, NM(85), SITE(99951))) / 2.0); double d_69163 = (less(v_69158, Value(0.0), 0) ? (-1.0) : 1.0); double a2_69164 = std::fabs(num(v_69158)); double far8_69165 = ((l_69162 + 6.0) + (a2_69164 * 4.2)); double rate_69166 = (Jmin(2.0, (0.11 * a2_69164)) * num(({ const Value t160966[] = {Value(a2_69164), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t160966, uint32_t(3)); })));
double y_69167 = 99.0;
{ double x_69168 = (-l_69162);
for (; ; (void)(x_69168 = Jmin(far8_69165, (x_69168 + 9.0)))) {
{
Value X_69169 = add(s2_69157, Value((d_69163 * x_69168))); Value q2_69170 = ({ const Value t160968 = w_69161; ({ const Value t160969[] = {X_69169}; invoke(t160968, NM(661), SITE(99952), t160969, uint32_t(1)); }); });
(void)(y_69167 = ({ double t160977 = y_69167; Jmin(t160977, num(({ Value t160976 = ({ double t160974 = (less(side8_69159, Value(0.0), 1) ? (30.0 - num(({ const Value t160970[] = {q2_69170}; call(G.nearOf_298, undefined, t160970, uint32_t(1)); }))) : (num(({ const Value t160971[] = {q2_69170}; call(G.farOf_299, undefined, t160971, uint32_t(1)); })) - 30.0)); add(Value(t160974), (truthy(E2_69160) ? ({ const Value t160972 = E2_69160; ({ const Value t160973[] = {X_69169, side8_69159}; invoke(t160972, NM(214), SITE(99953), t160973, uint32_t(2)); }); }) : Value(1.0))); }); add(t160976, Value((truthy(({ const double t160975 = rate_69166; !truthy(t160975) ? Value(t160975) : Value((x_69168 > a2_69164)); })) ? (rate_69166 * ((x_69168 / a2_69164) - 1.0)) : 0.0))); }))); }));
if ((x_69168 >= far8_69165)) {
break;
}
}
} }
return Value(y_69167);
}
// make 56798
Value w10875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69595 = c[0]; 
Value out10_69596 = Value(array()); Value w_69597 = get(self, NM(4), SITE(101587)); Value K2_69598 = get(self, NM(1204), SITE(101588)); double S03_69599 = (num(j_69595) * G.CELL8_1858); Value N8_69600 = ({ const Value t162382 = self; ({ const Value t162383[] = {Value((S03_69599 + 1.0))}; invoke(t162382, NM(1485), SITE(101589), t162383, uint32_t(1)); }); }); bool stony_69601 = equal(get(self, NM(80), SITE(101590)), TX(191)); double busy3_69602 = ({ double t162389 = (0.35 + (1.3 * Jpow(num(({ const Value t162384 = self; ({ const Value t162385[] = {Value(50.0), ({ const Value t162386[] = {Value((num(j_69595) / 5.0))}; call(G.floor_1865, undefined, t162386, uint32_t(1)); })}; invoke(t162384, NM(140), SITE(101591), t162385, uint32_t(2)); }); })), 1.4))); (t162389 + (0.3 * num(({ const Value t162387 = self; ({ const Value t162388[] = {Value(51.0), j_69595}; invoke(t162387, NM(140), SITE(101592), t162388, uint32_t(2)); }); })))); }); Value region2_69603 = ({ const Value t162390 = w_69597; ({ const Value t162391[] = {Value((S03_69599 + 25.0))}; invoke(t162390, NM(665), SITE(101593), t162391, uint32_t(1)); }); }); Value town2_69604 = ({ const Value t162392 = get(region2_69603, NM(462), SITE(101594)); !truthy(t162392) ? t162392 : Value(!truthy(get(region2_69603, NM(176), SITE(101595)))); });
Value area6_69605 = Value(function(w10876, "area6", 2, {out10_69596}, 2)); Value line10_69606 = Value(function(w10877, "line10", 3, {out10_69596}, 2));
Value free4_69607 = Value(function(w10878, "free4", 2, {self}, 2)); Value near14_69608 = Value(function(w10879, "near14", 1, {w_69597}, 2)); Value far8_69609 = Value(function(w10880, "far8", 1, {w_69597}, 2));
Value throwN_69611 = Value(function(w10883, "throwN", 3, {Value(busy3_69602), j_69595, self}, 2));
Value someLane_69613 = Value(function(w10886, "someLane", 2, {w_69597}, 2));
{ double X_69664 = S03_69599;
for (; ({ double t162395 = X_69664; (t162395 < (S03_69599 + G.CELL8_1858)); }); (void)(X_69664 = ({ double t162393 = X_69664; (t162393 + G.STEP5_1859); }))) {
{
Value p_69665 = ({ const Value t162396 = self; ({ const Value t162397[] = {Value((X_69664 - 1.0))}; invoke(t162396, NM(256), SITE(101596), t162397, uint32_t(1)); }); }); Value q2_69666 = ({ const Value t162398 = self; ({ const Value t162399[] = {Value((X_69664 + 1.0))}; invoke(t162398, NM(256), SITE(101597), t162399, uint32_t(1)); }); });
if (((((({ Value t162400 = get(p_69665, NM(221), SITE(101598)); !equal(t162400, get(q2_69666, NM(221), SITE(101599))); }) && !equal(get(p_69665, NM(83), SITE(101600)), TX(42))) && !equal(get(q2_69666, NM(83), SITE(101601)), TX(42))) && !equal(get(p_69665, NM(83), SITE(101602)), TX(613))) && !equal(get(q2_69666, NM(83), SITE(101603)), TX(613)))) {
{
Value Q6_69667 = ({ const Value t162401 = w_69597; ({ const Value t162402[] = {Value(X_69664)}; invoke(t162401, NM(661), SITE(101604), t162402, uint32_t(1)); }); }); bool div_69668 = less(get(Q6_69667, NM(740), SITE(101605)), Value(0.5), 1);
(void)({ Value t162404 = listed({listed({Value(X_69664), Value(f10879(Value(X_69664), w_69597))}), listed({Value(X_69664), Value((div_69668 ? (({ double t162403 = G.LANE_288; (t162403 * (num(get(Q6_69667, NM(126), SITE(101606))) - 0.5)); }) + 0.2) : f10880(Value(X_69664), w_69597)))})}); f10877(t162404, Value(0.055), Value(0.5), made(SHAPE(1688), {Value(1.0), Value(1.0)}), out10_69596); });
}
}
if (less(get(({ const Value t162405 = w_69597; ({ const Value t162406[] = {Value(X_69664)}; invoke(t162405, NM(661), SITE(101607), t162406, uint32_t(1)); }); }), NM(740), SITE(101608)), Value(0.5), 1)) {
{
Value c2_69669 = ({ const Value t162407 = self; ({ const Value t162408[] = {Value((X_69664 - 1.0)), Value((-1.0))}; invoke(t162407, NM(256), SITE(101609), t162408, uint32_t(2)); }); }); Value d_69670 = ({ const Value t162409 = self; ({ const Value t162410[] = {Value((X_69664 + 1.0)), Value((-1.0))}; invoke(t162409, NM(256), SITE(101610), t162410, uint32_t(2)); }); });
if (((({ Value t162411 = get(c2_69669, NM(221), SITE(101611)); !equal(t162411, get(d_69670, NM(221), SITE(101612))); }) && !equal(get(c2_69669, NM(83), SITE(101613)), TX(42))) && !equal(get(d_69670, NM(83), SITE(101614)), TX(42)))) {
(void)({ Value t162416 = listed({listed({Value(X_69664), Value((({ Value t162415 = ({ const Value t162412[] = {({ const Value t162413 = w_69597; ({ const Value t162414[] = {Value(X_69664)}; invoke(t162413, NM(661), SITE(101615), t162414, uint32_t(1)); }); })}; call(G.base_295, undefined, t162412, uint32_t(1)); }); (num(t162415) - G.OURS_289); }) - 2.2))}), listed({Value(X_69664), Value(f10880(Value(X_69664), w_69597))})}); f10877(t162416, Value(0.055), Value(0.5), made(SHAPE(1689), {Value(1.0)}), out10_69596); });
}
}
}
}
} }
for (Walk t162417(get(N8_69600, NM(1813), SITE(101616))); t162417.next();) { Value b_69671 = t162417.now();
for (Walk t162418(listed({listed({Value(({ double t162423 = ({ Value t162422 = ({ const Value t162420[] = {Value(({ double t162421 = (num(get(b_69671, NM(103), SITE(101617))) - 5.0); (t162421 / G.STEP5_1859); }))}; call(G.floor_1865, undefined, t162420, uint32_t(1)); }); (num(t162422) * G.STEP5_1859); }); (t162423 + G.STEP5_1859); })), Value(1.0)}), listed({Value(({ double t162425 = std::ceil(({ double t162424 = (num(get(b_69671, NM(101), SITE(101618))) - 5.0); (t162424 / G.STEP5_1859); })); (t162425 * G.STEP5_1859); })), Value((-1.0))})})); t162418.next();) { const Value t162419 = listOf(t162418.now()); Value X_69672 = element(t162419, 0.0); Value d_69673 = element(t162419, 1.0);
if ((less(X_69672, Value(S03_69599), 3) && less(X_69672, Value((S03_69599 + G.CELL8_1858)), 0))) {
{
(void)({ Value t162426 = listed({listed({X_69672, Value(f10879(X_69672, w_69597))}), listed({X_69672, Value(f10880(X_69672, w_69597))})}); f10877(t162426, Value(0.16), Value(0.42), made(SHAPE(1688), {Value(1.0), Value(1.0)}), out10_69596); });
(void)({ Value t162427 = listed({listed({add(X_69672, Value((0.22 * num(d_69673)))), Value(f10879(X_69672, w_69597))}), listed({add(X_69672, Value((0.22 * num(d_69673)))), Value(f10880(X_69672, w_69597))})}); f10877(t162427, Value(0.05), Value(1.35), made(SHAPE(1689), {Value(1.0)}), out10_69596); });
}
}
}
}
{ double X_69674 = (({ double t162430 = std::ceil(((S03_69599 - 10.0) / G.JOINT_1464)); (t162430 * G.JOINT_1464); }) + 10.0);
for (; ({ double t162431 = X_69674; (t162431 < (S03_69599 + G.CELL8_1858)); }); (void)(X_69674 = ({ double t162428 = X_69674; (t162428 + G.JOINT_1464); }))) {
if (truthy(({ const bool t162433 = (X_69674 >= S03_69599); !t162433 ? Value(t162433) : ({ const Value t162432[] = {w_69597, Value(X_69674)}; call(G.deckOn_1470, undefined, t162432, uint32_t(2)); }); }))) {
{
Value Q6_69675 = ({ const Value t162434 = w_69597; ({ const Value t162435[] = {Value(X_69674)}; invoke(t162434, NM(661), SITE(101619), t162435, uint32_t(1)); }); }); bool div_69676 = less(get(Q6_69675, NM(740), SITE(101620)), Value(0.5), 1);
(void)({ Value t162437 = listed({listed({Value(X_69674), Value(f10879(Value(X_69674), w_69597))}), listed({Value(X_69674), Value((div_69676 ? (({ double t162436 = G.LANE_288; (t162436 * (num(get(Q6_69675, NM(126), SITE(101621))) - 0.5)); }) + 0.2) : f10880(Value(X_69674), w_69597)))})}); f10877(t162437, Value(0.11), Value(0.4), made(SHAPE(1689), {Value(1.0)}), out10_69596); });
if (div_69676) {
(void)({ Value t162440 = listed({listed({Value(X_69674), Value((({ Value t162439 = ({ const Value t162438[] = {Q6_69675}; call(G.base_295, undefined, t162438, uint32_t(1)); }); (num(t162439) - G.OURS_289); }) - 2.2))}), listed({Value(X_69674), Value(f10880(Value(X_69674), w_69597))})}); f10877(t162440, Value(0.11), Value(0.4), made(SHAPE(1689), {Value(1.0)}), out10_69596); });
}
}
}
} }
Value pit3_69614 = Value(function(w10887, "pit3", 4, {j_69595, out10_69596, area6_69605, self}, 2));

Value k0_69617 = ({ const Value t162441 = self; ({ const Value t162442[] = {Value((S03_69599 + 25.0))}; invoke(t162441, NM(256), SITE(101622), t162442, uint32_t(1)); }); });
if (equal(get(k0_69617, NM(83), SITE(101623)), TX(613))) {
return out10_69596;
}
if (equal(get(k0_69617, NM(83), SITE(101624)), TX(42))) {
{
(void)({ const Value t162443 = self; ({ const Value t162444[] = {j_69595, Value(S03_69599), k0_69617, throwN_69611, area6_69605, line10_69606, near14_69608, far8_69609}; invoke(t162443, NM(1399), SITE(101625), t162444, uint32_t(8)); }); });
return out10_69596;
}
}
bool slabs2_69618 = (equal(get(k0_69617, NM(83), SITE(101626)), TX(46)) || equal(get(k0_69617, NM(83), SITE(101627)), TX(1959))); Value rate_69619 = get(k0_69617, NM(1723), SITE(101628)); bool fresh5_69620 = equal(get(k0_69617, NM(83), SITE(101629)), TX(5259)); bool plain12_69621 = (!equal(get(k0_69617, NM(83), SITE(101630)), TX(2303)) && !equal(get(k0_69617, NM(83), SITE(101631)), TX(1805))); Value D11_69622 = get(K2_69598, NM(65), SITE(101632)); Value tar5_69623 = (slabs2_69618 ? Value(0.66) : D11_69622);
Value on14_69625 = Value(function(w10893, "on14", 2, {free4_69607, N8_69600}, 2));
if (stony_69601) {
return ({ ({ const Value t162445 = self; ({ const Value t162446[] = {j_69595, Value(S03_69599), k0_69617, throwN_69611, area6_69605, line10_69606, near14_69608, far8_69609, on14_69625}; invoke(t162445, NM(548), SITE(101633), t162446, uint32_t(9)); }); }); (out10_69596); });
}
if (slabs2_69618) {
{
(void)({ const Value t162447[] = {Value((2.2 * num(rate_69619))), Value(0.0), Value(function(w10894, "", 1, {Value(S03_69599), someLane_69613, on14_69625, k0_69617, area6_69605, w_69597, free4_69607, N8_69600, out10_69596, self}, 2))}; call(throwN_69611, undefined, t162447, uint32_t(3)); });
(void)({ const Value t162448[] = {Value((1.6 * num(rate_69619))), Value(1.0), Value(function(w10895, "", 1, {Value(S03_69599), someLane_69613, on14_69625, area6_69605, w_69597, free4_69607, N8_69600, out10_69596}, 2))}; call(throwN_69611, undefined, t162448, uint32_t(3)); });
}
} else {
{
(void)({ const Value t162449[] = {Value(({ double t162450 = (num(get(K2_69598, NM(460), SITE(101634))) * num(rate_69619)); (t162450 * (truthy(town2_69604) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w10896, "", 1, {Value(S03_69599), someLane_69613, on14_69625, area6_69605, w_69597, free4_69607, N8_69600, Value(fresh5_69620), D11_69622, out10_69596, self}, 2))}; call(throwN_69611, undefined, t162449, uint32_t(3)); });
(void)({ const Value t162451[] = {Value((plain12_69621 ? ({ double t162454 = ({ Value t162453 = get(K2_69598, NM(3126), SITE(101635)); (num(t162453) * num(({ const Value t162452[] = {rate_69619, Value(0.2)}; call(G.max2_1868, undefined, t162452, uint32_t(2)); }))); }); (t162454 * (truthy(town2_69604) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w10897, "", 1, {Value(S03_69599), on14_69625, w_69597, near14_69608, far8_69609, area6_69605, free4_69607, N8_69600, Value(fresh5_69620), D11_69622, out10_69596}, 2))}; call(throwN_69611, undefined, t162451, uint32_t(3)); });
(void)({ const Value t162455[] = {Value((plain12_69621 ? ({ double t162458 = ({ Value t162457 = get(K2_69598, NM(282), SITE(101636)); (num(t162457) * num(({ const Value t162456[] = {rate_69619, Value(0.3)}; call(G.max2_1868, undefined, t162456, uint32_t(2)); }))); }); (t162458 * (truthy(town2_69604) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w10898, "", 1, {Value(S03_69599), someLane_69613, on14_69625, area6_69605, w_69597, Value(fresh5_69620), D11_69622, free4_69607, N8_69600, out10_69596, self}, 2))}; call(throwN_69611, undefined, t162455, uint32_t(3)); });
(void)({ const Value t162459[] = {Value((plain12_69621 ? (num(get(K2_69598, NM(3127), SITE(101637))) * num(rate_69619)) : 0.0)), Value(3.0), Value(function(w10899, "", 2, {Value(S03_69599), someLane_69613, on14_69625, pit3_69614, D11_69622, w_69597, free4_69607, N8_69600}, 2))}; call(throwN_69611, undefined, t162459, uint32_t(3)); });
double sick_69719 = (truthy(({ const Value t162463 = get(K2_69598, NM(360), SITE(101641)); !truthy(t162463) ? t162463 : Value(less(rate_69619, Value(0.7), 1)); })) ? ({ Value t162462 = get(K2_69598, NM(360), SITE(101638)); (num(t162462) * num((equal(get(self, NM(80), SITE(101640)), TX(527)) ? ({ const Value t162460 = w_69597; ({ const Value t162461[] = {Value((S03_69599 + 25.0)), Value(function(w10901, "", 1, {}, 2))}; invoke(t162460, NM(267), SITE(101639), t162461, uint32_t(2)); }); }) : Value(1.0)))); }) : 0.0);
(void)({ const Value t162464[] = {Value((plain12_69621 ? (sick_69719 * num(rate_69619)) : 0.0)), Value(4.0), Value(function(w10902, "", 1, {Value(S03_69599), far8_69609, near14_69608, someLane_69613, on14_69625, j_69595, pit3_69614, w_69597, free4_69607, N8_69600, self}, 2))}; call(throwN_69611, undefined, t162464, uint32_t(3)); });
double wide4_69720 = (equal(get(self, NM(80), SITE(101642)), TX(48)) ? 0.085 : 0.065);
(void)({ const Value t162465[] = {Value((plain12_69621 ? (num(get(K2_69598, NM(155), SITE(101643))) * num(rate_69619)) : 0.0)), Value(5.0), Value(function(w10904, "", 1, {Value(S03_69599), on14_69625, w_69597, far8_69609, near14_69608, j_69595, line10_69606, Value(wide4_69720), free4_69607, N8_69600, out10_69596, self}, 2))}; call(throwN_69611, undefined, t162465, uint32_t(3)); });
(void)({ const Value t162466[] = {Value((plain12_69621 ? (num(get(K2_69598, NM(615), SITE(101644))) * num(rate_69619)) : 0.0)), Value(6.0), Value(function(w10905, "", 1, {Value(S03_69599), someLane_69613, on14_69625, j_69595, line10_69606, Value(wide4_69720), w_69597, free4_69607, N8_69600, out10_69596, self}, 2))}; call(throwN_69611, undefined, t162466, uint32_t(3)); });
bool rail4_69721 = less(get(({ const Value t162467 = w_69597; ({ const Value t162468[] = {Value((S03_69599 + 25.0))}; invoke(t162467, NM(661), SITE(101645), t162468, uint32_t(1)); }); }), NM(740), SITE(101646)), Value(0.3), 1);
(void)({ const Value t162469[] = {Value((((plain12_69621 && !truthy(town2_69604)) && !rail4_69721) ? (num(({ const Value t162470 = get(K2_69598, NM(452), SITE(101647)); truthy(t162470) ? t162470 : Value(0.0); })) * num(rate_69619)) : 0.0)), Value(7.0), Value(function(w10906, "", 1, {Value(S03_69599), on14_69625, free4_69607, N8_69600, near14_69608, far8_69609, pit3_69614, self}, 2))}; call(throwN_69611, undefined, t162469, uint32_t(3)); });
}
}
{
bool rail4_69792 = less(get(({ const Value t162471 = w_69597; ({ const Value t162472[] = {Value((S03_69599 + 25.0))}; invoke(t162471, NM(661), SITE(101648), t162472, uint32_t(1)); }); }), NM(740), SITE(101649)), Value(0.3), 1); double dry6_69793 = 1.0;
if (truthy(({ const Value t162474 = ({ const Value t162473 = get(K2_69598, NM(564), SITE(101650)); !truthy(t162473) ? t162473 : Value(plain12_69621); }); !truthy(t162474) ? t162474 : Value(!truthy(town2_69604)); }))) {
(void)({ const Value t162475[] = {Value((({ Value t162476 = get(K2_69598, NM(564), SITE(101651)); (num(t162476) * (0.4 + (num(rate_69619) * 0.5))); }) * (rail4_69792 ? 0.4 : 1.0))), Value(8.0), Value(function(w10907, "", 1, {Value(S03_69599), on14_69625, Value(dry6_69793), free4_69607, N8_69600, near14_69608, far8_69609, pit3_69614, self}, 2))}; call(throwN_69611, undefined, t162475, uint32_t(3)); });
}
}
if (less(({ const Value t162477 = get(K2_69598, NM(2431), SITE(101652)); truthy(t162477) ? t162477 : Value(0.0); }), Value(0.0), 1)) {
{
Value drip2_69798 = Value(function(w10908, "drip2", 4, {Value(S03_69599), pit3_69614, Value(slabs2_69618), self}, 2)); Value much2_69799 = ({ const Value t162478[] = {Value(1.0), Value((0.45 + (num(get(K2_69598, NM(2431), SITE(101653))) * 0.3)))}; call(G.min2_1867, undefined, t162478, uint32_t(2)); });
for (Walk t162479(get(N8_69600, NM(98), SITE(101654))); t162479.next();) { Value i_69807 = t162479.now();
for (Walk t162480(listed({Value(1.0), Value((-1.0))})); t162480.next();) { Value side8_69808 = t162480.now();
{
Value Q6_69809 = ({ const Value t162481 = w_69597; ({ const Value t162482[] = {get(i_69807, NM(103), SITE(101655))}; invoke(t162481, NM(661), SITE(101656), t162482, uint32_t(1)); }); });
{ double l_69810 = 0.0;
for (; ({ double t162485 = l_69810; less(Value(t162485), ({ const Value t162484[] = {Q6_69809, side8_69808}; call(G.lanesOf_300, undefined, t162484, uint32_t(2)); }), 0); }); (l_69810 = (l_69810 + 1.0))) {
{
Value o_69811 = ({ const Value t162486 = self; ({ const Value t162487[] = {get(i_69807, NM(103), SITE(101657)), side8_69808, Value(l_69810)}; invoke(t162486, NM(753), SITE(101658), t162487, uint32_t(3)); }); });
if (!equal(o_69811, null)) {
{ double e_69812 = 0.0;
for (; (e_69812 < 4.0); (e_69812 = (e_69812 + 1.0))) {
{ double p_69813 = 0.0;
for (; (p_69813 < 2.0); (p_69813 = (p_69813 + 1.0))) {
(void)({ const Value t162490[] = {Value(({ Value t162492 = get(i_69807, NM(103), SITE(101659)); (num(t162492) - (num(side8_69808) * ({ double t162491 = (10.4 + (6.6 * e_69812)); (t162491 + (1.5 * p_69813)); }))); })), o_69811, Value((num(much2_69799) * (1.0 - (0.2 * e_69812)))), Value(({ double t162495 = ({ double t162494 = ({ double t162493 = (l_69810 * 8.0); (t162493 + (e_69812 * 2.0)); }); (t162494 + p_69813); }); (t162495 + (less(side8_69808, Value(0.0), 1) ? 0.0 : 64.0)); }))}; call(drip2_69798, undefined, t162490, uint32_t(4)); });
} }
} }
}
}
} }
}
}
}
for (Walk t162496(get(N8_69600, NM(1159), SITE(101660))); t162496.next();) { Value i_69814 = t162496.now();
{ double e_69815 = 0.0;
for (; (e_69815 < 5.0); (e_69815 = (e_69815 + 1.0))) {
(void)({ const Value t162498[] = {Value(({ double t162500 = (({ Value t162499 = get(i_69814, NM(103), SITE(101661)); (num(t162499) - num(get(G.STOP_1423, NM(123), SITE(101662)))); }) - 24.0); (t162500 + (6.0 * e_69815)); })), Value(0.0), Value((num(much2_69799) * 0.55)), Value((200.0 + e_69815))}; call(drip2_69798, undefined, t162498, uint32_t(4)); });
} }
}
}
}
for (Walk t162501(({ const Value t162502 = w_69597; ({ const Value t162503[] = {Value((S03_69599 - 90.0)), Value(((S03_69599 + G.CELL8_1858) + 90.0))}; invoke(t162502, NM(663), SITE(101663), t162503, uint32_t(2)); }); })); t162501.next();) { Value t_69816 = t162501.now();
if (equal(get(t_69816, NM(93), SITE(101664)), TX(42))) {
for (Walk t162504(listed({listed({get(t_69816, NM(129), SITE(101665)), Value(1.0)}), listed({get(t_69816, NM(60), SITE(101666)), Value((-1.0))})})); t162504.next();) { const Value t162505 = listOf(t162504.now()); Value X0_69817 = element(t162505, 0.0); Value d_69818 = element(t162505, 1.0);
for (Walk t162506(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t162506.next();) { Value u_69819 = t162506.now();
{ Box* e_69820 = box(Value(0.0)); double m3_69821 = 0.0;
for (bool t162507 = false;; t162507 = true) { if (t162507) { e_69820 = box(e_69820->v); (e_69820->v = Value((num(e_69820->v) + 1.0)));
 } if (!less(e_69820->v, Value(7.0), 0)) break;
{
Value h4_69822 = Value(function(w10910, "h4", 1, {X0_69817, Value(reinterpret_cast<uint64_t>(e_69820), 0), u_69819, d_69818, self}, 2)); double l_69823 = (6.0 + (4.0 * num(({ const Value t162508[] = {Value(0.0)}; call(h4_69822, undefined, t162508, uint32_t(1)); })))); Value X_69824 = add(X0_69817, Value((num(d_69818) * ((m3_69821 + (l_69823 / 2.0)) + 0.2)))); Value o_69825 = (less(d_69818, Value(0.0), 1) ? Value(0.0) : ({ const Value t162509 = self; ({ const Value t162510[] = {X_69824, Value((-1.0)), Value(0.0)}; invoke(t162509, NM(753), SITE(101667), t162510, uint32_t(3)); }); }));
(void)(m3_69821 = ({ double t162511 = m3_69821; (t162511 + (l_69823 * (0.8 + (0.14 * num(e_69820->v))))); }));
if ((((equal(o_69825, null) || less(X_69824, Value(S03_69599), 0)) || less(X_69824, Value((S03_69599 + G.CELL8_1858)), 3)) || equal(get(({ const Value t162512 = self; ({ const Value t162513[] = {X_69824}; invoke(t162512, NM(256), SITE(101668), t162513, uint32_t(1)); }); }), NM(83), SITE(101669)), TX(42)))) {
continue;
}
double r4_69826 = (0.24 - (0.012 * num(e_69820->v))); double v_69827 = (less(({ const Value t162514[] = {Value(1.0)}; call(h4_69822, undefined, t162514, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t162515[] = {Value(3.0), X_69824, add(o_69825, u_69819), listed({Value(0.0), Value(0.0), Value(r4_69826), Value((l_69823 * 0.3)), Value((0.05 * v_69827)), Value((l_69823 * 0.24)), Value((r4_69826 * 0.8)), Value((l_69823 * 0.2)), Value(((-0.05) * v_69827)), Value(((-l_69823) * 0.22)), Value((r4_69826 * 0.85)), Value((l_69823 * 0.22)), Value(0.03), Value(((l_69823 * 0.4) * v_69827)), Value((r4_69826 * 0.5)), Value((l_69823 * 0.12))}), made(SHAPE(1491), {Value((0.95 * (1.0 - (num(e_69820->v) / 7.5))))})}; call(pit3_69614, undefined, t162515, uint32_t(5)); });
}
} }
}
}
}
}
(void)({ const Value t162516 = self; ({ const Value t162517[] = {j_69595, Value(S03_69599), K2_69598, throwN_69611, on14_69625, line10_69606, someLane_69613}; invoke(t162516, NM(3128), SITE(101670), t162517, uint32_t(7)); }); });
(void)({ const Value t162518 = self; ({ const Value t162519[] = {N8_69600, Value(S03_69599), line10_69606, area6_69605}; invoke(t162518, NM(1038), SITE(101671), t162519, uint32_t(4)); }); });
return out10_69596;
}
// pray 57378
Value w11063(const Call& c) { Globals& G = *now_; (void)c;     Value t_70173 = c[0]; 
return made(SHAPE(1742), {Value(0.3), Value((0.9 * num(({ const Value t163418[] = {t_70173, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_1898, undefined, t163418, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// rgb6 58318
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70202 = c[0]; 
Value q2_70203 = ({ const Value t163453 = G.RGB_1920; ({ const Value t163454[] = {s2_70202}; invoke(t163453, NM(75), SITE(101863), t163454, uint32_t(1)); }); });
if (truthy(q2_70203)) {
return q2_70203;
}
if (truthy(({ const Value t163455 = global(NM(122), SITE(101864)); ({ const Value t163456[] = {s2_70202}; invoke(t163455, NM(773), SITE(101865), t163456, uint32_t(1)); }); }))) {
return s2_70202;
}
if (equal(element(s2_70202, 0.0), TX(1790))) {
(void)(q2_70203 = (less(lengthOf(s2_70202, SITE(101868)), Value(5.0), 0) ? ({ const Value t163457 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t163458[] = {Value(function(w11081, "", 1, {s2_70202}, 2))}; invoke(t163457, NM(16), SITE(101866), t163458, uint32_t(1)); }); }) : ({ const Value t163459 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t163460[] = {Value(function(w11082, "", 1, {s2_70202}, 2))}; invoke(t163459, NM(16), SITE(101867), t163460, uint32_t(1)); }); })));
} else {
(void)(q2_70203 = ({ const Value t163466 = ({ const Value t163464 = ({ const Value t163463 = ({ const Value t163461 = s2_70202; ({ const Value t163462[] = {regex(TX(8173), "g")}; invoke(t163461, NM(309), SITE(101869), t163462, uint32_t(1)); }); }); truthy(t163463) ? t163463 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t163465[] = {Value(0.0), Value(3.0)}; invoke(t163464, NM(74), SITE(101870), t163465, uint32_t(2)); }); }); ({ const Value t163467[] = {global(NM(305), SITE(101871))}; invoke(t163466, NM(16), SITE(101872), t163467, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1920, NM(111), SITE(101873)), Value(600.0), 1)) {
(void)({ const Value t163468 = G.RGB_1920; invoke(t163468, NM(478), SITE(101874), nullptr, uint32_t(0)); });
}
(void)({ const Value t163469 = G.RGB_1920; ({ const Value t163470[] = {s2_70202, q2_70203}; invoke(t163469, NM(76), SITE(101875), t163470, uint32_t(2)); }); });
return q2_70203;
}
// iguanaReady 60651
Value w11115(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1985, NM(1336), SITE(102014)))) {
return undefined;
}
(void)({ const double t163774 = 1.0; set(G.IG_1985, NM(1336), Value(t163774), SITE(102015)); t163774; });
(void)({ Value t163778 = G.IG_1985; ({ const Value t163777 = ({ const Value t163775[] = {({ const Value t163776[] = {get(G.IG_1985, NM(365), SITE(102016)), Value(0.5)}; call(G.smooth_1924, undefined, t163776, uint32_t(2)); })}; call(G.P6_1969, undefined, t163775, uint32_t(1)); }); set(t163778, NM(129), t163777, SITE(102017)); t163777; }); });
(void)({ Value t163782 = G.IG_1985; ({ const Value t163781 = ({ const Value t163779[] = {({ const Value t163780[] = {get(G.IG_1985, NM(255), SITE(102018)), Value(0.55)}; call(G.smooth_1924, undefined, t163780, uint32_t(2)); })}; call(G.P6_1969, undefined, t163779, uint32_t(1)); }); set(t163782, NM(140), t163781, SITE(102019)); t163781; }); });
(void)({ Value t163786 = G.IG_1985; ({ const Value t163785 = ({ const Value t163783[] = {({ const Value t163784[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w11116, "", 1, {}, 2)), Value(function(w11117, "", 1, {}, 2))}; call(G.spines_1984, undefined, t163784, uint32_t(5)); })}; call(G.P6_1969, undefined, t163783, uint32_t(1)); }); set(t163786, NM(1041), t163785, SITE(102020)); t163785; }); });
Value s2_70391 = TX(2);
{ double i_70394 = 0.0;
for (; (i_70394 < 11.0); (i_70394 = (i_70394 + 1.0))) {
{
double X_70395 = ((-0.4) - (i_70394 * 0.076)); double w_70396 = (0.02 + (0.003 * Jmod(i_70394, 3.0)));
(void)(s2_70391 = ({ Value t163792 = s2_70391; add(t163792, glue({TX(89), Value((X_70395 + w_70396)), TX(67), add(({ const Value t163788[] = {G.TOP3_1981, Value((X_70395 + w_70396))}; call(G.at6_1983, undefined, t163788, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70395 - (w_70396 * 0.7))), TX(67), add(({ const Value t163789[] = {G.TOP3_1981, Value((X_70395 - (w_70396 * 0.7)))}; call(G.at6_1983, undefined, t163789, uint32_t(2)); }), Value(0.004)), TX(473), Value((X_70395 - (w_70396 * 1.3))), TX(67), Value((num(({ const Value t163790[] = {G.LOW3_1982, Value((X_70395 - (w_70396 * 1.3)))}; call(G.at6_1983, undefined, t163790, uint32_t(2)); })) - 0.004)), TX(473), Value((X_70395 + (w_70396 * 0.4))), TX(67), Value((num(({ const Value t163791[] = {G.LOW3_1982, Value((X_70395 + (w_70396 * 0.4)))}; call(G.at6_1983, undefined, t163791, uint32_t(2)); })) - 0.004)), TX(4008)})); }));
}
} }
(void)({ Value t163795 = G.IG_1985; ({ const Value t163794 = ({ const Value t163793[] = {s2_70391}; call(G.P6_1969, undefined, t163793, uint32_t(1)); }); set(t163795, NM(1064), t163794, SITE(102021)); t163794; }); });
(void)(s2_70391 = TX(2));
for (Walk t163796(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t163796.next();) { Value X_70397 = t163796.now();
(void)(s2_70391 = ({ Value t163799 = s2_70391; add(t163799, glue({TX(89), add(X_70397, Value(0.022)), TX(67), ({ const Value t163797[] = {G.TOP3_1981, X_70397}; call(G.at6_1983, undefined, t163797, uint32_t(2)); }), TX(393), add(X_70397, Value(0.008)), TX(1891), add(X_70397, Value(0.012)), TX(11874), Value((num(X_70397) - 0.012)), TX(1891), Value((num(X_70397) - 0.02)), TX(67), ({ const Value t163798[] = {G.TOP3_1981, X_70397}; call(G.at6_1983, undefined, t163798, uint32_t(2)); }), TX(4008)})); }));
}
(void)({ Value t163802 = G.IG_1985; ({ const Value t163801 = ({ const Value t163800[] = {s2_70391}; call(G.P6_1969, undefined, t163800, uint32_t(1)); }); set(t163802, NM(1065), t163801, SITE(102022)); t163801; }); });
return undefined;
}
// function 61619
Value w11175(const Call& c) { (void)c;   const Value home2_70554 = c.fn->held_()[0];  Value q5_70580 = c[0]; 
return Value(!equal(q5_70580, home2_70554));
}
// N0 61854
bool f11210(Value S44_70659) { 
return less(get(get(S44_70659, NM(219), SITE(102557)), NM(65), SITE(102558)), Value(0.6), 1);
}
// function 62247
Value w11222(const Call& c) { (void)c;   const Value x02_70704 = c.fn->held_()[0]; const Value x12_70705 = c.fn->held_()[1];  Value y_70707 = c[0]; 
return listed({listed({x02_70704, y_70707}), listed({x12_70705, y_70707})});
}
// function 66627
Value w11390(const Call& c) { (void)c;     Value q2_71444 = c[0]; 
return Value(({ const bool t167282 = true; set(q2_71444, NM(1144), Value(t167282), SITE(104635)); t167282; }));
}
// function 68911
static Sleeper g11483(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71707 = c[0]; 
Value v_71708 = (co_await Each{({ const Value t169065 = S44_71707; ({ const Value t169066[] = {made(SHAPE(279), {TX(1390), (equal(get(get(S44_71707, NM(219), SITE(105914)), NM(104), SITE(105915)), TX(487)) ? TX(1737) : (equal(get(get(S44_71707, NM(219), SITE(105912)), NM(104), SITE(105913)), TX(527)) ? TX(2191) : TX(771))), Value((num(get(get(S44_71707, NM(1145), SITE(105916)), NM(1083), SITE(105917))) - 4.0))})}; invoke(t169065, NM(1146), SITE(105918), t169066, uint32_t(1)); }); })});
if (!truthy(v_71708)) {
co_return undefined;
}
Value a2_71709 = ({ const Value t169067 = v_71708; ({ const Value t169068[] = {TX(1129)}; invoke(t169067, NM(143), SITE(105919), t169068, uint32_t(1)); }); });
(void)({ const Value t169069 = S44_71707; ({ const Value t169070[] = {TX(1508), Value((-16.0)), a2_71709}; invoke(t169069, NM(1122), SITE(105920), t169070, uint32_t(3)); }); });
{ double i_71710 = 0.0;
for (; ({ double t169074 = i_71710; less(Value(t169074), ({ const Value t169072 = S44_71707; ({ const Value t169073[] = {Value(2.0), Value(3.0)}; invoke(t169072, NM(1137), SITE(105921), t169073, uint32_t(2)); }); }), 0); }); (i_71710 = (i_71710 + 1.0))) {
{
(void)(co_await Each{({ const Value t169075 = a2_71709; ({ const Value t169076[] = {Value((num(get(v_71708, NM(158), SITE(105922))) - 0.4)), get(v_71708, NM(271), SITE(105923))}; invoke(t169075, NM(1136), SITE(105924), t169076, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169077 = a2_71709; ({ const Value t169078[] = {TX(117), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t169077, NM(1140), SITE(105925), t169078, uint32_t(3)); }); })});
(void)({ const Value t169081 = ({ const Value t169079 = S44_71707; ({ const Value t169080[] = {TX(178), TX(1387), TX(11937)}; invoke(t169079, NM(1137), SITE(105926), t169080, uint32_t(3)); }); }); set(a2_71709, NM(84), t169081, SITE(105927)); t169081; });
(void)({ const Value t169083 = ({ const Value t169082 = (equal(get(a2_71709, NM(84), SITE(105928)), TX(11937)) ? TX(2330) : TX(1388)); set(a2_71709, NM(361), t169082, SITE(105929)); t169082; }); set(a2_71709, NM(698), t169083, SITE(105930)); t169083; });
(void)(co_await Each{({ const Value t169084 = a2_71709; ({ const Value t169085[] = {get(get(S44_71707, NM(1145), SITE(105931)), NM(1083), SITE(105932)), get(G.Z_2173, NM(568), SITE(105933)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t169084, NM(1136), SITE(105934), t169085, uint32_t(3)); }); })});
(void)({ const Value t169086 = ({ 0.0; undefined; }); set(a2_71709, NM(84), t169086, SITE(105935)); t169086; });
(void)({ const double t169087 = 0.0; set(a2_71709, NM(698), Value(t169087), SITE(105936)); t169087; });
(void)(co_await Each{({ const Value t169088 = a2_71709; ({ const Value t169089[] = {({ const Value t169090 = S44_71707; ({ const Value t169091[] = {Value(5.0), Value(9.0)}; invoke(t169090, NM(126), SITE(105937), t169091, uint32_t(2)); }); })}; invoke(t169088, NM(606), SITE(105938), t169089, uint32_t(1)); }); })});
if (truthy(({ const Value t169092 = S44_71707; ({ const Value t169093[] = {Value(0.3)}; invoke(t169092, NM(124), SITE(105939), t169093, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169094 = a2_71709; ({ const Value t169095[] = {TX(1132), Value(2.4)}; invoke(t169094, NM(1140), SITE(105940), t169095, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t169096 = a2_71709; ({ const Value t169097[] = {TX(1379), Value(3.0), made(SHAPE(182), {TX(1142)})}; invoke(t169096, NM(1140), SITE(105941), t169097, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169098 = v_71708; ({ const Value t169099[] = {a2_71709}; invoke(t169098, NM(1147), SITE(105942), t169099, uint32_t(1)); }); })});
(void)({ const Value t169100 = v_71708; invoke(t169100, NM(1148), SITE(105943), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169101 = S44_71707; ({ const Value t169102[] = {Value(1.5)}; invoke(t169101, NM(1079), SITE(105944), t169102, uint32_t(1)); }); })});
(void)({ const Value t169103 = v_71708; invoke(t169103, NM(1149), SITE(105945), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 70185
static Sleeper g11552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_71960 = restArgs(c, 0); 
Value l_71961 = ({ const Value t170005 = gens_71960; ({ const Value t170006[] = {Value(function(w11553, "", 1, {self}, 2))}; invoke(t170005, NM(16), SITE(106667), t170006, uint32_t(1)); }); });
while (truthy(({ const Value t170007 = l_71961; ({ const Value t170008[] = {Value(function(w11554, "", 1, {}, 2))}; invoke(t170007, NM(73), SITE(106668), t170008, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70354
Value w11581(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72030 = c[0]; 
return made(SHAPE(1793), {({ Value t170276 = get(get(self, NM(1145), SITE(106901)), NM(103), SITE(106902)); add(t170276, get(a2_72030, NM(7), SITE(106903))); }), get(a2_72030, NM(522), SITE(106904)), a2_72030});
}
// way 70719
Value w11647(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_72246 = box(c[0]); Box* z0_72247 = box(c[1]); Value x12_72248 = c[2]; Value z1_72249 = c[3]; Value a2_72250 = c[4]; Value into2_72251 = c[5]; 
Value R6_72252 = get(self, NM(647), SITE(107577));
if (truthy(({ const Value t170909 = R6_72252; !truthy(t170909) ? t170909 : ({ const Value t170908 = ({ Value t170906; t170906 = ({ const Value t170907 = a2_72250; if (t170907.none()) goto L170905; get(t170907, NM(638), SITE(107578)); }); L170905: t170906; }); truthy(t170908) ? t170908 : into2_72251; }); }))) {
{
Value D11_72260 = get(get(self, NM(1145), SITE(107579)), NM(1083), SITE(107580));
if (truthy(({ const Value t170910 = get(a2_72250, NM(638), SITE(107581)); !truthy(t170910) ? t170910 : into2_72251; }))) {
return ({ const Value t170911 = R6_72252; ({ const Value t170912[] = {x02_72246->v, z0_72247->v, x12_72248, z1_72249}; invoke(t170911, NM(314), SITE(107582), t170912, uint32_t(4)); }); });
}
if (truthy(get(a2_72250, NM(638), SITE(107583)))) {
return ({ Arr* t170913 = array(3); spread(t170913, ({ const Value t170914 = R6_72252; ({ const Value t170915[] = {x02_72246->v, z0_72247->v, D11_72260, get(G.IN_2078, NM(149), SITE(107584))}; invoke(t170914, NM(314), SITE(107585), t170915, uint32_t(4)); }); })); t170913->push(listed({D11_72260, Value(24.35)})); spread(t170913, ({ const Value t170916 = self; ({ const Value t170917[] = {D11_72260, Value(24.35), x12_72248, z1_72249}; invoke(t170916, NM(762), SITE(107586), t170917, uint32_t(4)); }); })); Value{t170913}; });
}
return ({ Arr* t170918 = array(3); spread(t170918, ({ const Value t170919 = self; ({ const Value t170920[] = {x02_72246->v, z0_72247->v, D11_72260, Value(24.35)}; invoke(t170919, NM(762), SITE(107587), t170920, uint32_t(4)); }); })); t170918->push(listed({D11_72260, get(G.IN_2078, NM(149), SITE(107588)), Value(true)})); spread(t170918, ({ const Value t170921 = R6_72252; ({ const Value t170922[] = {D11_72260, get(G.IN_2078, NM(149), SITE(107589)), x12_72248, z1_72249}; invoke(t170921, NM(314), SITE(107590), t170922, uint32_t(4)); }); })); Value{t170918}; });
}
}
Value B14_72253 = Value(array());
if (truthy(get(self, NM(1072), SITE(107591)))) {
(void)({ const Value t170923 = B14_72253; ({ const Value t170924[] = {listed({get(get(self, NM(1072), SITE(107592)), NM(522), SITE(107593)), Value((({ Value t170925 = get(get(self, NM(1072), SITE(107594)), NM(7), SITE(107595)); (num(t170925) - (num(get(get(self, NM(1072), SITE(107596)), NM(85), SITE(107597))) / 2.0)); }) - 0.5)), add(({ Value t170926 = get(get(self, NM(1072), SITE(107598)), NM(7), SITE(107599)); add(t170926, Value((num(get(get(self, NM(1072), SITE(107600)), NM(85), SITE(107601))) / 2.0))); }), Value(0.5))})}; invoke(t170923, NM(2), SITE(107602), t170924, uint32_t(1)); }); });
}
for (Walk t170927(get(get(self, NM(1524), SITE(107603)), NM(117), SITE(107604))); t170927.next();) { Value g_72261 = t170927.now();
if (((less(get(g_72261, NM(174), SITE(107605)), Value(0.0), 3) && !truthy(get(g_72261, NM(1144), SITE(107606)))) || less(get(g_72261, NM(296), SITE(107607)), Value(0.1), 0))) {
(void)({ const Value t170928 = B14_72253; ({ const Value t170929[] = {listed({Value((30.0 - num(get(g_72261, NM(442), SITE(107608))))), Value((({ double t170931 = ({ Value t170930 = get(g_72261, NM(103), SITE(107609)); (num(t170930) - num(get(get(self, NM(1145), SITE(107610)), NM(103), SITE(107611)))); }); (t170931 - (num(get(g_72261, NM(85), SITE(107612))) / 2.0)); }) - 0.45)), Value((({ double t170933 = ({ Value t170932 = get(g_72261, NM(103), SITE(107613)); (num(t170932) - num(get(get(self, NM(1145), SITE(107614)), NM(103), SITE(107615)))); }); (t170933 + (num(get(g_72261, NM(85), SITE(107616))) / 2.0)); }) + 0.45)), ({ const Value t170934[] = {Value(1.28), Value(((num(({ const Value t170935[] = {g_72261}; call(G.width_2037, undefined, t170935, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max9_2211, undefined, t170934, uint32_t(2)); })})}; invoke(t170928, NM(2), SITE(107617), t170929, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(1145), SITE(107618)), NM(568), SITE(107619)))) {
(void)({ const Value t170936 = B14_72253; ({ const Value t170937[] = {get(get(self, NM(1145), SITE(107620)), NM(568), SITE(107621))}; invoke(t170936, NM(2), SITE(107622), t170937, uint32_t(1)); }); });
}
{ double i_72262 = 0.0;
for (; ({ double t170939 = i_72262; less(Value(t170939), lengthOf(B14_72253, SITE(107623)), 0); }); (i_72262 = (i_72262 + 1.0))) {
{ double j_72263 = 0.0;
for (; ({ double t170941 = j_72263; less(Value(t170941), lengthOf(B14_72253, SITE(107624)), 0); }); (j_72263 = (j_72263 + 1.0))) {
{
Value p_72264 = element(B14_72253, i_72262); Value q2_72265 = element(B14_72253, j_72263);
if (((((({ double t170942 = i_72262; !(t170942 == j_72263); }) && less(({ const Value t170943[] = {Value(({ Value t170944 = element(p_72264, 0.0); (num(t170944) - num(element(q2_72265, 0.0))); }))}; call(G.abs8_2212, undefined, t170943, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t170945 = element(p_72264, 1.0); less(t170945, add(element(q2_72265, 2.0), Value(0.1)), 0); })) && ({ Value t170946 = element(q2_72265, 1.0); less(t170946, add(element(p_72264, 2.0), Value(0.1)), 0); })) && (({ Value t170947 = element(p_72264, 1.0); !equal(t170947, element(q2_72265, 1.0)); }) || ({ Value t170948 = element(p_72264, 2.0); !equal(t170948, element(q2_72265, 2.0)); })))) {
{
(void)({ double t170955 = i_72262; ({ const Value t170954 = listed({element(p_72264, 0.0), ({ const Value t170949[] = {element(p_72264, 1.0), element(q2_72265, 1.0)}; call(G.min9_2210, undefined, t170949, uint32_t(2)); }), ({ const Value t170950[] = {element(p_72264, 2.0), element(q2_72265, 2.0)}; call(G.max9_2211, undefined, t170950, uint32_t(2)); }), ({ const Value t170951[] = {({ const Value t170952 = element(p_72264, 3.0); truthy(t170952) ? t170952 : Value(1.28); }), ({ const Value t170953 = element(q2_72265, 3.0); truthy(t170953) ? t170953 : Value(1.28); })}; call(G.max9_2211, undefined, t170951, uint32_t(2)); })}); put(B14_72253, Value(t170955), t170954); t170954; }); });
(void)({ double t170957 = j_72263; ({ const Value t170956 = listed({element(q2_72265, 0.0), element(element(B14_72253, i_72262), 1.0), element(element(B14_72253, i_72262), 2.0), element(element(B14_72253, i_72262), 3.0)}); put(B14_72253, Value(t170957), t170956); t170956; }); });
(void)(i_72262 = (-1.0));
break;
}
}
}
} }
} }
Value out10_72254 = Value(array()); Value beside8_72255 = ({ const Value t170958 = B14_72253; ({ const Value t170959[] = {Value(function(w11648, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72247), 0), Value(reinterpret_cast<uint64_t>(x02_72246), 0)}, 2))}; invoke(t170958, NM(208), SITE(107625), t170959, uint32_t(1)); }); }); Value nose2_72256 = (truthy(beside8_72255) ? null : ({ const Value t170960 = B14_72253; ({ const Value t170961[] = {Value(function(w11649, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72247), 0), Value(reinterpret_cast<uint64_t>(x02_72246), 0), x12_72248}, 2))}; invoke(t170960, NM(208), SITE(107626), t170961, uint32_t(1)); }); }));
if (truthy(beside8_72255)) {
{
(void)(z0_72247->v = ({ Value t170966 = element(beside8_72255, 0.0); add(t170966, Value(({ double t170965 = ({ const double t170963 = Jsign(({ Value t170962 = z0_72247->v; (num(t170962) - num(element(beside8_72255, 0.0))); })); truthy(t170963) ? t170963 : 1.0; }); (t170965 * num(add(({ const Value t170964 = element(beside8_72255, 3.0); truthy(t170964) ? t170964 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t170967 = out10_72254; ({ const Value t170968[] = {listed({x02_72246->v, z0_72247->v})}; invoke(t170967, NM(2), SITE(107627), t170968, uint32_t(1)); }); });
}
}
if (truthy(nose2_72256)) {
{
const Value t170969 = listOf(nose2_72256); Value zb_72272 = element(t170969, 0.0); Value a3_72273 = element(t170969, 1.0); Value b_72274 = element(t170969, 2.0); Value t170970 = element(t170969, 3.0); if (t170970.undef()) t170970 = Value(1.28); Value h4_72275 = t170970; Value e_72276 = (less(x02_72246->v, a3_72273, 2) ? ({ const Value t170971[] = {x02_72246->v, a3_72273}; call(G.min9_2210, undefined, t170971, uint32_t(2)); }) : ({ const Value t170972[] = {x02_72246->v, b_72274}; call(G.max9_2211, undefined, t170972, uint32_t(2)); })); double sg_72277 = ({ const double t170973 = Jsign((num(z1_72249) - num(zb_72272))); truthy(t170973) ? t170973 : 1.0; });
(void)({ const Value t170974 = out10_72254; ({ const Value t170975[] = {listed({e_72276, add(zb_72272, Value((sg_72277 * num(h4_72275))))})}; invoke(t170974, NM(2), SITE(107628), t170975, uint32_t(1)); }); });
(void)(x02_72246->v = e_72276);
(void)(z0_72247->v = add(zb_72272, Value((sg_72277 * num(h4_72275)))));
}
}
Value cross6_72257 = ({ const Value t170978 = ({ const Value t170976 = B14_72253; ({ const Value t170977[] = {Value(function(w11650, "", 1, {Value(reinterpret_cast<uint64_t>(z0_72247), 0), z1_72249}, 2))}; invoke(t170976, NM(70), SITE(107629), t170977, uint32_t(1)); }); }); ({ const Value t170979[] = {Value(function(w11651, "", 2, {Value(reinterpret_cast<uint64_t>(z0_72247), 0)}, 2))}; invoke(t170978, NM(78), SITE(107630), t170979, uint32_t(1)); }); });
Box* x_72258 = box(x02_72246->v); Box* z_72259 = box(z0_72247->v);
for (Walk t170980(cross6_72257); t170980.next();) { const Value t170981 = listOf(t170980.now()); Value zb_72281 = element(t170981, 0.0); Value a3_72282 = element(t170981, 1.0); Value b_72283 = element(t170981, 2.0); Value t170982 = element(t170981, 3.0); if (t170982.undef()) t170982 = Value(1.28); Value h4_72284 = t170982;
{
Value U2_72286 = f11652(Value((num(zb_72281) - 0.65)), x_72258, x12_72248, z_72259, z1_72249); Value V5_72287 = f11652(add(zb_72281, Value(0.65)), x_72258, x12_72248, z_72259, z1_72249);
if ((less(({ const Value t170983[] = {U2_72286, V5_72287}; call(G.max9_2211, undefined, t170983, uint32_t(2)); }), a3_72282, 1) && less(({ const Value t170984[] = {U2_72286, V5_72287}; call(G.min9_2210, undefined, t170984, uint32_t(2)); }), b_72283, 0))) {
{
Value e_72289 = (({ Value t170991 = ({ Value t170987 = ({ const Value t170985[] = {Value((num(x_72258->v) - num(a3_72282)))}; call(G.abs8_2212, undefined, t170985, uint32_t(1)); }); add(t170987, ({ const Value t170986[] = {Value((num(x12_72248) - num(a3_72282)))}; call(G.abs8_2212, undefined, t170986, uint32_t(1)); })); }); less(t170991, ({ Value t170990 = ({ const Value t170988[] = {Value((num(x_72258->v) - num(b_72283)))}; call(G.abs8_2212, undefined, t170988, uint32_t(1)); }); add(t170990, ({ const Value t170989[] = {Value((num(x12_72248) - num(b_72283)))}; call(G.abs8_2212, undefined, t170989, uint32_t(1)); })); }), 0); }) ? a3_72282 : b_72283); double sg_72290 = Jsign((num(z1_72249) - num(z0_72247->v)));
(void)({ const Value t170992 = out10_72254; ({ const Value t170993[] = {listed({e_72289, Value((num(zb_72281) - (sg_72290 * num(h4_72284))))}), listed({e_72289, add(zb_72281, Value((sg_72290 * num(h4_72284))))})}; invoke(t170992, NM(2), SITE(107631), t170993, uint32_t(2)); }); });
(void)(x_72258->v = e_72289);
(void)(z_72259->v = add(zb_72281, Value((sg_72290 * num(h4_72284)))));
}
}
}
}
(void)({ const Value t170994 = out10_72254; ({ const Value t170995[] = {listed({x12_72248, z1_72249})}; invoke(t170994, NM(2), SITE(107632), t170995, uint32_t(1)); }); });
return ((equal(get(get(self, NM(1145), SITE(107633)), NM(83), SITE(107634)), TX(55)) && !truthy(get(self, NM(662), SITE(107635)))) ? ({ Value t170996 = x02_72246->v; f1914(t170996, z0_72247->v, out10_72254); }) : out10_72254);
}
// star 72887
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_7603;
}
// ENGINES 72894
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2443;
}
// join 73037
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73244 = c[0]; Value b_73245 = c[1]; Value k_73246 = c[2]; 
Value h4_73247 = ({ const Value t172909[] = {Value((0.5 + ((0.5 * (num(a2_73244) - num(b_73245))) / num(k_73246))))}; call(G.clamp4_264, undefined, t172909, uint32_t(1)); });
return ({ Value t172911 = add(b_73245, Value(((num(a2_73244) - num(b_73245)) * num(h4_73247)))); add(t172911, Value(({ double t172910 = (num(k_73246) * num(h4_73247)); (t172910 * (1.0 - num(h4_73247))); }))); });
}
// cas 73252
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73332 = c[0]; Value seed2_73333 = c[1]; Value r4_73334 = c[2]; 
Value l_73335 = Value(array()); double foot8_73336 = 0.16;
double at19_73337 = (num(W9_73332) * num(({ const Value t173072[] = {Value(0.05), Value(0.12)}; call(r4_73334, undefined, t173072, uint32_t(2)); })));
while (({ double t173073 = at19_73337; (t173073 < (num(W9_73332) * 0.9)); })) {
{
double g_73338 = ({ double t173076 = Jpow(num(({ const Value t173074[] = {Value(0.35), Value(1.5)}; call(r4_73334, undefined, t173074, uint32_t(2)); })), 1.3); Jmin(t173076, ({ double t173075 = (num(W9_73332) * 0.93); (t173075 - at19_73337); })); }); Value k_73339 = ({ const Value t173077[] = {Value(0.45), Value(1.0)}; call(r4_73334, undefined, t173077, uint32_t(2)); }); Value up6_73340 = ({ const Value t173078[] = {Value((-0.03)), Value(0.16)}; call(r4_73334, undefined, t173078, uint32_t(2)); });
if ((g_73338 < 0.16)) {
break;
}
(void)({ const Value t173079[] = {l_73335, r4_73334, Value(at19_73337), Value((at19_73337 + g_73338)), add(Value(foot8_73336), up6_73340), Value(({ Value t173081 = ({ const Value t173080[] = {Value(0.15), Value(0.24)}; call(r4_73334, undefined, t173080, uint32_t(2)); }); (num(t173081) * (0.7 + (0.4 * num(k_73339)))); })), Value((std::ceil((g_73338 * 8.0)) + 3.0))}; call(G.bank3_2296, undefined, t173079, uint32_t(7)); });
double n3_73341 = (1.0 + double(i32((g_73338 * num(({ const Value t173082[] = {Value(1.0), Value(2.4)}; call(r4_73334, undefined, t173082, uint32_t(2)); })))) | i32(0.0)));
{ double i_73342 = 0.0;
for (; (i_73342 < n3_73341); (i_73342 = (i_73342 + 1.0))) {
{
double x_73343 = ({ double t173087 = at19_73337; (t173087 + (g_73338 * num(({ const Value t173084[] = {Value((num(({ double t173086 = i_73342; add(Value(t173086), ({ const Value t173085[] = {Value(0.2), Value(0.8)}; call(r4_73334, undefined, t173085, uint32_t(2)); })); })) / n3_73341)), Value(0.12), Value(0.88)}; call(G.clamp4_264, undefined, t173084, uint32_t(3)); })))); }); double t_73344 = (Jpow(num(({ const Value t173088[] = {Value(0.2), Value(0.62)}; call(r4_73334, undefined, t173088, uint32_t(2)); })), 1.2) * num(k_73339)); double wa_73345 = Jmin((g_73338 * 0.42), num(({ Value t173091 = ({ const Value t173089[] = {Value(0.09), Value(0.16)}; call(r4_73334, undefined, t173089, uint32_t(2)); }); add(t173091, Value((t_73344 * num(({ const Value t173090[] = {Value(0.14), Value(0.26)}; call(r4_73334, undefined, t173090, uint32_t(2)); }))))); })));
(void)({ Value t173095 = ({ const Value t173092[] = {W9_73332, Value(x_73343), Value(wa_73345)}; call(G.within3_2295, undefined, t173092, uint32_t(3)); }); Value t173096 = add(Value(foot8_73336), up6_73340); Value t173097 = ({ const Value t173093[] = {Value(1.8), Value(3.2)}; call(r4_73334, undefined, t173093, uint32_t(2)); }); f1980(l_73335, r4_73334, t173095, t173096, Value(t_73344), Value(wa_73345), t173097, ({ const Value t173094[] = {Value((-0.34)), Value((-0.05))}; call(r4_73334, undefined, t173094, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r4_73334, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t173098 = l_73335; ({ const Value t173099[] = {listed({({ double t173101 = (at19_73337 + g_73338); add(Value(t173101), ({ const Value t173100[] = {Value(0.03), Value(0.1)}; call(r4_73334, undefined, t173100, uint32_t(2)); })); }), ({ Value t173103 = add(Value(foot8_73336), up6_73340); add(t173103, ({ const Value t173102[] = {Value(0.02), Value(0.12)}; call(r4_73334, undefined, t173102, uint32_t(2)); })); }), Value(0.0), ({ const Value t173104[] = {Value(0.02), Value(0.04)}; call(r4_73334, undefined, t173104, uint32_t(2)); })})}; invoke(t173098, NM(2), SITE(109006), t173099, uint32_t(1)); }); });
}
(void)(at19_73337 = ({ double t173106 = at19_73337; (t173106 + (g_73338 + Jpow(num(({ const Value t173105[] = {Value(0.05), Value(0.7)}; call(r4_73334, undefined, t173105, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_73335, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1827), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// when 75905
Value w12049(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74352 = c[0]; 
return ({ const Value t175532[] = {get(q2_74352, NM(268), SITE(110775)), Value(0.55), Value(0.9)}; call(G.ease_267, undefined, t175532, uint32_t(3)); });
}
// function 77390
Value w12173(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_75194 = c.fn->held_()[0]; const Value world_75195 = c.fn->held_()[1]; const Value o_75206 = c.fn->held_()[2]; const Value z_75207 = c.fn->held_()[3]; const Value time_75198 = c.fn->held_()[4]; const Value c2_75188 = c.fn->held_()[5]; const Value x_75209 = c.fn->held_()[6]; const double m3_75208 = num(c.fn->held_()[7]); const double big4_75210 = num(c.fn->held_()[8]); const Value cloud3_75204 = c.fn->held_()[9]; const double a2_75211 = num(c.fn->held_()[10]);   
Value y_75212 = ({ const Value t177810[] = {({ const Value t177811 = world_75195; ({ const Value t177812[] = {get(o_75206, NM(103), SITE(112660))}; invoke(t177811, NM(42), SITE(112661), t177812, uint32_t(1)); }); }), z_75207}; call(PY_75194, undefined, t177810, uint32_t(2)); });
{ double j_75213 = 0.0;
for (; (j_75213 < 4.0); (j_75213 = (j_75213 + 1.0))) {
{
Value go4_75214 = ({ double t177817 = ({ double t177815 = (num(time_75198) * 2.0); (t177815 * (0.8 + (0.4 * num(({ const Value t177814[] = {Value(j_75213), Value(91.0)}; call(G.hash_268, undefined, t177814, uint32_t(2)); }))))); }); add(Value(t177817), ({ const Value t177816[] = {Value(j_75213), Value(92.0)}; call(G.hash_268, undefined, t177816, uint32_t(2)); })); }); Value u_75215 = ({ const Value t177818[] = {go4_75214}; call(G.frac2_2409, undefined, t177818, uint32_t(1)); }); Value w_75216 = ({ const Value t177819[] = {Value(j_75213), Value(93.0), Value(std::floor(num(go4_75214)))}; call(G.hash_268, undefined, t177819, uint32_t(3)); });
(void)({ double t177823 = (num(x_75209) - (({ Value t177820 = get(o_75206, NM(370), SITE(112662)); (num(t177820) * (0.6 + ((num(u_75215) * num(get(o_75206, NM(296), SITE(112663)))) * 0.16))); }) * m3_75208)); double t177824 = (num(y_75212) - ((({ double t177821 = (0.15 + (0.2 * num(w_75216))); (t177821 + ((0.4 + (0.6 * num(w_75216))) * num(u_75215))); }) * m3_75208) * big4_75210)); double t177825 = ((({ double t177822 = (0.55 + (0.5 * num(w_75216))); (t177822 + (num(add(Value(1.2), w_75216)) * num(u_75215))); }) * m3_75208) * big4_75210); double t177826 = (((0.5 + (0.8 * num(u_75215))) * m3_75208) * big4_75210); f2046(c2_75188, Value(t177823), Value(t177824), Value(t177825), Value(t177826), cloud3_75204, Value(((0.42 * (1.0 - num(u_75215))) * a2_75211))); });
}
} }
return undefined;
}
// grit 77736
Value w12194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75591 = c[0]; 
const Value t178409 = K2_75591; needObject(t178409); Value c2_75592 = get(t178409, NM(186), SITE(113157)); Value box11_75593 = get(t178409, NM(488), SITE(113158)); Value css12_75594 = get(t178409, NM(479), SITE(113159)); Value mixc18_75595 = get(t178409, NM(480), SITE(113160)); Value L5_75596 = get(t178409, NM(207), SITE(113161)); Value here3_75597 = get(t178409, NM(504), SITE(113162)); Value f3_75598 = get(t178409, NM(116), SITE(113163)); Value dz_75599 = get(t178409, NM(517), SITE(113164)); Value WHITE36_75600 = get(t178409, NM(1234), SITE(113165)); Value PX_75601 = get(t178409, NM(523), SITE(113166)); Value PY_75602 = get(t178409, NM(524), SITE(113167)); Value world_75603 = get(t178409, NM(515), SITE(113168)); Value time_75604 = get(t178409, NM(507), SITE(113169)); Value a2_75605 = get(here3_75597, NM(564), SITE(113170)); Value own9_75606 = ({ const Value t178410 = self; ({ const Value t178411[] = {({ const Value t178412 = get(get(K2_75591, NM(268), SITE(113171)), NM(296), SITE(113172)); truthy(t178412) ? t178412 : Value(0.0); })}; invoke(t178410, NM(446), SITE(113173), t178411, uint32_t(1)); }); }); Value speed_75607 = add(own9_75606, get(here3_75597, NM(505), SITE(113174))); Value expo_75608 = ({ const Value t178413[] = {Value((1.05 * num(({ const Value t178414 = get(self, NM(1173), SITE(113175)); truthy(t178414) ? t178414 : Value(0.0); })))), Value(0.014), Value(0.03)}; call(G.clamp4_264, undefined, t178413, uint32_t(3)); }); double G23_75609 = 9.0; double big4_75610 = ({ double t178416 = std::sqrt((({ Value t178415 = get(box11_75593, NM(4), SITE(113176)); (num(t178415) * num(get(box11_75593, NM(140), SITE(113177)))); }) / 100000.0)); (t178416 * num(get(self, NM(819), SITE(113178)))); }); Value light5_75611 = ({ const Value t178417[] = {({ const Value t178418 = L5_75596; ({ const Value t178419[] = {listed({Value(246.0), Value(220.0), Value(178.0)})}; invoke(t178418, NM(193), SITE(113179), t178419, uint32_t(1)); }); }), WHITE36_75600, Value((0.3 * num(get(L5_75596, NM(502), SITE(113180)))))}; call(mixc18_75595, undefined, t178417, uint32_t(3)); }); Value deep4_75612 = ({ const Value t178420 = L5_75596; ({ const Value t178421[] = {listed({Value(140.0), Value(98.0), Value(58.0)})}; invoke(t178420, NM(193), SITE(113181), t178421, uint32_t(1)); }); });
for (Walk t178422(listed({listed({Value(0.0), Value(52.0), Value(420.0), Value(0.55), Value(0.8)}), listed({Value(1.0), Value(38.0), Value(420.0), Value(0.6), Value(0.5)}), listed({Value(2.0), Value(26.0), Value(360.0), Value(0.75), Value(0.9)}), listed({Value(3.0), Value(17.0), Value(130.0), Value(1.0), Value(0.5)})})); t178422.next();) { const Value t178423 = listOf(t178422.now()); Value e_75613 = element(t178423, 0.0); Value z_75614 = element(t178423, 1.0); Value n3_75615 = element(t178423, 2.0); Value w_75616 = element(t178423, 3.0); Value al_75617 = element(t178423, 4.0);
{
double m3_75618 = (num(f3_75598) / num(add(z_75614, dz_75599))); double W9_75619 = ((num(get(box11_75593, NM(4), SITE(113182))) / m3_75618) + G23_75609); double X0_75620 = (num(({ Value t178426 = get(K2_75591, NM(103), SITE(113183)); add(t178426, Value((({ Value t178425 = get(box11_75593, NM(7), SITE(113184)); (num(t178425) - num(({ const Value t178424[] = {get(K2_75591, NM(103), SITE(113185)), Value(1.0)}; call(PX_75601, undefined, t178424, uint32_t(2)); }))); }) / m3_75618))); })) - 3.0);
(void)({ const Value t178427 = c2_75592; invoke(t178427, NM(119), SITE(113186), nullptr, uint32_t(0)); });
{ double i_75621 = 0.0; double N8_75622 = Jround(((((num(n3_75615) * num(a2_75605)) * big4_75610) * W9_75619) / 40.0));
for (; (i_75621 < N8_75622); (i_75621 = (i_75621 + 1.0))) {
{
double k_75623 = (0.55 + (0.5 * num(({ const Value t178429[] = {Value(82.0), Value(i_75621), e_75613}; call(G.hash_268, undefined, t178429, uint32_t(3)); })))); const Value t178432 = listOf(({ const Value t178430[] = {({ const Value t178431[] = {Value(81.0), Value(i_75621), e_75613}; call(G.hash_268, undefined, t178431, uint32_t(3)); }), Value(W9_75619), Value(((num(get(self, NM(1308), SITE(113187))) * k_75623) + X0_75620))}; call(G.pass_2408, undefined, t178430, uint32_t(3)); })); Value d_75624 = element(t178432, 0.0); Value j_75625 = element(t178432, 1.0); Value X_75626 = add(Value(X0_75620), d_75624); double gust2_75627 = (0.5 + (0.5 * std::sin(({ double t178435 = ({ double t178434 = ({ double t178433 = (num(X_75626) * 0.21); (t178433 + (num(get(self, NM(1308), SITE(113188))) * 0.2)); }); (t178434 + (num(e_75613) * 2.0)); }); (t178435 + (std::sin((num(X_75626) * 0.07)) * 2.0)); }))));
if (less(({ const Value t178436[] = {Value(84.0), Value(i_75621), e_75613}; call(G.hash_268, undefined, t178436, uint32_t(3)); }), Value((0.25 + (0.75 * gust2_75627))), 1)) {
continue;
}
double up6_75628 = ({ double t178439 = (((-0.6) * std::log((1.0 - (0.985 * num(({ const Value t178437[] = {Value(83.0), Value(i_75621), e_75613, j_75625}; call(G.hash_268, undefined, t178437, uint32_t(4)); })))))) * (0.6 + (0.8 * gust2_75627))); (t178439 + (0.05 * std::sin(({ double t178438 = (num(time_75604) * 9.0); (t178438 + i_75621); })))); }); Value x_75629 = ({ const Value t178440[] = {X_75626, z_75614}; call(PX_75601, undefined, t178440, uint32_t(2)); }); Value y_75630 = ({ const Value t178441[] = {add(({ const Value t178442 = world_75603; ({ const Value t178443[] = {X_75626}; invoke(t178442, NM(42), SITE(113189), t178443, uint32_t(1)); }); }), Value(up6_75628)), z_75614}; call(PY_75602, undefined, t178441, uint32_t(2)); });
(void)({ const Value t178444 = c2_75592; ({ const Value t178445[] = {x_75629, y_75630}; invoke(t178444, NM(326), SITE(113190), t178445, uint32_t(2)); }); });
(void)({ const Value t178446 = c2_75592; ({ const Value t178447[] = {add(x_75629, ({ const Value t178448[] = {Value(((num(add(own9_75606, Value((num(get(here3_75597, NM(505), SITE(113191))) * k_75623)))) * num(expo_75608)) * m3_75618)), Value((-34.0)), Value(34.0)}; call(G.clamp4_264, undefined, t178448, uint32_t(3)); })), Value((num(y_75630) - (0.02 * m3_75618)))}; invoke(t178446, NM(276), SITE(113192), t178447, uint32_t(2)); }); });
}
} }
(void)({ const Value t178451 = ({ const Value t178449[] = {(truthy(double(i32(num(e_75613)) & i32(1.0))) ? deep4_75612 : light5_75611), Value(({ double t178450 = (num(al_75617) * (0.4 + (0.6 * num(get(L5_75596, NM(502), SITE(113193)))))); (t178450 * Jmax(0.45, Jpow((6.0 / (6.0 + ((std::fabs(num(speed_75607)) * num(expo_75608)) * m3_75618))), 0.5))); }))}; call(css12_75594, undefined, t178449, uint32_t(2)); }); set(c2_75592, NM(289), t178451, SITE(113194)); t178451; });
(void)({ const Value t178452 = w_75616; set(c2_75592, NM(290), t178452, SITE(113195)); t178452; });
(void)({ const Value t178453 = c2_75592; invoke(t178453, NM(291), SITE(113196), nullptr, uint32_t(0)); });
}
}
{ double i_75631 = 0.0;
for (; (i_75631 < 9.0); (i_75631 = (i_75631 + 1.0))) {
{
double W9_75632 = (75.0 + (45.0 * num(({ const Value t178455[] = {Value(84.0), Value(i_75631)}; call(G.hash_268, undefined, t178455, uint32_t(2)); })))); const Value t178461 = listOf(({ const Value t178456[] = {({ const Value t178457[] = {Value(86.0), Value(i_75631)}; call(G.hash_268, undefined, t178457, uint32_t(2)); }), Value(W9_75632), ({ Value t178460 = get(self, NM(103), SITE(113197)); add(t178460, Value(({ Value t178459 = get(self, NM(1308), SITE(113198)); (num(t178459) * (0.7 + (0.3 * num(({ const Value t178458[] = {Value(87.0), Value(i_75631)}; call(G.hash_268, undefined, t178458, uint32_t(2)); }))))); }))); })}; call(G.pass_2408, undefined, t178456, uint32_t(3)); })); Value d_75633 = element(t178461, 0.0); Value j_75634 = element(t178461, 1.0); double X_75635 = (num(d_75633) - (W9_75632 * 0.4)); double z_75636 = (16.0 + (34.0 * num(({ const Value t178462[] = {Value(85.0), Value(i_75631), j_75634}; call(G.hash_268, undefined, t178462, uint32_t(3)); })))); double m3_75637 = (num(f3_75598) / num(add(Value(z_75636), dz_75599)));
(void)({ Value t178471 = ({ const Value t178463[] = {add(get(self, NM(103), SITE(113199)), Value(X_75635)), Value(z_75636)}; call(PX_75601, undefined, t178463, uint32_t(2)); }); Value t178472 = ({ const Value t178464[] = {({ Value t178468 = add(({ const Value t178465 = world_75603; ({ const Value t178466[] = {add(get(self, NM(103), SITE(113200)), Value(X_75635))}; invoke(t178465, NM(42), SITE(113201), t178466, uint32_t(1)); }); }), Value(0.35)); add(t178468, Value((0.5 * num(({ const Value t178467[] = {Value(88.0), Value(i_75631), j_75634}; call(G.hash_268, undefined, t178467, uint32_t(3)); }))))); }), Value(z_75636)}; call(PY_75602, undefined, t178464, uint32_t(2)); }); double t178473 = ((5.0 + (12.0 * num(({ const Value t178469[] = {Value(89.0), Value(i_75631), j_75634}; call(G.hash_268, undefined, t178469, uint32_t(3)); })))) * m3_75637); double t178474 = ((0.3 + (0.6 * num(({ const Value t178470[] = {Value(90.0), Value(i_75631), j_75634}; call(G.hash_268, undefined, t178470, uint32_t(3)); })))) * m3_75637); Value t178475 = (truthy(double(i32(i_75631) & i32(1.0))) ? light5_75611 : deep4_75612); f2046(c2_75592, t178471, t178472, Value(t178473), Value(t178474), t178475, Value((0.26 * num(a2_75605)))); });
}
} }
return undefined;
}
// P22 77855
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value d_75687 = c[0]; 
Value q2_75688 = ({ const Value t178542 = G.paths_2425; ({ const Value t178543[] = {d_75687}; invoke(t178542, NM(75), SITE(113256), t178543, uint32_t(1)); }); });
if (!truthy(q2_75688)) {
(void)({ const Value t178544 = G.paths_2425; ({ const Value t178545[] = {d_75687, (q2_75688 = ({ const Value t178546[] = {d_75687}; construct(global(NM(274), SITE(113257)), t178546, uint32_t(1)); }))}; invoke(t178544, NM(76), SITE(113258), t178545, uint32_t(2)); }); });
}
return q2_75688;
}
// function 78524
Value w12275(const Call& c) { (void)c;   const Value p_75987 = c.fn->held_()[0];  const Value t179365 = listOf(c[0]); Value a2_75989 = element(t179365, 0.0); Value w_75990 = element(t179365, 1.0); Value h4_75991 = element(t179365, 2.0); Value c2_75992 = element(t179365, 3.0); Value t_75993 = element(t179365, 4.0); 
(void)({ const Value t179366 = p_75987; ({ const Value t179367[] = {a2_75989, Value(0.0), w_75990, h4_75991, ({ const Value t179368 = p_75987; ({ const Value t179369[] = {a2_75989, Value(0.0), add(a2_75989, w_75990), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_75992}), listed({Value(1.0), TX(2711)})}; invoke(t179368, NM(127), SITE(113735), t179369, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t179366, NM(61), SITE(113736), t179367, uint32_t(7)); }); });
if (truthy(t_75993)) {
{
(void)({ const Value t179370 = p_75987; ({ const Value t179371[] = {add(a2_75989, Value(0.008)), Value((num(h4_75991) * 0.3)), Value((num(w_75990) - 0.016)), Value((num(h4_75991) * 0.36)), TX(4166), Value(0.0)}; invoke(t179370, NM(61), SITE(113737), t179371, uint32_t(6)); }); });
(void)({ const Value t179372 = p_75987; ({ const Value t179373[] = {t_75993, add(a2_75989, Value((num(w_75990) / 2.0))), Value((num(h4_75991) * 0.38)), Value((num(h4_75991) * 0.22)), TX(4310)}; invoke(t179372, NM(174), SITE(113738), t179373, uint32_t(5)); }); });
}
}
return undefined;
}
// function 78918
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76167 = c[0]; 
(void)({ const Value t179796 = p3_76167; ({ const Value t179797[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4536), Value(0.03)}; invoke(t179796, NM(117), SITE(113985), t179797, uint32_t(3)); }); });
(void)({ const Value t179798 = p3_76167; ({ const Value t179799[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1924), G.INK5_2492, Value(0.008)}; invoke(t179798, NM(124), SITE(113986), t179799, uint32_t(4)); }); });
(void)({ const Value t179800 = p3_76167; ({ const Value t179801[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(12298), Value(0.0)}; invoke(t179800, NM(124), SITE(113987), t179801, uint32_t(3)); }); });
return undefined;
}
// function 82059
Value w12540(const Call& c) { (void)c;   const Value l_77269 = c.fn->held_()[0];  Value a2_77270 = c[0]; Value p_77271 = c[1]; Value i_77272 = c[2]; 
Value q2_77273 = element(l_77269, ({ Value t181907 = add(i_77272, Value(1.0)); Jmod(num(t181907), num(lengthOf(l_77269, SITE(115300)))); }));
return Value(({ Value t181910 = add(a2_77270, Value(({ Value t181908 = element(p_77271, 0.0); (num(t181908) * num(element(q2_77273, 1.0))); }))); (num(t181910) - ({ Value t181909 = element(q2_77273, 0.0); (num(t181909) * num(element(p_77271, 1.0))); })); }));
}
// twincastles 87722
Value w12610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77782 = c[0]; Value i_77783 = c[1]; Value T6_77784 = c[2]; 
Value g_77785 = ({ const Value t183262 = K2_77782; ({ const Value t183263[] = {Value(0.5), get(T6_77784, NM(302), SITE(116063))}; invoke(t183262, NM(34), SITE(116064), t183263, uint32_t(2)); }); }); Value P15_77786 = f419(K2_77782, T6_77784, made(SHAPE(1560), {g_77785, Value((less(({ const Value t183264 = T6_77784; ({ const Value t183265[] = {Value(1.0)}; invoke(t183264, NM(61), SITE(116065), t183265, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_77787 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_77788 = ({ const Value t183266[] = {K2_77782, get(i_77783, NM(522), SITE(116066)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__1295, undefined, t183266, uint32_t(4)); }); Value green5_77789 = ({ const Value t183267[] = {K2_77782, get(i_77783, NM(522), SITE(116067)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__1295, undefined, t183267, uint32_t(3)); });
for (Walk t183268(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t183268.next();) { const Value t183269 = listOf(t183268.now()); Value a2_77790 = element(t183269, 0.0); Value w_77791 = element(t183269, 1.0); Value h4_77792 = element(t183269, 2.0);
{
double flat12_77793 = (num(w_77791) * 0.4); Value l_77795 = listed({listed({Value((num(a2_77790) - num(w_77791))), Value((-16.0))})});
{ double e_77801 = 0.0;
for (; (e_77801 <= 40.0); (e_77801 = (e_77801 + 1.0))) {
{
double x_77802 = ({ double t183272 = (num(a2_77790) - num(w_77791)); (t183272 + (({ double t183271 = (2.0 * num(w_77791)); (t183271 * e_77801); }) / 40.0)); });
(void)({ const Value t183273 = l_77795; ({ const Value t183274[] = {listed({Value(x_77802), Value(f12611(Value(x_77802), a2_77790, flat12_77793, w_77791, h4_77792, i_77783))})}; invoke(t183273, NM(2), SITE(116068), t183274, uint32_t(1)); }); });
}
} }
(void)({ const Value t183275 = l_77795; ({ const Value t183276[] = {listed({add(a2_77790, w_77791), Value((-16.0))})}; invoke(t183275, NM(2), SITE(116069), t183276, uint32_t(1)); }); });
(void)({ const Value t183277 = P15_77786; ({ const Value t183278[] = {l_77795, rock3_77788}; invoke(t183277, NM(487), SITE(116070), t183278, uint32_t(2)); }); });
(void)({ const Value t183279 = P15_77786; ({ const Value t183280[] = {({ Arr* t183281 = array(5); t183281->push(listed({add(a2_77790, Value((flat12_77793 * 0.4))), Value((num(h4_77792) - 8.0))})); spread(t183281, ({ const Value t183282 = l_77795; ({ const Value t183283[] = {Value(function(w12612, "", 1, {a2_77790, Value(flat12_77793)}, 2))}; invoke(t183282, NM(70), SITE(116071), t183283, uint32_t(1)); }); })); t183281->push(listed({add(a2_77790, w_77791), Value((-14.0))})); t183281->push(listed({add(a2_77790, Value((num(w_77791) * 0.3))), Value((-14.0))})); t183281->push(listed({add(a2_77790, Value((flat12_77793 * 0.7))), Value((num(h4_77792) * 0.4))})); Value{t183281}; }), Value(0.13)}; invoke(t183279, NM(215), SITE(116072), t183280, uint32_t(2)); }); });
Value g__77796 = listed({listed({Value((num(a2_77790) - num(w_77791))), Value((-16.0))})});
{ double e_77804 = 0.0;
for (; (e_77804 <= 24.0); (e_77804 = (e_77804 + 1.0))) {
{
double x_77805 = ({ double t183286 = (num(a2_77790) - num(w_77791)); (t183286 + (({ double t183285 = (2.0 * num(w_77791)); (t183285 * e_77804); }) / 24.0)); });
(void)({ const Value t183287 = g__77796; ({ const Value t183288[] = {listed({Value(x_77805), Value(({ double t183290 = f12611(Value(x_77805), a2_77790, flat12_77793, w_77791, h4_77792, i_77783); Jmin(t183290, ((num(h4_77792) * (0.2 + (0.26 * num(({ const Value t183289[] = {get(i_77783, NM(516), SITE(116073)), Value(e_77804), add(a2_77790, Value(7.0))}; call(G.hash_268, undefined, t183289, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t183287, NM(2), SITE(116074), t183288, uint32_t(1)); }); });
}
} }
(void)({ const Value t183291 = g__77796; ({ const Value t183292[] = {listed({add(a2_77790, w_77791), Value((-16.0))})}; invoke(t183291, NM(2), SITE(116075), t183292, uint32_t(1)); }); });
(void)({ const Value t183293 = P15_77786; ({ const Value t183294[] = {g__77796, green5_77789, Value(false)}; invoke(t183293, NM(487), SITE(116076), t183294, uint32_t(3)); }); });
Value v_77797 = Value(array());
{ double e_77806 = 0.0;
for (; (e_77806 < 12.0); (e_77806 = (e_77806 + 1.0))) {
{
Value x_77807 = add(a2_77790, Value(({ double t183297 = (num(w_77791) * 1.3); (t183297 * (num(({ const Value t183296[] = {get(i_77783, NM(516), SITE(116077)), Value(e_77806), add(a2_77790, Value(9.0))}; call(G.hash_268, undefined, t183296, uint32_t(3)); })) - 0.5)); }))); double b_77808 = ({ double t183299 = f12611(x_77807, a2_77790, flat12_77793, w_77791, h4_77792, i_77783); (t183299 * (0.6 + (0.3 * num(({ const Value t183298[] = {get(i_77783, NM(516), SITE(116078)), Value(e_77806), add(a2_77790, Value(11.0))}; call(G.hash_268, undefined, t183298, uint32_t(3)); }))))); });
if ((b_77808 > (num(h4_77792) * 0.4))) {
(void)({ const Value t183300 = v_77797; ({ const Value t183301[] = {listed({listed({x_77807, Value(b_77808)}), listed({add(x_77807, Value(1.5)), Value((b_77808 - 6.0))}), listed({Value((num(x_77807) - 1.0)), Value((b_77808 - 13.0))})})}; invoke(t183300, NM(2), SITE(116079), t183301, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t183302 = P15_77786; ({ const Value t183303[] = {v_77797, ({ const Value t183304 = K2_77782; ({ const Value t183305[] = {G.BLACK3_1032, Value(0.22)}; invoke(t183304, NM(479), SITE(116080), t183305, uint32_t(2)); }); }), Value(0.8)}; invoke(t183302, NM(210), SITE(116081), t183303, uint32_t(3)); }); });
{ double e_77809 = 0.0;
for (; (e_77809 < 14.0); (e_77809 = (e_77809 + 1.0))) {
{
Value x_77810 = add(a2_77790, Value(({ double t183308 = (num(w_77791) * 1.8); (t183308 * (num(({ const Value t183307[] = {get(i_77783, NM(516), SITE(116082)), Value(e_77809), add(a2_77790, Value(13.0))}; call(G.hash_268, undefined, t183307, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t183309 = P15_77786; ({ const Value t183310[] = {x_77810, Value(({ double t183313 = (f12611(x_77810, a2_77790, flat12_77793, w_77791, h4_77792, i_77783) - 3.0); Jmin(t183313, (({ double t183312 = (num(h4_77792) * 0.3); (t183312 * num(({ const Value t183311[] = {get(i_77783, NM(516), SITE(116083)), Value(e_77809), add(a2_77790, Value(15.0))}; call(G.hash_268, undefined, t183311, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t183314[] = {get(i_77783, NM(516), SITE(116084)), Value(e_77809), add(a2_77790, Value(17.0))}; call(G.hash_268, undefined, t183314, uint32_t(3)); }))))), (truthy(Jmod(e_77809, 3.0)) ? TX(225) : TX(24)), Value(Jmod(e_77809, 5.0))}; invoke(t183309, NM(500), SITE(116085), t183310, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t183315 = P15_77786; ({ const Value t183316[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_77787}; invoke(t183315, NM(488), SITE(116086), t183316, uint32_t(5)); }); });
(void)({ const Value t183317 = P15_77786; ({ const Value t183318[] = {listed({({ const Value t183319 = global(NM(122), SITE(116087)); ({ const Value t183320[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12613, "", 2, {}, 2))}; invoke(t183319, NM(123), SITE(116088), t183320, uint32_t(2)); }); })}), s2_77787, Value(1.2)}; invoke(t183317, NM(210), SITE(116089), t183318, uint32_t(3)); }); });
(void)({ const Value t183321 = P15_77786; ({ const Value t183322[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_77787, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t183321, NM(282), SITE(116090), t183322, uint32_t(8)); }); });
(void)({ const Value t183323 = P15_77786; ({ const Value t183324[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_77787}; invoke(t183323, NM(488), SITE(116091), t183324, uint32_t(5)); }); });
(void)({ const Value t183325 = P15_77786; ({ const Value t183326[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_77783, NM(516), SITE(116092))}; invoke(t183325, NM(495), SITE(116093), t183326, uint32_t(9)); }); });
(void)({ const Value t183327 = P15_77786; ({ const Value t183328[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t183329 = P15_77786; ({ const Value t183330[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t183329, NM(491), SITE(116094), t183330, uint32_t(1)); }); })}; invoke(t183327, NM(487), SITE(116095), t183328, uint32_t(2)); }); });
(void)({ const Value t183331 = P15_77786; ({ const Value t183332[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_77787}; invoke(t183331, NM(487), SITE(116096), t183332, uint32_t(2)); }); });
(void)({ const Value t183333 = P15_77786; ({ const Value t183334[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_77783, NM(516), SITE(116097)), Value(1.0)), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t183333, NM(495), SITE(116098), t183334, uint32_t(10)); }); });
(void)({ const Value t183335 = P15_77786; ({ const Value t183336[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t183335, NM(493), SITE(116099), t183336, uint32_t(3)); }); });
(void)({ const Value t183337 = P15_77786; ({ const Value t183338[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t183337, NM(493), SITE(116100), t183338, uint32_t(3)); }); });
return undefined;
}
// function 88770
Value w12747(const Call& c) { (void)c;   const double y_78432 = num(c.fn->held_()[0]); const Value k_78433 = c.fn->held_()[1];  Value q2_78436 = c[0]; Value e_78437 = c[1]; 
return Value((less(Value(y_78432), element(q2_78436, 0.0), 3) && less(Value(y_78432), element(element(k_78433, add(e_78437, Value(1.0))), 0.0), 2)));
}
// species 88975
Value w12754(const Call& c) { (void)c;     Value r4_78452 = c[0]; 
return (less(r4_78452, Value(0.8), 0) ? listed({TX(1984), Value(10.0), Value(21.0)}) : (less(r4_78452, Value(0.88), 0) ? listed({TX(499), Value(8.0), Value(16.0)}) : (less(r4_78452, Value(0.94), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(2.4)}))));
}
// passdogs 89389
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78683 = c[0]; Value q2_78684 = c[1]; Value T6_78685 = c[2]; 
if (!truthy(({ const Value t185286[] = {K2_78683}; call(G.out4_2811, undefined, t185286, uint32_t(1)); }))) {
return undefined;
}
Value g_78686 = ({ const Value t185287[] = {K2_78683, Value(24.0), Value(0.9), Value((num(({ const Value t185288 = T6_78685; ({ const Value t185289[] = {Value(1.0)}; invoke(t185288, NM(61), SITE(117352), t185289, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185287, uint32_t(4)); });
(void)({ const Value t185290[] = {K2_78683, q2_78684, get(g_78686, NM(7), SITE(117353)), made(SHAPE(1915), {Value((num(get(g_78686, NM(762), SITE(117354))) * 4.4)), get(g_78686, NM(370), SITE(117355)), Value(2.0), TX(2024), TX(2308), TX(2308)})}; call(G.one6_2814, undefined, t185290, uint32_t(4)); });
for (Walk t185291(listed({Value(1.6), Value(3.0)})); t185291.next();) { Value e_78687 = t185291.now();
{
(void)({ const Value t185292 = K2_78683; ({ const Value t185293[] = {TX(969), ({ Value t185295 = ({ Value t185294 = get(q2_78684, NM(103), SITE(117356)); add(t185294, get(g_78686, NM(7), SITE(117357))); }); add(t185295, Value((num(get(g_78686, NM(370), SITE(117358))) * num(e_78687)))); }), get(q2_78684, NM(522), SITE(117359)), made(SHAPE(1594), {get(g_78686, NM(370), SITE(117360)), add(Value((num(get(g_78686, NM(762), SITE(117361))) * 3.0)), e_78687), (less(e_78687, Value(2.0), 1) ? TX(1301) : TX(12484)), Value(1.35), Value((num(get(K2_78683, NM(507), SITE(117362))) * 4.0))})}; invoke(t185292, NM(1161), SITE(117363), t185293, uint32_t(4)); }); });
}
}
return undefined;
}
// function 89696
Value w12832(const Call& c) { Globals& G = *now_; (void)c;     Value e_78792 = c[0]; 
return ({ const Value t185511 = ({ const Value t185510[] = {e_78792}; call(G.day3_2824, undefined, t185510, uint32_t(1)); }); !truthy(t185511) ? t185511 : Value(less(get(get(e_78792, NM(504), SITE(117498)), NM(42), SITE(117499)), Value(1700.0), 1)); });
}
// function 90677
Value w12915(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79135 = c.fn->held_()[0]; const Value i_79136 = c.fn->held_()[1];   
return ({ const Value t186250[] = {K2_79135, i_79136, Value(3.4), Value((num(get(i_79136, NM(522), SITE(117883))) - 4.5)), Value(Jmod(num(get(i_79136, NM(516), SITE(117884))), 89.0)), made(SHAPE(1928), {TX(509), TX(1077)})}; call(G.people2_2883, undefined, t186250, uint32_t(6)); });
}
// tamarisk 91897
Value w13053(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188578[] = {Value(6.0), G.feather_2923}; call(G.set5_2916, undefined, t188578, uint32_t(2)); });
}
// over10 92155
Value w13059(const Call& c) { (void)c;     Value first4_79961 = c[0]; Value water5_79962 = c[1]; 
return Value(function(w13060, "", 9, {first4_79961, water5_79962}, 2));
}
// function 93817
Value w13167(const Call& c) { (void)c;   const Value R6_80338 = c.fn->held_()[0];  Value p_80344 = c[0]; 
return ({ Arr* t189195 = array(1); spread(t189195, p_80344); const Value t189195r = call(R6_80338, undefined, t189195->a, uint32_t(t189195->n)); keep(t189195); t189195r; });
}
// function 94378
Value w13220(const Call& c) { (void)c;     Value a2_80696 = c[0]; 
return listed({listed({a2_80696, Value(0.0)}), listed({a2_80696, Value(12.0)})});
}
// oldlodge 94654
Value w13242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80836 = c[0]; Value i_80837 = c[1]; Value T6_80838 = c[2]; 
Value o_80839 = ({ const Value t190666[] = {K2_80836, i_80837, T6_80838, Value(18.0)}; call(G.across_2721, undefined, t190666, uint32_t(4)); });
if (!truthy(o_80839)) {
return undefined;
}
Value P15_80840 = ({ const Value t190667[] = {K2_80836, get(o_80839, NM(807), SITE(120621)), made(SHAPE(1560), {Value(Jmax(1.0, (0.9 / num(get(get(o_80839, NM(807), SITE(120622)), NM(302), SITE(120623)))))), Value((less(({ const Value t190668 = T6_80838; ({ const Value t190669[] = {Value(1.0)}; invoke(t190668, NM(61), SITE(120624), t190669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3000, undefined, t190667, uint32_t(3)); }); Value wood5_80841 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t190670(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t190670.next();) { const Value t190671 = listOf(t190670.now()); Value a2_80842 = element(t190671, 0.0); Value w_80843 = element(t190671, 1.0); Value h4_80844 = element(t190671, 2.0);
{
(void)({ const Value t190672 = P15_80840; ({ const Value t190673[] = {a2_80842, Value((-1.0)), w_80843, h4_80844, Value(8.0), wood5_80841, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t190672, NM(282), SITE(120625), t190673, uint32_t(9)); }); });
(void)({ const Value t190674 = P15_80840; ({ const Value t190675[] = {add(a2_80842, Value(2.0)), Value(1.4), Value(double(i32((num(w_80843) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_80837, NM(516), SITE(120626)), a2_80842)}; invoke(t190674, NM(495), SITE(120627), t190675, uint32_t(9)); }); });
}
}
for (Walk t190676(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t190676.next();) { Value a2_80845 = t190676.now();
{
(void)({ const Value t190677 = P15_80840; ({ const Value t190678[] = {a2_80845, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t190677, NM(488), SITE(120628), t190678, uint32_t(5)); }); });
if (less(get(get(K2_80836, NM(504), SITE(120629)), NM(608), SITE(120630)), Value(8.0), 0)) {
(void)({ const Value t190679 = P15_80840; ({ const Value t190680[] = {add(a2_80845, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t190679, NM(499), SITE(120631), t190680, uint32_t(7)); }); });
}
}
}
(void)({ const Value t190681 = P15_80840; ({ const Value t190682[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t190681, NM(488), SITE(120632), t190682, uint32_t(5)); }); });
{ double e_80846 = 0.0;
for (; (e_80846 < 9.0); (e_80846 = (e_80846 + 1.0))) {
(void)({ const Value t190684 = P15_80840; ({ const Value t190685[] = {Value(((-66.0) + (e_80846 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t190686[] = {get(i_80837, NM(516), SITE(120633)), Value(e_80846)}; call(G.hash_268, undefined, t190686, uint32_t(2)); }))))), TX(499), Value(e_80846)}; invoke(t190684, NM(500), SITE(120634), t190685, uint32_t(5)); }); });
} }
(void)({ const Value t190687 = P15_80840; ({ const Value t190688[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190687, NM(488), SITE(120635), t190688, uint32_t(5)); }); });
(void)({ const Value t190689[] = {K2_80836, P15_80840, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190689, uint32_t(6)); });
return undefined;
}
// function 94885
Value w13265(const Call& c) { (void)c;   Box* e_80978 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_80989 = c[0]; 
return Value((num(v_80989) * (1.03 - (0.02 * num(e_80978->v)))));
}
// lemonade 95760
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81572 = c[0]; Value q2_81573 = c[1]; Value T6_81574 = c[2]; 
Value P15_81575 = f419(K2_81572, T6_81574, undefined);
if (truthy(({ const Value t192489[] = {K2_81572}; call(G.out5_3023, undefined, t192489, uint32_t(1)); }))) {
(void)({ const Value t192490 = K2_81572; ({ const Value t192491[] = {add(get(q2_81573, NM(103), SITE(121757)), Value(0.3)), add(get(q2_81573, NM(522), SITE(121758)), Value(0.5)), ({ const Value t192492[] = {K2_81572, get(q2_81573, NM(532), SITE(121759)), made(SHAPE(1951), {Value(1.0), Value(0.78)})}; call(G.kids_1040, undefined, t192492, uint32_t(3)); })}; invoke(t192490, NM(579), SITE(121760), t192491, uint32_t(3)); }); });
}
(void)({ const Value t192493 = P15_81575; ({ const Value t192494[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(0.95), listed({Value(236.0), Value(206.0), Value(84.0)})}; invoke(t192493, NM(488), SITE(121761), t192494, uint32_t(5)); }); });
(void)({ const Value t192495[] = {P15_81575, TX(12908), Value(0.0), Value(1.9), Value(0.34), listed({Value(90.0), Value(140.0), Value(90.0)}), Value(0.95)}; call(G.board4_3032, undefined, t192495, uint32_t(7)); });
(void)({ const Value t192496 = P15_81575; ({ const Value t192497[] = {Value((-0.6)), Value(0.95), Value(0.34), Value(0.45), listed({Value(240.0), Value(226.0), Value(130.0)})}; invoke(t192496, NM(496), SITE(121762), t192497, uint32_t(5)); }); });
if (!truthy(({ const Value t192498[] = {K2_81572}; call(G.out5_3023, undefined, t192498, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t192499 = K2_81572; ({ const Value t192500[] = {Value((num(get(q2_81573, NM(103), SITE(121763))) - 1.5)), get(q2_81573, NM(522), SITE(121764)), ({ const Value t192501[] = {K2_81572, add(get(q2_81573, NM(532), SITE(121765)), Value(1.0)), made(SHAPE(1574), {Value(1.0), TX(1416)})}; call(G.kids_1040, undefined, t192501, uint32_t(3)); })}; invoke(t192499, NM(579), SITE(121766), t192500, uint32_t(3)); }); });
(void)({ const Value t192502[] = {K2_81572, q2_81573, Value(1.9), made(SHAPE(277), {Value((-1.0)), TX(1077)})}; call(G.one7_3026, undefined, t192502, uint32_t(4)); });
return undefined;
}
// parachutes 96100
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81772 = c[0]; Value q2_81773 = c[1]; Value T6_81774 = c[2]; 
Value P15_81775 = f419(K2_81772, T6_81774, undefined);
{ double e_81776 = 0.0;
for (; (e_81776 < 5.0); (e_81776 = (e_81776 + 1.0))) {
{
const Value t193013 = listOf(({ Value t193012 = get(K2_81772, NM(507), SITE(122061)); f380(t193012, Value(0.018), Value(e_81776), Value(43.0)); })); Value u_81777 = element(t193013, 0.0); Value r4_81778 = element(t193013, 1.0); double al_81779 = ({ Value t193016 = ({ const Value t193014[] = {u_81777, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t193014, uint32_t(3)); }); (num(t193016) * (1.0 - num(({ const Value t193015[] = {u_81777, Value(0.92), Value(1.0)}; call(G.ease_267, undefined, t193015, uint32_t(3)); })))); }); double a2_81780 = ({ double t193020 = ({ double t193018 = ((-44.0) + (82.0 * num(({ const Value t193017[] = {Value(1.0)}; call(r4_81778, undefined, t193017, uint32_t(1)); })))); (t193018 + (14.0 * num(u_81777))); }); (t193020 + (2.0 * std::sin(({ double t193019 = (num(get(K2_81772, NM(507), SITE(122062))) * 0.4); (t193019 + e_81776); })))); }); double b_81781 = (78.0 * (1.0 - num(u_81777)));
if ((al_81779 < 0.02)) {
continue;
}
(void)({ const Value t193021 = get(K2_81772, NM(186), SITE(122063)); const Value t193023 = get(t193021, NM(30), SITE(122064)); const double t193024 = (num(t193023) * al_81779); set(t193021, NM(30), Value(t193024), SITE(122065)); t193024; });
(void)({ const Value t193025 = P15_81775; ({ const Value t193026[] = {listed({listed({Value((a2_81780 - 3.4)), Value((b_81781 + 5.0))}), listed({Value((a2_81780 - 2.6)), Value((b_81781 + 6.8))}), listed({Value(a2_81780), Value((b_81781 + 7.6))}), listed({Value((a2_81780 + 2.6)), Value((b_81781 + 6.8))}), listed({Value((a2_81780 + 3.4)), Value((b_81781 + 5.0))}), listed({Value((a2_81780 + 1.6)), Value((b_81781 + 5.5))}), listed({Value(a2_81780), Value((b_81781 + 5.1))}), listed({Value((a2_81780 - 1.6)), Value((b_81781 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t193025, NM(487), SITE(122066), t193026, uint32_t(2)); }); });
(void)({ const Value t193027 = P15_81775; ({ const Value t193028[] = {listed({listed({listed({Value((a2_81780 - 3.4)), Value((b_81781 + 5.0))}), listed({Value(a2_81780), Value((b_81781 + 1.5))})}), listed({listed({Value((a2_81780 + 3.4)), Value((b_81781 + 5.0))}), listed({Value(a2_81780), Value((b_81781 + 1.5))})}), listed({listed({Value(a2_81780), Value((b_81781 + 5.1))}), listed({Value(a2_81780), Value((b_81781 + 1.5))})})}), get(P15_81775, NM(190), SITE(122067)), Value(0.6)}; invoke(t193027, NM(210), SITE(122068), t193028, uint32_t(3)); }); });
(void)({ const Value t193029 = P15_81775; ({ const Value t193030[] = {listed({listed({listed({Value(a2_81780), Value(b_81781)}), listed({Value(a2_81780), Value((b_81781 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T6_81774, NM(302), SITE(122069))))))}; invoke(t193029, NM(210), SITE(122070), t193030, uint32_t(3)); }); });
(void)({ const Value t193031 = get(K2_81772, NM(186), SITE(122071)); const Value t193033 = get(t193031, NM(30), SITE(122072)); const double t193034 = (num(t193033) / al_81779); set(t193031, NM(30), Value(t193034), SITE(122073)); t193034; });
}
} }
return undefined;
}
// bison 96245
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81864 = c[0]; Value q2_81865 = c[1]; Value T6_81866 = c[2]; 
(void)({ const Value t193238[] = {K2_81864, q2_81865, TX(934), Value((5.0 + double(i32((num(({ const Value t193239 = T6_81866; ({ const Value t193240[] = {Value(1.0)}; invoke(t193239, NM(61), SITE(122203), t193240, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2009), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3036, undefined, t193238, uint32_t(6)); });
return undefined;
}
// word2 96503
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82053 = c[0]; Value P15_82054 = c[1]; Value t_82055 = c[2]; Value a2_82056 = c[3]; Value b_82057 = c[4]; Value h4_82058 = c[5]; Value col_82059 = c[6]; Value t193689 = c[7]; if (t193689.undef()) t193689 = Value(1.0); Value on14_82060 = t193689; 
return ({ const Value t193690[] = {K2_82053, P15_82054, t_82055, a2_82056, b_82057, h4_82058, col_82059, on14_82060}; call(G.neonText_2850, undefined, t193690, uint32_t(8)); });
}
// rafts 97102
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82424 = c[0]; Value q2_82425 = c[1]; Value T6_82426 = c[2]; 
Value R6_82427 = ({ const Value t194794 = get(({ Value t194792 = get(K2_82424, NM(619), SITE(123156)); element(t194792, get(K2_82424, NM(620), SITE(123157))); }), NM(676), SITE(123158)); truthy(t194794) ? t194794 : get(({ Value t194793 = get(K2_82424, NM(619), SITE(123159)); element(t194793, get(K2_82424, NM(622), SITE(123160))); }), NM(676), SITE(123161)); });
if (!truthy(R6_82427)) {
return undefined;
}
{ double b_82428 = 0.0;
for (; (b_82428 < 2.0); (b_82428 = (b_82428 + 1.0))) {
{
Value x_82429 = ({ double t194800 = ({ double t194796 = (num(get(q2_82425, NM(103), SITE(123162))) - 60.0); (t194796 + (b_82428 * 13.0)); }); add(Value(t194800), ({ const Value t194797[] = {K2_82424, Value(460.0), Value(2.2), ({ const Value t194798 = T6_82426; ({ const Value t194799[] = {Value(1.0)}; invoke(t194798, NM(61), SITE(123163), t194799, uint32_t(1)); }); }), Value(1.0)}; call(G.run3_1037, undefined, t194797, uint32_t(5)); })); }); Value z_82430 = ({ Value t194801 = get(q2_82425, NM(522), SITE(123164)); add(t194801, Value((b_82428 * 5.0))); }); double m3_82431 = ({ Value t194802 = get(K2_82424, NM(116), SITE(123165)); (num(t194802) / num(add(z_82430, get(K2_82424, NM(517), SITE(123166))))); }); Value X_82432 = ({ const Value t194803 = K2_82424; ({ const Value t194804[] = {x_82429, z_82430}; invoke(t194803, NM(523), SITE(123167), t194804, uint32_t(2)); }); });
if (((({ Value t194807 = ({ const Value t194805 = get(K2_82424, NM(104), SITE(123168)); ({ const Value t194806[] = {x_82429, z_82430}; invoke(t194805, NM(81), SITE(123169), t194806, uint32_t(2)); }); }); less(t194807, Value((num(get(R6_82427, NM(677), SITE(123170))) - 0.5)), 1); }) || less(X_82432, Value((num(get(get(K2_82424, NM(488), SITE(123171)), NM(7), SITE(123172))) - 90.0)), 0)) || less(X_82432, add(get(K2_82424, NM(526), SITE(123173)), Value(90.0)), 1))) {
continue;
}
double w_82433 = ({ double t194808 = (num(get(K2_82424, NM(507), SITE(123174))) * 1.5); (t194808 + (b_82428 * 2.0)); }); Value P15_82434 = ({ const Value t194809 = global(NM(50), SITE(123175)); ({ const Value t194810[] = {f419(K2_82424, ({ Obj* t194811 = object(4); copyInto(t194811, T6_82426); t194811->put(NM(7), X_82432); t194811->put(NM(8), ({ const Value t194812 = K2_82424; ({ const Value t194813[] = {add(get(R6_82427, NM(677), SITE(123176)), Value((0.14 * std::sin(w_82433)))), z_82430}; invoke(t194812, NM(524), SITE(123177), t194813, uint32_t(2)); }); })); t194811->put(NM(302), Value(m3_82431)); Value{t194811}; }), undefined), made(SHAPE(508), {K2_82424})}; invoke(t194809, NM(55), SITE(123178), t194810, uint32_t(2)); }); }); Value c2_82435 = ({ const Value t194816 = ({ Value t194815 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(70.0), Value(108.0), Value(156.0)}), listed({Value(206.0), Value(168.0), Value(64.0)})}); element(t194815, double(i32(Jmod(num(({ Value t194814 = get(q2_82425, NM(532), SITE(123179)); add(t194814, Value(b_82428)); })), 3.0)) & i32(3.0))); }); truthy(t194816) ? t194816 : listed({Value(150.0), Value(156.0), Value(160.0)}); });
(void)({ const Value t194817 = P15_82434; ({ const Value t194818[] = {listed({listed({Value((-2.8)), Value(0.0)}), listed({Value((-3.1)), Value(0.8)}), listed({Value((-2.4)), Value(0.95)}), listed({Value(2.4), Value(0.95)}), listed({Value(3.1), Value(0.8)}), listed({Value(2.8), Value(0.0)})}), c2_82435}; invoke(t194817, NM(487), SITE(123180), t194818, uint32_t(2)); }); });
(void)({ const Value t194819 = P15_82434; ({ const Value t194820[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value((-2.6)), Value(0.1)})}), listed({listed({Value(0.2), Value(1.2)}), listed({Value(2.6), Value(0.1)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.2)}; invoke(t194819, NM(210), SITE(123181), t194820, uint32_t(3)); }); });
for (Walk t194821(listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(1.2), Value(0.0)}), listed({Value(1.9), Value(0.0)})})); t194821.next();) { const Value t194822 = listOf(t194821.now()); Value a2_82436 = element(t194822, 0.0); Value o_82437 = element(t194822, 1.0);
{
(void)({ const Value t194823 = P15_82434; ({ const Value t194824[] = {Value((num(a2_82436) - 0.22)), Value(0.9), Value(0.44), Value(0.62), (truthy(o_82437) ? listed({Value(230.0), Value(196.0), Value(70.0)}) : listed({Value(206.0), Value(62.0), Value(48.0)})), Value(false)}; invoke(t194823, NM(488), SITE(123182), t194824, uint32_t(6)); }); });
(void)({ const Value t194825 = P15_82434; ({ const Value t194826[] = {a2_82436, Value(1.72), Value(0.17), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t194825, NM(349), SITE(123183), t194826, uint32_t(5)); }); });
(void)({ const Value t194827 = P15_82434; ({ const Value t194828[] = {Value((num(a2_82436) - 0.2)), Value(1.78), Value(0.4), Value(0.12), (truthy(o_82437) ? listed({Value(214.0), Value(200.0), Value(160.0)}) : listed({Value(230.0), Value(230.0), Value(224.0)})), Value(false)}; invoke(t194827, NM(488), SITE(123184), t194828, uint32_t(6)); }); });
}
}
(void)({ const Value t194829 = P15_82434; ({ const Value t194830[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-6.0)), Value((-0.1))})}), listed({listed({Value(3.2), Value(0.1)}), listed({Value(4.4), Value(0.0)})})}), ({ const Value t194831 = K2_82424; ({ const Value t194832[] = {({ const Value t194833 = K2_82424; ({ const Value t194834[] = {get(get(K2_82424, NM(207), SITE(123185)), NM(104), SITE(123186)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_82424, NM(207), SITE(123187)), NM(502), SITE(123188)))))}; invoke(t194833, NM(480), SITE(123189), t194834, uint32_t(3)); }); }), Value(0.5)}; invoke(t194831, NM(479), SITE(123190), t194832, uint32_t(2)); }); }), Value(1.0)}; invoke(t194829, NM(210), SITE(123191), t194830, uint32_t(3)); }); });
}
} }
return undefined;
}
// over32 97241
Value w13509(const Call& c) { (void)c;     Value first4_82438 = c[0]; 
return Value(function(w13510, "", 9, {first4_82438}, 2));
}
// set6 97778
Value w13533(const Call& c) { (void)c;     Value n3_82496 = c[0]; Value f3_82497 = c[1]; 
return ({ const Value t194879 = global(NM(122), SITE(123221)); ({ const Value t194880[] = {made(SHAPE(6), {n3_82496}), Value(function(w13534, "", 2, {f3_82497}, 2))}; invoke(t194879, NM(123), SITE(123222), t194880, uint32_t(2)); }); });
}
// h4 97852
Value f13546(double n4_82597, Value s2_82592) { Globals& G = *now_; 
return ({ const Value t195002[] = {s2_82592, Value(n4_82597)}; call(G.hash_268, undefined, t195002, uint32_t(2)); });
}
// quiver 98005
Value w13594(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195196[] = {Value(5.0), G.quiver_3097}; call(G.set6_3075, undefined, t195196, uint32_t(2)); });
}
// each 98438
Value w13650(const Call& c) { (void)c;     Value j_83009 = c[0]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_83009), 3.0) == 0.0))});
}
// seller 100350
Value w13845(const Call& c) { (void)c;     Value S44_84032 = c[0]; Value t198685 = c[1]; if (t198685.undef()) t198685 = Value(0.0); Value x_84033 = t198685; Value t198686 = c[2]; if (t198686.undef()) t198686 = Value(0.0); Value e_84034 = t198686; 
return ({ const Value t198687 = S44_84032; ({ const Value t198688[] = {Value(function(w13846, "", 0, {S44_84032, x_84033, e_84034}, 2))}; invoke(t198687, NM(233), SITE(125558), t198688, uint32_t(1)); }); });
}
// function 100523
Value w13877(const Call& c) { (void)c;   const Value P15_84122 = c.fn->held_()[0]; const Value mat5_84123 = c.fn->held_()[1]; const Value S44_84121 = c.fn->held_()[2];   
{ double k_84125 = 0.0;
for (; (k_84125 < 2.0); (k_84125 = (k_84125 + 1.0))) {
{ double e_84126 = 0.0;
for (; (e_84126 < 9.0); (e_84126 = (e_84126 + 1.0))) {
{
double x_84127 = ({ double t198993 = ((-1.75) + (e_84126 * 0.43)); (t198993 + (k_84125 * 0.06)); }); double y_84128 = (0.08 + (k_84125 * 0.22));
(void)({ const Value t198994 = P15_84122; ({ const Value t198995[] = {listed({listed({Value((x_84127 - 0.15)), Value(y_84128)}), listed({Value((x_84127 - 0.15)), Value((y_84128 + 0.13))}), listed({Value(x_84127), Value((y_84128 + 0.1))}), listed({Value((x_84127 + 0.16)), Value((y_84128 + 0.05))}), listed({Value((x_84127 + 0.16)), Value(y_84128)})}), ({ const Value t198996[] = {({ Value t198999 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t198999, Jmod(double(i32(num(({ double t198998 = ({ double t198997 = (e_84126 * 2.0); (t198997 + k_84125); }); add(Value(t198998), get(S44_84121, NM(532), SITE(125744))); }))) & i32(31.0)), 5.0)); })}; call(mat5_84123, undefined, t198996, uint32_t(1)); }), Value(false)}; invoke(t198994, NM(487), SITE(125745), t198995, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// put7 101101
Value f13954(double n3_84483, double w_84484, double y_84485, double rx_84486, double ry_84487, double k_84488, Value low9_84469, Value m3_84473, Value s2_84467, Value wide4_84470, double form2_84468, double lean6_84471) { Globals& G = *now_; 
{ double i_84489 = 0.0;
for (; (i_84489 < n3_84483); (i_84489 = (i_84489 + 1.0))) {
{
double u_84490 = ((n3_84483 > 1.0) ? ((((i_84489 + 0.5) / n3_84483) * 2.0) - 1.0) : 0.0); Value v_84491 = ({ const Value t199780[] = {low9_84469, Value(1.0), Value(y_84485)}; call(G.mix3_265, undefined, t199780, uint32_t(3)); });
(void)({ const Value t199781 = m3_84473; ({ const Value t199782[] = {({ const Value t199783[] = {Value((({ double t199784 = (num(s2_84467) * 11.0); (t199784 + i_84489); }) + k_84488)), Value(({ double t199787 = ({ double t199785 = f13953(v_84491, form2_84468, lean6_84471); (t199785 + ((u_84490 * w_84484) * num(wide4_84470))); }); (t199787 + (0.05 * (num(({ const Value t199786[] = {s2_84467, Value(i_84489), Value(k_84488)}; call(G.hash_268, undefined, t199786, uint32_t(3)); })) - 0.5))); })), Value((num(add(v_84491, Value((0.09 * (num(({ const Value t199788[] = {s2_84467, Value(i_84489), Value((k_84488 + 1.0))}; call(G.hash_268, undefined, t199788, uint32_t(3)); })) - 0.5))))) - ((0.06 * u_84490) * u_84490))), Value((rx_84486 * (0.8 + (0.4 * num(({ const Value t199789[] = {s2_84467, Value(i_84489), Value((k_84488 + 2.0))}; call(G.hash_268, undefined, t199789, uint32_t(3)); })))))), Value((ry_84487 * (0.85 + (0.3 * num(({ const Value t199790[] = {s2_84467, Value(i_84489), Value((k_84488 + 3.0))}; call(G.hash_268, undefined, t199790, uint32_t(3)); })))))), Value(13.0), Value(0.24)}; call(G.blob2_3209, undefined, t199783, uint32_t(7)); })}; invoke(t199781, NM(2), SITE(126149), t199782, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 101121
Value w13957(const Call& c) { Globals& G = *now_; (void)c;   const double x_84494 = num(c.fn->held_()[0]); const double l_84496 = num(c.fn->held_()[1]); Box* y_84499 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value d_84500 = c.fn->held_()[3];  Value q2_84501 = c[0]; 
return ({ const Value t199797[] = {q2_84501, Value((x_84494 + (l_84496 * Jpow(num(add(y_84499->v, d_84500)), 2.0)))), add(y_84499->v, d_84500)}; call(G.inside7_3215, undefined, t199797, uint32_t(3)); });
}
// mat5 103524
Value f14114(Value q2_85683, Value K2_85670, Value T6_85673) { 
return ({ const Value t203191 = K2_85670; ({ const Value t203192[] = {({ const Value t203193 = T6_85673; ({ const Value t203194[] = {q2_85683}; invoke(t203193, NM(887), SITE(128390), t203194, uint32_t(1)); }); })}; invoke(t203191, NM(479), SITE(128391), t203192, uint32_t(1)); }); });
}
// cyclos 104982
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86324 = c[0]; Value q2_86325 = c[1]; Value T6_86326 = c[2]; 
Value f3_86327 = get(T6_86326, NM(204), SITE(129446)); bool ride6_86328 = less(({ const Value t205035 = T6_86326; ({ const Value t205036[] = {Value(1.0)}; invoke(t205035, NM(61), SITE(129447), t205036, uint32_t(1)); }); }), Value(0.5), 0); double n3_86329 = (ride6_86328 ? 2.0 : 3.0);
{ double j_86330 = 0.0;
for (; (j_86330 < n3_86329); (j_86330 = (j_86330 + 1.0))) {
{
double dir_86331 = (less(({ const Value t205038 = T6_86326; ({ const Value t205039[] = {Value(2.0)}; invoke(t205038, NM(61), SITE(129448), t205039, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86332 = (ride6_86328 ? (Jmod((Jmod(({ double t205043 = ({ double t205040 = (num(get(K2_86324, NM(507), SITE(129449))) * 1.9); (t205040 + (j_86330 * 5.0)); }); (t205043 + (num(({ const Value t205041 = T6_86326; ({ const Value t205042[] = {Value(3.0)}; invoke(t205041, NM(61), SITE(129450), t205042, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_86330 * 2.7) - 3.0)); Value X_86333 = add(get(q2_86325, NM(103), SITE(129451)), Value((dir_86331 * u_86332))); const Value t205045 = listOf(({ const Value t205044[] = {K2_86324, X_86333, get(q2_86325, NM(522), SITE(129452))}; call(G.foot4_3247, undefined, t205044, uint32_t(3)); })); Value x_86334 = element(t205045, 0.0); Value y_86335 = element(t205045, 1.0); Value m3_86336 = element(t205045, 2.0); Value P15_86337 = ({ const Value t205046[] = {K2_86324, x_86334, y_86335, m3_86336, get(T6_86326, NM(190), SITE(129453)), Value(dir_86331)}; call(G.pen5_3196, undefined, t205046, uint32_t(6)); }); Value a2_86338 = get(get(K2_86324, NM(186), SITE(129454)), NM(30), SITE(129455));
if (ride6_86328) {
(void)({ Value t205049 = get(K2_86324, NM(186), SITE(129456)); ({ const double t205048 = (num(a2_86338) * num(({ const Value t205047[] = {Value(std::fabs(u_86332)), Value(36.0), Value(31.0)}; call(G.ease_267, undefined, t205047, uint32_t(3)); }))); set(t205049, NM(30), Value(t205048), SITE(129457)); t205048; }); });
}
(void)({ const double t205050 = 0.9; set(get(K2_86324, NM(186), SITE(129458)), NM(290), Value(t205050), SITE(129459)); t205050; });
for (Walk t205051(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t205051.next();) { const Value t205052 = listOf(t205051.now()); Value b_86340 = element(t205052, 0.0); Value R6_86341 = element(t205052, 1.0);
{
(void)({ const Value t205053 = P15_86337; ({ const Value t205054[] = {b_86340, R6_86341, R6_86341, null, Value(true)}; invoke(t205053, NM(349), SITE(129460), t205054, uint32_t(5)); }); });
if (less(m3_86336, Value(7.0), 1)) {
{ double e_86342 = 0.0;
for (; (e_86342 < 3.0); (e_86342 = (e_86342 + 1.0))) {
{
double g_86343 = ({ double t205057 = (({ double t205056 = e_86342; (t205056 * G.TAU42_3271); }) / 6.0); (t205057 + (ride6_86328 ? (u_86332 / num(R6_86341)) : 0.0)); });
(void)({ const Value t205058 = P15_86337; ({ const Value t205059[] = {listed({listed({listed({Value((num(b_86340) - (std::cos(g_86343) * num(R6_86341)))), Value((num(R6_86341) - (std::sin(g_86343) * num(R6_86341))))}), listed({add(b_86340, Value((std::cos(g_86343) * num(R6_86341)))), add(R6_86341, Value((std::sin(g_86343) * num(R6_86341))))})})}), ({ const Value t205060 = K2_86324; ({ const Value t205061[] = {get(K2_86324, NM(49), SITE(129461)), Value(0.4)}; invoke(t205060, NM(479), SITE(129462), t205061, uint32_t(2)); }); }), Value(0.5)}; invoke(t205058, NM(210), SITE(129463), t205059, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t205062 = P15_86337; ({ const Value t205063[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t205064[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_86327, undefined, t205064, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_86336))))}; invoke(t205062, NM(210), SITE(129464), t205063, uint32_t(3)); }); });
(void)({ const Value t205065 = P15_86337; ({ const Value t205066[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t205067[] = {({ Value t205069 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t205069, Jmod(double(i32(num(({ Value t205068 = get(q2_86325, NM(532), SITE(129465)); add(t205068, Value(j_86330)); }))) & i32(255.0)), 3.0)); })}; call(f3_86327, undefined, t205067, uint32_t(1)); })}; invoke(t205065, NM(722), SITE(129466), t205066, uint32_t(2)); }); });
(void)({ const Value t205070 = P15_86337; ({ const Value t205071[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t205072[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_86327, undefined, t205072, uint32_t(1)); })}; invoke(t205070, NM(722), SITE(129467), t205071, uint32_t(2)); }); });
if ((ride6_86328 || (j_86330 == 0.0))) {
{
(void)({ const Value t205073 = P15_86337; ({ const Value t205074[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t205075[] = {({ Value t205076 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t205076, double(i32(num(get(q2_86325, NM(532), SITE(129468)))) & i32(1.0))); })}; call(f3_86327, undefined, t205075, uint32_t(1)); })}; invoke(t205073, NM(487), SITE(129469), t205074, uint32_t(2)); }); });
(void)({ const Value t205077 = P15_86337; ({ const Value t205078[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t205079[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_86327, undefined, t205079, uint32_t(1)); })}; invoke(t205077, NM(349), SITE(129470), t205078, uint32_t(4)); }); });
}
}
double s2_86339 = (ride6_86328 ? (std::sin((u_86332 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t205080 = P15_86337; ({ const Value t205081[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_86339))}), listed({Value((-0.62)), Value((0.26 + s2_86339))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_86339))}), listed({Value((-0.54)), Value((0.26 - s2_86339))})})}), ({ const Value t205082[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_86327, undefined, t205082, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_86336))))}; invoke(t205080, NM(210), SITE(129471), t205081, uint32_t(3)); }); });
(void)({ const Value t205083 = P15_86337; ({ const Value t205084[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t205085[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86327, undefined, t205085, uint32_t(1)); })}; invoke(t205083, NM(487), SITE(129472), t205084, uint32_t(2)); }); });
(void)({ const Value t205086 = P15_86337; ({ const Value t205087[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t205088[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_86327, undefined, t205088, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_86336))))}; invoke(t205086, NM(210), SITE(129473), t205087, uint32_t(3)); }); });
if (less(m3_86336, Value(3.0), 1)) {
(void)({ const Value t205089[] = {K2_86324, ({ const Value t205090 = P15_86337; ({ const Value t205091[] = {Value((-0.6))}; invoke(t205090, NM(481), SITE(129474), t205091, uint32_t(1)); }); }), y_86335, m3_86336, Value(1.84), Value(0.24)}; call(G.cone4_3245, undefined, t205089, uint32_t(6)); });
}
(void)({ const Value t205092 = P15_86337; ({ const Value t205093[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t205094[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_86327, undefined, t205094, uint32_t(1)); }), Value(false)}; invoke(t205092, NM(349), SITE(129475), t205093, uint32_t(5)); }); });
(void)({ const Value t205095 = a2_86338; set(get(K2_86324, NM(186), SITE(129476)), NM(30), t205095, SITE(129477)); t205095; });
}
} }
return undefined;
}
// function 106663
Value w14337(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87275 = c.fn->held_()[0]; const Value q2_87276 = c.fn->held_()[1]; const double dir_87278 = num(c.fn->held_()[2]); const Value u_87279 = c.fn->held_()[3]; const double n3_87281 = num(c.fn->held_()[4]); const Value T6_87277 = c.fn->held_()[5]; const Value f3_87282 = c.fn->held_()[6];   
(void)({ Value t207775 = ({ Value t207774 = get(q2_87276, NM(103), SITE(131076)); add(t207774, Value((dir_87278 * num(add(u_87279, Value(3.0)))))); }); double t207776 = (num(get(q2_87276, NM(522), SITE(131077))) - 0.2); Value t207777 = get(q2_87276, NM(532), SITE(131078)); f3276(K2_87275, t207775, Value(t207776), t207777, Value(dir_87278), Value((num(u_87279) * 4.0))); });
{ double j_87283 = 0.0;
for (; (j_87283 < n3_87281); (j_87283 = (j_87283 + 1.0))) {
{
Value X_87284 = ({ Value t207779 = get(q2_87276, NM(103), SITE(131079)); add(t207779, Value((dir_87278 * (num(u_87279) - (j_87283 * 4.0))))); }); const Value t207781 = listOf(({ const Value t207780[] = {K2_87275, X_87284, get(q2_87276, NM(522), SITE(131080))}; call(G.foot4_3247, undefined, t207780, uint32_t(3)); })); Value x_87285 = element(t207781, 0.0); Value y_87286 = element(t207781, 1.0); Value m3_87287 = element(t207781, 2.0); Value P15_87288 = ({ const Value t207782[] = {K2_87275, x_87285, y_87286, m3_87287, get(T6_87277, NM(190), SITE(131081)), Value(dir_87278)}; call(G.pen5_3196, undefined, t207782, uint32_t(6)); });
(void)({ const Value t207783 = K2_87275; ({ const Value t207784[] = {TX(2168), X_87284, get(q2_87276, NM(522), SITE(131082)), made(SHAPE(2106), {Value(dir_87278), Value(({ double t207785 = (num(u_87279) * 1.2); (t207785 + j_87283); })), ({ Value t207786 = get(K2_87275, NM(507), SITE(131083)); add(t207786, Value(j_87283)); }), ({ Value t207788 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t207788, Jmod(double(i32(num(({ double t207787 = j_87283; add(Value(t207787), get(q2_87276, NM(532), SITE(131084))); }))) & i32(255.0)), 4.0)); })})}; invoke(t207783, NM(1161), SITE(131085), t207784, uint32_t(4)); }); });
(void)({ const Value t207789 = P15_87288; ({ const Value t207790[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t207791[] = {({ Value t207792 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t207792, Jmod(j_87283, 3.0)); })}; call(f3_87282, undefined, t207791, uint32_t(1)); })}; invoke(t207789, NM(722), SITE(131086), t207790, uint32_t(2)); }); });
(void)({ const Value t207793 = P15_87288; ({ const Value t207794[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t207795[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87282, undefined, t207795, uint32_t(1)); }), Value(1.0)}; invoke(t207793, NM(210), SITE(131087), t207794, uint32_t(3)); }); });
(void)({ const Value t207796 = P15_87288; ({ const Value t207797[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T6_87277, NM(190), SITE(131088)), Value(0.7)}; invoke(t207796, NM(210), SITE(131089), t207797, uint32_t(3)); }); });
}
} }
return undefined;
}
// hills2 106889
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value X_87491 = c[0]; Value z_87492 = c[1]; Value base11_87493 = c[2]; Value k_87494 = c[3]; Value sd_87495 = c[4]; 
Value n3_87496 = ({ const Value t208224[] = {sd_87495, k_87494, X_87491, z_87492}; call(G.roll3_3355, undefined, t208224, uint32_t(4)); }); double off3_87497 = Jmax(0.0, (num(z_87492) - 45.0));
return Value((num(({ Value t208231 = ({ Value t208228 = add(base11_87493, Value(((num(({ const Value t208225[] = {Value(off3_87497), Value(10.0), Value(220.0)}; call(G.ease_267, undefined, t208225, uint32_t(3)); })) * 7.0) * num(n3_87496)))); add(t208228, Value(({ Value t208227 = ({ const Value t208226[] = {z_87492, Value(120.0), Value(1800.0)}; call(G.ease_267, undefined, t208226, uint32_t(3)); }); (num(t208227) * (16.0 + (74.0 * num(add(n3_87496, Value(0.2)))))); }))); }); add(t208231, Value(({ Value t208230 = ({ const Value t208229[] = {z_87492, Value(1500.0), Value(15000.0)}; call(G.ease_267, undefined, t208229, uint32_t(3)); }); (num(t208230) * (120.0 + (330.0 * num(n3_87496)))); }))); })) - 1.2));
}
// function 108302
Value w14446(const Call& c) { (void)c;   const Value P15_87653 = c.fn->held_()[0]; const Value mat5_87654 = c.fn->held_()[1]; const Value S44_87652 = c.fn->held_()[2];   
{ double e_87657 = 0.0;
for (; (e_87657 < 8.0); (e_87657 = (e_87657 + 1.0))) {
(void)({ const Value t208557 = P15_87653; ({ const Value t208558[] = {Value(((-0.62) + (Jmod(e_87657, 4.0) * 0.4))), Value((1.24 + (double(i32(e_87657) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t208559[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_87654, undefined, t208559, uint32_t(1)); }), Value(false)}; invoke(t208557, NM(349), SITE(131532), t208558, uint32_t(5)); }); });
} }
(void)({ const Value t208560 = S44_87652; ({ const Value t208561[] = {Value((-1.3)), made(SHAPE(2068), {Value((-0.1)), Value(1.0), TX(1079)})}; invoke(t208560, NM(579), SITE(131533), t208561, uint32_t(2)); }); });
return undefined;
}
// helmets 108321
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87660 = c[0]; 
const Value t208573 = S44_87660; needObject(t208573); Value P15_87661 = get(t208573, NM(887), SITE(131540)); Value mat5_87662 = get(t208573, NM(484), SITE(131541));
(void)({ const Value t208574 = P15_87661; ({ const Value t208575[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t208576[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87662, undefined, t208576, uint32_t(1)); }), get(S44_87660, NM(407), SITE(131542))}; invoke(t208574, NM(210), SITE(131543), t208575, uint32_t(3)); }); });
{ double k_87663 = 0.0;
for (; (k_87663 < 3.0); (k_87663 = (k_87663 + 1.0))) {
(void)({ const Value t208578 = P15_87661; ({ const Value t208579[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87663 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87663 * 0.6)))})})}), ({ const Value t208580[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87662, undefined, t208580, uint32_t(1)); }), get(S44_87660, NM(407), SITE(131544))}; invoke(t208578, NM(210), SITE(131545), t208579, uint32_t(3)); }); });
} }
(void)({ const Value t208581 = S44_87660; ({ const Value t208582[] = {Value(function(w14450, "", 0, {S44_87660, P15_87661, mat5_87662}, 2))}; invoke(t208581, NM(233), SITE(131546), t208582, uint32_t(1)); }); });
(void)({ const Value t208583[] = {S44_87660, Value(2.5)}; call(G.seller2_3380, undefined, t208583, uint32_t(2)); });
(void)({ const Value t208584[] = {S44_87660, listed({Value(0.4)})}; call(G.buyers2_3381, undefined, t208584, uint32_t(2)); });
if (less(({ const Value t208585 = S44_87660; ({ const Value t208586[] = {Value(3.0)}; invoke(t208585, NM(61), SITE(131547), t208586, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208587[] = {S44_87660, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7711, undefined, t208587, uint32_t(5)); });
}
return undefined;
}
// parasail 110273
Value w14606(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88292 = c[0]; Value i_88293 = c[1]; Value T6_88294 = c[2]; 
const Value t209947 = K2_88292; needObject(t209947); Value c2_88295 = get(t209947, NM(186), SITE(132308)); Value css12_88296 = get(t209947, NM(479), SITE(132309)); Value L5_88297 = get(t209947, NM(207), SITE(132310)); Value time_88298 = get(t209947, NM(507), SITE(132311)); double a2_88299 = (1.0 - num(({ const Value t209948[] = {get(L5_88297, NM(65), SITE(132312)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t209948, uint32_t(3)); })));
if (((a2_88299 < 0.02) || less(get(get(K2_88292, NM(504), SITE(132313)), NM(542), SITE(132314)), Value(0.3), 1))) {
return undefined;
}
double q__88300 = ({ double t209951 = (num(time_88298) * 0.045); (t209951 + (num(({ const Value t209949 = T6_88294; ({ const Value t209950[] = {Value(2.0)}; invoke(t209949, NM(61), SITE(132315), t209950, uint32_t(1)); }); })) * 6.0)); }); double u_88301 = (130.0 * std::sin(q__88300)); double lean6_88302 = std::cos(q__88300); double dir_88303 = ((lean6_88302 < 0.0) ? (-1.0) : 1.0); Value z_88304 = get(i_88293, NM(522), SITE(132316)); double m3_88305 = ({ Value t209952 = get(K2_88292, NM(116), SITE(132317)); (num(t209952) / num(add(z_88304, get(K2_88292, NM(517), SITE(132318))))); }); Value P15_88306 = ({ const Value t209953[] = {K2_88292, ({ const Value t209954 = K2_88292; ({ const Value t209955[] = {add(get(i_88293, NM(103), SITE(132319)), Value(u_88301)), z_88304}; invoke(t209954, NM(523), SITE(132320), t209955, uint32_t(2)); }); }), ({ const Value t209956 = K2_88292; ({ const Value t209957[] = {Value(0.0), z_88304}; invoke(t209956, NM(524), SITE(132321), t209957, uint32_t(2)); }); }), Value((m3_88305 * 1.4)), get(T6_88294, NM(49), SITE(132322)), Value(dir_88303)}; call(G.pen5_3196, undefined, t209953, uint32_t(6)); });
(void)({ const Value t209958 = c2_88295; invoke(t209958, NM(35), SITE(132323), nullptr, uint32_t(0)); });
(void)({ const double t209959 = a2_88299; set(c2_88295, NM(30), Value(t209959), SITE(132324)); t209959; });
(void)({ const double t209960 = 0.9; set(c2_88295, NM(290), Value(t209960), SITE(132325)); t209960; });
(void)({ const Value t209961[] = {K2_88292, P15_88306, Value(0.0), Value(9.0), ({ const Value t209962 = T6_88294; ({ const Value t209963[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t209962, NM(484), SITE(132326), t209963, uint32_t(1)); }); }), made(SHAPE(575), {Value(1.0)})}; call(G.boat2_3430, undefined, t209961, uint32_t(6)); });
(void)({ const Value t209964 = P15_88306; ({ const Value t209965[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t209966[] = {G.WHITE17_3432, Value((0.5 * std::fabs(lean6_88302)))}; call(css12_88296, undefined, t209966, uint32_t(2)); }), Value(false)}; invoke(t209964, NM(487), SITE(132327), t209965, uint32_t(3)); }); });
double x_88307 = ((-26.0) * std::fabs(lean6_88302)); double y_88308 = (22.0 + (1.5 * std::sin((num(time_88298) * 0.5))));
(void)({ const Value t209967 = P15_88306; ({ const Value t209968[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_88307), Value(y_88308)})}), listed({listed({Value(x_88307), Value(y_88308)}), listed({Value((x_88307 - 4.6)), Value((y_88308 + 7.0))})}), listed({listed({Value(x_88307), Value(y_88308)}), listed({Value((x_88307 + 4.6)), Value((y_88308 + 7.0))})}), listed({listed({Value(x_88307), Value(y_88308)}), listed({Value(x_88307), Value((y_88308 + 8.4))})})}), ({ const Value t209969[] = {get(K2_88292, NM(49), SITE(132328)), Value(0.5)}; call(css12_88296, undefined, t209969, uint32_t(2)); }), Value(0.7)}; invoke(t209967, NM(210), SITE(132329), t209968, uint32_t(3)); }); });
{ double e_88309 = 0.0;
for (; (e_88309 < 6.0); (e_88309 = (e_88309 + 1.0))) {
{

(void)({ const Value t209971 = P15_88306; ({ const Value t209972[] = {listed({f14607(e_88309, x_88307, y_88308), f14607((e_88309 + 0.5), x_88307, y_88308), f14607((e_88309 + 1.0), x_88307, y_88308), listed({Value((x_88307 + (((e_88309 + 1.0) - 3.0) * 1.5))), Value((y_88308 + 7.4))}), listed({Value((x_88307 + ((e_88309 - 3.0) * 1.5))), Value((y_88308 + 7.4))})}), ({ const Value t209973 = T6_88294; ({ const Value t209974[] = {({ Value t209977 = G.SHADE_3439; element(t209977, ((Jmod(num(({ double t209976 = e_88309; add(Value(t209976), get(i_88293, NM(516), SITE(132331))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t209975 = get(i_88293, NM(516), SITE(132330)); add(t209975, Value((double(i32(e_88309) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t209973, NM(484), SITE(132332), t209974, uint32_t(1)); }); }), Value(false)}; invoke(t209971, NM(487), SITE(132333), t209972, uint32_t(3)); }); });
}
} }
(void)({ const Value t209978 = P15_88306; ({ const Value t209979[] = {Value((x_88307 - 0.3)), Value((y_88308 - 1.4)), Value(0.6), Value(1.4), ({ const Value t209980 = T6_88294; ({ const Value t209981[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t209980, NM(484), SITE(132334), t209981, uint32_t(1)); }); }), Value(false)}; invoke(t209978, NM(488), SITE(132335), t209979, uint32_t(6)); }); });
(void)({ const Value t209982 = c2_88295; invoke(t209982, NM(40), SITE(132336), nullptr, uint32_t(0)); });
return undefined;
}
// boards 111010
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88791 = c[0]; Value q2_88792 = c[1]; Value T6_88793 = c[2]; 
Value P15_88794 = ({ const Value t211709[] = {K2_88791, T6_88793}; call(G.small6_3444, undefined, t211709, uint32_t(2)); }); const Value t211710 = T6_88793; needObject(t211710); Value r4_88795 = get(t211710, NM(61), SITE(133321));
{ double j_88796 = 0.0;
for (; (j_88796 < 7.0); (j_88796 = (j_88796 + 1.0))) {
{
double a2_88797 = ((-3.0) + (j_88796 * 0.85)); double h4_88798 = (2.0 + (0.7 * num(({ const Value t211712[] = {Value(j_88796)}; call(r4_88795, undefined, t211712, uint32_t(1)); })))); double t_88799 = (0.18 * (num(({ const Value t211713[] = {Value((20.0 + j_88796))}; call(r4_88795, undefined, t211713, uint32_t(1)); })) - 0.3));
(void)({ const Value t211714 = P15_88794; ({ const Value t211715[] = {listed({listed({Value((a2_88797 - 0.16)), Value(0.0)}), listed({Value(((a2_88797 - 0.34) + (t_88799 * 0.5))), Value((h4_88798 * 0.5)), Value((a2_88797 + t_88799)), Value(h4_88798)}), listed({Value(((a2_88797 + 0.34) + (t_88799 * 0.5))), Value((h4_88798 * 0.5)), Value((a2_88797 + 0.16)), Value(0.0)})}), ({ const Value t211716 = T6_88793; ({ const Value t211717[] = {({ Value t211720 = G.SHADE_3439; element(t211720, Jmod(({ double t211719 = j_88796; (t211719 + double(i32((num(({ const Value t211718[] = {Value(9.0)}; call(r4_88795, undefined, t211718, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t211716, NM(204), SITE(133322), t211717, uint32_t(1)); }); })}; invoke(t211714, NM(722), SITE(133323), t211715, uint32_t(2)); }); });
(void)({ const Value t211721 = P15_88794; ({ const Value t211722[] = {listed({listed({listed({Value(a2_88797), Value(0.1)}), listed({Value((a2_88797 + t_88799)), Value((h4_88798 - 0.1))})})}), ({ const Value t211723 = K2_88791; ({ const Value t211724[] = {G.WHITE17_3432, Value(0.55)}; invoke(t211723, NM(479), SITE(133324), t211724, uint32_t(2)); }); }), Value(0.8)}; invoke(t211721, NM(210), SITE(133325), t211722, uint32_t(3)); }); });
}
} }
(void)({ const Value t211725 = P15_88794; ({ const Value t211726[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t211727 = T6_88793; ({ const Value t211728[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t211727, NM(204), SITE(133326), t211728, uint32_t(1)); }); })}; invoke(t211725, NM(488), SITE(133327), t211726, uint32_t(5)); }); });
if (less(get(get(K2_88791, NM(207), SITE(133328)), NM(65), SITE(133329)), Value(0.5), 0)) {
(void)({ const Value t211729[] = {K2_88791, add(get(q2_88792, NM(103), SITE(133330)), Value(4.2)), get(q2_88792, NM(522), SITE(133331)), get(q2_88792, NM(532), SITE(133332)), made(SHAPE(636), {TX(509)})}; call(G.swim_3450, undefined, t211729, uint32_t(5)); });
}
return undefined;
}
// PT3 111906
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89278 = c[0]; Value i_89279 = c[1]; Value T6_89280 = c[2]; Value t213122 = c[3]; if (t213122.undef()) t213122 = Value(1.0); Value dir_89281 = t213122; 
(void)({ const double t213123 = 0.9; set(get(K2_89278, NM(186), SITE(134316)), NM(290), Value(t213123), SITE(134317)); t213123; });
return ({ const Value t213124[] = {K2_89278, get(T6_89280, NM(481), SITE(134318)), add(({ const Value t213125 = K2_89278; ({ const Value t213126[] = {({ const Value t213127 = get(K2_89278, NM(515), SITE(134319)); ({ const Value t213128[] = {get(i_89279, NM(103), SITE(134320))}; invoke(t213127, NM(42), SITE(134321), t213128, uint32_t(1)); }); }), get(i_89279, NM(522), SITE(134322))}; invoke(t213125, NM(524), SITE(134323), t213126, uint32_t(2)); }); }), Value(2.0)), get(T6_89280, NM(302), SITE(134324)), get(T6_89280, NM(49), SITE(134325)), dir_89281}; call(G.pen5_3196, undefined, t213124, uint32_t(6)); });
}
// body 111942
Value w14754(const Call& c) { (void)c;     Value K2_89324 = c[0]; Value P15_89325 = c[1]; Value a2_89326 = c[2]; Value b_89327 = c[3]; Value c1_89328 = c[4]; Value c2_89329 = c[5]; Value t213205 = c[6]; if (t213205.undef()) t213205 = Value(1.0); Value seated3_89330 = t213205; 
(void)({ const Value t213206 = P15_89325; ({ const Value t213207[] = {Value((num(a2_89326) - 0.2)), b_89327, Value(0.4), Value((truthy(seated3_89330) ? 0.58 : 0.8)), c1_89328, Value(false)}; invoke(t213206, NM(488), SITE(134376), t213207, uint32_t(6)); }); });
(void)({ const Value t213208 = P15_89325; ({ const Value t213209[] = {a2_89326, add(b_89327, Value((truthy(seated3_89330) ? 0.74 : 0.98))), Value(0.15), c2_89329, Value(false)}; invoke(t213208, NM(349), SITE(134377), t213209, uint32_t(5)); }); });
return undefined;
}
// function 114897
Value w14998(const Call& c) { (void)c;     Value e_90700 = c[0]; 
return Value(less(get(e_90700, NM(65), SITE(136508)), Value(0.3), 1));
}
// function 115109
Value w15012(const Call& c) { (void)c;     Value e_90714 = c[0]; 
return Value(less(get(get(e_90714, NM(504), SITE(136523)), NM(542), SITE(136524)), Value(0.3), 0));
}
// disc 115811
Value w15076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90930 = c[0]; Value y_90931 = c[1]; Value r4_90932 = c[2]; Value v_90933 = c[3]; Value t217535 = c[4]; if (t217535.undef()) t217535 = Value(0.0); Value s2_90934 = t217535; 
const Value t217536 = self; needObject(t217536); Value c2_90935 = get(t217536, NM(186), SITE(136806));
(void)({ const Value t217537 = c2_90935; invoke(t217537, NM(119), SITE(136807), nullptr, uint32_t(0)); });
(void)({ const Value t217538 = c2_90935; ({ const Value t217539[] = {x_90930, y_90931, r4_90932, Value(0.0), Value(G.TAU47_3642)}; invoke(t217538, NM(275), SITE(136808), t217539, uint32_t(5)); }); });
(void)({ const Value t217544 = (!truthy(({ const Value t217542 = global(NM(122), SITE(136810)); ({ const Value t217543[] = {v_90933}; invoke(t217542, NM(773), SITE(136811), t217543, uint32_t(1)); }); })) ? v_90933 : ({ const Value t217540 = self; ({ const Value t217541[] = {v_90933}; invoke(t217540, NM(780), SITE(136809), t217541, uint32_t(1)); }); })); set(c2_90935, NM(27), t217544, SITE(136812)); t217544; });
(void)({ const Value t217545 = c2_90935; invoke(t217545, NM(204), SITE(136813), nullptr, uint32_t(0)); });
if (truthy(s2_90934)) {
{
(void)({ const Value t217546 = self; ({ const Value t217547[] = {s2_90934}; invoke(t217546, NM(190), SITE(136814), t217547, uint32_t(1)); }); });
(void)({ const Value t217548 = c2_90935; invoke(t217548, NM(291), SITE(136815), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 116613
Value w15167(const Call& c) { (void)c;     Value v_91455 = c[0]; 
return Value((num(v_91455) * 0.7));
}
// dive 116903
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91610 = c[0]; 
(void)({ const Value t219030 = E2_91610; ({ const Value t219031[] = {TX(13615), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t219030, NM(691), SITE(137554), t219031, uint32_t(5)); }); });
if ((!truthy(get(E2_91610, NM(502), SITE(137555))) || less(get(E2_91610, NM(1141), SITE(137556)), Value(0.3), 0))) {
return undefined;
}
double T6_91611 = 9.0; double u_91612 = Jmod(num(({ Value t219034 = get(E2_91610, NM(174), SITE(137557)); add(t219034, Value((5.0 * num(({ const Value t219032 = E2_91610; ({ const Value t219033[] = {Value(4.0)}; invoke(t219032, NM(61), SITE(137558), t219033, uint32_t(1)); }); }))))); })), T6_91611); double F6_91613 = 3.9;
Value o_91614 = made(SHAPE(2171), {Value(1.0), TX(2320), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_91612 < 2.4)) {
(void)({ const Value t219035 = E2_91610; ({ const Value t219036[] = {Value(1.0), ({ const Value t219037[] = {Value((-0.4)), Value(2.0), ({ const Value t219038[] = {Value((u_91612 / 1.6))}; call(G.clamp4_264, undefined, t219038, uint32_t(1)); })}; call(G.mix3_265, undefined, t219037, uint32_t(3)); }), ({ Obj* t219039 = object(5); copyInto(t219039, o_91614); t219039->put(NM(361), ((u_91612 < 1.6) ? ({ 0.0; undefined; }) : TX(286))); t219039->put(NM(784), ((u_91612 < 1.6) ? Value((u_91612 * 5.0)) : ({ 0.0; undefined; }))); t219039->put(NM(370), Value(1.0)); t219039->put(NM(145), Value(7.55)); Value{t219039}; })}; invoke(t219035, NM(425), SITE(137559), t219036, uint32_t(3)); }); });
} else {
if ((u_91612 < (2.4 + F6_91613))) {
{
double q2_91615 = (u_91612 - 2.4); double y_91616 = ((7.55 + (1.2 * q2_91615)) - (((G.G10_3665 / 2.0) * q2_91615) * q2_91615)); const Value t219040 = get(E2_91610, NM(1204), SITE(137560)); needObject(t219040); Value c2_91617 = get(t219040, NM(186), SITE(137561));
if ((y_91616 > (-0.6))) {
{
(void)({ const Value t219041 = c2_91617; invoke(t219041, NM(35), SITE(137562), nullptr, uint32_t(0)); });
(void)({ const Value t219042 = c2_91617; ({ const Value t219043[] = {({ const Value t219044 = get(E2_91610, NM(887), SITE(137563)); ({ const Value t219045[] = {Value((2.1 + (0.5 * q2_91615)))}; invoke(t219044, NM(481), SITE(137564), t219045, uint32_t(1)); }); }), ({ const Value t219046 = get(E2_91610, NM(887), SITE(137565)); ({ const Value t219047[] = {Value((y_91616 + 0.9))}; invoke(t219046, NM(485), SITE(137566), t219047, uint32_t(1)); }); })}; invoke(t219042, NM(187), SITE(137567), t219043, uint32_t(2)); }); });
(void)({ const Value t219048 = c2_91617; ({ const Value t219049[] = {Value((((q2_91615 / F6_91613) * M_PI) * 3.0))}; invoke(t219048, NM(279), SITE(137568), t219049, uint32_t(1)); }); });
(void)({ const Value t219050 = E2_91610; ({ const Value t219051[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_91610, NM(302), SITE(137569))))), ({ Obj* t219052 = object(3); copyInto(t219052, o_91614); t219052->put(NM(361), TX(286)); t219052->put(NM(370), Value(1.0)); Value{t219052}; })}; invoke(t219050, NM(1729), SITE(137570), t219051, uint32_t(4)); }); });
(void)({ const Value t219053 = c2_91617; invoke(t219053, NM(40), SITE(137571), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t219054 = E2_91610; ({ const Value t219055[] = {Value(2.0), Value((-1.6)), ({ Obj* t219056 = object(3); copyInto(t219056, o_91614); t219056->put(NM(361), TX(636)); t219056->put(NM(370), Value(1.0)); Value{t219056}; })}; invoke(t219054, NM(425), SITE(137572), t219055, uint32_t(3)); }); });
return undefined;
}
// r4 117438
Value f15244(double i_91717, Value sd_91712) { Globals& G = *now_; 
return ({ const Value t219187[] = {sd_91712, Value(80.0), Value(i_91717)}; call(G.hash_268, undefined, t219187, uint32_t(3)); });
}
// function 120227
Value w15367(const Call& c) { (void)c;   const Value K2_92229 = c.fn->held_()[0]; const Value i_92230 = c.fn->held_()[1];  Value q2_92231 = c[0]; 
return ({ const Value t220456 = get(K2_92229, NM(104), SITE(138423)); ({ const Value t220457[] = {q2_92231, get(i_92230, NM(522), SITE(138424))}; invoke(t220456, NM(81), SITE(138425), t220457, uint32_t(2)); }); });
}
// leap2 120879
Value w15422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92529 = c[0]; Value X_92530 = c[1]; Value seed2_92531 = c[2]; 
double g_92532 = 1.62; double T6_92533 = 1.5; double q2_92534 = ({ double t221323 = (num(get(K2_92529, NM(507), SITE(138926))) / T6_92533); (t221323 + (num(seed2_92531) * 7.1)); }); double u_92535 = Jmod(q2_92534, 1.0); Value air_92536 = ({ const Value t221324[] = {Value((u_92535 / 0.82))}; call(G.clamp4_264, undefined, t221324, uint32_t(1)); });
return made(SHAPE(2193), {Value(({ double t221325 = (((g_92532 / 2.0) * Jpow((T6_92533 * 0.82), 2.0)) * num(air_92536)); (t221325 * (1.0 - num(air_92536))); })), Value(((((truthy(double(i32(std::floor(q2_92534)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92535 * M_PI))) + (truthy(double(i32(std::floor(q2_92534)) & i32(1.0))) ? M_PI : 0.0)))});
}
// newyear 122117
Value w15520(const Call& c) { (void)c;     Value d_93022 = c[0]; 
return Value((less(d_93022, Value(361.0), 1) || less(d_93022, Value(8.0), 0)));
}
// shade9 122235
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93128 = c[0]; Value t222687 = c[1]; if (t222687.undef()) t222687 = Value(0.3); Value a2_93129 = t222687; 
return ({ const Value t222688 = K2_93128; ({ const Value t222689[] = {G.BLACK21_3909, a2_93129}; invoke(t222688, NM(479), SITE(139719), t222689, uint32_t(2)); }); });
}
// function 122266
Value w15542(const Call& c) { Globals& G = *now_; (void)c;   const Value x_93132 = c.fn->held_()[0]; const Value W9_93141 = c.fn->held_()[1]; const Value R6_93143 = c.fn->held_()[2]; const Value y_93134 = c.fn->held_()[3]; const Value h4_93135 = c.fn->held_()[4];  Value u_93163 = c[0]; 
return listed({listed({Value((num(x_93132) - num(({ const Value t222761[] = {W9_93141, R6_93143, u_93163}; call(G.mix3_265, undefined, t222761, uint32_t(3)); })))), add(y_93134, Value(((num(h4_93135) * num(u_93163)) * 0.96)))}), listed({add(x_93132, ({ const Value t222762[] = {W9_93141, R6_93143, u_93163}; call(G.mix3_265, undefined, t222762, uint32_t(3)); })), add(y_93134, Value(((num(h4_93135) * num(u_93163)) * 0.96)))})});
}
// at19 124507
Value f15659(double e_93778, Value z_93779, Value i_93769, Value x02_93770, Value x12_93771, double n3_93776, Value K2_93768) { Globals& G = *now_; 
Value X_93780 = ({ Value t223742 = get(i_93769, NM(103), SITE(140178)); add(t223742, ({ const Value t223741[] = {x02_93770, x12_93771, Value((e_93778 / n3_93776))}; call(G.mix3_265, undefined, t223741, uint32_t(3)); })); });
return listed({({ const Value t223743 = K2_93768; ({ const Value t223744[] = {X_93780, z_93779}; invoke(t223743, NM(523), SITE(140179), t223744, uint32_t(2)); }); }), add(({ const Value t223745 = K2_93768; ({ const Value t223746[] = {(less(z_93779, Value(52.0), 0) ? ({ const Value t223747 = get(K2_93768, NM(515), SITE(140180)); ({ const Value t223748[] = {X_93780}; invoke(t223747, NM(42), SITE(140181), t223748, uint32_t(1)); }); }) : ({ const Value t223749 = get(K2_93768, NM(104), SITE(140182)); ({ const Value t223750[] = {X_93780, z_93779}; invoke(t223749, NM(81), SITE(140183), t223750, uint32_t(2)); }); })), z_93779}; invoke(t223745, NM(524), SITE(140184), t223746, uint32_t(2)); }); }), Value(1.0))});
}
// nose2 125240
Value f15674(double x02_93910, double k_93911, Value P15_93885, double H7_93889, double N8_93905, Value w_93906) { 
return ({ const Value t224037 = P15_93885; ({ const Value t224038[] = {listed({listed({Value(x02_93910), Value((H7_93889 + 4.4))}), listed({Value((x02_93910 + ((k_93911 * N8_93905) * 0.5))), Value((H7_93889 + 4.3)), Value((x02_93910 + ((k_93911 * N8_93905) * 0.8))), Value((H7_93889 + 2.4))}), listed({Value((x02_93910 + (k_93911 * N8_93905))), Value((H7_93889 + 1.6)), Value((x02_93910 + ((k_93911 * N8_93905) * 0.97))), Value((H7_93889 + 0.9))}), listed({Value(x02_93910), Value((H7_93889 + 0.9))})}), w_93906}; invoke(t224037, NM(722), SITE(140327), t224038, uint32_t(2)); }); });
}
// flowerfield 125666
Value w15714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94220 = c[0]; Value i_94221 = c[1]; Value T6_94222 = c[2]; 
Value P15_94223 = ({ const Value t224934[] = {K2_94220, T6_94222}; call(G.at10_4034, undefined, t224934, uint32_t(2)); }); const Value t224935 = K2_94220; needObject(t224935); Value c2_94224 = get(t224935, NM(186), SITE(140789)); Value L5_94225 = get(t224935, NM(207), SITE(140790)); Value d_94226 = ({ const Value t224936[] = {K2_94220}; call(G.dayOf2_3914, undefined, t224936, uint32_t(1)); }); Value s2_94227 = get(i_94221, NM(516), SITE(140791)); Value now4_94228 = ({ const Value t224937 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(13699)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(13700)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(13701)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(13702)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(13703)})}); ({ const Value t224938[] = {Value(function(w15715, "", 1, {d_94226}, 2))}; invoke(t224937, NM(208), SITE(140792), t224938, uint32_t(1)); }); }); double W9_94229 = 27.0;
(void)({ const Value t224939 = P15_94223; ({ const Value t224940[] = {listed({listed({Value((-W9_94229)), Value(0.0)}), listed({Value(((-W9_94229) + 4.0)), Value(3.0)}), listed({Value((W9_94229 - 4.0)), Value(3.0)}), listed({Value(W9_94229), Value(0.0)}), listed({Value((W9_94229 + 2.0)), Value((-1.0))}), listed({Value(((-W9_94229) - 2.0)), Value((-1.0))})}), ({ const Value t224941 = K2_94220; ({ const Value t224942[] = {({ const Value t224943 = K2_94220; ({ const Value t224944[] = {({ const Value t224945 = K2_94220; ({ const Value t224946[] = {({ const Value t224947 = L5_94225; ({ const Value t224948[] = {(truthy(now4_94228) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t224947, NM(193), SITE(140793), t224948, uint32_t(1)); }); })}; invoke(t224945, NM(512), SITE(140794), t224946, uint32_t(1)); }); }), get(L5_94225, NM(104), SITE(140795)), Value(0.1)}; invoke(t224943, NM(480), SITE(140796), t224944, uint32_t(3)); }); })}; invoke(t224941, NM(479), SITE(140797), t224942, uint32_t(1)); }); }), Value(false)}; invoke(t224939, NM(487), SITE(140798), t224940, uint32_t(3)); }); });
if (truthy(now4_94228)) {
{
Value q2_94231 = element(now4_94228, 2.0); double a2_94232 = ({ Value t224951 = ({ const Value t224949[] = {d_94226, element(now4_94228, 0.0), add(element(now4_94228, 0.0), Value(9.0))}; call(G.ease_267, undefined, t224949, uint32_t(3)); }); Jmin(Jmin(1.0, num(t224951)), (1.0 - num(({ const Value t224950[] = {d_94226, Value((num(element(now4_94228, 1.0)) - 8.0)), element(now4_94228, 1.0)}; call(G.ease_267, undefined, t224950, uint32_t(3)); })))); });
{ double y_94233 = 0.0;
for (; (y_94233 < 7.0); (y_94233 = (y_94233 + 1.0))) {
{
(void)({ const Value t224953 = c2_94224; invoke(t224953, NM(119), SITE(140799), nullptr, uint32_t(0)); });
{ double e_94234 = 0.0;
for (; (e_94234 < 90.0); (e_94234 = (e_94234 + 1.0))) {
{
double x_94235 = ({ double t224958 = ((-W9_94229) + (({ double t224957 = ((W9_94229 * 2.0) - (y_94233 * 1.1)); (t224957 * num(({ double t224956 = e_94234; add(Value(t224956), ({ const Value t224955[] = {s2_94227, Value(e_94234), Value(y_94233)}; call(G.hash_268, undefined, t224955, uint32_t(3)); })); }))); }) / 90.0)); (t224958 + (y_94233 * 0.55)); }); double yy_94236 = ({ double t224960 = ((-0.9) + (y_94233 * 0.62)); (t224960 + (0.2 * num(({ const Value t224959[] = {s2_94227, Value(e_94234), Value((y_94233 + 9.0))}; call(G.hash_268, undefined, t224959, uint32_t(3)); })))); }); double R6_94237 = Jmax(1.0, ({ double t224961 = (0.26 - (0.018 * y_94233)); (t224961 * num(get(P15_94223, NM(302), SITE(140800)))); }));
(void)({ const Value t224962 = c2_94224; ({ const Value t224963[] = {add(({ const Value t224964 = P15_94223; ({ const Value t224965[] = {Value(x_94235)}; invoke(t224964, NM(481), SITE(140801), t224965, uint32_t(1)); }); }), Value(R6_94237)), ({ const Value t224966 = P15_94223; ({ const Value t224967[] = {Value(yy_94236)}; invoke(t224966, NM(485), SITE(140802), t224967, uint32_t(1)); }); })}; invoke(t224962, NM(326), SITE(140803), t224963, uint32_t(2)); }); });
(void)({ const Value t224968 = c2_94224; ({ const Value t224969[] = {({ const Value t224970 = P15_94223; ({ const Value t224971[] = {Value(x_94235)}; invoke(t224970, NM(481), SITE(140804), t224971, uint32_t(1)); }); }), ({ const Value t224972 = P15_94223; ({ const Value t224973[] = {Value(yy_94236)}; invoke(t224972, NM(485), SITE(140805), t224973, uint32_t(1)); }); }), Value(R6_94237), Value(0.0), Value(G.TAU54_3905)}; invoke(t224968, NM(275), SITE(140806), t224969, uint32_t(5)); }); });
}
} }
(void)({ const Value t224982 = ({ const Value t224974 = K2_94220; ({ const Value t224975[] = {({ const Value t224976 = K2_94220; ({ const Value t224977[] = {({ const Value t224978 = L5_94225; ({ const Value t224979[] = {({ const Value t224980 = K2_94220; ({ const Value t224981[] = {q2_94231, (truthy(double(i32(y_94233) & i32(1.0))) ? G.BLACK21_3909 : G.WHITE25_3906), Value(0.08)}; invoke(t224980, NM(480), SITE(140807), t224981, uint32_t(3)); }); })}; invoke(t224978, NM(193), SITE(140808), t224979, uint32_t(1)); }); }), get(L5_94225, NM(104), SITE(140809)), Value(0.12)}; invoke(t224976, NM(480), SITE(140810), t224977, uint32_t(3)); }); }), Value(a2_94232)}; invoke(t224974, NM(479), SITE(140811), t224975, uint32_t(2)); }); }); set(c2_94224, NM(27), t224982, SITE(140812)); t224982; });
(void)({ const Value t224983 = c2_94224; invoke(t224983, NM(204), SITE(140813), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t224984 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3987(K2_94220, P15_94223, (W9_94229 - 1.0), 2.8, t224984, element(now4_94228, 3.0), undefined); });
}
}
if (truthy(({ const Value t224985 = now4_94228; !truthy(t224985) ? t224985 : Value(less(get(L5_94225, NM(502), SITE(140814)), Value(0.4), 1)); }))) {
(void)({ const Value t224986[] = {K2_94220, get(i_94221, NM(103), SITE(140815)), Value((num(get(i_94221, NM(522), SITE(140816))) - 1.0)), Value(4.0), s2_94227, Value(30.0), made(SHAPE(182), {TX(1078)})}; call(G.crowd3_4036, undefined, t224986, uint32_t(7)); });
}
return undefined;
}
// walkers 126825
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94954 = c[0]; Value q2_94955 = c[1]; Value T6_94956 = c[2]; 
double n3_94957 = (2.0 + double(i32((num(({ const Value t227047 = T6_94956; ({ const Value t227048[] = {Value(3.0)}; invoke(t227047, NM(61), SITE(141936), t227048, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94958 = 0.0;
for (; (j_94958 < n3_94957); (j_94958 = (j_94958 + 1.0))) {
{
double s2_94959 = ({ double t227050 = (num(get(q2_94955, NM(532), SITE(141937))) * 5.0); (t227050 + j_94958); }); double dir_94960 = (less(({ const Value t227051[] = {Value(s2_94959), Value(1.0)}; call(G.hash_268, undefined, t227051, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227055 = listOf(({ const Value t227052[] = {get(K2_94954, NM(507), SITE(141938)), Value((0.95 + (0.35 * num(({ const Value t227053[] = {Value(s2_94959), Value(2.0)}; call(G.hash_268, undefined, t227053, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t227054[] = {Value(s2_94959), Value(3.0)}; call(G.hash_268, undefined, t227054, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_3977, undefined, t227052, uint32_t(5)); })); Value u_94961 = element(t227055, 0.0); Value a2_94962 = element(t227055, 1.0); Value g_94963 = get(get(K2_94954, NM(186), SITE(141939)), NM(30), SITE(141940));
if (less(a2_94962, Value(0.02), 0)) {
continue;
}
(void)({ Value t227057 = get(K2_94954, NM(186), SITE(141941)); ({ const double t227056 = (num(g_94963) * num(a2_94962)); set(t227057, NM(30), Value(t227056), SITE(141942)); t227056; }); });
(void)({ const Value t227058 = K2_94954; ({ const Value t227059[] = {({ Value t227060 = get(q2_94955, NM(103), SITE(141943)); add(t227060, Value((dir_94960 * num(u_94961)))); }), Value((num(({ Value t227062 = get(q2_94955, NM(522), SITE(141944)); add(t227062, Value((0.5 * num(({ const Value t227061[] = {Value(s2_94959), Value(4.0)}; call(G.hash_268, undefined, t227061, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t227063 = object(4); copyInto(t227063, ({ const Value t227064 = K2_94954; ({ const Value t227065[] = {Value(s2_94959)}; invoke(t227064, NM(578), SITE(141945), t227065, uint32_t(1)); }); })); t227063->put(NM(370), Value(dir_94960)); t227063->put(NM(784), ({ const Value t227066[] = {u_94961}; call(G.step3_4078, undefined, t227066, uint32_t(1)); })); t227063->put(NM(84), element(listed({({ 0.0; undefined; }), TX(510), ({ 0.0; undefined; }), TX(1077)}), double(i32(s2_94959) & i32(3.0)))); Value{t227063}; })}; invoke(t227058, NM(579), SITE(141946), t227059, uint32_t(3)); }); });
(void)({ const Value t227067 = g_94963; set(get(K2_94954, NM(186), SITE(141947)), NM(30), t227067, SITE(141948)); t227067; });
}
} }
return undefined;
}
// couple 127105
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95157 = c[0]; Value q2_95158 = c[1]; Value T6_95159 = c[2]; 
Value P15_95160 = ({ const Value t227719[] = {K2_95157, T6_95159}; call(G.at11_4073, undefined, t227719, uint32_t(2)); });
(void)({ const Value t227720 = P15_95160; ({ const Value t227721[] = {listed({listed({listed({Value((-0.9)), Value(0.45)}), listed({Value(0.9), Value(0.45)})}), listed({listed({Value((-0.9)), Value(0.85)}), listed({Value(0.9), Value(0.85)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.85)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.85)})})}), ({ const Value t227723 = ({ const Value t227722[] = {K2_95157}; call(G.near6_3193, undefined, t227722, uint32_t(1)); }); ({ const Value t227724[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t227723, undefined, t227724, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_95160, NM(302), SITE(142354))))))}; invoke(t227720, NM(210), SITE(142355), t227721, uint32_t(3)); }); });
(void)({ const Value t227725 = K2_95157; ({ const Value t227726[] = {Value((num(get(q2_95158, NM(103), SITE(142356))) - 0.3)), get(q2_95158, NM(522), SITE(142357)), ({ Obj* t227727 = object(3); copyInto(t227727, ({ const Value t227728 = K2_95157; ({ const Value t227729[] = {get(q2_95158, NM(532), SITE(142358))}; invoke(t227728, NM(578), SITE(142359), t227729, uint32_t(1)); }); })); t227727->put(NM(361), TX(1323)); t227727->put(NM(370), Value(1.0)); Value{t227727}; })}; invoke(t227725, NM(579), SITE(142360), t227726, uint32_t(3)); }); });
(void)({ const Value t227730 = K2_95157; ({ const Value t227731[] = {add(get(q2_95158, NM(103), SITE(142361)), Value(0.35)), get(q2_95158, NM(522), SITE(142362)), ({ Obj* t227732 = object(3); copyInto(t227732, ({ const Value t227733 = K2_95157; ({ const Value t227734[] = {add(get(q2_95158, NM(532), SITE(142363)), Value(47.0))}; invoke(t227733, NM(578), SITE(142364), t227734, uint32_t(1)); }); })); t227732->put(NM(361), TX(1323)); t227732->put(NM(370), Value((-1.0))); Value{t227732}; })}; invoke(t227730, NM(579), SITE(142365), t227731, uint32_t(3)); }); });
return undefined;
}
// bay2 127884
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value X_95587 = c[0]; Value z_95588 = c[1]; Value base11_95589 = c[2]; Value k_95590 = c[3]; Value sd_95591 = c[4]; 
return Value((less(z_95588, Value(72.0), 0) ? (num(base11_95589) - 1.2) : (less(z_95588, Value(800.0), 0) ? (-8.0) : (less(z_95588, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t228716[] = {sd_95591, add(k_95590, Value(100.0)), X_95587, Value((num(z_95588) * 0.3))}; call(G.ribs2_4125, undefined, t228716, uint32_t(4)); }))))))));
}
// leftHand 128944
Value w16010(const Call& c) { (void)c;     Value w_95893 = c[0]; 
return Value((equal(({ Value t229315; t229315 = ({ const Value t229316 = get(w_95893, NM(104), SITE(143219)); if (t229316.none()) goto L229314; get(t229316, NM(271), SITE(143220)); }); L229314: t229315; }), TX(13)) && !truthy(get(w_95893, NM(457), SITE(143221)))));
}
// function 129376
Value w16062(const Call& c) { (void)c; Value self = c.self;    Value a2_96117 = c[0]; Value b_96118 = c[1]; 
Value out10_96119 = Value(array());
(void)({ const Value t229716 = self; ({ const Value t229717[] = {Value((num(add(a2_96117, b_96118)) / 2.0)), Value(function(w16063, "", 1, {a2_96117, b_96118, out10_96119}, 2)), Value(1100.0), Value(4.0)}; invoke(t229716, NM(1937), SITE(143587), t229717, uint32_t(4)); }); });
return out10_96119;
}
// e 131043
Value f16125(Value x_96310, Value u_96311, Value o_96312, double y_96313, Value a2_96304) { 
return ({ const Value t229946[] = {add(element(x_96310, 0.0), u_96311), add(element(x_96310, 1.0), o_96312), add(element(x_96310, 2.0), Value(y_96313))}; call(a2_96304, undefined, t229946, uint32_t(3)); });
}
// wet7 131763
bool f16201(Value z_96830, double a2_96823, Value b_96824, Value c2_96821) { 
{ double X_96831 = a2_96823;
for (; less(Value(X_96831), b_96824, 2); (void)(X_96831 = (X_96831 + 150.0))) {
{
Value p_96832 = ({ Obj* t230722 = object(2); t230722->put(NM(103), Value(X_96831)); copyInto(t230722, ({ const Value t230723 = get(c2_96821, NM(174), SITE(144156)); ({ const Value t230724[] = {Value(X_96831), Value(object())}; invoke(t230723, NM(1197), SITE(144157), t230724, uint32_t(2)); }); })); Value{t230722}; }); Value h4_96833 = ({ const Value t230725 = c2_96821; ({ const Value t230726[] = {Value(X_96831), z_96830}; invoke(t230725, NM(12), SITE(144158), t230726, uint32_t(2)); }); });
(void)({ p_96832; undefined; });
if (!equal(({ const Value t230727 = c2_96821; ({ const Value t230728[] = {Value(X_96831), z_96830, h4_96833}; invoke(t230727, NM(777), SITE(144159), t230728, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// of2 132622
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value set8_97154 = c[0]; Value n3_97155 = c[1]; 
Value id_97156 = add(set8_97154, n3_97155);
Value q2_97157 = ({ const Value t231093 = G.READ_4382; ({ const Value t231094[] = {id_97156}; invoke(t231093, NM(75), SITE(144415), t231094, uint32_t(1)); }); });
if (!truthy(q2_97157)) {
{
Value l_97158 = ({ const Value t231096 = ({ Value t231095 = element(G.MIX2_4381, set8_97154); element(t231095, add(n3_97155, Value(1.0))); }); ({ const Value t231097[] = {TX(1)}; invoke(t231096, NM(20), SITE(144416), t231097, uint32_t(1)); }); });
(void)({ const Value t231098 = G.READ_4382; ({ const Value t231099[] = {id_97156, (q2_97157 = made(SHAPE(2251), {element(l_97158, 0.0), f16250(element(l_97158, 1.0)), f16250(element(l_97158, 2.0)), (equal(element(l_97158, 3.0), TX(114)) ? null : element(l_97158, 3.0)), f16250(element(l_97158, 4.0)), (equal(element(l_97158, 5.0), TX(114)) ? null : element(l_97158, 5.0)), element(l_97158, 6.0), Value(equal(element(l_97158, 7.0), TX(53))), Value(equal(element(l_97158, 7.0), TX(1402))), ({ Value t231100 = G.FROM_4380; element(t231100, element(element(G.MIX2_4381, set8_97154), 0.0)); })}))}; invoke(t231098, NM(76), SITE(144417), t231099, uint32_t(2)); }); });
}
}
return q2_97157;
}
// zone 134520
Value f16410(Value q2_98190, Value ZONES_98186) { 
return element(ZONES_98186, std::floor(Jmod((Jmod((num(q2_98190) / 64.0), 4.0) + 4.0), 4.0)));
}
// box 135508
Value w16446(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_98338 = c.fn->held_()[0]; const Value a2_98341 = c.fn->held_()[1]; const Value sc_98337 = c.fn->held_()[2]; const Value out10_98340 = c.fn->held_()[3]; const Value at19_98339 = c.fn->held_()[4];  Value s0_98363 = c[0]; Value s1_98364 = c[1]; Value o0_98365 = c[2]; Value o1_98366 = c[3]; Value y02_98367 = c[4]; Value y12_98368 = c[5]; Value c2_98369 = c[6]; Value t234010 = c[7]; if (t234010.undef()) t234010 = Value(3.0); Value k_98370 = t234010; Value t234011 = c[8]; if (t234011.undef()) t234011 = Value(0.0); Value lamps4_98371 = t234011; 
(void)({ const Value t234012 = L5_98338; ({ const Value t234013[] = {f16442(s0_98363, o0_98365, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o1_98366, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o1_98366, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o0_98365, y12_98368, sc_98337, out10_98340, at19_98339), f16444(c2_98369, 0.86, k_98370), k_98370}; invoke(t234012, NM(767), SITE(145888), t234013, uint32_t(6)); }); });
(void)({ const Value t234014 = L5_98338; ({ const Value t234015[] = {f16442(s1_98364, o1_98366, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o0_98365, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o0_98365, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o1_98366, y12_98368, sc_98337, out10_98340, at19_98339), f16444(c2_98369, 0.7, k_98370), k_98370}; invoke(t234014, NM(767), SITE(145889), t234015, uint32_t(6)); }); });
(void)({ const Value t234016 = L5_98338; ({ const Value t234017[] = {f16442(s1_98364, o0_98365, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o0_98365, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o0_98365, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o0_98365, y12_98368, sc_98337, out10_98340, at19_98339), f16444(c2_98369, 0.76, k_98370), k_98370}; invoke(t234016, NM(767), SITE(145890), t234017, uint32_t(6)); }); });
if (less(y12_98368, Value(0.5), 1)) {
(void)({ const Value t234018 = L5_98338; ({ const Value t234019[] = {f16442(s0_98363, o1_98366, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o1_98366, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o1_98366, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o1_98366, y12_98368, sc_98337, out10_98340, at19_98339), f16444(c2_98369, 0.92, k_98370), k_98370}; invoke(t234018, NM(767), SITE(145891), t234019, uint32_t(6)); }); });
}
(void)({ const Value t234020 = L5_98338; ({ const Value t234021[] = {f16442(s0_98363, o0_98365, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o1_98366, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o1_98366, y12_98368, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o0_98365, y12_98368, sc_98337, out10_98340, at19_98339), f16444(c2_98369, 1.05, k_98370), k_98370}; invoke(t234020, NM(767), SITE(145892), t234021, uint32_t(6)); }); });
if (truthy(({ const bool t234022 = less(y02_98367, Value(1.0), 1); !t234022 ? Value(t234022) : lamps4_98371; }))) {
{
double x_98372 = ((num(s1_98364) - num(s0_98363)) / 2.0);
(void)({ const Value t234023[] = {made(SHAPE(2277), {a2_98341}), L5_98338, add(s0_98363, Value(x_98372)), listed({listed({Value(x_98372), o0_98365}), listed({Value(x_98372), o1_98366}), listed({Value((-x_98372)), o1_98366}), listed({Value((-x_98372)), o0_98365})}), Value(function(w16447, "", 0, {y02_98367}, 2)), c2_98369, listed({Value((-x_98372)), Value(x_98372), o0_98365, o1_98366}), lamps4_98371}; call(G.soffit_4298, undefined, t234023, uint32_t(8)); });
}
} else {
if (less(y02_98367, Value(1.0), 1)) {
(void)({ const Value t234024 = L5_98338; ({ const Value t234025[] = {f16442(s1_98364, o0_98365, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s1_98364, o1_98366, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o1_98366, y02_98367, sc_98337, out10_98340, at19_98339), f16442(s0_98363, o0_98365, y02_98367, sc_98337, out10_98340, at19_98339), f16444(c2_98369, (equal(k_98370, Value(3.0)) ? 0.95 : 0.55), k_98370), (equal(k_98370, Value(3.0)) ? Value(G.CEIL_4297) : k_98370)}; invoke(t234024, NM(767), SITE(145893), t234025, uint32_t(6)); }); });
}
}
return undefined;
}
// function 136049
Value w16490(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98493 = c.fn->held_()[0]; Box* i_98550 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_98514 = c.fn->held_()[2]; const Value side8_98512 = c.fn->held_()[3];  Value v_98552 = c[0]; 
return Value((num(v_98552) * (0.9 + (0.3 * num(({ const Value t234487[] = {get(w_98493, NM(516), SITE(146216)), add(Value(6230.0), i_98550->v), s2_98514, side8_98512}; call(G.hash_268, undefined, t234487, uint32_t(4)); }))))));
}
// function 136186
Value w16508(const Call& c) { (void)c;   const Value s2_98637 = c.fn->held_()[0];  Value q2_98639 = c[0]; 
return Value((less(s2_98637, Value((num(get(q2_98639, NM(60), SITE(146308))) - 2.0)), 1) && less(s2_98637, add(get(q2_98639, NM(129), SITE(146309)), Value(2.0)), 0)));
}
// function 136558
Value w16596(const Call& c) { (void)c;     Value f3_99107 = c[0]; 
return add(get(f3_99107, NM(770), SITE(146713)), Value(0.5));
}
// function 136721
Value w16633(const Call& c) { (void)c;   const Value clip2_99330 = c.fn->held_()[0]; const Value side8_99334 = c.fn->held_()[1]; const Value z0_99341 = c.fn->held_()[2]; const Value k_99323 = c.fn->held_()[3];  Value f3_99342 = c[0]; 
Value z2_99343 = (truthy(clip2_99330) ? ({ const Value t235584[] = {side8_99334, get(f3_99342, NM(103), SITE(146826)), z0_99341}; call(clip2_99330, undefined, t235584, uint32_t(3)); }) : z0_99341); Value shut3_99344 = ({ const Value t235587 = clip2_99330; !truthy(t235587) ? t235587 : ({ const Value t235585 = get(get(k_99323, NM(1424), SITE(146827)), NM(2939), SITE(146828)); ({ const Value t235586[] = {Value(function(w16634, "", 1, {f3_99342}, 2))}; invoke(t235585, NM(73), SITE(146829), t235586, uint32_t(1)); }); }); });
return Value((less(side8_99334, Value(0.0), 0) ? ({ double t235588 = (30.0 - num(z2_99343)); Jmin(t235588, (truthy(shut3_99344) ? (-8.6) : (-num(get(f3_99342, NM(768), SITE(146830)))))); }) : ({ double t235589 = (num(add(get(f3_99342, NM(770), SITE(146831)), z2_99343)) - 35.6); Jmax(t235589, num((truthy(shut3_99344) ? add(get(f3_99342, NM(770), SITE(146832)), Value(1.6)) : get(f3_99342, NM(774), SITE(146833))))); })));
}
// function 136826
Value w16668(const Call& c) { (void)c;   const Value o_99487 = c.fn->held_()[0]; const Value e_99491 = c.fn->held_()[1];  Value f3_99493 = c[0]; 
return add(({ const Value t235814[] = {f3_99493}; call(o_99487, undefined, t235814, uint32_t(1)); }), e_99491);
}
// at19 136924
Value f16708(Value p_99673, Value o2_99674, Value y_99675, Value pt_99662) { 
return ({ const Value t236012[] = {p_99673, o2_99674, Value((num(y_99675) - num(get(p_99673, NM(552), SITE(147138)))))}; call(pt_99662, undefined, t236012, uint32_t(3)); });
}
Value w16708(const Call& c) { (void)c; const Value pt_99662 = c.fn->held_()[0]; return Value(f16708(c[0], c[1], c[2], pt_99662)); }
// make4 137594
Value w16785(const Call& c) { (void)c;     Value q2_100061 = c[0]; Value roof6_100062 = c[1]; Value how_100063 = c[2]; 
return made(SHAPE(2298), {get(q2_100061, NM(1874), SITE(147719)), get(q2_100061, NM(124), SITE(147720)), get(q2_100061, NM(321), SITE(147721)), get(q2_100061, NM(322), SITE(147722)), get(q2_100061, NM(368), SITE(147723)), get(q2_100061, NM(369), SITE(147724)), get(q2_100061, NM(4), SITE(147725)), get(q2_100061, NM(140), SITE(147726)), get(q2_100061, NM(186), SITE(147727)), get(q2_100061, NM(857), SITE(147728)), get(q2_100061, NM(204), SITE(147729)), get(q2_100061, NM(13), SITE(147730)), get(q2_100061, NM(433), SITE(147731)), get(q2_100061, NM(15), SITE(147732)), get(q2_100061, NM(496), SITE(147733)), get(q2_100061, NM(126), SITE(147734)), ({ const Value t236600 = roof6_100062; truthy(t236600) ? t236600 : null; }), how_100063, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// clocks 138783
Value w16833(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_8151;
}
// wall 138792
Value w16842(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall4_8147;
}
// quad 141093
Value w16931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100501 = c[0]; Value b_100502 = c[1]; Value c2_100503 = c[2]; Value d_100504 = c[3]; Value col_100505 = c[4]; Value t237625 = c[5]; if (t237625.undef()) t237625 = Value(3.0); Value k_100506 = t237625; Value t237626 = c[6]; if (t237626.undef()) t237626 = G.Z22_4726; Value wa_100507 = t237626; Value t237627 = c[7]; if (t237627.undef()) t237627 = G.Z22_4726; Value wb_100508 = t237627; Value t237628 = c[8]; if (t237628.undef()) t237628 = G.Z22_4726; Value wc2_100509 = t237628; Value t237629 = c[9]; if (t237629.undef()) t237629 = G.Z22_4726; Value wd_100510 = t237629; Value t237630 = c[10]; if (t237630.undef()) t237630 = col_100505; Value c22_100511 = t237630; 
(void)({ const Value t237631 = self; ({ Arr* t237632 = array(4); t237632->push(a2_100501); t237632->push(col_100505); t237632->push(k_100506); spread(t237632, wa_100507); const Value t237632r = invoke(t237631, NM(691), SITE(148447), t237632->a, uint32_t(t237632->n)); keep(t237632); t237632r; }); });
(void)({ const Value t237633 = self; ({ Arr* t237634 = array(4); t237634->push(b_100502); t237634->push(col_100505); t237634->push(k_100506); spread(t237634, wb_100508); const Value t237634r = invoke(t237633, NM(691), SITE(148448), t237634->a, uint32_t(t237634->n)); keep(t237634); t237634r; }); });
(void)({ const Value t237635 = self; ({ Arr* t237636 = array(4); t237636->push(c2_100503); t237636->push(c22_100511); t237636->push(k_100506); spread(t237636, wc2_100509); const Value t237636r = invoke(t237635, NM(691), SITE(148449), t237636->a, uint32_t(t237636->n)); keep(t237636); t237636r; }); });
(void)({ const Value t237637 = self; ({ Arr* t237638 = array(4); t237638->push(a2_100501); t237638->push(col_100505); t237638->push(k_100506); spread(t237638, wa_100507); const Value t237638r = invoke(t237637, NM(691), SITE(148450), t237638->a, uint32_t(t237638->n)); keep(t237638); t237638r; }); });
(void)({ const Value t237639 = self; ({ Arr* t237640 = array(4); t237640->push(c2_100503); t237640->push(c22_100511); t237640->push(k_100506); spread(t237640, wc2_100509); const Value t237640r = invoke(t237639, NM(691), SITE(148451), t237640->a, uint32_t(t237640->n)); keep(t237640); t237640r; }); });
(void)({ const Value t237641 = self; ({ Arr* t237642 = array(4); t237642->push(d_100504); t237642->push(c22_100511); t237642->push(k_100506); spread(t237642, wd_100510); const Value t237642r = invoke(t237641, NM(691), SITE(148452), t237642->a, uint32_t(t237642->n)); keep(t237642); t237642r; }); });
return undefined;
}
// function 142461
Value w17158(const Call& c) { (void)c;   Box* X_101684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_101685 = c[0]; 
return Value((({ Value t240154 = add(X_101684->v, Value(1.8)); less(t240154, get(q2_101685, NM(103), SITE(150586)), 1); }) && ({ Value t240155 = X_101684->v; less(t240155, add(get(q2_101685, NM(101), SITE(150587)), Value(0.1)), 0); })));
}
// over 142597
Value w17180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101831 = c[0]; Value X_101832 = c[1]; 
return Value(({ Value t240347 = ({ const Value t240343 = self; ({ const Value t240344[] = {p_101831, Value((-1.0)), add(get(p_101831, NM(768), SITE(150763)), Value(0.01)), X_101832}; invoke(t240343, NM(775), SITE(150764), t240344, uint32_t(4)); }); }); Jmin(num(t240347), num(({ const Value t240345 = self; ({ const Value t240346[] = {p_101831, Value(1.0), add(get(p_101831, NM(774), SITE(150765)), Value(0.01)), X_101832}; invoke(t240345, NM(775), SITE(150766), t240346, uint32_t(4)); }); }))); }));
}
// paint 143488
Value w17291(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102643 = c[0]; 
Value m3_102644 = ({ const Value t242049 = self; ({ const Value t242050[] = {q2_102643}; invoke(t242049, NM(3533), SITE(152623), t242050, uint32_t(1)); }); });
Value r4_102645 = undefined;
do {
(void)(r4_102645 = ({ const Value t242051 = m3_102644; invoke(t242051, NM(113), SITE(152624), nullptr, uint32_t(0)); }));
} while (!truthy(get(r4_102645, NM(1082), SITE(152625))));
return get(r4_102645, NM(114), SITE(152626));
}
// function 143973
Value w17335(const Call& c) { (void)c;     Value q2_102864 = c[0]; 
return Value(equal(element(q2_102864, 1.0), TX(120)));
}
// function 144094
Value w17356(const Call& c) { (void)c;   const Value r4_102951 = c.fn->held_()[0]; Box* l_102950 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_102953 = c.fn->held_()[2];  Value __102955 = c[0]; Value i_102956 = c[1]; 
double a2_102957 = Jmax(0.0, (num(i_102956) - num(r4_102951))); double b_102958 = ({ Value t242952 = lengthOf(l_102950->v, SITE(153517)); Jmin(num(t242952), num(add(add(i_102956, r4_102951), Value(1.0)))); });
return Value((({ Value t242953 = element(s2_102953, b_102958); (num(t242953) - num(element(s2_102953, a2_102957))); }) / (b_102958 - a2_102957)));
}
// function 146321
Value w17514(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K2_103455 = c.fn->held_()[0]; const Value m3_103492 = c.fn->held_()[1]; const Value id_103493 = c.fn->held_()[2];   
return ({ const Value t244238 = K2_103455; ({ const Value t244239[] = {get(m3_103492, NM(481), SITE(154656)), get(m3_103492, NM(522), SITE(154657)), ({ Obj* t244240 = object(2); copyInto(t244240, ({ const Value t244241[] = {m3_103492, K2_103455}; call(G.herdsman_2269, undefined, t244241, uint32_t(2)); })); t244240->put(NM(370), ({ const Value t244247 = ({ Value t244243; t244243 = ({ const Value t244246 = ({ const Value t244244 = get(self, NM(780), SITE(154658)); ({ const Value t244245[] = {id_103493}; invoke(t244244, NM(75), SITE(154659), t244245, uint32_t(1)); }); }); if (t244246.none()) goto L244242; get(t244246, NM(428), SITE(154660)); }); L244242: t244243; }); truthy(t244247) ? t244247 : Value(1.0); })); Value{t244240}; })}; invoke(t244238, NM(579), SITE(154661), t244239, uint32_t(3)); }); });
}
// at 146644
Value w17556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103730 = c[0]; Value o_103731 = c[1]; Value h4_103732 = c[2]; 
Value A3_103733 = get(self, NM(1510), SITE(154996)); Value p_103734 = ({ const Value t244644 = get(A3_103733, NM(1565), SITE(154997)); ({ const Value t244645[] = {s2_103730, ({ const Value t244647 = self; Value t244646 = get(t244647, NM(3590), SITE(154998)); if (!truthy(t244646)) { t244646 = Value(object()); set(t244647, NM(3590), t244646, SITE(154999)); } t244646; })}; invoke(t244644, NM(81), SITE(155000), t244645, uint32_t(2)); }); }); Value e_103735 = get(A3_103733, NM(287), SITE(155001));
return listed({Value(({ Value t244649 = ({ Value t244648 = get(p_103734, NM(7), SITE(155002)); add(t244648, Value((std::cos(num(get(p_103734, NM(60), SITE(155003)))) * num(o_103731)))); }); (num(t244649) - num(element(e_103735, 0.0))); })), Value(({ Value t244650 = add(get(p_103734, NM(8), SITE(155004)), h4_103732); (num(t244650) - num(element(e_103735, 1.0))); })), Value(({ Value t244652 = ({ Value t244651 = get(p_103734, NM(522), SITE(155005)); add(t244651, Value((std::sin(num(get(p_103734, NM(60), SITE(155006)))) * num(o_103731)))); }); (num(t244652) - num(element(e_103735, 2.0))); }))});
}
// THROW 147220
Value w17597(const Call& c) { (void)c;     Value attr_104114 = c[0]; Value body3_104115 = c[1]; Value cut3_104116 = c[2]; 
return listed({glue({TX(13960), attr_104114, TX(13966), body3_104115, TX(13967)}), glue({TX(13968), cut3_104116, TX(13969)})});
}
// function 149343
Value w17743(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_104885 = c.fn->held_()[0]; const Value L5_104886 = c.fn->held_()[1];   
return ({ const Value t248280 = get(self, NM(1195), SITE(158148)); ({ const Value t248281[] = {self, K2_104885, L5_104886}; invoke(t248280, NM(1196), SITE(158149), t248281, uint32_t(3)); }); });
}
// function 149587
Value w17775(const Call& c) { (void)c;   const Value v_105049 = c.fn->held_()[0];  Value q2_105065 = c[0]; 
return ({ const Value t248543 = ({ const Value t248541 = ({ const Value t248539 = get(q2_105065, NM(171), SITE(158372)); !truthy(t248539) ? t248539 : Value(less(get(q2_105065, NM(473), SITE(158373)), Value(90.0), 0)); }); !truthy(t248541) ? t248541 : Value(less(({ const Value t248540 = get(get(q2_105065, NM(171), SITE(158374)), NM(370), SITE(158375)); !t248540.none() ? t248540 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t248543) ? t248543 : Value((std::fabs((num(({ const Value t248542 = get(get(q2_105065, NM(171), SITE(158376)), NM(296), SITE(158377)); truthy(t248542) ? t248542 : Value(0.0); })) - num(v_105049))) < (std::fabs(num(v_105049)) * 0.28))); });
}
// stir 149639
Value w17779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_105086 = c[0]; Value L5_105087 = c[1]; Value st6_105088 = c[2]; Value s2_105089 = c[3]; Value side8_105090 = c[4]; Value wind_105091 = c[5]; Value time_105092 = c[6]; 
Value C7_105093 = get(self, NM(3180), SITE(158427)); Value T6_105094 = get(self, NM(1565), SITE(158428)); Value W9_105095 = get(self, NM(4), SITE(158429)); Value here3_105096 = get(K2_105086, NM(504), SITE(158430)); Value O2_105097 = get(self, NM(1195), SITE(158431)); Value D11_105098 = ({ const Value t248586[] = {W9_105095}; call(G.dustOf_2548, undefined, t248586, uint32_t(1)); });
(void)({ const Value t248587 = C7_105093; ({ const Value t248588[] = {self}; invoke(t248587, NM(1293), SITE(158432), t248588, uint32_t(1)); }); });
(void)({ const Value t248589 = D11_105098; ({ const Value t248590[] = {K2_105086, get(O2_105097, NM(807), SITE(158433)), made(SHAPE(2433), {s2_105089, ({ const Value t248591 = get(st6_105088, NM(296), SITE(158434)); truthy(t248591) ? t248591 : Value(0.0); }), Value((30.0 - num(side8_105090))), ({ const Value t248592 = get(st6_105088, NM(85), SITE(158435)); truthy(t248592) ? t248592 : Value(4.5); }), Value(less(({ const Value t248593 = get(st6_105088, NM(442), SITE(158436)); truthy(t248593) ? t248593 : Value(0.0); }), Value(0.4), 1)), get(K2_105086, NM(559), SITE(158437)), ({ const Value t248594 = get(st6_105088, NM(661), SITE(158438)); truthy(t248594) ? t248594 : Value(0.0); }), ({ const Value t248598 = ({ Value t248596; t248596 = ({ const Value t248597 = get(st6_105088, NM(1146), SITE(158439)); if (t248597.none()) goto L248595; get(t248597, NM(392), SITE(158440)); }); L248595: t248596; }); truthy(t248598) ? t248598 : Value(0.0); }), Value((truthy(wind_105091) ? ({ double t248601 = ({ Value t248599 = element(wind_105091, 0.0); (num(t248599) * num(element(get(self, NM(1600), SITE(158441)), 0.0))); }); (t248601 + ({ Value t248600 = element(wind_105091, 2.0); (num(t248600) * num(element(get(self, NM(1600), SITE(158442)), 2.0))); })); }) : 0.0))})}; invoke(t248589, NM(655), SITE(158443), t248590, uint32_t(3)); }); });
for (Walk t248602(get(D11_105098, NM(117), SITE(158444))); t248602.next();) { Value p_105104 = t248602.now();
{
if (equal(get(p_105104, NM(83), SITE(158445)), TX(1216))) {
continue;
}
Value q2_105105 = ({ const Value t248603 = T6_105094; ({ const Value t248604[] = {get(p_105104, NM(481), SITE(158446)), Value(object())}; invoke(t248603, NM(81), SITE(158447), t248604, uint32_t(2)); }); });
(void)({ const Value t248605 = q2_105105; const Value t248607 = get(t248605, NM(8), SITE(158448)); const Value t248608 = add(t248607, ({ const Value t248610 = p_105104; Value t248609 = get(t248610, NM(472), SITE(158449)); if (t248609.none()) { t248609 = ({ const Value t248611 = get(st6_105088, NM(627), SITE(158451)); truthy(t248611) ? t248611 : Value(0.0); }); set(t248610, NM(472), t248609, SITE(158450)); } t248609; })); set(t248605, NM(8), t248608, SITE(158452)); t248608; });
double l_105106 = (30.0 - num(get(p_105104, NM(522), SITE(158453)))); Value x_105107 = ({ Value t248612 = get(q2_105105, NM(7), SITE(158454)); add(t248612, Value((std::cos(num(get(q2_105105, NM(60), SITE(158455)))) * l_105106))); }); Value z_105108 = ({ Value t248613 = get(q2_105105, NM(522), SITE(158456)); add(t248613, Value((std::sin(num(get(q2_105105, NM(60), SITE(158457)))) * l_105106))); }); double u_105109 = ({ Value t248614 = get(p_105104, NM(174), SITE(158458)); (num(t248614) / num(get(p_105104, NM(101), SITE(158459)))); });
if (truthy(get(p_105104, NM(203), SITE(158460)))) {
{
bool blade_105110 = (equal(get(p_105104, NM(83), SITE(158461)), TX(1119)) && less(get(p_105104, NM(127), SITE(158462)), Value(0.5), 0));
(void)({ const Value t248615 = C7_105093; ({ const Value t248616[] = {x_105107, ({ Value t248617 = get(q2_105105, NM(8), SITE(158463)); add(t248617, get(p_105104, NM(140), SITE(158464))); }), z_105108, Value(Jmax(0.035, (num((blade_105110 ? Value(0.05) : get(p_105104, NM(61), SITE(158465)))) * 1.6))), (blade_105110 ? ({ const Value t248618 = L5_105087; ({ const Value t248619[] = {listed({Value(96.0), Value(138.0), Value(58.0)})}; invoke(t248618, NM(193), SITE(158466), t248619, uint32_t(1)); }); }) : (equal(get(p_105104, NM(83), SITE(158471)), TX(12328)) ? get(p_105104, NM(178), SITE(158467)) : ({ const Value t248620 = K2_105086; ({ const Value t248621[] = {({ const Value t248622 = get(p_105104, NM(186), SITE(158468)); truthy(t248622) ? t248622 : get(p_105104, NM(178), SITE(158469)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t248620, NM(480), SITE(158470), t248621, uint32_t(3)); }); }))), Value(0.95)}; invoke(t248615, NM(261), SITE(158472), t248616, uint32_t(6)); }); });
}
} else {
if (equal(get(p_105104, NM(83), SITE(158473)), TX(2767))) {
{
double deep4_105111 = ({ double t248625 = ({ double t248623 = (num(x_105107) - num(element(get(self, NM(287), SITE(158474)), 0.0))); (t248623 * num(element(get(self, NM(1823), SITE(158475)), 0.0))); }); (t248625 + ({ double t248624 = (num(z_105108) - num(element(get(self, NM(287), SITE(158476)), 2.0))); (t248624 * num(element(get(self, NM(1823), SITE(158477)), 2.0))); })); });
(void)({ const Value t248626 = C7_105093; ({ const Value t248627[] = {x_105107, ({ Value t248629 = get(q2_105105, NM(8), SITE(158478)); add(t248629, Value(({ Value t248628 = get(p_105104, NM(140), SITE(158479)); Jmax(num(t248628), (num(get(p_105104, NM(61), SITE(158480))) * 0.7)); }))); }), z_105108, Value((num(get(p_105104, NM(61), SITE(158481))) * 1.3)), ({ const Value t248630 = get(p_105104, NM(186), SITE(158482)); truthy(t248630) ? t248630 : get(p_105104, NM(178), SITE(158483)); }), Value(({ double t248636 = (({ Value t248631 = get(p_105104, NM(152), SITE(158484)); (num(t248631) * Jmin(1.0, (num(get(p_105104, NM(174), SITE(158485))) * 30.0))); }) * Jpow((1.0 - u_105109), 1.2)); (t248636 * (less(get(p_105104, NM(61), SITE(158486)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t248632[] = {Value(((deep4_105111 - 5.0) / 14.0))}; call(G.clamp4_264, undefined, t248632, uint32_t(1)); })))) : ({ Value t248635 = ({ const Value t248633[] = {Value(((deep4_105111 - 0.9) / 0.9))}; call(G.clamp4_264, undefined, t248633, uint32_t(1)); }); (num(t248635) / Jmax(0.05, num(({ const Value t248634[] = {Value(((deep4_105111 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t248634, uint32_t(1)); })))); }))); })), Value(({ double t248638 = ({ Value t248637 = get(p_105104, NM(140), SITE(158487)); Jmax(num(t248637), (num(get(p_105104, NM(61), SITE(158488))) * 0.7)); }); (t248638 + (0.2 * num(get(p_105104, NM(61), SITE(158489))))); }))}; invoke(t248626, NM(261), SITE(158490), t248627, uint32_t(7)); }); });
}
} else {
(void)({ const Value t248639 = C7_105093; ({ const Value t248640[] = {x_105107, ({ Value t248642 = ({ Value t248641 = get(q2_105105, NM(8), SITE(158491)); add(t248641, get(p_105104, NM(140), SITE(158492))); }); add(t248642, Value((num(get(p_105104, NM(61), SITE(158493))) * 0.4))); }), z_105108, Value((num(get(p_105104, NM(61), SITE(158494))) * 1.1)), ({ const Value t248643 = get(p_105104, NM(186), SITE(158495)); truthy(t248643) ? t248643 : get(p_105104, NM(178), SITE(158496)); }), Value((({ Value t248644 = get(p_105104, NM(152), SITE(158497)); (num(t248644) * Jmin(1.0, (num(get(p_105104, NM(174), SITE(158498))) * 14.0))); }) * Jpow((1.0 - u_105109), 1.3))), ({ Value t248645 = get(p_105104, NM(140), SITE(158499)); add(t248645, Value((num(get(p_105104, NM(61), SITE(158500))) * 0.5))); })}; invoke(t248639, NM(261), SITE(158501), t248640, uint32_t(7)); }); });
}
}
}
}
for (Walk t248646(({ const Value t248648 = get(st6_105088, NM(2241), SITE(158502)); truthy(t248648) ? t248648 : Value(array()); })); t248646.next();) { const Value t248647 = listOf(t248646.now()); Value w_105112 = element(t248647, 0.0); Value q2_105113 = element(t248647, 1.0);
{
(void)({ const Value t248649 = w_105112; ({ const Value t248650[] = {self, q2_105113, L5_105087}; invoke(t248649, NM(499), SITE(158503), t248650, uint32_t(3)); }); });
(void)({ const Value t248651 = w_105112; ({ const Value t248652[] = {self, q2_105113, L5_105087}; invoke(t248651, NM(1129), SITE(158504), t248652, uint32_t(3)); }); });
}
}
double wet7_105099 = ({ Value t248657 = ({ const Value t248653[] = {({ const Value t248654 = get(here3_105096, NM(729), SITE(158505)); truthy(t248654) ? t248654 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t248653, uint32_t(3)); }); (num(t248657) * (1.0 - num(({ const Value t248655[] = {({ const Value t248656 = get(here3_105096, NM(1393), SITE(158506)); truthy(t248656) ? t248656 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t248655, uint32_t(3)); })))); }); Value snow2_105100 = ({ const Value t248658[] = {({ const Value t248659 = get(here3_105096, NM(1393), SITE(158507)); truthy(t248659) ? t248659 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248658, uint32_t(3)); }); Value sand3_105101 = ({ const Value t248660 = get(here3_105096, NM(910), SITE(158508)); truthy(t248660) ? t248660 : Value(0.0); }); double much2_105102 = (truthy(({ const Value t248661 = get(here3_105096, NM(695), SITE(158509)); truthy(t248661) ? t248661 : get(here3_105096, NM(491), SITE(158510)); })) ? (0.2 * wet7_105099) : Jmax(Jmax(wet7_105099, num(snow2_105100)), (0.7 * num(sand3_105101)))); double dry6_105103 = (truthy(({ const bool t248667 = ((!truthy(get(here3_105096, NM(695), SITE(158511))) && !truthy(get(here3_105096, NM(491), SITE(158512)))) && less(({ const Value t248662 = get(here3_105096, NM(729), SITE(158513)); truthy(t248662) ? t248662 : Value(0.0); }), Value(0.1), 0)); !t248667 ? Value(t248667) : ({ Value t248664; t248664 = ({ const Value t248666 = ({ Value t248665 = get(K2_105086, NM(619), SITE(158514)); element(t248665, get(here3_105096, NM(623), SITE(158515))); }); if (t248666.none()) goto L248663; get(t248666, NM(719), SITE(158516)); }); L248663: t248664; }); })) ? 0.8 : 0.0);
if (truthy(({ const bool t248668 = (much2_105102 > 0.04); t248668 ? Value(t248668) : Value(dry6_105103); }))) {
{
Value day_2_105114 = ((much2_105102 <= 0.04) ? ({ const Value t248669 = L5_105087; ({ const Value t248670[] = {listed({Value(206.0), Value(176.0), Value(136.0)})}; invoke(t248669, NM(193), SITE(158517), t248670, uint32_t(1)); }); }) : ((less(snow2_105100, Value(wet7_105099), 3) && less(snow2_105100, sand3_105101, 3)) ? ({ const Value t248671 = K2_105086; ({ const Value t248672[] = {get(L5_105087, NM(506), SITE(158518)), ({ const Value t248673 = L5_105087; ({ const Value t248674[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t248673, NM(193), SITE(158519), t248674, uint32_t(1)); }); }), Value(0.6)}; invoke(t248671, NM(480), SITE(158520), t248672, uint32_t(3)); }); }) : (less(sand3_105101, Value(wet7_105099), 1) ? ({ const Value t248675 = L5_105087; ({ const Value t248676[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t248675, NM(193), SITE(158521), t248676, uint32_t(1)); }); }) : ({ const Value t248677 = K2_105086; ({ const Value t248678[] = {get(L5_105087, NM(506), SITE(158522)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L5_105087, NM(502), SITE(158523))))))}; invoke(t248677, NM(480), SITE(158524), t248678, uint32_t(3)); }); })))); Value raw_105115 = ((much2_105102 <= 0.04) ? listed({Value(206.0), Value(176.0), Value(136.0)}) : ((less(snow2_105100, Value(wet7_105099), 3) && less(snow2_105100, sand3_105101, 3)) ? listed({Value(236.0), Value(240.0), Value(245.0)}) : (less(sand3_105101, Value(wet7_105099), 1) ? listed({Value(204.0), Value(164.0), Value(114.0)}) : listed({Value(150.0), Value(156.0), Value(162.0)})))); Value far_2_105116 = ({ const Value t248679 = K2_105086; ({ const Value t248680[] = {day_2_105114, ({ const Value t248683 = ({ const Value t248681 = L5_105087; ({ const Value t248682[] = {raw_105115}; invoke(t248681, NM(193), SITE(158525), t248682, uint32_t(1)); }); }); ({ const Value t248684[] = {Value(function(w17780, "", 1, {}, 2))}; invoke(t248683, NM(16), SITE(158526), t248684, uint32_t(1)); }); }), ({ const Value t248685[] = {get(L5_105087, NM(65), SITE(158527)), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248685, uint32_t(3)); })}; invoke(t248679, NM(480), SITE(158528), t248680, uint32_t(3)); }); });
for (Walk t248686((truthy(get(O2_105097, NM(1072), SITE(158532))) ? ({ Arr* t248687 = array(2); spread(t248687, get(O2_105097, NM(117), SITE(158529))); t248687->push(get(O2_105097, NM(1072), SITE(158530))); Value{t248687}; }) : get(O2_105097, NM(117), SITE(158531)))); t248686.next();) { Value q2_105118 = t248686.now();
{
Value o_105119 = get(q2_105118, NM(171), SITE(158533)); Value v_105120 = (truthy(o_105119) ? Value(({ Value t248688 = get(o_105119, NM(296), SITE(158534)); (num(t248688) * num(get(o_105119, NM(370), SITE(158535)))); })) : ({ const Value t248689 = get(st6_105088, NM(296), SITE(158536)); truthy(t248689) ? t248689 : Value(0.0); }));
if (truthy(({ const bool t248693 = (((std::fabs(num(v_105120)) < 6.0) || less(get(q2_105118, NM(473), SITE(158537)), Value(190.0), 1)) || less(get(q2_105118, NM(473), SITE(158538)), Value((-30.0)), 0)); t248693 ? Value(t248693) : ({ Value t248691; t248691 = ({ const Value t248692 = o_105119; if (t248692.none()) goto L248690; get(t248692, NM(757), SITE(158539)); }); L248690: t248691; }); }))) {
continue;
}
Value big4_105121 = ({ const Value t248694 = o_105119; !truthy(t248694) ? t248694 : Value(less(get(get(q2_105118, NM(124), SITE(158540)), NM(140), SITE(158541)), Value(2.3), 1)); });
if (((much2_105102 <= 0.04) && !truthy(big4_105121))) {
continue;
}
Value col_105122 = far_2_105116;
(void)({ const Value t248695 = C7_105093; ({ const Value t248696[] = {Value(0.0), listed({get(q2_105118, NM(7), SITE(158542)), get(q2_105118, NM(8), SITE(158543)), get(q2_105118, NM(522), SITE(158544))}), listed({Value((std::sin(num(get(({ const Value t248697 = T6_105094; ({ const Value t248698[] = {add(s2_105089, get(q2_105118, NM(473), SITE(158545))), Value(object())}; invoke(t248697, NM(81), SITE(158546), t248698, uint32_t(2)); }); }), NM(60), SITE(158547)))) * num(v_105120))), Value(0.0), Value(((-std::cos(num(get(({ const Value t248699 = T6_105094; ({ const Value t248700[] = {add(s2_105089, get(q2_105118, NM(473), SITE(158548))), Value(object())}; invoke(t248699, NM(81), SITE(158549), t248700, uint32_t(2)); }); }), NM(60), SITE(158550))))) * num(v_105120)))}), made(SHAPE(2434), {get(get(q2_105118, NM(124), SITE(158551)), NM(85), SITE(158552)), get(get(q2_105118, NM(124), SITE(158553)), NM(4), SITE(158554)), Value(({ double t248703 = ({ double t248702 = Jmax(much2_105102, (truthy(big4_105121) ? dry6_105103 : 0.0)); (t248702 * num(({ const Value t248701[] = {Value(std::fabs(num(v_105120))), Value(7.0), Value(26.0)}; call(G.ease_267, undefined, t248701, uint32_t(3)); }))); }); (t248703 * (truthy(o_105119) ? 1.0 : 0.55)); })), col_105122, time_105092, wind_105091, Value((truthy(big4_105121) ? ((much2_105102 > 0.04) ? 2.1 : 0.35) : (truthy(o_105119) ? 0.85 : 0.5))), Value((truthy(o_105119) ? ({ double t248704 = Jmod(double(i32(num(get(o_105119, NM(80), SITE(158555)))) | i32(0.0)), 97.0); (t248704 + (num(get(q2_105118, NM(126), SITE(158556))) * 7.0)); }) : 3.0))})}; invoke(t248695, NM(1588), SITE(158557), t248696, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t248705 = self; ({ const Value t248706[] = {TX(14013), Value(function(w17781, "", 0, {C7_105093, K2_105086, L5_105087, s2_105089, time_105092, self}, 2))}; invoke(t248705, NM(527), SITE(158558), t248706, uint32_t(2)); }); });
(void)({ const Value t248707 = C7_105093; ({ const Value t248708[] = {get(self, NM(537), SITE(158559))}; invoke(t248707, NM(451), SITE(158560), t248708, uint32_t(1)); }); });
return undefined;
}
// reds_ 149949
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105375 = c[0]; 
Value at19_105376 = ({ const Value t249224 = self; Value t249223 = get(t249224, NM(3710), SITE(158999)); if (!truthy(t249223)) { t249223 = ({ const Value t249225[] = {Value(12.0)}; construct(global(NM(205), SITE(159001)), t249225, uint32_t(1)); }); set(t249224, NM(3710), t249223, SITE(159000)); } t249223; }); double on14_105377 = (0.55 * num(({ const Value t249226[] = {get(L5_105375, NM(65), SITE(159002)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t249226, uint32_t(3)); }))); Value O2_105378 = get(self, NM(1195), SITE(159003));
(void)({ const Value t249227 = at19_105376; ({ const Value t249228[] = {Value(0.0)}; invoke(t249227, NM(204), SITE(159004), t249228, uint32_t(1)); }); });
if ((on14_105377 < 0.01)) {
return at19_105376;
}
double n3_105379 = 0.0;
for (Walk t249229(({ Arr* t249230 = array(2); t249230->push(({ const bool t249231 = !truthy(get(self, NM(3629), SITE(159005))); !t249231 ? Value(t249231) : get(O2_105378, NM(1072), SITE(159006)); })); spread(t249230, get(O2_105378, NM(117), SITE(159007))); Value{t249230}; })); t249229.next();) { Value q2_105380 = t249229.now();
{
if ((n3_105379 > 2.0)) {
break;
}
if (truthy(({ const Value t249235 = ({ const Value t249234 = ({ const Value t249233 = ({ const bool t249232 = !truthy(q2_105380); t249232 ? Value(t249232) : get(q2_105380, NM(126), SITE(159008)); }); truthy(t249233) ? t249233 : Value(!(truthy(get(q2_105380, NM(171), SITE(159012))) ? less(get(get(q2_105380, NM(171), SITE(159009)), NM(392), SITE(159010)), Value(0.3), 1) : less(get(q2_105380, NM(392), SITE(159011)), Value(0.05), 1))); }); truthy(t249234) ? t249234 : Value(less(get(q2_105380, NM(473), SITE(159013)), Value(60.0), 1)); }); truthy(t249235) ? t249235 : Value(less(get(q2_105380, NM(473), SITE(159014)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105381 = ((num(get(get(q2_105380, NM(124), SITE(159015)), NM(85), SITE(159016))) / 2.0) + 0.2);
(void)({ const Value t249236 = at19_105376; ({ const Value t249237[] = {listed({Value(({ double t249239 = ({ Value t249238 = get(q2_105380, NM(7), SITE(159017)); (num(t249238) - (std::sin(num(get(q2_105380, NM(60), SITE(159018)))) * z_105381)); }); (t249239 - num(element(get(self, NM(287), SITE(159019)), 0.0))); })), Value(({ Value t249240 = add(get(q2_105380, NM(8), SITE(159020)), Value(0.75)); (num(t249240) - num(element(get(self, NM(287), SITE(159021)), 1.0))); })), Value(({ Value t249242 = ({ Value t249241 = get(q2_105380, NM(522), SITE(159022)); add(t249241, Value((std::cos(num(get(q2_105380, NM(60), SITE(159023)))) * z_105381))); }); (num(t249242) - num(element(get(self, NM(287), SITE(159024)), 2.0))); })), Value(on14_105377)}), Value((({ const double t249243 = n3_105379; n3_105379 = (t249243 + 1.0); t249243; }) * 4.0))}; invoke(t249236, NM(76), SITE(159025), t249237, uint32_t(2)); }); });
}
}
return at19_105376;
}
// skin 150221
Value w17848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105559 = c[0]; Value D11_105560 = c[1]; Value mid6_105561 = c[2]; Value box11_105562 = c[3]; 
Value key7_105563 = ({ const Value t249530 = listed({get(q2_105559, NM(1146), SITE(159196)), get(q2_105559, NM(152), SITE(159197)), mid6_105561, get(q2_105559, NM(863), SITE(159198)), get(box11_105562, NM(7), SITE(159199)), get(box11_105562, NM(8), SITE(159200)), get(box11_105562, NM(4), SITE(159201)), get(box11_105562, NM(140), SITE(159202))}); invoke(t249530, NM(17), SITE(159203), nullptr, uint32_t(0)); });
if (!equal(get(self, NM(3721), SITE(159204)), key7_105563)) {
{
(void)({ const Value t249531 = key7_105563; set(self, NM(3721), t249531, SITE(159205)); t249531; });
Value p_105564 = ({ const Value t249532 = construct(global(NM(274), SITE(159206)), nullptr, uint32_t(0)); set(self, NM(3722), t249532, SITE(159207)); t249532; }); Value X_105565 = add(get(box11_105562, NM(7), SITE(159208)), mid6_105561); Value Y_105566 = ({ Value t249533 = get(box11_105562, NM(8), SITE(159209)); add(t249533, get(q2_105559, NM(863), SITE(159210))); }); Value k_105567 = get(q2_105559, NM(152), SITE(159211));
(void)({ const Value t249534 = p_105564; ({ const Value t249535[] = {get(box11_105562, NM(7), SITE(159212)), get(box11_105562, NM(8), SITE(159213)), get(box11_105562, NM(4), SITE(159214)), get(box11_105562, NM(140), SITE(159215))}; invoke(t249534, NM(120), SITE(159216), t249535, uint32_t(4)); }); });
for (Walk t249536(get(get(self, NM(2371), SITE(159217)), NM(207), SITE(159218))); t249536.next();) { Value c2_105568 = t249536.now();
{
if (truthy(get(c2_105568, NM(150), SITE(159219)))) {
continue;
}
if (truthy(get(c2_105568, NM(4), SITE(159220)))) {
{
(void)({ const Value t249537 = p_105564; ({ const Value t249538[] = {add(X_105565, Value((({ Value t249539 = get(c2_105568, NM(7), SITE(159221)); (num(t249539) - (num(get(c2_105568, NM(4), SITE(159222))) / 2.0)); }) * num(k_105567)))), add(Y_105566, Value((({ Value t249540 = get(c2_105568, NM(485), SITE(159223)); (num(t249540) - (num(get(c2_105568, NM(140), SITE(159224))) / 2.0)); }) * num(k_105567)))), Value((num(get(c2_105568, NM(4), SITE(159225))) * num(k_105567))), Value((num(get(c2_105568, NM(140), SITE(159226))) * num(k_105567)))}; invoke(t249537, NM(120), SITE(159227), t249538, uint32_t(4)); }); });
continue;
}
}
double r4_105569 = ((num(({ const Value t249541 = get(c2_105568, NM(61), SITE(159228)); truthy(t249541) ? t249541 : Value(1.0); })) * 1.04) * num(k_105567));
(void)({ const Value t249542 = p_105564; ({ const Value t249543[] = {add(add(X_105565, Value((num(get(c2_105568, NM(7), SITE(159229))) * num(k_105567)))), Value(r4_105569)), add(Y_105566, Value((num(get(c2_105568, NM(485), SITE(159230))) * num(k_105567))))}; invoke(t249542, NM(326), SITE(159231), t249543, uint32_t(2)); }); });
(void)({ const Value t249544 = p_105564; ({ const Value t249545[] = {add(X_105565, Value((num(get(c2_105568, NM(7), SITE(159232))) * num(k_105567)))), add(Y_105566, Value((num(get(c2_105568, NM(485), SITE(159233))) * num(k_105567)))), Value(r4_105569), Value(0.0), Value(7.0)}; invoke(t249544, NM(275), SITE(159234), t249545, uint32_t(5)); }); });
}
}
}
}
return get(self, NM(3722), SITE(159235));
}
// function 150490
Value w17865(const Call& c) { (void)c;     Value g_105711 = c[0]; 
return get(g_105711, NM(150), SITE(159825));
}
// heads 151720
Value w17958(const Call& c) { Globals& G = *now_; (void)c;     Value o_106307 = c[0]; 
return ({ const Value t251214[] = {o_106307, Value(G.STAND2_5046), Value((-2.0)), Value((-4.0)), TX(60), TX(60)}; call(G.pose3_5062, undefined, t251214, uint32_t(6)); });
}
// function 152686
Value w18022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106608 = c[0]; 
(void)({ const double t252189 = (270.0 * G.D6_5023); set(s2_106608, NM(169), Value(t252189), SITE(161399)); t252189; });
return undefined;
}
// canopy 153069
Value w18050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106809 = c[0]; Value dt_106810 = c[1]; Value v_106811 = c[2]; 
Value c2_106812 = get(self, NM(1930), SITE(162074));
if (!truthy(c2_106812)) {
return undefined;
}
(void)({ const Value t253088 = c2_106812; const Value t253090 = get(t253088, NM(174), SITE(162075)); const Value t253091 = add(t253090, dt_106810); set(t253088, NM(174), t253091, SITE(162076)); t253091; });
if (truthy(get(c2_106812, NM(2053), SITE(162077)))) {
{
(void)({ const Value t253092 = c2_106812; const Value t253094 = get(t253092, NM(2877), SITE(162078)); const double t253095 = (num(t253094) - ({ Value t253096 = get(c2_106812, NM(2877), SITE(162079)); (num(t253096) * Jmin(1.0, (num(dt_106810) * 1.6))); })); set(t253092, NM(2877), Value(t253095), SITE(162080)); t253095; });
(void)({ const Value t253097 = c2_106812; const Value t253099 = get(t253097, NM(861), SITE(162081)); const Value t253100 = add(t253099, Value((({ double t253101 = ((-G.G16_5024) * 0.22); (t253101 - (num(get(c2_106812, NM(861), SITE(162082))) * 0.9)); }) * num(dt_106810)))); set(t253097, NM(861), t253100, SITE(162083)); t253100; });
(void)({ const Value t253102 = c2_106812; const Value t253104 = get(t253102, NM(7), SITE(162084)); const Value t253105 = add(t253104, Value((num(({ Value t253106 = get(c2_106812, NM(2877), SITE(162085)); add(t253106, Value((num(get(self, NM(505), SITE(162086))) * 0.6))); })) * num(dt_106810)))); set(t253102, NM(7), t253105, SITE(162087)); t253105; });
(void)({ const double t253108 = Jmax(0.12, num(({ Value t253107 = get(c2_106812, NM(8), SITE(162088)); add(t253107, Value((num(get(c2_106812, NM(861), SITE(162089))) * num(dt_106810)))); }))); set(c2_106812, NM(8), Value(t253108), SITE(162090)); t253108; });
(void)({ const Value t253109 = c2_106812; const Value t253111 = get(t253109, NM(60), SITE(162091)); const Value t253112 = add(t253111, Value((num(dt_106810) * (less(get(c2_106812, NM(8), SITE(162092)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t253109, NM(60), t253112, SITE(162093)); t253112; });
return undefined;
}
}
double want_106813 = (truthy(get(self, NM(2210), SITE(162095))) ? 0.0 : ({ Value t253115 = ({ const Value t253113[] = {Value((num(get(c2_106812, NM(174), SITE(162094))) / 0.55))}; call(G.ease10_5029, undefined, t253113, uint32_t(1)); }); (num(t253115) * num(({ const Value t253114[] = {Value(((num(v_106811) - 4.0) / 7.0))}; call(G.clamp20_5027, undefined, t253114, uint32_t(1)); }))); })); double W9_106814 = 2.3; double size2_106815 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t253116 = get(get(self, NM(3758), SITE(162096)), NM(2529), SITE(162097)); truthy(t253116) ? t253116 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106816 = add(get(get(get(self, NM(3463), SITE(162098)), NM(1930), SITE(162099)), NM(8), SITE(162100)), Value(0.1));
(void)({ const Value t253117 = c2_106812; const Value t253119 = get(t253117, NM(280), SITE(162101)); const Value t253120 = add(t253119, Value(({ double t253121 = (want_106813 - num(get(c2_106812, NM(280), SITE(162102)))); (t253121 * Jmin(1.0, (num(dt_106810) * (less(Value(want_106813), get(c2_106812, NM(280), SITE(162103)), 1) ? 14.0 : 2.2)))); }))); set(t253117, NM(280), t253120, SITE(162104)); t253120; });
(void)({ const Value t253122 = c2_106812; const Value t253124 = get(t253122, NM(3783), SITE(162105)); const Value t253125 = add(t253124, Value((({ double t253130 = ({ double t253126 = (((-num(get(c2_106812, NM(60), SITE(162106)))) * W9_106814) * W9_106814); (t253126 - (num(get(c2_106812, NM(3783), SITE(162107))) * 0.35)); }); (t253130 + ({ double t253129 = ({ double t253128 = (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 7.0); (t253128 * num(({ const Value t253127[] = {Value((num(v_106811) / 30.0))}; call(G.clamp20_5027, undefined, t253127, uint32_t(1)); }))); }); (t253129 * num(get(c2_106812, NM(280), SITE(162108)))); })); }) * num(dt_106810)))); set(t253122, NM(3783), t253125, SITE(162109)); t253125; });
(void)({ const Value t253133 = ({ const Value t253131[] = {({ Value t253132 = get(c2_106812, NM(60), SITE(162110)); add(t253132, Value((num(get(c2_106812, NM(3783), SITE(162111))) * num(dt_106810)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp20_5027, undefined, t253131, uint32_t(3)); }); set(c2_106812, NM(60), t253133, SITE(162112)); t253133; });
(void)({ const double t253134 = (size2_106815 / 2.0); set(c2_106812, NM(61), Value(t253134), SITE(162113)); t253134; });
bool down5_106817 = (less(get(c2_106812, NM(280), SITE(162114)), Value(0.35), 0) && less(get(c2_106812, NM(174), SITE(162115)), Value(0.6), 1));
(void)({ const double t253136 = Jmin((3.2 + (size2_106815 * 2.2)), (0.5 + ({ Value t253135 = get(c2_106812, NM(174), SITE(162116)); (num(t253135) * Jmax(8.0, (num(v_106811) * 0.7))); }))); set(c2_106812, NM(473), Value(t253136), SITE(162117)); t253136; });
(void)({ const double t253143 = (down5_106817 ? Jmax(0.1, ({ Value t253137 = get(c2_106812, NM(140), SITE(162118)); (num(t253137) - (num(dt_106810) * 1.1)); })) : ({ double t253142 = ((({ Value t253138 = get(c2_106812, NM(61), SITE(162119)); (num(t253138) * num(get(c2_106812, NM(280), SITE(162120)))); }) * 0.9) + 0.05); Jmax(t253142, num(({ const Value t253139[] = {get(c2_106812, NM(140), SITE(162121)), ({ Value t253141 = add(y02_106816, Value(0.25)); add(t253141, Value(({ double t253140 = std::sin(num(get(c2_106812, NM(60), SITE(162122)))); (t253140 * num(get(c2_106812, NM(473), SITE(162123)))); }))); }), Value(Jmin(1.0, (num(dt_106810) * 9.0)))}; call(G.mix12_5028, undefined, t253139, uint32_t(3)); }))); })); set(c2_106812, NM(140), Value(t253143), SITE(162124)); t253143; });
return undefined;
}
// function 154509
Value w18132(const Call& c) { (void)c;     Value v_107546 = c[0]; 
return Value((num(v_107546) / 255.0));
}
// lost 154915
Value w18162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_107782 = c[0]; 
(void)({ const Value t255601 = ({ const Value t255599 = ({ const Value t255598 = get(self, NM(2139), SITE(164388)); truthy(t255598) ? t255598 : Value(array()); }); ({ const Value t255600[] = {Value(function(w18163, "", 1, {now4_107782}, 2))}; invoke(t255599, NM(70), SITE(164389), t255600, uint32_t(1)); }); }); set(self, NM(2139), t255601, SITE(164390)); t255601; });
(void)({ const Value t255602 = get(self, NM(2139), SITE(164391)); ({ const Value t255603[] = {now4_107782}; invoke(t255602, NM(2), SITE(164392), t255603, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2139), SITE(164393)), SITE(164394)), Value(2.0), 1)) {
(void)({ const Value t255604 = TX(14076); set(self, NM(2373), t255604, SITE(164395)); t255604; });
}
return undefined;
}
// floor 154983
Value w18172(const Call& c) { (void)c;   const Value foot8_107806 = c.fn->held_()[0]; const Value box11_107804 = c.fn->held_()[1];  Value a2_107813 = c[0]; Value b_107814 = c[1]; 
return Value(((less(b_107814, Value(0.06), 0) || less(a2_107813, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t255688 = add(foot8_107806, Value(2.0)); (num(t255688) / num(get(box11_107804, NM(140), SITE(164497)))); }))));
}
// function 155121
Value w18192(const Call& c) { Globals& G = *now_; (void)c;   const Value v_107913 = c.fn->held_()[0]; const double kin5_107901 = num(c.fn->held_()[1]);  Value n3_107915 = c[0]; Value k_107916 = c[1]; 
return add(n3_107915, Value(((({ Value t256103 = element(v_107913, k_107916); (num(t256103) * num(element(G.LAMPS_347, k_107916))); }) - num(n3_107915)) * kin5_107901)));
}
// function 160151
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value e_109776 = c[0]; 
return Value(({ double t262629 = ({ Value t262626 = ({ const Value t262623[] = {e_109776, TX(14451), TX(2102), TX(14452)}; call(G.at16_5353, undefined, t262623, uint32_t(4)); }); (num(t262626) * num(({ const Value t262624 = e_109776; ({ const Value t262625[] = {Value((-2.0)), Value(3.0)}; invoke(t262624, NM(624), SITE(171176), t262625, uint32_t(2)); }); }))); }); (t262629 * num((equal(get(e_109776, NM(623), SITE(171178)), TX(14452)) ? Value(0.7) : ({ const Value t262627 = e_109776; ({ const Value t262628[] = {Value(275.0), Value(105.0)}; invoke(t262627, NM(652), SITE(171177), t262628, uint32_t(2)); }); })))); }));
}
// function 160164
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value e_109789 = c[0]; 
return Value((({ Value t262702 = ({ Value t262699 = ({ const Value t262697[] = {e_109789, TX(14451), TX(13078)}; call(G.at16_5353, undefined, t262697, uint32_t(3)); }); add(t262699, Value((0.4 * num(({ const Value t262698[] = {e_109789, TX(13074), TX(14456), TX(14452)}; call(G.at16_5353, undefined, t262698, uint32_t(4)); }))))); }); (num(t262702) * num(({ Value t262701 = ({ double t262700 = (0.6 * num(get(e_109789, NM(502), SITE(171208)))); add(Value(t262700), get(e_109789, NM(426), SITE(171209))); }); add(t262701, Value((0.5 * num(get(e_109789, NM(549), SITE(171210)))))); }))); }) * 0.7));
}
// function 160222
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value e_109841 = c[0]; 
return Value((({ double t263068 = ({ Value t263066 = ({ Value t263064 = ({ const Value t263060 = e_109841; ({ const Value t263061[] = {Value(1800.0)}; invoke(t263060, NM(450), SITE(171381), t263061, uint32_t(1)); }); }); add(t263064, Value((0.5 * num(({ const Value t263062 = e_109841; ({ const Value t263063[] = {TX(486)}; invoke(t263062, NM(81), SITE(171382), t263063, uint32_t(1)); }); }))))); }); (num(t263066) * num(({ const Value t263065[] = {e_109841}; call(G.work_5356, undefined, t263065, uint32_t(1)); }))); }); (t263068 * num(({ const Value t263067[] = {get(e_109841, NM(608), SITE(171383)), Value((-4.0)), Value(3.0)}; call(G.up3_5351, undefined, t263067, uint32_t(3)); }))); }) * 0.3));
}
// function 160427
Value w18937(const Call& c) { (void)c;     Value e_109991 = c[0]; 
return Value((({ Value t263945 = ({ const Value t263941 = e_109991; ({ const Value t263942[] = {TX(2102)}; invoke(t263941, NM(81), SITE(171809), t263942, uint32_t(1)); }); }); (num(t263945) * num(({ const Value t263943 = e_109991; ({ const Value t263944[] = {Value((-1.0)), Value(5.0)}; invoke(t263943, NM(624), SITE(171810), t263944, uint32_t(2)); }); }))); }) * 1.6));
}
// function 160476
Value w18983(const Call& c) { (void)c;     Value e_110037 = c[0]; 
return Value(({ double t264239 = ({ double t264237 = (0.15 + (0.8 * num(({ const Value t264233 = e_110037; ({ const Value t264234[] = {Value(1500.0)}; invoke(t264233, NM(450), SITE(171977), t264234, uint32_t(1)); }); })))); (t264237 * num(({ const Value t264235 = e_110037; ({ const Value t264236[] = {TX(600), TX(486), TX(3654)}; invoke(t264235, NM(81), SITE(171978), t264236, uint32_t(3)); }); }))); }); (t264239 * ({ double t264238 = (0.5 + (0.6 * num(get(e_110037, NM(426), SITE(171979))))); (t264238 + (0.3 * num(get(e_110037, NM(549), SITE(171980))))); })); }));
}
// function 160479
Value w18986(const Call& c) { (void)c;     Value e_110040 = c[0]; 
return Value((({ double t264259 = ({ Value t264257 = ({ const Value t264255 = e_110040; ({ const Value t264256[] = {TX(486)}; invoke(t264255, NM(81), SITE(171990), t264256, uint32_t(1)); }); }); (num(t264257) * double(!equal(get(e_110040, NM(623), SITE(171991)), TX(14465)))); }); (t264259 * num(({ Value t264258 = get(e_110040, NM(502), SITE(171992)); add(t264258, get(e_110040, NM(426), SITE(171993))); }))); }) * 0.7));
}
// constructor 161209
Value w19109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110409 = c[0]; Value t265771 = c[1]; if (t265771.undef()) t265771 = Value(object()); const Value t265772 = t265771; needObject(t265772); Value t265773 = get(t265772, NM(1392), SITE(173309)); if (t265773.undef()) t265773 = get(global(NM(14), SITE(173310)), NM(1392), SITE(173311)); Value random_110410 = t265773; Value t265774 = get(t265772, NM(2104), SITE(173312)); if (t265774.undef()) t265774 = null; Value log_110411 = t265774; 
(void)({ const Value t265775 = host5_110409; set(self, NM(140), t265775, SITE(173313)); t265775; });
(void)({ const Value t265776 = random_110410; set(self, NM(1391), t265776, SITE(173314)); t265776; });
(void)({ const Value t265777 = log_110411; set(self, NM(2104), t265777, SITE(173315)); t265777; });
(void)({ const Value t265778 = Value(object()); set(self, NM(3996), t265778, SITE(173316)); t265778; });
(void)({ const Value t265779 = Value(object()); set(self, NM(4120), t265779, SITE(173317)); t265779; });
(void)({ const Value t265780 = construct(global(NM(653), SITE(173318)), nullptr, uint32_t(0)); set(self, NM(3263), t265780, SITE(173319)); t265780; });
(void)({ const Value t265781 = null; set(self, NM(104), t265781, SITE(173320)); t265781; });
(void)({ const double t265782 = 0.8; set(self, NM(2552), Value(t265782), SITE(173321)); t265782; });
(void)({ const double t265783 = 0.8; set(self, NM(515), Value(t265783), SITE(173322)); t265783; });
(void)({ const double t265784 = 1.0; set(self, NM(2550), Value(t265784), SITE(173323)); t265784; });
(void)({ const double t265785 = 0.0; set(self, NM(967), Value(t265785), SITE(173324)); t265785; });
(void)({ const double t265786 = 0.0; set(self, NM(174), Value(t265786), SITE(173325)); t265786; });
(void)({ const Value t265787 = null; set(self, NM(1294), t265787, SITE(173326)); t265787; });
(void)({ const Value t265788 = Value(array()); set(self, NM(1482), t265788, SITE(173327)); t265788; });
(void)({ const Value t265789 = Value(array()); set(self, NM(142), t265789, SITE(173328)); t265789; });
(void)({ const Value t265790 = Value(object()); set(self, NM(518), t265790, SITE(173329)); t265790; });
(void)({ const Value t265791 = Value(object()); set(self, NM(698), t265791, SITE(173330)); t265791; });
(void)({ const double t265792 = 0.0; set(self, NM(450), Value(t265792), SITE(173331)); t265792; });
(void)({ const double t265793 = 0.0; set(self, NM(1992), Value(t265793), SITE(173332)); t265793; });
(void)({ const double t265794 = 0.0; set(self, NM(542), Value(t265794), SITE(173333)); t265794; });
(void)({ const double t265795 = (-9.0); set(self, NM(3244), Value(t265795), SITE(173334)); t265795; });
(void)({ const Value t265796 = Value(array()); set(self, NM(4121), t265796, SITE(173335)); t265796; });
(void)({ const Value t265797 = construct(global(NM(653), SITE(173336)), nullptr, uint32_t(0)); set(self, NM(1516), t265797, SITE(173337)); t265797; });
(void)({ const Value t265798 = null; set(self, NM(266), t265798, SITE(173338)); t265798; });
(void)({ const Value t265799 = null; set(self, NM(219), t265799, SITE(173339)); t265799; });
(void)({ const Value t265800 = construct(global(NM(653), SITE(173340)), nullptr, uint32_t(0)); set(self, NM(4122), t265800, SITE(173341)); t265800; });
(void)({ const Value t265803 = ({ const Value t265801[] = {made(SHAPE(2615), {Value(function(w19110, "takes", 1, {self}, 2)), Value(function(w19111, "long", 1, {self}, 2)), Value(function(w19112, "sounding", 0, {self}, 2)), Value(function(w19115, "play", 1, {self}, 2)), Value(function(w19116, "stop", 2, {self}, 2)), Value(function(w19117, "warm", 1, {self}, 2)), Value(function(w19118, "cue", 3, {self}, 2))}), made(SHAPE(2616), {random_110410, ({ const Value t265802 = log_110411; !truthy(t265802) ? t265802 : Value(function(w19119, "", 1, {log_110411}, 2)); })})}; construct(G.Surround_5384, t265801, uint32_t(2)); }); set(self, NM(4123), t265803, SITE(173342)); t265803; });
return self;
}
// function 161601
Value w19152(const Call& c) { (void)c;   const Value H7_110564 = c.fn->held_()[0];  Value k2_110577 = c[0]; 
return element(element(H7_110564, k2_110577), 0.0);
}
// hum 161664
Value w19164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110608 = c[0]; Value t266548 = c[1]; if (t266548.undef()) t266548 = Value((-44.0)); Value dB_110609 = t266548; Value t266549 = c[2]; if (t266549.undef()) t266549 = Value(3600.0); Value top3_110610 = t266549; 
if ((!truthy(get(self, NM(515), SITE(174024))) || !truthy(get(self, NM(2550), SITE(174025))))) {
return null;
}
if (!truthy(get(self, NM(2113), SITE(174026)))) {
{
if (!truthy(get(self, NM(2193), SITE(174027)))) {
(void)({ const Value t266550 = self; ({ const Value t266551[] = {({ const Value t266552 = get(self, NM(104), SITE(174028)); !t266552.none() ? t266552 : TX(49); })}; invoke(t266550, NM(834), SITE(174029), t266551, uint32_t(1)); }); });
}
return null;
}
}
Value l_110611 = ({ const Value t266553 = self; ({ const Value t266554[] = {k_110608}; invoke(t266553, NM(1124), SITE(174030), t266554, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_110611, SITE(174031))) || !truthy(({ const Value t266555 = self; invoke(t266555, NM(779), SITE(174032), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_110612 = get(self, NM(2220), SITE(174033)); Value b_110613 = Value(object());
(void)({ const Value t266558 = ({ const Value t266556 = self; ({ const Value t266557[] = {element(l_110611, 0.0)}; invoke(t266556, NM(4065), SITE(174034), t266557, uint32_t(1)); }); }); ({ const Value t266559[] = {Value(function(w19165, "", 1, {b_110613, c2_110612, l_110611, top3_110610, dB_110609, self}, 2))}; invoke(t266558, NM(1340), SITE(174035), t266559, uint32_t(1)); }); });
return Value(function(w19167, "", 0, {b_110613, self}, 2));
}
// function 161759
Value w19180(const Call& c) { (void)c;      
return null;
}
// options 162548
Value w19251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110989 = c[0]; 
const Value t267795 = get(self, NM(76), SITE(175238)); needObject(t267795); Value who3_110990 = get(t267795, NM(425), SITE(175239)); Value wild3_110991 = get(t267795, NM(110), SITE(175240));
(void)({ const Value t267796 = global(NM(50), SITE(175241)); ({ const Value t267797[] = {get(self, NM(76), SITE(175242)), o_110989}; invoke(t267796, NM(55), SITE(175243), t267797, uint32_t(2)); }); });
(void)({ Value t267799 = get(self, NM(76), SITE(175246)); ({ const double t267798 = (equal(get(get(self, NM(76), SITE(175244)), NM(425), SITE(175245)), Value(1.0)) ? 1.0 : 0.0); set(t267799, NM(425), Value(t267798), SITE(175247)); t267798; }); });
(void)({ const Value t267800 = self; invoke(t267800, NM(457), SITE(175248), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(175249)), NM(2515), SITE(175250)))) {
(void)({ const Value t267801 = self; invoke(t267801, NM(2595), SITE(175251), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t267802 = get(self, NM(2558), SITE(175252)); !truthy(t267802) ? t267802 : Value((!equal(who3_110990, get(get(self, NM(76), SITE(175253)), NM(425), SITE(175254))) || !equal(wild3_110991, get(get(self, NM(76), SITE(175255)), NM(110), SITE(175256))))); }))) {
(void)({ const Value t267803 = self; invoke(t267803, NM(834), SITE(175257), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162721
Value w19296(const Call& c) { (void)c;     Value a2_111109 = c[0]; const Value t268148 = listOf(c[1]); Value c2_111110 = element(t268148, 1.0); 
return add(a2_111109, element(c2_111110, 1.0));
}
// function 162802
Value w19319(const Call& c) { (void)c;     Value w_111173 = c[0]; 
return ({ const Value t268368 = regex(TX(14553), ""); ({ const Value t268369[] = {w_111173}; invoke(t268368, NM(72), SITE(175663), t268369, uint32_t(1)); }); });
}
// any 162928
Value w19361(const Call& c) { (void)c;     Value l_111272 = c[0]; 
return element(l_111272, double(i32(({ double t268593 = chance(); (t268593 * num(lengthOf(l_111272, SITE(175832)))); })) | i32(0.0)));
}
// function 163944
Value w19421(const Call& c) { (void)c;   const Value b_111647 = c.fn->held_()[0]; const Value l_111643 = c.fn->held_()[1]; const Value k_111639 = c.fn->held_()[2]; const double y_111644 = num(c.fn->held_()[3]); const double R6_111645 = num(c.fn->held_()[4]); const Value hair_111661 = c.fn->held_()[5];  Value f3_111662 = c[0]; Value pace5_111663 = c[1]; Value r4_111664 = c[2]; 
double q2_111665 = ((num(({ const Value t269853[] = {Value(10.0)}; call(r4_111664, undefined, t269853, uint32_t(1)); })) * 2.0) - 1.0); double L5_111666 = ({ double t269855 = Jmax(0.012, (((9.0 * num(b_111647)) * num(pace5_111663)) * 0.021)); (t269855 * (0.6 + (0.8 * num(({ const Value t269854[] = {Value(11.0)}; call(r4_111664, undefined, t269854, uint32_t(1)); }))))); }); double X0_111667 = (0.1 + (num(f3_111662) * 1.15)); double a2_111668 = (num(l_111643) - (X0_111667 * num(k_111639))); double y02_111669 = ({ double t269860 = ({ double t269856 = (y_111644 + ((q2_111665 * R6_111645) * (0.82 + (0.28 * num(f3_111662))))); (t269856 - ((((num(f3_111662) * num(f3_111662)) * 0.1) * num(k_111639)) * (1.0 - q2_111665))); }); (t269860 + ({ double t269859 = (0.012 * num(k_111639)); (t269859 * std::sin(({ double t269858 = (num(f3_111662) * 9.0); (t269858 + (num(({ const Value t269857[] = {Value(12.0)}; call(r4_111664, undefined, t269857, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111670 = (((((q2_111665 * R6_111645) * 0.28) - ((((2.0 * num(f3_111662)) * 0.1) * num(k_111639)) * (1.0 - q2_111665))) / 1.15) * L5_111666); double s2_111671 = ({ double t269862 = (num(b_111647) * std::sin((M_PI * num(f3_111662)))); (t269862 * (0.35 + (0.65 * num(({ const Value t269861[] = {Value(13.0)}; call(r4_111664, undefined, t269861, uint32_t(1)); }))))); });
(void)({ const Value t269863 = element(hair_111661, Jmin(2.0, double(i32((s2_111671 * 3.0)) | i32(0.0)))); ({ const Value t269864[] = {Value(a2_111668), Value(y02_111669), Value((L5_111666 * num(k_111639))), Value(dy_111670)}; invoke(t269863, NM(2), SITE(176911), t269864, uint32_t(4)); }); });
return undefined;
}
// hand7 164009
Value f19426(double u_111707, double l_111708, double w_111709, Value c2_111710, Value x_111699, Value a2_111700, Value b_111701, Value r4_111702) { Globals& G = *now_; if (missing(c2_111710)) c2_111710 = G.INK8_5431; 
(void)({ const Value t269967 = c2_111710; set(x_111699, NM(289), t269967, SITE(176981)); t269967; });
(void)({ const double t269968 = w_111709; set(x_111699, NM(290), Value(t269968), SITE(176982)); t269968; });
(void)({ const Value t269969 = x_111699; invoke(t269969, NM(119), SITE(176983), nullptr, uint32_t(0)); });
(void)({ const Value t269970 = x_111699; ({ const Value t269971[] = {a2_111700, b_111701}; invoke(t269970, NM(326), SITE(176984), t269971, uint32_t(2)); }); });
(void)({ const Value t269972 = x_111699; ({ const Value t269973[] = {add(a2_111700, Value(((std::sin((u_111707 * G.TAU66_5429)) * l_111708) * num(r4_111702)))), Value((num(b_111701) - ((std::cos((u_111707 * G.TAU66_5429)) * l_111708) * num(r4_111702))))}; invoke(t269972, NM(276), SITE(176985), t269973, uint32_t(2)); }); });
(void)({ const Value t269974 = x_111699; invoke(t269974, NM(291), SITE(176986), nullptr, uint32_t(0)); });
return undefined;
}
// function 164511
Value w19486(const Call& c) { (void)c;   const Value q__111997 = c.fn->held_()[0];  Value p_112006 = c[0]; 
return ({ const Value t270923 = p_112006; ({ const Value t270924[] = {q__111997}; invoke(t270923, NM(16), SITE(177842), t270924, uint32_t(1)); }); });
}
// ask 165610
Value w19603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112593 = c[0]; 
return (!truthy(get(self, NM(638), SITE(178806))) ? null : (less(get(self, NM(473), SITE(178805)), Value(120.0), 1) ? Value(false) : ({ const Value t272003 = get(self, NM(2467), SITE(178803)); ({ const Value t272004[] = {side8_112593}; invoke(t272003, NM(751), SITE(178804), t272004, uint32_t(1)); }); })));
}
// function 167043
Value w19709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s__113195 = c[0]; 
return ({ const Value t274142 = self; ({ const Value t274143[] = {s__113195}; invoke(t274142, NM(4217), SITE(180926), t274143, uint32_t(1)); }); });
}
// end2 167712
Value w19762(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_113393 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_113394 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_113397 = c[0]; 
if (truthy(({ const Value t274895 = at19_113393->v; !truthy(t274895) ? t274895 : Value(({ Value t274894 = get(e_113397, NM(2575), SITE(181706)); equal(t274894, get(at19_113393->v, NM(80), SITE(181707))); })); }))) {
{
if ((!truthy(get(at19_113393->v, NM(1878), SITE(181708))) && (({ Value t274897 = ({ const Value t274896[] = {e_113397}; call(G.fingerTime_51, undefined, t274896, uint32_t(1)); }); (num(t274897) - num(get(at19_113393->v, NM(174), SITE(181709)))); }) < 300.0))) {
{
Value n3_113398 = ({ const Value t274898 = global(NM(218), SITE(181710)); invoke(t274898, NM(219), SITE(181711), nullptr, uint32_t(0)); });
if (((num(n3_113398) - num(tap_113394->v)) < 350.0)) {
{
(void)({ const double t274899 = Jmod(num(add(get(self, NM(395), SITE(181712)), Value(1.0))), 3.0); set(self, NM(395), Value(t274899), SITE(181713)); t274899; });
(void)(tap_113394->v = Value(0.0));
}
} else {
(void)(tap_113394->v = n3_113398);
}
}
}
(void)(at19_113393->v = null);
}
}
return undefined;
}
// waits 167767
Value w19766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2603), SITE(181746)))) {
return made(SHAPE(2488), {get(self, NM(2603), SITE(181747))});
}
return ((!truthy(get(self, NM(1850), SITE(181752))) || !truthy(get(self, NM(515), SITE(181753)))) ? null : (truthy(get(self, NM(1603), SITE(181751))) ? ({ const Value t274920 = get(self, NM(1603), SITE(181748)); invoke(t274920, NM(1721), SITE(181749), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(181750))) ? null : made(SHAPE(2384), {G.START_252}))));
}
// frame 168356
Value w19823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_113639 = get(self, NM(103), SITE(182980));
if ((({ Value t275920 = get(self, NM(1823), SITE(182981)); equal(t275920, get(q2_113639, NM(4), SITE(182982))); }) && ({ Value t275921 = get(self, NM(2800), SITE(182983)); equal(t275921, get(q2_113639, NM(140), SITE(182984))); }))) {
return get(self, NM(3876), SITE(182985));
}
(void)({ const Value t275922 = get(q2_113639, NM(4), SITE(182986)); set(self, NM(1823), t275922, SITE(182987)); t275922; });
(void)({ const Value t275923 = get(q2_113639, NM(140), SITE(182988)); set(self, NM(2800), t275923, SITE(182989)); t275923; });
Value r0_113640 = ({ const Value t275924 = get(q2_113639, NM(547), SITE(182990)); invoke(t275924, NM(11), SITE(182991), nullptr, uint32_t(0)); }); Value r4_113641 = (truthy(get(q2_113639, NM(394), SITE(182998))) ? made(SHAPE(2519), {get(r0_113640, NM(12), SITE(182992)), get(r0_113640, NM(526), SITE(182993)), get(r0_113640, NM(13), SITE(182994)), get(r0_113640, NM(29), SITE(182995)), Value(({ Value t275925 = get(r0_113640, NM(2096), SITE(182996)); (num(t275925) - num(get(q2_113639, NM(394), SITE(182997)))); }))}) : r0_113640); bool full_113642 = ({ Value t275926 = get(r4_113641, NM(29), SITE(182999)); less(t275926, Value((num(global(NM(9), SITE(183000))) - 2.0)), 3); }); bool wide4_113643 = (full_113642 && less(global(NM(10), SITE(183001)), Value(520.0), 2)); Value car3_113645 = f19824(TX(14103));
Value hands2_113646 = ({ const Value t275932 = ({ const Value t275927 = get(get(global(NM(5), SITE(183002)), NM(6), SITE(183003)), NM(18), SITE(183004)); ({ const Value t275928[] = {TX(5059)}; invoke(t275927, NM(2097), SITE(183005), t275928, uint32_t(1)); }); }); truthy(t275932) ? t275932 : ({ const bool t275931 = !wide4_113643; !t275931 ? Value(t275931) : ({ const Value t275929 = get(get(global(NM(5), SITE(183006)), NM(6), SITE(183007)), NM(18), SITE(183008)); ({ const Value t275930[] = {TX(1951)}; invoke(t275929, NM(2097), SITE(183009), t275930, uint32_t(1)); }); }); }); }); Value open11_113647 = ({ const bool t275933 = wide4_113643; !t275933 ? Value(t275933) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); });
return ({ const Value t275960 = made(SHAPE(2763), {Value(wide4_113643), hands2_113646, open11_113647, Value((truthy(({ const bool t275937 = !wide4_113643; !t275937 ? Value(t275937) : ({ const Value t275935 = get(get(global(NM(5), SITE(183012)), NM(6), SITE(183013)), NM(18), SITE(183014)); ({ const Value t275936[] = {TX(1951)}; invoke(t275935, NM(2097), SITE(183015), t275936, uint32_t(1)); }); }); })) ? ({ Value t275934 = get(f19824(TX(5105)), NM(13), SITE(183010)); (num(t275934) - num(get(r4_113641, NM(13), SITE(183011)))); }) : 0.0)), (truthy(open11_113647) ? add(({ Value t275938 = get(f19824(TX(14106)), NM(12), SITE(183016)); add(t275938, call(G.block_79, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_113643 ? ({ double t275942 = ({ double t275941 = ({ Value t275939 = global(NM(10), SITE(183017)); (num(t275939) - num(get(f19824(TX(14104)), NM(2096), SITE(183018)))); }); (t275941 + (truthy(({ const Value t275940 = open11_113647; !truthy(t275940) ? t275940 : hands2_113646; })) ? 58.0 : 96.0)); }); (t275942 - (less(get(G.HUD_71, NM(474), SITE(183019)), Value(2.0), 1) ? 0.0 : 23.0)); }) : 0.0)), Value((wide4_113643 ? ({ Value t275945 = global(NM(10), SITE(183020)); (num(t275945) - num((truthy(({ const Value t275944 = open11_113647; !truthy(t275944) ? t275944 : hands2_113646; })) ? add(get(f19824(TX(14104)), NM(2096), SITE(183021)), Value(5.0)) : Value(({ Value t275943 = get(f19824(TX(14107)), NM(13), SITE(183022)); (num(t275943) - (less(get(G.HUD_71, NM(474), SITE(183023)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_113643 ? (less(get(G.HUD_71, NM(474), SITE(183027)), Value(2.0), 1) ? 0.62 : ({ double t275949 = ({ Value t275948 = ({ const Value t275946 = get(f19824(TX(14108)), NM(13), SITE(183024)); truthy(t275946) ? t275946 : get(f19824(TX(14106)), NM(13), SITE(183025)); }); (num(t275948) - (truthy(({ const Value t275947 = hands2_113646; truthy(t275947) ? t275947 : open11_113647; })) ? 14.0 : 24.0)); }); (t275949 / num(global(NM(10), SITE(183026)))); })) : 0.0)), (wide4_113643 ? add(get(f19824(TX(14104)), NM(12), SITE(183028)), Value(2.0)) : Value((full_113642 ? 14.0 : 8.0))), Value((wide4_113643 ? (({ Value t275950 = global(NM(9), SITE(183029)); (num(t275950) - num(get(f19824(TX(14104)), NM(526), SITE(183030)))); }) + 2.0) : (full_113642 ? 14.0 : 8.0))), (wide4_113643 ? f19824(TX(14106)) : null), Value((truthy(({ const bool t275952 = full_113642; !t275952 ? Value(t275952) : car3_113645; })) ? ({ Value t275951 = get(car3_113645, NM(2096), SITE(183031)); (num(t275951) - num(get(r4_113641, NM(13), SITE(183032)))); }) : 0.0)), (((wide4_113643 || !truthy(get(G.HUD_71, NM(800), SITE(183044)))) || !truthy(call(G.band_82, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t275953 = get(r4_113641, NM(2096), SITE(183033)); (num(t275953) - num(get(f19824(TX(14108)), NM(13), SITE(183034)))); }) - 8.0))) : (truthy(hands2_113646) ? ({ Value t275959 = ({ const Value t275954[] = {({ const Value t275958 = get(({ const Value t275955[] = {({ const Value t275956 = global(NM(5), SITE(183037)); ({ const Value t275957[] = {TX(5193)}; invoke(t275956, NM(2586), SITE(183038), t275957, uint32_t(1)); }); })}; call(global(NM(2659), SITE(183036)), undefined, t275955, uint32_t(1)); }), NM(2709), SITE(183039)); truthy(t275958) ? t275958 : Value(0.0); })}; call(global(NM(352), SITE(183035)), undefined, t275954, uint32_t(1)); }); add(t275959, Value((truthy(get(G.HUD_71, NM(147), SITE(183042))) ? (less(global(NM(10), SITE(183040)), Value(680.0), 1) ? 34.0 : 28.0) : (less(global(NM(10), SITE(183041)), Value(680.0), 1) ? 12.0 : 8.0)))); }) : Value((less(global(NM(10), SITE(183043)), Value(680.0), 1) ? 12.0 : 8.0)))))}); set(self, NM(3876), t275960, SITE(183045)); t275960; });
}
// function 168635
Value w19856(const Call& c) { (void)c;   const Value x_113697 = c.fn->held_()[0]; const Value X_113856 = c.fn->held_()[1]; const Value Y_113857 = c.fn->held_()[2];  const Value t276877 = listOf(c[0]); Value a2_113858 = element(t276877, 0.0); Value b_113859 = element(t276877, 1.0); Value k_113860 = c[1]; 
return (truthy(k_113860) ? ({ const Value t276878 = x_113697; ({ const Value t276879[] = {add(X_113856, a2_113858), add(Y_113857, b_113859)}; invoke(t276878, NM(276), SITE(184156), t276879, uint32_t(2)); }); }) : ({ const Value t276880 = x_113697; ({ const Value t276881[] = {add(X_113856, a2_113858), add(Y_113857, b_113859)}; invoke(t276880, NM(326), SITE(184157), t276881, uint32_t(2)); }); }));
}
// cell3 168722
double f19864(Value q2_113888, double tight2_113884) { 
return (equal(element(q2_113888, 0.0), TX(5459)) ? (56.0 - (tight2_113884 / 2.0)) : ((equal(element(q2_113888, 0.0), TX(5451)) || equal(element(q2_113888, 0.0), TX(5460))) ? 38.0 : (52.0 - (tight2_113884 * 1.25))));
}
// function 168844
Value w19885(const Call& c) { (void)c;   const double y_113719 = num(c.fn->held_()[0]); const Value L0_113752 = c.fn->held_()[1]; const double e_113724 = num(c.fn->held_()[2]); const Value x_113697 = c.fn->held_()[3]; const Value at19_113928 = c.fn->held_()[4]; const Value soft9_113722 = c.fn->held_()[5]; const Value range3_113758 = c.fn->held_()[6]; Box* pour_113739 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113740 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113742 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_113960 = c[0]; Value k_113961 = c[1]; 
return f19877((y_113719 + (num(k_113961) * 18.0)), L5_113960, undefined, L0_113752, e_113724, x_113697, at19_113928, soft9_113722, range3_113758, pour_113739, fuel2_113740, level2_113742);
}
// up6 169336
Value w19933(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_114143 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_114167 = c[0]; 
if ((!truthy(f3_114143->v) || ({ Value t277465 = get(e_114167, NM(2575), SITE(184619)); !equal(t277465, get(f3_114143->v, NM(80), SITE(184620))); }))) {
return undefined;
}
Value q2_114168 = f3_114143->v; Value a2_114169 = get(self, NM(1576), SITE(184621));
(void)(f3_114143->v = null);
(void)({ const Value t277466 = ({ 0.0; undefined; }); set(self, NM(1576), t277466, SITE(184622)); t277466; });
if (!truthy(get(q2_114168, NM(220), SITE(184623)))) {
return undefined;
}
double d_114170 = (num(a2_114169) - num(get(q2_114168, NM(81), SITE(184624)))); double fast_114171 = ((((std::fabs(num(get(q2_114168, NM(296), SITE(184625)))) > 0.35) && (({ Value t277468 = ({ const Value t277467 = global(NM(218), SITE(184626)); invoke(t277467, NM(219), SITE(184627), nullptr, uint32_t(0)); }); (num(t277468) - num(get(q2_114168, NM(174), SITE(184628)))); }) < 120.0)) && !(Jsign(num(get(q2_114168, NM(296), SITE(184629)))) == Jsign(d_114170))) ? Jsign(d_114170) : 0.0);
(void)({ const Value t277469 = a2_114169; set(self, NM(81), t277469, SITE(184630)); t277469; });
(void)({ const Value t277470 = self; ({ const Value t277471[] = {Value(({ double t277473 = Jround(num(get(q2_114168, NM(81), SITE(184631)))); (t277473 + ({ const double t277472 = fast_114171; truthy(t277472) ? t277472 : ((std::fabs(d_114170) > 0.4) ? Jsign(d_114170) : 0.0); })); }))}; invoke(t277470, NM(1136), SITE(184632), t277471, uint32_t(1)); }); });
(void)({ const Value t277474[] = {Value(function(w19934, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(184633)), undefined, t277474, uint32_t(2)); });
return undefined;
}
// function 169880
Value w19988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114400 = c[0]; 
return ({ const Value t278075 = self; ({ const Value t278076[] = {c2_114400}; invoke(t278075, NM(91), SITE(185173), t278076, uint32_t(1)); }); });
}
// log 172241
Value w20203(const Call& c) { (void)c;     Value x_115020 = c[0]; Value k_115021 = c[1]; 
return glue({TX(15288), (equal(k_115021, TX(3232)) ? TX(15289) : (equal(get(get(x_115020, NM(116), SITE(187230)), NM(2210), SITE(187231)), TX(3233)) ? TX(15290) : TX(15291)))});
}
// lines 172745
Value w20350(const Call& c) { (void)c;      
return listed({listed({TX(3161), TX(15856), TX(14958)}), listed({TX(2), TX(15857), TX(15858)}), listed({TX(3161), TX(15859), TX(14958)}), listed({TX(248), TX(15860)}), listed({TX(3052), TX(15861), TX(15160)}), listed({TX(3161), TX(15862), TX(14958)}), listed({TX(2), TX(15863)}), listed({TX(3052), TX(15864), TX(15865)}), listed({TX(3161), TX(15866), TX(14958)})});
}
// function 172805
Value w20365(const Call& c) { (void)c;     Value x_115172 = c[0]; 
return get(get(x_115172, NM(116), SITE(187464)), NM(100), SITE(187465));
}
// function 172837
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value x_115191 = c[0]; 
return Value(!truthy(({ const Value t280089[] = {x_115191}; call(G.open8_5709, undefined, t280089, uint32_t(1)); })));
}
// worded 173493
Value w20444(const Call& c) { Globals& G = *now_; (void)c;     Value x_115292 = c[0]; Value i_115293 = c[1]; 
return ({ const Value t280219 = x_115292; !truthy(t280219) ? t280219 : ({ Obj* t280212 = object(2); copyInto(t280212, x_115292); copyInto(t280212, ({ const Value t280218 = element(x_115292, ({ const Value t280213[] = {i_115293}; call(G.kindOf8_5762, undefined, t280213, uint32_t(1)); })); truthy(t280218) ? t280218 : (truthy(({ const Value t280217 = get(x_115292, NM(2911), SITE(187589)); !truthy(t280217) ? t280217 : ({ const Value t280214 = G.TWIN_5779; ({ const Value t280215[] = {({ const Value t280216[] = {i_115293}; call(G.bodyOf_127, undefined, t280216, uint32_t(1)); })}; invoke(t280214, NM(443), SITE(187590), t280215, uint32_t(1)); }); }); })) ? get(x_115292, NM(2911), SITE(187588)) : Value(object())); })); Value{t280212}; }); });
}
// function 173594
Value w20461(const Call& c) { Globals& G = *now_; (void)c;     const Value t280258 = listOf(c[0]); Value k_115319 = element(t280258, 0.0); Value v_115320 = element(t280258, 1.0); 
return glue({({ const Value t280259[] = {k_115319}; call(G.cap3_5812, undefined, t280259, uint32_t(1)); }), TX(67), ({ const Value t280260[] = {v_115320}; call(G.plus_5817, undefined, t280260, uint32_t(1)); })});
}
// expected 173698
Value w20490(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115381 = c[0]; Value t280359 = c[1]; if (t280359.undef()) t280359 = Value(2.0); Value dist_115382 = t280359; Value t280360 = c[2]; if (t280360.undef()) t280360 = TX(2); Value ground8_115383 = t280360; 
Value l_115384 = ({ const Value t280361[] = {car3_115381, dist_115382, ground8_115383}; call(G.lastRuns_5845, undefined, t280361, uint32_t(3)); }); Value own22_115385 = (truthy(get(car3_115381, NM(282), SITE(187698))) ? Value(1.0) : ({ const Value t280362[] = {get(car3_115381, NM(532), SITE(187697))}; call(G.shortK_5841, undefined, t280362, uint32_t(1)); }));
if (truthy(ground8_115383)) {
return (truthy(lengthOf(l_115384, SITE(187700))) ? f20491(l_115384) : Value(({ Value t280365 = ({ const Value t280363[] = {car3_115381, dist_115382}; call(G.expected_5846, undefined, t280363, uint32_t(2)); }); (num(t280365) * num(({ const Value t280364[] = {get(car3_115381, NM(532), SITE(187699)), dist_115382, ground8_115383}; call(G.over22_5838, undefined, t280364, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_115384, SITE(187701)))) {
return f20491(l_115384);
}
for (Walk t280366(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t280366.next();) { Value d_115391 = t280366.now();
if (!equal(d_115391, dist_115382)) {
{
Value o_115392 = ({ const Value t280367[] = {car3_115381, d_115391}; call(G.lastRuns_5845, undefined, t280367, uint32_t(2)); });
if (less(lengthOf(o_115392, SITE(187702)), Value(2.0), 3)) {
return Value(({ double t280373 = ({ double t280372 = (({ double t280371 = ({ Value t280369 = f20491(o_115392); (num(t280369) * num(element(get(({ Value t280368 = G.T5_5754; element(t280368, get(car3_115381, NM(532), SITE(187703))); }), NM(2022), SITE(187704)), dist_115382))); }); (t280371 / num(element(get(({ Value t280370 = G.T5_5754; element(t280370, get(car3_115381, NM(532), SITE(187705))); }), NM(2022), SITE(187706)), d_115391))); }) * 1.004); (t280372 * (equal(d_115391, Value(2.0)) ? (1.0 / num(own22_115385)) : 1.0)); }); (t280373 * num((equal(dist_115382, Value(2.0)) ? own22_115385 : Value(1.0)))); }));
}
}
}
}
double w_115387 = std::sin(({ double t280378 = ({ double t280376 = (num((equal(get(car3_115381, NM(80), SITE(187708)), TX(15924)) ? Value(7.0) : ({ const Value t280374 = get(car3_115381, NM(80), SITE(187707)); truthy(t280374) ? t280374 : Value(1.0); }))) * 12.9898); (t280376 + (num(lengthOf(({ const Value t280375[] = {car3_115381}; call(G.setting_5835, undefined, t280375, uint32_t(1)); }), SITE(187709))) * 4.1)); }); (t280378 + (num(({ const Value t280377 = get(car3_115381, NM(2155), SITE(187710)); truthy(t280377) ? t280377 : Value(1.0); })) * 31.0)); }));
return Value(({ double t280381 = ({ double t280379 = f5779(car3_115381, dist_115382, undefined); (t280379 * num((equal(dist_115382, Value(2.0)) ? own22_115385 : Value(1.0)))); }); (t280381 * (1.0 + ((0.01 + (0.02 * w_115387)) * (1.0 - (num(({ const Value t280380 = get(car3_115381, NM(2201), SITE(187711)); truthy(t280380) ? t280380 : Value(0.0); })) / 100.0))))); }));
}
// ready6 173722
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115408 = c[0]; Value car3_115409 = c[1]; 
return Value((((((({ Value t280415 = get(car3_115409, NM(143), SITE(187731)); less(t280415, ({ const Value t280414[] = {s2_115408}; call(G.stamp2_5852, undefined, t280414, uint32_t(1)); }), 2); }) && !truthy(get(car3_115409, NM(2148), SITE(187732)))) && less(get(car3_115409, NM(2001), SITE(187733)), Value(0.0), 1)) && less(get(car3_115409, NM(2008), SITE(187734)), Value(0.0), 1)) && less(get(car3_115409, NM(2152), SITE(187735)), Value(0.0), 1)) && less(get(car3_115409, NM(6), SITE(187736)), Value(25.0), 1)));
}
// function 174212
Value w20583(const Call& c) { (void)c;     Value c3_115544 = c[0]; 
return Value(less(get(c3_115544, NM(2001), SITE(187923)), Value(0.0), 1));
}
// function 176543
Value w20964(const Call& c) { Globals& G = *now_; (void)c;   Box* i_116279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_116280 = c.fn->held_()[1]; const Value s2_116278 = c.fn->held_()[2];  Value q2_116285 = c[0]; Value n3_116286 = c[1]; 
return ({ const Value t283457[] = {get(q2_116285, NM(126), SITE(190389)), listed({TX(16605), i_116279->v, n3_116286}), made(SHAPE(2898), {p_116280, n3_116286, (less(p_116280, get(s2_116278, NM(2121), SITE(190392)), 1) ? TX(3527) : (less(lengthOf(get(s2_116278, NM(1516), SITE(190390)), SITE(190391)), Value(3.0), 1) ? TX(16612) : TX(2)))})}; call(G.ch_5995, undefined, t283457, uint32_t(3)); });
}
// table 176557
Value w20976(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116307 = c[0]; 
return made(SHAPE(2905), {TX(1112), TX(3963), TX(16667), G.SCREENS_5998, ({ const Value t283578 = ({ const Value t283576 = global(NM(50), SITE(190555)); ({ const Value t283577[] = {G.CLASSES_5785}; invoke(t283576, NM(112), SITE(190556), t283577, uint32_t(1)); }); }); ({ const Value t283579[] = {Value(function(w20977, "", 1, {s2_116307}, 2))}; invoke(t283578, NM(16), SITE(190557), t283579, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(16668), (truthy(lengthOf(get(s2_116307, NM(2294), SITE(190561)), SITE(190562))) ? add(({ const Value t283582 = ({ const Value t283580 = get(s2_116307, NM(2294), SITE(190558)); ({ const Value t283581[] = {Value(function(w20979, "", 1, {}, 2))}; invoke(t283580, NM(16), SITE(190559), t283581, uint32_t(1)); }); }); ({ const Value t283583[] = {TX(3039)}; invoke(t283582, NM(17), SITE(190560), t283583, uint32_t(1)); }); }), TX(2884)) : TX(16669)), Value(array())}), made(SHAPE(850), {TX(16670), ({ const Value t283590 = ({ const Value t283588 = ({ const Value t283586 = ({ const Value t283584 = global(NM(50), SITE(190563)); ({ const Value t283585[] = {get(s2_116307, NM(1224), SITE(190564))}; invoke(t283584, NM(71), SITE(190565), t283585, uint32_t(1)); }); }); ({ const Value t283587[] = {Value(function(w20980, "", 1, {}, 2))}; invoke(t283586, NM(16), SITE(190566), t283587, uint32_t(1)); }); }); ({ const Value t283589[] = {TX(3039)}; invoke(t283588, NM(17), SITE(190567), t283589, uint32_t(1)); }); }); truthy(t283590) ? t283590 : TX(16669); }), Value(array())})})});
}
// function 176560
Value w20981(const Call& c) { Globals& G = *now_; (void)c;     Value v_116316 = c[0]; 
return ({ const Value t283606[] = {v_116316, Value(3.0)}; call(G.sec5_5740, undefined, t283606, uint32_t(2)); });
}
// function 176565
Value w20988(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116317 = c.fn->held_()[0];  Value v_116325 = c[0]; 
return ({ const Value t283654[] = {glue({TX(16701), ({ const Value t283655[] = {v_116325}; call(G.money_5738, undefined, t283655, uint32_t(1)); })}), listed({TX(3345), v_116325}), made(SHAPE(2850), {v_116325, glue({TX(16702), ({ const Value t283656[] = {Value((num(v_116325) * 1.12))}; call(G.money_5738, undefined, t283656, uint32_t(1)); }), TX(2884)}), (({ Value t283658 = get(get(s2_116317, NM(2158), SITE(190625)), NM(4354), SITE(190626)); less(t283658, ({ const Value t283657[] = {s2_116317}; call(G.stamp2_5852, undefined, t283657, uint32_t(1)); }), 1); }) ? TX(16097) : TX(2))})}; call(G.ch_5995, undefined, t283654, uint32_t(3)); });
}
// count 176889
Value w21054(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116481 = c[0]; Value t_116482 = c[1]; 
if (truthy(({ const bool t284132 = (({ Value t284125 = ({ const Value t284124 = global(NM(218), SITE(191199)); invoke(t284124, NM(219), SITE(191200), nullptr, uint32_t(0)); }); (num(t284125) - num(get(get(get(self, NM(3871), SITE(191201)), NM(857), SITE(191202)), NM(2546), SITE(191203)))); }) < 1200.0); t284132 ? Value(t284132) : ({ const Value t284131 = ({ const Value t284127 = get(r4_116481, NM(670), SITE(191204)); !truthy(t284127) ? t284127 : Value(({ Value t284126 = get(r4_116481, NM(4366), SITE(191205)); equal(t284126, ({ 0.0; undefined; })); })); }); !truthy(t284131) ? t284131 : Value((std::fabs(({ Value t284130 = get(t_116482, NM(2596), SITE(191206)); (num(t284130) - num(({ const Value t284128 = self; ({ const Value t284129[] = {r4_116481}; invoke(t284128, NM(685), SITE(191207), t284129, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_116483 = (({ Value t284134 = get(r4_116481, NM(4366), SITE(191210)); equal(t284134, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t284133 = get(t_116482, NM(2596), SITE(191208)); (num(t284133) - num(get(r4_116481, NM(4366), SITE(191209)))); }));
if ((d_116483 < 0.0)) {
(void)({ const Value t284135 = r4_116481; const Value t284137 = get(t284135, NM(2263), SITE(191211)); const double t284138 = (num(t284137) - d_116483); set(t284135, NM(2263), Value(t284138), SITE(191212)); t284138; });
} else {
(void)({ const Value t284139 = r4_116481; const Value t284141 = get(t284139, NM(2321), SITE(191213)); const Value t284142 = add(t284141, Value(d_116483)); set(t284139, NM(2321), t284142, SITE(191214)); t284142; });
}
(void)({ const Value t284143 = get(t_116482, NM(2596), SITE(191215)); set(r4_116481, NM(4366), t284143, SITE(191216)); t284143; });
return undefined;
}
// function 177211
Value w21091(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116566 = c.fn->held_()[0]; const Value u_116567 = c.fn->held_()[1];  Value q2_116568 = c[0]; Value i_116569 = c[1]; 
return Value(double(i32(num(({ const Value t284357[] = {q2_116568, element(b_116566, i_116569), u_116567}; call(G.mix7_2421, undefined, t284357, uint32_t(3)); }))) | i32(0.0)));
}
// line10 177885
Value f21162(Value P15_116764, Value u2_116765, Value dk_116757, Value x_116746) { Globals& G = *now_; 
if (less(u2_116765, Value(0.0), 2)) {
return undefined;
}
for (Walk t284882(listed({listed({({ const Value t284884 = dk_116757; truthy(t284884) ? t284884 : TX(451); }), Value(6.4)}), listed({({ const Value t284885 = dk_116757; truthy(t284885) ? t284885 : TX(16796); }), Value(4.0)})})); t284882.next();) { const Value t284883 = listOf(t284882.now()); Value c2_116766 = element(t284883, 0.0); Value w_116767 = element(t284883, 1.0);
{
(void)({ const Value t284886 = c2_116766; set(x_116746, NM(289), t284886, SITE(192054)); t284886; });
(void)({ const Value t284887 = w_116767; set(x_116746, NM(290), t284887, SITE(192055)); t284887; });
(void)({ const Value t284888 = x_116746; invoke(t284888, NM(119), SITE(192056), nullptr, uint32_t(0)); });
(void)({ const Value t284889 = x_116746; ({ Arr* t284890 = array(1); spread(t284890, element(P15_116764, 0.0)); const Value t284890r = invoke(t284889, NM(326), SITE(192057), t284890->a, uint32_t(t284890->n)); keep(t284890); t284890r; }); });
(void)({ const Value t284891 = x_116746; ({ const Value t284892[] = {({ const Value t284893[] = {element(element(P15_116764, 0.0), 0.0), element(element(P15_116764, 1.0), 0.0), u2_116765}; call(G.mix17_6039, undefined, t284893, uint32_t(3)); }), ({ const Value t284894[] = {element(element(P15_116764, 0.0), 1.0), element(element(P15_116764, 1.0), 1.0), u2_116765}; call(G.mix17_6039, undefined, t284894, uint32_t(3)); })}; invoke(t284891, NM(276), SITE(192058), t284892, uint32_t(2)); }); });
(void)({ const Value t284895 = x_116746; invoke(t284895, NM(291), SITE(192059), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 178075
Value w21174(const Call& c) { (void)c;   const Value c2_116803 = c.fn->held_()[0];  Value p_116804 = c[0]; 
(void)({ const Value t284952 = p_116804; ({ const Value t284953[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_116803, NM(103), SITE(192123)), NM(2553), SITE(192124)), Value(false)) ? TX(16801) : TX(16802)), Value(0.0)}; invoke(t284952, NM(61), SITE(192125), t284953, uint32_t(6)); }); });
(void)({ const Value t284954 = p_116804; ({ const Value t284955[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116803, NM(174), SITE(192126))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116803, NM(174), SITE(192127))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(4219), Value(0.006)}; invoke(t284954, NM(117), SITE(192128), t284955, uint32_t(3)); }); });
if (!equal(get(get(c2_116803, NM(103), SITE(192129)), NM(2553), SITE(192130)), Value(false))) {
{
double f3_116805 = Jmod((num(get(c2_116803, NM(174), SITE(192131))) * 0.7), 1.0);
(void)({ const Value t284956 = p_116804; ({ const Value t284957[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_116805 * 0.1))), Value(0.5), Value(1.3), glue({TX(16803), Value((0.5 * (1.0 - f3_116805))), TX(22)}), Value(0.008)}; invoke(t284956, NM(275), SITE(192132), t284957, uint32_t(7)); }); });
}
}
return undefined;
}
// function 179112
Value w21334(const Call& c) { (void)c;   const double u_117132 = num(c.fn->held_()[0]);  Value p_117134 = c[0]; 
double L5_117135 = (0.25 + (0.75 * u_117132));
(void)({ const Value t285782 = p_117134; ({ const Value t285783[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_117135))})}), TX(16916), Value(0.003)}; invoke(t285782, NM(117), SITE(192755), t285783, uint32_t(3)); }); });
(void)({ const Value t285784 = p_117134; ({ const Value t285785[] = {Value(0.0), Value((-L5_117135)), Value(0.012), TX(16917), Value(0.0)}; invoke(t285784, NM(171), SITE(192756), t285785, uint32_t(5)); }); });
for (Walk t285786(listed({Value((-1.0)), Value(1.0)})); t285786.next();) { Value d_117136 = t285786.now();
{ double n3_117137 = 0.0;
for (; (n3_117137 < 3.0); (n3_117137 = (n3_117137 + 1.0))) {
(void)({ const Value t285788 = p_117134; ({ const Value t285789[] = {listed({listed({Value(0.0), Value((-L5_117135))}), listed({Value((num(d_117136) * 0.02)), Value((((-L5_117135) + 0.012) - (n3_117137 * 0.01)))}), listed({Value((num(d_117136) * 0.028)), Value((((-L5_117135) - 0.008) - (n3_117137 * 0.01)))})}), TX(16917), Value(0.003)}; invoke(t285788, NM(117), SITE(192757), t285789, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 179442
Value w21401(const Call& c) { (void)c;   const Value w_117323 = c.fn->held_()[0];  Value t_117324 = c[0]; 
return made(SHAPE(2944), {({ const Value t286259 = w_117323; ({ const Value t286260[] = {t_117324}; invoke(t286259, NM(81), SITE(193089), t286260, uint32_t(1)); }); })});
}
// function 179516
Value w21454(const Call& c) { (void)c;   Box* s2_117334 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117334->v = Value(Jmod((num(s2_117334->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// answer2 180744
Value w21575(const Call& c) { (void)c;     Value shop2_117651 = c[0]; Value id_117652 = c[1]; Value n3_117653 = c[2]; Value S44_117654 = c[3]; 
if (equal(id_117652, TX(4492))) {
{
(void)({ const Value t287200[] = {TX(1441), Value((-6.0))}; call(S44_117654, undefined, t287200, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117652, TX(77))) {
{
(void)({ const Value t287201[] = {TX(1389)}; call(S44_117654, undefined, t287201, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117652, TX(1783))) {
{
(void)({ const Value t287202[] = {TX(750)}; call(S44_117654, undefined, t287202, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117652, TX(4092))) {
{
(void)({ const Value t287203[] = {TX(1523)}; call(S44_117654, undefined, t287203, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117652, TX(1736))) {
{
(void)({ const Value t287204[] = {TX(4247), Value((-8.0))}; call(S44_117654, undefined, t287204, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117652, TX(4494))) {
{
(void)({ const Value t287205[] = {TX(1588), Value((-6.0))}; call(S44_117654, undefined, t287205, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 180838
Value w21578(const Call& c) { (void)c;     Value q2_117656 = c[0]; 
return Value((equal(element(q2_117656, 2.0), TX(3027)) || equal(element(q2_117656, 2.0), TX(4394))));
}
// function 180889
Value w21590(const Call& c) { (void)c;   const Value m3_117690 = c.fn->held_()[0];  Value p_117691 = c[0]; 
return ({ const Value t287304 = p_117691; ({ const Value t287305[] = {get(m3_117690, NM(7), SITE(193894)), Value(1.42), Value(function(w21591, "", 1, {}, 2)), Value((-0.05))}; invoke(t287304, NM(638), SITE(193895), t287305, uint32_t(4)); }); });
}
// at 180909
Value w21595(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117703 = c.fn->held_()[0]; const Value t0_117705 = c.fn->held_()[1];  Value t_117706 = c[0]; 
return made(SHAPE(2952), {({ const Value t287349 = w_117703; ({ const Value t287350[] = {t_117706}; invoke(t287349, NM(81), SITE(193928), t287350, uint32_t(1)); }); }), made(SHAPE(2963), {({ const Value t287351[] = {t_117706, add(t0_117705, Value(0.2)), add(t0_117705, Value(3.5))}; call(G.on6_6177, undefined, t287351, uint32_t(3)); })})});
}
// function 180950
Value w21611(const Call& c) { (void)c;     Value q2_117741 = c[0]; 
return Value(less(({ Value t287464 = ({ const Value t287458 = ({ Value t287456; t287456 = ({ const Value t287457 = get(q2_117741, NM(690), SITE(194004)); if (t287457.none()) goto L287455; get(t287457, NM(2294), SITE(194005)); }); L287455: t287456; }); truthy(t287458) ? t287458 : Value(0.0); }); add(t287464, ({ const Value t287463 = ({ Value t287460; t287460 = ({ const Value t287462 = ({ const Value t287461 = get(q2_117741, NM(690), SITE(194006)); if (t287461.none()) goto L287459; get(t287461, NM(1485), SITE(194007)); }); if (t287462.none()) goto L287459; lengthOf(t287462, SITE(194008)); }); L287459: t287460; }); truthy(t287463) ? t287463 : Value(0.0); })); }), Value(0.0), 1));
}
// function 181314
Value w21672(const Call& c) { (void)c;     Value c2_117878 = c[0]; 
{ double n3_117879 = 0.0;
for (; (n3_117879 < 9.0); (n3_117879 = (n3_117879 + 1.0))) {
{
Value u_117880 = ({ Value t287922 = get(c2_117878, NM(174), SITE(194271)); f379(t287922, 0.05, n3_117879, Value(9.0), undefined); });
(void)({ const Value t287923 = get(c2_117878, NM(124), SITE(194272)); ({ const Value t287924[] = {({ const Value t287925 = c2_117878; ({ const Value t287926[] = {Value(({ double t287929 = ({ double t287927 = (num(get(get(c2_117878, NM(887), SITE(194273)), NM(186), SITE(194274))) - 0.9); (t287927 + (n3_117879 * 0.22)); }); (t287929 + (0.1 * std::sin(num(({ Value t287928 = get(c2_117878, NM(174), SITE(194275)); add(t287928, Value(n3_117879)); }))))); }))}; invoke(t287925, NM(481), SITE(194276), t287926, uint32_t(1)); }); }), Value(({ Value t287931 = get(get(c2_117878, NM(806), SITE(194277)), NM(8), SITE(194278)); (num(t287931) - ({ double t287930 = (0.4 + (num(u_117880) * 1.7)); (t287930 * num(get(get(c2_117878, NM(806), SITE(194279)), NM(152), SITE(194280)))); })); })), Value(function(w21673, "", 1, {u_117880}, 2))}; invoke(t287923, NM(81), SITE(194281), t287924, uint32_t(3)); }); });
}
} }
return undefined;
}
// still 181331
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value x_117885 = c[0]; Value V5_117886 = c[1]; Value P15_117887 = c[2]; Value s2_117888 = c[3]; 
const Value t287934 = V5_117886; needObject(t287934); Value k_117889 = get(t287934, NM(152), SITE(194288)); Value X_117890 = get(t287934, NM(481), SITE(194289)); Value g_117891 = get(t287934, NM(8), SITE(194290)); Value w_117892 = get(t287934, NM(4), SITE(194291)); Value h4_117893 = get(t287934, NM(140), SITE(194292)); Value B14_117894 = get(V5_117886, NM(456), SITE(194293)); Value R6_117895 = ({ const Value t287935[] = {Value(31.0)}; call(G.rng6_6226, undefined, t287935, uint32_t(1)); }); Value p_117896 = ({ const Value t287936[] = {x_117885, k_117889}; construct(G.Pen2_2427, t287936, uint32_t(2)); }); double L5_117897 = (num(w_117892) / num(k_117889));
Value G23_117898 = ({ const Value t287937 = x_117885; ({ const Value t287938[] = {Value(0.0), Value(0.0), Value(0.0), B14_117894}; invoke(t287937, NM(301), SITE(194294), t287938, uint32_t(4)); }); });
(void)({ const Value t287939 = G23_117898; ({ const Value t287940[] = {Value(0.0), TX(17167)}; invoke(t287939, NM(45), SITE(194295), t287940, uint32_t(2)); }); });
(void)({ const Value t287941 = G23_117898; ({ const Value t287942[] = {Value(1.0), TX(17168)}; invoke(t287941, NM(45), SITE(194296), t287942, uint32_t(2)); }); });
(void)({ const Value t287943 = G23_117898; set(x_117885, NM(27), t287943, SITE(194297)); t287943; });
(void)({ const Value t287944 = x_117885; ({ const Value t287945[] = {Value(0.0), Value(0.0), w_117892, B14_117894}; invoke(t287944, NM(46), SITE(194298), t287945, uint32_t(4)); }); });
(void)({ const Value t287946 = p_117896; ({ const Value t287947[] = {Value(0.0), B14_117894, Value(function(w21678, "", 1, {Value(L5_117897), R6_117895}, 2))}; invoke(t287946, NM(81), SITE(194299), t287947, uint32_t(3)); }); });
(void)(G23_117898 = ({ const Value t287948 = x_117885; ({ const Value t287949[] = {Value(0.0), B14_117894, Value(0.0), g_117891}; invoke(t287948, NM(301), SITE(194300), t287949, uint32_t(4)); }); }));
(void)({ const Value t287950 = G23_117898; ({ const Value t287951[] = {Value(0.0), TX(17169)}; invoke(t287950, NM(45), SITE(194301), t287951, uint32_t(2)); }); });
(void)({ const Value t287952 = G23_117898; ({ const Value t287953[] = {Value(1.0), TX(17170)}; invoke(t287952, NM(45), SITE(194302), t287953, uint32_t(2)); }); });
(void)({ const Value t287954 = G23_117898; set(x_117885, NM(27), t287954, SITE(194303)); t287954; });
(void)({ const Value t287955 = x_117885; ({ const Value t287956[] = {Value(0.0), B14_117894, w_117892, Value((num(h4_117893) - num(B14_117894)))}; invoke(t287955, NM(46), SITE(194304), t287956, uint32_t(4)); }); });
{ double n3_117904 = 0.0;
for (; (n3_117904 < (L5_117897 * 110.0)); (n3_117904 = (n3_117904 + 1.0))) {
{
(void)({ const Value t287958 = (less(call(R6_117895, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17171) : TX(17172)); set(x_117885, NM(27), t287958, SITE(194305)); t287958; });
(void)({ const Value t287959 = x_117885; ({ const Value t287960[] = {Value((num(call(R6_117895, undefined, nullptr, uint32_t(0))) * num(w_117892))), add(B14_117894, Value(({ Value t287961 = call(R6_117895, undefined, nullptr, uint32_t(0)); (num(t287961) * (num(h4_117893) - num(B14_117894))); }))), Value(2.2), Value(1.5)}; invoke(t287959, NM(46), SITE(194306), t287960, uint32_t(4)); }); });
}
} }
(void)({ const Value t287962 = TX(17173); set(x_117885, NM(289), t287962, SITE(194307)); t287962; });
for (Walk t287963(listed({Value(0.2), Value(0.04)})); t287963.next();) { Value y_117905 = t287963.now();
{
(void)({ const double t287964 = (0.11 * num(k_117889)); set(x_117885, NM(290), Value(t287964), SITE(194308)); t287964; });
(void)({ const Value t287965 = x_117885; invoke(t287965, NM(119), SITE(194309), nullptr, uint32_t(0)); });
(void)({ const Value t287966 = x_117885; ({ const Value t287967[] = {({ const Value t287968[] = {add(get(P15_117887, NM(568), SITE(194310)), Value(0.3))}; call(X_117890, undefined, t287968, uint32_t(1)); }), Value((num(g_117891) - (num(y_117905) * num(k_117889))))}; invoke(t287966, NM(326), SITE(194311), t287967, uint32_t(2)); }); });
(void)({ const Value t287969 = x_117885; ({ const Value t287970[] = {({ const Value t287971[] = {add(get(P15_117887, NM(186), SITE(194312)), Value(1.0))}; call(X_117890, undefined, t287971, uint32_t(1)); }), Value((num(g_117891) - ((num(y_117905) - 0.05) * num(k_117889)))), add(w_117892, Value(9.0)), Value((num(g_117891) - ((num(y_117905) - 0.16) * num(k_117889))))}; invoke(t287969, NM(327), SITE(194313), t287970, uint32_t(4)); }); });
(void)({ const Value t287972 = x_117885; invoke(t287972, NM(291), SITE(194314), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t287973 = TX(16984); set(x_117885, NM(27), t287973, SITE(194315)); t287973; });
(void)({ const Value t287974 = x_117885; ({ const Value t287975[] = {Value(0.0), B14_117894, w_117892, Value((0.03 * num(k_117889)))}; invoke(t287974, NM(46), SITE(194316), t287975, uint32_t(4)); }); });
return undefined;
}
// function 181521
Value w21706(const Call& c) { (void)c;     Value a3_118012 = c[0]; Value b_118013 = c[1]; 
return (({ Value t288269 = element(b_118013, 0.0); less(t288269, element(a3_118012, 0.0), 1); }) ? b_118013 : a3_118012);
}
// function 181521
Value w21707(const Call& c) { (void)c;     Value q2_118014 = c[0]; 
return element(q2_118014, 1.0);
}
// fell 181549
Value w21724(const Call& c) { Globals& G = *now_; (void)c;     Value d_118048 = c[0]; 
return made(SHAPE(2971), {glue({(equal(get(d_118048, NM(152), SITE(194509)), TX(4686)) ? TX(17205) : ({ const Value t288334 = get(({ Value t288333 = G.DOOMED_131; element(t288333, get(d_118048, NM(152), SITE(194506))); }), NM(594), SITE(194507)); ({ const Value t288335[] = {regex(TX(17206), ""), TX(394)}; invoke(t288334, NM(1662), SITE(194508), t288335, uint32_t(2)); }); })), TX(17207)}), (equal(get(d_118048, NM(2237), SITE(194513)), TX(3179)) ? listed({({ Obj* t288336 = object(6); copyInto(t288336, d_118048); t288336->put(NM(647), TX(2386)); t288336->put(NM(1145), TX(3336)); t288336->put(NM(633), ({ const Value t288337 = get(d_118048, NM(633), SITE(194510)); !t288337.none() ? t288337 : Value(14.0); })); t288336->put(NM(729), Value(0.0)); t288336->put(NM(1112), Value(function(w21725, "play", 1, {d_118048}, 2))); Value{t288336}; })}) : (equal(get(d_118048, NM(2237), SITE(194512)), TX(3063)) ? listed({({ Obj* t288338 = object(6); copyInto(t288338, d_118048); t288338->put(NM(647), TX(2386)); t288338->put(NM(1145), TX(17208)); t288338->put(NM(633), Value(15.0)); t288338->put(NM(729), Value(0.0)); t288338->put(NM(1112), Value(function(w21726, "play", 1, {d_118048}, 2))); Value{t288338}; })}) : listed({({ Obj* t288339 = object(5); copyInto(t288339, d_118048); t288339->put(NM(647), (equal(get(d_118048, NM(2237), SITE(194511)), TX(3011)) ? TX(3161) : TX(2386))); t288339->put(NM(1145), TX(3638)); t288339->put(NM(633), Value(15.0)); t288339->put(NM(1112), Value(function(w21727, "play", 1, {d_118048}, 2))); Value{t288339}; })})))});
}
// function 182702
Value w21782(const Call& c) { Globals& G = *now_; (void)c;     Value t_118220 = c[0]; 
return Value((num(t_118220) - G.HALF9_6297));
}
// function 183044
Value w21804(const Call& c) { (void)c;     Value c2_118253 = c[0]; 
const Value t288632 = c2_118253; needObject(t288632); Value P15_118254 = get(t288632, NM(887), SITE(194699)); Value a2_118255 = add(get(P15_118254, NM(61), SITE(194700)), Value(1.34)); double hole5_118256 = (num(get(P15_118254, NM(117), SITE(194701))) - 1.72); double z_118257 = 5.5;

return made(SHAPE(2979), {Value(13.0), Value(array()), Value(array()), Value(function(w21806, "view", 1, {P15_118254, Value(hole5_118256), a2_118255}, 2)), Value(function(w21807, "at", 1, {Value(hole5_118256), a2_118255}, 0))});
}
// function 183391
Value w21913(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183398
Value w21920(const Call& c) { (void)c;     Value c2_118565 = c[0]; 
return get(c2_118565, NM(1294), SITE(195322));
}
// enter 184169
Value w22011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118811 = c[0]; 
Value key7_118812 = ({ const Value t290207 = listed({get(q2_118811, NM(647), SITE(196057)), get(q2_118811, NM(80), SITE(196058)), get(q2_118811, NM(532), SITE(196059)), get(q2_118811, NM(1232), SITE(196060)), get(q2_118811, NM(1463), SITE(196061))}); invoke(t290207, NM(17), SITE(196062), nullptr, uint32_t(0)); });
if (equal(key7_118812, get(self, NM(221), SITE(196063)))) {
{
(void)({ const Value t290209 = ({ Obj* t290208 = object(2); copyInto(t290208, get(self, NM(780), SITE(196064))); copyInto(t290208, q2_118811); Value{t290208}; }); set(self, NM(780), t290209, SITE(196065)); t290209; });
return undefined;
}
}
Value same_118813 = ({ const Value t290211 = get(self, NM(221), SITE(196066)); !truthy(t290211) ? t290211 : Value(({ Value t290210 = get(self, NM(647), SITE(196067)); equal(t290210, get(q2_118811, NM(647), SITE(196068))); })); });
(void)({ const Value t290212 = key7_118812; set(self, NM(221), t290212, SITE(196069)); t290212; });
(void)({ const Value t290213 = q2_118811; set(self, NM(780), t290213, SITE(196070)); t290213; });
(void)({ const Value t290214 = get(q2_118811, NM(647), SITE(196071)); set(self, NM(647), t290214, SITE(196072)); t290214; });
Value d_118814 = ({ const Value t290219 = ({ Value t290216; t290216 = ({ const Value t290217 = get(self, NM(2428), SITE(196073)); const Value t290218 = get(t290217, NM(219), SITE(196074)); if (t290218.none()) goto L290215; call(t290218, t290217, nullptr, uint32_t(0)); }); L290215: t290216; }); truthy(t290219) ? t290219 : construct(global(NM(745), SITE(196075)), nullptr, uint32_t(0)); });
(void)({ const Value t290220 = get(self, NM(1146), SITE(196076)); ({ const Value t290221[] = {get(q2_118811, NM(532), SITE(196077)), ({ const Value t290222 = get(q2_118811, NM(1232), SITE(196078)); truthy(t290222) ? t290222 : Value(0.0); }), get(q2_118811, NM(3758), SITE(196079))}; invoke(t290220, NM(76), SITE(196080), t290221, uint32_t(3)); }); });
(void)({ Value t290224 = get(self, NM(1717), SITE(196081)); ({ const Value t290223 = ({ 0.0; undefined; }); set(t290224, NM(532), t290223, SITE(196082)); t290223; }); });
(void)({ const Value t290225 = get(get(self, NM(1146), SITE(196083)), NM(127), SITE(196084)); set(self, NM(678), t290225, SITE(196085)); t290225; });
(void)({ const Value t290226 = (truthy(same_118813) ? get(self, NM(174), SITE(196086)) : Value(0.0)); set(self, NM(174), t290226, SITE(196087)); t290226; });
(void)({ const Value t290227 = Value(object()); set(self, NM(1447), t290227, SITE(196088)); t290227; });
(void)({ const Value t290228 = null; set(self, NM(256), t290228, SITE(196089)); t290228; });
(void)({ const Value t290229 = null; set(self, NM(428), t290229, SITE(196090)); t290229; });
(void)({ const double t290230 = 1.0; set(get(self, NM(1464), SITE(196091)), NM(522), Value(t290230), SITE(196092)); t290230; });
(void)({ const Value t290231 = Value(object()); set(self, NM(4281), t290231, SITE(196093)); t290231; });
(void)({ const Value t290234 = ({ const Value t290233 = ({ const Value t290232 = null; set(self, NM(2253), t290232, SITE(196094)); t290232; }); set(self, NM(2356), t290233, SITE(196095)); t290233; }); set(self, NM(563), t290234, SITE(196096)); t290234; });
if (!truthy(same_118813)) {
{
(void)({ const double t290237 = ({ const double t290236 = ({ const double t290235 = 0.0; set(self, NM(1102), Value(t290235), SITE(196097)); t290235; }); set(self, NM(4429), Value(t290236), SITE(196098)); t290236; }); set(self, NM(4008), Value(t290237), SITE(196099)); t290237; });
(void)({ const Value t290238 = ({ 0.0; undefined; }); set(self, NM(2268), t290238, SITE(196100)); t290238; });
}
}
(void)({ const Value t290239 = f6658(get(self, NM(647), SITE(196101)), q2_118811); set(self, NM(337), t290239, SITE(196102)); t290239; });
(void)({ const Value t290246 = ({ Value t290244 = get(self, NM(2855), SITE(196103)); Value t290245 = get(self, NM(647), SITE(196104)); f6659(t290244, t290245, ({ Obj* t290240 = object(4); copyInto(t290240, q2_118811); t290240->put(NM(678), get(self, NM(678), SITE(196105))); t290240->put(NM(2458), d_118814); t290240->put(NM(633), ({ Value t290243 = ({ const Value t290241 = d_118814; invoke(t290241, NM(1389), SITE(196106), nullptr, uint32_t(0)); }); add(t290243, Value((num(({ const Value t290242 = d_118814; invoke(t290242, NM(1390), SITE(196107), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t290240}; })); }); set(self, NM(296), t290246, SITE(196108)); t290246; });
if (equal(get(self, NM(647), SITE(196109)), TX(3161))) {
(void)({ const Value t290247 = get(self, NM(337), SITE(196110)); const Value t290249 = get(t290247, NM(1983), SITE(196111)); const Value t290250 = add(t290249, ({ const Value t290251 = get(get(self, NM(2855), SITE(196112)), NM(4430), SITE(196113)); truthy(t290251) ? t290251 : Value(0.0); })); set(t290247, NM(1983), t290250, SITE(196114)); t290250; });
}
(void)({ const Value t290252 = self; invoke(t290252, NM(35), SITE(196115), nullptr, uint32_t(0)); });
(void)({ const Value t290253 = null; set(self, NM(142), t290253, SITE(196116)); t290253; });
(void)({ const Value t290256 = ((equal(get(self, NM(2584), SITE(196120)), Value(2.0)) || equal(get(self, NM(2584), SITE(196121)), Value(1.0))) ? ({ const Value t290254 = get(get(self, NM(296), SITE(196117)), NM(2496), SITE(196118)); ({ const Value t290255[] = {Value(function(w22012, "", 2, {}, 2))}; invoke(t290254, NM(16), SITE(196119), t290255, uint32_t(1)); }); }) : Value(array())); set(self, NM(3393), t290256, SITE(196122)); t290256; });
if (truthy(({ const Value t290257 = get(get(self, NM(296), SITE(196123)), NM(2275), SITE(196124)); !truthy(t290257) ? t290257 : get(self, NM(2584), SITE(196125)); }))) {
(void)({ const Value t290258 = self; ({ const Value t290259[] = {({ const Value t290260[] = {get(self, NM(647), SITE(196126))}; call(G.VOICE3_6356, undefined, t290260, uint32_t(1)); }), get(get(self, NM(296), SITE(196127)), NM(2275), SITE(196128)), Value(1.2)}; invoke(t290258, NM(4397), SITE(196129), t290259, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(196130)), NM(1563), SITE(196131)))) {
(void)({ Value t290264 = ({ const Value t290262 = get(self, NM(2855), SITE(196134)); Value t290261 = get(t290262, NM(4353), SITE(196132)); if (!truthy(t290261)) { t290261 = Value(object()); set(t290262, NM(4353), t290261, SITE(196133)); } t290261; }); ({ const double t290263 = 1.0; put(t290264, get(get(self, NM(296), SITE(196135)), NM(1563), SITE(196136)), Value(t290263)); t290263; }); });
}
return undefined;
}
// S44 184436
Value w22057(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118913 = c[0]; Value t290754 = c[1]; if (t290754.undef()) t290754 = Value(0.0); Value dB_118914 = t290754; Value t290755 = c[2]; if (t290755.undef()) t290755 = Value(function(w22058, "due2", 0, {}, 2)); Value due2_118915 = t290755; 
return ({ Value t290757; t290757 = ({ const Value t290758 = get(self, NM(2428), SITE(196629)); const Value t290759 = get(t290758, NM(2358), SITE(196630)); if (t290759.none()) goto L290756; ({ const Value t290760[] = {k_118913, dB_118914, ({ const Value t290761 = self; ({ const Value t290762[] = {get(self, NM(4433), SITE(196631))}; invoke(t290761, NM(2237), SITE(196632), t290762, uint32_t(1)); }); }), due2_118915, null, Value(object())}; call(t290759, t290758, t290760, uint32_t(6)); }); }); L290756: t290757; });
}
// idler 184679
Value w22093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_119063 = c[0]; 
Value m3_119064 = ({ Value t291261 = get(self, NM(647), SITE(197140)); double t291262 = Jmax(0.0, ({ Value t291260 = get(self, NM(174), SITE(197141)); (num(t291260) - num(get(self, NM(4008), SITE(197142)))); })); f6662(t291261, t291262, get(self, NM(142), SITE(197143)), s2_119063); }); double j_119065 = (({ Value t291264 = get(s2_119063, NM(2268), SITE(197146)); equal(t291264, ({ 0.0; undefined; })); }) ? 9.0 : ({ Value t291263 = get(self, NM(174), SITE(197144)); (num(t291263) - num(get(s2_119063, NM(2268), SITE(197145)))); }));
return (((j_119065 < 0.9) && equal(get(self, NM(647), SITE(197147)), TX(3159))) ? ({ Obj* t291265 = object(4); copyInto(t291265, m3_119064); t291265->put(NM(84), null); t291265->put(NM(361), TX(1385)); t291265->put(NM(887), made(SHAPE(8), {Value((0.16 * std::sin((num(({ const Value t291266[] = {Value((j_119065 / 0.45))}; call(G.clamp55_6347, undefined, t291266, uint32_t(1)); })) * M_PI))))})); Value{t291265}; }) : m3_119064);
}
// smoke 184705
Value w22099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119087 = c[0]; Value V5_119088 = c[1]; Value q2_119089 = c[2]; 
Value k_119090 = get(V5_119088, NM(152), SITE(197211)); Value G23_119091 = get(self, NM(678), SITE(197212)); Value all6_119092 = ({ const Value t291317[] = {get(get(self, NM(780), SITE(197213)), NM(532), SITE(197214))}; call(G.pipesOf2_2520, undefined, t291317, uint32_t(1)); }); Value up6_119093 = ({ const Value t291318[] = {get(get(self, NM(780), SITE(197215)), NM(532), SITE(197216))}; call(G.stubs_2521, undefined, t291318, uint32_t(1)); });
{ double n3_119094 = 0.0;
for (; ({ double t291320 = n3_119094; (t291320 < (truthy(up6_119093) ? 18.0 : 9.0)); }); (n3_119094 = (n3_119094 + 1.0))) {
{
Value E2_119095 = (truthy(up6_119093) ? element(all6_119092, ({ double t291321 = n3_119094; Jmod(t291321, num(lengthOf(all6_119092, SITE(197217)))); })) : ({ Value t291323; t291323 = ({ const Value t291324 = all6_119092; if (t291324.none()) goto L291322; element(t291324, 0.0); }); L291322: t291323; })); Value ex_119096 = (truthy(E2_119095) ? get(E2_119095, NM(7), SITE(197218)) : get(G23_119091, NM(394), SITE(197219))); Value ey_119097 = (truthy(E2_119095) ? get(E2_119095, NM(8), SITE(197220)) : Value(0.3));
double f3_119098 = ({ double t291325 = (num(get(q2_119089, NM(174), SITE(197221))) * 0.55); (t291325 - ((truthy(up6_119093) ? double(i32(n3_119094) >> (u32(1.0) & 31)) : n3_119094) * 0.09)); });
if (((f3_119098 < 0.0) || (f3_119098 > 1.4))) {
continue;
}
(void)({ double t291330 = ({ Value t291328 = ({ const Value t291326 = V5_119088; ({ const Value t291327[] = {ex_119096}; invoke(t291326, NM(481), SITE(197222), t291327, uint32_t(1)); }); }); (num(t291328) - ((0.15 + (f3_119098 * 1.1)) * num(k_119090))); }); double t291331 = ({ Value t291329 = get(V5_119088, NM(8), SITE(197223)); (num(t291329) - (num(add(ey_119097, Value((f3_119098 * 0.55)))) * num(k_119090))); }); double t291332 = ((0.1 + (f3_119098 * 0.42)) * num(k_119090)); Value t291333 = listed({Value(190.0), Value(192.0), Value(190.0)}); f417(x_119087, Value(t291330), Value(t291331), t291332, t291333, Value((0.5 * (1.0 - (f3_119098 / 1.4)))), Value(n3_119094)); });
}
} }
return undefined;
}
// function 185100
Value w22186(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119295 = c.fn->held_()[0]; const Value kick_119296 = c.fn->held_()[1];  Value p2_119299 = c[0]; 
(void)({ const Value t291891 = p2_119299; ({ const Value t291892[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5568), Value(0.0)}; invoke(t291891, NM(61), SITE(197745), t291892, uint32_t(6)); }); });
double j_119300 = (less(t_119295, kick_119296, 1) ? ({ double t291893 = (0.012 * std::sin((num(t_119295) * 40.0))); (t291893 * Jmax(0.0, (1.0 - (num(t_119295) - num(kick_119296))))); }) : 0.0);
Value R6_119301 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17349)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4439)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4438)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4162)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4449)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17349)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4378)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17360)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1836)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17349)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4180)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16964)})});
for (Walk t291894(R6_119301); t291894.next();) { const Value t291895 = listOf(t291894.now()); Value a2_119302 = element(t291895, 0.0); Value b_119303 = element(t291895, 1.0); Value w_119304 = element(t291895, 2.0); Value h4_119305 = element(t291895, 3.0); Value f3_119306 = element(t291895, 4.0);
(void)({ const Value t291896 = p2_119299; ({ const Value t291897[] = {add(a2_119302, Value((j_119300 * num(b_119303)))), b_119303, w_119304, h4_119305, f3_119306, G.INK15_6367, Value(0.02)}; invoke(t291896, NM(61), SITE(197746), t291897, uint32_t(7)); }); });
}
(void)({ const Value t291898 = p2_119299; ({ const Value t291899[] = {Value(1.2), Value(1.74), Value(function(w22187, "", 1, {}, 2))}; invoke(t291898, NM(638), SITE(197747), t291899, uint32_t(3)); }); });
(void)({ const Value t291900 = p2_119299; ({ const Value t291901[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4449), G.INK15_6367, Value(0.01)}; invoke(t291900, NM(61), SITE(197748), t291901, uint32_t(7)); }); });
return undefined;
}
// buy 185252
Value w22209(const Call& c) { Globals& G = *now_; (void)c;     Value d_119353 = c[0]; 
return made(SHAPE(2971), {TX(15826), listed({({ const Value t291963[] = {d_119353, Value(function(w22210, "", 1, {d_119353}, 2)), Value(16.2)}; call(G.scene2_6381, undefined, t291963, uint32_t(3)); })})});
}
// next 185623
Value w22265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_119485 = ({ const Value t292324 = get(self, NM(4410), SITE(198078)); invoke(t292324, NM(224), SITE(198079), nullptr, uint32_t(0)); });
if (!truthy(q2_119485)) {
return ({ const Value t292325 = self; invoke(t292325, NM(1059), SITE(198080), nullptr, uint32_t(0)); });
}
({ const Value t292326 = self; const Value t292328 = get(t292326, NM(2193), SITE(198081)); const double t292329 = (num(t292328) + 1.0); set(t292326, NM(2193), Value(t292329), SITE(198082)); t292329; });
(void)({ Value t292331; t292331 = ({ const Value t292332 = get(self, NM(3871), SITE(198083)); const Value t292333 = get(t292332, NM(1482), SITE(198084)); if (t292333.none()) goto L292330; ({ const Value t292334[] = {get(q2_119485, NM(647), SITE(198085))}; call(t292333, t292332, t292334, uint32_t(1)); }); }); L292330: t292331; });
(void)({ Value t292336; t292336 = ({ const Value t292337 = get(self, NM(1122), SITE(198086)); if (t292337.none()) goto L292335; ({ const Value t292338[] = {get(q2_119485, NM(647), SITE(198087)), ({ Value t292339 = get(self, NM(1328), SITE(198088)); element(t292339, get(self, NM(2193), SITE(198089))); })}; invoke(t292337, NM(137), SITE(198090), t292338, uint32_t(2)); }); }); L292335: t292336; });
if (truthy(lengthOf(get(self, NM(4410), SITE(198091)), SITE(198092)))) {
(void)({ Value t292341; t292341 = ({ const Value t292342 = get(self, NM(1122), SITE(198093)); if (t292342.none()) goto L292340; ({ const Value t292343[] = {get(element(get(self, NM(4410), SITE(198094)), 0.0), NM(647), SITE(198095)), ({ Value t292344 = get(self, NM(1328), SITE(198096)); element(t292344, add(get(self, NM(2193), SITE(198097)), Value(1.0))); })}; invoke(t292342, NM(137), SITE(198098), t292343, uint32_t(2)); }); }); L292340: t292341; });
}
if (truthy(get(self, NM(1122), SITE(198099)))) {
(void)({ Value t292346 = get(self, NM(1122), SITE(198101)); ({ const Value t292345 = get(q2_119485, NM(647), SITE(198100)); set(t292346, NM(647), t292345, SITE(198102)); t292345; }); });
}
(void)({ const Value t292348 = ({ const Value t292347[] = {q2_119485}; call(G.dateOf_6415, undefined, t292347, uint32_t(1)); }); set(self, NM(219), t292348, SITE(198103)); t292348; });
(void)({ const double t292349 = 0.0; set(get(self, NM(744), SITE(198104)), NM(1082), Value(t292349), SITE(198105)); t292349; });
(void)({ const Value t292350 = get(self, NM(744), SITE(198106)); ({ const Value t292351[] = {({ Obj* t292352 = object(2); t292352->put(NM(3758), ({ const Value t292353 = self; ({ const Value t292354[] = {q2_119485}; invoke(t292353, NM(1146), SITE(198107), t292354, uint32_t(1)); }); })); copyInto(t292352, q2_119485); Value{t292352}; }), made(SHAPE(3057), {Value(function(w22266, "done", 0, {self}, 2)), Value(function(w22267, "engine", 1, {q2_119485, self}, 2))})}; invoke(t292350, NM(233), SITE(198108), t292351, uint32_t(2)); }); });
return undefined;
}
// who2 185716
Value w22281(const Call& c) { Globals& G = *now_; (void)c;     Value p_119516 = c[0]; Value m3_119517 = c[1]; Value look7_119518 = c[2]; Value T6_119519 = c[3]; 
return ({ const Value t292432[] = {p_119516, get(m3_119517, NM(7), SITE(198176)), ({ const Value t292433 = get(m3_119517, NM(8), SITE(198177)); truthy(t292433) ? t292433 : Value(0.0); }), Value(function(w22282, "", 2, {look7_119518, m3_119517, T6_119519}, 2))}; call(G.px2_6431, undefined, t292432, uint32_t(4)); });
}
// box11 186829
Value f22423(Value a2_120133, Value b_120134, Value c3_120135, Value d_120136, Value col_120137, Value x_120115) { Globals& G = *now_; 
(void)({ const Value t294105 = col_120137; set(x_120115, NM(27), t294105, SITE(199365)); t294105; });
(void)({ const Value t294106 = x_120115; ({ const Value t294107[] = {a2_120133, b_120134, c3_120135, d_120136}; invoke(t294106, NM(46), SITE(199366), t294107, uint32_t(4)); }); });
(void)({ const Value t294108 = G.INK18_6476; set(x_120115, NM(289), t294108, SITE(199367)); t294108; });
(void)({ const double t294109 = 1.0; set(x_120115, NM(290), Value(t294109), SITE(199368)); t294109; });
(void)({ const Value t294110 = x_120115; ({ const Value t294111[] = {a2_120133, b_120134, c3_120135, d_120136}; invoke(t294110, NM(607), SITE(199369), t294111, uint32_t(4)); }); });
return undefined;
}
// put 187912
Value w22563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120725 = c[0]; 
(void)({ const Value t295560 = get(self, NM(488), SITE(200484)); ({ const Value t295561[] = {TX(64), get(d_120725, NM(39), SITE(200485))}; invoke(t295560, NM(106), SITE(200486), t295561, uint32_t(2)); }); });
if (({ Value t295565 = ({ Value t295563; t295563 = ({ const Value t295564 = get(self, NM(473), SITE(200487)); if (t295564.none()) goto L295562; get(t295564, NM(221), SITE(200488)); }); L295562: t295563; }); equal(t295565, get(d_120725, NM(221), SITE(200489))); })) {
{
(void)({ const Value t295566 = d_120725; set(self, NM(473), t295566, SITE(200490)); t295566; });
return undefined;
}
}
(void)({ const Value t295567 = self; ({ const Value t295568[] = {d_120725, ({ Value t295569 = lengthOf(get(d_120725, NM(2506), SITE(200491)), SITE(200492)); f6775(t295569, get(d_120725, NM(3462), SITE(200493))); }), Value(true)}; invoke(t295567, NM(1293), SITE(200494), t295568, uint32_t(3)); }); });
return undefined;
}
// function 188564
Value w22649(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121160 = c[0]; 
(void)({ const Value t296584 = p3_121160; ({ const Value t296585[] = {Value(0.0), Value(0.07), Value(0.065), TX(17375), G.INK21_6549}; invoke(t296584, NM(171), SITE(200998), t296585, uint32_t(5)); }); });
(void)({ const Value t296586 = p3_121160; ({ const Value t296587[] = {Value(0.0), Value(0.07), Value(0.05), TX(4701), Value(0.0)}; invoke(t296586, NM(171), SITE(200999), t296587, uint32_t(5)); }); });
(void)({ const Value t296588 = p3_121160; ({ const Value t296589[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17912)}; invoke(t296588, NM(61), SITE(201000), t296589, uint32_t(5)); }); });
(void)({ const Value t296590 = p3_121160; ({ const Value t296591[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6549, Value(0.008)}; invoke(t296590, NM(117), SITE(201001), t296591, uint32_t(3)); }); });
return undefined;
}
// function 188587
Value w22652(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121165 = c[0]; 
(void)({ const Value t296605 = p2_121165; ({ const Value t296606[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17913), G.INK21_6549, Value(0.004)}; invoke(t296605, NM(61), SITE(201004), t296606, uint32_t(7)); }); });
(void)({ const Value t296607 = p2_121165; ({ const Value t296608[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17914)}; invoke(t296607, NM(124), SITE(201005), t296608, uint32_t(2)); }); });
return undefined;
}
// phood 188885
Value w22703(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121295 = c[0]; 
return made(SHAPE(3099), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6576, listed({listed({Value(0.3), TX(1600), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1600), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1588), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(1158), Value((-13.0)), Value(0.6)})}), Value(function(w22704, "back", 3, {}, 2)), Value(function(w22705, "live", 2, {}, 2))});
}
// at19 189514
Value f22812(double sx_121564, Value f3_121565, Value p_121541, double X_121543, double Y_121544) { 
return ({ const Value t297763 = p_121541; ({ const Value t297764[] = {Value(X_121543), Value(Y_121544), f3_121565, Value(0.0), Value(sx_121564), Value(1.0)}; invoke(t297763, NM(638), SITE(201450), t297764, uint32_t(6)); }); });
}
// function 189974
Value w22853(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121740 = c.fn->held_()[0];  Value p2_121741 = c[0]; 

(void)({ const Value t298062 = p2_121741; ({ const Value t298063[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.32), Value(((-0.02) + f22854(0.35, t_121740)))}), listed({Value(0.68), Value(((-0.05) + f22854(0.7, t_121740)))}), listed({Value(1.0), Value(((-0.12) + f22854(1.0, t_121740)))}), listed({Value(0.68), Value(((-0.2) + f22854(0.7, t_121740)))}), listed({Value(0.32), Value(((-0.27) + f22854(0.35, t_121740)))}), listed({Value(0.0), Value((-0.32))})}), TX(799), G.INK22_6604, Value(0.012)}; invoke(t298062, NM(124), SITE(201677), t298063, uint32_t(4)); }); });
return undefined;
}
// dawn 190927
Value w23023(const Call& c) { (void)c;      
return f6798(0.0);
}
// bikedown 191536
Value w23134(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122542 = c[0]; 
return ({ const Value t300318[] = {Value(1.9), Value(0.1), Value(function(w23135, "", 4, {}, 2)), made(SHAPE(3194), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4247), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4714), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4714), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4714), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4714), Value((-21.0)), Value(0.5)})}), Value(function(w23137, "live", 3, {}, 2)), Value(function(w23139, "over", 2, {}, 2))})}; call(G.FLAT3_6647, undefined, t300318, uint32_t(4)); });
}
// naninear 191683
Value w23168(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122645 = c[0]; 
return ({ const Value t300550[] = {Value(1.7), Value(0.0), Value(function(w23169, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(250.0), Value(240.0), Value(214.0)}), listed({listed({Value(1.4), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(18322), Value((-18.0)), Value(0.7), Value(0.8)}), listed({Value(2.6), TX(18324), Value((-16.0)), Value(0.9), Value(0.6)})}), Value(function(w23170, "live", 3, {}, 2))})}; call(G.FLAT3_6647, undefined, t300550, uint32_t(4)); });
}
// function 192159
Value w23261(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_122925 = c.fn->held_()[0]; const Value W9_122928 = c.fn->held_()[1]; const double h4_122932 = num(c.fn->held_()[2]);  Value p2_122935 = c[0]; 
return ({ const Value t301269 = E2_122925; ({ const Value t301270[] = {p2_122935, W9_122928, Value(h4_122932), self}; invoke(t301269, NM(158), SITE(203242), t301270, uint32_t(4)); }); });
}
// function 192854
Value w23380(const Call& c) { Globals& G = *now_; (void)c;   Box* i_123348 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_123345 = c.fn->held_()[1]; const Value clap_123347 = c.fn->held_()[2];  Value p2_123350 = c[0]; 
(void)({ const Value t302404[] = {p2_123350, Value(0.0), Value(1.0), TX(18816)}; call(G.chair3_6702, undefined, t302404, uint32_t(4)); });
(void)({ const Value t302405[] = {p2_123350, Value(0.0), i_123348->v, ({ Obj* t302406 = object(6); t302406->put(NM(174), t_123345); t302406->put(NM(361), (truthy(clap_123347) ? TX(1431) : TX(1323))); copyInto(t302406, (truthy(clap_123347) ? made(SHAPE(1041), {made(SHAPE(1092), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t302407[] = {({ double t302408 = (num(t_123345) * 9.0); add(Value(t302408), i_123348->v); })}; call(G.sin13_6690, undefined, t302407, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t302409[] = {({ double t302410 = (num(t_123345) * 9.0); add(Value(t302410), i_123348->v); })}; call(G.sin13_6690, undefined, t302409, uint32_t(1)); })))))})})}) : Value(0.0))); t302406->put(NM(584), Value(0.7)); t302406->put(NM(283), TX(18829)); t302406->put(NM(152), Value(0.9)); Value{t302406}; }), Value(0.001)}; call(G.folk3_6713, undefined, t302405, uint32_t(5)); });
return undefined;
}
// won 192945
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123418 = c[0]; 
Value W9_123419 = ({ const Value t302526[] = {q2_123418, Value(9.6)}; call(G.fit4_6735, undefined, t302526, uint32_t(2)); }); double c2_123420 = (0.5 + (num(({ const Value t302527[] = {get(q2_123418, NM(1072), SITE(204237))}; call(G.long3_6561, undefined, t302527, uint32_t(1)); })) / 2.0)); Value e_123421 = add(Value(0.5), ({ const Value t302528[] = {get(q2_123418, NM(1072), SITE(204238))}; call(G.long3_6561, undefined, t302528, uint32_t(1)); }));
return ({ const Value t302529[] = {q2_123418, W9_123419, made(SHAPE(3238), {Value(1.0), Value(7.5), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.2), Value(0.4)}), listed({Value(2.2), TX(4709), Value((-8.0)), Value(0.6)})}), Value(function(w23405, "back", 1, {W9_123419}, 2)), Value(function(w23406, "live", 2, {q2_123418, W9_123419, e_123421, Value(c2_123420)}, 2))})}; call(G.base10_6738, undefined, t302529, uint32_t(3)); });
}
// function 193235
Value w23455(const Call& c) { (void)c;     const Value t302864 = listOf(c[0]); Value t_123548 = element(t302864, 0.0); Value n3_123549 = element(t302864, 1.0); Value v_123550 = element(t302864, 2.0); Value o_123551 = tail(t302864, 3); 
return ({ Arr* t302865 = array(4); t302865->push(t_123548); t302865->push(n3_123549); t302865->push(Value((num(v_123550) - 3.0))); spread(t302865, o_123551); Value{t302865}; });
}
// function 193549
Value w23514(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t303384; t303384 = ({ const Value t303385 = get(self, NM(3871), SITE(204921)); const Value t303386 = get(t303385, NM(4485), SITE(204922)); if (t303386.none()) goto L303383; ({ const Value t303387[] = {Value(false)}; call(t303386, t303385, t303387, uint32_t(1)); }); }); L303383: t303384; });
}
// began 193663
Value w23526(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(204980)), NM(2255), SITE(204981)))) {
(void)({ const bool t303439 = true; set(get(get(self, NM(103), SITE(204982)), NM(2255), SITE(204983)), NM(176), Value(t303439), SITE(204984)); t303439; });
}
(void)({ const Value t303440 = self; invoke(t303440, NM(35), SITE(204985), nullptr, uint32_t(0)); });
return undefined;
}
// function 193857
Value w23584(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123806 = c[0]; 
return glue({TX(18986), Value((num(({ const Value t304000 = get(self, NM(100), SITE(205629)); ({ const Value t304001[] = {c2_123806}; invoke(t304000, NM(2), SITE(205630), t304001, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123806, NM(442), SITE(205631))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304002[] = {get(c2_123806, NM(2184), SITE(205632))}; call(G.h3_6751, undefined, t304002, uint32_t(1)); }), (truthy(({ const Value t304004[] = {c2_123806}; call(G.sum4_6754, undefined, t304004, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t304003[] = {c2_123806}; call(G.sum4_6754, undefined, t304003, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2964), ({ const Value t304005[] = {({ const Value t304006 = get(c2_123806, NM(442), SITE(205633)); truthy(t304006) ? t304006 : get(c2_123806, NM(717), SITE(205634)); })}; call(G.h3_6751, undefined, t304005, uint32_t(1)); }), TX(14222)});
}
// function 194112
Value w23699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_124038 = c.fn->held_()[0];  const Value t304752 = listOf(c[0]); Value w_124048 = element(t304752, 0.0); Value t_124049 = element(t304752, 1.0); 
return ({ const Value t304753 = get(self, NM(296), SITE(206353)); ({ const Value t304754[] = {({ const Value t304755[] = {get(q2_124038, NM(80), SITE(206354)), w_124048, t_124049}; call(G.lineId_5712, undefined, t304755, uint32_t(3)); })}; invoke(t304753, NM(84), SITE(206355), t304754, uint32_t(1)); }); });
}
// built2 194144
Value w23706(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304785 = ({ const Value t304784 = ({ Value t304780; t304780 = ({ const Value t304783 = ({ const Value t304781 = G.store4_5158; ({ const Value t304782[] = {TX(5101), null}; invoke(t304781, NM(75), SITE(206376), t304782, uint32_t(2)); }); }); if (t304783.none()) goto L304779; get(t304783, NM(1516), SITE(206377)); }); L304779: t304780; }); truthy(t304784) ? t304784 : Value(array()); }); ({ const Value t304786[] = {Value(function(w23707, "", 1, {}, 2))}; invoke(t304785, NM(70), SITE(206378), t304786, uint32_t(1)); }); });
}
// garageCars 194145
Value w23708(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t304791 = array(2); spread(t304791, G.cars5_6770); spread(t304791, ({ const Value t304792[] = {({ const Value t304793 = call(G.built2_6771, undefined, nullptr, uint32_t(0)); ({ const Value t304794[] = {Value(function(w23709, "", 1, {}, 2))}; invoke(t304793, NM(16), SITE(206383), t304794, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206384)), t304792, uint32_t(1)); })); Value{t304791}; });
}
// function 194632
Value w23755(const Call& c) { Globals& G = *now_; (void)c;     Value e_124122 = c[0]; Value a2_124123 = c[1]; Value b_124124 = c[2]; 
if (equal(get(G.S43_6792, NM(1230), SITE(206632)), TX(3063))) {
(void)({ const Value t305002 = G.tour_7109; ({ const Value t305003[] = {e_124122, a2_124123, b_124124}; invoke(t305002, NM(2255), SITE(206633), t305003, uint32_t(3)); }); });
} else {
if (equal(get(G.S43_6792, NM(1230), SITE(206634)), TX(2386))) {
(void)({ const Value t305004 = G.stage_6785; ({ const Value t305005[] = {e_124122, a2_124123, b_124124}; invoke(t305004, NM(2255), SITE(206635), t305005, uint32_t(3)); }); });
} else {
(void)({ const Value t305006 = G.strip5_6784; ({ const Value t305007[] = {e_124122, a2_124123, b_124124}; invoke(t305006, NM(2255), SITE(206636), t305007, uint32_t(3)); }); });
}
}
(void)({ const Value t305008 = G.stand8_6775; ({ const Value t305009[] = {e_124122, made(SHAPE(1655), {a2_124123, b_124124})}; invoke(t305008, NM(220), SITE(206637), t305009, uint32_t(2)); }); });
Value r4_124125 = get(G.S43_6792, NM(563), SITE(206638));
{ const Value t305010 = e_124122; int t305011 = -1; if (t305011 < 0 && equal(t305010, Value(1.0))) t305011 = 0; if (t305011 < 0 && equal(t305010, Value(2.0))) t305011 = 1; if (t305011 < 0 && equal(t305010, Value(3.0))) t305011 = 2; if (t305011 < 0 && equal(t305010, Value(4.0))) t305011 = 3; if (t305011 < 0 && equal(t305010, Value(5.0))) t305011 = 4; if (t305011 < 0 && equal(t305010, Value(6.0))) t305011 = 5; if (t305011 < 0 && equal(t305010, Value(7.0))) t305011 = 6; if (t305011 < 0 && equal(t305010, Value(9.0))) t305011 = 7; if (t305011 < 0 && equal(t305010, Value(10.0))) t305011 = 8; if (t305011 < 0 && equal(t305010, Value(11.0))) t305011 = 9; if (t305011 < 0 && equal(t305010, Value(12.0))) t305011 = 10; if (t305011 < 0 && equal(t305010, Value(13.0))) t305011 = 11; if (t305011 < 0 && equal(t305010, Value(14.0))) t305011 = 12; if (t305011 < 0 && equal(t305010, Value(15.0))) t305011 = 13; if (t305011 < 0 && equal(t305010, Value(16.0))) t305011 = 14; if (t305011 < 0 && equal(t305010, Value(17.0))) t305011 = 15; if (t305011 < 0 && equal(t305010, Value(18.0))) t305011 = 16; if (t305011 < 0 && equal(t305010, Value(19.0))) t305011 = 17; if (t305011 < 0 && equal(t305010, Value(21.0))) t305011 = 18; if (t305011 < 0 && equal(t305010, Value(22.0))) t305011 = 19; if (t305011 < 0 && equal(t305010, Value(23.0))) t305011 = 20; if (t305011 < 0 && equal(t305010, Value(24.0))) t305011 = 21; if (t305011 < 0 && equal(t305010, Value(25.0))) t305011 = 22; if (t305011 < 0 && equal(t305010, Value(26.0))) t305011 = 23; if (t305011 < 0 && equal(t305010, Value(28.0))) t305011 = 24; if (t305011 < 0 && equal(t305010, Value(29.0))) t305011 = 25; if (t305011 < 0 && equal(t305010, Value(30.0))) t305011 = 26; if (t305011 < 0 && equal(t305010, Value(31.0))) t305011 = 27; if (t305011 < 0 && equal(t305010, Value(20.0))) t305011 = 28; switch (t305011) {
case 0: {
if (((less(get(get(G.host4_6773, NM(219), SITE(206639)), NM(38), SITE(206640)), Value(0.0), 0) || less(a2_124123, Value(3.0), 1)) || !less(get(get(G.host4_6773, NM(219), SITE(206641)), NM(2543), SITE(206642)), Value(0.0), 1))) {
{
(void)({ const Value t305012[] = {Value(10.0)}; call(G.buzz_6831, undefined, t305012, uint32_t(1)); });
break;
}
}
(void)({ const Value t305013 = get(r4_124125, NM(2283), SITE(206643)); ({ const Value t305014[] = {listed({a2_124123, b_124124})}; invoke(t305013, NM(2), SITE(206644), t305014, uint32_t(1)); }); });
if (truthy(({ const bool t305019 = less(lengthOf(get(r4_124125, NM(2283), SITE(206645)), SITE(206646)), Value(2.0), 1); !t305019 ? Value(t305019) : ({ const Value t305017 = ({ const Value t305015 = get(r4_124125, NM(2283), SITE(206647)); ({ const Value t305016[] = {Value((-3.0))}; invoke(t305015, NM(74), SITE(206648), t305016, uint32_t(1)); }); }); ({ const Value t305018[] = {Value(function(w23756, "", 1, {}, 2))}; invoke(t305017, NM(529), SITE(206649), t305018, uint32_t(1)); }); }); }))) {
(void)({ const Value t305020 = G.pa_6774; ({ const Value t305021[] = {Value(0.0), TX(3652)}; invoke(t305020, NM(1182), SITE(206650), t305021, uint32_t(2)); }); });
}
if (truthy(({ const Value t305022 = get(get(G.S43_6792, NM(2548), SITE(206651)), NM(189), SITE(206652)); truthy(t305022) ? t305022 : get(get(G.S43_6792, NM(2548), SITE(206653)), NM(63), SITE(206654)); }))) {
(void)({ const Value t305023[] = {element(listed({glue({TX(19172), Value(double(i32(num(b_124124)) | i32(0.0)))}), glue({TX(19173), Value(double(i32(num(b_124124)) | i32(0.0)))}), glue({TX(19174), Value(double(i32(num(b_124124)) | i32(0.0)))}), glue({TX(19175), Value(double(i32(num(b_124124)) | i32(0.0)))})}), a2_124123), (equal(a2_124123, Value(3.0)) ? TX(3062) : (equal(a2_124123, Value(2.0)) ? TX(2) : TX(5299))), Value(900.0)}; call(G.say4_8494, undefined, t305023, uint32_t(3)); });
}
(void)({ const Value t305024[] = {Value((equal(a2_124123, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6831, undefined, t305024, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S43_6792, NM(654), SITE(206655)))) {
({ const Value t305025 = get(G.S43_6792, NM(654), SITE(206656)); const Value t305027 = get(t305025, NM(2062), SITE(206657)); const double t305028 = (num(t305027) + 1.0); set(t305025, NM(2062), Value(t305028), SITE(206658)); t305028; });
}
(void)({ const Value t305029 = get(r4_124125, NM(1884), SITE(206659)); ({ const Value t305030[] = {TX(19176)}; invoke(t305029, NM(2), SITE(206660), t305030, uint32_t(1)); }); });
(void)({ const Value t305031 = G.pa_6774; ({ const Value t305032[] = {Value(1.0), TX(14686)}; invoke(t305031, NM(1182), SITE(206661), t305032, uint32_t(2)); }); });
(void)({ const Value t305033[] = {TX(19177), TX(3031), Value(1400.0)}; call(G.say4_8494, undefined, t305033, uint32_t(3)); });
(void)({ const Value t305034[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6831, undefined, t305034, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t305035 = get(r4_124125, NM(1884), SITE(206662)); ({ const Value t305036[] = {TX(19178)}; invoke(t305035, NM(2), SITE(206663), t305036, uint32_t(1)); }); });
(void)({ const Value t305037 = G.pa_6774; ({ const Value t305038[] = {Value(0.0), TX(4829)}; invoke(t305037, NM(1182), SITE(206664), t305038, uint32_t(2)); }); });
(void)({ const Value t305039[] = {TX(19179), TX(3031), Value(1400.0)}; call(G.say4_8494, undefined, t305039, uint32_t(3)); });
(void)({ const Value t305040[] = {Value(80.0)}; call(G.buzz_6831, undefined, t305040, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t305042 = add(({ const Value t305041 = get(r4_124125, NM(1852), SITE(206665)); truthy(t305041) ? t305041 : Value(0.0); }), Value(1.0)); set(r4_124125, NM(1852), t305042, SITE(206666)); t305042; });
if (equal(get(r4_124125, NM(1852), SITE(206667)), Value(3.0))) {
(void)({ const Value t305043 = G.pa_6774; ({ const Value t305044[] = {Value(0.0), TX(3357)}; invoke(t305043, NM(1182), SITE(206668), t305044, uint32_t(2)); }); });
}
(void)({ const Value t305045[] = {(less(get(get(G.host4_6773, NM(219), SITE(206669)), NM(2304), SITE(206670)), Value(0.1), 1) ? TX(19180) : TX(19181)), TX(5299), Value(700.0)}; call(G.say4_8494, undefined, t305045, uint32_t(3)); });
break;
}
case 4: {
{
Value w_124127 = ({ const Value t305046 = element(listed({TX(2), TX(19182), TX(19183), TX(19184), TX(2), TX(19185)}), b_124124); truthy(t305046) ? t305046 : TX(19186); });
(void)({ const Value t305047 = get(r4_124125, NM(1884), SITE(206671)); ({ const Value t305048[] = {glue({TX(19187), w_124127, TX(2861), Value(double(i32(num(a2_124123)) | i32(0.0))), TX(2829)})}; invoke(t305047, NM(2), SITE(206672), t305048, uint32_t(1)); }); });
(void)({ const Value t305049[] = {glue({TX(19187), w_124127}), TX(3031), Value(4000.0)}; call(G.say4_8494, undefined, t305049, uint32_t(3)); });
(void)({ const Value t305050[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6836, undefined, t305050, uint32_t(2)); });
(void)({ const Value t305051 = G.pa_6774; ({ const Value t305052[] = {Value(2.0), Value(0.5), (equal(b_124124, Value(2.0)) ? TX(1600) : (equal(b_124124, Value(3.0)) ? TX(4816) : TX(82)))}; invoke(t305051, NM(1182), SITE(206673), t305052, uint32_t(3)); }); });
(void)({ const Value t305053[] = {Value(400.0)}; call(G.buzz_6831, undefined, t305053, uint32_t(1)); });
(void)({ const double t305054 = 1.0; set(G.strip5_6784, NM(2450), Value(t305054), SITE(206674)); t305054; });
if (equal(get(G.S43_6792, NM(1230), SITE(206675)), TX(52))) {
(void)({ const Value t305055[] = {Value(function(w23757, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(223), SITE(206676)), undefined, t305055, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_124128 = ({ const Value t305056 = element(listed({TX(2), TX(19188), TX(19189), TX(19190)}), b_124124); truthy(t305056) ? t305056 : TX(19191); });
(void)({ const Value t305057 = get(r4_124125, NM(1884), SITE(206677)); ({ const Value t305058[] = {w_124128}; invoke(t305057, NM(2), SITE(206678), t305058, uint32_t(1)); }); });
(void)({ const Value t305059[] = {w_124128, TX(3031), Value(4000.0)}; call(G.say4_8494, undefined, t305059, uint32_t(3)); });
(void)({ const Value t305060[] = {Value(24.0), Value(0.7)}; call(G.crowd5_6836, undefined, t305060, uint32_t(2)); });
(void)({ const Value t305061 = G.pa_6774; ({ const Value t305062[] = {Value(2.0), Value(0.4), (equal(b_124124, Value(2.0)) ? TX(14074) : (equal(b_124124, Value(3.0)) ? TX(3007) : TX(178)))}; invoke(t305061, NM(1182), SITE(206679), t305062, uint32_t(3)); }); });
(void)({ const Value t305063[] = {Value(300.0)}; call(G.buzz_6831, undefined, t305063, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t305064 = G.pa_6774; ({ const Value t305065[] = {Value(2.0), (truthy(get(G.S43_6792, NM(2562), SITE(206680))) ? TX(14399) : TX(19192))}; invoke(t305064, NM(1182), SITE(206681), t305065, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t305066[] = {TX(14640), TX(3062), Value(700.0)}; call(G.say4_8494, undefined, t305066, uint32_t(3)); });
(void)({ const Value t305067[] = {Value(23.0), Value(0.55)}; call(G.crowd5_6836, undefined, t305067, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t305068[] = {TX(19193), TX(3031), Value(2500.0)}; call(G.say4_8494, undefined, t305068, uint32_t(3)); });
(void)({ const Value t305069[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6836, undefined, t305069, uint32_t(2)); });
(void)({ const Value t305070 = G.pa_6774; ({ const Value t305071[] = {Value(2.0), TX(3504)}; invoke(t305070, NM(1182), SITE(206682), t305071, uint32_t(2)); }); });
(void)({ const Value t305072[] = {Value(200.0)}; call(G.buzz_6831, undefined, t305072, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t305074 = get(r4_124125, NM(2560), SITE(206683)); double t305075 = std::floor((num(a2_124123) / 1000.0)); ({ const Value t305073 = listed({b_124124, Value(Jmod(num(a2_124123), 1000.0))}); put(t305074, Value(t305075), t305073); t305073; }); });
{
double k_124129 = std::floor((num(a2_124123) / 1000.0)); Value o_124130 = ({ Value t305077; t305077 = ({ const Value t305080 = ({ const Value t305079 = ({ const Value t305078[] = {get(G.S43_6792, NM(532), SITE(206684))}; call(G.best_6823, undefined, t305078, uint32_t(1)); }); if (t305079.none()) goto L305076; get(t305079, NM(2560), SITE(206685)); }); if (t305080.none()) goto L305076; element(t305080, k_124129); }); L305076: t305077; });
if (truthy(({ const bool t305081 = (k_124129 == 1.0); !t305081 ? Value(t305081) : o_124130; }))) {
(void)({ const Value t305082 = G.pa_6774; ({ const Value t305083[] = {Value(0.0), Value(0.1), (less(b_124124, element(o_124130, 0.0), 0) ? TX(19194) : (less(b_124124, add(element(o_124130, 0.0), Value(0.12)), 1) ? TX(19195) : TX(5328)))}; invoke(t305082, NM(1182), SITE(206686), t305083, uint32_t(3)); }); });
}
}
if (({ Value t305085 = element(({ Value t305084 = G.SPLITS_26; element(t305084, std::floor((num(a2_124123) / 1000.0))); }), 1.0); less(t305085, Value((num(get(get(get(G.S43_6792, NM(1146), SITE(206687)), NM(1565), SITE(206688)), NM(1853), SITE(206689))) - 1.0)), 0); })) {
(void)({ const Value t305086[] = {glue({element(({ Value t305087 = G.SPLITS_26; element(t305087, std::floor((num(a2_124123) / 1000.0))); }), 0.0), TX(19196), ({ const Value t305088[] = {b_124124}; call(G.f2_6832, undefined, t305088, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_8494, undefined, t305086, uint32_t(3)); });
}
if ((less(a2_124123, Value(1000.0), 0) && !truthy(get(get(G.host4_6773, NM(219), SITE(206690)), NM(1911), SITE(206691))))) {
{
Value rt_124131 = get(get(G.host4_6773, NM(219), SITE(206692)), NM(1600), SITE(206693));
(void)({ const Value t305089 = G.pa_6774; ({ const Value t305090[] = {Value(1.0), (less(rt_124131, Value(0.12), 0) ? TX(19197) : (less(rt_124131, Value(0.6), 1) ? TX(3557) : TX(2897)))}; invoke(t305089, NM(1182), SITE(206694), t305090, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t305091 = a2_124123; set(r4_124125, NM(2105), t305091, SITE(206695)); t305091; });
(void)({ const Value t305092 = b_124124; set(r4_124125, NM(2023), t305092, SITE(206696)); t305092; });
(void)({ const Value t305093[] = {glue({({ const Value t305094[] = {a2_124123}; call(G.f2_6832, undefined, t305094, uint32_t(1)); }), TX(14201), ({ const Value t305095 = G.U_21; ({ const Value t305096[] = {b_124124, Value(1.0)}; invoke(t305095, NM(296), SITE(206697), t305096, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(206698)), (truthy(get(get(G.S43_6792, NM(2548), SITE(206699)), NM(63), SITE(206700))) ? TX(19198) : TX(2))}), TX(3062), Value(1800.0)}; call(G.say4_8494, undefined, t305093, uint32_t(3)); });
(void)f6843(a2_124123, b_124124);
break;
}
case 11: {
(void)({ const Value t305097[] = {TX(19199), TX(3062), Value(1400.0)}; call(G.say4_8494, undefined, t305097, uint32_t(3)); });
(void)({ const Value t305098 = G.pa_6774; ({ const Value t305099[] = {Value(0.0), TX(3366)}; invoke(t305098, NM(1182), SITE(206701), t305099, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t305100 = get(r4_124125, NM(1884), SITE(206702)); ({ const Value t305101[] = {glue({TX(19200), ({ const Value t305102 = G.U_21; ({ const Value t305103[] = {a2_124123}; invoke(t305102, NM(296), SITE(206703), t305103, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206704))})}; invoke(t305100, NM(2), SITE(206705), t305101, uint32_t(1)); }); });
(void)({ const Value t305104[] = {TX(19201), TX(3031), Value(2500.0)}; call(G.say4_8494, undefined, t305104, uint32_t(3)); });
(void)({ const Value t305105 = G.pa_6774; ({ const Value t305106[] = {Value(2.0), TX(14404)}; invoke(t305105, NM(1182), SITE(206706), t305106, uint32_t(2)); }); });
(void)({ const Value t305107[] = {Value(200.0)}; call(G.buzz_6831, undefined, t305107, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t305108 = a2_124123; set(r4_124125, NM(2210), t305108, SITE(206707)); t305108; });
(void)({ Value t305110 = G.strip5_6784; ({ const double t305109 = Jmin(1.6, (num(a2_124123) / 60.0)); set(t305110, NM(2450), Value(t305109), SITE(206708)); t305109; }); });
(void)({ const Value t305111[] = {Value(500.0)}; call(G.buzz_6831, undefined, t305111, uint32_t(1)); });
(void)({ const Value t305112[] = {glue({TX(3675), ({ const Value t305113 = G.U_21; ({ const Value t305114[] = {a2_124123}; invoke(t305113, NM(296), SITE(206709), t305114, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206710))}), TX(3031), Value(4000.0)}; call(G.say4_8494, undefined, t305112, uint32_t(3)); });
(void)({ const Value t305115[] = {Value(24.0), Value(1.0)}; call(G.crowd5_6836, undefined, t305115, uint32_t(2)); });
if (less(a2_124123, Value(25.0), 1)) {
(void)({ const Value t305116 = G.pa_6774; ({ const Value t305117[] = {Value(2.0), Value(0.7), TX(13564)}; invoke(t305116, NM(1182), SITE(206711), t305117, uint32_t(3)); }); });
} else {
(void)({ const Value t305118 = G.pa_6774; ({ const Value t305119[] = {Value(1.0), Value(0.4), TX(8151)}; invoke(t305118, NM(1182), SITE(206712), t305119, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t305120 = b_124124; set(r4_124125, NM(12), t305120, SITE(206713)); t305120; });
if (!looseEqual(get(r4_124125, NM(2105), SITE(206714)), null)) {
{
if (less(b_124124, Value(8.0), 0)) {
(void)({ const Value t305121 = G.pa_6774; ({ const Value t305122[] = {Value(1.0), TX(1128)}; invoke(t305121, NM(1182), SITE(206715), t305122, uint32_t(2)); }); });
} else {
(void)({ const Value t305123 = G.pa_6774; ({ const Value t305124[] = {Value(0.0), TX(2896)}; invoke(t305123, NM(1182), SITE(206716), t305124, uint32_t(2)); }); });
}
(void)({ const Value t305125[] = {Value(23.0), Value(0.3)}; call(G.crowd5_6836, undefined, t305125, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t305126 = G.pa_6774; ({ const Value t305127[] = {Value(0.0), TX(14401)}; invoke(t305126, NM(1182), SITE(206717), t305127, uint32_t(2)); }); });
(void)({ const Value t305128[] = {glue({TX(19202), Value(double(i32(num(a2_124123)) | i32(0.0)))}), TX(3031), Value(2000.0)}; call(G.say4_8494, undefined, t305128, uint32_t(3)); });
(void)({ const Value t305129[] = {Value(150.0)}; call(G.buzz_6831, undefined, t305129, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t305130[] = {({ const Value t305132 = ({ Value t305131 = listed({TX(19203), (equal(get(G.S43_6792, NM(532), SITE(206718)), Value(0.0)) ? TX(19204) : TX(19205)), TX(19206), TX(19207)}); element(t305131, double(i32(num(a2_124123)) | i32(0.0))); }); truthy(t305132) ? t305132 : TX(19203); }), TX(5299), Value((less(a2_124123, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_8494, undefined, t305130, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t305133 = G.pa_6774; ({ const Value t305134[] = {Value(0.0), TX(4821)}; invoke(t305133, NM(1182), SITE(206719), t305134, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t305135[] = {Value(30.0)}; call(G.buzz_6831, undefined, t305135, uint32_t(1)); });
if (equal(get(G.S43_6792, NM(1230), SITE(206720)), TX(52))) {
(void)({ const Value t305136 = G.pa_6774; ({ const Value t305137[] = {Value(0.0), Value(0.6), (truthy(({ Value t305139; t305139 = ({ const Value t305140 = get(G.S43_6792, NM(2251), SITE(206721)); if (t305140.none()) goto L305138; get(t305140, NM(1840), SITE(206722)); }); L305138: t305139; })) ? TX(19208) : TX(3027))}; invoke(t305136, NM(1182), SITE(206723), t305137, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host4_6773, NM(219), SITE(206724)), NM(2596), SITE(206725)), Value(0.02), 0) && equal(get(G.S43_6792, NM(1230), SITE(206726)), TX(3063)))) {
{
(void)({ const Value t305141[] = {G.DRY4_7204, TX(3031), Value(3500.0)}; call(G.say4_8494, undefined, t305141, uint32_t(3)); });
(void)({ const Value t305142[] = {Value(60.0)}; call(G.buzz_6831, undefined, t305142, uint32_t(1)); });
break;
}
}
{
Value g_124132 = get(get(G.host4_6773, NM(219), SITE(206727)), NM(38), SITE(206728)); Value how_124133 = ({ const Value t305144 = ({ const Value t305143[] = {g_124132}; call(G.stuckIn_7203, undefined, t305143, uint32_t(1)); }); truthy(t305144) ? t305144 : TX(14843); });
(void)({ const Value t305145[] = {(less(g_124132, Value(0.0), 0) ? glue({TX(19209), how_124133}) : (less(g_124132, Value(1.0), 1) ? glue({TX(19210), g_124132, ({ const Value t305146 = element(listed({TX(2), TX(1118), TX(14633), TX(14634)}), g_124132); truthy(t305146) ? t305146 : TX(1277); }), TX(3039), how_124133}) : glue({TX(19211), how_124133}))), TX(3031), Value(3200.0)}; call(G.say4_8494, undefined, t305145, uint32_t(3)); });
(void)({ const Value t305147[] = {Value(60.0)}; call(G.buzz_6831, undefined, t305147, uint32_t(1)); });
}
(void)({ const double t305150 = 1.0; set(({ const Value t305149 = G.S43_6792; Value t305148 = get(t305149, NM(2251), SITE(206729)); if (!truthy(t305148)) { t305148 = Value(object()); set(t305149, NM(2251), t305148, SITE(206730)); } t305148; }), NM(1840), Value(t305150), SITE(206731)); t305150; });
if (equal(get(G.S43_6792, NM(1230), SITE(206732)), TX(52))) {
(void)({ const Value t305151 = G.pa_6774; ({ const Value t305152[] = {Value(1.0), TX(12666)}; invoke(t305151, NM(1182), SITE(206733), t305152, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t305153 = get(r4_124125, NM(1884), SITE(206734)); ({ const Value t305154[] = {TX(5290)}; invoke(t305153, NM(2), SITE(206735), t305154, uint32_t(1)); }); });
(void)({ const Value t305155[] = {(equal(get(G.S43_6792, NM(1230), SITE(206736)), TX(3063)) ? G.DRY4_7204 : TX(5290)), TX(3031), Value(3500.0)}; call(G.say4_8494, undefined, t305155, uint32_t(3)); });
if (equal(get(G.S43_6792, NM(1230), SITE(206737)), TX(52))) {
(void)({ const Value t305156 = G.pa_6774; ({ const Value t305157[] = {Value(1.0), TX(14406)}; invoke(t305156, NM(1182), SITE(206738), t305157, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t305158 = get(r4_124125, NM(1884), SITE(206739)); ({ const Value t305159[] = {glue({TX(19212), ({ const Value t305160 = G.U_21; ({ const Value t305161[] = {a2_124123}; invoke(t305160, NM(296), SITE(206740), t305161, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206741))})}; invoke(t305158, NM(2), SITE(206742), t305159, uint32_t(1)); }); });
(void)({ const Value t305162[] = {((({ Value t305164 = ({ const Value t305163 = global(NM(218), SITE(206745)); invoke(t305163, NM(219), SITE(206746), nullptr, uint32_t(0)); }); (num(t305164) - num(get(G.locked_6833, NM(220), SITE(206747)))); }) < 1500.0) ? TX(19213) : (truthy(get(get(G.S43_6792, NM(2548), SITE(206743)), NM(63), SITE(206744))) ? TX(19214) : TX(19215))), TX(3031), Value(3500.0)}; call(G.say4_8494, undefined, t305162, uint32_t(3)); });
(void)({ const Value t305165[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6831, undefined, t305165, uint32_t(1)); });
(void)({ const double t305166 = 0.8; set(G.strip5_6784, NM(2450), Value(t305166), SITE(206748)); t305166; });
(void)({ const Value t305167[] = {Value(24.0), Value(0.8)}; call(G.crowd5_6836, undefined, t305167, uint32_t(2)); });
(void)({ const Value t305168 = G.pa_6774; ({ const Value t305169[] = {Value(2.0), Value(0.4), TX(14405)}; invoke(t305168, NM(1182), SITE(206749), t305169, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t305170 = get(r4_124125, NM(1884), SITE(206750)); ({ const Value t305171[] = {TX(19216)}; invoke(t305170, NM(2), SITE(206751), t305171, uint32_t(1)); }); });
(void)({ const Value t305172[] = {TX(19217), TX(3031), Value(3500.0)}; call(G.say4_8494, undefined, t305172, uint32_t(3)); });
(void)({ const Value t305173[] = {Value(250.0)}; call(G.buzz_6831, undefined, t305173, uint32_t(1)); });
(void)({ const Value t305174[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6836, undefined, t305174, uint32_t(2)); });
(void)({ const Value t305175 = G.pa_6774; ({ const Value t305176[] = {Value(2.0), Value(0.5), TX(2876)}; invoke(t305175, NM(1182), SITE(206752), t305176, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t305177 = get(r4_124125, NM(1884), SITE(206753)); ({ const Value t305178[] = {TX(19218)}; invoke(t305177, NM(2), SITE(206754), t305178, uint32_t(1)); }); });
(void)({ const Value t305179[] = {TX(19219), TX(3031), Value(3000.0)}; call(G.say4_8494, undefined, t305179, uint32_t(3)); });
(void)({ const Value t305180[] = {Value(24.0), Value(0.6)}; call(G.crowd5_6836, undefined, t305180, uint32_t(2)); });
(void)({ const Value t305181 = G.pa_6774; ({ const Value t305182[] = {Value(1.0), Value(0.4), TX(2936)}; invoke(t305181, NM(1182), SITE(206755), t305182, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S43_6792, NM(1230), SITE(206756)), TX(52)) || (equal(get(G.S43_6792, NM(1230), SITE(206757)), TX(3063)) && less(get(get(G.host4_6773, NM(219), SITE(206758)), NM(2627), SITE(206759)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t305183[] = {glue({TX(19220), ({ const Value t305184 = G.U_21; ({ const Value t305185[] = {TX(5324), get(get(G.host4_6773, NM(219), SITE(206760)), NM(2596), SITE(206761)), Value(1.0)}; invoke(t305184, NM(103), SITE(206762), t305185, uint32_t(3)); }); })}), TX(5299), Value(3000.0)}; call(G.say4_8494, undefined, t305183, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t305186[] = {(less(b_124124, Value(1.0), 1) ? TX(5332) : (truthy(({ const Value t305187 = G.BIKE_6888; ({ const Value t305188[] = {get(G.S43_6792, NM(532), SITE(206763))}; invoke(t305187, NM(443), SITE(206764), t305188, uint32_t(1)); }); })) ? TX(19221) : (less(b_124124, Value(0.0), 1) ? TX(19222) : TX(19223)))), TX(5299), Value(1500.0)}; call(G.say4_8494, undefined, t305186, uint32_t(3)); });
(void)({ const Value t305189[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6831, undefined, t305189, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t305190[] = {TX(19224), TX(5299), Value(1800.0)}; call(G.say4_8494, undefined, t305190, uint32_t(3)); });
(void)({ const Value t305191[] = {Value(60.0)}; call(G.buzz_6831, undefined, t305191, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t305192[] = {TX(19225), TX(3062), Value(1200.0)}; call(G.say4_8494, undefined, t305192, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t305193 = get(r4_124125, NM(1884), SITE(206765)); ({ const Value t305194[] = {TX(19226)}; invoke(t305193, NM(2), SITE(206766), t305194, uint32_t(1)); }); });
(void)({ const Value t305195[] = {TX(19227), TX(3031), Value(1800.0)}; call(G.say4_8494, undefined, t305195, uint32_t(3)); });
(void)({ const double t305196 = 0.4; set(G.strip5_6784, NM(2450), Value(t305196), SITE(206767)); t305196; });
(void)({ const Value t305197 = G.pa_6774; ({ const Value t305198[] = {Value(1.0), TX(14403)}; invoke(t305197, NM(1182), SITE(206768), t305198, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// nosOn 195051
Value w23776(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6792, NM(1146), SITE(206930)), NM(2359), SITE(206931)), NM(2304), SITE(206932)), Value(0.0), 1) && !truthy(call(G.off2_6944, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6792, NM(1230), SITE(206933)), TX(52)) && equal(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// owe 195111
Value w23785(const Call& c) { Globals& G = *now_; (void)c;     Value b_124183 = c[0]; 
(void)(G.owed_6869 = b_124183);
(void)({ const Value t305411[] = {Value(function(w23786, "", 0, {}, 2)), Value(80.0)}; call(global(NM(223), SITE(206970)), undefined, t305411, uint32_t(2)); });
return undefined;
}
// function 195975
Value w23916(const Call& c) { (void)c;      
return f6884();
}
// tiltNow 196083
static Sleeper g23926(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
(void)({ Value t306149 = G.tilt_7014; ({ const Value t306148 = ({ const Value t306147 = get(get(G.S43_6792, NM(2577), SITE(207711)), NM(2201), SITE(207712)); truthy(t306147) ? t306147 : Value(0.0); }); set(t306149, NM(2201), t306148, SITE(207713)); t306148; }); });
Value was_124310 = get(G.tilt_7014, NM(754), SITE(207714)); Value now4_124311 = (co_await Wait{({ const Value t306150 = G.tilt_7014; ({ const Value t306151[] = {Value(!!truthy(get(get(G.S43_6792, NM(2577), SITE(207715)), NM(1237), SITE(207716))))}; invoke(t306150, NM(76), SITE(207717), t306151, uint32_t(1)); }); })});
if (truthy(({ const Value t306153 = ({ const bool t306152 = !equal(now4_124311, was_124310); !t306152 ? Value(t306152) : element(G.TILTED_7012, now4_124311); }); !truthy(t306153) ? t306153 : G.sheet9_7017; }))) {
{
(void)({ const Value t306154 = G.shown2_7021; ({ const Value t306155[] = {TX(19287)}; invoke(t306154, NM(307), SITE(207718), t306155, uint32_t(1)); }); });
(void)({ const Value t306156[] = {(equal(now4_124311, TX(3059)) ? TX(19288) : TX(19289)), TX(5299), Value(4000.0)}; call(G.say4_8494, undefined, t306156, uint32_t(3)); });
}
}
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, Value(true));
}
co_return undefined;
}
Value w23926(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23926(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 196183
Value w23969(const Call& c) { Globals& G = *now_; (void)c;     Value k_124401 = c[0]; 
return glue({({ const Value t306355 = ({ Value t306353; t306353 = ({ const Value t306354 = element(G.SAY3_4394, k_124401); if (t306354.none()) goto L306352; element(t306354, 0.0); }); L306352: t306353; }); truthy(t306355) ? t306355 : TX(2); }), TX(2954), ({ Value t306359 = ({ const Value t306356 = element(get(element(G.SITES_4404, k_124401), NM(91), SITE(207852)), 0.0); invoke(t306356, NM(2208), SITE(207853), nullptr, uint32_t(0)); }); add(t306359, ({ const Value t306357 = get(element(G.SITES_4404, k_124401), NM(91), SITE(207854)); ({ const Value t306358[] = {Value(1.0)}; invoke(t306357, NM(74), SITE(207855), t306358, uint32_t(1)); }); })); }), (truthy(({ const Value t306360 = element(G.LANDOF_6794, k_124401); truthy(t306360) ? t306360 : get(element(G.SITES_4404, k_124401), NM(104), SITE(207856)); })) ? TX(2) : TX(19350))});
}
// shutNow 196395
Value w24069(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.asking_7055 = (G.chosen_7056 = null));
(void)({ const Value t306951 = null; set(G.pad2_7180, NM(1079), t306951, SITE(208389)); t306951; });
(void)f6869(G.sheet9_7017, undefined);
return undefined;
}
// changed 196998
Value w24121(const Call& c) { (void)c;      
(void)f6823(Value(false));
return undefined;
}
// site 197018
Value w24131(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6792, NM(1903), SITE(208768));
}
// function 197263
Value w24180(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124641 = c.fn->held_()[0];  Value c2_124644 = c[0]; 
return Value(({ Value t307597 = get(c2_124644, NM(104), SITE(208958)); equal(t307597, get(element(G.COURSES_5311, i_124641), NM(104), SITE(208959))); }));
}
// open9 197367
Value w24195(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307692 = get(G.S43_6792, NM(2558), SITE(209033)); !truthy(t307692) ? t307692 : Value(!truthy(get(({ const Value t307691[] = {TX(5066)}; call(G.__6765, undefined, t307691, uint32_t(1)); }), NM(1167), SITE(209034)))); });
}
// function 197458
Value w24213(const Call& c) { (void)c;     Value e_124689 = c[0]; 
return ({ const Value t307844 = e_124689; ({ const Value t307845[] = {TX(19787)}; invoke(t307844, NM(2579), SITE(209128), t307845, uint32_t(1)); }); });
}
// wake6 198743
Value w24342(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on13_7228) {
{
(void)(G.on13_7228 = true);
(void)({ const Value t308398[] = {G.go3_7234, Value(0.0)}; call(global(NM(223), SITE(209630)), undefined, t308398, uint32_t(2)); });
}
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)f127, "traffic.js:377 digs"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)w359, "carart.js:1644 function"},
{(const void*)w415, "mould.js:44 function"},
{(const void*)f477, "waterface.js:36 path4"},
{(const void*)w515, "germanydom.js:26 function"},
{(const void*)f566, "window.js:9 box11"},
{(const void*)w658, "road.js:140 function"},
{(const void*)f984, "figure.js:200 ln"},
{(const void*)f1146, "wildkin.js:55 part3"},
{(const void*)f1154, "wildkin.js:99 part3"},
{(const void*)w1239, "stationkinds.js:159 function"},
{(const void*)f1241, "roadstop.js:16 near14"}, {(const void*)w1241, "roadstop.js:16 near14"},
{(const void*)f1290, "restplace.js:25 slab4"}, {(const void*)w1290, "restplace.js:25 slab4"},
{(const void*)g1344, "stationlocal.js:53 function"}, {(const void*)w1344, "stationlocal.js:53 function"},
{(const void*)g1450, "stationlocal.js:123 function"}, {(const void*)w1450, "stationlocal.js:123 function"},
{(const void*)w1601, "stationwild.js:39 function"},
{(const void*)w1644, "stationwild.js:56 function"},
{(const void*)g1782, "stationmoonrest.js:29 function"}, {(const void*)w1782, "stationmoonrest.js:29 function"},
{(const void*)w1827, "stationplays.js:39 function"},
{(const void*)g1902, "stationmoon.js:35 function"}, {(const void*)w1902, "stationmoon.js:35 function"},
{(const void*)w1922, "stationway.js:37 touch"},
{(const void*)f1999, "clouds.js:105 small11"},
{(const void*)f2032, "weather.js:241 fromReport"},
{(const void*)f2135, "roadpaint.js:17 put7"},
{(const void*)w2212, "roadpaint.js:86 function"},
{(const void*)w2358, "roadview.js:467 function"},
{(const void*)f2381, "roadview.js:501 footOf2"},
{(const void*)f2457, "roadview.js:634 at19"}, {(const void*)w2457, "roadview.js:634 at19"},
{(const void*)w2507, "roadview.js:747 function"},
{(const void*)w2517, "roadview.js:757 function"},
{(const void*)w2536, "roadview.js:792 function"},
{(const void*)f2591, "roadview.js:194 PY"}, {(const void*)w2591, "roadview.js:194 PY"},
{(const void*)f2648, "roadview.js:312 clearOf"}, {(const void*)w2648, "roadview.js:312 clearOf"},
{(const void*)w2687, "roadview.js:701 function"},
{(const void*)f2820, "nevadaview.js:136 all6"},
{(const void*)f2978, "nevadacity.js:160 hid"}, {(const void*)w2978, "nevadacity.js:160 hid"},
{(const void*)w3062, "stalls.js:31 function"},
{(const void*)f3136, "asiaview.js:173 r4"},
{(const void*)w3231, "africaplaces.js:35 function"},
{(const void*)f3254, "africaplaces.js:89 coralhouse"}, {(const void*)w3254, "africaplaces.js:89 coralhouse"},
{(const void*)f3260, "africaplaces.js:97 grid2"},
{(const void*)f3340, "floridaplaces.js:50 ring7"},
{(const void*)f3348, "floridaplaces.js:69 cane"},
{(const void*)w3504, "mooncity.js:110 function"},
{(const void*)w3619, "mooncity.js:247 PX"},
{(const void*)w3676, "moonlockview.js:90 function"},
{(const void*)f3747, "dreamview.js:100 rocket"},
{(const void*)w3859, "japantokyo.js:135 function"},
{(const void*)w3903, "japantokyo.js:193 function"},
{(const void*)f3917, "japantokyo.js:217 at19"},
{(const void*)f3937, "japantowns.js:15 temple"},
{(const void*)f4034, "japanlittles.js:46 one11"},
{(const void*)f4287, "sown.js:23 hang"},
{(const void*)f4300, "sown.js:45 golden2"},
{(const void*)w4304, "sown.js:48 function"},
{(const void*)f4382, "portal.js:40 back6"},
{(const void*)f4439, "fans.js:35 P15"},
{(const void*)f4460, "sites.js:315 g"},
{(const void*)f4533, "canyon.js:30 low9"},
{(const void*)w4542, "stakes.js:13 function"},
{(const void*)w4607, "form3.js:89 function"},
{(const void*)f4621, "form3.js:112 faces2"},
{(const void*)w4652, "form3.js:158 function"},
{(const void*)f4701, "form3.js:176 drawn2"},
{(const void*)w4721, "form3.js:203 function"},
{(const void*)w4741, "houses.js:23 sheet"},
{(const void*)f4803, "storypeople.js:24 P15"},
{(const void*)f4815, "cast.js:50 g"},
{(const void*)f4840, "meet.js:41 foot8"},
{(const void*)f4887, "meet.js:114 at19"},
{(const void*)f4916, "gate.js:40 t"},
{(const void*)w4927, "lines.js:9 line10"},
{(const void*)w5097, "solid.js:39 function"},
{(const void*)w5141, "solid.js:72 function"},
{(const void*)f5279, "fleet.js:7 build7"},
{(const void*)w5314, "pits.js:13 function"},
{(const void*)f5330, "rear.js:52 bore"},
{(const void*)f5373, "crash.js:129 tone3"},
{(const void*)w5463, "radio.js:22 function"},
{(const void*)w5635, "builder.js:46 function"},
{(const void*)w5802, "career.js:354 function"},
{(const void*)f5945, "career.js:869 endWeek"},
{(const void*)w5964, "career.js:904 function"},
{(const void*)w6084, "shoprudy.js:49 function"},
{(const void*)w6138, "shopunder.js:39 function"},
{(const void*)w6141, "shopunder.js:39 function"},
{(const void*)w6160, "shopollie.js:58 function"},
{(const void*)f6224, "shopollie.js:159 swap2"}, {(const void*)w6224, "shopollie.js:159 swap2"},
{(const void*)w6266, "shopdrive.js:48 function"},
{(const void*)w6351, "shopshed.js:17 function"},
{(const void*)f6357, "shopshed.js:29 blanket"},
{(const void*)f6509, "shopshed.js:283 mostly"},
{(const void*)w6518, "shopshed.js:296 function"},
{(const void*)w6631, "shopacts.js:133 function"},
{(const void*)w6657, "shoplines.js:39 function"},
{(const void*)w6688, "shopdeal.js:68 function"},
{(const void*)f6727, "shopbig.js:22 home"}, {(const void*)w6727, "shopbig.js:22 home"},
{(const void*)f6903, "main.js:654 padSet"},
{(const void*)w7059, "draw.js:228 dusk"},
{(const void*)w7210, "dials2.js:116 back"},
{(const void*)w7226, "dials2.js:164 back"},
{(const void*)w7241, "dials2.js:206 live"},
{(const void*)w7261, "dials2.js:258 back"},
{(const void*)w7398, "dials.js:87 function"},
{(const void*)w7429, "dials.js:138 figs"},
{(const void*)w7459, "dials.js:179 live"},
{(const void*)w7460, "dials.js:182 back"},
{(const void*)w7610, "dials.js:451 pos"},
{(const void*)w7733, "clocks.js:213 function"},
{(const void*)w7736, "clocks.js:215 function"},
{(const void*)w7738, "clocks.js:215 function"},
{(const void*)w7748, "clocks.js:227 function"},
{(const void*)w7798, "clocks.js:328 function"},
{(const void*)w7949, "shelter.js:18 function"},
{(const void*)w7972, "paint.js:84 draw"},
{(const void*)w8133, "traffic.js:131 nose"},
{(const void*)w8139, "traffic.js:138 over"},
{(const void*)w8140, "traffic.js:141 face"},
{(const void*)w8165, "traffic.js:195 first"},
{(const void*)w8207, "traffic.js:273 face"},
{(const void*)w8219, "traffic.js:288 lid"},
{(const void*)w8254, "traffic.js:355 back"},
{(const void*)w8290, "traffic.js:425 back"},
{(const void*)w8303, "traffic.js:445 stacks"},
{(const void*)w8325, "traffic.js:476 nose"},
{(const void*)w8639, "carart.js:1373 make2"},
{(const void*)w8641, "carart.js:1426 function"},
{(const void*)w8655, "carart.js:1455 function"},
{(const void*)w8780, "young.js:539 draw"},
{(const void*)w8852, "street.js:5 sec2"},
{(const void*)w8890, "street.js:304 bonnet"},
{(const void*)w8898, "street.js:357 dash"},
{(const void*)w8901, "street.js:392 front"},
{(const void*)f8914, "street.js:505 dim15"},
{(const void*)w8984, "icons.js:563 bonnet"},
{(const void*)w8997, "icons.js:704 dash"},
{(const void*)w9038, "cars3.js:259 bonnet"},
{(const void*)w9049, "cars3.js:357 front"},
{(const void*)w9113, "groupc.js:11 rod2"},
{(const void*)w9119, "groupc.js:35 front"},
{(const void*)w9174, "hoods.js:66 draw"},
{(const void*)w9215, "ends.js:6 second2"},
{(const void*)w9234, "room.js:28 f"},
{(const void*)w9252, "room.js:49 pillar"},
{(const void*)w9265, "room.js:65 function"},
{(const void*)w9747, "germanystation.js:106 lorries"},
{(const void*)w9812, "alpsview.js:84 waterfall"},
{(const void*)w9966, "germanyland.js:6 lakes"},
{(const void*)w10019, "germanyland.js:70 function"},
{(const void*)w10067, "germanyregions.js:34 function"},
{(const void*)w10087, "germanylittles.js:18 kiosk"},
{(const void*)w10105, "germanylittles.js:54 function"},
{(const void*)w10152, "europe.js:23 juniper"},
{(const void*)w10238, "roadside.js:74 fits"},
{(const void*)w10379, "roadfine.js:4 of"},
{(const void*)w10472, "roadhorn.js:68 function"},
{(const void*)w10487, "roadfast.js:14 taken"},
{(const void*)w10608, "roadroom.js:40 function"},
{(const void*)w10691, "roadhand.js:198 soonAt"},
{(const void*)w10725, "roadpast.js:70 nose"},
{(const void*)w10754, "traffic.js:36 function"},
{(const void*)w10803, "traffic.js:158 brink"},
{(const void*)w10875, "roadage.js:86 make"},
{(const void*)w11063, "figure.js:123 pray"},
{(const void*)w11080, "fauna.js:10 rgb6"},
{(const void*)w11115, "wildkin.js:92 iguanaReady"},
{(const void*)w11175, "roadyard.js:86 function"},
{(const void*)f11210, "stationroom.js:46 N0"},
{(const void*)w11222, "stationkinds.js:21 function"},
{(const void*)w11390, "stationrest.js:32 function"},
{(const void*)g11483, "stationplays.js:122 function"}, {(const void*)w11483, "stationplays.js:122 function"},
{(const void*)g11552, "stationlife.js:102 all"}, {(const void*)w11552, "stationlife.js:102 all"},
{(const void*)w11581, "stationlife.js:125 function"},
{(const void*)w11647, "stationlife.js:207 way"},
{(const void*)w11816, "shopwrecks.js:1 star"},
{(const void*)w11818, "shopthings.js:1 ENGINES"},
{(const void*)w11889, "cloudpaint.js:27 join"},
{(const void*)w11898, "cloudpaint.js:99 cas"},
{(const void*)w12049, "wild.js:15 when"},
{(const void*)w12173, "weatherview.js:116 function"},
{(const void*)w12194, "weatherview.js:187 grit"},
{(const void*)w12199, "shopthings.js:16 P22"},
{(const void*)w12275, "shopthings.js:119 function"},
{(const void*)w12341, "shopwrecks.js:88 function"},
{(const void*)w12540, "roadview.js:153 function"},
{(const void*)w12610, "alpssights.js:80 twincastles"},
{(const void*)w12747, "alpsregions.js:7 function"},
{(const void*)w12754, "alpsregions.js:36 species"},
{(const void*)w12804, "alpslittles.js:64 passdogs"},
{(const void*)w12832, "alps.js:45 function"},
{(const void*)w12915, "nevadaview.js:172 function"},
{(const void*)w13053, "nevadaland.js:30 tamarisk"},
{(const void*)w13059, "nevadaland.js:72 over10"},
{(const void*)w13167, "nevadasights.js:22 function"},
{(const void*)w13220, "nevadasights.js:81 function"},
{(const void*)w13242, "nevadasights.js:110 oldlodge"},
{(const void*)w13265, "nevadasights.js:133 function"},
{(const void*)w13368, "nevadalittles.js:97 lemonade"},
{(const void*)w13409, "nevadalittles.js:139 parachutes"},
{(const void*)w13423, "nevadalittles.js:159 bison"},
{(const void*)w13459, "nevadacity.js:12 word2"},
{(const void*)w13508, "nevadacity.js:121 rafts"},
{(const void*)w13509, "nevadacity.js:144 over32"},
{(const void*)w13533, "africaplants.js:3 set6"},
{(const void*)f13546, "africaplants.js:16 h4"},
{(const void*)w13594, "africaplants.js:35 quiver"},
{(const void*)w13650, "africalittles.js:44 each"},
{(const void*)w13845, "africamarket.js:5 seller"},
{(const void*)w13877, "africamarket.js:28 function"},
{(const void*)f13954, "asiaview.js:49 put7"},
{(const void*)w13957, "asiaview.js:50 function"},
{(const void*)f14114, "asiaview.js:463 mat5"},
{(const void*)w14203, "asiaplaces.js:219 cyclos"},
{(const void*)w14337, "africaplaces.js:213 function"},
{(const void*)w14372, "africa.js:22 hills2"},
{(const void*)w14446, "asiabazaar.js:25 function"},
{(const void*)w14449, "asiabazaar.js:28 helmets"},
{(const void*)w14606, "floridaview.js:154 parasail"},
{(const void*)w14667, "floridaview.js:229 boards"},
{(const void*)w14744, "floridaplaces.js:7 PT3"},
{(const void*)w14754, "floridaplaces.js:17 body"},
{(const void*)w14998, "florida.js:76 function"},
{(const void*)w15012, "florida.js:99 function"},
{(const void*)w15076, "moonstamp.js:18 disc"},
{(const void*)w15167, "moontown.js:67 function"},
{(const void*)w15204, "moontown.js:114 dive"},
{(const void*)f15244, "mooncity.js:76 r4"},
{(const void*)w15367, "moonsights.js:46 function"},
{(const void*)w15422, "dreamview.js:25 leap2"},
{(const void*)w15520, "japankit.js:16 newyear"},
{(const void*)w15540, "japankit.js:56 shade9"},
{(const void*)w15542, "japankit.js:66 function"},
{(const void*)f15659, "japansights.js:7 at19"},
{(const void*)f15674, "japanplaces.js:14 nose2"},
{(const void*)w15714, "japanplaces.js:55 flowerfield"},
{(const void*)w15824, "japanlittles.js:83 walkers"},
{(const void*)w15855, "japanlittles.js:113 couple"},
{(const void*)w15939, "japan.js:15 bay2"},
{(const void*)w16010, "stamps.js:8 leftHand"},
{(const void*)w16062, "stamps.js:78 function"},
{(const void*)f16125, "roofs.js:7 e"},
{(const void*)f16201, "rails.js:19 wet7"},
{(const void*)w16249, "fans.js:25 of2"},
{(const void*)f16410, "sites.js:252 zone"},
{(const void*)w16446, "stop.js:16 box"},
{(const void*)w16490, "close.js:31 function"},
{(const void*)w16508, "moon.js:26 function"},
{(const void*)w16596, "moon.js:112 function"},
{(const void*)w16633, "moon.js:139 function"},
{(const void*)w16668, "moon.js:157 function"},
{(const void*)f16708, "moon.js:167 at19"}, {(const void*)w16708, "moon.js:167 at19"},
{(const void*)w16785, "form3.js:47 make4"},
{(const void*)w16833, "meet.js:1 clocks"},
{(const void*)w16842, "meet.js:1 wall"},
{(const void*)w16931, "scene.js:38 quad"},
{(const void*)w17158, "scene.js:297 function"},
{(const void*)w17180, "scene.js:325 over"},
{(const void*)w17291, "sky.js:12 paint"},
{(const void*)w17335, "pen.js:30 function"},
{(const void*)w17356, "skin.js:6 function"},
{(const void*)w17514, "herd.js:22 function"},
{(const void*)w17556, "moonview.js:70 at"},
{(const void*)w17597, "gl.js:73 THROW"},
{(const void*)w17743, "view.js:72 function"},
{(const void*)w17775, "view.js:104 function"},
{(const void*)w17779, "view.js:119 stir"},
{(const void*)w17808, "view.js:189 reds_"},
{(const void*)w17848, "cab.js:49 skin"},
{(const void*)w17865, "cab.js:79 function"},
{(const void*)w17958, "scene.js:141 heads"},
{(const void*)w18022, "scene.js:377 function"},
{(const void*)w18050, "scene.js:488 canopy"},
{(const void*)w18132, "crash.js:87 function"},
{(const void*)w18162, "ride.js:22 lost"},
{(const void*)w18172, "ride.js:40 floor"},
{(const void*)w18192, "ride.js:80 function"},
{(const void*)w18730, "surroundlife.js:83 function"},
{(const void*)w18743, "surroundlife.js:96 function"},
{(const void*)w18795, "surroundlife.js:152 function"},
{(const void*)w18937, "surround.js:90 function"},
{(const void*)w18983, "surround.js:138 function"},
{(const void*)w18986, "surround.js:141 function"},
{(const void*)w19109, "station.js:35 constructor"},
{(const void*)w19152, "station.js:126 function"},
{(const void*)w19164, "station.js:140 hum"},
{(const void*)w19180, "station.js:155 function"},
{(const void*)w19251, "announcer.js:25 options"},
{(const void*)w19296, "announcer.js:70 function"},
{(const void*)w19319, "announcer.js:95 function"},
{(const void*)w19361, "stage.js:5 any"},
{(const void*)w19421, "stage.js:156 function"},
{(const void*)f19426, "stage.js:164 hand7"},
{(const void*)w19486, "venue.js:107 function"},
{(const void*)w19603, "roaddock.js:23 ask"},
{(const void*)w19709, "reins.js:81 function"},
{(const void*)w19762, "tour.js:57 end2"},
{(const void*)w19766, "tour.js:66 waits"},
{(const void*)w19823, "tour.js:215 frame"},
{(const void*)w19856, "tour.js:261 function"},
{(const void*)f19864, "tour.js:290 cell3"},
{(const void*)w19885, "tour.js:314 function"},
{(const void*)w19933, "hello.js:34 up6"},
{(const void*)w19988, "pad.js:36 function"},
{(const void*)w20203, "story.js:194 log"},
{(const void*)w20350, "story.js:436 lines"},
{(const void*)w20365, "story.js:475 function"},
{(const void*)w20383, "story.js:508 function"},
{(const void*)w20444, "career.js:120 worded"},
{(const void*)w20461, "career.js:192 function"},
{(const void*)w20490, "career.js:242 expected"},
{(const void*)w20500, "career.js:248 ready6"},
{(const void*)w20583, "career.js:466 function"},
{(const void*)w20964, "career.js:1048 function"},
{(const void*)w20976, "career.js:1055 table"},
{(const void*)w20981, "career.js:1055 function"},
{(const void*)w20988, "career.js:1056 function"},
{(const void*)w21054, "careerrun.js:90 count"},
{(const void*)w21091, "shopyard.js:4 function"},
{(const void*)f21162, "shopcar.js:41 line10"},
{(const void*)w21174, "shopmarta.js:36 function"},
{(const void*)w21334, "shopollie.js:112 function"},
{(const void*)w21401, "shopollie.js:187 at"},
{(const void*)w21454, "shopdrive.js:4 function"},
{(const void*)w21575, "shophome.js:105 answer2"},
{(const void*)w21578, "shophome.js:122 function"},
{(const void*)w21590, "shophome.js:131 function"},
{(const void*)w21595, "shophome.js:133 at"},
{(const void*)w21611, "shophome.js:137 function"},
{(const void*)w21672, "shopshed.js:59 function"},
{(const void*)w21677, "shopshed.js:67 still"},
{(const void*)w21706, "shopshed.js:101 function"},
{(const void*)w21707, "shopshed.js:101 function"},
{(const void*)w21724, "shopshed.js:114 fell"},
{(const void*)w21782, "shopacts.js:169 function"},
{(const void*)w21804, "shoplife.js:20 function"},
{(const void*)w21913, "shoplife.js:55 function"},
{(const void*)w21920, "shoplife.js:56 function"},
{(const void*)w22011, "shop.js:19 enter"},
{(const void*)w22057, "shop.js:64 S44"},
{(const void*)w22093, "shop.js:105 idler"},
{(const void*)w22099, "shop.js:108 smoke"},
{(const void*)w22186, "shopdeal.js:54 function"},
{(const void*)w22209, "shopdeal.js:106 buy"},
{(const void*)w22265, "shopfilm.js:44 next"},
{(const void*)w22281, "firstplaces.js:12 who2"},
{(const void*)f22423, "firstevening.js:105 box11"},
{(const void*)w22563, "lastweek.js:25 put"},
{(const void*)w22649, "weekcard.js:84 function"},
{(const void*)w22652, "weekcard.js:88 function"},
{(const void*)w22703, "weekcard.js:124 phood"},
{(const void*)f22812, "weekcard.js:193 at19"},
{(const void*)w22853, "storyart.js:32 function"},
{(const void*)w23023, "storyart.js:138 dawn"},
{(const void*)w23134, "storyart.js:196 bikedown"},
{(const void*)w23168, "storyart.js:208 naninear"},
{(const void*)w23261, "storyart.js:264 function"},
{(const void*)w23380, "roadcards.js:57 function"},
{(const void*)w23404, "roadcards.js:75 won"},
{(const void*)w23455, "roadcards.js:111 function"},
{(const void*)w23514, "careerview.js:108 function"},
{(const void*)w23526, "careerview.js:126 began"},
{(const void*)w23584, "careerview.js:187 function"},
{(const void*)w23699, "storyvoice.js:25 function"},
{(const void*)w23706, "main.js:21 built2"},
{(const void*)w23708, "main.js:21 garageCars"},
{(const void*)w23755, "main.js:134 function"},
{(const void*)w23776, "main.js:229 nosOn"},
{(const void*)w23785, "main.js:239 owe"},
{(const void*)w23916, "main.js:352 function"},
{(const void*)g23926, "main.js:373 tiltNow"}, {(const void*)w23926, "main.js:373 tiltNow"},
{(const void*)w23969, "main.js:412 function"},
{(const void*)w24069, "main.js:479 shutNow"},
{(const void*)w24121, "main.js:547 changed"},
{(const void*)w24131, "main.js:551 site"},
{(const void*)w24180, "main.js:586 function"},
{(const void*)w24195, "main.js:602 open9"},
{(const void*)w24213, "main.js:620 function"},
{(const void*)w24342, "makerwork.js:4 wake6"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
