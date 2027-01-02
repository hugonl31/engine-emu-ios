#include "game.hpp"
// function 9434
Value w37(const Call& c) { (void)c;   const Value x02_8933 = c.fn->held_()[0]; const double G23_8937 = num(c.fn->held_()[1]); const Value y02_8935 = c.fn->held_()[2];  Value l_8962 = c[0]; 
return ({ const Value t525 = l_8962; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8933, Value(G23_8937), y02_8935}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// function 9584
Value w48(const Call& c) { (void)c;   const Value i_9043 = c.fn->held_()[0];  Value e_9044 = c[0]; 
return Value((({ Value t628 = get(i_9043, NM(7), SITE(295)); less(t628, add(e_9044, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_9043, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_9043, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_9044) - 260.0)), 1); })));
}
// strap 10755
Value f64(Value P15_9132, Value w_9133) { Globals& G = *now_; 
for (Walk t752(listed({Value(40.0), Value(118.0)})); t752.next();) { Value y_9134 = t752.now();
{
(void)({ const Value t753 = P15_9132; ({ const Value t754[] = {({ const Value t755[] = {Value((-4.0)), y_9134, add(w_9133, Value(4.0)), add(y_9134, Value(4.0))}; call(G.bx_400, undefined, t755, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t753, NM(116), SITE(385), t754, uint32_t(2)); }); });
(void)({ const Value t756 = P15_9132; ({ const Value t757[] = {glue({TX(68), y_9134, TX(69), add(w_9133, Value(4.0)), TX(1), y_9134}), Value(0.6), TX(70), Value(0.5)}; invoke(t756, NM(117), SITE(386), t757, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 11474
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9380 = c.fn->held_()[0]; const Value low9_9384 = c.fn->held_()[1]; const double w_9383 = num(c.fn->held_()[2]); const Value near14_9387 = c.fn->held_()[3]; const Value s2_9381 = c.fn->held_()[4];  Value P15_9389 = c[0]; 
(void)({ const Value t1060 = P15_9389; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9380, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9389, Value(({ Value t1063 = element(get(q2_9380, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9380, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9384) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9380, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9389); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9380, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9383 - 5.0)); })); t1064->push(near14_9387); spread(t1064, (truthy(get(q2_9380, NM(144), SITE(507))) ? listed({add(element(get(q2_9380, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9380, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9380, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9389; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9381}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9390 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9380, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9390) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9389); spread(t1076, get(q2_9380, NM(151), SITE(510))); const Value t1076r = call(G.bump_7286, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9389, ({ const Value t1078[] = {s2_9381}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9380, P15_9389}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9389, s2_9381, ({ const Value t1079 = get(q2_9380, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9380, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9390); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9389); spread(t1081, get(q2_9380, NM(151), SITE(513))); const Value t1081r = call(G.bump_7286, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9380, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9380, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9391 = element(t1083, 0.0); Value r4_9392 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9389, x_9391, Value((num(low9_9384) - 0.4)), r4_9392}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9380, NM(154), SITE(516)))) {
{
Value v_9393 = get(q2_9380, NM(154), SITE(517)); Value d_9394 = ({ Arr* t1085 = array(1); spread(t1085, v_9393); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9393, 0.0); Value t1089 = ({ Value t1087 = element(v_9393, 2.0); add(t1087, ({ const Value t1086 = element(v_9393, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9389, d_9394, t1088, t1089, get(q2_9380, NM(155), SITE(518))); });
if (!equal(get(q2_9380, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9395 = add(element(v_9393, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9395; less(t1091, Value((num(element(v_9393, 2.0)) - 4.0)), 0); }); (void)(y_9395 = add(y_9395, Value(4.2)))) {
(void)({ const Value t1092 = P15_9389; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9393, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9395}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9393, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9395}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9380, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9389; ({ const Value t1097[] = {glue({TX(122), add(element(v_9393, 0.0), Value(1.0)), TX(69), Value((num(element(v_9393, 1.0)) * 0.62)), TX(1), add(element(v_9393, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9380; ({ const Value t1099[] = {P15_9389}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9380, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9389); spread(t1100, get(q2_9380, NM(136), SITE(525))); const Value t1100r = call(G.plate_7287, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9389; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9381}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9380; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9389, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// tail 13482
Value f118(Value P15_9444, double top3_9445, Value o_9446) { Globals& G = *now_; if (missing(o_9446)) o_9446 = Value(object()); 
Value fr_9447 = ({ const Value t1404[] = {Value((-num(({ const Value t1405 = get(o_9446, NM(4), SITE(660)); !t1405.none() ? t1405 : Value(124.0); })))), Value((top3_9445 - 16.0)), ({ const Value t1406 = get(o_9446, NM(4), SITE(661)); !t1406.none() ? t1406 : Value(124.0); }), Value(top3_9445), Value(2.0)}; call(G.bx3_445, undefined, t1404, uint32_t(5)); }); double y_9448 = (top3_9445 - 34.0);
(void)({ const Value t1407 = P15_9444; ({ const Value t1408[] = {({ const Value t1409[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9445 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1409, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1407, NM(129), SITE(662), t1408, uint32_t(2)); }); });
(void)({ const Value t1410 = P15_9444; ({ const Value t1411[] = {({ const Value t1412[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_9445 - 16.0)), Value(1.0)}; call(G.bx3_445, undefined, t1412, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1410, NM(128), SITE(663), t1411, uint32_t(4)); }); });
(void)({ const Value t1413 = P15_9444; ({ const Value t1414[] = {({ const Value t1415[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_9445 - 14.0))}; call(G.bx3_445, undefined, t1415, uint32_t(4)); }), TX(119)}; invoke(t1413, NM(129), SITE(664), t1414, uint32_t(2)); }); });
(void)({ const Value t1416 = P15_9444; ({ const Value t1417[] = {fr_9447, TX(119)}; invoke(t1416, NM(116), SITE(665), t1417, uint32_t(2)); }); });
(void)({ const Value t1418 = P15_9444; ({ const Value t1419[] = {fr_9447, Value((top3_9445 - 16.0)), Value(top3_9445), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1418, NM(127), SITE(666), t1419, uint32_t(4)); }); });
(void)({ const Value t1420 = P15_9444; ({ const Value t1421[] = {({ const Value t1422[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1422, uint32_t(5)); }), TX(129)}; invoke(t1420, NM(116), SITE(667), t1421, uint32_t(2)); }); });
(void)({ const Value t1423 = P15_9444; ({ const Value t1424[] = {({ const Value t1425[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx3_445, undefined, t1425, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t1423, NM(127), SITE(668), t1424, uint32_t(4)); }); });
if (!equal(get(o_9446, NM(184), SITE(669)), Value(0.0))) {
{ double x_9449 = 4.0;
for (; (x_9449 < 110.0); (void)(x_9449 = (x_9449 + 26.0))) {
(void)({ const Value t1427 = P15_9444; ({ const Value t1428[] = {({ const Value t1429[] = {listed({Value(x_9449), Value(43.0)}), listed({Value((x_9449 + 12.0)), Value(43.0)}), listed({Value((x_9449 + 18.0)), Value(54.0)}), listed({Value((x_9449 + 6.0)), Value(54.0)})}; call(G.pp_444, undefined, t1429, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t1427, NM(129), SITE(670), t1428, uint32_t(3)); }); });
} }
}
(void)({ const Value t1430 = P15_9444; ({ const Value t1431[] = {({ const Value t1432[] = {Value(76.0), Value((y_9448 - 1.0)), Value(123.0), Value((y_9448 + 15.0)), Value(2.0)}; call(G.bx3_445, undefined, t1432, uint32_t(5)); }), TX(119)}; invoke(t1430, NM(129), SITE(671), t1431, uint32_t(2)); }); });
(void)({ const Value t1433[] = {P15_9444, listed({listed({Value(79.0), Value((y_9448 + 1.0))}), listed({Value(121.0), Value((y_9448 + 1.0))}), listed({Value(121.0), Value((y_9448 + 13.0))}), listed({Value(79.0), Value((y_9448 + 13.0))})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7283, undefined, t1433, uint32_t(6)); });
(void)({ const Value t1434 = P15_9444; ({ const Value t1435[] = {({ const Value t1436[] = {listed({Value(108.0), Value((y_9448 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_9448 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_9448 - 1.0)), Value(1.0)})}; call(G.pp_444, undefined, t1436, uint32_t(3)); }), TX(59)}; invoke(t1434, NM(129), SITE(672), t1435, uint32_t(2)); }); });
(void)({ const Value t1437[] = {P15_9444, Value((y_9448 + 7.0)), ({ const Value t1438 = get(o_9446, NM(136), SITE(673)); truthy(t1438) ? t1438 : TX(121); }), ({ const Value t1439 = get(o_9446, NM(185), SITE(674)); !t1439.none() ? t1439 : Value((-44.0)); })}; call(G.plate_7287, undefined, t1437, uint32_t(4)); });
(void)({ const Value t1440 = P15_9444; ({ const Value t1441[] = {({ const Value t1442[] = {Value(18.0), Value(y_9448), Value(46.0), Value((y_9448 + 14.0)), Value(1.0)}; call(G.bx3_445, undefined, t1442, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t1440, NM(116), SITE(675), t1441, uint32_t(3)); }); });
return undefined;
}
// function 13542
Value w123(const Call& c) { (void)c;     Value v_9469 = c[0]; 
return add(v_9469, Value(((255.0 - num(v_9469)) * 0.28)));
}
// digs 13743
Value f127(Value P15_9481, double back6_9482) { Globals& G = *now_; 
{
Value t_9486 = ({ const Value t1493[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx3_445, undefined, t1493, uint32_t(5)); });
(void)({ const Value t1494 = P15_9481; ({ const Value t1495[] = {t_9486, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1494, NM(129), SITE(699), t1495, uint32_t(2)); }); });
{ double y_9487 = 122.0;
for (; (y_9487 < 190.0); (void)(y_9487 = (y_9487 + 10.0))) {
(void)({ const Value t1497 = P15_9481; ({ const Value t1498[] = {glue({TX(133), Value(y_9487), TX(134), Value(y_9487)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t1497, NM(128), SITE(700), t1498, uint32_t(4)); }); });
} }
}
(void)({ const Value t1499 = P15_9481; ({ const Value t1500[] = {({ const Value t1501[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx3_445, undefined, t1501, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1499, NM(116), SITE(701), t1500, uint32_t(2)); }); });
(void)({ const Value t1502 = P15_9481; ({ const Value t1503[] = {({ const Value t1504[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx3_445, undefined, t1504, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t1502, NM(116), SITE(702), t1503, uint32_t(2)); }); });
Value b_9483 = (truthy(back6_9482) ? ({ const Value t1505[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx3_445, undefined, t1505, uint32_t(5)); }) : ({ const Value t1506[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx3_445, undefined, t1506, uint32_t(5)); }));
(void)({ const Value t1507 = P15_9481; ({ const Value t1508[] = {b_9483, TX(120)}; invoke(t1507, NM(116), SITE(703), t1508, uint32_t(2)); }); });
(void)({ const Value t1509 = P15_9481; ({ const Value t1510[] = {b_9483, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1509, NM(127), SITE(704), t1510, uint32_t(4)); }); });
(void)({ const Value t1511 = P15_9481; ({ const Value t1512[] = {b_9483, Value(0.7), TX(123), Value(0.7)}; invoke(t1511, NM(117), SITE(705), t1512, uint32_t(4)); }); });
double x_9484 = (truthy(back6_9482) ? (-1.0) : 1.0); Value c2_9485 = ({ const Value t1513[] = {Value(Jmin((x_9484 * 16.0), (x_9484 * 92.0))), Value(236.0), Value(Jmax((x_9484 * 16.0), (x_9484 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx3_445, undefined, t1513, uint32_t(5)); });
(void)({ const Value t1514 = P15_9481; ({ const Value t1515[] = {c2_9485, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t1514, NM(116), SITE(706), t1515, uint32_t(2)); }); });
(void)({ const Value t1516[] = {P15_9481, ({ const Value t1517[] = {Value(Jmin((x_9484 * 22.0), (x_9484 * 86.0))), Value(242.0), Value(Jmax((x_9484 * 22.0), (x_9484 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx3_445, undefined, t1517, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one_488, undefined, t1516, uint32_t(5)); });
if (truthy(back6_9482)) {
{
(void)({ const Value t1518[] = {P15_9481, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_508, undefined, t1518, uint32_t(6)); });
(void)({ const Value t1519 = P15_9481; ({ const Value t1520[] = {({ const Value t1521[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx3_445, undefined, t1521, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t1519, NM(116), SITE(707), t1520, uint32_t(3)); }); });
}
} else {
{
Value a2_9488 = TX(135);
(void)({ const Value t1522 = P15_9481; ({ const Value t1523[] = {a2_9488, TX(120)}; invoke(t1522, NM(116), SITE(708), t1523, uint32_t(2)); }); });
(void)({ const Value t1524 = P15_9481; ({ const Value t1525[] = {a2_9488, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1524, NM(127), SITE(709), t1525, uint32_t(4)); }); });
(void)({ const Value t1526 = P15_9481; ({ const Value t1527[] = {a2_9488, Value(0.6), TX(123), Value(0.6)}; invoke(t1526, NM(117), SITE(710), t1527, uint32_t(4)); }); });
(void)({ const Value t1528 = P15_9481; ({ const Value t1529[] = {TX(136), Value(5.0), TX(128), Value(1.0)}; invoke(t1528, NM(117), SITE(711), t1529, uint32_t(4)); }); });
Value k_9489 = ({ const Value t1530[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_444, undefined, t1530, uint32_t(4)); });
(void)({ const Value t1531 = P15_9481; ({ const Value t1532[] = {k_9489, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t1531, NM(116), SITE(712), t1532, uint32_t(2)); }); });
(void)({ const Value t1533 = P15_9481; ({ const Value t1534[] = {k_9489, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t1533, NM(127), SITE(713), t1534, uint32_t(4)); }); });
{ double i_9490 = 0.0;
for (; (i_9490 < 5.0); (i_9490 = (i_9490 + 1.0))) {
(void)({ const Value t1536 = P15_9481; ({ const Value t1537[] = {({ const Value t1538[] = {listed({Value(((-58.0) + (i_9490 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_9490 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_9490 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_9490 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_444, undefined, t1538, uint32_t(4)); }), TX(128)}; invoke(t1536, NM(116), SITE(714), t1537, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// tube3 20292
Value f234(Value c2_10341, Value q2_10342, Value A3_10343, Value tone3_10344, bool fine2_10345) { Globals& G = *now_; 
const Value t3206 = q2_10342; needObject(t3206); Value r4_10346 = get(t3206, NM(61), SITE(1577)); Value l_10347 = get(t3206, NM(117), SITE(1578)); Value M7_10348 = ({ Value t3207 = G.METAL_675; element(t3207, get(q2_10342, NM(83), SITE(1579))); }); Value n3_10349 = lengthOf(l_10347, SITE(1580));
(void)({ const Value t3208 = c2_10341; invoke(t3208, NM(35), SITE(1581), nullptr, uint32_t(0)); });
(void)({ const Value t3209 = A3_10343; set(c2_10341, NM(30), t3209, SITE(1582)); t3209; });
(void)({ const Value t3210 = TX(225); set(c2_10341, NM(303), t3210, SITE(1583)); t3210; });
(void)({ const Value t3211 = (equal(get(q2_10342, NM(83), SITE(1584)), TX(178)) ? TX(225) : TX(241)); set(c2_10341, NM(325), t3211, SITE(1585)); t3211; });

(void)({ double t3212 = (2.0 * num(r4_10346)); f236(0.0, t3212, element(M7_10348, 0.0), MISSING, A3_10343, c2_10341, tone3_10344, l_10347, n3_10349); });
(void)({ double t3213 = (num(r4_10346) * 0.22); double t3214 = (1.5 * num(r4_10346)); f236(t3213, t3214, element(M7_10348, 1.0), 0.55, A3_10343, c2_10341, tone3_10344, l_10347, n3_10349); });
(void)({ double t3215 = (num(r4_10346) * 0.34); double t3216 = (1.15 * num(r4_10346)); f236(t3215, t3216, element(M7_10348, 1.0), MISSING, A3_10343, c2_10341, tone3_10344, l_10347, n3_10349); });
(void)({ double t3217 = (num(r4_10346) * 0.5); double t3218 = (0.62 * num(r4_10346)); f236(t3217, t3218, element(M7_10348, 2.0), 0.55, A3_10343, c2_10341, tone3_10344, l_10347, n3_10349); });
(void)({ double t3219 = (num(r4_10346) * 0.54); double t3220 = (0.3 * num(r4_10346)); f236(t3219, t3220, element(M7_10348, 2.0), MISSING, A3_10343, c2_10341, tone3_10344, l_10347, n3_10349); });
if (fine2_10345) {
(void)({ double t3221 = ((-num(r4_10346)) * 0.74); double t3222 = (0.24 * num(r4_10346)); f236(t3221, t3222, element(M7_10348, 3.0), MISSING, A3_10343, c2_10341, tone3_10344, l_10347, n3_10349); });
}
if (!equal(get(q2_10342, NM(83), SITE(1586)), TX(178))) {
{
const Value t3223 = listOf(element(l_10347, (num(n3_10349) - 1.0))); Value x_10358 = element(t3223, 0.0); Value y_10359 = element(t3223, 1.0);
(void)({ const Value t3224 = A3_10343; set(c2_10341, NM(30), t3224, SITE(1587)); t3224; });
(void)({ const Value t3228 = ({ const Value t3225[] = {({ const Value t3226 = c2_10341; ({ const Value t3227[] = {Value(0.0), add(y_10359, Value((num(r4_10346) * 1.1))), Value(0.0), Value((num(y_10359) - (num(r4_10346) * 1.1)))}; invoke(t3226, NM(301), SITE(1588), t3227, uint32_t(4)); }); }), get(G.METAL_675, NM(323), SITE(1589)), tone3_10344}; call(G.round5_676, undefined, t3225, uint32_t(3)); }); set(c2_10341, NM(27), t3228, SITE(1590)); t3228; });
(void)({ const double t3229 = (num(A3_10343) * 0.8); set(c2_10341, NM(30), Value(t3229), SITE(1591)); t3229; });
(void)({ const Value t3230 = c2_10341; invoke(t3230, NM(119), SITE(1592), nullptr, uint32_t(0)); });
(void)({ const Value t3231 = c2_10341; ({ const Value t3232[] = {x_10358, y_10359, Value((num(r4_10346) * 0.34)), Value((num(r4_10346) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3231, NM(324), SITE(1593), t3232, uint32_t(7)); }); });
(void)({ const Value t3233 = c2_10341; invoke(t3233, NM(204), SITE(1594), nullptr, uint32_t(0)); });
(void)({ const Value t3234 = A3_10343; set(c2_10341, NM(30), t3234, SITE(1595)); t3234; });
(void)({ const Value t3236 = ({ const Value t3235[] = {TX(242)}; call(tone3_10344, undefined, t3235, uint32_t(1)); }); set(c2_10341, NM(27), t3236, SITE(1596)); t3236; });
(void)({ const Value t3237 = c2_10341; invoke(t3237, NM(119), SITE(1597), nullptr, uint32_t(0)); });
(void)({ const Value t3238 = c2_10341; ({ const Value t3239[] = {Value((num(x_10358) - (num(r4_10346) * 0.06))), y_10359, Value((num(r4_10346) * 0.22)), Value((num(r4_10346) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t3238, NM(324), SITE(1598), t3239, uint32_t(7)); }); });
(void)({ const Value t3240 = c2_10341; invoke(t3240, NM(204), SITE(1599), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3241 = c2_10341; invoke(t3241, NM(40), SITE(1600), nullptr, uint32_t(0)); });
return undefined;
}
// function 23442
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10381 = c.fn->held_()[0];  Value t_10417 = c[0]; 
if (equal(element(t_10417, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10417; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10424 = element(t3360, 0.0); Value R6_10425 = element(t3360, 1.0); Value a2_10426 = element(t3360, 2.0); Value b_10427 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10428 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10429 = t3362; Value c3_10430 = element(ax2_10381, (equal(n3_10424, TX(250)) ? (num(lengthOf(ax2_10381, SITE(1698))) - 1.0) : (equal(n3_10424, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10430, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10428)); })), Value(({ double t3364 = (num(get(c3_10430, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10429)); })), Value(num(R6_10425)), Value(num(a2_10426)), Value(num(b_10427))});
}
}
Value e_10418 = ({ const Value t3365 = t_10417; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10419 = ({ const Value t3367 = t_10417; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10420 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10417; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10418, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10419; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10418, Value(0.0), 1) ? ({ const Value t3374 = t_10417; ({ const Value t3375[] = {Value(0.0), e_10418}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10420) ? ({ const Value t3376 = t_10417; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10417))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10421 = element(t3378, 0.0); Value y_10422 = element(t3378, 1.0); Value r4_10423 = element(t3378, 2.0);
return made(SHAPE(32), {x_10421, y_10422, r4_10423, on14_10419, Value((less(e_10418, Value(0.0), 1) ? num(({ const Value t3379 = t_10417; ({ const Value t3380[] = {add(e_10418, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10420; truthy(t3381) ? t3381 : Value(less(r4_10423, Value(0.0), 1)); })});
}
// ray 23652
Value f273(Value P15_10630, double t_10631, double r0_10632, Value w0_10633, Value r12_10634, Value w1_10635) { 
double c2_10636 = std::cos(t_10631); double s2_10637 = std::sin(t_10631);
(void)({ const Value t3783 = P15_10630; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10632), w0_10633, c2_10636, s2_10637)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10630; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10634, w1_10635, c2_10636, s2_10637)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// dir 23856
double f280(Value i_10709, Value q2_10694) { 
Value a2_10710 = element(q2_10694, Jmax(0.0, (num(i_10709) - 1.0))); Value b_10711 = element(q2_10694, ({ double t3872 = (num(lengthOf(q2_10694, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10709, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10711, 1.0); (num(t3873) - num(element(a2_10710, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10711, 0.0); (num(t3874) - num(element(a2_10710, 0.0))); })); });
}
// hatOf 24102
Value f312(Value P15_10795, Value tone3_10796, Value d_10785) { Globals& G = *now_; 
return (truthy(P15_10795) ? ({ const Value t4374[] = {({ const Value t4375 = get(d_10785, NM(297), SITE(2431)); truthy(t4375) ? t4375 : G.HELM_700; })}; call(tone3_10796, undefined, t4374, uint32_t(1)); }) : ({ const Value t4376 = get(d_10785, NM(297), SITE(2432)); truthy(t4376) ? t4376 : TX(337); }));
}
// lorry 24912
Value f346(bool deep4_11099, double l_11100, double turn8_11101, Value blur3_11102, Value ctx_10778, Value tone3_10796, Value base11_10806) { 

(void)({ const Value t5383 = base11_10806; set(ctx_10778, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10778, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11100); set(ctx_10778, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11105 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11105, ctx_10778, turn8_11101, tone3_10796);
if (deep4_11099) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10778, turn8_11101, tone3_10796);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10778, tone3_10796, base11_10806, blur3_11102);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10778, turn8_11101, tone3_10796);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10778, tone3_10796, base11_10806, blur3_11102);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10778, turn8_11101, tone3_10796);
(void)f347(0.2, C7_11105, ctx_10778, turn8_11101, tone3_10796);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10778, turn8_11101, tone3_10796);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10778, tone3_10796, base11_10806, blur3_11102);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10778, turn8_11101, tone3_10796);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10778, tone3_10796, base11_10806, blur3_11102);
(void)f347(0.29, C7_11105, ctx_10778, turn8_11101, tone3_10796);
}
}
return undefined;
}
// outline 35838
Value f365(Value form2_11241, Value w_11242, Value h4_11243, Value turn8_11244) { Globals& G = *now_; 
Value f3_11245 = element(G.FORM_951, form2_11241); Value q2_11246 = Value(array()); double cs2_11247 = std::cos(num(turn8_11244)); double sn_11248 = std::sin(num(turn8_11244));
{ double i_11249 = 0.0;
for (; (i_11249 < 56.0); (i_11249 = (i_11249 + 1.0))) {
{
double a2_11250 = (((i_11249 / 56.0) * 2.0) * M_PI); double x_11251 = std::cos(a2_11250); double y_11252 = std::sin(a2_11250); Value n3_11253 = element(f3_11245, ((y_11252 >= 0.0) ? ((x_11251 >= 0.0) ? 0.0 : 1.0) : ((x_11251 < 0.0) ? 2.0 : 3.0))); double r4_11254 = Jpow((Jpow(std::fabs(x_11251), num(n3_11253)) + Jpow(std::fabs(y_11252), num(n3_11253))), ((-1.0) / num(n3_11253))); double X_11255 = (((x_11251 * r4_11254) * num(w_11242)) / 2.0); double Y_11256 = ((({ double t5754 = ((y_11252 * r4_11254) * ({ double t5753 = (1.0 - num(element(f3_11245, 4.0))); (t5753 + ((num(element(f3_11245, 4.0)) * x_11251) * r4_11254)); })); (t5754 + ((num(element(f3_11245, 5.0)) * x_11251) * r4_11254)); }) * num(h4_11243)) / 2.0);
(void)({ const Value t5755 = q2_11246; ({ const Value t5756[] = {listed({Value(((X_11255 * cs2_11247) - (Y_11256 * sn_11248))), Value(((X_11255 * sn_11248) + (Y_11256 * cs2_11247)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11246;
}
// onThings 37765
Value f384(Value c2_11346, Value f3_11347) { 
Value O2_11348 = ({ const Value t5855 = global(NM(50), SITE(3540)); ({ const Value t5856[] = {c2_11346}; invoke(t5855, NM(463), SITE(3541), t5856, uint32_t(1)); }); }); Value was_11349 = Value(object()); Value soft9_11350 = construct(global(NM(464), SITE(3542)), nullptr, uint32_t(0));

Value glows_11353 = Value(function(w388, "glows", 1, {soft9_11350}, 2));
(void)f385(TX(489), Value(function(w389, "", 0, {O2_11348, soft9_11350}, 0)), c2_11346, was_11349);
(void)f386(TX(490), glows_11353, c2_11346, O2_11348, was_11349);
(void)f386(TX(491), glows_11353, c2_11346, O2_11348, was_11349);
(void)f386(TX(492), Value(function(w391, "", 2, {}, 2)), c2_11346, O2_11348, was_11349);
{ Finally fin_5857([&] {
for (Walk t5858(listed({TX(489), TX(490), TX(491), TX(492)})); t5858.next();) { Value k_11370 = t5858.now();
if (isIn(k_11370, was_11349)) {
(void)({ const Value t5859 = element(was_11349, k_11370); put(c2_11346, k_11370, t5859); t5859; });
} else {
(void)eraseAt(c2_11346, k_11370);
}
}
});
{
(void)call(f3_11347, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// cover 38422
bool f453(Value K2_11797, Value z_11798, Value i0_11799, Value N8_11800, Value x02_11801, Value dx_11802, Value SP_11803, Value Y_11804, Value col_11805, Value share9_11806, double al_11807) { Globals& G = *now_; if (missing(al_11807)) al_11807 = 1.0; 
const Value t6599 = K2_11797; needObject(t6599); Value c2_11808 = get(t6599, NM(186), SITE(3942)); Value css12_11809 = get(t6599, NM(479), SITE(3943)); Value q2_11810 = ({ const Value t6600 = K2_11797; ({ const Value t6601[] = {z_11798, ({ const Value t6602 = K2_11797; ({ const Value t6603[] = {({ const Value t6604 = get(K2_11797, NM(207), SITE(3944)); ({ const Value t6605[] = {col_11805}; invoke(t6604, NM(193), SITE(3945), t6605, uint32_t(1)); }); }), Value(0.8)}; invoke(t6602, NM(512), SITE(3946), t6603, uint32_t(2)); }); })}; invoke(t6600, NM(372), SITE(3947), t6601, uint32_t(2)); }); }); Value g_11811 = ({ const Value t6606 = c2_11808; ({ const Value t6607[] = {x02_11801, Value(0.0), add(x02_11801, Value(((num(N8_11800) - 1.0) * num(SP_11803)))), Value(0.0)}; invoke(t6606, NM(301), SITE(3948), t6607, uint32_t(4)); }); });
double any2_11812 = 0.0;
{ double e_11813 = 0.0;
for (; (e_11813 <= 12.0); (e_11813 = (e_11813 + 1.0))) {
{
Value v_11814 = ({ const Value t6609[] = {({ const Value t6610[] = {Value((num(add(i0_11799, Value(({ double t6611 = (e_11813 / 12.0); (t6611 * (num(N8_11800) - 1.0)); })))) * num(dx_11802)))}; call(share9_11806, undefined, t6610, uint32_t(1)); })}; call(G.clamp4_264, undefined, t6609, uint32_t(1)); });
(void)(any2_11812 = Jmax(any2_11812, num(v_11814)));
(void)({ const Value t6612 = g_11811; ({ const Value t6613[] = {Value((e_11813 / 12.0)), ({ const Value t6614[] = {q2_11810, Value((num(v_11814) * al_11807))}; call(css12_11809, undefined, t6614, uint32_t(2)); })}; invoke(t6612, NM(45), SITE(3949), t6613, uint32_t(2)); }); });
}
} }
if ((any2_11812 < 0.01)) {
return false;
}
(void)({ const Value t6615 = c2_11808; invoke(t6615, NM(119), SITE(3950), nullptr, uint32_t(0)); });
{ double i_11815 = 0.0;
for (; less(Value(i_11815), N8_11800, 0); (i_11815 = (i_11815 + 1.0))) {
(void)({ const Value t6617 = c2_11808; ({ const Value t6618[] = {add(x02_11801, Value((i_11815 * num(SP_11803)))), element(Y_11804, i_11815)}; invoke(t6617, NM(276), SITE(3951), t6618, uint32_t(2)); }); });
} }
(void)({ const Value t6619 = c2_11808; ({ const Value t6620[] = {add(x02_11801, Value(((num(N8_11800) - 1.0) * num(SP_11803)))), add(get(K2_11797, NM(521), SITE(3952)), Value(2.0))}; invoke(t6619, NM(276), SITE(3953), t6620, uint32_t(2)); }); });
(void)({ const Value t6621 = c2_11808; ({ const Value t6622[] = {x02_11801, add(get(K2_11797, NM(521), SITE(3954)), Value(2.0))}; invoke(t6621, NM(276), SITE(3955), t6622, uint32_t(2)); }); });
(void)({ const Value t6623 = c2_11808; invoke(t6623, NM(277), SITE(3956), nullptr, uint32_t(0)); });
(void)({ const Value t6624 = g_11811; set(c2_11808, NM(27), t6624, SITE(3957)); t6624; });
(void)({ const Value t6625 = c2_11808; invoke(t6625, NM(204), SITE(3958), nullptr, uint32_t(0)); });
return true;
}
// cathedral 40340
Value f514(Value K2_12375, Value T6_12376, Value seed2_12377) { Globals& G = *now_; 
Value P15_12378 = f419(K2_12375, ({ const Value t7657[] = {K2_12375, ({ Obj* t7658 = object(2); copyInto(t7658, T6_12376); t7658->put(NM(522), ({ const Value t7659 = get(T6_12376, NM(522), SITE(4666)); truthy(t7659) ? t7659 : Value(150.0); })); Value{t7658}; })}; call(G.lit3_1156, undefined, t7657, uint32_t(2)); }), undefined); Value s2_12379 = ({ const Value t7660[] = {Value(0.94)}; call(G.stone_1157, undefined, t7660, uint32_t(1)); }); Value glass3_12380 = ({ const Value t7661[] = {K2_12375}; call(G.windowsLit_1155, undefined, t7661, uint32_t(1)); }); Value S210_12381 = ({ const Value t7662[] = {Value(0.8)}; call(G.stone_1157, undefined, t7662, uint32_t(1)); });
(void)({ const Value t7667 = ({ const Value t7663 = K2_12375; ({ const Value t7664[] = {({ const Value t7665 = K2_12375; ({ const Value t7666[] = {get(get(K2_12375, NM(207), SITE(4667)), NM(104), SITE(4668)), G.BLACK3_1032, Value(0.4)}; invoke(t7665, NM(480), SITE(4669), t7666, uint32_t(3)); }); }), Value(0.5)}; invoke(t7663, NM(479), SITE(4670), t7664, uint32_t(2)); }); }); set(P15_12378, NM(581), t7667, SITE(4671)); t7667; });
(void)f512(K2_12375, P15_12378, 6.0, 27.0, 157.0, ({ const Value t7668[] = {Value(0.86)}; call(G.stone_1157, undefined, t7668, uint32_t(1)); }));
(void)({ const Value t7669 = P15_12378; ({ const Value t7670[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12379}; invoke(t7669, NM(488), SITE(4672), t7670, uint32_t(5)); }); });
(void)({ const Value t7671 = P15_12378; ({ const Value t7672[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t7673 = P15_12378; ({ const Value t7674[] = {G.LEAD2_1149}; invoke(t7673, NM(491), SITE(4673), t7674, uint32_t(1)); }); })}; invoke(t7671, NM(487), SITE(4674), t7672, uint32_t(2)); }); });
if (less(get(P15_12378, NM(302), SITE(4675)), Value(0.8), 1)) {
(void)({ const Value t7675 = P15_12378; ({ const Value t7676[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12378, NM(302), SITE(4676))))))}; invoke(t7675, NM(210), SITE(4677), t7676, uint32_t(3)); }); });
}
Value l_12382 = Value(array()); Value pin_12383 = Value(array()); Value fly3_12384 = Value(array());
{ double e_12385 = 0.0;
for (; (e_12385 < 13.0); (e_12385 = (e_12385 + 1.0))) {
{
double a2_12386 = (36.0 + (e_12385 * 7.4));
if (((a2_12386 > 71.0) && (a2_12386 < 92.0))) {
continue;
}
(void)({ const Value t7678 = l_12382; ({ const Value t7679[] = {listed({Value((a2_12386 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t7678, NM(2), SITE(4678), t7679, uint32_t(1)); }); });
if (less(get(P15_12378, NM(302), SITE(4679)), Value(1.4), 1)) {
(void)({ const Value t7680 = l_12382; ({ const Value t7681[] = {listed({Value((a2_12386 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t7680, NM(2), SITE(4680), t7681, uint32_t(1)); }); });
}
(void)({ const Value t7682 = pin_12383; ({ const Value t7683[] = {listed({Value(a2_12386), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t7682, NM(2), SITE(4681), t7683, uint32_t(1)); }); });
(void)({ const Value t7684 = fly3_12384; ({ const Value t7685[] = {listed({listed({Value(a2_12386), Value(34.0)}), listed({Value((a2_12386 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12386 - 0.1)), Value(28.0)}), listed({Value((a2_12386 + 0.2)), Value(38.0)})})}; invoke(t7684, NM(2), SITE(4682), t7685, uint32_t(2)); }); });
}
} }
(void)({ const Value t7686[] = {P15_12378, l_12382, glass3_12380}; call(G.arches_1153, undefined, t7686, uint32_t(3)); });
(void)({ const Value t7687 = P15_12378; ({ const Value t7688[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12379}; invoke(t7687, NM(488), SITE(4683), t7688, uint32_t(5)); }); });
(void)({ const Value t7689 = P15_12378; ({ const Value t7690[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t7691 = P15_12378; ({ const Value t7692[] = {G.LEAD2_1149}; invoke(t7691, NM(491), SITE(4684), t7692, uint32_t(1)); }); })}; invoke(t7689, NM(487), SITE(4685), t7690, uint32_t(2)); }); });
(void)({ const Value t7693[] = {P15_12378, (truthy(lengthOf(({ const Value t7698 = l_12382; ({ const Value t7699[] = {Value(function(w515, "", 1, {}, 2))}; invoke(t7698, NM(70), SITE(4689), t7699, uint32_t(1)); }); }), SITE(4690))) ? ({ const Value t7694 = l_12382; ({ const Value t7695[] = {Value(function(w516, "", 1, {}, 2))}; invoke(t7694, NM(70), SITE(4686), t7695, uint32_t(1)); }); }) : ({ const Value t7696 = global(NM(122), SITE(4687)); ({ const Value t7697[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w517, "", 2, {}, 2))}; invoke(t7696, NM(123), SITE(4688), t7697, uint32_t(2)); }); })), glass3_12380}; call(G.arches_1153, undefined, t7693, uint32_t(3)); });
{ double e_12391 = 0.0;
for (; (e_12391 < 13.0); (e_12391 = (e_12391 + 1.0))) {
{
double a2_12392 = (36.0 + (e_12391 * 7.4));
if (((a2_12392 > 71.0) && (a2_12392 < 92.0))) {
continue;
}
(void)({ const Value t7701 = P15_12378; ({ const Value t7702[] = {Value((a2_12392 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12379, Value(less(get(P15_12378, NM(302), SITE(4691)), Value(1.2), 1))}; invoke(t7701, NM(488), SITE(4692), t7702, uint32_t(6)); }); });
}
} }
(void)({ const Value t7703 = P15_12378; ({ const Value t7704[] = {fly3_12384, S210_12381, Value(Jmax(1.2, (0.8 * num(get(P15_12378, NM(302), SITE(4693))))))}; invoke(t7703, NM(210), SITE(4694), t7704, uint32_t(3)); }); });
(void)({ const Value t7705[] = {P15_12378, pin_12383, S210_12381}; call(G.spikes_1154, undefined, t7705, uint32_t(3)); });
(void)({ const Value t7706 = P15_12378; ({ const Value t7707[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12379}; invoke(t7706, NM(488), SITE(4695), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = P15_12378; ({ const Value t7709[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12379}; invoke(t7708, NM(487), SITE(4696), t7709, uint32_t(2)); }); });
(void)({ const Value t7710[] = {P15_12378, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12380}; call(G.arches_1153, undefined, t7710, uint32_t(3)); });
(void)({ const Value t7711[] = {P15_12378, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12381}; call(G.spikes_1154, undefined, t7711, uint32_t(3)); });
if (less(get(P15_12378, NM(302), SITE(4697)), Value(1.2), 1)) {
{
(void)({ const Value t7712 = P15_12378; ({ const Value t7713[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12381, Value(1.2)}; invoke(t7712, NM(210), SITE(4698), t7713, uint32_t(3)); }); });
(void)({ const Value t7714 = P15_12378; ({ const Value t7715[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12380}; invoke(t7714, NM(349), SITE(4699), t7715, uint32_t(4)); }); });
}
}
(void)({ const Value t7716 = P15_12378; ({ const Value t7717[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12379}; invoke(t7716, NM(487), SITE(4700), t7717, uint32_t(2)); }); });
(void)({ const Value t7718 = P15_12378; ({ const Value t7719[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t7720 = P15_12378; ({ const Value t7721[] = {G.LEAD2_1149}; invoke(t7720, NM(491), SITE(4701), t7721, uint32_t(1)); }); })}; invoke(t7718, NM(487), SITE(4702), t7719, uint32_t(2)); }); });
(void)({ const Value t7722[] = {P15_12378, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12380}; call(G.arches_1153, undefined, t7722, uint32_t(3)); });
(void)({ const Value t7723 = P15_12378; ({ const Value t7724[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12379}; invoke(t7723, NM(487), SITE(4703), t7724, uint32_t(2)); }); });
(void)({ const Value t7725[] = {P15_12378, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12380}; call(G.arches_1153, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726[] = {P15_12378, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12381}; call(G.spikes_1154, undefined, t7726, uint32_t(3)); });
(void)({ const Value t7727 = P15_12378; ({ const Value t7728[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1149}; invoke(t7727, NM(487), SITE(4704), t7728, uint32_t(2)); }); });
(void)({ const Value t7729[] = {P15_12378, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1149}; call(G.spikes_1154, undefined, t7729, uint32_t(3)); });
(void)f512(K2_12375, P15_12378, 0.0, 29.0, 157.0, s2_12379);
(void)({ const Value t7730 = P15_12378; ({ const Value t7731[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12379}; invoke(t7730, NM(488), SITE(4705), t7731, uint32_t(5)); }); });
(void)({ const Value t7732[] = {P15_12378, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12381}; call(G.spikes_1154, undefined, t7732, uint32_t(3)); });
(void)({ seed2_12377; undefined; });
return undefined;
}
// fuelStop 48283
Value w783(const Call& c) { Globals& G = *now_; (void)c;     Value world_13878 = c[0]; Value a2_13879 = c[1]; Value b_13880 = c[2]; Value dt_13881 = c[3]; Value t10627 = c[4]; if (t10627.undef()) t10627 = Value(object()); const Value t10628 = t10627; needObject(t10628); Value t10629 = get(t10628, NM(751), SITE(6585)); if (t10629.undef()) t10629 = Value(false); Value ask2_13882 = t10629; Value t10630 = get(t10628, NM(647), SITE(6586)); if (t10630.undef()) t10630 = Value(1000000000.0); Value room9_13883 = t10630; Value t10631 = get(t10628, NM(752), SITE(6587)); if (t10631.undef()) t10631 = Value(60.0); Value tank4_13884 = t10631; 
double v_13885 = (less(dt_13881, Value(0.0), 1) ? ((num(b_13880) - num(a2_13879)) / num(dt_13881)) : 0.0); Value hit3_13886 = ({ const Value t10634 = ({ const Value t10632 = world_13878; ({ const Value t10633[] = {Value((num(a2_13879) - num(get(G.FUEL_1430, NM(753), SITE(6588))))), add(b_13880, get(G.FUEL_1430, NM(626), SITE(6589))), TX(54)}; invoke(t10632, NM(100), SITE(6590), t10633, uint32_t(3)); }); }); ({ const Value t10635[] = {Value(function(w784, "", 1, {a2_13879}, 2))}; invoke(t10634, NM(208), SITE(6591), t10635, uint32_t(1)); }); });
if (!truthy(hit3_13886)) {
return made(SHAPE(115), {TX(305), Value(0.0), null, Value(0.0)});
}
double from4_13887 = ({ Value t10636 = get(hit3_13886, NM(103), SITE(6592)); (num(t10636) - num(get(G.FUEL_1430, NM(753), SITE(6593)))); }); Value to2_13888 = ({ Value t10637 = get(hit3_13886, NM(103), SITE(6594)); add(t10637, get(G.FUEL_1430, NM(753), SITE(6595))); }); double left_13889 = (num(get(hit3_13886, NM(103), SITE(6596))) - num(b_13880)); bool still13_13890 = ((less(Value(std::fabs(v_13885)), get(G.FUEL_1430, NM(757), SITE(6597)), 0) && less(b_13880, Value(from4_13887), 3)) && less(b_13880, to2_13888, 2));
Value state4_13891 = (still13_13890 ? TX(622) : (less(b_13880, to2_13888, 1) ? TX(305) : (less(b_13880, Value(from4_13887), 3) ? TX(40) : (less(Value(left_13889), get(G.FUEL_1430, NM(137), SITE(6598)), 2) ? TX(265) : TX(63)))));
double litres2_13892 = 0.0;
if (still13_13890) {
(void)(litres2_13892 = (truthy(ask2_13882) ? ((num(tank4_13884) / num(get(G.FUEL_1430, NM(280), SITE(6599)))) * num(dt_13881)) : 0.0));
}
(void)(litres2_13892 = Jmin(Jmax(0.0, num(room9_13883)), litres2_13892));
return made(SHAPE(116), {state4_13891, Value(litres2_13892), hit3_13886, Value(left_13889), Value(({ double t10638 = litres2_13892; (t10638 * num(get(hit3_13886, NM(718), SITE(6600)))); })), Value(((v_13885 > 0.0) ? (Jmax(0.0, (num(to2_13888) - num(b_13880))) / v_13885) : INFINITY))});
}
// line10 50839
Value f890(Value Xa_14725, Value Ha_14726, Value Xb_14727, Value Hb_14728) { 
double g3_14729 = ({ double t12029 = (num(Hb_14728) - num(Ha_14726)); (t12029 / (num(Xb_14727) - num(Xa_14725))); });
return listed({Value(g3_14729), Value(function(w891, "", 1, {Ha_14726, Value(g3_14729), Xa_14725}, 2))});
}
// function 57830
Value w979(const Call& c) { (void)c;   const Value kit5_15452 = c.fn->held_()[0]; const Value o_15422 = c.fn->held_()[1]; const Value Lh_15461 = c.fn->held_()[2];   
return f990(kit5_15452, get(o_15422, NM(901), SITE(9090)), Lh_15461, true, undefined);
}
// at19 57878
Value f981(double q2_15539, double d_15540, Value hx7_15433, Value ls_15435, Value lc_15436, Value h4_15432) { 
return listed({({ Value t13937 = add(hx7_15433, Value((num(ls_15435) * q2_15539))); add(t13937, Value((num(lc_15436) * d_15540))); }), Value(({ Value t13938 = add(h4_15432, Value((num(lc_15436) * q2_15539))); (num(t13938) - (num(ls_15435) * d_15540)); }))});
}
// function 58842
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15731 = c.fn->held_()[0]; const Value elb_15732 = c.fn->held_()[1]; const Value q2_15681 = c.fn->held_()[2]; const Value leap3_15716 = c.fn->held_()[3]; const bool step5_15689 = truthy(c.fn->held_()[4]); const double ph_15715 = num(c.fn->held_()[5]); const Value OFF7_15718 = c.fn->held_()[6]; const Value o_15680 = c.fn->held_()[7]; const Value duty_15719 = c.fn->held_()[8]; const double down5_15721 = num(c.fn->held_()[9]); const bool fine2_15690 = truthy(c.fn->held_()[10]); const Value id_15687 = c.fn->held_()[11]; const double rise_15723 = num(c.fn->held_()[12]); const Value sit2_15724 = c.fn->held_()[13]; const Value itch_15707 = c.fn->held_()[14]; const Value T6_15688 = c.fn->held_()[15];  Value i_15773 = c[0]; 
bool hind_15774 = less(i_15773, Value(2.0), 0); bool far8_15775 = !truthy(double(i32(num(i_15773)) & i32(1.0)));
Value top3_15776 = (hind_15774 ? hip_15731 : elb_15732);
Value rest5_15777 = (hind_15774 ? get(q2_15681, NM(246), SITE(9630)) : get(q2_15681, NM(249), SITE(9631))); Value H7_15778 = element(rest5_15777, 1.0); Value X0_15779 = add(add(element(rest5_15777, 0.0), Value((hind_15774 ? (-0.05) : 0.01))), Value((far8_15775 ? (hind_15774 ? 0.07 : (-0.06)) : 0.0))); Value w_15780 = (hind_15774 ? get(q2_15681, NM(1012), SITE(9632)) : get(q2_15681, NM(503), SITE(9633)));
Value fx2_15781 = X0_15779; Value fy2_15782 = Value(0.0);
if (truthy(leap3_15716)) {
{
double e_15789 = (far8_15775 ? 0.06 : 0.0);
if (hind_15774) {
{
(void)(fx2_15781 = ({ Value t15086 = fx2_15781; add(t15086, Value((num(({ const Value t15085[] = {Value((-0.36)), Value(0.16), leap3_15716}; call(G.mix3_265, undefined, t15085, uint32_t(3)); })) - e_15789))); }));
(void)(fy2_15782 = Value((num(({ const Value t15087[] = {Value(0.04), Value(0.3), leap3_15716}; call(G.mix3_265, undefined, t15087, uint32_t(3)); })) * num(H7_15778))));
}
} else {
{
(void)(fx2_15781 = ({ Value t15089 = fx2_15781; add(t15089, add(({ const Value t15088[] = {Value(0.02), Value(0.26), leap3_15716}; call(G.mix3_265, undefined, t15088, uint32_t(3)); }), Value(e_15789))); }));
(void)(fy2_15782 = Value((num(({ const Value t15090[] = {Value(0.42), Value(0.06), leap3_15716}; call(G.mix3_265, undefined, t15090, uint32_t(3)); })) * num(H7_15778))));
}
}
}
} else {
if (step5_15689) {
{
Value f3_15790 = ({ const Value t15091[] = {add(Value(ph_15715), element(OFF7_15718, i_15773)), ({ const Value t15092[] = {q2_15681, get(o_15680, NM(563), SITE(9634)), duty_15719}; call(G.reach__1989, undefined, t15092, uint32_t(3)); }), duty_15719, Value(((hind_15774 ? 0.1 : 0.13) * (truthy(get(o_15680, NM(563), SITE(9635))) ? 1.7 : 1.0)))}; call(G.foot__1992, undefined, t15091, uint32_t(4)); });
(void)(fx2_15781 = ({ Value t15093 = fx2_15781; add(t15093, element(f3_15790, 0.0)); }));
(void)(fy2_15782 = ({ Value t15094 = fy2_15782; add(t15094, element(f3_15790, 1.0)); }));
(void)(top3_15776 = listed({({ Value t15095 = element(top3_15776, 0.0); add(t15095, Value((num(element(f3_15790, 0.0)) * (hind_15774 ? 0.12 : 0.3)))); }), element(top3_15776, 1.0)}));
}
} else {
if ((!truthy(down5_15721) && fine2_15690)) {
(void)(fx2_15781 = ({ Value t15097 = fx2_15781; add(t15097, Value(((num(({ const Value t15096[] = {id_15687, add(Value(60.0), i_15773)}; call(G.hash_268, undefined, t15096, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t15098 = !hind_15774; !t15098 ? Value(t15098) : Value(rise_15723); }))) {
{
(void)(fy2_15782 = add(fy2_15782, Value(rise_15723)));
(void)(fx2_15781 = add(fx2_15781, Value(0.06)));
}
}
if (truthy(({ const Value t15099 = get(o_15680, NM(1007), SITE(9636)); !truthy(t15099) ? t15099 : Value(hind_15774); }))) {
(void)(fx2_15781 = ({ Value t15100 = fx2_15781; add(t15100, Value((0.16 * num(get(o_15680, NM(1007), SITE(9637)))))); }));
}
if (truthy(({ const Value t15101 = sit2_15724; !truthy(t15101) ? t15101 : Value(hind_15774); }))) {
{
Value hk_15791 = listed({add(add(element(top3_15776, 0.0), Value(0.06)), Value((far8_15775 ? 0.07 : 0.0))), Value((num(element(w_15780, 2.0)) * 1.3))}); Value kn2_15792 = listed({add(({ Value t15102 = element(top3_15776, 0.0); add(t15102, Value((0.36 * num(H7_15778)))); }), Value((far8_15775 ? 0.06 : 0.0))), ({ Value t15103 = element(top3_15776, 1.0); add(t15103, Value((0.28 * num(H7_15778)))); })});
return made(SHAPE(167), {Value(far8_15775), Value(hind_15774), listed({top3_15776, kn2_15792, hk_15791, listed({({ Value t15104 = element(hk_15791, 0.0); add(t15104, Value((0.14 * num(H7_15778)))); }), element(w_15780, 2.0)}), listed({({ Value t15105 = element(hk_15791, 0.0); add(t15105, Value((0.34 * num(H7_15778)))); }), Value((num(element(w_15780, 3.0)) * 0.8))})}), listed({Value((num(element(w_15780, 0.0)) * 1.15)), Value((num(element(w_15780, 1.0)) * 1.7)), Value((num(element(w_15780, 2.0)) * 1.2)), element(w_15780, 2.0), element(w_15780, 3.0)})});
}
}
if (truthy(down5_15721)) {
{
if (hind_15774) {
{
Value hk_15794 = listed({Value((num(add(element(get(q2_15681, NM(246), SITE(9638)), 0.0), Value(0.02))) - (far8_15775 ? (-0.08) : 0.0))), add(element(w_15780, 2.0), Value(0.01))});
return made(SHAPE(167), {Value(far8_15775), Value(hind_15774), listed({top3_15776, ({ const Value t15106[] = {element(top3_15776, 0.0), element(top3_15776, 1.0), element(hk_15794, 0.0), element(hk_15794, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1986, undefined, t15106, uint32_t(7)); }), hk_15794, listed({({ Value t15107 = element(hk_15794, 0.0); add(t15107, Value((num(H7_15778) * 0.36))); }), element(w_15780, 2.0)}), listed({({ Value t15108 = element(hk_15794, 0.0); add(t15108, Value((num(H7_15778) * 0.42))); }), Value((num(element(w_15780, 3.0)) * 0.8))})}), listed({Value((num(element(w_15780, 0.0)) * 1.1)), Value((num(element(w_15780, 1.0)) * 1.2)), element(w_15780, 2.0), element(w_15780, 2.0), element(w_15780, 3.0)})});
}
}
Value kn2_15793 = listed({add(({ Value t15109 = element(get(q2_15681, NM(249), SITE(9639)), 0.0); add(t15109, Value((num(H7_15778) * 0.34))); }), Value((far8_15775 ? 0.1 : 0.0))), add(element(w_15780, 2.0), Value(0.01))});
return made(SHAPE(167), {Value(far8_15775), Value(hind_15774), listed({top3_15776, listed({({ const Value t15110[] = {element(top3_15776, 0.0), element(kn2_15793, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t15110, uint32_t(3)); }), ({ const Value t15111[] = {element(top3_15776, 1.0), element(kn2_15793, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t15111, uint32_t(3)); })}), kn2_15793, listed({Value(({ Value t15112 = element(kn2_15793, 0.0); (num(t15112) - (num(H7_15778) * 0.3)); })), Value((num(element(w_15780, 2.0)) * 0.9))}), listed({Value(({ Value t15113 = element(kn2_15793, 0.0); (num(t15113) - (num(H7_15778) * 0.36)); })), Value((num(element(w_15780, 3.0)) * 0.7))})}), listed({element(w_15780, 0.0), element(w_15780, 1.0), Value((num(element(w_15780, 1.0)) * 0.9)), element(w_15780, 2.0), element(w_15780, 3.0)})});
}
}
double turn8_15783 = 0.0;
if (truthy(({ const Value t15114 = get(o_15680, NM(898), SITE(9640)); !truthy(t15114) ? t15114 : Value(equal(i_15773, Value(1.0))); }))) {
{
(void)(fx2_15781 = Value(({ Value t15115 = element(get(q2_15681, NM(246), SITE(9641)), 0.0); (num(t15115) - (0.62 * num(H7_15778))); })));
(void)(fy2_15782 = Value((num(H7_15778) * 0.78)));
(void)(turn8_15783 = 1.35);
}
}
if (truthy(({ const Value t15116 = itch_15707; !truthy(t15116) ? t15116 : Value(equal(i_15773, Value(1.0))); }))) {
{
(void)(fx2_15781 = ({ const Value t15117[] = {fx2_15781, add(element(get(q2_15681, NM(249), SITE(9642)), 0.0), Value(0.12)), itch_15707}; call(G.mix3_265, undefined, t15117, uint32_t(3)); }));
(void)(fy2_15782 = ({ const Value t15118[] = {fy2_15782, Value((0.86 + (0.05 * num(({ const Value t15119[] = {Value((num(T6_15688) * 40.0))}; call(G.sin5_1954, undefined, t15119, uint32_t(1)); }))))), itch_15707}; call(G.mix3_265, undefined, t15118, uint32_t(3)); }));
(void)(turn8_15783 = ((-1.2) * num(itch_15707)));
}
}
double pn_15784 = (truthy(get(q2_15681, NM(1011), SITE(9643))) ? 0.085 : 0.075); double up6_15785 = ({ Value t15121 = fy2_15782; (num(t15121) - (truthy(({ const double t15120 = rise_15723; !truthy(t15120) ? Value(t15120) : Value(!hind_15774); })) ? rise_15723 : 0.0)); });
if (hind_15774) {
{
Value lean6_15795 = ({ Value t15123 = add(({ const Value t15122[] = {Value(((num(X0_15779) - num(fx2_15781)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t15122, uint32_t(3)); }), Value((up6_15785 * 1.6))); add(t15123, Value(turn8_15783)); }); double Mt_15796 = (num(H7_15778) * (truthy(get(q2_15681, NM(1011), SITE(9644))) ? 0.3 : 0.33)); Value ft2_15797 = listed({Value(((num(fx2_15781) - 0.02) - (0.25 * up6_15785))), add(fy2_15782, Value(pn_15784))}); Value hk_15798 = listed({Value(({ Value t15126 = ({ Value t15125 = element(ft2_15797, 0.0); add(t15125, Value((num(({ const Value t15124[] = {lean6_15795}; call(G.sin5_1954, undefined, t15124, uint32_t(1)); })) * Mt_15796))); }); (num(t15126) - (truthy(get(q2_15681, NM(1011), SITE(9645))) ? 0.045 : 0.02)); })), ({ Value t15128 = element(ft2_15797, 1.0); add(t15128, Value((num(({ const Value t15127[] = {lean6_15795}; call(G.cos4_1955, undefined, t15127, uint32_t(1)); })) * Mt_15796))); })}); Value d2_15799 = ({ const Value t15129[] = {Value(((num(element(get(q2_15681, NM(246), SITE(9646)), 0.0)) - num(X0_15779)) + 0.02)), Value(((num(H7_15778) - pn_15784) - Mt_15796))}; call(G.hypot3_1961, undefined, t15129, uint32_t(2)); }); double la_15800 = (num(d2_15799) * 0.56); double lb_15801 = (num(d2_15799) * 0.54);
return made(SHAPE(167), {Value(far8_15775), Value(hind_15774), listed({top3_15776, ({ const Value t15130[] = {element(top3_15776, 0.0), element(top3_15776, 1.0), element(hk_15798, 0.0), element(hk_15798, 1.0), Value(la_15800), Value(lb_15801), Value(1.0)}; call(G.bend_1986, undefined, t15130, uint32_t(7)); }), hk_15798, ft2_15797, listed({({ Value t15131 = fx2_15781; add(t15131, Value((truthy(get(q2_15681, NM(1011), SITE(9647))) ? 0.03 : 0.012))); }), add(fy2_15782, Value(0.02))})}), listed({element(w_15780, 0.0), Value((num(element(w_15780, 1.0)) * 1.45)), Value((num(element(w_15780, 1.0)) * 0.8)), element(w_15780, 2.0), element(w_15780, 3.0)})});
}
}
Value ft_15786 = listed({Value(((num(fx2_15781) - 0.012) - (0.5 * up6_15785))), add(fy2_15782, Value(pn_15784))}); double d_15787 = (num(H7_15778) - pn_15784); Value kn_15788 = ({ const Value t15132[] = {element(top3_15776, 0.0), element(top3_15776, 1.0), element(ft_15786, 0.0), element(ft_15786, 1.0), Value((d_15787 * 0.52)), Value((d_15787 * 0.492)), Value(1.0)}; call(G.bend_1986, undefined, t15132, uint32_t(7)); });
return made(SHAPE(167), {Value(far8_15775), Value(hind_15774), listed({top3_15776, listed({({ const Value t15133[] = {element(top3_15776, 0.0), element(kn_15788, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t15133, uint32_t(3)); }), ({ const Value t15134[] = {element(top3_15776, 1.0), element(kn_15788, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t15134, uint32_t(3)); })}), kn_15788, ft_15786, listed({({ Value t15135 = fx2_15781; add(t15135, Value((truthy(get(q2_15681, NM(1011), SITE(9648))) ? 0.03 : 0.012))); }), add(fy2_15782, Value(0.02))})}), listed({element(w_15780, 0.0), Value((num(element(w_15780, 1.0)) * 1.12)), Value((num(element(w_15780, 1.0)) * 0.88)), element(w_15780, 2.0), element(w_15780, 3.0)})});
}
// function 59232
Value w1110(const Call& c) { (void)c;   const Value R6_15730 = c.fn->held_()[0];  Value p2_15933 = c[0]; 
return ({ Arr* t15599 = array(1); spread(t15599, p2_15933); const Value t15599r = call(R6_15730, undefined, t15599->a, uint32_t(t15599->n)); keep(t15599); t15599r; });
}
// tamed 61626
Value f1179(Value q2_16602, bool dry6_16603) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16602)), TX(505))) {
{
Box* day17_16604 = box(Value(NAN)); Box* was_16605 = box(null);
return Value(function(w1180, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16604), 0), Value(reinterpret_cast<uint64_t>(was_16605), 0), q2_16602, Value(dry6_16603)}, 2));
}
}
return (truthy(({ const Value t18290[] = {q2_16602}; call(G.colour_2058, undefined, t18290, uint32_t(1)); })) ? f1178(q2_16602, Value(dry6_16603)) : q2_16602);
}
// function 62033
Value w1205(const Call& c) { (void)c;   const Value r4_16683 = c.fn->held_()[0]; Box* e_16737 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_16738 = c[0]; 
return Value((num(v_16738) * (0.78 + (0.34 * num(({ const Value t18855[] = {Value(70.0), e_16737->v}; call(r4_16683, undefined, t18855, uint32_t(2)); }))))));
}
// function 62858
Value w1250(const Call& c) { (void)c;   const Value c2_17009 = c.fn->held_()[0]; const Value PX_17012 = c.fn->held_()[1]; const Value X_17021 = c.fn->held_()[2]; const Value z_17019 = c.fn->held_()[3]; const Value PY_17013 = c.fn->held_()[4]; const Value world_17010 = c.fn->held_()[5];  const Value t19300 = listOf(c[0]); Value a2_17025 = element(t19300, 0.0); Value b_17026 = element(t19300, 1.0); Value q2_17027 = c[1]; 
return ({ const Value t19301 = c2_17009; const Value t19302 = element(t19301, (truthy(q2_17027) ? TX(257) : TX(258))); ({ Arr* t19303 = array(1); spread(t19303, f1249(a2_17025, b_17026, PX_17012, X_17021, z_17019, PY_17013, world_17010)); const Value t19303r = call(t19302, t19301, t19303->a, uint32_t(t19303->n)); keep(t19303); t19303r; }); });
}
// function 62866
Value w1253(const Call& c) { (void)c;   const Value f3_17038 = c.fn->held_()[0]; const Value dz_17039 = c.fn->held_()[1]; const Value PX_17036 = c.fn->held_()[2]; const Value i_17029 = c.fn->held_()[3]; const Value PY_17037 = c.fn->held_()[4]; const Value K2_17028 = c.fn->held_()[5]; const Value c2_17032 = c.fn->held_()[6]; const Value css12_17034 = c.fn->held_()[7]; const Value ink2_17030 = c.fn->held_()[8]; const Value mixc18_17035 = c.fn->held_()[9]; const Value line10_17040 = c.fn->held_()[10]; const Value level2_17031 = c.fn->held_()[11]; const Value world_17033 = c.fn->held_()[12];  Value z_17043 = c[0]; 
double m3_17044 = (num(f3_17038) / num(add(z_17043, dz_17039)));
return made(SHAPE(174), {Value(m3_17044), z_17043, Value(function(w1254, "X", 1, {PX_17036, i_17029, z_17043}, 2)), Value(function(w1255, "Y", 1, {PY_17037, i_17029, z_17043, Value(m3_17044), level2_17031, world_17033}, 2)), Value(function(w1256, "see", 2, {PX_17036, i_17029, z_17043, K2_17028}, 2)), Value(function(w1257, "rect", 5, {c2_17032, Value(m3_17044), css12_17034, ink2_17030}, 0)), Value(function(w1258, "poly", 2, {c2_17032, css12_17034, ink2_17030}, 0)), Value(function(w1260, "lines", 1, {c2_17032, css12_17034, mixc18_17035, line10_17040}, 0)), Value(function(w1262, "disc", 4, {c2_17032, Value(m3_17044), css12_17034}, 0)), Value(function(w1263, "text", 5, {K2_17028, Value(m3_17044), c2_17032}, 0))});
}
// function 65031
Value w1494(const Call& c) { (void)c;     Value a2_17805 = c[0]; 
return ({ const Value t22360 = a2_17805; ({ const Value t22361[] = {Value(1.0)}; invoke(t22360, NM(143), SITE(14210), t22361, uint32_t(1)); }); });
}
// panic 65327
static Sleeper g1539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17904 = c[0]; Value t22987 = c[1]; if (t22987.undef()) t22987 = Value(2.0); Value n3_17905 = t22987; 
{ Box* i_17906 = box(Value(0.0));
for (bool t22988 = false;; t22988 = true) { if (t22988) { i_17906 = box(i_17906->v); (i_17906->v = Value((num(i_17906->v) + 1.0)));
 } if (!less(i_17906->v, n3_17905, 0)) break;
(void)({ const Value t22989 = S44_17904; ({ const Value t22990[] = {({ const Value t22991 = Value(function(w1540, "", 0, {S44_17904, Value(reinterpret_cast<uint64_t>(i_17906), 0)}, 0)); call(t22991, undefined, nullptr, uint32_t(0)); })}; invoke(t22989, NM(453), SITE(14617), t22990, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66767
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18283 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25991 = S44_18283; ({ const Value t25992[] = {Value(0.1)}; invoke(t25991, NM(859), SITE(16639), t25992, uint32_t(1)); }); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67253
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18446 = c[0]; 
Value k_18447 = (equal(get(get(S44_18446, NM(219), SITE(17341)), NM(104), SITE(17342)), TX(487)) ? TX(1146) : TX(1688)); Value o_18448 = ({ const Value t27055 = S44_18446; ({ const Value t27056[] = {TX(53), TX(13)}; invoke(t27055, NM(1138), SITE(17343), t27056, uint32_t(2)); }); }); Value d_18449 = ({ const Value t27057 = S44_18446; ({ const Value t27058[] = {TX(1591), o_18448, made(SHAPE(274), {Value(false)})}; invoke(t27057, NM(1139), SITE(17344), t27058, uint32_t(3)); }); }); Value l_18450 = ({ const Value t27059 = global(NM(122), SITE(17345)); ({ const Value t27060[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1763, "", 2, {S44_18446, k_18447}, 2))}; invoke(t27059, NM(123), SITE(17346), t27060, uint32_t(2)); }); });
(void)({ const Value t27061 = o_18448; const Value t27063 = get(t27061, NM(7), SITE(17347)); const double t27064 = (num(t27063) - 6.0); set(t27061, NM(7), Value(t27064), SITE(17348)); t27064; });
(void)({ const Value t27065 = S44_18446; ({ const Value t27066[] = {k_18447, Value((-17.0)), element(l_18450, 0.0)}; invoke(t27065, NM(1122), SITE(17349), t27066, uint32_t(3)); }); });
(void)({ const Value t27067 = S44_18446; ({ const Value t27068[] = {k_18447, Value((-19.0)), element(l_18450, 3.0), Value(3.0)}; invoke(t27067, NM(1122), SITE(17350), t27068, uint32_t(4)); }); });
(void)({ const Value t27069 = S44_18446; ({ const Value t27070[] = {({ const Value t27071 = Value(function(w1764, "", 0, {S44_18446, k_18447, l_18450}, 0)); call(t27071, undefined, nullptr, uint32_t(0)); })}; invoke(t27069, NM(453), SITE(17351), t27070, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27072 = S44_18446; ({ Arr* t27073 = array(2); t27073->push(({ const Value t27074 = o_18448; ({ const Value t27075[] = {Value((num(get(S44_18446, NM(7), SITE(17352))) - 3.0)), Value((num(get(G.Z_2175, NM(158), SITE(17353))) - 0.4)), made(SHAPE(271), {Value(0.8)})}; invoke(t27074, NM(1136), SITE(17354), t27075, uint32_t(3)); }); })); spread(t27073, ({ const Value t27076 = l_18450; ({ const Value t27077[] = {Value(function(w1765, "", 2, {S44_18446}, 2))}; invoke(t27076, NM(16), SITE(17355), t27077, uint32_t(1)); }); })); const Value t27073r = invoke(t27072, NM(292), SITE(17356), t27073->a, uint32_t(t27073->n)); keep(t27073); t27073r; }); })});
(void)({ const Value t27078[] = {S44_18446, d_18449, Value((-16.0))}; call(G.bark_2179, undefined, t27078, uint32_t(3)); });
(void)(co_await Each{({ const Value t27079 = o_18448; ({ const Value t27080[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t27079, NM(143), SITE(17357), t27080, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69181
Value w1845(const Call& c) { (void)c;     Value a2_18763 = c[0]; 
return Value(({ const double t28941 = (-1.0); set(a2_18763, NM(370), Value(t28941), SITE(18547)); t28941; }));
}
// function 69480
static Sleeper g1900(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18884 = c.fn->held_()[0]; const Value a2_18885 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29672 = S44_18884; ({ const Value t29673[] = {Value(1.0)}; invoke(t29672, NM(859), SITE(19041), t29673, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29674 = a2_18885; ({ const Value t29675[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t29674, NM(143), SITE(19042), t29675, uint32_t(2)); }); })});
co_return undefined;
}
Value w1900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 69548
Value f1911(Value name_18908, Value x_18909, Value z_18910, double w_18911, double d_18912, Value o_18913, Value l_18906) { 
return ({ const Value t29751 = l_18906; ({ const Value t29752[] = {({ Obj* t29753 = object(6); t29753->put(NM(91), name_18908); t29753->put(NM(7), x_18909); t29753->put(NM(522), z_18910); t29753->put(NM(4), Value(w_18911)); t29753->put(NM(473), Value(d_18912)); copyInto(t29753, o_18913); Value{t29753}; })}; invoke(t29751, NM(2), SITE(19097), t29752, uint32_t(1)); }); });
}
// function 73022
Value w1975(const Call& c) { Globals& G = *now_; (void)c;     Value p_19387 = c[0]; 
return ({ const Value t30986[] = {p_19387, Value(72.0)}; call(G.cells_2283, undefined, t30986, uint32_t(2)); });
}
// function 78767
Value w2059(const Call& c) { (void)c;     Value p2_20579 = c[0]; 
(void)({ const Value t33101 = p2_20579; ({ const Value t33102[] = {Value(0.0), Value(0.0), Value(0.06), TX(1863)}; invoke(t33101, NM(171), SITE(21373), t33102, uint32_t(4)); }); });
(void)({ const Value t33103 = p2_20579; ({ const Value t33104[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1867)}; invoke(t33103, NM(124), SITE(21374), t33104, uint32_t(2)); }); });
{ double e_20580 = 0.0;
for (; (e_20580 < 4.0); (e_20580 = (e_20580 + 1.0))) {
(void)({ const Value t33106 = p2_20579; ({ const Value t33107[] = {listed({listed({Value(((-0.01) + (e_20580 * 0.014))), Value(0.02)}), listed({Value((e_20580 * 0.014)), Value(0.1)})}), TX(1884), Value(0.004)}; invoke(t33106, NM(117), SITE(21375), t33107, uint32_t(3)); }); });
} }
return undefined;
}
// glareLow 83486
Value f2332(double q2_22906, Box* inTunnel_22305, Box* L5_22245, Box* w_22192, Box* yh_22220, Box* here3_22215, Box* sunX_22229, Value box11_22188, Box* c2_22187, Box* bot_22221) { Globals& G = *now_; 
if (truthy(({ const Value t38260 = inTunnel_22305->v; truthy(t38260) ? t38260 : Value(less(get(L5_22245->v, NM(1447), SITE(24451)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22907 = (num(w_22192->v) * 0.74); double Y0_22908 = (num(yh_22220->v) - 6.0); double A4_22909 = ({ double t38264 = ({ double t38261 = ((0.3 * q2_22906) * num(get(L5_22245->v, NM(1447), SITE(24452)))); (t38261 * (1.0 - (0.5 * num(get(here3_22215->v, NM(551), SITE(24453)))))); }); (t38264 * (1.0 - num(({ const Value t38262[] = {Value(std::fabs(({ double t38263 = (num(sunX_22229->v) - num(get(box11_22188, NM(7), SITE(24454)))); (t38263 - (num(w_22192->v) / 2.0)); }))), Value((num(w_22192->v) * 0.5)), Value((num(w_22192->v) * 1.1))}; call(G.ease_267, undefined, t38262, uint32_t(3)); })))); });
if ((A4_22909 < 0.006)) {
return undefined;
}
Value g_22910 = ({ const Value t38265 = c2_22187->v; ({ const Value t38266[] = {sunX_22229->v, Value(Y0_22908), Value(0.0), sunX_22229->v, Value(Y0_22908), Value(R6_22907)}; invoke(t38265, NM(44), SITE(24455), t38266, uint32_t(6)); }); });
for (Walk t38267(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38267.next();) { const Value t38268 = listOf(t38267.now()); Value u_22912 = element(t38268, 0.0); Value e_22913 = element(t38268, 1.0);
(void)({ const Value t38269 = g_22910; ({ const Value t38270[] = {u_22912, ({ const Value t38271[] = {get(L5_22245->v, NM(349), SITE(24456)), Value((A4_22909 * num(e_22913)))}; call(G.css2_2578, undefined, t38271, uint32_t(2)); })}; invoke(t38269, NM(45), SITE(24457), t38270, uint32_t(2)); }); });
}
(void)({ const Value t38272 = g_22910; set(c2_22187->v, NM(27), t38272, SITE(24458)); t38272; });
double y02_22911 = Jmax(num(get(box11_22188, NM(8), SITE(24459))), (Y0_22908 - R6_22907));
(void)({ const Value t38273 = c2_22187->v; ({ const Value t38274[] = {get(box11_22188, NM(7), SITE(24460)), Value(y02_22911), w_22192->v, Value((Jmin(num(bot_22221->v), (Y0_22908 + R6_22907)) - y02_22911))}; invoke(t38273, NM(46), SITE(24461), t38274, uint32_t(4)); }); });
return undefined;
}
// function 84169
Value w2394(const Call& c) { (void)c;   const double X_23372 = num(c.fn->held_()[0]); const Value z_23373 = c.fn->held_()[1]; Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value b_23374 = c[0]; 
return Value((((!truthy(get(b_23374, NM(137), SITE(25011))) && less(get(b_23374, NM(693), SITE(25012)), Value(15.0), 3)) && (std::fabs((X_23372 - num(f2392(b_23374, z_23373, land3_22205)))) < 13.0)) && ({ Value t39349 = ({ const Value t39347 = land3_22205->v; ({ const Value t39348[] = {Value(X_23372), z_23373}; invoke(t39347, NM(531), SITE(25013), t39348, uint32_t(2)); }); }); less(t39349, Value((num(get(b_23374, NM(693), SITE(25014))) * 0.4)), 1); })));
}
// pt 85191
Value f2464(double u_23928, double w__23929, Value x_23881, double K2_23924, double S44_23923, double m3_23876, Value y_23882) { 
return listed({add(x_23881, Value((((u_23928 * K2_23924) - (w__23929 * S44_23923)) * m3_23876))), Value((num(y_23882) - (((4.0 + (u_23928 * S44_23923)) + (w__23929 * K2_23924)) * m3_23876)))});
}
// face7 85379
Value f2479(Value q2_24051, Box* f3_22208, Box* dz_22200, Box* X0_22323, Box* X1_22324, Box* along4_22419, Box* smear_22289, Box* L5_22245, Value world_22189, Box* RG_22201, Box* frost_22278, Box* PX_22223, Box* PY_22224, Box* c2_22187, Box* LEAFS2_22273, Box* ground9_22281, Value box11_22188, Value h4_22193, Box* line10_22284, Box* white2_22239, Box* snowy7_22277, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Value st6_22190, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* inTunnel_22305, Box* right3_22222, Box* land3_22205, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* pale2_22283, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* dry6_22279, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* near14_22339, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
Value z_24052 = add(f2636(Value((num(({ Value t41288 = get(q2_24051, NM(60), SITE(26165)); add(t41288, get(q2_24051, NM(129), SITE(26166))); })) / 2.0)), world_22189), Value(2.3)); double m3_24053 = (num(f3_22208->v) / num(add(z_24052, dz_22200->v))); double a2_24054 = ({ Value t41289 = get(q2_24051, NM(60), SITE(26167)); Jmax(num(t41289), (num(X0_22323->v) - 6.0)); }); double b_24055 = ({ Value t41290 = get(q2_24051, NM(129), SITE(26168)); Jmin(num(t41290), num(add(X1_22324->v, Value(6.0)))); }); Value XS_24056 = f2478(Value(a2_24054), Value(b_24055), Value(1.3)); double nn_24057 = (num(lengthOf(XS_24056, SITE(26169))) - 1.0); double blur3_24058 = (num(smear_22289->v) * m3_24053); double crisp_24059 = (1.0 - num(({ const Value t41291[] = {Value((blur3_24058 / 26.0))}; call(G.clamp4_264, undefined, t41291, uint32_t(1)); }))); Value r4_24060 = ({ const Value t41292 = L5_22245->v; ({ const Value t41293[] = {({ const Value t41295 = ({ const Value t41294[] = {get(get(world_22189, NM(104), SITE(26170)), NM(80), SITE(26171)), get(q2_24051, NM(83), SITE(26172))}; call(G.soilOf2_2542, undefined, t41294, uint32_t(2)); }); truthy(t41295) ? t41295 : get(element(RG_22201->v, get(q2_24051, NM(83), SITE(26173))), NM(566), SITE(26174)); })}; invoke(t41292, NM(193), SITE(26175), t41293, uint32_t(1)); }); }); Value col_24061 = f2609(r4_24060, Value(0.3), snowy7_22277, white2_22239); Value top3_24063 = Value(function(w2481, "top3", 1, {q2_24051, world_22189}, 2)); Value pts3_24064 = Value(array());
for (Walk t41296(XS_24056); t41296.next();) { Value X_24069 = t41296.now();
{
(void)({ const Value t41297 = pts3_24064; ({ const Value t41298[] = {listed({f2592(X_24069, z_24052, carX_22218, s2_22210, f3_22208, dz_22200), Value(f2593(({ const Value t41299 = world_22189; ({ const Value t41300[] = {X_24069}; invoke(t41299, NM(42), SITE(26176), t41300, uint32_t(1)); }); }), z_24052, yh_22220, H0_22217, f3_22208, dz_22200)), Value((f2481(X_24069, q2_24051, world_22189) * m3_24053)), X_24069})}; invoke(t41297, NM(2), SITE(26177), t41298, uint32_t(1)); }); });
}
}
(void)({ const Value t41301 = c2_22187->v; invoke(t41301, NM(119), SITE(26178), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22201->v, get(q2_24051, NM(83), SITE(26179))), NM(1395), SITE(26180)))) {
{ double i_24070 = std::floor((a2_24054 / 3.1));
for (; (i_24070 < (b_24055 / 3.1)); (i_24070 = (i_24070 + 1.0))) {
{
Value R6_24071 = ({ const Value t41303[] = {get(world_22189, NM(516), SITE(26181)), Value(999.0), Value(i_24070)}; call(G.hash_268, undefined, t41303, uint32_t(3)); });
if (less(R6_24071, Value(0.5), 1)) {
continue;
}
double X_24072 = (({ double t41304 = i_24070; (t41304 + (2.0 * num(R6_24071))); }) * 3.1); Value x_24073 = f2592(Value(X_24072), z_24052, carX_22218, s2_22210, f3_22208, dz_22200); double y_24074 = ({ double t41309 = ({ double t41307 = f2593(({ const Value t41305 = world_22189; ({ const Value t41306[] = {Value(X_24072)}; invoke(t41305, NM(42), SITE(26182), t41306, uint32_t(1)); }); }), z_24052, yh_22220, H0_22217, f3_22208, dz_22200); (t41307 - (f2481(Value(X_24072), q2_24051, world_22189) * m3_24053)); }); (t41309 + (({ double t41308 = (0.1 + (0.22 * num(R6_24071))); (t41308 * (0.7 + (2.0 * num(R6_24071)))); }) * m3_24053)); });
(void)({ const Value t41310[] = {c2_22187->v, ({ Value t41312 = ({ Value t41311 = G.SHAPES2_2685; element(t41311, (truthy(get(element(RG_22201->v, get(q2_24051, NM(83), SITE(26184))), NM(719), SITE(26185))) ? (truthy(get(G.SHAPES2_2685, NM(1581), SITE(26183))) ? TX(26) : TX(2017)) : TX(24))); }); element(t41312, double(i32(i_24070) & i32(3.0))); }), x_24073, Value(y_24074), Value(((0.7 + (2.0 * num(R6_24071))) * m3_24053)), Value((1.0 + (blur3_24058 / 40.0)))}; call(G.poly_2696, undefined, t41310, uint32_t(6)); });
}
} }
}
(void)({ Value t41318 = c2_22187->v; ({ const Value t41317 = ({ const Value t41313[] = {f2609(({ const Value t41314 = L5_22245->v; ({ const Value t41315[] = {element(LEAFS2_22273->v, (truthy(({ const Value t41316 = get(element(RG_22201->v, get(q2_24051, NM(83), SITE(26186))), NM(719), SITE(26187)); !truthy(t41316) ? t41316 : get(LEAFS2_22273->v, NM(1581), SITE(26188)); })) ? TX(26) : TX(24)))}; invoke(t41314, NM(193), SITE(26189), t41315, uint32_t(1)); }); }), Value(0.92), snowy7_22277, white2_22239)}; call(G.css2_2578, undefined, t41313, uint32_t(1)); }); set(t41318, NM(27), t41317, SITE(26190)); t41317; }); });
(void)({ const Value t41319 = c2_22187->v; invoke(t41319, NM(204), SITE(26191), nullptr, uint32_t(0)); });
(void)({ const Value t41320 = c2_22187->v; invoke(t41320, NM(119), SITE(26192), nullptr, uint32_t(0)); });
(void)({ const Value t41321 = pts3_24064; ({ const Value t41322[] = {Value(function(w2482, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t41321, NM(21), SITE(26193), t41322, uint32_t(1)); }); });
{ double i_24077 = nn_24057;
for (; (i_24077 >= 0.0); (i_24077 = (i_24077 - 1.0))) {
(void)({ const Value t41324 = c2_22187->v; ({ const Value t41325[] = {element(element(pts3_24064, i_24077), 0.0), add(element(element(pts3_24064, i_24077), 1.0), Value(2.0))}; invoke(t41324, NM(276), SITE(26194), t41325, uint32_t(2)); }); });
} }
(void)({ const Value t41326 = c2_22187->v; invoke(t41326, NM(277), SITE(26195), nullptr, uint32_t(0)); });
(void)({ Value t41329 = c2_22187->v; ({ const Value t41328 = ({ const Value t41327[] = {col_24061}; call(G.css2_2578, undefined, t41327, uint32_t(1)); }); set(t41329, NM(27), t41328, SITE(26196)); t41328; }); });
(void)({ const Value t41330[] = {Value(function(w2483, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; call(G.row_1074, undefined, t41330, uint32_t(1)); });
Value sno_24065 = ({ const Value t41331[] = {get(L5_22245->v, NM(104), SITE(26197)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41332 = (0.2 + (0.16 * num(get(L5_22245->v, NM(548), SITE(26198))))); (t41332 + (0.64 * num(get(L5_22245->v, NM(502), SITE(26199))))); }))}; call(G.mixc3_2579, undefined, t41331, uint32_t(3)); });
(void)({ const Value t41333 = c2_22187->v; invoke(t41333, NM(35), SITE(26200), nullptr, uint32_t(0)); });
(void)({ const Value t41334 = c2_22187->v; invoke(t41334, NM(121), SITE(26201), nullptr, uint32_t(0)); });
(void)({ Value t41335 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); f2082(t41335, q2_24051, made(SHAPE(484), {pts3_24064, z_24052, Value(m3_24053), Value(a2_24054), Value(b_24055), top3_24063, col_24061, ground9_22281->v, sno_24065, Value(crisp_24059), Value(blur3_24058)})); });
if (truthy(({ const Value t41336 = get(q2_24051, NM(1400), SITE(26202)); !truthy(t41336) ? t41336 : Value((crisp_24059 > 0.15)); }))) {
{
Value na_24078 = ({ const Value t41337[] = {get(q2_24051, NM(60), SITE(26203)), get(q2_24051, NM(129), SITE(26204)), Value(0.28)}; call(G.mix3_265, undefined, t41337, uint32_t(3)); }); Value nb_24079 = ({ const Value t41338[] = {get(q2_24051, NM(60), SITE(26205)), get(q2_24051, NM(129), SITE(26206)), Value((0.28 + (0.3 * num(({ const Value t41339[] = {get(q2_24051, NM(532), SITE(26207)), Value(5.0)}; call(G.hash_268, undefined, t41339, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41338, uint32_t(3)); });
(void)({ const Value t41340 = c2_22187->v; invoke(t41340, NM(119), SITE(26208), nullptr, uint32_t(0)); });
(void)({ const Value t41341 = c2_22187->v; ({ const Value t41342[] = {f2592(na_24078, z_24052, carX_22218, s2_22210, f3_22208, dz_22200), Value(0.0)}; invoke(t41341, NM(326), SITE(26209), t41342, uint32_t(2)); }); });
{ double X_24082 = Jmax(num(na_24078), a2_24054);
for (; (X_24082 < Jmin(num(nb_24079), b_24055)); (void)(X_24082 = (X_24082 + 0.8))) {
for (Walk t41344(listed({Value((-1.0)), Value(1.0)})); t41344.next();) { Value d_24083 = t41344.now();
{
double y02_24084 = f2593(({ const Value t41345 = world_22189; ({ const Value t41346[] = {Value(X_24082)}; invoke(t41345, NM(42), SITE(26210), t41346, uint32_t(1)); }); }), z_24052, yh_22220, H0_22217, f3_22208, dz_22200);
(void)({ const Value t41347 = c2_22187->v; ({ const Value t41348[] = {f2592(Value(X_24082), z_24052, carX_22218, s2_22210, f3_22208, dz_22200), Value(y02_24084)}; invoke(t41347, NM(326), SITE(26211), t41348, uint32_t(2)); }); });
(void)({ const Value t41349 = c2_22187->v; ({ const Value t41350[] = {f2592(Value(({ double t41351 = X_24082; (t41351 + (num(d_24083) * 6.0)); })), z_24052, carX_22218, s2_22210, f3_22208, dz_22200), Value((y02_24084 - (9.0 * m3_24053)))}; invoke(t41349, NM(276), SITE(26212), t41350, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41352 = c2_22187->v; invoke(t41352, NM(35), SITE(26213), nullptr, uint32_t(0)); });
Value xa_24080 = f2592(na_24078, z_24052, carX_22218, s2_22210, f3_22208, dz_22200); Value xb_24081 = f2592(nb_24079, z_24052, carX_22218, s2_22210, f3_22208, dz_22200);
(void)({ const Value t41353 = c2_22187->v; invoke(t41353, NM(119), SITE(26214), nullptr, uint32_t(0)); });
(void)({ const Value t41354 = c2_22187->v; ({ const Value t41355[] = {xa_24080, get(box11_22188, NM(8), SITE(26215)), Value((num(xb_24081) - num(xa_24080))), h4_22193}; invoke(t41354, NM(120), SITE(26216), t41355, uint32_t(4)); }); });
(void)({ const Value t41356 = c2_22187->v; invoke(t41356, NM(121), SITE(26217), nullptr, uint32_t(0)); });
(void)({ const Value t41357 = c2_22187->v; invoke(t41357, NM(119), SITE(26218), nullptr, uint32_t(0)); });
{ double X_24085 = std::floor((Jmax(num(na_24078), a2_24054) - 7.0));
for (; (X_24085 < (Jmin(num(nb_24079), b_24055) + 7.0)); (void)(X_24085 = (X_24085 + 0.9))) {
for (Walk t41359(listed({Value((-1.0)), Value(1.0)})); t41359.next();) { Value d_24086 = t41359.now();
{
double y02_24087 = (f2593(({ const Value t41360 = world_22189; ({ const Value t41361[] = {Value(X_24085)}; invoke(t41360, NM(42), SITE(26219), t41361, uint32_t(1)); }); }), z_24052, yh_22220, H0_22217, f3_22208, dz_22200) - (0.3 * m3_24053));
(void)({ const Value t41362 = c2_22187->v; ({ const Value t41363[] = {f2592(Value(X_24085), z_24052, carX_22218, s2_22210, f3_22208, dz_22200), Value(y02_24087)}; invoke(t41362, NM(326), SITE(26220), t41363, uint32_t(2)); }); });
(void)({ const Value t41364 = c2_22187->v; ({ const Value t41365[] = {f2592(Value(({ double t41366 = X_24085; (t41366 + (num(d_24086) * 7.0)); })), z_24052, carX_22218, s2_22210, f3_22208, dz_22200), Value((y02_24087 - (11.0 * m3_24053)))}; invoke(t41364, NM(276), SITE(26221), t41365, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41370 = c2_22187->v; ({ const Value t41369 = ({ const Value t41367[] = {({ const Value t41368[] = {line10_22284->v, G.WHITE10_2655, Value(0.3)}; call(G.mixc3_2579, undefined, t41368, uint32_t(3)); }), Value((0.26 * crisp_24059))}; call(G.css2_2578, undefined, t41367, uint32_t(2)); }); set(t41370, NM(289), t41369, SITE(26222)); t41369; }); });
(void)({ const double t41371 = 0.7; set(c2_22187->v, NM(290), Value(t41371), SITE(26223)); t41371; });
(void)({ const Value t41372 = c2_22187->v; invoke(t41372, NM(291), SITE(26224), nullptr, uint32_t(0)); });
(void)({ const Value t41373 = c2_22187->v; invoke(t41373, NM(40), SITE(26225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41374 = c2_22187->v; invoke(t41374, NM(40), SITE(26226), nullptr, uint32_t(0)); });
if (less(white2_22239->v, Value(0.4), 1)) {
{
(void)({ const Value t41375 = c2_22187->v; invoke(t41375, NM(119), SITE(26227), nullptr, uint32_t(0)); });
(void)({ const Value t41376 = pts3_24064; ({ const Value t41377[] = {Value(function(w2484, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2))}; invoke(t41376, NM(21), SITE(26228), t41377, uint32_t(1)); }); });
(void)({ const Value t41378 = TX(225); set(c2_22187->v, NM(303), t41378, SITE(26229)); t41378; });
(void)({ Value t41383 = c2_22187->v; ({ const Value t41382 = ({ const Value t41379[] = {({ const Value t41380[] = {get(L5_22245->v, NM(104), SITE(26230)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41381 = (0.2 + (0.16 * num(get(L5_22245->v, NM(548), SITE(26231))))); (t41381 + (0.64 * num(get(L5_22245->v, NM(502), SITE(26232))))); }))}; call(G.mixc3_2579, undefined, t41380, uint32_t(3)); })}; call(G.css2_2578, undefined, t41379, uint32_t(1)); }); set(t41383, NM(289), t41382, SITE(26233)); t41382; }); });
(void)({ Value t41385 = c2_22187->v; ({ const double t41384 = ((0.95 * m3_24053) * num(white2_22239->v)); set(t41385, NM(290), Value(t41384), SITE(26234)); t41384; }); });
(void)({ const Value t41386 = c2_22187->v; invoke(t41386, NM(291), SITE(26235), nullptr, uint32_t(0)); });
(void)({ const Value t41387 = TX(1792); set(c2_22187->v, NM(303), t41387, SITE(26236)); t41387; });
}
}
if ((crisp_24059 > 0.02)) {
{
Value dry7_24090 = ({ const Value t41388 = get(element(RG_22201->v, get(q2_24051, NM(83), SITE(26237))), NM(719), SITE(26238)); truthy(t41388) ? t41388 : get(element(RG_22201->v, get(q2_24051, NM(83), SITE(26239))), NM(1395), SITE(26240)); });
for (Walk t41389(listed({listed({Value(0.0), ({ const Value t41391[] = {ground9_22281->v, G.BLACK8_2658, Value(0.16)}; call(G.mixc3_2579, undefined, t41391, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41392[] = {ground9_22281->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22245->v, NM(502), SITE(26241)))))}; call(G.mixc3_2579, undefined, t41392, uint32_t(3)); }), Value(1.0)})})); t41389.next();) { const Value t41390 = listOf(t41389.now()); Value k2_24091 = element(t41390, 0.0); Value tint4_24092 = element(t41390, 1.0); Value al_24093 = element(t41390, 2.0);
{
(void)({ const Value t41393 = c2_22187->v; invoke(t41393, NM(119), SITE(26242), nullptr, uint32_t(0)); });
{ double i_24094 = std::floor((a2_24054 / 0.7));
for (; (i_24094 < (b_24055 / 0.7)); (i_24094 = (i_24094 + 1.0))) {
{
Value R6_24095 = ({ const Value t41395[] = {get(world_22189, NM(516), SITE(26243)), Value(1003.0), Value(i_24094)}; call(G.hash_268, undefined, t41395, uint32_t(3)); });
if ((less(R6_24095, Value((truthy(dry7_24090) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_24094) & i32(1.0))), k2_24091))) {
continue;
}
double X_24096 = (num(({ double t41397 = i_24094; add(Value(t41397), ({ const Value t41396[] = {get(world_22189, NM(516), SITE(26244)), Value(1004.0), Value(i_24094)}; call(G.hash_268, undefined, t41396, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_24096), add(get(q2_24051, NM(60), SITE(26245)), Value(1.0)), 0) || (X_24096 > (num(get(q2_24051, NM(129), SITE(26246))) - 1.0)))) {
continue;
}
Value x_24097 = f2592(Value(X_24096), z_24052, carX_22218, s2_22210, f3_22208, dz_22200); double y_24098 = (({ double t41400 = f2593(({ const Value t41398 = world_22189; ({ const Value t41399[] = {Value(X_24096)}; invoke(t41398, NM(42), SITE(26247), t41399, uint32_t(1)); }); }), z_24052, yh_22220, H0_22217, f3_22208, dz_22200); (t41400 - (f2481(Value(X_24096), q2_24051, world_22189) * m3_24053)); }) + 1.6); double H_3_24099 = ((0.16 + ({ double t41401 = (0.5 * num(R6_24095)); (t41401 * (truthy(dry7_24090) ? 0.8 : 1.0)); })) * m3_24053); double W9_24100 = (((0.16 + (0.3 * num(({ const Value t41402[] = {get(world_22189, NM(516), SITE(26248)), Value(1005.0), Value(i_24094)}; call(G.hash_268, undefined, t41402, uint32_t(3)); })))) * m3_24053) + (blur3_24058 * 0.3));
(void)({ const Value t41403 = c2_22187->v; ({ const Value t41404[] = {Value((num(x_24097) - W9_24100)), Value(y_24098)}; invoke(t41403, NM(326), SITE(26249), t41404, uint32_t(2)); }); });
(void)({ const Value t41405 = c2_22187->v; ({ const Value t41406[] = {Value((num(x_24097) - (W9_24100 * 0.55))), Value((y_24098 - (H_3_24099 * 0.55)))}; invoke(t41405, NM(276), SITE(26250), t41406, uint32_t(2)); }); });
(void)({ const Value t41407 = c2_22187->v; ({ const Value t41408[] = {Value((num(x_24097) - (W9_24100 * 0.3))), Value((y_24098 - (H_3_24099 * 0.3)))}; invoke(t41407, NM(276), SITE(26251), t41408, uint32_t(2)); }); });
(void)({ const Value t41409 = c2_22187->v; ({ const Value t41410[] = {add(x_24097, Value((W9_24100 * 0.08))), Value((y_24098 - H_3_24099))}; invoke(t41409, NM(276), SITE(26252), t41410, uint32_t(2)); }); });
(void)({ const Value t41411 = c2_22187->v; ({ const Value t41412[] = {add(x_24097, Value((W9_24100 * 0.3))), Value((y_24098 - (H_3_24099 * 0.42)))}; invoke(t41411, NM(276), SITE(26253), t41412, uint32_t(2)); }); });
(void)({ const Value t41413 = c2_22187->v; ({ const Value t41414[] = {add(x_24097, Value((W9_24100 * 0.7))), Value((y_24098 - (H_3_24099 * 0.62)))}; invoke(t41413, NM(276), SITE(26254), t41414, uint32_t(2)); }); });
(void)({ const Value t41415 = c2_22187->v; ({ const Value t41416[] = {add(x_24097, Value(W9_24100)), Value(y_24098)}; invoke(t41415, NM(276), SITE(26255), t41416, uint32_t(2)); }); });
}
} }
(void)({ Value t41419 = c2_22187->v; ({ const Value t41418 = ({ const Value t41417[] = {tint4_24092, al_24093}; call(G.css2_2578, undefined, t41417, uint32_t(2)); }); set(t41419, NM(27), t41418, SITE(26256)); t41418; }); });
(void)({ const Value t41420 = c2_22187->v; invoke(t41420, NM(204), SITE(26257), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41421 = c2_22187->v; invoke(t41421, NM(119), SITE(26258), nullptr, uint32_t(0)); });
{ double i_24101 = std::floor((a2_24054 / 1.7));
for (; (i_24101 < (b_24055 / 1.7)); (i_24101 = (i_24101 + 1.0))) {
{
Value R6_24102 = ({ const Value t41423[] = {get(world_22189, NM(516), SITE(26259)), Value(1001.0), Value(i_24101)}; call(G.hash_268, undefined, t41423, uint32_t(3)); });
if (less(R6_24102, Value(0.4), 1)) {
continue;
}
double X_24103 = (({ double t41424 = i_24101; (t41424 + (num(R6_24102) / 0.4)); }) * 1.7); Value x_24104 = f2592(Value(X_24103), Value((num(z_24052) - 0.8)), carX_22218, s2_22210, f3_22208, dz_22200); double y_24105 = ({ Value t41427 = ({ const Value t41425 = world_22189; ({ const Value t41426[] = {Value(X_24103)}; invoke(t41425, NM(42), SITE(26260), t41426, uint32_t(1)); }); }); f2593(t41427, Value((num(z_24052) - 0.8)), yh_22220, H0_22217, f3_22208, dz_22200); }); double u_24106 = ((0.2 + (0.9 * num(R6_24102))) * m3_24053);
(void)({ const Value t41428 = c2_22187->v; ({ const Value t41429[] = {Value((num(x_24104) - u_24106)), Value(y_24105)}; invoke(t41428, NM(326), SITE(26261), t41429, uint32_t(2)); }); });
(void)({ const Value t41430 = c2_22187->v; ({ const Value t41431[] = {Value((num(x_24104) - (u_24106 * 0.6))), Value((y_24105 - (u_24106 * 0.8)))}; invoke(t41430, NM(276), SITE(26262), t41431, uint32_t(2)); }); });
(void)({ const Value t41432 = c2_22187->v; ({ const Value t41433[] = {add(x_24104, Value((u_24106 * 0.4))), Value((y_24105 - (u_24106 * 0.9)))}; invoke(t41432, NM(276), SITE(26263), t41433, uint32_t(2)); }); });
(void)({ const Value t41434 = c2_22187->v; ({ const Value t41435[] = {add(add(x_24104, Value(u_24106)), Value((blur3_24058 * 0.2))), Value(y_24105)}; invoke(t41434, NM(276), SITE(26264), t41435, uint32_t(2)); }); });
}
} }
(void)({ Value t41439 = c2_22187->v; ({ const Value t41438 = ({ const Value t41436[] = {({ const Value t41437[] = {col_24061, G.BLACK8_2658, Value(0.24)}; call(G.mixc3_2579, undefined, t41437, uint32_t(3)); })}; call(G.css2_2578, undefined, t41436, uint32_t(1)); }); set(t41439, NM(27), t41438, SITE(26265)); t41438; }); });
(void)({ const Value t41440 = c2_22187->v; invoke(t41440, NM(204), SITE(26266), nullptr, uint32_t(0)); });
(void)({ const Value t41441 = c2_22187->v; invoke(t41441, NM(35), SITE(26267), nullptr, uint32_t(0)); });
(void)({ const Value t41442 = c2_22187->v; ({ const Value t41443[] = {Value(((-0.05) * m3_24053)), Value(((-0.07) * m3_24053))}; invoke(t41442, NM(187), SITE(26268), t41443, uint32_t(2)); }); });
(void)({ const Value t41444 = c2_22187->v; invoke(t41444, NM(121), SITE(26269), nullptr, uint32_t(0)); });
(void)({ Value t41448 = c2_22187->v; ({ const Value t41447 = ({ const Value t41445[] = {({ const Value t41446[] = {col_24061, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22245->v, NM(502), SITE(26270)))))}; call(G.mixc3_2579, undefined, t41446, uint32_t(3)); })}; call(G.css2_2578, undefined, t41445, uint32_t(1)); }); set(t41448, NM(27), t41447, SITE(26271)); t41447; }); });
(void)({ const Value t41449 = c2_22187->v; invoke(t41449, NM(204), SITE(26272), nullptr, uint32_t(0)); });
(void)({ const Value t41450 = c2_22187->v; invoke(t41450, NM(40), SITE(26273), nullptr, uint32_t(0)); });
return undefined;
}
// function 85394
Value w2482(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24075 = c[0]; Value i_24076 = c[1]; 
return ({ const Value t41458 = c2_22187->v; const Value t41459 = element(t41458, (truthy(i_24076) ? TX(257) : TX(258))); ({ const Value t41460[] = {element(p_24075, 0.0), Value(({ Value t41461 = element(p_24075, 1.0); (num(t41461) - num(element(p_24075, 2.0))); }))}; call(t41459, t41458, t41460, uint32_t(2)); }); });
}
// all6 90555
Value f2822(double d_25962, Value c2_25944, Value top3_25954, Value low9_25955) { if (missing(d_25962)) d_25962 = 0.0; 
(void)({ const Value t45193 = c2_25944; invoke(t45193, NM(119), SITE(28698), nullptr, uint32_t(0)); });
(void)({ const Value t45194 = top3_25954; ({ const Value t45195[] = {Value(function(w2823, "", 2, {c2_25944, Value(d_25962)}, 2))}; invoke(t45194, NM(21), SITE(28699), t45195, uint32_t(1)); }); });
{ double i_25965 = (num(lengthOf(low9_25955, SITE(28700))) - 1.0);
for (; (i_25965 >= 0.0); (i_25965 = (i_25965 - 1.0))) {
(void)({ const Value t45197 = c2_25944; ({ const Value t45198[] = {element(element(low9_25955, i_25965), 0.0), element(element(low9_25955, i_25965), 1.0)}; invoke(t45197, NM(276), SITE(28701), t45198, uint32_t(2)); }); });
} }
(void)({ const Value t45199 = c2_25944; invoke(t45199, NM(277), SITE(28702), nullptr, uint32_t(0)); });
return undefined;
}
// at19 92004
Value f2853(Value q2_26183, Value K2_26157, Box* x_26177, Value PX_26160) { 
return ({ Value t45736 = get(K2_26157, NM(103), SITE(28982)); add(t45736, Value(({ double t45735 = ({ double t45734 = ({ Value t45733 = x_26177->v; (num(t45733) - num(({ const Value t45732[] = {get(K2_26157, NM(103), SITE(28983)), Value(30.0)}; call(PX_26160, undefined, t45732, uint32_t(2)); }))); }); (t45734 * num(add(q2_26183, get(K2_26157, NM(517), SITE(28984))))); }); (t45735 / num(get(K2_26157, NM(116), SITE(28985)))); }))); });
}
// function 101895
Value w3158(const Call& c) { (void)c;     Value q2_28413 = c[0]; 
return ({ const Value t50398 = get(q2_28413, NM(1691), SITE(31795)); truthy(t50398) ? t50398 : Value(0.0); });
}
// f3 103288
Value f3163(Value q2_28476, double d_28477, Value K2_28456) { Globals& G = *now_; if (missing(d_28477)) d_28477 = 0.3; 
return ({ const Value t50652 = K2_28456; ({ const Value t50653[] = {({ const Value t50654 = K2_28456; ({ const Value t50655[] = {({ const Value t50656 = get(K2_28456, NM(207), SITE(31928)); ({ const Value t50657[] = {q2_28476}; invoke(t50656, NM(193), SITE(31929), t50657, uint32_t(1)); }); }), G.BLACK12_3190, Value(d_28477)}; invoke(t50654, NM(480), SITE(31930), t50655, uint32_t(3)); }); })}; invoke(t50652, NM(479), SITE(31931), t50653, uint32_t(1)); }); });
}
// dome3 103748
Value f3180(double y02_28668, double y12_28669, double k_28670, Value col_28671, Value P15_28647, double a2_28648, double w_28659, Value h4_28649, bool fine2_28654) { Globals& G = *now_; 
return ({ const Value t51013 = P15_28647; ({ const Value t51014[] = {listed({listed({Value((a2_28648 - (w_28659 * k_28670))), Value((num(h4_28649) * y02_28668))}), listed({Value((a2_28648 - ((w_28659 * k_28670) * 0.96))), Value((num(h4_28649) * num(({ const Value t51015[] = {Value(y02_28668), Value(y12_28669), Value(0.5)}; call(G.mix3_265, undefined, t51015, uint32_t(3)); })))), Value((a2_28648 - ((w_28659 * k_28670) * 0.34))), Value((num(h4_28649) * num(({ const Value t51016[] = {Value(y02_28668), Value(y12_28669), Value(0.82)}; call(G.mix3_265, undefined, t51016, uint32_t(3)); }))))}), listed({Value((a2_28648 - (w_28659 * 0.035))), Value((num(h4_28649) * y12_28669))}), listed({Value((a2_28648 + (w_28659 * 0.035))), Value((num(h4_28649) * y12_28669))}), listed({Value((a2_28648 + ((w_28659 * k_28670) * 0.34))), Value((num(h4_28649) * num(({ const Value t51017[] = {Value(y02_28668), Value(y12_28669), Value(0.82)}; call(G.mix3_265, undefined, t51017, uint32_t(3)); }))))}), listed({Value((a2_28648 + ((w_28659 * k_28670) * 0.96))), Value((num(h4_28649) * num(({ const Value t51018[] = {Value(y02_28668), Value(y12_28669), Value(0.5)}; call(G.mix3_265, undefined, t51018, uint32_t(3)); })))), Value((a2_28648 + (w_28659 * k_28670))), Value((num(h4_28649) * y02_28668))})}), col_28671, Value(fine2_28654)}; invoke(t51013, NM(722), SITE(32118), t51014, uint32_t(3)); }); });
}
// ranks 103803
Value f3188(Value K2_28715, Value z_28716, Value i0_28717, Value N8_28718, Value x02_28719, Value dx_28720, Value SP_28721, Value Y_28722) { Globals& G = *now_; 
const Value t51074 = K2_28715; needObject(t51074); Value c2_28723 = get(t51074, NM(186), SITE(32165)); Value L5_28724 = get(t51074, NM(207), SITE(32166)); Value css12_28725 = get(t51074, NM(479), SITE(32167)); Value mixc18_28726 = get(t51074, NM(480), SITE(32168)); Value tone3_28727 = get(t51074, NM(372), SITE(32169)); Value world_28728 = get(t51074, NM(515), SITE(32170)); Value PX_28729 = get(t51074, NM(523), SITE(32171)); Value PY_28730 = get(t51074, NM(524), SITE(32172)); Value sd_28731 = get(world_28728, NM(516), SITE(32173)); Value sets2_28732 = element(made(SHAPE(532), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28716);

for (Walk t51075(sets2_28732); t51075.next();) { Value zz_28743 = t51075.now();
{
double m3_28744 = ({ Value t51076 = get(K2_28715, NM(116), SITE(32174)); (num(t51076) / num(add(zz_28743, get(K2_28715, NM(517), SITE(32175))))); }); double G23_28745 = 6.6; double a2_28746 = (std::floor((num(({ Value t51079 = get(K2_28715, NM(103), SITE(32176)); add(t51079, Value((({ Value t51078 = get(get(K2_28715, NM(488), SITE(32177)), NM(7), SITE(32178)); (num(t51078) - num(({ const Value t51077[] = {get(K2_28715, NM(103), SITE(32179)), zz_28743}; call(PX_28729, undefined, t51077, uint32_t(2)); }))); }) / m3_28744))); })) / G23_28745)) - 1.0); double b_28747 = (std::ceil((num(({ Value t51082 = get(K2_28715, NM(103), SITE(32180)); add(t51082, Value((({ Value t51081 = get(K2_28715, NM(526), SITE(32181)); (num(t51081) - num(({ const Value t51080[] = {get(K2_28715, NM(103), SITE(32182)), zz_28743}; call(PX_28729, undefined, t51080, uint32_t(2)); }))); }) / m3_28744))); })) / G23_28745)) + 1.0); Value crowns2_28748 = Value(array()); Value palms2_28749 = Value(array()); Value bark2_28750 = Value(array()); Value cups2_28751 = Value(array());
{ double i_28756 = a2_28746;
for (; (i_28756 <= b_28747); (i_28756 = (i_28756 + 1.0))) {
{
double X_28757 = ({ double t51084 = (i_28756 * G23_28745); (t51084 + Jmod((num(zz_28743) * 1.7), G23_28745)); });
if (!truthy(f3191(X_28757, world_28728, sd_28731, K2_28715, z_28716))) {
continue;
}
Value x_28758 = ({ const Value t51085[] = {Value(X_28757), zz_28743}; call(PX_28729, undefined, t51085, uint32_t(2)); }); Value y_28759 = (equal(zz_28743, z_28716) ? f3189(X_28757, dx_28720, i0_28717, N8_28718, Y_28722) : ({ Value t51093 = f3189(X_28757, dx_28720, i0_28717, N8_28718, Y_28722); add(t51093, Value(({ Value t51092 = ({ const Value t51086[] = {({ const Value t51087 = get(K2_28715, NM(515), SITE(32183)); ({ const Value t51088[] = {Value(X_28757)}; invoke(t51087, NM(42), SITE(32184), t51088, uint32_t(1)); }); }), zz_28743}; call(PY_28730, undefined, t51086, uint32_t(2)); }); (num(t51092) - num(({ const Value t51089[] = {({ const Value t51090 = get(K2_28715, NM(515), SITE(32185)); ({ const Value t51091[] = {Value(X_28757)}; invoke(t51090, NM(42), SITE(32186), t51091, uint32_t(1)); }); }), z_28716}; call(PY_28730, undefined, t51089, uint32_t(2)); }))); }))); })); double k_28760 = f3190(X_28757, sd_28731); double t_28761 = (0.92 + (0.16 * num(({ const Value t51094[] = {sd_28731, Value(2322.0), Value(i_28756), Value(double(i32(num(zz_28743)) | i32(0.0)))}; call(G.hash_268, undefined, t51094, uint32_t(4)); }))));
(void)({ const Value t51095 = ((k_28760 == 1.0) ? crowns2_28748 : palms2_28749); ({ const Value t51096[] = {listed({x_28758, y_28759, Value(t_28761), Value(i_28756)})}; invoke(t51095, NM(2), SITE(32187), t51096, uint32_t(1)); }); });
if ((k_28760 == 1.0)) {
{
(void)({ const Value t51097 = bark2_28750; ({ const Value t51098[] = {listed({x_28758, y_28759, Value(t_28761)})}; invoke(t51097, NM(2), SITE(32188), t51098, uint32_t(1)); }); });
if (less(({ const Value t51099[] = {sd_28731, Value(2323.0), Value(i_28756)}; call(G.hash_268, undefined, t51099, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51100 = cups2_28751; ({ const Value t51101[] = {listed({x_28758, y_28759})}; invoke(t51100, NM(2), SITE(32189), t51101, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28752 = ({ double t51102 = (equal(z_28716, Value(150.0)) ? 0.5 : (equal(z_28716, Value(95.0)) ? 0.3 : 0.12)); (t51102 + (0.3 * (1.0 - num(get(L5_28724, NM(502), SITE(32190)))))); }); Value leaf4_28753 = ({ const Value t51103[] = {({ const Value t51104[] = {({ const Value t51105[] = {z_28716, ({ const Value t51106 = L5_28724; ({ const Value t51107[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t51106, NM(193), SITE(32191), t51107, uint32_t(1)); }); })}; call(tone3_28727, undefined, t51105, uint32_t(2)); }), get(L5_28724, NM(104), SITE(32192)), Value(deep4_28752)}; call(mixc18_28726, undefined, t51104, uint32_t(3)); })}; call(css12_28725, undefined, t51103, uint32_t(1)); }); Value stem2_28754 = ({ const Value t51108[] = {({ const Value t51109[] = {({ const Value t51110[] = {z_28716, ({ const Value t51111 = L5_28724; ({ const Value t51112[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t51111, NM(193), SITE(32193), t51112, uint32_t(1)); }); })}; call(tone3_28727, undefined, t51110, uint32_t(2)); }), get(L5_28724, NM(104), SITE(32194)), Value(deep4_28752)}; call(mixc18_28726, undefined, t51109, uint32_t(3)); })}; call(css12_28725, undefined, t51108, uint32_t(1)); }); Value frondy_28755 = ({ const Value t51113[] = {({ const Value t51114[] = {({ const Value t51115[] = {z_28716, ({ const Value t51116 = L5_28724; ({ const Value t51117[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t51116, NM(193), SITE(32195), t51117, uint32_t(1)); }); })}; call(tone3_28727, undefined, t51115, uint32_t(2)); }), get(L5_28724, NM(104), SITE(32196)), Value(deep4_28752)}; call(mixc18_28726, undefined, t51114, uint32_t(3)); })}; call(css12_28725, undefined, t51113, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28748, SITE(32197)))) {
{
(void)({ const Value t51118 = c2_28723; invoke(t51118, NM(119), SITE(32198), nullptr, uint32_t(0)); });
for (Walk t51119(bark2_28750); t51119.next();) { const Value t51120 = listOf(t51119.now()); Value x_28762 = element(t51120, 0.0); Value y_28763 = element(t51120, 1.0); Value t_28764 = element(t51120, 2.0);
{
(void)({ const Value t51121 = c2_28723; ({ const Value t51122[] = {Value((num(x_28762) - (0.17 * m3_28744))), add(y_28763, Value(1.0))}; invoke(t51121, NM(326), SITE(32199), t51122, uint32_t(2)); }); });
(void)({ const Value t51123 = c2_28723; ({ const Value t51124[] = {Value((num(x_28762) - (0.1 * m3_28744))), Value((num(y_28763) - ((9.0 * m3_28744) * num(t_28764))))}; invoke(t51123, NM(276), SITE(32200), t51124, uint32_t(2)); }); });
(void)({ const Value t51125 = c2_28723; ({ const Value t51126[] = {add(x_28762, Value((0.1 * m3_28744))), Value((num(y_28763) - ((9.0 * m3_28744) * num(t_28764))))}; invoke(t51125, NM(276), SITE(32201), t51126, uint32_t(2)); }); });
(void)({ const Value t51127 = c2_28723; ({ const Value t51128[] = {add(x_28762, Value((0.19 * m3_28744))), add(y_28763, Value(1.0))}; invoke(t51127, NM(276), SITE(32202), t51128, uint32_t(2)); }); });
(void)({ const Value t51129 = c2_28723; ({ const Value t51130[] = {x_28762, Value((num(y_28763) - (6.4 * m3_28744)))}; invoke(t51129, NM(326), SITE(32203), t51130, uint32_t(2)); }); });
(void)({ const Value t51131 = c2_28723; ({ const Value t51132[] = {Value((num(x_28762) - (1.7 * m3_28744))), Value((num(y_28763) - (9.6 * m3_28744)))}; invoke(t51131, NM(276), SITE(32204), t51132, uint32_t(2)); }); });
(void)({ const Value t51133 = c2_28723; ({ const Value t51134[] = {Value((num(x_28762) - (1.5 * m3_28744))), Value((num(y_28763) - (9.7 * m3_28744)))}; invoke(t51133, NM(276), SITE(32205), t51134, uint32_t(2)); }); });
(void)({ const Value t51135 = c2_28723; ({ const Value t51136[] = {add(x_28762, Value((0.1 * m3_28744))), Value((num(y_28763) - (6.8 * m3_28744)))}; invoke(t51135, NM(276), SITE(32206), t51136, uint32_t(2)); }); });
(void)({ const Value t51137 = c2_28723; ({ const Value t51138[] = {x_28762, Value((num(y_28763) - (6.9 * m3_28744)))}; invoke(t51137, NM(326), SITE(32207), t51138, uint32_t(2)); }); });
(void)({ const Value t51139 = c2_28723; ({ const Value t51140[] = {add(x_28762, Value((1.6 * m3_28744))), Value((num(y_28763) - (10.0 * m3_28744)))}; invoke(t51139, NM(276), SITE(32208), t51140, uint32_t(2)); }); });
(void)({ const Value t51141 = c2_28723; ({ const Value t51142[] = {add(x_28762, Value((1.8 * m3_28744))), Value((num(y_28763) - (9.9 * m3_28744)))}; invoke(t51141, NM(276), SITE(32209), t51142, uint32_t(2)); }); });
(void)({ const Value t51143 = c2_28723; ({ const Value t51144[] = {add(x_28762, Value((0.1 * m3_28744))), Value((num(y_28763) - (6.3 * m3_28744)))}; invoke(t51143, NM(276), SITE(32210), t51144, uint32_t(2)); }); });
}
}
(void)({ const Value t51145 = stem2_28754; set(c2_28723, NM(27), t51145, SITE(32211)); t51145; });
(void)({ const Value t51146 = c2_28723; invoke(t51146, NM(204), SITE(32212), nullptr, uint32_t(0)); });
(void)({ const Value t51147 = c2_28723; invoke(t51147, NM(119), SITE(32213), nullptr, uint32_t(0)); });
for (Walk t51148(crowns2_28748); t51148.next();) { const Value t51149 = listOf(t51148.now()); Value x_28765 = element(t51149, 0.0); Value y_28766 = element(t51149, 1.0); Value t_28767 = element(t51149, 2.0); Value i_28768 = element(t51149, 3.0);
{ double e_28769 = 0.0;
for (; (e_28769 < 5.0); (e_28769 = (e_28769 + 1.0))) {
{
Value px3_28770 = ({ Value t51152 = add(x_28765, Value((((e_28769 - 2.0) * 1.7) * m3_28744))); add(t51152, Value(((0.8 * m3_28744) * (num(({ const Value t51151[] = {sd_28731, i_28768, Value(e_28769)}; call(G.hash_268, undefined, t51151, uint32_t(3)); })) - 0.5)))); }); double py2_28771 = (num(y_28766) - ((({ double t51154 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28769 - 2.0)) / 2.0)))); (t51154 + (0.8 * num(({ const Value t51153[] = {sd_28731, i_28768, Value(e_28769), Value(3.0)}; call(G.hash_268, undefined, t51153, uint32_t(4)); })))); }) * m3_28744) * num(t_28767))); double w_28772 = ((1.7 + (0.5 * num(({ const Value t51155[] = {sd_28731, i_28768, Value(e_28769), Value(5.0)}; call(G.hash_268, undefined, t51155, uint32_t(4)); })))) * m3_28744);
(void)({ const Value t51156 = c2_28723; ({ const Value t51157[] = {add(px3_28770, Value(w_28772)), Value(py2_28771)}; invoke(t51156, NM(326), SITE(32214), t51157, uint32_t(2)); }); });
(void)({ const Value t51158 = c2_28723; ({ const Value t51159[] = {px3_28770, Value(py2_28771), Value(w_28772), Value((1.45 * m3_28744)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t51158, NM(324), SITE(32215), t51159, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51160 = leaf4_28753; set(c2_28723, NM(27), t51160, SITE(32216)); t51160; });
(void)({ const Value t51161 = c2_28723; invoke(t51161, NM(204), SITE(32217), nullptr, uint32_t(0)); });
if (less(z_28716, Value(150.0), 0)) {
{
(void)({ const Value t51162 = c2_28723; invoke(t51162, NM(119), SITE(32218), nullptr, uint32_t(0)); });
for (Walk t51163(crowns2_28748); t51163.next();) { const Value t51164 = listOf(t51163.now()); Value x_28773 = element(t51164, 0.0); Value y_28774 = element(t51164, 1.0); Value t_28775 = element(t51164, 2.0); Value i_28776 = element(t51164, 3.0);
{ double e_28777 = 0.0;
for (; (e_28777 < 5.0); (e_28777 = (e_28777 + 1.0))) {
{
Value px3_28778 = ({ Value t51167 = add(x_28773, Value((((e_28777 - 2.0) * 1.7) * m3_28744))); add(t51167, Value(((0.8 * m3_28744) * (num(({ const Value t51166[] = {sd_28731, i_28776, Value(e_28777)}; call(G.hash_268, undefined, t51166, uint32_t(3)); })) - 0.5)))); }); double py2_28779 = (num(y_28774) - ((({ double t51169 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28777 - 2.0)) / 2.0)))); (t51169 + (0.8 * num(({ const Value t51168[] = {sd_28731, i_28776, Value(e_28777), Value(3.0)}; call(G.hash_268, undefined, t51168, uint32_t(4)); })))); }) * m3_28744) * num(t_28775))); double w_28780 = ((1.7 + (0.5 * num(({ const Value t51170[] = {sd_28731, i_28776, Value(e_28777), Value(5.0)}; call(G.hash_268, undefined, t51170, uint32_t(4)); })))) * m3_28744);
(void)({ const Value t51171 = c2_28723; ({ const Value t51172[] = {Value((num(px3_28778) - (w_28780 * 0.7))), Value((py2_28779 - (1.03 * m3_28744)))}; invoke(t51171, NM(326), SITE(32219), t51172, uint32_t(2)); }); });
(void)({ const Value t51173 = c2_28723; ({ const Value t51174[] = {px3_28778, Value(py2_28779), Value(w_28780), Value((1.45 * m3_28744)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t51173, NM(324), SITE(32220), t51174, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51176 = ({ const Value t51175[] = {get(K2_28715, NM(49), SITE(32221)), Value(0.3)}; call(css12_28725, undefined, t51175, uint32_t(2)); }); set(c2_28723, NM(289), t51176, SITE(32222)); t51176; });
(void)({ const double t51177 = 0.7; set(c2_28723, NM(290), Value(t51177), SITE(32223)); t51177; });
(void)({ const Value t51178 = c2_28723; invoke(t51178, NM(291), SITE(32224), nullptr, uint32_t(0)); });
}
}
if (equal(z_28716, Value(68.0))) {
{
(void)({ const Value t51179 = c2_28723; invoke(t51179, NM(119), SITE(32225), nullptr, uint32_t(0)); });
for (Walk t51180(cups2_28751); t51180.next();) { const Value t51181 = listOf(t51180.now()); Value x_28781 = element(t51181, 0.0); Value y_28782 = element(t51181, 1.0);
(void)({ const Value t51182 = c2_28723; ({ const Value t51183[] = {add(x_28781, Value((0.1 * m3_28744))), Value((num(y_28782) - (1.35 * m3_28744))), Value((0.26 * m3_28744)), Value((0.2 * m3_28744))}; invoke(t51182, NM(120), SITE(32226), t51183, uint32_t(4)); }); });
}
(void)({ const Value t51187 = ({ const Value t51184[] = {({ const Value t51185 = L5_28724; ({ const Value t51186[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t51185, NM(193), SITE(32227), t51186, uint32_t(1)); }); }), Value(0.9)}; call(css12_28725, undefined, t51184, uint32_t(2)); }); set(c2_28723, NM(27), t51187, SITE(32228)); t51187; });
(void)({ const Value t51188 = c2_28723; invoke(t51188, NM(204), SITE(32229), nullptr, uint32_t(0)); });
(void)({ const Value t51189 = c2_28723; invoke(t51189, NM(119), SITE(32230), nullptr, uint32_t(0)); });
for (Walk t51190(cups2_28751); t51190.next();) { const Value t51191 = listOf(t51190.now()); Value x_28783 = element(t51191, 0.0); Value y_28784 = element(t51191, 1.0);
{
(void)({ const Value t51192 = c2_28723; ({ const Value t51193[] = {Value((num(x_28783) - (0.14 * m3_28744))), Value((num(y_28784) - (1.9 * m3_28744)))}; invoke(t51192, NM(326), SITE(32231), t51193, uint32_t(2)); }); });
(void)({ const Value t51194 = c2_28723; ({ const Value t51195[] = {add(x_28783, Value((0.14 * m3_28744))), Value((num(y_28784) - (1.4 * m3_28744)))}; invoke(t51194, NM(276), SITE(32232), t51195, uint32_t(2)); }); });
}
}
(void)({ const Value t51199 = ({ const Value t51196[] = {({ const Value t51197 = L5_28724; ({ const Value t51198[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t51197, NM(193), SITE(32233), t51198, uint32_t(1)); }); }), Value(0.8)}; call(css12_28725, undefined, t51196, uint32_t(2)); }); set(c2_28723, NM(289), t51199, SITE(32234)); t51199; });
(void)({ const double t51200 = 0.9; set(c2_28723, NM(290), Value(t51200), SITE(32235)); t51200; });
(void)({ const Value t51201 = c2_28723; invoke(t51201, NM(291), SITE(32236), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28749, SITE(32237)))) {
{
Value SH3_28785 = get(get(K2_28715, NM(508), SITE(32238)), NM(1701), SITE(32239));
for (Walk t51202(palms2_28749); t51202.next();) { const Value t51203 = listOf(t51202.now()); Value x_28786 = element(t51203, 0.0); Value y_28787 = element(t51203, 1.0); Value t_28788 = element(t51203, 2.0); Value i_28789 = element(t51203, 3.0);
if (truthy(({ const double t51204 = Jmod(num(i_28789), 9.0); !truthy(t51204) ? Value(t51204) : Value((Jmod(num(add(i_28789, Value(double(i32(num(zz_28743)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28790 = element(SH3_28785, Jmod((Jmod(num(i_28789), 6.0) + 6.0), 6.0)); Value q2_28791 = (truthy(({ const bool t51205 = less(z_28716, Value(68.0), 1); !t51205 ? Value(t51205) : get(g_28790, NM(58), SITE(32241)); })) ? get(g_28790, NM(58), SITE(32240)) : g_28790); double H7_28792 = ((10.4 * m3_28744) * num(t_28788));
(void)({ const Value t51206 = c2_28723; invoke(t51206, NM(119), SITE(32242), nullptr, uint32_t(0)); });
(void)({ const Value t51207 = K2_28715; ({ const Value t51208[] = {c2_28723, q2_28791, x_28786, add(y_28787, Value(1.0)), Value(H7_28792)}; invoke(t51207, NM(509), SITE(32243), t51208, uint32_t(5)); }); });
(void)({ const Value t51209 = frondy_28755; set(c2_28723, NM(27), t51209, SITE(32244)); t51209; });
(void)({ const Value t51210 = c2_28723; invoke(t51210, NM(204), SITE(32245), nullptr, uint32_t(0)); });
(void)({ const Value t51212 = ({ const Value t51211[] = {get(K2_28715, NM(49), SITE(32246)), Value((equal(z_28716, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28725, undefined, t51211, uint32_t(2)); }); set(c2_28723, NM(289), t51212, SITE(32247)); t51212; });
(void)({ const double t51213 = 0.6; set(c2_28723, NM(290), Value(t51213), SITE(32248)); t51213; });
(void)({ const Value t51214 = c2_28723; invoke(t51214, NM(291), SITE(32249), nullptr, uint32_t(0)); });
if (truthy(get(g_28790, NM(52), SITE(32250)))) {
{
(void)({ const Value t51215 = c2_28723; invoke(t51215, NM(119), SITE(32251), nullptr, uint32_t(0)); });
(void)({ const Value t51216 = K2_28715; ({ const Value t51217[] = {c2_28723, get(g_28790, NM(52), SITE(32252)), x_28786, add(y_28787, Value(1.0)), Value(H7_28792)}; invoke(t51216, NM(509), SITE(32253), t51217, uint32_t(5)); }); });
(void)({ const Value t51223 = ({ const Value t51218[] = {({ const Value t51219[] = {({ const Value t51220[] = {z_28716, ({ const Value t51221 = L5_28724; ({ const Value t51222[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51221, NM(193), SITE(32254), t51222, uint32_t(1)); }); })}; call(tone3_28727, undefined, t51220, uint32_t(2)); }), get(L5_28724, NM(104), SITE(32255)), Value((deep4_28752 * 0.6))}; call(mixc18_28726, undefined, t51219, uint32_t(3)); })}; call(css12_28725, undefined, t51218, uint32_t(1)); }); set(c2_28723, NM(27), t51223, SITE(32256)); t51223; });
if (equal(z_28716, Value(68.0))) {
(void)({ const Value t51224 = c2_28723; invoke(t51224, NM(204), SITE(32257), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
}
return undefined;
}
// function 103903
Value w3198(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28809 = c.fn->held_()[0]; const Value y_28819 = c.fn->held_()[1]; const double h4_28816 = num(c.fn->held_()[2]); const double m3_28808 = num(c.fn->held_()[3]); const Value x_28818 = c.fn->held_()[4]; const double w_28817 = num(c.fn->held_()[5]); const Value ink2_28810 = c.fn->held_()[6]; const Value sd_28806 = c.fn->held_()[7]; Box* i_28812 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28794 = c.fn->held_()[9]; const Value L5_28802 = c.fn->held_()[10]; const Value css12_28803 = c.fn->held_()[11];  Value K3_28822 = c[0]; 
const Value t51277 = K3_28822; needObject(t51277); Value c3_28823 = get(t51277, NM(186), SITE(32296)); Value lit8_28824 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t51278 = 0.7; set(c3_28823, NM(290), Value(t51278), SITE(32297)); t51278; });
(void)({ const Value t51279 = element(q0_28809, double(i32((num(f3196(4.0, sd_28806, z_28794, i_28812)) * 4.0)) | i32(0.0))); set(c3_28823, NM(27), t51279, SITE(32298)); t51279; });
(void)({ const Value t51280 = c3_28823; invoke(t51280, NM(119), SITE(32299), nullptr, uint32_t(0)); });
double top3_28825 = (num(y_28819) - (h4_28816 * m3_28808));
if ((less(f3196(5.0, sd_28806, z_28794, i_28812), Value(0.25), 0) && (h4_28816 > 60.0))) {
{
(void)({ const Value t51281 = c3_28823; ({ const Value t51282[] = {x_28818, y_28819}; invoke(t51281, NM(326), SITE(32300), t51282, uint32_t(2)); }); });
(void)({ const Value t51283 = c3_28823; ({ const Value t51284[] = {x_28818, Value((top3_28825 + (8.0 * m3_28808)))}; invoke(t51283, NM(276), SITE(32301), t51284, uint32_t(2)); }); });
(void)({ const Value t51285 = c3_28823; ({ const Value t51286[] = {add(x_28818, Value(((w_28817 * m3_28808) * 0.3))), Value(top3_28825)}; invoke(t51285, NM(276), SITE(32302), t51286, uint32_t(2)); }); });
(void)({ const Value t51287 = c3_28823; ({ const Value t51288[] = {add(x_28818, Value((w_28817 * m3_28808))), Value(top3_28825)}; invoke(t51287, NM(276), SITE(32303), t51288, uint32_t(2)); }); });
(void)({ const Value t51289 = c3_28823; ({ const Value t51290[] = {add(x_28818, Value((w_28817 * m3_28808))), y_28819}; invoke(t51289, NM(276), SITE(32304), t51290, uint32_t(2)); }); });
}
} else {
if ((less(f3196(5.0, sd_28806, z_28794, i_28812), Value(0.5), 0) && (h4_28816 > 60.0))) {
{
(void)({ const Value t51291 = c3_28823; ({ const Value t51292[] = {x_28818, y_28819}; invoke(t51291, NM(326), SITE(32305), t51292, uint32_t(2)); }); });
(void)({ const Value t51293 = c3_28823; ({ const Value t51294[] = {x_28818, Value((top3_28825 + (14.0 * m3_28808)))}; invoke(t51293, NM(276), SITE(32306), t51294, uint32_t(2)); }); });
(void)({ const Value t51295 = c3_28823; ({ const Value t51296[] = {add(x_28818, Value(((w_28817 * m3_28808) * 0.18))), Value((top3_28825 + (14.0 * m3_28808)))}; invoke(t51295, NM(276), SITE(32307), t51296, uint32_t(2)); }); });
(void)({ const Value t51297 = c3_28823; ({ const Value t51298[] = {add(x_28818, Value(((w_28817 * m3_28808) * 0.18))), Value(top3_28825)}; invoke(t51297, NM(276), SITE(32308), t51298, uint32_t(2)); }); });
(void)({ const Value t51299 = c3_28823; ({ const Value t51300[] = {add(x_28818, Value(((w_28817 * m3_28808) * 0.82))), Value(top3_28825)}; invoke(t51299, NM(276), SITE(32309), t51300, uint32_t(2)); }); });
(void)({ const Value t51301 = c3_28823; ({ const Value t51302[] = {add(x_28818, Value(((w_28817 * m3_28808) * 0.82))), Value((top3_28825 + (14.0 * m3_28808)))}; invoke(t51301, NM(276), SITE(32310), t51302, uint32_t(2)); }); });
(void)({ const Value t51303 = c3_28823; ({ const Value t51304[] = {add(x_28818, Value((w_28817 * m3_28808))), Value((top3_28825 + (14.0 * m3_28808)))}; invoke(t51303, NM(276), SITE(32311), t51304, uint32_t(2)); }); });
(void)({ const Value t51305 = c3_28823; ({ const Value t51306[] = {add(x_28818, Value((w_28817 * m3_28808))), y_28819}; invoke(t51305, NM(276), SITE(32312), t51306, uint32_t(2)); }); });
}
} else {
(void)({ const Value t51307 = c3_28823; ({ const Value t51308[] = {x_28818, Value(top3_28825), Value((w_28817 * m3_28808)), Value((h4_28816 * m3_28808))}; invoke(t51307, NM(120), SITE(32313), t51308, uint32_t(4)); }); });
}
}
(void)({ const Value t51309 = c3_28823; invoke(t51309, NM(204), SITE(32314), nullptr, uint32_t(0)); });
if (((h4_28816 * m3_28808) > 9.0)) {
{
(void)({ const Value t51310 = ink2_28810; set(c3_28823, NM(289), t51310, SITE(32315)); t51310; });
(void)({ const Value t51311 = c3_28823; invoke(t51311, NM(291), SITE(32316), nullptr, uint32_t(0)); });
}
}
double rows6_28826 = Jmin(16.0, double(i32(((h4_28816 * m3_28808) / 4.4)) | i32(0.0))); double cols3_28827 = Jmin(5.0, double(i32(((w_28817 * m3_28808) / 3.4)) | i32(0.0)));
{ double e_28828 = 0.0;
for (; (e_28828 < rows6_28826); (e_28828 = (e_28828 + 1.0))) {
{ double k_28829 = 0.0;
for (; (k_28829 < cols3_28827); (k_28829 = (k_28829 + 1.0))) {
{
Value v_28830 = ({ const Value t51314[] = {sd_28806, add(Value((num(i_28812->v) * 31.0)), z_28794), Value(e_28828), Value(k_28829)}; call(G.hash_268, undefined, t51314, uint32_t(4)); });
if (less(v_28830, Value(0.5), 0)) {
(void)({ const Value t51315 = element(lit8_28824, (less(v_28830, Value(0.34), 0) ? 0.0 : (less(v_28830, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t51316[] = {listed({add(x_28818, Value((((w_28817 * m3_28808) * (k_28829 + 0.5)) / cols3_28827))), Value((top3_28825 + (((h4_28816 * m3_28808) * (e_28828 + 0.6)) / (rows6_28826 + 0.6))))})}; invoke(t51315, NM(2), SITE(32317), t51316, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28816 > 120.0) && less(get(L5_28802, NM(65), SITE(32318)), Value(0.01), 1))) {
{
(void)({ const Value t51318 = ({ const Value t51317[] = {G.RED13_3277, get(L5_28802, NM(65), SITE(32319))}; call(css12_28803, undefined, t51317, uint32_t(2)); }); set(c3_28823, NM(27), t51318, SITE(32320)); t51318; });
(void)({ const Value t51319 = c3_28823; ({ const Value t51320[] = {Value((num(add(x_28818, Value(((w_28817 * m3_28808) / 2.0)))) - 0.8)), Value((top3_28825 - 1.4)), Value(1.6), Value(1.6)}; invoke(t51319, NM(46), SITE(32321), t51320, uint32_t(4)); }); });
}
}
if (less(get(L5_28802, NM(65), SITE(32322)), Value(0.01), 1)) {
for (Walk t51321(({ const Value t51323 = listed({G.WARM16_3275, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON3_3193, NM(1042), SITE(32323))}); invoke(t51323, NM(71), SITE(32324), nullptr, uint32_t(0)); })); t51321.next();) { const Value t51322 = listOf(t51321.now()); Value e_28831 = element(t51322, 0.0); Value q2_28832 = element(t51322, 1.0);
{
(void)({ const Value t51324 = c3_28823; invoke(t51324, NM(119), SITE(32325), nullptr, uint32_t(0)); });
for (Walk t51325(element(lit8_28824, e_28831)); t51325.next();) { const Value t51326 = listOf(t51325.now()); Value x2_28833 = element(t51326, 0.0); Value y2_28834 = element(t51326, 1.0);
(void)({ const Value t51327 = c3_28823; ({ const Value t51328[] = {Value((num(x2_28833) - 0.6)), Value((num(y2_28834) - 0.6)), Value(1.25), Value(1.25)}; invoke(t51327, NM(120), SITE(32326), t51328, uint32_t(4)); }); });
}
(void)({ const Value t51333 = ({ const Value t51329[] = {q2_28832, Value(({ double t51332 = (0.8 * num(get(L5_28802, NM(65), SITE(32327)))); (t51332 * num(({ const Value t51330 = L5_28802; ({ const Value t51331[] = {Value(0.5), Value(0.5)}; invoke(t51330, NM(154), SITE(32328), t51331, uint32_t(2)); }); }))); }))}; call(css12_28803, undefined, t51329, uint32_t(2)); }); set(c3_28823, NM(27), t51333, SITE(32329)); t51333; });
(void)({ const Value t51334 = c3_28823; invoke(t51334, NM(204), SITE(32330), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28794, Value(600.0), 0)) {
{
(void)({ const Value t51335 = c3_28823; invoke(t51335, NM(119), SITE(32331), nullptr, uint32_t(0)); });
for (Walk t51336(lit8_28824); t51336.next();) { Value l_28835 = t51336.now();
for (Walk t51337(l_28835); t51337.next();) { const Value t51338 = listOf(t51337.now()); Value x2_28836 = element(t51338, 0.0); Value y2_28837 = element(t51338, 1.0);
(void)({ const Value t51339 = c3_28823; ({ const Value t51340[] = {Value((num(x2_28836) - 0.7)), Value((num(y2_28837) - 0.6)), Value(1.4), Value(1.0)}; invoke(t51339, NM(120), SITE(32332), t51340, uint32_t(4)); }); });
}
}
(void)({ const Value t51342 = ({ const Value t51341[] = {G.BLACK13_3276, Value(0.22)}; call(css12_28803, undefined, t51341, uint32_t(2)); }); set(c3_28823, NM(27), t51342, SITE(32333)); t51342; });
(void)({ const Value t51343 = c3_28823; invoke(t51343, NM(204), SITE(32334), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// either3 103956
Value f3201(Value k_28850, Value A3_28847, Value B14_28848) { 
return ({ const Value t51353 = element(A3_28847, k_28850); truthy(t51353) ? t51353 : element(B14_28848, k_28850); });
}
// function 104087
Value w3211(const Call& c) { (void)c;   const double X_28929 = num(c.fn->held_()[0]); const Value wide4_28924 = c.fn->held_()[1];  Value q2_28933 = c[0]; 
return Value(((equal(get(q2_28933, NM(83), SITE(32415)), TX(587)) && less(get(q2_28933, NM(522), SITE(32416)), Value(90.0), 0)) && ({ double t51585 = std::fabs(((X_28929 + 3.2) - num(get(q2_28933, NM(103), SITE(32417))))); less(Value(t51585), ({ const Value t51584 = element(wide4_28924, get(q2_28933, NM(603), SITE(32418))); truthy(t51584) ? t51584 : Value(11.0); }), 0); })));
}
// function 112428
Value w3367(const Call& c) { (void)c;   const double a2_30445 = num(c.fn->held_()[0]); const double b_30446 = num(c.fn->held_()[1]);  Value __30447 = c[0]; Value e_30448 = c[1]; 
return listed({listed({Value((a2_30445 + ((num(e_30448) * (b_30446 - a2_30445)) / 14.0))), Value(3.3)}), listed({Value((a2_30445 + ((num(e_30448) * (b_30446 - a2_30445)) / 14.0))), Value(4.2)})});
}
// function 115642
Value w3416(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30836 = c.fn->held_()[0];  Value e_30839 = c[0]; 
return ({ Obj* t55822 = object(3); copyInto(t55822, e_30839); t55822->put(NM(987), ({ const Value t55823[] = {Value(((num(get(e_30839, NM(81), SITE(34810))) - num(s2_30836)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55823, uint32_t(3)); })); t55822->put(NM(1123), Value(({ Value t55824 = get(e_30839, NM(1123), SITE(34811)); (num(t55824) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30839, NM(81), SITE(34812))) - num(s2_30836)))) / 8.0)))); }))); Value{t55822}; });
}
// lay2 115958
Value w3421(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30873 = c[0]; Value key7_30874 = c[1]; Value w_30875 = c[2]; Value lo_30876 = c[3]; Value hi_30877 = c[4]; Value x_30878 = c[5]; Value y_30879 = c[6]; Value m3_30880 = c[7]; Value paint4_30881 = c[8]; Value t55877 = c[9]; if (t55877.undef()) t55877 = get(get(K2_30873, NM(207), SITE(34842)), NM(65), SITE(34843)); Value n3_30882 = t55877; Value t55878 = c[10]; if (t55878.undef()) t55878 = Value(object()); const Value t55879 = t55878; needObject(t55879); Value t55880 = get(t55879, NM(1009), SITE(34844)); if (t55880.undef()) t55880 = Value(false); Value down5_30883 = t55880; Value t55881 = get(t55879, NM(60), SITE(34845)); if (t55881.undef()) t55881 = Value(1.0); Value a2_30884 = t55881; Value t55882 = get(t55879, NM(1201), SITE(34846)); if (t55882.undef()) t55882 = Value(false); Value flip4_30885 = t55882; 
if (truthy(get(K2_30873, NM(1728), SITE(34847)))) {
{
(void)({ const Value t55883 = K2_30873; ({ const Value t55884[] = {TX(2298), made(SHAPE(548), {key7_30874, w_30875, lo_30876, hi_30877, x_30878, Value((1.0 / num(m3_30880))), Value((-num(y_30879))), paint4_30881, down5_30883, a2_30884, flip4_30885})}; invoke(t55883, NM(1728), SITE(34848), t55884, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55886 = ({ Value t55885 = x_30878; add(t55885, Value(((num(w_30875) * num(m3_30880)) / 2.0))); }); less(t55886, Value((num(get(get(K2_30873, NM(488), SITE(34849)), NM(7), SITE(34850))) - 2.0)), 0); }) || ({ double t55888 = ({ Value t55887 = x_30878; (num(t55887) - ((num(w_30875) * num(m3_30880)) / 2.0)); }); less(Value(t55888), add(get(K2_30873, NM(526), SITE(34851)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55889 = K2_30873; needObject(t55889); Value c2_30886 = get(t55889, NM(186), SITE(34852)); Value S44_30887 = f3419(key7_30874, w_30875, lo_30876, hi_30877, m3_30880, paint4_30881); Value o_30888 = get(c2_30886, NM(30), SITE(34853));
if (!truthy(S44_30887)) {
{
(void)({ const Value t55890 = c2_30886; invoke(t55890, NM(35), SITE(34854), nullptr, uint32_t(0)); });
(void)({ const Value t55891 = c2_30886; ({ const Value t55892[] = {x_30878, y_30879}; invoke(t55891, NM(187), SITE(34855), t55892, uint32_t(2)); }); });
(void)({ const Value t55893 = c2_30886; ({ const Value t55894[] = {(truthy(flip4_30885) ? Value((-num(m3_30880))) : m3_30880), (truthy(down5_30883) ? m3_30880 : Value((-num(m3_30880))))}; invoke(t55893, NM(188), SITE(34856), t55894, uint32_t(2)); }); });
(void)({ const double t55895 = (num(o_30888) * num(a2_30884)); set(c2_30886, NM(30), Value(t55895), SITE(34857)); t55895; });
(void)({ const Value t55896[] = {({ const Value t55897[] = {c2_30886, Value((less(n3_30882, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30880)))}; construct(G.Brush_3658, t55897, uint32_t(3)); })}; call(paint4_30881, undefined, t55896, uint32_t(1)); });
(void)({ const Value t55898 = c2_30886; invoke(t55898, NM(40), SITE(34858), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55899 = down5_30883; truthy(t55899) ? t55899 : flip4_30885; }))) {
{
(void)({ const Value t55900 = c2_30886; invoke(t55900, NM(35), SITE(34859), nullptr, uint32_t(0)); });
(void)({ const Value t55901 = c2_30886; ({ const Value t55902[] = {x_30878, y_30879}; invoke(t55901, NM(187), SITE(34860), t55902, uint32_t(2)); }); });
(void)({ const Value t55903 = c2_30886; ({ const Value t55904[] = {Value((truthy(flip4_30885) ? (-1.0) : 1.0)), Value((truthy(down5_30883) ? (-1.0) : 1.0))}; invoke(t55903, NM(188), SITE(34861), t55904, uint32_t(2)); }); });
(void)(x_30878 = (y_30879 = Value(0.0)));
}
}
double X_30889 = ({ Value t55905 = x_30878; (num(t55905) - ((num(get(S44_30887, NM(4), SITE(34862))) / 2.0) * num(m3_30880))); }); double Y_30890 = ({ Value t55906 = y_30879; (num(t55906) - (num(get(S44_30887, NM(145), SITE(34863))) * num(m3_30880))); }); double W9_30891 = (num(get(S44_30887, NM(4), SITE(34864))) * num(m3_30880)); double H7_30892 = (num(get(S44_30887, NM(140), SITE(34865))) * num(m3_30880));
(void)({ const double t55907 = (num(o_30888) * num(a2_30884)); set(c2_30886, NM(30), Value(t55907), SITE(34866)); t55907; });
if ((less(n3_30882, Value(0.995), 0) || less(a2_30884, Value(1.0), 0))) {
(void)({ const Value t55908 = c2_30886; ({ const Value t55909[] = {get(S44_30887, NM(502), SITE(34867)), Value(X_30889), Value(Y_30890), Value(W9_30891), Value(H7_30892)}; invoke(t55908, NM(47), SITE(34868), t55909, uint32_t(5)); }); });
}
if (less(n3_30882, Value(0.005), 1)) {
{
(void)({ const double t55910 = ((num(o_30888) * num(a2_30884)) * num(n3_30882)); set(c2_30886, NM(30), Value(t55910), SITE(34869)); t55910; });
(void)({ const Value t55911 = c2_30886; ({ const Value t55912[] = {get(S44_30887, NM(549), SITE(34870)), Value(X_30889), Value(Y_30890), Value(W9_30891), Value(H7_30892)}; invoke(t55911, NM(47), SITE(34871), t55912, uint32_t(5)); }); });
}
}
(void)({ const Value t55913 = o_30888; set(c2_30886, NM(30), t55913, SITE(34872)); t55913; });
if (truthy(({ const Value t55914 = down5_30883; truthy(t55914) ? t55914 : flip4_30885; }))) {
(void)({ const Value t55915 = c2_30886; invoke(t55915, NM(40), SITE(34873), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117688
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_31318 = c.fn->held_()[0]; const Value seen4_31326 = c.fn->held_()[1]; const Value at19_31330 = c.fn->held_()[2]; const Value K2_31316 = c.fn->held_()[3]; const Value Q6_31317 = c.fn->held_()[4]; const Value U2_31331 = c.fn->held_()[5]; const Value thing2_31328 = c.fn->held_()[6]; const Value busy3_31323 = c.fn->held_()[7]; const Value time_31321 = c.fn->held_()[8]; const Value c2_31319 = c.fn->held_()[9]; const Value row9_31329 = c.fn->held_()[10];  Value i_31402 = c[0]; Value r4_31403 = c[1]; 
double X_31404 = (num(({ Value t57047 = add(i_31402, Value(0.5)); add(t57047, Value((0.5 * (num(({ const Value t57046[] = {Value(1.0)}; call(r4_31403, undefined, t57046, uint32_t(1)); })) - 0.5)))); })) * 9.0); Value q2_31405 = ({ const Value t57048[] = {Value(0.0)}; call(r4_31403, undefined, t57048, uint32_t(1)); }); double z_31406 = (52.0 + (3.0 * num(({ const Value t57049[] = {Value(2.0)}; call(r4_31403, undefined, t57049, uint32_t(1)); })))); double sd_31407 = std::floor((num(({ const Value t57050[] = {Value(3.0)}; call(r4_31403, undefined, t57050, uint32_t(1)); })) * 12.0));
if (truthy(get(st6_31318, NM(637), SITE(35627)))) {
{
double g_31408 = Jmod((Jmod(num(i_31402), 24.0) + 24.0), 24.0); double C7_31409 = (num(add(i_31402, Value(0.5))) * 9.0);
if (truthy(({ const Value t57052 = ({ const Value t57051 = get(st6_31318, NM(34), SITE(35628)); !truthy(t57051) ? t57051 : Value((g_31408 > 9.0)); }); !truthy(t57052) ? t57052 : Value((g_31408 < 13.0)); }))) {
{
if (((g_31408 == 11.0) && f3480(Value(C7_31409), Value(54.0), Value(16.0), K2_31316, Q6_31317))) {
(void)f3489(Value(54.0), Value(function(w3493, "", 0, {K2_31316, Q6_31317, U2_31331, st6_31318, Value(C7_31409), r4_31403, i_31402}, 2)), row9_31329);
}
return undefined;
}
}
if (truthy(double(i32(num(i_31402)) & i32(1.0)))) {
{
Value own9_31410 = ({ const Value t57053[] = {st6_31318, get(Q6_31317, NM(516), SITE(35629)), i_31402}; call(G.landmark_3698, undefined, t57053, uint32_t(3)); });
if (truthy(({ const Value t57055 = ({ const Value t57054 = own9_31410; truthy(t57054) ? t57054 : Value(less(q2_31405, get(st6_31318, NM(87), SITE(35630)), 0)); }); !truthy(t57055) ? t57055 : Value(f3480(Value(C7_31409), Value(z_31406), Value(6.0), K2_31316, Q6_31317)); }))) {
{
Value it_31411 = ({ const Value t57058 = own9_31410; truthy(t57058) ? t57058 : ({ const Value t57056[] = {st6_31318, ({ const Value t57057[] = {Value(4.0)}; call(r4_31403, undefined, t57057, uint32_t(1)); })}; call(G.pickItem_3699, undefined, t57056, uint32_t(2)); }); });
(void)f3489(Value(z_31406), Value(function(w3494, "", 0, {K2_31316, Q6_31317, U2_31331, it_31411, Value(C7_31409), Value(z_31406), r4_31403, i_31402}, 2)), row9_31329);
return undefined;
}
}
}
}
}
}
if (!f3480(Value(X_31404), Value(z_31406), undefined, K2_31316, Q6_31317)) {
return undefined;
}
if (less(q2_31405, get(st6_31318, NM(475), SITE(35631)), 0)) {
(void)f3489(Value(z_31406), Value(function(w3495, "", 0, {st6_31318, thing2_31328, Value(X_31404), Value(z_31406), Value(sd_31407), seen4_31326, K2_31316, Q6_31317}, 2)), row9_31329);
} else {
if ((less(q2_31405, add(get(st6_31318, NM(475), SITE(35632)), Value(0.1)), 0) && !equal(get(Q6_31317, NM(83), SITE(35633)), TX(1995)))) {
(void)f3489(Value(z_31406), Value(function(w3496, "", 0, {thing2_31328, Value(X_31404), Value(z_31406), Value(sd_31407), seen4_31326, K2_31316, Q6_31317}, 2)), row9_31329);
} else {
if (truthy(({ const bool t57059 = less(q2_31405, add(get(st6_31318, NM(475), SITE(35634)), Value(0.18)), 0); !t57059 ? Value(t57059) : get(st6_31318, NM(1646), SITE(35635)); }))) {
(void)f3489(Value(z_31406), Value(function(w3497, "", 0, {Value(X_31404), K2_31316, Q6_31317, Value(z_31406), r4_31403, busy3_31323}, 2)), row9_31329);
} else {
if (truthy(({ const bool t57060 = less(q2_31405, add(get(st6_31318, NM(475), SITE(35636)), Value(0.24)), 0); !t57060 ? Value(t57060) : get(st6_31318, NM(1646), SITE(35637)); }))) {
(void)f3489(Value(z_31406), Value(function(w3498, "", 0, {thing2_31328, Value(X_31404), Value(z_31406), Value(sd_31407), seen4_31326, K2_31316, Q6_31317}, 2)), row9_31329);
} else {
if (truthy(({ const bool t57061 = less(q2_31405, add(get(st6_31318, NM(475), SITE(35638)), Value(0.27)), 0); !t57061 ? Value(t57061) : get(st6_31318, NM(1112), SITE(35639)); }))) {
(void)f3489(Value(z_31406), Value(function(w3499, "", 0, {thing2_31328, Value(X_31404), Value(z_31406), busy3_31323, time_31321, r4_31403, K2_31316, seen4_31326, Q6_31317}, 2)), row9_31329);
} else {
if (truthy(({ const bool t57062 = less(q2_31405, add(get(st6_31318, NM(475), SITE(35640)), Value(0.3)), 0); !t57062 ? Value(t57062) : get(st6_31318, NM(1112), SITE(35641)); }))) {
(void)f3489(Value(z_31406), Value(function(w3500, "", 0, {thing2_31328, Value(X_31404), Value(z_31406), K2_31316, c2_31319, time_31321, Q6_31317, seen4_31326}, 2)), row9_31329);
}
}
}
}
}
}
if ((less(({ const Value t57063[] = {Value(20.0)}; call(r4_31403, undefined, t57063, uint32_t(1)); }), Value(0.2), 0) && !equal(get(Q6_31317, NM(83), SITE(35642)), TX(1995)))) {
(void)f3489(Value(43.0), Value(function(w3501, "", 0, {seen4_31326, Value(X_31404), thing2_31328, r4_31403, busy3_31323, K2_31316, i_31402, Q6_31317}, 2)), row9_31329);
}
return undefined;
}
// h4 119084
Value f3653(double i_32369, Value C7_32342) { Globals& G = *now_; 
return ({ const Value t59274[] = {get(C7_32342, NM(80), SITE(37004)), Value(i_32369)}; call(G.hash_268, undefined, t59274, uint32_t(2)); });
}
// leg3 120769
Value f3711(Value q2_32871, Value B14_32858, Value x_32861, Value P15_32860) { 
(void)({ const Value t60432 = B14_32858; ({ const Value t60433[] = {listed({listed({listed({add(x_32861, Value((num(q2_32871) * 1.78))), Value(0.0)}), listed({add(x_32861, Value((num(q2_32871) * 1.8))), Value(1.5)}), listed({add(x_32861, Value((num(q2_32871) * 1.5))), Value(2.3)})}), listed({listed({add(x_32861, Value((num(q2_32871) * 1.8))), Value(1.5)}), listed({add(x_32861, Value((num(q2_32871) * 1.92))), Value(2.24)})})}), Value(Jmax(1.4, (0.07 * num(get(B14_32858, NM(302), SITE(37643)))))), Value(1.0), ({ const Value t60434[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(P15_32860, undefined, t60434, uint32_t(1)); })}; invoke(t60432, NM(210), SITE(37644), t60433, uint32_t(4)); }); });
(void)({ const Value t60435 = B14_32858; ({ const Value t60436[] = {Value((num(add(x_32861, Value((num(q2_32871) * 1.78)))) - 0.16)), Value(0.0), Value(0.32), Value(0.06), ({ const Value t60437[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(P15_32860, undefined, t60437, uint32_t(1)); })}; invoke(t60435, NM(120), SITE(37645), t60436, uint32_t(5)); }); });
return undefined;
}
// function 120893
Value w3716(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32904 = c.fn->held_()[0];  Value v_32916 = c[0]; 
return ({ const Value t60570 = K2_32904; ({ const Value t60571[] = {({ const Value t60572 = K2_32904; ({ const Value t60573[] = {({ const Value t60574[] = {v_32916}; call(G.hx6_3869, undefined, t60574, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60572, NM(480), SITE(37721), t60573, uint32_t(3)); }); })}; invoke(t60570, NM(479), SITE(37722), t60571, uint32_t(1)); }); });
}
// fronts13 121730
Value f3754(Value K2_33217) { Globals& G = *now_; 
Box* mat5_33234 = box();
if (!truthy(({ const Value t61137[] = {K2_33217, TX(486)}; call(G.either2_3864, undefined, t61137, uint32_t(2)); }))) {
return undefined;
}
const Value t61138 = K2_33217; needObject(t61138); Value world_33218 = get(t61138, NM(515), SITE(38108)); Value right3_33219 = get(t61138, NM(526), SITE(38109)); Value box11_33220 = get(t61138, NM(488), SITE(38110)); Value PX_33221 = get(t61138, NM(523), SITE(38111)); Value PY_33222 = get(t61138, NM(524), SITE(38112)); Value f3_33223 = get(t61138, NM(116), SITE(38113)); Value dz_33224 = get(t61138, NM(517), SITE(38114)); Value s2_33225 = get(t61138, NM(103), SITE(38115)); Value around2_33226 = get(t61138, NM(450), SITE(38116)); Value clearOf_33227 = get(t61138, NM(530), SITE(38117)); Value c2_33228 = get(t61138, NM(186), SITE(38118)); Value L5_33229 = get(t61138, NM(207), SITE(38119)); double z_33230 = 60.0; double m3_33231 = (num(f3_33223) / num(add(Value(z_33230), dz_33224))); double G23_33232 = 21.0; Value ink2_33233 = ({ const Value t61139 = K2_33217; ({ const Value t61140[] = {get(K2_33217, NM(49), SITE(38120)), Value(0.7)}; invoke(t61139, NM(479), SITE(38121), t61140, uint32_t(2)); }); }); mat5_33234->v = Value(function(w3755, "mat5", 1, {K2_33217, Value(reinterpret_cast<uint64_t>(mat5_33234), 0)}, 2));
(void)({ const Value t61141 = Value(function(w3756, "", 1, {K2_33217, L5_33229}, 2)); set(mat5_33234->v, NM(1757), t61141, SITE(38122)); t61141; });
{ Box* i_33237 = box(Value((std::floor(((num(s2_33225) - ((({ Value t61144 = ({ const Value t61143[] = {s2_33225, Value(z_33230)}; call(PX_33221, undefined, t61143, uint32_t(2)); }); (num(t61144) - num(get(box11_33220, NM(7), SITE(38123)))); }) + 60.0) / m3_33231)) / G23_33232)) - 1.0)));
for (bool t61142 = false;; t61142 = true) { if (t61142) { i_33237 = box(i_33237->v); (i_33237->v = Value((num(i_33237->v) + 1.0)));
 } if (!({ Value t61146 = i_33237->v; less(t61146, Value(std::ceil((num(add(s2_33225, Value((((num(right3_33219) - num(({ const Value t61145[] = {s2_33225, Value(z_33230)}; call(PX_33221, undefined, t61145, uint32_t(2)); }))) + 40.0) / m3_33231)))) / G23_33232))), 2); })) break;
{
double X_33238 = (num(i_33237->v) * G23_33232); Value r4_33239 = Value(function(w3757, "r4", 1, {world_33218, Value(reinterpret_cast<uint64_t>(i_33237), 0)}, 2)); Value t_33240 = ({ const Value t61147[] = {K2_33217, Value(X_33238)}; call(G.homeAt_996, undefined, t61147, uint32_t(2)); });
if (truthy(({ const bool t61151 = ((!truthy(t_33240) || less(f3757(Value(0.0), world_33218, i_33237), Value(0.92), 1)) || !truthy(({ const Value t61148[] = {Value((X_33238 + (G23_33232 / 2.0))), Value(28.0)}; call(clearOf_33227, undefined, t61148, uint32_t(2)); }))); t61151 ? Value(t61151) : ({ const Value t61149 = around2_33226; ({ const Value t61150[] = {Value(function(w3758, "", 1, {Value(X_33238), Value(G23_33232)}, 2))}; invoke(t61149, NM(73), SITE(38124), t61150, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t61152 = 0.9; set(c2_33228, NM(290), Value(t61152), SITE(38125)); t61152; });
(void)({ const Value t61153 = ink2_33233; set(c2_33228, NM(289), t61153, SITE(38126)); t61153; });
Value P15_33241 = ({ const Value t61154[] = {K2_33217, ({ const Value t61155[] = {Value(X_33238), Value(z_33230)}; call(PX_33221, undefined, t61155, uint32_t(2)); }), add(({ const Value t61156[] = {({ const Value t61157 = world_33218; ({ const Value t61158[] = {Value((X_33238 + (G23_33232 / 2.0)))}; invoke(t61157, NM(42), SITE(38127), t61158, uint32_t(1)); }); }), Value(z_33230)}; call(PY_33222, undefined, t61156, uint32_t(2)); }), Value(2.0)), Value(m3_33231), ink2_33233}; call(G.pen5_3198, undefined, t61154, uint32_t(5)); });
(void)({ Value t61160 = i_33237->v; f3759(K2_33217, P15_33241, r4_33239, mat5_33234->v, num(t61160), G23_33232, ({ Value t61159 = G.SIGNS_3885; element(t61159, Jmod((Jmod((num(i_33237->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3754(const Call& c) { (void)c;  return Value(f3754(c[0])); }
// r4 121735
Value f3757(Value n3_33242, Value world_33218, Box* i_33237) { Globals& G = *now_; 
return ({ const Value t61169[] = {get(world_33218, NM(516), SITE(38133)), add(Value(3700.0), n3_33242), i_33237->v}; call(G.hash_268, undefined, t61169, uint32_t(3)); });
}
Value w3757(const Call& c) { (void)c; const Value world_33218 = c.fn->held_()[0]; Box* i_33237 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3757(c[0], world_33218, i_33237)); }
// function 123215
Value w3826(const Call& c) { (void)c;   const Value css12_33767 = c.fn->held_()[0]; const Value mixc18_33768 = c.fn->held_()[1]; const Value tone3_33769 = c.fn->held_()[2]; const Value z_33757 = c.fn->held_()[3]; const Value L5_33766 = c.fn->held_()[4]; const double dim15_33775 = num(c.fn->held_()[5]);  Value q2_33788 = c[0]; 
return ({ const Value t62327[] = {({ const Value t62328[] = {({ const Value t62329[] = {z_33757, ({ const Value t62330 = L5_33766; ({ const Value t62331[] = {q2_33788}; invoke(t62330, NM(193), SITE(38857), t62331, uint32_t(1)); }); })}; call(tone3_33769, undefined, t62329, uint32_t(2)); }), get(L5_33766, NM(104), SITE(38858)), Value(dim15_33775)}; call(mixc18_33768, undefined, t62328, uint32_t(3)); })}; call(css12_33767, undefined, t62327, uint32_t(1)); });
}
// vend 123489
Value f3848(Value K2_33971, Value P15_33972, Value a2_33973, Value s2_33974, double w_33975) { Globals& G = *now_; if (missing(w_33975)) w_33975 = 1.02; 
const Value t62793 = K2_33971; needObject(t62793); Value L5_33976 = get(t62793, NM(207), SITE(39061)); Value f3_33977 = ({ const Value t62794[] = {K2_33971}; call(G.near6_3195, undefined, t62794, uint32_t(1)); }); Value q2_33978 = ({ Value t62796 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t62796, ({ const Value t62795[] = {s2_33974, Value(5.0)}; call(G.mod2_3982, undefined, t62795, uint32_t(2)); })); }); Value n3_33979 = ({ const Value t62797[] = {K2_33971}; call(G.eve3_3928, undefined, t62797, uint32_t(1)); });
if (less(n3_33979, Value(0.03), 1)) {
{
(void)({ const Value t62798[] = {K2_33971, ({ const Value t62799 = P15_33972; ({ const Value t62800[] = {add(a2_33973, Value((w_33975 / 2.0)))}; invoke(t62799, NM(481), SITE(39062), t62800, uint32_t(1)); }); }), ({ const Value t62801 = P15_33972; ({ const Value t62802[] = {Value(1.1)}; invoke(t62801, NM(485), SITE(39063), t62802, uint32_t(1)); }); }), Value((2.2 * num(get(P15_33972, NM(302), SITE(39064))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_33979)))}; call(G.glow3_3199, undefined, t62798, uint32_t(6)); });
}
}
(void)({ const Value t62803 = P15_33972; ({ const Value t62804[] = {a2_33973, Value(0.06), Value(w_33975), Value(1.78), ({ const Value t62805[] = {q2_33978}; call(f3_33977, undefined, t62805, uint32_t(1)); })}; invoke(t62803, NM(488), SITE(39065), t62804, uint32_t(5)); }); });
(void)({ const Value t62806 = P15_33972; ({ const Value t62807[] = {add(a2_33973, Value(0.07)), Value(0.84), Value((w_33975 - 0.14)), Value(0.9), ({ const Value t62808 = K2_33971; ({ const Value t62809[] = {({ const Value t62810 = K2_33971; ({ const Value t62811[] = {({ const Value t62812 = L5_33976; ({ const Value t62813[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t62812, NM(193), SITE(39066), t62813, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_33979}; invoke(t62810, NM(480), SITE(39067), t62811, uint32_t(3)); }); })}; invoke(t62808, NM(479), SITE(39068), t62809, uint32_t(1)); }); })}; invoke(t62806, NM(488), SITE(39069), t62807, uint32_t(5)); }); });
if (less(get(P15_33972, NM(302), SITE(39070)), Value(5.0), 1)) {
{
{ double j_33980 = 0.0;
for (; (j_33980 < 3.0); (j_33980 = (j_33980 + 1.0))) {
{ double e_33981 = 0.0;
for (; (e_33981 < 7.0); (e_33981 = (e_33981 + 1.0))) {
(void)({ const Value t62816 = P15_33972; ({ const Value t62817[] = {({ Value t62818 = add(a2_33973, Value(0.1)); add(t62818, Value(((e_33981 * (w_33975 - 0.2)) / 7.0))); }), Value((0.9 + (j_33980 * 0.28))), Value((((w_33975 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t62819[] = {({ Value t62821 = G.BAND_3915; element(t62821, Jmod(double(i32(num(add(Value(({ double t62820 = (e_33981 * 3.0); (t62820 + (j_33980 * 5.0)); })), s2_33974))) & i32(255.0)), 9.0)); })}; call(f3_33977, undefined, t62819, uint32_t(1)); }), Value(false)}; invoke(t62816, NM(488), SITE(39071), t62817, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62822 = P15_33972; ({ const Value t62823[] = {listed({listed({listed({add(a2_33973, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_33973, Value(w_33975))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_33973, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_33973, Value(w_33975))) - 0.07)), Value(1.44)})})}), ({ const Value t62824 = K2_33971; ({ const Value t62825[] = {G.BLACK21_3911, Value(0.3)}; invoke(t62824, NM(479), SITE(39072), t62825, uint32_t(2)); }); }), Value(0.6)}; invoke(t62822, NM(210), SITE(39073), t62823, uint32_t(3)); }); });
(void)({ const Value t62826 = P15_33972; ({ const Value t62827[] = {add(a2_33973, Value(0.14)), Value(0.2), Value((w_33975 * 0.56)), Value(0.24), ({ const Value t62828[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_33977, undefined, t62828, uint32_t(1)); }), Value(false)}; invoke(t62826, NM(488), SITE(39074), t62827, uint32_t(6)); }); });
(void)({ const Value t62829 = P15_33972; ({ const Value t62830[] = {add(a2_33973, Value((w_33975 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t62831[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_33977, undefined, t62831, uint32_t(1)); }), Value(false)}; invoke(t62829, NM(488), SITE(39075), t62830, uint32_t(6)); }); });
}
}
return undefined;
}
// function 123944
Value w3906(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34286 = c.fn->held_()[0];  Value X_34323 = c[0]; 
return ({ const Value t63770[] = {K2_34286, X_34323}; call(G.lookAt2_3985, undefined, t63770, uint32_t(2)); });
}
// pagoda 124320
Value f3942(Value K2_34557, Value P15_34558, double x_34559, double H7_34560, double n3_34561, Value o_34562) { Globals& G = *now_; if (missing(H7_34560)) H7_34560 = 32.0; if (missing(n3_34561)) n3_34561 = 5.0; if (missing(o_34562)) o_34562 = Value(object()); 
Value f3_34563 = ({ const Value t64265[] = {K2_34557}; call(G.near6_3195, undefined, t64265, uint32_t(1)); }); Value red_34564 = get(o_34562, NM(24), SITE(39778)); Value s2_34565 = ({ const Value t64266 = get(o_34562, NM(103), SITE(39779)); truthy(t64266) ? t64266 : Value(1.0); }); Value tile2_34566 = ({ const Value t64267[] = {({ const Value t64270 = get(o_34562, NM(1778), SITE(39780)); truthy(t64270) ? t64270 : ({ Value t64269 = G.TILE5_4024; element(t64269, ({ const Value t64268[] = {s2_34565, Value(3.0)}; call(G.mod2_3982, undefined, t64268, uint32_t(2)); })); }); })}; call(f3_34563, undefined, t64267, uint32_t(1)); }); double body3_34567 = (H7_34560 * 0.7); double sh4_34568 = (body3_34567 / (n3_34561 + 0.2));
Box* y_34569 = box(Value(1.0));
(void)({ const Value t64271 = P15_34558; ({ const Value t64272[] = {Value((x_34559 - (H7_34560 * 0.15))), Value(0.0), Value((H7_34560 * 0.3)), Value(1.0), ({ const Value t64273[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34563, undefined, t64273, uint32_t(1)); })}; invoke(t64271, NM(488), SITE(39781), t64272, uint32_t(5)); }); });
{ double e_34573 = 0.0;
for (; (e_34573 < n3_34561); (e_34573 = (e_34573 + 1.0))) {
{
double k_34574 = (1.0 - (e_34573 * 0.085)); double w_34575 = ((H7_34560 * 0.19) * k_34574); double h4_34576 = (sh4_34568 * (truthy(e_34573) ? 0.5 : 0.62));
(void)({ const Value t64275 = P15_34558; ({ const Value t64276[] = {Value((x_34559 - (w_34575 / 2.0))), y_34569->v, Value(w_34575), Value(h4_34576), ({ const Value t64277[] = {G.PLASTER4_4026}; call(f3_34563, undefined, t64277, uint32_t(1)); })}; invoke(t64275, NM(488), SITE(39782), t64276, uint32_t(5)); }); });
Value wood5_34577 = ({ const Value t64278[] = {(truthy(red_34564) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34563, undefined, t64278, uint32_t(1)); });
(void)({ const Value t64279 = P15_34558; ({ const Value t64280[] = {({ const Value t64281 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t64282[] = {Value(function(w3943, "", 1, {Value(x_34559), Value(w_34575), Value(reinterpret_cast<uint64_t>(y_34569), 0), Value(h4_34576)}, 2))}; invoke(t64281, NM(16), SITE(39783), t64282, uint32_t(1)); }); }), wood5_34577, Value(Jmax(1.0, (0.3 * num(get(P15_34558, NM(302), SITE(39784))))))}; invoke(t64279, NM(210), SITE(39785), t64280, uint32_t(3)); }); });
(void)({ const Value t64283 = P15_34558; ({ const Value t64284[] = {Value((x_34559 - (w_34575 * 0.16))), y_34569->v, Value((w_34575 * 0.32)), Value((h4_34576 * 0.74)), ({ const Value t64285 = K2_34557; ({ const Value t64286[] = {({ const Value t64287 = K2_34557; ({ const Value t64288[] = {({ const Value t64289 = get(K2_34557, NM(207), SITE(39786)); ({ const Value t64290[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t64289, NM(193), SITE(39787), t64290, uint32_t(1)); }); }), G.WARM25_3909, Value(({ double t64292 = (0.6 * num(({ const Value t64291[] = {K2_34557}; call(G.eve3_3928, undefined, t64291, uint32_t(1)); }))); (t64292 * (truthy(e_34573) ? 0.3 : 1.0)); }))}; invoke(t64287, NM(480), SITE(39788), t64288, uint32_t(3)); }); })}; invoke(t64285, NM(479), SITE(39789), t64286, uint32_t(1)); }); }), Value(false)}; invoke(t64283, NM(488), SITE(39790), t64284, uint32_t(6)); }); });
if (truthy(e_34573)) {
{
(void)({ const Value t64293 = P15_34558; ({ const Value t64294[] = {Value((x_34559 - (w_34575 * 0.66))), Value((num(y_34569->v) - 0.1)), Value((w_34575 * 1.32)), Value(0.24), wood5_34577, Value(false)}; invoke(t64293, NM(488), SITE(39791), t64294, uint32_t(6)); }); });
(void)({ const Value t64295 = P15_34558; ({ const Value t64296[] = {listed({listed({listed({Value((x_34559 - (w_34575 * 0.66))), add(y_34569->v, Value(0.8))}), listed({Value((x_34559 + (w_34575 * 0.66))), add(y_34569->v, Value(0.8))})})}), wood5_34577, Value(1.0)}; invoke(t64295, NM(210), SITE(39792), t64296, uint32_t(3)); }); });
}
}
(void)({ const Value t64297[] = {K2_34557, P15_34558, Value(x_34559), Value((w_34575 * 1.06)), Value((num(add(y_34569->v, Value(h4_34576))) - 0.1)), Value((sh4_34568 * 0.16)), red_34564}; call(G.brackets_4033, undefined, t64297, uint32_t(7)); });
(void)(y_34569->v = add(y_34569->v, Value((h4_34576 + (sh4_34568 * 0.08)))));
(void)({ const Value t64298[] = {K2_34557, P15_34558, Value(x_34559), Value(w_34575), y_34569->v, Value((sh4_34568 * ((e_34573 == (n3_34561 - 1.0)) ? 0.5 : 0.34))), tile2_34566, made(SHAPE(629), {TX(578), Value(((H7_34560 * 0.1) * k_34574)), Value((H7_34560 * 0.013)), Value(0.7), (truthy(red_34564) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof4_3937, undefined, t64298, uint32_t(8)); });
(void)(y_34569->v = ({ Value t64299 = y_34569->v; add(t64299, Value((sh4_34568 * ((e_34573 == (n3_34561 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_34570 = ({ const Value t64300[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_34563, undefined, t64300, uint32_t(1)); }); double top3_34571 = H7_34560; Value l_34572 = Value(array());
(void)({ const Value t64301 = P15_34558; ({ const Value t64302[] = {listed({listed({listed({Value(x_34559), y_34569->v}), listed({Value(x_34559), Value(top3_34571)})})}), q2_34570, Value(Jmax(1.2, (0.22 * num(get(P15_34558, NM(302), SITE(39793))))))}; invoke(t64301, NM(210), SITE(39794), t64302, uint32_t(3)); }); });
{ double e_34579 = 0.0;
for (; (e_34579 < 9.0); (e_34579 = (e_34579 + 1.0))) {
(void)({ const Value t64304 = l_34572; ({ const Value t64305[] = {listed({listed({Value((x_34559 - ((H7_34560 * 0.017) * (1.0 - (e_34579 * 0.05))))), ({ Value t64307 = add(y_34569->v, Value(1.0)); add(t64307, Value((({ double t64306 = ((top3_34571 - num(y_34569->v)) - 3.0); (t64306 * e_34579); }) / 9.0))); })}), listed({Value((x_34559 + ((H7_34560 * 0.017) * (1.0 - (e_34579 * 0.05))))), ({ Value t64309 = add(y_34569->v, Value(1.0)); add(t64309, Value((({ double t64308 = ((top3_34571 - num(y_34569->v)) - 3.0); (t64308 * e_34579); }) / 9.0))); })})})}; invoke(t64304, NM(2), SITE(39795), t64305, uint32_t(1)); }); });
} }
(void)({ const Value t64310 = P15_34558; ({ const Value t64311[] = {l_34572, q2_34570, Value(Jmax(1.0, (0.24 * num(get(P15_34558, NM(302), SITE(39796))))))}; invoke(t64310, NM(210), SITE(39797), t64311, uint32_t(3)); }); });
(void)({ const Value t64312 = P15_34558; ({ const Value t64313[] = {Value(x_34559), Value(top3_34571), Value((H7_34560 * 0.008)), q2_34570, Value(false)}; invoke(t64312, NM(349), SITE(39798), t64313, uint32_t(5)); }); });
return undefined;
}
// function 129834
Value w4111(const Call& c) { (void)c;     Value v_36020 = c[0]; Value i_36021 = c[1]; 
return Value((num(v_36020) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_36021))));
}
// function 130136
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0]; const Value tiled2_36307 = c.fn->held_()[1]; const double j_36292 = num(c.fn->held_()[2]); const Value c2_36305 = c.fn->held_()[3];  Value e_36312 = c[0]; 
return ({ const Value t68211[] = {({ const Value t68212 = sc_36286; ({ const Value t68213[] = {f4156(e_36312, tiled2_36307, j_36292, c2_36305), Value(0.6)}; invoke(t68212, NM(512), SITE(41964), t68213, uint32_t(2)); }); }), get(get(e_36312, NM(1204), SITE(41965)), NM(259), SITE(41966))}; call(G.dim6_4215, undefined, t68211, uint32_t(2)); });
}
// function 130204
Value w4180(const Call& c) { (void)c;   const Value o_36291 = c.fn->held_()[0]; const Value F6_36300 = c.fn->held_()[1];  Value e_36359 = c[0]; 
return listed({get(e_36359, NM(522), SITE(42040)), Value(({ Value t68266 = ({ const Value t68264 = o_36291; ({ const Value t68265[] = {e_36359}; invoke(t68264, NM(7), SITE(42041), t68265, uint32_t(1)); }); }); (num(t68266) / num(get(F6_36300, NM(871), SITE(42042)))); }))});
}
// function 130401
Value w4223(const Call& c) { (void)c;   const Value sc_36580 = c.fn->held_()[0]; const double X_36585 = num(c.fn->held_()[1]); const double z_36586 = num(c.fn->held_()[2]); const Value side8_36583 = c.fn->held_()[3];  Value v_36614 = c[0]; Value i_36615 = c[1]; 
return Value((({ double t68632 = (0.72 * num(v_36614)); (t68632 + (0.28 * num(element(({ const Value t68630 = sc_36580; ({ const Value t68631[] = {Value(X_36585), Value(z_36586), side8_36583}; invoke(t68630, NM(1542), SITE(42347), t68631, uint32_t(3)); }); }), i_36615)))); }) * 0.94));
}
// verge5 135564
Value f4552(double s2_39276, Value i_39247, Value sc_39245, Value out10_39249) { Globals& G = *now_; 
double d_39277 = (s2_39276 - num(get(i_39247, NM(103), SITE(44638)))); Value a3_39278 = add(f4549(Value(s2_39276), sc_39245, out10_39249), Value(0.55)); double b_39279 = (({ Value t72808 = ({ const Value t72807[] = {Value(d_39277)}; call(G.slip_1428, undefined, t72807, uint32_t(1)); }); (num(t72808) * num(get(G.YARD_1743, NM(811), SITE(44639)))); }) - 1.75);
return listed({a3_39278, Value(Jmax(num(a3_39278), b_39279))});
}
// P32 138033
Value f4656(Value t_39922, Value w2_39923, Value y2_39924, double xs_39894, Value z_39895) { 
return listed({Value((xs_39894 + (num(w2_39923) * std::sin(num(t_39922))))), y2_39924, Value((num(z_39895) - (num(w2_39923) * std::cos(num(t_39922)))))});
}
// function 138212
Value w4691(const Call& c) { (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39786 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_40102 = num(c.fn->held_()[2]);  Value q2_40131 = c[0]; 
return listed({element(q2_40131, 0.0), element(q2_40131, 1.0), add(add(B14_39785->v, D11_39786->v), Value(o_40102))});
}
// flat12 138248
Value f4700(Value q2_40164) { 
return (truthy(get(q2_40164, NM(302), SITE(46157))) ? get(get(q2_40164, NM(302), SITE(46147)), NM(117), SITE(46148)) : listed({listed({get(get(q2_40164, NM(103), SITE(46149)), NM(321), SITE(46150)), get(get(q2_40164, NM(103), SITE(46151)), NM(368), SITE(46152)), get(get(q2_40164, NM(103), SITE(46153)), NM(322), SITE(46154)), get(get(q2_40164, NM(103), SITE(46155)), NM(369), SITE(46156))})}));
}
// up6 138651
Value f4754(Value s2_40508, Value lots_40479, Value drawn2_40471, Value ground9_40470, Value off3_40469, Value sg_40473, Value M7_40474, Value cols3_40475, Value sc_40465, Value out10_40467) { 
Value u_40509 = s2_40508;
while (truthy(get(u_40509, NM(176), SITE(46545)))) {
(void)(u_40509 = get(u_40509, NM(176), SITE(46546)));
}
return f4752(Value((num(({ Value t74999 = get(u_40509, NM(321), SITE(46547)); add(t74999, get(u_40509, NM(322), SITE(46548))); })) / 2.0)), lots_40479, drawn2_40471, ground9_40470, off3_40469, sg_40473, M7_40474, cols3_40475, sc_40465, out10_40467);
}
// body 138656
Value w4755(const Call& c) { (void)c;   const Value at19_40477 = c.fn->held_()[0]; const Value out10_40467 = c.fn->held_()[1]; const Value sg_40473 = c.fn->held_()[2]; const Value lots_40479 = c.fn->held_()[3]; const Value drawn2_40471 = c.fn->held_()[4]; const Value ground9_40470 = c.fn->held_()[5]; const Value off3_40469 = c.fn->held_()[6]; const Value M7_40474 = c.fn->held_()[7]; const Value cols3_40475 = c.fn->held_()[8]; const Value sc_40465 = c.fn->held_()[9];  Value s2_40510 = c[0]; 
const Value t75000 = listOf(f4754(s2_40510, lots_40479, drawn2_40471, ground9_40470, off3_40469, sg_40473, M7_40474, cols3_40475, sc_40465, out10_40467)); Value y02_40511 = element(t75000, 0.0); Value d_40512 = element(t75000, 1.0); Value p_40513 = f4749(Value((num(({ Value t75001 = get(s2_40510, NM(321), SITE(46549)); add(t75001, get(s2_40510, NM(322), SITE(46550))); })) / 2.0)), cols3_40475, sc_40465, M7_40474, sg_40473, out10_40467);
return made(SHAPE(711), {Value(function(w4756, "at", 3, {at19_40477, y02_40511, out10_40467, off3_40469, sg_40473, cols3_40475, sc_40465, M7_40474}, 2)), listed({Value(({ double t75002 = (-num(sg_40473)); (t75002 * num(get(p_40513, NM(126), SITE(46551)))); })), Value((num(sg_40473) * num(get(p_40513, NM(186), SITE(46552)))))}), listed({Value((num(sg_40473) * num(get(p_40513, NM(186), SITE(46553))))), Value((num(sg_40473) * num(get(p_40513, NM(126), SITE(46554)))))}), Value((truthy(({ const Value t75007 = ({ const Value t75006 = get(s2_40510, NM(176), SITE(46558)); truthy(t75006) ? t75006 : Value(equal(get(s2_40510, NM(1870), SITE(46559)), TX(2612))); }); truthy(t75007) ? t75007 : Value(equal(get(s2_40510, NM(1870), SITE(46560)), TX(2301))); })) ? 0.0 : ({ double t75005 = ({ double t75004 = (0.3 + ((num(d_40512) * ({ Value t75003 = get(s2_40510, NM(322), SITE(46555)); (num(t75003) - num(get(s2_40510, NM(321), SITE(46556)))); })) / 14.0)); Jmax(t75004, ((num(y02_40511) - f4753(s2_40510, off3_40469, sg_40473, sc_40465, M7_40474, cols3_40475, out10_40467)) + 0.3)); }); (t75005 + Jmax(0.0, num(get(s2_40510, NM(368), SITE(46557))))); })))});
}
// w 138776
Value f4779(Value x_40663, Value P15_40628, Value mid6_40651, Value b_40650, Box* x02_40646, Box* x12_40648, Value g_40654) { 
if (truthy(({ const Value t75198 = get(P15_40628, NM(1059), SITE(46775)); !truthy(t75198) ? t75198 : Value(equal(mid6_40651, null)); }))) {
return ({ const Value t75199 = P15_40628; ({ const Value t75200[] = {x_40663, b_40650}; invoke(t75199, NM(1059), SITE(46776), t75200, uint32_t(2)); }); });
}
Value m3_40664 = ({ const Value t75202 = mid6_40651; !t75202.none() ? t75202 : Value((num(({ Value t75201 = x02_40646->v; add(t75201, x12_40648->v); })) / 2.0)); });
return listed({({ Value t75204 = element(g_40654, 0.0); add(t75204, Value(({ Value t75203 = element(get(P15_40628, NM(1880), SITE(46777)), 0.0); (num(t75203) * (num(x_40663) - num(m3_40664))); }))); }), ({ Value t75206 = element(g_40654, 2.0); add(t75206, Value(({ Value t75205 = element(get(P15_40628, NM(1880), SITE(46778)), 1.0); (num(t75205) * (num(x_40663) - num(m3_40664))); }))); })});
}
// P15 139549
Value f4814(Value X_40893, Value d_40894, Value V5_40871, Value q2_40884) { 
return ({ Value t75778 = ({ const Value t75774 = V5_40871; ({ const Value t75775[] = {get(q2_40884, NM(481), SITE(47176))}; invoke(t75774, NM(481), SITE(47177), t75775, uint32_t(1)); }); }); add(t75778, Value(({ double t75777 = ({ double t75776 = (num(X_40893) - num(get(q2_40884, NM(481), SITE(47178)))); (t75776 * num(get(V5_40871, NM(302), SITE(47179)))); }); (t75777 * f4812(d_40894)); }))); });
}
// t 140531
Value f4918(double x_41586, double y_41587, Value X_41582, Value o_41584, Value out10_41473, Value cache2_41478, Value sc_41471) { 
return ({ double t77130 = (num(X_41582) - 0.05); f4906(Value(t77130), add(o_41584, Value(x_41586)), Value((2.1 + y_41587)), out10_41473, cache2_41478, sc_41471); });
}
// function 140974
Value w4997(const Call& c) { (void)c;   const double M7_42077 = num(c.fn->held_()[0]); const double X_42070 = num(c.fn->held_()[1]); const double r4_42073 = num(c.fn->held_()[2]); const double z_42071 = num(c.fn->held_()[3]); const double b_42074 = num(c.fn->held_()[4]); const Value side8_42072 = c.fn->held_()[5]; const double y_42078 = num(c.fn->held_()[6]); const Value sc_41993 = c.fn->held_()[7]; const Value out10_41997 = c.fn->held_()[8];  Value __42083 = c[0]; Value i_42084 = c[1]; 
double g_42085 = ((num(i_42084) / M7_42077) * 6.2832); double x_42086 = (X_42070 + (r4_42073 * std::cos(g_42085))); double v_42087 = (z_42071 + ((b_42074 * std::sin(g_42085)) * (1.0 + (0.16 * std::sin(((g_42085 * 3.0) + X_42070)))))); Value q2_42088 = f4990(x_42086, Value(v_42087), side8_42072, sc_41993, out10_41997);
return listed({({ const Value t77736 = q2_42088; ({ const Value t77737[] = {add(get(q2_42088, NM(140), SITE(48344)), Value(y_42078))}; invoke(t77736, NM(472), SITE(48345), t77737, uint32_t(1)); }); }), Value(Jmod(x_42086, 4000.0)), Value((num(side8_42072) * v_42087))});
}
// function 144349
Value w5052(const Call& c) { (void)c;   const Value q2_42424 = c.fn->held_()[0];  Value x_42427 = c[0]; 
return Value((Jround((num(x_42427) - num(element(get(q2_42424, NM(7), SITE(48518)), 0.0)))) * 4.0));
}
// draw 144393
Value w5062(const Call& c) { (void)c;   const double tail4_42465 = num(c.fn->held_()[0]); const Value all6_42466 = c.fn->held_()[1];  Value c2_42468 = c[0]; Value k_42469 = c[1]; 
(void)({ const Value t78193 = c2_42468; invoke(t78193, NM(35), SITE(48630), nullptr, uint32_t(0)); });
(void)({ const Value t78194 = c2_42468; ({ const Value t78195[] = {Value((((-tail4_42465) * 100.0) * num(k_42469))), Value(0.0)}; invoke(t78194, NM(187), SITE(48631), t78195, uint32_t(2)); }); });
(void)({ const Value t78196 = all6_42466; ({ const Value t78197[] = {c2_42468, k_42469}; invoke(t78196, NM(451), SITE(48632), t78197, uint32_t(2)); }); });
(void)({ const Value t78198 = c2_42468; invoke(t78198, NM(40), SITE(48633), nullptr, uint32_t(0)); });
return undefined;
}
// function 144472
Value w5084(const Call& c) { (void)c;     Value p_42547 = c[0]; 
return listed({element(p_42547, 0.0), element(p_42547, 1.0)});
}
// ink3 145132
bool f5215(double x_43302, double y_43303, Value d_43296, double sideY_42573, double kS_42572, double S44_42564) { 
return less(element(d_43296, ((((Jround(((sideY_42573 - 3.0) - (y_43303 * kS_42572))) * S44_42564) + Jround(((3.0 * kS_42572) + (x_43302 * kS_42572)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 145211
Value w5223(const Call& c) { (void)c;     Value v_43387 = c[0]; 
return Value((num(v_43387) * 0.001));
}
// function 145616
Value w5278(const Call& c) { (void)c;     Value q2_43659 = c[0]; 
return element(q2_43659, 0.0);
}
// function 146612
Value w5296(const Call& c) { (void)c;   const Value b_43722 = c.fn->held_()[0]; const Value a2_43721 = c.fn->held_()[1];  Value h4_43729 = c[0]; 
return Value(((!equal(get(h4_43729, NM(83), SITE(49699)), TX(1995)) && less(get(h4_43729, NM(60), SITE(49700)), b_43722, 0)) && less(get(h4_43729, NM(129), SITE(49701)), a2_43721, 1)));
}
// bone 152120
Value f5363(Value ax2_44364, Value ay2_44365, Value bx4_44366, Value by3_44367, Value l1_44368, Value l2_44369, Value side8_44370) { Globals& G = *now_; 
double dx_44371 = (num(bx4_44366) - num(ax2_44364)); double dy_44372 = (num(by3_44367) - num(ay2_44365)); double d_44373 = ({ double t81457 = dx_44371; Jhypot(t81457, dy_44372); });
double top3_44374 = (num(add(l1_44368, l2_44369)) - 0.003);
if ((d_44373 > top3_44374)) {
{
double f3_44377 = (top3_44374 / d_44373);
(void)(dx_44371 = (dx_44371 * f3_44377));
(void)(dy_44372 = (dy_44372 * f3_44377));
(void)(d_44373 = top3_44374);
}
}
if ((d_44373 < 0.08)) {
{
(void)(d_44373 = 0.08);
(void)(dy_44372 = (-d_44373));
(void)(dx_44371 = 0.0);
}
}
double a2_44375 = ({ double t81461 = ({ double t81460 = ({ double t81458 = (num(l1_44368) * num(l1_44368)); (t81458 - (num(l2_44369) * num(l2_44369))); }); (t81460 + ({ double t81459 = d_44373; (t81459 * d_44373); })); }); (t81461 / (2.0 * d_44373)); }); double h4_44376 = (std::sqrt(Jmax(0.0, ((num(l1_44368) * num(l1_44368)) - (a2_44375 * a2_44375)))) * num(side8_44370));
(void)({ Value t81465 = G.J3_5079; ({ const Value t81464 = add(ax2_44364, Value(({ double t81463 = ({ double t81462 = (dx_44371 * a2_44375); (t81462 - (dy_44372 * h4_44376)); }); (t81463 / d_44373); }))); put(t81465, Value(0.0), t81464); t81464; }); });
(void)({ Value t81469 = G.J3_5079; ({ const Value t81468 = add(ay2_44365, Value(({ double t81467 = ({ double t81466 = (dy_44372 * a2_44375); (t81466 + (dx_44371 * h4_44376)); }); (t81467 / d_44373); }))); put(t81469, Value(1.0), t81468); t81468; }); });
(void)({ Value t81471 = G.J3_5079; ({ const Value t81470 = add(ax2_44364, Value(dx_44371)); put(t81471, Value(2.0), t81470); t81470; }); });
(void)({ Value t81473 = G.J3_5079; ({ const Value t81472 = add(ay2_44365, Value(dy_44372)); put(t81473, Value(3.0), t81472); t81472; }); });
return undefined;
}
Value w5363(const Call& c) { (void)c;  return Value(f5363(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 154952
Value w5390(const Call& c) { (void)c;     Value v_44617 = c[0]; 
return Value((num(v_44617) * 0.86));
}
// slowed 156701
Value w5418(const Call& c) { Globals& G = *now_; (void)c;     Value g_44719 = c[0]; Value G23_44720 = c[1]; Value t82287 = c[2]; if (t82287.undef()) t82287 = Value(object()); const Value t82288 = t82287; needObject(t82288); Value t82289 = get(t82288, NM(532), SITE(51193)); if (t82289.undef()) t82289 = Value((-1.0)); Value i_44721 = t82289; Value t82290 = get(t82288, NM(87), SITE(51194)); if (t82290.undef()) t82290 = null; Value share9_44722 = t82290; Value t82291 = get(t82288, NM(505), SITE(51195)); if (t82291.undef()) t82291 = Value(0.0); Value wind_44723 = t82291; Value t82292 = get(t82288, NM(2018), SITE(51196)); if (t82292.undef()) t82292 = Value(0.0); Value mm_44724 = t82292; Value t82293 = get(t82288, NM(2019), SITE(51197)); if (t82293.undef()) t82293 = Value(false); Value through_44725 = t82293; 
if (((!truthy(g_44719) || less(lengthOf(g_44719, SITE(51198)), Value(20.0), 0)) || ((((!truthy(through_44725) && !truthy(share9_44722)) && !truthy(wind_44723)) && !truthy(get(G23_44720, NM(2020), SITE(51199)))) && equal(get(G23_44720, NM(183), SITE(51200)), Value(1.0))))) {
return g_44719;
}
Value n3_44726 = lengthOf(g_44719, SITE(51201)); Value V5_44727 = Value(array()); Value A3_44728 = Value(array());
{ double k2_44737 = 0.0;
for (; less(Value(k2_44737), n3_44726, 0); (k2_44737 = (k2_44737 + 1.0))) {
(void)({ const Value t82295 = V5_44727; ({ const Value t82296[] = {Value((({ double t82301 = ({ Value t82298 = element(g_44719, ({ double t82297 = (num(n3_44726) - 1.0); Jmin(t82297, (k2_44737 + 2.0)); })); (num(t82298) - num(element(g_44719, Jmax(0.0, (k2_44737 - 2.0))))); }); (t82301 / ({ double t82300 = ({ double t82299 = (num(n3_44726) - 1.0); Jmin(t82299, (k2_44737 + 2.0)); }); (t82300 - Jmax(0.0, (k2_44737 - 2.0))); })); }) * 10.0))}; invoke(t82295, NM(2), SITE(51202), t82296, uint32_t(1)); }); });
} }
{ double k2_44738 = 0.0;
for (; less(Value(k2_44738), n3_44726, 0); (k2_44738 = (k2_44738 + 1.0))) {
{
double a2_44739 = Jmax(0.0, (k2_44738 - 2.0)); double b_44740 = ({ double t82303 = (num(n3_44726) - 1.0); Jmin(t82303, (k2_44738 + 2.0)); });
(void)({ const Value t82304 = A3_44728; ({ const Value t82305[] = {Value(((({ Value t82306 = element(V5_44727, b_44740); (num(t82306) - num(element(V5_44727, a2_44739))); }) / (b_44740 - a2_44739)) * 10.0))}; invoke(t82304, NM(2), SITE(51203), t82305, uint32_t(1)); }); });
}
} }
double top3_44729 = num(({ const Value t82307 = global(NM(14), SITE(51204)); ({ Arr* t82308 = array(2); t82308->push(Value(5.2)); spread(t82308, ({ const Value t82309 = A3_44728; ({ const Value t82310[] = {Value(0.0), Value(40.0)}; invoke(t82309, NM(74), SITE(51205), t82310, uint32_t(2)); }); })); const Value t82308r = invoke(t82307, NM(130), SITE(51206), t82308->a, uint32_t(t82308->n)); keep(t82308); t82308r; }); })); double go4_44730 = Jmax(0.0, num(({ const Value t82311 = g_44719; ({ const Value t82312[] = {Value(function(w5419, "", 1, {}, 2))}; invoke(t82311, NM(686), SITE(51207), t82312, uint32_t(1)); }); }))); Value out10_44731 = ({ const Value t82313 = g_44719; ({ const Value t82314[] = {Value(0.0), Value((go4_44730 + 1.0))}; invoke(t82313, NM(74), SITE(51208), t82314, uint32_t(2)); }); }); Value end2_44732 = element(g_44719, (num(n3_44726) - 1.0));
Value p_44733 = ({ const Value t82315 = element(out10_44731, go4_44730); !t82315.none() ? t82315 : Value(0.0); }); Value v_44734 = ({ const Value t82316 = element(V5_44727, go4_44730); truthy(t82316) ? t82316 : Value(0.0); }); double k_44735 = go4_44730;
Value lay5_44736 = (truthy(get(G23_44720, NM(2020), SITE(51210))) ? ({ const Value t82317 = Value(function(w5420, "", 1, {Value(top3_44729)}, 2)); ({ const Value t82318[] = {Value((({ double t82321 = ({ Value t82319 = get(G23_44720, NM(2020), SITE(51209)); (num(t82319) * G.HOLD_5189); }); (t82321 * num(({ const Value t82320[] = {i_44721}; call(G.bears2_5190, undefined, t82320, uint32_t(1)); }))); }) * 9.81))}; call(t82317, undefined, t82318, uint32_t(1)); }); }) : Value(function(w5422, "", 2, {Value(top3_44729), G23_44720}, 2)));
while ((less(p_44733, end2_44732, 0) && less(lengthOf(out10_44731, SITE(51211)), Value(1800.0), 0))) {
{
{ double e_44747 = 0.0;
for (; (e_44747 < 5.0); (e_44747 = (e_44747 + 1.0))) {
{
while ((({ double t82323 = k_44735; (t82323 < (num(n3_44726) - 2.0)); }) && ({ Value t82324 = element(V5_44727, k_44735); less(t82324, v_44734, 0); }))) {
(k_44735 = (k_44735 + 1.0));
}
double a2_44748 = ({ double t82333 = ({ double t82331 = ({ double t82327 = Jmax(num(element(A3_44728, k_44735)), 0.05); Jmin(t82327, num(({ const Value t82325[] = {p_44733, (truthy(share9_44722) ? ({ const Value t82326[] = {v_44734}; call(share9_44722, undefined, t82326, uint32_t(1)); }) : Value(1.0))}; call(lay5_44736, undefined, t82325, uint32_t(2)); }))); }); (t82331 - (0.00035 * ({ double t82330 = ({ Value t82328 = add(v_44734, wind_44723); (num(t82328) * std::fabs(num(add(v_44734, wind_44723)))); }); (t82330 - ({ Value t82329 = v_44734; (num(t82329) * num(v_44734)); })); }))); }); (t82333 - ({ double t82332 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_44724)) - 1.0))) * num(v_44734)); (t82332 * num(v_44734)); })); });
(void)(v_44734 = Value(Jmax(1.0, num(add(v_44734, Value((a2_44748 * 0.02)))))));
(void)(p_44733 = ({ Value t82334 = p_44733; add(t82334, Value((num(v_44734) * 0.02))); }));
}
} }
(void)({ const Value t82335 = out10_44731; ({ const Value t82336[] = {p_44733}; invoke(t82335, NM(2), SITE(51212), t82336, uint32_t(1)); }); });
}
}
return out10_44731;
}
// gap3 165213
Value f5486(Value q2_45272, bool rolls_45261) { Globals& G = *now_; 
return ((!truthy(q2_45272) || (!rolls_45261 && !(std::fabs(num(get(q2_45272, NM(302), SITE(51986)))) < 999.0))) ? TX(2921) : (f5485(q2_45272, rolls_45261) ? ({ const Value t83366 = ({ const Value t83365[] = {Value(std::fabs(num(get(q2_45272, NM(302), SITE(51981)))))}; call(G.far6_5476, undefined, t83365, uint32_t(1)); }); ({ const Value t83367[] = {Value(1.0)}; invoke(t83366, NM(437), SITE(51982), t83367, uint32_t(1)); }); }) : (rolls_45261 ? ({ const Value t83368 = Value(std::fabs(num(get(q2_45272, NM(359), SITE(51983))))); ({ const Value t83369[] = {Value(1.0)}; invoke(t83368, NM(437), SITE(51984), t83369, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83370 = std::fabs(num(get(q2_45272, NM(302), SITE(51985)))); (t83370 * (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// function 165689
Value w5527(const Call& c) { (void)c;     const Value t83796 = listOf(c[0]); Value a3_45531 = element(t83796, 0.0); Value b_45532 = element(t83796, 1.0); 
return glue({({ const Value t83797 = a3_45531; ({ const Value t83798[] = {Value(1.0)}; invoke(t83797, NM(437), SITE(52386), t83798, uint32_t(1)); }); }), TX(1), ({ const Value t83799 = b_45532; ({ const Value t83800[] = {Value(1.0)}; invoke(t83799, NM(437), SITE(52387), t83800, uint32_t(1)); }); })});
}
// function 172116
Value w5576(const Call& c) { (void)c;   const Value s2_45812 = c.fn->held_()[0];  Value id_45834 = c[0]; 
return Value(less(get(element(get(s2_45812, NM(2181), SITE(52966)), id_45834), NM(117), SITE(52967)), Value(0.0), 1));
}
// function 171840
Value w5628(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45964 = c.fn->held_()[0]; const Value s2_45962 = c.fn->held_()[1];  Value k2_45966 = c[0]; 
return Value(((({ Value t84697 = get(element(G.KITS_130, k2_45966), NM(6), SITE(53323)); equal(t84697, get(c2_45964, NM(532), SITE(53324))); }) && !truthy(element(f5607(s2_45962), k2_45966))) && f5608(s2_45962, k2_45966)));
}
// function 173302
Value w5690(const Call& c) { (void)c;   const Value l_46157 = c.fn->held_()[0]; const Value x_46159 = c.fn->held_()[1];  Value k2_46167 = c[0]; 
return ({ const bool t85229 = !truthy(element(element(l_46157, k2_46167), 1.0)); t85229 ? Value(t85229) : ({ const Value t85226 = element(l_46157, k2_46167); const Value t85227 = element(t85226, Value(1.0)); ({ const Value t85228[] = {x_46159}; call(t85227, t85226, t85228, uint32_t(1)); }); }); });
}
// may 173404
Value f5722(Value s2_46273, Value c2_46274, Value D11_46228, Value stamp3_46231, Value ready7_46241) { Globals& G = *now_; 
return (!truthy(c2_46274) ? TX(3285) : (!truthy(({ const Value t85362 = D11_46228; ({ const Value t85363[] = {get(c2_46274, NM(532), SITE(53969))}; invoke(t85362, NM(2247), SITE(53970), t85363, uint32_t(1)); }); })) ? TX(3286) : (!truthy(({ Value t85361 = G.SPEED3_5736; element(t85361, ({ const Value t85360[] = {get(c2_46274, NM(532), SITE(53968))}; call(G.bodyOf_127, undefined, t85360, uint32_t(1)); })); })) ? TX(3287) : (({ Value t85359 = get(c2_46274, NM(143), SITE(53967)); less(t85359, ({ const Value t85358[] = {s2_46273}; call(stamp3_46231, undefined, t85358, uint32_t(1)); }), 1); }) ? TX(3141) : (truthy(get(c2_46274, NM(2148), SITE(53966))) ? TX(3288) : (truthy(get(c2_46274, NM(2161), SITE(53965))) ? TX(3289) : (less(get(c2_46274, NM(1628), SITE(53964)), Value(800.0), 0) ? TX(3290) : (!truthy(({ const Value t85357[] = {s2_46273, c2_46274}; call(ready7_46241, undefined, t85357, uint32_t(2)); })) ? TX(3220) : (((less(get(c2_46274, NM(2001), SITE(53961)), Value(16.0), 0) || less(get(c2_46274, NM(2008), SITE(53962)), Value(16.0), 0)) || less(get(c2_46274, NM(2152), SITE(53963)), Value(10.0), 0)) ? TX(3291) : (less(get(get(c2_46274, NM(1845), SITE(53959)), NM(12), SITE(53960)), Value(12.0), 2) ? TX(3292) : TX(2)))))))))));
}
Value w5722(const Call& c) { (void)c; const Value D11_46228 = c.fn->held_()[0]; const Value stamp3_46231 = c.fn->held_()[1]; const Value ready7_46241 = c.fn->held_()[2]; return Value(f5722(c[0], c[1], D11_46228, stamp3_46231, ready7_46241)); }
// function 173420
Value w5732(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46298 = c.fn->held_()[0]; const Value when2_46296 = c.fn->held_()[1]; const Value q2_46299 = c.fn->held_()[2];  Value k2_46301 = c[0]; 
return ({ const bool t85428 = (!truthy(element(get(W9_46298, NM(2251), SITE(54015)), k2_46301)) && equal(get(element(G.BEATS_5735, k2_46301), NM(1126), SITE(54016)), when2_46296)); !t85428 ? Value(t85428) : ({ const Value t85426 = element(G.BEATS_5735, k2_46301); ({ const Value t85427[] = {q2_46299}; invoke(t85426, NM(1336), SITE(54017), t85427, uint32_t(1)); }); }); });
}
// function 173444
Value w5739(const Call& c) { (void)c;   const Value land3_46312 = c.fn->held_()[0];  Value c2_46320 = c[0]; 
return Value(equal(get(c2_46320, NM(104), SITE(54052)), land3_46312));
}
// function 174429
Value w5841(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46674 = c.fn->held_()[0]; const Value s2_46672 = c.fn->held_()[1];  Value i_46685 = c[0]; 
return Value(((!equal(i_46685, Value(15.0)) && ({ Value t86731 = get(element(G.CARS6_5767, i_46685), NM(2178), SITE(55165)); less(t86731, add(t_46674, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5767, i_46685), NM(2261), SITE(55166)), Value(60000.0), 0) || less(get(s2_46672, NM(91), SITE(55167)), Value(35.0), 3))));
}
// finishLadder 176309
Value f5942(Value s2_47076, Value e_47077) { Globals& G = *now_; 
if (truthy(get(e_47077, NM(2266), SITE(56851)))) {
{
(void)({ const Value t88354 = TX(3155); set(e_47077, NM(2391), t88354, SITE(56852)); t88354; });
if (truthy(get(e_47077, NM(2347), SITE(56853)))) {
(void)({ const Value t88355[] = {s2_47076, e_47077, get(e_47077, NM(2347), SITE(56854)), Value(2.0)}; call(G.gain_5980, undefined, t88355, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_47078 = (equal(get(e_47077, NM(1913), SITE(56855)), TX(3307)) || equal(get(e_47077, NM(1913), SITE(56856)), TX(2896)));
if ((!wonIt_47078 && ({ Value t88356 = get(e_47077, NM(2377), SITE(56857)); !equal(t88356, get(e_47077, NM(15), SITE(56858))); }))) {
(void)({ const Value t88357[] = {s2_47076, e_47077, get(e_47077, NM(2347), SITE(56859)), Value(10.0)}; call(G.gain_5980, undefined, t88357, uint32_t(4)); });
}
if (truthy(get(e_47077, NM(2378), SITE(56860)))) {
{
(void)({ const Value t88358 = get(e_47077, NM(2347), SITE(56861)); set(e_47077, NM(2391), t88358, SITE(56862)); t88358; });
(void)({ const Value t88359[] = {s2_47076, e_47077, get(e_47077, NM(2347), SITE(56863)), Value(5.0)}; call(G.gain_5980, undefined, t88359, uint32_t(4)); });
return undefined;
}
}
Value l_47079 = f5903(s2_47076, e_47077, (wonIt_47078 ? TX(3155) : get(e_47077, NM(2347), SITE(56864))));
while (less(lengthOf(l_47079, SITE(56865)), Value(1.0), 1)) {
{
Value next3_47080 = Value(array());
{ double j_47081 = 0.0;
for (; ({ double t88361 = j_47081; less(Value(t88361), lengthOf(l_47079, SITE(56866)), 0); }); (void)(j_47081 = (j_47081 + 2.0))) {
{
Value x_47082 = ({ Value t88362 = l_47079; element(t88362, j_47081); }); Value y_47083 = ({ Value t88363 = l_47079; element(t88363, (j_47081 + 1.0)); }); Value w_47084 = (equal(x_47082, TX(3155)) ? y_47083 : (equal(y_47083, TX(3155)) ? x_47082 : f5907(s2_47076, e_47077, x_47082, y_47083)));
(void)({ const Value t88364[] = {s2_47076, e_47077, w_47084, Value(10.0)}; call(G.gain_5980, undefined, t88364, uint32_t(4)); });
if (((equal(lengthOf(l_47079, SITE(56867)), Value(2.0)) && !equal(x_47082, TX(3155))) && !equal(y_47083, TX(3155)))) {
(void)({ const Value t88365[] = {s2_47076, e_47077, (equal(w_47084, x_47082) ? y_47083 : x_47082), Value(2.0)}; call(G.gain_5980, undefined, t88365, uint32_t(4)); });
}
(void)({ const Value t88366 = next3_47080; ({ const Value t88367[] = {w_47084}; invoke(t88366, NM(2), SITE(56868), t88367, uint32_t(1)); }); });
}
} }
(void)(l_47079 = next3_47080);
}
}
(void)({ const Value t88368 = element(l_47079, 0.0); set(e_47077, NM(2391), t88368, SITE(56869)); t88368; });
(void)({ const Value t88369[] = {s2_47076, e_47077, element(l_47079, 0.0), Value(5.0)}; call(G.gain_5980, undefined, t88369, uint32_t(4)); });
return undefined;
}
// without4 176518
Value f5963(Value s2_47155) { Globals& G = *now_; 
Value swap4_47156 = Value(function(w5964, "swap4", 1, {}, 2)); Value e_47157 = get(s2_47155, NM(2255), SITE(57182));
(void)({ const Value t88688 = get(s2_47155, NM(1516), SITE(57183)); ({ const Value t88689[] = {swap4_47156}; invoke(t88688, NM(21), SITE(57184), t88689, uint32_t(1)); }); });
(void)f5964(get(s2_47155, NM(2103), SITE(57185)));
(void)({ const Value t88692 = ({ const Value t88690 = get(s2_47155, NM(1318), SITE(57186)); ({ const Value t88691[] = {Value(function(w5965, "", 1, {}, 2))}; invoke(t88690, NM(70), SITE(57187), t88691, uint32_t(1)); }); }); set(s2_47155, NM(1318), t88692, SITE(57188)); t88692; });
(void)({ const Value t88696 = ({ const Value t88694 = ({ const Value t88693 = get(s2_47155, NM(2290), SITE(57189)); truthy(t88693) ? t88693 : Value(array()); }); ({ const Value t88695[] = {Value(function(w5966, "", 1, {}, 2))}; invoke(t88694, NM(70), SITE(57190), t88695, uint32_t(1)); }); }); set(s2_47155, NM(2290), t88696, SITE(57191)); t88696; });
(void)({ const Value t88700 = ({ const Value t88698 = ({ const Value t88697 = get(s2_47155, NM(670), SITE(57192)); truthy(t88697) ? t88697 : Value(array()); }); ({ const Value t88699[] = {Value(function(w5967, "", 1, {}, 2))}; invoke(t88698, NM(70), SITE(57193), t88699, uint32_t(1)); }); }); set(s2_47155, NM(670), t88700, SITE(57194)); t88700; });
if (!truthy(get(get(s2_47155, NM(2158), SITE(57195)), NM(632), SITE(57196)))) {
{
(void)({ const double t88701 = 1.0; set(get(s2_47155, NM(2158), SITE(57197)), NM(632), Value(t88701), SITE(57198)); t88701; });
for (Walk t88702(listed({TX(3932), TX(3933), TX(3025), TX(3934), TX(3505), TX(1324)})); t88702.next();) { Value k_47163 = t88702.now();
if (truthy(element(s2_47155, k_47163))) {
(void)({ const Value t88704 = ({ const Value t88703[] = {element(s2_47155, k_47163)}; call(G.renamed_5998, undefined, t88703, uint32_t(1)); }); put(s2_47155, k_47163, t88704); t88704; });
}
}
}
}
if (truthy(({ const Value t88711 = ({ const Value t88705 = e_47157; !truthy(t88705) ? t88705 : Value(equal(get(e_47157, NM(83), SITE(57199)), TX(771))); }); !truthy(t88711) ? t88711 : ({ const Value t88710 = ({ const Value t88706 = G.GONE2_5151; ({ const Value t88707[] = {get(e_47157, NM(1128), SITE(57200))}; invoke(t88706, NM(84), SITE(57201), t88707, uint32_t(1)); }); }); truthy(t88710) ? t88710 : ({ const Value t88708 = G.GONE2_5151; ({ const Value t88709[] = {get(e_47157, NM(2035), SITE(57202))}; invoke(t88708, NM(84), SITE(57203), t88709, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88712 = 5.0; set(e_47157, NM(1128), Value(t88712), SITE(57204)); t88712; });
(void)({ const double t88713 = 23.0; set(e_47157, NM(2035), Value(t88713), SITE(57205)); t88713; });
(void)({ const Value t88716 = ({ const Value t88714 = get(e_47157, NM(2348), SITE(57206)); ({ const Value t88715[] = {Value(function(w5968, "", 1, {}, 2))}; invoke(t88714, NM(16), SITE(57207), t88715, uint32_t(1)); }); }); set(e_47157, NM(2348), t88716, SITE(57208)); t88716; });
}
}
(void)({ const Value t88717 = G.TALE_6025; ({ const Value t88718[] = {s2_47155}; invoke(t88717, NM(1293), SITE(57209), t88718, uint32_t(1)); }); });
return f5548(s2_47155);
}
// function 176602
Value w5998(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_47172 = c.fn->held_()[0];  Value d_47223 = c[0]; 
return lengthOf(({ const Value t88973[] = {car3_47172, d_47223}; call(G.lastRuns_5863, undefined, t88973, uint32_t(2)); }), SITE(57436));
}
// view9 176645
Value w6009(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47245 = c[0]; Value t89035 = c[1]; if (t89035.undef()) t89035 = TX(3167); Value screen5_47246 = t89035; Value arg_47247 = c[2]; 
Value v_47248 = (truthy(get(s2_47245, NM(2222), SITE(57518))) ? ({ const Value t89036 = G.V4_6021; ({ const Value t89037[] = {s2_47245}; invoke(t89036, NM(2222), SITE(57503), t89037, uint32_t(1)); }); }) : (truthy(get(s2_47245, NM(159), SITE(57517))) ? ({ const Value t89038 = G.V4_6021; ({ const Value t89039[] = {s2_47245}; invoke(t89038, NM(1468), SITE(57504), t89039, uint32_t(1)); }); }) : (truthy(get(s2_47245, NM(2255), SITE(57516))) ? (equal(get(get(s2_47245, NM(2255), SITE(57513)), NM(83), SITE(57514)), TX(3298)) ? (equal(get(get(s2_47245, NM(2255), SITE(57507)), NM(1913), SITE(57508)), TX(2398)) ? ({ const Value t89040 = G.WAY6_6023; ({ const Value t89041[] = {s2_47245}; invoke(t89040, NM(2246), SITE(57505), t89041, uint32_t(1)); }); }) : ({ const Value t89042 = G.WAY6_6023; ({ const Value t89043[] = {s2_47245}; invoke(t89042, NM(862), SITE(57506), t89043, uint32_t(1)); }); })) : (equal(get(get(s2_47245, NM(2255), SITE(57511)), NM(1913), SITE(57512)), TX(969)) ? ({ const Value t89044 = G.V4_6021; ({ const Value t89045[] = {s2_47245}; invoke(t89044, NM(49), SITE(57509), t89045, uint32_t(1)); }); }) : ({ const Value t89046 = G.V4_6021; ({ const Value t89047[] = {s2_47245}; invoke(t89046, NM(1975), SITE(57510), t89047, uint32_t(1)); }); }))) : ({ const Value t89049 = ({ const Value t89048 = element(G.V4_6021, screen5_47246); truthy(t89048) ? t89048 : get(G.V4_6021, NM(2136), SITE(57515)); }); ({ const Value t89050[] = {s2_47245, arg_47247}; call(t89049, undefined, t89050, uint32_t(2)); }); }))));
(void)({ const Value t89052 = v_47248; Value t89051 = get(t89052, NM(1998), SITE(57519)); if (!truthy(t89051)) { t89051 = ({ const Value t89053[] = {s2_47245}; call(G.base9_6017, undefined, t89053, uint32_t(1)); }); set(t89052, NM(1998), t89051, SITE(57520)); } t89051; });
(void)({ const Value t89055 = v_47248; Value t89054 = get(t89055, NM(2186), SITE(57521)); if (!truthy(t89054)) { t89054 = Value(array()); set(t89055, NM(2186), t89054, SITE(57522)); } t89054; });
for (Walk t89056(get(v_47248, NM(2186), SITE(57523))); t89056.next();) { Value g_47249 = t89056.now();
(void)({ const Value t89059 = ({ const Value t89057 = get(g_47249, NM(2183), SITE(57524)); ({ const Value t89058[] = {Value(function(w6010, "", 1, {s2_47245}, 2))}; invoke(t89057, NM(16), SITE(57525), t89058, uint32_t(1)); }); }); set(g_47249, NM(2183), t89059, SITE(57526)); t89059; });
}
return v_47248;
}
// function 177506
Value w6026(const Call& c) { (void)c;   const Value d_47339 = c.fn->held_()[0];  Value q2_47348 = c[0]; 
return Value((num(q2_47348) * (0.2 + (0.8 * num(d_47339)))));
}
// function 177705
Value w6053(const Call& c) { (void)c;   const Value p2_47467 = c.fn->held_()[0]; const Value s2_47420 = c.fn->held_()[1];  const Value t89566 = listOf(c[0]); Value a2_47468 = element(t89566, 0.0); Value b_47469 = element(t89566, 1.0); Value u_47470 = element(t89566, 2.0); Value v_47471 = element(t89566, 3.0); Value r4_47472 = element(t89566, 4.0); Value n3_47473 = c[1]; 
return ({ const Value t89567 = p2_47467; ({ const Value t89568[] = {a2_47468, b_47469, Value(function(w6054, "", 1, {u_47470, v_47471, n3_47473, s2_47420}, 2)), r4_47472}; invoke(t89567, NM(638), SITE(57839), t89568, uint32_t(4)); }); });
}
// function 177756
Value w6073(const Call& c) { (void)c;     Value p2_47494 = c[0]; 
return ({ const Value t89634 = p2_47494; ({ const Value t89635[] = {Value(0.033), Value(0.0), Value(function(w6074, "", 1, {}, 2))}; invoke(t89634, NM(638), SITE(57874), t89635, uint32_t(3)); }); });
}
// function 178203
Value w6095(const Call& c) { (void)c;     Value q2_47574 = c[0]; 
return Value((num(element(({ const Value t89816 = q2_47574; ({ const Value t89817[] = {TX(1)}; invoke(t89816, NM(20), SITE(58000), t89817, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 180080
Value w6267(const Call& c) { (void)c;     Value p3_48213 = c[0]; 
(void)({ const Value t91428 = p3_48213; ({ const Value t91429[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4430)}; invoke(t91428, NM(61), SITE(58871), t91429, uint32_t(5)); }); });
(void)({ const Value t91430 = p3_48213; ({ const Value t91431[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4430)}; invoke(t91430, NM(61), SITE(58872), t91431, uint32_t(5)); }); });
(void)({ const Value t91432 = p3_48213; ({ const Value t91433[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4472), Value(0.0)}; invoke(t91432, NM(61), SITE(58873), t91433, uint32_t(6)); }); });
return undefined;
}
// function 180789
Value w6314(const Call& c) { (void)c;   const double L5_48342 = num(c.fn->held_()[0]);  Value p3_48345 = c[0]; 
return ({ const Value t91935 = p3_48345; ({ const Value t91936[] = {Value(0.16), Value(function(w6315, "", 0, {p3_48345, Value(L5_48342)}, 2))}; invoke(t91935, NM(1200), SITE(59149), t91936, uint32_t(2)); }); });
}
// at 182303
Value w6503(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48876 = c.fn->held_()[0]; const Value X_48878 = c.fn->held_()[1];  Value t_48886 = c[0]; 
bool second4_48887 = less(t_48886, Value(6.8), 1); double s2_48888 = (num(t_48886) - 6.8); Value L5_48889 = Value(array()); Value wheels2_48890 = Value(array());
for (Walk t93079(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t93079.next();) { const Value t93080 = listOf(t93079.now()); Value n3_48894 = element(t93080, 0.0); Value a2_48895 = element(t93080, 1.0);
{
const Value t93081 = listOf(f6501(n3_48894, a2_48895, t_48886, X_48878, P15_48876)); Value x_48896 = element(t93081, 0.0); Value u_48897 = element(t93081, 1.0);
if ((less(u_48897, Value(0.0), 2) || less(u_48897, Value(1.0), 3))) {
continue;
}
Value who3_48898 = ({ Value t93082 = listed({TX(3637), TX(4735), TX(4730), TX(4645)}); element(t93082, Jmod(num(n3_48894), 4.0)); });
(void)({ const Value t93083 = L5_48889; ({ const Value t93084[] = {made(SHAPE(1088), {who3_48898, add(TX(76), n3_48894), add(x_48896, Value(0.55)), Value((-1.0)), TX(4736), Value((num(add(x_48896, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1048), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48886})}; invoke(t93083, NM(2), SITE(59861), t93084, uint32_t(1)); }); });
(void)({ const Value t93085 = wheels2_48890; ({ const Value t93086[] = {listed({x_48896, n3_48894})}; invoke(t93085, NM(2), SITE(59862), t93086, uint32_t(1)); }); });
}
}
Value lx2_48891 = (second4_48887 ? ({ Value t93090 = ({ const Value t93087[] = {add(get(P15_48876, NM(526), SITE(59863)), Value(2.6)), add(X_48878, Value(3.6)), ({ const Value t93088[] = {Value(s2_48888), Value(0.0), Value(2.2)}; call(G.S37_6242, undefined, t93088, uint32_t(3)); })}; call(G.mix24_6237, undefined, t93087, uint32_t(3)); }); add(t93090, Value((num(({ const Value t93089[] = {Value(s2_48888), Value(4.2), Value(6.4)}; call(G.S37_6242, undefined, t93089, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48892 = (second4_48887 ? ({ const Value t93091[] = {Value(s2_48888), Value(2.2), Value(4.0)}; call(G.S37_6242, undefined, t93091, uint32_t(3)); }) : Value(0.0)); Value sit2_48893 = made(SHAPE(1089), {TX(4730), TX(4729), Value((num(get(P15_48876, NM(186), SITE(59864))) - 2.62)), Value(1.0), ((Jmod(num(t_48886), 7.0) < 4.0) ? TX(1324) : TX(1467)), Value(Jmod(num(t_48886), 7.0)), TX(1078), TX(4471), Value(0.1), TX(4737)});
if ((Jmod(num(t_48886), 7.0) < 4.0)) {
{
(void)({ const Value t93092 = made(SHAPE(1090), {listed({Value(0.1), Value(0.14)})}); set(sit2_48893, NM(892), t93092, SITE(59865)); t93092; });
(void)({ const Value t93093 = TX(636); set(sit2_48893, NM(84), t93093, SITE(59866)); t93093; });
}
}
return made(SHAPE(1091), {Value(1.0), ({ Arr* t93094 = array(3); t93094->push(sit2_48893); spread(t93094, L5_48889); spread(t93094, (second4_48887 ? listed({made(SHAPE(1083), {TX(3052), add(lx2_48891, Value(1.25)), Value((-1.0)), TX(2387), t_48886, Value(0.72), Value(1.0), TX(4731)})}) : listed({made(SHAPE(1079), {TX(3052), add(X_48878, Value(2.55)), Value((-1.0)), TX(635), t_48886})}))); Value{t93094}; }), listed({Value(function(w6504, "", 1, {X_48878, Value(second4_48887), Value(s2_48888), t_48886}, 2))}), made(SHAPE(8), {up6_48892}), listed({Value(function(w6506, "", 1, {P15_48876}, 2))}), listed({Value(function(w6507, "", 1, {Value(second4_48887), lx2_48891, t_48886, up6_48892, Value(s2_48888), P15_48876, wheels2_48890}, 2))})});
}
// brakes 182675
Value f6568(Value c2_49174) { Globals& G = *now_; 
if (truthy(get(get(c2_49174, NM(678), SITE(60216)), NM(589), SITE(60217)))) {
return f6565(c2_49174);
}
const Value t93648 = c2_49174; needObject(t93648); Value G23_49175 = get(t93648, NM(678), SITE(60218)); Value n3_49176 = get(G23_49175, NM(150), SITE(60219)); Value w_49177 = get(G23_49175, NM(149), SITE(60220)); Value up6_49178 = ({ const Value t93649 = get(c2_49174, NM(145), SITE(60221)); !t93649.none() ? t93649 : Value((equal(get(c2_49174, NM(425), SITE(60222)), TX(3161)) ? 0.5 : 0.2)); }); Value hx7_49179 = get(w_49177, NM(7), SITE(60223)); Value hy2_49180 = add(up6_49178, get(w_49177, NM(61), SITE(60224))); double R6_49181 = (num(get(w_49177, NM(68), SITE(60225))) * 0.72); Value mx_49182 = add(add(hx7_49179, get(w_49177, NM(61), SITE(60226))), Value(0.24)); Value pose4_49183 = (equal(get(c2_49174, NM(425), SITE(60227)), TX(3161)) ? TX(117) : TX(4803)); double fl_49184 = ((num(hx7_49179) - num(get(w_49177, NM(61), SITE(60228)))) - 0.5);
return made(SHAPE(1005), {TX(4395), listed({Value((num(hx7_49179) - 0.1)), Value((0.9 + (num(up6_49178) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_49174, NM(425), SITE(60229)), TX(4395)})}), ({ Arr* t93650 = array(3); spread(t93650, ({ const Value t93651[] = {({ const Value t93652[] = {Value(0.02), Value(0.7)}; call(G.backs2_6078, undefined, t93652, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93651, uint32_t(2)); })); t93650->push(listed({Value(1.93), TX(268)})); spread(t93650, (equal(get(c2_49174, NM(425), SITE(60230)), TX(3161)) ? listed({listed({Value(3.36), TX(2827)}), listed({Value(4.03), TX(4714)})}) : ({ const Value t93653[] = {({ const Value t93654[] = {Value(3.36), Value(4.4)}; call(G.backs2_6078, undefined, t93654, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93653, uint32_t(2)); }))); Value{t93650}; }), Value(function(w6569, "at", 1, {hx7_49179, Value(fl_49184), hy2_49180, Value(R6_49181), c2_49174, mx_49182, pose4_49183, up6_49178, n3_49176, w_49177, G23_49175}, 0))});
}
Value w6568(const Call& c) { (void)c;  return Value(f6568(c[0])); }
// function 183789
Value w6670(const Call& c) { (void)c;   Box* s2_49582 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_49582->v = Value(Jmod((num(s2_49582->v) * 16807.0), 2147483647.0)));
return Value((num(s2_49582->v) / 2147483647.0));
}
// at 185647
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49894 = c.fn->held_()[0]; const double B14_49897 = num(c.fn->held_()[1]); const double A3_49896 = num(c.fn->held_()[2]); const Value d_49891 = c.fn->held_()[3]; const Value P15_49892 = c.fn->held_()[4];  Value t_49900 = c[0]; 
Value o_49901 = made(SHAPE(1184), {TX(4730), add(a2_49894, Value(0.95)), Value((-1.0)), (less(t_49900, Value(B14_49897), 0) ? TX(1380) : TX(1379)), TX(4621), TX(4908), t_49900}); Value y_49902 = ({ Obj* t94877 = object(6); t94877->put(NM(425), TX(3155)); t94877->put(NM(7), a2_49894); t94877->put(NM(370), Value(1.0)); t94877->put(NM(361), (less(t_49900, Value(A3_49896), 0) ? TX(1213) : (less(t_49900, Value((B14_49897 + 1.4)), 0) ? TX(509) : TX(1125)))); t94877->put(NM(174), t_49900); copyInto(t94877, (less(t_49900, Value((B14_49897 + 1.4)), 1) ? made(SHAPE(182), {TX(1078)}) : Value(0.0))); Value{t94877}; });
(void)({ const Value t94878 = ((less(t_49900, Value(B14_49897), 1) && less(t_49900, Value((B14_49897 + 1.4)), 0)) ? made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49900) - B14_49897) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49902, NM(892), t94878, SITE(61048)); t94878; });
if (!truthy(get(y_49902, NM(892), SITE(61049)))) {
(void)eraseName(y_49902, NM(892));
}
if ((less(t_49900, Value(B14_49897), 1) && less(t_49900, Value((B14_49897 + 1.4)), 0))) {
(void)({ const Value t94879 = made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49900) - B14_49897) * 6.0) - 2.0)))))}); set(o_49901, NM(892), t94879, SITE(61050)); t94879; });
}
return ({ Obj* t94880 = object(4); t94880->put(NM(1146), Value(object())); copyInto(t94880, (truthy(({ const Value t94881[] = {t_49900, Value(A3_49896), Value(B14_49897)}; call(G.on12_6413, undefined, t94881, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {listed({o_49901, y_49902})}))); t94880->put(NM(76), made(SHAPE(1177), {({ const Value t94882[] = {get(d_49891, NM(2105), SITE(61051))}; call(G.sec6_6420, undefined, t94882, uint32_t(1)); }), Value(0.0)})); t94880->put(NM(149), (truthy(({ const Value t94883[] = {t_49900, Value(A3_49896), Value(B14_49897)}; call(G.on12_6413, undefined, t94883, uint32_t(3)); })) ? listed({Value(function(w6748, "", 1, {P15_49892, d_49891, t_49900, Value(A3_49896)}, 2))}) : (less(t_49900, Value(B14_49897), 1) ? listed({Value(function(w6749, "", 1, {t_49900, Value(B14_49897), a2_49894}, 2))}) : Value(array())))); Value{t94880}; });
}
// function 185703
Value w6757(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49919 = c.fn->held_()[0]; const double B14_49915 = num(c.fn->held_()[1]); const Value d_49908 = c.fn->held_()[2];  Value p2_49938 = c[0]; 
(void)({ const Value t94925 = p2_49938; ({ const Value t94926[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94925, NM(239), SITE(61077), t94926, uint32_t(3)); }); });
(void)({ const Value t94927 = p2_49938; ({ const Value t94928[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4917), G.INK16_6411, Value(0.012)}; invoke(t94927, NM(61), SITE(61078), t94928, uint32_t(7)); }); });
for (Walk t94929(listed({Value(0.12), Value(0.26), Value(0.4)})); t94929.next();) { Value y_49939 = t94929.now();
(void)({ const Value t94930 = p2_49938; ({ const Value t94931[] = {listed({listed({Value((-0.24)), y_49939}), listed({Value(0.24), y_49939})}), TX(4918), Value(0.012)}; invoke(t94930, NM(117), SITE(61079), t94931, uint32_t(3)); }); });
}
(void)({ const Value t94932 = p2_49938; ({ const Value t94933[] = {TX(4919), Value(0.0), Value(0.3), Value(0.07), TX(4920)}; invoke(t94932, NM(174), SITE(61080), t94933, uint32_t(5)); }); });
(void)({ const Value t94934 = p2_49938; ({ const Value t94935[] = {Value(0.0), Value(0.5), Value(function(w6758, "", 1, {t_49919, Value(B14_49915), d_49908}, 2))}; invoke(t94934, NM(638), SITE(61081), t94935, uint32_t(3)); }); });
if (less(t_49919, Value(B14_49915), 1)) {
(void)({ const Value t94936 = p2_49938; ({ const Value t94937[] = {Value(0.02), Value(0.0), Value(function(w6759, "", 1, {t_49919}, 2))}; invoke(t94936, NM(638), SITE(61082), t94937, uint32_t(3)); }); });
}
return undefined;
}
// frameUp 197710
Value f6900(Value now5_50440) { Globals& G = *now_; 
Value on14_50441 = ({ const Value t96807 = get(G.pad2_7200, NM(220), SITE(62973)); !truthy(t96807) ? t96807 : call(G.inMenu_7169, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96821 = ({ const Value t96820 = on14_50441; !truthy(t96820) ? t96820 : Value(!truthy(({ const Value t96819 = ({ const Value t96812 = ({ const Value t96811 = ({ Value t96809; t96809 = ({ const Value t96810 = G.focusOn_7172; if (t96810.none()) goto L96808; get(t96810, NM(2017), SITE(62974)); }); L96808: t96809; }); !truthy(t96811) ? t96811 : Value(!truthy(get(G.focusOn_7172, NM(2613), SITE(62975)))); }); !truthy(t96812) ? t96812 : get(G.focusOn_7172, NM(2614), SITE(62976)); }); !truthy(t96819) ? t96819 : ({ const Value t96818 = ({ const Value t96813 = call(G.room8_7170, undefined, nullptr, uint32_t(0)); ({ const Value t96814[] = {G.focusOn_7172}; invoke(t96813, NM(2097), SITE(62977), t96814, uint32_t(1)); }); }); truthy(t96818) ? t96818 : ({ const Value t96817 = G.sheet9_7036; !truthy(t96817) ? t96817 : ({ const Value t96815 = G.focusOn_7172; ({ const Value t96816[] = {TX(5203)}; invoke(t96815, NM(2615), SITE(62978), t96816, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96821) ? t96821 : Value(((num(now5_50440) - num(G.lostAt_7180)) > 120.0)); }))) {
{
(void)(G.lostAt_7180 = now5_50440);
Value d_50449 = ({ const Value t96825 = G.focusOn_7172; !truthy(t96825) ? t96825 : ({ const Value t96822 = global(NM(2616), SITE(62979)); ({ const Value t96823[] = {({ Obj* t96824 = object(1); copyInto(t96824, get(G.focusOn_7172, NM(105), SITE(62980))); Value{t96824}; })}; invoke(t96822, NM(2617), SITE(62981), t96823, uint32_t(1)); }); }); }); bool g_50450 = G.grip_7173;
(void)({ const Value t96826[] = {({ const Value t96831 = ({ const Value t96830 = ({ const Value t96829 = G.focusOn_7172; !truthy(t96829) ? t96829 : ({ const Value t96827 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t96828[] = {Value(function(w6901, "", 1, {d_50449}, 2))}; invoke(t96827, NM(208), SITE(62982), t96828, uint32_t(1)); }); }); }); truthy(t96830) ? t96830 : call(G.first3_7185, undefined, nullptr, uint32_t(0)); }); truthy(t96831) ? t96831 : null; })}; call(G.point_7181, undefined, t96826, uint32_t(1)); });
(void)(G.grip_7173 = ((g_50450 && !!truthy(G.focusOn_7172)) && equal(get(G.focusOn_7172, NM(199), SITE(62983)), TX(5204))));
}
}
Value w_50442 = TX(2);
if (truthy(({ const Value t96835 = on14_50441; !truthy(t96835) ? t96835 : ({ Value t96833; t96833 = ({ const Value t96834 = G.focusOn_7172; if (t96834.none()) goto L96832; get(t96834, NM(2017), SITE(62984)); }); L96832: t96833; }); }))) {
{
Value r4_50452 = ({ const Value t96836 = G.focusOn_7172; invoke(t96836, NM(11), SITE(62985), nullptr, uint32_t(0)); }); Value q2_50453 = ({ Value t96838; t96838 = ({ const Value t96840 = ({ const Value t96839[] = {G.focusOn_7172}; call(G.rollOf_7176, undefined, t96839, uint32_t(1)); }); if (t96840.none()) goto L96837; invoke(t96840, NM(11), SITE(62986), nullptr, uint32_t(0)); }); L96837: t96838; }); double x02_50454 = Jmax(1.0, (num(get(r4_50452, NM(12), SITE(62987))) - 4.0)); double x12_50455 = ({ double t96841 = (num(global(NM(9), SITE(62988))) - 1.0); Jmin(t96841, num(add(get(r4_50452, NM(526), SITE(62989)), Value(4.0)))); }); double y02_50456 = ({ double t96843 = ({ Value t96842 = get(r4_50452, NM(13), SITE(62990)); (num(t96842) - (equal(get(G.focusOn_7172, NM(199), SITE(62991)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96843), (truthy(q2_50453) ? (num(get(q2_50453, NM(13), SITE(62992))) - 4.0) : 0.0)); }); double y12_50457 = ({ double t96845 = (num(global(NM(10), SITE(62993))) - 1.0); Value t96846 = ({ Value t96844 = get(r4_50452, NM(2096), SITE(62994)); add(t96844, Value((equal(get(G.focusOn_7172, NM(199), SITE(62995)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96845, num(t96846)), num((truthy(q2_50453) ? add(get(q2_50453, NM(2096), SITE(62996)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96848 = ({ const Value t96847 = get(r4_50452, NM(29), SITE(62997)); !truthy(t96847) ? t96847 : Value(((x12_50455 - x02_50454) > 8.0)); }); !truthy(t96848) ? t96848 : Value(((y12_50457 - y02_50456) > 8.0)); }))) {
(void)(w_50442 = ({ Value t96853 = ({ const Value t96851 = ({ const Value t96849 = listed({Value(x02_50454), Value(y02_50456), Value((x12_50455 - x02_50454)), Value((y12_50457 - y02_50456))}); ({ const Value t96850[] = {get(global(NM(14), SITE(62998)), NM(15), SITE(62999))}; invoke(t96849, NM(16), SITE(63000), t96850, uint32_t(1)); }); }); ({ const Value t96852[] = {TX(67)}; invoke(t96851, NM(17), SITE(63001), t96852, uint32_t(1)); }); }); add(t96853, (G.grip_7173 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96854 = w_50442; equal(t96854, G.framed_7179); })) {
return undefined;
}
(void)(G.framed_7179 = w_50442);
(void)({ Value t96856 = G.FRAME_7178; ({ const bool t96855 = !truthy(w_50442); set(t96856, NM(1167), Value(t96855), SITE(63002)); t96855; }); });
if (!truthy(w_50442)) {
return undefined;
}
const Value t96859 = listOf(({ const Value t96857 = w_50442; ({ const Value t96858[] = {TX(67)}; invoke(t96857, NM(20), SITE(63003), t96858, uint32_t(1)); }); })); Value x_50443 = element(t96859, 0.0); Value y_50444 = element(t96859, 1.0); Value W9_50445 = element(t96859, 2.0); Value H7_50446 = element(t96859, 3.0);
(void)({ const Value t96860 = global(NM(50), SITE(63004)); ({ const Value t96861[] = {get(G.FRAME_7178, NM(22), SITE(63005)), made(SHAPE(1244), {add(x_50443, TX(8)), add(y_50444, TX(8)), add(W9_50445, TX(8)), add(H7_50446, TX(8))})}; invoke(t96860, NM(55), SITE(63006), t96861, uint32_t(2)); }); });
(void)({ const Value t96862 = get(G.FRAME_7178, NM(18), SITE(63007)); ({ const Value t96863[] = {TX(4985), Value(!!G.grip_7173)}; invoke(t96862, NM(19), SITE(63008), t96863, uint32_t(2)); }); });
(void)({ const Value t96864 = get(G.FRAME_7178, NM(18), SITE(63009)); ({ const Value t96865[] = {TX(117), Value(less(y_50444, Value(60.0), 0))}; invoke(t96864, NM(19), SITE(63010), t96865, uint32_t(2)); }); });
(void)({ const Value t96866 = get(G.FRAME_7178, NM(18), SITE(63011)); ({ const Value t96867[] = {TX(2394), Value(equal(get(G.focusOn_7172, NM(199), SITE(63012)), TX(5204)))}; invoke(t96866, NM(19), SITE(63013), t96867, uint32_t(2)); }); });
Value yes_50447 = ({ const Value t96868 = G.pad2_7200; ({ const Value t96869[] = {add(TX(74), ({ const Value t96870 = G.pad2_7200; invoke(t96870, NM(2176), SITE(63014), nullptr, uint32_t(0)); }))}; invoke(t96868, NM(91), SITE(63015), t96869, uint32_t(1)); }); }); Value t_50448 = (truthy(({ const Value t96873[] = {G.focusOn_7172}; call(G.typing_7175, undefined, t96873, uint32_t(1)); })) ? (G.grip_7173 ? glue({TX(5206), yes_50447, TX(5207)}) : glue({yes_50447, TX(5208)})) : ((equal(get(G.focusOn_7172, NM(199), SITE(63016)), TX(5204)) && less(({ const Value t96871 = G.store4_5170; ({ const Value t96872[] = {TX(5211), Value(0.0)}; invoke(t96871, NM(75), SITE(63017), t96872, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7173 ? glue({TX(5209), yes_50447, TX(5207)}) : glue({yes_50447, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7178, NM(2618), SITE(63018)), NM(109), SITE(63019)), t_50448)) {
(void)({ const Value t96874 = t_50448; set(get(G.FRAME_7178, NM(2618), SITE(63020)), NM(109), t96874, SITE(63021)); t96874; });
}
return undefined;
}
// function 12
Value w6941(const Call& c) { (void)c;   const Value no_50591 = c.fn->held_()[0];   
return made(SHAPE(1256), {Value(false), no_50591, no_50591});
}
// of 67
Value w6958(const Call& c) { (void)c; Value self = c.self;    Value kind3_50600 = c[0]; Value v_50601 = c[1]; 
const Value t98021 = listOf(element(get(self, NM(779), SITE(64312)), kind3_50600)); Value k_50602 = element(t98021, 0.0); Value t98022 = element(t98021, 2.0); if (t98022.undef()) t98022 = Value(0.0); Value p_50603 = t98022;
return add(Value((num(v_50601) * num(k_50602))), p_50603);
}
// label 513
Value w7001(const Call& c) { Globals& G = *now_; (void)c;     Value x_50733 = c[0]; Value t_50734 = c[1]; Value px3_50735 = c[2]; Value py2_50736 = c[3]; Value t98464 = c[4]; if (t98464.undef()) t98464 = Value(11.0); Value size2_50737 = t98464; Value t98465 = c[5]; if (t98465.undef()) t98465 = get(G.C_30, NM(215), SITE(64766)); Value color_50738 = t98465; Value t98466 = c[6]; if (t98466.undef()) t98466 = TX(13); Value align_50739 = t98466; Value t98467 = c[7]; if (t98467.undef()) t98467 = Value(500.0); Value w_50740 = t98467; 
(void)({ const Value t98469 = ({ const Value t98468[] = {size2_50737, w_50740}; call(G.F_31, undefined, t98468, uint32_t(2)); }); set(x_50733, NM(26), t98469, SITE(64767)); t98469; });
(void)({ const Value t98470 = color_50738; set(x_50733, NM(27), t98470, SITE(64768)); t98470; });
(void)({ const Value t98471 = align_50739; set(x_50733, NM(31), t98471, SITE(64769)); t98471; });
(void)({ const Value t98472[] = {x_50733, t_50734, px3_50735, py2_50736}; call(G.ink_55, undefined, t98472, uint32_t(4)); });
(void)({ const Value t98473 = TX(13); set(x_50733, NM(31), t98473, SITE(64770)); t98473; });
return undefined;
}
// pos 1144
double f7115(Value q2_51180, Value low9_51168, Value top3_51165, Value cw_51130) { Globals& G = *now_; 
return (num(({ const Value t99375[] = {Value(({ double t99376 = (num(q2_51180) - num(low9_51168)); (t99376 / (num(top3_51165) - num(low9_51168))); }))}; call(G.clamp_34, undefined, t99375, uint32_t(1)); })) * num(cw_51130));
}
// live 1963
Value w7206(const Call& c) { (void)c;   const Value clk2_51410 = c.fn->held_()[0]; const Value clamp67_51412 = c.fn->held_()[1]; const Value water5_51415 = c.fn->held_()[2]; const Value fuel2_51416 = c.fn->held_()[3]; const Value oilP2_51413 = c.fn->held_()[4]; const Value oilT2_51414 = c.fn->held_()[5]; const Value volt2_51418 = c.fn->held_()[6]; const Value SANS3_51424 = c.fn->held_()[7]; const Value SOFT11_51428 = c.fn->held_()[8]; const Value TOP17_51432 = c.fn->held_()[9]; const Value bodyOf3_51422 = c.fn->held_()[10]; const Value U2_51421 = c.fn->held_()[11];  Value p_51702 = c[0]; Value S44_51703 = c[1]; Value D11_51704 = c[2]; Value v_51705 = c[3]; 
Value t_51706 = get(v_51705, NM(174), SITE(66451)); Value R6_51707 = TX(5708);
(void)f7207((-90.0), ({ const Value t100583[] = {t_51706}; call(water5_51415, undefined, t100583, uint32_t(1)); }), clk2_51410, clamp67_51412, p_51702, R6_51707);
(void)f7207(0.0, ({ const Value t100584[] = {t_51706, D11_51704}; call(fuel2_51416, undefined, t100584, uint32_t(2)); }), clk2_51410, clamp67_51412, p_51702, R6_51707);
(void)f7207(90.0, Value((1.0 - num(({ const Value t100585[] = {t_51706}; call(oilP2_51413, undefined, t100585, uint32_t(1)); })))), clk2_51410, clamp67_51412, p_51702, R6_51707);
(void)({ const Value t100586 = p_51702; ({ const Value t100587[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100588[] = {t_51706}; call(oilT2_51414, undefined, t100588, uint32_t(1)); }), R6_51707}; invoke(t100586, NM(2753), SITE(66452), t100587, uint32_t(7)); }); });
if (less(get(v_51705, NM(1992), SITE(66453)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51704, NM(1176), SITE(66454)))) {
(void)({ const double t100589 = 0.0; set(D11_51704, NM(2758), Value(t100589), SITE(66455)); t100589; });
}
(void)({ const Value t100590 = D11_51704; const Value t100592 = get(t100590, NM(2758), SITE(66456)); const Value t100593 = add(t100592, get(v_51705, NM(2649), SITE(66457))); set(t100590, NM(2758), t100593, SITE(66458)); t100593; });
}
}
(void)({ const bool t100594 = less(get(v_51705, NM(1992), SITE(66459)), Value(0.5), 1); set(D11_51704, NM(1176), Value(t100594), SITE(66460)); t100594; });
(void)({ const Value t100595 = p_51702; ({ const Value t100596[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100597 = get(D11_51704, NM(2758), SITE(66461)); truthy(t100597) ? t100597 : Value(0.0); })) / 60.0), 1.0)), R6_51707}; invoke(t100595, NM(2753), SITE(66462), t100596, uint32_t(7)); }); });
(void)({ const Value t100598 = p_51702; ({ const Value t100599[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100600[] = {t_51706}; call(volt2_51418, undefined, t100600, uint32_t(1)); }), R6_51707}; invoke(t100598, NM(2753), SITE(66463), t100599, uint32_t(7)); }); });
(void)f7162(p_51702, get(v_51705, NM(1119), SITE(66464)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51428);
(void)({ const Value t100601 = p_51702; ({ const Value t100602[] = {get(v_51705, NM(38), SITE(66465)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100603 = v_51705; ({ const Value t100604[] = {TX(5695), TX(5709)}; invoke(t100603, NM(190), SITE(66466), t100604, uint32_t(2)); }); }), ({ Obj* t100605 = object(2); copyInto(t100605, SANS3_51424); t100605->put(NM(1961), Value(20.0)); Value{t100605}; })}; invoke(t100601, NM(2747), SITE(66467), t100602, uint32_t(6)); }); });
for (Walk t100606(listed({listed({Value((-11.0)), ({ const Value t100608[] = {Value(((-124.0) + (248.0 * num(f7167(v_51705, f7163(D11_51704, TOP17_51432, bodyOf3_51422), clamp67_51412, U2_51421)))))}; call(clk2_51410, undefined, t100608, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100609 = p_51702; ({ const Value t100610[] = {S44_51703, get(v_51705, NM(0), SITE(66468))}; invoke(t100609, NM(1510), SITE(66469), t100610, uint32_t(2)); }); }), Value(49.0)})})); t100606.next();) { const Value t100607 = listOf(t100606.now()); Value x_51712 = element(t100607, 0.0); Value w_51713 = element(t100607, 1.0); Value L5_51714 = element(t100607, 2.0);
{
(void)({ const Value t100611 = p_51702; ({ const Value t100612[] = {x_51712, Value((-38.0)), w_51713, TX(5537), L5_51714, Value(4.0), R6_51707, Value(0.0)}; invoke(t100611, NM(1520), SITE(66470), t100612, uint32_t(8)); }); });
(void)({ const Value t100613 = p_51702; ({ const Value t100614[] = {x_51712, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100613, NM(349), SITE(66471), t100614, uint32_t(4)); }); });
(void)({ const Value t100615 = p_51702; ({ const Value t100616[] = {x_51712, Value((-38.0)), Value(9.0), Value(1.0), TX(4418)}; invoke(t100615, NM(48), SITE(66472), t100616, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3068
Value w7292(const Call& c) { (void)c;     Value r4_52346 = c[0]; 
return Value((std::ceil(((num(r4_52346) * 1.1) / 1000.0)) * 1000.0));
}
// function 3342
Value w7319(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52524 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52529 = c.fn->held_()[3]; const Value hub2_52530 = c.fn->held_()[4];  Value f3_52531 = c[0]; Value i_52532 = c[1]; 
const Value t102682 = listOf(element(get(self, NM(1262), SITE(67671)), i_52532)); Value X_52533 = element(t102682, 0.0); Value y_52534 = element(t102682, 1.0);
(void)({ const Value t102683 = p_52524; ({ const Value t102684[] = {X_52533, y_52534, ({ const Value t102685[] = {Value(((-56.0) + (112.0 * num(({ const Value t102686[] = {f3_52531, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102686, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102685, uint32_t(1)); }), TX(5566), Value(19.0), Value(2.4), N8_52529, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102683, NM(1520), SITE(67672), t102684, uint32_t(9)); }); });
(void)({ const Value t102687 = p_52524; ({ const Value t102688[] = {X_52533, y_52534, Value(5.4), hub2_52530}; invoke(t102687, NM(349), SITE(67673), t102688, uint32_t(4)); }); });
return undefined;
}
// back 3638
Value w7347(const Call& c) { (void)c;   const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1];  Value p_52722 = c[0]; Value S44_52723 = c[1]; Value D11_52724 = c[2]; 
Value I2_52725 = TX(1897); Value st6_52726 = made(SHAPE(1271), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52727 = get(p_52722, NM(7), SITE(67918));
(void)({ const Value t103106 = p_52722; ({ const Value t103107[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(685), TX(5517), Value(1.2)}; invoke(t103106, NM(509), SITE(67919), t103107, uint32_t(5)); }); });
Value bar4_52728 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t103108 = TX(225); set(x_52727, NM(303), t103108, SITE(67920)); t103108; });
for (Walk t103109(listed({listed({Value(17.0), TX(5527), Value(0.0)}), listed({Value(14.4), ({ const Value t103111 = p_52722; ({ const Value t103112[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6008), TX(670), TX(6124)}; invoke(t103111, NM(335), SITE(67921), t103112, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4809), Value((-3.4))})})); t103109.next();) { const Value t103110 = listOf(t103109.now()); Value w_52729 = element(t103110, 0.0); Value c2_52730 = element(t103110, 1.0); Value o_52731 = element(t103110, 2.0);
{
(void)({ const Value t103113 = c2_52730; set(x_52727, NM(289), t103113, SITE(67922)); t103113; });
(void)({ const Value t103114 = w_52729; set(x_52727, NM(290), t103114, SITE(67923)); t103114; });
(void)({ const Value t103115 = x_52727; invoke(t103115, NM(119), SITE(67924), nullptr, uint32_t(0)); });
{ double i_52732 = 0.0;
for (; ({ double t103117 = i_52732; less(Value(t103117), lengthOf(bar4_52728, SITE(67925)), 0); }); (void)(i_52732 = (i_52732 + 2.0))) {
(void)({ const Value t103118 = x_52727; ({ const Value t103119[] = {element(bar4_52728, i_52732), add(element(bar4_52728, (i_52732 + 1.0)), o_52731)}; invoke(t103118, NM(276), SITE(67926), t103119, uint32_t(2)); }); });
} }
if (!truthy(get(p_52722, NM(66), SITE(67927)))) {
(void)({ const Value t103120 = x_52727; invoke(t103120, NM(291), SITE(67928), nullptr, uint32_t(0)); });
}
}
}
for (Walk t103121(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t103121.next();) { const Value t103122 = listOf(t103121.now()); Value X_52733 = element(t103122, 0.0); Value Y_52734 = element(t103122, 1.0); Value r4_52735 = element(t103122, 2.0);
{
(void)({ const Value t103123 = p_52722; ({ const Value t103124[] = {X_52733, Y_52734, r4_52735, TX(5517)}; invoke(t103123, NM(349), SITE(67929), t103124, uint32_t(4)); }); });
(void)({ const Value t103125 = p_52722; ({ const Value t103126[] = {X_52733, Y_52734, Value((num(r4_52735) - 1.2)), ({ const Value t103127 = p_52722; ({ const Value t103128[] = {Value(0.0), Value((num(Y_52734) - num(r4_52735))), Value(0.0), add(Y_52734, r4_52735), TX(5903), TX(5790), TX(5773)}; invoke(t103127, NM(335), SITE(67930), t103128, uint32_t(7)); }); })}; invoke(t103125, NM(349), SITE(67931), t103126, uint32_t(4)); }); });
(void)({ const Value t103129 = p_52722; ({ const Value t103130[] = {X_52733, Y_52734, Value((num(r4_52735) - 7.0)), TX(5551)}; invoke(t103129, NM(349), SITE(67932), t103130, uint32_t(4)); }); });
}
}
(void)({ const Value t103131 = p_52722; ({ const Value t103132[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6125), TX(6126)}; invoke(t103131, NM(930), SITE(67933), t103132, uint32_t(5)); }); });
(void)({ const Value t103133[] = {p_52722, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1338), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52726, I2_52725, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51440, undefined, t103133, uint32_t(6)); });
(void)({ const Value t103134 = p_52722; ({ const Value t103135[] = {get(U2_51421, NM(126), SITE(67934)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4834)}; invoke(t103134, NM(440), SITE(67935), t103135, uint32_t(5)); }); });
(void)({ const Value t103136 = p_52722; ({ const Value t103137[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5527)}; invoke(t103136, NM(930), SITE(67936), t103137, uint32_t(5)); }); });
(void)({ const Value t103138 = p_52722; ({ const Value t103139[] = {S44_52723, get(S44_52723, NM(24), SITE(67937)), get(S44_52723, NM(130), SITE(67938)), Value(50.0), Value(4.0), TX(6066)}; invoke(t103138, NM(1121), SITE(67939), t103139, uint32_t(6)); }); });
(void)({ const Value t103140 = p_52722; ({ const Value t103141[] = {S44_52723, Value(56.0), made(SHAPE(1300), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5481), TX(6127), TX(6127)})})}; invoke(t103140, NM(2748), SITE(67940), t103141, uint32_t(3)); }); });
(void)({ const Value t103142 = p_52722; ({ const Value t103143[] = {S44_52723, Value(38.5), Value(11.0), TX(5481), made(SHAPE(1298), {st6_52726, TX(5795)})}; invoke(t103142, NM(2749), SITE(67941), t103143, uint32_t(5)); }); });
(void)({ const Value t103144 = p_52722; ({ const Value t103145[] = {add(TX(5781), get(S44_52723, NM(2750), SITE(67942))), Value(84.0), Value((-15.0)), Value(6.4), TX(6128), made(SHAPE(1301), {Value(44.0)})}; invoke(t103144, NM(440), SITE(67943), t103145, uint32_t(6)); }); });
(void)({ const Value t103146 = p_52722; ({ const Value t103147[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t103148 = p_52722; ({ const Value t103149[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5875), TX(685)}; invoke(t103148, NM(335), SITE(67944), t103149, uint32_t(6)); }); }), TX(5517), Value(1.2)}; invoke(t103146, NM(488), SITE(67945), t103147, uint32_t(8)); }); });
for (Walk t103150(listed({Value((-23.0)), Value(23.0)})); t103150.next();) { Value X_52736 = t103150.now();
{
(void)({ const Value t103151 = p_52722; ({ const Value t103152[] = {X_52736, Value(87.0), Value(4.2), TX(6129)}; invoke(t103151, NM(349), SITE(67946), t103152, uint32_t(4)); }); });
(void)({ const Value t103153 = p_52722; ({ const Value t103154[] = {X_52736, Value(87.0), Value(2.0), TX(5527)}; invoke(t103153, NM(349), SITE(67947), t103154, uint32_t(4)); }); });
}
}
return undefined;
}
// function 4312
Value w7356(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52763 = c.fn->held_()[0];  Value k_52764 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52764), NM(1145), SITE(68009)), place9_52763) || equal(get(element(G.KITS_130, k_52764), NM(1316), SITE(68010)), place9_52763)));
}
// figs 4457
Value w7375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_52862 = c[0]; Value px3_52863 = c[1]; Value py2_52864 = c[2]; Box* h4_52865 = box(c[3]); Value color_52866 = c[4]; Value t103392 = c[5]; if (t103392.undef()) t103392 = Value(object()); Value st6_52867 = t103392; Value t103393 = c[6]; if (t103393.undef()) t103393 = Value(0.0); Value rot_52868 = t103393; 
if (truthy(({ const Value t103394 = self; ({ const Value t103395[] = {px3_52863, py2_52864}; invoke(t103394, NM(1144), SITE(68109), t103395, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(751), SITE(68110)))) {
(void)({ const Value t103396 = self; ({ const Value t103397[] = {s2_52862, px3_52863, py2_52864}; invoke(t103396, NM(2198), SITE(68111), t103397, uint32_t(3)); }); });
}
(void)(s2_52862 = Value(toStr(s2_52862)));
Value x_52869 = get(self, NM(7), SITE(68112)); const Value t103398 = st6_52867; needObject(t103398); Value t103399 = get(t103398, NM(4), SITE(68113)); if (t103399.undef()) t103399 = Value(0.6); Value w_52870 = t103399; Value t103400 = get(t103398, NM(174), SITE(68114)); if (t103400.undef()) t103400 = Value(0.14); Value t_52871 = t103400; Value t103401 = get(t103398, NM(61), SITE(68115)); if (t103401.undef()) t103401 = Value(1.0); Value r4_52872 = t103401; Value t103402 = get(t103398, NM(2725), SITE(68116)); if (t103402.undef()) t103402 = Value(0.0); Value sl_52873 = t103402; Value t103403 = get(t103398, NM(359), SITE(68117)); if (t103403.undef()) t103403 = Value(0.24); Value gap3_52874 = t103403; Value t103404 = get(t103398, NM(440), SITE(68118)); if (t103404.undef()) t103404 = TX(241); Value cap5_52875 = t103404; Value t103405 = get(t103398, NM(1961), SITE(68119)); if (t103405.undef()) t103405 = Value(0.0); Value fit5_52876 = t103405; Value t103406 = get(t103398, NM(1310), SITE(68120)); if (t103406.undef()) t103406 = Value(0.0); Value jit_52877 = t103406; Value t103407 = get(t103398, NM(265), SITE(68121)); if (t103407.undef()) t103407 = Value(0.0); Value al_52878 = t103407;
(void)(h4_52865->v = Value(({ Value t103408 = h4_52865->v; Jmax(num(t103408), (7.0 / num(get(self, NM(152), SITE(68122))))); })));
double G23_52880 = (num(gap3_52874) * num(h4_52865->v));
double total2_52881 = (-G23_52880);
for (Walk t103409(s2_52862); t103409.next();) { Value c2_52889 = t103409.now();
(void)(total2_52881 = ({ double t103410 = total2_52881; (t103410 + (f7376(c2_52889, t_52871, r4_52872, w_52870, h4_52865) + G23_52880)); }));
}
double outer2_52882 = ({ double t103411 = total2_52881; (t103411 + (num(t_52871) * num(h4_52865->v))); }); double sx_52883 = (truthy(fit5_52876) ? Jmin(1.0, (num(fit5_52876) / outer2_52882)) : 1.0);
(void)({ const Value t103412 = x_52869; invoke(t103412, NM(35), SITE(68123), nullptr, uint32_t(0)); });
(void)({ const Value t103413 = x_52869; ({ const Value t103414[] = {px3_52863, py2_52864}; invoke(t103413, NM(187), SITE(68124), t103414, uint32_t(2)); }); });
if (truthy(rot_52868)) {
(void)({ const Value t103415 = x_52869; ({ const Value t103416[] = {rot_52868}; invoke(t103415, NM(279), SITE(68125), t103416, uint32_t(1)); }); });
}
if (truthy(sl_52873)) {
(void)({ const Value t103417 = x_52869; ({ const Value t103418[] = {Value(1.0), Value(0.0), Value((-num(sl_52873))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103417, NM(1536), SITE(68126), t103418, uint32_t(6)); }); });
}
(void)({ const Value t103419 = x_52869; ({ const Value t103420[] = {Value(sx_52883), Value(1.0)}; invoke(t103419, NM(188), SITE(68127), t103420, uint32_t(2)); }); });
double p_52884 = (truthy(al_52878) ? (less(al_52878, Value(0.0), 1) ? ({ double t103421 = (-total2_52881); (t103421 - ((num(t_52871) * num(h4_52865->v)) / 2.0)); }) : ((num(t_52871) * num(h4_52865->v)) / 2.0)) : ((-total2_52881) / 2.0));
double p0_52885 = p_52884;
(void)({ const Value t103422 = color_52866; set(x_52869, NM(289), t103422, SITE(68128)); t103422; });
(void)({ const double t103423 = (num(t_52871) * num(h4_52865->v)); set(x_52869, NM(290), Value(t103423), SITE(68129)); t103423; });
(void)({ const Value t103424 = cap5_52875; set(x_52869, NM(325), t103424, SITE(68130)); t103424; });
(void)({ const Value t103425 = ((less(r4_52872, Value(0.5), 1) || equal(cap5_52875, TX(225))) ? TX(225) : TX(1792)); set(x_52869, NM(303), t103425, SITE(68131)); t103425; });
(void)({ const double t103426 = 3.0; set(x_52869, NM(2766), Value(t103426), SITE(68132)); t103426; });
(void)({ const Value t103427 = x_52869; invoke(t103427, NM(119), SITE(68133), nullptr, uint32_t(0)); });
double ih_52886 = ({ Value t103428 = h4_52865->v; (num(t103428) * (1.0 - num(t_52871))); }); double T6_52887 = ((-ih_52886) / 2.0);
for (Walk t103429(s2_52862); t103429.next();) { Value c2_52890 = t103429.now();
{
double cw_52891 = f7376(c2_52890, t_52871, r4_52872, w_52870, h4_52865); double L5_52892 = ({ double t103430 = p_52884; (t103430 + ((equal(c2_52890, TX(4905)) && less(r4_52872, Value(0.5), 1)) ? ((-cw_52891) * 0.12) : 0.0)); });
for (Walk t103431(({ const Value t103433 = element(G.GL_140, c2_52890); truthy(t103433) ? t103433 : Value(array()); })); t103431.next();) { const Value t103432 = listOf(t103431.now()); Value shut3_52893 = element(t103432, 0.0); Value q2_52894 = tail(t103432, 1);
{
double n3_52895 = (num(lengthOf(q2_52894, SITE(68134))) / 2.0);
(void)({ const Value t103434 = x_52869; ({ const Value t103435[] = {Value(f7377(0.0, L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)), Value(f7378(0.0, T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865))}; invoke(t103434, NM(326), SITE(68135), t103435, uint32_t(2)); }); });
{ double i_52900 = 1.0;
for (; (i_52900 < (n3_52895 - 1.0)); (i_52900 = (i_52900 + 1.0))) {
{
if (truthy(element(G.SHARP_141, c2_52890))) {
{
(void)({ const Value t103437 = x_52869; ({ const Value t103438[] = {Value(f7377(i_52900, L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)), Value(f7378(i_52900, T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865))}; invoke(t103437, NM(276), SITE(68136), t103438, uint32_t(2)); }); });
continue;
}
}
double a2_52901 = ({ double t103441 = ({ double t103439 = f7377(i_52900, L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865); (t103439 - f7377((i_52900 - 1.0), L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)); }); Jhypot(t103441, ({ double t103440 = f7378(i_52900, T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865); (t103440 - f7378((i_52900 - 1.0), T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865)); })); }); double b_52902 = ({ double t103444 = ({ double t103442 = f7377((i_52900 + 1.0), L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865); (t103442 - f7377(i_52900, L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)); }); Jhypot(t103444, ({ double t103443 = f7378((i_52900 + 1.0), T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865); (t103443 - f7378(i_52900, T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865)); })); }); bool sharp_52903 = (((equal(c2_52890, TX(5972)) && (i_52900 > 3.0)) || ((equal(c2_52890, TX(5972)) && (i_52900 == 3.0)) && less(r4_52872, Value(0.5), 0))) || (equal(c2_52890, TX(5894)) && (i_52900 < 3.0)));
(void)({ const Value t103445 = x_52869; ({ const Value t103446[] = {Value(f7377(i_52900, L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)), Value(f7378(i_52900, T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865)), Value(f7377((i_52900 + 1.0), L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)), Value(f7378((i_52900 + 1.0), T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865)), Value((sharp_52903 ? 0.0 : (num(r4_52872) * Jmin(Jmin(Jmin((cw_52891 * 0.5), (ih_52886 * 0.27)), (a2_52901 * 0.98)), (b_52902 * 0.98)))))}; invoke(t103445, NM(2767), SITE(68137), t103446, uint32_t(5)); }); });
}
} }
(void)({ const Value t103447 = x_52869; ({ const Value t103448[] = {Value(f7377((n3_52895 - 1.0), L5_52892, q2_52894, cw_52891, jit_52877, px3_52863, h4_52865)), Value(f7378((n3_52895 - 1.0), T6_52887, q2_52894, ih_52886, jit_52877, py2_52864, h4_52865))}; invoke(t103447, NM(276), SITE(68138), t103448, uint32_t(2)); }); });
if (truthy(shut3_52893)) {
(void)({ const Value t103449 = x_52869; invoke(t103449, NM(277), SITE(68139), nullptr, uint32_t(0)); });
}
}
}
(void)(p_52884 = (p_52884 + (cw_52891 + G23_52880)));
}
}
(void)({ const Value t103450 = x_52869; invoke(t103450, NM(291), SITE(68140), nullptr, uint32_t(0)); });
(void)({ Value t103452; t103452 = ({ const Value t103453 = _Pen_52826->v; const Value t103454 = get(t103453, NM(717), SITE(68141)); if (t103454.none()) goto L103451; ({ const Value t103455[] = {x_52869, s2_52862, Value((p0_52885 - ((num(t_52871) * num(h4_52865->v)) / 2.0))), Value(((-num(h4_52865->v)) / 2.0)), Value(outer2_52882), h4_52865->v}; call(t103454, t103453, t103455, uint32_t(6)); }); }); L103451: t103452; });
(void)({ const Value t103456 = x_52869; invoke(t103456, NM(40), SITE(68142), nullptr, uint32_t(0)); });
return Value((outer2_52882 * sx_52883));
}
// disc 4977
Value w7440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53285 = c[0]; Value py2_53286 = c[1]; Value r4_53287 = c[2]; Value c2_53288 = c[3]; 
if (truthy(({ const Value t104107 = c2_53288; !truthy(t104107) ? t104107 : Value(equal(get(self, NM(947), SITE(68583)), c2_53288)); }))) {
{
(void)({ const Value t104108 = self; ({ const Value t104109[] = {px3_53285, py2_53286, r4_53287, TX(5765), TX(5766)}; invoke(t104108, NM(930), SITE(68584), t104109, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t104117 = ({ const Value t104113 = get(self, NM(2773), SITE(68585)); truthy(t104113) ? t104113 : ({ const Value t104112 = get(self, NM(36), SITE(68586)); !truthy(t104112) ? t104112 : ({ const Value t104110 = self; ({ const Value t104111[] = {px3_53285, py2_53286}; invoke(t104110, NM(159), SITE(68587), t104111, uint32_t(2)); }); }); }); }); truthy(t104117) ? t104117 : Value(((equal(Value(kindOf(c2_53288)), TX(495)) && less(r4_53287, Value(4.0), 0)) && (less(get(({ const Value t104114[] = {c2_53288}; call(G.hue_149, undefined, t104114, uint32_t(1)); }), NM(117), SITE(68588)), Value(0.88), 1) || (less(get(({ const Value t104115[] = {c2_53288}; call(G.hue_149, undefined, t104115, uint32_t(1)); }), NM(103), SITE(68589)), Value(0.5), 1) && less(get(({ const Value t104116[] = {c2_53288}; call(G.hue_149, undefined, t104116, uint32_t(1)); }), NM(117), SITE(68590)), Value(0.3), 1))))); }))) {
(void)({ const Value t104118[] = {px3_53285, py2_53286, r4_53287, (equal(Value(kindOf(c2_53288)), TX(495)) ? ({ const Value t104119 = self; ({ const Value t104120[] = {c2_53288}; invoke(t104119, NM(186), SITE(68591), t104120, uint32_t(1)); }); }) : c2_53288)}; call(superGet(HOMECLASS, NM(349), false, self), self, t104118, uint32_t(4)); });
}
return undefined;
}
// way 8615
Value w7813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(288), SITE(72608))) ? TX(6798) : (truthy(({ const Value t109108 = ({ const Value t109107 = ({ const Value t109103 = regex(TX(6800), ""); ({ const Value t109104[] = {get(global(NM(2815), SITE(72600)), NM(636), SITE(72601))}; invoke(t109103, NM(72), SITE(72602), t109104, uint32_t(1)); }); }); !truthy(t109107) ? t109107 : ({ const Value t109105 = get(global(NM(2815), SITE(72603)), NM(2816), SITE(72604)); ({ const Value t109106[] = {TX(6801)}; invoke(t109105, NM(201), SITE(72605), t109106, uint32_t(1)); }); }); }); !truthy(t109108) ? t109108 : Value(!equal(get(global(NM(2815), SITE(72606)), NM(2817), SITE(72607)), TX(6802))); })) ? TX(6799) : (truthy(get(global(NM(421), SITE(72598)), NM(2814), SITE(72599))) ? TX(3554) : TX(2))));
}
// parts2 8912
Value w7858(const Call& c) { Globals& G = *now_; (void)c;     Value A3_55198 = c[0]; Value s2_55199 = c[1]; Value key7_55200 = c[2]; 
if (!truthy(A3_55198)) {
return G.START_252;
}
Value M7_55201 = get(A3_55198, NM(173), SITE(72999)); Value sky3_55202 = get(M7_55201, NM(544), SITE(73000)); double land3_55203 = ({ double t109520 = (0.67 * num(({ const Value t109518[] = {get(M7_55201, NM(450), SITE(73001)), Value((num(s2_55199) - 30.0)), add(s2_55199, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109518, uint32_t(4)); }))); (t109520 + (0.33 * num(({ const Value t109519[] = {get(M7_55201, NM(53), SITE(73002)), Value((num(s2_55199) - 30.0)), add(s2_55199, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109519, uint32_t(4)); })))); }); bool up6_55204 = less(get(M7_55201, NM(1974), SITE(73003)), Value(0.0), 1);
Value v_55205 = listed({Value((equal(get(M7_55201, NM(2866), SITE(73004)), null) ? 0.0 : 1.0)), Value((up6_55204 ? land3_55203 : 0.0)), (up6_55204 ? ({ const Value t109521[] = {get(M7_55201, NM(450), SITE(73005)), Value((num(s2_55199) - 30.0)), add(s2_55199, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109521, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_55202) ? 0.0 : (truthy(element(get(sky3_55202, NM(152), SITE(73007)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109522 = get(sky3_55202, NM(2867), SITE(73006)); truthy(t109522) ? t109522 : Value(0.0); })))))), Value((truthy(({ Value t109524; t109524 = ({ const Value t109527 = ({ const Value t109525 = get(M7_55201, NM(1516), SITE(73008)); ({ const Value t109526[] = {key7_55200}; invoke(t109525, NM(75), SITE(73009), t109526, uint32_t(1)); }); }); if (t109527.none()) goto L109523; get(t109527, NM(815), SITE(73010)); }); L109523: t109524; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_55198, NM(4), SITE(73011)), NM(457), SITE(73012)))) {
return ({ const Value t109528 = G.WORDS_251; ({ const Value t109529[] = {Value(function(w7859, "", 2, {v_55205}, 2))}; invoke(t109528, NM(16), SITE(73013), t109529, uint32_t(1)); }); });
}
return ({ const Value t109530 = G.WORDS_251; ({ const Value t109531[] = {Value(function(w7860, "", 2, {v_55205}, 2))}; invoke(t109530, NM(16), SITE(73014), t109531, uint32_t(1)); }); });
}
// over 12066
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56486 = c[0]; 
(void)({ const Value t112227 = P15_56486; ({ const Value t112228[] = {({ const Value t112229[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx3_445, undefined, t112229, uint32_t(5)); }), TX(152)}; invoke(t112227, NM(116), SITE(74408), t112228, uint32_t(2)); }); });
(void)({ Arr* t112230 = array(5); t112230->push(P15_56486); t112230->push(Value(50.0)); t112230->push(Value(152.0)); t112230->push(Value(163.0)); spread(t112230, (equal(get(get(P15_56486, NM(171), SITE(74411)), NM(829), SITE(74412)), TX(731)) ? get(G.LTS_482, NM(2888), SITE(74409)) : get(G.LTS_482, NM(2889), SITE(74410)))); const Value t112230r = call(G.beam_479, undefined, t112230->a, uint32_t(t112230->n)); keep(t112230); t112230r; });
return undefined;
}
// back 12933
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56648 = c[0]; 
(void)({ const Value t113196 = P15_56648; ({ const Value t113197[] = {({ const Value t113198[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t113198, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t113196, NM(117), SITE(74681), t113197, uint32_t(4)); }); });
(void)({ const Value t113199 = P15_56648; ({ const Value t113200[] = {({ const Value t113201[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t113201, uint32_t(5)); }), TX(119)}; invoke(t113199, NM(129), SITE(74682), t113200, uint32_t(2)); }); });
(void)({ const Value t113202[] = {P15_56648, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t113202, uint32_t(5)); });
(void)({ const Value t113203[] = {P15_56648, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7040), Value(true), Value(1.2), TX(119)}; call(G.lam_7283, undefined, t113203, uint32_t(6)); });
(void)({ const Value t113204 = P15_56648; ({ const Value t113205[] = {({ const Value t113206[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t113206, uint32_t(5)); }), TX(119)}; invoke(t113204, NM(116), SITE(74683), t113205, uint32_t(2)); }); });
(void)({ const Value t113207[] = {P15_56648, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7287, undefined, t113207, uint32_t(4)); });
(void)({ const Value t113208 = P15_56648; ({ const Value t113209[] = {({ const Value t113210[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t113210, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t113208, NM(116), SITE(74684), t113209, uint32_t(3)); }); });
(void)({ const Value t113211 = P15_56648; ({ const Value t113212[] = {TX(7049), Value(2.6), TX(119), Value(1.0)}; invoke(t113211, NM(117), SITE(74685), t113212, uint32_t(4)); }); });
(void)({ const Value t113213[] = {P15_56648, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t113213, uint32_t(4)); });
return undefined;
}
// nose 13511
Value w8251(const Call& c) { (void)c;   const Value q2_56739 = c.fn->held_()[0];  Value P15_56740 = c[0]; 
(void)({ Value t113850 = get(q2_56739, NM(103), SITE(74857)); f119(P15_56740, t113850, get(q2_56739, NM(2755), SITE(74858))); });
return undefined;
}
// first 13992
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56812 = c[0]; Value back6_56813 = c[1]; 
if (truthy(back6_56813)) {
{
Value c2_56814 = ({ const Value t114214[] = {Value((-119.0)), Value(120.0), Value(119.0), Value(296.0), Value(10.0)}; call(G.bx3_445, undefined, t114214, uint32_t(5)); });
(void)({ const Value t114215 = P15_56812; ({ const Value t114216[] = {c2_56814, TX(165)}; invoke(t114215, NM(116), SITE(74969), t114216, uint32_t(2)); }); });
(void)({ const Value t114217 = P15_56812; ({ const Value t114218[] = {c2_56814, Value(240.0), Value(296.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114217, NM(127), SITE(74970), t114218, uint32_t(4)); }); });
(void)({ const Value t114219[] = {P15_56812, ({ const Value t114220[] = {Value((-60.0)), Value(254.0), Value(60.0), Value(282.0), Value(4.0)}; call(G.bx3_445, undefined, t114220, uint32_t(5)); }), Value(254.0), Value(282.0), Value(2.0)}; call(G.one_488, undefined, t114219, uint32_t(5)); });
Value b_56815 = ({ const Value t114221[] = {Value((-146.0)), Value(14.0), Value(146.0), Value(100.0), Value(6.0)}; call(G.bx3_445, undefined, t114221, uint32_t(5)); });
(void)({ const Value t114222 = P15_56812; ({ const Value t114223[] = {b_56815, listed({Value(190.0), Value(110.0), Value(30.0)})}; invoke(t114222, NM(116), SITE(74971), t114223, uint32_t(2)); }); });
(void)({ const Value t114224 = P15_56812; ({ const Value t114225[] = {b_56815, Value(14.0), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114224, NM(127), SITE(74972), t114225, uint32_t(4)); }); });
}
}
for (Walk t114226(listed({Value(60.0)})); t114226.next();) { Value x_56816 = t114226.now();
{
(void)({ const Value t114227 = P15_56812; ({ const Value t114228[] = {({ const Value t114229[] = {Value((num(x_56816) - 7.0)), Value(296.0), add(x_56816, Value(7.0)), Value(302.0), Value(1.0)}; call(G.bx3_445, undefined, t114229, uint32_t(5)); }), TX(119)}; invoke(t114227, NM(129), SITE(74973), t114228, uint32_t(2)); }); });
(void)({ const Value t114230 = P15_56812; ({ const Value t114231[] = {({ const Value t114232[] = {Value((num(x_56816) - 6.0)), Value(301.0), add(x_56816, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114232, uint32_t(5)); }), TX(149)}; invoke(t114230, NM(129), SITE(74974), t114231, uint32_t(2)); }); });
(void)({ const Value t114233 = P15_56812; ({ const Value t114234[] = {({ const Value t114235[] = {Value((num(x_56816) - 6.0)), Value(301.0), add(x_56816, Value(6.0)), Value(318.0), Value(5.0)}; call(G.bx3_445, undefined, t114235, uint32_t(5)); }), Value(301.0), Value(318.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114233, NM(135), SITE(74975), t114234, uint32_t(4)); }); });
}
}
if (!truthy(back6_56813)) {
(void)({ const Value t114236 = P15_56812; ({ const Value t114237[] = {({ const Value t114238[] = {Value((-122.0)), Value(106.0), Value(122.0), Value(250.0)}; call(G.bx3_445, undefined, t114238, uint32_t(4)); }), TX(120)}; invoke(t114236, NM(116), SITE(74976), t114237, uint32_t(2)); }); });
}
return undefined;
}
// first 15798
Value w8418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57192 = c[0]; Value back6_57193 = c[1]; 
(void)({ const Value t116336[] = {P15_57192, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire_562, undefined, t116336, uint32_t(4)); });
(void)({ const Value t116337 = P15_57192; ({ const Value t116338[] = {TX(7229), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t116337, NM(129), SITE(75712), t116338, uint32_t(2)); }); });
(void)({ const Value t116339 = P15_57192; ({ const Value t116340[] = {TX(7230), Value(4.0), TX(152), Value(1.0)}; invoke(t116339, NM(128), SITE(75713), t116340, uint32_t(4)); }); });
(void)({ const Value t116341 = P15_57192; ({ const Value t116342[] = {TX(7231), Value(2.6), TX(152), Value(1.0)}; invoke(t116341, NM(117), SITE(75714), t116342, uint32_t(4)); }); });
Value e_57194 = ({ const Value t116343[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov3_446, undefined, t116343, uint32_t(4)); });
(void)f8419(P15_57192, e_57194, back6_57193);
(void)({ const Value t116344 = P15_57192; ({ const Value t116345[] = {TX(7232), Value(1.6), TX(152), Value(1.0)}; invoke(t116344, NM(117), SITE(75715), t116345, uint32_t(4)); }); });
(void)({ const Value t116346 = P15_57192; ({ const Value t116347[] = {({ const Value t116348[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx3_445, undefined, t116348, uint32_t(5)); }), TX(92)}; invoke(t116346, NM(116), SITE(75716), t116347, uint32_t(2)); }); });
if (!truthy(back6_57193)) {
{
for (Walk t116349(listed({Value((-34.0)), Value(34.0)})); t116349.next();) { Value x_57198 = t116349.now();
(void)f142(P15_57192, x_57198, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t116350 = P15_57192; ({ const Value t116351[] = {({ const Value t116352[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116352, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116350, NM(129), SITE(75717), t116351, uint32_t(2)); }); });
(void)({ const Value t116353 = P15_57192; ({ const Value t116354[] = {({ const Value t116355[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx3_445, undefined, t116355, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t116353, NM(129), SITE(75718), t116354, uint32_t(2)); }); });
(void)({ const Value t116356 = P15_57192; ({ const Value t116357[] = {({ const Value t116358[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t116358, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t116356, NM(116), SITE(75719), t116357, uint32_t(2)); }); });
(void)({ const Value t116359 = P15_57192; ({ const Value t116360[] = {({ const Value t116361[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t116361, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t116359, NM(116), SITE(75720), t116360, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 16931
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57431 = c[0]; 
Value d_57432 = ({ const Value t118223[] = {TX(7590)}; call(G.s_576, undefined, t118223, uint32_t(1)); });
(void)({ const Value t118224 = P15_57431; ({ const Value t118225[] = {d_57432}; invoke(t118224, NM(116), SITE(76336), t118225, uint32_t(1)); }); });
(void)({ const Value t118226 = P15_57431; ({ const Value t118227[] = {d_57432, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118226, NM(127), SITE(76337), t118227, uint32_t(4)); }); });
return undefined;
}
// dash 18300
Value w8532(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57793 = c[0]; 
Value HIDE2_57794 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57796 = ({ const Value t121009[] = {TX(8115)}; call(G.s_576, undefined, t121009, uint32_t(1)); });
(void)({ const Value t121010 = P15_57793; ({ const Value t121011[] = {T6_57796, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t121010, NM(116), SITE(77313), t121011, uint32_t(2)); }); });
(void)({ const Value t121012 = P15_57793; ({ const Value t121013[] = {T6_57796, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t121012, NM(127), SITE(77314), t121013, uint32_t(4)); }); });
Value Q6_57797 = ({ const Value t121014[] = {TX(8116)}; call(G.s_576, undefined, t121014, uint32_t(1)); });
(void)({ const Value t121015 = P15_57793; ({ const Value t121016[] = {Q6_57797, HIDE2_57794}; invoke(t121015, NM(116), SITE(77315), t121016, uint32_t(2)); }); });
(void)({ const Value t121017 = P15_57793; ({ const Value t121018[] = {Q6_57797, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t121017, NM(127), SITE(77316), t121018, uint32_t(4)); }); });
(void)({ const Value t121019 = P15_57793; ({ const Value t121020[] = {({ const Value t121021[] = {TX(8117)}; call(G.s_576, undefined, t121021, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t121019, NM(117), SITE(77317), t121020, uint32_t(4)); }); });
Value Z7_57798 = ({ const Value t121022[] = {TX(8118)}; call(G.s_576, undefined, t121022, uint32_t(1)); });
(void)({ const Value t121023 = P15_57793; ({ const Value t121024[] = {Z7_57798, HIDE2_57794}; invoke(t121023, NM(116), SITE(77318), t121024, uint32_t(2)); }); });
(void)({ const Value t121025 = P15_57793; ({ const Value t121026[] = {Z7_57798, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t121025, NM(127), SITE(77319), t121026, uint32_t(4)); }); });
Value Y_57799 = ({ const Value t121027[] = {TX(8119)}; call(G.s_576, undefined, t121027, uint32_t(1)); });
(void)({ const Value t121028 = P15_57793; ({ const Value t121029[] = {Y_57799, TX(152)}; invoke(t121028, NM(116), SITE(77320), t121029, uint32_t(2)); }); });
(void)({ const Value t121030 = P15_57793; ({ const Value t121031[] = {Y_57799, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t121030, NM(127), SITE(77321), t121031, uint32_t(4)); }); });
(void)({ const Value t121032 = P15_57793; ({ const Value t121033[] = {({ const Value t121034[] = {TX(8120)}; call(G.s_576, undefined, t121034, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121032, NM(116), SITE(77322), t121033, uint32_t(2)); }); });
(void)({ const Value t121035 = P15_57793; ({ const Value t121036[] = {({ const Value t121037[] = {TX(8121)}; call(G.s_576, undefined, t121037, uint32_t(1)); }), HIDE2_57794, Value(0.85)}; invoke(t121035, NM(116), SITE(77323), t121036, uint32_t(3)); }); });
(void)({ const Value t121038 = P15_57793; ({ const Value t121039[] = {({ const Value t121040[] = {TX(8122)}; call(G.s_576, undefined, t121040, uint32_t(1)); }), TX(70)}; invoke(t121038, NM(116), SITE(77324), t121039, uint32_t(2)); }); });
{ double q2_57807 = 0.0;
for (; (q2_57807 < 14.0); (q2_57807 = (q2_57807 + 1.0))) {
{ double k_57808 = 0.0;
for (; (k_57808 < 4.0); (k_57808 = (k_57808 + 1.0))) {
{
double x_57809 = (57.2 + (q2_57807 * 1.9)); double y_57810 = ({ double t121044 = ({ double t121043 = ((-25.2) - (k_57808 * 1.9)); (t121043 - (Jmod(q2_57807, 2.0) * 0.95)); }); (t121044 + (q2_57807 * 0.05)); });
if (((y_57810 > (-30.8)) && (x_57809 < 69.6))) {
(void)({ const Value t121045 = P15_57793; ({ const Value t121046[] = {({ const Value t121047[] = {Value(x_57809), Value(y_57810), Value(0.85)}; call(G.ring_579, undefined, t121047, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t121045, NM(117), SITE(77325), t121046, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t121048 = P15_57793; ({ const Value t121049[] = {({ const Value t121050[] = {TX(8123)}; call(G.s_576, undefined, t121050, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t121048, NM(116), SITE(77326), t121049, uint32_t(2)); }); });
(void)f8533(47.6, (-29.6), 6.6, P15_57793);
(void)f8533(75.6, (-27.6), 5.0, P15_57793);
(void)f8533((-43.0), (-31.6), 6.4, P15_57793);
for (Walk t121051(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t121051.next();) { const Value t121052 = listOf(t121051.now()); Value x_57811 = element(t121052, 0.0); Value y_57812 = element(t121052, 1.0); Value w_57813 = element(t121052, 2.0);
{
(void)({ const Value t121053 = P15_57793; ({ const Value t121054[] = {({ const Value t121055[] = {x_57811, y_57812, w_57813, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t121055, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t121053, NM(116), SITE(77327), t121054, uint32_t(2)); }); });
(void)({ const Value t121056 = P15_57793; ({ const Value t121057[] = {({ const Value t121058[] = {x_57811, y_57812, w_57813, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t121058, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121056, NM(117), SITE(77328), t121057, uint32_t(4)); }); });
(void)({ const Value t121059 = P15_57793; ({ const Value t121060[] = {({ const Value t121061[] = {x_57811, y_57812, Value((num(w_57813) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t121061, uint32_t(5)); }), TX(70)}; invoke(t121059, NM(116), SITE(77329), t121060, uint32_t(2)); }); });
(void)({ const Value t121062 = P15_57793; ({ const Value t121063[] = {glue({TX(89), x_57811, TX(1), Value((num(y_57812) - 1.9)), TX(8124)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t121062, NM(117), SITE(77330), t121063, uint32_t(4)); }); });
for (Walk t121064(listed({Value((-1.0)), Value(1.0)})); t121064.next();) { Value k_57814 = t121064.now();
{
(void)({ const Value t121065 = P15_57793; ({ const Value t121066[] = {({ const Value t121067[] = {add(x_57811, Value((num(k_57814) * ((num(w_57813) / 2.0) - 3.0)))), y_57812, Value(2.6)}; call(G.ring_579, undefined, t121067, uint32_t(3)); }), TX(152)}; invoke(t121065, NM(116), SITE(77331), t121066, uint32_t(2)); }); });
(void)({ const Value t121068 = P15_57793; ({ const Value t121069[] = {({ const Value t121070[] = {add(x_57811, Value((num(k_57814) * ((num(w_57813) / 2.0) - 3.0)))), y_57812, Value(1.9)}; call(G.ring_579, undefined, t121070, uint32_t(3)); }), TX(70)}; invoke(t121068, NM(116), SITE(77332), t121069, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t121071 = P15_57793; ({ const Value t121072[] = {({ const Value t121073[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t121073, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t121071, NM(116), SITE(77333), t121072, uint32_t(2)); }); });
(void)({ const Value t121074 = P15_57793; ({ const Value t121075[] = {({ const Value t121076[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t121076, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121074, NM(117), SITE(77334), t121075, uint32_t(4)); }); });
for (Walk t121077(listed({Value(58.0), Value(82.0)})); t121077.next();) { Value x_57815 = t121077.now();
{
(void)({ const Value t121078 = P15_57793; ({ const Value t121079[] = {({ const Value t121080[] = {x_57815, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t121080, uint32_t(3)); }), TX(152)}; invoke(t121078, NM(116), SITE(77335), t121079, uint32_t(2)); }); });
(void)({ const Value t121081 = P15_57793; ({ const Value t121082[] = {({ const Value t121083[] = {x_57815, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t121083, uint32_t(3)); }), TX(70)}; invoke(t121081, NM(116), SITE(77336), t121082, uint32_t(2)); }); });
}
}
for (Walk t121084(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t121084.next();) { Value x_57816 = t121084.now();
(void)({ const Value t121085 = P15_57793; ({ const Value t121086[] = {glue({TX(89), Value((num(x_57816) - 1.0)), TX(8125)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t121085, NM(117), SITE(77337), t121086, uint32_t(4)); }); });
}
Value H7_57800 = ({ const Value t121087[] = {TX(8126)}; call(G.m_577, undefined, t121087, uint32_t(1)); });
(void)({ const Value t121088 = P15_57793; ({ const Value t121089[] = {H7_57800, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121088, NM(116), SITE(77338), t121089, uint32_t(2)); }); });
(void)({ const Value t121090 = P15_57793; ({ const Value t121091[] = {H7_57800, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t121090, NM(127), SITE(77339), t121091, uint32_t(4)); }); });
(void)({ const Value t121092 = P15_57793; ({ const Value t121093[] = {({ const Value t121094[] = {TX(8127)}; call(G.s_576, undefined, t121094, uint32_t(1)); }), Value(0.8), HIDE2_57794, Value(0.9)}; invoke(t121092, NM(128), SITE(77340), t121093, uint32_t(4)); }); });
Value I2_57801 = ({ const Value t121095[] = {TX(8128)}; call(G.s_576, undefined, t121095, uint32_t(1)); });
(void)({ const Value t121096 = P15_57793; ({ const Value t121097[] = {I2_57801, TX(70)}; invoke(t121096, NM(129), SITE(77341), t121097, uint32_t(2)); }); });
(void)({ const Value t121098 = P15_57793; ({ const Value t121099[] = {({ const Value t121100[] = {TX(8129)}; call(G.s_576, undefined, t121100, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t121098, NM(129), SITE(77342), t121099, uint32_t(2)); }); });
(void)({ const Value t121101 = P15_57793; ({ const Value t121102[] = {({ const Value t121103[] = {TX(8129)}; call(G.s_576, undefined, t121103, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t121101, NM(135), SITE(77343), t121102, uint32_t(4)); }); });
(void)({ const Value t121104 = P15_57793; ({ const Value t121105[] = {({ const Value t121106[] = {TX(8130)}; call(G.s_576, undefined, t121106, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t121104, NM(129), SITE(77344), t121105, uint32_t(2)); }); });
(void)({ const Value t121107 = P15_57793; ({ const Value t121108[] = {({ const Value t121109[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121109, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t121107, NM(116), SITE(77345), t121108, uint32_t(2)); }); });
(void)({ const Value t121110 = P15_57793; ({ const Value t121111[] = {({ const Value t121112[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121112, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t121110, NM(127), SITE(77346), t121111, uint32_t(4)); }); });
(void)({ const Value t121113 = P15_57793; ({ const Value t121114[] = {({ const Value t121115[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t121115, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121113, NM(117), SITE(77347), t121114, uint32_t(4)); }); });
(void)({ const Value t121116 = P15_57793; ({ const Value t121117[] = {({ const Value t121118[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t121118, uint32_t(3)); }), TX(70)}; invoke(t121116, NM(116), SITE(77348), t121117, uint32_t(2)); }); });
(void)({ const Value t121119 = P15_57793; ({ const Value t121120[] = {({ const Value t121121[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t121121, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t121119, NM(117), SITE(77349), t121120, uint32_t(4)); }); });
(void)({ const Value t121122 = P15_57793; ({ const Value t121123[] = {({ const Value t121124[] = {TX(8131)}; call(G.s_576, undefined, t121124, uint32_t(1)); }), TX(70)}; invoke(t121122, NM(116), SITE(77350), t121123, uint32_t(2)); }); });
(void)({ const Value t121125 = P15_57793; ({ const Value t121126[] = {({ const Value t121127[] = {TX(8132)}; call(G.s_576, undefined, t121127, uint32_t(1)); }), TX(70)}; invoke(t121125, NM(116), SITE(77351), t121126, uint32_t(2)); }); });
(void)({ const Value t121128 = P15_57793; ({ const Value t121129[] = {({ const Value t121130[] = {TX(8133)}; call(G.s_576, undefined, t121130, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t121128, NM(116), SITE(77352), t121129, uint32_t(2)); }); });
return undefined;
}
// q2 19725
Value f8576(double t_57964, Value b_57965, double r4_57966, double w_57967, Value J4_57960, Value n3_57961) { Globals& G = *now_; 
return ({ const Value t121480[] = {({ const Value t121481[] = {({ const Value t121482[] = {get(J4_57960, NM(246), SITE(77524)), get(J4_57960, NM(145), SITE(77525)), Value((num(get(G.BODY_624, NM(247), SITE(77526))) * t_57964))}; call(G.add_626, undefined, t121482, uint32_t(3)); }), n3_57961, b_57965}; call(G.add_626, undefined, t121481, uint32_t(3)); }), Value(r4_57966), Value(w_57967)}; call(G.st_636, undefined, t121480, uint32_t(3)); });
}
// function 20214
Value w8635(const Call& c) { (void)c;     Value q2_58118 = c[0]; 
return ({ const Value t121801 = ({ const Value t121799 = q2_58118; ({ const Value t121800[] = {TX(1)}; invoke(t121799, NM(20), SITE(77714), t121800, uint32_t(1)); }); }); ({ const Value t121802[] = {global(NM(305), SITE(77715))}; invoke(t121801, NM(16), SITE(77716), t121802, uint32_t(1)); }); });
}
// rear 26762
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58660 = c[0]; 
(void)({ const Value t125085 = P15_58660; ({ const Value t125086[] = {({ const Value t125087[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box4_742, undefined, t125087, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t125085, NM(127), SITE(78891), t125086, uint32_t(4)); }); });
(void)({ const Value t125088 = P15_58660; ({ const Value t125089[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t125088, NM(150), SITE(78892), t125089, uint32_t(3)); }); });
(void)({ const Value t125090 = P15_58660; ({ const Value t125091[] = {({ const Value t125092[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box4_742, undefined, t125092, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t125090, NM(127), SITE(78893), t125091, uint32_t(4)); }); });
(void)({ const Value t125093 = P15_58660; ({ const Value t125094[] = {({ const Value t125095[] = {TX(8717)}; call(G.shut_739, undefined, t125095, uint32_t(1)); }), TX(128)}; invoke(t125093, NM(116), SITE(78894), t125094, uint32_t(2)); }); });
(void)({ const Value t125096 = P15_58660; ({ const Value t125097[] = {({ const Value t125098[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov4_741, undefined, t125098, uint32_t(4)); }), TX(70)}; invoke(t125096, NM(116), SITE(78895), t125097, uint32_t(2)); }); });
Value b_58661 = ({ const Value t125099[] = {TX(8718)}; call(G.half_737, undefined, t125099, uint32_t(1)); });
(void)({ const Value t125100[] = {P15_58660, b_58661, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint_744, undefined, t125100, uint32_t(6)); });
(void)({ const Value t125101 = P15_58660; ({ const Value t125102[] = {({ const Value t125103[] = {TX(8719)}; call(G.half_737, undefined, t125103, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.25), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t125101, NM(127), SITE(78896), t125102, uint32_t(4)); }); });
(void)({ const Value t125104 = P15_58660; ({ const Value t125105[] = {({ const Value t125106[] = {TX(8720)}; call(G.arch_738, undefined, t125106, uint32_t(1)); }), Value(0.7), TX(116), Value(0.55)}; invoke(t125104, NM(117), SITE(78897), t125105, uint32_t(4)); }); });
(void)({ const Value t125107 = P15_58660; ({ const Value t125108[] = {({ const Value t125109[] = {TX(8721)}; call(G.arch_738, undefined, t125109, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t125107, NM(117), SITE(78898), t125108, uint32_t(4)); }); });
(void)({ const Value t125110[] = {P15_58660, ({ const Value t125111[] = {TX(8722)}; call(G.half_737, undefined, t125111, uint32_t(1)); }), ({ const Value t125112[] = {TX(8723)}; call(G.half_737, undefined, t125112, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane2_746, undefined, t125110, uint32_t(5)); });
(void)({ const Value t125113 = P15_58660; ({ const Value t125114[] = {({ const Value t125115[] = {TX(8724)}; call(G.arch_738, undefined, t125115, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125113, NM(117), SITE(78899), t125114, uint32_t(4)); }); });
(void)({ const Value t125116 = P15_58660; ({ const Value t125117[] = {({ const Value t125118[] = {TX(8725)}; call(G.half_737, undefined, t125118, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t125116, NM(127), SITE(78900), t125117, uint32_t(4)); }); });
(void)({ const Value t125119 = P15_58660; ({ const Value t125120[] = {({ const Value t125121[] = {TX(8726)}; call(G.run2_740, undefined, t125121, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t125119, NM(128), SITE(78901), t125120, uint32_t(4)); }); });
(void)({ const Value t125122 = P15_58660; ({ const Value t125123[] = {({ const Value t125124[] = {TX(8727)}; call(G.half_737, undefined, t125124, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(1974), Value(0.35)})})}; invoke(t125122, NM(127), SITE(78902), t125123, uint32_t(4)); }); });
(void)({ const Value t125125 = P15_58660; ({ const Value t125126[] = {({ const Value t125127[] = {TX(8728)}; call(G.arch_738, undefined, t125127, uint32_t(1)); }), Value(0.4), TX(123), Value(0.35)}; invoke(t125125, NM(117), SITE(78903), t125126, uint32_t(4)); }); });
(void)({ const Value t125128 = P15_58660; ({ const Value t125129[] = {({ const Value t125130[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov4_741, undefined, t125130, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125128, NM(127), SITE(78904), t125129, uint32_t(4)); }); });
(void)({ const Value t125131 = P15_58660; ({ const Value t125132[] = {({ const Value t125133[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov4_741, undefined, t125133, uint32_t(3)); }), TX(70)}; invoke(t125131, NM(116), SITE(78905), t125132, uint32_t(2)); }); });
(void)({ const Value t125134 = P15_58660; ({ const Value t125135[] = {({ const Value t125136[] = {TX(8729)}; call(G.shut_739, undefined, t125136, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125134, NM(129), SITE(78906), t125135, uint32_t(2)); }); });
(void)({ const Value t125137 = P15_58660; ({ const Value t125138[] = {({ const Value t125139[] = {TX(8730)}; call(G.shut_739, undefined, t125139, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t125137, NM(135), SITE(78907), t125138, uint32_t(4)); }); });
(void)({ const Value t125140 = P15_58660; ({ const Value t125141[] = {TX(143), ({ const Value t125142[] = {TX(8731)}; call(G.shut_739, undefined, t125142, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t125140, NM(133), SITE(78908), t125141, uint32_t(3)); }); });
(void)({ const Value t125143 = P15_58660; ({ const Value t125144[] = {TX(60), ({ const Value t125145[] = {TX(8732)}; call(G.shut_739, undefined, t125145, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t125143, NM(133), SITE(78909), t125144, uint32_t(3)); }); });
(void)({ const Value t125146 = P15_58660; ({ const Value t125147[] = {TX(279), ({ const Value t125148[] = {TX(8733)}; call(G.shut_739, undefined, t125148, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t125146, NM(133), SITE(78910), t125147, uint32_t(3)); }); });
(void)({ const Value t125149 = P15_58660; ({ const Value t125150[] = {({ const Value t125151[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box4_742, undefined, t125151, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t125149, NM(129), SITE(78911), t125150, uint32_t(3)); }); });
(void)({ const Value t125152 = P15_58660; ({ const Value t125153[] = {({ const Value t125154[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box4_742, undefined, t125154, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t125152, NM(129), SITE(78912), t125153, uint32_t(2)); }); });
(void)({ const Value t125155 = P15_58660; ({ const Value t125156[] = {({ const Value t125157[] = {TX(8734)}; call(G.shut_739, undefined, t125157, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t125155, NM(135), SITE(78913), t125156, uint32_t(4)); }); });
(void)({ const Value t125158 = P15_58660; ({ const Value t125159[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t125158, NM(136), SITE(78914), t125159, uint32_t(4)); }); });
(void)({ const Value t125160 = P15_58660; ({ const Value t125161[] = {({ const Value t125162[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box4_742, undefined, t125162, uint32_t(5)); }), TX(70)}; invoke(t125160, NM(116), SITE(78915), t125161, uint32_t(2)); }); });
(void)({ const Value t125163 = P15_58660; ({ const Value t125164[] = {({ const Value t125165[] = {TX(8735)}; call(G.arch_738, undefined, t125165, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t125163, NM(117), SITE(78916), t125164, uint32_t(4)); }); });
Value u_58662 = ({ const Value t125166[] = {TX(8736)}; call(G.half_737, undefined, t125166, uint32_t(1)); });
(void)({ const Value t125167 = P15_58660; ({ const Value t125168[] = {u_58662, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t125167, NM(127), SITE(78917), t125168, uint32_t(4)); }); });
(void)({ const Value t125169 = P15_58660; ({ const Value t125170[] = {u_58662, Value(0.4), TX(70), Value(0.7)}; invoke(t125169, NM(117), SITE(78918), t125170, uint32_t(4)); }); });
(void)({ const Value t125171 = P15_58660; ({ const Value t125172[] = {({ const Value t125173[] = {TX(8737)}; call(G.arch_738, undefined, t125173, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125171, NM(117), SITE(78919), t125172, uint32_t(4)); }); });
(void)({ const Value t125174 = P15_58660; ({ const Value t125175[] = {({ const Value t125176[] = {TX(8738)}; call(G.run2_740, undefined, t125176, uint32_t(1)); }), Value(0.55), TX(123), Value(0.65)}; invoke(t125174, NM(128), SITE(78920), t125175, uint32_t(4)); }); });
return undefined;
}
// dash 26845
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58671 = c[0]; 
(void)({ const Value t125291 = P15_58671; ({ const Value t125292[] = {({ const Value t125293[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t125293, uint32_t(5)); }), TX(70)}; invoke(t125291, NM(116), SITE(78956), t125292, uint32_t(2)); }); });
(void)({ const Value t125294 = P15_58671; ({ const Value t125295[] = {({ const Value t125296[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t125296, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t125294, NM(127), SITE(78957), t125295, uint32_t(4)); }); });
(void)({ const Value t125297 = P15_58671; ({ const Value t125298[] = {({ const Value t125299[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t125299, uint32_t(4)); }), TX(70)}; invoke(t125297, NM(116), SITE(78958), t125298, uint32_t(2)); }); });
(void)({ const Value t125300 = P15_58671; ({ const Value t125301[] = {({ const Value t125302[] = {TX(8761)}; call(G.shut_739, undefined, t125302, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t125300, NM(127), SITE(78959), t125301, uint32_t(4)); }); });
(void)({ const Value t125303 = P15_58671; ({ const Value t125304[] = {({ const Value t125305[] = {TX(8762)}; call(G.shut_739, undefined, t125305, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t125303, NM(127), SITE(78960), t125304, uint32_t(4)); }); });
(void)({ const Value t125306 = P15_58671; ({ const Value t125307[] = {({ const Value t125308[] = {TX(8763)}; call(G.shut_739, undefined, t125308, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t125306, NM(127), SITE(78961), t125307, uint32_t(4)); }); });
(void)({ const Value t125309 = P15_58671; ({ const Value t125310[] = {({ const Value t125311[] = {TX(8764)}; call(G.shut_739, undefined, t125311, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t125309, NM(127), SITE(78962), t125310, uint32_t(4)); }); });
(void)({ const Value t125312 = P15_58671; ({ const Value t125313[] = {({ const Value t125314[] = {TX(8765)}; call(G.shut_739, undefined, t125314, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t125312, NM(127), SITE(78963), t125313, uint32_t(4)); }); });
(void)({ const Value t125315 = P15_58671; ({ const Value t125316[] = {({ const Value t125317[] = {TX(8766)}; call(G.run2_740, undefined, t125317, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t125315, NM(117), SITE(78964), t125316, uint32_t(4)); }); });
(void)({ const Value t125318 = P15_58671; ({ const Value t125319[] = {({ const Value t125320[] = {TX(8767)}; call(G.shut_739, undefined, t125320, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t125318, NM(127), SITE(78965), t125319, uint32_t(4)); }); });
(void)({ const Value t125321 = P15_58671; ({ const Value t125322[] = {({ const Value t125323[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125323, uint32_t(3)); }), TX(70)}; invoke(t125321, NM(116), SITE(78966), t125322, uint32_t(2)); }); });
(void)({ const Value t125324 = P15_58671; ({ const Value t125325[] = {({ const Value t125326[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125326, uint32_t(3)); }), TX(149)}; invoke(t125324, NM(116), SITE(78967), t125325, uint32_t(2)); }); });
for (Walk t125327(listed({Value((-28.4)), Value((-34.4))})); t125327.next();) { Value x_58672 = t125327.now();
{
(void)({ const Value t125328 = P15_58671; ({ const Value t125329[] = {({ const Value t125330[] = {x_58672, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t125330, uint32_t(3)); }), TX(70)}; invoke(t125328, NM(116), SITE(78968), t125329, uint32_t(2)); }); });
(void)({ const Value t125331 = P15_58671; ({ const Value t125332[] = {({ const Value t125333[] = {x_58672, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t125333, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t125331, NM(116), SITE(78969), t125332, uint32_t(2)); }); });
}
}
(void)({ const Value t125334 = P15_58671; ({ const Value t125335[] = {({ const Value t125336[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t125336, uint32_t(3)); }), TX(70)}; invoke(t125334, NM(116), SITE(78970), t125335, uint32_t(2)); }); });
(void)({ const Value t125337 = P15_58671; ({ const Value t125338[] = {({ const Value t125339[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t125339, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t125337, NM(116), SITE(78971), t125338, uint32_t(2)); }); });
for (Walk t125340(listed({Value((-54.0)), Value((-44.0))})); t125340.next();) { Value x_58673 = t125340.now();
{
(void)({ const Value t125341 = P15_58671; ({ const Value t125342[] = {({ const Value t125343[] = {x_58673, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125343, uint32_t(3)); }), TX(128)}; invoke(t125341, NM(116), SITE(78972), t125342, uint32_t(2)); }); });
(void)({ const Value t125344 = P15_58671; ({ const Value t125345[] = {({ const Value t125346[] = {x_58673, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125346, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t125344, NM(127), SITE(78973), t125345, uint32_t(4)); }); });
(void)({ const Value t125347 = P15_58671; ({ const Value t125348[] = {({ const Value t125349[] = {x_58673, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t125349, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125347, NM(117), SITE(78974), t125348, uint32_t(4)); }); });
(void)({ const Value t125350 = P15_58671; ({ const Value t125351[] = {({ const Value t125352[] = {x_58673, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t125352, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t125350, NM(117), SITE(78975), t125351, uint32_t(4)); }); });
}
}
(void)({ const Value t125353 = P15_58671; ({ const Value t125354[] = {({ const Value t125355[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125355, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t125353, NM(116), SITE(78976), t125354, uint32_t(2)); }); });
(void)({ const Value t125356 = P15_58671; ({ const Value t125357[] = {({ const Value t125358[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t125358, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t125356, NM(117), SITE(78977), t125357, uint32_t(4)); }); });
for (Walk t125359(listed({Value(47.0), Value(61.0)})); t125359.next();) { Value x_58674 = t125359.now();
(void)({ const Value t125360 = P15_58671; ({ const Value t125361[] = {({ const Value t125362[] = {x_58674, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125362, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t125360, NM(116), SITE(78978), t125361, uint32_t(3)); }); });
}
(void)({ const Value t125363 = P15_58671; ({ const Value t125364[] = {({ const Value t125365[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125365, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125363, NM(116), SITE(78979), t125364, uint32_t(3)); }); });
return undefined;
}
// chain 27460
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58858 = c[0]; Value x_58859 = c[1]; Value y02_58860 = c[2]; Value y12_58861 = c[3]; 
{ Value y_58862 = y02_58860;
for (; less(y_58862, y12_58861, 0); (void)(y_58862 = add(y_58862, Value(1.7)))) {
(void)({ const Value t126364 = P15_58858; ({ const Value t126365[] = {glue({TX(89), Value((num(x_58859) - 1.0)), TX(1), ({ const Value t126366[] = {y_58862}; call(G.R2_778, undefined, t126366, uint32_t(1)); }), TX(7341), add(x_58859, Value(1.0))}), Value(0.6), TX(70), Value(0.75)}; invoke(t126364, NM(117), SITE(79355), t126365, uint32_t(4)); }); });
} }
return undefined;
}
// front 27614
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58906 = c[0]; 
(void)({ const Value t126447[] = {P15_58906, glue({TX(8899)})}; call(G.draw_786, undefined, t126447, uint32_t(2)); });
{ double y_58907 = 37.0;
for (; (y_58907 < 68.0); (void)(y_58907 = (y_58907 + 2.0))) {
(void)({ const Value t126449 = P15_58906; ({ const Value t126450[] = {glue({TX(8380), Value(y_58907), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126449, NM(117), SITE(79408), t126450, uint32_t(4)); }); });
} }
(void)({ const Value t126451[] = {P15_58906, glue({TX(8901)})}; call(G.draw_786, undefined, t126451, uint32_t(2)); });
(void)({ const Value t126452[] = {P15_58906, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126452, uint32_t(3)); });
(void)({ const Value t126453[] = {P15_58906, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126453, uint32_t(4)); });
(void)({ const Value t126454[] = {P15_58906, glue({TX(8902)})}; call(G.draw_786, undefined, t126454, uint32_t(2)); });
(void)({ const Value t126455 = P15_58906; ({ const Value t126456[] = {({ const Value t126457[] = {TX(8903)}; call(G.run2_740, undefined, t126457, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126455, NM(128), SITE(79409), t126456, uint32_t(4)); }); });
return undefined;
}
// bonnet 28007
Value w8842(const Call& c) { (void)c;      
return undefined;
}
// dash 29212
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59226 = c[0]; 
(void)({ const Value t128526 = P15_59226; ({ const Value t128527[] = {TX(9340), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t128526, NM(116), SITE(80192), t128527, uint32_t(2)); }); });
(void)({ const Value t128528 = P15_59226; ({ const Value t128529[] = {TX(9341), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t128528, NM(127), SITE(80193), t128529, uint32_t(4)); }); });
(void)({ const Value t128530 = P15_59226; ({ const Value t128531[] = {TX(9342), TX(70)}; invoke(t128530, NM(116), SITE(80194), t128531, uint32_t(2)); }); });
(void)({ const Value t128532 = P15_59226; ({ const Value t128533[] = {TX(9343), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t128532, NM(117), SITE(80195), t128533, uint32_t(4)); }); });
(void)({ const Value t128534[] = {P15_59226, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_832, undefined, t128534, uint32_t(6)); });
Value M7_59227 = TX(9344);
(void)({ const Value t128535 = P15_59226; ({ const Value t128536[] = {M7_59227, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t128535, NM(116), SITE(80196), t128536, uint32_t(2)); }); });
(void)({ const Value t128537 = P15_59226; ({ const Value t128538[] = {M7_59227, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t128537, NM(127), SITE(80197), t128538, uint32_t(4)); }); });
(void)({ const Value t128539 = P15_59226; ({ const Value t128540[] = {M7_59227, Value(0.4), TX(70), Value(0.7)}; invoke(t128539, NM(117), SITE(80198), t128540, uint32_t(4)); }); });
(void)({ const Value t128541[] = {P15_59226, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128541, uint32_t(6)); });
(void)({ const Value t128542[] = {P15_59226, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_832, undefined, t128542, uint32_t(6)); });
(void)({ const Value t128543 = P15_59226; ({ const Value t128544[] = {({ const Value t128545[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box5_806, undefined, t128545, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t128543, NM(116), SITE(80199), t128544, uint32_t(3)); }); });
(void)({ const Value t128546 = P15_59226; ({ const Value t128547[] = {({ const Value t128548[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box5_806, undefined, t128548, uint32_t(5)); }), TX(70)}; invoke(t128546, NM(116), SITE(80200), t128547, uint32_t(2)); }); });
(void)({ const Value t128549 = P15_59226; ({ const Value t128550[] = {({ const Value t128551[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128551, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t128549, NM(116), SITE(80201), t128550, uint32_t(2)); }); });
(void)({ const Value t128552 = P15_59226; ({ const Value t128553[] = {({ const Value t128554[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box5_806, undefined, t128554, uint32_t(5)); }), TX(70)}; invoke(t128552, NM(116), SITE(80202), t128553, uint32_t(2)); }); });
(void)({ const Value t128555 = P15_59226; ({ const Value t128556[] = {TX(9345), Value(0.5), TX(129), Value(0.8)}; invoke(t128555, NM(117), SITE(80203), t128556, uint32_t(4)); }); });
(void)({ const Value t128557 = P15_59226; ({ const Value t128558[] = {({ const Value t128559[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_805, undefined, t128559, uint32_t(3)); }), TX(59)}; invoke(t128557, NM(116), SITE(80204), t128558, uint32_t(2)); }); });
for (Walk t128560(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t128560.next();) { Value y_59228 = t128560.now();
{
(void)({ const Value t128561 = P15_59226; ({ const Value t128562[] = {({ const Value t128563[] = {Value((-27.6)), y_59228, Value(2.2)}; call(G.ell_805, undefined, t128563, uint32_t(3)); }), TX(70)}; invoke(t128561, NM(116), SITE(80205), t128562, uint32_t(2)); }); });
(void)({ const Value t128564 = P15_59226; ({ const Value t128565[] = {({ const Value t128566[] = {Value((-27.6)), y_59228, Value(2.2)}; call(G.ell_805, undefined, t128566, uint32_t(3)); }), Value(0.4), TX(129), Value(0.9)}; invoke(t128564, NM(117), SITE(80206), t128565, uint32_t(4)); }); });
(void)({ const Value t128567 = P15_59226; ({ const Value t128568[] = {glue({TX(9346), y_59228, TX(9347)}), Value(0.5), TX(92), Value(0.9)}; invoke(t128567, NM(117), SITE(80207), t128568, uint32_t(4)); }); });
}
}
(void)({ const Value t128569[] = {P15_59226, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_832, undefined, t128569, uint32_t(6)); });
(void)({ const Value t128570 = P15_59226; ({ const Value t128571[] = {TX(9348), Value(0.5), TX(70), Value(0.6)}; invoke(t128570, NM(117), SITE(80208), t128571, uint32_t(4)); }); });
(void)({ const Value t128572 = P15_59226; ({ const Value t128573[] = {TX(9349), TX(70), Value(0.6)}; invoke(t128572, NM(116), SITE(80209), t128573, uint32_t(3)); }); });
(void)({ const Value t128574[] = {P15_59226, Value((-51.0)), Value(20.0)}; call(G.mirror_811, undefined, t128574, uint32_t(3)); });
return undefined;
}
// draw 29387
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59261 = c[0]; 
(void)({ const Value t128836 = P15_59261; ({ const Value t128837[] = {({ const Value t128838[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128838, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128836, NM(117), SITE(80311), t128837, uint32_t(4)); }); });
(void)({ const Value t128839 = P15_59261; ({ const Value t128840[] = {({ const Value t128841[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128841, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128839, NM(117), SITE(80312), t128840, uint32_t(4)); }); });
for (Walk t128842(listed({Value(1.0), Value((-1.0))})); t128842.next();) { Value s2_59262 = t128842.now();
{
Value S44_59263 = glue({TX(89), Value((num(s2_59262) * 3.0)), TX(9396), Value((num(s2_59262) * 7.0)), TX(9397), Value((num(s2_59262) * 12.0)), TX(9398), Value((num(s2_59262) * 18.4)), TX(9399), Value((num(s2_59262) * 18.8)), TX(9400), Value((num(s2_59262) * 12.0)), TX(9401), Value((num(s2_59262) * 7.0)), TX(9402), Value((num(s2_59262) * 3.0)), TX(9403)});
(void)({ const Value t128843 = P15_59261; ({ const Value t128844[] = {S44_59263, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128843, NM(116), SITE(80313), t128844, uint32_t(2)); }); });
(void)({ const Value t128845 = P15_59261; ({ const Value t128846[] = {glue({TX(89), Value((num(s2_59262) * 4.0)), TX(9404), Value((num(s2_59262) * 8.0)), TX(9405), Value((num(s2_59262) * 12.0)), TX(9406), Value((num(s2_59262) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128845, NM(117), SITE(80314), t128846, uint32_t(4)); }); });
(void)({ const Value t128847 = P15_59261; ({ const Value t128848[] = {S44_59263, Value(0.3), TX(70), Value(0.7)}; invoke(t128847, NM(117), SITE(80315), t128848, uint32_t(4)); }); });
}
}
(void)({ const Value t128849 = P15_59261; ({ const Value t128850[] = {({ const Value t128851[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128851, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128849, NM(116), SITE(80316), t128850, uint32_t(2)); }); });
(void)({ const Value t128852 = P15_59261; ({ const Value t128853[] = {({ const Value t128854[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128854, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128852, NM(117), SITE(80317), t128853, uint32_t(4)); }); });
(void)({ const Value t128855 = P15_59261; ({ const Value t128856[] = {({ const Value t128857[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128857, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128855, NM(117), SITE(80318), t128856, uint32_t(4)); }); });
(void)({ const Value t128858 = P15_59261; ({ const Value t128859[] = {({ const Value t128860[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128860, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128858, NM(127), SITE(80319), t128859, uint32_t(4)); }); });
return undefined;
}
// bonnet 30564
Value w8968(const Call& c) { (void)c;     Value P15_59589 = c[0]; 
Value d_59590 = TX(9813);
(void)({ const Value t130936 = P15_59589; ({ const Value t130937[] = {d_59590, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130936, NM(127), SITE(81127), t130937, uint32_t(4)); }); });
return undefined;
}
// bonnet 30895
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59671 = c[0]; 
for (Walk t131462(listed({Value((-1.0)), Value(1.0)})); t131462.next();) { Value s2_59673 = t131462.now();
{
Value d_59675 = glue({TX(89), Value(f8981(9.0, s2_59673)), TX(9909), Value(f8981(12.0, s2_59673)), TX(9910), Value(f8981(18.0, s2_59673)), TX(9911), Value(f8981(24.0, s2_59673)), TX(9912), Value(f8981(31.0, s2_59673)), TX(9913), Value(f8981(36.0, s2_59673)), TX(9914), Value(f8981(38.0, s2_59673)), TX(9915), Value(f8981(10.0, s2_59673)), TX(9916)});
(void)({ const Value t131463 = P15_59671; ({ const Value t131464[] = {d_59675, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1974)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131463, NM(127), SITE(81336), t131464, uint32_t(4)); }); });
(void)({ const Value t131465 = P15_59671; ({ const Value t131466[] = {d_59675, Value(0.35), TX(123), Value(0.6)}; invoke(t131465, NM(117), SITE(81337), t131466, uint32_t(4)); }); });
(void)({ const Value t131467 = P15_59671; ({ const Value t131468[] = {glue({TX(89), Value(f8981(14.0, s2_59673)), TX(9917), Value(f8981(20.0, s2_59673)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131467, NM(117), SITE(81338), t131468, uint32_t(4)); }); });
(void)({ const Value t131469 = P15_59671; ({ const Value t131470[] = {({ const Value t131471[] = {Value(f8981(20.4, s2_59673)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131471, uint32_t(3)); }), TX(152)}; invoke(t131469, NM(116), SITE(81339), t131470, uint32_t(2)); }); });
(void)({ const Value t131472 = P15_59671; ({ const Value t131473[] = {({ const Value t131474[] = {Value(f8981(20.4, s2_59673)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131474, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131472, NM(127), SITE(81340), t131473, uint32_t(4)); }); });
(void)({ const Value t131475 = P15_59671; ({ const Value t131476[] = {({ const Value t131477[] = {Value(f8981(20.4, s2_59673)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131477, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131475, NM(117), SITE(81341), t131476, uint32_t(4)); }); });
}
}
Value b_59672 = TX(9919);
(void)({ const Value t131478 = P15_59671; ({ const Value t131479[] = {b_59672, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131478, NM(127), SITE(81342), t131479, uint32_t(4)); }); });
(void)({ const Value t131480 = P15_59671; ({ const Value t131481[] = {b_59672, Value(0.4), TX(123), Value(0.6)}; invoke(t131480, NM(117), SITE(81343), t131481, uint32_t(4)); }); });
for (Walk t131482(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131482.next();) { const Value t131483 = listOf(t131482.now()); Value x02_59677 = element(t131483, 0.0); Value x12_59678 = element(t131483, 1.0);
(void)({ const Value t131484 = P15_59671; ({ const Value t131485[] = {glue({TX(89), x02_59677, TX(9920), Value((num(add(x02_59677, x12_59678)) / 2.0)), TX(9921), x12_59678, TX(9922)}), Value(0.4), ((equal(x02_59677, Value(10.0)) || equal(x02_59677, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131484, NM(117), SITE(81344), t131485, uint32_t(4)); }); });
}
(void)({ const Value t131486 = P15_59671; ({ const Value t131487[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131486, NM(117), SITE(81345), t131487, uint32_t(4)); }); });
return undefined;
}
// front 32094
Value w9033(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60017 = c[0]; 
Value D11_60018 = ({ const Value t133442[] = {G.F38_883}; call(G.sym_803, undefined, t133442, uint32_t(1)); });
(void)({ const Value t133443 = P15_60017; ({ const Value t133444[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133443, NM(150), SITE(82113), t133444, uint32_t(3)); }); });
(void)({ const Value t133445[] = {P15_60017, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133445, uint32_t(4)); });
(void)({ const Value t133446 = P15_60017; ({ const Value t133447[] = {({ const Value t133448[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133448, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133446, NM(116), SITE(82114), t133447, uint32_t(2)); }); });
(void)({ const Value t133449 = P15_60017; ({ const Value t133450[] = {D11_60018}; invoke(t133449, NM(116), SITE(82115), t133450, uint32_t(1)); }); });
(void)({ const Value t133451[] = {P15_60017, D11_60018, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133451, uint32_t(5)); });
Value W9_60019 = TX(10312);
(void)({ const Value t133452[] = {P15_60017, W9_60019, TX(10313), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133452, uint32_t(5)); });
(void)({ const Value t133453 = P15_60017; ({ const Value t133454[] = {W9_60019, Value(0.9), TX(116), Value(0.95)}; invoke(t133453, NM(117), SITE(82116), t133454, uint32_t(4)); }); });
(void)({ const Value t133455 = P15_60017; ({ const Value t133456[] = {W9_60019, Value(0.25), TX(123), Value(0.45)}; invoke(t133455, NM(117), SITE(82117), t133456, uint32_t(4)); }); });
for (Walk t133457(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133457.next();) { Value x_60026 = t133457.now();
{
(void)({ const Value t133458 = P15_60017; ({ const Value t133459[] = {glue({TX(89), x_60026, TX(10314), Value((num(x_60026) - 21.0)), TX(10315)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133458, NM(117), SITE(82118), t133459, uint32_t(4)); }); });
(void)({ const Value t133460 = P15_60017; ({ const Value t133461[] = {glue({TX(89), Value((num(x_60026) - 24.0)), TX(10316), Value((num(x_60026) - 2.0)), TX(10317)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133460, NM(117), SITE(82119), t133461, uint32_t(4)); }); });
}
}
Value N8_60020 = TX(10318);
(void)({ const Value t133462 = P15_60017; ({ const Value t133463[] = {N8_60020}; invoke(t133462, NM(116), SITE(82120), t133463, uint32_t(1)); }); });
(void)({ const Value t133464 = P15_60017; ({ const Value t133465[] = {N8_60020, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133464, NM(127), SITE(82121), t133465, uint32_t(4)); }); });
(void)({ const Value t133466 = P15_60017; ({ const Value t133467[] = {TX(10319), Value(0.45), TX(123), Value(0.55)}; invoke(t133466, NM(117), SITE(82122), t133467, uint32_t(4)); }); });
(void)({ const Value t133468 = P15_60017; ({ const Value t133469[] = {TX(10320), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133468, NM(135), SITE(82123), t133469, uint32_t(4)); }); });
(void)({ const Value t133470 = P15_60017; ({ const Value t133471[] = {TX(10321), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133470, NM(135), SITE(82124), t133471, uint32_t(4)); }); });
(void)({ const Value t133472 = P15_60017; ({ const Value t133473[] = {TX(10322), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133472, NM(127), SITE(82125), t133473, uint32_t(4)); }); });
(void)({ const Value t133474 = P15_60017; ({ const Value t133475[] = {TX(10323), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133474, NM(135), SITE(82126), t133475, uint32_t(4)); }); });
{ double i_60027 = 0.0;
for (; (i_60027 < 5.0); (i_60027 = (i_60027 + 1.0))) {
(void)({ const Value t133477 = P15_60017; ({ const Value t133478[] = {glue({TX(10324), Value((80.0 + (i_60027 * 1.0))), TX(10325), Value((79.0 + (i_60027 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133477, NM(128), SITE(82127), t133478, uint32_t(4)); }); });
} }
(void)({ const Value t133479 = P15_60017; ({ const Value t133480[] = {TX(10326), Value(0.3), TX(281), Value(0.3)}; invoke(t133479, NM(128), SITE(82128), t133480, uint32_t(4)); }); });
Value M7_60021 = TX(10327);
(void)({ const Value t133481 = P15_60017; ({ const Value t133482[] = {TX(10328), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133481, NM(127), SITE(82129), t133482, uint32_t(4)); }); });
(void)({ const Value t133483 = P15_60017; ({ const Value t133484[] = {M7_60021, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133483, NM(116), SITE(82130), t133484, uint32_t(2)); }); });
(void)({ const Value t133485 = P15_60017; ({ const Value t133486[] = {M7_60021, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133485, NM(127), SITE(82131), t133486, uint32_t(4)); }); });
(void)({ const Value t133487 = P15_60017; ({ const Value t133488[] = {M7_60021, Value(0.5), TX(123), Value(0.85)}; invoke(t133487, NM(117), SITE(82132), t133488, uint32_t(4)); }); });
(void)({ const Value t133489 = P15_60017; ({ const Value t133490[] = {TX(10329), TX(116)}; invoke(t133489, NM(116), SITE(82133), t133490, uint32_t(2)); }); });
(void)({ const Value t133491 = P15_60017; ({ const Value t133492[] = {TX(10330), Value(0.3), TX(123), Value(0.7)}; invoke(t133491, NM(117), SITE(82134), t133492, uint32_t(4)); }); });
(void)({ const Value t133493 = P15_60017; ({ const Value t133494[] = {({ const Value t133495[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133495, uint32_t(3)); }), TX(116)}; invoke(t133493, NM(116), SITE(82135), t133494, uint32_t(2)); }); });
(void)({ const Value t133496 = P15_60017; ({ const Value t133497[] = {({ const Value t133498[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133498, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133496, NM(116), SITE(82136), t133497, uint32_t(2)); }); });
(void)({ const Value t133499 = P15_60017; ({ const Value t133500[] = {({ const Value t133501[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133501, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133499, NM(117), SITE(82137), t133500, uint32_t(4)); }); });
Value G23_60022 = TX(10331);
(void)({ const Value t133502 = P15_60017; ({ const Value t133503[] = {G23_60022, TX(116)}; invoke(t133502, NM(129), SITE(82138), t133503, uint32_t(2)); }); });
(void)({ const Value t133504 = P15_60017; ({ const Value t133505[] = {G23_60022, Value(0.4), TX(123), Value(0.8)}; invoke(t133504, NM(128), SITE(82139), t133505, uint32_t(4)); }); });
Value H7_60023 = TX(10332);
(void)({ const Value t133506 = P15_60017; ({ const Value t133507[] = {H7_60023, TX(120)}; invoke(t133506, NM(129), SITE(82140), t133507, uint32_t(2)); }); });
(void)({ const Value t133508 = P15_60017; ({ const Value t133509[] = {H7_60023, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t133508, NM(135), SITE(82141), t133509, uint32_t(4)); }); });
(void)({ const Value t133510 = P15_60017; ({ const Value t133511[] = {({ const Value t133512[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133512, uint32_t(3)); }), TX(116)}; invoke(t133510, NM(129), SITE(82142), t133511, uint32_t(2)); }); });
(void)({ const Value t133513 = P15_60017; ({ const Value t133514[] = {({ const Value t133515[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133515, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133513, NM(128), SITE(82143), t133514, uint32_t(4)); }); });
(void)({ const Value t133516 = P15_60017; ({ const Value t133517[] = {TX(117), ({ const Value t133518[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133518, uint32_t(3)); })}; invoke(t133516, NM(133), SITE(82144), t133517, uint32_t(2)); }); });
{ double x_60028 = 52.0;
for (; (x_60028 < 64.0); (void)(x_60028 = (x_60028 + 1.7))) {
(void)({ const Value t133520 = P15_60017; ({ const Value t133521[] = {glue({TX(89), Value(x_60028), TX(10333), Value(x_60028), TX(10334)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133520, NM(128), SITE(82145), t133521, uint32_t(4)); }); });
} }
(void)({ const Value t133522 = P15_60017; ({ const Value t133523[] = {H7_60023, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133522, NM(135), SITE(82146), t133523, uint32_t(4)); }); });
(void)({ const Value t133524 = P15_60017; ({ const Value t133525[] = {TX(10335), Value(0.5), TX(92), Value(0.7)}; invoke(t133524, NM(128), SITE(82147), t133525, uint32_t(4)); }); });
Value U2_60024 = TX(10336);
(void)({ const Value t133526 = P15_60017; ({ const Value t133527[] = {U2_60024, TX(116)}; invoke(t133526, NM(129), SITE(82148), t133527, uint32_t(2)); }); });
(void)({ const Value t133528 = P15_60017; ({ const Value t133529[] = {U2_60024, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133528, NM(135), SITE(82149), t133529, uint32_t(4)); }); });
(void)({ const Value t133530 = P15_60017; ({ const Value t133531[] = {U2_60024, Value(0.4), TX(123), Value(0.7)}; invoke(t133530, NM(128), SITE(82150), t133531, uint32_t(4)); }); });
Value I2_60025 = TX(10337);
(void)({ const Value t133532 = P15_60017; ({ const Value t133533[] = {I2_60025, TX(116)}; invoke(t133532, NM(129), SITE(82151), t133533, uint32_t(2)); }); });
(void)({ const Value t133534 = P15_60017; ({ const Value t133535[] = {I2_60025, Value(0.35), TX(123), Value(0.7)}; invoke(t133534, NM(128), SITE(82152), t133535, uint32_t(4)); }); });
(void)({ const Value t133536 = P15_60017; ({ const Value t133537[] = {TX(143), TX(10338), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133536, NM(133), SITE(82153), t133537, uint32_t(3)); }); });
(void)({ const Value t133538 = P15_60017; ({ const Value t133539[] = {TX(7020), TX(10339)}; invoke(t133538, NM(133), SITE(82154), t133539, uint32_t(2)); }); });
(void)({ const Value t133540[] = {P15_60017, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133540, uint32_t(4)); });
(void)({ const Value t133541 = P15_60017; ({ const Value t133542[] = {TX(10340), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133541, NM(135), SITE(82155), t133542, uint32_t(4)); }); });
(void)({ const Value t133543 = P15_60017; ({ const Value t133544[] = {({ const Value t133545[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133545, uint32_t(5)); }), TX(70)}; invoke(t133543, NM(116), SITE(82156), t133544, uint32_t(2)); }); });
(void)({ const Value t133546 = P15_60017; ({ const Value t133547[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133546, NM(136), SITE(82157), t133547, uint32_t(4)); }); });
return undefined;
}
// draw 33692
Value w9087(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60404 = c[0]; 
(void)({ const Value t136349[] = {P15_60404, Value(3.4), Value(25.0)}; call(G.stalks_751, undefined, t136349, uint32_t(3)); });
Value c2_60405 = listed({Value(84.0), Value(87.0), Value(90.0)});
for (Walk t136350(listed({Value((-1.0)), Value(1.0)})); t136350.next();) { Value k_60407 = t136350.now();
{
(void)({ const Value t136351[] = {P15_60404, listed({listed({Value((num(k_60407) * 4.0)), Value(2.4)}), listed({Value((num(k_60407) * 17.2)), Value(3.6)})}), Value(6.6), Value(4.8), c2_60405}; call(G.spoke2_749, undefined, t136351, uint32_t(5)); });
(void)({ const Value t136352 = P15_60404; ({ const Value t136353[] = {glue({TX(89), Value((num(k_60407) * 8.0)), TX(10870), Value((num(k_60407) * 16.4)), TX(10871)}), Value(0.4), TX(92), Value(0.25)}; invoke(t136352, NM(117), SITE(83215), t136353, uint32_t(4)); }); });
}
}
(void)({ const Value t136354[] = {P15_60404, listed({listed({Value(0.0), Value((-4.0))}), listed({Value(0.0), Value((-17.2))})}), Value(7.4), Value(5.0), c2_60405}; call(G.spoke2_749, undefined, t136354, uint32_t(5)); });
(void)({ const Value t136355[] = {P15_60404, Value(18.6), Value(3.0), listed({Value(40.0), Value(42.0), Value(44.0)})}; call(G.rim_748, undefined, t136355, uint32_t(4)); });
Value h4_60406 = ({ const Value t136356[] = {TX(10872)}; call(G.half_737, undefined, t136356, uint32_t(1)); });
(void)({ const Value t136357 = P15_60404; ({ const Value t136358[] = {h4_60406, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(62.0), Value(65.0), Value(68.0)})})})}; invoke(t136357, NM(127), SITE(83216), t136358, uint32_t(4)); }); });
(void)({ const Value t136359 = P15_60404; ({ const Value t136360[] = {h4_60406, Value(0.45), TX(70), Value(0.8)}; invoke(t136359, NM(117), SITE(83217), t136360, uint32_t(4)); }); });
(void)({ const Value t136361 = P15_60404; ({ const Value t136362[] = {({ const Value t136363[] = {TX(10873)}; call(G.half_737, undefined, t136363, uint32_t(1)); }), Value(0.3), TX(70), Value(0.5)}; invoke(t136361, NM(117), SITE(83218), t136362, uint32_t(4)); }); });
return undefined;
}
// draw 35249
Value w9168(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60933 = c[0]; Value L5_60934 = c[1]; Value X_60935 = c[2]; 
(void)({ const Value t139299[] = {P15_60933, L5_60934, X_60935, made(SHAPE(1489), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain_938, undefined, t139299, uint32_t(4)); });
return undefined;
}
// draw 35470
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61090 = c[0]; Value L5_61091 = c[1]; Value X_61092 = c[2]; 
const Value t139663 = listOf(({ const Value t139662[] = {P15_61090, L5_61091, X_61092, made(SHAPE(1479), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139662, uint32_t(4)); })); Value x_61093 = element(t139663, 0.0); Value y_61094 = element(t139663, 1.0);
(void)({ const Value t139664[] = {P15_61090, ({ const Value t139665[] = {Value((num(x_61093) * 0.62)), Value(0.0), Value((num(x_61093) * 0.5)), Value((num(y_61094) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139665, uint32_t(5)); }), Value(0.0), y_61094, Value(0.08)}; call(G.raise_929, undefined, t139664, uint32_t(5)); });
(void)({ const Value t139666[] = {P15_61090, ({ const Value t139667[] = {Value((num(x_61093) * 0.62)), Value(0.0), Value((num(x_61093) * 0.5)), Value((num(y_61094) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139667, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_928, undefined, t139666, uint32_t(4)); });
Value q2_61095 = ({ const Value t139668[] = {Value((num(L5_61091) - 28.0))}; call(X_61092, undefined, t139668, uint32_t(1)); });
(void)({ const Value t139669[] = {P15_61090, Value((num(q2_61095) * 0.84)), Value((num(q2_61095) * 0.76)), Value(0.0), add(L5_61091, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139669, uint32_t(8)); });
(void)({ const Value t139670[] = {P15_61090, Value((num(q2_61095) * 0.54)), Value((num(q2_61095) * 0.86)), Value((num(L5_61091) - 44.0)), Value((num(L5_61091) - 13.0))}; call(G.lid3_933, undefined, t139670, uint32_t(5)); });
return undefined;
}
// function 35710
Value w9245(const Call& c) { (void)c;   const Value uf_61312 = c.fn->held_()[0];  const Value t140070 = listOf(c[0]); Value u_61320 = element(t140070, 0.0); 
return Value(less(u_61320, uf_61312, 1));
}
// function 35800
Value w9267(const Call& c) { (void)c;   const Value u_61423 = c.fn->held_()[0]; const Value v_61424 = c.fn->held_()[1];  const Value t140370 = listOf(c[0]); Value x_61441 = element(t140370, 0.0); Value y_61442 = element(t140370, 1.0); 
return listed({add(u_61423, x_61441), add(v_61424, y_61442)});
}
// rest 37526
Value w9371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61807 = c[0]; Value u1_61808 = c[1]; Value low9_61809 = c[2]; 
double w_61810 = (-3.0);
{ double k_61811 = 0.0;
for (; (k_61811 <= 8.0); (k_61811 = (k_61811 + 1.0))) {
{
Value u_61812 = add(u0_61807, Value((({ double t142291 = (num(u1_61808) - num(u0_61807)); (t142291 * k_61811); }) / 8.0))); Value x_61813 = element(({ const Value t142292[] = {get(self, NM(552), SITE(85474)), u_61812, Value(3.0)}; call(G.at3_980, undefined, t142292, uint32_t(3)); }), 0.0);
(void)(w_61810 = ({ double t142297 = w_61810; Jmax(t142297, num(element(({ const Value t142293 = self; ({ const Value t142294[] = {x_61813, Value((Jmin((-8.0), num(({ const Value t142295 = self; ({ const Value t142296[] = {x_61813, Value(0.0)}; invoke(t142295, NM(159), SITE(85475), t142296, uint32_t(2)); }); }))) + 0.5))}; invoke(t142293, NM(158), SITE(85476), t142294, uint32_t(2)); }); }), 1.0))); }));
}
} }
return Value(Jmin(9.0, (truthy(low9_61809) ? (w_61810 - 6.0) : w_61810)));
}
// grown2 37753
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61896 = c[0]; Value x_61897 = c[1]; Value y_61898 = c[2]; Value T6_61899 = c[3]; Value l_61900 = c[4]; 
if (!truthy(G.plant_1011)) {
return undefined;
}
double w_61901 = 0.12;
for (Walk t142464(l_61900); t142464.next();) { Value p_61902 = t142464.now();
{
double e_61903 = std::fabs(num(element(p_61902, 0.0)));
if ((e_61903 > w_61901)) {
(void)(w_61901 = e_61903);
}
}
}
(void)({ const Value t142465[] = {c2_61896, Value((num(x_61897) - (w_61901 * num(T6_61899)))), Value((num(y_61898) - num(T6_61899))), add(x_61897, Value((w_61901 * num(T6_61899)))), add(y_61898, Value((0.02 * num(T6_61899))))}; call(G.plant_1011, undefined, t142465, uint32_t(5)); });
return undefined;
}
// transform 38709
Value w9435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_62052 = c[0]; Value b_62053 = c[1]; Value d_62054 = c[2]; Value e_62055 = c[3]; Value x_62056 = c[4]; Value y_62057 = c[5]; 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)(G.kx_1053 = Value((num(G.kx_1053) * Jhypot(num(a2_62052), num(b_62053)))));
(void)(G.ky_1054 = Value((num(G.ky_1054) * Jhypot(num(d_62054), num(e_62055)))));
(void)({ const Value t142678 = get(G.P2_1043, NM(1536), SITE(85783)); ({ const Value t142679[] = {self, a2_62052, b_62053, d_62054, e_62055, x_62056, y_62057}; invoke(t142678, NM(467), SITE(85784), t142679, uint32_t(7)); }); });
return undefined;
}
// winter 39060
Value w9468(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62203 = c[0]; 
return ({ const Value t142952[] = {Value(std::cos(({ double t142953 = ((num(doy_62203) - 28.0) / 365.0); (t142953 * G.TAU9_1087); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t142952, uint32_t(3)); });
}
// warm2 40814
Value w9609(const Call& c) { (void)c;     Value e_63098 = c[0]; 
return Value(less(get(e_63098, NM(1483), SITE(87505)), Value(0.4), 1));
}
// function 44905
Value w9964(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65101 = c.fn->held_()[0]; const Value T6_65103 = c.fn->held_()[1]; const Value g_65104 = c.fn->held_()[2]; const Value i_65102 = c.fn->held_()[3];   
return ({ const Value t151214[] = {f419(K2_65101, T6_65103, made(SHAPE(1566), {Value((num(g_65104) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_65102, NM(516), SITE(91437))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_1034}; call(G.kirk_1326, undefined, t151214, uint32_t(4)); });
}
// foothills 44995
Value w9980(const Call& c) { Globals& G = *now_; (void)c;     Value X_65201 = c[0]; Value z_65202 = c[1]; Value base11_65203 = c[2]; Value k_65204 = c[3]; Value sd_65205 = c[4]; 
Value q2_65206 = ({ const Value t151365[] = {sd_65205, add(k_65204, Value(40.0)), Value((num(X_65201) / ((num(z_65202) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151365, uint32_t(3)); }); Value R6_65207 = ({ const Value t151366[] = {sd_65205, k_65204, Value((num(X_65201) / ((num(z_65202) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151366, uint32_t(3)); }); double off3_65208 = Jmax(0.0, (num(z_65202) - 36.0));
if (less(z_65202, Value(5000.0), 0)) {
return Value(({ Value t151368 = add(base11_65203, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65208)) / 92.0)))) * (({ double t151367 = (num(R6_65207) * 1.05); (t151367 + (num(q2_65206) * 0.3)); }) + 0.2)))); (num(t151368) - (num(z_65202) * 0.0015)); }));
}
double r4_65209 = (1.0 - std::fabs(num(({ const Value t151369[] = {sd_65205, k_65204, Value((num(X_65201) / ((num(z_65202) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151369, uint32_t(3)); })))); double r22_65210 = (1.0 - std::fabs(num(({ const Value t151370[] = {sd_65205, add(k_65204, Value(40.0)), Value((num(X_65201) / ((num(z_65202) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151370, uint32_t(3)); })))); double r32_65211 = (1.0 - std::fabs(num(({ const Value t151371[] = {sd_65205, add(k_65204, Value(60.0)), Value((num(X_65201) / ((num(z_65202) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151371, uint32_t(3)); }))));
return add(base11_65203, Value((less(z_65202, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65209) * r4_65209)) + (120.0 * r22_65210)) : (less(z_65202, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65209) * r4_65209)) + ((460.0 * r22_65210) * r22_65210)) + (110.0 * r32_65211)) : (((1250.0 + ((1650.0 * r4_65209) * r4_65209)) + ((620.0 * r22_65210) * r22_65210)) + (170.0 * r32_65211))))));
}
// maytree 46528
Value w10103(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65783 = c[0]; Value q2_65784 = c[1]; Value T6_65785 = c[2]; 
Value P15_65786 = f419(K2_65783, T6_65785, undefined); double h4_65787 = 17.0;
{ double e_65788 = 0.0;
for (; (e_65788 < 17.0); (e_65788 = (e_65788 + 1.0))) {
(void)({ const Value t152595 = P15_65786; ({ const Value t152596[] = {listed({listed({listed({Value(0.0), Value(((e_65788 * h4_65787) / 17.0))}), listed({Value(0.0), Value((((e_65788 + 1.0) * h4_65787) / 17.0))})})}), (truthy(double(i32(e_65788) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_65785, NM(302), SITE(92308))))))}; invoke(t152595, NM(210), SITE(92309), t152596, uint32_t(3)); }); });
} }
for (Walk t152597(listed({listed({Value((h4_65787 - 1.4)), Value(0.9)}), listed({Value((h4_65787 - 3.4)), Value(1.3)})})); t152597.next();) { const Value t152598 = listOf(t152597.now()); Value b_65789 = element(t152598, 0.0); Value r4_65790 = element(t152598, 1.0);
{
(void)({ const Value t152599 = get(P15_65786, NM(186), SITE(92310)); invoke(t152599, NM(119), SITE(92311), nullptr, uint32_t(0)); });
(void)({ const Value t152600 = get(P15_65786, NM(186), SITE(92312)); ({ const Value t152601[] = {({ const Value t152602 = P15_65786; ({ const Value t152603[] = {Value(0.0)}; invoke(t152602, NM(481), SITE(92313), t152603, uint32_t(1)); }); }), ({ const Value t152604 = P15_65786; ({ const Value t152605[] = {b_65789}; invoke(t152604, NM(485), SITE(92314), t152605, uint32_t(1)); }); }), Value((num(r4_65790) * num(get(T6_65785, NM(302), SITE(92315))))), Value((0.3 * num(get(T6_65785, NM(302), SITE(92316))))), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t152600, NM(324), SITE(92317), t152601, uint32_t(7)); }); });
(void)({ Value t152609 = get(P15_65786, NM(186), SITE(92319)); ({ const Value t152608 = ({ const Value t152606 = T6_65785; ({ const Value t152607[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152606, NM(204), SITE(92318), t152607, uint32_t(1)); }); }); set(t152609, NM(289), t152608, SITE(92320)); t152608; }); });
(void)({ Value t152611 = get(P15_65786, NM(186), SITE(92322)); ({ const double t152610 = Jmax(1.4, (0.26 * num(get(T6_65785, NM(302), SITE(92321))))); set(t152611, NM(290), Value(t152610), SITE(92323)); t152610; }); });
(void)({ const Value t152612 = get(P15_65786, NM(186), SITE(92324)); invoke(t152612, NM(291), SITE(92325), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152613 = P15_65786; ({ const Value t152614[] = {Value(0.0), Value((h4_65787 - 0.4)), Value(2.4), TX(499), Value(1.0)}; invoke(t152613, NM(500), SITE(92326), t152614, uint32_t(5)); }); });
{ double e_65791 = 0.0;
for (; (e_65791 < 5.0); (e_65791 = (e_65791 + 1.0))) {
for (Walk t152616(listed({Value((-1.0)), Value(1.0)})); t152616.next();) { Value d_65792 = t152616.now();
{
(void)({ const Value t152617 = P15_65786; ({ const Value t152618[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_65791 * 1.7)))}), listed({Value((num(d_65792) * 1.5)), Value((4.6 + (e_65791 * 1.7)))})})}), get(P15_65786, NM(190), SITE(92327)), Value(0.8)}; invoke(t152617, NM(210), SITE(92328), t152618, uint32_t(3)); }); });
(void)({ const Value t152619 = P15_65786; ({ const Value t152620[] = {Value((less(d_65792, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_65791 * 1.7))), Value(0.85), Value(0.9), ({ Value t152622 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152622, Jmod(({ double t152621 = (e_65791 * 2.0); (t152621 + (less(d_65792, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152619, NM(488), SITE(92329), t152620, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 47564
Value w10176(const Call& c) { (void)c;   const Value r4_66176 = c.fn->held_()[0]; const Value a2_66172 = c.fn->held_()[1]; const Value b_66173 = c.fn->held_()[2]; const Value c2_66174 = c.fn->held_()[3]; Box* n3_66175 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66179 = c[0]; 
return element(l_66179, std::floor(({ Value t153650 = f10174(a2_66172, b_66173, c2_66174, n3_66175); (num(t153650) * num(lengthOf(l_66179, SITE(92945)))); })));
}
// policeAt 48330
Value w10188(const Call& c) { Globals& G = *now_; (void)c;     Value w_66200 = c[0]; Value s2_66201 = c[1]; 
return (equal(get(get(w_66200, NM(104), SITE(92961)), NM(80), SITE(92962)), TX(56)) ? ({ Value t153669 = made(SHAPE(1597), {TX(738), TX(741)}); element(t153669, ({ const Value t153668[] = {w_66200, s2_66201}; call(G.kitAt_1434, undefined, t153668, uint32_t(2)); })); }) : ({ 0.0; undefined; }));
}
// signOff 48741
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66284 = c[0]; Value side8_66285 = c[1]; Value rail4_66286 = c[2]; 
return (truthy(rail4_66286) ? add(({ const Value t153785[] = {q2_66284, side8_66285}; call(G.railOff_1512, undefined, t153785, uint32_t(2)); }), Value(0.5)) : add(({ const Value t153786[] = {q2_66284, side8_66285}; call(G.postOff_1513, undefined, t153786, uint32_t(2)); }), Value(0.2)));
}
// function 49021
Value w10263(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value s2_66505 = c.fn->held_()[0]; const Value side8_66506 = c.fn->held_()[1]; const Value free4_66507 = c.fn->held_()[2];   
return ({ const Value t154264 = self; ({ const Value t154265[] = {Value(((std::floor((num(s2_66505) / 10.0)) * 10.0) + 5.0)), side8_66506, free4_66507}; invoke(t154264, NM(2944), SITE(93389), t154265, uint32_t(3)); }); });
}
// edge8 49728
Value w10328(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66875 = c[0]; 
return ({ const Value t155003 = self; ({ const Value t155004[] = {X_66875}; invoke(t155003, NM(452), SITE(93864), t155004, uint32_t(1)); }); });
}
// at 51863
Value w10483(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67434 = c[0]; 
double k_67435 = std::floor((num(s2_67434) / G.STEP3_1728));
Value q2_67436 = ({ const Value t155993 = get(self, NM(302), SITE(94614)); ({ const Value t155994[] = {Value(k_67435)}; invoke(t155993, NM(75), SITE(94615), t155994, uint32_t(1)); }); });
if (!truthy(q2_67436)) {
{
if (less(get(get(self, NM(302), SITE(94616)), NM(111), SITE(94617)), Value(1500.0), 1)) {
for (Walk t155995(({ const Value t155996 = get(self, NM(302), SITE(94618)); invoke(t155996, NM(112), SITE(94619), nullptr, uint32_t(0)); })); t155995.next();) { Value n3_67439 = t155995.now();
{
(void)({ const Value t155997 = get(self, NM(302), SITE(94620)); ({ const Value t155998[] = {n3_67439}; invoke(t155997, NM(115), SITE(94621), t155998, uint32_t(1)); }); });
if (less(get(get(self, NM(302), SITE(94622)), NM(111), SITE(94623)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_67437 = ({ const Value t155999 = get(self, NM(4), SITE(94624)); ({ const Value t156000[] = {Value(((k_67435 + 0.5) * G.STEP3_1728)), Value(0.0)}; invoke(t155999, NM(81), SITE(94625), t156000, uint32_t(2)); }); }); Value c2_67438 = ({ const Value t156001 = get(self, NM(4), SITE(94626)); ({ const Value t156002[] = {Value(((k_67435 + 0.5) * G.STEP3_1728))}; invoke(t156001, NM(661), SITE(94627), t156002, uint32_t(1)); }); });
(void)(q2_67436 = made(SHAPE(1624), {Value(std::floor(num(add(get(c2_67438, NM(126), SITE(94628)), Value(0.02))))), Value(std::floor(num(add(get(c2_67438, NM(302), SITE(94629)), Value(0.02))))), ({ const Value t156003 = get(self, NM(4), SITE(94630)); ({ const Value t156004[] = {Value(((k_67435 + 0.5) * G.STEP3_1728))}; invoke(t156003, NM(662), SITE(94631), t156004, uint32_t(1)); }); }), get(p_67437, NM(708), SITE(94632)), get(p_67437, NM(670), SITE(94633)), Value(equal(get(p_67437, NM(670), SITE(94634)), TX(593))), get(p_67437, NM(623), SITE(94635)), get(p_67437, NM(462), SITE(94636)), get(p_67437, NM(695), SITE(94637)), get(p_67437, NM(648), SITE(94638)), Value(std::fabs(num(get(p_67437, NM(722), SITE(94639))))), Value(k_67435), Value(false)}));
(void)({ const Value t156005 = get(self, NM(302), SITE(94640)); ({ const Value t156006[] = {Value(k_67435), q2_67436}; invoke(t156005, NM(76), SITE(94641), t156006, uint32_t(2)); }); });
}
}
return q2_67436;
}
// run 52112
Value w10508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67561 = c[0]; Value s2_67562 = c[1]; Value v_67563 = c[2]; 
Value T6_67564 = get(self, NM(807), SITE(95008)); Value c2_67565 = get(self, NM(2993), SITE(95009));
(void)({ const Value t156371 = c2_67565; const Value t156373 = get(t156371, NM(174), SITE(95010)); const Value t156374 = add(t156373, dt_67561); set(t156371, NM(174), t156374, SITE(95011)); t156374; });
(void)({ const Value t156377 = ({ const Value t156375 = get(c2_67565, NM(117), SITE(95012)); ({ const Value t156376[] = {Value(function(w10509, "", 1, {T6_67564}, 2))}; invoke(t156375, NM(70), SITE(95013), t156376, uint32_t(1)); }); }); set(c2_67565, NM(117), t156377, SITE(95014)); t156377; });
Value cops_67566 = ({ const Value t156378 = get(c2_67565, NM(117), SITE(95015)); ({ const Value t156379[] = {Value(function(w10510, "", 1, {}, 2))}; invoke(t156378, NM(70), SITE(95016), t156379, uint32_t(1)); }); }); Value last4_67567 = ({ Value t156380 = get(c2_67565, NM(117), SITE(95017)); element(t156380, (num(lengthOf(get(c2_67565, NM(117), SITE(95018)), SITE(95019))) - 1.0)); });
if (!truthy(lengthOf(cops_67566, SITE(95020)))) {
{
(void)({ const Value t156381 = null; set(self, NM(2993), t156381, SITE(95021)); t156381; });
return undefined;
}
}
for (Walk t156382(get(T6_67564, NM(117), SITE(95022))); t156382.next();) { Value o_67571 = t156382.now();
if (((({ Value t156383 = get(o_67571, NM(370), SITE(95023)); equal(t156383, get(c2_67565, NM(370), SITE(95024))); }) && !truthy(get(o_67571, NM(765), SITE(95025)))) && !truthy(get(o_67571, NM(757), SITE(95026))))) {
for (Walk t156384(get(c2_67565, NM(117), SITE(95027))); t156384.next();) { Value q2_67572 = t156384.now();
{
double x_67573 = ({ double t156386 = ({ Value t156385 = get(o_67571, NM(103), SITE(95028)); (num(t156385) - num(get(q2_67572, NM(103), SITE(95029)))); }); (t156386 * num(get(c2_67565, NM(370), SITE(95030)))); });
if (((x_67573 > (-14.0)) && (x_67573 < (num(get(q2_67572, NM(296), SITE(95031))) * 5.5)))) {
{
(void)({ const double t156388 = Jmax(num(({ const Value t156387 = get(o_67571, NM(2981), SITE(95032)); truthy(t156387) ? t156387 : Value(0.0); })), 0.8); set(o_67571, NM(2981), Value(t156388), SITE(95033)); t156388; });
break;
}
}
}
}
}
}

if (less(get(c2_67565, NM(370), SITE(95034)), Value(0.0), 0)) {
(void)f10511(get(c2_67565, NM(806), SITE(95035)), c2_67565);
}
if (less(get(c2_67565, NM(370), SITE(95036)), Value(0.0), 1)) {
{
Value tail4_67579 = ({ const Value t156389 = cops_67566; ({ const Value t156390[] = {Value(function(w10512, "", 1, {s2_67562}, 2))}; invoke(t156389, NM(208), SITE(95037), t156390, uint32_t(1)); }); });
(void)({ const Value t156391 = (truthy(tail4_67579) ? add(get(c2_67565, NM(1507), SITE(95038)), dt_67561) : Value(0.0)); set(c2_67565, NM(1507), t156391, SITE(95039)); t156391; });
if ((!truthy(get(c2_67565, NM(442), SITE(95040))) && (({ Value t156392 = add(v_67563, Value(7.0)); less(t156392, get(c2_67565, NM(13), SITE(95041)), 1); }) || ({ Value t156394 = get(c2_67565, NM(1507), SITE(95042)); less(t156394, Value((truthy(({ const Value t156393 = tail4_67579; !truthy(t156393) ? t156393 : Value(((num(get(tail4_67579, NM(296), SITE(95043))) - num(v_67563)) > 5.0)); })) ? 14.0 : 7.0)), 1); })))) {
(void)({ const bool t156395 = true; set(c2_67565, NM(442), Value(t156395), SITE(95044)); t156395; });
}
if (truthy(get(c2_67565, NM(442), SITE(95045)))) {
for (Walk t156396(get(c2_67565, NM(117), SITE(95046))); t156396.next();) { Value o_67581 = t156396.now();
{
if (({ Value t156398 = get(o_67581, NM(103), SITE(95047)); less(t156398, Value(({ double t156397 = (num(s2_67562) - 9.0); (t156397 - (Jpow(Jmax(0.0, (num(get(o_67581, NM(296), SITE(95048))) - num(v_67563))), 2.0) / 5.0)); })), 0); })) {
(void)({ const double t156399 = 1.0; set(o_67581, NM(1144), Value(t156399), SITE(95049)); t156399; });
} else {
if (({ Value t156400 = get(o_67581, NM(103), SITE(95050)); less(t156400, Value((num(s2_67562) - 5.0)), 1); })) {
(void)({ const double t156401 = 0.0; set(o_67581, NM(1144), Value(t156401), SITE(95051)); t156401; });
}
}
}
}
}
if (!truthy(get(c2_67565, NM(442), SITE(95052)))) {
{
Value V5_67582 = ({ const Value t156402[] = {Value(({ Value t156403 = get(c2_67565, NM(806), SITE(95053)); Jmax(num(t156403), num(add(v_67563, Value(13.0)))); })), Value(25.0), get(c2_67565, NM(13), SITE(95054))}; call(G.clamp4_264, undefined, t156402, uint32_t(3)); });
for (Walk t156404(get(c2_67565, NM(117), SITE(95055))); t156404.next();) { Value o_67583 = t156404.now();
if ((({ Value t156405 = get(o_67583, NM(103), SITE(95056)); less(t156405, add(s2_67562, Value(60.0)), 0); }) && !truthy(get(o_67583, NM(838), SITE(95057))))) {
(void)({ const Value t156407 = ({ const Value t156406 = V5_67582; set(o_67583, NM(440), t156406, SITE(95058)); t156406; }); set(o_67583, NM(710), t156407, SITE(95059)); t156407; });
}
}
(void)f10511(V5_67582, c2_67565);
}
}
if (truthy(({ const Value t156409 = get(c2_67565, NM(442), SITE(95060)); !truthy(t156409) ? t156409 : Value(({ Value t156408 = get(last4_67567, NM(103), SITE(95061)); less(t156408, Value((num(s2_67562) - 420.0)), 0); })); }))) {
{
for (Walk t156410(get(c2_67565, NM(117), SITE(95062))); t156410.next();) { Value o_67584 = t156410.now();
if (truthy(get(o_67584, NM(1144), SITE(95063)))) {
(void)({ const double t156411 = 0.0; set(o_67584, NM(57), Value(t156411), SITE(95064)); t156411; });
}
}
}
}
if (truthy(({ const Value t156417 = ({ const Value t156412 = get(c2_67565, NM(117), SITE(95065)); ({ const Value t156413[] = {Value(function(w10513, "", 1, {s2_67562}, 2))}; invoke(t156412, NM(529), SITE(95066), t156413, uint32_t(1)); }); }); truthy(t156417) ? t156417 : ({ const bool t156416 = less(get(c2_67565, NM(174), SITE(95067)), Value(240.0), 1); !t156416 ? Value(t156416) : ({ const Value t156414 = get(c2_67565, NM(117), SITE(95068)); ({ const Value t156415[] = {Value(function(w10514, "", 1, {s2_67562}, 2))}; invoke(t156414, NM(529), SITE(95069), t156415, uint32_t(1)); }); }); }); }))) {
{
if (({ Value t156419 = ({ const Value t156418 = self; invoke(t156418, NM(1391), SITE(95070), nullptr, uint32_t(0)); }); less(t156419, get(get(get(T6_67564, NM(807), SITE(95071)), NM(2993), SITE(95072)), NM(101), SITE(95073)), 0); })) {
(void)({ const Value t156420 = self; ({ const Value t156421[] = {s2_67562, v_67563, c2_67565}; invoke(t156420, NM(142), SITE(95074), t156421, uint32_t(3)); }); });
}
for (Walk t156422(get(c2_67565, NM(117), SITE(95075))); t156422.next();) { Value o_67587 = t156422.now();
{
Value i_67588 = ({ const Value t156423 = get(T6_67564, NM(117), SITE(95076)); ({ const Value t156424[] = {o_67587}; invoke(t156423, NM(229), SITE(95077), t156424, uint32_t(1)); }); });
if ((less(i_67588, Value(0.0), 3) && ({ Value t156425 = get(o_67587, NM(103), SITE(95078)); less(t156425, add(s2_67562, Value(200.0)), 1); }))) {
(void)({ const Value t156426 = get(T6_67564, NM(117), SITE(95079)); ({ const Value t156427[] = {i_67588, Value(1.0)}; invoke(t156426, NM(540), SITE(95080), t156427, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156428 = null; set(self, NM(2993), t156428, SITE(95081)); t156428; });
return undefined;
}
}
}
} else {
if (truthy(({ const Value t156429 = get(c2_67565, NM(117), SITE(95082)); ({ const Value t156430[] = {Value(function(w10515, "", 1, {s2_67562}, 2))}; invoke(t156429, NM(529), SITE(95083), t156430, uint32_t(1)); }); }))) {
{
for (Walk t156431(get(c2_67565, NM(117), SITE(95084))); t156431.next();) { Value o_67590 = t156431.now();
{
Value i_67591 = ({ const Value t156432 = get(T6_67564, NM(117), SITE(95085)); ({ const Value t156433[] = {o_67590}; invoke(t156432, NM(229), SITE(95086), t156433, uint32_t(1)); }); });
if (less(i_67591, Value(0.0), 3)) {
(void)({ const Value t156434 = get(T6_67564, NM(117), SITE(95087)); ({ const Value t156435[] = {i_67591, Value(1.0)}; invoke(t156434, NM(540), SITE(95088), t156435, uint32_t(2)); }); });
}
}
}
(void)({ const Value t156436 = null; set(self, NM(2993), t156436, SITE(95089)); t156436; });
}
}
}
return undefined;
}
// constructor 53290
Value w10632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68121 = c[0]; 
(void)({ const Value t157796 = T6_68121; set(self, NM(807), t157796, SITE(96515)); t157796; });
(void)({ const double t157797 = 1.0; set(self, NM(183), Value(t157797), SITE(96516)); t157797; });
(void)({ const double t157798 = 0.95; set(self, NM(1892), Value(t157798), SITE(96517)); t157798; });
(void)({ const double t157799 = 0.0; set(self, NM(1005), Value(t157799), SITE(96518)); t157799; });
return self;
}
// function 54198
Value w10718(const Call& c) { (void)c;     Value p_68651 = c[0]; Value q3_68652 = c[1]; 
return Value(({ Value t159109 = get(p_68651, NM(1246), SITE(97762)); (num(t159109) - num(get(q3_68652, NM(1246), SITE(97763)))); }));
}
// weekday 55057
Value w10776(const Call& c) { (void)c;     Value year_69008 = c[0]; Value doy_69009 = c[1]; 
Value n3_69010 = add(doy_69009, Value(2.0));
{ double y_69011 = 2026.0;
for (; less(Value(y_69011), year_69008, 0); (y_69011 = (y_69011 + 1.0))) {
(void)(n3_69010 = ({ Value t160274 = n3_69010; add(t160274, Value((truthy(Jmod(y_69011, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_69012 = year_69008;
for (; less(y_69012, Value(2026.0), 0); (y_69012 = Value((num(y_69012) + 1.0)))) {
(void)(n3_69010 = Value(({ Value t160276 = n3_69010; (num(t160276) - (truthy(Jmod(num(y_69012), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_69010), 7.0) + 7.0), 7.0));
}
// far8 55440
double f10820(Value x_69198, Value o_69181) { 
return ({ double t160863 = std::fabs(({ Value t160861 = get(x_69198, NM(103), SITE(99628)); (num(t160861) - num(get(o_69181, NM(103), SITE(99629)))); })); (t160863 - (num(({ Value t160862 = get(x_69198, NM(85), SITE(99630)); add(t160862, get(o_69181, NM(85), SITE(99631))); })) / 2.0)); });
}
// guitar 57538
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value t_70256 = c[0]; 
return made(SHAPE(1724), {listed({Value((0.1 + (0.02 * num(({ const Value t163586[] = {Value((num(t_70256) * 9.0))}; call(G.sin4_1932, undefined, t163586, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t163587[] = {Value((num(t_70256) * 9.0))}; call(G.sin4_1932, undefined, t163587, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t163588[] = {Value((num(t_70256) * 2.0))}; call(G.sin4_1932, undefined, t163588, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t163589[] = {Value((num(t_70256) * 4.5))}; call(G.sin4_1932, undefined, t163589, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// wipe 57576
Value w11064(const Call& c) { Globals& G = *now_; (void)c;     Value t_70282 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t163638[] = {Value((num(t_70282) * 4.0))}; call(G.sin4_1932, undefined, t163638, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t163639[] = {Value((num(t_70282) * 2.6))}; call(G.sin4_1932, undefined, t163639, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// scratch 57615
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value t_70312 = c[0]; 
return made(SHAPE(1734), {listed({Value(0.03), Value((0.2 + (0.02 * num(({ const Value t163683[] = {Value((num(t_70312) * 13.0))}; call(G.sin4_1932, undefined, t163683, uint32_t(1)); })))))}), G.E_1946, Value(0.12), Value(0.02)});
}
// over 57640
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value t_70330 = c[0]; 
return made(SHAPE(1706), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t163718[] = {Value((num(t_70330) * 6.0))}; call(G.sin4_1932, undefined, t163718, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// function 61297
Value w11169(const Call& c) { (void)c;     Value p_70584 = c[0]; 
return element(p_70584, 1.0);
}
// function 61770
Value w11202(const Call& c) { (void)c;     Value a2_70674 = c[0]; 
return ({ const bool t164313 = !truthy(get(a2_70674, NM(1144), SITE(102435))); !t164313 ? Value(t164313) : lengthOf(get(get(a2_70674, NM(863), SITE(102436)), NM(1623), SITE(102437)), SITE(102438)); });
}
// visit 61783
static Sleeper g11209(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70685 = c[0]; Value t164339 = c[1]; if (t164339.undef()) t164339 = Value(12.0); Value secs2_70686 = t164339; Value t164340 = c[2]; if (t164340.undef()) t164340 = Value(object()); Value o_70687 = t164340; 
Value S44_70688 = get(a2_70685, NM(863), SITE(102471)); Value p_70689 = get(self, NM(124), SITE(102472)); Value t0_70690 = get(S44_70688, NM(174), SITE(102473)); Value had_70691 = get(a2_70685, NM(84), SITE(102474));
(void)(co_await Each{({ const Value t164341 = a2_70685; ({ const Value t164342[] = {get(p_70689, NM(1084), SITE(102475)), get(G.IN_2080, NM(149), SITE(102476)), made(SHAPE(328), {Value(true), get(o_70687, NM(563), SITE(102477))})}; invoke(t164341, NM(1136), SITE(102478), t164342, uint32_t(3)); }); })});
if (truthy(get(o_70687, NM(1188), SITE(102479)))) {
{
(void)(co_await Each{({ const Value t164343 = a2_70685; ({ const Value t164344[] = {get(p_70689, NM(781), SITE(102480)), add(get(G.IN_2080, NM(158), SITE(102481)), Value(0.1)), made(SHAPE(328), {Value(true), get(o_70687, NM(563), SITE(102482))})}; invoke(t164343, NM(1136), SITE(102483), t164344, uint32_t(3)); }); })});
(void)({ const bool t164345 = true; set(a2_70685, NM(1167), Value(t164345), SITE(102484)); t164345; });
(void)(co_await Each{({ const Value t164346 = S44_70688; ({ const Value t164347[] = {secs2_70686}; invoke(t164346, NM(859), SITE(102485), t164347, uint32_t(1)); }); })});
(void)({ const bool t164348 = false; set(a2_70685, NM(1167), Value(t164348), SITE(102486)); t164348; });
if (truthy(({ const Value t164349 = S44_70688; ({ const Value t164350[] = {Value(0.4)}; invoke(t164349, NM(124), SITE(102487), t164350, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs2_70686 = Value(10.0));
}
}
Value took_70692 = Value(false);
while ((({ double t164351 = (num(get(S44_70688, NM(174), SITE(102488))) - num(t0_70690)); (t164351 < (num(secs2_70686) - 7.0)); }) && !truthy(get(self, NM(3138), SITE(102489))))) {
{
Value q2_70693 = ({ const Value t164352 = self; ({ const Value t164353[] = {S44_70688}; invoke(t164352, NM(1059), SITE(102490), t164353, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164354 = a2_70685; ({ const Value t164355[] = {({ Value t164358 = get(q2_70693, NM(7), SITE(102491)); add(t164358, ({ const Value t164356 = S44_70688; ({ const Value t164357[] = {Value((-0.2)), Value(0.2)}; invoke(t164356, NM(126), SITE(102492), t164357, uint32_t(2)); }); })); }), get(q2_70693, NM(522), SITE(102493)), made(SHAPE(1754), {Value(true)})}; invoke(t164354, NM(1136), SITE(102494), t164355, uint32_t(3)); }); })});
if (truthy(({ const Value t164359 = S44_70688; ({ const Value t164360[] = {Value(0.5)}; invoke(t164359, NM(124), SITE(102495), t164360, uint32_t(1)); }); }))) {
(void)({ const double t164361 = (-num(get(a2_70685, NM(370), SITE(102496)))); set(a2_70685, NM(370), Value(t164361), SITE(102497)); t164361; });
}
if (equal(get(q2_70693, NM(152), SITE(102498)), TX(1093))) {
{
(void)(co_await Each{({ const Value t164362 = a2_70685; ({ const Value t164363[] = {TX(808), ({ const Value t164364 = S44_70688; ({ const Value t164365[] = {Value(3.0), Value(6.0)}; invoke(t164364, NM(126), SITE(102499), t164365, uint32_t(2)); }); })}; invoke(t164362, NM(1140), SITE(102500), t164363, uint32_t(2)); }); })});
(void)(took_70692 = TX(1078));
}
} else {
if (equal(get(q2_70693, NM(152), SITE(102501)), TX(1094))) {
(void)(co_await Each{({ const Value t164366 = a2_70685; ({ const Value t164367[] = {TX(1385), ({ const Value t164368 = S44_70688; ({ const Value t164369[] = {Value(3.0), Value(9.0)}; invoke(t164368, NM(126), SITE(102502), t164369, uint32_t(2)); }); }), made(SHAPE(182), {TX(1143)})}; invoke(t164366, NM(1140), SITE(102503), t164367, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t164370 = a2_70685; ({ const Value t164371[] = {({ const Value t164372 = S44_70688; ({ const Value t164373[] = {TX(1213), TX(1446), TX(117), TX(1238), TX(637)}; invoke(t164372, NM(1137), SITE(102504), t164373, uint32_t(5)); }); }), ({ const Value t164374 = S44_70688; ({ const Value t164375[] = {Value(1.2), Value(3.6)}; invoke(t164374, NM(126), SITE(102505), t164375, uint32_t(2)); }); })}; invoke(t164370, NM(1140), SITE(102506), t164371, uint32_t(2)); }); })});
if (truthy(({ const Value t164376 = S44_70688; ({ const Value t164377[] = {Value(0.7)}; invoke(t164376, NM(124), SITE(102507), t164377, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t164378 = a2_70685; ({ const Value t164379[] = {TX(929), ({ const Value t164380 = S44_70688; ({ const Value t164381[] = {Value(0.7), Value(1.3)}; invoke(t164380, NM(126), SITE(102508), t164381, uint32_t(2)); }); })}; invoke(t164378, NM(1140), SITE(102509), t164379, uint32_t(2)); }); })});
(void)(took_70692 = (equal(get(q2_70693, NM(152), SITE(102512)), TX(77)) ? ({ const Value t164382 = S44_70688; ({ const Value t164383[] = {TX(1144), TX(1263)}; invoke(t164382, NM(1137), SITE(102510), t164383, uint32_t(2)); }); }) : ({ const Value t164384 = S44_70688; ({ const Value t164385[] = {TX(178), TX(1127), TX(1144), TX(784)}; invoke(t164384, NM(1137), SITE(102511), t164385, uint32_t(4)); }); })));
if (equal(took_70692, TX(784))) {
{
(void)({ const double t164386 = 1.0; set(a2_70685, NM(788), Value(t164386), SITE(102513)); t164386; });
}
}
}
}
}
}
}
if (truthy(({ const Value t164387 = took_70692; !truthy(t164387) ? t164387 : Value(!equal(took_70692, TX(784))); }))) {
(void)({ const Value t164388 = took_70692; set(a2_70685, NM(84), t164388, SITE(102514)); t164388; });
}
}
}
if ((!equal(get(o_70687, NM(1085), SITE(102515)), Value(false)) && !truthy(get(self, NM(3138), SITE(102516))))) {
(void)(co_await Each{({ const Value t164389 = self; ({ const Value t164390[] = {a2_70685}; invoke(t164389, NM(1085), SITE(102517), t164390, uint32_t(1)); }); })});
}
(void)({ const double t164391 = 0.0; set(a2_70685, NM(788), Value(t164391), SITE(102518)); t164391; });
(void)({ const Value t164392 = had_70691; set(a2_70685, NM(84), t164392, SITE(102519)); t164392; });
co_return undefined;
}
Value w11209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// scare 61870
Value w11212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70709 = c[0]; 
(void)({ const Value t164464 = secs2_70709; set(self, NM(3138), t164464, SITE(102585)); t164464; });
return undefined;
}
// function 62350
Value w11235(const Call& c) { (void)c;   const Value k_70815 = c.fn->held_()[0];  Value v_70816 = c[0]; 
return Value((num(v_70816) * num(k_70815)));
}
// function 63238
Value w11294(const Call& c) { Globals& G = *now_; (void)c;     Value a2_71133 = c[0]; 
return made(SHAPE(1759), {({ const Value t165931[] = {get(a2_71133, NM(103), SITE(103403)), Value((30.0 - num(get(a2_71133, NM(522), SITE(103404))))), Value(0.4), Value(0.4)}; call(G.box8_1759, undefined, t165931, uint32_t(4)); }), Value(true), get(a2_71133, NM(60), SITE(103405))});
}
// at19 63277
Value f11308(Value q2_71176, Value i_71158) { Globals& G = *now_; 
return ({ const Value t166053[] = {i_71158, q2_71176}; call(G.dockAt_1429, undefined, t166053, uint32_t(2)); });
}
// function 64068
Value w11367(const Call& c) { (void)c;     Value q2_71419 = c[0]; 
return get(q2_71419, NM(862), SITE(104466));
}
// function 64106
static Sleeper g11372(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_71429 = c.fn->held_()[0]; Value S44_71430 = c[0]; 
Value n3_71431 = ({ const Value t167092 = S44_71430; ({ const Value t167093[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167092, NM(1137), SITE(104519), t167093, uint32_t(3)); }); }); Value t_71432 = ({ const Value t167094[] = {S44_71430}; call(G.table3_2155, undefined, t167094, uint32_t(1)); }); Value l_71433 = Value(array()); Value c2_71434 = ({ const Value t167095 = S44_71430; ({ const Value t167096[] = {TX(1749), Value((num(get(S44_71430, NM(7), SITE(104520))) - 1.8)), get(S44_71430, NM(522), SITE(104521)), made(SHAPE(280), {({ const Value t167097 = S44_71430; ({ const Value t167098[] = {TX(1419), TX(1281), TX(541)}; invoke(t167097, NM(1137), SITE(104522), t167098, uint32_t(3)); }); })})}; invoke(t167095, NM(411), SITE(104523), t167096, uint32_t(4)); }); });
(void)({ const bool t167100 = ({ const bool t167099 = true; set(c2_71434, NM(1167), Value(t167099), SITE(104524)); t167099; }); set(t_71432, NM(1167), Value(t167100), SITE(104525)); t167100; });
{ double i_71437 = 0.0;
for (; less(Value(i_71437), n3_71431, 0); (i_71437 = (i_71437 + 1.0))) {
{
Value a2_71438 = ({ const Value t167102 = S44_71430; ({ const Value t167103[] = {({ const Value t167104 = S44_71430; ({ const Value t167105[] = {({ const Value t167106 = get(o_71429, NM(425), SITE(104526)); truthy(t167106) ? t167106 : listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(53), TX(1122)}); })}; invoke(t167104, NM(1137), SITE(104527), t167105, uint32_t(1)); }); }), TX(13)}; invoke(t167102, NM(1138), SITE(104528), t167103, uint32_t(2)); }); });
(void)({ const Value t167107 = a2_71438; const Value t167109 = get(t167107, NM(7), SITE(104529)); const double t167110 = (num(t167109) - (i_71437 * 0.9)); set(t167107, NM(7), Value(t167110), SITE(104530)); t167110; });
(void)({ const Value t167111 = l_71433; ({ const Value t167112[] = {a2_71438}; invoke(t167111, NM(2), SITE(104531), t167112, uint32_t(1)); }); });
}
} }
Value X_71435 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t167113 = S44_71430; ({ Arr* t167114 = array(1); spread(t167114, ({ const Value t167115 = l_71433; ({ const Value t167116[] = {Value(function(w11373, "", 2, {S44_71430, X_71435}, 2))}; invoke(t167115, NM(16), SITE(104532), t167116, uint32_t(1)); }); })); const Value t167114r = invoke(t167113, NM(292), SITE(104533), t167114->a, uint32_t(t167114->n)); keep(t167114); t167114r; }); })});
(void)(co_await Each{({ const Value t167117 = element(l_71433, 0.0); ({ const Value t167118[] = {TX(117), Value(2.4)}; invoke(t167117, NM(1140), SITE(104534), t167118, uint32_t(2)); }); })});
(void)({ const bool t167120 = ({ const bool t167119 = false; set(c2_71434, NM(1167), Value(t167119), SITE(104535)); t167119; }); set(t_71432, NM(1167), Value(t167120), SITE(104536)); t167120; });
Value seats3_71436 = ({ const Value t167121 = l_71433; ({ const Value t167122[] = {Value(function(w11374, "", 2, {X_71435, S44_71430}, 2))}; invoke(t167121, NM(16), SITE(104537), t167122, uint32_t(1)); }); });
{ double r4_71443 = 0.0;
for (; ({ double t167126 = r4_71443; less(Value(t167126), ({ const Value t167124 = S44_71430; ({ const Value t167125[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t167124, NM(1137), SITE(104538), t167125, uint32_t(3)); }); }), 0); }); (r4_71443 = (r4_71443 + 1.0))) {
{
(void)(co_await Each{({ const Value t167127 = S44_71430; ({ Arr* t167128 = array(1); spread(t167128, ({ const Value t167129 = l_71433; ({ const Value t167130[] = {Value(function(w11375, "", 1, {S44_71430, o_71429}, 2))}; invoke(t167129, NM(16), SITE(104539), t167130, uint32_t(1)); }); })); const Value t167128r = invoke(t167127, NM(292), SITE(104540), t167128->a, uint32_t(t167128->n)); keep(t167128); t167128r; }); })});
if (truthy(({ const Value t167131 = S44_71430; ({ const Value t167132[] = {Value(0.35)}; invoke(t167131, NM(124), SITE(104541), t167132, uint32_t(1)); }); }))) {
(void)({ const Value t167133 = S44_71430; ({ const Value t167134[] = {({ const Value t167135 = S44_71430; ({ const Value t167136[] = {TX(1184), TX(1492), TX(1416)}; invoke(t167135, NM(1137), SITE(104542), t167136, uint32_t(3)); }); }), Value((-22.0)), element(l_71433, 0.0)}; invoke(t167133, NM(1122), SITE(104543), t167134, uint32_t(3)); }); });
}
if (truthy(({ const Value t167137 = S44_71430; ({ const Value t167138[] = {Value(0.12)}; invoke(t167137, NM(124), SITE(104544), t167138, uint32_t(1)); }); }))) {
(void)({ const Value t167139 = S44_71430; ({ const Value t167140[] = {TX(1395), Value((-24.0)), element(l_71433, 0.0)}; invoke(t167139, NM(1122), SITE(104545), t167140, uint32_t(3)); }); });
}
if (truthy(({ const Value t167143 = get(o_71429, NM(830), SITE(104546)); !truthy(t167143) ? t167143 : ({ const Value t167141 = S44_71430; ({ const Value t167142[] = {Value(0.3)}; invoke(t167141, NM(124), SITE(104547), t167142, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t167144 = o_71429; ({ const Value t167145[] = {S44_71430, l_71433}; invoke(t167144, NM(830), SITE(104548), t167145, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t167146 = l_71433; ({ const Value t167147[] = {Value(function(w11376, "", 1, {}, 2))}; invoke(t167146, NM(21), SITE(104549), t167147, uint32_t(1)); }); });
(void)({ const Value t167148 = seats3_71436; ({ const Value t167149[] = {Value(function(w11377, "", 1, {}, 2))}; invoke(t167148, NM(21), SITE(104550), t167149, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167150 = S44_71430; ({ Arr* t167151 = array(2); t167151->push(({ const Value t167152 = element(l_71433, 0.0); ({ const Value t167153[] = {TX(117), Value(3.0)}; invoke(t167152, NM(1140), SITE(104551), t167153, uint32_t(2)); }); })); spread(t167151, ({ const Value t167156 = ({ const Value t167154 = l_71433; ({ const Value t167155[] = {Value(1.0)}; invoke(t167154, NM(74), SITE(104552), t167155, uint32_t(1)); }); }); ({ const Value t167157[] = {Value(function(w11378, "", 1, {S44_71430}, 2))}; invoke(t167156, NM(16), SITE(104553), t167157, uint32_t(1)); }); })); const Value t167151r = invoke(t167150, NM(292), SITE(104554), t167151->a, uint32_t(t167151->n)); keep(t167151); t167151r; }); })});
(void)({ const bool t167159 = ({ const bool t167158 = true; set(c2_71434, NM(1144), Value(t167158), SITE(104555)); t167158; }); set(t_71432, NM(1144), Value(t167159), SITE(104556)); t167159; });
(void)(co_await Each{({ const Value t167160 = S44_71430; ({ Arr* t167161 = array(1); spread(t167161, ({ const Value t167162 = l_71433; ({ const Value t167163[] = {Value(function(w11379, "", 1, {}, 2))}; invoke(t167162, NM(16), SITE(104557), t167163, uint32_t(1)); }); })); const Value t167161r = invoke(t167160, NM(292), SITE(104558), t167161->a, uint32_t(t167161->n)); keep(t167161); t167161r; }); })});
co_return undefined;
}
Value w11372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68107
static Sleeper g11414(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71535 = c[0]; 
Value a2_71536 = ({ const Value t167470 = S44_71535; ({ const Value t167471[] = {TX(1135)}; invoke(t167470, NM(1138), SITE(104793), t167471, uint32_t(1)); }); }); Value x_71537 = get(S44_71535, NM(7), SITE(104794));
(void)({ const Value t167472 = TX(636); set(a2_71536, NM(84), t167472, SITE(104795)); t167472; });
(void)({ const Value t167473 = TX(1187); set(a2_71536, NM(698), t167473, SITE(104796)); t167473; });
(void)(co_await Each{({ const Value t167474 = a2_71536; ({ const Value t167475[] = {x_71537, get(S44_71535, NM(522), SITE(104797))}; invoke(t167474, NM(1136), SITE(104798), t167475, uint32_t(2)); }); })});
{ double i_71538 = 0.0;
for (; ({ double t167479 = i_71538; less(Value(t167479), ({ const Value t167477 = S44_71535; ({ const Value t167478[] = {Value(3.0), Value(8.0)}; invoke(t167477, NM(126), SITE(104799), t167478, uint32_t(2)); }); }), 0); }); (i_71538 = (i_71538 + 1.0))) {
{
(void)({ const bool t167480 = true; set(a2_71536, NM(400), Value(t167480), SITE(104800)); t167480; });
(void)(co_await Each{({ const Value t167481 = a2_71536; ({ const Value t167482[] = {add(x_71537, ({ const Value t167483 = S44_71535; ({ const Value t167484[] = {Value((-1.8)), Value(1.8)}; invoke(t167483, NM(126), SITE(104801), t167484, uint32_t(2)); }); })), get(S44_71535, NM(522), SITE(104802)), made(SHAPE(293), {Value(0.7), Value(true)})}; invoke(t167481, NM(1136), SITE(104803), t167482, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167485 = a2_71536; ({ const Value t167486[] = {({ const Value t167487 = S44_71535; ({ const Value t167488[] = {TX(1187), TX(1187), TX(635)}; invoke(t167487, NM(1137), SITE(104804), t167488, uint32_t(3)); }); }), ({ const Value t167489 = S44_71535; ({ const Value t167490[] = {Value(2.0), Value(6.0)}; invoke(t167489, NM(126), SITE(104805), t167490, uint32_t(2)); }); })}; invoke(t167485, NM(1140), SITE(104806), t167486, uint32_t(2)); }); })});
if (truthy(({ const Value t167491 = S44_71535; ({ const Value t167492[] = {Value(0.15)}; invoke(t167491, NM(124), SITE(104807), t167492, uint32_t(1)); }); }))) {
{
(void)({ const Value t167493 = a2_71536; ({ const Value t167494[] = {(truthy(get(a2_71536, NM(582), SITE(104808))) ? TX(1492) : TX(1184)), Value((-20.0))}; invoke(t167493, NM(1182), SITE(104809), t167494, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t167495 = S44_71535; ({ const Value t167496[] = {Value(0.3)}; invoke(t167495, NM(124), SITE(104810), t167496, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167497 = a2_71536; ({ const Value t167498[] = {TX(1383), Value(4.0)}; invoke(t167497, NM(1140), SITE(104811), t167498, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167499 = a2_71536; ({ const Value t167500[] = {TX(1386), Value(2.0)}; invoke(t167499, NM(1140), SITE(104812), t167500, uint32_t(2)); }); })});
}
}
(void)({ const Value t167501 = ({ 0.0; undefined; }); set(a2_71536, NM(84), t167501, SITE(104813)); t167501; });
(void)({ const double t167502 = 0.0; set(a2_71536, NM(698), Value(t167502), SITE(104814)); t167502; });
(void)(co_await Each{({ const Value t167503 = a2_71536; invoke(t167503, NM(143), SITE(104815), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68348
static Sleeper g11431(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71601 = c.fn->held_()[0]; const Value X_71600 = c.fn->held_()[1]; const Value b_71598 = c.fn->held_()[2];  
double t_71602 = 0.0;
while ((t_71602 < 1.0)) {
{
(void)(t_71602 = ({ double t167947 = t_71602; (t167947 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167949 = add(x02_71601, Value(({ double t167948 = (num(X_71600) - num(x02_71601)); (t167948 * Jmin(1.0, t_71602)); }))); set(b_71598, NM(7), t167949, SITE(105144)); t167949; });
(void)({ const double t167952 = (((({ double t167951 = (4.0 * t_71602); (t167951 * (1.0 - t_71602)); }) * 1.5) > 0.0) ? (({ double t167950 = (4.0 * t_71602); (t167950 * (1.0 - t_71602)); }) * 1.5) : 0.0); set(b_71598, NM(145), Value(t167952), SITE(105145)); t167952; });
}
}
(void)({ const double t167953 = 0.0; set(b_71598, NM(145), Value(t167953), SITE(105146)); t167953; });
co_return undefined;
}
Value w11431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68614
static Sleeper g11451(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71654 = c[0]; 
Value a2_71655 = ({ const Value t168444 = S44_71654; ({ const Value t168445[] = {TX(1135)}; invoke(t168444, NM(1138), SITE(105490), t168445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168446 = a2_71655; ({ const Value t168447[] = {get(S44_71654, NM(7), SITE(105491)), get(S44_71654, NM(522), SITE(105492))}; invoke(t168446, NM(1136), SITE(105493), t168447, uint32_t(2)); }); })});
(void)({ const Value t168448 = S44_71654; ({ const Value t168449[] = {TX(1409), Value((-24.0)), a2_71655}; invoke(t168448, NM(1122), SITE(105494), t168449, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168450 = a2_71655; ({ const Value t168451[] = {TX(1142), Value(2.2)}; invoke(t168450, NM(1140), SITE(105495), t168451, uint32_t(2)); }); })});
if (truthy(({ const Value t168452 = S44_71654; ({ const Value t168453[] = {Value(0.35)}; invoke(t168452, NM(124), SITE(105496), t168453, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168454 = a2_71655; ({ const Value t168455[] = {TX(1213), Value(2.0)}; invoke(t168454, NM(1140), SITE(105497), t168455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168456 = a2_71655; ({ const Value t168457[] = {TX(1605), Value(1.6)}; invoke(t168456, NM(1140), SITE(105498), t168457, uint32_t(2)); }); })});
(void)({ const Value t168458 = S44_71654; ({ const Value t168459[] = {TX(1442), Value((-16.0)), a2_71655}; invoke(t168458, NM(1122), SITE(105499), t168459, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168460 = a2_71655; ({ const Value t168461[] = {TX(1216), Value(1.6)}; invoke(t168460, NM(1140), SITE(105500), t168461, uint32_t(2)); }); })});
(void)({ const Value t168462 = S44_71654; ({ const Value t168463[] = {TX(1442), Value((-16.0)), a2_71655}; invoke(t168462, NM(1122), SITE(105501), t168463, uint32_t(3)); }); });
}
}
(void)({ const Value t168464 = S44_71654; ({ const Value t168465[] = {TX(1512), Value((-18.0)), a2_71655, Value(0.4)}; invoke(t168464, NM(1122), SITE(105502), t168465, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168466 = a2_71655; ({ const Value t168467[] = {TX(1238), Value(1.8)}; invoke(t168466, NM(1140), SITE(105503), t168467, uint32_t(2)); }); })});
(void)({ const Value t168468 = S44_71654; ({ const Value t168469[] = {TX(1234), Value((-24.0)), a2_71655, Value(0.6)}; invoke(t168468, NM(1122), SITE(105504), t168469, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168470 = a2_71655; ({ const Value t168471[] = {TX(1125), ({ const Value t168472 = S44_71654; ({ const Value t168473[] = {Value(5.0), Value(10.0)}; invoke(t168472, NM(126), SITE(105505), t168473, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t168470, NM(1140), SITE(105506), t168471, uint32_t(3)); }); })});
if (truthy(({ const Value t168474 = S44_71654; ({ const Value t168475[] = {Value(0.15)}; invoke(t168474, NM(124), SITE(105507), t168475, uint32_t(1)); }); }))) {
(void)({ const Value t168476 = S44_71654; ({ const Value t168477[] = {TX(1395), Value((-22.0)), a2_71655}; invoke(t168476, NM(1122), SITE(105508), t168477, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168478 = a2_71655; invoke(t168478, NM(143), SITE(105509), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11451(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11451(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68786
Value w11468(const Call& c) { (void)c;   const Value S44_71700 = c.fn->held_()[0]; const Value n3_71704 = c.fn->held_()[1]; const bool walks2_71703 = truthy(c.fn->held_()[2]);  Value b_71712 = c[0]; Value i_71713 = c[1]; 
return ({ const Value t168840 = Value(function(w11469, "", 0, {S44_71700, i_71713, n3_71704, Value(walks2_71703), b_71712}, 0)); call(t168840, undefined, nullptr, uint32_t(0)); });
}
// function 69019
Value w11497(const Call& c) { (void)c;   const Value S44_71773 = c.fn->held_()[0];  Value a2_71781 = c[0]; 
return ({ const Value t169326 = a2_71781; ({ const Value t169327[] = {({ const Value t169328 = S44_71773; ({ const Value t169329[] = {TX(509), TX(1417), TX(1213), TX(1265)}; invoke(t169328, NM(1137), SITE(106102), t169329, uint32_t(4)); }); }), Value(5.0)}; invoke(t169326, NM(1140), SITE(106103), t169327, uint32_t(2)); }); });
}
// run 70478
Value w11592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72114 = c[0]; Value gen_72115 = c[1]; 
(void)({ const Value t170522 = get(self, NM(3166), SITE(107158)); ({ const Value t170523[] = {S44_72114}; invoke(t170522, NM(2), SITE(107159), t170523, uint32_t(1)); }); });
(void)({ const Value t170524 = get(self, NM(174), SITE(107160)); set(S44_72114, NM(123), t170524, SITE(107161)); t170524; });
Value q2_72116 = made(SHAPE(1789), {gen_72115, Value(false)});
if (!truthy(get(({ const Value t170525 = gen_72115; invoke(t170525, NM(113), SITE(107162), nullptr, uint32_t(0)); }), NM(862), SITE(107163)))) {
(void)({ const Value t170526 = get(S44_72114, NM(1623), SITE(107164)); ({ const Value t170527[] = {q2_72116}; invoke(t170526, NM(2), SITE(107165), t170527, uint32_t(1)); }); });
}
(void)({ Value t170529; t170529 = ({ const Value t170530 = self; const Value t170531 = get(t170530, NM(2104), SITE(107166)); if (t170531.none()) goto L170528; ({ const Value t170532[] = {made(SHAPE(1797), {get(self, NM(174), SITE(107167)), get(get(S44_72114, NM(1112), SITE(107168)), NM(80), SITE(107169)), get(get(S44_72114, NM(1112), SITE(107170)), NM(61), SITE(107171))})}; call(t170531, t170530, t170532, uint32_t(1)); }); }); L170528: t170529; });
return undefined;
}
// function 70554
Value w11610(const Call& c) { (void)c;     Value x_72150 = c[0]; 
return made(SHAPE(1802), {x_72150, null});
}
// flowers 71132
Value w11728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72739 = c[0]; Value a2_72740 = c[1]; Value x_72741 = c[2]; Value y_72742 = c[3]; Value m3_72743 = c[4]; Value t_72744 = c[5]; 
Value P15_72745 = ({ const Value t171614[] = {K2_72739, a2_72740, x_72741, y_72742, m3_72743}; call(G.pen2_2236, undefined, t171614, uint32_t(5)); });
{ double i_72746 = 0.0;
for (; (i_72746 < 6.0); (i_72746 = (i_72746 + 1.0))) {
{
(void)({ const Value t171616 = P15_72745; ({ const Value t171617[] = {listed({listed({Value(((i_72746 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_72746 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t171618[] = {TX(848)}; call(t_72744, undefined, t171618, uint32_t(1)); }), Value(0.015)}; invoke(t171616, NM(49), SITE(107979), t171617, uint32_t(3)); }); });
(void)({ const Value t171619 = P15_72745; ({ const Value t171620[] = {Value(((i_72746 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t171621[] = {({ Value t171622 = listed({TX(849), TX(850), TX(12002)}); element(t171622, Jmod(i_72746, 3.0)); })}; call(t_72744, undefined, t171621, uint32_t(1)); }), Value(false)}; invoke(t171619, NM(349), SITE(107980), t171620, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 72531
Value w11787(const Call& c) { (void)c;   const double s2_73109 = num(c.fn->held_()[0]);  Value q3_73115 = c[0]; 
return Value(less(get(q3_73115, NM(101), SITE(108760)), Value((s2_73109 - 420.0)), 1));
}
// ENGINES 72920
Value w11823(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_2445;
}
// drainer 72941
Value w11844(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_2487;
}
// vice 72976
Value w11879(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_2459;
}
// function 73642
Value w11943(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73834 = c.fn->held_()[0]; const double ca_73832 = num(c.fn->held_()[1]); const double sa_73833 = num(c.fn->held_()[2]); const Value s1_73835 = c.fn->held_()[3]; const Value ph_73829 = c.fn->held_()[4];  Value U2_73836 = c[0]; Value Z7_73837 = c[1]; Value lod_73838 = c[2]; 
double b_73839 = (0.5 * num(({ const Value t173759[] = {add(Value((num(U2_73836) * 0.05)), s0_73834), Value((num(Z7_73837) * 0.05))}; call(G.fb_2288, undefined, t173759, uint32_t(2)); }))); double x_73840 = ({ double t173760 = (num(U2_73836) * ca_73832); (t173760 + (num(Z7_73837) * sa_73833)); }); double y_73841 = (({ double t173761 = ((-num(U2_73836)) * sa_73833); (t173761 + (num(Z7_73837) * ca_73832)); }) + b_73839); Value m3_73842 = ({ const Value t173762[] = {add(Value((x_73840 * 0.05)), s0_73834), ({ Value t173763 = add(Value((y_73841 * 0.15)), s1_73835); add(t173763, Value((num(ph_73829) * 0.003))); })}; call(G.fb_2288, undefined, t173762, uint32_t(2)); }); Value n3_73843 = ({ const Value t173764[] = {add(Value((x_73840 * 0.07)), s1_73835), Value((y_73841 * 0.62))}; call(G.fb_2288, undefined, t173764, uint32_t(2)); }); Value f3_73844 = ({ const Value t173765[] = {Value((x_73840 * 0.16)), add(Value((y_73841 * 1.9)), s0_73834)}; call(G.fb_2288, undefined, t173765, uint32_t(2)); });
(void)(G.A_2290 = ({ const Value t173766[] = {Value(({ double t173768 = (0.46 + (0.75 * num(m3_73842))); (t173768 + (({ double t173767 = (0.42 * num(n3_73843)); (t173767 + (0.26 * num(f3_73844))); }) * num(lod_73838))); }))}; call(G.clamp4_264, undefined, t173766, uint32_t(1)); }));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.25 * (1.0 - num(G.A_2290)))));
return undefined;
}
// function 76463
Value w12101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_74593 = truthy(c.fn->held_()[0]); const Value c2_74584 = c.fn->held_()[1]; const double blow3_74595 = num(c.fn->held_()[2]); const Value time_74587 = c.fn->held_()[3]; const Value P15_74589 = c.fn->held_()[4]; const Value here3_74585 = c.fn->held_()[5];   
if (west_74593) {
{
for (Walk t176427(listed({Value(0.0), Value(0.8)})); t176427.next();) { Value X_74625 = t176427.now();
{
(void)({ const Value t176428 = c2_74584; invoke(t176428, NM(35), SITE(111444), nullptr, uint32_t(0)); });
(void)({ const Value t176429 = c2_74584; ({ const Value t176430[] = {X_74625, Value(0.0)}; invoke(t176429, NM(187), SITE(111445), t176430, uint32_t(2)); }); });
(void)({ const Value t176431 = c2_74584; ({ const Value t176432[] = {Value(({ Value t176434 = ({ const Value t176433[] = {Value((blow3_74595 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t176433, uint32_t(3)); }); (num(t176434) * std::fabs(std::sin(num(add(Value((num(time_74587) * 3.0)), X_74625))))); }))}; invoke(t176431, NM(279), SITE(111446), t176432, uint32_t(1)); }); });
(void)({ const Value t176436 = ({ const Value t176435[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P15_74589, undefined, t176435, uint32_t(1)); }); set(c2_74584, NM(27), t176436, SITE(111447)); t176436; });
(void)({ const Value t176437 = c2_74584; invoke(t176437, NM(119), SITE(111448), nullptr, uint32_t(0)); });
(void)({ const Value t176438 = c2_74584; ({ const Value t176439[] = {Value(0.02), Value(0.0)}; invoke(t176438, NM(326), SITE(111449), t176439, uint32_t(2)); }); });
(void)({ const Value t176440 = c2_74584; ({ const Value t176441[] = {Value(0.0), Value(0.5)}; invoke(t176440, NM(276), SITE(111450), t176441, uint32_t(2)); }); });
(void)({ const Value t176442 = c2_74584; invoke(t176442, NM(291), SITE(111451), nullptr, uint32_t(0)); });
(void)({ const Value t176443 = c2_74584; invoke(t176443, NM(119), SITE(111452), nullptr, uint32_t(0)); });
(void)({ const Value t176444 = c2_74584; ({ const Value t176445[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_2404)}; invoke(t176444, NM(324), SITE(111453), t176445, uint32_t(7)); }); });
(void)({ const Value t176446 = c2_74584; invoke(t176446, NM(204), SITE(111454), nullptr, uint32_t(0)); });
(void)({ const Value t176447 = c2_74584; invoke(t176447, NM(291), SITE(111455), nullptr, uint32_t(0)); });
(void)({ const Value t176448 = c2_74584; invoke(t176448, NM(119), SITE(111456), nullptr, uint32_t(0)); });
(void)({ const Value t176449 = c2_74584; ({ const Value t176450[] = {Value(0.18), Value(0.7)}; invoke(t176449, NM(326), SITE(111457), t176450, uint32_t(2)); }); });
(void)({ const Value t176451 = c2_74584; ({ const Value t176452[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t176451, NM(327), SITE(111458), t176452, uint32_t(4)); }); });
(void)({ const Value t176453 = c2_74584; ({ const Value t176454[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t176453, NM(327), SITE(111459), t176454, uint32_t(4)); }); });
(void)({ const Value t176455 = c2_74584; invoke(t176455, NM(291), SITE(111460), nullptr, uint32_t(0)); });
(void)({ const Value t176456 = c2_74584; invoke(t176456, NM(40), SITE(111461), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t176457 = self; ({ const Value t176458[] = {c2_74584, P15_74589, Value(0.0), Value(0.9)}; invoke(t176457, NM(3233), SITE(111462), t176458, uint32_t(4)); }); });
if (less(get(here3_74585, NM(2954), SITE(111463)), Value(1.0), 1)) {
{
(void)({ const Value t176461 = ({ const Value t176459[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t176460[] = {get(here3_74585, NM(2954), SITE(111464)), Value(1.0), Value(2.2)}; call(G.ease_267, undefined, t176460, uint32_t(3)); })}; call(P15_74589, undefined, t176459, uint32_t(2)); }); set(c2_74584, NM(27), t176461, SITE(111465)); t176461; });
(void)({ const Value t176462 = c2_74584; invoke(t176462, NM(119), SITE(111466), nullptr, uint32_t(0)); });
(void)({ const Value t176463 = c2_74584; ({ const Value t176464[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t176463, NM(275), SITE(111467), t176464, uint32_t(5)); }); });
(void)({ const Value t176465 = c2_74584; invoke(t176465, NM(204), SITE(111468), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 76495
Value w12102(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_74584 = c.fn->held_()[0]; const double side8_74602 = num(c.fn->held_()[1]); const Value st6_74592 = c.fn->held_()[2]; const Value P15_74589 = c.fn->held_()[3]; const bool white2_74599 = truthy(c.fn->held_()[4]); const Value snow2_74600 = c.fn->held_()[5];   
(void)({ const Value t176466 = c2_74584; ({ const Value t176467[] = {Value(((side8_74602 * num(({ const Value t176468[] = {st6_74592, Value(0.3), Value(0.42)}; call(G.ease_267, undefined, t176468, uint32_t(3)); }))) * 1.45))}; invoke(t176466, NM(279), SITE(111469), t176467, uint32_t(1)); }); });
(void)({ const Value t176469 = self; ({ const Value t176470[] = {c2_74584, ({ const Value t176471[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_74589, undefined, t176471, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t176469, NM(3232), SITE(111470), t176470, uint32_t(4)); }); });
if (white2_74599) {
{
(void)({ const Value t176472 = snow2_74600; set(c2_74584, NM(27), t176472, SITE(111471)); t176472; });
(void)({ const Value t176473 = c2_74584; ({ const Value t176474[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t176473, NM(46), SITE(111472), t176474, uint32_t(4)); }); });
}
}
return undefined;
}
// function 78550
Value w12280(const Call& c) { (void)c;   const Value p_76038 = c.fn->held_()[0];  const Value t179444 = listOf(c[0]); Value a2_76040 = element(t179444, 0.0); Value w_76041 = element(t179444, 1.0); Value h4_76042 = element(t179444, 2.0); Value c2_76043 = element(t179444, 3.0); Value t_76044 = element(t179444, 4.0); 
(void)({ const Value t179445 = p_76038; ({ const Value t179446[] = {a2_76040, Value(0.0), w_76041, h4_76042, ({ const Value t179447 = p_76038; ({ const Value t179448[] = {a2_76040, Value(0.0), add(a2_76040, w_76041), Value(0.0), listed({Value(0.0), TX(5519)}), listed({Value(0.3), c2_76043}), listed({Value(1.0), TX(2711)})}; invoke(t179447, NM(127), SITE(113799), t179448, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t179445, NM(61), SITE(113800), t179446, uint32_t(7)); }); });
if (truthy(t_76044)) {
{
(void)({ const Value t179449 = p_76038; ({ const Value t179450[] = {add(a2_76040, Value(0.008)), Value((num(h4_76042) * 0.3)), Value((num(w_76041) - 0.016)), Value((num(h4_76042) * 0.36)), TX(4166), Value(0.0)}; invoke(t179449, NM(61), SITE(113801), t179450, uint32_t(6)); }); });
(void)({ const Value t179451 = p_76038; ({ const Value t179452[] = {t_76044, add(a2_76040, Value((num(w_76041) / 2.0))), Value((num(h4_76042) * 0.38)), Value((num(h4_76042) * 0.22)), TX(4310)}; invoke(t179451, NM(174), SITE(113802), t179452, uint32_t(5)); }); });
}
}
return undefined;
}
// pen3 78912
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value x_76187 = c[0]; Value k_76188 = c[1]; 
return ({ const Value t179804[] = {x_76187, k_76188}; construct(G.Pen2_2429, t179804, uint32_t(2)); });
}
// paint 79950
Value w12424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76616 = c[0]; Value kind3_76617 = c[1]; Value s2_76618 = c[2]; 
const Value t180669 = K2_76616; needObject(t180669); Value L5_76619 = get(t180669, NM(207), SITE(114531)); Value mixc18_76620 = get(t180669, NM(480), SITE(114532)); Value ground9_76621 = get(t180669, NM(611), SITE(114533)); Value WHITE36_76622 = get(t180669, NM(1234), SITE(114534)); Value BLACK23_76623 = get(t180669, NM(1235), SITE(114535)); Value world_76624 = get(t180669, NM(515), SITE(114536));
if ((equal(kind3_76617, TX(1956)) || (equal(kind3_76617, TX(1120)) && equal(get(get(world_76624, NM(104), SITE(114537)), NM(80), SITE(114538)), TX(487))))) {
return ({ const Value t180670 = self; ({ const Value t180671[] = {K2_76616, s2_76618, f2129(world_76624, s2_76618)}; invoke(t180670, NM(1413), SITE(114539), t180671, uint32_t(3)); }); });
}
return (equal(kind3_76617, TX(1953)) ? ({ const Value t180672[] = {get(L5_76619, NM(104), SITE(114540)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L5_76619, NM(502), SITE(114541))))))}; call(mixc18_76620, undefined, t180672, uint32_t(3)); }) : (equal(kind3_76617, TX(452)) ? ({ const Value t180673[] = {ground9_76621, WHITE36_76622, Value(0.12)}; call(mixc18_76620, undefined, t180673, uint32_t(3)); }) : (equal(kind3_76617, TX(1954)) ? ({ const Value t180674[] = {ground9_76621, BLACK23_76623, Value(0.45)}; call(mixc18_76620, undefined, t180674, uint32_t(3)); }) : (equal(kind3_76617, TX(1120)) ? ({ const Value t180675[] = {({ const Value t180676 = L5_76619; ({ const Value t180677[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t180676, NM(193), SITE(114542), t180677, uint32_t(1)); }); }), ({ const Value t180678[] = {get(L5_76619, NM(506), SITE(114543)), ground9_76621, Value(0.5)}; call(mixc18_76620, undefined, t180678, uint32_t(3)); }), Value(0.25)}; call(mixc18_76620, undefined, t180675, uint32_t(3)); }) : ({ const Value t180679[] = {ground9_76621, ({ const Value t180680[] = {get(L5_76619, NM(506), SITE(114544)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L5_76619, NM(502), SITE(114545)))))}; call(mixc18_76620, undefined, t180680, uint32_t(3)); }), Value((equal(kind3_76617, TX(1955)) ? 0.5 : 0.46))}; call(mixc18_76620, undefined, t180679, uint32_t(3)); })))));
}
// firm 81713
Value w12502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77028 = c[0]; Value z_77029 = c[1]; Value t181463 = c[2]; if (t181463.undef()) t181463 = Value(0.0); Value side8_77030 = t181463; 
Value id_77031 = add(add(Value((num(add(Value((Jround((num(X_77028) * 2.0)) * 1024.0)), z_77029)) * 3.0)), side8_77030), Value(1.0)); Value was_77032 = ({ const Value t181464 = get(self, NM(3267), SITE(115004)); ({ const Value t181465[] = {id_77031}; invoke(t181464, NM(75), SITE(115005), t181465, uint32_t(1)); }); });
if (!equal(was_77032, ({ 0.0; undefined; }))) {
return was_77032;
}
bool ok2_77033 = true;
if (less(get(get(self, NM(3267), SITE(115006)), NM(111), SITE(115007)), Value(3000.0), 1)) {
(void)({ const Value t181466 = get(self, NM(3267), SITE(115008)); invoke(t181466, NM(478), SITE(115009), nullptr, uint32_t(0)); });
}
if (less(side8_77030, Value(0.0), 2)) {
{
(void)({ const Value t181467 = self; ({ const Value t181468[] = {X_77028, Value(1000000000.0), Value(0.0)}; invoke(t181467, NM(569), SITE(115010), t181468, uint32_t(3)); }); });
for (Walk t181469(get(self, NM(478), SITE(115011))); t181469.next();) { Value i_77034 = t181469.now();
if (((equal(get(i_77034, NM(603), SITE(115012)), TX(12330)) && less(z_77029, add(get(i_77034, NM(522), SITE(115013)), Value(30.0)), 0)) && (std::fabs((num(X_77028) - num(get(i_77034, NM(103), SITE(115014))))) < 78.0))) {
(void)(ok2_77033 = false);
}
}
}
}
for (Walk t181470(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t181470.next();) { const Value t181471 = listOf(t181470.now()); Value a2_77035 = element(t181471, 0.0); Value b_77036 = element(t181471, 1.0);
if (truthy(({ const bool t181477 = (ok2_77033 && less(add(z_77029, b_77036), Value(30.0), 1)); !t181477 ? Value(t181477) : ({ const bool t181476 = less(({ const Value t181472 = self; ({ const Value t181473[] = {add(X_77028, a2_77035), add(z_77029, b_77036), side8_77030}; invoke(t181472, NM(531), SITE(115015), t181473, uint32_t(3)); }); }), Value(0.6), 1); t181476 ? Value(t181476) : ({ const Value t181474 = get(self, NM(561), SITE(115016)); ({ const Value t181475[] = {add(X_77028, a2_77035), add(z_77029, b_77036)}; invoke(t181474, NM(729), SITE(115017), t181475, uint32_t(2)); }); }); }); }))) {
(void)(ok2_77033 = false);
}
}
(void)({ const Value t181478 = get(self, NM(3267), SITE(115018)); ({ const Value t181479[] = {id_77031, Value(ok2_77033)}; invoke(t181478, NM(76), SITE(115019), t181479, uint32_t(2)); }); });
return Value(ok2_77033);
}
// fivetowers 87553
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77694 = c[0]; Value i_77695 = c[1]; Value T6_77696 = c[2]; 
Value g_77697 = ({ const Value t182936 = K2_77694; ({ const Value t182937[] = {Value(0.42), get(T6_77696, NM(302), SITE(115899)), Value(2.2)}; invoke(t182936, NM(34), SITE(115900), t182937, uint32_t(3)); }); }); Value P15_77698 = f419(K2_77694, T6_77696, made(SHAPE(1560), {g_77697, Value((less(({ const Value t182938 = T6_77696; ({ const Value t182939[] = {Value(1.0)}; invoke(t182938, NM(61), SITE(115901), t182939, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182940[] = {K2_77694, P15_77698, Value(190.0), Value(24.0), get(i_77695, NM(516), SITE(115902))}; call(G.scree_2732, undefined, t182940, uint32_t(5)); });
for (Walk t182941(listed({listed({Value((-120.0)), Value(40.0), Value(58.0)}), listed({Value(84.0), Value(34.0), Value(66.0)}), listed({Value((-64.0)), Value(56.0), Value(128.0)}), listed({Value(36.0), Value(40.0), Value(92.0)}), listed({Value((-12.0)), Value(30.0), Value(74.0)}), listed({Value(128.0), Value(46.0), Value(44.0)})})); t182941.next();) { const Value t182942 = listOf(t182941.now()); Value a2_77699 = element(t182942, 0.0); Value w_77700 = element(t182942, 1.0); Value h4_77701 = element(t182942, 2.0);
(void)({ const Value t182943[] = {K2_77694, P15_77698, a2_77699, Value((num(w_77700) * (0.9 + (0.3 * num(({ const Value t182944 = T6_77696; ({ const Value t182945[] = {Value(4.0), a2_77699}; invoke(t182944, NM(61), SITE(115903), t182945, uint32_t(2)); }); })))))), Value((num(h4_77701) * (0.85 + (0.3 * num(({ const Value t182946 = T6_77696; ({ const Value t182947[] = {Value(5.0), a2_77699}; invoke(t182946, NM(61), SITE(115904), t182947, uint32_t(2)); }); })))))), add(get(i_77695, NM(516), SITE(115905)), a2_77699)}; call(G.tower2_2731, undefined, t182943, uint32_t(6)); });
}
(void)({ const Value t182948[] = {K2_77694, P15_77698, Value(185.0), Value(15.0), add(get(i_77695, NM(516), SITE(115906)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182948, uint32_t(6)); });
return undefined;
}
// function 88477
Value w12707(const Call& c) { Globals& G = *now_; (void)c;     Value P15_78304 = c[0]; Value p_78305 = c[1]; Value T6_78306 = c[2]; 
if (less(({ const Value t184527 = T6_78306; ({ const Value t184528[] = {Value(1.0)}; invoke(t184527, NM(61), SITE(116871), t184528, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t184529[] = {P15_78304, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_78305, NM(140), SITE(116872)))))), Value(double(i32(num(({ Value t184530 = get(p_78305, NM(532), SITE(116873)); add(t184530, get(T6_78306, NM(127), SITE(116874))); }))) & i32(15.0)))}; call(G.palm2_2727, undefined, t184529, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_78305, NM(532), SITE(116875)))) & i32(1.0)))) {
(void)({ const Value t184531[] = {P15_78304, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_78305, NM(140), SITE(116876)))))), get(p_78305, NM(532), SITE(116877))}; call(G.cypress_2726, undefined, t184531, uint32_t(5)); });
} else {
{
double h4_78307 = (2.2 + (0.8 * num(get(p_78305, NM(140), SITE(116878))))); double w_78308 = (1.5 + (0.5 * num(get(p_78305, NM(140), SITE(116879)))));
(void)({ const Value t184532 = P15_78304; ({ const Value t184533[] = {Value(0.0), Value((-0.1)), Value(h4_78307), TX(24), get(p_78305, NM(532), SITE(116880))}; invoke(t184532, NM(500), SITE(116881), t184533, uint32_t(5)); }); });
bool day17_78309 = (less(get(get(P15_78304, NM(1204), SITE(116882)), NM(511), SITE(116883)), Value(0.6), 0) && less(get(get(P15_78304, NM(1204), SITE(116884)), NM(559), SITE(116885)), Value(0.3), 0));
if (day17_78309) {
{ double e_78310 = 0.0;
for (; (e_78310 < 11.0); (e_78310 = (e_78310 + 1.0))) {
{
Value u_78311 = ({ const Value t184535[] = {Value(e_78310), get(p_78305, NM(532), SITE(116886)), get(T6_78306, NM(127), SITE(116887))}; call(G.hash_268, undefined, t184535, uint32_t(3)); }); Value v_78312 = ({ const Value t184536[] = {Value(e_78310), get(p_78305, NM(532), SITE(116888)), add(get(T6_78306, NM(127), SITE(116889)), Value(1.0))}; call(G.hash_268, undefined, t184536, uint32_t(3)); }); double t_78313 = (num(u_78311) * G.TAU7_1029);
(void)({ const Value t184537 = P15_78304; ({ const Value t184538[] = {Value((((std::cos(t_78313) * w_78308) * 0.55) * std::sqrt(num(v_78312)))), Value(((h4_78307 * 0.56) + (((std::sin(t_78313) * h4_78307) * 0.3) * std::sqrt(num(v_78312))))), Value((0.17 + (0.07 * num(u_78311)))), ({ Value t184539 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t184539, double(i32(num(get(T6_78306, NM(127), SITE(116890)))) & i32(1.0))); }), Value(false)}; invoke(t184537, NM(349), SITE(116891), t184538, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// species 88847
Value w12755(const Call& c) { (void)c;     Value r4_78501 = c[0]; 
return (less(r4_78501, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78501, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// bikers 89445
Value w12813(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78755 = c[0]; Value q2_78756 = c[1]; Value T6_78757 = c[2]; 
if (truthy(({ const bool t185399 = !truthy(({ const Value t185397[] = {K2_78755}; call(G.out4_2813, undefined, t185397, uint32_t(1)); })); t185399 ? Value(t185399) : ({ const Value t185398[] = {K2_78755}; call(G.snowy3_2815, undefined, t185398, uint32_t(1)); }); }))) {
return undefined;
}
Value P15_78758 = f419(K2_78755, T6_78757, undefined);
{ double e_78759 = 0.0;
for (; (e_78759 < 3.0); (e_78759 = (e_78759 + 1.0))) {
{
double a2_78760 = ((-4.0) + (e_78759 * 2.1));
for (Walk t185401(listed({Value((-0.55)), Value(0.55)})); t185401.next();) { Value b_78761 = t185401.now();
(void)({ const Value t185402 = P15_78758; ({ const Value t185403[] = {add(Value(a2_78760), b_78761), Value(0.37), Value(0.36), null}; invoke(t185402, NM(349), SITE(117442), t185403, uint32_t(4)); }); });
}
(void)({ const Value t185404 = P15_78758; ({ const Value t185405[] = {listed({listed({listed({Value((a2_78760 - 0.55)), Value(0.37)}), listed({Value((a2_78760 - 0.15)), Value(0.85)}), listed({Value((a2_78760 + 0.38)), Value(0.85)}), listed({Value(a2_78760), Value(0.4)}), listed({Value((a2_78760 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_78760 + 0.55)), Value(0.37)}), listed({Value((a2_78760 + 0.36)), Value(1.02)}), listed({Value((a2_78760 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_78760), Value(0.4)}), listed({Value((a2_78760 - 0.22)), Value(1.0)})})}), ({ Value t185406 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t185406, e_78759); }), Value(1.3)}; invoke(t185404, NM(210), SITE(117443), t185405, uint32_t(3)); }); });
(void)({ const Value t185407[] = {K2_78755, q2_78756, Value((a2_78760 + 0.1)), made(SHAPE(1906), {Value(1.0), Value(1.0), ({ Value t185408 = listed({TX(11695), TX(12481), TX(12462)}); element(t185408, e_78759); }), TX(510)}), Value(e_78759)}; call(G.one6_2816, undefined, t185407, uint32_t(5)); });
}
} }
(void)({ const Value t185409[] = {K2_78755, q2_78756, Value(3.0), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(1.0), TX(12486)}), Value(5.0)}; call(G.one6_2816, undefined, t185409, uint32_t(5)); });
return undefined;
}
// rock 89579
Value w12831(const Call& c) { (void)c;     Value r4_78837 = c[0]; 
return (less(r4_78837, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78837, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// flick2 90065
Value w12873(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78987 = c[0]; Value id_78988 = c[1]; 
if (less(({ const Value t185946[] = {id_78988, Value(3.0)}; call(G.hash_268, undefined, t185946, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_78989 = ({ double t185947 = (num(get(K2_78987, NM(507), SITE(117785))) * 1.1); (t185947 + (num(id_78988) * 7.0)); }); double n3_78990 = std::floor((t_78989 * 9.0));
return Value(((less(({ const Value t185948[] = {id_78988, Value(5.0), Value((t_78989 * 0.4))}; call(G.noise_269, undefined, t185948, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t185949[] = {id_78988, Value(6.0), Value(n3_78990)}; call(G.hash_268, undefined, t185949, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// function 92692
Value w13098(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80149 = c.fn->held_()[0];  Value K2_80150 = c[0]; Value i_80151 = c[1]; Value T6_80152 = c[2]; 
if (!truthy(({ const Value t188912[] = {K2_80150, i_80151}; call(G.wet3_2793, undefined, t188912, uint32_t(2)); }))) {
return ({ const Value t188913[] = {K2_80150, i_80151, T6_80152}; call(f3_80149, undefined, t188913, uint32_t(3)); });
}
Value z_80153 = add(({ const Value t188914[] = {get(K2_80150, NM(515), SITE(119581)), get(i_80151, NM(103), SITE(119582))}; call(G.far3_1114, undefined, t188914, uint32_t(2)); }), Value(24.0));
if (less(z_80153, Value(200.0), 0)) {
return undefined;
}
double m3_80154 = ({ Value t188915 = get(K2_80150, NM(116), SITE(119583)); (num(t188915) / num(add(z_80153, get(K2_80150, NM(517), SITE(119584))))); });
(void)({ const Value t188916[] = {K2_80150, ({ Obj* t188917 = object(2); copyInto(t188917, i_80151); t188917->put(NM(522), z_80153); Value{t188917}; }), ({ Obj* t188918 = object(5); copyInto(t188918, T6_80152); t188918->put(NM(481), ({ const Value t188919 = K2_80150; ({ const Value t188920[] = {get(i_80151, NM(103), SITE(119585)), z_80153}; invoke(t188919, NM(523), SITE(119586), t188920, uint32_t(2)); }); })); t188918->put(NM(8), add(({ const Value t188921 = K2_80150; ({ const Value t188922[] = {({ const Value t188923 = get(K2_80150, NM(104), SITE(119587)); ({ const Value t188924[] = {get(i_80151, NM(103), SITE(119588)), z_80153}; invoke(t188923, NM(81), SITE(119589), t188924, uint32_t(2)); }); }), z_80153}; invoke(t188921, NM(524), SITE(119590), t188922, uint32_t(2)); }); }), Value(1.0))); t188918->put(NM(302), Value(m3_80154)); t188918->put(NM(484), ({ const Value t188925[] = {K2_80150, z_80153}; call(G.near23_2780, undefined, t188925, uint32_t(2)); })); Value{t188918}; })}; call(f3_80149, undefined, t188916, uint32_t(3)); });
return undefined;
}
// only2 92711
Value w13108(const Call& c) { (void)c;     Value l_80172 = c[0]; Value k_80173 = restArgs(c, 1); 
return ({ const Value t188955 = l_80172; ({ const Value t188956[] = {Value(function(w13109, "", 1, {k_80173}, 2))}; invoke(t188955, NM(70), SITE(119628), t188956, uint32_t(1)); }); });
}
// function 96283
Value w13430(const Call& c) { (void)c;   const Value K2_81920 = c.fn->held_()[0]; const Value q2_81921 = c.fn->held_()[1];  Value X1_81929 = c[0]; 
return ({ const Value t193348 = get(K2_81920, NM(104), SITE(122281)); ({ const Value t193349[] = {X1_81929, get(q2_81921, NM(522), SITE(122282))}; invoke(t193348, NM(81), SITE(122283), t193349, uint32_t(2)); }); });
}
// function 96563
Value w13470(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_82135 = c.fn->held_()[0]; const double H7_82136 = num(c.fn->held_()[1]); const double W9_82137 = num(c.fn->held_()[2]); const Value K2_82132 = c.fn->held_()[3]; const Value L5_82140 = c.fn->held_()[4]; const Value c2_82138 = c.fn->held_()[5];  Value d2_82147 = c[0]; Value share9_82148 = c[1]; 
(void)({ const Value t193887 = P15_82135; ({ const Value t193888[] = {listed({listed({Value(0.0), Value(H7_82136)}), listed({Value(((-num(d2_82147)) * W9_82137)), Value(0.0)}), listed({Value((((-num(d2_82147)) * W9_82137) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_82148)))}; invoke(t193887, NM(215), SITE(122632), t193888, uint32_t(2)); }); });
(void)({ const Value t193889 = P15_82135; ({ const Value t193890[] = {listed({listed({Value(0.0), Value(H7_82136)}), listed({Value((num(d2_82147) * W9_82137)), Value(0.0)}), listed({Value(((num(d2_82147) * W9_82137) * 0.72)), Value(0.0)})})}; invoke(t193889, NM(314), SITE(122633), t193890, uint32_t(1)); }); });
(void)({ const Value t193895 = ({ const Value t193891 = K2_82132; ({ const Value t193892[] = {({ const Value t193893 = K2_82132; ({ const Value t193894[] = {get(L5_82140, NM(506), SITE(122634)), G.WHITE3_1030, Value(0.5)}; invoke(t193893, NM(480), SITE(122635), t193894, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_82140, NM(502), SITE(122636)))) * num(share9_82148)))}; invoke(t193891, NM(479), SITE(122637), t193892, uint32_t(2)); }); }); set(c2_82138, NM(27), t193895, SITE(122638)); t193895; });
(void)({ const Value t193896 = c2_82138; invoke(t193896, NM(204), SITE(122639), nullptr, uint32_t(0)); });
return undefined;
}
// tomatoes 100396
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84099 = c[0]; 
const Value t198804 = S44_84099; needObject(t198804); Value P15_84100 = get(t198804, NM(892), SITE(125642)); Value mat5_84101 = get(t198804, NM(484), SITE(125643));
if (less(({ const Value t198805 = S44_84099; ({ const Value t198806[] = {Value(1.0)}; invoke(t198805, NM(61), SITE(125644), t198806, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198807[] = {S44_84099, Value(0.0), Value(3.8), Value(2.05), ({ const Value t198808 = S44_84099; ({ const Value t198809[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198808, NM(1137), SITE(125645), t198809, uint32_t(2)); }); })}; call(G.tarp_7732, undefined, t198807, uint32_t(5)); });
} else {
(void)({ const Value t198810[] = {S44_84099, Value(0.1), ({ const Value t198811 = S44_84099; ({ const Value t198812[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198811, NM(1137), SITE(125646), t198812, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3159})}; call(G.sunshade_7733, undefined, t198810, uint32_t(4)); });
}
(void)({ const Value t198813[] = {S44_84099, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3167, undefined, t198813, uint32_t(4)); });
(void)({ const Value t198814 = S44_84099; ({ const Value t198815[] = {Value(function(w13857, "", 0, {S44_84099}, 2))}; invoke(t198814, NM(233), SITE(125647), t198815, uint32_t(1)); }); });
(void)({ const Value t198816[] = {S44_84099, Value(0.3)}; call(G.seller_3176, undefined, t198816, uint32_t(2)); });
(void)({ const Value t198817[] = {S44_84099, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3177, undefined, t198817, uint32_t(2)); });
(void)({ const Value t198818 = S44_84099; ({ const Value t198819[] = {Value(0.0), Value(1.9)}; invoke(t198818, NM(1672), SITE(125648), t198819, uint32_t(2)); }); });
return undefined;
}
// function 100666
Value w13897(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84225 = c.fn->held_()[0]; const Value P15_84226 = c.fn->held_()[1]; const Value mat5_84227 = c.fn->held_()[2];   
{ double e_84228 = 0.0;
for (; (e_84228 < 7.0); (e_84228 = (e_84228 + 1.0))) {
{
double x_84229 = ((-1.5) + (e_84228 * 0.5)); Value q2_84230 = ({ Value t199238 = G.SPICE_3174; element(t199238, Jmod(double(i32(num(({ double t199237 = e_84228; add(Value(t199237), get(S44_84225, NM(532), SITE(125892))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t199239 = P15_84226; ({ const Value t199240[] = {listed({listed({Value((x_84229 - 0.22)), Value(0.62)}), listed({Value(x_84229), Value(1.12)}), listed({Value((x_84229 + 0.22)), Value(0.62)})}), ({ const Value t199241[] = {q2_84230}; call(mat5_84227, undefined, t199241, uint32_t(1)); })}; invoke(t199239, NM(487), SITE(125893), t199240, uint32_t(2)); }); });
(void)({ const Value t199242 = P15_84226; ({ const Value t199243[] = {listed({listed({Value((x_84229 - 0.24)), Value(0.6)}), listed({Value((x_84229 - 0.24)), Value(0.72)}), listed({Value((x_84229 + 0.24)), Value(0.72)}), listed({Value((x_84229 + 0.24)), Value(0.6)})}), ({ const Value t199244[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_84227, undefined, t199244, uint32_t(1)); }), Value(false)}; invoke(t199242, NM(487), SITE(125894), t199243, uint32_t(3)); }); });
}
} }
{ double e_84231 = 0.0;
for (; (e_84231 < 4.0); (e_84231 = (e_84231 + 1.0))) {
(void)({ double t199248 = ((-1.4) + (e_84231 * 0.9)); f3071(S44_84225, t199248, ({ Value t199247 = G.SPICE_3174; element(t199247, Jmod(double(i32(num(({ double t199246 = (e_84231 * 2.0); add(Value(t199246), get(S44_84225, NM(532), SITE(125895))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// foot4 101953
Value w14003(const Call& c) { (void)c;     Value K2_84679 = c[0]; Value X_84680 = c[1]; Value z_84681 = c[2]; 
return listed({({ const Value t200131 = K2_84679; ({ const Value t200132[] = {X_84680, z_84681}; invoke(t200131, NM(523), SITE(126325), t200132, uint32_t(2)); }); }), ({ Value t200139 = ({ const Value t200133 = K2_84679; ({ const Value t200134[] = {(less(z_84681, Value(52.0), 0) ? ({ const Value t200135 = get(K2_84679, NM(515), SITE(126326)); ({ const Value t200136[] = {X_84680}; invoke(t200135, NM(42), SITE(126327), t200136, uint32_t(1)); }); }) : ({ const Value t200137 = get(K2_84679, NM(104), SITE(126328)); ({ const Value t200138[] = {X_84680, z_84681}; invoke(t200137, NM(81), SITE(126329), t200138, uint32_t(2)); }); })), z_84681}; invoke(t200133, NM(524), SITE(126330), t200134, uint32_t(2)); }); }); add(t200139, Value((less(z_84681, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t200140 = get(K2_84679, NM(116), SITE(126331)); (num(t200140) / num(add(z_84681, get(K2_84679, NM(517), SITE(126332))))); }))});
}
// sampans 102377
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85001 = c[0]; Value i_85002 = c[1]; Value T6_85003 = c[2]; 
const Value t201052 = T6_85003; needObject(t201052); Value r4_85004 = get(t201052, NM(61), SITE(126912)); const Value t201053 = K2_85001; needObject(t201053); Value c2_85005 = get(t201053, NM(186), SITE(126913)); double end2_85006 = (less(({ Value t201056; t201056 = ({ const Value t201060 = get(({ Value t201059 = get(K2_85001, NM(619), SITE(126916)); element(t201059, get(({ const Value t201057 = get(K2_85001, NM(515), SITE(126917)); ({ const Value t201058[] = {get(i_85002, NM(103), SITE(126918)), Value(12.0)}; invoke(t201057, NM(81), SITE(126919), t201058, uint32_t(2)); }); }), NM(623), SITE(126920))); }), NM(676), SITE(126921)); if (t201060.none()) goto L201055; get(t201060, NM(677), SITE(126922)); }); L201055: t201056; }), Value(1.0), 1) ? (num(({ const Value t201054[] = {get(K2_85001, NM(515), SITE(126914)), get(i_85002, NM(103), SITE(126915))}; call(G.far3_1114, undefined, t201054, uint32_t(2)); })) - 16.0) : 214.0);
if ((end2_85006 < 130.0)) {
return undefined;
}
{ double j_85007 = 0.0;
for (; (j_85007 < 4.0); (j_85007 = (j_85007 + 1.0))) {
{
const Value t201066 = listOf((truthy(get(K2_85001, NM(757), SITE(126924))) ? listed({Value(((j_85007 * 34.0) - 51.0)), Value(0.0), Value((truthy(double(i32(j_85007) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t201062[] = {({ Value t201064 = get(K2_85001, NM(507), SITE(126923)); add(t201064, Value((300.0 * num(({ const Value t201063[] = {Value((4.0 + j_85007))}; call(r4_85004, undefined, t201063, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t201065[] = {Value(j_85007)}; call(r4_85004, undefined, t201065, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_2996, undefined, t201062, uint32_t(4)); }))); Value run9_85008 = element(t201066, 0.0); Value off3_85009 = element(t201066, 1.0); Value turned3_85010 = element(t201066, 2.0); Value z_85011 = (truthy(get(K2_85001, NM(757), SITE(126926))) ? get(i_85002, NM(522), SITE(126925)) : add(Value((104.0 + (((end2_85006 - 104.0) * j_85007) / 3.0))), off3_85009)); double m3_85012 = ({ Value t201067 = get(K2_85001, NM(116), SITE(126927)); (num(t201067) / num(add(z_85011, get(K2_85001, NM(517), SITE(126928))))); }); Value P15_85013 = ({ const Value t201068[] = {K2_85001, ({ const Value t201069 = K2_85001; ({ const Value t201070[] = {add(get(i_85002, NM(103), SITE(126929)), run9_85008), z_85011}; invoke(t201069, NM(523), SITE(126930), t201070, uint32_t(2)); }); }), ({ const Value t201071 = K2_85001; ({ const Value t201072[] = {({ const Value t201073[] = {K2_85001}; call(G.level_3257, undefined, t201073, uint32_t(1)); }), z_85011}; invoke(t201071, NM(524), SITE(126931), t201072, uint32_t(2)); }); }), Value(m3_85012), get(T6_85003, NM(49), SITE(126932)), ({ const Value t201074[] = {turned3_85010, Value(0.4)}; call(G.broad_2998, undefined, t201074, uint32_t(2)); })}; call(G.pen5_3198, undefined, t201068, uint32_t(6)); });
(void)({ const double t201075 = 0.9; set(c2_85005, NM(290), Value(t201075), SITE(126933)); t201075; });
bool barge_85014 = ((j_85007 == 3.0) && less(({ const Value t201076[] = {Value(9.0)}; call(r4_85004, undefined, t201076, uint32_t(1)); }), Value(0.7), 0));
if (barge_85014) {
{
(void)({ const Value t201077 = P15_85013; ({ const Value t201078[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t201079 = T6_85003; ({ const Value t201080[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t201079, NM(484), SITE(126934), t201080, uint32_t(1)); }); })}; invoke(t201077, NM(722), SITE(126935), t201078, uint32_t(2)); }); });
(void)({ const Value t201081 = P15_85013; ({ const Value t201082[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t201083 = T6_85003; ({ const Value t201084[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t201083, NM(484), SITE(126936), t201084, uint32_t(1)); }); })}; invoke(t201081, NM(488), SITE(126937), t201082, uint32_t(5)); }); });
(void)({ const Value t201085 = P15_85013; ({ const Value t201086[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t201087 = T6_85003; ({ const Value t201088[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t201087, NM(484), SITE(126938), t201088, uint32_t(1)); }); })}; invoke(t201085, NM(487), SITE(126939), t201086, uint32_t(2)); }); });
(void)({ const Value t201089 = P15_85013; ({ const Value t201090[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t201091[] = {K2_85001, Value(0.1), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t201091, uint32_t(3)); })}; invoke(t201089, NM(488), SITE(126940), t201090, uint32_t(5)); }); });
(void)({ const Value t201092 = P15_85013; ({ const Value t201093[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t201094 = T6_85003; ({ const Value t201095[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t201094, NM(484), SITE(126941), t201095, uint32_t(1)); }); })}; invoke(t201092, NM(349), SITE(126942), t201093, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t201096[] = {K2_85001, P15_85013, Value(0.0), Value(7.0), ({ const Value t201097 = T6_85003; ({ const Value t201098[] = {({ Value t201099 = G.TEAK_3245; element(t201099, j_85007); })}; invoke(t201097, NM(484), SITE(126943), t201098, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t201096, uint32_t(5)); });
if ((m3_85012 > 1.6)) {
{
Value Q6_85015 = ({ const Value t201100[] = {K2_85001, ({ const Value t201101 = P15_85013; ({ const Value t201102[] = {Value((-2.4))}; invoke(t201101, NM(481), SITE(126944), t201102, uint32_t(1)); }); }), ({ const Value t201103 = P15_85013; ({ const Value t201104[] = {Value(0.6)}; invoke(t201103, NM(485), SITE(126945), t201104, uint32_t(1)); }); }), Value(m3_85012), get(T6_85003, NM(49), SITE(126946)), get(P15_85013, NM(370), SITE(126947))}; call(G.pen5_3198, undefined, t201100, uint32_t(6)); }); double w_85016 = (std::sin(({ double t201105 = (num(get(K2_85001, NM(507), SITE(126948))) * 1.6); (t201105 + j_85007); })) * 0.2);
(void)({ const Value t201106 = Q6_85015; ({ const Value t201107[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t201108 = T6_85003; ({ const Value t201109[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t201108, NM(484), SITE(126949), t201109, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_85012)))}; invoke(t201106, NM(210), SITE(126950), t201107, uint32_t(3)); }); });
(void)({ const Value t201110 = Q6_85015; ({ const Value t201111[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_85016 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_85016 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t201112 = T6_85003; ({ const Value t201113[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t201112, NM(484), SITE(126951), t201113, uint32_t(1)); }); })}; invoke(t201110, NM(487), SITE(126952), t201111, uint32_t(2)); }); });
(void)({ const Value t201114 = Q6_85015; ({ const Value t201115[] = {listed({listed({listed({Value((0.2 + (w_85016 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_85016)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_85016)), Value(1.9)}), listed({Value((1.8 - w_85016)), Value((-0.7))})})}), get(T6_85003, NM(49), SITE(126953)), Value(1.0)}; invoke(t201114, NM(210), SITE(126954), t201115, uint32_t(3)); }); });
(void)({ const Value t201116[] = {K2_85001, ({ const Value t201117 = Q6_85015; ({ const Value t201118[] = {Value((0.1 + (w_85016 * 0.4)))}; invoke(t201117, NM(481), SITE(126955), t201118, uint32_t(1)); }); }), ({ const Value t201119 = P15_85013; ({ const Value t201120[] = {Value(0.6)}; invoke(t201119, NM(485), SITE(126956), t201120, uint32_t(1)); }); }), Value(m3_85012), Value(1.62), Value(0.3), z_85011}; call(G.cone4_3247, undefined, t201116, uint32_t(7)); });
}
}
}
}
(void)({ const Value t201121 = P15_85013; ({ const Value t201122[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t201123 = K2_85001; ({ const Value t201124[] = {({ const Value t201125 = K2_85001; ({ const Value t201126[] = {get(get(K2_85001, NM(207), SITE(126957)), NM(49), SITE(126958)), G.WHITE14_3188, Value((0.4 * num(get(get(K2_85001, NM(207), SITE(126959)), NM(502), SITE(126960)))))}; invoke(t201125, NM(480), SITE(126961), t201126, uint32_t(3)); }); }), Value(0.35)}; invoke(t201123, NM(479), SITE(126962), t201124, uint32_t(2)); }); }), Value(0.8)}; invoke(t201121, NM(210), SITE(126963), t201122, uint32_t(3)); }); });
if (less(get(get(K2_85001, NM(207), SITE(126964)), NM(65), SITE(126965)), Value(0.01), 1)) {
(void)({ const Value t201127[] = {K2_85001, P15_85013, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_3243, Value(0.9), Value(2.0)}; call(G.lampRow_3258, undefined, t201127, uint32_t(6)); });
}
}
} }
return undefined;
}
// flats 105479
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value X_86724 = c[0]; Value z_86725 = c[1]; Value base11_86726 = c[2]; Value k_86727 = c[3]; Value sd_86728 = c[4]; 
Value n3_86729 = ({ const Value t205979[] = {sd_86728, k_86727, X_86724, z_86725}; call(G.roll2_3321, undefined, t205979, uint32_t(4)); }); double off3_86730 = Jmax(0.0, (num(z_86725) - 45.0));
return ({ Value t205984 = add(base11_86726, Value(((num(({ const Value t205980[] = {Value(off3_86730), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205980, uint32_t(3)); })) * 1.1) * num(n3_86729)))); add(t205984, Value((less(z_86725, Value(5000.0), 1) ? ({ double t205983 = (less(z_86725, Value(20000.0), 1) ? 190.0 : 80.0); (t205983 * num(({ const Value t205981[] = {({ const Value t205982[] = {sd_86728, add(k_86727, Value(160.0)), Value((num(X_86724) / 16000.0))}; call(G.noise_269, undefined, t205982, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205981, uint32_t(3)); }))); }) : 0.0))); });
}
// whales 106013
Value w14269(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86826 = c[0]; Value i_86827 = c[1]; Value T6_86828 = c[2]; 
const Value t206238 = K2_86826; needObject(t206238); Value c2_86829 = get(t206238, NM(186), SITE(130190)); Value L5_86830 = get(t206238, NM(207), SITE(130191)); const Value t206239 = T6_86828; needObject(t206239); Value r4_86831 = get(t206239, NM(61), SITE(130192));
{ double j_86832 = 0.0;
for (; (j_86832 < 2.0); (j_86832 = (j_86832 + 1.0))) {
{
double u_86833 = Jmod(num(({ Value t206243 = ({ double t206242 = (num(get(K2_86826, NM(507), SITE(130193))) / 17.0); add(Value(t206242), ({ const Value t206241[] = {Value(j_86832)}; call(r4_86831, undefined, t206241, uint32_t(1)); })); }); add(t206243, Value((j_86832 * 0.4))); })), 1.0); Value x_86834 = ({ const Value t206244 = K2_86826; ({ const Value t206245[] = {Value((num(({ Value t206246 = get(i_86827, NM(103), SITE(130194)); add(t206246, Value((j_86832 * 60.0))); })) - 30.0)), get(i_86827, NM(522), SITE(130195))}; invoke(t206244, NM(523), SITE(130196), t206245, uint32_t(2)); }); }); Value y_86835 = ({ const Value t206247 = K2_86826; ({ const Value t206248[] = {Value(0.0), get(i_86827, NM(522), SITE(130197))}; invoke(t206247, NM(524), SITE(130198), t206248, uint32_t(2)); }); }); Value m3_86836 = get(T6_86828, NM(302), SITE(130199)); double a2_86837 = std::sin((Jmin(1.0, (u_86833 * 1.6)) * M_PI));
if ((a2_86837 <= 0.02)) {
continue;
}
Value P15_86838 = ({ const Value t206249[] = {K2_86826, x_86834, y_86835, m3_86836, get(T6_86828, NM(49), SITE(130200)), Value((truthy(j_86832) ? 1.0 : (-1.0)))}; call(G.pen5_3198, undefined, t206249, uint32_t(6)); }); Value q2_86839 = ({ const Value t206250 = T6_86828; ({ const Value t206251[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t206250, NM(484), SITE(130201), t206251, uint32_t(1)); }); });
(void)({ const Value t206252 = c2_86829; invoke(t206252, NM(35), SITE(130202), nullptr, uint32_t(0)); });
(void)({ const Value t206253 = c2_86829; invoke(t206253, NM(119), SITE(130203), nullptr, uint32_t(0)); });
(void)({ const Value t206254 = c2_86829; ({ const Value t206255[] = {Value((num(x_86834) - (14.0 * num(m3_86836)))), Value((num(y_86835) - (20.0 * num(m3_86836)))), Value((28.0 * num(m3_86836))), Value((20.0 * num(m3_86836)))}; invoke(t206254, NM(120), SITE(130204), t206255, uint32_t(4)); }); });
(void)({ const Value t206256 = c2_86829; invoke(t206256, NM(121), SITE(130205), nullptr, uint32_t(0)); });
if ((u_86833 < 0.36)) {
(void)({ const Value t206257 = P15_86838; ({ const Value t206258[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_86837)), Value(0.0), Value((2.4 * a2_86837))}), listed({Value(5.0), Value((2.2 * a2_86837)), Value(7.0), Value((-0.4))})}), q2_86839}; invoke(t206257, NM(722), SITE(130206), t206258, uint32_t(2)); }); });
} else {
{
(void)({ const Value t206259 = P15_86838; ({ const Value t206260[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_86837)), Value((-0.3)), Value((3.2 * a2_86837))}), listed({Value((-2.0)), Value((4.0 * a2_86837)), Value((-3.2)), Value((4.6 * a2_86837))}), listed({Value((-1.4)), Value((5.0 * a2_86837)), Value(0.0), Value((3.9 * a2_86837))}), listed({Value(1.4), Value((5.0 * a2_86837)), Value(3.2), Value((4.6 * a2_86837))}), listed({Value(2.0), Value((4.0 * a2_86837)), Value(0.3), Value((3.2 * a2_86837))}), listed({Value(0.5), Value((2.0 * a2_86837)), Value(0.7), Value((-0.4))})}), q2_86839}; invoke(t206259, NM(722), SITE(130207), t206260, uint32_t(2)); }); });
}
}
(void)({ const Value t206261 = c2_86829; invoke(t206261, NM(40), SITE(130208), nullptr, uint32_t(0)); });
if ((u_86833 < 0.3)) {
{ double e_86840 = 0.0;
for (; (e_86840 < 5.0); (e_86840 = (e_86840 + 1.0))) {
(void)({ Value t206265 = add(x_86834, Value((((e_86840 - 2.0) * 0.5) * num(m3_86836)))); double t206266 = (num(y_86835) - ((2.4 + (((5.4 * u_86833) / 0.3) * (0.6 + (0.1 * e_86840)))) * num(m3_86836))); double t206267 = ((0.7 + (3.0 * u_86833)) * num(m3_86836)); Value t206268 = ({ const Value t206263 = K2_86826; ({ const Value t206264[] = {get(L5_86830, NM(506), SITE(130209)), G.WHITE16_3309, Value(0.6)}; invoke(t206263, NM(480), SITE(130210), t206264, uint32_t(3)); }); }); f417(c2_86829, t206265, Value(t206266), t206267, t206268, Value((0.6 * (1.0 - (u_86833 / 0.3)))), Value(e_86840)); });
} }
}
(void)({ const Value t206269 = P15_86838; ({ const Value t206270[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t206271 = K2_86826; ({ const Value t206272[] = {G.WHITE16_3309, Value(((0.5 * num(get(L5_86830, NM(502), SITE(130211)))) + 0.1))}; invoke(t206271, NM(479), SITE(130212), t206272, uint32_t(2)); }); }), Value(1.0)}; invoke(t206269, NM(210), SITE(130213), t206270, uint32_t(3)); }); });
}
} }
return undefined;
}
// strand 106931
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value X_87564 = c[0]; Value z_87565 = c[1]; Value base11_87566 = c[2]; Value k_87567 = c[3]; Value sd_87568 = c[4]; 
return (less(z_87565, Value(45.0), 0) ? base11_87566 : ({ const Value t208329[] = {base11_87566, Value((1.4 + (0.8 * num(({ const Value t208330[] = {sd_87568, k_87567, X_87564, z_87565}; call(G.roll3_3357, undefined, t208330, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t208331[] = {z_87565, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t208331, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t208329, uint32_t(3)); }));
}
// byCape 106940
Value w14383(const Call& c) { (void)c;     Value a2_87584 = c[0]; Value b_87585 = c[1]; Value t208345 = c[2]; if (t208345.undef()) t208345 = Value(1.0); Value most2_87586 = t208345; 
return Value(function(w14384, "", 1, {a2_87584, b_87585, most2_87586}, 2));
}
// dry 108070
Value w14424(const Call& c) { Globals& G = *now_; (void)c;     Value d_87632 = c[0]; 
return Value(((0.3 * num(({ const Value t208367[] = {d_87632}; call(G.green3_3348, undefined, t208367, uint32_t(1)); }))) - 0.08));
}
// r4 108637
Value f14494(double n3_87885, Value sd_87874, Box* f3_87880, Box* e_87881) { Globals& G = *now_; 
return ({ const Value t209163[] = {sd_87874, ({ double t209164 = (num(f3_87880->v) * 20.0); add(Value(t209164), e_87881->v); }), Value(n3_87885)}; call(G.hash_268, undefined, t209163, uint32_t(3)); });
}
// flat7 108686
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value X_87917 = c[0]; Value z_87918 = c[1]; Value base11_87919 = c[2]; Value k_87920 = c[3]; Value sd_87921 = c[4]; 
Value n3_87922 = ({ const Value t209179[] = {sd_87921, k_87920, X_87917, Value(((num(z_87918) * 0.42) + 230.0)), Value(((num(z_87918) * 0.15) + 70.0)), Value(((num(z_87918) * 0.05) + 22.0))}; call(G.N32_3413, undefined, t209179, uint32_t(6)); }); double low9_87923 = ({ double t209180 = (num(base11_87919) - 0.9); (t209180 + ((Jmin(num(z_87918), 900.0) * 0.0012) * num(n3_87922))); });
if (less(z_87918, Value(3000.0), 0)) {
return Value(low9_87923);
}
Value on14_87924 = ({ const Value t209181[] = {({ const Value t209182[] = {sd_87921, add(k_87920, Value(160.0)), Value((num(X_87917) / 13000.0))}; call(G.noise_269, undefined, t209182, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t209181, uint32_t(3)); }); Value r4_87925 = ({ const Value t209183[] = {sd_87921, add(k_87920, Value(100.0)), X_87917, Value(((num(z_87918) * 0.3) + 900.0))}; call(G.ridge5_3414, undefined, t209183, uint32_t(4)); });
return Value((low9_87923 + ({ double t209185 = (num(on14_87924) * (less(z_87918, Value(5000.0), 0) ? 60.0 : (less(z_87918, Value(9000.0), 0) ? 190.0 : (less(z_87918, Value(20000.0), 0) ? 520.0 : 980.0)))); (t209185 * ({ double t209184 = (0.25 + ((0.6 * num(r4_87925)) * num(r4_87925))); (t209184 + (0.3 * num(n3_87922))); })); })));
}
// species 109368
Value w14544(const Call& c) { (void)c;     Value r4_88003 = c[0]; 
return (less(r4_88003, Value(0.46), 0) ? listed({TX(13320), Value(14.0), Value(22.0)}) : (less(r4_88003, Value(0.72), 0) ? listed({TX(34), Value(5.0), Value(9.0)}) : (less(r4_88003, Value(0.9), 0) ? listed({TX(24), Value(1.6), Value(3.2)}) : listed({TX(35), Value(9.0), Value(13.0)}))));
}
// seaoats 109699
Value w14573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88142 = c[0]; 
Value m3_88143 = Value(array());
{ double i_88144 = 0.0;
for (; (i_88144 < 9.0); (i_88144 = (i_88144 + 1.0))) {
{
double a2_88145 = ({ double t209487 = ((-0.6) + ((1.2 * i_88144) / 8.0)); (t209487 + (0.1 * (num(({ const Value t209486[] = {s2_88142, Value(i_88144)}; call(G.hash_268, undefined, t209486, uint32_t(2)); })) - 0.5))); }); double L5_88146 = (0.5 + (0.2 * num(({ const Value t209488[] = {s2_88142, Value(i_88144), Value(2.0)}; call(G.hash_268, undefined, t209488, uint32_t(3)); })))); double x_88147 = (std::sin(a2_88145) * L5_88146); double y_88148 = (std::cos(a2_88145) * L5_88146);
(void)({ const Value t209489 = m3_88143; ({ const Value t209490[] = {listed({listed({Value(((a2_88145 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_88147 * 0.55) - 0.006)), Value((y_88148 * 0.7))}), listed({Value((x_88147 * 1.3)), Value((y_88148 * 0.86))}), listed({Value(((x_88147 * 0.55) + 0.01)), Value((y_88148 * 0.68))}), listed({Value(((a2_88145 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t209489, NM(2), SITE(132059), t209490, uint32_t(1)); }); });
if (truthy(Jmod(i_88144, 2.0))) {
{
double h4_88149 = (0.78 + (0.2 * num(({ const Value t209491[] = {s2_88142, Value(i_88144), Value(4.0)}; call(G.hash_268, undefined, t209491, uint32_t(3)); })))); double q2_88150 = (a2_88145 * 0.5);
(void)({ const Value t209492 = m3_88143; ({ const Value t209493[] = {({ const Value t209494[] = {Value((a2_88145 * 0.05)), Value(0.0), Value((q2_88150 * 0.9)), Value(h4_88149), Value(0.004)}; call(G.stick3_3208, undefined, t209494, uint32_t(5)); }), ({ const Value t209495[] = {Value(({ double t209496 = (num(s2_88142) * 3.0); (t209496 + i_88144); })), Value(((q2_88150 * 0.9) + 0.05)), Value((h4_88149 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t209495, uint32_t(7)); })}; invoke(t209492, NM(2), SITE(132060), t209493, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t209497[] = {m3_88143}; call(G.many3_3207, undefined, t209497, uint32_t(1)); });
}
// guardtower 110993
Value w14667(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88802 = c[0]; Value q2_88803 = c[1]; Value T6_88804 = c[2]; 
const Value t211668 = T6_88804; needObject(t211668); Value r4_88805 = get(t211668, NM(61), SITE(133326)); Value m3_88806 = get(t211668, NM(302), SITE(133327)); Value P15_88807 = ({ const Value t211669[] = {K2_88802, T6_88804}; call(G.small6_3446, undefined, t211669, uint32_t(2)); }); Value f3_88808 = get(T6_88804, NM(204), SITE(133328)); Value a2_88809 = ({ Value t211671 = G.SHADE_3441; element(t211671, double(i32((num(({ const Value t211670[] = {Value(1.0)}; call(r4_88805, undefined, t211670, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_88810 = ({ Value t211673 = G.PASTEL_3438; element(t211673, double(i32((num(({ const Value t211672[] = {Value(2.0)}; call(r4_88805, undefined, t211672, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_88811 = (less(get(get(K2_88802, NM(207), SITE(133329)), NM(65), SITE(133330)), Value(0.4), 0) && less(get(get(K2_88802, NM(504), SITE(133331)), NM(542), SITE(133332)), Value(0.4), 0));
(void)({ const Value t211674 = T6_88804; ({ const Value t211675[] = {get(T6_88804, NM(7), SITE(133333)), get(T6_88804, NM(8), SITE(133334)), Value(2.4)}; invoke(t211674, NM(239), SITE(133335), t211675, uint32_t(3)); }); });
(void)({ const Value t211676 = P15_88807; ({ const Value t211677[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t211678[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_88808, undefined, t211678, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_88806))))}; invoke(t211676, NM(210), SITE(133336), t211677, uint32_t(3)); }); });
(void)({ const Value t211679 = P15_88807; ({ const Value t211680[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t211681[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_88808, undefined, t211681, uint32_t(1)); })}; invoke(t211679, NM(488), SITE(133337), t211680, uint32_t(5)); }); });
(void)({ const Value t211682 = P15_88807; ({ const Value t211683[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t211684[] = {b_88810}; call(f3_88808, undefined, t211684, uint32_t(1)); })}; invoke(t211682, NM(488), SITE(133338), t211683, uint32_t(5)); }); });
{ double e_88812 = 0.0;
for (; (e_88812 < 3.0); (e_88812 = (e_88812 + 1.0))) {
(void)({ const Value t211686 = P15_88807; ({ const Value t211687[] = {Value(((-1.3) + (e_88812 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t211688[] = {a2_88809}; call(f3_88808, undefined, t211688, uint32_t(1)); }), Value(false)}; invoke(t211686, NM(488), SITE(133339), t211687, uint32_t(6)); }); });
} }
(void)({ const Value t211689 = P15_88807; ({ const Value t211690[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t211691 = K2_88802; ({ const Value t211692[] = {({ const Value t211693 = K2_88802; ({ const Value t211694[] = {({ const Value t211695 = get(K2_88802, NM(207), SITE(133340)); ({ const Value t211696[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t211695, NM(193), SITE(133341), t211696, uint32_t(1)); }); }), get(get(K2_88802, NM(207), SITE(133342)), NM(104), SITE(133343)), Value(0.3)}; invoke(t211693, NM(480), SITE(133344), t211694, uint32_t(3)); }); })}; invoke(t211691, NM(479), SITE(133345), t211692, uint32_t(1)); }); }), Value(true)}; invoke(t211689, NM(488), SITE(133346), t211690, uint32_t(6)); }); });
if (less(({ const Value t211697[] = {Value(3.0)}; call(r4_88805, undefined, t211697, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t211698 = P15_88807; ({ const Value t211699[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t211700[] = {a2_88809}; call(f3_88808, undefined, t211700, uint32_t(1)); })}; invoke(t211698, NM(487), SITE(133347), t211699, uint32_t(2)); }); });
 } else { (void)({ const Value t211701 = P15_88807; ({ const Value t211702[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t211703[] = {a2_88809}; call(f3_88808, undefined, t211703, uint32_t(1)); })}; invoke(t211701, NM(487), SITE(133348), t211702, uint32_t(2)); }); });
 }
(void)({ const Value t211704 = P15_88807; ({ const Value t211705[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T6_88804, NM(190), SITE(133349))}; invoke(t211704, NM(210), SITE(133350), t211705, uint32_t(2)); }); });
(void)({ const Value t211706 = P15_88807; ({ const Value t211707[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K2_88802, NM(507), SITE(133351))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t211708[] = {(less(({ const Value t211709[] = {Value(4.0)}; call(r4_88805, undefined, t211709, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_88808, undefined, t211708, uint32_t(1)); }), Value(false)}; invoke(t211706, NM(487), SITE(133352), t211707, uint32_t(3)); }); });
if (day_2_88811) {
{
const Value t211714 = listOf(listed({({ const Value t211710 = P15_88807; ({ const Value t211711[] = {Value(1.7)}; invoke(t211710, NM(481), SITE(133353), t211711, uint32_t(1)); }); }), ({ const Value t211712 = P15_88807; ({ const Value t211713[] = {Value(1.8)}; invoke(t211712, NM(485), SITE(133354), t211713, uint32_t(1)); }); })})); Value x_88813 = element(t211714, 0.0); Value y_88814 = element(t211714, 1.0);
(void)({ x_88813; undefined; });
(void)({ y_88814; undefined; });
(void)({ const Value t211715 = P15_88807; ({ const Value t211716[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t211717[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_88808, undefined, t211717, uint32_t(1)); }), Value(false)}; invoke(t211715, NM(488), SITE(133355), t211716, uint32_t(6)); }); });
(void)({ const Value t211718 = P15_88807; ({ const Value t211719[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t211720[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_88808, undefined, t211720, uint32_t(1)); }), Value(false)}; invoke(t211718, NM(349), SITE(133356), t211719, uint32_t(5)); }); });
}
}
(void)({ const Value t211721 = P15_88807; ({ const Value t211722[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t211723[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_88808, undefined, t211723, uint32_t(1)); })}; invoke(t211721, NM(487), SITE(133357), t211722, uint32_t(2)); }); });
return undefined;
}
// volley 111031
Value w14669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88828 = c[0]; Value q2_88829 = c[1]; Value T6_88830 = c[2]; 
Value P15_88831 = ({ const Value t211764[] = {K2_88828, T6_88830}; call(G.small6_3446, undefined, t211764, uint32_t(2)); }); Value t_88832 = get(K2_88828, NM(507), SITE(133369)); double u_88833 = Jmod((num(t_88832) * 0.55), 1.0); double side8_88834 = double(i32(std::floor((num(t_88832) * 0.55))) & i32(1.0)); Value x_88835 = ({ const Value t211765[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_88834) ? (1.0 - u_88833) : u_88833))}; call(G.mix3_265, undefined, t211765, uint32_t(3)); }); double y_88836 = (2.0 + (((5.4 * u_88833) * (1.0 - u_88833)) * 1.6));
(void)({ const Value t211766 = P15_88831; ({ const Value t211767[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t211768 = T6_88830; ({ const Value t211769[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t211768, NM(204), SITE(133370), t211769, uint32_t(1)); }); }), Value(1.4)}; invoke(t211766, NM(210), SITE(133371), t211767, uint32_t(3)); }); });
(void)({ const Value t211770 = P15_88831; ({ const Value t211771[] = {({ Arr* t211772 = array(2); spread(t211772, ({ const Value t211773 = global(NM(122), SITE(133372)); ({ const Value t211774[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14670, "", 2, {}, 2))}; invoke(t211773, NM(123), SITE(133373), t211774, uint32_t(2)); }); })); spread(t211772, ({ const Value t211775 = global(NM(122), SITE(133374)); ({ const Value t211776[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14671, "", 2, {}, 2))}; invoke(t211775, NM(123), SITE(133375), t211776, uint32_t(2)); }); })); Value{t211772}; }), ({ const Value t211777 = T6_88830; ({ const Value t211778[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t211777, NM(204), SITE(133376), t211778, uint32_t(1)); }); }), Value(0.7)}; invoke(t211770, NM(210), SITE(133377), t211771, uint32_t(3)); }); });
(void)({ const Value t211779 = P15_88831; ({ const Value t211780[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t211781 = T6_88830; ({ const Value t211782[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t211781, NM(204), SITE(133378), t211782, uint32_t(1)); }); }), Value(1.6)}; invoke(t211779, NM(210), SITE(133379), t211780, uint32_t(3)); }); });
for (Walk t211783(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t211783.next();) { const Value t211784 = listOf(t211783.now()); Value a2_88841 = element(t211784, 0.0); Value d_88842 = element(t211784, 1.0);
{
bool hot3_88843 = (std::fabs((num(a2_88841) - num(x_88835))) < 1.6);
(void)({ const Value t211785[] = {K2_88828, ({ Value t211786 = add(get(q2_88829, NM(103), SITE(133380)), a2_88841); add(t211786, Value((0.3 * std::sin(num(add(Value((num(t_88832) * 1.3)), a2_88841)))))); }), get(q2_88829, NM(522), SITE(133381)), Value(({ double t211787 = (double(i32((num(a2_88841) * 10.0)) | i32(0.0)) + 80.0); (t211787 + double(i32(num(get(q2_88829, NM(532), SITE(133382)))) & i32(7.0))); })), made(SHAPE(2119), {d_88842, TX(509), (hot3_88843 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_88833)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_3452, undefined, t211785, uint32_t(5)); });
}
}
(void)({ const Value t211788 = P15_88831; ({ const Value t211789[] = {x_88835, Value(y_88836), Value(0.15), ({ const Value t211790 = T6_88830; ({ const Value t211791[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t211790, NM(204), SITE(133383), t211791, uint32_t(1)); }); })}; invoke(t211788, NM(349), SITE(133384), t211789, uint32_t(4)); }); });
return undefined;
}
// surfers 111064
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88862 = c[0]; Value q2_88863 = c[1]; Value T6_88864 = c[2]; 
const Value t211828 = K2_88862; needObject(t211828); Value c2_88865 = get(t211828, NM(186), SITE(133415)); Value css12_88866 = get(t211828, NM(479), SITE(133416)); Value L5_88867 = get(t211828, NM(207), SITE(133417));
{ double j_88868 = 0.0;
for (; (j_88868 < 4.0); (j_88868 = (j_88868 + 1.0))) {
{
double z_88869 = ({ Value t211830 = get(q2_88863, NM(522), SITE(133418)); (num(t211830) * (1.0 + (0.09 * j_88868))); }); double m3_88870 = ({ Value t211831 = get(K2_88862, NM(116), SITE(133419)); (num(t211831) / num(add(Value(z_88869), get(K2_88862, NM(517), SITE(133420))))); }); double t_88871 = Jmod(num(({ double t211834 = (num(get(K2_88862, NM(507), SITE(133421))) * 0.06); add(Value(t211834), ({ const Value t211832 = T6_88864; ({ const Value t211833[] = {Value(j_88868)}; invoke(t211832, NM(61), SITE(133422), t211833, uint32_t(1)); }); })); })), 1.0); bool go4_88872 = (t_88871 > 0.6); double u_88873 = ((t_88871 - 0.6) / 0.4); double X_88874 = (({ double t211835 = (num(get(q2_88863, NM(103), SITE(133423))) - 12.0); (t211835 + (j_88868 * 7.0)); }) + (go4_88872 ? (u_88873 * 26.0) : 0.0)); Value x_88875 = ({ const Value t211836 = K2_88862; ({ const Value t211837[] = {Value(X_88874), Value(z_88869)}; invoke(t211836, NM(523), SITE(133424), t211837, uint32_t(2)); }); }); double y_88876 = ({ Value t211841 = ({ const Value t211838 = K2_88862; ({ const Value t211839[] = {Value(0.0), Value(z_88869)}; invoke(t211838, NM(524), SITE(133425), t211839, uint32_t(2)); }); }); (num(t211841) - (go4_88872 ? ((0.5 * std::sin((M_PI * u_88873))) * m3_88870) : ((0.1 * m3_88870) * std::sin(num(({ Value t211840 = get(K2_88862, NM(507), SITE(133426)); add(t211840, Value(j_88868)); })))))); }); Value P15_88877 = ({ const Value t211842[] = {K2_88862, x_88875, Value(y_88876), Value(m3_88870), get(T6_88864, NM(190), SITE(133427))}; call(G.pen5_3198, undefined, t211842, uint32_t(5)); });
if (go4_88872) {
{
double a2_88879 = std::sin((M_PI * Jmin(1.0, (u_88873 * 1.1))));
(void)({ const Value t211843 = P15_88877; ({ const Value t211844[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_88879)), Value(1.4), Value((1.1 * a2_88879))}), listed({Value(5.0), Value((0.9 * a2_88879)), Value(9.0), Value((-0.1))})}), ({ const Value t211845[] = {({ const Value t211846 = K2_88862; ({ const Value t211847[] = {({ const Value t211848 = K2_88862; ({ const Value t211849[] = {get(L5_88867, NM(506), SITE(133428)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L5_88867, NM(502), SITE(133429)))))}; invoke(t211848, NM(480), SITE(133430), t211849, uint32_t(3)); }); }), G.WHITE17_3434, Value((0.3 * num(get(L5_88867, NM(502), SITE(133431)))))}; invoke(t211846, NM(480), SITE(133432), t211847, uint32_t(3)); }); }), Value((0.8 * a2_88879))}; call(css12_88866, undefined, t211845, uint32_t(2)); }), Value(false)}; invoke(t211843, NM(722), SITE(133433), t211844, uint32_t(3)); }); });
(void)({ const Value t211850 = P15_88877; ({ const Value t211851[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_88879))}), listed({Value(2.0), Value((0.7 * a2_88879))})})}), ({ const Value t211852[] = {G.WHITE17_3434, Value(((0.7 * a2_88879) * (0.3 + (0.7 * num(get(L5_88867, NM(502), SITE(133434)))))))}; call(css12_88866, undefined, t211852, uint32_t(2)); }), Value(1.6)}; invoke(t211850, NM(210), SITE(133435), t211851, uint32_t(3)); }); });
}
}
(void)({ const Value t211853 = P15_88877; ({ const Value t211854[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_88872 ? 0.32 : 0.16))})})}), ({ const Value t211855 = T6_88864; ({ const Value t211856[] = {({ Value t211857 = G.SHADE_3441; element(t211857, Jmod(j_88868, 6.0)); })}; invoke(t211855, NM(204), SITE(133436), t211856, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_88870)))}; invoke(t211853, NM(210), SITE(133437), t211854, uint32_t(3)); }); });
Value skin4_88878 = ({ const Value t211858 = T6_88864; ({ const Value t211859[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t211858, NM(204), SITE(133438), t211859, uint32_t(1)); }); });
if ((go4_88872 && (u_88873 < 0.94))) {
{
(void)({ const Value t211860 = P15_88877; ({ const Value t211861[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin4_88878, Value(Jmax(1.2, (0.16 * m3_88870)))}; invoke(t211860, NM(210), SITE(133439), t211861, uint32_t(3)); }); });
(void)({ const Value t211862 = P15_88877; ({ const Value t211863[] = {Value(0.1), Value(1.55), Value(0.15), skin4_88878, Value(false)}; invoke(t211862, NM(349), SITE(133440), t211863, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t211864 = P15_88877; ({ const Value t211865[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t211866 = T6_88864; ({ const Value t211867[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t211866, NM(204), SITE(133441), t211867, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_88870)))}; invoke(t211864, NM(210), SITE(133442), t211865, uint32_t(3)); }); });
(void)({ const Value t211868 = P15_88877; ({ const Value t211869[] = {Value(0.03), Value(0.95), Value(0.15), skin4_88878, Value(false)}; invoke(t211868, NM(349), SITE(133443), t211869, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// cattle 111445
Value w14721(const Call& c) { (void)c;     Value K2_89186 = c[0]; Value q2_89187 = c[1]; Value T6_89188 = c[2]; 
double n3_89189 = (3.0 + double(i32((num(({ const Value t212724 = T6_89188; ({ const Value t212725[] = {Value(1.0)}; invoke(t212724, NM(61), SITE(134044), t212725, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_89190 = 0.0;
for (; (j_89190 < n3_89189); (j_89190 = (j_89190 + 1.0))) {
{
Value X_89191 = ({ Value t212730 = ({ Value t212727 = get(q2_89187, NM(103), SITE(134045)); add(t212727, Value(((j_89190 - (n3_89189 / 2.0)) * 6.0))); }); add(t212730, Value((3.0 * num(({ const Value t212728 = T6_89188; ({ const Value t212729[] = {Value((30.0 + j_89190))}; invoke(t212728, NM(61), SITE(134046), t212729, uint32_t(1)); }); }))))); }); Value z_89192 = ({ Value t212733 = get(q2_89187, NM(522), SITE(134047)); add(t212733, Value((8.0 * num(({ const Value t212731 = T6_89188; ({ const Value t212732[] = {Value((20.0 + j_89190))}; invoke(t212731, NM(61), SITE(134048), t212732, uint32_t(1)); }); }))))); });
(void)({ const Value t212734 = K2_89186; ({ const Value t212735[] = {TX(910), X_89191, z_89192, made(SHAPE(2130), {Value((less(({ const Value t212736 = T6_89188; ({ const Value t212737[] = {Value((4.0 + j_89190))}; invoke(t212736, NM(61), SITE(134049), t212737, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t212738 = (num(get(K2_89186, NM(507), SITE(134050))) * 0.16); (t212738 + (j_89190 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t212740 = listed({TX(1411), TX(1491), TX(13441), TX(13442)}); element(t212740, double(i32(num(({ Value t212739 = get(q2_89187, NM(532), SITE(134051)); add(t212739, Value(j_89190)); }))) & i32(3.0))); }), ({ Value t212741 = get(K2_89186, NM(507), SITE(134052)); add(t212741, Value(j_89190)); })})}; invoke(t212734, NM(1161), SITE(134053), t212735, uint32_t(4)); }); });
if (less(({ const Value t212742 = T6_89188; ({ const Value t212743[] = {Value((40.0 + j_89190))}; invoke(t212742, NM(61), SITE(134054), t212743, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t212744 = K2_89186; ({ const Value t212745[] = {TX(13142), add(X_89191, Value(1.6)), Value((num(z_89192) - 0.5)), made(SHAPE(1933), {Value(1.0), TX(13439)})}; invoke(t212744, NM(1161), SITE(134055), t212745, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 113280
Value w14846(const Call& c) { (void)c;     const Value t215097 = listOf(c[0]); Value x_89984 = element(t215097, 0.0); Value y_89985 = element(t215097, 1.0); 
return listed({x_89984, add(y_89985, Value(2.0))});
}
// function 113555
Value w14869(const Call& c) { (void)c;     Value __90173 = c[0]; Value e_90174 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_90174)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_90174) * 8.0)))}), listed({Value((truthy(double(i32(num(e_90174)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_90174) * 8.0)))})});
}
// function 113633
Value w14882(const Call& c) { (void)c;     const Value t215968 = listOf(c[0]); Value x_90240 = element(t215968, 0.0); Value y_90241 = element(t215968, 1.0); 
return f14880(x_90240, y_90241);
}
// coffeewindow 113885
Value w14909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90425 = c[0]; Value q2_90426 = c[1]; Value T6_90427 = c[2]; 
Value P15_90428 = ({ const Value t216477[] = {K2_90425, T6_90427}; call(G.S02_3550, undefined, t216477, uint32_t(2)); }); Value f3_90429 = get(T6_90427, NM(204), SITE(136117));
(void)({ const Value t216478 = P15_90428; ({ const Value t216479[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t216480[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_90429, undefined, t216480, uint32_t(1)); })}; invoke(t216478, NM(488), SITE(136118), t216479, uint32_t(5)); }); });
(void)({ const Value t216481 = P15_90428; ({ const Value t216482[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t216483 = K2_90425; ({ const Value t216484[] = {({ const Value t216485 = K2_90425; ({ const Value t216486[] = {({ const Value t216487 = get(K2_90425, NM(207), SITE(136119)); ({ const Value t216488[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t216487, NM(193), SITE(136120), t216488, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K2_90425, NM(207), SITE(136121)), NM(65), SITE(136122)))))}; invoke(t216485, NM(480), SITE(136123), t216486, uint32_t(3)); }); })}; invoke(t216483, NM(479), SITE(136124), t216484, uint32_t(1)); }); })}; invoke(t216481, NM(488), SITE(136125), t216482, uint32_t(5)); }); });
(void)({ const Value t216489 = P15_90428; ({ const Value t216490[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t216491[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_90429, undefined, t216491, uint32_t(1)); })}; invoke(t216489, NM(488), SITE(136126), t216490, uint32_t(5)); }); });
(void)({ const Value t216492 = P15_90428; ({ const Value t216493[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t216494[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_90429, undefined, t216494, uint32_t(1)); })}; invoke(t216492, NM(487), SITE(136127), t216493, uint32_t(2)); }); });
(void)({ const Value t216495 = P15_90428; ({ const Value t216496[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t216497[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_90429, undefined, t216497, uint32_t(1)); }), Value(1.2)}; invoke(t216495, NM(210), SITE(136128), t216496, uint32_t(3)); }); });
(void)({ const Value t216498 = P15_90428; ({ const Value t216499[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t216500[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_90429, undefined, t216500, uint32_t(1)); })}; invoke(t216498, NM(488), SITE(136129), t216499, uint32_t(5)); }); });
(void)({ const Value t216501 = P15_90428; ({ const Value t216502[] = {TX(13484), Value(0.0), Value(3.12), Value(0.42), ({ const Value t216503[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_90429, undefined, t216503, uint32_t(1)); })}; invoke(t216501, NM(39), SITE(136130), t216502, uint32_t(5)); }); });
(void)({ const Value t216504[] = {K2_90425, P15_90428, Value(0.4), Value(1.1), ({ const Value t216505[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_90429, undefined, t216505, uint32_t(1)); }), ({ const Value t216506[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90429, undefined, t216506, uint32_t(1)); })}; call(G.body_3518, undefined, t216504, uint32_t(6)); });
{ double e_90430 = 0.0;
for (; (e_90430 < 3.0); (e_90430 = (e_90430 + 1.0))) {
(void)({ const Value t216508 = P15_90428; ({ const Value t216509[] = {Value(((-1.4) + (e_90430 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t216510[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_90429, undefined, t216510, uint32_t(1)); }), Value(false)}; invoke(t216508, NM(488), SITE(136131), t216509, uint32_t(6)); }); });
} }
{ double e_90431 = 0.0;
for (; (e_90431 < 4.0); (e_90431 = (e_90431 + 1.0))) {
(void)({ const Value t216512 = K2_90425; ({ const Value t216513[] = {({ Value t216515 = get(q2_90426, NM(103), SITE(136132)); add(t216515, ({ Value t216514 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t216514, e_90431); })); }), Value((num(get(q2_90426, NM(522), SITE(136133))) - 0.4)), ({ Obj* t216516 = object(6); copyInto(t216516, ({ const Value t216517 = K2_90425; ({ const Value t216518[] = {({ Value t216519 = get(q2_90426, NM(532), SITE(136134)); add(t216519, Value(e_90431)); })}; invoke(t216517, NM(578), SITE(136135), t216518, uint32_t(1)); }); })); t216516->put(NM(370), ({ Value t216520 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t216520, e_90431); })); t216516->put(NM(361), ((e_90431 == 1.0) ? TX(1417) : TX(509))); t216516->put(NM(84), ((e_90431 == 2.0) ? TX(1078) : ({ 0.0; undefined; }))); t216516->put(NM(297), Value(double(i32(e_90431) & i32(1.0)))); t216516->put(NM(597), TX(13485)); Value{t216516}; })}; invoke(t216512, NM(579), SITE(136136), t216513, uint32_t(3)); }); });
} }
if (less(({ const Value t216521 = T6_90427; ({ const Value t216522[] = {Value(5.0)}; invoke(t216521, NM(61), SITE(136137), t216522, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t216523 = K2_90425; ({ const Value t216524[] = {add(get(q2_90426, NM(103), SITE(136138)), Value(5.0)), get(q2_90426, NM(522), SITE(136139)), ({ Obj* t216525 = object(4); copyInto(t216525, ({ const Value t216526 = K2_90425; ({ const Value t216527[] = {add(get(q2_90426, NM(532), SITE(136140)), Value(7.0))}; invoke(t216526, NM(578), SITE(136141), t216527, uint32_t(1)); }); })); t216525->put(NM(361), TX(1324)); t216525->put(NM(818), TX(1388)); t216525->put(NM(370), Value((-1.0))); Value{t216525}; })}; invoke(t216523, NM(579), SITE(136142), t216524, uint32_t(3)); }); });
for (Walk t216528(listed({Value(4.3), Value(4.62)})); t216528.next();) { Value a2_90432 = t216528.now();
(void)({ const Value t216529 = P15_90428; ({ const Value t216530[] = {listed({listed({a2_90432, Value(0.3)}), listed({Value((num(a2_90432) - 0.03)), Value(0.72)}), listed({add(a2_90432, Value(0.29)), Value(0.72)}), listed({add(a2_90432, Value(0.26)), Value(0.3)})}), ({ const Value t216531[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_90429, undefined, t216531, uint32_t(1)); })}; invoke(t216529, NM(487), SITE(136143), t216530, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 114226
Value w14940(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90591 = c.fn->held_()[0];  Value i_90593 = c[0]; Value X_90594 = c[1]; Value m3_90595 = c[2]; 
double b_90596 = std::floor(({ Value t216948 = add(X_90594, Value(18.0)); (num(t216948) / G.BLOCK_3563); })); Value kind3_90597 = ({ const Value t216949[] = {get(get(K2_90591, NM(515), SITE(136376)), NM(516), SITE(136377)), Value(b_90596)}; call(G.kindOf6_3565, undefined, t216949, uint32_t(2)); });
if (((((!truthy(({ const Value t216950[] = {K2_90591, add(X_90594, Value(18.0))}; call(G.isCity_3567, undefined, t216950, uint32_t(2)); })) || !truthy(({ const Value t216951[] = {K2_90591, add(X_90594, Value(18.0)), Value(130.0)}; call(G.inTown_3566, undefined, t216951, uint32_t(3)); }))) || equal(kind3_90597, TX(13492))) || ({ Value t216952 = f14941(1.0, K2_90591, i_90593); less(t216952, Value((equal(kind3_90597, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216953[] = {K2_90591, add(X_90594, Value(18.0)), Value(10.0)}; call(G.free_3569, undefined, t216953, uint32_t(3)); })))) {
return undefined;
}
double w_90599 = (17.0 + (10.0 * num(f14941(2.0, K2_90591, i_90593))));
(void)({ const double t216954 = 0.9; set(get(K2_90591, NM(186), SITE(136378)), NM(290), Value(t216954), SITE(136379)); t216954; });
(void)({ Value t216967 = ({ const Value t216955[] = {K2_90591, ({ const Value t216956 = K2_90591; ({ const Value t216957[] = {add(X_90594, Value((4.0 * num(f14941(3.0, K2_90591, i_90593))))), Value(88.0)}; invoke(t216956, NM(523), SITE(136380), t216957, uint32_t(2)); }); }), add(({ const Value t216958 = K2_90591; ({ const Value t216959[] = {({ const Value t216960 = get(K2_90591, NM(104), SITE(136381)); ({ const Value t216961[] = {add(X_90594, Value(18.0)), Value(88.0)}; invoke(t216960, NM(81), SITE(136382), t216961, uint32_t(2)); }); }), Value(88.0)}; invoke(t216958, NM(524), SITE(136383), t216959, uint32_t(2)); }); }), Value(1.0)), m3_90595, ({ const Value t216962 = K2_90591; ({ const Value t216963[] = {({ const Value t216964 = K2_90591; ({ const Value t216965[] = {get(K2_90591, NM(49), SITE(136384)), get(get(K2_90591, NM(207), SITE(136385)), NM(506), SITE(136386)), Value(0.12)}; invoke(t216964, NM(480), SITE(136387), t216965, uint32_t(3)); }); }), Value(0.6)}; invoke(t216962, NM(479), SITE(136388), t216963, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t216955, uint32_t(5)); }); double t216968 = double(i32(num(i_90593)) & i32(4095.0)); f3383(K2_90591, t216967, t216968, w_90599, (8.0 + double(i32(({ double t216966 = Jpow(num(f14941(4.0, K2_90591, i_90593)), 1.3); (t216966 * (equal(kind3_90597, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// front3 114313
Value w14951(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90627 = c[0]; 
Value sd_90628 = get(get(K2_90627, NM(515), SITE(136438)), NM(516), SITE(136439)); double z_90629 = 60.0;
(void)({ const Value t217030[] = {K2_90627, Value(64.0), Value(G.BLOCK_3563), Value(function(w14952, "", 2, {K2_90627, sd_90628}, 2))}; call(G.each3_3570, undefined, t217030, uint32_t(4)); });
(void)({ const Value t217031[] = {K2_90627, Value(z_90629), Value(18.0), Value(function(w14953, "", 3, {sd_90628, K2_90627, Value(z_90629)}, 2))}; call(G.each3_3570, undefined, t217031, uint32_t(4)); });
return undefined;
}
// function 114373
Value w14959(const Call& c) { (void)c;     Value x_90671 = c[0]; 
return listed({listed({x_90671, Value(31.6)}), listed({x_90671, Value(32.5)})});
}
// function 114691
Value w14989(const Call& c) { Globals& G = *now_; (void)c;     Value e_90739 = c[0]; 
return ({ const Value t217258 = ({ const Value t217257 = ({ const Value t217256[] = {e_90739}; call(G.night6_3584, undefined, t217256, uint32_t(1)); }); !truthy(t217257) ? t217257 : Value(less(get(e_90739, NM(560), SITE(136556)), Value(80.0), 1)); }); !truthy(t217258) ? t217258 : Value(less(get(e_90739, NM(560), SITE(136557)), Value(170.0), 0)); });
}
// function 115009
Value w15008(const Call& c) { (void)c;     Value e_90758 = c[0]; 
return Value(less(get(e_90758, NM(65), SITE(136577)), Value(0.9), 0));
}
// disc 115843
Value w15081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90983 = c[0]; Value y_90984 = c[1]; Value r4_90985 = c[2]; Value v_90986 = c[3]; Value t217618 = c[4]; if (t217618.undef()) t217618 = Value(0.0); Value s2_90987 = t217618; 
const Value t217619 = self; needObject(t217619); Value c2_90988 = get(t217619, NM(186), SITE(136870));
(void)({ const Value t217620 = c2_90988; invoke(t217620, NM(119), SITE(136871), nullptr, uint32_t(0)); });
(void)({ const Value t217621 = c2_90988; ({ const Value t217622[] = {x_90983, y_90984, r4_90985, Value(0.0), Value(G.TAU47_3644)}; invoke(t217621, NM(275), SITE(136872), t217622, uint32_t(5)); }); });
(void)({ const Value t217627 = (!truthy(({ const Value t217625 = global(NM(122), SITE(136874)); ({ const Value t217626[] = {v_90986}; invoke(t217625, NM(773), SITE(136875), t217626, uint32_t(1)); }); })) ? v_90986 : ({ const Value t217623 = self; ({ const Value t217624[] = {v_90986}; invoke(t217623, NM(779), SITE(136873), t217624, uint32_t(1)); }); })); set(c2_90988, NM(27), t217627, SITE(136876)); t217627; });
(void)({ const Value t217628 = c2_90988; invoke(t217628, NM(204), SITE(136877), nullptr, uint32_t(0)); });
if (truthy(s2_90987)) {
{
(void)({ const Value t217629 = self; ({ const Value t217630[] = {s2_90987}; invoke(t217629, NM(190), SITE(136878), t217630, uint32_t(1)); }); });
(void)({ const Value t217631 = c2_90988; invoke(t217631, NM(291), SITE(136879), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hoop 116579
Value w15162(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91474 = c[0]; 
(void)({ const Value t218603 = B14_91474; ({ const Value t218604[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.0)}), listed({Value(1.0), Value(6.5)})}), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.16)}; invoke(t218603, NM(49), SITE(137272), t218604, uint32_t(3)); }); });
(void)({ const Value t218605 = B14_91474; ({ const Value t218606[] = {Value(0.95), Value(6.1), Value(0.1), Value(1.3), G.WHITE19_3668, Value(0.6)}; invoke(t218605, NM(488), SITE(137273), t218606, uint32_t(6)); }); });
(void)({ const Value t218607 = B14_91474; ({ const Value t218608[] = {listed({listed({Value(1.05), Value(6.2)}), listed({Value(1.55), Value(6.2)})}), listed({Value(226.0), Value(92.0), Value(50.0)}), Value(0.07)}; invoke(t218607, NM(49), SITE(137274), t218608, uint32_t(3)); }); });
for (Walk t218609(listed({Value(1.1), Value(1.25), Value(1.4), Value(1.52)})); t218609.next();) { Value x_91475 = t218609.now();
(void)({ const Value t218610 = B14_91474; ({ const Value t218611[] = {listed({listed({x_91475, Value(6.2)}), listed({Value((1.32 + ((num(x_91475) - 1.32) * 0.5))), Value(5.75)})}), G.WHITE19_3668, Value(0.03), Value(0.8)}; invoke(t218610, NM(49), SITE(137275), t218611, uint32_t(4)); }); });
}
(void)({ const Value t218612 = B14_91474; ({ const Value t218613[] = {TX(13591), Value((-0.5)), Value(5.2), Value(0.4), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t218612, NM(39), SITE(137276), t218613, uint32_t(5)); }); });
return undefined;
}
// half6 118764
double f15286(Value z_91875, Value q2_91859) { 
return std::sqrt(Jmax(0.0, ({ double t219469 = ({ Value t219467 = get(q2_91859, NM(329), SITE(137886)); (num(t219467) * num(get(q2_91859, NM(329), SITE(137887)))); }); (t219469 - Jpow(({ double t219468 = (60.0 - num(z_91875)); (t219468 - num(get(q2_91859, NM(1753), SITE(137888)))); }), 2.0)); })));
}
// lockFolk 119921
Value w15345(const Call& c) { (void)c;     Value q2_92085 = c[0]; 
Value l_92086 = Value(array());
{ Box* i_92087 = box(Value(0.0));
for (bool t219936 = false;; t219936 = true) { if (t219936) { i_92087 = box(i_92087->v); (i_92087->v = Value((num(i_92087->v) + 1.0)));
 } if (!({ Value t219937 = i_92087->v; less(t219937, get(q2_92085, NM(1719), SITE(138105)), 0); })) break;
(void)({ const Value t219938 = f3687(q2_92085, num(i_92087->v)); ({ const Value t219939[] = {Value(function(w15346, "", 2, {l_92086, Value(reinterpret_cast<uint64_t>(i_92087), 0)}, 2))}; invoke(t219938, NM(21), SITE(138106), t219939, uint32_t(1)); }); });
} }
return l_92086;
}
// arc2 119969
Value f15356(double k_92122, double a2_92123, Value c2_92111, Value X_92114, double R6_92116, Value y_92118, double H7_92117) { if (missing(a2_92123)) a2_92123 = 0.0; 
(void)({ const Value t220040 = c2_92111; invoke(t220040, NM(119), SITE(138175), nullptr, uint32_t(0)); });
{ double e_92124 = 0.0;
for (; (e_92124 <= 28.0); (e_92124 = (e_92124 + 1.0))) {
{
double u_92125 = (M_PI * (1.0 - (e_92124 / 28.0)));
(void)({ const Value t220042 = c2_92111; ({ const Value t220043[] = {add(X_92114, Value(((std::cos(u_92125) * R6_92116) * k_92122))), Value(((num(y_92118) - ((Jpow(std::sin(u_92125), 0.86) * H7_92117) * k_92122)) + a2_92123))}; invoke(t220042, NM(276), SITE(138176), t220043, uint32_t(2)); }); });
}
} }
(void)({ const Value t220044 = c2_92111; invoke(t220044, NM(277), SITE(138177), nullptr, uint32_t(0)); });
return undefined;
}
// rock 120485
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92379 = c[0]; Value i_92380 = c[1]; Value B14_92381 = c[2]; Value T6_92382 = c[3]; Value P15_92383 = c[4]; Value mat5_92384 = c[5]; 
(void)(K2_92379 = ({ Obj* t220858 = object(2); copyInto(t220858, K2_92379); t220858->put(NM(207), ({ const Value t220859[] = {get(K2_92379, NM(207), SITE(138665)), Value(0.8)}; call(G.bright2_3826, undefined, t220859, uint32_t(2)); })); Value{t220858}; }));
const Value t220860 = K2_92379; needObject(t220860); Value L5_92385 = get(t220860, NM(207), SITE(138666)); Value c2_92386 = get(t220860, NM(186), SITE(138667)); Value sd_92387 = ({ const Value t220861 = get(i_92380, NM(516), SITE(138668)); truthy(t220861) ? t220861 : Value(1.0); }); Value ROCK4_92388 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_92389 = (-13.0);
for (; (e_92389 <= 13.0); (e_92389 = (e_92389 + 1.0))) {
{
double x_92390 = ({ double t220864 = (e_92389 * 1.45); (t220864 + (0.3 * num(({ const Value t220863[] = {sd_92387, Value(e_92389), Value(1.0)}; call(G.hash_268, undefined, t220863, uint32_t(3)); })))); }); double w_92391 = 1.5; double h4_92392 = ({ double t220866 = (6.4 + (2.4 * num(({ const Value t220865[] = {sd_92387, Value(e_92389)}; call(G.hash_268, undefined, t220865, uint32_t(2)); })))); (t220866 + (2.2 * (1.0 - (std::fabs(e_92389) / 14.0)))); }); double v_92393 = (0.82 + (0.3 * num(({ const Value t220867[] = {sd_92387, Value(e_92389), Value(2.0)}; call(G.hash_268, undefined, t220867, uint32_t(3)); }))));
(void)({ const Value t220868 = P15_92383; ({ const Value t220869[] = {listed({listed({Value((x_92390 - (w_92391 / 2.0))), Value(0.0)}), listed({Value((x_92390 - (w_92391 / 2.0))), Value((h4_92392 - 0.3))}), listed({Value((x_92390 - 0.2)), Value(h4_92392)}), listed({Value((x_92390 + (w_92391 / 2.0))), Value((h4_92392 - 0.24))}), listed({Value((x_92390 + (w_92391 / 2.0))), Value(0.0)})}), ({ const Value t220870[] = {({ const Value t220871 = ROCK4_92388; ({ const Value t220872[] = {Value(function(w15389, "", 1, {Value(v_92393)}, 2))}; invoke(t220871, NM(16), SITE(138669), t220872, uint32_t(1)); }); })}; call(mat5_92384, undefined, t220870, uint32_t(1)); })}; invoke(t220868, NM(487), SITE(138670), t220869, uint32_t(2)); }); });
(void)({ const Value t220873 = P15_92383; ({ const Value t220874[] = {listed({listed({listed({Value((x_92390 + 0.22)), Value(0.0)}), listed({Value((x_92390 + 0.22)), Value((h4_92392 - 0.1))})})}), null, Value(0.4)}; invoke(t220873, NM(210), SITE(138671), t220874, uint32_t(3)); }); });
}
} }
(void)({ const Value t220875[] = {K2_92379, P15_92383, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_92387, mat5_92384, Value(40.0)}; call(G.leaves2_3832, undefined, t220875, uint32_t(9)); });
for (Walk t220876(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220876.next();) { Value x_92395 = t220876.now();
(void)({ const Value t220877[] = {K2_92379, P15_92383, x_92395, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220878[] = {sd_92387, Value(double(i32(num(x_92395)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220878, uint32_t(3)); }))))), add(add(sd_92387, Value(double(i32(num(x_92395)) | i32(0.0)))), Value(40.0)), mat5_92384}; call(G.vine_3833, undefined, t220877, uint32_t(7)); });
}
(void)({ const Value t220879 = P15_92383; ({ const Value t220880[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220881[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_92384, undefined, t220881, uint32_t(1)); })}; invoke(t220879, NM(488), SITE(138672), t220880, uint32_t(5)); }); });
(void)({ const Value t220882 = P15_92383; ({ const Value t220883[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220884[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_92384, undefined, t220884, uint32_t(1)); })}; invoke(t220882, NM(488), SITE(138673), t220883, uint32_t(5)); }); });
(void)({ const Value t220885 = T6_92382; ({ const Value t220886[] = {B14_92381}; invoke(t220885, NM(647), SITE(138674), t220886, uint32_t(1)); }); });
(void)({ const Value t220887 = P15_92383; ({ const Value t220888[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220889[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92384, undefined, t220889, uint32_t(1)); })}; invoke(t220887, NM(488), SITE(138675), t220888, uint32_t(5)); }); });
(void)({ const Value t220894 = ({ const Value t220890 = K2_92379; ({ const Value t220891[] = {({ const Value t220892 = get(T6_92382, NM(1089), SITE(138676)); ({ const Value t220893[] = {Value(function(w15390, "", 1, {}, 2))}; invoke(t220892, NM(16), SITE(138677), t220893, uint32_t(1)); }); }), Value(0.85)}; invoke(t220890, NM(479), SITE(138678), t220891, uint32_t(2)); }); }); set(c2_92386, NM(27), t220894, SITE(138679)); t220894; });
(void)({ const Value t220895 = c2_92386; ({ const Value t220896[] = {({ const Value t220897 = P15_92383; ({ const Value t220898[] = {Value((-9.4))}; invoke(t220897, NM(481), SITE(138680), t220898, uint32_t(1)); }); }), ({ const Value t220899 = P15_92383; ({ const Value t220900[] = {Value(3.4)}; invoke(t220899, NM(485), SITE(138681), t220900, uint32_t(1)); }); }), Value((19.2 * num(get(P15_92383, NM(302), SITE(138682))))), Value(Jmax(1.2, (0.07 * num(get(P15_92383, NM(302), SITE(138683))))))}; invoke(t220895, NM(46), SITE(138684), t220896, uint32_t(4)); }); });
(void)({ const Value t220901[] = {K2_92379, ({ const Value t220902 = P15_92383; ({ const Value t220903[] = {Value(0.0)}; invoke(t220902, NM(481), SITE(138685), t220903, uint32_t(1)); }); }), ({ const Value t220904 = P15_92383; ({ const Value t220905[] = {Value(3.3)}; invoke(t220904, NM(485), SITE(138686), t220905, uint32_t(1)); }); }), Value((7.0 * num(get(P15_92383, NM(302), SITE(138687))))), get(T6_92382, NM(1089), SITE(138688)), Value(0.12)}; call(G.glow3_3199, undefined, t220901, uint32_t(6)); });
(void)({ const Value t220906[] = {K2_92379, P15_92383, ({ const Value t220907[] = {i_92380, get(G.NAMES8_3829, NM(566), SITE(138689))}; call(G.pickOf2_3828, undefined, t220907, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220908[] = {i_92380, listed({G.AMBER2_3821, G.ROSE2_3823, G.CYAN_3820}), Value(2.0)}; call(G.pickOf2_3828, undefined, t220908, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3201, undefined, t220906, uint32_t(8)); });
(void)({ const Value t220909[] = {K2_92379, P15_92383, TX(13651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3822}; call(G.neonText2_3201, undefined, t220909, uint32_t(7)); });
(void)({ const Value t220910 = P15_92383; ({ const Value t220911[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220912[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92384, undefined, t220912, uint32_t(1)); }), Value((0.16 * num(get(P15_92383, NM(302), SITE(138690)))))}; invoke(t220910, NM(210), SITE(138691), t220911, uint32_t(3)); }); });
(void)({ const Value t220913 = P15_92383; ({ const Value t220914[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220915[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_92384, undefined, t220915, uint32_t(1)); }), Value((0.1 * num(get(P15_92383, NM(302), SITE(138692)))))}; invoke(t220913, NM(210), SITE(138693), t220914, uint32_t(3)); }); });
{
double x_92397 = (-13.2);
{ double e_92398 = 0.0;
for (; (e_92398 < 3.0); (e_92398 = (e_92398 + 1.0))) {
{
Value u_92399 = ({ Value t220917 = get(K2_92379, NM(507), SITE(138694)); f379(t220917, 0.55, e_92398, Value(3.0), undefined); });
(void)({ const Value t220920 = ({ const Value t220918 = K2_92379; ({ const Value t220919[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_92399))))}; invoke(t220918, NM(479), SITE(138695), t220919, uint32_t(2)); }); }); set(c2_92386, NM(27), t220920, SITE(138696)); t220920; });
(void)({ const Value t220921 = c2_92386; ({ const Value t220922[] = {({ const Value t220923 = P15_92383; ({ const Value t220924[] = {Value(((x_92397 - 0.1) + (e_92398 * 0.1)))}; invoke(t220923, NM(481), SITE(138697), t220924, uint32_t(1)); }); }), ({ const Value t220925 = P15_92383; ({ const Value t220926[] = {Value((4.0 - (3.4 * num(u_92399))))}; invoke(t220925, NM(485), SITE(138698), t220926, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_92383, NM(302), SITE(138699)))))), Value((0.7 * num(get(P15_92383, NM(302), SITE(138700)))))}; invoke(t220921, NM(46), SITE(138701), t220922, uint32_t(4)); }); });
}
} }
(void)({ const Value t220929 = ({ const Value t220927 = K2_92379; ({ const Value t220928[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220927, NM(479), SITE(138702), t220928, uint32_t(2)); }); }); set(c2_92386, NM(27), t220929, SITE(138703)); t220929; });
(void)({ const Value t220930 = c2_92386; ({ const Value t220931[] = {({ const Value t220932 = P15_92383; ({ const Value t220933[] = {Value((x_92397 - 0.22))}; invoke(t220932, NM(481), SITE(138704), t220933, uint32_t(1)); }); }), ({ const Value t220934 = P15_92383; ({ const Value t220935[] = {Value(4.1)}; invoke(t220934, NM(485), SITE(138705), t220935, uint32_t(1)); }); }), Value((0.44 * num(get(P15_92383, NM(302), SITE(138706))))), Value((3.5 * num(get(P15_92383, NM(302), SITE(138707)))))}; invoke(t220930, NM(46), SITE(138708), t220931, uint32_t(4)); }); });
(void)({ const Value t220936 = P15_92383; ({ const Value t220937[] = {Value((x_92397 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220938[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_92384, undefined, t220938, uint32_t(1)); })}; invoke(t220936, NM(488), SITE(138709), t220937, uint32_t(5)); }); });
(void)({ const Value t220939 = P15_92383; ({ const Value t220940[] = {Value((x_92397 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220941 = K2_92379; ({ const Value t220942[] = {({ const Value t220943 = K2_92379; ({ const Value t220944[] = {({ const Value t220945 = T6_92382; ({ const Value t220946[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220945, NM(892), SITE(138710), t220946, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_92385, NM(65), SITE(138711)))))}; invoke(t220943, NM(480), SITE(138712), t220944, uint32_t(3)); }); })}; invoke(t220941, NM(479), SITE(138713), t220942, uint32_t(1)); }); }), Value(false)}; invoke(t220939, NM(488), SITE(138714), t220940, uint32_t(6)); }); });
(void)({ const Value t220947[] = {K2_92379, P15_92383, Value((x_92397 - 2.4)), Value((x_92397 - 1.3)), Value(0.1), Value(0.6), sd_92387, mat5_92384, Value(5.0)}; call(G.leaves2_3832, undefined, t220947, uint32_t(9)); });
(void)({ const Value t220948[] = {K2_92379, P15_92383, Value((x_92397 + 1.4)), Value((x_92397 + 2.2)), Value(0.1), Value(0.5), add(sd_92387, Value(1.0)), mat5_92384, Value(4.0)}; call(G.leaves2_3832, undefined, t220948, uint32_t(9)); });
}
(void)({ const Value t220949 = P15_92383; ({ const Value t220950[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220951[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92384, undefined, t220951, uint32_t(1)); })}; invoke(t220949, NM(488), SITE(138715), t220950, uint32_t(5)); }); });
{ double e_92400 = 1.0;
for (; (e_92400 < 7.0); (e_92400 = (e_92400 + 1.0))) {
(void)({ const Value t220953 = P15_92383; ({ const Value t220954[] = {listed({listed({listed({Value(11.4), Value((e_92400 * 0.56))}), listed({Value(14.8), Value((e_92400 * 0.56))})})}), null, Value(0.6)}; invoke(t220953, NM(210), SITE(138716), t220954, uint32_t(3)); }); });
} }
(void)({ const Value t220955 = P15_92383; ({ const Value t220956[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220957[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_92384, undefined, t220957, uint32_t(1)); })}; invoke(t220955, NM(488), SITE(138717), t220956, uint32_t(5)); }); });
(void)({ const Value t220958 = P15_92383; ({ const Value t220959[] = {TX(13652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220960 = K2_92379; ({ const Value t220961[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220960, NM(479), SITE(138718), t220961, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220958, NM(39), SITE(138719), t220959, uint32_t(7)); }); });
(void)({ const Value t220962[] = {K2_92379, P15_92383, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3818, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t220962, uint32_t(6)); });
return undefined;
}
// c4 121218
Value w15436(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92610 = c[0]; Value P15_92611 = c[1]; Value x_92612 = c[2]; Value y_92613 = c[3]; Value col_92614 = c[4]; Value a2_92615 = c[5]; 
(void)({ Value t221433 = get(K2_92610, NM(186), SITE(139004)); ({ const Value t221432 = ({ const Value t221430 = K2_92610; ({ const Value t221431[] = {col_92614, Value((num(a2_92615) * (0.4 + (0.6 * num(get(get(K2_92610, NM(207), SITE(139001)), NM(65), SITE(139002)))))))}; invoke(t221430, NM(479), SITE(139003), t221431, uint32_t(2)); }); }); set(t221433, NM(27), t221432, SITE(139005)); t221432; }); });
(void)({ const Value t221434 = get(K2_92610, NM(186), SITE(139006)); ({ const Value t221435[] = {Value((num(({ const Value t221436 = P15_92611; ({ const Value t221437[] = {x_92612}; invoke(t221436, NM(481), SITE(139007), t221437, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t221438 = P15_92611; ({ const Value t221439[] = {y_92613}; invoke(t221438, NM(485), SITE(139008), t221439, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t221434, NM(46), SITE(139009), t221435, uint32_t(4)); }); });
if ((less(a2_92615, Value(0.5), 1) && less(get(get(K2_92610, NM(207), SITE(139010)), NM(65), SITE(139011)), Value(0.05), 1))) {
(void)({ const Value t221440[] = {K2_92610, ({ const Value t221441 = P15_92611; ({ const Value t221442[] = {x_92612}; invoke(t221441, NM(481), SITE(139012), t221442, uint32_t(1)); }); }), ({ const Value t221443 = P15_92611; ({ const Value t221444[] = {y_92613}; invoke(t221443, NM(485), SITE(139013), t221444, uint32_t(1)); }); }), Value(9.0), col_92614, Value((0.5 * num(get(get(K2_92610, NM(207), SITE(139014)), NM(65), SITE(139015)))))}; call(G.glow3_3199, undefined, t221440, uint32_t(6)); });
}
return undefined;
}
// season3 122505
Value w15581(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93422 = c[0]; Value d_93423 = c[1]; 
double k_93424 = Jround((num(d_93423) * 2.0));
if ((!equal(get(G.season3_3968, NM(152), SITE(139920)), Value(k_93424)) || !equal(get(G.season3_3968, NM(117), SITE(139921)), leaf4_93422))) {
{
(void)({ const double t223157 = k_93424; set(G.season3_3968, NM(152), Value(t223157), SITE(139922)); t223157; });
(void)({ const Value t223158 = leaf4_93422; set(G.season3_3968, NM(117), t223158, SITE(139923)); t223158; });
Value l2_93426 = ({ Value t223161 = G.season3_3968; ({ const Value t223160 = ({ Obj* t223159 = object(1); copyInto(t223159, leaf4_93422); Value{t223159}; }); set(t223161, NM(296), t223160, SITE(139924)); t223160; }); }); Value spring2_93428 = ({ const Value t223162[] = {d_93423, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3920, undefined, t223162, uint32_t(5)); });
for (Walk t223163(listed({TX(2479), TX(2446), TX(2433), TX(2540), TX(2390), TX(1823)})); t223163.next();) { Value n3_93432 = t223163.now();
(void)({ Value t223164 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15582(n3_93432, t223164, Value((0.5 * num(spring2_93428))), l2_93426); });
}
(void)({ Value t223166 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15582(TX(2578), t223166, Value((0.4 * num(({ const Value t223165[] = {d_93423, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3920, undefined, t223165, uint32_t(5)); })))), l2_93426); });
(void)({ Value t223168 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15582(TX(2447), t223168, Value((0.45 * num(({ const Value t223167[] = {d_93423, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3920, undefined, t223167, uint32_t(5)); })))), l2_93426); });
(void)({ Value t223170 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15582(TX(1823), t223170, Value((0.8 * num(({ const Value t223169[] = {d_93423, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3920, undefined, t223169, uint32_t(5)); })))), l2_93426); });
(void)({ Value t223173 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15582(TX(1823), t223173, ({ const Value t223171 = G.WHEN_3921; ({ const Value t223172[] = {d_93423}; invoke(t223171, NM(3366), SITE(139925), t223172, uint32_t(1)); }); }), l2_93426); });
(void)({ Value t223176 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15582(TX(2479), t223176, Value((0.94 * num(({ const Value t223174 = G.WHEN_3921; ({ const Value t223175[] = {d_93423}; invoke(t223174, NM(3367), SITE(139926), t223175, uint32_t(1)); }); })))), l2_93426); });
(void)({ Value t223179 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15582(TX(2446), t223179, ({ const Value t223177 = G.WHEN_3921; ({ const Value t223178[] = {d_93423}; invoke(t223177, NM(53), SITE(139927), t223178, uint32_t(1)); }); }), l2_93426); });
(void)({ Value t223182 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15582(TX(2390), t223182, Value((0.9 * num(({ const Value t223180 = G.WHEN_3921; ({ const Value t223181[] = {d_93423}; invoke(t223180, NM(53), SITE(139928), t223181, uint32_t(1)); }); })))), l2_93426); });
(void)({ Value t223185 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15582(TX(2433), t223185, ({ const Value t223183 = G.WHEN_3921; ({ const Value t223184[] = {d_93423}; invoke(t223183, NM(3368), SITE(139929), t223184, uint32_t(1)); }); }), l2_93426); });
(void)({ Value t223187 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15582(TX(2540), t223187, Value((0.8 * num(({ const Value t223186[] = {d_93423, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3920, undefined, t223186, uint32_t(5)); })))), l2_93426); });
(void)({ Value t223190 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15582(TX(13660), t223190, ({ const Value t223188 = G.WHEN_3921; ({ const Value t223189[] = {d_93423}; invoke(t223188, NM(3369), SITE(139930), t223189, uint32_t(1)); }); }), l2_93426); });
(void)({ Value t223193 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15582(TX(13660), t223193, ({ const Value t223191 = G.WHEN_3921; ({ const Value t223192[] = {d_93423}; invoke(t223191, NM(294), SITE(139931), t223192, uint32_t(1)); }); }), l2_93426); });
(void)({ Value t223195 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15582(TX(29), t223195, Value((0.8 * num(({ const Value t223194[] = {d_93423, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3920, undefined, t223194, uint32_t(5)); })))), l2_93426); });
(void)({ Value t223198 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15582(TX(13661), t223198, ({ const Value t223196 = G.WHEN_3921; ({ const Value t223197[] = {d_93423}; invoke(t223196, NM(3370), SITE(139932), t223197, uint32_t(1)); }); }), l2_93426); });
(void)({ Value t223201 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15582(TX(13662), t223201, Value((0.8 * num(({ const Value t223199 = G.WHEN_3921; ({ const Value t223200[] = {d_93423}; invoke(t223199, NM(3371), SITE(139933), t223200, uint32_t(1)); }); })))), l2_93426); });
for (Keys t223202(G.HELD_3961); t223202.next();) { Value n3_93433 = t223202.now();
{
bool off3_93434 = (equal(n3_93433, TX(1823)) ? (less(d_93423, Value(80.0), 0) || less(d_93423, Value(344.0), 1)) : (equal(n3_93433, TX(2479)) ? (less(d_93423, Value(90.0), 0) || less(d_93423, Value(353.0), 1)) : (equal(n3_93433, TX(2433)) ? (less(d_93423, Value(96.0), 0) || less(d_93423, Value(346.0), 1)) : (less(d_93423, Value(94.0), 0) || less(d_93423, Value(341.0), 1)))));
if (off3_93434) {
(void)({ const Value t223203 = G.BARE2_3967; put(l2_93426, n3_93433, t223203); t223203; });
}
}
}
}
}
Value l_93425 = get(G.season3_3968, NM(296), SITE(139934));
if (truthy(G.POOL3_3962)) {
for (Keys t223204(G.HELD_3961); t223204.next();) { Value n3_93435 = t223204.now();
(void)({ Value t223208 = G.POOL3_3962; ({ const Value t223207 = ({ Value t223206 = element(G.HELD_3961, n3_93435); element(t223206, (({ Value t223205 = element(l_93425, n3_93435); equal(t223205, G.BARE2_3967); }) ? 1.0 : 0.0)); }); put(t223208, n3_93435, t223207); t223207; }); });
}
}
return l_93425;
}
// komainu 124264
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93771 = c[0]; Value P15_93772 = c[1]; Value x_93773 = c[2]; Value d_93774 = c[3]; 
Value f3_93775 = ({ const Value t223713 = ({ const Value t223712[] = {K2_93771}; call(G.near6_3195, undefined, t223712, uint32_t(1)); }); ({ const Value t223714[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t223713, undefined, t223714, uint32_t(1)); }); });
(void)({ const Value t223715 = P15_93772; ({ const Value t223716[] = {Value((num(x_93773) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93775}; invoke(t223715, NM(488), SITE(140196), t223716, uint32_t(5)); }); });
(void)({ const Value t223717 = P15_93772; ({ const Value t223718[] = {listed({listed({Value((num(x_93773) - (0.34 * num(d_93774)))), Value(0.9)}), listed({Value((num(x_93773) - (0.4 * num(d_93774)))), Value(1.5)}), listed({Value((num(x_93773) - (0.16 * num(d_93774)))), Value(1.86)}), listed({add(x_93773, Value((0.02 * num(d_93774)))), Value(2.02)}), listed({add(x_93773, Value((0.3 * num(d_93774)))), Value(1.96)}), listed({add(x_93773, Value((0.36 * num(d_93774)))), Value(1.74)}), listed({add(x_93773, Value((0.2 * num(d_93774)))), Value(1.62)}), listed({add(x_93773, Value((0.3 * num(d_93774)))), Value(0.9)})}), f3_93775}; invoke(t223717, NM(487), SITE(140197), t223718, uint32_t(2)); }); });
return undefined;
}
// pleasureship 125685
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94264 = c[0]; Value i_94265 = c[1]; Value T6_94266 = c[2]; 
const Value t224987 = listOf(({ const Value t224983[] = {({ Value t224986 = get(K2_94264, NM(507), SITE(140833)); add(t224986, Value((300.0 * num(({ const Value t224984 = T6_94266; ({ const Value t224985[] = {Value(1.0)}; invoke(t224984, NM(61), SITE(140834), t224985, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2996, undefined, t224983, uint32_t(4)); })); Value u_94267 = element(t224987, 0.0); Value off3_94268 = element(t224987, 1.0); Value h4_94269 = element(t224987, 2.0); Value z_94270 = add(get(i_94265, NM(522), SITE(140835)), off3_94268); Value P15_94271 = ({ const Value t224988[] = {K2_94264, ({ const Value t224989 = K2_94264; ({ const Value t224990[] = {add(get(i_94265, NM(103), SITE(140836)), u_94267), z_94270}; invoke(t224989, NM(523), SITE(140837), t224990, uint32_t(2)); }); }), ({ const Value t224991 = K2_94264; ({ const Value t224992[] = {Value(0.0), z_94270}; invoke(t224991, NM(524), SITE(140838), t224992, uint32_t(2)); }); }), Value(({ Value t224993 = get(K2_94264, NM(116), SITE(140839)); (num(t224993) / num(add(z_94270, get(K2_94264, NM(517), SITE(140840))))); })), get(T6_94266, NM(49), SITE(140841)), ({ const Value t224994[] = {h4_94269, Value(0.26)}; call(G.broad_2998, undefined, t224994, uint32_t(2)); })}; call(G.pen6_3919, undefined, t224988, uint32_t(6)); }); Value q2_94272 = get(T6_94266, NM(484), SITE(140842));
(void)({ const Value t224995 = P15_94271; ({ const Value t224996[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224997[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_94272, undefined, t224997, uint32_t(1)); })}; invoke(t224995, NM(487), SITE(140843), t224996, uint32_t(2)); }); });
(void)({ const Value t224998 = P15_94271; ({ const Value t224999[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t225000[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_94272, undefined, t225000, uint32_t(1)); })}; invoke(t224998, NM(487), SITE(140844), t224999, uint32_t(2)); }); });
(void)({ const Value t225001 = P15_94271; ({ const Value t225002[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t225003[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94272, undefined, t225003, uint32_t(1)); })}; invoke(t225001, NM(488), SITE(140845), t225002, uint32_t(5)); }); });
(void)({ const Value t225004 = P15_94271; ({ const Value t225005[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t225006[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_94272, undefined, t225006, uint32_t(1)); })}; invoke(t225004, NM(488), SITE(140846), t225005, uint32_t(5)); }); });
(void)({ const Value t225007[] = {K2_94264, P15_94271, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_94265, NM(516), SITE(140847)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3935, undefined, t225007, uint32_t(10)); });
(void)({ const Value t225008[] = {K2_94264, P15_94271, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_94265, NM(516), SITE(140848)), Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3935, undefined, t225008, uint32_t(10)); });
(void)({ const Value t225009 = P15_94271; ({ const Value t225010[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t225011[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_94272, undefined, t225011, uint32_t(1)); })}; invoke(t225009, NM(488), SITE(140849), t225010, uint32_t(5)); }); });
(void)({ const Value t225012 = P15_94271; ({ const Value t225013[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_94266, NM(49), SITE(140850)), Value(1.0)}; invoke(t225012, NM(210), SITE(140851), t225013, uint32_t(3)); }); });
(void)({ const Value t225014 = P15_94271; ({ const Value t225015[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t225016[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_94272, undefined, t225016, uint32_t(1)); }), Value(false)}; invoke(t225014, NM(488), SITE(140852), t225015, uint32_t(6)); }); });
return undefined;
}
// noticeboard 125881
Value w15734(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94398 = c[0]; Value i_94399 = c[1]; Value T6_94400 = c[2]; 
Value P15_94401 = ({ const Value t225467[] = {K2_94398, T6_94400}; call(G.at10_4036, undefined, t225467, uint32_t(2)); }); Value f3_94402 = ({ const Value t225468[] = {K2_94398}; call(G.near6_3195, undefined, t225468, uint32_t(1)); });
(void)({ const Value t225469 = P15_94401; ({ const Value t225470[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t225471[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_94402, undefined, t225471, uint32_t(1)); })}; invoke(t225469, NM(488), SITE(141106), t225470, uint32_t(5)); }); });
(void)({ const Value t225472 = P15_94401; ({ const Value t225473[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t225474[] = {element(G.WOOD5_4025, 0.0)}; call(f3_94402, undefined, t225474, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_94401, NM(302), SITE(141107))))))}; invoke(t225472, NM(210), SITE(141108), t225473, uint32_t(3)); }); });
for (Walk t225475(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(13715)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(13716)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(13717)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2461)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(13718)})})); t225475.next();) { const Value t225476 = listOf(t225475.now()); Value a2_94403 = element(t225476, 0.0); Value b_94404 = element(t225476, 1.0); Value w_94405 = element(t225476, 2.0); Value t_94406 = element(t225476, 3.0);
{
(void)({ const Value t225477 = P15_94401; ({ const Value t225478[] = {a2_94403, b_94404, w_94405, Value(0.84), ({ const Value t225479[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_94402, undefined, t225479, uint32_t(1)); })}; invoke(t225477, NM(488), SITE(141109), t225478, uint32_t(5)); }); });
(void)({ const Value t225480 = P15_94401; ({ const Value t225481[] = {t_94406, add(a2_94403, Value((num(w_94405) / 2.0))), add(b_94404, Value(0.22)), Value(0.46), ({ const Value t225482[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_94402, undefined, t225482, uint32_t(1)); })}; invoke(t225480, NM(39), SITE(141110), t225481, uint32_t(5)); }); });
}
}
(void)({ const Value t225483[] = {K2_94398, P15_94401, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t225484[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_94402, undefined, t225484, uint32_t(1)); }), made(SHAPE(2222), {TX(574), Value(0.4), Value(0.5), Value(true)})}; call(G.roof4_3937, undefined, t225483, uint32_t(8)); });
(void)({ const Value t225485[] = {K2_94398, P15_94401, Value(5.4), Value(2.0)}; call(G.lantern_4030, undefined, t225485, uint32_t(4)); });
(void)({ const Value t225486[] = {K2_94398, P15_94401, Value(8.4), Value(6.0), TX(2441), ({ const Value t225487[] = {get(i_94399, NM(516), SITE(141111)), Value(6.0)}; call(G.mod2_3982, undefined, t225487, uint32_t(2)); })}; call(G.grow2_3969, undefined, t225486, uint32_t(6)); });
return undefined;
}
// solid2 126174
Value w15764(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94618 = c[0]; Value X_94619 = c[1]; 
Value w_94620 = get(K2_94618, NM(515), SITE(141400)); Value R6_94621 = get(({ const Value t226088 = w_94620; ({ const Value t226089[] = {X_94619}; invoke(t226088, NM(81), SITE(141401), t226089, uint32_t(1)); }); }), NM(623), SITE(141402)); Value r4_94622 = element(get(get(w_94620, NM(104), SITE(141403)), NM(649), SITE(141404)), R6_94621);
if (truthy(({ const Value t226091 = ({ const bool t226090 = !truthy(r4_94622); t226090 ? Value(t226090) : get(r4_94622, NM(366), SITE(141405)); }); truthy(t226091) ? t226091 : Value(less(get(r4_94622, NM(659), SITE(141406)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94623 = (truthy(get(r4_94622, NM(3386), SITE(141410))) ? Value(1.0) : ({ const Value t226092 = get(r4_94622, NM(3385), SITE(141407)); !t226092.none() ? t226092 : Value((truthy(get(r4_94622, NM(462), SITE(141409))) ? 0.22 : (truthy(get(r4_94622, NM(1118), SITE(141408))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t226093[] = {get(w_94620, NM(516), SITE(141411)), Value(4801.0), Value(std::floor(((num(X_94619) / G.G11_4065) / 7.0)))}; call(G.hash_268, undefined, t226093, uint32_t(3)); }), p_94623, 0));
}
// cyclepark 126894
Value w15833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95041 = c[0]; Value q2_95042 = c[1]; Value T6_95043 = c[2]; 
Value P15_95044 = ({ const Value t227223[] = {K2_95041, T6_95043}; call(G.at11_4075, undefined, t227223, uint32_t(2)); }); Value f3_95045 = ({ const Value t227224[] = {K2_95041}; call(G.near6_3195, undefined, t227224, uint32_t(1)); }); double n3_95046 = 7.0; const Value t227225 = K2_95041; needObject(t227225); Value c2_95047 = get(t227225, NM(186), SITE(142056));
(void)({ const Value t227226 = T6_95043; ({ const Value t227227[] = {get(T6_95043, NM(7), SITE(142057)), get(T6_95043, NM(8), SITE(142058)), Value(2.6)}; invoke(t227226, NM(239), SITE(142059), t227227, uint32_t(3)); }); });
{ double e_95048 = 0.0;
for (; (e_95048 < n3_95046); (e_95048 = (e_95048 + 1.0))) {
{
double a2_95049 = ((e_95048 - (n3_95046 / 2.0)) * 0.8); Value col_95050 = ({ const Value t227229[] = {({ Value t227232 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t227232, ({ const Value t227230[] = {({ Value t227231 = get(q2_95042, NM(532), SITE(142060)); add(t227231, Value(e_95048)); }), Value(5.0)}; call(G.mod2_3982, undefined, t227230, uint32_t(2)); })); })}; call(f3_95045, undefined, t227229, uint32_t(1)); });
(void)({ const Value t227233 = c2_95047; invoke(t227233, NM(119), SITE(142061), nullptr, uint32_t(0)); });
for (Walk t227234(listed({Value((-0.28)), Value(0.28)})); t227234.next();) { Value w_95051 = t227234.now();
{
(void)({ const Value t227235 = c2_95047; ({ const Value t227236[] = {({ Value t227239 = ({ const Value t227237 = P15_95044; ({ const Value t227238[] = {add(Value(a2_95049), w_95051)}; invoke(t227237, NM(481), SITE(142062), t227238, uint32_t(1)); }); }); add(t227239, Value((0.2 * num(get(P15_95044, NM(302), SITE(142063)))))); }), ({ const Value t227240 = P15_95044; ({ const Value t227241[] = {Value(0.33)}; invoke(t227240, NM(485), SITE(142064), t227241, uint32_t(1)); }); })}; invoke(t227235, NM(326), SITE(142065), t227236, uint32_t(2)); }); });
(void)({ const Value t227242 = c2_95047; ({ const Value t227243[] = {({ const Value t227244 = P15_95044; ({ const Value t227245[] = {add(Value(a2_95049), w_95051)}; invoke(t227244, NM(481), SITE(142066), t227245, uint32_t(1)); }); }), ({ const Value t227246 = P15_95044; ({ const Value t227247[] = {Value(0.33)}; invoke(t227246, NM(485), SITE(142067), t227247, uint32_t(1)); }); }), Value((0.2 * num(get(P15_95044, NM(302), SITE(142068))))), Value((0.33 * num(get(P15_95044, NM(302), SITE(142069))))), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t227242, NM(324), SITE(142070), t227243, uint32_t(7)); }); });
}
}
(void)({ const Value t227249 = ({ const Value t227248[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_95045, undefined, t227248, uint32_t(1)); }); set(c2_95047, NM(289), t227249, SITE(142071)); t227249; });
(void)({ const double t227250 = 1.0; set(c2_95047, NM(290), Value(t227250), SITE(142072)); t227250; });
(void)({ const Value t227251 = c2_95047; invoke(t227251, NM(291), SITE(142073), nullptr, uint32_t(0)); });
(void)({ const Value t227252 = P15_95044; ({ const Value t227253[] = {listed({listed({listed({Value((a2_95049 - 0.28)), Value(0.33)}), listed({Value((a2_95049 - 0.1)), Value(0.74)}), listed({Value((a2_95049 + 0.22)), Value(0.74)}), listed({Value((a2_95049 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_95049 + 0.2)), Value(0.74)}), listed({Value((a2_95049 + 0.18)), Value(1.02)}), listed({Value((a2_95049 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_95049 - 0.12)), Value(0.74)}), listed({Value((a2_95049 - 0.14)), Value(0.92)}), listed({Value((a2_95049 - 0.24)), Value(0.92)})})}), col_95050, Value(1.3)}; invoke(t227252, NM(210), SITE(142074), t227253, uint32_t(3)); }); });
(void)({ const Value t227254 = P15_95044; ({ const Value t227255[] = {Value((a2_95049 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t227256[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_95045, undefined, t227256, uint32_t(1)); }), Value(false)}; invoke(t227254, NM(488), SITE(142075), t227255, uint32_t(6)); }); });
}
} }
return undefined;
}
// potplants 127001
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95117 = c[0]; Value q2_95118 = c[1]; Value T6_95119 = c[2]; 
Value P15_95120 = ({ const Value t227484[] = {K2_95117, T6_95119}; call(G.at11_4075, undefined, t227484, uint32_t(2)); }); Value f3_95121 = ({ const Value t227485[] = {K2_95117}; call(G.near6_3195, undefined, t227485, uint32_t(1)); }); double n3_95122 = 6.0; Value d_95123 = ({ const Value t227486[] = {K2_95117}; call(G.dayOf2_3916, undefined, t227486, uint32_t(1)); });
(void)({ const Value t227487 = T6_95119; ({ const Value t227488[] = {get(T6_95119, NM(7), SITE(142197)), get(T6_95119, NM(8), SITE(142198)), Value(1.7)}; invoke(t227487, NM(239), SITE(142199), t227488, uint32_t(3)); }); });
{ double e_95124 = 0.0;
for (; (e_95124 < n3_95122); (e_95124 = (e_95124 + 1.0))) {
{
double a2_95125 = ((e_95124 - ((n3_95122 - 1.0) / 2.0)) * 0.55); double h4_95126 = (0.5 + (0.6 * num(({ const Value t227490[] = {get(q2_95118, NM(532), SITE(142200)), Value(e_95124)}; call(G.hash_268, undefined, t227490, uint32_t(2)); }))));
(void)({ const Value t227491 = P15_95120; ({ const Value t227492[] = {Value((a2_95125 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t227493[] = {({ Value t227496 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t227496, ({ const Value t227494[] = {({ Value t227495 = get(q2_95118, NM(532), SITE(142201)); add(t227495, Value(e_95124)); }), Value(3.0)}; call(G.mod2_3982, undefined, t227494, uint32_t(2)); })); })}; call(f3_95121, undefined, t227493, uint32_t(1)); })}; invoke(t227491, NM(488), SITE(142202), t227492, uint32_t(5)); }); });
(void)({ const Value t227497 = P15_95120; ({ const Value t227498[] = {({ const Value t227499[] = {({ Value t227500 = get(q2_95118, NM(532), SITE(142203)); add(t227500, Value(e_95124)); }), Value(a2_95125), Value((0.28 + (h4_95126 * 0.5))), Value(0.26), Value((h4_95126 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3211, undefined, t227499, uint32_t(7)); }), ({ const Value t227501[] = {({ Value t227502 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t227502, Jmod(e_95124, 3.0)); })}; call(f3_95121, undefined, t227501, uint32_t(1)); }), Value(less(get(P15_95120, NM(302), SITE(142204)), Value(12.0), 1))}; invoke(t227497, NM(487), SITE(142205), t227498, uint32_t(3)); }); });
if ((less(({ const Value t227503[] = {get(q2_95118, NM(532), SITE(142206)), Value(e_95124), Value(4.0)}; call(G.hash_268, undefined, t227503, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_95117, NM(559), SITE(142207)), Value(0.3), 0))) {
{ double k_95127 = 0.0;
for (; (k_95127 < 4.0); (k_95127 = (k_95127 + 1.0))) {
(void)({ const Value t227505 = P15_95120; ({ const Value t227506[] = {Value((a2_95125 + (0.28 * (num(({ const Value t227507[] = {get(q2_95118, NM(532), SITE(142208)), Value(e_95124), Value((k_95127 + 5.0))}; call(G.hash_268, undefined, t227507, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_95126 * (0.25 + (0.5 * num(({ const Value t227508[] = {get(q2_95118, NM(532), SITE(142209)), Value(e_95124), Value((k_95127 + 9.0))}; call(G.hash_268, undefined, t227508, uint32_t(3)); }))))))), Value(0.055), ({ const Value t227509[] = {((less(d_95123, Value(154.0), 1) && less(d_95123, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_95123, Value(200.0), 1) && less(d_95123, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t227510 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t227510, Jmod(k_95127, 3.0)); })))}; call(f3_95121, undefined, t227509, uint32_t(1)); }), Value(false)}; invoke(t227505, NM(349), SITE(142210), t227506, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// drummers 127112
Value w15858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95193 = c[0]; Value q2_95194 = c[1]; Value T6_95195 = c[2]; 
Value f3_95196 = ({ const Value t227752[] = {K2_95193}; call(G.near6_3195, undefined, t227752, uint32_t(1)); }); Value P15_95197 = ({ const Value t227753[] = {K2_95193, T6_95195}; call(G.at11_4075, undefined, t227753, uint32_t(2)); });
(void)({ const Value t227754 = T6_95195; ({ const Value t227755[] = {get(T6_95195, NM(7), SITE(142384)), get(T6_95195, NM(8), SITE(142385)), Value(4.0)}; invoke(t227754, NM(239), SITE(142386), t227755, uint32_t(3)); }); });
{ double e_95198 = 0.0;
for (; (e_95198 < 3.0); (e_95198 = (e_95198 + 1.0))) {
{
double a2_95199 = ((e_95198 - 1.0) * 2.6); bool big4_95200 = (e_95198 == 1.0); double r4_95201 = (big4_95200 ? 0.75 : 0.5); double hit3_95202 = Jpow(Jmax(0.0, std::sin(({ double t227757 = (num(get(K2_95193, NM(507), SITE(142387))) * 8.4); (t227757 + (e_95198 * 2.1)); }))), 6.0);
(void)({ const Value t227758 = P15_95197; ({ const Value t227759[] = {listed({listed({listed({Value((a2_95199 - 0.5)), Value(0.0)}), listed({Value(a2_95199), Value((r4_95201 + 0.5))})}), listed({listed({Value((a2_95199 + 0.5)), Value(0.0)}), listed({Value(a2_95199), Value((r4_95201 + 0.5))})})}), ({ const Value t227760[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_95196, undefined, t227760, uint32_t(1)); }), Value(1.6)}; invoke(t227758, NM(210), SITE(142388), t227759, uint32_t(3)); }); });
(void)({ const Value t227761 = P15_95197; ({ const Value t227762[] = {Value(a2_95199), Value((r4_95201 + 0.6)), Value(r4_95201), ({ const Value t227763[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_95196, undefined, t227763, uint32_t(1)); })}; invoke(t227761, NM(349), SITE(142389), t227762, uint32_t(4)); }); });
(void)({ const Value t227764 = P15_95197; ({ const Value t227765[] = {Value(a2_95199), Value((r4_95201 + 0.6)), Value((r4_95201 * 0.86)), ({ const Value t227766[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_95196, undefined, t227766, uint32_t(1)); }), Value(false)}; invoke(t227764, NM(349), SITE(142390), t227765, uint32_t(5)); }); });
(void)({ const Value t227767 = K2_95193; ({ const Value t227768[] = {Value(((num(add(get(q2_95194, NM(103), SITE(142391)), Value(a2_95199))) - r4_95201) - 0.5)), get(q2_95194, NM(522), SITE(142392)), ({ Obj* t227769 = object(5); copyInto(t227769, ({ const Value t227770 = K2_95193; ({ const Value t227771[] = {({ Value t227772 = get(q2_95194, NM(532), SITE(142393)); add(t227772, Value(e_95198)); })}; invoke(t227770, NM(578), SITE(142394), t227771, uint32_t(1)); }); })); t227769->put(NM(588), TX(13755)); t227769->put(NM(258), TX(654)); t227769->put(NM(370), Value(1.0)); t227769->put(NM(361), TX(490)); Value{t227769}; })}; invoke(t227767, NM(579), SITE(142395), t227768, uint32_t(3)); }); });
(void)({ const Value t227773 = P15_95197; ({ const Value t227774[] = {listed({listed({listed({Value(((a2_95199 - r4_95201) - 0.1)), Value(1.2)}), listed({Value((a2_95199 - 0.2)), Value(((r4_95201 + 0.75) + (0.5 * (1.0 - hit3_95202))))})})}), ({ const Value t227775[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_95196, undefined, t227775, uint32_t(1)); }), Value(1.4)}; invoke(t227773, NM(210), SITE(142396), t227774, uint32_t(3)); }); });
}
} }
(void)({ const Value t227776[] = {K2_95193, add(get(q2_95194, NM(103), SITE(142397)), Value(6.0)), get(q2_95194, NM(522), SITE(142398)), Value(5.0), get(q2_95194, NM(532), SITE(142399)), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; call(G.crowd3_4038, undefined, t227776, uint32_t(7)); });
return undefined;
}
// N35 127902
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95607 = c[0]; Value k_95608 = c[1]; Value X_95609 = c[2]; Value a2_95610 = c[3]; Value b_95611 = c[4]; Value c2_95612 = c[5]; 
return Value(({ double t228783 = ({ double t228781 = (num(({ const Value t228779[] = {sd_95607, k_95608, Value((num(X_95609) / num(a2_95610)))}; call(G.noise_269, undefined, t228779, uint32_t(3)); })) * 0.6); (t228781 + (num(({ const Value t228780[] = {sd_95607, add(k_95608, Value(40.0)), Value((num(X_95609) / num(b_95611)))}; call(G.noise_269, undefined, t228780, uint32_t(3)); })) * 0.27)); }); (t228783 + (num(({ const Value t228782[] = {sd_95607, add(k_95608, Value(80.0)), Value((num(X_95609) / num(c2_95612)))}; call(G.noise_269, undefined, t228782, uint32_t(3)); })) * 0.13)); }));
}
// species 128085
Value w15961(const Call& c) { (void)c;     Value r4_95721 = c[0]; 
return (less(r4_95721, Value(0.55), 0) ? listed({TX(2441), Value(5.0), Value(9.0)}) : (less(r4_95721, Value(0.8), 0) ? listed({TX(2447), Value(6.0), Value(10.0)}) : listed({TX(1823), Value(5.0), Value(7.0)})));
}
// function 129061
Value w16032(const Call& c) { (void)c;   Box* draw5_95966 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_96038 = c.fn->held_()[1];   
return ({ const Value t229553[] = {K2_96038}; call(draw5_95966->v, undefined, t229553, uint32_t(1)); });
}
// rowOf2 129431
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value z_96184 = c[0]; 
double n3_96185 = 0.0;
while ((({ double t229813 = n3_96185; (t229813 < (num(lengthOf(G.Z4_4184, SITE(143661))) - 1.0)); }) && less(({ Value t229814 = G.Z4_4184; element(t229814, (n3_96185 + 1.0)); }), z_96184, 3))) {
(n3_96185 = (n3_96185 + 1.0));
}
return Value(n3_96185);
}
// fanned 129973
Value w16097(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96263 = c[0]; Value p_96264 = c[1]; Value o_96265 = c[2]; Value step5_96266 = c[3]; Value t229915 = c[4]; if (t229915.undef()) t229915 = ({ const Value t229916[] = {sc_96263, p_96264, step5_96266}; call(G.fanOf_4227, undefined, t229916, uint32_t(3)); }); Value f3_96267 = t229915; 
return Value(Jmax(1.0, num(({ const Value t229917[] = {sc_96263, p_96264, o_96265, step5_96266, f3_96267}; call(G.spread2_4230, undefined, t229917, uint32_t(5)); }))));
}
// vents2 131680
Value w16193(const Call& c) { (void)c;     Value l_96821 = c[0]; Value at19_96822 = c[1]; 
return (truthy(({ Value t230695; t230695 = ({ const Value t230696 = l_96821; if (t230696.none()) goto L230694; lengthOf(t230696, SITE(144144)); }); L230694: t230695; })) ? ({ const Value t230692 = ({ const Value t230690 = ({ const Value t230688 = l_96821; ({ const Value t230689[] = {Value(function(w16194, "", 2, {}, 2))}; invoke(t230688, NM(78), SITE(144141), t230689, uint32_t(1)); }); }); ({ const Value t230691[] = {Value(0.0), Value(12.0)}; invoke(t230690, NM(74), SITE(144142), t230691, uint32_t(2)); }); }); ({ const Value t230693[] = {Value(function(w16195, "", 1, {at19_96822}, 2))}; invoke(t230692, NM(16), SITE(144143), t230693, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// of2 132654
Value w16254(const Call& c) { Globals& G = *now_; (void)c;     Value set8_97207 = c[0]; Value n3_97208 = c[1]; 
Value id_97209 = add(set8_97207, n3_97208);
Value q2_97210 = ({ const Value t231176 = G.READ_4384; ({ const Value t231177[] = {id_97209}; invoke(t231176, NM(75), SITE(144479), t231177, uint32_t(1)); }); });
if (!truthy(q2_97210)) {
{
Value l_97211 = ({ const Value t231179 = ({ Value t231178 = element(G.MIX2_4383, set8_97207); element(t231178, add(n3_97208, Value(1.0))); }); ({ const Value t231180[] = {TX(1)}; invoke(t231179, NM(20), SITE(144480), t231180, uint32_t(1)); }); });
(void)({ const Value t231181 = G.READ_4384; ({ const Value t231182[] = {id_97209, (q2_97210 = made(SHAPE(2251), {element(l_97211, 0.0), f16255(element(l_97211, 1.0)), f16255(element(l_97211, 2.0)), (equal(element(l_97211, 3.0), TX(114)) ? null : element(l_97211, 3.0)), f16255(element(l_97211, 4.0)), (equal(element(l_97211, 5.0), TX(114)) ? null : element(l_97211, 5.0)), element(l_97211, 6.0), Value(equal(element(l_97211, 7.0), TX(53))), Value(equal(element(l_97211, 7.0), TX(1403))), ({ Value t231183 = G.FROM_4382; element(t231183, element(element(G.MIX2_4383, set8_97207), 0.0)); })}))}; invoke(t231181, NM(76), SITE(144481), t231182, uint32_t(2)); }); });
}
}
return q2_97210;
}
// function 132937
Value w16259(const Call& c) { (void)c;     Value e_97218 = c[0]; 
return listed({Value(num(element(e_97218, 0.0))), Value(num(element(e_97218, 1.0)))});
}
// wall 132967
Value w16267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97234 = c[0]; Value X1_97235 = c[1]; Value y02_97236 = c[2]; Value y12_97237 = c[3]; Value d_97238 = c[4]; Value c2_97239 = c[5]; Value k_97240 = c[6]; 
(void)({ const Value t231225 = self; ({ const Value t231226[] = {listed({listed({X0_97234, y02_97236, d_97238}), listed({X1_97235, y02_97236, d_97238}), listed({X1_97235, y12_97237, d_97238}), listed({X0_97234, y12_97237, d_97238})}), c2_97239, k_97240}; invoke(t231225, NM(169), SITE(144510), t231226, uint32_t(3)); }); });
return undefined;
}
// function 133251
Value w16303(const Call& c) { (void)c;   const Value X_97491 = c.fn->held_()[0]; const double u_97494 = num(c.fn->held_()[1]); const Value d_97492 = c.fn->held_()[2]; const double v_97495 = num(c.fn->held_()[3]);  const Value t231684 = listOf(c[0]); Value x_97498 = element(t231684, 0.0); Value y_97499 = element(t231684, 1.0); Value e_97500 = element(t231684, 2.0); 
return listed({Value(({ Value t231685 = add(X_97491, Value(((num(x_97498) - num(X_97491)) * u_97494))); (num(t231685) - ((num(e_97500) - num(d_97492)) * v_97495)); })), y_97499, ({ Value t231686 = add(d_97492, Value(((num(x_97498) - num(X_97491)) * v_97495))); add(t231686, Value(((num(e_97500) - num(d_97492)) * u_97494))); })});
}
// bamboo 133801
Value w16360(const Call& c) { (void)c;   const Value K2_97853 = c.fn->held_()[0]; const Value bam_97858 = c.fn->held_()[1]; const Value a2_97854 = c.fn->held_()[2]; const Value b_97855 = c.fn->held_()[3]; const Value g_97856 = c.fn->held_()[4]; const Value S44_97859 = c.fn->held_()[5];  Value A3_97936 = c[0]; Value B14_97937 = c[1]; 
return f16347(A3_97936, B14_97937, 2.3, Value(function(w16361, "", 3, {K2_97853, bam_97858}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// build 134314
Value w16393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98144 = c[0]; Value X_98145 = c[1]; Value near14_98146 = c[2]; Value s2_98147 = c[3]; 
Value n3_98148 = get(K2_98144, NM(126), SITE(145510)); bool L5_98149 = less(s2_98147, Value(0.0), 0); Value lime_98150 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_98151 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_98152 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_98153 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_98154 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_98155 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_98156 = get(get(K2_98144, NM(1903), SITE(145511)), NM(359), SITE(145512)); Value h4_98158 = Value(function(w16395, "h4", 0, {n3_98148, s2_98147}, 2));
if (less(near14_98146, Value(0.1), 1)) {
{ Box* X0_98166 = box(Value((num(X_98145) - 3.4)));
for (bool t233305 = false;; t233305 = true) { if (t233305) { X0_98166 = box(X0_98166->v);  } if (!({ Value t233306 = X0_98166->v; less(t233306, add(X_98145, Value(30.0)), 0); })) break;
{
double w_98167 = (2.4 + ((5.5 * num(({ const Value t233307 = K2_98144; invoke(t233307, NM(61), SITE(145513), nullptr, uint32_t(0)); }))) * num(near14_98146))); double e_98168 = ({ Value t233308 = add(X0_98166->v, Value(w_98167)); Jmin(num(t233308), num(add(X_98145, Value(30.4)))); }); Value kind3_98169 = element(({ const Value t233310 = ({ const Value t233309[] = {s2_98147}; call(G.runs3_4402, undefined, t233309, uint32_t(1)); }); ({ const Value t233311[] = {Value(function(w16396, "", 1, {Value(reinterpret_cast<uint64_t>(X0_98166), 0)}, 2))}; invoke(t233310, NM(208), SITE(145514), t233311, uint32_t(1)); }); }), 2.0); double d_98170 = ({ double t233313 = (equal(kind3_98169, TX(13854)) ? 1.7 : (equal(kind3_98169, TX(1617)) ? 3.0 : (equal(kind3_98169, TX(2566)) ? 1.1 : 0.95))); (t233313 + (0.5 * num(({ const Value t233312 = K2_98144; invoke(t233312, NM(61), SITE(145515), nullptr, uint32_t(0)); })))); }); Value thick_98171 = ({ const Value t233314 = K2_98144; invoke(t233314, NM(61), SITE(145516), nullptr, uint32_t(0)); });
if ((f16394(X0_98166->v, Value(e_98168), g_98156) && ({ Value t233316 = ({ const Value t233315 = K2_98144; invoke(t233315, NM(61), SITE(145517), nullptr, uint32_t(0)); }); less(t233316, Value((0.35 + (0.65 * num(near14_98146)))), 0); }))) {
{
{ double x2_98173 = num(add(X0_98166->v, Value(0.3)));
for (; (x2_98173 < e_98168); (void)(x2_98173 = ({ double t233318 = x2_98173; (t233318 + (0.62 + (0.5 * num(({ const Value t233317 = K2_98144; invoke(t233317, NM(61), SITE(145518), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_98169, TX(13854)) && less(({ const Value t233320 = K2_98144; invoke(t233320, NM(61), SITE(145519), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t233321 = K2_98144; ({ const Value t233322[] = {Value((x2_98173 - 0.3)), Value((x2_98173 + 0.3)), Value((d_98170 - 0.35)), Value(d_98170), Value(0.0), Value(0.42), ({ const Value t233323[] = {get(G.C2_4392, NM(3412), SITE(145520)), Value(0.9)}; call(G.dim10_4391, undefined, t233323, uint32_t(2)); })}; invoke(t233321, NM(488), SITE(145521), t233322, uint32_t(7)); }); });
(void)({ const Value t233324 = K2_98144; ({ const Value t233325[] = {Value(x2_98173), Value((d_98170 - 0.2)), Value(0.44), Value(1.0)}; invoke(t233324, NM(1785), SITE(145522), t233325, uint32_t(4)); }); });
}
} else {
(void)({ const Value t233326 = K2_98144; ({ const Value t233327[] = {Value(x2_98173), Value((d_98170 + (0.5 * num(({ const Value t233328 = K2_98144; invoke(t233328, NM(61), SITE(145523), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t233326, NM(1785), SITE(145524), t233327, uint32_t(3)); }); });
}
if ((less(thick_98171, Value(0.4), 1) && less(({ const Value t233329 = K2_98144; invoke(t233329, NM(61), SITE(145525), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t233330 = K2_98144; ({ const Value t233331[] = {Value((x2_98173 + 0.3)), Value(((d_98170 + 0.85) + (0.3 * num(({ const Value t233332 = K2_98144; invoke(t233332, NM(61), SITE(145526), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t233330, NM(1785), SITE(145527), t233331, uint32_t(3)); }); });
}
if ((less(thick_98171, Value(0.82), 1) && less(({ const Value t233333 = K2_98144; invoke(t233333, NM(61), SITE(145528), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t233334 = K2_98144; ({ const Value t233335[] = {Value(x2_98173), Value((d_98170 + 1.6)), Value(0.66)}; invoke(t233334, NM(1785), SITE(145529), t233335, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_98166->v = Value(((e_98168 + 0.7) + ({ double t233337 = (3.6 * num(({ const Value t233336 = K2_98144; invoke(t233336, NM(61), SITE(145530), nullptr, uint32_t(0)); }))); (t233337 * (1.3 - num(near14_98146))); }))));
}
} }
}
for (Walk t233338(listed({listed({Value(0.0), TX(13864)}), listed({get(K2_98144, NM(514), SITE(145531)), TX(13864)})})); t233338.next();) { const Value t233339 = listOf(t233338.now()); Value Q6_98174 = element(t233339, 0.0); Value t_98175 = element(t233339, 1.0);
if ((less(Q6_98174, Value((num(X_98145) - 4.0)), 3) && less(Q6_98174, add(X_98145, Value(30.0)), 0))) {
{
(void)({ const Value t233340 = K2_98144; ({ const Value t233341[] = {Q6_98174, Value(0.7)}; invoke(t233340, NM(81), SITE(145532), t233341, uint32_t(2)); }); });
(void)({ const Value t233342 = K2_98144; ({ const Value t233343[] = {Value((num(Q6_98174) - 0.3)), add(Q6_98174, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_98150}; invoke(t233342, NM(488), SITE(145533), t233343, uint32_t(7)); }); });
(void)({ const Value t233344 = K2_98144; ({ const Value t233345[] = {Value((num(Q6_98174) - 0.3)), add(Q6_98174, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t233344, NM(568), SITE(145534), t233345, uint32_t(6)); }); });
(void)({ const Value t233346 = K2_98144; ({ const Value t233347[] = {t_98175, Q6_98174, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4392, NM(65), SITE(145535))}; invoke(t233346, NM(1901), SITE(145536), t233347, uint32_t(6)); }); });
(void)({ const Value t233348 = K2_98144; ({ const Value t233349[] = {TX(13865), Q6_98174, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4392, NM(65), SITE(145537))}; invoke(t233348, NM(1901), SITE(145538), t233349, uint32_t(6)); }); });
}
}
}
Box* x_98159 = box(X_98145); Value end2_98160 = add(X_98145, Value(25.0));

if ((L5_98149 && equal(n3_98148, Value((-1.0))))) {
{
(void)({ const Value t233350 = K2_98144; ({ const Value t233351[] = {add(X_98145, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t233350, NM(2221), SITE(145539), t233351, uint32_t(3)); }); });
(void)({ const Value t233352 = K2_98144; ({ const Value t233353[] = {add(X_98145, Value(23.0)), Value(2.8)}; invoke(t233352, NM(2799), SITE(145540), t233353, uint32_t(2)); }); });
(void)({ const Value t233354 = K2_98144; ({ const Value t233355[] = {add(X_98145, Value(27.4)), Value(2.6)}; invoke(t233354, NM(449), SITE(145541), t233355, uint32_t(2)); }); });
(void)({ const Value t233356 = K2_98144; ({ const Value t233357[] = {add(X_98145, Value(12.0)), Value(2.6)}; invoke(t233356, NM(3422), SITE(145542), t233357, uint32_t(2)); }); });
(void)({ const Value t233358 = K2_98144; ({ const Value t233359[] = {add(X_98145, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_98152, 3.0)}; invoke(t233358, NM(775), SITE(145543), t233359, uint32_t(5)); }); });
{ double i_98178 = 0.0;
for (; (i_98178 < 4.0); (i_98178 = (i_98178 + 1.0))) {
(void)({ const Value t233361 = K2_98144; ({ const Value t233362[] = {({ Value t233363 = add(X_98145, Value(3.0)); add(t233363, Value((i_98178 * 1.5))); }), Value(4.4), element(CHAIR_98155, i_98178)}; invoke(t233361, NM(818), SITE(145544), t233362, uint32_t(3)); }); });
} }
(void)(end2_98160 = X_98145);
}
} else {
if ((L5_98149 && equal(n3_98148, Value(0.0)))) {
{
(void)({ const Value t233364 = K2_98144; ({ const Value t233365[] = {Value((num(x_98159->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t233364, NM(2963), SITE(145545), t233365, uint32_t(3)); }); });
(void)({ const Value t233366 = K2_98144; ({ const Value t233367[] = {add(x_98159->v, Value(4.0)), Value(3.4)}; invoke(t233366, NM(81), SITE(145546), t233367, uint32_t(2)); }); });
(void)({ const Value t233368 = K2_98144; ({ const Value t233369[] = {add(x_98159->v, Value(1.4)), add(x_98159->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4392, NM(53), SITE(145547))}; invoke(t233368, NM(488), SITE(145548), t233369, uint32_t(7)); }); });
for (Walk t233370(listed({Value(1.02), Value(1.36)})); t233370.next();) { Value y_98179 = t233370.now();
(void)({ const Value t233371 = K2_98144; ({ const Value t233372[] = {add(x_98159->v, Value(1.4)), add(y_98179, Value(0.12)), Value(3.38), add(x_98159->v, Value(6.4)), add(y_98179, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t233373[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_98179, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4391, undefined, t233373, uint32_t(2)); })}; invoke(t233371, NM(146), SITE(145549), t233372, uint32_t(8)); }); });
}
(void)({ const Value t233374 = K2_98144; ({ const Value t233375[] = {listed({add(x_98159->v, Value(3.4)), add(x_98159->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t233374, NM(1564), SITE(145550), t233375, uint32_t(3)); }); });
for (Walk t233376(listed({Value(1.5), Value(6.3)})); t233376.next();) { Value q2_98180 = t233376.now();
for (Walk t233377(listed({Value(3.45), Value(5.5)})); t233377.next();) { Value e_98181 = t233377.now();
(void)({ const Value t233378 = K2_98144; ({ const Value t233379[] = {add(x_98159->v, q2_98180), e_98181, Value(1.0), Value(3.9), Value(0.08), bam_98151}; invoke(t233378, NM(700), SITE(145551), t233379, uint32_t(6)); }); });
}
}
(void)({ const Value t233380 = K2_98144; ({ const Value t233381[] = {add(x_98159->v, Value(2.2)), add(x_98159->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4392, NM(53), SITE(145552))}; invoke(t233380, NM(488), SITE(145553), t233381, uint32_t(7)); }); });
(void)({ const Value t233382 = K2_98144; ({ const Value t233383[] = {add(x_98159->v, Value(2.4)), add(x_98159->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t233382, NM(488), SITE(145554), t233383, uint32_t(7)); }); });
(void)({ const Value t233384 = K2_98144; ({ const Value t233385[] = {add(x_98159->v, Value(3.2)), add(x_98159->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t233384, NM(488), SITE(145555), t233385, uint32_t(7)); }); });
(void)({ const Value t233386 = K2_98144; ({ const Value t233387[] = {add(x_98159->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t233386, NM(1785), SITE(145556), t233387, uint32_t(5)); }); });
(void)({ const Value t233388 = K2_98144; ({ const Value t233389[] = {add(x_98159->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t233388, NM(1785), SITE(145557), t233389, uint32_t(5)); }); });
(void)({ const Value t233390 = K2_98144; ({ const Value t233391[] = {add(x_98159->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_98152, 0.0), Value(3.8)}; invoke(t233390, NM(775), SITE(145558), t233391, uint32_t(6)); }); });
(void)({ const Value t233392 = K2_98144; ({ const Value t233393[] = {add(x_98159->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t233392, NM(3423), SITE(145559), t233393, uint32_t(4)); }); });
(void)({ const Value t233394 = K2_98144; ({ const Value t233395[] = {add(x_98159->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t233394, NM(3422), SITE(145560), t233395, uint32_t(4)); }); });
(void)({ const Value t233396 = K2_98144; ({ const Value t233397[] = {add(x_98159->v, Value(9.0)), Value(5.2), Value(3.0), add(x_98159->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4392, NM(65), SITE(145561))}; invoke(t233396, NM(146), SITE(145562), t233397, uint32_t(8)); }); });
(void)({ const Value t233398 = K2_98144; ({ const Value t233399[] = {add(x_98159->v, Value(15.0)), Value(4.6)}; invoke(t233398, NM(81), SITE(145563), t233399, uint32_t(2)); }); });
for (Walk t233400(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_98150}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t233400.next();) { const Value t233401 = listOf(t233400.now()); Value a2_98182 = element(t233401, 0.0); Value b_98183 = element(t233401, 1.0); Value y_98184 = element(t233401, 2.0); Value z_98185 = element(t233401, 3.0); Value q2_98186 = element(t233401, 4.0);
{
(void)({ const Value t233402 = K2_98144; ({ const Value t233403[] = {listed({listed({add(x_98159->v, a2_98182), y_98184, Value(4.6)}), listed({add(x_98159->v, b_98183), add(y_98184, Value(0.07)), Value(4.6)}), listed({add(x_98159->v, b_98183), add(z_98185, Value(0.05)), Value(4.6)}), listed({add(x_98159->v, a2_98182), z_98185, Value(4.6)})}), q2_98186}; invoke(t233402, NM(169), SITE(145564), t233403, uint32_t(2)); }); });
(void)({ const Value t233404 = K2_98144; ({ const Value t233405[] = {add(x_98159->v, a2_98182), add(x_98159->v, b_98183), add(y_98184, Value(0.8)), add(y_98184, Value(0.83)), Value(4.59), ({ const Value t233406[] = {q2_98186, Value(0.86)}; call(G.dim10_4391, undefined, t233406, uint32_t(2)); })}; invoke(t233404, NM(568), SITE(145565), t233405, uint32_t(6)); }); });
}
}
(void)({ const Value t233407 = K2_98144; ({ const Value t233408[] = {TX(13866), add(x_98159->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t233407, NM(1901), SITE(145566), t233408, uint32_t(6)); }); });
(void)({ const Value t233409 = K2_98144; ({ const Value t233410[] = {TX(13867), add(x_98159->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t233409, NM(1901), SITE(145567), t233410, uint32_t(6)); }); });
for (Walk t233411(listed({Value(10.9), Value(15.5), Value(19.9)})); t233411.next();) { Value q2_98187 = t233411.now();
(void)({ const Value t233412 = K2_98144; ({ const Value t233413[] = {add(x_98159->v, q2_98187), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_98151}; invoke(t233412, NM(700), SITE(145568), t233413, uint32_t(6)); }); });
}
(void)({ const Value t233414 = K2_98144; ({ const Value t233415[] = {add(x_98159->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t233414, NM(3423), SITE(145569), t233415, uint32_t(4)); }); });
(void)({ const Value t233416 = K2_98144; ({ const Value t233417[] = {add(x_98159->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t233416, NM(1905), SITE(145570), t233417, uint32_t(4)); }); });
(void)(end2_98160 = X_98145);
}
} else {
if ((!L5_98149 && equal(n3_98148, Value(0.0)))) {
{
(void)({ const Value t233418 = K2_98144; ({ const Value t233419[] = {add(x_98159->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t233418, NM(3424), SITE(145571), t233419, uint32_t(4)); }); });
(void)({ const Value t233420 = K2_98144; ({ const Value t233421[] = {x_98159->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_98152, 1.0), Value(4.2)}; invoke(t233420, NM(775), SITE(145572), t233421, uint32_t(6)); }); });
(void)({ const Value t233422 = K2_98144; ({ const Value t233423[] = {add(x_98159->v, Value(11.0)), Value(2.7)}; invoke(t233422, NM(3422), SITE(145573), t233423, uint32_t(2)); }); });
(void)({ const Value t233424 = K2_98144; ({ const Value t233425[] = {add(x_98159->v, Value(12.0)), Value(3.4), element(PAINTS2_98154, 0.0), Value(9.0)}; invoke(t233424, NM(3425), SITE(145574), t233425, uint32_t(4)); }); });
(void)({ const Value t233426 = K2_98144; ({ const Value t233427[] = {add(x_98159->v, Value(19.2)), Value(2.5)}; invoke(t233426, NM(2799), SITE(145575), t233427, uint32_t(2)); }); });
(void)(end2_98160 = X_98145);
(void)(x_98159->v = add(X_98145, Value(29.6)));
(void)f16397(3.0, Value(function(w16398, "", 1, {K2_98144, SHEET4_98152}, 2)), x_98159, g_98156);
}
} else {
if (equal(n3_98148, Value((L5_98149 ? 1.0 : 2.0)))) {
{
(void)f16397(7.0, Value(function(w16399, "", 1, {K2_98144}, 2)), x_98159, g_98156);
(void)({ const Value t233428 = K2_98144; ({ const Value t233429[] = {add(x_98159->v, Value(0.3)), Value(2.6), element(CHAIR_98155, 0.0)}; invoke(t233428, NM(818), SITE(145576), t233429, uint32_t(3)); }); });
(void)(x_98159->v = add(x_98159->v, Value(1.4)));
(void)({ const Value t233430 = K2_98144; ({ const Value t233431[] = {x_98159->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233430, NM(2963), SITE(145577), t233431, uint32_t(3)); }); });
(void)({ const Value t233432 = K2_98144; ({ const Value t233433[] = {Value((num(x_98159->v) - 4.4)), Value((num(x_98159->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4392, NM(53), SITE(145578))}; invoke(t233432, NM(488), SITE(145579), t233433, uint32_t(7)); }); });
(void)({ const Value t233434 = K2_98144; ({ const Value t233435[] = {listed({Value((num(x_98159->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t233434, NM(1564), SITE(145580), t233435, uint32_t(3)); }); });
{ double i_98190 = 0.0;
for (; (i_98190 < 6.0); (i_98190 = (i_98190 + 1.0))) {
(void)({ const Value t233437 = K2_98144; ({ const Value t233438[] = {Value(({ double t233439 = (num(x_98159->v) - 4.0); (t233439 + (i_98190 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t233437, NM(1785), SITE(145581), t233438, uint32_t(4)); }); });
} }
(void)(x_98159->v = add(x_98159->v, Value(4.0)));
(void)(end2_98160 = add(X_98145, Value(25.0)));
}
} else {
if (equal(n3_98148, Value((L5_98149 ? 2.0 : 1.0)))) {
{
(void)f16397(3.4, Value(function(w16400, "", 1, {K2_98144, SHEET4_98152}, 2)), x_98159, g_98156);
(void)f16397(3.6, Value(function(w16401, "", 1, {K2_98144, SHEET4_98152, PAINTS2_98154}, 2)), x_98159, g_98156);
(void)f16397(3.0, Value(function(w16402, "", 1, {K2_98144, PAINTS2_98154}, 2)), x_98159, g_98156);
(void)({ const Value t233440 = K2_98144; ({ const Value t233441[] = {x_98159->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t233440, NM(1905), SITE(145582), t233441, uint32_t(4)); }); });
(void)({ const Value t233442 = K2_98144; ({ const Value t233443[] = {add(x_98159->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t233442, NM(1905), SITE(145583), t233443, uint32_t(4)); }); });
(void)(x_98159->v = add(x_98159->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t233444 = x_98159->v; less(t233444, end2_98160, 0); })) {
{
Value q2_98196 = ({ const Value t233445 = K2_98144; invoke(t233445, NM(61), SITE(145584), nullptr, uint32_t(0)); });
if (({ Value t233447 = ({ const Value t233446 = K2_98144; invoke(t233446, NM(61), SITE(145585), nullptr, uint32_t(0)); }); less(t233447, Value((0.25 + (0.75 * num(near14_98146)))), 1); })) {
{
(void)(x_98159->v = ({ Value t233449 = x_98159->v; add(t233449, Value((5.0 + (3.0 * num(({ const Value t233448 = K2_98144; invoke(t233448, NM(61), SITE(145586), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_98196, Value(0.2), 0)) {
(void)f16397(8.0, Value(function(w16403, "", 1, {K2_98144, PAINTS2_98154}, 2)), x_98159, g_98156);
} else {
if (less(q2_98196, Value(0.33), 0)) {
(void)f16397(6.4, Value(function(w16404, "", 1, {K2_98144}, 2)), x_98159, g_98156);
} else {
if (less(q2_98196, Value(0.46), 0)) {
(void)f16397(6.0, Value(function(w16405, "", 1, {K2_98144}, 2)), x_98159, g_98156);
} else {
if (less(q2_98196, Value(0.58), 0)) {
(void)f16397(5.0, Value(function(w16406, "", 1, {K2_98144, SHEET4_98152, CHAIR_98155}, 2)), x_98159, g_98156);
} else {
if (less(q2_98196, Value(0.68), 0)) {
(void)f16397(3.4, Value(function(w16407, "", 1, {K2_98144, SHEET4_98152}, 2)), x_98159, g_98156);
} else {
if (less(q2_98196, Value(0.78), 0)) {
(void)f16397(4.4, Value(function(w16408, "", 1, {K2_98144, lime_98150}, 2)), x_98159, g_98156);
} else {
if (less(q2_98196, Value(0.88), 0)) {
(void)f16397(8.0, Value(function(w16409, "", 1, {K2_98144}, 2)), x_98159, g_98156);
} else {
(void)f16397(4.0, Value(function(w16410, "", 1, {K2_98144}, 2)), x_98159, g_98156);
}
}
}
}
}
}
}
}
}
if (less(X_98145, add(get(K2_98144, NM(514), SITE(145587)), Value(90.0)), 0)) {
{

Value k_98211 = (L5_98149 ? n3_98148 : ({ Value t233451 = ({ Value t233450 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t233450, Jmod(num(add(n3_98148, Value(40.0))), 4.0)); }); add(t233451, Value((less(n3_98148, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_98211, Value((-1.0))) || equal(k_98211, Value((-2.0))))) {
{
(void)({ Value t233452 = add(X_98145, Value(1.0)); f16412(t233452, 9.5, 0.0, made(SHAPE(2261), {Value(0.8), Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ const Value t233453 = K2_98144; ({ const Value t233454[] = {add(X_98145, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t233453, NM(500), SITE(145588), t233454, uint32_t(4)); }); });
(void)({ Value t233455 = add(X_98145, Value(18.0)); f16412(t233455, 15.0, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
}
} else {
if (equal(k_98211, Value(0.0))) {
{
(void)({ Value t233456 = add(X_98145, Value(0.4)); f16412(t233456, 11.0, 0.0, made(SHAPE(2261), {Value(0.9), Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ const Value t233457 = K2_98144; ({ const Value t233458[] = {add(X_98145, Value(15.0)), Value(19.0)}; invoke(t233457, NM(1573), SITE(145589), t233458, uint32_t(2)); }); });
(void)({ const Value t233459 = K2_98144; ({ const Value t233460[] = {add(X_98145, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t233459, NM(500), SITE(145590), t233460, uint32_t(4)); }); });
(void)({ Value t233461 = add(X_98145, Value(23.5)); f16412(t233461, 12.5, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ const Value t233462 = K2_98144; ({ const Value t233463[] = {add(X_98145, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t233462, NM(500), SITE(145591), t233463, uint32_t(4)); }); });
}
} else {
if (equal(k_98211, Value(1.0))) {
{
double w_98225 = ({ Value t233464 = add(X_98145, Value(1.0)); f16412(t233464, 7.6, 0.0, made(SHAPE(2263), {Value(1.0), Value(1.0), Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ Value t233465 = add(add(X_98145, Value(2.6)), Value(w_98225)); f16412(t233465, 8.6, 1.0, made(SHAPE(2264), {Value(0.7), Value(0.7)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ const Value t233466 = K2_98144; ({ const Value t233467[] = {add(X_98145, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233466, NM(500), SITE(145592), t233467, uint32_t(4)); }); });
(void)({ Value t233468 = add(X_98145, Value(22.0)); f16412(t233468, 13.0, 2.0, made(SHAPE(2262), {Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
}
} else {
if (equal(k_98211, Value(2.0))) {
{
(void)({ const Value t233469 = K2_98144; ({ const Value t233470[] = {add(X_98145, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t233469, NM(3426), SITE(145593), t233470, uint32_t(3)); }); });
(void)({ const Value t233471 = K2_98144; ({ const Value t233472[] = {add(X_98145, Value(7.0)), add(X_98145, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t233473[] = {get(G.C2_4392, NM(3410), SITE(145594)), Value(0.95)}; call(G.dim10_4391, undefined, t233473, uint32_t(2)); })}; invoke(t233471, NM(488), SITE(145595), t233472, uint32_t(7)); }); });
(void)f16411(add(X_98145, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_98158, near14_98146, K2_98144);
(void)({ Value t233474 = add(X_98145, Value(19.5)); f16412(t233474, 9.0, 0.0, made(SHAPE(2265), {Value(1.0), Value(0.6)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
}
} else {
if (equal(k_98211, Value(3.0))) {
{
(void)({ const Value t233475 = K2_98144; ({ const Value t233476[] = {add(X_98145, Value(17.0)), Value(22.0)}; invoke(t233475, NM(752), SITE(145596), t233476, uint32_t(2)); }); });
(void)({ Value t233477 = add(X_98145, Value(1.0)); f16412(t233477, 10.0, 0.0, made(SHAPE(2262), {Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ Value t233478 = add(X_98145, Value(9.0)); f16412(t233478, 12.5, 1.0, made(SHAPE(2266), {Value(1.0), Value(1.0), Value(0.6)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
(void)({ const Value t233479 = K2_98144; ({ const Value t233480[] = {add(X_98145, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t233479, NM(500), SITE(145597), t233480, uint32_t(4)); }); });
}
} else {
{
Value v_98226 = ({ const Value t233481[] = {Value(9.0)}; call(h4_98158, undefined, t233481, uint32_t(1)); });
if (less(v_98226, Value(0.55), 0)) {
(void)({ Value t233488 = ({ Value t233483 = add(X_98145, Value(2.0)); add(t233483, Value((6.0 * num(({ const Value t233482[] = {Value(10.0)}; call(h4_98158, undefined, t233482, uint32_t(1)); }))))); }); double t233489 = (9.0 + (5.0 * num(({ const Value t233484[] = {Value(11.0)}; call(h4_98158, undefined, t233484, uint32_t(1)); })))); f16412(t233488, t233489, 0.0, made(SHAPE(2267), {Value(0.5), Value(less(({ const Value t233485[] = {Value(12.0)}; call(h4_98158, undefined, t233485, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t233486[] = {Value(12.0)}; call(h4_98158, undefined, t233486, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t233487[] = {Value(13.0)}; call(h4_98158, undefined, t233487, uint32_t(1)); }), Value(0.4), 0))}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
}
if (less(v_98226, Value(0.4), 1)) {
(void)({ const Value t233490 = K2_98144; ({ const Value t233491[] = {({ Value t233493 = add(X_98145, Value(16.0)); add(t233493, Value((4.0 * num(({ const Value t233492[] = {Value(14.0)}; call(h4_98158, undefined, t233492, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t233494[] = {Value(15.0)}; call(h4_98158, undefined, t233494, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t233495[] = {Value(16.0)}; call(h4_98158, undefined, t233495, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233490, NM(500), SITE(145598), t233491, uint32_t(4)); }); });
}
if (less(v_98226, Value(0.3), 0)) {
(void)({ Value t233497 = add(X_98145, Value(21.0)); double t233498 = (13.0 + (4.0 * num(({ const Value t233496[] = {Value(17.0)}; call(h4_98158, undefined, t233496, uint32_t(1)); })))); f16412(t233497, t233498, 1.0, made(SHAPE(2268), {Value(1.0)}), h4_98158, K2_98144, WALLS_98153, n3_98148, L5_98149, PAINTS2_98154, near14_98146); });
}
if ((Jmod(num(n3_98148), 5.0) == 2.0)) {
(void)({ const Value t233499 = K2_98144; ({ const Value t233500[] = {add(X_98145, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t233499, NM(3426), SITE(145599), t233500, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_98212 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r4_98227 = 0.0;
for (; (r4_98227 < 3.0); (r4_98227 = (r4_98227 + 1.0))) {
{ double i_98228 = 0.0;
for (; (i_98228 < 2.0); (i_98228 = (i_98228 + 1.0))) {
{
Value c2_98229 = element(CROP_98212, double(i32((num(({ const Value t233503[] = {Value(20.0), Value(r4_98227), Value(i_98228)}; call(h4_98158, undefined, t233503, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_98227 == 0.0) && less(element(c2_98229, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t233504 = K2_98144; ({ const Value t233505[] = {Value(({ double t233506 = (num(X_98145) - 3.6); (t233506 + (i_98228 * 17.0)); })), Value(({ double t233508 = (28.0 + (r4_98227 * 13.0)); (t233508 + (2.0 * num(({ const Value t233507[] = {Value(21.0), Value(r4_98227), Value(i_98228)}; call(h4_98158, undefined, t233507, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_98229, 0.0), ({ const Value t233509[] = {element(c2_98229, 1.0), Value((0.94 + (0.12 * num(({ const Value t233510[] = {Value(22.0), Value(r4_98227), Value(i_98228)}; call(h4_98158, undefined, t233510, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t233509, uint32_t(2)); })}; invoke(t233504, NM(3427), SITE(145600), t233505, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t233511[] = {Value(23.0)}; call(h4_98158, undefined, t233511, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t233512 = K2_98144; ({ const Value t233513[] = {add(X_98145, Value((26.0 * num(({ const Value t233514[] = {Value(24.0)}; call(h4_98158, undefined, t233514, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t233512, NM(500), SITE(145601), t233513, uint32_t(4)); }); });
}
}
}
if (less(X_98145, Value(330.0), 0)) {
{
for (Walk t233515(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t233515.next();) { Value a2_98230 = t233515.now();
{
(void)({ const Value t233516 = K2_98144; ({ const Value t233517[] = {add(X_98145, a2_98230), Value(2.3)}; invoke(t233516, NM(81), SITE(145602), t233517, uint32_t(2)); }); });
double lean6_98231 = (0.3 * (num(({ const Value t233518[] = {Value(30.0), a2_98230}; call(h4_98158, undefined, t233518, uint32_t(2)); })) - 0.5));
(void)({ const Value t233519 = K2_98144; ({ const Value t233520[] = {listed({listed({Value((num(add(X_98145, a2_98230)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_98145, a2_98230), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_98145, a2_98230), Value(0.04)), Value(lean6_98231)), Value((4.5 + (0.3 * num(({ const Value t233521 = K2_98144; invoke(t233521, NM(61), SITE(145603), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_98145, a2_98230)) - 0.04) + lean6_98231)), Value(4.5), Value(2.3)})}), bam_98151}; invoke(t233519, NM(169), SITE(145604), t233520, uint32_t(2)); }); });
(void)({ const Value t233522 = K2_98144; ({ const Value t233523[] = {listed({listed({add(X_98145, a2_98230), Value(0.0), Value(2.26)}), listed({add(X_98145, a2_98230), Value(0.0), Value(2.34)}), listed({add(add(X_98145, a2_98230), Value(lean6_98231)), Value(4.5), Value(2.34)}), listed({add(add(X_98145, a2_98230), Value(lean6_98231)), Value(4.5), Value(2.26)})}), ({ const Value t233524[] = {bam_98151, Value(0.8)}; call(G.dim10_4391, undefined, t233524, uint32_t(2)); })}; invoke(t233522, NM(169), SITE(145605), t233523, uint32_t(2)); }); });
if (less(({ const Value t233525[] = {Value(31.0), a2_98230}; call(h4_98158, undefined, t233525, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t233526 = K2_98144; ({ const Value t233527[] = {add(X_98145, a2_98230), add(add(X_98145, a2_98230), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t233528 = K2_98144; invoke(t233528, NM(61), SITE(145606), nullptr, uint32_t(0)); })))))}; invoke(t233526, NM(3419), SITE(145607), t233527, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_98148), 2.0) == 0.0)) {
(void)({ const Value t233529 = K2_98144; ({ const Value t233530[] = {Value((num(X_98145) - 2.6)), Value(2.9)}; invoke(t233529, NM(3415), SITE(145608), t233530, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_98148), 3.0) == 1.0)) {
(void)({ const Value t233531 = K2_98144; ({ const Value t233532[] = {add(X_98145, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t233533 = K2_98144; ({ const Value t233534[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4392, NM(559), SITE(145609)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233533, NM(1137), SITE(145610), t233534, uint32_t(1)); }); })}; invoke(t233531, NM(3416), SITE(145611), t233532, uint32_t(4)); }); });
}
if ((Jmod(num(n3_98148), 3.0) == 2.0)) {
(void)({ const Value t233535 = K2_98144; ({ const Value t233536[] = {Value((num(X_98145) - 2.2)), Value(2.4), Value(4.4)}; invoke(t233535, NM(3422), SITE(145612), t233536, uint32_t(3)); }); });
}
double E2_98162 = (-0.62);
if (L5_98149) {
{
if (equal(n3_98148, Value(0.0))) {
{
(void)({ const Value t233537 = K2_98144; ({ const Value t233538[] = {add(X_98145, Value(13.2)), Value((E2_98162 - 0.3)), element(CHAIR_98155, 0.0), Value(0.0)}; invoke(t233537, NM(818), SITE(145613), t233538, uint32_t(4)); }); });
}
}
if (equal(n3_98148, Value(1.0))) {
{
(void)({ const Value t233539 = K2_98144; ({ const Value t233540[] = {add(X_98145, Value(1.2)), Value((E2_98162 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t233539, NM(1905), SITE(145614), t233540, uint32_t(4)); }); });
(void)({ const Value t233541 = K2_98144; ({ const Value t233542[] = {add(X_98145, Value(15.0)), add(X_98145, Value(15.5)), Value(E2_98162), Value((E2_98162 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233541, NM(488), SITE(145615), t233542, uint32_t(7)); }); });
}
}
if (equal(n3_98148, Value(2.0))) {
{
(void)({ const Value t233543 = K2_98144; ({ const Value t233544[] = {add(X_98145, Value(6.0)), Value((E2_98162 - 0.3)), Value(0.9)}; invoke(t233543, NM(2799), SITE(145616), t233544, uint32_t(3)); }); });
(void)({ const Value t233545 = K2_98144; ({ const Value t233546[] = {add(X_98145, Value(20.0)), Value((E2_98162 - 0.2)), element(CHAIR_98155, 1.0), Value(0.0)}; invoke(t233545, NM(818), SITE(145617), t233546, uint32_t(4)); }); });
}
}
if (equal(n3_98148, Value(4.0))) {
(void)({ const Value t233547 = K2_98144; ({ const Value t233548[] = {add(X_98145, Value(9.0)), Value((E2_98162 - 0.2)), element(CHAIR_98155, 3.0), Value(0.0)}; invoke(t233547, NM(818), SITE(145618), t233548, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_98148, Value(0.0))) {
{
(void)({ const Value t233549 = K2_98144; ({ const Value t233550[] = {add(X_98145, Value(7.2)), add(X_98145, Value(7.6)), Value((E2_98162 + 0.1)), Value((E2_98162 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233549, NM(488), SITE(145619), t233550, uint32_t(7)); }); });
(void)({ const Value t233551 = K2_98144; ({ const Value t233552[] = {add(X_98145, Value(7.24)), add(X_98145, Value(7.56)), Value(0.36), Value(0.4), Value((E2_98162 + 0.12)), ({ const Value t233553[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4391, undefined, t233553, uint32_t(2)); })}; invoke(t233551, NM(568), SITE(145620), t233552, uint32_t(6)); }); });
}
}
if (equal(n3_98148, Value(1.0))) {
{
(void)({ const Value t233554 = K2_98144; ({ const Value t233555[] = {add(X_98145, Value(7.0)), Value((E2_98162 - 0.1)), element(CHAIR_98155, 2.0), Value(0.0)}; invoke(t233554, NM(818), SITE(145621), t233555, uint32_t(4)); }); });
(void)({ const Value t233556 = K2_98144; ({ const Value t233557[] = {add(X_98145, Value(21.0)), Value((E2_98162 - 0.2)), Value(1.0)}; invoke(t233556, NM(2799), SITE(145622), t233557, uint32_t(3)); }); });
}
}
if (equal(n3_98148, Value(2.0))) {
(void)({ const Value t233558 = K2_98144; ({ const Value t233559[] = {add(X_98145, Value(11.0)), Value(E2_98162), Value(2.0), Value((E2_98162 + 0.75))}; invoke(t233558, NM(3423), SITE(145623), t233559, uint32_t(4)); }); });
}
if (equal(n3_98148, Value(3.0))) {
(void)({ const Value t233560 = K2_98144; ({ const Value t233561[] = {add(X_98145, Value(8.0)), Value((E2_98162 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t233560, NM(1905), SITE(145624), t233561, uint32_t(4)); }); });
}
}
}
if ((less(near14_98146, Value(0.1), 1) && less(n3_98148, Value(1.0), 1))) {
{
Value a2_98232 = add(X_98145, Value((22.0 * num(({ const Value t233562[] = {Value(40.0)}; call(h4_98158, undefined, t233562, uint32_t(1)); })))));
if (f16394(a2_98232, add(a2_98232, Value(1.0)), g_98156)) {
{
(void)({ const Value t233563 = K2_98144; ({ const Value t233564[] = {a2_98232, Value(0.8)}; invoke(t233563, NM(81), SITE(145625), t233564, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_98148)) & i32(1.0)))) {
{
(void)({ const Value t233565 = K2_98144; ({ const Value t233566[] = {a2_98232, add(a2_98232, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t233565, NM(568), SITE(145626), t233566, uint32_t(6)); }); });
(void)({ const Value t233567 = K2_98144; ({ const Value t233568[] = {add(a2_98232, Value(0.06)), add(a2_98232, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t233569[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4391, undefined, t233569, uint32_t(2)); })}; invoke(t233567, NM(568), SITE(145627), t233568, uint32_t(6)); }); });
}
} else {
(void)({ const Value t233570 = K2_98144; ({ const Value t233571[] = {a2_98232, add(a2_98232, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233570, NM(488), SITE(145628), t233571, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// ridge7 135350
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value sd_98374 = c[0]; Value k_98375 = c[1]; Value x_98376 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t234068[] = {sd_98374, k_98375, x_98376}; call(G.noise_269, undefined, t234068, uint32_t(3)); })))));
}
// share7 136183
Value w16505(const Call& c) { Globals& G = *now_; (void)c;     Value t_98667 = c[0]; Value s2_98668 = c[1]; 
double v_98669 = G.BORE_4495;
for (Walk t234606(get(t_98667, NM(102), SITE(146313))); t234606.next();) { Value h4_98670 = t234606.now();
(void)(v_98669 = ({ double t234612 = v_98669; Jmax(t234612, num(({ const Value t234607[] = {Value(G.BORE_4495), ({ Value t234608 = G.SHARE2_4494; element(t234608, get(h4_98670, NM(83), SITE(146314))); }), Value(({ Value t234611 = ({ const Value t234609[] = {Value((num(s2_98668) - num(get(h4_98670, NM(60), SITE(146315))))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234609, uint32_t(3)); }); (num(t234611) * num(({ const Value t234610[] = {Value((num(get(h4_98670, NM(129), SITE(146316))) - num(s2_98668))), Value((-26.0)), Value(60.0)}; call(G.ease_267, undefined, t234610, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t234607, uint32_t(3)); }))); }));
}
return Value(v_98669);
}
// plain 136234
Value w16517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98703 = c[0]; 
if (truthy(get(t_98703, NM(102), SITE(146387)))) {
return t_98703;
}
Value q2_98704 = ({ const Value t234681 = ({ const Value t234680 = self; Value t234679 = get(t234680, NM(594), SITE(146388)); if (!truthy(t234679)) { t234679 = construct(global(NM(3440), SITE(146390)), nullptr, uint32_t(0)); set(t234680, NM(594), t234679, SITE(146389)); } t234679; }); ({ const Value t234682[] = {t_98703}; invoke(t234681, NM(75), SITE(146391), t234682, uint32_t(1)); }); });
if (!truthy(q2_98704)) {
(void)({ const Value t234683 = get(self, NM(594), SITE(146392)); ({ const Value t234684[] = {t_98703, (q2_98704 = ({ const Value t234685 = global(NM(50), SITE(146393)); ({ const Value t234686[] = {({ const Value t234687 = global(NM(50), SITE(146394)); ({ const Value t234688[] = {t_98703}; invoke(t234687, NM(1616), SITE(146395), t234688, uint32_t(1)); }); }), made(SHAPE(2282), {Value(array()), Value(Jmod(Jround(num(get(t_98703, NM(103), SITE(146396)))), 3.0))})}; invoke(t234685, NM(55), SITE(146397), t234686, uint32_t(2)); }); }))}; invoke(t234683, NM(76), SITE(146398), t234684, uint32_t(2)); }); });
}
return q2_98704;
}
// half6 136684
double f16617(Value s2_99285, Value d_99245) { 
return std::sqrt(Jmax(0.0, ({ double t235594 = Jpow((num(get(d_99245, NM(329), SITE(146860))) - 3.0), 2.0); (t235594 - Jpow((num(s2_99285) - num(get(d_99245, NM(331), SITE(146861)))), 2.0)); })));
}
// function 136724
Value w16632(const Call& c) { (void)c;     Value x_99348 = c[0]; Value y_99349 = c[1]; 
return Value((num(x_99348) - num(y_99349)));
}
// U2 136740
Value f16635(Value v_99375) { 
return listed({element(v_99375, 0.0), add(element(v_99375, 1.0), Value(1.4)), element(v_99375, 2.0)});
}
// function 136860
Value w16677(const Call& c) { (void)c;   const Value o_99540 = c.fn->held_()[0];  Value f3_99550 = c[0]; 
return add(({ const Value t235901[] = {f3_99550}; call(o_99540, undefined, t235901, uint32_t(1)); }), Value(0.7));
}
// quad2 137301
Value f16758(Value p_99952, Value q2_99953, Value r4_99954, Value w_99955, Value F6_99937) { 
for (Walk t236505(listed({p_99952, q2_99953, r4_99954, p_99952, r4_99954, w_99955})); t236505.next();) { Value e2_99956 = t236505.now();
(void)({ Arr* t236506 = array(1); spread(t236506, e2_99956); const Value t236506r = call(F6_99937, undefined, t236506->a, uint32_t(t236506->n)); keep(t236506); t236506r; });
}
return undefined;
}
// F6 137339
Value f16767(Value s2_99998, Value sc_99985, Value out10_99986) { 
return ({ const Value t236574 = sc_99985; ({ const Value t236575[] = {s2_99998, out10_99986}; invoke(t236574, NM(178), SITE(147714), t236575, uint32_t(2)); }); });
}
// gateOf 140413
Value w16899(const Call& c) { (void)c;     Value c2_100464 = c[0]; 
return made(SHAPE(2309), {get(c2_100464, NM(103), SITE(148384)), get(c2_100464, NM(101), SITE(148385)), get(c2_100464, NM(629), SITE(148386)), Value(8.0), Value(0.0), Value(0.3)});
}
// function 140711
Value w16907(const Call& c) { (void)c;   const Value k_100489 = c.fn->held_()[0];  Value v_100490 = c[0]; 
return Value((num(v_100490) * num(k_100489)));
}
// asia 140858
Value w16912(const Call& c) { (void)c;     Value R6_100500 = c[0]; 
return (truthy(get(R6_100500, NM(1703), SITE(148415))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// left_ 141252
Value w16952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100601 = c[0]; Value z_100602 = c[1]; 
Value h4_100603 = ({ const Value t237870 = self; ({ const Value t237871[] = {X_100601, z_100602, Value((-1.0)), (truthy(({ const bool t237883 = (less(z_100602, Value(57.0), 1) && less(z_100602, Value(83.0), 0)); !t237883 ? Value(t237883) : ({ const Value t237882[] = {get(self, NM(4), SITE(148685)), X_100601}; call(G.ditch_4690, undefined, t237882, uint32_t(2)); }); })) ? Value(({ Value t237879 = ({ const Value t237872 = self; ({ const Value t237873[] = {X_100601, z_100602}; invoke(t237872, NM(3478), SITE(148683), t237873, uint32_t(2)); }); }); Jmin(num(t237879), ({ Value t237878 = ({ const Value t237874[] = {self, X_100601}; call(G.levelOf_4691, undefined, t237874, uint32_t(2)); }); (num(t237878) - ({ double t237877 = (0.9 * num(({ const Value t237875[] = {z_100602, Value(57.0), Value(63.0)}; call(G.ease_267, undefined, t237875, uint32_t(3)); }))); (t237877 * (1.0 - num(({ const Value t237876[] = {z_100602, Value(74.0), Value(83.0)}; call(G.ease_267, undefined, t237876, uint32_t(3)); })))); })); })); })) : ({ const Value t237880 = self; ({ const Value t237881[] = {X_100601, z_100602}; invoke(t237880, NM(3478), SITE(148684), t237881, uint32_t(2)); }); }))}; invoke(t237870, NM(176), SITE(148686), t237871, uint32_t(4)); }); });
return ((less(z_100602, Value(30.0), 1) && less(z_100602, Value(340.0), 0)) ? ({ Value t237887 = get(self, NM(4), SITE(148687)); double t237888 = (num(z_100602) - num(({ const Value t237884[] = {({ const Value t237885 = get(self, NM(4), SITE(148688)); ({ const Value t237886[] = {X_100601}; invoke(t237885, NM(661), SITE(148689), t237886, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237884, uint32_t(1)); }))); f4371(t237887, X_100601, Value(t237888), (less(z_100602, Value(230.0), 0) ? f797(get(self, NM(4), SITE(148690)), X_100601, z_100602, h4_100603) : h4_100603), Value((-1.0))); }) : h4_100603);
}
// colsOf 141491
Value w16985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100807 = c[0]; 
return (truthy(({ const Value t238263 = self; ({ const Value t238264[] = {k_100807}; invoke(t238263, NM(1796), SITE(148964), t238264, uint32_t(1)); }); })) ? G.DALED_4709 : G.NEARD_4707);
}
// C7 142457
Value w17150(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_101686 = c.fn->held_()[0]; const Value out10_101680 = c.fn->held_()[1];  Value X_101692 = c[0]; 
Value p_101693 = ({ const Value t240202 = cols3_101686; ({ const Value t240203[] = {X_101692}; invoke(t240202, NM(75), SITE(150616), t240203, uint32_t(1)); }); });
if (!truthy(p_101693)) {
(void)({ const Value t240204 = cols3_101686; ({ const Value t240205[] = {X_101692, (p_101693 = ({ const Value t240206 = self; ({ const Value t240207[] = {X_101692, out10_101680}; invoke(t240206, NM(178), SITE(150617), t240207, uint32_t(2)); }); }))}; invoke(t240204, NM(76), SITE(150618), t240205, uint32_t(2)); }); });
}
return p_101693;
}
// e 142544
Value f17169(Value p_101787, Value side8_101699) { 
return (less(side8_101699, Value(0.0), 0) ? get(p_101787, NM(768), SITE(150676)) : get(p_101787, NM(770), SITE(150677)));
}
// function 142627
Value w17183(const Call& c) { (void)c;     Value q2_101883 = c[0]; 
return ({ const Value t240430 = get(q2_101883, NM(1118), SITE(150834)); truthy(t240430) ? t240430 : Value(0.0); });
}
// mix11 143943
Value w17325(const Call& c) { (void)c;     Value a2_102865 = c[0]; Value b_102866 = c[1]; Value t_102867 = c[2]; 
return add(a2_102865, Value(((num(b_102866) - num(a2_102865)) * num(t_102867))));
}
// function 144052
Value w17351(const Call& c) { (void)c;     Value __102965 = c[0]; Value i_102966 = c[1]; 
return Value(double(i32(num(i_102966)) & i32(1.0)));
}
// function 144130
Value w17361(const Call& c) { (void)c;   const Value r4_103005 = c.fn->held_()[0]; Box* l_103004 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_103007 = c.fn->held_()[2];  Value __103009 = c[0]; Value i_103010 = c[1]; 
double a2_103011 = Jmax(0.0, (num(i_103010) - num(r4_103005))); double b_103012 = ({ Value t243045 = lengthOf(l_103004->v, SITE(153601)); Jmin(num(t243045), num(add(add(i_103010, r4_103005), Value(1.0)))); });
return Value((({ Value t243046 = element(s2_103007, b_103012); (num(t243046) - num(element(s2_103007, a2_103011))); }) / (b_103012 - a2_103011)));
}
// quad 145440
Value w17392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_103107 = c[0]; Value n3_103108 = c[1]; Value col_103109 = c[2]; Value uv_103110 = c[3]; 
if (!truthy(({ const Value t243185 = global(NM(122), SITE(153686)); ({ const Value t243186[] = {element(n3_103108, 0.0)}; invoke(t243185, NM(773), SITE(153687), t243186, uint32_t(1)); }); }))) {
(void)(n3_103108 = listed({n3_103108, n3_103108, n3_103108, n3_103108}));
}

(void)({ const Value t243187 = self; ({ const Value t243188[] = {f17393(p_103107), f17393(n3_103108), col_103109, f17393(uv_103110)}; invoke(t243187, NM(3566), SITE(153688), t243188, uint32_t(4)); }); });
(void)({ const Value t243189 = self; ({ const Value t243190[] = {f17394(p_103107), f17394(n3_103108), col_103109, f17394(uv_103110)}; invoke(t243189, NM(3566), SITE(153689), t243190, uint32_t(4)); }); });
return undefined;
}
// end 146027
Value w17484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_4792 = ({ Value t243891 = get(self, NM(152), SITE(154351)); f17485(t243891, G.spare2_4792); }));
(void)(G.spare22_4793 = ({ Value t243892 = get(self, NM(145), SITE(154352)); f17485(t243892, G.spare22_4793); }));
(void)({ const Value t243894 = ({ const Value t243893 = null; set(self, NM(145), t243893, SITE(154353)); t243893; }); set(self, NM(152), t243894, SITE(154354)); t243894; });
(void)({ const Value t243895[] = {G.tired_4795}; call(global(NM(1335), SITE(154355)), undefined, t243895, uint32_t(1)); });
(void)(G.tired_4795 = ({ const Value t243896[] = {Value(function(w17486, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(223), SITE(154356)), undefined, t243896, uint32_t(2)); }));
return undefined;
}
// paint 147260
Value w17609(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value life_104162 = c.fn->held_()[0]; const Value K2_104155 = c.fn->held_()[1]; const Value a2_104175 = c.fn->held_()[2]; const Value dir_104206 = c.fn->held_()[3]; const Value air_104202 = c.fn->held_()[4]; const Value walk6_104198 = c.fn->held_()[5]; const Value pose4_104199 = c.fn->held_()[6]; const Value q2_104174 = c.fn->held_()[7]; const Value lay5_104186 = c.fn->held_()[8];   
return ({ const Value t245773 = life_104162; ({ const Value t245774[] = {K2_104155, ({ const Value t245775 = global(NM(50), SITE(155925)); ({ const Value t245776[] = {({ const Value t245777 = global(NM(50), SITE(155926)); ({ const Value t245778[] = {({ const Value t245779 = global(NM(50), SITE(155927)); ({ const Value t245780[] = {a2_104175}; invoke(t245779, NM(463), SITE(155928), t245780, uint32_t(1)); }); })}; invoke(t245777, NM(1616), SITE(155929), t245778, uint32_t(1)); }); }), a2_104175, made(SHAPE(2398), {dir_104206, (truthy(air_104202) ? ({ 0.0; undefined; }) : walk6_104198), pose4_104199, ({ const Value t245781 = self; ({ const Value t245782[] = {get(q2_104174, NM(7), SITE(155930)), lay5_104186}; invoke(t245781, NM(489), SITE(155931), t245782, uint32_t(2)); }); })}), (truthy(air_104202) ? made(SHAPE(2399), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t245775, NM(55), SITE(155932), t245776, uint32_t(4)); }); })}; invoke(t245773, NM(634), SITE(155933), t245774, uint32_t(2)); }); });
}
// after 149006
Value w17703(const Call& c) { Globals& G = *now_; (void)c;     Value L5_104793 = c[0]; 
Value T6_104794 = get(L5_104793, NM(1442), SITE(157262));
{ double i_104795 = 0.0;
for (; ({ double t247306 = i_104795; less(Value(t247306), lengthOf(T6_104794, SITE(157263)), 0); }); (void)(i_104795 = (i_104795 + 4.0))) {
{
(void)({ double t247308 = i_104795; ({ const Value t247307 = element(G.DARK15_4963, 0.0); put(T6_104794, Value(t247308), t247307); t247307; }); });
(void)({ double t247310 = (i_104795 + 1.0); ({ const Value t247309 = element(G.DARK15_4963, 1.0); put(T6_104794, Value(t247310), t247309); t247309; }); });
(void)({ double t247312 = (i_104795 + 2.0); ({ const Value t247311 = element(G.DARK15_4963, 2.0); put(T6_104794, Value(t247312), t247311); t247311; }); });
}
} }
(void)({ const Value t247313 = G.FAR12_4964; set(L5_104793, NM(506), t247313, SITE(157264)); t247313; });
(void)({ const Value t247314 = G.DARK15_4963; set(L5_104793, NM(13), t247314, SITE(157265)); t247314; });
(void)({ const Value t247315 = G.DARK15_4963; set(L5_104793, NM(159), t247315, SITE(157266)); t247315; });
(void)({ const Value t247316 = G.FAR12_4964; set(L5_104793, NM(470), t247316, SITE(157267)); t247316; });
(void)({ const Value t247317 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L5_104793, NM(104), t247317, SITE(157268)); t247317; });
(void)({ const Value t247318 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L5_104793, NM(49), t247318, SITE(157269)); t247318; });
(void)({ const Value t247319 = G.FAR12_4964; set(L5_104793, NM(57), t247319, SITE(157270)); t247319; });
(void)({ const Value t247320 = Value(function(w17704, "", 0, {}, 2)); set(L5_104793, NM(573), t247320, SITE(157271)); t247320; });
(void)({ const Value t247321 = Value(function(w17705, "", 0, {}, 2)); set(L5_104793, NM(1446), t247321, SITE(157272)); t247321; });
(void)({ const Value t247322 = Value(function(w17706, "", 0, {}, 2)); set(L5_104793, NM(544), t247322, SITE(157273)); t247322; });
(void)({ const Value t247323 = Value(function(w17707, "", 0, {}, 2)); set(L5_104793, NM(551), t247323, SITE(157274)); t247323; });
(void)({ const Value t247324 = Value(function(w17708, "", 1, {}, 2)); set(L5_104793, NM(193), t247324, SITE(157275)); t247324; });
(void)({ const Value t247325 = Value(function(w17709, "", 1, {}, 2)); set(L5_104793, NM(66), t247325, SITE(157276)); t247325; });
(void)({ const Value t247326 = Value(function(w17710, "", 1, {}, 2)); set(L5_104793, NM(239), t247326, SITE(157277)); t247326; });
(void)({ const Value t247327 = get(L5_104793, NM(193), SITE(157278)); set(L5_104793, NM(624), t247327, SITE(157279)); t247327; });
(void)({ const double t247328 = 0.3; set(L5_104793, NM(502), Value(t247328), SITE(157280)); t247328; });
(void)({ const double t247329 = 0.7; set(L5_104793, NM(549), Value(t247329), SITE(157281)); t247329; });
(void)({ const double t247330 = 0.62; set(L5_104793, NM(65), Value(t247330), SITE(157282)); t247330; });
(void)({ const double t247331 = (-4.0); set(L5_104793, NM(577), Value(t247331), SITE(157283)); t247331; });
(void)({ const double t247332 = (-4.0); set(L5_104793, NM(547), Value(t247332), SITE(157284)); t247332; });
(void)({ const double t247346 = ({ const double t247345 = ({ const double t247344 = ({ const double t247343 = ({ const double t247342 = ({ const double t247341 = ({ const double t247340 = ({ const double t247339 = ({ const double t247338 = ({ const double t247337 = ({ const double t247336 = ({ const double t247335 = ({ const double t247334 = ({ const double t247333 = 0.0; set(L5_104793, NM(486), Value(t247333), SITE(157285)); t247333; }); set(L5_104793, NM(1440), Value(t247334), SITE(157286)); t247334; }); set(L5_104793, NM(1448), Value(t247335), SITE(157287)); t247335; }); set(L5_104793, NM(875), Value(t247336), SITE(157288)); t247336; }); set(L5_104793, NM(359), Value(t247337), SITE(157289)); t247337; }); set(L5_104793, NM(227), Value(t247338), SITE(157290)); t247338; }); set(L5_104793, NM(1255), Value(t247339), SITE(157291)); t247339; }); set(L5_104793, NM(68), Value(t247340), SITE(157292)); t247340; }); set(L5_104793, NM(1439), Value(t247341), SITE(157293)); t247341; }); set(L5_104793, NM(548), Value(t247342), SITE(157294)); t247342; }); set(L5_104793, NM(879), Value(t247343), SITE(157295)); t247343; }); set(L5_104793, NM(1447), Value(t247344), SITE(157296)); t247344; }); set(L5_104793, NM(513), Value(t247345), SITE(157297)); t247345; }); set(L5_104793, NM(501), Value(t247346), SITE(157298)); t247346; });
(void)({ const Value t247347 = listed({Value(0.0), Value(0.0)}); set(L5_104793, NM(1326), t247347, SITE(157299)); t247347; });
(void)({ const Value t247348 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L5_104793, NM(349), t247348, SITE(157300)); t247348; });
(void)({ const double t247349 = 0.55; set(L5_104793, NM(489), Value(t247349), SITE(157301)); t247349; });
(void)({ const Value t247350 = made(SHAPE(418), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L5_104793, NM(234), t247350, SITE(157302)); t247350; });
(void)({ G.mixc3_2579; undefined; });
return undefined;
}
// sure 149219
Value w17739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_104802 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_104927 = c[0]; Value f3_104928 = c[1]; 
{ try {
return call(f3_104928, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t247642) { (void)t247642; Value e_104929 = t247642.v;
Value T6_104930 = ({ const Value t247644 = _Ahead_104802->v; Value t247643 = get(t247644, NM(2251), SITE(157513)); if (!truthy(t247643)) { t247643 = construct(global(NM(653), SITE(157515)), nullptr, uint32_t(0)); set(t247644, NM(2251), t247643, SITE(157514)); } t247643; }); Value k_104931 = ({ Value t247645 = add(name_104927, TX(2954)); add(t247645, get(e_104929, NM(2831), SITE(157516))); }); Value n3_104932 = ({ const Value t247648 = ({ const Value t247646 = T6_104930; ({ const Value t247647[] = {k_104931}; invoke(t247646, NM(75), SITE(157517), t247647, uint32_t(1)); }); }); truthy(t247648) ? t247648 : Value(0.0); });
(void)({ const Value t247649 = T6_104930; ({ const Value t247650[] = {k_104931, add(n3_104932, Value(1.0))}; invoke(t247649, NM(76), SITE(157518), t247650, uint32_t(2)); }); });
if (!truthy(n3_104932)) {
(void)({ const Value t247651 = global(NM(2510), SITE(157519)); ({ const Value t247652[] = {TX(2904), k_104931, ({ const Value t247658 = ({ const Value t247656 = ({ const Value t247654 = ({ const Value t247653 = get(e_104929, NM(1620), SITE(157520)); truthy(t247653) ? t247653 : TX(2); }); ({ const Value t247655[] = {TX(2066)}; invoke(t247654, NM(20), SITE(157521), t247655, uint32_t(1)); }); }); ({ const Value t247657[] = {Value(1.0), Value(4.0)}; invoke(t247656, NM(74), SITE(157522), t247657, uint32_t(2)); }); }); ({ const Value t247659[] = {TX(67)}; invoke(t247658, NM(17), SITE(157523), t247659, uint32_t(1)); }); })}; invoke(t247651, NM(32), SITE(157524), t247652, uint32_t(3)); }); });
}
return null;
} }
}
// tone 150340
Value w17861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105665 = c[0]; 
double a2_105666 = (0.8 + (0.045 * num(({ const Value t249748 = get(self, NM(559), SITE(159408)); truthy(t249748) ? t249748 : Value(0.0); }))));
return Value(function(w17862, "", 1, {L5_105665, Value(a2_105666)}, 2));
}
// set 150685
Value w17891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105836 = c[0]; 
if (({ Value t250357 = get(self, NM(1146), SITE(160093)); !equal(t250357, get(q2_105836, NM(1146), SITE(160094))); })) {
{
(void)({ const Value t250358 = get(q2_105836, NM(1146), SITE(160095)); set(self, NM(1146), t250358, SITE(160096)); t250358; });
(void)({ const Value t250360 = ({ const Value t250359[] = {get(q2_105836, NM(1146), SITE(160097))}; call(G.paneOf_983, undefined, t250359, uint32_t(1)); }); set(self, NM(124), t250360, SITE(160098)); t250360; });
(void)({ const Value t250361 = self; invoke(t250361, NM(478), SITE(160099), nullptr, uint32_t(0)); });
(void)({ const Value t250365 = ({ const Value t250364 = ({ const Value t250363 = ({ const Value t250362 = null; set(self, NM(193), t250362, SITE(160100)); t250362; }); set(self, NM(3189), t250363, SITE(160101)); t250363; }); set(self, NM(54), t250364, SITE(160102)); t250364; }); set(self, NM(49), t250365, SITE(160103)); t250365; });
(void)({ const double t250367 = ({ const double t250366 = 0.0; set(self, NM(1313), Value(t250366), SITE(160104)); t250366; }); set(self, NM(81), Value(t250367), SITE(160105)); t250367; });
}
}
(void)({ const Value t250368 = q2_105836; set(self, NM(779), t250368, SITE(160106)); t250368; });
(void)({ const bool t250369 = false; set(self, NM(3741), Value(t250369), SITE(160107)); t250369; });
return undefined;
}
// gap 151868
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value o_106427 = c[0]; Value u_106428 = c[1]; 
double s2_106429 = (0.5 + ({ double t251459 = (0.5 * std::cos((num(u_106428) * 2.4))); (t251459 * (less(u_106428, Value(2.0), 0) ? 1.0 : 0.0)); }));
(void)({ const Value t251460[] = {o_106427, Value(G.STAND2_5056), Value((-2.0)), Value(0.0), TX(14031), TX(14031)}; call(G.pose3_5072, undefined, t251460, uint32_t(6)); });
(void)({ const double t251461 = 0.3; put(o_106427, Value(9.0), Value(t251461)); t251461; });
(void)({ const double t251462 = 0.32; put(o_106427, Value(11.0), Value(t251462)); t251462; });
(void)({ const double t251464 = (-num(({ const Value t251463[] = {Value(0.05), Value(0.18), Value(s2_106429)}; call(G.mix12_5038, undefined, t251463, uint32_t(3)); }))); put(o_106427, Value(13.0), Value(t251464)); t251464; });
return undefined;
}
// T6 153823
Value f18091(Value p_107235, Value ox_107217, Value k_107219, Value y_107218, Box* m3_107228) { 
Value X_107236 = add(ox_107217, Value((num(element(p_107235, 0.0)) * num(k_107219)))); double Y_107237 = (num(y_107218) - (num(element(p_107235, 1.0)) * num(k_107219)));
return listed({({ double t254202 = ({ double t254201 = (num(element(m3_107228->v, 0.0)) * num(X_107236)); (t254201 + (num(element(m3_107228->v, 2.0)) * Y_107237)); }); add(Value(t254202), element(m3_107228->v, 4.0)); }), ({ double t254204 = ({ double t254203 = (num(element(m3_107228->v, 1.0)) * num(X_107236)); (t254203 + (num(element(m3_107228->v, 3.0)) * Y_107237)); }); add(Value(t254204), element(m3_107228->v, 5.0)); })});
}
Value w18091(const Call& c) { (void)c; const Value ox_107217 = c.fn->held_()[0]; const Value k_107219 = c.fn->held_()[1]; const Value y_107218 = c.fn->held_()[2]; Box* m3_107228 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f18091(c[0], ox_107217, k_107219, y_107218, m3_107228)); }
// function 154636
Value w18148(const Call& c) { (void)c;     Value v_107658 = c[0]; 
return Value((num(v_107658) / 255.0));
}
// open 156454
Value w18331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108516 = c[0]; 
(void)({ const Value t257935 = i_108516; set(self, NM(532), t257935, SITE(166752)); t257935; });
const Value t257936 = get(self, NM(3876), SITE(166753)); needObject(t257936); Value cars6_108517 = get(t257936, NM(1516), SITE(166754)); Value best2_108518 = get(t257936, NM(2086), SITE(166755));
Value by3_108519 = ({ const Value t257937 = get(get(self, NM(3876), SITE(166756)), NM(1645), SITE(166757)); ({ const Value t257938[] = {TX(14148), TX(2863)}; invoke(t257937, NM(75), SITE(166758), t257938, uint32_t(2)); }); });
(void)({ Value t257954 = get(self, NM(100), SITE(166765)); ({ const Value t257953 = ({ Value t257952 = glue({TX(14156), ({ const Value t257941 = ({ const Value t257939 = G.SORTS_5157; ({ const Value t257940[] = {Value(function(w18332, "", 1, {by3_108519}, 2))}; invoke(t257939, NM(16), SITE(166759), t257940, uint32_t(1)); }); }); ({ const Value t257942[] = {TX(2)}; invoke(t257941, NM(17), SITE(166760), t257942, uint32_t(1)); }); }), TX(2849)}); add(t257952, ({ const Value t257950 = ({ const Value t257948 = f5399(({ const Value t257947 = ({ Value t257944; t257944 = ({ const Value t257945 = get(self, NM(3876), SITE(166761)); const Value t257946 = get(t257945, NM(100), SITE(166762)); if (t257946.none()) goto L257943; call(t257946, t257945, nullptr, uint32_t(0)); }); L257943: t257944; }); truthy(t257947) ? t257947 : cars6_108517; }), by3_108519); ({ const Value t257949[] = {Value(function(w18333, "", 1, {best2_108518, i_108516, self}, 2))}; invoke(t257948, NM(16), SITE(166763), t257949, uint32_t(1)); }); }); ({ const Value t257951[] = {TX(2)}; invoke(t257950, NM(17), SITE(166764), t257951, uint32_t(1)); }); })); }); set(t257954, NM(108), t257953, SITE(166766)); t257953; }); });
(void)({ const Value t257957 = ({ const Value t257955 = get(self, NM(100), SITE(166767)); ({ const Value t257956[] = {TX(14157)}; invoke(t257955, NM(2590), SITE(166768), t257956, uint32_t(1)); }); }); ({ const Value t257958[] = {Value(function(w18335, "", 1, {i_108516}, 2))}; invoke(t257957, NM(21), SITE(166769), t257958, uint32_t(1)); }); });
(void)({ const Value t257959 = G.U_21; ({ const Value t257960[] = {null, element(cars6_108517, i_108516)}; invoke(t257959, NM(76), SITE(166770), t257960, uint32_t(2)); }); });
(void)({ Value t257962; t257962 = ({ const Value t257965 = ({ const Value t257963 = get(self, NM(100), SITE(166771)); ({ const Value t257964[] = {TX(14158)}; invoke(t257963, NM(2586), SITE(166772), t257964, uint32_t(1)); }); }); if (t257965.none()) goto L257961; ({ const Value t257966[] = {made(SHAPE(2529), {TX(14159), TX(11)})}; invoke(t257965, NM(3902), SITE(166773), t257966, uint32_t(1)); }); }); L257961: t257962; });
Value c2_108520 = element(cars6_108517, i_108516); Value s2_108521 = get(c2_108520, NM(1274), SITE(166774)); Value t_108522 = ({ const Value t257969 = ({ const Value t257967 = get(self, NM(3876), SITE(166775)); ({ const Value t257968[] = {i_108516}; invoke(t257967, NM(3903), SITE(166776), t257968, uint32_t(1)); }); }); set(self, NM(174), t257969, SITE(166777)); t257969; }); Value b_108523 = ({ const Value t257970[] = {i_108516}; call(best2_108518, undefined, t257970, uint32_t(1)); }); bool na_108524 = equal(get(s2_108521, NM(2073), SITE(166778)), TX(1330));
Value open11_108525 = get(get(get(get(self, NM(3876), SITE(166779)), NM(3896), SITE(166780)), NM(2548), SITE(166781)), NM(2359), SITE(166782)); Value fuel2_108526 = get(get(get(get(self, NM(3876), SITE(166783)), NM(3896), SITE(166784)), NM(2548), SITE(166785)), NM(685), SITE(166786));
(void)({ Value t258055 = get(self, NM(488), SITE(166875)); ({ const Value t258054 = glue({TX(14160), ({ const Value t257973 = ({ const Value t257971 = element(G.PAINTS_371, i_108516); ({ const Value t257972[] = {Value(function(w18337, "", 2, {i_108516}, 2))}; invoke(t257971, NM(16), SITE(166787), t257972, uint32_t(1)); }); }); ({ const Value t257974[] = {TX(2)}; invoke(t257973, NM(17), SITE(166788), t257974, uint32_t(1)); }); }), TX(14161), ({ const Value t257975[] = {get(({ const Value t257976[] = {i_108516}; call(G.worn_383, undefined, t257976, uint32_t(1)); }), NM(126), SITE(166789))}; call(G.h_5179, undefined, t257975, uint32_t(1)); }), TX(14162), ({ const Value t257977[] = {({ const Value t257978[] = {c2_108520}; call(G.called_5178, undefined, t257978, uint32_t(1)); })}; call(G.h_5179, undefined, t257977, uint32_t(1)); }), TX(14163), ({ const Value t257979[] = {({ const Value t257980[] = {c2_108520}; call(G.called_5178, undefined, t257980, uint32_t(1)); })}; call(G.h_5179, undefined, t257979, uint32_t(1)); }), TX(14164), (truthy(({ const Value t257982[] = {i_108516}; call(G.own7_5177, undefined, t257982, uint32_t(1)); })) ? glue({TX(14165), ({ const Value t257981[] = {get(s2_108521, NM(91), SITE(166790))}; call(G.h_5179, undefined, t257981, uint32_t(1)); }), TX(14166)}) : TX(2)), ({ const Value t257983[] = {get(s2_108521, NM(1994), SITE(166791))}; call(G.h_5179, undefined, t257983, uint32_t(1)); }), TX(2804), (truthy(({ const Value t257984[] = {i_108516}; call(G.has7_5148, undefined, t257984, uint32_t(1)); })) ? TX(14167) : TX(2)), TX(14168), ({ const Value t257985 = G.U_21; ({ const Value t257986[] = {TX(2824), get(c2_108520, NM(2003), SITE(166792))}; invoke(t257985, NM(103), SITE(166793), t257986, uint32_t(2)); }); }), TX(14169), ({ const Value t257987 = G.U_21; ({ const Value t257988[] = {TX(2836), get(s2_108521, NM(2529), SITE(166794))}; invoke(t257987, NM(103), SITE(166795), t257988, uint32_t(2)); }); }), TX(14170), get(({ Value t257989 = G.DIST2_24; element(t257989, get(get(get(self, NM(3876), SITE(166796)), NM(3896), SITE(166797)), NM(1458), SITE(166798))); }), NM(91), SITE(166799)), TX(2856), ({ const Value t257991 = get(({ Value t257990 = get(c2_108520, NM(1458), SITE(166800)); element(t257990, get(get(get(self, NM(3876), SITE(166801)), NM(3896), SITE(166802)), NM(1458), SITE(166803))); }), NM(2022), SITE(166804)); ({ const Value t257992[] = {Value(2.0)}; invoke(t257991, NM(437), SITE(166805), t257992, uint32_t(1)); }); }), TX(14171), (truthy(b_108523) ? add(({ const Value t257993 = get(b_108523, NM(2105), SITE(166806)); ({ const Value t257994[] = {Value(2.0)}; invoke(t257993, NM(437), SITE(166807), t257994, uint32_t(1)); }); }), TX(2838)) : TX(14172)), TX(14173), (truthy(open11_108525) ? TX(2) : glue({TX(14174)})), TX(14175), (na_108524 ? TX(2) : f18336(TX(5228), (equal(get(s2_108521, NM(2073), SITE(166808)), TX(2876)) ? TX(14176) : TX(14177)), 0.6, Value(1.8), 0.01, TX(14178), open11_108525)), TX(14179), f18336(TX(4821), TX(14180), 0.0, Value(0.8), 0.05, TX(14181), open11_108525), TX(14179), f18336(TX(14182), TX(14183), 0.9, Value(1.2), 0.01, TX(14184), open11_108525), TX(14179), (!truthy(element(G.LIMITED_5141, i_108516)) ? TX(2) : glue({TX(14185), get(f5284(listed({listed({Value(0.0), glue({TX(14186), ({ const Value t257995 = G.U_21; ({ const Value t257996[] = {element(G.LIMITED_5141, i_108516)}; invoke(t257995, NM(296), SITE(166809), t257996, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166810))})}), listed({Value(1.0), TX(14187)})}), MISSING), NM(22), SITE(166811)), TX(5098), ({ const Value t258001 = ({ const Value t257999 = listed({glue({({ const Value t257997 = G.U_21; ({ const Value t257998[] = {element(G.LIMITED_5141, i_108516)}; invoke(t257997, NM(296), SITE(166812), t257998, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166813))}), TX(14187)}); ({ const Value t258000[] = {Value(function(w18338, "", 2, {open11_108525}, 2))}; invoke(t257999, NM(16), SITE(166814), t258000, uint32_t(1)); }); }); ({ const Value t258002[] = {TX(2)}; invoke(t258001, NM(17), SITE(166815), t258002, uint32_t(1)); }); }), TX(14188), ({ const Value t258003 = G.U_21; ({ const Value t258004[] = {element(G.LIMITED_5141, i_108516)}; invoke(t258003, NM(296), SITE(166816), t258004, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166817)), TX(14189)})), TX(14179), (!truthy(fuel2_108526) ? TX(2) : ({ Value t258010 = get(({ const Value t258005[] = {s2_108521}; call(G.tankOf_27, undefined, t258005, uint32_t(1)); }), NM(130), SITE(166818)); f18336(TX(54), TX(14190), 0.1, t258010, 0.1, glue({(!equal(({ const Value t258008 = G.U_21; ({ const Value t258009[] = {TX(5324)}; invoke(t258008, NM(91), SITE(166820), t258009, uint32_t(1)); }); }), TX(473)) ? glue({TX(14191), (equal(({ const Value t258006 = G.U_21; ({ const Value t258007[] = {TX(2836)}; invoke(t258006, NM(91), SITE(166819), t258007, uint32_t(1)); }); }), TX(7381)) ? TX(14192) : TX(14193))}) : TX(14194)), TX(14195)}), open11_108525); })), TX(14179), f18336(TX(2352), TX(14196), 0.1, Value(0.8), 0.01, TX(14197), open11_108525), TX(14179), (truthy(get(s2_108521, NM(411), SITE(166826))) ? TX(2) : glue({TX(14198), get(f5284(({ const Value t258011 = G.TYRES_5180; ({ const Value t258012[] = {Value(function(w18339, "", 2, {}, 2))}; invoke(t258011, NM(16), SITE(166821), t258012, uint32_t(1)); }); }), MISSING), NM(22), SITE(166822)), TX(5098), ({ const Value t258015 = ({ const Value t258013 = G.TYRES_5180; ({ const Value t258014[] = {Value(function(w18340, "", 2, {t_108522, open11_108525}, 2))}; invoke(t258013, NM(16), SITE(166823), t258014, uint32_t(1)); }); }); ({ const Value t258016[] = {TX(2)}; invoke(t258015, NM(17), SITE(166824), t258016, uint32_t(1)); }); }), TX(14199), element(({ Value t258018 = G.TYRES_5180; element(t258018, ({ const Value t258017 = get(t_108522, NM(995), SITE(166825)); truthy(t258017) ? t258017 : Value(0.0); })); }), 1.0), TX(14200), f18336(TX(4836), TX(14201), 0.7, Value(1.5), 0.05, TX(14202), open11_108525)})), TX(14203), (truthy(open11_108525) ? TX(14204) : TX(2)), (truthy(({ const Value t258019 = get(self, NM(3876), SITE(166827)); invoke(t258019, NM(3904), SITE(166828), nullptr, uint32_t(0)); })) ? TX(14205) : TX(2)), TX(14206), f18336(TX(4837), TX(14207), 0.6, Value(1.8), 0.01, TX(14208), open11_108525), ({ const Value t258022 = ({ const Value t258020 = get(s2_108521, NM(2026), SITE(166829)); ({ const Value t258021[] = {Value(function(w18341, "", 2, {open11_108525}, 2))}; invoke(t258020, NM(16), SITE(166830), t258021, uint32_t(1)); }); }); ({ const Value t258023[] = {TX(2)}; invoke(t258022, NM(17), SITE(166831), t258023, uint32_t(1)); }); }), TX(14209), ({ const Value t258024 = G.U_21; ({ const Value t258025[] = {TX(2836), get(s2_108521, NM(2529), SITE(166832))}; invoke(t258024, NM(103), SITE(166833), t258025, uint32_t(2)); }); }), TX(14170), get(({ Value t258026 = G.DIST2_24; element(t258026, get(get(get(self, NM(3876), SITE(166834)), NM(3896), SITE(166835)), NM(1458), SITE(166836))); }), NM(91), SITE(166837)), TX(2856), ({ const Value t258028 = get(({ Value t258027 = get(c2_108520, NM(1458), SITE(166838)); element(t258027, get(get(get(self, NM(3876), SITE(166839)), NM(3896), SITE(166840)), NM(1458), SITE(166841))); }), NM(2022), SITE(166842)); ({ const Value t258029[] = {Value(3.0)}; invoke(t258028, NM(437), SITE(166843), t258029, uint32_t(1)); }); }), TX(14210), ({ const Value t258030 = G.U_21; ({ const Value t258031[] = {get(({ Value t258032 = get(c2_108520, NM(1458), SITE(166844)); element(t258032, get(get(get(self, NM(3876), SITE(166845)), NM(3896), SITE(166846)), NM(1458), SITE(166847))); }), NM(2023), SITE(166848))}; invoke(t258030, NM(296), SITE(166849), t258031, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166850)), TX(14211), ({ const Value t258033 = get(self, NM(3876), SITE(166851)); invoke(t258033, NM(3905), SITE(166852), nullptr, uint32_t(0)); }), TX(2856), (truthy(b_108523) ? ({ Value t258039 = add(({ Value t258038 = add(({ const Value t258034 = get(b_108523, NM(2105), SITE(166853)); ({ const Value t258035[] = {Value(3.0)}; invoke(t258034, NM(437), SITE(166854), t258035, uint32_t(1)); }); }), TX(14210)); add(t258038, ({ const Value t258036 = G.U_21; ({ const Value t258037[] = {get(b_108523, NM(2023), SITE(166855))}; invoke(t258036, NM(296), SITE(166856), t258037, uint32_t(1)); }); })); }), TX(67)); add(t258039, get(G.U_21, NM(126), SITE(166857))); }) : TX(14172)), TX(2857), (truthy(lengthOf(({ const Value t258046 = get(self, NM(3876), SITE(166862)); ({ const Value t258047[] = {i_108516}; invoke(t258046, NM(3906), SITE(166863), t258047, uint32_t(1)); }); }), SITE(166864))) ? glue({TX(14212), ({ const Value t258044 = ({ const Value t258042 = ({ const Value t258040 = get(self, NM(3876), SITE(166858)); ({ const Value t258041[] = {i_108516}; invoke(t258040, NM(3906), SITE(166859), t258041, uint32_t(1)); }); }); ({ const Value t258043[] = {Value(function(w18342, "", 1, {}, 2))}; invoke(t258042, NM(16), SITE(166860), t258043, uint32_t(1)); }); }); ({ const Value t258045[] = {TX(2835)}; invoke(t258044, NM(17), SITE(166861), t258045, uint32_t(1)); }); }), TX(14213)}) : TX(2)), TX(14214), ({ const Value t258048 = G.U_21; ({ const Value t258049[] = {TX(2639), get(({ Value t258050 = get(c2_108520, NM(1458), SITE(166865)); element(t258050, get(get(get(self, NM(3876), SITE(166866)), NM(3896), SITE(166867)), NM(1458), SITE(166868))); }), NM(2024), SITE(166869))}; invoke(t258048, NM(103), SITE(166870), t258049, uint32_t(2)); }); }), TX(14215), (truthy(get(c2_108520, NM(2629), SITE(166874))) ? ({ Value t258053 = add(add(TX(14216), ({ const Value t258051 = G.U_21; ({ const Value t258052[] = {get(c2_108520, NM(2629), SITE(166871))}; invoke(t258051, NM(296), SITE(166872), t258052, uint32_t(1)); }); })), TX(67)); add(t258053, get(G.U_21, NM(126), SITE(166873))); }) : TX(305)), TX(14217), f5394(i_108516)}); set(t258055, NM(108), t258054, SITE(166876)); t258054; }); });
(void)({ const Value t258056 = self; invoke(t258056, NM(271), SITE(166877), nullptr, uint32_t(0)); });
{
Value t2_108551 = ({ const Value t258057 = get(self, NM(488), SITE(166878)); ({ const Value t258058[] = {TX(14151)}; invoke(t258057, NM(2586), SITE(166879), t258058, uint32_t(1)); }); });
Box* was_108552 = box(({ Value t258059 = add(get(t2_108551, NM(3865), SITE(166880)), TX(2687)); add(t258059, get(t2_108551, NM(3907), SITE(166881))); }));
(void)({ Value t258061; t258061 = ({ const Value t258062 = get(self, NM(287), SITE(166882)); if (t258062.none()) goto L258060; invoke(t258062, NM(3908), SITE(166883), nullptr, uint32_t(0)); }); L258060: t258061; });
(void)({ const Value t258064 = ({ const Value t258063[] = {Value(function(w18343, "", 0, {t2_108551, Value(reinterpret_cast<uint64_t>(was_108552), 0), self}, 2))}; construct(global(NM(2700), SITE(166884)), t258063, uint32_t(1)); }); set(self, NM(287), t258064, SITE(166885)); t258064; });
(void)({ const Value t258065 = get(self, NM(287), SITE(166886)); ({ const Value t258066[] = {t2_108551}; invoke(t258065, NM(2701), SITE(166887), t258066, uint32_t(1)); }); });
}
(void)({ const Value t258070 = ({ const Value t258067[] = {({ const Value t258068 = get(self, NM(488), SITE(166888)); ({ const Value t258069[] = {TX(14218)}; invoke(t258068, NM(2586), SITE(166889), t258069, uint32_t(1)); }); })}; construct(G.Curve_123, t258067, uint32_t(1)); }); set(self, NM(722), t258070, SITE(166890)); t258070; });
(void)({ const Value t258074 = ({ const Value t258071[] = {({ const Value t258072 = get(self, NM(488), SITE(166891)); ({ const Value t258073[] = {TX(14219)}; invoke(t258072, NM(2586), SITE(166892), t258073, uint32_t(1)); }); })}; construct(G.Gears_124, t258071, uint32_t(1)); }); set(self, NM(2068), t258074, SITE(166893)); t258074; });
(void)({ Value t258076 = get(get(self, NM(2068), SITE(166894)), NM(103), SITE(166895)); ({ const Value t258075 = Value(function(w18344, "", 0, {self}, 2)); set(t258076, NM(2699), t258075, SITE(166896)); t258075; }); });
(void)({ const Value t258079 = ({ const Value t258077 = get(self, NM(488), SITE(166897)); ({ const Value t258078[] = {TX(14220)}; invoke(t258077, NM(2590), SITE(166898), t258078, uint32_t(1)); }); }); ({ const Value t258080[] = {Value(function(w18345, "", 1, {t_108522, self}, 2))}; invoke(t258079, NM(21), SITE(166899), t258080, uint32_t(1)); }); });
(void)({ Value t258082 = get(self, NM(488), SITE(166900)); ({ const Value t258081 = Value(function(w18347, "", 1, {i_108516, t_108522, self}, 2)); set(t258082, NM(3893), t258081, SITE(166901)); t258081; }); });
(void)({ const Value t258083 = self; invoke(t258083, NM(3897), SITE(166902), nullptr, uint32_t(0)); });
(void)({ const Value t258084 = self; ({ const Value t258085[] = {i_108516, t_108522}; invoke(t258084, NM(2066), SITE(166903), t258085, uint32_t(2)); }); });
return undefined;
}
// function 156467
Value w18337(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108516 = c.fn->held_()[0];  Value p_108540 = c[0]; Value n3_108541 = c[1]; 
return glue({TX(14241), n3_108541, TX(2982), ({ const Value t258108[] = {get(p_108540, NM(126), SITE(166936))}; call(G.h_5179, undefined, t258108, uint32_t(1)); }), TX(2981), Value(equal(p_108540, ({ const Value t258109[] = {i_108516}; call(G.worn_383, undefined, t258109, uint32_t(1)); }))), TX(5155), (equal(p_108540, ({ const Value t258110[] = {i_108516}; call(G.worn_383, undefined, t258110, uint32_t(1)); })) ? TX(2613) : TX(2)), TX(5098), ({ const Value t258111[] = {p_108540}; call(G.chip2_5181, undefined, t258111, uint32_t(1)); }), TX(5149)});
}
// show 159128
Value w18565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109475 = get(self, NM(778), SITE(169630)); Value n3_109476 = get(self, NM(1400), SITE(169631)); const Value t260762 = get(self, NM(60), SITE(169632)); needObject(t260762); Value f3_109477 = get(t260762, NM(116), SITE(169633)); Value speed_109478 = get(t260762, NM(1119), SITE(169634));
if (!truthy(c2_109475)) {
return undefined;
}
if (truthy(({ const Value t260763 = n3_109476; !truthy(t260763) ? t260763 : Value(!truthy(get(c2_109475, NM(12), SITE(169635)))); }))) {
(void)({ const Value t260764 = global(NM(50), SITE(169636)); ({ const Value t260765[] = {c2_109475, ({ const Value t260766 = self; ({ const Value t260767[] = {n3_109476}; invoke(t260766, NM(2251), SITE(169637), t260767, uint32_t(1)); }); }), made(SHAPE(2563), {get(n3_109476, NM(3986), SITE(169638)), get(n3_109476, NM(3987), SITE(169639))})}; invoke(t260764, NM(55), SITE(169640), t260765, uint32_t(3)); }); });
}
bool done2_109479 = (!equal(get(c2_109475, NM(2235), SITE(169641)), null) && ({ Value t260768 = get(c2_109475, NM(2235), SITE(169642)); !equal(t260768, ({ 0.0; undefined; })); })); const Value t260773 = listOf((done2_109479 ? ({ Value t260769 = get(c2_109475, NM(2235), SITE(169643)); Value t260770 = get(c2_109475, NM(2307), SITE(169644)); Value t260771 = get(c2_109475, NM(2308), SITE(169645)); f5460(t260769, t260770, t260771, get(c2_109475, NM(425), SITE(169646))); }) : listed({(!looseEqual(get(get(c2_109475, NM(61), SITE(169649)), NM(2105), SITE(169650)), null) ? glue({({ const Value t260772[] = {get(get(c2_109475, NM(61), SITE(169647)), NM(2105), SITE(169648))}; call(f3_109477, undefined, t260772, uint32_t(1)); })}) : TX(2946)), (truthy(get(c2_109475, NM(12), SITE(169652))) ? TX(2) : glue({TX(14398), get(c2_109475, NM(425), SITE(169651)), TX(2884)}))}))); Value title_109480 = element(t260773, 0.0); Value sub3_109481 = element(t260773, 1.0);
Value rows6_109483 = ({ const Value t260776 = ({ const Value t260774 = listed({listed({TX(14399), Value(0.0)}), listed({TX(5451), Value(1.0)}), listed({TX(5467), Value(2.0)})}); ({ const Value t260775[] = {Value(function(w18567, "", 1, {c2_109475, f3_109477, speed_109478}, 2))}; invoke(t260774, NM(16), SITE(169653), t260775, uint32_t(1)); }); }); ({ const Value t260777[] = {TX(2)}; invoke(t260776, NM(17), SITE(169654), t260777, uint32_t(1)); }); });
Value gone2_109484 = ({ const Value t260779 = ({ const bool t260778 = !looseEqual(get(get(c2_109475, NM(61), SITE(169655)), NM(2105), SITE(169656)), null); !t260778 ? Value(t260778) : get(c2_109475, NM(1892), SITE(169657)); }); !truthy(t260779) ? t260779 : Value(!truthy(element(get(c2_109475, NM(1892), SITE(169658)), 3.0))); }); Value line10_109485 = ({ const Value t260783 = ({ const Value t260781 = listed({sub3_109481, (truthy(gone2_109484) ? TX(14400) : get(c2_109475, NM(147), SITE(169659))), (truthy(get(c2_109475, NM(12), SITE(169666))) ? glue({get(c2_109475, NM(425), SITE(169660)), TX(14401)}) : (truthy(({ const Value t260780 = get(c2_109475, NM(3998), SITE(169664)); !truthy(t260780) ? t260780 : Value(!truthy(get(c2_109475, NM(2537), SITE(169665)))); })) ? glue({get(c2_109475, NM(425), SITE(169661)), TX(14306)}) : (truthy(get(c2_109475, NM(2537), SITE(169663))) ? glue({TX(5144), get(c2_109475, NM(425), SITE(169662)), TX(2884)}) : TX(2))))}); ({ const Value t260782[] = {global(NM(332), SITE(169667))}; invoke(t260781, NM(70), SITE(169668), t260782, uint32_t(1)); }); }); ({ const Value t260784[] = {TX(67)}; invoke(t260783, NM(17), SITE(169669), t260784, uint32_t(1)); }); });
(void)({ const Value t260785 = get(self, NM(60), SITE(169670)); ({ const Value t260786[] = {glue({TX(2945), title_109480, TX(2948), line10_109485, TX(14402), get(c2_109475, NM(425), SITE(169671)), TX(14403), rows6_109483, (truthy(get(c2_109475, NM(2438), SITE(169674))) ? glue({TX(14404), element(get(c2_109475, NM(2438), SITE(169672)), 0.0), TX(2975), element(get(c2_109475, NM(2438), SITE(169673)), 1.0), TX(2857)}) : TX(2)), TX(14405), (truthy(get(c2_109475, NM(12), SITE(169675))) ? TX(2) : TX(14406)), TX(14407), (truthy(({ const Value t260787 = get(c2_109475, NM(2537), SITE(169676)); !truthy(t260787) ? t260787 : Value(!truthy(get(c2_109475, NM(12), SITE(169677)))); })) ? TX(2958) : TX(2)), TX(14408)})}; invoke(t260785, NM(3999), SITE(169678), t260786, uint32_t(1)); }); });
return undefined;
}
// function 159997
Value w18655(const Call& c) { (void)c;     Value v_109751 = c[0]; 
(void)({ const Value t262056 = null; set(v_109751, NM(886), t262056, SITE(170879)); t262056; });
return undefined;
}
// function 160242
Value w18697(const Call& c) { Globals& G = *now_; (void)c;     Value e_109848 = c[0]; 
return Value((({ double t262470 = ({ Value t262467 = ({ const Value t262464[] = {e_109848, TX(2215), TX(14448)}; call(G.at16_5367, undefined, t262464, uint32_t(3)); }); (num(t262467) * num(({ Value t262466 = ({ Value t262465 = get(e_109848, NM(549), SITE(171220)); add(t262465, get(e_109848, NM(426), SITE(171221))); }); add(t262466, get(e_109848, NM(4086), SITE(171222))); }))); }); (t262470 * num(({ const Value t262468 = e_109848; ({ const Value t262469[] = {Value(78.0), Value(172.0)}; invoke(t262468, NM(652), SITE(171223), t262469, uint32_t(2)); }); }))); }) * 0.5));
}
// function 160366
Value w18812(const Call& c) { Globals& G = *now_; (void)c;     Value e_109963 = c[0]; 
return Value(({ double t263298 = (({ double t263297 = ({ double t263296 = ({ Value t263294 = get(e_109963, NM(1078), SITE(171610)); (num(t263294) * (truthy(({ const Value t263293 = ({ const Value t263290 = e_109963; ({ const Value t263291[] = {TX(2057)}; invoke(t263290, NM(81), SITE(171611), t263291, uint32_t(1)); }); }); truthy(t263293) ? t263293 : ({ const Value t263292[] = {e_109963, TX(2107), TX(2108), TX(2539)}; call(G.at16_5367, undefined, t263292, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t263296 * num(({ const Value t263295[] = {get(e_109963, NM(608), SITE(171612)), Value((-9.0)), Value((-2.0))}; call(G.up3_5365, undefined, t263295, uint32_t(3)); }))); }); (t263297 * (0.4 + (0.8 * num(get(e_109963, NM(502), SITE(171613)))))); }) * 0.7); (t263298 * double(less(get(e_109963, NM(140), SITE(171614)), Value(2100.0), 0))); }));
}
// function 160622
Value w19001(const Call& c) { (void)c;     Value e_110160 = c[0]; 
return Value(({ double t264474 = ({ Value t264471 = ({ const Value t264468 = e_110160; ({ const Value t264469[] = {TX(2057), TX(3654), TX(1969)}; invoke(t264468, NM(81), SITE(172209), t264469, uint32_t(3)); }); }); (num(t264471) * num(({ Value t264470 = get(e_110160, NM(549), SITE(172210)); add(t264470, Value((0.6 * num(get(e_110160, NM(426), SITE(172211)))))); }))); }); (t264474 * num(({ const Value t264472 = e_110160; ({ const Value t264473[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t264472, NM(652), SITE(172212), t264473, uint32_t(3)); }); }))); }));
}
// function 160647
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value e_110188 = c[0]; 
return Value(({ double t264694 = ({ double t264691 = ({ Value t264689 = ({ const Value t264686 = e_110188; ({ const Value t264687[] = {Value(140.0), Value(300.0)}; invoke(t264686, NM(652), SITE(172326), t264687, uint32_t(2)); }); }); (num(t264689) * num(({ Value t264688 = get(e_110188, NM(549), SITE(172327)); add(t264688, Value((0.7 * num(get(e_110188, NM(426), SITE(172328)))))); }))); }); (t264691 * num(({ const Value t264690[] = {get(e_110188, NM(608), SITE(172329)), Value(12.0), Value(18.0)}; call(G.up4_5387, undefined, t264690, uint32_t(3)); }))); }); (t264694 * num(({ const Value t264692 = e_110188; ({ const Value t264693[] = {TX(14451), TX(486), TX(608), TX(26)}; invoke(t264692, NM(81), SITE(172330), t264693, uint32_t(4)); }); }))); }));
}
// function 160651
Value w19042(const Call& c) { (void)c;     Value e_110201 = c[0]; 
return ({ const Value t264779 = e_110201; ({ const Value t264780[] = {TX(618)}; invoke(t264779, NM(81), SITE(172379), t264780, uint32_t(1)); }); });
}
// scene 161431
Value w19145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266137 = c[0]; if (t266137.undef()) t266137 = Value(object()); const Value t266138 = t266137; needObject(t266138); Value land3_110563 = get(t266138, NM(104), SITE(173656)); Value t266139 = get(t266138, NM(450), SITE(173657)); if (t266139.undef()) t266139 = Value(0.0); Value near14_110564 = t266139; Value t266140 = get(t266138, NM(754), SITE(173658)); if (t266140.undef()) t266140 = TX(305); Value state4_110565 = t266140; Value t266141 = get(t266138, NM(4130), SITE(173659)); if (t266141.undef()) t266141 = Value(false); Value filling_110566 = t266141; Value t266142 = get(t266138, NM(755), SITE(173660)); if (t266142.undef()) t266142 = Value(0.0); Value litres2_110567 = t266142; Value t266143 = get(t266138, NM(1992), SITE(173661)); if (t266143.undef()) t266143 = Value(0.0); Value kmh_110568 = t266143; Value t266144 = get(t266138, NM(542), SITE(173662)); if (t266144.undef()) t266144 = null; Value rain2_110569 = t266144; Value t266145 = get(t266138, NM(65), SITE(173663)); if (t266145.undef()) t266145 = Value(0.0); Value dark5_110570 = t266145; Value t266146 = get(t266138, NM(608), SITE(173664)); if (t266146.undef()) t266146 = Value(15.0); Value temp_110571 = t266146; Value t266147 = get(t266138, NM(699), SITE(173665)); if (t266147.undef()) t266147 = Value(false); Value sea_110572 = t266147; Value t266148 = get(t266138, NM(1524), SITE(173666)); if (t266148.undef()) t266148 = null; Value guests2_110573 = t266148; Value t266149 = get(t266138, NM(695), SITE(173667)); if (t266149.undef()) t266149 = Value(false); Value tunnel_110574 = t266149; Value t266150 = get(t266138, NM(442), SITE(173668)); if (t266150.undef()) t266150 = Value(false); Value off3_110575 = t266150; Value t266151 = get(t266138, NM(515), SITE(173669)); if (t266151.undef()) t266151 = null; Value world_110576 = t266151; Value t266152 = get(t266138, NM(1912), SITE(173670)); if (t266152.undef()) t266152 = null; Value pos_110577 = t266152; Value t266153 = get(t266138, NM(633), SITE(173671)); if (t266153.undef()) t266153 = null; Value hour_110578 = t266153; Value t266154 = get(t266138, NM(502), SITE(173672)); if (t266154.undef()) t266154 = null; Value day17_110579 = t266154; Value t266155 = get(t266138, NM(732), SITE(173673)); if (t266155.undef()) t266155 = null; Value air_110580 = t266155; Value t266156 = get(t266138, NM(507), SITE(173674)); if (t266156.undef()) t266156 = null; Value time_110581 = t266156; Value t266157 = get(t266138, NM(1028), SITE(173675)); if (t266157.undef()) t266157 = Value(false); Value horn3_110582 = t266157; Value t266158 = get(t266138, NM(2645), SITE(173676)); if (t266158.undef()) t266158 = null; Value vehicles_110583 = t266158; Value t266159 = c[1]; if (t266159.undef()) t266159 = null; Value dt_110584 = t266159; 
if (truthy(off3_110575)) {
{
if (!truthy(get(self, NM(442), SITE(173677)))) {
{
(void)({ const Value t266160 = self; invoke(t266160, NM(2595), SITE(173678), nullptr, uint32_t(0)); });
(void)({ const double t266161 = 0.0; set(self, NM(450), Value(t266161), SITE(173679)); t266161; });
}
}
(void)({ const bool t266162 = true; set(self, NM(442), Value(t266162), SITE(173680)); t266162; });
return undefined;
}
}
(void)({ const bool t266163 = false; set(self, NM(442), Value(t266163), SITE(173681)); t266163; });
double wall6_110585 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t266164 = global(NM(218), SITE(173682)); invoke(t266164, NM(219), SITE(173683), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_110584, null)) {
{
(void)(dt_110584 = Value((equal(get(self, NM(1294), SITE(173685)), null) ? 0.0 : (wall6_110585 - num(get(self, NM(1294), SITE(173684)))))));
(void)({ const double t266165 = wall6_110585; set(self, NM(1294), Value(t266165), SITE(173686)); t266165; });
}
}
if (less(dt_110584, Value(1.5), 1)) {
(void)({ const Value t266166 = self; invoke(t266166, NM(2595), SITE(173687), nullptr, uint32_t(0)); });
}
(void)(dt_110584 = ({ const Value t266167[] = {dt_110584, Value(0.0), Value(0.25)}; call(G.lim5_5399, undefined, t266167, uint32_t(3)); }));
(void)({ const Value t266168 = self; const Value t266170 = get(t266168, NM(174), SITE(173688)); const Value t266171 = add(t266170, dt_110584); set(t266168, NM(174), t266171, SITE(173689)); t266171; });
if (((!truthy(get(self, NM(104), SITE(173690))) || (!looseEqual(land3_110563, null) && ({ Value t266173 = ({ const Value t266172[] = {land3_110563}; call(G.landOf2_5406, undefined, t266172, uint32_t(1)); }); !equal(t266173, get(self, NM(104), SITE(173691))); }))) || (!truthy(get(self, NM(2113), SITE(173692))) && !truthy(get(self, NM(2193), SITE(173693)))))) {
(void)({ const Value t266174 = self; ({ const Value t266175[] = {({ const Value t266176 = land3_110563; !t266176.none() ? t266176 : get(self, NM(104), SITE(173694)); })}; invoke(t266174, NM(834), SITE(173695), t266175, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2113), SITE(173696)))) {
return undefined;
}
(void)({ const double t266178 = std::fabs(num(({ const Value t266177 = kmh_110568; truthy(t266177) ? t266177 : Value(0.0); }))); set(self, NM(1992), Value(t266178), SITE(173697)); t266178; });
(void)({ const Value t266181 = ({ const Value t266179[] = {Value(({ const double t266180 = num(near14_110564); truthy(t266180) ? t266180 : 0.0; }))}; call(G.lim5_5399, undefined, t266179, uint32_t(1)); }); set(self, NM(450), t266181, SITE(173698)); t266181; });
if (!looseEqual(rain2_110569, null)) {
{
(void)({ const Value t266183 = ({ const Value t266182[] = {Value(num(rain2_110569))}; call(G.lim5_5399, undefined, t266182, uint32_t(1)); }); set(self, NM(542), t266183, SITE(173699)); t266183; });
(void)({ const Value t266184 = get(self, NM(174), SITE(173700)); set(self, NM(3245), t266184, SITE(173701)); t266184; });
}
} else {
if ((({ Value t266185 = get(self, NM(174), SITE(173702)); (num(t266185) - num(get(self, NM(3245), SITE(173703)))); }) > 2.0)) {
(void)({ const double t266186 = 0.0; set(self, NM(542), Value(t266186), SITE(173704)); t266186; });
}
}
(void)({ const bool t266191 = !!truthy(({ Value t266188; t266188 = ({ const Value t266190 = ({ const Value t266189 = world_110576; if (t266189.none()) goto L266187; get(t266189, NM(668), SITE(173705)); }); if (t266190.none()) goto L266187; get(t266190, NM(3207), SITE(173706)); }); L266187: t266188; })); set(self, NM(1893), Value(t266191), SITE(173707)); t266191; });
{ Value i_110590 = lengthOf(get(self, NM(1482), SITE(173708)), SITE(173709));
for (; truthy(({ const double t266193 = num(i_110590); i_110590 = Value((t266193 - 1.0)); t266193; })); ) {
if (({ Value t266195 = get(({ Value t266194 = get(self, NM(1482), SITE(173710)); element(t266194, i_110590); }), NM(428), SITE(173711)); less(t266195, get(self, NM(174), SITE(173712)), 2); })) {
(void)({ const Value t266196 = get(self, NM(1482), SITE(173713)); ({ const Value t266197[] = {i_110590, Value(1.0)}; invoke(t266196, NM(540), SITE(173714), t266197, uint32_t(2)); }); });
}
} }
Value room9_110586 = (equal(get(self, NM(104), SITE(173717)), TX(452)) ? ({ const Value t266205 = ({ Value t266199; t266199 = ({ const Value t266201 = ({ const Value t266200 = world_110576; if (t266200.none()) goto L266198; get(t266200, NM(104), SITE(173715)); }); if (t266201.none()) goto L266198; const Value t266202 = get(t266201, NM(2091), SITE(173716)); if (t266202.none()) goto L266198; ({ const Value t266203[] = {world_110576, ({ const Value t266204 = pos_110577; !t266204.none() ? t266204 : Value(0.0); })}; call(t266202, t266201, t266203, uint32_t(2)); }); }); L266198: t266199; }); truthy(t266205) ? t266205 : TX(2); }) : null);
(void)({ const bool t266206 = equal(room9_110586, TX(2)); set(self, NM(1135), Value(t266206), SITE(173718)); t266206; });
(void)({ const Value t266211 = (equal(room9_110586, TX(2)) ? Value(0.0) : (equal(room9_110586, TX(1105)) ? ({ const Value t266207[] = {({ const Value t266208 = get(world_110576, NM(104), SITE(173719)); ({ const Value t266209[] = {world_110576, ({ const Value t266210 = pos_110577; !t266210.none() ? t266210 : Value(0.0); })}; invoke(t266208, NM(2093), SITE(173720), t266209, uint32_t(2)); }); })}; call(G.lim5_5399, undefined, t266207, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t266211, SITE(173721)); t266211; });
if (equal(room9_110586, TX(1105))) {
for (Walk t266212(({ const Value t266213 = get(world_110576, NM(104), SITE(173722)); ({ const Value t266214[] = {world_110576, ({ const Value t266215 = pos_110577; !t266215.none() ? t266215 : Value(0.0); })}; invoke(t266213, NM(4131), SITE(173723), t266214, uint32_t(2)); }); })); t266212.next();) { Value l_110591 = t266212.now();
{
Value all6_110592 = ({ const Value t266216 = self; ({ const Value t266217[] = {get(l_110591, NM(152), SITE(173724))}; invoke(t266216, NM(1124), SITE(173725), t266217, uint32_t(1)); }); });
if (truthy(lengthOf(all6_110592, SITE(173726)))) {
(void)({ const Value t266218 = self; ({ const Value t266219[] = {element(all6_110592, double(i32(({ Value t266221 = ({ const Value t266220 = self; invoke(t266220, NM(1391), SITE(173727), nullptr, uint32_t(0)); }); (num(t266221) * num(lengthOf(all6_110592, SITE(173728)))); })) | i32(0.0))), ({ const Value t266222 = get(l_110591, NM(859), SITE(173729)); truthy(t266222) ? t266222 : Value(0.0); }), get(l_110591, NM(1123), SITE(173730)), made(SHAPE(2621), {get(l_110591, NM(987), SITE(173731)), get(l_110591, NM(1723), SITE(173732)), Value(0.2), Value(2.0)})}; invoke(t266218, NM(4045), SITE(173733), t266219, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t266223 = room9_110586; !truthy(t266223) ? t266223 : Value(!equal(room9_110586, TX(1105))); }))) {
(void)(tunnel_110574 = Value(false));
}
(void)({ const Value t266224 = self; ({ const Value t266225[] = {state4_110565, filling_110566, Value(({ const double t266226 = num(litres2_110567); truthy(t266226) ? t266226 : 0.0; }))}; invoke(t266224, NM(821), SITE(173734), t266225, uint32_t(3)); }); });
(void)({ const Value t266227 = self; ({ const Value t266228[] = {guests2_110573, state4_110565}; invoke(t266227, NM(1524), SITE(173735), t266228, uint32_t(2)); }); });
(void)({ const Value t266229 = self; ({ const Value t266230[] = {state4_110565}; invoke(t266229, NM(2359), SITE(173736), t266230, uint32_t(1)); }); });
Value q2_110587 = ({ const Value t266234 = ({ Value t266232; t266232 = ({ const Value t266233 = get(self, NM(140), SITE(173737)); if (t266233.none()) goto L266231; get(t266233, NM(219), SITE(173738)); }); L266231: t266232; }); truthy(t266234) ? t266234 : Value(object()); }); bool run9_110588 = (less(get(q2_110587, NM(2543), SITE(173739)), Value(0.0), 1) || equal(get(q2_110587, NM(2543), SITE(173740)), Value(true))); double loud_110589 = (run9_110588 ? ({ Value t266241 = ({ const Value t266235[] = {Value(((({ Value t266238 = ({ const Value t266236 = get(q2_110587, NM(0), SITE(173741)); truthy(t266236) ? t266236 : Value(0.0); }); (num(t266238) / num(({ const Value t266237 = get(q2_110587, NM(2006), SITE(173742)); truthy(t266237) ? t266237 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5399, undefined, t266235, uint32_t(1)); }); (num(t266241) * (0.35 + (0.65 * num(({ const Value t266239[] = {({ const Value t266240 = get(q2_110587, NM(2876), SITE(173743)); truthy(t266240) ? t266240 : Value(0.0); })}; call(G.lim5_5399, undefined, t266239, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t266247 = ({ double t266246 = ({ double t266243 = Jpow(num(({ const Value t266242[] = {Value((1.0 - (num(get(self, NM(1992), SITE(173744))) / 62.0)))}; call(G.lim5_5399, undefined, t266242, uint32_t(1)); })), 1.25); (t266243 * (truthy(tunnel_110574) ? 0.0 : 1.0)); }); (t266246 * (1.0 - ({ double t266245 = (0.55 * num(({ const Value t266244[] = {Value((num(get(self, NM(450), SITE(173745))) * 1.2))}; call(G.lim5_5399, undefined, t266244, uint32_t(1)); }))); (t266245 * (truthy(get(self, NM(219), SITE(173746))) ? 1.0 : 0.3)); }))); }); set(self, NM(1078), Value(t266247), SITE(173747)); t266247; });
(void)({ const Value t266248 = get(self, NM(4128), SITE(173748)); ({ const Value t266249[] = {made(SHAPE(2622), {get(self, NM(104), SITE(173749)), world_110576, ({ const Value t266250 = pos_110577; !t266250.none() ? t266250 : ({ 0.0; undefined; }); }), ({ const Value t266251 = hour_110578; !t266251.none() ? t266251 : Value((less(dark5_110570, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t266256 = ({ const Value t266255 = day17_110579; !t266255.none() ? t266255 : ({ Value t266253; t266253 = ({ const Value t266254 = world_110576; if (t266254.none()) goto L266252; get(t266254, NM(576), SITE(173750)); }); L266252: t266253; }); }); !t266256.none() ? t266256 : Value(150.0); }), ({ Value t266258; t266258 = ({ const Value t266259 = world_110576; if (t266259.none()) goto L266257; get(t266259, NM(652), SITE(173751)); }); L266257: t266258; }), dark5_110570, temp_110571, get(self, NM(542), SITE(173752)), ({ const Value t266261 = air_110580; truthy(t266261) ? t266261 : made(SHAPE(2623), {temp_110571, get(self, NM(542), SITE(173753)), tunnel_110574, (truthy(sea_110572) ? ({ Value t266260 = made(SHAPE(2624), {TX(571), TX(2217), TX(571), TX(571), TX(571)}); element(t266260, get(self, NM(104), SITE(173754))); }) : ({ 0.0; undefined; }))}); }), time_110581, get(self, NM(1992), SITE(173755)), Value(loud_110589), Value(run9_110588), horn3_110582, get(self, NM(450), SITE(173756)), Value(!!truthy(({ Value t266263; t266263 = ({ const Value t266264 = vehicles_110583; if (t266264.none()) goto L266262; ({ const Value t266265[] = {Value(function(w19146, "", 1, {}, 2))}; invoke(t266264, NM(73), SITE(173757), t266265, uint32_t(1)); }); }); L266262: t266263; })))}), dt_110584}; invoke(t266248, NM(655), SITE(173758), t266249, uint32_t(2)); }); });
{ Value i_110594 = lengthOf(get(self, NM(142), SITE(173759)), SITE(173760));
for (; truthy(({ const double t266267 = num(i_110594); i_110594 = Value((t266267 - 1.0)); t266267; })); ) {
if (({ Value t266269 = get(({ Value t266268 = get(self, NM(142), SITE(173761)); element(t266268, i_110594); }), NM(2989), SITE(173762)); less(t266269, get(self, NM(174), SITE(173763)), 2); })) {
(void)({ const Value t266270 = self; ({ const Value t266271[] = {element(({ const Value t266272 = get(self, NM(142), SITE(173764)); ({ const Value t266273[] = {i_110594, Value(1.0)}; invoke(t266272, NM(540), SITE(173765), t266273, uint32_t(2)); }); }), 0.0)}; invoke(t266270, NM(1148), SITE(173766), t266271, uint32_t(1)); }); });
}
} }
(void)({ const Value t266274 = self; ({ const Value t266275[] = {dt_110584}; invoke(t266274, NM(845), SITE(173767), t266275, uint32_t(1)); }); });
return undefined;
}
// live_ 161567
static Sleeper g19158(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110639 = c[0]; Value b_110640 = c[1]; 
Value all6_110641 = ({ const Value t266460 = self; ({ const Value t266461[] = {get(q2_110639, NM(152), SITE(173931))}; invoke(t266460, NM(1124), SITE(173932), t266461, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_110641, SITE(173933))) || !truthy(({ const Value t266462 = self; invoke(t266462, NM(4052), SITE(173934), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t266463 = self; invoke(t266463, NM(3792), SITE(173935), nullptr, uint32_t(0)); });
Value c2_110642 = get(self, NM(2220), SITE(173936)); Value buf2_110643 = (co_await Wait{({ const Value t266464 = self; ({ const Value t266465[] = {element(all6_110641, double(i32(({ Value t266467 = ({ const Value t266466 = self; invoke(t266466, NM(1391), SITE(173937), nullptr, uint32_t(0)); }); (num(t266467) * num(lengthOf(all6_110641, SITE(173938)))); })) | i32(0.0)))}; invoke(t266464, NM(4070), SITE(173939), t266465, uint32_t(1)); }); })});
if (truthy(({ const Value t266469 = ({ const bool t266468 = !truthy(buf2_110643); t266468 ? Value(t266468) : get(b_110640, NM(2373), SITE(173940)); }); truthy(t266469) ? t266469 : Value(!equal(c2_110642, get(self, NM(2220), SITE(173941)))); }))) {
co_return undefined;
}
Value s2_110644 = ({ const Value t266470 = c2_110642; invoke(t266470, NM(4071), SITE(173942), nullptr, uint32_t(0)); }); Value g_110645 = ({ const Value t266471 = c2_110642; invoke(t266471, NM(4066), SITE(173943), nullptr, uint32_t(0)); });
(void)({ const Value t266472 = buf2_110643; set(s2_110644, NM(1788), t266472, SITE(173944)); t266472; });
(void)({ const bool t266473 = true; set(s2_110644, NM(1153), Value(t266473), SITE(173945)); t266473; });
(void)({ const double t266474 = 0.0; set(get(g_110645, NM(886), SITE(173946)), NM(114), Value(t266474), SITE(173947)); t266474; });
(void)({ const Value t266475 = s2_110644; ({ const Value t266476[] = {g_110645}; invoke(t266475, NM(4058), SITE(173948), t266476, uint32_t(1)); }); });
if (truthy(get(c2_110642, NM(4076), SITE(173949)))) {
{
(void)({ const Value t266478 = ({ const Value t266477 = c2_110642; invoke(t266477, NM(4076), SITE(173950), nullptr, uint32_t(0)); }); set(b_110640, NM(987), t266478, SITE(173951)); t266478; });
(void)({ const Value t266479 = g_110645; ({ const Value t266480[] = {get(b_110640, NM(987), SITE(173952))}; invoke(t266479, NM(4058), SITE(173953), t266480, uint32_t(1)); }); });
(void)({ const Value t266481 = get(b_110640, NM(987), SITE(173954)); ({ const Value t266482[] = {get(self, NM(372), SITE(173955))}; invoke(t266481, NM(4058), SITE(173956), t266482, uint32_t(1)); }); });
}
} else {
(void)({ const Value t266483 = g_110645; ({ const Value t266484[] = {get(self, NM(372), SITE(173957))}; invoke(t266483, NM(4058), SITE(173958), t266484, uint32_t(1)); }); });
}
(void)({ const Value t266485 = s2_110644; invoke(t266485, NM(1148), SITE(173959), nullptr, uint32_t(0)); });
(void)({ const Value t266486 = s2_110644; set(b_110640, NM(1076), t266486, SITE(173960)); t266486; });
(void)({ const Value t266487 = g_110645; set(b_110640, NM(886), t266487, SITE(173961)); t266487; });
co_return undefined;
}
Value w19158(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19158(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// news2 162859
Value w19309(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_111210 = c.fn->held_()[0];  Value q2_111215 = c[0]; 
return Value(({ Value t268386 = ({ const Value t268384 = element(q2_111215, 2.0); ({ const Value t268385[] = {Value(function(w19310, "", 2, {q2_111215, lim9_111210, self}, 2)), Value(0.0)}; invoke(t268384, NM(132), SITE(175744), t268385, uint32_t(2)); }); }); (num(t268386) / num(lengthOf(element(q2_111215, 2.0), SITE(175745)))); }));
}
// idle 163022
Value w19366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_111356 = restArgs(c, 0); 
if (truthy(({ const Value t268768 = ({ const bool t268761 = (!truthy(get(self, NM(2113), SITE(176016))) || !truthy(get(get(self, NM(76), SITE(176017)), NM(2515), SITE(176018)))); t268761 ? Value(t268761) : ({ const Value t268760 = self; invoke(t268760, NM(1141), SITE(176019), nullptr, uint32_t(0)); }); }); truthy(t268768) ? t268768 : Value(({ double t268767 = ({ Value t268763 = ({ const Value t268762 = global(NM(218), SITE(176020)); invoke(t268762, NM(219), SITE(176021), nullptr, uint32_t(0)); }); (num(t268763) - num(get(self, NM(2349), SITE(176022)))); }); (t268767 < ({ double t268766 = (num(({ Value t268764 = G.IDLE4_5431; element(t268764, get(get(self, NM(76), SITE(176023)), NM(2515), SITE(176024))); })) * 1000.0); (t268766 * (0.7 + (num(({ const Value t268765 = self; invoke(t268765, NM(1391), SITE(176025), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t268773 = ({ const Value t268769 = groups_111356; ({ const Value t268770[] = {TX(637)}; invoke(t268769, NM(443), SITE(176026), t268770, uint32_t(1)); }); }); !truthy(t268773) ? t268773 : ({ const Value t268771 = self; ({ const Value t268772[] = {TX(637), Value(0.3)}; invoke(t268771, NM(4178), SITE(176027), t268772, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t268778 = ({ Value t268775; t268775 = get(({ const Value t268776 = get(self, NM(892), SITE(176028)); if (t268776.none()) goto L268774; get(t268776, NM(806), SITE(176029)); }), NM(2320), SITE(176030)); L268774: t268775; }); !truthy(t268778) ? t268778 : Value(less(({ const Value t268777 = self; invoke(t268777, NM(1391), SITE(176031), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_111358 = ({ const Value t268779 = self; ({ const Value t268780[] = {TX(14568)}; invoke(t268779, NM(3579), SITE(176032), t268780, uint32_t(1)); }); });
if (truthy(c2_111358)) {
{
(void)({ const Value t268781 = self; ({ const Value t268782[] = {listed({c2_111358}), Value(false), get(get(self, NM(892), SITE(176033)), NM(80), SITE(176034))}; invoke(t268781, NM(1112), SITE(176035), t268782, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_111357 = ({ const Value t268783 = groups_111356; ({ const Value t268784[] = {Value(function(w19367, "", 1, {self}, 2))}; invoke(t268783, NM(70), SITE(176036), t268784, uint32_t(1)); }); });
if (truthy(lengthOf(g_111357, SITE(176037)))) {
{
Value n3_111360 = ({ const Value t268785 = g_111357; ({ const Value t268786[] = {Value(function(w19368, "", 1, {self}, 2))}; invoke(t268785, NM(16), SITE(176038), t268786, uint32_t(1)); }); });
double r4_111361 = ({ Value t268790 = ({ const Value t268787 = self; invoke(t268787, NM(1391), SITE(176039), nullptr, uint32_t(0)); }); (num(t268790) * num(({ const Value t268788 = n3_111360; ({ const Value t268789[] = {Value(function(w19371, "", 2, {}, 2)), Value(0.0)}; invoke(t268788, NM(132), SITE(176040), t268789, uint32_t(2)); }); }))); }); double j_111362 = 0.0;
while ((({ double t268791 = j_111362; (t268791 < (num(lengthOf(g_111357, SITE(176041))) - 1.0)); }) && ((r4_111361 = ({ double t268792 = r4_111361; (t268792 - num(element(n3_111360, j_111362))); })) > 0.0))) {
(j_111362 = (j_111362 + 1.0));
}
Value k_111363 = element(g_111357, j_111362); Value who3_111364 = ({ const Value t268793 = self; ({ const Value t268794[] = {k_111363}; invoke(t268793, NM(4177), SITE(176042), t268794, uint32_t(1)); }); }); Value c2_111365 = ({ const Value t268795 = self; ({ const Value t268796[] = {who3_111364, k_111363}; invoke(t268795, NM(1137), SITE(176043), t268796, uint32_t(2)); }); });
if (truthy(c2_111365)) {
(void)({ const Value t268797 = self; ({ const Value t268798[] = {listed({c2_111365}), Value(false), who3_111364}; invoke(t268797, NM(1112), SITE(176044), t268798, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t268800 = ({ const Value t268799 = global(NM(218), SITE(176045)); invoke(t268799, NM(219), SITE(176046), nullptr, uint32_t(0)); }); set(self, NM(2349), t268800, SITE(176047)); t268800; });
}
return undefined;
}
// function 163993
Value w19439(const Call& c) { (void)c;   const Value x_111731 = c.fn->held_()[0]; const double a2_111744 = num(c.fn->held_()[1]); const Value k_111733 = c.fn->held_()[2]; const double y_111745 = num(c.fn->held_()[3]); const double b_111746 = num(c.fn->held_()[4]); const double shake_111740 = num(c.fn->held_()[5]);   
(void)({ const Value t269990 = x_111731; invoke(t269990, NM(119), SITE(177074), nullptr, uint32_t(0)); });
(void)({ const Value t269991 = x_111731; ({ const Value t269992[] = {Value((a2_111744 - (0.17 * num(k_111733)))), Value(y_111745)}; invoke(t269991, NM(326), SITE(177075), t269992, uint32_t(2)); }); });
(void)({ const Value t269993 = x_111731; ({ const Value t269994[] = {Value((b_111746 + (0.1 * num(k_111733)))), Value(((y_111745 + (0.1 * num(k_111733))) + shake_111740)), Value(b_111746), Value((y_111745 - (0.1 * num(k_111733)))), Value(b_111746), Value((y_111745 - (0.75 * num(k_111733))))}; invoke(t269993, NM(338), SITE(177076), t269994, uint32_t(6)); }); });
(void)({ const Value t269995 = x_111731; ({ const Value t269996[] = {Value((b_111746 + (shake_111740 * 0.4))), Value((-9.0))}; invoke(t269995, NM(276), SITE(177077), t269996, uint32_t(2)); }); });
return undefined;
}
// lie 164423
Value w19471(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111923 = c[0]; Value pos_111924 = c[1]; 
if (truthy(get(self, NM(4191), SITE(177593)))) {
(void)({ const Value t270624 = get(self, NM(4191), SITE(177594)); set(w_111923, NM(1903), t270624, SITE(177595)); t270624; });
} else {
(void)eraseName(w_111923, NM(1903));
}
(void)({ const Value t270627 = (truthy(get(self, NM(4190), SITE(177597))) ? ({ const Value t270625 = self; ({ const Value t270626[] = {w_111923}; invoke(t270625, NM(1427), SITE(177596), t270626, uint32_t(1)); }); }) : null); set(w_111923, NM(1197), t270627, SITE(177598)); t270627; });
Value id_111925 = ({ const Value t270628 = get(self, NM(4191), SITE(177599)); truthy(t270628) ? t270628 : TX(2); });
return Value((Jround((num(({ Value t270630 = f4496(w_111923, pos_111924, ({ const Value t270629[] = {w_111923}; call(G.siteOf_4415, undefined, t270629, uint32_t(1)); })); add(t270630, Value((equal(id_111925, TX(3336)) ? 300.0 : (equal(id_111925, TX(3654)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// seen 164434
Value w19473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270642 = ({ Value t270640; t270640 = ({ const Value t270641 = get(self, NM(515), SITE(177609)); if (t270641.none()) goto L270639; get(t270641, NM(1197), SITE(177610)); }); L270639: t270640; }); truthy(t270642) ? t270642 : get(self, NM(515), SITE(177611)); });
}
// dry 164473
Value w19484(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111952 = get(self, NM(504), SITE(177657));
return ({ const Value t270700 = ({ const Value t270699 = get(self, NM(1268), SITE(177658)); truthy(t270699) ? t270699 : Value(!truthy(h4_111952)); }); truthy(t270700) ? t270700 : Value(!((((((less(get(h4_111952, NM(542), SITE(177659)), Value(0.02), 1) || less(get(h4_111952, NM(729), SITE(177660)), Value(0.13), 1)) || less(get(h4_111952, NM(1393), SITE(177661)), Value(0.02), 1)) || less(get(h4_111952, NM(3189), SITE(177662)), Value(0.02), 1)) || less(get(h4_111952, NM(1376), SITE(177663)), Value(0.02), 1)) || less(get(h4_111952, NM(1286), SITE(177664)), Value(0.1), 1)) || less(get(h4_111952, NM(505), SITE(177665)), Value((-4.0)), 0))); });
}
// bayOf 165697
Value w19618(const Call& c) { Globals& G = *now_; (void)c;     Value land3_112698 = c[0]; Value i_112699 = c[1]; 
if (!equal(get(i_112699, NM(83), SITE(178957)), TX(54))) {
return Value(0.0);
}
const Value t272195 = listOf(({ const Value t272194[] = {land3_112698, i_112699}; call(G.reachOf_1257, undefined, t272194, uint32_t(2)); })); Value a2_112700 = element(t272195, 0.0); Value b_112701 = element(t272195, 1.0);
double x_112702 = 1000000000.0;
{ double q2_112703 = 0.0;
for (; ({ double t272197 = q2_112703; less(Value(t272197), get(G.STOP_1423, NM(1099), SITE(178958)), 0); }); (q2_112703 = (q2_112703 + 1.0))) {
{
double e_112704 = ({ Value t272199 = ({ const Value t272198[] = {i_112699, Value(q2_112703)}; call(G.dockAt_1429, undefined, t272198, uint32_t(2)); }); (num(t272199) - num(get(i_112699, NM(103), SITE(178959)))); });
if (((less(Value(e_112704), a2_112700, 3) && less(Value(e_112704), b_112701, 2)) && (std::fabs(e_112704) < std::fabs(x_112702)))) {
(void)(x_112702 = e_112704);
}
}
} }
return Value(((x_112702 < 100000000.0) ? x_112702 : 0.0));
}
// function 167683
Value w19760(const Call& c) { (void)c;     Value l_113514 = c[0]; 
return get(l_113514, NM(91), SITE(181613));
}
// hold 168054
Value w19806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_113591 = c[0]; Value x_113592 = c[1]; 
if (truthy(({ const bool t275382 = !truthy(x_113592); !t275382 ? Value(t275382) : get(self, NM(2653), SITE(182178)); }))) {
(void)({ const Value t275383 = get(self, NM(2653), SITE(182179)); ({ const Value t275384[] = {src_113591, Value(0.0)}; invoke(t275383, NM(737), SITE(182180), t275384, uint32_t(2)); }); });
}
if ((!truthy(get(self, NM(2540), SITE(182181))) && !truthy(get(self, NM(2652), SITE(182182))))) {
return Value(false);
}
(void)({ const Value t275388 = ({ const Value t275386 = self; Value t275385 = get(t275386, NM(2653), SITE(182183)); if (!truthy(t275385)) { t275385 = ({ const Value t275387[] = {self}; construct(G.Reins_5554, t275387, uint32_t(1)); }); set(t275386, NM(2653), t275385, SITE(182184)); } t275385; }); ({ const Value t275389[] = {src_113591, x_113592}; invoke(t275388, NM(737), SITE(182185), t275389, uint32_t(2)); }); });
return Value(true);
}
// car 168749
Value w19862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_113886 = c.fn->held_()[0]; const Value w_113884 = c.fn->held_()[1]; const Value H7_113896 = c.fn->held_()[2];  Value c2_113969 = c[0]; Value px3_113970 = c[1]; Value py2_113971 = c[2]; Value k_113972 = c[3]; Value pitch_113973 = c[4]; Value now5_113974 = c[5]; 
double half6_113975 = (({ Value t277227 = get(element(G.ART2_708, i_113886), NM(166), SITE(184503)); (num(t277227) - num(get(element(G.ART2_708, i_113886), NM(394), SITE(184504)))); }) / 2.0); Value sc_113976 = get(self, NM(2217), SITE(184505));
(void)({ const Value t277228 = c2_113969; invoke(t277228, NM(35), SITE(184506), nullptr, uint32_t(0)); });
(void)({ const Value t277229 = c2_113969; ({ const Value t277230[] = {px3_113970, py2_113971}; invoke(t277229, NM(187), SITE(184507), t277230, uint32_t(2)); }); });
(void)({ const Value t277231 = c2_113969; ({ const Value t277232[] = {Value((-num(pitch_113973)))}; invoke(t277231, NM(279), SITE(184508), t277232, uint32_t(1)); }); });
(void)({ const Value t277233 = c2_113969; ({ const Value t277234[] = {Value((-num(px3_113970))), Value((-num(py2_113971)))}; invoke(t277233, NM(187), SITE(184509), t277234, uint32_t(2)); }); });
Value o2_113977 = made(SHAPE(2500), {Value(function(w19863, "X", 1, {px3_113970, Value(half6_113975), k_113972, self}, 2)), py2_113971, k_113972, w_113884, H7_113896});
Value mo_113978 = get(self, NM(1460), SITE(184510)); Value A3_113979 = element(G.ART2_708, i_113886);
if (truthy(get(mo_113978, NM(220), SITE(184511)))) {
(void)({ const Value t277235 = mo_113978; ({ const Value t277236[] = {c2_113969, px3_113970, py2_113971, k_113972, lengthOf(A3_113979, SITE(184512)), ({ const Value t277237 = self; invoke(t277237, NM(498), SITE(184513), nullptr, uint32_t(0)); })}; invoke(t277235, NM(394), SITE(184514), t277236, uint32_t(6)); }); });
}
(void)({ Value t277239 = get(sc_113976, NM(2040), SITE(184516)); ({ const bool t277238 = !truthy(get(self, NM(4279), SITE(184515))); set(t277239, NM(362), Value(t277238), SITE(184517)); t277238; }); });
(void)({ const Value t277240 = sc_113976; ({ const Value t277241[] = {c2_113969, o2_113977}; invoke(t277240, NM(1507), SITE(184518), t277241, uint32_t(2)); }); });
(void)({ const Value t277242 = sc_113976; ({ const Value t277243[] = {c2_113969, o2_113977, made(SHAPE(2775), {({ const Value t277244 = self; invoke(t277244, NM(498), SITE(184519), nullptr, uint32_t(0)); }), Value(less(({ Value t277246; t277246 = ({ const Value t277247 = get(self, NM(197), SITE(184520)); if (t277247.none()) goto L277245; get(t277247, NM(392), SITE(184521)); }); L277245: t277246; }), Value(0.05), 1)), ({ const Value t277248 = get(now5_113974, NM(190), SITE(184522)); truthy(t277248) ? t277248 : get(G.C_30, NM(39), SITE(184523)); }), get(now5_113974, NM(372), SITE(184524)), get(now5_113974, NM(66), SITE(184525)), get(mo_113978, NM(448), SITE(184526)), get(mo_113978, NM(698), SITE(184527))})}; invoke(t277242, NM(1146), SITE(184528), t277243, uint32_t(3)); }); });
if (truthy(({ const Value t277249 = get(mo_113978, NM(220), SITE(184529)); !truthy(t277249) ? t277249 : get(self, NM(695), SITE(184530)); }))) {
(void)({ const Value t277250 = mo_113978; ({ const Value t277251[] = {c2_113969, px3_113970, py2_113971, k_113972, lengthOf(A3_113979, SITE(184531)), get(A3_113979, NM(42), SITE(184532)), get(self, NM(1912), SITE(184533))}; invoke(t277250, NM(4283), SITE(184534), t277251, uint32_t(7)); }); });
}
(void)({ const Value t277252 = sc_113976; ({ const Value t277253[] = {c2_113969, o2_113977}; invoke(t277252, NM(149), SITE(184535), t277253, uint32_t(2)); }); });
(void)({ const Value t277254 = c2_113969; invoke(t277254, NM(40), SITE(184536), nullptr, uint32_t(0)); });
return undefined;
}
// function 169588
Value w19958(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_114350 = c.fn->held_()[0];   
return ({ const Value t277921 = self; ({ const Value t277922[] = {Value(num(get(get(b_114350, NM(105), SITE(185041)), NM(103), SITE(185042))))}; invoke(t277921, NM(2625), SITE(185043), t277922, uint32_t(1)); }); });
}
// key 169689
Value w19978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114387 = c[0]; 
if (equal(k_114387, TX(14262))) {
(void)({ const Value t278011 = self; invoke(t278011, NM(1064), SITE(185170), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2140), SITE(185171)), Value(0.0)) && equal(get(self, NM(1230), SITE(185172)), TX(14847))) && (equal(k_114387, TX(14848)) || equal(k_114387, TX(14849))))) {
(void)({ const Value t278012 = self; ({ const Value t278013[] = {Value((equal(k_114387, TX(14848)) ? (-1.0) : 1.0))}; invoke(t278012, NM(2625), SITE(185173), t278013, uint32_t(1)); }); });
} else {
if ((equal(k_114387, TX(14850)) || equal(k_114387, TX(14851)))) {
(void)({ const Value t278014 = self; ({ const Value t278015[] = {Value(1.0)}; invoke(t278014, NM(610), SITE(185174), t278015, uint32_t(1)); }); });
} else {
if ((equal(k_114387, TX(14852)) || equal(k_114387, TX(14853)))) {
(void)({ const Value t278016 = self; ({ const Value t278017[] = {Value((-1.0))}; invoke(t278016, NM(610), SITE(185175), t278017, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// k 170697
Value w20066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114753 = c[0]; 
return Value((less(x_114753, Value(0.0), 2) ? 0.0 : ({ Value t279149 = get(self, NM(126), SITE(186159)); Jmin(num(t279149), double(i32((num(x_114753) / G.STEP17_5652)) | i32(0.0))); })));
}
// weight 170729
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value o_114771 = c[0]; 
return ({ const Value t279173 = ({ Value t279172 = G.KG_5666; element(t279172, get(o_114771, NM(152), SITE(186169))); }); truthy(t279173) ? t279173 : Value((less(get(o_114771, NM(85), SITE(186171)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114771, NM(85), SITE(186170))) - 3.4))) * 4.0)))); });
}
// constructor 170731
Value w20072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value track3_114772 = c[0]; Value level2_114773 = c[1]; Value seed2_114774 = c[2]; Value t279174 = c[3]; if (t279174.undef()) t279174 = Value(object()); Value o_114775 = t279174; 
(void)({ const Value t279175 = track3_114772; set(self, NM(1565), t279175, SITE(186172)); t279175; });
(void)({ const Value t279176 = level2_114773; set(self, NM(677), t279176, SITE(186173)); t279176; });
(void)({ const Value t279177 = Value(array()); set(self, NM(117), t279177, SITE(186174)); t279177; });
(void)({ const Value t279178 = seed2_114774; set(self, NM(516), t279178, SITE(186175)); t279178; });
(void)({ const double t279179 = 0.0; set(self, NM(126), Value(t279179), SITE(186176)); t279179; });
Value w_114776 = get(track3_114772, NM(515), SITE(186177)); Value T6_114777 = ({ const Value t279181 = ({ const Value t279180[] = {w_114776}; construct(G.Traffic_1866, t279180, uint32_t(1)); }); set(self, NM(807), t279181, SITE(186178)); t279181; });
(void)({ const double t279182 = (Jmod(num(seed2_114774), 9973.0) * 1000.0); set(T6_114777, NM(126), Value(t279182), SITE(186179)); t279182; });
(void)({ const Value t279184 = ({ const Value t279183 = get(o_114775, NM(65), SITE(186180)); truthy(t279183) ? t279183 : Value(0.0); }); set(T6_114777, NM(65), t279184, SITE(186181)); t279184; });
(void)({ const Value t279187 = ({ Obj* t279185 = object(10); t279185->put(NM(559), Value(0.0)); t279185->put(NM(1523), Value(false)); t279185->put(NM(65), ({ const Value t279186 = get(o_114775, NM(65), SITE(186182)); truthy(t279186) ? t279186 : Value(0.0); })); t279185->put(NM(633), Value(12.0)); t279185->put(NM(560), Value(180.0)); t279185->put(NM(869), Value(3.0)); t279185->put(NM(729), Value(0.0)); t279185->put(NM(486), Value(0.0)); t279185->put(NM(608), Value(18.0)); copyInto(t279185, get(o_114775, NM(1126), SITE(186183))); Value{t279185}; }); set(T6_114777, NM(219), t279187, SITE(186184)); t279187; });
(void)({ const Value t279188 = null; set(T6_114777, NM(1518), t279188, SITE(186185)); t279188; });
Value p0_114778 = ({ const Value t279189 = get(T6_114777, NM(1137), SITE(186186)); ({ const Value t279190[] = {T6_114777}; invoke(t279189, NM(1965), SITE(186187), t279190, uint32_t(1)); }); });
(void)({ const Value t279191 = Value(function(w20073, "", 1, {p0_114778}, 2)); set(T6_114777, NM(1137), t279191, SITE(186188)); t279191; });
(void)({ const Value t279193 = ({ Value t279192 = get(track3_114772, NM(461), SITE(186189)); add(t279192, Value(G.FREE3_5662)); }); set(self, NM(113), t279193, SITE(186190)); t279193; });
(void)({ const double t279196 = ({ Value t279195 = element(G.SHARE4_5658, level2_114773); (num(t279195) * num(({ const Value t279194 = get(o_114775, NM(87), SITE(186191)); !t279194.none() ? t279194 : Value(1.0); }))); }); set(self, NM(87), Value(t279196), SITE(186192)); t279196; });
return self;
}
// function 171656
Value w20132(const Call& c) { (void)c;   const Value rows6_115103 = c.fn->held_()[0];  Value q3_115111 = c[0]; Value i_115112 = c[1]; 
(void)({ const Value t280371 = add(i_115112, Value(1.0)); set(q3_115111, NM(1145), t280371, SITE(187616)); t280371; });
(void)({ const Value t280373 = (equal(get(q3_115111, NM(507), SITE(187619)), null) ? null : Value(({ Value t280372 = get(q3_115111, NM(507), SITE(187617)); (num(t280372) - num(get(element(rows6_115103, 0.0), NM(507), SITE(187618)))); }))); set(q3_115111, NM(359), t280373, SITE(187620)); t280373; });
return undefined;
}
// ask 172383
Value w20189(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15103), TX(15104), TX(15105)}), listed({TX(3059), TX(15106), TX(15107)})})});
}
// tease 172445
Value w20211(const Call& c) { (void)c;      
return TX(15171);
}
// function 173136
Value w20427(const Call& c) { (void)c;     Value x_115398 = c[0]; 
return ({ const Value t280592 = ({ Value t280590; t280590 = ({ const Value t280591 = get(x_115398, NM(116), SITE(188015)); if (t280591.none()) goto L280589; get(t280591, NM(2230), SITE(188016)); }); L280589: t280590; }); !truthy(t280592) ? t280592 : Value(less(get(x_115398, NM(126), SITE(188017)), Value(13.0), 1)); });
}
// a 173738
Value w20470(const Call& c) { Globals& G = *now_; (void)c;     Value i_115478 = c[0]; 
return ({ Value t280676 = (truthy(({ const Value t280672 = regex(TX(15940), ""); ({ const Value t280673[] = {({ const Value t280674[] = {i_115478}; call(G.carName_5773, undefined, t280674, uint32_t(1)); })}; invoke(t280672, NM(72), SITE(188055), t280673, uint32_t(1)); }); })) ? TX(15935) : TX(15936)); add(t280676, ({ const Value t280675[] = {i_115478}; call(G.carName_5773, undefined, t280675, uint32_t(1)); })); });
}
// win 174490
Value w20612(const Call& c) { (void)c;      
return made(SHAPE(2830), {TX(264), Value(1.0), TX(15975)});
}
// finance 174812
Value w20732(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115871 = c[0]; Value id_115872 = c[1]; 
(void)({ const Value t281500[] = {s2_115871}; call(G.free2_5944, undefined, t281500, uint32_t(1)); });
Value l_115873 = ({ const Value t281501 = get(s2_115871, NM(1318), SITE(188675)); ({ const Value t281502[] = {Value(function(w20733, "", 1, {id_115872}, 2))}; invoke(t281501, NM(208), SITE(188676), t281502, uint32_t(1)); }); });
(void)({ const Value t281503[] = {l_115873, TX(16029)}; call(G.need2_5943, undefined, t281503, uint32_t(2)); });
(void)({ const Value t281504[] = {Value((((less(get(l_115873, NM(751), SITE(188677)), Value(12000.0), 3) && less(get(s2_115871, NM(91), SITE(188678)), Value(40.0), 3)) && !truthy(get(s2_115871, NM(2190), SITE(188679)))) && !({ Value t281506 = get(get(s2_115871, NM(2158), SITE(188680)), NM(4366), SITE(188681)); less(t281506, ({ const Value t281505[] = {s2_115871}; call(G.stamp2_5870, undefined, t281505, uint32_t(1)); }), 1); }))), TX(16062)}; call(G.need2_5943, undefined, t281504, uint32_t(2)); });
(void)({ const Value t281507[] = {Value(less(lengthOf(get(s2_115871, NM(1516), SITE(188682)), SITE(188683)), Value(4.0), 0)), TX(16037)}; call(G.need2_5943, undefined, t281507, uint32_t(2)); });
Value down5_115874 = ({ const Value t281508[] = {Value((num(get(l_115873, NM(751), SITE(188684))) * 0.35))}; call(G.round52_5757, undefined, t281508, uint32_t(1)); }); double rest5_115875 = (num(get(l_115873, NM(751), SITE(188685))) - num(down5_115874));
(void)({ const Value t281509[] = {s2_115871, down5_115874}; call(G.cash_5946, undefined, t281509, uint32_t(2)); });
(void)({ const Value t281510 = made(SHAPE(2837), {Value(Jround((rest5_115875 * 1.12))), Value(rest5_115875), Value(Jround((rest5_115875 * 0.006))), get(get(l_115873, NM(1146), SITE(188686)), NM(80), SITE(188687))}); set(s2_115871, NM(2190), t281510, SITE(188688)); t281510; });
(void)f5776(s2_115871, Value(rest5_115875), TX(3354));
(void)({ const Value t281511 = G.A2_5947; ({ const Value t281512[] = {s2_115871, id_115872}; invoke(t281511, NM(2341), SITE(188689), t281512, uint32_t(2)); }); });
(void)({ const Value t281513[] = {s2_115871, glue({({ const Value t281514[] = {Value(rest5_115875)}; call(G.money_5756, undefined, t281514, uint32_t(1)); }), TX(16063), ({ const Value t281515[] = {get(get(s2_115871, NM(2190), SITE(188690)), NM(2136), SITE(188691))}; call(G.money_5756, undefined, t281515, uint32_t(1)); }), TX(16064)})}; call(G.note_5833, undefined, t281513, uint32_t(2)); });
return undefined;
}
// part 175009
Value w20750(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115946 = c[0]; Value id_115947 = c[1]; Value k_115948 = c[2]; 
(void)({ const Value t281810[] = {s2_115946}; call(G.free2_5944, undefined, t281810, uint32_t(1)); });
(void)({ const Value t281811[] = {Value(!truthy(({ Value t281813; t281813 = ({ const Value t281815 = ({ const Value t281814[] = {s2_115946, id_115947}; call(G.own8_5871, undefined, t281814, uint32_t(2)); }); if (t281815.none()) goto L281812; get(t281815, NM(2161), SITE(188903)); }); L281812: t281813; }))), TX(16108)}; call(G.need2_5943, undefined, t281811, uint32_t(2)); });
Value c2_115949 = ({ const Value t281816[] = {s2_115946, id_115947}; call(G.own8_5871, undefined, t281816, uint32_t(2)); }); Value p_115950 = ({ const Value t281817 = element(G.PARTS2_5948, k_115948); ({ const Value t281818[] = {({ Value t281820; t281820 = ({ const Value t281821 = c2_115949; if (t281821.none()) goto L281819; get(t281821, NM(532), SITE(188904)); }); L281819: t281820; })}; invoke(t281817, NM(718), SITE(188905), t281818, uint32_t(1)); }); });
(void)({ const Value t281822[] = {({ const Value t281826 = ({ const Value t281823 = c2_115949; !truthy(t281823) ? t281823 : Value(!truthy(element(get(c2_115949, NM(815), SITE(188906)), k_115948))); }); !truthy(t281826) ? t281826 : ({ const Value t281824 = element(G.PARTS2_5948, k_115948); ({ const Value t281825[] = {get(c2_115949, NM(532), SITE(188907))}; invoke(t281824, NM(2941), SITE(188908), t281825, uint32_t(1)); }); }); }), TX(16094)}; call(G.need2_5943, undefined, t281822, uint32_t(2)); });
(void)({ const Value t281827[] = {s2_115946, p_115950}; call(G.cash_5946, undefined, t281827, uint32_t(2)); });
(void)f5776(s2_115946, Value((-num(p_115950))), TX(3194));
(void)({ const double t281828 = 1.0; put(get(c2_115949, NM(815), SITE(188909)), k_115948, Value(t281828)); t281828; });
if (equal(k_115948, TX(4821))) {
(void)({ const double t281829 = 5.0; set(c2_115949, NM(924), Value(t281829), SITE(188910)); t281829; });
}
return undefined;
}
// waydrop 175468
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116082 = c[0]; 
(void)({ const Value t282455 = G.WAY6_6023; ({ const Value t282456[] = {s2_116082}; invoke(t282455, NM(1131), SITE(189392), t282456, uint32_t(1)); }); });
return undefined;
}
// weekSum 175511
Value w20813(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116111 = c[0]; 
Value n3_116112 = get(f5857(s2_116111), NM(2283), SITE(189438));
return ({ const Value t282508 = listed({listed({TX(3916), Value((num(n3_116112) * num(({ const Value t282505[] = {s2_116111}; call(G.shiftPay_5869, undefined, t282505, uint32_t(1)); }))))}), listed({TX(3354), Value((truthy(get(s2_116111, NM(2190), SITE(189442))) ? (-Jround(({ Value t282507 = get(get(s2_116111, NM(2190), SITE(189439)), NM(12), SITE(189440)); Jmin(num(t282507), num(({ const Value t282506[] = {get(s2_116111, NM(2190), SITE(189441))}; call(G.weekly_5958, undefined, t282506, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3881), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_116111, NM(1516), SITE(189443)), SITE(189444))) - 1.0))))})}); ({ const Value t282509[] = {Value(function(w20814, "", 1, {}, 2))}; invoke(t282508, NM(70), SITE(189445), t282509, uint32_t(1)); }); });
}
// function 176840
Value w21006(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116487 = c.fn->held_()[0];  Value k2_116498 = c[0]; 
return (equal(k2_116498, TX(280)) ? ({ const Value t284050[] = {get(c2_116487, NM(532), SITE(191023)), TX(16683), get(G.SAW_5938, NM(390), SITE(191024))}; call(G.by2_5784, undefined, t284050, uint32_t(3)); }) : element(G.SAW_5938, k2_116498));
}
// function 177222
Value w21096(const Call& c) { (void)c;   const Value S44_116692 = c.fn->held_()[0]; const Value host5_116691 = c.fn->held_()[1];   
return f21094(76.0, ({ const Value t284673 = ({ Value t284670; t284670 = ({ const Value t284672 = ({ const Value t284671 = get(S44_116692, NM(654), SITE(191776)); if (t284671.none()) goto L284669; get(t284671, NM(1146), SITE(191777)); }); if (t284672.none()) goto L284669; get(t284672, NM(1028), SITE(191778)); }); L284669: t284670; }); truthy(t284673) ? t284673 : Value(0.0); }), host5_116691);
}
// function 179151
Value w21317(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_117199 = c.fn->held_()[0]; const Value id_117200 = c.fn->held_()[1];  Value p2_117204 = c[0]; 
return ({ const Value t285931[] = {p2_117204, made(SHAPE(1035), {({ Value t285934 = listed({TX(4166), TX(4141), TX(4588), TX(16892), TX(16893)}); element(t285934, ({ const Value t285932 = q2_117199; ({ const Value t285933[] = {Value(function(w21318, "", 1, {id_117200}, 2))}; invoke(t285932, NM(686), SITE(192968), t285933, uint32_t(1)); }); })); })})}; call(G.mug_2465, undefined, t285931, uint32_t(2)); });
}
// state 179802
Value w21484(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_6187;
}
// mixc17 179812
Value w21489(const Call& c) { (void)c;     Value a2_117532 = c[0]; Value b_117533 = c[1]; Value u_117534 = c[2]; 
return ({ const Value t286775 = a2_117532; ({ const Value t286776[] = {Value(function(w21490, "", 2, {b_117533, u_117534}, 2))}; invoke(t286775, NM(16), SITE(193604), t286776, uint32_t(1)); }); });
}
// fits2 180334
Value w21532(const Call& c) { (void)c;     Value G23_117654 = c[0]; 
return Value(!equal(get(G23_117654, NM(83), SITE(193870)), TX(770)));
}
// at 181206
Value w21631(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117906 = c.fn->held_()[0]; const Value P15_117905 = c.fn->held_()[1];  Value t_117907 = c[0]; 
return made(SHAPE(2952), {({ const Value t287861 = w_117906; ({ const Value t287862[] = {t_117907}; invoke(t287861, NM(81), SITE(194429), t287862, uint32_t(1)); }); }), (truthy(({ const Value t287863[] = {t_117907, Value(5.0), Value(7.6)}; call(G.on6_6195, undefined, t287863, uint32_t(3)); })) ? listed({Value(function(w21632, "", 1, {P15_117905}, 2))}) : Value(array()))});
}
// function 181283
Value w21662(const Call& c) { (void)c;      
return Value(1.0);
}
// S37 181297
Value w21668(const Call& c) { Globals& G = *now_; (void)c;     Value t_117976 = c[0]; Value a2_117977 = c[1]; Value b_117978 = c[2]; 
return ({ const Value t288080[] = {Value(({ double t288081 = (num(t_117976) - num(a2_117977)); (t288081 / (num(b_117978) - num(a2_117977))); }))}; call(G.ease22_6239, undefined, t288080, uint32_t(1)); });
}
// play 181841
Value w21763(const Call& c) { (void)c;   const Value d_118249 = c.fn->held_()[0];  Value c2_118250 = c[0]; 
return f6463(c2_118250, d_118249);
}
// function 183397
Value w21860(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118504 = c[0]; 
Value w_118505 = ({ const Value t289244[] = {TX(3159), get(get(c2_118504, NM(892), SITE(195280)), NM(690), SITE(195281))}; construct(G.Way2_6083, t289244, uint32_t(2)); });
(void)({ const Value t289251 = ({ const Value t289249 = ({ const Value t289247 = ({ const Value t289245 = w_118505; ({ const Value t289246[] = {Value(1.0)}; invoke(t289245, NM(169), SITE(195282), t289246, uint32_t(1)); }); }); ({ const Value t289248[] = {TX(1187), Value(6.4), made(SHAPE(182), {TX(636)})}; invoke(t289247, NM(1140), SITE(195283), t289248, uint32_t(3)); }); }); ({ const Value t289250[] = {TX(1241), Value(1.6)}; invoke(t289249, NM(1140), SITE(195284), t289250, uint32_t(2)); }); }); invoke(t289251, NM(101), SITE(195285), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118505, NM(174), SITE(195286)), listed({listed({Value(1.2), TX(3159), TX(636)})}), Value(array()), Value(function(w21861, "at", 1, {w_118505}, 2))});
}
// at 183400
Value w21861(const Call& c) { (void)c;   const Value w_118505 = c.fn->held_()[0];  Value t_118506 = c[0]; 
return made(SHAPE(2947), {({ const Value t289252 = w_118505; ({ const Value t289253[] = {t_118506}; invoke(t289252, NM(81), SITE(195287), t289253, uint32_t(1)); }); })});
}
// new_ 184169
Value w22011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_118897 = c[0]; 
return ({ const Value t290325 = l2_118897; ({ const Value t290326[] = {Value(function(w22012, "", 1, {self}, 2))}; invoke(t290325, NM(70), SITE(196199), t290326, uint32_t(1)); }); });
}
// function 184169
Value w22012(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118898 = c[0]; 
return ({ const bool t290331 = !truthy(({ const Value t290327 = get(self, NM(2269), SITE(196200)); ({ const Value t290328[] = {k_118898}; invoke(t290327, NM(84), SITE(196201), t290328, uint32_t(1)); }); })); !t290331 ? Value(t290331) : ({ const Value t290329 = get(self, NM(2269), SITE(196202)); ({ const Value t290330[] = {k_118898}; invoke(t290329, NM(307), SITE(196203), t290330, uint32_t(1)); }); }); });
}
// back 184665
Value w22075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t291093 = null; set(self, NM(428), t291093, SITE(196971)); t291093; });
return undefined;
}
// w 184668
Value w22076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t291101 = ({ const Value t291100 = ({ Value t291095; t291095 = ({ const Value t291096 = get(self, NM(103), SITE(196972)); if (t291096.none()) goto L291094; get(t291096, NM(4), SITE(196973)); }); L291094: t291095; }); truthy(t291100) ? t291100 : ({ Value t291098; t291098 = ({ const Value t291099 = get(self, NM(111), SITE(196974)); if (t291099.none()) goto L291097; element(t291099, 0.0); }); L291097: t291098; }); }); truthy(t291101) ? t291101 : Value(0.0); });
}
// sec6 185640
Value w22256(const Call& c) { (void)c;     Value v_119584 = c[0]; 
return ({ const Value t292501 = Value(num(v_119584)); ({ const Value t292502[] = {Value(3.0)}; invoke(t292501, NM(437), SITE(198323), t292502, uint32_t(1)); }); });
}
// function 185736
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119608 = c[0]; 
return ({ const Value t292581 = p3_119608; ({ const Value t292582[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4450), G.INK16_6411, Value(0.06)}; invoke(t292581, NM(61), SITE(198361), t292582, uint32_t(7)); }); });
}
// live 186100
Value w22331(const Call& c) { (void)c;      
return undefined;
}
// topAt 186116
Value w22334(const Call& c) { Globals& G = *now_; (void)c;     Value a2_119802 = c[0]; 
double i_119803 = 0.0;
while ((({ double t293079 = i_119803; (t293079 < (num(lengthOf(G.TOP14_6460, SITE(198727))) - 2.0)); }) && less(element(({ Value t293080 = G.TOP14_6460; element(t293080, (i_119803 + 1.0)); }), 0.0), a2_119802, 0))) {
(i_119803 = (i_119803 + 1.0));
}
const Value t293083 = listOf(listed({({ Value t293081 = G.TOP14_6460; element(t293081, i_119803); }), ({ Value t293082 = G.TOP14_6460; element(t293082, (i_119803 + 1.0)); })})); Value p_119804 = element(t293083, 0.0); Value q2_119805 = element(t293083, 1.0);
return ({ const Value t293084[] = {element(p_119804, 1.0), element(q2_119805, 1.0), ({ const Value t293085[] = {Value(({ double t293087 = (num(a2_119802) - num(element(p_119804, 0.0))); (t293087 / ({ Value t293086 = element(q2_119805, 0.0); (num(t293086) - num(element(p_119804, 0.0))); })); }))}; call(G.clamp60_6439, undefined, t293085, uint32_t(1)); })}; call(G.mix31_6440, undefined, t293084, uint32_t(3)); });
}
// cloth3 186131
Value w22335(const Call& c) { Globals& G = *now_; (void)c;     Value p_119806 = c[0]; Value u_119807 = c[1]; Value T6_119808 = c[2]; 
Value C7_119809 = TX(17470); Value xe_119810 = ({ const Value t293088[] = {Value(3.46), Value((-0.86)), u_119807}; call(G.mix31_6440, undefined, t293088, uint32_t(3)); }); double n3_119811 = 22.0; Value L5_119812 = Value(array());
if (less(u_119807, Value(0.985), 0)) {
{
double a0_119815 = (-0.8);
{ double i_119818 = 0.0;
for (; (i_119818 <= n3_119811); (i_119818 = (i_119818 + 1.0))) {
{
Value a2_119819 = ({ const Value t293090[] = {Value(a0_119815), xe_119810, Value((i_119818 / n3_119811))}; call(G.mix31_6440, undefined, t293090, uint32_t(3)); });
(void)({ const Value t293091 = L5_119812; ({ const Value t293092[] = {listed({a2_119819, ({ Value t293095 = add(({ const Value t293093[] = {({ const Value t293094[] = {a2_119819, Value((-0.72)), Value(3.36)}; call(G.clamp60_6439, undefined, t293094, uint32_t(3)); })}; call(G.topAt_6461, undefined, t293093, uint32_t(1)); }), Value(0.045)); add(t293095, Value(((i_119818 == n3_119811) ? (-0.03) : (0.012 * std::sin((num(a2_119819) * 7.0)))))); })})}; invoke(t293091, NM(2), SITE(198728), t293092, uint32_t(1)); }); });
}
} }
Value hand7_119816 = (less(u_119807, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_119807)))), Value(1.02)}) : null); Value low9_119817 = Value(array());
{ double i_119820 = n3_119811;
for (; (i_119820 >= 0.0); (i_119820 = (i_119820 - 1.0))) {
{
Value a2_119821 = ({ const Value t293097[] = {Value((a0_119815 - 0.04)), add(xe_119810, Value((0.07 * (1.0 - num(u_119807))))), Value((i_119820 / n3_119811))}; call(G.mix31_6440, undefined, t293097, uint32_t(3)); });
(void)({ const Value t293098 = low9_119817; ({ const Value t293099[] = {listed({a2_119821, Value(({ double t293100 = f22336(a2_119821, u_119807); (t293100 + ((less(u_119807, Value(0.0), 1) && (i_119820 > (n3_119811 - 3.0))) ? ((0.1 * ((i_119820 - n3_119811) + 3.0)) * num(u_119807)) : 0.0)); }))})}; invoke(t293098, NM(2), SITE(198729), t293099, uint32_t(1)); }); });
}
} }
(void)({ const Value t293101 = p_119806; ({ const Value t293102[] = {({ Arr* t293103 = array(3); spread(t293103, L5_119812); spread(t293103, low9_119817); spread(t293103, (truthy(hand7_119816) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_119816, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t293103}; }), ({ const Value t293104 = p_119806; ({ const Value t293105[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17471)}), listed({Value(0.45), C7_119809}), listed({Value(1.0), TX(17472)})}; invoke(t293104, NM(127), SITE(198730), t293105, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t293101, NM(124), SITE(198731), t293102, uint32_t(4)); }); });
{ double i_119822 = 1.0;
for (; (i_119822 < 13.0); (i_119822 = (i_119822 + 1.0))) {
{
Value a2_119823 = ({ const Value t293107[] = {Value(a0_119815), xe_119810, Value((i_119822 / 13.0))}; call(G.mix31_6440, undefined, t293107, uint32_t(3)); }); Value y_119824 = ({ const Value t293108[] = {({ const Value t293109[] = {a2_119823, Value((-0.72)), Value(3.36)}; call(G.clamp60_6439, undefined, t293109, uint32_t(3)); })}; call(G.topAt_6461, undefined, t293108, uint32_t(1)); }); double w_119825 = (0.05 * std::sin((i_119822 * 2.7))); double e_119826 = (0.5 + (0.5 * std::sin((i_119822 * 4.1))));
(void)({ const Value t293110 = p_119806; ({ const Value t293111[] = {listed({listed({a2_119823, add(y_119824, Value(0.02))}), listed({add(a2_119823, Value(w_119825)), ({ const Value t293112[] = {y_119824, Value(0.2), Value(0.5)}; call(G.mix31_6440, undefined, t293112, uint32_t(3)); })}), listed({add(a2_119823, Value((w_119825 * 1.7))), Value((f22336(a2_119823, u_119807) + 0.02))})}), glue({TX(17473), Value((0.16 + (0.16 * e_119826))), TX(22)}), Value((0.018 + (0.014 * e_119826)))}; invoke(t293110, NM(117), SITE(198732), t293111, uint32_t(3)); }); });
(void)({ const Value t293113 = p_119806; ({ const Value t293114[] = {listed({listed({add(a2_119823, Value(0.05)), Value((num(y_119824) - 0.02))}), listed({add(add(a2_119823, Value(0.05)), Value(w_119825)), ({ const Value t293115[] = {y_119824, Value(0.2), Value(0.45)}; call(G.mix31_6440, undefined, t293115, uint32_t(3)); })})}), TX(17474), Value(0.02)}; invoke(t293113, NM(117), SITE(198733), t293114, uint32_t(3)); }); });
}
} }
(void)({ const Value t293116 = p_119806; ({ const Value t293117[] = {({ const Value t293118[] = {Value(a0_119815), xe_119810, Value(0.42)}; call(G.mix31_6440, undefined, t293118, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_119810) - a0_119815)) * 0.2))), Value(0.3), TX(17475), TX(17476), Value(0.0), Value(0.008)}; invoke(t293116, NM(61), SITE(198734), t293117, uint32_t(8)); }); });
if (truthy(hand7_119816)) {
for (Walk t293119(listed({Value(0.3), Value(0.6)})); t293119.next();) { Value q2_119827 = t293119.now();
(void)({ const Value t293120 = p_119806; ({ const Value t293121[] = {listed({listed({({ const Value t293122[] = {Value((-0.8)), element(hand7_119816, 0.0), q2_119827}; call(G.mix31_6440, undefined, t293122, uint32_t(3)); }), ({ const Value t293123[] = {Value(1.05), element(hand7_119816, 1.0), q2_119827}; call(G.mix31_6440, undefined, t293123, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_119827)))), Value(0.3)})}), TX(17477), Value(0.014)}; invoke(t293120, NM(117), SITE(198735), t293121, uint32_t(3)); }); });
}
}
}
}
if (less(u_119807, Value(0.03), 1)) {
{
double w_119828 = (0.16 + (0.36 * num(u_119807))); double h4_119829 = (0.1 + (0.3 * num(u_119807))); double x_119830 = (-0.93);
(void)({ const Value t293124 = get(p_119806, NM(7), SITE(198736)); invoke(t293124, NM(119), SITE(198737), nullptr, uint32_t(0)); });
(void)({ const Value t293125 = get(p_119806, NM(7), SITE(198738)); ({ const Value t293126[] = {Value((x_119830 - w_119828)), Value((-0.05))}; invoke(t293125, NM(326), SITE(198739), t293126, uint32_t(2)); }); });
{ double i_119831 = 0.0;
for (; (i_119831 <= 12.0); (i_119831 = (i_119831 + 1.0))) {
{
double e_119832 = (i_119831 / 12.0);
(void)({ const Value t293128 = get(p_119806, NM(7), SITE(198740)); ({ const Value t293129[] = {Value(((x_119830 - w_119828) + ((2.0 * w_119828) * e_119832))), Value(((-0.05) + ((Jpow(std::sin((e_119832 * M_PI)), 0.7) * h4_119829) * (1.0 + (0.16 * std::sin(((i_119831 * 2.3) + 1.0)))))))}; invoke(t293128, NM(276), SITE(198741), t293129, uint32_t(2)); }); });
}
} }
(void)({ const Value t293130 = get(p_119806, NM(7), SITE(198742)); invoke(t293130, NM(277), SITE(198743), nullptr, uint32_t(0)); });
(void)({ Value t293134 = get(p_119806, NM(7), SITE(198745)); ({ const Value t293133 = ({ const Value t293131 = p_119806; ({ const Value t293132[] = {Value(0.0), Value(h4_119829), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17471)}), listed({Value(1.0), TX(17478)})}; invoke(t293131, NM(127), SITE(198744), t293132, uint32_t(6)); }); }); set(t293134, NM(27), t293133, SITE(198746)); t293133; }); });
(void)({ const Value t293135 = get(p_119806, NM(7), SITE(198747)); invoke(t293135, NM(204), SITE(198748), nullptr, uint32_t(0)); });
(void)({ const Value t293136 = p_119806; ({ const Value t293137[] = {Value(1.0), Value(0.012)}; invoke(t293136, NM(190), SITE(198749), t293137, uint32_t(2)); }); });
{ double i_119833 = 0.0;
for (; (i_119833 < 6.0); (i_119833 = (i_119833 + 1.0))) {
(void)({ const Value t293139 = p_119806; ({ const Value t293140[] = {listed({listed({Value(((x_119830 - (w_119828 * 0.8)) + ((i_119833 * w_119828) * 0.3))), Value(0.0)}), listed({Value(((x_119830 - (w_119828 * 0.6)) + ((i_119833 * w_119828) * 0.26))), Value((h4_119829 * (0.35 + (0.35 * Jpow(std::sin((i_119833 * 1.9)), 2.0)))))}), listed({Value(((x_119830 - (w_119828 * 0.3)) + ((i_119833 * w_119828) * 0.2))), Value((h4_119829 * 0.3))})}), TX(17479), Value(0.014)}; invoke(t293139, NM(117), SITE(198750), t293140, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 186682
Value w22406(const Call& c) { (void)c;     Value p2_120156 = c[0]; 
(void)({ const Value t293980 = p2_120156; ({ const Value t293981[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t293980, NM(470), SITE(199229), t293981, uint32_t(5)); }); });
(void)({ const Value t293982 = p2_120156; ({ const Value t293983[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t293982, NM(470), SITE(199230), t293983, uint32_t(6)); }); });
(void)({ const Value t293984 = p2_120156; ({ const Value t293985[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t293984, NM(470), SITE(199231), t293985, uint32_t(5)); }); });
return undefined;
}
// function 187665
Value w22527(const Call& c) { (void)c;     Value k_120710 = c[0]; 
return listed({k_120710, listed({TX(17738), TX(17739)})});
}
// function 187937
Value w22562(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120805 = c.fn->held_()[0]; const Value k_120804 = c.fn->held_()[1];  Value p2_120808 = c[0]; 
for (Walk t295720(listed({Value(0.16), Value(0.84)})); t295720.next();) { Value a2_120809 = t295720.now();
{
(void)({ const Value t295721 = p2_120808; ({ const Value t295722[] = {Value((num(a2_120809) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12118)}; invoke(t295721, NM(61), SITE(200739), t295722, uint32_t(5)); }); });
}
}
(void)({ const Value t295723 = p2_120808; ({ const Value t295724[] = {Value(0.0), Value((-0.046)), Value(G.WIDE16_6526), Value(0.03), TX(17760), Value(0.0)}; invoke(t295723, NM(61), SITE(200740), t295724, uint32_t(6)); }); });
(void)({ const Value t295725 = self; ({ const Value t295726[] = {p2_120808}; invoke(t295725, NM(1868), SITE(200741), t295726, uint32_t(1)); }); });
for (Walk t295727(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17761), TX(17671)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17762), TX(17671)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17763), TX(17671)})})); t295727.next();) { const Value t295728 = listOf(t295727.now()); Value a2_120810 = element(t295728, 0.0); Value w_120811 = element(t295728, 1.0); Value h4_120812 = element(t295728, 2.0); Value c2_120813 = element(t295728, 3.0); Value e_120814 = element(t295728, 4.0);
(void)({ const Value t295729 = p2_120808; ({ const Value t295730[] = {a2_120810, Value(0.0), Value(function(w22563, "", 1, {w_120811, h4_120812, c2_120813, e_120814}, 2))}; invoke(t295729, NM(638), SITE(200742), t295730, uint32_t(3)); }); });
}
(void)({ const Value t295731 = self; ({ const Value t295732[] = {p2_120808}; invoke(t295731, NM(4475), SITE(200743), t295732, uint32_t(1)); }); });
(void)({ const Value t295733 = TX(225); set(x_120805, NM(325), t295733, SITE(200744)); t295733; });
(void)({ const Value t295734 = x_120805; invoke(t295734, NM(119), SITE(200745), nullptr, uint32_t(0)); });
{ double i_120816 = 0.0;
for (; (i_120816 <= 30.0); (i_120816 = (i_120816 + 1.0))) {
(void)({ const Value t295736 = x_120805; ({ const Value t295737[] = {Value(({ double t295738 = (i_120816 / 30.0); (t295738 * G.WIDE16_6526); })), ({ const Value t295739 = self; ({ const Value t295740[] = {Value((i_120816 / 30.0))}; invoke(t295739, NM(49), SITE(200746), t295740, uint32_t(1)); }); })}; invoke(t295736, NM(276), SITE(200747), t295737, uint32_t(2)); }); });
} }
(void)({ const Value t295741 = TX(17764); set(x_120805, NM(289), t295741, SITE(200748)); t295741; });
(void)({ const double t295742 = ((0.0036 * num(k_120804)) / num(k_120804)); set(x_120805, NM(290), Value(t295742), SITE(200749)); t295742; });
(void)({ const Value t295743 = x_120805; invoke(t295743, NM(291), SITE(200750), nullptr, uint32_t(0)); });
return undefined;
}
// count 188211
Value w22598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t296063 = get(self, NM(488), SITE(200985)); ({ const bool t296062 = !truthy(get(self, NM(1141), SITE(200984))); set(t296063, NM(2613), Value(t296062), SITE(200986)); t296062; }); });
return undefined;
}
// function 189039
Value w22718(const Call& c) { (void)c;     Value p2_121433 = c[0]; 
{ double i_121434 = 0.0;
for (; (i_121434 < 4.0); (i_121434 = (i_121434 + 1.0))) {
(void)({ const Value t297244 = p2_121433; ({ const Value t297245[] = {Value(0.0), Value(0.0), Value(function(w22719, "", 1, {}, 2)), Value((0.5 - (i_121434 * 0.28)))}; invoke(t297244, NM(638), SITE(201561), t297245, uint32_t(4)); }); });
} }
return undefined;
}
// function 191124
Value w23043(const Call& c) { (void)c;     Value p2_122355 = c[0]; 
(void)({ const Value t299803 = p2_122355; ({ const Value t299804[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17446)}; invoke(t299803, NM(61), SITE(202722), t299804, uint32_t(5)); }); });
(void)({ const Value t299805 = p2_122355; ({ const Value t299806[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17446)}; invoke(t299805, NM(61), SITE(202723), t299806, uint32_t(5)); }); });
return undefined;
}
// live 191340
Value w23074(const Call& c) { Globals& G = *now_; (void)c;     Value p_122435 = c[0]; Value t_122436 = c[1]; Value q2_122437 = c[2]; 
if (truthy(get(q2_122437, NM(1077), SITE(202844)))) {
(void)({ const Value t300083[] = {p_122435, get(q2_122437, NM(1077), SITE(202845)), Value(5.2), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6581, undefined, t300083, uint32_t(5)); });
}
(void)({ const Value t300084 = q2_122437; ({ const Value t300085[] = {p_122435, t_122436, TX(3882), Value(2.4), made(SHAPE(636), {TX(1400)})}; invoke(t300084, NM(2205), SITE(202846), t300085, uint32_t(5)); }); });
double y_122438 = (2.1 + (0.1 * num(({ const Value t300086[] = {Value((num(t_122436) * 0.5))}; call(G.sin12_6625, undefined, t300086, uint32_t(1)); }))));
(void)({ const Value t300087 = p_122435; ({ const Value t300088[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_122438 + 0.2))})}), TX(4786), Value(0.015)}; invoke(t300087, NM(117), SITE(202847), t300088, uint32_t(3)); }); });
(void)({ const Value t300089 = p_122435; ({ const Value t300090[] = {Value(4.78), Value(y_122438), Value(0.24), Value(0.2), TX(4382)}; invoke(t300089, NM(61), SITE(202848), t300090, uint32_t(5)); }); });
return undefined;
}
// function 191630
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p_122608 = c[0]; Value w_122609 = c[1]; Value h4_122610 = c[2]; 
(void)({ const Value t300446 = p_122608; ({ const Value t300447[] = {Value((-0.1)), Value((-0.1)), add(w_122609, Value(0.2)), add(h4_122610, Value(0.2)), TX(18262), Value(0.0)}; invoke(t300446, NM(61), SITE(203020), t300447, uint32_t(6)); }); });
for (Walk t300448(listed({Value(0.12), Value(0.56)})); t300448.next();) { Value a2_122611 = t300448.now();
(void)({ const Value t300449 = p_122608; ({ const Value t300450[] = {a2_122611, Value((num(h4_122610) * 0.42)), Value(0.34), h4_122610, TX(18471), G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t300449, NM(61), SITE(203021), t300450, uint32_t(8)); }); });
}
(void)({ const Value t300451 = p_122608; ({ const Value t300452[] = {Value((-0.1)), Value((-0.1)), add(w_122609, Value(0.2)), Value((num(h4_122610) * 0.4)), ({ const Value t300453 = p_122608; ({ const Value t300454[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_122610) * 0.3)), listed({Value(0.0), TX(18361)}), listed({Value(1.0), TX(18472)})}; invoke(t300453, NM(127), SITE(203022), t300454, uint32_t(6)); }); }), G.INK22_6622}; invoke(t300451, NM(61), SITE(203023), t300452, uint32_t(6)); }); });
(void)({ const Value t300455 = p_122608; ({ const Value t300456[] = {listed({listed({Value((-0.1)), Value((num(h4_122610) * 0.1))}), listed({add(w_122609, Value(0.1)), Value((num(h4_122610) * 0.1))}), listed({add(w_122609, Value(0.1)), Value((num(h4_122610) * 0.17))}), listed({Value((-0.1)), Value((num(h4_122610) * 0.17))})}), TX(18473), Value(0.0)}; invoke(t300455, NM(124), SITE(203024), t300456, uint32_t(3)); }); });
return undefined;
}
// function 191785
Value w23159(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122709 = c[0]; 
(void)({ const Value t300741 = p3_122709; ({ const Value t300742[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_6622, Value(0.026)}; invoke(t300741, NM(275), SITE(203156), t300742, uint32_t(7)); }); });
(void)({ const Value t300743 = p3_122709; ({ const Value t300744[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(18177), Value(0.018)}; invoke(t300743, NM(275), SITE(203157), t300744, uint32_t(7)); }); });
(void)({ const Value t300745 = p3_122709; ({ const Value t300746[] = {TX(18524), TX(18177), G.INK22_6622, Value(0.003)}; invoke(t300745, NM(473), SITE(203158), t300746, uint32_t(4)); }); });
(void)({ const Value t300747 = p3_122709; ({ const Value t300748[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(18177), Value(0.026)}; invoke(t300747, NM(496), SITE(203159), t300748, uint32_t(3)); }); });
(void)({ const Value t300749 = p3_122709; ({ const Value t300750[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18525), G.INK22_6622, Value(0.002)}; invoke(t300749, NM(472), SITE(203160), t300750, uint32_t(7)); }); });
(void)({ const Value t300751 = p3_122709; ({ const Value t300752[] = {Value(0.0), Value(0.17), Value(0.013), TX(18525)}; invoke(t300751, NM(171), SITE(203161), t300752, uint32_t(4)); }); });
return undefined;
}
// bolts 192075
Value w23220(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122900 = c[0]; 
return ({ const Value t301180[] = {Value(0.9), Value(0.0), Value(function(w23221, "", 3, {}, 2)), made(SHAPE(3197), {(less(({ Value t301182; t301182 = ({ const Value t301183 = get(q2_122900, NM(267), SITE(203366)); if (t301183.none()) goto L301181; get(t301183, NM(126), SITE(203367)); }); L301181: t301182; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t301185; t301185 = ({ const Value t301186 = get(q2_122900, NM(267), SITE(203368)); if (t301186.none()) goto L301184; get(t301186, NM(126), SITE(203369)); }); L301184: t301185; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t301188; t301188 = ({ const Value t301189 = get(q2_122900, NM(267), SITE(203370)); if (t301189.none()) goto L301187; get(t301189, NM(126), SITE(203371)); }); L301187: t301188; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18295), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23222, "live", 3, {}, 2)), (less(({ Value t301191; t301191 = ({ const Value t301192 = get(q2_122900, NM(267), SITE(203372)); if (t301192.none()) goto L301190; get(t301192, NM(126), SITE(203373)); }); L301190: t301191; }), Value(20.0), 1) ? null : Value(function(w23225, "", 3, {}, 2)))})}; call(G.FLAT3_6665, undefined, t301180, uint32_t(4)); });
}
// function 193248
Value w23441(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123624 = c[0]; 
return ({ const Value t303037[] = {p2_123624, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6719, undefined, t303037, uint32_t(4)); });
}
// tow 193327
Value w23458(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123662 = c[0]; 
Value l_123663 = ({ const Value t303108[] = {get(q2_123662, NM(1077), SITE(204760))}; call(G.long3_6579, undefined, t303108, uint32_t(1)); }); double bed3_123664 = Jmax(4.6, num(add(l_123663, Value(0.5)))); double W9_123665 = (bed3_123664 + 5.3); Value D11_123666 = ({ Obj* t303109 = object(2); copyInto(t303109, q2_123662); t303109->put(NM(633), Value((equal(get(q2_123662, NM(633), SITE(204761)), Value(6.0)) ? 6.0 : 5.0))); Value{t303109}; }); Value pull2_123667 = ({ const Value t303112 = ({ const Value t303111 = get(q2_123662, NM(2052), SITE(204762)); truthy(t303111) ? t303111 : ({ Value t303110 = made(SHAPE(3246), {TX(180), TX(772)}); element(t303110, get(q2_123662, NM(104), SITE(204763))); }); }); truthy(t303112) ? t303112 : TX(770); }); double b0_123668 = 0.75; double X_123669 = (b0_123668 + bed3_123664);
return ({ Obj* t303113 = object(6); copyInto(t303113, ({ const Value t303114[] = {D11_123666, Value(W9_123665), made(SHAPE(2777), {Value(function(w23459, "live", 0, {}, 2))})}; call(G.base10_6756, undefined, t303114, uint32_t(3)); })); t303113->put(NM(101), Value(9.0)); t303113->put(NM(197), listed({listed({Value((W9_123665 - 0.2)), Value(0.6), Value(1.8), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}), listed({Value((X_123669 + 1.6)), Value(1.9), Value(1.8), Value(1.1), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.3)})})); t303113->put(NM(2358), listed({listed({Value(0.0), TX(5031), Value((-10.0)), Value(0.4), Value(0.4)}), listed({Value(4.0), TX(5031), Value((-13.0)), Value(0.6), Value(0.5)})})); t303113->put(NM(780), Value(function(w23460, "live", 2, {Value(W9_123665), Value(b0_123668), Value(bed3_123664), Value(X_123669), q2_123662, l_123663, pull2_123667}, 2))); t303113->put(NM(159), Value(function(w23466, "over", 2, {pull2_123667, Value(X_123669)}, 2))); Value{t303113}; });
}
// over 193407
Value w23466(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123667 = c.fn->held_()[0]; const double X_123669 = num(c.fn->held_()[1]);  Value p_123691 = c[0]; Value t_123692 = c[1]; 
bool on14_123693 = (equal(pull2_123667, TX(770)) && less(({ const Value t303225[] = {Value((num(t_123692) * 8.0))}; call(G.sin13_6708, undefined, t303225, uint32_t(1)); }), Value(0.0), 1));
if (on14_123693) {
(void)({ const Value t303226 = p_123691; ({ const Value t303227[] = {Value(((X_123669 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t303226, NM(470), SITE(204818), t303227, uint32_t(5)); }); });
}
(void)({ const Value t303228 = p_123691; ({ const Value t303229[] = {Value(((X_123669 + 0.45) + 3.6)), Value((equal(pull2_123667, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t303228, NM(470), SITE(204819), t303229, uint32_t(5)); }); });
return undefined;
}
// bake 193535
Value w23492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123751 = get(self, NM(679), SITE(204882)); Value W9_123752 = get(E2_123751, NM(4), SITE(204883)); const Value t303365 = listOf(({ const Value t303363 = self; ({ const Value t303364[] = {Value(G.HIGH15_6710), Value(0.0)}; invoke(t303363, NM(2810), SITE(204884), t303364, uint32_t(2)); }); })); Value b_123753 = element(t303365, 0.0); Value l_123754 = element(t303365, 1.0); double M7_123755 = ({ const double t303366 = (num(get(get(self, NM(186), SITE(204885)), NM(29), SITE(204886))) / num(W9_123752)); set(self, NM(1424), Value(t303366), SITE(204887)); t303366; });
(void)({ const double t303368 = Jround(({ Value t303367 = get(get(self, NM(186), SITE(204888)), NM(42), SITE(204889)); (num(t303367) - (num(get(E2_123751, NM(433), SITE(204890))) * M7_123755)); })); set(self, NM(368), Value(t303368), SITE(204891)); t303368; });
double h4_123756 = ({ double t303369 = (num(get(get(self, NM(186), SITE(204892)), NM(42), SITE(204893))) / M7_123755); (t303369 - num(get(E2_123751, NM(433), SITE(204894)))); });
(void)({ const Value t303373 = ({ const Value t303370[] = {({ const Value t303371 = b_123753; ({ const Value t303372[] = {TX(20)}; invoke(t303371, NM(43), SITE(204895), t303372, uint32_t(1)); }); }), Value(M7_123755)}; construct(G.Pen10_6703, t303370, uint32_t(2)); }); ({ const Value t303374[] = {Value(0.0), get(self, NM(368), SITE(204896)), Value(function(w23493, "", 1, {E2_123751, W9_123752, Value(h4_123756)}, 2))}; invoke(t303373, NM(81), SITE(204897), t303374, uint32_t(3)); }); });
Value y_123757 = ({ const Value t303375 = l_123754; ({ const Value t303376[] = {TX(20)}; invoke(t303375, NM(43), SITE(204898), t303376, uint32_t(1)); }); });
(void)({ const Value t303377 = glue({TX(470), get(E2_123751, NM(1252), SITE(204899)), TX(22)}); set(y_123757, NM(27), t303377, SITE(204900)); t303377; });
(void)({ const Value t303378 = y_123757; ({ const Value t303379[] = {Value(0.0), Value(0.0), get(l_123754, NM(29), SITE(204901)), get(l_123754, NM(42), SITE(204902))}; invoke(t303378, NM(46), SITE(204903), t303379, uint32_t(4)); }); });
(void)({ const Value t303380 = TX(751); set(y_123757, NM(468), t303380, SITE(204904)); t303380; });
for (Walk t303381(({ const Value t303383 = get(E2_123751, NM(197), SITE(204905)); truthy(t303383) ? t303383 : Value(array()); })); t303381.next();) { const Value t303382 = listOf(t303381.now()); Value a2_123759 = element(t303382, 0.0); Value b2_123760 = element(t303382, 1.0); Value r4_123761 = element(t303382, 2.0); Value q2_123762 = element(t303382, 3.0); Value c2_123763 = element(t303382, 4.0); Value al_123764 = element(t303382, 5.0);
(void)({ double t303385 = (num(a2_123759) * M7_123755); double t303386 = ({ Value t303384 = get(self, NM(368), SITE(204906)); (num(t303384) - (num(b2_123760) * M7_123755)); }); double t303387 = (num(r4_123761) * M7_123755); f2046(y_123757, Value(t303385), Value(t303386), Value(t303387), Value((num(q2_123762) * M7_123755)), c2_123763, al_123764); });
}
return undefined;
}
// words 194092
Value w23596(const Call& c) { (void)c;     Value k_123947 = c[0]; 
return ({ Value t304252 = ({ const Value t304249 = element(k_123947, 0.0); invoke(t304249, NM(1697), SITE(205868), nullptr, uint32_t(0)); }); add(t304252, ({ const Value t304250 = k_123947; ({ const Value t304251[] = {Value(1.0)}; invoke(t304250, NM(74), SITE(205869), t304251, uint32_t(1)); }); })); });
}
// function 194292
Value w23693(const Call& c) { (void)c;   const Value g_124166 = c.fn->held_()[0];   
return glue({TX(19131), ({ const Value t304932 = ({ const Value t304930 = get(g_124166, NM(100), SITE(206558)); ({ const Value t304931[] = {Value(function(w23694, "", 1, {}, 2))}; invoke(t304930, NM(16), SITE(206559), t304931, uint32_t(1)); }); }); ({ const Value t304933[] = {TX(2)}; invoke(t304932, NM(17), SITE(206560), t304933, uint32_t(1)); }); }), TX(2849)});
}
// function 194308
Value w23708(const Call& c) { (void)c;     Value c2_124197 = c[0]; 
return get(c2_124197, NM(717), SITE(206657));
}
// function 194402
Value w23732(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_124237 = c.fn->held_()[0]; const Value l_124239 = c.fn->held_()[1]; const Value q2_124235 = c.fn->held_()[2]; const Value room9_124238 = c.fn->held_()[3]; const Value again4_124236 = c.fn->held_()[4];  Value ok2_124242 = c[0]; 
Box* on14_124244 = box();
if (((!truthy(ok2_124242) || !equal(me_124237, get(self, NM(610), SITE(206836)))) || !truthy(({ const Value t305239 = l_124239; ({ const Value t305240[] = {Value(function(w23733, "", 1, {q2_124235, self}, 2))}; invoke(t305239, NM(529), SITE(206837), t305240, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_124243 = box(Value(0.0));
(void)({ const Value t305241 = get(q2_124235, NM(80), SITE(206838)); set(self, NM(2131), t305241, SITE(206839)); t305241; });
on14_124244->v = Value(function(w23734, "on14", 0, {me_124237, Value(reinterpret_cast<uint64_t>(k_124243), 0), l_124239, q2_124235, room9_124238, Value(reinterpret_cast<uint64_t>(on14_124244), 0), self}, 2));
(void)({ const Value t305243 = ({ const Value t305242[] = {on14_124244->v, Value((truthy(again4_124236) ? 0.0 : 900.0))}; call(global(NM(223), SITE(206840)), undefined, t305242, uint32_t(2)); }); set(self, NM(113), t305243, SITE(206841)); t305243; });
return undefined;
}
// function 194558
Value w23752(const Call& c) { (void)c;      
return Value(1.0);
}
// mineNow 194586
Value w23758(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6810, NM(532), SITE(206973)), Value(0.0), 0) && !truthy(get(G.S43_6810, NM(654), SITE(206974)))) && !truthy(({ const Value t305371 = call(G.built2_6789, undefined, nullptr, uint32_t(0)); ({ const Value t305372[] = {Value(function(w23759, "", 1, {}, 2))}; invoke(t305371, NM(73), SITE(206975), t305372, uint32_t(1)); }); })))) {
(void)({ Value t305375 = G.S43_6810; ({ const double t305374 = Jmax(0.0, num(({ const Value t305373[] = {get(G.S43_6810, NM(532), SITE(206976))}; call(G.bodyOf_127, undefined, t305373, uint32_t(1)); }))); set(t305375, NM(532), Value(t305374), SITE(206977)); t305374; }); });
}
(void)call(G.dress8_6826, undefined, nullptr, uint32_t(0));
return get(G.S43_6810, NM(532), SITE(206978));
}
// oldBest 194826
Value w23779(const Call& c) { Globals& G = *now_; (void)c;     Value i_124300 = c[0]; 
return ({ const Value t305447 = ({ const Value t305445 = ({ const Value t305443 = ({ const Value t305442[] = {i_124300}; call(G.listsOf_5702, undefined, t305442, uint32_t(1)); }); ({ const Value t305444[] = {Value(1.0)}; invoke(t305443, NM(74), SITE(207068), t305444, uint32_t(1)); }); }); ({ const Value t305446[] = {Value(function(w23780, "", 1, {i_124300}, 2))}; invoke(t305445, NM(16), SITE(207069), t305446, uint32_t(1)); }); }); ({ const Value t305448[] = {global(NM(332), SITE(207070))}; invoke(t305447, NM(70), SITE(207071), t305448, uint32_t(1)); }); });
}
// parks 195620
Value w23848(const Call& c) { Globals& G = *now_; (void)c;     Value now5_124405 = c[0]; 
if (truthy(({ const bool t306063 = ((!G.rollSaid_6919 && equal(get(G.S43_6810, NM(1230), SITE(207654)), TX(3063))) && !G.shut2_6825); !t306063 ? Value(t306063) : get(G.S43_6810, NM(2558), SITE(207655)); }))) {
{
double k_124406 = std::fabs(num(({ const Value t306064 = get(get(G.host4_6791, NM(219), SITE(207656)), NM(1992), SITE(207657)); truthy(t306064) ? t306064 : Value(0.0); }))); bool b_124407 = less(get(G.S43_6810, NM(392), SITE(207658)), Value(0.15), 1);
if ((b_124407 && (k_124406 < 0.5))) {
(void)(G.stoodAt_6918 = now5_124405);
} else {
if (((((((!b_124407 && !truthy(G.handOn_6909)) && less(get(G.S43_6810, NM(2027), SITE(207659)), Value(0.05), 0)) && (k_124406 > 1.0)) && (k_124406 < 6.0)) && ((num(now5_124405) - num(G.stoodAt_6918)) < 4000.0)) && !truthy(({ const Value t306067 = get(get(G.host4_6791, NM(219), SITE(207660)), NM(38), SITE(207661)); !truthy(t306067) ? t306067 : Value((({ Value t306066 = ({ const Value t306065 = get(get(G.host4_6791, NM(219), SITE(207662)), NM(1527), SITE(207663)); truthy(t306065) ? t306065 : Value(0.0); }); (num(t306066) * num(get(get(G.host4_6791, NM(219), SITE(207664)), NM(38), SITE(207665)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6919 = true);
(void)({ const Value t306068[] = {glue({call(G.handName_6908, undefined, nullptr, uint32_t(0)), TX(19266)}), TX(2), Value(3600.0)}; call(G.say4_8515, undefined, t306068, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// horn2 195695
Value w23855(const Call& c) { Globals& G = *now_; (void)c;     Value v_124416 = c[0]; 
if (equal(v_124416, G.honking_6933)) {
return undefined;
}
Value none2_124417 = ({ const Value t306108 = v_124416; !truthy(t306108) ? t306108 : ({ Value t306104; t306104 = ({ const Value t306106 = ({ const Value t306105 = G.hornBook_6935; if (t306105.none()) goto L306103; get(t306105, NM(1516), SITE(207697)); }); if (t306106.none()) goto L306103; element(t306106, ({ const Value t306107[] = {get(G.S43_6810, NM(532), SITE(207698))}; call(G.bodyOf_127, undefined, t306107, uint32_t(1)); })); }); L306103: t306104; }); });
if (truthy(({ Value t306110; t306110 = ({ const Value t306111 = none2_124417; if (t306111.none()) goto L306109; get(t306111, NM(39), SITE(207699)); }); L306109: t306110; }))) {
(void)({ const Value t306112[] = {get(none2_124417, NM(39), SITE(207700)), TX(2), Value(2200.0)}; call(G.say4_8515, undefined, t306112, uint32_t(3)); });
}
(void)(G.honking_6933 = v_124416);
(void)({ const Value t306113 = G.host4_6791; ({ const Value t306114[] = {TX(3010), made(SHAPE(1211), {Value(75.0), Value(num(v_124416))})}; invoke(t306113, NM(2539), SITE(207701), t306114, uint32_t(2)); }); });
(void)({ Value t306116; t306116 = ({ const Value t306117 = G.tour_7129; if (t306117.none()) goto L306115; const Value t306118 = get(t306117, NM(1028), SITE(207702)); if (t306118.none()) goto L306115; ({ const Value t306119[] = {v_124416}; call(t306118, t306117, t306119, uint32_t(1)); }); }); L306115: t306116; });
return undefined;
}
// function 195903
Value w23893(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306326[] = {Value(false)}; call(G.walks_6976, undefined, t306326, uint32_t(1)); });
}
// function 195990
Value w23919(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124461 = c[0]; 
return ({ const Value t306411[] = {q2_124461}; call(G.__6783, undefined, t306411, uint32_t(1)); });
}
// function 196028
Value w23931(const Call& c) { (void)c;   const Value e_124472 = c.fn->held_()[0];   
return ({ const Value t306462 = get(e_124472, NM(18), SITE(208002)); ({ const Value t306463[] = {TX(771)}; invoke(t306462, NM(2593), SITE(208003), t306463, uint32_t(1)); }); });
}
// function 196510
Value w24022(const Call& c) { (void)c;   const Value k_124624 = c.fn->held_()[0];  Value q2_124625 = c[0]; 
return Value(equal(element(q2_124625, 0.0), k_124624));
}
// function 197079
Value w24131(const Call& c) { (void)c;      
return f6871(TX(4720), undefined);
}
// function 197380
Value w24203(const Call& c) { (void)c;   const Value on14_124821 = c.fn->held_()[0];  Value l_124826 = c[0]; 
return Value(({ Value t308061 = get(l_124826, NM(80), SITE(209412)); equal(t308061, get(on14_124821, NM(104), SITE(209413))); }));
}
// nextCourse 197565
Value w24214(const Call& c) { Globals& G = *now_; (void)c;     Value id_124839 = c[0]; 
Value i_124840 = ({ const Value t308092 = G.COURSES_5325; ({ const Value t308093[] = {Value(function(w24215, "", 1, {id_124839}, 2))}; invoke(t308092, NM(686), SITE(209450), t308093, uint32_t(1)); }); }); Value l_124841 = ({ const Value t308094 = G.COURSES_5325; ({ const Value t308095[] = {Value(function(w24216, "", 1, {i_124840}, 2))}; invoke(t308094, NM(70), SITE(209451), t308095, uint32_t(1)); }); });
return ({ const Value t308100 = element(l_124841, add(({ const Value t308096 = l_124841; ({ const Value t308097[] = {Value(function(w24217, "", 1, {id_124839}, 2))}; invoke(t308096, NM(686), SITE(209452), t308097, uint32_t(1)); }); }), Value(1.0))); truthy(t308100) ? t308100 : ({ const Value t308098 = G.COURSES_5325; ({ const Value t308099[] = {Value(function(w24218, "", 1, {i_124840}, 2))}; invoke(t308098, NM(208), SITE(209453), t308099, uint32_t(1)); }); }); });
}
// settle4 197783
Value w24258(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t308405[] = {(!truthy(call(G.inMenu_7169, undefined, nullptr, uint32_t(0))) ? null : (truthy(({ const Value t308406 = call(G.things20_7171, undefined, nullptr, uint32_t(0)); ({ const Value t308407[] = {G.beneath2_7191}; invoke(t308406, NM(443), SITE(209657), t308407, uint32_t(1)); }); })) ? G.beneath2_7191 : call(G.first3_7185, undefined, nullptr, uint32_t(0))))}; call(G.point_7181, undefined, t308405, uint32_t(1)); });
(void)(G.beneath2_7191 = null);
return undefined;
}
// chips 198801
Value w24339(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3306), {get(G.CHIP_48, NM(514), SITE(209983)), (equal(get(G.S43_6810, NM(1230), SITE(209986)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(209984)) : get(G.tour_7129, NM(1603), SITE(209985))), ({ Value t308784; t308784 = ({ const Value t308785 = (equal(get(G.S43_6810, NM(1230), SITE(209989)), TX(52)) ? get(G.strip5_6802, NM(1603), SITE(209987)) : get(G.tour_7129, NM(1603), SITE(209988))); if (t308785.none()) goto L308783; get(t308785, NM(1510), SITE(209990)); }); L308783: t308784; }), ({ const Value t308786 = Value(function(w24340, "", 1, {}, 2)); ({ const Value t308787[] = {(equal(get(G.S43_6810, NM(1230), SITE(209991)), TX(52)) ? G.strip5_6802 : G.tour_7129)}; call(t308786, undefined, t308787, uint32_t(1)); }); })});
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w37, "leafwork.js:84 function"},
{(const void*)w48, "roadshape.js:46 function"},
{(const void*)f64, "loads.js:32 strap"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)f118, "traffic.js:336 tail"},
{(const void*)w123, "traffic.js:350 function"},
{(const void*)f127, "traffic.js:377 digs"},
{(const void*)f234, "carpipes.js:42 tube3"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)f312, "carart.js:1520 hatOf"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)f384, "mould.js:20 onThings"},
{(const void*)f453, "germanykit.js:59 cover"},
{(const void*)f514, "germanydom.js:22 cathedral"},
{(const void*)w783, "road.js:263 fuelStop"},
{(const void*)f890, "roadcars.js:75 line10"},
{(const void*)w979, "figure.js:164 function"},
{(const void*)f981, "figure.js:171 at19"},
{(const void*)w1091, "fauna.js:140 function"},
{(const void*)w1110, "fauna.js:189 function"},
{(const void*)f1179, "nature.js:18 tamed"},
{(const void*)w1205, "stationroom.js:81 function"},
{(const void*)w1250, "roadstop.js:29 function"},
{(const void*)w1253, "roadstop.js:34 function"},
{(const void*)w1494, "stationlocal.js:139 function"},
{(const void*)g1539, "stationwild.js:10 panic"}, {(const void*)w1539, "stationwild.js:10 panic"},
{(const void*)g1702, "stationrest.js:49 function"}, {(const void*)w1702, "stationrest.js:49 function"},
{(const void*)g1762, "stationrest.js:74 function"}, {(const void*)w1762, "stationrest.js:74 function"},
{(const void*)w1845, "stationmoon.js:16 function"},
{(const void*)g1900, "stationmoon.js:34 function"}, {(const void*)w1900, "stationmoon.js:34 function"},
{(const void*)f1911, "stationway.js:19 put7"},
{(const void*)w1975, "cloudpaint.js:13 function"},
{(const void*)w2059, "shopwrecks.js:30 function"},
{(const void*)f2332, "roadview.js:408 glareLow"},
{(const void*)w2394, "roadview.js:521 function"},
{(const void*)f2464, "roadview.js:642 pt"},
{(const void*)f2479, "roadview.js:670 face7"},
{(const void*)w2482, "roadview.js:675 function"},
{(const void*)f2822, "nevadaview.js:136 all6"},
{(const void*)f2853, "nevadaland.js:46 at19"},
{(const void*)w3158, "asiaview.js:202 function"},
{(const void*)f3163, "asiaview.js:418 f3"},
{(const void*)f3180, "asiaplaces.js:39 dome3"},
{(const void*)f3188, "asiaplaces.js:55 ranks"},
{(const void*)w3198, "asiaplaces.js:70 function"},
{(const void*)f3201, "asiaplaces.js:76 either3"},
{(const void*)w3211, "asiaplaces.js:102 function"},
{(const void*)w3367, "floridaplaces.js:107 function"},
{(const void*)w3416, "moonlock.js:80 function"},
{(const void*)w3421, "moonstamp.js:42 lay2"},
{(const void*)w3492, "mooncity.js:107 function"},
{(const void*)f3653, "moonsky.js:68 h4"},
{(const void*)f3711, "moonrest.js:31 leg3"},
{(const void*)w3716, "dreamview.js:18 function"},
{(const void*)f3754, "dreamview.js:169 fronts13"}, {(const void*)w3754, "dreamview.js:169 fronts13"},
{(const void*)f3757, "dreamview.js:171 r4"}, {(const void*)w3757, "dreamview.js:171 r4"},
{(const void*)w3826, "japantokyo.js:58 function"},
{(const void*)f3848, "japantokyo.js:113 vend"},
{(const void*)w3906, "japantokyo.js:197 function"},
{(const void*)f3942, "japantowns.js:19 pagoda"},
{(const void*)w4111, "bridges.js:43 function"},
{(const void*)w4159, "earth.js:74 function"},
{(const void*)w4180, "earth.js:84 function"},
{(const void*)w4223, "gorge.js:13 function"},
{(const void*)f4552, "stop.js:20 verge5"},
{(const void*)f4656, "form3.js:159 P32"},
{(const void*)w4691, "form3.js:138 function"},
{(const void*)f4700, "form3.js:174 flat12"},
{(const void*)f4754, "houses.js:35 up6"},
{(const void*)w4755, "houses.js:36 body"},
{(const void*)f4779, "houses.js:58 w"},
{(const void*)f4814, "storypeople.js:36 P15"},
{(const void*)f4918, "gate.js:40 t"},
{(const void*)w4997, "wetland.js:16 function"},
{(const void*)w5052, "skin.js:39 function"},
{(const void*)w5062, "solid.js:9 draw"},
{(const void*)w5084, "solid.js:24 function"},
{(const void*)f5215, "solid.js:120 ink3"},
{(const void*)w5223, "solid.js:135 function"},
{(const void*)w5278, "out.js:81 function"},
{(const void*)w5296, "moonview.js:28 function"},
{(const void*)f5363, "scene.js:194 bone"}, {(const void*)w5363, "scene.js:194 bone"},
{(const void*)w5390, "crash.js:143 function"},
{(const void*)w5418, "ground.js:26 slowed"},
{(const void*)f5486, "board.js:27 gap3"},
{(const void*)w5527, "board.js:140 function"},
{(const void*)w5576, "builder.js:90 function"},
{(const void*)w5628, "builder.js:38 function"},
{(const void*)w5690, "story.js:573 function"},
{(const void*)f5722, "careerroad.js:20 may"}, {(const void*)w5722, "careerroad.js:20 may"},
{(const void*)w5732, "careerroad.js:26 function"},
{(const void*)w5739, "careerroad.js:33 function"},
{(const void*)w5841, "career.js:426 function"},
{(const void*)f5942, "career.js:853 finishLadder"},
{(const void*)f5963, "career.js:902 without4"},
{(const void*)w5998, "career.js:937 function"},
{(const void*)w6009, "career.js:959 view9"},
{(const void*)w6026, "shopyard.js:7 function"},
{(const void*)w6053, "shoprudy.js:33 function"},
{(const void*)w6073, "shoprudy.js:39 function"},
{(const void*)w6095, "shopcar.js:50 function"},
{(const void*)w6267, "shopdrive.js:48 function"},
{(const void*)w6314, "shophome.js:64 function"},
{(const void*)w6503, "shopshed.js:277 at"},
{(const void*)f6568, "shopacts.js:34 brakes"}, {(const void*)w6568, "shopacts.js:34 brakes"},
{(const void*)w6670, "shopvoice.js:30 function"},
{(const void*)w6747, "shopbig.js:41 at"},
{(const void*)w6757, "shopbig.js:54 function"},
{(const void*)f6900, "main.js:612 frameUp"},
{(const void*)w6941, "shim.js:2 function"},
{(const void*)w6958, "units.js:19 of"},
{(const void*)w7001, "draw.js:105 label"},
{(const void*)f7115, "draw.js:297 pos"},
{(const void*)w7206, "dials2.js:100 live"},
{(const void*)w7292, "dials2.js:332 max"},
{(const void*)w7319, "dials2.js:388 function"},
{(const void*)w7347, "dials2.js:454 back"},
{(const void*)w7356, "swaps.js:420 function"},
{(const void*)w7375, "dials.js:45 figs"},
{(const void*)w7440, "dials.js:146 disc"},
{(const void*)w7813, "report.js:13 way"},
{(const void*)w7858, "ready.js:10 parts2"},
{(const void*)w8146, "traffic.js:144 over"},
{(const void*)w8205, "traffic.js:268 back"},
{(const void*)w8251, "traffic.js:345 nose"},
{(const void*)w8284, "traffic.js:414 first"},
{(const void*)w8418, "traffic.js:639 first"},
{(const void*)w8491, "eight.js:271 bonnet"},
{(const void*)w8532, "v12.js:69 dash"},
{(const void*)f8576, "bones.js:23 q2"},
{(const void*)w8635, "carpipes.js:18 function"},
{(const void*)w8778, "young.js:501 rear"},
{(const void*)w8781, "young.js:531 dash"},
{(const void*)w8820, "bikes.js:35 chain"},
{(const void*)w8833, "bikes.js:145 front"},
{(const void*)w8842, "bikes.js:477 bonnet"},
{(const void*)w8900, "street.js:357 dash"},
{(const void*)w8906, "street.js:422 draw"},
{(const void*)w8968, "icons.js:358 bonnet"},
{(const void*)w8980, "icons.js:493 bonnet"},
{(const void*)w9033, "cars3.js:182 front"},
{(const void*)w9087, "cars2.js:203 draw"},
{(const void*)w9168, "hoods.js:54 draw"},
{(const void*)w9198, "hoods.js:91 draw"},
{(const void*)w9245, "room.js:36 function"},
{(const void*)w9267, "room.js:65 function"},
{(const void*)w9371, "blades.js:43 rest"},
{(const void*)w9398, "mould.js:15 grown2"},
{(const void*)w9435, "form.js:44 transform"},
{(const void*)w9468, "waterface.js:5 winter"},
{(const void*)w9609, "germanydom.js:101 warm2"},
{(const void*)w9964, "germanysights.js:177 function"},
{(const void*)w9980, "germanyland.js:21 foothills"},
{(const void*)w10103, "germanylittles.js:48 maytree"},
{(const void*)w10176, "road.js:7 function"},
{(const void*)w10188, "roadkit.js:31 policeAt"},
{(const void*)w10215, "roadside.js:19 signOff"},
{(const void*)w10263, "roadside.js:114 function"},
{(const void*)w10328, "townside.js:59 edge8"},
{(const void*)w10483, "roaddrivers.js:81 at"},
{(const void*)w10508, "roadfast.js:54 run"},
{(const void*)w10632, "roadroom.js:13 constructor"},
{(const void*)w10718, "roadhand.js:130 function"},
{(const void*)w10776, "roadcount.js:55 weekday"},
{(const void*)f10820, "traffic.js:101 far8"},
{(const void*)w11038, "figure.js:59 guitar"},
{(const void*)w11064, "figure.js:85 wipe"},
{(const void*)w11091, "figure.js:112 scratch"},
{(const void*)w11106, "figure.js:128 over"},
{(const void*)w11169, "roadbeasts.js:31 function"},
{(const void*)w11202, "stationroom.js:24 function"},
{(const void*)g11209, "stationroom.js:28 visit"}, {(const void*)w11209, "stationroom.js:28 visit"},
{(const void*)w11212, "stationroom.js:42 scare"},
{(const void*)w11235, "stationkinds.js:44 function"},
{(const void*)w11294, "roadstop.js:121 function"},
{(const void*)f11308, "roadstop.js:134 at19"},
{(const void*)w11367, "stationlocal.js:27 function"},
{(const void*)g11372, "stationlocal.js:35 function"}, {(const void*)w11372, "stationlocal.js:35 function"},
{(const void*)g11414, "stationplays.js:77 function"}, {(const void*)w11414, "stationplays.js:77 function"},
{(const void*)g11431, "stationplays.js:89 function"}, {(const void*)w11431, "stationplays.js:89 function"},
{(const void*)g11451, "stationplays.js:102 function"}, {(const void*)w11451, "stationplays.js:102 function"},
{(const void*)w11468, "stationplays.js:112 function"},
{(const void*)w11497, "stationplays.js:127 function"},
{(const void*)w11592, "stationlife.js:140 run"},
{(const void*)w11610, "stationlife.js:160 function"},
{(const void*)w11728, "stationlife.js:263 flowers"},
{(const void*)w11787, "roadherd.js:17 function"},
{(const void*)w11823, "shopthings.js:1 ENGINES"},
{(const void*)w11844, "shopthings.js:1 drainer"},
{(const void*)w11879, "shopthings.js:1 vice"},
{(const void*)w11943, "cloudpaint.js:197 function"},
{(const void*)w12101, "wild.js:93 function"},
{(const void*)w12102, "wild.js:94 function"},
{(const void*)w12280, "shopthings.js:119 function"},
{(const void*)w12337, "shopwrecks.js:79 pen3"},
{(const void*)w12424, "roaddust.js:84 paint"},
{(const void*)w12502, "roadview.js:70 firm"},
{(const void*)w12600, "alpssights.js:53 fivetowers"},
{(const void*)w12707, "alpsland.js:24 function"},
{(const void*)w12755, "alpsregions.js:16 species"},
{(const void*)w12813, "alpslittles.js:70 bikers"},
{(const void*)w12831, "alps.js:23 rock"},
{(const void*)w12873, "nevadaview.js:22 flick2"},
{(const void*)w13098, "nevadaland.js:181 function"},
{(const void*)w13108, "nevadaregions.js:8 only2"},
{(const void*)w13430, "nevadalittles.js:161 function"},
{(const void*)w13470, "nevadacity.js:22 function"},
{(const void*)w13856, "africamarket.js:10 tomatoes"},
{(const void*)w13897, "africamarket.js:40 function"},
{(const void*)w14003, "asiaview.js:216 foot4"},
{(const void*)w14037, "asiaview.js:300 sampans"},
{(const void*)w14255, "africaplaces.js:28 flats"},
{(const void*)w14269, "africaplaces.js:130 whales"},
{(const void*)w14379, "africa.js:27 strand"},
{(const void*)w14383, "africa.js:32 byCape"},
{(const void*)w14424, "africa.js:169 dry"},
{(const void*)f14494, "asiabazaar.js:76 r4"},
{(const void*)w14508, "asia.js:9 flat7"},
{(const void*)w14544, "asia.js:104 species"},
{(const void*)w14573, "floridaview.js:28 seaoats"},
{(const void*)w14667, "floridaview.js:226 guardtower"},
{(const void*)w14669, "floridaview.js:228 volley"},
{(const void*)w14674, "floridaview.js:232 surfers"},
{(const void*)w14721, "floridaview.js:281 cattle"},
{(const void*)w14846, "floridaplaces.js:209 function"},
{(const void*)w14869, "floridaplaces.js:231 function"},
{(const void*)w14882, "floridaplaces.js:240 function"},
{(const void*)w14909, "floridaplaces.js:274 coffeewindow"},
{(const void*)w14940, "floridacity.js:23 function"},
{(const void*)w14951, "floridacity.js:43 front3"},
{(const void*)w14959, "floridacity.js:53 function"},
{(const void*)w14989, "florida.js:51 function"},
{(const void*)w15008, "florida.js:84 function"},
{(const void*)w15081, "moonstamp.js:18 disc"},
{(const void*)w15162, "moontown.js:59 hoop"},
{(const void*)f15286, "mooncity.js:242 half6"},
{(const void*)w15345, "moonlockview.js:123 lockFolk"},
{(const void*)f15356, "moonsights.js:10 arc2"},
{(const void*)w15388, "moonstation.js:34 rock"},
{(const void*)w15436, "dreamview.js:99 c4"},
{(const void*)w15581, "japankit.js:110 season3"},
{(const void*)w15654, "japantowns.js:10 komainu"},
{(const void*)w15718, "japanplaces.js:53 pleasureship"},
{(const void*)w15734, "japanplaces.js:71 noticeboard"},
{(const void*)w15764, "japanroad.js:6 solid2"},
{(const void*)w15833, "japanlittles.js:87 cyclepark"},
{(const void*)w15846, "japanlittles.js:98 potplants"},
{(const void*)w15858, "japanlittles.js:110 drummers"},
{(const void*)w15938, "japan.js:6 N35"},
{(const void*)w15961, "japan.js:55 species"},
{(const void*)w16032, "stamps.js:24 function"},
{(const void*)w16073, "coarse.js:8 rowOf2"},
{(const void*)w16097, "earth.js:37 fanned"},
{(const void*)w16193, "steam.js:4 vents2"},
{(const void*)w16254, "fans.js:25 of2"},
{(const void*)w16259, "sites.js:15 function"},
{(const void*)w16267, "sites.js:24 wall"},
{(const void*)w16303, "sites.js:71 function"},
{(const void*)w16360, "sites.js:144 bamboo"},
{(const void*)w16393, "sites.js:213 build"},
{(const void*)w16438, "canyon.js:10 ridge7"},
{(const void*)w16505, "moon.js:19 share7"},
{(const void*)w16517, "moon.js:30 plain"},
{(const void*)f16617, "moon.js:127 half6"},
{(const void*)w16632, "moon.js:133 function"},
{(const void*)f16635, "moon.js:135 U2"},
{(const void*)w16677, "moon.js:157 function"},
{(const void*)f16758, "moon.js:224 quad2"},
{(const void*)f16767, "moon.js:238 F6"},
{(const void*)w16899, "gate.js:8 gateOf"},
{(const void*)w16907, "tokyo.js:4 function"},
{(const void*)w16912, "skyline.js:5 asia"},
{(const void*)w16952, "scene.js:54 left_"},
{(const void*)w16985, "scene.js:112 colsOf"},
{(const void*)w17150, "scene.js:292 C7"},
{(const void*)f17169, "scene.js:305 e"},
{(const void*)w17183, "scene.js:321 function"},
{(const void*)w17325, "pen.js:14 mix11"},
{(const void*)w17351, "pen.js:42 function"},
{(const void*)w17361, "skin.js:6 function"},
{(const void*)w17392, "out.js:18 quad"},
{(const void*)w17484, "mirror.js:24 end"},
{(const void*)w17609, "yard.js:42 paint"},
{(const void*)w17703, "hall.js:7 after"},
{(const void*)w17739, "view.js:37 sure"},
{(const void*)w17861, "cab.js:47 tone"},
{(const void*)w17891, "glass.js:14 set"},
{(const void*)w17977, "scene.js:144 gap"},
{(const void*)f18091, "scene.js:603 T6"}, {(const void*)w18091, "scene.js:603 T6"},
{(const void*)w18148, "crash.js:87 function"},
{(const void*)w18331, "garage.js:44 open"},
{(const void*)w18337, "garage.js:51 function"},
{(const void*)w18565, "evening.js:117 show"},
{(const void*)w18655, "crowd.js:270 function"},
{(const void*)w18697, "surroundlife.js:27 function"},
{(const void*)w18812, "surroundlife.js:148 function"},
{(const void*)w19001, "surround.js:136 function"},
{(const void*)w19029, "surround.js:162 function"},
{(const void*)w19042, "surround.js:166 function"},
{(const void*)w19145, "station.js:53 scene"},
{(const void*)g19158, "station.js:87 live_"}, {(const void*)w19158, "station.js:87 live_"},
{(const void*)w19309, "announcer.js:69 news2"},
{(const void*)w19366, "announcer.js:117 idle"},
{(const void*)w19439, "stage.js:148 function"},
{(const void*)w19471, "venue.js:47 lie"},
{(const void*)w19473, "venue.js:50 seen"},
{(const void*)w19484, "venue.js:64 dry"},
{(const void*)w19618, "roaddock.js:13 bayOf"},
{(const void*)w19760, "tour.js:5 function"},
{(const void*)w19806, "tour.js:85 hold"},
{(const void*)w19862, "tour.js:245 car"},
{(const void*)w19958, "hello.js:32 function"},
{(const void*)w19978, "hello.js:46 key"},
{(const void*)w20066, "track.js:19 k"},
{(const void*)w20071, "others.js:10 weight"},
{(const void*)w20072, "others.js:12 constructor"},
{(const void*)w20132, "heat.js:98 function"},
{(const void*)w20189, "story.js:106 ask"},
{(const void*)w20211, "story.js:140 tease"},
{(const void*)w20427, "story.js:516 function"},
{(const void*)w20470, "career.js:84 a"},
{(const void*)w20612, "career.js:462 win"},
{(const void*)w20732, "career.js:563 finance"},
{(const void*)w20750, "career.js:581 part"},
{(const void*)w20796, "career.js:637 waydrop"},
{(const void*)w20813, "career.js:652 weekSum"},
{(const void*)w21006, "career.js:1052 function"},
{(const void*)w21096, "careerrun.js:99 function"},
{(const void*)w21317, "shopollie.js:77 function"},
{(const void*)w21484, "shopdrive.js:1 state"},
{(const void*)w21489, "shopdrive.js:6 mixc17"},
{(const void*)w21532, "shophome.js:6 fits2"},
{(const void*)w21631, "shophome.js:134 at"},
{(const void*)w21662, "shophome.js:146 function"},
{(const void*)w21668, "shopshed.js:5 S37"},
{(const void*)w21763, "shopshed.js:115 play"},
{(const void*)w21860, "shoplife.js:24 function"},
{(const void*)w21861, "shoplife.js:24 at"},
{(const void*)w22011, "shopsound.js:30 new_"},
{(const void*)w22012, "shopsound.js:30 function"},
{(const void*)w22075, "shop.js:56 back"},
{(const void*)w22076, "shop.js:56 w"},
{(const void*)w22256, "shopbig.js:38 sec6"},
{(const void*)w22264, "shopbig.js:57 function"},
{(const void*)w22331, "firstplaces.js:36 live"},
{(const void*)w22334, "firstplaces.js:43 topAt"},
{(const void*)w22335, "firstplaces.js:47 cloth3"},
{(const void*)w22406, "firstplaces.js:163 function"},
{(const void*)w22527, "tin.js:12 function"},
{(const void*)w22562, "tin.js:77 function"},
{(const void*)w22598, "lastweek.js:26 count"},
{(const void*)w22718, "weekcard.js:112 function"},
{(const void*)w23043, "storyart.js:132 function"},
{(const void*)w23074, "storyart.js:144 live"},
{(const void*)w23130, "storyart.js:182 function"},
{(const void*)w23159, "storyart.js:191 function"},
{(const void*)w23220, "storyart.js:214 bolts"},
{(const void*)w23441, "roadcards.js:77 function"},
{(const void*)w23458, "roadcards.js:85 tow"},
{(const void*)w23466, "roadcards.js:96 over"},
{(const void*)w23492, "roadcards.js:114 bake"},
{(const void*)w23596, "careerview.js:158 words"},
{(const void*)w23693, "careerview.js:264 function"},
{(const void*)w23708, "careerview.js:271 function"},
{(const void*)w23732, "storyvoice.js:24 function"},
{(const void*)w23752, "main.js:43 function"},
{(const void*)w23758, "main.js:58 mineNow"},
{(const void*)w23779, "main.js:113 oldBest"},
{(const void*)w23848, "main.js:275 parks"},
{(const void*)w23855, "main.js:280 horn2"},
{(const void*)w23893, "main.js:303 function"},
{(const void*)w23919, "main.js:315 function"},
{(const void*)w23931, "main.js:320 function"},
{(const void*)w24022, "main.js:425 function"},
{(const void*)w24131, "main.js:518 function"},
{(const void*)w24203, "main.js:559 function"},
{(const void*)w24214, "main.js:587 nextCourse"},
{(const void*)w24258, "main.js:627 settle4"},
{(const void*)w24339, "main.js:810 chips"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
