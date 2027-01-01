#include "game.hpp"
// rear 11478
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9324 = c.fn->held_()[0]; const Value low9_9328 = c.fn->held_()[1]; const double w_9327 = num(c.fn->held_()[2]); const Value near15_9331 = c.fn->held_()[3]; const Value s2_9325 = c.fn->held_()[4];  Value P15_9333 = c[0]; 
(void)({ const Value t1060 = P15_9333; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9324, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9333, Value(({ Value t1063 = element(get(q2_9324, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9324, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9328) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9324, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9333); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9324, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9327 - 5.0)); })); t1064->push(near15_9331); spread(t1064, (truthy(get(q2_9324, NM(144), SITE(507))) ? listed({add(element(get(q2_9324, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9324, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9324, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9333; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9325}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9334 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9324, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9334) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9333); spread(t1076, get(q2_9324, NM(151), SITE(510))); const Value t1076r = call(G.bump_7235, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9333, ({ const Value t1078[] = {s2_9325}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9324, P15_9333}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9333, s2_9325, ({ const Value t1079 = get(q2_9324, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9324, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9334); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9333); spread(t1081, get(q2_9324, NM(151), SITE(513))); const Value t1081r = call(G.bump_7235, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9324, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9324, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9335 = element(t1083, 0.0); Value r4_9336 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9333, x_9335, Value((num(low9_9328) - 0.4)), r4_9336}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9324, NM(154), SITE(516)))) {
{
Value v_9337 = get(q2_9324, NM(154), SITE(517)); Value d_9338 = ({ Arr* t1085 = array(1); spread(t1085, v_9337); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9337, 0.0); Value t1089 = ({ Value t1087 = element(v_9337, 2.0); add(t1087, ({ const Value t1086 = element(v_9337, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9333, d_9338, t1088, t1089, get(q2_9324, NM(155), SITE(518))); });
if (!equal(get(q2_9324, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9339 = add(element(v_9337, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9339; less(t1091, Value((num(element(v_9337, 2.0)) - 4.0)), 0); }); (void)(y_9339 = add(y_9339, Value(4.2)))) {
(void)({ const Value t1092 = P15_9333; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9337, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9339}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9337, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9339}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9324, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9333; ({ const Value t1097[] = {glue({TX(122), add(element(v_9337, 0.0), Value(1.0)), TX(69), Value((num(element(v_9337, 1.0)) * 0.62)), TX(1), add(element(v_9337, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9324; ({ const Value t1099[] = {P15_9333}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9324, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9333); spread(t1100, get(q2_9324, NM(136), SITE(525))); const Value t1100r = call(G.plate_7236, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9333; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9325}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9324; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9333, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// digs 13747
Value f127(Value P15_9425, double back6_9426) { Globals& G = *now_; 
{
Value t_9430 = ({ const Value t1493[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx3_445, undefined, t1493, uint32_t(5)); });
(void)({ const Value t1494 = P15_9425; ({ const Value t1495[] = {t_9430, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t1494, NM(129), SITE(699), t1495, uint32_t(2)); }); });
{ double y_9431 = 122.0;
for (; (y_9431 < 190.0); (void)(y_9431 = (y_9431 + 10.0))) {
(void)({ const Value t1497 = P15_9425; ({ const Value t1498[] = {glue({TX(133), Value(y_9431), TX(134), Value(y_9431)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t1497, NM(128), SITE(700), t1498, uint32_t(4)); }); });
} }
}
(void)({ const Value t1499 = P15_9425; ({ const Value t1500[] = {({ const Value t1501[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx3_445, undefined, t1501, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t1499, NM(116), SITE(701), t1500, uint32_t(2)); }); });
(void)({ const Value t1502 = P15_9425; ({ const Value t1503[] = {({ const Value t1504[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx3_445, undefined, t1504, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t1502, NM(116), SITE(702), t1503, uint32_t(2)); }); });
Value b_9427 = (truthy(back6_9426) ? ({ const Value t1505[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx3_445, undefined, t1505, uint32_t(5)); }) : ({ const Value t1506[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx3_445, undefined, t1506, uint32_t(5)); }));
(void)({ const Value t1507 = P15_9425; ({ const Value t1508[] = {b_9427, TX(120)}; invoke(t1507, NM(116), SITE(703), t1508, uint32_t(2)); }); });
(void)({ const Value t1509 = P15_9425; ({ const Value t1510[] = {b_9427, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1509, NM(127), SITE(704), t1510, uint32_t(4)); }); });
(void)({ const Value t1511 = P15_9425; ({ const Value t1512[] = {b_9427, Value(0.7), TX(123), Value(0.7)}; invoke(t1511, NM(117), SITE(705), t1512, uint32_t(4)); }); });
double x_9428 = (truthy(back6_9426) ? (-1.0) : 1.0); Value c2_9429 = ({ const Value t1513[] = {Value(Jmin((x_9428 * 16.0), (x_9428 * 92.0))), Value(236.0), Value(Jmax((x_9428 * 16.0), (x_9428 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx3_445, undefined, t1513, uint32_t(5)); });
(void)({ const Value t1514 = P15_9425; ({ const Value t1515[] = {c2_9429, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t1514, NM(116), SITE(706), t1515, uint32_t(2)); }); });
(void)({ const Value t1516[] = {P15_9425, ({ const Value t1517[] = {Value(Jmin((x_9428 * 22.0), (x_9428 * 86.0))), Value(242.0), Value(Jmax((x_9428 * 22.0), (x_9428 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx3_445, undefined, t1517, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one_488, undefined, t1516, uint32_t(5)); });
if (truthy(back6_9426)) {
{
(void)({ const Value t1518[] = {P15_9425, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents_508, undefined, t1518, uint32_t(6)); });
(void)({ const Value t1519 = P15_9425; ({ const Value t1520[] = {({ const Value t1521[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx3_445, undefined, t1521, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t1519, NM(116), SITE(707), t1520, uint32_t(3)); }); });
}
} else {
{
Value a2_9432 = TX(135);
(void)({ const Value t1522 = P15_9425; ({ const Value t1523[] = {a2_9432, TX(120)}; invoke(t1522, NM(116), SITE(708), t1523, uint32_t(2)); }); });
(void)({ const Value t1524 = P15_9425; ({ const Value t1525[] = {a2_9432, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1524, NM(127), SITE(709), t1525, uint32_t(4)); }); });
(void)({ const Value t1526 = P15_9425; ({ const Value t1527[] = {a2_9432, Value(0.6), TX(123), Value(0.6)}; invoke(t1526, NM(117), SITE(710), t1527, uint32_t(4)); }); });
(void)({ const Value t1528 = P15_9425; ({ const Value t1529[] = {TX(136), Value(5.0), TX(128), Value(1.0)}; invoke(t1528, NM(117), SITE(711), t1529, uint32_t(4)); }); });
Value k_9433 = ({ const Value t1530[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_444, undefined, t1530, uint32_t(4)); });
(void)({ const Value t1531 = P15_9425; ({ const Value t1532[] = {k_9433, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t1531, NM(116), SITE(712), t1532, uint32_t(2)); }); });
(void)({ const Value t1533 = P15_9425; ({ const Value t1534[] = {k_9433, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t1533, NM(127), SITE(713), t1534, uint32_t(4)); }); });
{ double i_9434 = 0.0;
for (; (i_9434 < 5.0); (i_9434 = (i_9434 + 1.0))) {
(void)({ const Value t1536 = P15_9425; ({ const Value t1537[] = {({ const Value t1538[] = {listed({Value(((-58.0) + (i_9434 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_9434 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_9434 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_9434 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_444, undefined, t1538, uint32_t(4)); }), TX(128)}; invoke(t1536, NM(116), SITE(714), t1537, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 13778
Value w129(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9435 = c.fn->held_()[0];   
(void)({ const Value t1565 = P15_9435; ({ const Value t1566[] = {({ const Value t1567[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx3_445, undefined, t1567, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t1565, NM(116), SITE(722), t1566, uint32_t(2)); }); });
return undefined;
}
// function 19249
Value w162(const Call& c) { (void)c;     Value l_9670 = c[0]; 
return Value(less(lengthOf(l_9670, SITE(1012)), Value(2.0), 1));
}
// Y 19434
double f177(double r4_9832, Value high4_9786, double cm_9789) { 
return (num(high4_9786) - (r4_9832 * cm_9789));
}
// by3 23529
Value f249(Value q2_10423, Value x_10424) { 
return ({ const Value t3459 = ({ const Value t3458 = q2_10423; !truthy(t3458) ? t3458 : Value(!truthy(get(q2_10423, NM(209), SITE(1788)))); }); !truthy(t3459) ? t3459 : Value((std::fabs((num(get(q2_10423, NM(7), SITE(1789))) - num(x_10424))) < 5.0)); });
}
// function 23814
Value w276(const Call& c) { (void)c;     Value t_10629 = c[0]; 
return ({ const Value t3837 = t_10629; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// sides 37309
Value f368(Value i_11211, Value C7_11212, Value P15_11213, Value O2_11214) { Globals& G = *now_; 
Value q2_11215 = element(G.SIDES_971, i_11211);
if (!truthy(q2_11215)) {
return null;
}
double s2_11216 = (equal(get(C7_11212, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near15_11217 = ({ const Value t5764[] = {P15_11213, O2_11214, Value(s2_11216), get(q2_11215, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11218 = ({ const Value t5766 = get(q2_11215, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11213, O2_11214, Value((-s2_11216)), (equal(get(q2_11215, NM(57), SITE(3475)), TX(472)) ? get(q2_11215, NM(450), SITE(3473)) : get(q2_11215, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near15_11217, far8_11218, Value(function(w373, "clip", 2, {q2_11215, near15_11217, Value(s2_11216), far8_11218}, 0)), Value(function(w374, "draw", 1, {near15_11217, far8_11218, q2_11215, P15_11213}, 0))});
}
// function 39271
Value w440(const Call& c) { (void)c;     Value a2_11687 = c[0]; Value b_11688 = c[1]; 
return Value(({ const double t6472 = ({ Value t6470 = element(a2_11687, 0.0); (num(t6470) - num(element(b_11688, 0.0))); }); truthy(t6472) ? t6472 : ({ Value t6471 = element(a2_11687, 1.0); (num(t6471) - num(element(b_11688, 1.0))); }); }));
}
// moveTo 39488
Value w460(const Call& c) { (void)c; Value self = c.self;  Box* cur_11750 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1]; Box* subs_11749 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11802 = c[0]; Value y_11803 = c[1]; 
(void)(cur_11750->v = null);
(void)f454(self, x_11802, y_11803, undefined, cur_11750, subs_11749, M7_11748);
(void)({ const Value t6616 = get(own9_11747, NM(326), SITE(4144)); ({ const Value t6617[] = {self, x_11802, y_11803}; invoke(t6616, NM(516), SITE(4145), t6617, uint32_t(3)); }); });
return undefined;
}
// r4 41552
Value f571(double n4_12722, double i_12714) { Globals& G = *now_; 
return ({ const Value t8288[] = {Value(i_12714), Value(n4_12722), Value(31.0)}; call(G.hash_268, undefined, t8288, uint32_t(3)); });
}
// man4 44524
Value f614(double x_13085, double q2_13086, double up6_13087, Value P15_13050, Value a2_13051, Value b_13052, Value seed2_13056, Value K2_13049, Value L5_13058, double on14_13060) { Globals& G = *now_; if (missing(up6_13087)) up6_13087 = 0.5; 
double t_13088 = (1.6 + (0.16 * num(f609(q2_13086, 3.0, seed2_13056)))); double y_13089 = (-0.35);
(void)({ Value t9253; t9253 = ({ const Value t9254 = P15_13050; const Value t9255 = get(t9254, NM(349), SITE(5757)); if (t9255.none()) goto L9252; ({ const Value t9256[] = {add(a2_13051, Value(x_13085)), add(add(b_13052, Value(y_13089)), Value(t_13088)), Value(0.125), f610(G.SKIN2_1366, up6_13087, K2_13049, L5_13058, on14_13060), Value(false)}; call(t9255, t9254, t9256, uint32_t(5)); }); }); L9252: t9253; });
if (!truthy(get(P15_13050, NM(349), SITE(5758)))) {
(void)f613((x_13085 - 0.11), ((y_13089 + t_13088) - 0.12), Value(0.22), 0.24, G.SKIN2_1366, up6_13087, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
}
(void)f613((x_13085 - 0.22), (y_13089 + 0.72), Value(0.44), (t_13088 - 0.88), ({ Value t9257 = G.CLOTH2_1362; element(t9257, double(i32((num(f609(q2_13086, 4.0, seed2_13056)) * 6.0)) | i32(0.0))); }), up6_13087, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
(void)f613((x_13085 - 0.16), Jmax(0.0, y_13089), Value(0.32), (0.72 - Jmax(0.0, (-y_13089))), G.DARK5_1365, up6_13087, P15_13050, a2_13051, b_13052, K2_13049, L5_13058, on14_13060);
return undefined;
}
// function 48806
Value w697(const Call& c) { (void)c;   const Value high4_13533 = c.fn->held_()[0]; Box* a2_13704 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13531 = c.fn->held_()[2]; const double m3_13522 = num(c.fn->held_()[3]); const Value X_13520 = c.fn->held_()[4]; const Value E2_13528 = c.fn->held_()[5]; const Value H7_13526 = c.fn->held_()[6]; const Value G22_13527 = c.fn->held_()[7];  Value u_13706 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13704->v, u_13706), humps_13531, m3_13522, X_13520, E2_13528, H7_13526, G22_13527), 1.0))));
}
// function 48853
Value w706(const Call& c) { (void)c;   const Value c2_13502 = c.fn->held_()[0]; Box* owners_13460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13734 = c[0]; 
return f780(c2_13502, element(q2_13734, 0.0), owners_13460, seed2_13433, REG_13436, journeys9_13443, JOURNEYS_13437);
}
// over6 50436
Value f874(Value c2_14612, Value o_14613, Value x_14614, double y_14615, double m3_14616, double a2_14617, Value dark5_14618, Value time_14619, Value art2_14620, Value line10_14621, Value tone3_14622) { Globals& G = *now_; 
if (!truthy(({ const Value t12060 = ({ const Value t12059 = ({ const Value t12058 = ({ const Value t12057 = ({ const Value t12056 = ({ const Value t12055 = get(o_14613, NM(823), SITE(7768)); truthy(t12055) ? t12055 : get(o_14613, NM(348), SITE(7769)); }); truthy(t12056) ? t12056 : get(o_14613, NM(390), SITE(7770)); }); truthy(t12057) ? t12057 : get(o_14613, NM(822), SITE(7771)); }); truthy(t12058) ? t12058 : get(o_14613, NM(824), SITE(7772)); }); truthy(t12059) ? t12059 : Value(less(get(o_14613, NM(805), SITE(7773)), Value(0.0), 1)); }); truthy(t12060) ? t12060 : get(o_14613, NM(32), SITE(7774)); }))) {
return undefined;
}
Value q2_14623 = (truthy(art2_14620) ? null : get(({ Value t12061 = get(o_14613, NM(152), SITE(7775)); f852(t12061, get(o_14613, NM(148), SITE(7776))); }), NM(149), SITE(7777))); double mid6_14624 = (truthy(art2_14620) ? (num(({ Value t12062 = get(art2_14620, NM(166), SITE(7778)); add(t12062, get(art2_14620, NM(394), SITE(7779))); })) / 2.0) : 0.0); double w_14625 = (1.0 / m3_14616);
(void)({ const Value t12063 = c2_14612; invoke(t12063, NM(35), SITE(7780), nullptr, uint32_t(0)); });
(void)({ const Value t12064 = c2_14612; ({ const Value t12065[] = {x_14614, Value(y_14615)}; invoke(t12064, NM(187), SITE(7781), t12065, uint32_t(2)); }); });
(void)({ const Value t12066 = c2_14612; ({ const Value t12067[] = {Value((-a2_14617))}; invoke(t12066, NM(279), SITE(7782), t12067, uint32_t(1)); }); });
(void)({ const Value t12068 = c2_14612; ({ const Value t12069[] = {Value((num(get(o_14613, NM(370), SITE(7783))) * m3_14616)), Value((-m3_14616))}; invoke(t12068, NM(188), SITE(7784), t12069, uint32_t(2)); }); });
(void)({ const Value t12070 = c2_14612; ({ const Value t12071[] = {Value((-mid6_14624)), Value(0.0)}; invoke(t12070, NM(187), SITE(7785), t12071, uint32_t(2)); }); });
(void)({ const Value t12073 = ({ const Value t12072 = TX(225); set(c2_14612, NM(325), t12072, SITE(7786)); t12072; }); set(c2_14612, NM(303), t12073, SITE(7787)); t12073; });
if (truthy(({ const Value t12075 = art2_14620; !truthy(t12075) ? t12075 : ({ const Value t12074 = get(o_14613, NM(823), SITE(7788)); truthy(t12074) ? t12074 : get(o_14613, NM(348), SITE(7789)); }); }))) {
{
Value x02_14627 = add(({ Value t12076 = get(element(get(art2_14620, NM(236), SITE(7790)), 0.0), NM(7), SITE(7791)); add(t12076, get(element(get(art2_14620, NM(236), SITE(7792)), 0.0), NM(61), SITE(7793))); }), Value(0.16)); double x12_14628 = (({ Value t12078 = get(({ Value t12077 = get(art2_14620, NM(236), SITE(7794)); element(t12077, (num(lengthOf(get(art2_14620, NM(236), SITE(7795)), SITE(7796))) - 1.0)); }), NM(7), SITE(7797)); (num(t12078) - num(get(element(get(art2_14620, NM(236), SITE(7798)), 0.0), NM(61), SITE(7799)))); }) - 0.16); double L5_14629 = (x12_14628 - num(x02_14627)); double h4_14630 = Jmin(0.62, (num(get(art2_14620, NM(42), SITE(7800))) * 0.47)); bool light5_14631 = less(({ const Value t12080 = ({ const Value t12079[] = {get(o_14613, NM(193), SITE(7801))}; call(G.hexOf_1607, undefined, t12079, uint32_t(1)); }); ({ const Value t12081[] = {Value(function(w875, "", 2, {}, 2))}; invoke(t12080, NM(132), SITE(7802), t12081, uint32_t(1)); }); }), Value(400.0), 1); Value col_14632 = ({ const Value t12082 = get(o_14613, NM(821), SITE(7803)); truthy(t12082) ? t12082 : (light5_14631 ? TX(743) : TX(730)); });
(void)({ const Value t12084 = ({ const Value t12083[] = {col_14632}; call(tone3_14622, undefined, t12083, uint32_t(1)); }); set(c2_14612, NM(27), t12084, SITE(7804)); t12084; });
(void)({ const double t12085 = 0.92; set(c2_14612, NM(30), Value(t12085), SITE(7805)); t12085; });
(void)({ const Value t12086 = c2_14612; invoke(t12086, NM(119), SITE(7806), nullptr, uint32_t(0)); });
if (truthy(get(o_14613, NM(348), SITE(7807)))) {
{
(void)({ const Value t12087 = c2_14612; ({ const Value t12088[] = {Value((num(x02_14627) - 0.1)), Value((h4_14630 + 0.02))}; invoke(t12087, NM(326), SITE(7808), t12088, uint32_t(2)); }); });
(void)({ const Value t12089 = c2_14612; ({ const Value t12090[] = {Value((x12_14628 + 0.1)), Value((h4_14630 + 0.05))}; invoke(t12089, NM(276), SITE(7809), t12090, uint32_t(2)); }); });
(void)({ const Value t12091 = c2_14612; ({ const Value t12092[] = {Value((x12_14628 + 0.1)), Value((h4_14630 + 0.13))}; invoke(t12091, NM(276), SITE(7810), t12092, uint32_t(2)); }); });
(void)({ const Value t12093 = c2_14612; ({ const Value t12094[] = {add(x02_14627, Value(0.1)), Value((h4_14630 + 0.14))}; invoke(t12093, NM(276), SITE(7811), t12094, uint32_t(2)); }); });
(void)({ const Value t12095 = c2_14612; ({ const Value t12096[] = {Value((num(x02_14627) - 0.1)), Value((h4_14630 + 0.24))}; invoke(t12095, NM(276), SITE(7812), t12096, uint32_t(2)); }); });
(void)({ const Value t12097 = c2_14612; invoke(t12097, NM(277), SITE(7813), nullptr, uint32_t(0)); });
(void)({ const Value t12098 = c2_14612; ({ const Value t12099[] = {add(x02_14627, Value(0.06)), Value(0.27), Value((L5_14629 - 0.12)), Value(0.1)}; invoke(t12098, NM(120), SITE(7814), t12099, uint32_t(4)); }); });
}
} else {
if (equal(get(o_14613, NM(823), SITE(7815)), Value(1.0))) {
{
(void)({ const Value t12100 = c2_14612; ({ const Value t12101[] = {x02_14627, Value((h4_14630 - 0.2))}; invoke(t12100, NM(326), SITE(7816), t12101, uint32_t(2)); }); });
(void)({ const Value t12102 = c2_14612; ({ const Value t12103[] = {add(x02_14627, Value((L5_14629 * 0.46))), Value((h4_14630 - 0.06))}; invoke(t12102, NM(276), SITE(7817), t12103, uint32_t(2)); }); });
(void)({ const Value t12104 = c2_14612; ({ const Value t12105[] = {add(x02_14627, Value((L5_14629 * 0.4))), Value((h4_14630 + 0.05))}; invoke(t12104, NM(276), SITE(7818), t12105, uint32_t(2)); }); });
(void)({ const Value t12106 = c2_14612; ({ const Value t12107[] = {Value(x12_14628), Value((h4_14630 + 0.02))}; invoke(t12106, NM(276), SITE(7819), t12107, uint32_t(2)); }); });
(void)({ const Value t12108 = c2_14612; ({ const Value t12109[] = {add(x02_14627, Value((L5_14629 * 0.56))), Value((h4_14630 - 0.1))}; invoke(t12108, NM(276), SITE(7820), t12109, uint32_t(2)); }); });
(void)({ const Value t12110 = c2_14612; ({ const Value t12111[] = {add(x02_14627, Value((L5_14629 * 0.62))), Value((h4_14630 - 0.17))}; invoke(t12110, NM(276), SITE(7821), t12111, uint32_t(2)); }); });
(void)({ const Value t12112 = c2_14612; invoke(t12112, NM(277), SITE(7822), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_14613, NM(823), SITE(7823)), Value(2.0))) {
{ double i_14635 = 0.0;
for (; (i_14635 < 4.0); (i_14635 = (i_14635 + 1.0))) {
{
Value X_14636 = ({ Value t12114 = add(x02_14627, Value(0.05)); add(t12114, Value((i_14635 * 0.2))); });
(void)({ const Value t12115 = c2_14612; ({ const Value t12116[] = {X_14636, Value((h4_14630 - 0.24))}; invoke(t12115, NM(326), SITE(7824), t12116, uint32_t(2)); }); });
(void)({ const Value t12117 = c2_14612; ({ const Value t12118[] = {add(X_14636, Value(0.1)), Value((h4_14630 - 0.24))}; invoke(t12117, NM(276), SITE(7825), t12118, uint32_t(2)); }); });
(void)({ const Value t12119 = c2_14612; ({ const Value t12120[] = {add(X_14636, Value(0.3)), Value((h4_14630 + 0.06))}; invoke(t12119, NM(276), SITE(7826), t12120, uint32_t(2)); }); });
(void)({ const Value t12121 = c2_14612; ({ const Value t12122[] = {add(X_14636, Value(0.2)), Value((h4_14630 + 0.06))}; invoke(t12121, NM(276), SITE(7827), t12122, uint32_t(2)); }); });
(void)({ const Value t12123 = c2_14612; invoke(t12123, NM(277), SITE(7828), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t12124 = c2_14612; ({ const Value t12125[] = {Value((x12_14628 + 0.1)), Value((h4_14630 - 0.08))}; invoke(t12124, NM(326), SITE(7829), t12125, uint32_t(2)); }); });
(void)({ const Value t12126 = c2_14612; ({ const Value t12127[] = {add(x02_14627, Value((L5_14629 * 0.6))), Value((h4_14630 + 0.16)), add(x02_14627, Value((L5_14629 * 0.34))), Value((h4_14630 - 0.02))}; invoke(t12126, NM(327), SITE(7830), t12127, uint32_t(4)); }); });
(void)({ const Value t12128 = c2_14612; ({ const Value t12129[] = {add(x02_14627, Value((L5_14629 * 0.18))), Value((h4_14630 - 0.12)), x02_14627, Value((h4_14630 + 0.08))}; invoke(t12128, NM(327), SITE(7831), t12129, uint32_t(4)); }); });
(void)({ const Value t12130 = c2_14612; ({ const Value t12131[] = {add(x02_14627, Value((L5_14629 * 0.2))), Value((h4_14630 - 0.24)), add(x02_14627, Value((L5_14629 * 0.42))), Value((h4_14630 - 0.14))}; invoke(t12130, NM(327), SITE(7832), t12131, uint32_t(4)); }); });
(void)({ const Value t12132 = c2_14612; ({ const Value t12133[] = {add(x02_14627, Value((L5_14629 * 0.66))), Value((h4_14630 - 0.02)), Value((x12_14628 + 0.1)), Value((h4_14630 - 0.08))}; invoke(t12132, NM(327), SITE(7833), t12133, uint32_t(4)); }); });
(void)({ const Value t12134 = c2_14612; invoke(t12134, NM(277), SITE(7834), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12135 = c2_14612; invoke(t12135, NM(204), SITE(7835), nullptr, uint32_t(0)); });
(void)({ const double t12136 = 1.0; set(c2_14612, NM(30), Value(t12136), SITE(7836)); t12136; });
}
}
if (truthy(({ const Value t12137 = get(o_14613, NM(390), SITE(7837)); !truthy(t12137) ? t12137 : art2_14620; }))) {
{
Value X_14637 = get(art2_14620, NM(394), SITE(7838)); Value h4_14638 = add(get(get(art2_14620, NM(825), SITE(7839)), NM(8), SITE(7840)), Value(0.17));
(void)({ const Value t12138 = line10_14621; set(c2_14612, NM(289), t12138, SITE(7841)); t12138; });
(void)({ const Value t12140 = ({ const Value t12139[] = {get(o_14613, NM(193), SITE(7842))}; call(tone3_14622, undefined, t12139, uint32_t(1)); }); set(c2_14612, NM(27), t12140, SITE(7843)); t12140; });
(void)({ const double t12141 = (1.1 * w_14625); set(c2_14612, NM(290), Value(t12141), SITE(7844)); t12141; });
(void)({ const Value t12142 = c2_14612; invoke(t12142, NM(119), SITE(7845), nullptr, uint32_t(0)); });
(void)({ const Value t12143 = c2_14612; ({ const Value t12144[] = {add(X_14637, Value(0.3)), h4_14638}; invoke(t12143, NM(326), SITE(7846), t12144, uint32_t(2)); }); });
(void)({ const Value t12145 = c2_14612; ({ const Value t12146[] = {add(X_14637, Value(0.22)), add(h4_14638, Value(0.3))}; invoke(t12145, NM(276), SITE(7847), t12146, uint32_t(2)); }); });
(void)({ const Value t12147 = c2_14612; ({ const Value t12148[] = {add(X_14637, Value(0.4)), h4_14638}; invoke(t12147, NM(326), SITE(7848), t12148, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_14612; ({ const Value t12150[] = {add(X_14637, Value(0.34)), add(h4_14638, Value(0.3))}; invoke(t12149, NM(276), SITE(7849), t12150, uint32_t(2)); }); });
(void)({ const Value t12151 = c2_14612; invoke(t12151, NM(291), SITE(7850), nullptr, uint32_t(0)); });
(void)({ const Value t12152 = c2_14612; invoke(t12152, NM(119), SITE(7851), nullptr, uint32_t(0)); });
(void)({ const Value t12153 = c2_14612; ({ const Value t12154[] = {Value((num(X_14637) - 0.02)), add(h4_14638, Value(0.36))}; invoke(t12153, NM(326), SITE(7852), t12154, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_14612; ({ const Value t12156[] = {add(X_14637, Value(0.46)), add(h4_14638, Value(0.28))}; invoke(t12155, NM(276), SITE(7853), t12156, uint32_t(2)); }); });
(void)({ const Value t12157 = c2_14612; ({ const Value t12158[] = {add(X_14637, Value(0.44)), add(h4_14638, Value(0.35))}; invoke(t12157, NM(276), SITE(7854), t12158, uint32_t(2)); }); });
(void)({ const Value t12159 = c2_14612; ({ const Value t12160[] = {X_14637, add(h4_14638, Value(0.43))}; invoke(t12159, NM(276), SITE(7855), t12160, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_14612; invoke(t12161, NM(277), SITE(7856), nullptr, uint32_t(0)); });
(void)({ const Value t12162 = c2_14612; invoke(t12162, NM(204), SITE(7857), nullptr, uint32_t(0)); });
(void)({ const Value t12163 = c2_14612; invoke(t12163, NM(291), SITE(7858), nullptr, uint32_t(0)); });
}
}
Value seat3_14626 = (truthy(art2_14620) ? get(art2_14620, NM(801), SITE(7859)) : made(SHAPE(33), {({ const Value t12167 = ({ Value t12165; t12165 = ({ const Value t12166 = get(q2_14623, NM(801), SITE(7860)); if (t12166.none()) goto L12164; element(t12166, 0.0); }); L12164: t12165; }); !t12167.none() ? t12167 : Value(0.0); }), ({ const Value t12171 = ({ Value t12169; t12169 = ({ const Value t12170 = get(q2_14623, NM(801), SITE(7861)); if (t12170.none()) goto L12168; element(t12170, 1.0); }); L12168: t12169; }); !t12171.none() ? t12171 : Value(1.0); })}));
if ((less(get(o_14613, NM(805), SITE(7862)), Value(0.0), 1) && !({ Value t12172 = get(o_14613, NM(152), SITE(7863)); isIn(t12172, G.RIDER_1570); }))) {
{
(void)({ const Value t12173 = line10_14621; set(c2_14612, NM(289), t12173, SITE(7864)); t12173; });
(void)({ const double t12174 = 0.075; set(c2_14612, NM(290), Value(t12174), SITE(7865)); t12174; });
(void)({ const Value t12175 = c2_14612; invoke(t12175, NM(119), SITE(7866), nullptr, uint32_t(0)); });
(void)({ const Value t12176 = c2_14612; ({ const Value t12177[] = {add(get(seat3_14626, NM(7), SITE(7867)), Value(0.16)), Value((num(get(seat3_14626, NM(8), SITE(7868))) - 0.02))}; invoke(t12176, NM(326), SITE(7869), t12177, uint32_t(2)); }); });
(void)({ const Value t12178 = c2_14612; ({ const Value t12179[] = {add(get(seat3_14626, NM(7), SITE(7870)), Value(0.34)), add(get(seat3_14626, NM(8), SITE(7871)), Value(0.2))}; invoke(t12178, NM(276), SITE(7872), t12179, uint32_t(2)); }); });
(void)({ const Value t12180 = c2_14612; ({ const Value t12181[] = {({ Value t12182 = add(get(seat3_14626, NM(7), SITE(7873)), Value(0.36)); add(t12182, Value((0.09 * std::sin((num(time_14619) * 9.0))))); }), add(get(seat3_14626, NM(8), SITE(7874)), Value(0.5))}; invoke(t12180, NM(276), SITE(7875), t12181, uint32_t(2)); }); });
(void)({ const Value t12183 = c2_14612; invoke(t12183, NM(291), SITE(7876), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t12188 = ({ const Value t12184 = get(o_14613, NM(822), SITE(7877)); !truthy(t12184) ? t12184 : get(o_14613, NM(98), SITE(7878)); }); !truthy(t12188) ? t12188 : ({ Value t12186; t12186 = ({ const Value t12187 = q2_14623; if (t12187.none()) goto L12185; get(t12187, NM(146), SITE(7879)); }); L12185: t12186; }); }))) {
{
const Value t12189 = listOf(get(q2_14623, NM(146), SITE(7880))); Value x02_14639 = element(t12189, 0.0); Value x12_14640 = element(t12189, 1.0); Value h4_14641 = element(t12189, 2.0); Value b_14642 = ({ Value t12190 = get(o_14613, NM(98), SITE(7881)); f870(t12190, time_14619, get(o_14613, NM(80), SITE(7882))); }); Value C22_14643 = ({ Value t12191 = G.COLS_1605; element(t12191, get(o_14613, NM(98), SITE(7883))); }); double l_14644 = ((num(x12_14640) - num(x02_14639)) / 2.0); double k_14645 = Jmax(1.0, (1.4 / (l_14644 * m3_14616)));
{ double i_14646 = 0.0;
for (; (i_14646 < 2.0); (i_14646 = (i_14646 + 1.0))) {
{
Value X_14647 = add(add(x02_14639, Value((i_14646 * l_14644))), Value((l_14644 / 2.0)));
(void)({ const Value t12194 = ({ const Value t12193[] = {element(C22_14643, i_14646), Value((0.3 + (0.7 * num(element(b_14642, i_14646)))))}; call(G.rgba_1606, undefined, t12193, uint32_t(2)); }); set(c2_14612, NM(27), t12194, SITE(7884)); t12194; });
(void)({ const Value t12195 = c2_14612; ({ const Value t12196[] = {Value((num(X_14647) - ((l_14644 * 0.46) * k_14645))), Value((num(h4_14641) - 0.02)), Value(((l_14644 * 0.92) * k_14645)), Value(0.11)}; invoke(t12195, NM(46), SITE(7885), t12196, uint32_t(4)); }); });
if (less(element(b_14642, i_14646), Value(0.05), 1)) {
{
(void)({ const Value t12198 = ({ const Value t12197[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_14642, i_14646))))}; call(G.rgba_1606, undefined, t12197, uint32_t(2)); }); set(c2_14612, NM(27), t12198, SITE(7886)); t12198; });
(void)({ const Value t12199 = c2_14612; ({ const Value t12200[] = {Value((num(X_14647) - (l_14644 * 0.25))), add(h4_14641, Value(0.01)), Value((l_14644 * 0.5)), Value(0.05)}; invoke(t12199, NM(46), SITE(7887), t12200, uint32_t(4)); }); });
double R6_14648 = ({ double t12201 = (0.5 + (1.1 * num(dark5_14618))); (t12201 * (0.6 + (0.4 * num(element(b_14642, i_14646))))); }); Value g_14649 = ({ const Value t12202 = c2_14612; ({ const Value t12203[] = {X_14647, add(h4_14641, Value(0.04)), Value(0.0), X_14647, add(h4_14641, Value(0.04)), Value(R6_14648)}; invoke(t12202, NM(44), SITE(7888), t12203, uint32_t(6)); }); });
(void)({ const Value t12204 = g_14649; ({ const Value t12205[] = {Value(0.0), ({ const Value t12206[] = {element(C22_14643, i_14646), Value(({ double t12207 = (0.35 + (0.35 * num(dark5_14618))); (t12207 * num(element(b_14642, i_14646))); }))}; call(G.rgba_1606, undefined, t12206, uint32_t(2)); })}; invoke(t12204, NM(45), SITE(7889), t12205, uint32_t(2)); }); });
(void)({ const Value t12208 = g_14649; ({ const Value t12209[] = {Value(1.0), ({ const Value t12210[] = {element(C22_14643, i_14646), Value(0.0)}; call(G.rgba_1606, undefined, t12210, uint32_t(2)); })}; invoke(t12208, NM(45), SITE(7890), t12209, uint32_t(2)); }); });
(void)({ const Value t12211 = g_14649; set(c2_14612, NM(27), t12211, SITE(7891)); t12211; });
(void)({ const Value t12212 = c2_14612; ({ const Value t12213[] = {Value((num(X_14647) - R6_14648)), Value((num(h4_14641) - R6_14648)), Value((R6_14648 * 2.0)), Value((R6_14648 * 2.0))}; invoke(t12212, NM(46), SITE(7892), t12213, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t12215 = ({ const bool t12214 = (equal(get(o_14613, NM(98), SITE(7893)), TX(741)) && !truthy(get(o_14613, NM(780), SITE(7894)))); !t12214 ? Value(t12214) : get(q2_14623, NM(133), SITE(7895)); }); !truthy(t12215) ? t12215 : Value(less(element(b_14642, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t12216 = TX(309); set(c2_14612, NM(27), t12216, SITE(7896)); t12216; });
(void)({ const Value t12217 = c2_14612; ({ const Value t12218[] = {Value((num(element(get(q2_14623, NM(133), SITE(7897)), 0.0)) - (2.0 * w_14625))), Value((num(element(get(q2_14623, NM(133), SITE(7898)), 1.0)) - (2.0 * w_14625))), Value((4.0 * w_14625)), Value((4.0 * w_14625))}; invoke(t12217, NM(46), SITE(7899), t12218, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t12219 = get(o_14613, NM(32), SITE(7900)); !truthy(t12219) ? t12219 : Value((Jmod(num(time_14619), 0.8) < 0.4)); }))) {
{
const Value t12220 = listOf((truthy(art2_14620) ? listed({listed({get(art2_14620, NM(394), SITE(7901)), get(get(art2_14620, NM(825), SITE(7902)), NM(8), SITE(7903))}), listed({Value((num(get(art2_14620, NM(166), SITE(7904))) - 0.06)), get(get(art2_14620, NM(826), SITE(7905)), NM(8), SITE(7906))})}) : listed({get(q2_14623, NM(394), SITE(7907)), get(q2_14623, NM(133), SITE(7908))}))); Value e0_14650 = element(t12220, 0.0); Value e1_14651 = element(t12220, 1.0);
(void)({ const Value t12221 = TX(744); set(c2_14612, NM(27), t12221, SITE(7909)); t12221; });
for (Walk t12222(listed({e0_14650, e1_14651})); t12222.next();) { const Value t12223 = listOf(t12222.now()); Value X_14652 = element(t12223, 0.0); Value Y_14653 = element(t12223, 1.0);
(void)({ const Value t12224 = c2_14612; ({ const Value t12225[] = {Value((num(X_14652) - (1.4 * w_14625))), Value(((num(Y_14653) - (1.4 * w_14625)) - 0.06)), Value((2.8 * w_14625)), Value((2.8 * w_14625))}; invoke(t12224, NM(46), SITE(7910), t12225, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_14613, NM(824), SITE(7911)))) {
(void)({ Value t12226 = add(get(seat3_14626, NM(7), SITE(7912)), Value(0.62)); Value t12227 = get(seat3_14626, NM(8), SITE(7913)); f876(c2_14612, t12226, t12227, w_14625, line10_14621, tone3_14622, get(o_14613, NM(824), SITE(7914)), time_14619); });
}
(void)({ const Value t12228 = c2_14612; invoke(t12228, NM(40), SITE(7915), nullptr, uint32_t(0)); });
return undefined;
}
// bag 57400
Value w987(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value o_15336 = c.fn->held_()[3]; const Value area6_15333 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ double t13981 = (num(x_15338) - 0.11); double t13982 = (num(y_15339) - 0.3); f963(Value(t13981), Value(t13982), 0.24, 0.26, ({ const Value t13979[] = {({ const Value t13980 = get(o_15336, NM(509), SITE(9115)); truthy(t13980) ? t13980 : TX(820); })}; call(tint4_15330, undefined, t13979, uint32_t(1)); }), undefined, area6_15333); });
(void)f964(listed({listed({Value((num(x_15338) - 0.05)), Value((num(y_15339) - 0.04))}), listed({x_15338, add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.06)), Value((num(y_15339) - 0.04))})}), 0.015, undefined, line10_15331, c2_15327, w_15328);
return undefined;
}
// nozzle 57450
Value w998(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14031 = listed({listed({Value((num(x_15338) - 0.04)), Value((num(y_15339) - 0.06))}), listed({x_15338, add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.12)), Value((num(y_15339) - 0.02))})}); f964(t14031, 0.05, ({ const Value t14030[] = {TX(514)}; call(tint4_15330, undefined, t14030, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// ratchet 57519
Value w1020(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value disc2_15334 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
(void)({ Value t14100 = listed({listed({Value((num(x_15338) - 0.05)), Value((num(y_15339) - 0.012))}), listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.008))})}); f964(t14100, 0.034, ({ const Value t14099[] = {TX(514)}; call(tint4_15330, undefined, t14099, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14102 = listed({listed({add(x_15338, Value(0.05)), add(y_15339, Value(0.006))}), listed({add(x_15338, Value(0.17)), add(y_15339, Value(0.028))})}); f964(t14102, 0.02, ({ const Value t14101[] = {TX(852)}; call(tint4_15330, undefined, t14101, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14103[] = {add(x_15338, Value(0.185)), add(y_15339, Value(0.032)), Value(0.026), ({ const Value t14104[] = {TX(851)}; call(tint4_15330, undefined, t14104, uint32_t(1)); })}; call(disc2_15334, undefined, t14103, uint32_t(4)); });
return undefined;
}
// spraygun 57590
Value w1038(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3]; const Value it_15340 = c.fn->held_()[4]; const Value line10_15331 = c.fn->held_()[5]; const Value c2_15327 = c.fn->held_()[6]; const Value w_15328 = c.fn->held_()[7];   
(void)({ Value t14197 = listed({listed({Value((num(x_15338) - 0.02)), Value((num(y_15339) - 0.09))}), listed({add(x_15338, Value(0.015)), add(y_15339, Value(0.015))})}); f964(t14197, 0.034, ({ const Value t14196[] = {TX(854)}; call(tint4_15330, undefined, t14196, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ double t14199 = (num(x_15338) - 0.035); Value t14200 = add(y_15339, Value(0.005)); f963(Value(t14199), t14200, 0.125, 0.034, ({ const Value t14198[] = {TX(852)}; call(tint4_15330, undefined, t14198, uint32_t(1)); }), undefined, area6_15333); });
(void)({ Value t14202 = listed({listed({add(x_15338, Value(0.09)), add(y_15339, Value(0.022))}), listed({add(x_15338, Value(0.115)), add(y_15339, Value(0.022))})}); f964(t14202, 0.046, ({ const Value t14201[] = {TX(875)}; call(tint4_15330, undefined, t14201, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ Value t14204 = listed({listed({add(x_15338, Value(0.045)), add(y_15339, Value(0.035))}), listed({add(x_15338, Value(0.045)), add(y_15339, Value(0.06))})}); f964(t14204, 0.022, ({ const Value t14203[] = {TX(854)}; call(tint4_15330, undefined, t14203, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
(void)({ const Value t14205[] = {listed({listed({add(x_15338, Value(0.02)), add(y_15339, Value(0.058))}), listed({add(x_15338, Value(0.07)), add(y_15339, Value(0.058))}), listed({add(x_15338, Value(0.095)), add(y_15339, Value(0.1))}), listed({add(x_15338, Value(0.095)), add(y_15339, Value(0.17))}), listed({Value((num(x_15338) - 0.005)), add(y_15339, Value(0.17))}), listed({Value((num(x_15338) - 0.005)), add(y_15339, Value(0.1))})}), it_15340}; call(area6_15333, undefined, t14205, uint32_t(2)); });
(void)({ double t14207 = (num(x_15338) - 0.01); Value t14208 = add(y_15339, Value(0.165)); f963(Value(t14207), t14208, 0.11, 0.016, ({ const Value t14206[] = {TX(514)}; call(tint4_15330, undefined, t14206, uint32_t(1)); }), Value(false), area6_15333); });
return undefined;
}
// function 58642
Value w1096(const Call& c) { (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value suit2_15439 = c.fn->held_()[1]; const bool fine2_15434 = truthy(c.fn->held_()[2]);   
double Y_15729 = 0.98;
(void)({ const Value t15383 = c2_15419->v; invoke(t15383, NM(119), SITE(9814), nullptr, uint32_t(0)); });
(void)({ const Value t15384 = c2_15419->v; ({ const Value t15385[] = {Value((-0.28)), Value((Y_15729 + 0.02))}; invoke(t15384, NM(326), SITE(9815), t15385, uint32_t(2)); }); });
(void)({ const Value t15386 = c2_15419->v; ({ const Value t15387[] = {Value(0.12), Value((Y_15729 + 0.03))}; invoke(t15386, NM(276), SITE(9816), t15387, uint32_t(2)); }); });
(void)({ Value t15389 = c2_15419->v; ({ const Value t15388 = get(suit2_15439, NM(510), SITE(9817)); set(t15389, NM(289), t15388, SITE(9818)); t15388; }); });
(void)({ const double t15390 = 0.1; set(c2_15419->v, NM(290), Value(t15390), SITE(9819)); t15390; });
(void)({ const Value t15391 = c2_15419->v; invoke(t15391, NM(291), SITE(9820), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15392 = get(suit2_15439, NM(348), SITE(9821)); !truthy(t15392) ? t15392 : Value(fine2_15434); }))) {
{
(void)({ const Value t15393 = c2_15419->v; invoke(t15393, NM(119), SITE(9822), nullptr, uint32_t(0)); });
(void)({ const Value t15394 = c2_15419->v; ({ const Value t15395[] = {Value((-0.55)), Value(0.74)}; invoke(t15394, NM(326), SITE(9823), t15395, uint32_t(2)); }); });
(void)({ const Value t15396 = c2_15419->v; ({ const Value t15397[] = {Value(0.4), Value(0.72)}; invoke(t15396, NM(276), SITE(9824), t15397, uint32_t(2)); }); });
(void)({ Value t15399 = c2_15419->v; ({ const Value t15398 = get(suit2_15439, NM(348), SITE(9825)); set(t15399, NM(289), t15398, SITE(9826)); t15398; }); });
(void)({ const double t15400 = 0.035; set(c2_15419->v, NM(290), Value(t15400), SITE(9827)); t15400; });
(void)({ const Value t15401 = c2_15419->v; invoke(t15401, NM(291), SITE(9828), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ear 60295
Value f1142(double a2_16223, double d_16224, Value K2_16166, Value o_16165, Value c2_16161, Value base11_16169, Value fine2_16171, Value tip2_16181, Value near15_16170) { Globals& G = *now_; 
double L5_16225 = (truthy(({ const Value t17535 = get(K2_16166, NM(1050), SITE(11039)); truthy(t17535) ? t17535 : get(o_16165, NM(1056), SITE(11040)); })) ? 0.13 : 0.185); Value dx_16226 = ({ const Value t17536[] = {Value(a2_16223)}; call(G.cos4_1917, undefined, t17536, uint32_t(1)); }); Value dy_16227 = ({ const Value t17537[] = {Value(a2_16223)}; call(G.sin5_1916, undefined, t17537, uint32_t(1)); }); double nx_16228 = (-num(dy_16227)); Value ny_16229 = dx_16226; double X_16230 = ((-0.012) + d_16224); double Y_16231 = 0.058; double w_16232 = 0.0265; Value g_16234 = Value(function(w1144, "g", 1, {c2_16161}, 2));
(void)({ const Value t17538 = c2_16161; invoke(t17538, NM(119), SITE(11041), nullptr, uint32_t(0)); });
(void)({ const Value t17539[] = {TX(258), f1143(0.0, (-0.45), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17539, uint32_t(2)); });
(void)({ const Value t17540[] = {TX(1064), f1143(0.3, (-1.15), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.75, (-1.1), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(1.0, (-0.05), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17540, uint32_t(4)); });
(void)({ const Value t17541[] = {TX(1064), f1143(0.8, 0.95, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.35, 1.1, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.0, 0.5, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17541, uint32_t(4)); });
(void)({ const Value t17542 = c2_16161; invoke(t17542, NM(277), SITE(11042), nullptr, uint32_t(0)); });
(void)({ const Value t17543 = K2_16166; invoke(t17543, NM(48), SITE(11043), nullptr, uint32_t(0)); });
(void)({ const Value t17544 = K2_16166; ({ const Value t17545[] = {(truthy(d_16224) ? ({ const Value t17546[] = {base11_16169, TX(911), Value(0.26)}; call(G.blend3_1878, undefined, t17546, uint32_t(3)); }) : base11_16169)}; invoke(t17544, NM(204), SITE(11044), t17545, uint32_t(1)); }); });
if (truthy(fine2_16171)) {
{
if (!truthy(get(o_16165, NM(1056), SITE(11045)))) {
{
(void)({ const Value t17547 = c2_16161; invoke(t17547, NM(119), SITE(11046), nullptr, uint32_t(0)); });
(void)({ const Value t17548[] = {TX(258), f1143(0.74, (-0.98), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17548, uint32_t(2)); });
(void)({ const Value t17549[] = {TX(1065), f1143(0.92, (-0.62), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(1.0, (-0.05), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17549, uint32_t(3)); });
(void)({ const Value t17550[] = {TX(1065), f1143(0.9, 0.5, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.74, 0.8, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17550, uint32_t(3)); });
(void)({ const Value t17551[] = {TX(1065), f1143(0.82, 0.0, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.74, (-0.98), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17551, uint32_t(3)); });
(void)({ const Value t17552 = K2_16166; ({ const Value t17553[] = {tip2_16181}; invoke(t17552, NM(204), SITE(11047), t17553, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t17554 = near15_16170; !truthy(t17554) ? t17554 : Value(!truthy(d_16224)); }))) {
{
(void)({ const Value t17555 = c2_16161; invoke(t17555, NM(119), SITE(11048), nullptr, uint32_t(0)); });
(void)({ const Value t17556[] = {TX(258), f1143(0.08, (-0.1), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17556, uint32_t(2)); });
(void)({ const Value t17557[] = {TX(1065), f1143(0.45, (-0.85), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.8, (-0.1), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17557, uint32_t(3)); });
(void)({ const Value t17558[] = {TX(1065), f1143(0.45, 0.35, X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229), f1143(0.08, (-0.1), X_16230, dx_16226, L5_16225, nx_16228, w_16232, Y_16231, dy_16227, ny_16229)}; call(g_16234, undefined, t17558, uint32_t(3)); });
(void)({ const Value t17559 = K2_16166; ({ const Value t17560[] = {({ const Value t17561[] = {base11_16169, TX(1066), Value(0.45)}; call(G.blend3_1878, undefined, t17561, uint32_t(3)); })}; invoke(t17559, NM(204), SITE(11049), t17560, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// fixed 61213
Value f1167(Value kind3_16454, Value mid6_16455, Value land2_16456) { Globals& G = *now_; 
if (equal(kind3_16454, TX(55))) {
return Value(array());
}
Value l_16457 = listed({made(SHAPE(167), {({ const Value t18135[] = {mid6_16455, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box8_2016, undefined, t18135, uint32_t(4)); }), Value(true)})});
for (Walk t18136((equal(land2_16456, TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : ((equal(land2_16456, TX(49)) || equal(land2_16456, TX(560))) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t18136.next();) { Value x_16458 = t18136.now();
(void)({ const Value t18137 = l_16457; ({ const Value t18138[] = {made(SHAPE(167), {({ const Value t18139[] = {add(mid6_16455, x_16458), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box8_2016, undefined, t18139, uint32_t(4)); }), Value(true)})}; invoke(t18137, NM(2), SITE(11512), t18138, uint32_t(1)); }); });
}
return l_16457;
}
// run9 62463
Value f1226(Value z_16826, double al_16827, double w_16828, Value c2_16796, double n3_16810, Value XS_16809, Value PX_16801, Value PY_16802, Value world_16797, Value css12_16798, Value mark3_16815) { 
(void)({ const Value t19064 = c2_16796; invoke(t19064, NM(119), SITE(12101), nullptr, uint32_t(0)); });
{ double q2_16829 = 0.0;
for (; (q2_16829 <= n3_16810); (q2_16829 = (q2_16829 + 1.0))) {
{
Value X_16830 = element(XS_16809, q2_16829); Value Z7_16831 = ({ const Value t19066[] = {X_16830}; call(z_16826, undefined, t19066, uint32_t(1)); });
(void)({ const Value t19067 = c2_16796; const Value t19068 = element(t19067, (truthy(q2_16829) ? TX(257) : TX(258))); ({ const Value t19069[] = {({ const Value t19070[] = {X_16830, Z7_16831}; call(PX_16801, undefined, t19070, uint32_t(2)); }), ({ const Value t19071[] = {({ const Value t19072 = world_16797; ({ const Value t19073[] = {X_16830}; invoke(t19072, NM(42), SITE(12102), t19073, uint32_t(1)); }); }), Z7_16831}; call(PY_16802, undefined, t19071, uint32_t(2)); })}; call(t19068, t19067, t19069, uint32_t(2)); }); });
}
} }
(void)({ const Value t19075 = ({ const Value t19074[] = {mark3_16815, Value(al_16827)}; call(css12_16798, undefined, t19074, uint32_t(2)); }); set(c2_16796, NM(289), t19075, SITE(12103)); t19075; });
(void)({ const double t19076 = w_16828; set(c2_16796, NM(290), Value(t19076), SITE(12104)); t19076; });
(void)({ const Value t19077 = c2_16796; invoke(t19077, NM(291), SITE(12105), nullptr, uint32_t(0)); });
return undefined;
}
// function 63201
Value w1263(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_17016 = c.fn->held_()[0]; const Value z_17023 = c.fn->held_()[1]; const Value i_17017 = c.fn->held_()[2]; const Value s2_17019 = c.fn->held_()[3]; const Value x_17025 = c.fn->held_()[4]; const double px3_17027 = num(c.fn->held_()[5]); const Value ahead3_17021 = c.fn->held_()[6]; const Value car3_17024 = c.fn->held_()[7]; const Value near15_17026 = c.fn->held_()[8]; const Value c2_17022 = c.fn->held_()[9]; const Value me_17018 = c.fn->held_()[10];   
double m3_17028 = ({ Value t19477 = get(K2_17016, NM(116), SITE(12376)); (num(t19477) / num(add(z_17023, get(K2_17016, NM(587), SITE(12377))))); }); Value sx_17030 = add(Value((num(s2_17019) - num(get(i_17017, NM(103), SITE(12378))))), x_17025); Value a2_17031 = f1264(Value((px3_17027 + 0.4)), 1.4, get(G.AT2_2077, NM(1092), SITE(12379)), K2_17016, i_17017); Value b_17032 = (truthy(ahead3_17021) ? f1264(add(sx_17030, Value(0.98)), 0.9, z_17023, K2_17016, i_17017) : f1264(add(sx_17030, Value(0.1)), 0.86, car3_17024, K2_17016, i_17017)); Value mid6_17033 = (truthy(ahead3_17021) ? f1264(add(sx_17030, Value(0.1)), (-0.35), z_17023, K2_17016, i_17017) : ({ double t19478 = (num(add(Value(px3_17027), sx_17030)) / 2.0); f1264(Value(t19478), 0.15, add(z_17023, Value((less(z_17023, Value(18.2), 1) ? (-0.05) : 0.05))), K2_17016, i_17017); }));
if (truthy(ahead3_17021)) {
{
Value q2_17040 = f1264(Value(((num(sx_17030) - 0.55) - num(near15_17026))), 1.3, z_17023, K2_17016, i_17017);
(void)({ const Value t19479 = element(q2_17040, 0.0); put(a2_17031, Value(0.0), t19479); t19479; });
(void)({ const Value t19480 = element(q2_17040, 1.0); put(a2_17031, Value(1.0), t19480); t19480; });
}
}
(void)({ const Value t19483 = ({ const Value t19481 = K2_17016; ({ const Value t19482[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t19481, NM(555), SITE(12380), t19482, uint32_t(1)); }); }); set(c2_17022, NM(289), t19483, SITE(12381)); t19483; });
(void)({ const double t19484 = Jmax(1.2, (0.07 * m3_17028)); set(c2_17022, NM(290), Value(t19484), SITE(12382)); t19484; });
if (equal(get(me_17018, NM(777), SITE(12383)), TX(530))) {
{
(void)({ const Value t19485 = c2_17022; invoke(t19485, NM(119), SITE(12384), nullptr, uint32_t(0)); });
(void)({ const Value t19486 = c2_17022; ({ Arr* t19487 = array(1); spread(t19487, a2_17031); const Value t19487r = invoke(t19486, NM(326), SITE(12385), t19487->a, uint32_t(t19487->n)); keep(t19487); t19487r; }); });
(void)({ const Value t19488 = c2_17022; ({ Arr* t19489 = array(2); spread(t19489, mid6_17033); spread(t19489, b_17032); const Value t19489r = invoke(t19488, NM(327), SITE(12386), t19489->a, uint32_t(t19489->n)); keep(t19489); t19489r; }); });
(void)({ const Value t19490 = c2_17022; invoke(t19490, NM(291), SITE(12387), nullptr, uint32_t(0)); });
}
}
const Value t19491 = listOf(f1264(add(sx_17030, Value(0.55)), 0.0, z_17023, K2_17016, i_17017)); Value X_17034 = element(t19491, 0.0); Value Y_17035 = element(t19491, 1.0); Value tint4_17036 = Value(function(w1265, "tint4", 1, {K2_17016}, 2));
(void)f931(c2_17022, X_17034, Y_17035, Value(m3_17028), ({ Obj* t19492 = object(7); t19492->put(NM(361), (equal(get(me_17018, NM(777), SITE(12388)), TX(530)) ? TX(530) : TX(499))); t19492->put(NM(370), Value((truthy(ahead3_17021) ? 1.0 : (-1.0)))); t19492->put(NM(502), get(K2_17016, NM(502), SITE(12389))); copyInto(t19492, G.DRIVER_2102); copyInto(t19492, ((equal(get(get(get(K2_17016, NM(500), SITE(12390)), NM(104), SITE(12391)), NM(80), SITE(12392)), TX(191)) && !truthy(({ const Value t19495 = get(get(K2_17016, NM(500), SITE(12393)), NM(104), SITE(12394)); ({ const Value t19496[] = {get(K2_17016, NM(500), SITE(12395)), get(i_17017, NM(103), SITE(12396))}; invoke(t19495, NM(634), SITE(12397), t19496, uint32_t(2)); }); }))) ? ({ const Value t19493[] = {K2_17016, ({ Obj* t19494 = object(2); copyInto(t19494, G.DRIVER_2102); t19494->put(NM(83), TX(1083)); Value{t19494}; })}; call(G.outfit_2045, undefined, t19493, uint32_t(2)); }) : Value(0.0))); t19492->put(NM(168), tint4_17036); t19492->put(NM(49), ({ const Value t19497 = K2_17016; ({ const Value t19498[] = {({ const Value t19499 = K2_17016; ({ const Value t19500[] = {get(K2_17016, NM(49), SITE(12398)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t19499, NM(556), SITE(12399), t19500, uint32_t(3)); }); }), Value(0.85)}; invoke(t19497, NM(555), SITE(12400), t19498, uint32_t(2)); }); })); Value{t19492}; }));
return undefined;
}
// function 63800
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17331 = c[0]; 
Value o_17332 = ({ const Value t20282 = S44_17331; ({ const Value t20283[] = {({ Obj* t20284 = object(3); copyInto(t20284, ({ const Value t20285 = S44_17331; ({ const Value t20286[] = {TX(1118)}; invoke(t20285, NM(425), SITE(12789), t20286, uint32_t(1)); }); })); t20284->put(NM(297), Value(2.0)); t20284->put(NM(469), TX(1378)); Value{t20284}; }), ({ const Value t20287 = S44_17331; ({ const Value t20288[] = {TX(13), TX(9)}; invoke(t20287, NM(1128), SITE(12790), t20288, uint32_t(2)); }); })}; invoke(t20282, NM(1129), SITE(12791), t20283, uint32_t(2)); }); }); Value d_17333 = ({ const Value t20289 = S44_17331; ({ const Value t20290[] = {TX(1141), o_17332}; invoke(t20289, NM(1130), SITE(12792), t20290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20291 = o_17332; ({ const Value t20292[] = {get(S44_17331, NM(7), SITE(12793)), get(S44_17331, NM(493), SITE(12794)), made(SHAPE(270), {Value(0.8)})}; invoke(t20291, NM(1127), SITE(12795), t20292, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20293[] = {S44_17331, d_17333, Value(2.0)}; call(G.sniff_7501, undefined, t20293, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20294[] = {S44_17331, d_17333, Value(true)}; call(G.pee_7502, undefined, t20294, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20295 = o_17332; ({ const Value t20296[] = {TX(1235), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t20295, NM(1131), SITE(12796), t20296, uint32_t(3)); }); })});
Value big4_17334 = ({ const Value t20297 = S44_17331; ({ const Value t20298[] = {TX(1131), TX(9)}; invoke(t20297, NM(1129), SITE(12797), t20298, uint32_t(2)); }); }); Value e_17335 = ({ const Value t20299 = S44_17331; ({ const Value t20300[] = {({ const Value t20301[] = {S44_17331}; call(G.breed_2154, undefined, t20301, uint32_t(1)); }), big4_17334}; invoke(t20299, NM(1130), SITE(12798), t20300, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20302 = big4_17334; ({ const Value t20303[] = {add(get(S44_17331, NM(7), SITE(12799)), Value(2.2)), get(S44_17331, NM(493), SITE(12800))}; invoke(t20302, NM(1127), SITE(12801), t20303, uint32_t(2)); }); })});
(void)({ const Value t20304[] = {S44_17331, d_17333, Value((-14.0))}; call(G.bark_2155, undefined, t20304, uint32_t(3)); });
(void)({ const bool t20305 = true; set(d_17333, NM(1132), Value(t20305), SITE(12802)); t20305; });
{ double i_17336 = 0.0;
for (; (i_17336 < 3.0); (i_17336 = (i_17336 + 1.0))) {
{
(void)(co_await Each{({ const Value t20307 = d_17333; ({ const Value t20308[] = {add(get(S44_17331, NM(7), SITE(12803)), Value(0.9)), Value((num(get(S44_17331, NM(493), SITE(12804))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t20307, NM(1127), SITE(12805), t20308, uint32_t(3)); }); })});
(void)({ const Value t20309[] = {S44_17331, d_17333, Value((-16.0))}; call(G.bark_2155, undefined, t20309, uint32_t(3)); });
(void)(co_await Each{({ const Value t20310 = d_17333; ({ const Value t20311[] = {add(get(S44_17331, NM(7), SITE(12806)), Value(0.5)), Value((num(get(S44_17331, NM(493), SITE(12807))) - 0.1))}; invoke(t20310, NM(1127), SITE(12808), t20311, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20312 = S44_17331; ({ const Value t20313[] = {({ const Value t20314 = big4_17334; ({ const Value t20315[] = {TX(1237), Value(2.0)}; invoke(t20314, NM(1131), SITE(12809), t20315, uint32_t(2)); }); }), ({ const Value t20316 = o_17332; ({ const Value t20317[] = {TX(1379), Value(2.0)}; invoke(t20316, NM(1131), SITE(12810), t20317, uint32_t(2)); }); })}; invoke(t20312, NM(292), SITE(12811), t20313, uint32_t(2)); }); })});
(void)({ const bool t20318 = false; set(d_17333, NM(1132), Value(t20318), SITE(12812)); t20318; });
(void)({ const Value t20319 = S44_17331; ({ const Value t20320[] = {({ const Value t20321 = big4_17334; ({ const Value t20322[] = {Value(1.0)}; invoke(t20321, NM(143), SITE(12813), t20322, uint32_t(1)); }); })}; invoke(t20319, NM(453), SITE(12814), t20320, uint32_t(1)); }); });
(void)({ e_17335; undefined; });
(void)(co_await Each{({ const Value t20323 = o_17332; ({ const Value t20324[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t20323, NM(143), SITE(12815), t20324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64063
Value w1369(const Call& c) { (void)c;     Value a2_17429 = c[0]; 
return ({ const Value t20882 = a2_17429; ({ const Value t20883[] = {Value(1.0)}; invoke(t20882, NM(143), SITE(13183), t20883, uint32_t(1)); }); });
}
// function 64172
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17468 = c[0]; 
Value s2_17469 = ({ const Value t21078 = S44_17468; ({ const Value t21079[] = {TX(1439), null, made(SHAPE(287), {add(get(S44_17468, NM(7), SITE(13321)), Value(1.2)), get(S44_17468, NM(493), SITE(13322))})}; invoke(t21078, NM(1130), SITE(13323), t21079, uint32_t(3)); }); }); Value a2_17470 = ({ const Value t21080 = S44_17468; ({ const Value t21081[] = {TX(1131), TX(13)}; invoke(t21080, NM(1129), SITE(13324), t21081, uint32_t(2)); }); });
(void)({ const double t21082 = (-1.0); set(s2_17469, NM(370), Value(t21082), SITE(13325)); t21082; });
(void)(co_await Each{({ const Value t21083 = a2_17470; ({ const Value t21084[] = {get(S44_17468, NM(7), SITE(13326)), get(S44_17468, NM(493), SITE(13327))}; invoke(t21083, NM(1127), SITE(13328), t21084, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21085 = S44_17468; ({ const Value t21086[] = {Value(0.5)}; invoke(t21085, NM(1069), SITE(13329), t21086, uint32_t(1)); }); })});
(void)({ const Value t21087 = S44_17468; ({ const Value t21088[] = {TX(1440), Value((-14.0)), a2_17470}; invoke(t21087, NM(1113), SITE(13330), t21088, uint32_t(3)); }); });
(void)({ const Value t21089 = TX(1404); set(a2_17470, NM(361), t21089, SITE(13331)); t21089; });
(void)(co_await Each{({ const Value t21090 = S44_17468; ({ const Value t21091[] = {Value(1.3)}; invoke(t21090, NM(1069), SITE(13332), t21091, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_17470; ({ const Value t21093[] = {Value((num(get(S44_17468, NM(7), SITE(13333))) - 1.6)), get(S44_17468, NM(493), SITE(13334)), made(SHAPE(281), {Value(true)})}; invoke(t21092, NM(1127), SITE(13335), t21093, uint32_t(3)); }); })});
(void)({ const double t21094 = 1.0; set(a2_17470, NM(370), Value(t21094), SITE(13336)); t21094; });
(void)(co_await Each{({ const Value t21095 = a2_17470; ({ const Value t21096[] = {TX(925), Value(2.0)}; invoke(t21095, NM(1131), SITE(13337), t21096, uint32_t(2)); }); })});
Value b_17471 = ({ const Value t21097 = S44_17468; ({ const Value t21098[] = {TX(1206), TX(9)}; invoke(t21097, NM(1129), SITE(13338), t21098, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21099 = b_17471; ({ const Value t21100[] = {add(get(S44_17468, NM(7), SITE(13339)), Value(2.3)), get(S44_17468, NM(493), SITE(13340))}; invoke(t21099, NM(1127), SITE(13341), t21100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21101 = b_17471; ({ const Value t21102[] = {TX(1235), Value(2.5), made(SHAPE(272), {Value((-1.0))})}; invoke(t21101, NM(1131), SITE(13342), t21102, uint32_t(3)); }); })});
(void)({ const bool t21103 = true; set(s2_17469, NM(1135), Value(t21103), SITE(13343)); t21103; });
(void)({ const Value t21104 = TX(1127); set(b_17471, NM(84), t21104, SITE(13344)); t21104; });
(void)(co_await Each{({ const Value t21105 = S44_17468; ({ const Value t21106[] = {({ const Value t21107 = b_17471; ({ const Value t21108[] = {TX(1209), Value(3.0)}; invoke(t21107, NM(1131), SITE(13345), t21108, uint32_t(2)); }); }), ({ const Value t21109 = a2_17470; ({ const Value t21110[] = {TX(1382), Value(3.0)}; invoke(t21109, NM(1131), SITE(13346), t21110, uint32_t(2)); }); })}; invoke(t21105, NM(292), SITE(13347), t21106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21111 = b_17471; ({ const Value t21112[] = {Value(1.0)}; invoke(t21111, NM(143), SITE(13348), t21112, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21113 = a2_17470; ({ const Value t21114[] = {TX(1133), Value(1.5)}; invoke(t21113, NM(1131), SITE(13349), t21114, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21115 = a2_17470; ({ const Value t21116[] = {Value((-1.0))}; invoke(t21115, NM(143), SITE(13350), t21116, uint32_t(1)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64536
Value w1452(const Call& c) { (void)c;     Value a2_17597 = c[0]; 
return ({ const Value t21878 = a2_17597; ({ const Value t21879[] = {Value((-1.0))}; invoke(t21878, NM(143), SITE(13878), t21879, uint32_t(1)); }); });
}
// function 64680
static Sleeper g1477(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17648 = c[0]; 
Value s2_17649 = ({ const Value t22188 = S44_17648; ({ const Value t22189[] = {TX(13), TX(9)}; invoke(t22188, NM(1128), SITE(14103), t22189, uint32_t(2)); }); }); Value a2_17650 = ({ const Value t22190 = S44_17648; ({ const Value t22191[] = {TX(1342), s2_17649}; invoke(t22190, NM(1129), SITE(14104), t22191, uint32_t(2)); }); });
(void)({ const Value t22192 = TX(1322); set(a2_17650, NM(84), t22192, SITE(14105)); t22192; });
(void)({ const Value t22194 = ({ const Value t22193 = TX(278); set(a2_17650, NM(361), t22193, SITE(14106)); t22193; }); set(a2_17650, NM(723), t22194, SITE(14107)); t22194; });
(void)({ const Value t22197 = ({ const Value t22195 = S44_17648; ({ const Value t22196[] = {TX(887), TX(1160), TX(1498)}; invoke(t22195, NM(1128), SITE(14108), t22196, uint32_t(3)); }); }); set(a2_17650, NM(512), t22197, SITE(14109)); t22197; });
(void)(co_await Each{({ const Value t22198 = a2_17650; ({ const Value t22199[] = {get(S44_17648, NM(7), SITE(14110)), get(S44_17648, NM(493), SITE(14111)), made(SHAPE(292), {Value(1.0), Value(true)})}; invoke(t22198, NM(1127), SITE(14112), t22199, uint32_t(3)); }); })});
if (truthy(({ const Value t22200 = S44_17648; ({ const Value t22201[] = {Value(0.5)}; invoke(t22200, NM(124), SITE(14113), t22201, uint32_t(1)); }); }))) {
{
Value b_17651 = ({ const Value t22202 = S44_17648; ({ const Value t22203[] = {TX(1342), (equal(s2_17649, TX(13)) ? TX(9) : TX(13))}; invoke(t22202, NM(1129), SITE(14114), t22203, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22204 = b_17651; ({ const Value t22205[] = {({ Value t22206 = get(S44_17648, NM(7), SITE(14115)); add(t22206, Value((num(get(a2_17650, NM(370), SITE(14116))) * 1.1))); }), get(S44_17648, NM(493), SITE(14117))}; invoke(t22204, NM(1127), SITE(14118), t22205, uint32_t(2)); }); })});
(void)({ const double t22207 = (-num(get(a2_17650, NM(370), SITE(14119)))); set(b_17651, NM(370), Value(t22207), SITE(14120)); t22207; });
(void)(co_await Each{({ const Value t22208 = S44_17648; ({ const Value t22209[] = {({ const Value t22210 = a2_17650; ({ const Value t22211[] = {TX(278), Value(6.0)}; invoke(t22210, NM(1131), SITE(14121), t22211, uint32_t(2)); }); }), ({ const Value t22212 = b_17651; ({ const Value t22213[] = {TX(497), Value(6.0)}; invoke(t22212, NM(1131), SITE(14122), t22213, uint32_t(2)); }); })}; invoke(t22208, NM(292), SITE(14123), t22209, uint32_t(2)); }); })});
(void)({ const Value t22214 = S44_17648; ({ const Value t22215[] = {TX(1488), Value((-20.0)), b_17651}; invoke(t22214, NM(1113), SITE(14124), t22215, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22216 = b_17651; ({ const Value t22217[] = {TX(1179), Value(2.0)}; invoke(t22216, NM(1131), SITE(14125), t22217, uint32_t(2)); }); })});
(void)({ const Value t22218 = S44_17648; ({ const Value t22219[] = {({ const Value t22220 = b_17651; invoke(t22220, NM(143), SITE(14126), nullptr, uint32_t(0)); })}; invoke(t22218, NM(453), SITE(14127), t22219, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t22221 = a2_17650; ({ const Value t22222[] = {Value((equal(s2_17649, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(1.0)})}; invoke(t22221, NM(143), SITE(14128), t22222, uint32_t(2)); }); })});
co_return undefined;
}
Value w1477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67182
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18401 = c[0]; 
return ({ const Value t27491 = a2_18401; ({ const Value t27492[] = {Value((-1.0)), G.slow2_2145}; invoke(t27491, NM(143), SITE(17610), t27492, uint32_t(2)); }); });
}
// function 68900
static Sleeper g1846(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_18643 = c.fn->held_()[0]; const Value a2_18640 = c.fn->held_()[1]; const Value b_18641 = c.fn->held_()[2];  
while (!truthy(get(g_18643, NM(1135), SITE(18593)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t29002 = (num(({ Value t29001 = get(a2_18640, NM(7), SITE(18594)); add(t29001, get(b_18641, NM(7), SITE(18595))); })) / 2.0); set(g_18643, NM(7), Value(t29002), SITE(18596)); t29002; });
(void)({ const bool t29003 = false; set(g_18643, NM(1158), Value(t29003), SITE(18597)); t29003; });
}
}
co_return undefined;
}
Value w1846(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1846(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69219
Value w1895(const Call& c) { (void)c;   const Value P15_18746 = c.fn->held_()[0]; const Value l_18748 = c.fn->held_()[1];  Value x_18762 = c[0]; Value q2_18763 = c[1]; 
if (less(f1894(add(Value(50.0), q2_18763), P15_18746), Value(0.16), 3)) {
(void)({ Value t29582 = add(x_18762, Value((1.6 * (num(f1894(add(Value(80.0), q2_18763), P15_18746)) - 0.5)))); f1893(TX(691), t29582, Value((27.2 - (1.2 * num(f1894(add(Value(90.0), q2_18763), P15_18746))))), 0.22, 0.2, undefined, l_18748); });
}
return undefined;
}
// clear2 69359
bool f1908(Value px3_18878, Value pz_18879, double t_18880, Value near15_18855, Value a2_18841) { Globals& G = *now_; 
for (Walk t29800(near15_18855); t29800.next();) { Value n3_18881 = t29800.now();
{
if (truthy(element(n3_18881, 6.0))) {
{
double ex_18885 = ({ Value t29802 = ({ const Value t29801[] = {Value((num(px3_18878) - num(element(n3_18881, 0.0))))}; call(G.abs7_2170, undefined, t29801, uint32_t(1)); }); (num(t29802) - num(element(n3_18881, 2.0))); }); double ez_18886 = ({ Value t29804 = ({ const Value t29803[] = {Value((num(pz_18879) - num(element(n3_18881, 1.0))))}; call(G.abs7_2170, undefined, t29803, uint32_t(1)); }); (num(t29804) - num(element(n3_18881, 3.0))); });
if (((ex_18885 < 0.0) && (ez_18886 < 0.0))) {
{
if ((equal(element(n3_18881, 6.0), Value(2.0)) && ({ Value t29813 = ({ const Value t29805[] = {Value(ex_18885), Value(ez_18886)}; call(G.max8_2172, undefined, t29805, uint32_t(2)); }); less(t29813, Value((num(({ const Value t29806[] = {Value(({ Value t29809 = ({ const Value t29807[] = {Value(({ Value t29808 = get(a2_18841, NM(7), SITE(19159)); (num(t29808) - num(element(n3_18881, 0.0))); }))}; call(G.abs7_2170, undefined, t29807, uint32_t(1)); }); (num(t29809) - num(element(n3_18881, 2.0))); })), Value(({ Value t29812 = ({ const Value t29810[] = {Value(({ Value t29811 = get(a2_18841, NM(493), SITE(19160)); (num(t29811) - num(element(n3_18881, 1.0))); }))}; call(G.abs7_2170, undefined, t29810, uint32_t(1)); }); (num(t29812) - num(element(n3_18881, 3.0))); }))}; call(G.max8_2172, undefined, t29806, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_18882 = ({ Value t29816 = element(n3_18881, 0.0); add(t29816, Value((truthy(element(n3_18881, 5.0)) ? ({ Value t29815 = element(element(n3_18881, 5.0), 0.0); (num(t29815) * num(({ const Value t29814[] = {Value(t_18880), Value(0.8)}; call(G.min8_2171, undefined, t29814, uint32_t(2)); }))); }) : 0.0))); }); Value oz_18883 = ({ Value t29819 = element(n3_18881, 1.0); add(t29819, Value((truthy(element(n3_18881, 5.0)) ? ({ Value t29818 = element(element(n3_18881, 5.0), 1.0); (num(t29818) * num(({ const Value t29817[] = {Value(t_18880), Value(0.8)}; call(G.min8_2171, undefined, t29817, uint32_t(2)); }))); }) : 0.0))); }); Value q2_18884 = ({ const Value t29820[] = {px3_18878, pz_18879, null, ox_18882, oz_18883, element(n3_18881, 2.0), element(n3_18881, 3.0)}; call(G.deep_2183, undefined, t29820, uint32_t(7)); });
if ((less(q2_18884, Value(1.0), 0) && !(less(element(n3_18881, 4.0), Value(1.0), 0) && less(q2_18884, Value((num(element(n3_18881, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// liveAt 75449
Value f2013(Value place9_20243, Value done2_20244, Value get_20245, Value now4_20246) { Globals& G = *now_; if (missing(now4_20246)) now4_20246 = ({ const Value t32499 = global(NM(768), SITE(21039)); invoke(t32499, NM(219), SITE(21040), nullptr, uint32_t(0)); }); 
Value q2_20247 = ({ const Value t32500 = G.asked2_2366; ({ const Value t32501[] = {get(place9_20243, NM(91), SITE(21041))}; invoke(t32500, NM(75), SITE(21042), t32501, uint32_t(1)); }); });
if ((!truthy(q2_20247) || ({ double t32502 = (num(now4_20246) - num(get(q2_20247, NM(81), SITE(21043)))); (t32502 >= G.EVERY4_2349); }))) {
(void)({ const Value t32503 = G.asked2_2366; ({ const Value t32504[] = {get(place9_20243, NM(91), SITE(21044)), (q2_20247 = made(SHAPE(394), {now4_20246, ({ const Value t32505[] = {place9_20243, get_20245}; call(G.fetchLive_7556, undefined, t32505, uint32_t(2)); })}))}; invoke(t32503, NM(76), SITE(21045), t32504, uint32_t(2)); }); });
}
(void)({ const Value t32506 = get(q2_20247, NM(1331), SITE(21046)); ({ const Value t32507[] = {done2_20244}; invoke(t32506, NM(1332), SITE(21047), t32507, uint32_t(1)); }); });
return undefined;
}
// tab 80430
Value f2223(Value T6_21613, double n3_21614, double m3_21615, Value el2_21492, Value wa_21516) { Globals& G = *now_; 
Value at19_21616 = ({ const Value t35277[] = {G.SE_2546, el2_21492, G.W4_2569}; call(G.near4_2568, undefined, t35277, uint32_t(3)); }); Value o_21617 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_21618 = 0.0;
for (; (a2_21618 < 3.0); (a2_21618 = (a2_21618 + 1.0))) {
if (less(element(wa_21516, a2_21618), Value(0.001), 1)) {
{ double k_21619 = 0.0;
for (; (k_21619 < 4.0); (k_21619 = (k_21619 + 1.0))) {
{
double g_21620 = ({ Value t35281 = ({ Value t35280 = G.W4_2569; element(t35280, k_21619); }); (num(t35281) * num(element(wa_21516, a2_21618))); });
if (truthy(g_21620)) {
{
double j_21621 = (((({ double t35283 = (num(add(Value(({ double t35282 = a2_21618; (t35282 * num(G.NS_2558)); })), at19_21616)) - 1.0); (t35283 + k_21619); }) * n3_21614) + m3_21615) * 3.0);
(void)({ const Value t35284 = o_21617; const Value t35285 = Value(0.0); const Value t35286 = element(t35284, t35285); const Value t35287 = add(t35286, Value((g_21620 * num(element(T6_21613, j_21621))))); put(t35284, t35285, t35287); t35287; });
(void)({ const Value t35288 = o_21617; const Value t35289 = Value(1.0); const Value t35290 = element(t35288, t35289); const Value t35291 = add(t35290, Value((g_21620 * num(element(T6_21613, (j_21621 + 1.0)))))); put(t35288, t35289, t35291); t35291; });
(void)({ const Value t35292 = o_21617; const Value t35293 = Value(2.0); const Value t35294 = element(t35292, t35293); const Value t35295 = add(t35294, Value((g_21620 * num(element(T6_21613, (j_21621 + 2.0)))))); put(t35292, t35293, t35295); t35295; });
}
}
}
} }
}
} }
return o_21617;
}
// function 80691
Value w2240(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21559 = c.fn->held_()[0]; const Value own__21557 = c.fn->held_()[1]; const Value sun9_21520 = c.fn->held_()[2]; const Value sun2_21519 = c.fn->held_()[3]; const Value L5_21528 = c.fn->held_()[4]; const Value az_21496 = c.fn->held_()[5]; const Value angle_21490 = c.fn->held_()[6]; const Value el2_21492 = c.fn->held_()[7]; const double fog_21508 = num(c.fn->held_()[8]); const Value deck4_21530 = c.fn->held_()[9]; const Value rain2_21498 = c.fn->held_()[10]; const double low9_21509 = num(c.fn->held_()[11]); const double cw_21562 = num(c.fn->held_()[12]); const Value mood_21537 = c.fn->held_()[13]; const Value half6_21493 = c.fn->held_()[14]; const double D11_21489 = num(c.fn->held_()[15]);  Value x_21743 = c[0]; Value ve_21744 = c[1]; Value lay5_21745 = c[2]; 
(void)f2225(x_21743, one11_21559, 0.0, own__21557, az_21496, angle_21490, D11_21489);
Value s2_21746 = f2226(0.0, ({ const Value t35371[] = {ve_21744, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35371, uint32_t(3)); }), one11_21559); Value src_21747 = (truthy(lay5_21745) ? sun9_21520 : sun2_21519); Value F6_21748 = element(get(L5_21528, NM(1318), SITE(22542)), lay5_21745);
double da_21749 = ({ double t35373 = std::fabs((num(az_21496) - num(({ const Value t35372[] = {x_21743}; call(angle_21490, undefined, t35372, uint32_t(1)); })))); Jmod(t35373, G.TAU33_2556); });
if ((da_21749 > M_PI)) {
(void)(da_21749 = ({ double t35374 = G.TAU33_2556; (t35374 - da_21749); }));
}
double c2_21750 = (0.5 + (0.5 * std::cos(da_21749))); double k_21751 = (num(F6_21748) * (0.24 + ((0.76 * c2_21750) * c2_21750))); Value day_2_21752 = ({ const Value t35375[] = {el2_21492, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35375, uint32_t(3)); }); Value a1_21753 = ({ const Value t35376[] = {element(src_21747, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35376, uint32_t(3)); }); Value b1_21754 = ({ const Value t35377[] = {element(src_21747, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35377, uint32_t(3)); }); double fl_21755 = (1.0 - fog_21508);
double dusk5_21756 = (1.0 - num(day_2_21752)); Value under13_21757 = listed({Value(({ Value t35382 = ({ Value t35381 = element(s2_21746, 0.0); add(t35381, Value(((({ double t35380 = ({ double t35378 = (0.045 * num(day_2_21752)); (t35378 * (1.0 - (0.9 * num(deck4_21530)))); }); (t35380 - (((0.055 * dusk5_21756) * (1.0 - k_21751)) * num(({ const Value t35379[] = {el2_21492, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35379, uint32_t(3)); })))); }) + (0.075 * k_21751)) * fl_21755))); }); (num(t35382) - (0.05 * num(rain2_21498))); })), ({ const Value t35383[] = {Value((num(element(s2_21746, 1.0)) * 0.5)), Value((num(a1_21753) * 0.6)), Value(((0.72 * k_21751) * fl_21755))}; call(G.mix3_265, undefined, t35383, uint32_t(3)); }), ({ const Value t35384[] = {Value(((num(element(s2_21746, 2.0)) * 0.5) - 0.004)), Value((num(b1_21754) * 0.56)), Value(((0.7 * k_21751) * fl_21755))}; call(G.mix3_265, undefined, t35384, uint32_t(3)); })}); Value rim4_21758 = listed({({ Value t35387 = element(s2_21746, 0.0); add(t35387, Value((({ double t35386 = (({ double t35385 = (0.115 * num(day_2_21752)); (t35385 * (1.0 - (0.55 * num(deck4_21530)))); }) + (0.135 * k_21751)); (t35386 + (0.02 * num(get(L5_21528, NM(606), SITE(22543))))); }) * fl_21755))); }), ({ const Value t35388[] = {Value((num(element(s2_21746, 1.0)) * 0.4)), Value((num(a1_21753) * 0.7)), Value((((0.82 * k_21751) * fl_21755) + (((0.25 * num(day_2_21752)) * low9_21509) * fl_21755)))}; call(G.mix3_265, undefined, t35388, uint32_t(3)); }), ({ const Value t35389[] = {Value((num(element(s2_21746, 2.0)) * 0.35)), Value((num(b1_21754) * 0.76)), Value((((0.82 * k_21751) * fl_21755) + (((0.25 * num(day_2_21752)) * low9_21509) * fl_21755)))}; call(G.mix3_265, undefined, t35389, uint32_t(3)); })});
if ((cw_21562 < 0.01)) {
return listed({({ Arr* t35390 = array(1); spread(t35390, under13_21757); const Value t35390r = call(G.rgb7_2566, undefined, t35390->a, uint32_t(t35390->n)); keep(t35390); t35390r; }), ({ Arr* t35391 = array(1); spread(t35391, rim4_21758); const Value t35391r = call(G.rgb7_2566, undefined, t35391->a, uint32_t(t35391->n)); keep(t35391); t35391r; })});
}
double hu_21759 = (({ Value t35396 = ({ Value t35394 = ({ const Value t35392[] = {Value(4.0), Value((truthy(lay5_21745) ? 54.0 : 62.0)), ({ const Value t35393[] = {el2_21492, Value((truthy(lay5_21745) ? (-5.0) : (-3.0))), Value((truthy(lay5_21745) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35393, uint32_t(3)); })}; call(G.mix3_265, undefined, t35392, uint32_t(3)); }); add(t35394, Value((8.0 * num(mood_21537)))); }); (num(t35396) - (12.0 * num(({ const Value t35395[] = {Value((-num(half6_21493))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35395, uint32_t(3)); })))); }) * D11_21489); double C7_21760 = ((0.05 + (0.088 * k_21751)) * (truthy(lay5_21745) ? 0.82 : 1.0)); double g_21761 = (cw_21562 * num(({ const Value t35397[] = {Value(k_21751), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35397, uint32_t(3)); }))); double l0_21762 = ((Jmax(num(element(s2_21746, 0.0)), 0.3) - 0.13) + (0.05 * k_21751)); Value l1_21763 = ({ const Value t35398[] = {element(s2_21746, 0.0), Value(Jmin(0.82, ({ Value t35400 = add(element(s2_21746, 0.0), Value(0.2)); Jmax(num(t35400), (0.6 + (0.1 * num(({ const Value t35399[] = {el2_21492, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35399, uint32_t(3)); }))))); }))), Value(k_21751)}; call(G.mix3_265, undefined, t35398, uint32_t(3)); });
return listed({({ const Value t35401[] = {({ const Value t35402[] = {element(under13_21757, 0.0), Value(l0_21762), Value(g_21761)}; call(G.mix3_265, undefined, t35402, uint32_t(3)); }), ({ const Value t35403[] = {element(under13_21757, 1.0), Value(((num(element(s2_21746, 1.0)) * 0.5) + 0.012)), Value(g_21761)}; call(G.mix3_265, undefined, t35403, uint32_t(3)); }), ({ const Value t35404[] = {element(under13_21757, 2.0), Value(((num(element(s2_21746, 2.0)) * 0.35) - 0.022)), Value(g_21761)}; call(G.mix3_265, undefined, t35404, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35401, uint32_t(3)); }), ({ const Value t35405[] = {({ const Value t35406[] = {element(rim4_21758, 0.0), l1_21763, Value(g_21761)}; call(G.mix3_265, undefined, t35406, uint32_t(3)); }), ({ const Value t35407[] = {element(rim4_21758, 1.0), Value((C7_21760 * std::cos(hu_21759))), Value(g_21761)}; call(G.mix3_265, undefined, t35407, uint32_t(3)); }), ({ const Value t35408[] = {element(rim4_21758, 2.0), Value((C7_21760 * std::sin(hu_21759))), Value(g_21761)}; call(G.mix3_265, undefined, t35408, uint32_t(3)); })}; call(G.rgb7_2566, undefined, t35405, uint32_t(3)); })});
}
// mist 81013
Value f2248(Value K2_21850, double n3_21851, Value z_21852, double a2_21853, Value Y_21854, double n__21855) { Globals& G = *now_; 
if ((!truthy(({ const Value t35538 = G.ROWS3_2615; ({ const Value t35539[] = {Value(n3_21851)}; invoke(t35538, NM(84), SITE(22618), t35539, uint32_t(1)); }); })) || (a2_21853 < 0.02))) {
return undefined;
}
const Value t35540 = K2_21850; needObject(t35540); Value c2_21856 = get(t35540, NM(186), SITE(22619)); Value box11_21857 = get(t35540, NM(476), SITE(22620)); Value right2_21858 = get(t35540, NM(595), SITE(22621)); Value s2_21859 = get(t35540, NM(103), SITE(22622)); Value f3_21860 = get(t35540, NM(116), SITE(22623)); Value dz_21861 = get(t35540, NM(587), SITE(22624)); Value world_21862 = get(t35540, NM(500), SITE(22625)); Value L5_21863 = get(t35540, NM(207), SITE(22626)); Value css12_21864 = get(t35540, NM(555), SITE(22627)); Value mixc18_21865 = get(t35540, NM(556), SITE(22628)); double m3_21866 = (num(f3_21860) / num(add(z_21852, dz_21861))); double w_21867 = (num(right2_21858) - num(get(box11_21857, NM(7), SITE(22629))));
double y02_21868 = 0.0; double lo_21869 = 0.0;
{ double i_21875 = 0.0;
for (; (i_21875 < n__21855); (i_21875 = (i_21875 + 1.0))) {
(void)(y02_21868 = ({ double t35542 = y02_21868; (t35542 + (num(element(Y_21854, i_21875)) / n__21855)); }));
} }
{ double i_21876 = 0.0;
for (; (i_21876 < n__21855); (i_21876 = (i_21876 + 1.0))) {
(void)(lo_21869 = ({ double t35545 = lo_21869; (t35545 + ((Jmax(0.0, ({ Value t35544 = element(Y_21854, i_21876); (num(t35544) - y02_21868); })) * 2.0) / n__21855)); }));
} }
(void)(y02_21868 = ({ double t35546 = y02_21868; (t35546 + lo_21869); }));
double N8_21870 = 16.0; double top3_21871 = (y02_21868 - (23.0 * (0.5 + (0.5 * m3_21866)))); double low9_21872 = (y02_21868 + 30.0); Value col_21873 = ({ const Value t35547[] = {({ const Value t35548[] = {get(L5_21863, NM(579), SITE(22630)), get(L5_21863, NM(57), SITE(22631)), Value((0.55 * (1.0 - num(({ const Value t35549[] = {get(L5_21863, NM(605), SITE(22632)), Value((-2.0)), Value(5.0)}; call(G.ease_267, undefined, t35549, uint32_t(3)); })))))}; call(mixc18_21865, undefined, t35548, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L5_21863, NM(576), SITE(22633))))))}; call(mixc18_21865, undefined, t35547, uint32_t(3)); }); Value g_21874 = ({ const Value t35550 = c2_21856; ({ const Value t35551[] = {Value(0.0), Value(top3_21871), Value(0.0), Value(low9_21872)}; invoke(t35550, NM(301), SITE(22634), t35551, uint32_t(4)); }); });
for (Walk t35552(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t35552.next();) { const Value t35553 = listOf(t35552.now()); Value u_21877 = element(t35553, 0.0); Value q2_21878 = element(t35553, 1.0);
(void)({ const Value t35554 = g_21874; ({ const Value t35555[] = {u_21877, ({ const Value t35556[] = {col_21873, Value((((0.5 * num(q2_21878)) * a2_21853) * ((n3_21851 == 4.0) ? 1.0 : ((n3_21851 == 6.0) ? 0.8 : 0.5))))}; call(css12_21864, undefined, t35556, uint32_t(2)); })}; invoke(t35554, NM(45), SITE(22635), t35555, uint32_t(2)); }); });
}
(void)({ const Value t35557 = g_21874; set(c2_21856, NM(27), t35557, SITE(22636)); t35557; });
for (Walk t35558(listed({Value(16.0), Value(10.0), Value(5.0)})); t35558.next();) { Value up6_21879 = t35558.now();
{
(void)({ const Value t35559 = c2_21856; invoke(t35559, NM(119), SITE(22637), nullptr, uint32_t(0)); });
{ double i_21881 = 0.0;
for (; (i_21881 <= N8_21870); (i_21881 = (i_21881 + 1.0))) {
{
Value X_21882 = add(s2_21859, Value(((((i_21881 / N8_21870) - 0.3) * w_21867) / m3_21866)));
(void)({ const Value t35561 = c2_21856; ({ const Value t35562[] = {({ Value t35563 = get(box11_21857, NM(7), SITE(22638)); add(t35563, Value(((w_21867 * i_21881) / N8_21870))); }), Value(({ double t35566 = y02_21868; (t35566 - ({ double t35565 = (num(up6_21879) * (0.5 + (0.5 * m3_21866))); (t35565 * (0.75 + (0.7 * num(({ const Value t35564[] = {get(world_21862, NM(492), SITE(22639)), Value((889.0 + n3_21851)), Value((num(X_21882) / (260.0 + (num(z_21852) * 0.4))))}; call(G.noise_269, undefined, t35564, uint32_t(3)); }))))); })); }))}; invoke(t35561, NM(276), SITE(22640), t35562, uint32_t(2)); }); });
}
} }
double y12_21880 = low9_21872;
(void)({ const Value t35567 = c2_21856; ({ const Value t35568[] = {right2_21858, Value(y12_21880)}; invoke(t35567, NM(276), SITE(22641), t35568, uint32_t(2)); }); });
(void)({ const Value t35569 = c2_21856; ({ const Value t35570[] = {get(box11_21857, NM(7), SITE(22642)), Value(y12_21880)}; invoke(t35569, NM(276), SITE(22643), t35570, uint32_t(2)); }); });
(void)({ const Value t35571 = c2_21856; invoke(t35571, NM(204), SITE(22644), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clod 83153
Value f2315(Box* RG_22036, Box* rt_22077, Box* ra_22075, Box* rb_22076, Value world_22024, Box* frost_22113, Box* L5_22080, Box* dry6_22114, Box* now4_22105, Box* bare6_22071, Box* carX_22053, Value rill_22104, Box* ground8_22116, Box* rock3_22117, Box* here3_22050, Box* autumn2_22070, Box* doy_22069, Box* snowy7_22112, Box* white2_22074) { Globals& G = *now_; 
Value R6_22763 = element(RG_22036->v, (less(rt_22077->v, Value(0.5), 0) ? ra_22075->v : rb_22076->v)); Value id_22764 = (less(rt_22077->v, Value(0.5), 0) ? ra_22075->v : rb_22076->v); Value so_22765 = ({ const Value t38112[] = {get(get(world_22024, NM(104), SITE(24352)), NM(80), SITE(24353)), id_22764}; call(G.soilOf2_2518, undefined, t38112, uint32_t(2)); }); Value leaf4_22766 = f2588(({ const Value t38113 = L5_22080->v; ({ const Value t38114[] = {f2589(({ const Value t38115 = f2584(get(R6_22763, NM(1529), SITE(24354)), doy_22069); truthy(t38115) ? t38115 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22024, bare6_22071, doy_22069, here3_22050)}; invoke(t38113, NM(193), SITE(24355), t38114, uint32_t(1)); }); }), undefined, snowy7_22112, white2_22074); double warm16_22767 = (1.0 - num(bare6_22071->v));
return made(SHAPE(462), {carX_22053->v, rill_22104, ground8_22116->v, f2588(rock3_22117->v, Value(0.3), snowy7_22112, white2_22074), f2588(({ const Value t38116 = L5_22080->v; ({ const Value t38117[] = {({ const Value t38120 = so_22765; truthy(t38120) ? t38120 : (truthy(({ const Value t38119 = ({ const Value t38118 = get(R6_22763, NM(744), SITE(24357)); truthy(t38118) ? t38118 : get(R6_22763, NM(1530), SITE(24358)); }); truthy(t38119) ? t38119 : get(R6_22763, NM(1387), SITE(24359)); })) ? get(R6_22763, NM(619), SITE(24356)) : listed({Value(118.0), Value(96.0), Value(72.0)})); })}; invoke(t38116, NM(193), SITE(24360), t38117, uint32_t(1)); }); }), Value(0.4), snowy7_22112, white2_22074), ({ const Value t38121[] = {leaf4_22766, ground8_22116->v, Value(0.3)}; call(G.mixc3_2555, undefined, t38121, uint32_t(3)); }), (truthy(({ const Value t38122 = get(R6_22763, NM(744), SITE(24361)); truthy(t38122) ? t38122 : get(R6_22763, NM(1530), SITE(24362)); })) ? listed({Value(226.0), Value(198.0), Value(146.0)}) : listed({Value(196.0), Value(196.0), Value(122.0)})), Value((truthy(get(R6_22763, NM(744), SITE(24364))) ? 0.55 : (truthy(get(R6_22763, NM(1387), SITE(24363))) ? 0.3 : 0.62))), ({ const Value t38123[] = {Value((num(({ const Value t38124 = get(here3_22050->v, NM(600), SITE(24365)); truthy(t38124) ? t38124 : Value(0.0); })) * 0.02)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t38123, uint32_t(3)); }), ((((warm16_22767 > 0.3) && less(autumn2_22070->v, Value(0.7), 0)) && !truthy(get(R6_22763, NM(1387), SITE(24367)))) ? (truthy(get(R6_22763, NM(744), SITE(24366))) ? listed({listed({Value(214.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}) : listed({listed({Value(224.0), Value(208.0), Value(96.0)}), listed({Value(224.0), Value(226.0), Value(220.0)}), listed({Value(178.0), Value(92.0), Value(82.0)}), listed({Value(146.0), Value(124.0), Value(184.0)})})) : null)});
}
// function 85490
Value w2494(const Call& c) { (void)c;     Value q2_24059 = c[0]; 
return q2_24059;
}
// mountain 85519
Value f2496(Value t_24073, Value world_22024, Box* X0_22158, Box* X1_22159, Box* L5_22080, Box* c2_22022, Box* PX_22058, Box* bot_22056, Box* ground8_22116, Box* PY_22059, Box* s2_22045, Box* pale2_22118, Box* v_22032, Box* smear_22124, Box* k_22042, Box* carX_22053, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* now4_22105, Box* RG_22036, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* doy_22069) { Globals& G = *now_; 
double TZ2_24074 = 29.0;
Value a2_24075 = get(t_24073, NM(103), SITE(26313)); Value b_24076 = get(t_24073, NM(101), SITE(26314)); double xa_24078 = Jmax(num(X0_22158->v), (num(a2_24075) - 8.0)); double xb_24079 = Jmin(num(X1_22159->v), num(add(b_24076, Value(8.0))));
if ((xb_24079 <= xa_24078)) {
return undefined;
}
double n3_24080 = Jmax(2.0, std::ceil(((xb_24079 - xa_24078) / 2.5)));
Value top3_24081 = f2495(t_24073, X0_22158, X1_22159, PX_22058, PY_22059, world_22024, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052); Value stone3_24082 = ({ const Value t41588[] = {({ const Value t41589 = L5_22080->v; ({ const Value t41590[] = {f2585(TX(1966), now4_22105, RG_22036, ra_22075, rb_22076, rt_22077, doy_22069)}; invoke(t41589, NM(193), SITE(26315), t41590, uint32_t(1)); }); }), G.BLACK8_2634, Value(0.62)}; call(G.mixc3_2555, undefined, t41588, uint32_t(3)); }); Value rock4_24083 = ({ const Value t41591[] = {stone3_24082}; call(G.css2_2554, undefined, t41591, uint32_t(1)); });
(void)({ const Value t41592 = c2_22022->v; invoke(t41592, NM(119), SITE(26316), nullptr, uint32_t(0)); });
(void)({ const Value t41593 = top3_24081; ({ const Value t41594[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t41593, NM(21), SITE(26317), t41594, uint32_t(1)); }); });
(void)({ const Value t41595 = c2_22022->v; ({ const Value t41596[] = {f2571(Value(xb_24079), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t41595, NM(276), SITE(26318), t41596, uint32_t(2)); }); });
(void)({ const Value t41597 = c2_22022->v; ({ const Value t41598[] = {f2571(Value(xa_24078), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t41597, NM(276), SITE(26319), t41598, uint32_t(2)); }); });
(void)({ const Value t41599 = c2_22022->v; invoke(t41599, NM(277), SITE(26320), nullptr, uint32_t(0)); });
(void)({ const Value t41600 = rock4_24083; set(c2_22022->v, NM(27), t41600, SITE(26321)); t41600; });
(void)({ const Value t41601[] = {Value(function(w2499, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.row_1084, undefined, t41601, uint32_t(1)); });
(void)({ Value t41605 = c2_22022->v; ({ const Value t41604 = ({ const Value t41602[] = {({ const Value t41603[] = {stone3_24082, ground8_22116->v, Value(0.35)}; call(G.mixc3_2555, undefined, t41603, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t41602, uint32_t(2)); }); set(t41605, NM(289), t41604, SITE(26322)); t41604; }); });
(void)({ const double t41606 = 1.2; set(c2_22022->v, NM(290), Value(t41606), SITE(26323)); t41606; });
(void)({ const Value t41607 = c2_22022->v; invoke(t41607, NM(119), SITE(26324), nullptr, uint32_t(0)); });
(void)({ const Value t41608 = top3_24081; ({ const Value t41609[] = {Value(function(w2500, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t41608, NM(21), SITE(26325), t41609, uint32_t(1)); }); });
(void)({ const Value t41610 = c2_22022->v; invoke(t41610, NM(291), SITE(26326), nullptr, uint32_t(0)); });
(void)({ const Value t41611 = c2_22022->v; invoke(t41611, NM(35), SITE(26327), nullptr, uint32_t(0)); });
(void)({ const Value t41612 = c2_22022->v; invoke(t41612, NM(119), SITE(26328), nullptr, uint32_t(0)); });
(void)({ const Value t41613 = top3_24081; ({ const Value t41614[] = {Value(function(w2501, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; invoke(t41613, NM(21), SITE(26329), t41614, uint32_t(1)); }); });
(void)({ const Value t41615 = c2_22022->v; ({ const Value t41616[] = {f2571(Value(xb_24079), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t41615, NM(276), SITE(26330), t41616, uint32_t(2)); }); });
(void)({ const Value t41617 = c2_22022->v; ({ const Value t41618[] = {f2571(Value(xa_24078), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), add(bot_22056->v, Value(2.0))}; invoke(t41617, NM(276), SITE(26331), t41618, uint32_t(2)); }); });
(void)({ const Value t41619 = c2_22022->v; invoke(t41619, NM(277), SITE(26332), nullptr, uint32_t(0)); });
(void)({ const Value t41620 = c2_22022->v; invoke(t41620, NM(121), SITE(26333), nullptr, uint32_t(0)); });

double y02_24086 = (std::floor(((({ double t41621 = (num(f2497(s2_22045->v, world_22024)) - 4.0); (t41621 - f2503(s2_22045->v, world_22024, a2_24075)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t41622 = c2_22022->v; invoke(t41622, NM(119), SITE(26334), nullptr, uint32_t(0)); });
{ double y_24104 = (y02_24086 - 1.0);
for (; (y_24104 < (y02_24086 + 22.0)); (y_24104 = (y_24104 + 1.0))) {
{
if (less(({ const Value t41624[] = {get(world_22024, NM(492), SITE(26335)), Value(688.0), Value(y_24104)}; call(G.hash_268, undefined, t41624, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_24105 = 0.0;
for (; (i_24105 <= n3_24080); (i_24105 = (i_24105 + 1.0))) {
{
double X_24106 = (xa_24078 + (((xb_24079 - xa_24078) * i_24105) / n3_24080));
(void)({ const Value t41626 = c2_22022->v; const Value t41627 = element(t41626, (truthy(i_24105) ? TX(257) : TX(258))); ({ const Value t41628[] = {f2571(Value(X_24106), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2502(y_24104, X_24106, PY_22059, world_22024, TZ2_24074, a2_24075, yh_22055, H0_22052, f3_22043, dz_22035))}; call(t41627, t41626, t41628, uint32_t(2)); }); });
}
} }
{ double i_24107 = n3_24080;
for (; (i_24107 >= 0.0); (i_24107 = (i_24107 - 1.0))) {
{
double X_24108 = (xa_24078 + (((xb_24079 - xa_24078) * i_24107) / n3_24080));
(void)({ const Value t41630 = c2_22022->v; ({ const Value t41631[] = {f2571(Value(X_24108), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2502(({ double t41633 = (y_24104 + 0.35); (t41633 + (0.6 * num(({ const Value t41632[] = {get(world_22024, NM(492), SITE(26336)), Value(689.0), Value(y_24104)}; call(G.hash_268, undefined, t41632, uint32_t(3)); })))); }), X_24108, PY_22059, world_22024, TZ2_24074, a2_24075, yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41630, NM(276), SITE(26337), t41631, uint32_t(2)); }); });
}
} }
(void)({ const Value t41634 = c2_22022->v; invoke(t41634, NM(277), SITE(26338), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t41638 = c2_22022->v; ({ const Value t41637 = ({ const Value t41635[] = {({ const Value t41636[] = {stone3_24082, pale2_22118->v, Value(0.17)}; call(G.mixc3_2555, undefined, t41636, uint32_t(3)); }), Value(0.8)}; call(G.css2_2554, undefined, t41635, uint32_t(2)); }); set(t41638, NM(27), t41637, SITE(26339)); t41637; }); });
(void)({ const Value t41639 = c2_22022->v; invoke(t41639, NM(204), SITE(26340), nullptr, uint32_t(0)); });
(void)({ Value t41644 = c2_22022->v; ({ const Value t41643 = ({ const Value t41640[] = {({ const Value t41641[] = {get(L5_22080->v, NM(49), SITE(26341)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc3_2555, undefined, t41641, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t41642[] = {Value((num(v_22032->v) / 90.0))}; call(G.clamp4_264, undefined, t41642, uint32_t(1)); }))))))}; call(G.css2_2554, undefined, t41640, uint32_t(2)); }); set(t41644, NM(289), t41643, SITE(26342)); t41643; }); });
(void)({ const double t41645 = 0.7; set(c2_22022->v, NM(290), Value(t41645), SITE(26343)); t41645; });
(void)({ const Value t41646 = c2_22022->v; invoke(t41646, NM(119), SITE(26344), nullptr, uint32_t(0)); });
{ double y_24109 = (-3.0);
for (; (y_24109 < 8.0); (y_24109 = (y_24109 + 1.0))) {
{
bool pen7_24110 = false;
{ double i_24111 = 0.0;
for (; (i_24111 <= n3_24080); (i_24111 = (i_24111 + 1.0))) {
{
double X_24112 = (xa_24078 + (((xb_24079 - xa_24078) * i_24111) / n3_24080)); Value H7_24113 = ({ Value t41652 = ({ Value t41651 = ({ Value t41649 = add(f2497(s2_22045->v, world_22024), Value(9.0)); add(t41649, Value((y_24109 * 4.6))); }); add(t41651, Value((3.4 * num(({ const Value t41650[] = {get(world_22024, NM(492), SITE(26345)), Value((680.0 + y_24109)), Value((X_24112 / 46.0))}; call(G.noise_269, undefined, t41650, uint32_t(3)); }))))); }); add(t41652, Value((0.06 * (X_24112 - num(s2_22045->v))))); });
if (less(({ const Value t41653[] = {get(world_22024, NM(492), SITE(26346)), Value((690.0 + y_24109)), Value((X_24112 / 26.0))}; call(G.noise_269, undefined, t41653, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_24110 = false);
continue;
}
}
Value p_24114 = listed({f2571(Value(X_24112), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(H7_24113, Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035))});
if (pen7_24110) { (void)({ const Value t41654 = c2_22022->v; ({ Arr* t41655 = array(1); spread(t41655, p_24114); const Value t41655r = invoke(t41654, NM(276), SITE(26347), t41655->a, uint32_t(t41655->n)); keep(t41655); t41655r; }); });
 } else { (void)({ const Value t41656 = c2_22022->v; ({ Arr* t41657 = array(1); spread(t41657, p_24114); const Value t41657r = invoke(t41656, NM(326), SITE(26348), t41657->a, uint32_t(t41657->n)); keep(t41657); t41657r; }); });
 }
(void)(pen7_24110 = true);
}
} }
}
} }
(void)({ const Value t41658 = c2_22022->v; invoke(t41658, NM(291), SITE(26349), nullptr, uint32_t(0)); });
(void)({ const Value t41659 = c2_22022->v; invoke(t41659, NM(40), SITE(26350), nullptr, uint32_t(0)); });
double ia_24087 = Jmax(num(a2_24075), num(X0_22158->v)); double ib_24088 = Jmin(num(b_24076), num(X1_22159->v));
if ((ib_24088 <= ia_24087)) {
return undefined;
}
double q2_24089 = Jmax(2.0, std::ceil(((ib_24088 - ia_24087) / 4.0))); double roof6_24090 = 6.2;
(void)({ const Value t41660 = c2_22022->v; invoke(t41660, NM(119), SITE(26351), nullptr, uint32_t(0)); });
{ double i_24115 = 0.0;
for (; (i_24115 <= q2_24089); (i_24115 = (i_24115 + 1.0))) {
{
double X_24116 = (ia_24087 + (((ib_24088 - ia_24087) * i_24115) / q2_24089));
(void)({ const Value t41662 = c2_22022->v; ({ const Value t41663[] = {f2571(Value(X_24116), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(add(({ const Value t41664 = world_22024; ({ const Value t41665[] = {Value(X_24116)}; invoke(t41664, NM(42), SITE(26352), t41665, uint32_t(1)); }); }), Value(roof6_24090)), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41662, NM(276), SITE(26353), t41663, uint32_t(2)); }); });
}
} }
{ double i_24117 = q2_24089;
for (; (i_24117 >= 0.0); (i_24117 = (i_24117 - 1.0))) {
{
double X_24118 = (ia_24087 + (((ib_24088 - ia_24087) * i_24117) / q2_24089));
(void)({ const Value t41667 = c2_22022->v; ({ const Value t41668[] = {f2571(Value(X_24118), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(Value((num(({ const Value t41669 = world_22024; ({ const Value t41670[] = {Value(X_24118)}; invoke(t41669, NM(42), SITE(26354), t41670, uint32_t(1)); }); })) - 0.4)), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41667, NM(276), SITE(26355), t41668, uint32_t(2)); }); });
}
} }
(void)({ const Value t41671 = c2_22022->v; invoke(t41671, NM(277), SITE(26356), nullptr, uint32_t(0)); });
Value warm16_24091 = ((Jmod(num(get(t_24073, NM(85), SITE(26357))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t41675 = c2_22022->v; ({ const Value t41674 = ({ const Value t41672[] = {({ const Value t41673[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_24091, Value(0.13)}; call(G.mixc3_2555, undefined, t41673, uint32_t(3)); })}; call(G.css2_2554, undefined, t41672, uint32_t(1)); }); set(t41675, NM(27), t41674, SITE(26358)); t41674; }); });
(void)({ const Value t41676 = c2_22022->v; invoke(t41676, NM(204), SITE(26359), nullptr, uint32_t(0)); });
(void)({ Value t41680 = c2_22022->v; ({ const Value t41679 = ({ const Value t41677[] = {({ const Value t41678[] = {get(L5_22080->v, NM(49), SITE(26360)), warm16_24091, Value(0.3)}; call(G.mixc3_2555, undefined, t41678, uint32_t(3)); }), Value(0.9)}; call(G.css2_2554, undefined, t41677, uint32_t(2)); }); set(t41680, NM(289), t41679, SITE(26361)); t41679; }); });
(void)({ const double t41681 = 1.0; set(c2_22022->v, NM(290), Value(t41681), SITE(26362)); t41681; });
(void)({ const Value t41682 = c2_22022->v; invoke(t41682, NM(291), SITE(26363), nullptr, uint32_t(0)); });
{
Value K2_24119 = ({ const Value t41683[] = {world_22024, t_24073}; call(G.kitOf3_1017, undefined, t41683, uint32_t(2)); }); double still13_24120 = (1.0 / (1.0 + Jpow((num(v_22032->v) / 22.0), 2.0)));
if (truthy(get(K2_24119, NM(1223), SITE(26364)))) {
(void)f2505(0.95, 2.6, ({ const Value t41684[] = {get(K2_24119, NM(1223), SITE(26365)), warm16_24091, Value(0.35)}; call(G.mixc3_2555, undefined, t41684, uint32_t(3)); }), 0.17, c2_22022, q2_24089, ia_24087, ib_24088, PX_22058, TZ2_24074, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052);
}
(void)f2505(0.0, 0.95, G.BLACK8_2634, 0.22, c2_22022, q2_24089, ia_24087, ib_24088, PX_22058, TZ2_24074, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052);
if (truthy(get(K2_24119, NM(49), SITE(26366)))) {
(void)f2505(0.95, 1.12, get(K2_24119, NM(49), SITE(26367)), 0.3, c2_22022, q2_24089, ia_24087, ib_24088, PX_22058, TZ2_24074, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052);
}
(void)f2505(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_22022, q2_24089, ia_24087, ib_24088, PX_22058, TZ2_24074, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052);
{ double n4_24142 = Jmax(1.0, std::ceil(({ double t41686 = (ia_24087 - num(a2_24075)); (t41686 / num(get(K2_24119, NM(590), SITE(26368)))); })));
for (; less(add(a2_24075, Value(({ double t41687 = n4_24142; (t41687 * num(get(K2_24119, NM(590), SITE(26369)))); }))), Value(ib_24088), 0); (n4_24142 = (n4_24142 + 1.0))) {
{
Value X_24143 = add(a2_24075, Value(({ double t41688 = n4_24142; (t41688 * num(get(K2_24119, NM(590), SITE(26370)))); })));
(void)({ Value t41689 = add(X_24143, Value(0.16)); f2506(X_24143, t41689, 0.0, Value(roof6_24090), G.BLACK8_2634, (0.55 * (0.35 + (0.65 * still13_24120))), PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
if (truthy(double(i32(n4_24142) & i32(1.0)))) {
(void)({ double t41690 = Jmin(ib_24088, num(add(X_24143, get(K2_24119, NM(590), SITE(26371))))); f2506(X_24143, Value(t41690), 0.95, Value(2.6), G.BLACK8_2634, 0.07, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
}
}
} }
for (Walk t41691(f379(world_22024, t_24073, (ia_24087 - 3.0), (ib_24088 + 3.0), K2_24119)); t41691.next();) { Value g_24144 = t41691.now();
{
if (less(get(g_24144, NM(271), SITE(26372)), Value(0.0), 1)) {
continue;
}
Value N8_24145 = ({ const Value t41692[] = {g_24144}; call(G.niche_1019, undefined, t41692, uint32_t(1)); });
if (truthy(N8_24145)) {
{
bool green5_24146 = equal(get(g_24144, NM(478), SITE(26373)), TX(490));
(void)({ double t41695 = ({ Value t41693 = get(g_24144, NM(477), SITE(26374)); (num(t41693) - num(get(N8_24145, NM(295), SITE(26375)))); }); Value t41696 = ({ Value t41694 = get(g_24144, NM(477), SITE(26376)); add(t41694, get(N8_24145, NM(295), SITE(26377))); }); Value t41697 = get(N8_24145, NM(227), SITE(26378)); f2506(Value(t41695), t41696, 0.15, t41697, (green5_24146 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
(void)({ double t41698 = (num(get(g_24144, NM(477), SITE(26379))) - (green5_24146 ? 0.6 : 0.9)); Value t41699 = add(get(g_24144, NM(477), SITE(26380)), Value((green5_24146 ? 0.6 : 0.0))); f2506(Value(t41698), t41699, (green5_24146 ? 0.15 : 0.9), Value((green5_24146 ? 2.15 : 1.95)), (green5_24146 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K2_24119, NM(1573), SITE(26381))), 0.95, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
(void)({ double t41700 = (num(get(g_24144, NM(477), SITE(26382))) - 0.8); Value t41701 = add(get(g_24144, NM(477), SITE(26383)), Value(0.8)); f2506(Value(t41700), t41701, 2.7, Value(3.3), (green5_24146 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
if (((still13_24120 > 0.3) && less(k_22042->v, Value(6.0), 1))) {
{
Value G22_24147 = ({ const Value t41702[] = {(green5_24146 ? get(K2_24119, NM(653), SITE(26384)) : get(K2_24119, NM(1574), SITE(26385)))}; call(G.strokes_1022, undefined, t41702, uint32_t(1)); }); double z_24148 = (0.38 * num(k_22042->v)); double x02_24149 = ({ Value t41703 = f2571(get(g_24144, NM(477), SITE(26386)), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035); (num(t41703) - ((num(get(G22_24147, NM(4), SITE(26387))) * z_24148) / 2.0)); }); double y03_24150 = ({ double t41704 = f2572(f2504(get(g_24144, NM(477), SITE(26388)), world_22024), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035); (t41704 - (2.81 * num(k_22042->v))); });
(void)({ Value t41707 = c2_22022->v; ({ const Value t41706 = ({ const Value t41705[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still13_24120 - 0.3) / 0.7))}; call(G.css2_2554, undefined, t41705, uint32_t(2)); }); set(t41707, NM(289), t41706, SITE(26389)); t41706; }); });
(void)({ const Value t41708 = TX(241); set(c2_22022->v, NM(325), t41708, SITE(26390)); t41708; });
for (Walk t41709(get(G22_24147, NM(117), SITE(26391))); t41709.next();) { const Value t41710 = listOf(t41709.now()); Value ax2_24151 = element(t41710, 0.0); Value ay2_24152 = element(t41710, 1.0); Value bx4_24153 = element(t41710, 2.0); Value by3_24154 = element(t41710, 3.0); Value th2_24155 = element(t41710, 4.0);
{
(void)({ Value t41712 = c2_22022->v; ({ const double t41711 = Jmax(0.6, (num(th2_24155) * z_24148)); set(t41712, NM(290), Value(t41711), SITE(26392)); t41711; }); });
(void)({ const Value t41713 = c2_22022->v; invoke(t41713, NM(119), SITE(26393), nullptr, uint32_t(0)); });
(void)({ const Value t41714 = c2_22022->v; ({ const Value t41715[] = {Value((x02_24149 + (num(ax2_24151) * z_24148))), Value((y03_24150 - (num(ay2_24152) * z_24148)))}; invoke(t41714, NM(326), SITE(26394), t41715, uint32_t(2)); }); });
(void)({ const Value t41716 = c2_22022->v; ({ const Value t41717[] = {Value((x02_24149 + (num(bx4_24153) * z_24148))), Value((y03_24150 - (num(by3_24154) * z_24148)))}; invoke(t41716, NM(276), SITE(26395), t41717, uint32_t(2)); }); });
(void)({ const Value t41718 = c2_22022->v; invoke(t41718, NM(291), SITE(26396), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t41719 = (num(get(g_24144, NM(477), SITE(26397))) - 0.5); Value t41720 = add(get(g_24144, NM(477), SITE(26398)), Value(0.5)); f2506(Value(t41719), t41720, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
if (truthy(get(K2_24119, NM(133), SITE(26399)))) {
(void)({ double t41721 = (num(get(g_24144, NM(477), SITE(26400))) - 0.12); Value t41722 = add(get(g_24144, NM(477), SITE(26401)), Value(0.12)); f2506(Value(t41721), t41722, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
}
}
}
}
}
if (truthy(get(K2_24119, NM(1575), SITE(26402)))) {
{ double n4_24156 = Jmax(1.0, std::ceil(({ double t41724 = (ia_24087 - num(a2_24075)); (t41724 / num(get(K2_24119, NM(1575), SITE(26403)))); })));
for (; less(add(a2_24075, Value(({ double t41725 = n4_24156; (t41725 * num(get(K2_24119, NM(1575), SITE(26404)))); }))), Value(ib_24088), 0); (n4_24156 = (n4_24156 + 1.0))) {
(void)({ Value t41728 = add(a2_24075, Value(({ double t41726 = n4_24156; (t41726 * num(get(K2_24119, NM(1575), SITE(26405)))); }))); Value t41729 = add(add(a2_24075, Value(({ double t41727 = n4_24156; (t41727 * num(get(K2_24119, NM(1575), SITE(26406)))); }))), Value(0.22)); f2506(t41728, t41729, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
} }
}
if (truthy(get(K2_24119, NM(54), SITE(26407)))) {
{ double n4_24157 = Jmax(0.0, std::ceil((({ double t41731 = (ia_24087 - num(a2_24075)); (t41731 / num(get(K2_24119, NM(54), SITE(26408)))); }) - 0.5)));
for (; less(add(add(a2_24075, Value(({ double t41732 = (n4_24157 + 0.5); (t41732 * num(get(K2_24119, NM(54), SITE(26409)))); }))), Value(4.0)), Value(ib_24088), 0); (n4_24157 = (n4_24157 + 1.0))) {
{
Value X_24158 = add(a2_24075, Value(({ double t41733 = (n4_24157 + 0.5); (t41733 * num(get(K2_24119, NM(54), SITE(26410)))); })));
if (less(add(X_24158, Value(40.0)), b_24076, 1)) {
continue;
}
(void)({ Value t41734 = add(X_24158, Value(3.8)); f2506(X_24158, t41734, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
(void)({ Value t41735 = add(X_24158, Value(0.3)); Value t41736 = add(X_24158, Value(3.5)); f2506(t41735, t41736, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_22058, TZ2_24074, smear_22124, k_22042, PY_22059, c2_22022, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052); });
}
} }
}
}
double calm2_24092 = (1.0 / (1.0 + Jpow((num(v_22032->v) / 14.0), 2.0))); double gap3_24093 = 12.0;
(void)({ Value t41739 = c2_22022->v; ({ const Value t41738 = ({ const Value t41737[] = {warm16_24091, Value((0.9 - (0.35 * (1.0 - calm2_24092))))}; call(G.css2_2554, undefined, t41737, uint32_t(2)); }); set(t41739, NM(27), t41738, SITE(26411)); t41738; }); });
(void)({ Value t41742 = c2_22022->v; ({ const Value t41741 = ({ const Value t41740[] = {warm16_24091, Value(((0.16 * calm2_24092) + 0.02))}; call(G.css2_2554, undefined, t41740, uint32_t(2)); }); set(t41742, NM(289), t41741, SITE(26412)); t41741; }); });
{ double X_24159 = (std::ceil((ia_24087 / gap3_24093)) * gap3_24093);
for (; (X_24159 < ib_24088); (void)(X_24159 = (X_24159 + gap3_24093))) {
{
Value x_24160 = f2571(Value(X_24159), Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035); double y_24161 = f2572(Value((num(add(({ const Value t41744 = world_22024; ({ const Value t41745[] = {Value(X_24159)}; invoke(t41744, NM(42), SITE(26413), t41745, uint32_t(1)); }); }), Value(roof6_24090))) - 0.7)), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035); double W9_24162 = ({ double t41747 = (gap3_24093 * num(k_22042->v)); Jmin(t41747, ({ double t41746 = ((2.2 * num(k_22042->v)) * 0.5); (t41746 + ((num(smear_22124->v) * num(k_22042->v)) * 2.2)); })); });
(void)({ Value t41749 = c2_22022->v; ({ const double t41748 = (1.0 / (1.0 + ((W9_24162 / ((9.0 * num(k_22042->v)) / 6.0)) * 0.35))); set(t41749, NM(30), Value(t41748), SITE(26414)); t41748; }); });
(void)({ const Value t41750 = c2_22022->v; ({ const Value t41751[] = {Value((num(x_24160) - (W9_24162 / 2.0))), Value(y_24161), Value(W9_24162), Value(1.4)}; invoke(t41750, NM(46), SITE(26415), t41751, uint32_t(4)); }); });
(void)({ const double t41752 = calm2_24092; set(c2_22022->v, NM(30), Value(t41752), SITE(26416)); t41752; });
Value g_24163 = ({ const Value t41753 = c2_22022->v; ({ const Value t41754[] = {x_24160, Value(y_24161), Value(0.0), x_24160, Value(y_24161), Value((5.6 * num(k_22042->v)))}; invoke(t41753, NM(44), SITE(26417), t41754, uint32_t(6)); }); });
(void)({ const Value t41755 = g_24163; ({ const Value t41756[] = {Value(0.0), ({ const Value t41757[] = {warm16_24091, Value(0.2)}; call(G.css2_2554, undefined, t41757, uint32_t(2)); })}; invoke(t41755, NM(45), SITE(26418), t41756, uint32_t(2)); }); });
(void)({ const Value t41758 = g_24163; ({ const Value t41759[] = {Value(1.0), ({ const Value t41760[] = {warm16_24091, Value(0.0)}; call(G.css2_2554, undefined, t41760, uint32_t(2)); })}; invoke(t41758, NM(45), SITE(26419), t41759, uint32_t(2)); }); });
Value old3_24164 = get(c2_22022->v, NM(27), SITE(26420));
(void)({ const Value t41761 = g_24163; set(c2_22022->v, NM(27), t41761, SITE(26421)); t41761; });
(void)({ const Value t41762 = c2_22022->v; ({ const Value t41763[] = {Value((num(x_24160) - (5.6 * num(k_22042->v)))), Value(y_24161), Value((11.2 * num(k_22042->v))), Value(((roof6_24090 - 0.7) * num(k_22042->v)))}; invoke(t41762, NM(46), SITE(26422), t41763, uint32_t(4)); }); });
(void)({ const Value t41764 = old3_24164; set(c2_22022->v, NM(27), t41764, SITE(26423)); t41764; });
}
} }
(void)({ const double t41765 = 1.0; set(c2_22022->v, NM(30), Value(t41765), SITE(26424)); t41765; });
for (Walk t41766(listed({listed({a2_24075, Value(1.0)}), listed({b_24076, Value((-1.0))})})); t41766.next();) { const Value t41767 = listOf(t41766.now()); Value X_24165 = element(t41767, 0.0); Value d_24166 = element(t41767, 1.0);
if ((less(X_24165, X0_22158->v, 1) && less(X_24165, X1_22159->v, 0))) {
{
Value x_24167 = f2571(X_24165, Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035); double y_24168 = f2572(({ const Value t41768 = world_22024; ({ const Value t41769[] = {X_24165}; invoke(t41768, NM(42), SITE(26425), t41769, uint32_t(1)); }); }), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ Value t41773 = c2_22022->v; ({ const Value t41772 = ({ const Value t41770[] = {({ const Value t41771[] = {get(L5_22080->v, NM(104), SITE(26426)), get(L5_22080->v, NM(49), SITE(26427)), Value(0.45)}; call(G.mixc3_2555, undefined, t41771, uint32_t(3)); })}; call(G.css2_2554, undefined, t41770, uint32_t(1)); }); set(t41773, NM(27), t41772, SITE(26428)); t41772; }); });
(void)({ const Value t41774 = c2_22022->v; ({ const Value t41775[] = {(less(d_24166, Value(0.0), 1) ? Value((num(x_24167) - (0.9 * num(k_22042->v)))) : x_24167), Value((y_24168 - ((roof6_24090 + 1.6) * num(k_22042->v)))), Value((0.9 * num(k_22042->v))), Value(((roof6_24090 + 1.6) * num(k_22042->v)))}; invoke(t41774, NM(46), SITE(26429), t41775, uint32_t(4)); }); });
}
}
}
return undefined;
}
// fan2 81927
Value f2575(Value x_24653, Value y_24654, Value ux_24655, Value uy_24656, Value most2_24657, Box* facing_22067, Box* sunX_22064, Box* yh_22055) { Globals& G = *now_; 
return ((less(facing_22067->v, Value(0.0), 1) && less(uy_24656, Value(0.0), 1)) ? ({ const Value t43073[] = {ux_24655, ({ const Value t43074[] = {Value(({ double t43075 = (num(uy_24656) * (num(x_24653) - num(sunX_22064->v))); (t43075 / Jmax(6.0, (num(y_24654) - num(yh_22055->v)))); })), Value((-num(most2_24657))), most2_24657}; call(G.clamp4_264, undefined, t43074, uint32_t(3)); }), facing_22067->v}; call(G.mix3_265, undefined, t43073, uint32_t(3)); }) : ux_24655);
}
// function 82540
Value w2631(const Call& c) { (void)c;     Value b_24845 = c[0]; 
return Value(less(get(b_24845, NM(450), SITE(27398)), Value(400.0), 1));
}
// function 86083
Value w2684(const Call& c) { (void)c;     Value a2_25101 = c[0]; Value b_25102 = c[1]; 
return Value(({ Value t43546 = element(b_25102, 0.0); (num(t43546) - num(element(a2_25101, 0.0))); }));
}
// feet4 86608
Value f2705(Value v_25257, Value st6_25194) { 
return (equal(get(st6_25194, NM(1077), SITE(27850)), TX(1106)) ? add(Value(Jround((num(v_25257) * 3.281))), TX(2042)) : add(v_25257, TX(1964)));
}
// function 86624
Value w2713(const Call& c) { (void)c;   const Value q2_25280 = c.fn->held_()[0]; const double own9_25232 = num(c.fn->held_()[1]); const double past_25233 = num(c.fn->held_()[2]); const double per_25221 = num(c.fn->held_()[3]);  Value o_25281 = c[0]; 
return Value(((equal(o_25281, q2_25280) || !truthy(({ Value t43953; t43953 = ({ const Value t43954 = get(o_25281, NM(174), SITE(27868)); if (t43954.none()) goto L43952; get(t43954, NM(220), SITE(27869)); }); L43952: t43953; }))) || !(({ Value t43955 = get(o_25281, NM(103), SITE(27870)); less(t43955, get(q2_25280, NM(103), SITE(27871)), 0); }) ? f2710(o_25281, q2_25280, own9_25232, past_25233, per_25221) : f2710(q2_25280, o_25281, own9_25232, past_25233, per_25221))));
}
// function 90170
Value w2795(const Call& c) { (void)c;     Value i_25782 = c[0]; 
return Value((!equal(get(i_25782, NM(83), SITE(28521)), TX(616)) || less(get(i_25782, NM(493), SITE(28522)), Value(90.0), 0)));
}
// function 91665
Value w2836(const Call& c) { (void)c;   const Value on14_26061 = c.fn->held_()[0]; const Value i0_26050 = c.fn->held_()[1]; const Value dx_26053 = c.fn->held_()[2];  Value i_26062 = c[0]; 
return Value(less(({ const Value t45578[] = {Value((num(add(i0_26050, i_26062)) * num(dx_26053)))}; call(on14_26061, undefined, t45578, uint32_t(1)); }), Value(0.6), 1));
}
// function 92998
Value w2914(const Call& c) { (void)c;   const Value c2_26511 = c.fn->held_()[0];  Value p_26605 = c[0]; Value i_26606 = c[1]; 
return ({ const Value t46780 = c2_26511; const Value t46781 = element(t46780, (truthy(i_26606) ? TX(257) : TX(258))); ({ const Value t46782[] = {element(p_26605, 0.0), element(p_26605, 1.0)}; call(t46781, t46780, t46782, uint32_t(2)); }); });
}
// function 101278
Value w3104(const Call& c) { (void)c;     Value q2_28021 = c[0]; 
return element(q2_28021, 1.0);
}
// ok2 103106
Value f3152(double X_28429, Value K2_28413) { Globals& G = *now_; 
return ({ const Value t50709 = ({ const Value t50706[] = {K2_28413, Value(X_28429)}; call(G.homeAt_1029, undefined, t50706, uint32_t(2)); }); !truthy(t50709) ? t50709 : ({ const Value t50707 = K2_28413; ({ const Value t50708[] = {Value(X_28429), Value(14.0)}; invoke(t50707, NM(598), SITE(31916), t50708, uint32_t(2)); }); }); });
}
// function 103920
Value w3208(const Call& c) { (void)c;   const Value s2_28929 = c.fn->held_()[0];  Value q2_28953 = c[0]; 
return Value(((equal(get(q2_28953, NM(83), SITE(32495)), TX(492)) && less(Value((num(get(q2_28953, NM(103), SITE(32496))) - 900.0)), s2_28929, 0)) && less(add(get(q2_28953, NM(101), SITE(32497)), Value(900.0)), s2_28929, 1)));
}
// vinerows 105216
Value f3220(Value K2_29046, Value z_29047, Value i0_29048, Value N8_29049, Value x02_29050, Value dx_29051, Value SP_29052, Value Y_29053) { Globals& G = *now_; 
const Value t51957 = K2_29046; needObject(t51957); Value c2_29054 = get(t51957, NM(186), SITE(32608)); Value css12_29055 = get(t51957, NM(555), SITE(32609)); Value mixc18_29056 = get(t51957, NM(556), SITE(32610)); Value L5_29057 = get(t51957, NM(207), SITE(32611)); Value tone3_29058 = get(t51957, NM(372), SITE(32612)); Value world_29059 = get(t51957, NM(500), SITE(32613)); Value PX_29060 = get(t51957, NM(592), SITE(32614)); Value sd_29061 = get(world_29059, NM(492), SITE(32615)); Value D11_29062 = element(made(SHAPE(534), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29047); double doy_29063 = Jmod(num(({ Value t51958 = get(world_29059, NM(629), SITE(32616)); add(t51958, Value((num(get(get(K2_29046, NM(268), SITE(32617)), NM(174), SITE(32618))) / 24.0))); })), 365.0); double gold2_29064 = ({ Value t51961 = ({ const Value t51959[] = {Value(doy_29063), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t51959, uint32_t(3)); }); (num(t51961) * (1.0 - num(({ const Value t51960[] = {Value(doy_29063), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t51960, uint32_t(3)); })))); }); double bare__29065 = ({ Value t51964 = ({ const Value t51962[] = {Value(doy_29063), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t51962, uint32_t(3)); }); (num(t51964) * (1.0 - num(({ const Value t51963[] = {Value(doy_29063), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t51963, uint32_t(3)); })))); }); Value leaf4_29066 = ({ const Value t51965[] = {({ const Value t51966[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29064)}; call(mixc18_29056, undefined, t51966, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29065)}; call(mixc18_29056, undefined, t51965, uint32_t(3)); }); double field5_29067 = 170.0;
if (!truthy(D11_29062)) {
return undefined;
}
{ double j_29068 = (std::floor(((num(i0_29048) * num(dx_29051)) / field5_29067)) - 1.0);
for (; ({ double t51968 = j_29068; (t51968 <= std::ceil(((num(add(i0_29048, N8_29049)) * num(dx_29051)) / field5_29067))); }); (j_29068 = (j_29068 + 1.0))) {
{
if (less(({ const Value t51969[] = {sd_29061, add(Value(2530.0), z_29047), Value(j_29068)}; call(G.hash_268, undefined, t51969, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29069 = ((j_29068 * field5_29067) + 8.0); double X1_29070 = ((X0_29069 + field5_29067) - 20.0); double G22_29071 = (less(z_29047, Value(200.0), 1) ? 5.4 : (less(z_29047, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t51970 = world_29059; ({ const Value t51971[] = {Value(((X0_29069 + X1_29070) / 2.0)), Value(function(w3221, "", 1, {}, 2))}; invoke(t51970, NM(267), SITE(32619), t51971, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29072 = ((num(({ const Value t51972[] = {sd_29061, Value(2531.0), Value(j_29068)}; call(G.hash_268, undefined, t51972, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29073 = Value(array());
{ double X_29079 = X0_29069;
for (; (X_29079 < X1_29070); (void)(X_29079 = (X_29079 + G22_29071))) {
{
if (!truthy(({ const Value t51974 = K2_29046; ({ const Value t51975[] = {Value(X_29079), Value(24.0)}; invoke(t51974, NM(598), SITE(32620), t51975, uint32_t(2)); }); }))) {
continue;
}
double u_29080 = ((X_29079 / num(dx_29051)) - num(i0_29048));
if (((u_29080 < 0.0) || (u_29080 > (num(N8_29049) - 2.0)))) {
continue;
}
Value y_29081 = ({ const Value t51976[] = {element(Y_29053, double(i32(u_29080) | i32(0.0))), element(Y_29053, (double(i32(u_29080) | i32(0.0)) + 1.0)), Value(Jmod(u_29080, 1.0))}; call(G.mix3_265, undefined, t51976, uint32_t(3)); }); Value x_29082 = ({ const Value t51977[] = {Value(X_29079), z_29047}; call(PX_29060, undefined, t51977, uint32_t(2)); }); double Xb_29083 = ({ double t51978 = X_29079; (t51978 + ((lean6_29072 * num(D11_29062)) * 1.0)); }); Value zb_29084 = add(z_29047, D11_29062); Value yb_29085 = ({ const Value t51979 = K2_29046; ({ const Value t51980[] = {({ const Value t51981 = get(K2_29046, NM(104), SITE(32621)); ({ const Value t51982[] = {Value(Xb_29083), zb_29084}; invoke(t51981, NM(81), SITE(32622), t51982, uint32_t(2)); }); }), zb_29084}; invoke(t51979, NM(593), SITE(32623), t51980, uint32_t(2)); }); }); Value xb_29086 = ({ const Value t51983[] = {Value(Xb_29083), zb_29084}; call(PX_29060, undefined, t51983, uint32_t(2)); });
(void)({ const Value t51984 = rows6_29073; ({ const Value t51985[] = {listed({x_29082, y_29081, xb_29086, Value(Jmin(num(yb_29085), (num(y_29081) - 1.0)))})}; invoke(t51984, NM(2), SITE(32624), t51985, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29073, SITE(32625)))) {
continue;
}
double m3_29074 = ({ Value t51986 = get(K2_29046, NM(116), SITE(32626)); (num(t51986) / num(add(z_29047, get(K2_29046, NM(587), SITE(32627))))); }); double w_29075 = Jmax(1.0, (0.95 * m3_29074)); double w2_29076 = Jmax(0.5, (0.5 * m3_29074));
if ((bare__29065 > 0.02)) {
(void)({ double t51990 = ({ double t51988 = (m3_29074 * num(add(z_29047, get(K2_29046, NM(587), SITE(32628))))); (t51988 / num(({ Value t51987 = add(z_29047, D11_29062); add(t51987, get(K2_29046, NM(587), SITE(32629))); }))); }); f3223(c2_29054, rows6_29073, m3_29074, t51990, ({ const Value t51989[] = {f3222(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29056, tone3_29058, z_29047, L5_29057), Value((0.9 * bare__29065))}; call(css12_29055, undefined, t51989, uint32_t(2)); })); });
}
if ((bare__29065 > 0.98)) {
continue;
}
(void)({ const Value t51991 = c2_29054; invoke(t51991, NM(119), SITE(32630), nullptr, uint32_t(0)); });
for (Walk t51992(rows6_29073); t51992.next();) { const Value t51993 = listOf(t51992.now()); Value x_29088 = element(t51993, 0.0); Value y_29089 = element(t51993, 1.0); Value xb_29090 = element(t51993, 2.0); Value yb_29091 = element(t51993, 3.0);
{
double h4_29092 = (1.35 * m3_29074);
(void)({ const Value t51994 = c2_29054; ({ const Value t51995[] = {Value((num(x_29088) - (w_29075 / 2.0))), y_29089}; invoke(t51994, NM(326), SITE(32631), t51995, uint32_t(2)); }); });
(void)({ const Value t51996 = c2_29054; ({ const Value t51997[] = {Value((num(x_29088) - (w_29075 / 2.0))), Value((num(y_29089) - (h4_29092 * 0.8)))}; invoke(t51996, NM(276), SITE(32632), t51997, uint32_t(2)); }); });
(void)({ const Value t51998 = c2_29054; ({ const Value t51999[] = {Value((num(xb_29090) - (w2_29076 / 2.0))), Value((num(yb_29091) - (h4_29092 * 0.5)))}; invoke(t51998, NM(276), SITE(32633), t51999, uint32_t(2)); }); });
(void)({ const Value t52000 = c2_29054; ({ const Value t52001[] = {add(xb_29090, Value((w2_29076 / 2.0))), Value((num(yb_29091) - (h4_29092 * 0.5)))}; invoke(t52000, NM(276), SITE(32634), t52001, uint32_t(2)); }); });
(void)({ const Value t52002 = c2_29054; ({ const Value t52003[] = {add(x_29088, Value((w_29075 / 2.0))), Value((num(y_29089) - h4_29092))}; invoke(t52002, NM(276), SITE(32635), t52003, uint32_t(2)); }); });
(void)({ const Value t52004 = c2_29054; ({ const Value t52005[] = {add(x_29088, Value((w_29075 / 2.0))), y_29089}; invoke(t52004, NM(276), SITE(32636), t52005, uint32_t(2)); }); });
(void)({ const Value t52006 = c2_29054; invoke(t52006, NM(277), SITE(32637), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52014 = ({ const Value t52007[] = {({ const Value t52008[] = {({ const Value t52009[] = {z_29047, ({ const Value t52010 = L5_29057; ({ const Value t52011[] = {leaf4_29066}; invoke(t52010, NM(193), SITE(32638), t52011, uint32_t(1)); }); })}; call(tone3_29058, undefined, t52009, uint32_t(2)); }), get(L5_29057, NM(104), SITE(32639)), Value(({ double t52013 = (0.1 + (0.34 * (1.0 - num(get(L5_29057, NM(576), SITE(32640)))))); (t52013 + (0.1 * num(({ const Value t52012[] = {sd_29061, Value(2532.0), Value(j_29068)}; call(G.hash_268, undefined, t52012, uint32_t(3)); })))); }))}; call(mixc18_29056, undefined, t52008, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29065)))}; call(css12_29055, undefined, t52007, uint32_t(2)); }); set(c2_29054, NM(27), t52014, SITE(32641)); t52014; });
(void)({ const Value t52015 = c2_29054; invoke(t52015, NM(204), SITE(32642), nullptr, uint32_t(0)); });
if (less(z_29047, Value(100.0), 0)) {
{
(void)({ const Value t52017 = ({ const Value t52016[] = {get(K2_29046, NM(49), SITE(32643)), Value((0.16 * (1.0 - bare__29065)))}; call(css12_29055, undefined, t52016, uint32_t(2)); }); set(c2_29054, NM(289), t52017, SITE(32644)); t52017; });
(void)({ const double t52018 = 0.6; set(c2_29054, NM(290), Value(t52018), SITE(32645)); t52018; });
(void)({ const Value t52019 = c2_29054; invoke(t52019, NM(291), SITE(32646), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// lit8 105232
Value f3222(Value v_29087, Value mixc18_29056, Value tone3_29058, Value z_29047, Value L5_29057) { 
return ({ const Value t52021[] = {({ const Value t52022[] = {z_29047, ({ const Value t52023 = L5_29057; ({ const Value t52024[] = {v_29087}; invoke(t52023, NM(193), SITE(32648), t52024, uint32_t(1)); }); })}; call(tone3_29058, undefined, t52022, uint32_t(2)); }), get(L5_29057, NM(104), SITE(32649)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29057, NM(576), SITE(32650)))))))}; call(mixc18_29056, undefined, t52021, uint32_t(3)); });
}
// function 111252
Value w3300(const Call& c) { (void)c;   const double X_29827 = num(c.fn->held_()[0]); const double G22_29821 = num(c.fn->held_()[1]); const Value wide4_29818 = c.fn->held_()[2];  Value q2_29831 = c[0]; 
return Value(((equal(get(q2_29831, NM(83), SITE(33535)), TX(616)) && less(get(q2_29831, NM(493), SITE(33536)), Value(90.0), 0)) && ({ double t53528 = std::fabs(((X_29827 + (G22_29821 / 2.0)) - num(get(q2_29831, NM(103), SITE(33537))))); less(Value(t53528), add(({ const Value t53527 = element(wide4_29818, get(q2_29831, NM(478), SITE(33538))); truthy(t53527) ? t53527 : Value(12.0); }), Value((G22_29821 * 0.4))), 0); })));
}
// thing2 117218
Value f3460(Value k_31170, Value X_31171, Value z_31172, Value w_31173, Value h4_31174, Value sd_31175, Value draw5_31176, Value seen4_31151, Value K2_31141, Value Q6_31142) { Globals& G = *now_; 
if (f3457(X_31171, z_31172, w_31173, K2_31141, Q6_31142)) {
(void)({ const Value t56716[] = {K2_31141, glue({k_31170, TX(254), w_31173, TX(254), h4_31174, TX(254), sd_31175}), Value((num(w_31173) * 1.5)), Value((-0.3)), Value(((num(h4_31174) * 1.25) + 1.0)), ({ const Value t56717 = K2_31141; ({ const Value t56718[] = {X_31171, z_31172}; invoke(t56717, NM(592), SITE(35427), t56718, uint32_t(2)); }); }), ({ const Value t56719 = K2_31141; ({ const Value t56720[] = {add(({ const Value t56721 = Q6_31142; ({ const Value t56722[] = {X_31171}; invoke(t56721, NM(640), SITE(35428), t56722, uint32_t(1)); }); }), Value(0.3)), z_31172}; invoke(t56719, NM(593), SITE(35429), t56720, uint32_t(2)); }); }), Value(({ Value t56723 = get(K2_31141, NM(116), SITE(35430)); (num(t56723) / num(add(z_31172, get(K2_31141, NM(587), SITE(35431))))); })), Value(function(w3461, "", 1, {draw5_31176, w_31173, h4_31174, sd_31175}, 2))}; call(G.lay2_7774, undefined, t56716, uint32_t(9)); });
}
return undefined;
}
Value w3460(const Call& c) { (void)c; const Value seen4_31151 = c.fn->held_()[0]; const Value K2_31141 = c.fn->held_()[1]; const Value Q6_31142 = c.fn->held_()[2]; return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen4_31151, K2_31141, Q6_31142)); }
// side8 118062
Value f3559(Value X_31744, double d_31745, double u_31746, Value l_31739, Value h4_31736, Value world_31729) { Globals& G = *now_; 
(void)({ const Value t58206 = l_31739; ({ const Value t58207[] = {listed({X_31744, Value((num(f3558(X_31744, world_31729)) - 2.0))})}; invoke(t58206, NM(2), SITE(36254), t58207, uint32_t(1)); }); });
(void)({ const Value t58208 = l_31739; ({ const Value t58209[] = {listed({X_31744, add(f3558(X_31744, world_31729), Value(6.2))})}; invoke(t58208, NM(2), SITE(36255), t58209, uint32_t(1)); }); });
{ double e_31747 = 0.0;
for (; (e_31747 <= 12.0); (e_31747 = (e_31747 + 1.0))) {
{
double H7_31748 = (6.2 + (e_31747 * 2.4));
(void)({ const Value t58211 = l_31739; ({ const Value t58212[] = {listed({add(X_31744, Value((d_31745 * ({ double t58214 = ((0.4 + (H7_31748 * 0.16)) + (1.3 * num(({ const Value t58213[] = {get(h4_31736, NM(492), SITE(36256)), Value((7700.0 + u_31746)), Value((H7_31748 / 5.0))}; call(G.noise_269, undefined, t58213, uint32_t(3)); })))); (t58214 - (truthy(e_31747) ? 0.0 : 0.4)); })))), add(f3558(X_31744, world_31729), Value(H7_31748))})}; invoke(t58211, NM(2), SITE(36257), t58212, uint32_t(1)); }); });
}
} }
return undefined;
}
// P15 118309
Value f3582(Value q2_31915, Value K2_31908, Value L5_31913) { 
return ({ const Value t58594 = K2_31908; ({ const Value t58595[] = {({ const Value t58596 = L5_31913; ({ const Value t58597[] = {q2_31915}; invoke(t58596, NM(193), SITE(36510), t58597, uint32_t(1)); }); }), get(L5_31913, NM(104), SITE(36511)), Value(0.12)}; invoke(t58594, NM(556), SITE(36512), t58595, uint32_t(3)); }); });
}
Value w3582(const Call& c) { (void)c; const Value K2_31908 = c.fn->held_()[0]; const Value L5_31913 = c.fn->held_()[1]; return Value(f3582(c[0], K2_31908, L5_31913)); }
// suit 120502
Value f3692(Value K2_32729, Value x_32730, Value y_32731, double m3_32732, Value o_32733) { Globals& G = *now_; if (missing(o_32733)) o_32733 = Value(object()); 
double id_32734 = std::fabs(std::floor(num(({ const Value t60325 = get(o_32733, NM(80), SITE(37550)); truthy(t60325) ? t60325 : Value(0.0); })))); bool she_32735 = less(({ const Value t60326[] = {Value(id_32734), Value(8131.0)}; call(G.hash_268, undefined, t60326, uint32_t(2)); }), Value(0.5), 0); const Value t60329 = listOf(({ Value t60328 = G.PERSON_3842; element(t60328, std::floor((6.0 * num(({ const Value t60327[] = {Value(id_32734), Value(8132.0)}; call(G.hash_268, undefined, t60327, uint32_t(2)); }))))); })); Value hair_32736 = element(t60329, 0.0); Value skin4_32737 = element(t60329, 1.0); Value base11_32738 = made(SHAPE(598), {hair_32736, skin4_32737, Value(she_32735), ({ const Value t60330 = get(o_32733, NM(152), SITE(37551)); truthy(t60330) ? t60330 : Value((she_32735 ? 0.95 : 1.02)); }), Value(((she_32735 && less(({ const Value t60331[] = {Value(id_32734), Value(8133.0)}; call(G.hash_268, undefined, t60331, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_32735 && less(({ const Value t60332[] = {Value(id_32734), Value(8133.0)}; call(G.hash_268, undefined, t60332, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_32735 && less(({ const Value t60333[] = {Value(id_32734), Value(8134.0)}; call(G.hash_268, undefined, t60333, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t60334 = K2_32729; needObject(t60334); Value c2_32739 = get(t60334, NM(186), SITE(37552)); Value t_32740 = add(get(K2_32729, NM(502), SITE(37553)), Value(Jmod(id_32734, 50.0)));
(void)({ const Value t60335 = c2_32739; invoke(t60335, NM(35), SITE(37554), nullptr, uint32_t(0)); });
if (truthy(get(o_32733, NM(245), SITE(37555)))) {
{
(void)({ const Value t60336 = c2_32739; ({ const Value t60337[] = {x_32730, y_32731}; invoke(t60336, NM(187), SITE(37556), t60337, uint32_t(2)); }); });
(void)({ const Value t60338 = c2_32739; ({ const Value t60339[] = {Value(({ double t60341 = (-num(get(o_32733, NM(245), SITE(37557)))); (t60341 * num(({ const Value t60340 = get(o_32733, NM(370), SITE(37558)); truthy(t60340) ? t60340 : Value(1.0); }))); }))}; invoke(t60338, NM(279), SITE(37559), t60339, uint32_t(1)); }); });
(void)(x_32730 = (y_32731 = Value(0.0)));
}
}
(void)({ Value t60354 = x_32730; double t60355 = ({ Value t60343 = y_32731; (num(t60343) - (num(({ const Value t60342 = get(o_32733, NM(145), SITE(37560)); truthy(t60342) ? t60342 : Value(0.0); })) * m3_32732)); }); f931(c2_32739, t60354, Value(t60355), Value(m3_32732), ({ Obj* t60344 = object(13); copyInto(t60344, base11_32738); copyInto(t60344, f1168(Value(id_32734), base11_32738)); t60344->put(NM(370), ({ const Value t60345 = get(o_32733, NM(370), SITE(37561)); truthy(t60345) ? t60345 : Value(1.0); })); t60344->put(NM(361), ({ const Value t60348 = ({ const Value t60347 = ({ Value t60346 = G.POSE_3843; element(t60346, get(o_32733, NM(361), SITE(37562))); }); truthy(t60347) ? t60347 : get(o_32733, NM(361), SITE(37563)); }); truthy(t60348) ? t60348 : (truthy(Jmod(id_32734, 3.0)) ? TX(499) : TX(1209)); })); t60344->put(NM(496), get(o_32733, NM(681), SITE(37564))); t60344->put(NM(172), get(o_32733, NM(172), SITE(37565))); t60344->put(NM(761), get(o_32733, NM(761), SITE(37566))); t60344->put(NM(524), (truthy(get(o_32733, NM(172), SITE(37569))) ? Value(0.0) : get(get(K2_32729, NM(207), SITE(37567)), NM(65), SITE(37568)))); t60344->put(NM(169), (less(get(get(K2_32729, NM(207), SITE(37570)), NM(65), SITE(37571)), Value(0.02), 1) ? Value(function(w3693, "", 1, {K2_32729}, 2)) : null)); t60344->put(NM(168), ({ const Value t60350 = get(o_32733, NM(372), SITE(37572)); truthy(t60350) ? t60350 : ({ const Value t60349[] = {K2_32729}; call(G.tone__3844, undefined, t60349, uint32_t(1)); }); })); t60344->put(NM(49), ({ const Value t60353 = get(o_32733, NM(49), SITE(37573)); truthy(t60353) ? t60353 : ({ const Value t60351 = K2_32729; ({ const Value t60352[] = {get(K2_32729, NM(49), SITE(37574)), Value(0.8)}; invoke(t60351, NM(555), SITE(37575), t60352, uint32_t(2)); }); }); })); t60344->put(NM(502), t_32740); t60344->put(NM(174), t_32740); Value{t60344}; })); });
(void)({ const Value t60356 = c2_32739; invoke(t60356, NM(40), SITE(37576), nullptr, uint32_t(0)); });
return undefined;
}
// seen4 122794
Value f3796(double a2_33535, double b_33536, Value K2_33518, double L0_33525, double nb_33526, Value hide_33527) { Globals& G = *now_; 
if (truthy(get(K2_33518, NM(660), SITE(38592)))) {
return Value(100000.0);
}
Value t_33537 = Value((-100000.0));
{ Value q2_33538 = ({ const Value t61952[] = {Value(std::floor(((a2_33535 - L0_33525) / G.BIN2_3977))), Value(0.0), Value((nb_33526 - 1.0))}; call(G.clamp4_264, undefined, t61952, uint32_t(3)); });
for (; ({ Value t61954 = q2_33538; less(t61954, ({ const Value t61953[] = {Value(std::floor(((b_33536 - L0_33525) / G.BIN2_3977))), Value(0.0), Value((nb_33526 - 1.0))}; call(G.clamp4_264, undefined, t61953, uint32_t(3)); }), 2); }); (q2_33538 = Value((num(q2_33538) + 1.0)))) {
if (({ Value t61955 = element(hide_33527, q2_33538); less(t61955, t_33537, 1); })) {
(void)(t_33537 = element(hide_33527, q2_33538));
}
} }
return t_33537;
}
// flats_ 123181
Value f3833(Value K2_33863, Value P15_33864, Value a2_33865, Value w_33866, Value s2_33867, Value X_33868, Value fl_33869, Value Z7_33870) { Globals& G = *now_; if (missing(Z7_33870)) Z7_33870 = Value(G.FZ_3957); 
const Value t62725 = K2_33863; needObject(t62725); Value L5_33871 = get(t62725, NM(207), SITE(38966)); Value f3_33872 = ({ const Value t62726[] = {K2_33863}; call(G.near6_3171, undefined, t62726, uint32_t(1)); }); double h4_33874 = 2.95; double g_33875 = 3.6; double top3_33876 = (g_33875 + (num(fl_33869) * h4_33874)); Value ti_33877 = ({ Value t62727 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62727, double(i32((num(f3834(1.0, s2_33867)) * 5.0)) | i32(0.0))); }); double n3_33878 = Jmax(2.0, double(i32((num(w_33866) / 3.4)) | i32(0.0))); bool fine2_33879 = ((less(get(get(K2_33863, NM(501), SITE(38967)), NM(489), SITE(38968)), Value(0.05), 0) && less(get(L5_33871, NM(576), SITE(38969)), Value(0.4), 1)) && less(({ const Value t62728[] = {K2_33863}; call(G.hourOf_3893, undefined, t62728, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62729[] = {K2_33863, P15_33864, X_33868, a2_33865, w_33866, Value(top3_33876), Z7_33870, Value(11.0), ({ const Value t62730[] = {({ const Value t62731 = ti_33877; ({ const Value t62732[] = {Value(function(w3835, "", 1, {}, 2))}; invoke(t62731, NM(16), SITE(38970), t62732, uint32_t(1)); }); })}; call(f3_33872, undefined, t62730, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62729, uint32_t(9)); });
(void)({ const Value t62733 = P15_33864; ({ const Value t62734[] = {a2_33865, Value(0.0), w_33866, Value(top3_33876), ({ const Value t62735[] = {ti_33877}; call(f3_33872, undefined, t62735, uint32_t(1)); })}; invoke(t62733, NM(476), SITE(38971), t62734, uint32_t(5)); }); });
(void)({ const Value t62736[] = {K2_33863, P15_33864, add(a2_33865, Value(0.2)), Value(g_33875), Value((num(w_33866) - 0.4)), Value((num(fl_33869) * h4_33874)), Value((n3_33878 * 2.0)), fl_33869, s2_33867, made(SHAPE(615), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3911, undefined, t62736, uint32_t(10)); });
Value rail4_33880 = ({ const Value t62737[] = {({ const Value t62738 = ti_33877; ({ const Value t62739[] = {Value(function(w3836, "", 1, {}, 2))}; invoke(t62738, NM(16), SITE(38972), t62739, uint32_t(1)); }); })}; call(f3_33872, undefined, t62737, uint32_t(1)); });
{ double e_33884 = 0.0;
for (; less(Value(e_33884), fl_33869, 0); (e_33884 = (e_33884 + 1.0))) {
{
(void)({ const Value t62741 = P15_33864; ({ const Value t62742[] = {add(a2_33865, Value(0.1)), Value(((g_33875 + (e_33884 * h4_33874)) + 0.08)), Value((num(w_33866) - 0.2)), Value(0.92), rail4_33880, Value(false)}; invoke(t62741, NM(476), SITE(38973), t62742, uint32_t(6)); }); });
if (less(get(P15_33864, NM(302), SITE(38974)), Value(5.0), 1)) {
{ double k_33885 = 0.0;
for (; (k_33885 < n3_33878); (k_33885 = (k_33885 + 1.0))) {
{
Value v_33886 = ({ const Value t62744[] = {s2_33867, Value(e_33884), Value((k_33885 + 9.0))}; call(G.hash_268, undefined, t62744, uint32_t(3)); });
if ((fine2_33879 && less(v_33886, Value(0.22), 0))) {
(void)({ const Value t62745 = P15_33864; ({ const Value t62746[] = {({ Value t62747 = add(a2_33865, Value(0.4)); add(t62747, Value(((k_33885 * num(w_33866)) / n3_33878))); }), Value(((g_33875 + (e_33884 * h4_33874)) + 0.2)), Value(((num(w_33866) / n3_33878) * 0.5)), Value(0.9), ({ const Value t62748[] = {({ const Value t62749[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_33886) * 4.5))}; call(G.pickOf3_3959, undefined, t62749, uint32_t(2)); })}; call(f3_33872, undefined, t62748, uint32_t(1)); }), Value(false)}; invoke(t62745, NM(476), SITE(38975), t62746, uint32_t(6)); }); });
} else {
if (less(v_33886, Value(0.8), 1)) {
(void)({ const Value t62750 = P15_33864; ({ const Value t62751[] = {({ Value t62752 = add(a2_33865, Value(0.3)); add(t62752, Value((((k_33885 + 0.6) * num(w_33866)) / n3_33878))); }), Value(((g_33875 + (e_33884 * h4_33874)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62753[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_33872, undefined, t62753, uint32_t(1)); }), Value(false)}; invoke(t62750, NM(476), SITE(38976), t62751, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62754 = P15_33864; ({ const Value t62755[] = {({ const Value t62758 = ({ const Value t62756 = global(NM(122), SITE(38977)); ({ const Value t62757[] = {made(SHAPE(6), {Value((n3_33878 + 1.0))}), Value(function(w3837, "", 2, {a2_33865, w_33866, Value(n3_33878), Value(g_33875), Value(top3_33876)}, 2))}; invoke(t62756, NM(123), SITE(38978), t62757, uint32_t(2)); }); }); ({ const Value t62759[] = {({ const Value t62760 = global(NM(122), SITE(38979)); ({ const Value t62761[] = {made(SHAPE(6), {fl_33869}), Value(function(w3838, "", 2, {a2_33865, Value(g_33875), Value(h4_33874), w_33866}, 2))}; invoke(t62760, NM(123), SITE(38980), t62761, uint32_t(2)); }); })}; invoke(t62758, NM(358), SITE(38981), t62759, uint32_t(1)); }); }), ({ const Value t62762[] = {K2_33863, Value(0.22)}; call(G.shade9_3912, undefined, t62762, uint32_t(2)); }), Value(0.7)}; invoke(t62754, NM(210), SITE(38982), t62755, uint32_t(3)); }); });
(void)({ const Value t62763 = P15_33864; ({ const Value t62764[] = {Value((num(a2_33865) - 0.05)), Value(top3_33876), add(w_33866, Value(0.1)), Value(0.5), ({ const Value t62765[] = {({ const Value t62766 = ti_33877; ({ const Value t62767[] = {Value(function(w3839, "", 1, {}, 2))}; invoke(t62766, NM(16), SITE(38983), t62767, uint32_t(1)); }); })}; call(f3_33872, undefined, t62765, uint32_t(1)); })}; invoke(t62763, NM(476), SITE(38984), t62764, uint32_t(5)); }); });
if (less(f3834(2.0, s2_33867), Value(0.5), 0)) {
(void)({ const Value t62768 = P15_33864; ({ const Value t62769[] = {add(a2_33865, Value((num(w_33866) * 0.3))), Value((top3_33876 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62770[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_33872, undefined, t62770, uint32_t(1)); })}; invoke(t62768, NM(476), SITE(38985), t62769, uint32_t(5)); }); });
}
if (less(f3834(3.0, s2_33867), Value(0.5), 0)) {
{
(void)({ Value t62771 = add(a2_33865, Value(0.2)); double t62772 = (num(w_33866) * 0.5); f3817(K2_33863, P15_33864, t62771, t62772, g_33875, add(s2_33867, Value(5.0)), X_33868, undefined); });
(void)({ const Value t62773 = P15_33864; ({ const Value t62774[] = {add(a2_33865, Value((num(w_33866) * 0.56))), Value(0.0), Value((num(w_33866) * 0.4)), Value((g_33875 - 0.6)), ({ const Value t62775 = K2_33863; ({ const Value t62776[] = {({ const Value t62777 = K2_33863; ({ const Value t62778[] = {({ const Value t62779 = L5_33871; ({ const Value t62780[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62779, NM(193), SITE(38986), t62780, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62781[] = {K2_33863}; call(G.eve3_3904, undefined, t62781, uint32_t(1)); }))))}; invoke(t62777, NM(556), SITE(38987), t62778, uint32_t(3)); }); })}; invoke(t62775, NM(555), SITE(38988), t62776, uint32_t(1)); }); })}; invoke(t62773, NM(476), SITE(38989), t62774, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62782 = P15_33864; ({ const Value t62783[] = {add(a2_33865, Value(0.2)), Value(0.0), Value((num(w_33866) - 0.4)), Value((g_33875 - 0.3)), ({ const Value t62784[] = {({ const Value t62785 = ti_33877; ({ const Value t62786[] = {Value(function(w3840, "", 1, {}, 2))}; invoke(t62785, NM(16), SITE(38990), t62786, uint32_t(1)); }); })}; call(f3_33872, undefined, t62784, uint32_t(1)); })}; invoke(t62782, NM(476), SITE(38991), t62783, uint32_t(5)); }); });
(void)({ const Value t62787 = P15_33864; ({ const Value t62788[] = {add(a2_33865, Value((num(w_33866) * 0.4))), Value(0.0), Value((num(w_33866) * 0.2)), Value(2.5), ({ const Value t62789 = K2_33863; ({ const Value t62790[] = {({ const Value t62791 = K2_33863; ({ const Value t62792[] = {({ const Value t62793 = L5_33871; ({ const Value t62794[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62793, NM(193), SITE(38992), t62794, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62795[] = {K2_33863}; call(G.eve3_3904, undefined, t62795, uint32_t(1)); }))))}; invoke(t62791, NM(556), SITE(38993), t62792, uint32_t(3)); }); })}; invoke(t62789, NM(555), SITE(38994), t62790, uint32_t(1)); }); })}; invoke(t62787, NM(476), SITE(38995), t62788, uint32_t(5)); }); });
{ double e_33893 = 0.0;
for (; (e_33893 < 3.0); (e_33893 = (e_33893 + 1.0))) {
(void)({ const Value t62797 = P15_33864; ({ const Value t62798[] = {({ const Value t62799[] = {Value(({ double t62800 = (num(s2_33867) * 3.0); (t62800 + e_33893); })), add(a2_33865, Value((num(w_33866) * (0.1 + (0.12 * e_33893))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t62799, uint32_t(7)); }), ({ const Value t62801[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_33872, undefined, t62801, uint32_t(1)); }), Value(false)}; invoke(t62797, NM(562), SITE(38996), t62798, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3833(const Call& c) { (void)c;  return Value(f3833(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123384
Value w3860(const Call& c) { (void)c;     Value v_34003 = c[0]; 
return Value((num(v_34003) * 0.76));
}
// function 123386
Value w3861(const Call& c) { (void)c;     Value v_34004 = c[0]; 
return Value((num(v_34004) * 0.8));
}
// function 129144
Value w4047(const Call& c) { (void)c;   const double sun_35487 = num(c.fn->held_()[0]); Box* e_35481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_35482 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_35457 = c.fn->held_()[3];  Value v_35490 = c[0]; 
return Value(({ double t66857 = (num(v_35490) * sun_35487); (t66857 * (0.96 + (0.08 * num(({ Value t66856 = add(Value(30.0), e_35481->v); f4044(t66856, i_35482->v, seed2_35457); }))))); }));
}
// function 129409
Value w4082(const Call& c) { (void)c;   const Value p_35775 = c.fn->held_()[0]; const Value sc_35767 = c.fn->held_()[1]; const Value s2_35772 = c.fn->held_()[2];  Value side8_35792 = c[0]; 
Value o_35793 = (less(side8_35792, Value(0.0), 0) ? get(p_35775, NM(1784), SITE(41225)) : get(p_35775, NM(1788), SITE(41226)));
return ({ const Value t67271 = sc_35767; ({ const Value t67272[] = {p_35775, side8_35792, o_35793, s2_35772}; invoke(t67271, NM(1264), SITE(41227), t67272, uint32_t(4)); }); });
}
// function 129846
Value w4175(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36211 = c.fn->held_()[0];  Value e_36218 = c[0]; 
return ({ const Value t68093[] = {sc_36211, get(e_36218, NM(1195), SITE(41955))}; call(G.R__4209, undefined, t68093, uint32_t(2)); });
}
// on14 129924
double f4194(Value p_36353, double dx_36288, double dz_36289) { 
return ({ double t68295 = (num(element(p_36353, 0.0)) * dx_36288); (t68295 + (num(element(p_36353, 2.0)) * dz_36289)); });
}
// function 130206
Value w4231(const Call& c) { (void)c;   Box* s2_36732 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36749 = c[0]; 
return Value((({ Value t68911 = s2_36732->v; less(t68911, Value((num(get(q2_36749, NM(103), SITE(42516))) - 4.0)), 1); }) && ({ Value t68912 = s2_36732->v; less(t68912, add(get(q2_36749, NM(101), SITE(42517)), Value(4.0)), 0); })));
}
// p 130530
Value w4303(const Call& c) { (void)c;   const Value p_37196 = c.fn->held_()[0]; const Value v_37199 = c.fn->held_()[1]; const Value out10_37178 = c.fn->held_()[2];  Value y_37201 = c[0]; 
return listed({({ Value t69781 = get(p_37196, NM(7), SITE(43141)); add(t69781, element(v_37199, 0.0)); }), Value((num(y_37201) - num(get(out10_37178, NM(8), SITE(43142))))), ({ Value t69782 = get(p_37196, NM(493), SITE(43143)); add(t69782, element(v_37199, 1.0)); })});
}
// strip6 131397
Value f4355(Value o0_37681, double h0_37682, Value o1_37683, double h1_37684, Value c2_37685, double k_37686, Value L5_37649, Value p_37678, Value q2_37679, Value out10_37650) { if (missing(k_37686)) k_37686 = 3.0; 
return ({ const Value t70463 = L5_37649; ({ const Value t70464[] = {f4351(p_37678, ({ const Value t70465[] = {p_37678}; call(o0_37681, undefined, t70465, uint32_t(1)); }), h0_37682, out10_37650), f4351(q2_37679, ({ const Value t70466[] = {q2_37679}; call(o0_37681, undefined, t70466, uint32_t(1)); }), h0_37682, out10_37650), f4351(q2_37679, ({ const Value t70467[] = {q2_37679}; call(o1_37683, undefined, t70467, uint32_t(1)); }), h1_37684, out10_37650), f4351(p_37678, ({ const Value t70468[] = {p_37678}; call(o1_37683, undefined, t70468, uint32_t(1)); }), h1_37684, out10_37650), c2_37685, Value(k_37686)}; invoke(t70463, NM(1749), SITE(43538), t70464, uint32_t(6)); }); });
}
// f3 131986
Value f4384(double t2_37901, Value yy_37902, Value hh_37903, Value a2_37882, Value b_37883, Value side8_37867, Value out10_37756) { 
return ({ Value t70796 = f4381(a2_37882, Value(Jmin(num(yy_37902), num(hh_37903))), MISSING, side8_37867, out10_37756); f4382(t70796, f4381(b_37883, Value(Jmin(num(yy_37902), num(hh_37903))), MISSING, side8_37867, out10_37756), t2_37901); });
}
// at19 132022
Value f4387(Value p_37948, Value o_37949, Value h4_37950, Value out10_37906) { 
return listed({({ Value t71277 = get(p_37948, NM(7), SITE(43905)); add(t71277, Value((num(get(p_37948, NM(186), SITE(43906))) * num(o_37949)))); }), Value(({ Value t71278 = add(get(p_37948, NM(542), SITE(43907)), h4_37950); (num(t71278) - num(get(out10_37906, NM(8), SITE(43908)))); })), ({ Value t71279 = get(p_37948, NM(493), SITE(43909)); add(t71279, Value((num(get(p_37948, NM(126), SITE(43910))) * num(o_37949)))); })});
}
// fields 134417
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38410 = c[0]; Value X_38411 = c[1]; Value near15_38412 = c[2]; Value s2_38413 = c[3]; const Value t71520 = c[4]; needObject(t71520); Value t71521 = get(t71520, NM(1169), SITE(44035)); if (t71521.undef()) t71521 = Value(1.0); Value food_38414 = t71521; Value t71522 = get(t71520, NM(1804), SITE(44036)); if (t71522.undef()) t71522 = Value(0.0); Value alps2_38415 = t71522; 
(void)({ const Value t71523 = K2_38410; ({ const Value t71524[] = {add(X_38411, Value(12.0)), Value(1.0)}; invoke(t71523, NM(81), SITE(44037), t71524, uint32_t(2)); }); });
(void)({ const double t71525 = (0.25 + (0.75 * num(near15_38412))); set(K2_38410, NM(280), Value(t71525), SITE(44038)); t71525; });
if (less(near15_38412, Value(0.06), 1)) {
(void)({ const Value t71526 = K2_38410; ({ const Value t71527[] = {X_38411, add(X_38411, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near15_38412)))))}; invoke(t71526, NM(1837), SITE(44039), t71527, uint32_t(4)); }); });
}
(void)({ const double t71528 = 1.0; set(K2_38410, NM(280), Value(t71528), SITE(44040)); t71528; });
Value x_38416 = X_38411;
Value n3_38417 = get(K2_38410, NM(126), SITE(44041));
if ((equal(n3_38417, Value(0.0)) || (equal(n3_38417, Value(1.0)) && less(s2_38413, Value(0.0), 1)))) {
{
(void)({ const Value t71529 = K2_38410; ({ const Value t71530[] = {add(X_38411, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71529, NM(869), SITE(44042), t71530, uint32_t(4)); }); });
(void)(x_38416 = add(X_38411, Value(26.0)));
}
}
if (truthy(({ const Value t71531 = food_38414; !truthy(t71531) ? t71531 : Value(equal(n3_38417, Value((less(s2_38413, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71532 = K2_38410; ({ const Value t71533[] = {x_38416, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71532, NM(1838), SITE(44043), t71533, uint32_t(3)); }); });
(void)(x_38416 = add(x_38416, Value(7.4)));
(void)({ const Value t71534 = K2_38410; ({ const Value t71535[] = {x_38416, Value(5.0), Value(3.2), get(G.C2_4379, NM(24), SITE(44044)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71534, NM(1839), SITE(44045), t71535, uint32_t(5)); }); });
(void)(x_38416 = add(x_38416, Value(4.4)));
(void)({ const Value t71536 = K2_38410; ({ const Value t71537[] = {add(x_38416, Value(1.5)), Value(6.0), get(G.C2_4379, NM(1840), SITE(44046))}; invoke(t71536, NM(1841), SITE(44047), t71537, uint32_t(3)); }); });
(void)({ const Value t71538 = K2_38410; ({ const Value t71539[] = {add(x_38416, Value(4.6)), Value(6.5), get(G.C2_4379, NM(1618), SITE(44048))}; invoke(t71538, NM(1841), SITE(44049), t71539, uint32_t(3)); }); });
(void)(x_38416 = add(x_38416, Value(6.0)));
}
}
while (({ Value t71540 = x_38416; less(t71540, add(X_38411, Value(23.0)), 0); })) {
{
Value q2_38418 = ({ const Value t71541 = K2_38410; invoke(t71541, NM(61), SITE(44050), nullptr, uint32_t(0)); }); double d_38419 = (7.0 + (4.0 * num(({ const Value t71542 = K2_38410; invoke(t71542, NM(61), SITE(44051), nullptr, uint32_t(0)); }))));
if (({ Value t71544 = ({ const Value t71543 = K2_38410; invoke(t71543, NM(61), SITE(44052), nullptr, uint32_t(0)); }); less(t71544, Value((0.15 + (0.85 * num(near15_38412)))), 1); })) {
{
(void)(x_38416 = add(x_38416, Value(7.0)));
continue;
}
}
if (less(q2_38418, Value(0.26), 0)) {
{
(void)({ const Value t71545 = K2_38410; ({ const Value t71546[] = {x_38416, Value(d_38419), ({ const Value t71547 = K2_38410; ({ const Value t71548[] = {G.CARS3_4382}; invoke(t71547, NM(1128), SITE(44053), t71548, uint32_t(1)); }); })}; invoke(t71545, NM(1842), SITE(44054), t71546, uint32_t(3)); }); });
(void)(x_38416 = add(x_38416, Value(6.4)));
}
} else {
if (less(q2_38418, Value(0.44), 0)) {
{
(void)({ const Value t71549 = K2_38410; ({ const Value t71550[] = {x_38416, Value(d_38419), ({ const Value t71551 = K2_38410; ({ const Value t71552[] = {G.CARS3_4382}; invoke(t71551, NM(1128), SITE(44055), t71552, uint32_t(1)); }); }), Value(less(({ const Value t71553 = K2_38410; invoke(t71553, NM(61), SITE(44056), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71549, NM(1137), SITE(44057), t71550, uint32_t(4)); }); });
(void)(x_38416 = add(x_38416, Value(5.2)));
}
} else {
if (less(q2_38418, Value(0.64), 0)) {
{
Value c2_38420 = ({ const Value t71554 = K2_38410; ({ const Value t71555[] = {G.TENTS_4380}; invoke(t71554, NM(1128), SITE(44058), t71555, uint32_t(1)); }); });
(void)({ const Value t71556 = K2_38410; ({ const Value t71557[] = {x_38416, Value((d_38419 - 1.0)), Value(3.6), c2_38420}; invoke(t71556, NM(1843), SITE(44059), t71557, uint32_t(4)); }); });
(void)({ const Value t71558 = K2_38410; ({ const Value t71559[] = {Value((num(x_38416) - 0.4)), Value((d_38419 - 0.6)), ({ const Value t71560 = K2_38410; ({ const Value t71561[] = {G.CARS3_4382}; invoke(t71560, NM(1128), SITE(44060), t71561, uint32_t(1)); }); })}; invoke(t71558, NM(1137), SITE(44061), t71559, uint32_t(3)); }); });
(void)({ const Value t71562 = K2_38410; ({ const Value t71563[] = {add(x_38416, Value(4.2)), Value((d_38419 - 1.2))}; invoke(t71562, NM(1844), SITE(44062), t71563, uint32_t(2)); }); });
(void)(x_38416 = add(x_38416, Value(6.0)));
}
} else {
if (less(q2_38418, Value(0.78), 0)) {
{
(void)({ const Value t71564 = K2_38410; ({ const Value t71565[] = {x_38416, Value((d_38419 + 1.0))}; invoke(t71564, NM(1845), SITE(44063), t71565, uint32_t(2)); }); });
(void)(x_38416 = add(x_38416, Value(7.6)));
}
} else {
if (truthy(alps2_38415)) {
{
(void)({ const Value t71566 = K2_38410; ({ const Value t71567[] = {x_38416, Value(d_38419)}; invoke(t71566, NM(81), SITE(44064), t71567, uint32_t(2)); }); });
(void)({ const Value t71568 = K2_38410; ({ const Value t71569[] = {x_38416, add(x_38416, Value(2.6)), Value(d_38419), Value((d_38419 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(44065))}; invoke(t71568, NM(476), SITE(44066), t71569, uint32_t(7)); }); });
(void)({ const Value t71570 = K2_38410; ({ const Value t71571[] = {add(x_38416, Value(0.4)), Value((d_38419 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44067))}; invoke(t71570, NM(725), SITE(44068), t71571, uint32_t(6)); }); });
(void)({ const Value t71572 = K2_38410; ({ const Value t71573[] = {add(x_38416, Value(2.2)), Value((d_38419 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44069))}; invoke(t71572, NM(725), SITE(44070), t71573, uint32_t(6)); }); });
(void)({ const Value t71574 = K2_38410; ({ const Value t71575[] = {add(x_38416, Value(0.7)), Value((d_38419 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71574, NM(1778), SITE(44071), t71575, uint32_t(4)); }); });
(void)({ const Value t71576 = K2_38410; ({ const Value t71577[] = {add(x_38416, Value(1.8)), Value((d_38419 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71576, NM(1778), SITE(44072), t71577, uint32_t(4)); }); });
(void)(x_38416 = add(x_38416, Value(4.0)));
}
} else {
{
(void)({ const Value t71578 = K2_38410; ({ const Value t71579[] = {x_38416, Value(d_38419), ({ const Value t71580 = K2_38410; ({ const Value t71581[] = {G.CARS3_4382}; invoke(t71580, NM(1128), SITE(44073), t71581, uint32_t(1)); }); }), Value(3.0)}; invoke(t71578, NM(1846), SITE(44074), t71579, uint32_t(4)); }); });
(void)(x_38416 = add(x_38416, Value(6.2)));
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
// a2 135043
double f4520(double n3_38917, Value sd_38911) { Globals& G = *now_; 
return ({ double t72292 = (n3_38917 + (0.34 * num(({ const Value t72291[] = {sd_38911, Value(2006.0), Value(n3_38917)}; call(G.hash_268, undefined, t72291, uint32_t(3)); })))); (t72292 * G.WIDE9_4432); });
}
// round11 135055
Value f4522(Value sc_38924, Value x_38925, Value z_38926, Value s2_38927, double own9_38928) { Globals& G = *now_; 
Value M7_38929 = ({ const Value t72303 = sc_38924; Value t72302 = get(t72303, NM(227), SITE(44317)); if (t72302.none()) { t72302 = construct(global(NM(679), SITE(44319)), nullptr, uint32_t(0)); set(t72303, NM(227), t72302, SITE(44318)); } t72302; });
if (less(get(M7_38929, NM(111), SITE(44320)), Value(900.0), 1)) {
(void)({ const Value t72304 = M7_38929; invoke(t72304, NM(530), SITE(44321), nullptr, uint32_t(0)); });
}
double m3_38930 = own9_38928; double n3_38931 = 0.0; double h4_38932 = 0.0; double r4_38933 = 0.0;
double a2_38934 = std::ceil(({ double t72305 = (num(s2_38927) - G.SEEN2_4424); (t72305 / G.KNOT_4134); })); double b_38935 = std::floor(({ Value t72306 = add(s2_38927, Value(G.SEEN2_4424)); (num(t72306) / G.KNOT_4134); }));
{ double i_38936 = a2_38934;
for (; (i_38936 <= b_38935); (i_38936 = (i_38936 + 1.0))) {
{
Value q2_38937 = ({ const Value t72308 = get(sc_38924, NM(174), SITE(44322)); ({ const Value t72309[] = {Value(i_38936)}; invoke(t72308, NM(1854), SITE(44323), t72309, uint32_t(1)); }); }); double d_38938 = ({ double t72310 = (num(element(q2_38937, 0.0)) - num(x_38925)); Jhypot(t72310, (num(element(q2_38937, 1.0)) - num(z_38926))); });
Value y_38939 = ({ const Value t72311 = M7_38929; ({ const Value t72312[] = {Value(i_38936)}; invoke(t72311, NM(75), SITE(44324), t72312, uint32_t(1)); }); });
if (({ Value t72313 = y_38939; equal(t72313, ({ 0.0; undefined; })); })) {
(void)({ const Value t72314 = M7_38929; ({ const Value t72315[] = {Value(i_38936), (y_38939 = listed({({ const Value t72316 = get(sc_38924, NM(4), SITE(44325)); ({ const Value t72317[] = {Value(({ double t72318 = i_38936; (t72318 * G.KNOT_4134); }))}; invoke(t72316, NM(42), SITE(44326), t72317, uint32_t(1)); }); }), ({ const Value t72319[] = {get(sc_38924, NM(4), SITE(44327)), Value(({ double t72320 = i_38936; (t72320 * G.KNOT_4134); }))}; call(G.rimAt_4433, undefined, t72319, uint32_t(2)); })}))}; invoke(t72314, NM(76), SITE(44328), t72315, uint32_t(2)); }); });
}
(void)(m3_38930 = Jmin(m3_38930, d_38938));
double g_38940 = (10000000000.0 / ((((d_38938 * d_38938) * d_38938) * d_38938) + 6000000000000.0));
(void)(n3_38931 = (n3_38931 + g_38940));
(void)(h4_38932 = ({ double t72321 = h4_38932; (t72321 + (g_38940 * num(element(y_38939, 0.0)))); }));
(void)(r4_38933 = ({ double t72322 = r4_38933; (t72322 + (g_38940 * num(element(y_38939, 1.0)))); }));
}
} }
(void)({ Value t72325 = G.Q_4434; ({ const Value t72324 = ({ const Value t72323[] = {Value((m3_38930 / own9_38928)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72323, uint32_t(3)); }); set(t72325, NM(61), t72324, SITE(44329)); t72324; }); });
(void)({ Value t72328 = G.Q_4434; ({ const double t72327 = ({ double t72326 = h4_38932; (t72326 / n3_38931); }); set(t72328, NM(140), Value(t72327), SITE(44330)); t72327; }); });
(void)({ Value t72330 = G.Q_4434; ({ const double t72329 = m3_38930; set(t72330, NM(302), Value(t72329), SITE(44331)); t72329; }); });
(void)({ Value t72333 = G.Q_4434; ({ const double t72332 = ({ double t72331 = r4_38933; (t72331 / n3_38931); }); set(t72333, NM(60), Value(t72332), SITE(44332)); t72332; }); });
return G.Q_4434;
}
// board6 135178
Value f4539(Value S44_39114, Value L5_39115, Value p_39116, Value at19_39117, double o_39118, Value side8_39119, Value out10_39120, Value big4_39121, Value look7_39122, Value bars7_39123) { if (missing(big4_39121)) big4_39121 = Value(1.0); if (missing(bars7_39123)) bars7_39123 = Value(0.0); 
Value f3_39124 = ({ const Value t72543 = S44_39114; ({ const Value t72544[] = {p_39116, Value(0.05)}; invoke(t72543, NM(158), SITE(44462), t72544, uint32_t(2)); }); }); Value g_39125 = ({ const Value t72545 = S44_39114; ({ const Value t72546[] = {p_39116, Value(0.07)}; invoke(t72545, NM(158), SITE(44463), t72546, uint32_t(2)); }); }); double w_39127 = (0.38 * num(big4_39121)); double y02_39128 = (less(big4_39121, Value(1.0), 1) ? 0.95 : 0.75); double y12_39129 = (y02_39128 + (0.76 * num(big4_39121))); double to2_39130 = (-num(side8_39119));
for (Walk t72547(listed({Value(((-0.22) * num(big4_39121))), Value((0.22 * num(big4_39121)))})); t72547.next();) { Value e_39137 = t72547.now();
(void)({ const Value t72548 = S44_39114; ({ const Value t72549[] = {L5_39115, p_39116, at19_39117, add(Value(o_39118), e_39137), Value(0.06), Value((y12_39129 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72548, NM(1097), SITE(44464), t72549, uint32_t(8)); }); });
}
(void)({ const Value t72550 = L5_39115; ({ const Value t72551[] = {f4540(f3_39124, (o_39118 - w_39127), y02_39128, at19_39117, p_39116), f4540(f3_39124, (o_39118 + w_39127), y02_39128, at19_39117, p_39116), f4540(f3_39124, (o_39118 + w_39127), y12_39129, at19_39117, p_39116), f4540(f3_39124, (o_39118 - w_39127), y12_39129, at19_39117, p_39116), (truthy(look7_39122) ? element(look7_39122, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72550, NM(1749), SITE(44465), t72551, uint32_t(6)); }); });
Value b_39131 = ({ const Value t72552 = S44_39114; ({ const Value t72553[] = {p_39116, Value(0.04)}; invoke(t72552, NM(158), SITE(44466), t72553, uint32_t(2)); }); });
(void)({ const Value t72554 = L5_39115; ({ const Value t72555[] = {f4540(b_39131, (o_39118 + w_39127), y02_39128, at19_39117, p_39116), f4540(b_39131, (o_39118 - w_39127), y02_39128, at19_39117, p_39116), f4540(b_39131, (o_39118 - w_39127), y12_39129, at19_39117, p_39116), f4540(b_39131, (o_39118 + w_39127), y12_39129, at19_39117, p_39116), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72554, NM(1749), SITE(44467), t72555, uint32_t(6)); }); });
double m3_39132 = ((y02_39128 + y12_39129) / 2.0); Value RED22_39133 = (truthy(look7_39122) ? element(look7_39122, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39123)) {
{ double i_39138 = 0.0;
for (; less(Value(i_39138), bars7_39123, 0); (i_39138 = (i_39138 + 1.0))) {
{
double x_39139 = (o_39118 + ((({ double t72557 = i_39138; (t72557 - ((num(bars7_39123) - 1.0) / 2.0)); }) * 0.24) * num(big4_39121))); double t_39140 = (0.07 * num(big4_39121)); double s2_39141 = ((0.1 * num(big4_39121)) * to2_39130); double y_39142 = (0.29 * num(big4_39121));
(void)({ const Value t72558 = L5_39115; ({ const Value t72559[] = {f4540(g_39125, ((x_39139 - t_39140) - s2_39141), (m3_39132 - y_39142), at19_39117, p_39116), f4540(g_39125, ((x_39139 + t_39140) - s2_39141), (m3_39132 - y_39142), at19_39117, p_39116), f4540(g_39125, ((x_39139 + t_39140) + s2_39141), (m3_39132 + y_39142), at19_39117, p_39116), f4540(g_39125, ((x_39139 - t_39140) + s2_39141), (m3_39132 + y_39142), at19_39117, p_39116), RED22_39133, Value(19.0)}; invoke(t72558, NM(1749), SITE(44468), t72559, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72560(listed({Value(((-0.36) * num(big4_39121))), Value(0.0)})); t72560.next();) { Value c2_39143 = t72560.now();
for (Walk t72561(listed({Value((-1.0)), Value(1.0)})); t72561.next();) { Value u_39144 = t72561.now();
{
double x02_39145 = (o_39118 + (to2_39130 * num(c2_39143))); double tip2_39146 = (0.2 * num(big4_39121)); double t_39147 = (0.18 * num(big4_39121)); double e_39148 = ((num(u_39144) * (y12_39129 - y02_39128)) / 2.0); Value q2_39149 = listed({f4540(g_39125, x02_39145, (m3_39132 + e_39148), at19_39117, p_39116), f4540(g_39125, (x02_39145 + (to2_39130 * t_39147)), (m3_39132 + e_39148), at19_39117, p_39116), f4540(g_39125, (x02_39145 + (to2_39130 * (t_39147 + tip2_39146))), m3_39132, at19_39117, p_39116), f4540(g_39125, (x02_39145 + (to2_39130 * tip2_39146)), m3_39132, at19_39117, p_39116)});
if (((to2_39130 * num(u_39144)) > 0.0)) {
(void)({ const Value t72562 = L5_39115; ({ const Value t72563[] = {element(q2_39149, 3.0), element(q2_39149, 2.0), element(q2_39149, 1.0), element(q2_39149, 0.0), RED22_39133, Value(19.0)}; invoke(t72562, NM(1749), SITE(44469), t72563, uint32_t(6)); }); });
} else {
(void)({ const Value t72564 = L5_39115; ({ Arr* t72565 = array(3); spread(t72565, q2_39149); t72565->push(RED22_39133); t72565->push(Value(19.0)); const Value t72565r = invoke(t72564, NM(1749), SITE(44470), t72565->a, uint32_t(t72565->n)); keep(t72565); t72565r; }); });
}
}
}
}
}
(void)({ const Value t72566 = get(out10_39120, NM(1088), SITE(44471)); ({ const Value t72567[] = {made(SHAPE(693), {({ const Value t72568[] = {({ const Value t72569 = S44_39114; ({ const Value t72570[] = {p_39116, Value(0.14)}; invoke(t72569, NM(158), SITE(44472), t72570, uint32_t(2)); }); }), Value(o_39118), add(get(p_39116, NM(542), SITE(44473)), Value(m3_39132))}; call(at19_39117, undefined, t72568, uint32_t(3)); }), side8_39119, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72566, NM(2), SITE(44474), t72567, uint32_t(1)); }); });
return undefined;
}
// h4 135473
Value f4560(Value o_39412, Value top3_39402, Value o0_39399) { 
return add(top3_39402, Value(((num(o_39412) - num(o0_39399)) * 0.055)));
}
// paintBack 135552
Value f4566(Value K0_39438, Value i_39439, Value X_39440) { Globals& G = *now_; 
Value land2_39441 = get(get(K0_39438, NM(500), SITE(44691)), NM(104), SITE(44692)); Value zr_39442 = get(i_39439, NM(1863), SITE(44693)); Value z_39443 = get(i_39439, NM(493), SITE(44694)); double m3_39444 = ({ Value t73102 = get(K0_39438, NM(116), SITE(44695)); (num(t73102) / num(add(z_39443, get(K0_39438, NM(587), SITE(44696))))); }); Value x_39445 = ({ const Value t73103 = K0_39438; ({ const Value t73104[] = {X_39440, z_39443}; invoke(t73103, NM(592), SITE(44697), t73104, uint32_t(2)); }); }); double r4_39446 = (((num(get(i_39439, NM(997), SITE(44698))) / 2.0) + 70.0) * m3_39444); Value K2_39447 = ({ Obj* t73105 = object(6); copyInto(t73105, K0_39438); t73105->put(NM(382), get(i_39439, NM(382), SITE(44699))); t73105->put(NM(660), Value(true)); t73105->put(NM(1719), Value(less(get(i_39439, NM(271), SITE(44700)), Value(0.0), 1))); t73105->put(NM(476), ({ Obj* t73106 = object(3); copyInto(t73106, get(K0_39438, NM(476), SITE(44701))); t73106->put(NM(7), Value((num(x_39445) - r4_39446))); t73106->put(NM(4), Value((2.0 * r4_39446))); Value{t73106}; })); t73105->put(NM(595), add(x_39445, Value(r4_39446))); Value{t73105}; }); double dx_39448 = ({ double t73107 = (num(get(K2_39447, NM(1589), SITE(44702))) * num(zr_39442)); (t73107 / num(get(K2_39447, NM(116), SITE(44703)))); }); double i0_39449 = (std::floor(((num(X_39440) - num(get(i_39439, NM(997), SITE(44704)))) / dx_39448)) - 1.0); double N8_39450 = (std::ceil(((2.0 * num(get(i_39439, NM(997), SITE(44705)))) / dx_39448)) + 4.0); Value Y_39451 = ({ const Value t73108[] = {Value((N8_39450 + 2.0))}; construct(global(NM(205), SITE(44706)), t73108, uint32_t(1)); });
{ double e_39452 = 0.0;
for (; (e_39452 < (N8_39450 + 2.0)); (e_39452 = (e_39452 + 1.0))) {
(void)({ double t73115 = e_39452; ({ const Value t73114 = ({ const Value t73110 = K2_39447; ({ const Value t73111[] = {({ const Value t73112 = get(K2_39447, NM(104), SITE(44707)); ({ const Value t73113[] = {Value(((i0_39449 + e_39452) * dx_39448)), zr_39442}; invoke(t73112, NM(81), SITE(44708), t73113, uint32_t(2)); }); }), zr_39442}; invoke(t73110, NM(593), SITE(44709), t73111, uint32_t(2)); }); }); put(Y_39451, Value(t73115), t73114); t73114; }); });
} }
(void)({ const Value t73119 = ({ const Value t73118 = ({ const Value t73117 = get(i_39439, NM(451), SITE(44710)); truthy(t73117) ? t73117 : ({ Value t73116 = G.DRAW_4462; element(t73116, get(land2_39441, NM(80), SITE(44711))); }); }); truthy(t73118) ? t73118 : get(land2_39441, NM(159), SITE(44712)); }); ({ const Value t73120[] = {K2_39447, ({ const Value t73121 = G.Z5_4463; ({ const Value t73122[] = {zr_39442}; invoke(t73121, NM(229), SITE(44713), t73122, uint32_t(1)); }); }), zr_39442, Value(i0_39449), Value(N8_39450), ({ const Value t73123 = K2_39447; ({ const Value t73124[] = {Value((i0_39449 * dx_39448)), zr_39442}; invoke(t73123, NM(592), SITE(44714), t73124, uint32_t(2)); }); }), Value(dx_39448), Value(({ double t73125 = (num(get(K2_39447, NM(1589), SITE(44715))) * num(zr_39442)); (t73125 / num(add(zr_39442, get(K2_39447, NM(587), SITE(44716))))); })), Y_39451}; call(t73119, undefined, t73120, uint32_t(9)); }); });
return undefined;
}
// topAt3 137167
Value f4573(double x_39482, Value l_39456) { Globals& G = *now_; 
Value y_39483 = Value(0.0); Value s2_39484 = null;
for (Walk t73418(l_39456); t73418.next();) { Value q2_39485 = t73418.now();
{
if (((x_39482 < (num(get(q2_39485, NM(321), SITE(45092))) - 0.05)) || less(Value(x_39482), add(get(q2_39485, NM(322), SITE(45093)), Value(0.05)), 1))) {
continue;
}
Value a2_39486 = ({ const Value t73419[] = {get(q2_39485, NM(124), SITE(45094)), Value(0.0)}; call(G.span5_4498, undefined, t73419, uint32_t(2)); }); Value t_39487 = (truthy(({ const Value t73421 = ({ const Value t73420 = get(q2_39485, NM(565), SITE(45098)); !truthy(t73420) ? t73420 : Value(less(Value(x_39482), get(get(q2_39485, NM(565), SITE(45099)), NM(321), SITE(45100)), 1)); }); !truthy(t73421) ? t73421 : Value(less(Value(x_39482), get(get(q2_39485, NM(565), SITE(45101)), NM(322), SITE(45102)), 0)); })) ? get(get(q2_39485, NM(565), SITE(45095)), NM(369), SITE(45096)) : get(q2_39485, NM(369), SITE(45097)));
(void)({ a2_39486; undefined; });
if (less(t_39487, y_39483, 1)) {
{
(void)(y_39483 = t_39487);
(void)(s2_39484 = q2_39485);
}
}
}
}
return listed({y_39483, s2_39484});
}
// hull32 137681
Value w4632(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39678 = c.fn->held_()[2]; Box* col_39689 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39668 = c.fn->held_()[4]; Box* ex_39685 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39686 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39660 = c.fn->held_()[7]; Box* at19_39684 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39750 = 12.0; Value z_39751 = add(B14_39690->v, Value((num(D11_39691->v) / 2.0))); Value xs_39753 = ({ const Value t74061 = global(NM(122), SITE(45798)); ({ const Value t74062[] = {made(SHAPE(6), {Value((N8_39750 + 1.0))}), Value(function(w4634, "", 2, {s2_39678, Value(N8_39750)}, 2))}; invoke(t74061, NM(123), SITE(45799), t74062, uint32_t(2)); }); });
{ double i_39759 = 0.0;
for (; (i_39759 < N8_39750); (i_39759 = (i_39759 + 1.0))) {
{
Value a2_39760 = element(xs_39753, i_39759); Value b_39761 = element(xs_39753, (i_39759 + 1.0)); double ha_39762 = f4633(a2_39760, s2_39678, D11_39691); double hb_39763 = f4633(b_39761, s2_39678, D11_39691); double g_39764 = Jhypot((num(b_39761) - num(a2_39760)), (hb_39763 - ha_39762)); double nx_39765 = ((ha_39762 - hb_39763) / g_39764); double nz_39766 = ((num(b_39761) - num(a2_39760)) / g_39764);
for (Walk t74064(({ const Value t74065[] = {get(s2_39678, NM(124), SITE(45800))}; call(G.pieces2_4516, undefined, t74065, uint32_t(1)); })); t74064.next();) { Value p2_39769 = t74064.now();
{
Value q2_39770 = ({ const Value t74066[] = {p2_39769, listed({a2_39760, Value(0.0)}), listed({a2_39760, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t74066, uint32_t(4)); });
(void)(q2_39770 = ({ const Value t74068 = q2_39770; !truthy(t74068) ? t74068 : ({ const Value t74067[] = {q2_39770, listed({b_39761, Value(0.0)}), listed({b_39761, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t74067, uint32_t(4)); }); }));
if (!truthy(q2_39770)) {
continue;
}

(void)({ Value t74071 = ({ const Value t74069 = q2_39770; ({ const Value t74070[] = {Value(function(w4636, "", 1, {z_39751, Value(ha_39762), Value(hb_39763), a2_39760, b_39761}, 2))}; invoke(t74069, NM(16), SITE(45801), t74070, uint32_t(1)); }); }); double t74072 = G.SKIN7_4523; f4654(t74071, t74072, col_39689->v, f4651(Value(nx_39765), 0.0, (-nz_39766), ex_39685, eb_39686), U2_39668, undefined, V5_39660, at19_39684); });
(void)({ Value t74075 = ({ const Value t74073 = q2_39770; ({ const Value t74074[] = {Value(function(w4637, "", 1, {z_39751, Value(ha_39762), Value(hb_39763), a2_39760, b_39761}, 2))}; invoke(t74073, NM(16), SITE(45802), t74074, uint32_t(1)); }); }); double t74076 = G.SKIN7_4523; f4654(t74075, t74076, col_39689->v, f4651(Value(nx_39765), 0.0, nz_39766, ex_39685, eb_39686), U2_39668, undefined, V5_39660, at19_39684); });
}
}
Value ya_39767 = element(({ const Value t74078 = ({ const Value t74077[] = {get(s2_39678, NM(124), SITE(45803)), add(a2_39760, Value(0.01))}; call(G.span22_4499, undefined, t74077, uint32_t(2)); }); truthy(t74078) ? t74078 : listed({Value(0.0), get(s2_39678, NM(369), SITE(45804))}); }), 1.0); Value yb_39768 = element(({ const Value t74080 = ({ const Value t74079[] = {get(s2_39678, NM(124), SITE(45805)), Value((num(b_39761) - 0.01))}; call(G.span22_4499, undefined, t74079, uint32_t(2)); }); truthy(t74080) ? t74080 : listed({Value(0.0), get(s2_39678, NM(369), SITE(45806))}); }), 1.0);
(void)({ Value t74082 = listed({listed({a2_39760, ya_39767, Value((num(z_39751) - ha_39762))}), listed({b_39761, yb_39768, Value((num(z_39751) - hb_39763))}), listed({b_39761, yb_39768, add(z_39751, Value(hb_39763))}), listed({a2_39760, ya_39767, add(z_39751, Value(ha_39762))})}); double t74083 = G.PLAIN6_4526; Value t74084 = ({ const Value t74081[] = {col_39689->v, Value(0.8)}; call(G.dark4_4529, undefined, t74081, uint32_t(2)); }); f4654(t74082, t74083, t74084, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39660, at19_39684); });
}
} }
Value p_39754 = ({ const Value t74085[] = {get(s2_39678, NM(124), SITE(45807))}; call(G.ccw_4512, undefined, t74085, uint32_t(1)); });
{ double i_39775 = 0.0;
for (; ({ double t74087 = i_39775; less(Value(t74087), lengthOf(p_39754, SITE(45808)), 0); }); (i_39775 = (i_39775 + 1.0))) {
{
Value a2_39776 = element(p_39754, i_39775); Value b_39777 = element(p_39754, ({ double t74088 = (i_39775 + 1.0); Jmod(t74088, num(lengthOf(p_39754, SITE(45809)))); })); double g_39778 = ({ double t74091 = ({ Value t74089 = element(b_39777, 0.0); (num(t74089) - num(element(a2_39776, 0.0))); }); Jhypot(t74091, ({ Value t74090 = element(b_39777, 1.0); (num(t74090) - num(element(a2_39776, 1.0))); })); }); double nx_39779 = ({ double t74094 = ({ Value t74092 = element(b_39777, 1.0); (num(t74092) - num(element(a2_39776, 1.0))); }); (t74094 / ({ const double t74093 = g_39778; truthy(t74093) ? t74093 : 1.0; })); });
if (((g_39778 < 0.1) || less(({ const Value t74095[] = {Value(nx_39779)}; call(G.abs10_4496, undefined, t74095, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39780 = f4633(element(a2_39776, 0.0), s2_39678, D11_39691); double v_39781 = f4633(element(b_39777, 0.0), s2_39678, D11_39691);
(void)({ Value t74098 = listed({listed({element(a2_39776, 0.0), element(a2_39776, 1.0), Value((num(z_39751) - w_39780))}), listed({element(a2_39776, 0.0), element(a2_39776, 1.0), add(z_39751, Value(w_39780))}), listed({element(b_39777, 0.0), element(b_39777, 1.0), add(z_39751, Value(v_39781))}), listed({element(b_39777, 0.0), element(b_39777, 1.0), Value((num(z_39751) - v_39781))})}); double t74099 = G.PLAIN6_4526; Value t74100 = ({ const Value t74096[] = {col_39689->v, Value(0.9)}; call(G.dark4_4529, undefined, t74096, uint32_t(2)); }); f4654(t74098, t74099, t74100, f4651(Value(nx_39779), (({ Value t74097 = element(a2_39776, 0.0); (num(t74097) - num(element(b_39777, 0.0))); }) / g_39778), 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
} }
return undefined;
}
// function 137795
Value w4660(const Call& c) { (void)c;   Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_39914 = c[0]; 
return listed({element(q2_39914, 0.0), element(q2_39914, 1.0), add(B14_39690->v, D11_39691->v)});
}
// function 138213
Value w4724(const Call& c) { (void)c;     Value s2_40255 = c[0]; Value i_40256 = c[1]; 
(void)({ const Value t74716 = i_40256; set(s2_40255, NM(1310), t74716, SITE(46299)); t74716; });
return undefined;
}
// function 138439
Value w4767(const Call& c) { (void)c;   const Value f3_40534 = c.fn->held_()[0]; const Value P15_40533 = c.fn->held_()[1];  Value x_40542 = c[0]; Value y_40543 = c[1]; 
Value s2_40544 = null;
for (Walk t75074(get(f3_40534, NM(117), SITE(46658))); t75074.next();) { Value e_40546 = t75074.now();
if ((((less(x_40542, Value((num(get(e_40546, NM(321), SITE(46659))) - 0.5)), 1) && less(x_40542, add(get(e_40546, NM(322), SITE(46660)), Value(0.5)), 0)) && ({ Value t75075 = (truthy(get(e_40546, NM(565), SITE(46664))) ? get(get(e_40546, NM(565), SITE(46661)), NM(369), SITE(46662)) : get(e_40546, NM(369), SITE(46663))); less(t75075, add(y_40543, Value(1.2)), 0); })) && !truthy(({ const Value t75077 = s2_40544; !truthy(t75077) ? t75077 : Value(({ Value t75076 = get(s2_40544, NM(369), SITE(46665)); less(t75076, get(e_40546, NM(369), SITE(46666)), 1); })); })))) {
(void)(s2_40544 = e_40546);
}
}
if (truthy(s2_40544)) {
return ({ const Value t75080 = ({ const Value t75078 = P15_40533; ({ const Value t75079[] = {s2_40544}; invoke(t75078, NM(6), SITE(46667), t75079, uint32_t(1)); }); }); ({ const Value t75081[] = {x_40542, y_40543, ({ Value t75082 = get(s2_40544, NM(129), SITE(46668)); add(t75082, Value((num(get(s2_40544, NM(1074), SITE(46669))) / 2.0))); })}; invoke(t75080, NM(81), SITE(46670), t75081, uint32_t(3)); }); });
}
Value q2_40545 = ({ const Value t75083 = P15_40533; ({ const Value t75084[] = {x_40542, Value((num(get(f3_40534, NM(1871), SITE(46671))) - 0.4)), Value(false)}; invoke(t75083, NM(1264), SITE(46672), t75084, uint32_t(3)); }); });
return listed({element(q2_40545, 0.0), add(element(q2_40545, 1.0), y_40543), element(q2_40545, 2.0)});
}
// hash3 138860
double f4787(double q2_40679) { 
double s2_40680 = (std::sin(((q2_40679 * 91.7) + 3.1)) * 43758.5453);
return (s2_40680 - std::floor(s2_40680));
}
// L5 139415
Value f4812(Value pts3_40827, double w_40828, Value col_40829, Value tone3_40813, Value c2_40808, Value m3_40811, Value x_40809, double e_40824, Value y_40810) { 
(void)({ const Value t75792 = ({ const Value t75791[] = {col_40829}; call(tone3_40813, undefined, t75791, uint32_t(1)); }); set(c2_40808, NM(289), t75792, SITE(47178)); t75792; });
(void)({ const double t75793 = Jmax(0.9, (w_40828 * num(m3_40811))); set(c2_40808, NM(290), Value(t75793), SITE(47179)); t75793; });
(void)({ const Value t75794 = c2_40808; invoke(t75794, NM(119), SITE(47180), nullptr, uint32_t(0)); });
(void)({ const Value t75795 = pts3_40827; ({ const Value t75796[] = {Value(function(w4813, "", 2, {c2_40808, x_40809, Value(e_40824), y_40810, m3_40811}, 2))}; invoke(t75795, NM(21), SITE(47181), t75796, uint32_t(1)); }); });
(void)({ const Value t75797 = c2_40808; invoke(t75797, NM(291), SITE(47182), nullptr, uint32_t(0)); });
return undefined;
}
// at19 139839
Value f4860(double X_41129, Value o_41130, double h4_41131, Value d_41132, Value mid6_41123, double ca_41121, double sa_41122) { 
double n3_41133 = std::exp((-Jpow(((num(o_41130) - num(mid6_41123)) / 1.7), 4.0))); double Q6_41134 = (X_41129 + (num(d_41132) * n3_41133));
return listed({Value(((ca_41121 * num(o_41130)) + (sa_41122 * Q6_41134))), Value(h4_41131), Value(((sa_41122 * num(o_41130)) - (ca_41121 * Q6_41134)))});
}
// on14 139892
Value f4868(Value e_41192, double i_41193, Value c2_41194, Value A3_41175, double X_41180) { 
Value p_41195 = f4867(e_41192, i_41193, A3_41175, X_41180);
(void)({ const Value t76439 = A3_41175; ({ const Value t76440[] = {p_41195, Value(0.38), c2_41194, Value(0.95)}; invoke(t76439, NM(1044), SITE(47471), t76440, uint32_t(4)); }); });
(void)({ const Value t76441 = A3_41175; ({ const Value t76442[] = {p_41195, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t76441, NM(1044), SITE(47472), t76442, uint32_t(4)); }); });
return undefined;
}
// quad2 144731
Value f5194(Value q2_43080, Value f3_43081, double k_43082, double md_43083, Value n4_43084, Value put7_42517, Value V5_42516, Value len3_42475) { 
for (Walk t79670(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79670.next();) { Value i_43085 = t79670.now();
(void)({ Value t79672 = element(q2_43080, i_43085); f5112(t79672, ({ const Value t79671[] = {element(q2_43080, i_43085)}; call(f3_43081, undefined, t79671, uint32_t(1)); }), Value(k_43082), Value(md_43083), n4_43084, V5_42516, len3_42475); });
}
return undefined;
}
// function 146199
Value w5291(const Call& c) { Globals& G = *now_; (void)c;   const Value w_43625 = c.fn->held_()[0];  Value d_43636 = c[0]; 
return listed({add(get(d_43636, NM(103), SITE(49615)), Value(40.0)), Value((num(get(d_43636, NM(101), SITE(49616))) - 40.0)), Value(3.2), get(({ const Value t80079[] = {w_43625, d_43636, Value((-1.0))}; call(G.linesOf_4490, undefined, t80079, uint32_t(3)); }), NM(1736), SITE(49617))});
}
// function 155814
Value w5409(const Call& c) { (void)c;   const Value el2_44604 = c.fn->held_()[0]; const Value i_44605 = c.fn->held_()[1]; const Value o_44606 = c.fn->held_()[2];   
return f5407(el2_44604, i_44605, o_44606);
}
// echo 165289
Value f5523(Value world_45351, Value s2_45352) { Globals& G = *now_; 
Value room9_45353 = (truthy(get(get(world_45351, NM(104), SITE(52118)), NM(2076), SITE(52119))) ? ({ const Value t83451 = get(world_45351, NM(104), SITE(52116)); ({ const Value t83452[] = {world_45351, s2_45352}; invoke(t83451, NM(2076), SITE(52117), t83452, uint32_t(2)); }); }) : null);
if (equal(room9_45353, TX(2))) {
return G.none_5474;
}
if (truthy(room9_45353)) {
{
Value h4_45355 = (equal(room9_45353, TX(1101)) ? null : ({ Value t83454; t83454 = ({ const Value t83459 = ({ const Value t83458 = ({ const Value t83455 = get(world_45351, NM(104), SITE(52120)); const Value t83456 = get(t83455, NM(2077), SITE(52121)); if (t83456.none()) goto L83453; ({ const Value t83457[] = {world_45351, s2_45352}; call(t83456, t83455, t83457, uint32_t(2)); }); }); if (t83458.none()) goto L83453; get(t83458, NM(102), SITE(52122)); }); ({ const Value t83460[] = {Value(function(w5524, "", 1, {s2_45352}, 2))}; invoke(t83459, NM(208), SITE(52123), t83460, uint32_t(1)); }); }); L83453: t83454; })); Value q2_45356 = ({ const Value t83461 = element(G.HALL2_5473, room9_45353); truthy(t83461) ? t83461 : get(G.HALL2_5473, NM(661), SITE(52124)); });
return (truthy(h4_45355) ? listed({element(q2_45356, 3.0), element(q2_45356, 2.0), ({ const Value t83462[] = {({ const Value t83463 = get(h4_45355, NM(64), SITE(52125)); truthy(t83463) ? t83463 : element(q2_45356, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_264, undefined, t83462, uint32_t(3)); }), ({ const Value t83464[] = {({ const Value t83465 = get(h4_45355, NM(227), SITE(52126)); truthy(t83465) ? t83465 : element(q2_45356, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_264, undefined, t83464, uint32_t(3)); })}) : listed({Value(({ Value t83473 = element(q2_45356, 3.0); (num(t83473) * num((equal(room9_45353, TX(1101)) ? ({ const Value t83466[] = {({ const Value t83472 = ({ Value t83468; t83468 = ({ const Value t83469 = get(world_45351, NM(104), SITE(52127)); const Value t83470 = get(t83469, NM(2078), SITE(52128)); if (t83470.none()) goto L83467; ({ const Value t83471[] = {world_45351, s2_45352}; call(t83470, t83469, t83471, uint32_t(2)); }); }); L83467: t83468; }); !t83472.none() ? t83472 : Value(1.0); })}; call(G.clamp4_264, undefined, t83466, uint32_t(1)); }) : Value(1.0)))); })), element(q2_45356, 2.0), element(q2_45356, 0.0), element(q2_45356, 1.0)}));
}
}
Value best2_45354 = G.none_5474;
for (Walk t83474(({ const Value t83475 = world_45351; ({ const Value t83476[] = {Value((num(s2_45352) - 60.0)), add(s2_45352, Value(60.0))}; invoke(t83475, NM(100), SITE(52129), t83476, uint32_t(2)); }); })); t83474.next();) { Value i_45358 = t83474.now();
{
if ((!equal(get(i_45358, NM(83), SITE(52130)), TX(61)) && !equal(get(i_45358, NM(83), SITE(52131)), TX(62)))) {
continue;
}
bool open11_45359 = equal(get(i_45358, NM(83), SITE(52132)), TX(62)); double k_45360 = (({ Value t83479 = ({ const Value t83477[] = {Value((num(s2_45352) - num(get(i_45358, NM(103), SITE(52133)))))}; call(G.deep3_5475, undefined, t83477, uint32_t(1)); }); (num(t83479) * num(({ const Value t83478[] = {Value((num(get(i_45358, NM(101), SITE(52134))) - num(s2_45352)))}; call(G.deep3_5475, undefined, t83478, uint32_t(1)); }))); }) * (open11_45359 ? 0.65 : 1.0));
if (((k_45360 < 0.004) || less(Value(k_45360), element(best2_45354, 0.0), 2))) {
continue;
}
const Value t83484 = listOf(({ const Value t83483 = ({ Value t83482 = G.SIZE2_5472; element(t83482, get(({ const Value t83480 = world_45351; ({ const Value t83481[] = {get(i_45358, NM(103), SITE(52135))}; invoke(t83480, NM(81), SITE(52136), t83481, uint32_t(1)); }); }), NM(695), SITE(52137))); }); truthy(t83483) ? t83483 : get(G.SIZE2_5472, NM(736), SITE(52138)); })); Value w_45361 = element(t83484, 0.0); Value h4_45362 = element(t83484, 1.0);
(void)(best2_45354 = listed({Value(k_45360), ({ const Value t83485[] = {Value(({ Value t83486 = get(i_45358, NM(101), SITE(52139)); (num(t83486) - num(get(i_45358, NM(103), SITE(52140)))); })), w_45361, h4_45362, Value((open11_45359 ? 0.2 : G.WALL7_5468))}; call(G.fades_5471, undefined, t83485, uint32_t(4)); }), w_45361, h4_45362, Value((open11_45359 ? G.BAY4_5470 : 0.0))}));
}
}
return best2_45354;
}
// turned2 168119
double f5526(Value beta_45375, Value gamma_45376, Value angle_45377) { Globals& G = *now_; 
double b_45378 = (num(beta_45375) * G.RAD11_5558); double g_45379 = (num(gamma_45376) * G.RAD11_5558); double x_45380 = (std::cos(b_45378) * std::sin(g_45379)); double y_45381 = (-std::sin(b_45378)); double a2_45382 = (num(angle_45377) * G.RAD11_5558);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_45380 * std::cos(a2_45382)) - (y_45381 * std::sin(a2_45382)))))) / G.RAD11_5558);
}
// did 170670
Value f5547(Value s2_45575, Value c2_45576, Value step5_45577, Value bad_45578, Value who3_45579, Box* FAULTS2_45481, Box* cap5_45509, Box* the2_45503, Box* canHave2_45519, Box* bodily_45539, Box* known5_45489, Box* stamp3_45491, Box* sponsorOffers2_45521, Box* OWNED2_45538) { Globals& G = *now_; 
Value b_45580 = get(c2_45576, NM(717), SITE(52412)); Value kit5_45581 = ({ Value t83773 = G.KITS_130; element(t83773, get(b_45580, NM(152), SITE(52413))); }); Value x_45582 = ({ const Value t83774 = get(kit5_45581, NM(869), SITE(52414)); ({ const Value t83775[] = {Value(function(w5548, "", 1, {step5_45577}, 2))}; invoke(t83774, NM(208), SITE(52415), t83775, uint32_t(1)); }); });
if (equal(step5_45577, TX(272))) {
{
Value e2_45588 = get(b_45580, NM(2134), SITE(52416)); Value done2_45589 = ({ const Value t83776 = get(b_45580, NM(1072), SITE(52417)); ({ const Value t83777[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t83776, NM(70), SITE(52418), t83777, uint32_t(1)); }); }); bool all6_45590 = !truthy(f5596(c2_45576)); Value kept17_45591 = get(b_45580, NM(400), SITE(52419));
if (all6_45590) {
(void)({ const Value t83778 = global(NM(50), SITE(52420)); ({ const Value t83779[] = {e2_45588, made(SHAPE(832), {Value(Jround(num(get(c2_45576, NM(2000), SITE(52421))))), Value(Jround(num(get(c2_45576, NM(2139), SITE(52422))))), get(c2_45576, NM(1620), SITE(52423)), ({ const Value t83780 = get(c2_45576, NM(2132), SITE(52424)); ({ const Value t83781[] = {Value(function(w5550, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2))}; invoke(t83780, NM(70), SITE(52425), t83781, uint32_t(1)); }); }), Value(Jround(num(get(c2_45576, NM(2137), SITE(52426))))), Value(Jround(num(get(c2_45576, NM(2007), SITE(52427))))), get(c2_45576, NM(687), SITE(52428)), get(c2_45576, NM(2138), SITE(52429))})}; invoke(t83778, NM(55), SITE(52430), t83779, uint32_t(2)); }); });
}
(void)({ const Value t83782 = made(SHAPE(833), {done2_45589, Value(all6_45590), kept17_45591}); set(e2_45588, NM(391), t83782, SITE(52431)); t83782; });
(void)f5543(c2_45576, ({ const Value t83786 = ({ const Value t83783 = kept17_45591; !truthy(t83783) ? t83783 : Value(!truthy(f5601(b_45580))); }); truthy(t83786) ? t83786 : Value(!truthy(({ const Value t83784 = get(b_45580, NM(1072), SITE(52432)); ({ const Value t83785[] = {TX(178)}; invoke(t83784, NM(443), SITE(52433), t83785, uint32_t(1)); }); }))); }), FAULTS2_45481, OWNED2_45538, bodily_45539);
(void)f5593(s2_45575, TX(3016), e2_45588);
return glue({({ const Value t83787[] = {get(kit5_45581, NM(1305), SITE(52434))}; call(cap5_45509->v, undefined, t83787, uint32_t(1)); }), TX(3017), ({ const Value t83788[] = {get(kit5_45581, NM(466), SITE(52435))}; call(cap5_45509->v, undefined, t83788, uint32_t(1)); }), TX(3018)});
}
}
(void)({ const Value t83789 = get(b_45580, NM(1072), SITE(52436)); ({ const Value t83790[] = {step5_45577}; invoke(t83789, NM(2), SITE(52437), t83790, uint32_t(1)); }); });
if (truthy(({ const Value t83795 = ({ const Value t83794 = ({ const Value t83791 = bad_45578; !truthy(t83791) ? t83791 : get(x_45582, NM(1683), SITE(52438)); }); !truthy(t83794) ? t83794 : Value(!truthy(({ const Value t83792 = get(b_45580, NM(1683), SITE(52439)); ({ const Value t83793[] = {get(x_45582, NM(1683), SITE(52440))}; invoke(t83792, NM(443), SITE(52441), t83793, uint32_t(1)); }); }))); }); !truthy(t83795) ? t83795 : Value(less(lengthOf(get(b_45580, NM(1683), SITE(52442)), SITE(52443)), Value(2.0), 0)); }))) {
(void)({ const Value t83796 = get(b_45580, NM(1683), SITE(52444)); ({ const Value t83797[] = {get(x_45582, NM(1683), SITE(52445))}; invoke(t83796, NM(2), SITE(52446), t83797, uint32_t(1)); }); });
}
(void)({ const Value t83798 = made(SHAPE(834), {TX(3019), Value(0.0), Value(0.0)}); set(c2_45576, NM(2133), t83798, SITE(52447)); t83798; });
if (equal(step5_45577, TX(3020))) {
return glue({({ const Value t83799[] = {get(kit5_45581, NM(1305), SITE(52448))}; call(cap5_45509->v, undefined, t83799, uint32_t(1)); }), TX(2937), ({ const Value t83800[] = {get(c2_45576, NM(495), SITE(52449))}; call(the2_45503->v, undefined, t83800, uint32_t(1)); }), TX(3021)});
}
if (truthy(f5596(c2_45576))) {
return glue({(truthy(({ const Value t83801 = get(b_45580, NM(400), SITE(52453)); !truthy(t83801) ? t83801 : get(x_45582, NM(400), SITE(52454)); })) ? get(get(x_45582, NM(400), SITE(52450)), NM(91), SITE(52451)) : get(x_45582, NM(91), SITE(52452))), TX(3022), get(f5596(c2_45576), NM(91), SITE(52455)), TX(3023)});
}
Value e_45583 = get(b_45580, NM(2134), SITE(52456)); Value place9_45584 = ({ Value t83802 = get(b_45580, NM(152), SITE(52457)); f5600(t83802, get(b_45580, NM(400), SITE(52458))); }); Value o_45585 = get(c2_45576, NM(456), SITE(52459));
(void)({ const Value t83803 = place9_45584; set(c2_45576, NM(495), t83803, SITE(52460)); t83803; });
(void)({ const Value t83804 = null; set(c2_45576, NM(2133), t83804, SITE(52461)); t83804; });
(void)({ const Value t83805 = global(NM(50), SITE(52462)); ({ const Value t83806[] = {c2_45576, made(SHAPE(835), {get(e_45583, NM(2135), SITE(52463)), get(e_45583, NM(2136), SITE(52464)), ({ const Value t83807 = get(e_45583, NM(2137), SITE(52465)); !t83807.none() ? t83807 : Value(97.0); }), get(e_45583, NM(1620), SITE(52466)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t83808 = get(e_45583, NM(2138), SITE(52467)); truthy(t83808) ? t83808 : Value(1.0); }), Value(0.0)})}; invoke(t83805, NM(55), SITE(52468), t83806, uint32_t(2)); }); });
if (truthy(({ const bool t83809 = !truthy(get(b_45580, NM(400), SITE(52469))); t83809 ? Value(t83809) : f5601(b_45580); }))) {
(void)({ const Value t83811 = ({ const Value t83810 = get(e_45583, NM(2007), SITE(52470)); !t83810.none() ? t83810 : Value((truthy(get(b_45580, NM(400), SITE(52471))) ? 80.0 : 95.0)); }); set(c2_45576, NM(2007), t83811, SITE(52472)); t83811; });
}
if (truthy(get(e_45583, NM(687), SITE(52473)))) {
(void)({ const double t83812 = 1.0; set(c2_45576, NM(687), Value(t83812), SITE(52474)); t83812; });
} else {
(void)eraseName(c2_45576, NM(687));
}
(void)eraseName(c2_45576, NM(76));
(void)eraseName(get(c2_45576, NM(798), SITE(52475)), NM(2054));
(void)eraseName(c2_45576, NM(2050));
(void)eraseName(c2_45576, NM(2141));
(void)({ const Value t83820 = ({ Arr* t83813 = array(3); spread(t83813, ({ const Value t83814 = get(c2_45576, NM(2132), SITE(52476)); ({ const Value t83815[] = {Value(function(w5552, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45539), 0), b_45580, Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0)}, 2))}; invoke(t83814, NM(70), SITE(52477), t83815, uint32_t(1)); }); })); spread(t83813, get(e_45583, NM(2132), SITE(52478))); spread(t83813, ({ const Value t83818 = ({ const Value t83816 = get(b_45580, NM(1683), SITE(52479)); ({ const Value t83817[] = {Value(function(w5553, "", 1, {c2_45576, Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), b_45580, Value(reinterpret_cast<uint64_t>(canHave2_45519), 0), place9_45584}, 2))}; invoke(t83816, NM(70), SITE(52480), t83817, uint32_t(1)); }); }); ({ const Value t83819[] = {Value(function(w5555, "", 1, {}, 2))}; invoke(t83818, NM(16), SITE(52481), t83819, uint32_t(1)); }); })); Value{t83813}; }); set(c2_45576, NM(2132), t83820, SITE(52482)); t83820; });
if (truthy(({ const Value t83821 = get(b_45580, NM(1683), SITE(52483)); ({ const Value t83822[] = {TX(3024)}; invoke(t83821, NM(443), SITE(52484), t83822, uint32_t(1)); }); }))) {
(void)({ const double t83823 = Jmin(num(get(c2_45576, NM(2137), SITE(52485))), 34.0); set(c2_45576, NM(2137), Value(t83823), SITE(52486)); t83823; });
}
if (!truthy(({ Value t83824 = f5598(s2_45575); element(t83824, add(TX(3025), get(b_45580, NM(152), SITE(52487)))); }))) {
{
(void)f5594(s2_45575, add(TX(3025), get(b_45580, NM(152), SITE(52488))), MISSING);
(void)({ const Value t83825[] = {s2_45575, get(kit5_45581, NM(2142), SITE(52489))}; call(known5_45489->v, undefined, t83825, uint32_t(2)); });
(void)({ Value t83828 = get(s2_45575, NM(2143), SITE(52490)); ({ const Value t83827 = ({ const Value t83826[] = {s2_45575}; call(stamp3_45491->v, undefined, t83826, uint32_t(1)); }); set(t83828, NM(446), t83827, SITE(52491)); t83827; }); });
if ((!truthy(lengthOf(get(s2_45575, NM(2144), SITE(52492)), SITE(52493))) && less(lengthOf(get(s2_45575, NM(2145), SITE(52494)), SITE(52495)), Value(2.0), 0))) {
(void)({ const Value t83830 = ({ const Value t83829[] = {s2_45575}; call(sponsorOffers2_45521->v, undefined, t83829, uint32_t(1)); }); set(s2_45575, NM(2144), t83830, SITE(52496)); t83830; });
}
}
}
return get(kit5_45581, NM(1072), SITE(52497));
}
Value w5547(const Call& c) { (void)c; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45503 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45519 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45489 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45521 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45538 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5547(c[0], c[1], c[2], c[3], c[4], FAULTS2_45481, cap5_45509, the2_45503, canHave2_45519, bodily_45539, known5_45489, stamp3_45491, sponsorOffers2_45521, OWNED2_45538)); }
// function 170671
Value w5548(const Call& c) { (void)c;   const Value step5_45577 = c.fn->held_()[0];  Value x2_45587 = c[0]; 
return Value(equal(get(x2_45587, NM(80), SITE(52498)), step5_45577));
}
// over25 170901
Value f5557(Value s2_45604, Value k_45605) { 
(void)({ const Value t83853 = ({ const Value t83852 = get(s2_45604, NM(2143), SITE(52523)); Value t83851 = get(t83852, NM(2148), SITE(52521)); if (!truthy(t83851)) { t83851 = Value(array()); set(t83852, NM(2148), t83851, SITE(52522)); } t83851; }); ({ const Value t83854[] = {k_45605}; invoke(t83853, NM(2), SITE(52524), t83854, uint32_t(1)); }); });
(void)({ const Value t83855 = null; set(get(s2_45604, NM(2143), SITE(52525)), NM(2146), t83855, SITE(52526)); t83855; });
return undefined;
}
// function 170915
Value w5560(const Call& c) { (void)c;   const Value id_45608 = c.fn->held_()[0];  Value g_45615 = c[0]; 
return Value(!equal(get(g_45615, NM(1137), SITE(52563)), id_45608));
}
// sellengine 170859
Value w5637(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; const Value need3_45488 = c.fn->held_()[1]; Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45835 = c[0]; Value eid_45836 = c[1]; 
(void)({ const Value t84565[] = {s2_45835}; call(free4_45517, undefined, t84565, uint32_t(1)); });
Value e_45837 = ({ const Value t84566 = f5591(s2_45835); ({ const Value t84567[] = {Value(function(w5638, "", 1, {eid_45836}, 2))}; invoke(t84566, NM(208), SITE(53235), t84567, uint32_t(1)); }); });
(void)({ const Value t84568[] = {e_45837, TX(3198)}; call(need3_45488, undefined, t84568, uint32_t(2)); });
Value v_45838 = f5610(e_45837, round53_45512);
(void)({ const Value t84569[] = {s2_45835, v_45838, TX(3193)}; call(pay3_45485->v, undefined, t84569, uint32_t(3)); });
(void)({ Value t84573 = get(s2_45835, NM(364), SITE(53237)); ({ const Value t84572 = ({ const Value t84570 = f5591(s2_45835); ({ const Value t84571[] = {Value(function(w5639, "", 1, {e_45837}, 2))}; invoke(t84570, NM(70), SITE(53236), t84571, uint32_t(1)); }); }); set(t84573, NM(2184), t84572, SITE(53238)); t84572; }); });
(void)({ const Value t84574[] = {s2_45835, glue({TX(3212), get(({ Value t84575 = G.KITS_130; element(t84575, get(e_45837, NM(152), SITE(53239))); }), NM(466), SITE(53240)), TX(3213), ({ const Value t84576[] = {v_45838}; call(money2_45511->v, undefined, t84576, uint32_t(1)); }), TX(3214)})}; call(note2_45484->v, undefined, t84574, uint32_t(2)); });
return undefined;
}
// function 172191
Value w5684(const Call& c) { (void)c;   const Value l_45968 = c.fn->held_()[0];  Value k2_45981 = c[0]; 
return element(element(l_45968, k2_45981), 1.0);
}
// keeps 172226
Value w5703(const Call& c) { (void)c;   Box* n3_45898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45897 = c.fn->held_()[1];  Value s2_46034 = c[0]; Value id_46035 = c[1]; 
return Value(((equal(id_46035, TX(3234)) && (f5687(s2_46034, D11_45897) > 2.0)) && ({ double t84974 = f5687(s2_46034, D11_45897); less(Value(t84974), add(({ const Value t84973 = ({ Value t84971; t84971 = ({ const Value t84972 = get(get(s2_46034, NM(2197), SITE(53646)), NM(142), SITE(53647)); if (t84972.none()) goto L84970; get(t84972, NM(2208), SITE(53648)); }); L84970: t84971; }); !t84973.none() ? t84973 : Value(11.0); }), Value(1.0)), 0); })));
}
// function 173389
Value w5844(const Call& c) { (void)c;   const Value n3_46538 = c.fn->held_()[0];  Value x_46539 = c[0]; 
return Value(equal(get(x_46539, NM(1625), SITE(54960)), n3_46538));
}
// tell2 173398
Value f5847(Value t_46548, Value mood_46549, Value s2_46544) { Globals& G = *now_; 
(void)({ const Value t86505[] = {s2_46544, t_46548, mood_46549}; call(G.note_5786, undefined, t86505, uint32_t(3)); });
if (truthy(get(s2_46544, NM(2240), SITE(55008)))) {
(void)({ const Value t86508 = ({ const Value t86507 = get(s2_46544, NM(2240), SITE(55011)); Value t86506 = get(t86507, NM(1883), SITE(55009)); if (!truthy(t86506)) { t86506 = Value(array()); set(t86507, NM(1883), t86506, SITE(55010)); } t86506; }); ({ const Value t86509[] = {t_46548}; invoke(t86508, NM(2), SITE(55012), t86509, uint32_t(1)); }); });
} else {
(void)({ const Value t86511 = made(SHAPE(937), {({ const Value t86510[] = {s2_46544}; call(G.stamp2_5823, undefined, t86510, uint32_t(1)); }), t_46548}); set(s2_46544, NM(2324), t86511, SITE(55013)); t86511; });
}
return undefined;
}
// x 175020
Value f5920(Value v_46846) { Globals& G = *now_; 
return (looseEqual(v_46846, null) ? TX(2920) : ({ const Value t87704[] = {v_46846, Value(3.0)}; call(G.sec5_5711, undefined, t87704, uint32_t(2)); }));
}
// function 175219
Value w5936(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46896 = c.fn->held_()[0];  Value id_46916 = c[0]; 
return ({ const Value t88095[] = {s2_46896, id_46916}; call(G.nameOf2_5829, undefined, t88095, uint32_t(2)); });
}
// function 175463
Value w5964(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46981 = c.fn->held_()[0];  Value c2_46999 = c[0]; 
return ({ const Value t88543[] = {s2_46981, c2_46999}; call(G.ready6_5821, undefined, t88543, uint32_t(2)); });
}
// under13 176228
Value f6012(Value p2_47087, double x02_47081, double W9_47079, double g_47090, Value A3_47077, double S44_47078) { 
return ({ const Value t88905 = p2_47087; ({ const Value t88906[] = {Value((x02_47081 + (W9_47079 / 2.0))), Value(g_47090), Value(((num(lengthOf(A3_47077, SITE(57388))) * S44_47078) * 0.52)), Value(0.008), TX(4078), Value(0.0)}; invoke(t88905, NM(549), SITE(57389), t88906, uint32_t(6)); }); });
}
// function 177525
Value w6122(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47525 = truthy(c.fn->held_()[0]); const Value t_47527 = c.fn->held_()[1];  Value p2_47533 = c[0]; 
return (clu_47525 ? ({ const Value t89740[] = {p2_47533, made(SHAPE(1006), {Value(less(t_47527, Value(2.5), 1))})}; call(G.clutch_2427, undefined, t89740, uint32_t(2)); }) : ({ const Value t89741[] = {p2_47533}; call(G.gears_2464, undefined, t89741, uint32_t(1)); }));
}
// function 178833
Value w6241(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value D11_47916 = c.fn->held_()[1];  Value p2_47975 = c[0]; 
(void)({ const Value t90821 = p2_47975; ({ const Value t90822[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t90823[] = {TX(4424)}; call(dim15_47918, undefined, t90823, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t90821, NM(61), SITE(58507), t90822, uint32_t(7)); }); });
(void)({ const Value t90824 = p2_47975; ({ const Value t90825[] = {get(D11_47916, NM(1283), SITE(58508)), Value(0.1), Value(0.035), Value(0.12), TX(4425)}; invoke(t90824, NM(174), SITE(58509), t90825, uint32_t(5)); }); });
return undefined;
}
// function 179569
Value w6278(const Call& c) { (void)c;     Value p2_48114 = c[0]; 
(void)({ const Value t91415 = p2_48114; ({ const Value t91416[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4540), Value(0.02)}; invoke(t91415, NM(570), SITE(58792), t91416, uint32_t(3)); }); });
(void)({ const Value t91417 = p2_48114; ({ const Value t91418[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4541)}; invoke(t91417, NM(171), SITE(58793), t91418, uint32_t(4)); }); });
(void)({ const Value t91419 = p2_48114; ({ const Value t91420[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4542), Value(0.005)}; invoke(t91419, NM(117), SITE(58794), t91420, uint32_t(3)); }); });
return undefined;
}
// function 179969
Value w6332(const Call& c) { (void)c;   const Value t_48203 = c.fn->held_()[0];  Value p2_48212 = c[0]; 
(void)({ const Value t91733 = p2_48212; ({ const Value t91734[] = {Value(0.0), Value(0.0), Value(function(w6333, "", 1, {t_48203}, 2)), Value((0.06 * std::sin((num(t_48203) * 1.4))))}; invoke(t91733, NM(664), SITE(58975), t91734, uint32_t(4)); }); });
return undefined;
}
// at 181185
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48687 = c.fn->held_()[0]; const Value X_48689 = c.fn->held_()[1];  Value t_48697 = c[0]; 
bool second4_48698 = less(t_48697, Value(6.8), 1); double s2_48699 = (num(t_48697) - 6.8); Value L5_48700 = Value(array()); Value wheels2_48701 = Value(array());
for (Walk t92719(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t92719.next();) { const Value t92720 = listOf(t92719.now()); Value n3_48705 = element(t92720, 0.0); Value a2_48706 = element(t92720, 1.0);
{
const Value t92721 = listOf(f6492(n3_48705, a2_48706, t_48697, X_48689, P15_48687)); Value x_48707 = element(t92721, 0.0); Value u_48708 = element(t92721, 1.0);
if ((less(u_48708, Value(0.0), 2) || less(u_48708, Value(1.0), 3))) {
continue;
}
Value who3_48709 = ({ Value t92722 = listed({TX(3636), TX(4734), TX(4729), TX(4644)}); element(t92722, Jmod(num(n3_48705), 4.0)); });
(void)({ const Value t92723 = L5_48700; ({ const Value t92724[] = {made(SHAPE(1086), {who3_48709, add(TX(76), n3_48705), add(x_48707, Value(0.55)), Value((-1.0)), TX(4735), Value((num(add(x_48707, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1046), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48697})}; invoke(t92723, NM(2), SITE(59584), t92724, uint32_t(1)); }); });
(void)({ const Value t92725 = wheels2_48701; ({ const Value t92726[] = {listed({x_48707, n3_48705})}; invoke(t92725, NM(2), SITE(59585), t92726, uint32_t(1)); }); });
}
}
Value lx2_48702 = (second4_48698 ? ({ Value t92730 = ({ const Value t92727[] = {add(get(P15_48687, NM(595), SITE(59586)), Value(2.6)), add(X_48689, Value(3.6)), ({ const Value t92728[] = {Value(s2_48699), Value(0.0), Value(2.2)}; call(G.S37_6195, undefined, t92728, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92727, uint32_t(3)); }); add(t92730, Value((num(({ const Value t92729[] = {Value(s2_48699), Value(4.2), Value(6.4)}; call(G.S37_6195, undefined, t92729, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48703 = (second4_48698 ? ({ const Value t92731[] = {Value(s2_48699), Value(2.2), Value(4.0)}; call(G.S37_6195, undefined, t92731, uint32_t(3)); }) : Value(0.0)); Value sit2_48704 = made(SHAPE(1087), {TX(4729), TX(4728), Value((num(get(P15_48687, NM(186), SITE(59587))) - 2.62)), Value(1.0), ((Jmod(num(t_48697), 7.0) < 4.0) ? TX(1320) : TX(1463)), Value(Jmod(num(t_48697), 7.0)), TX(1074), TX(4470), Value(0.1), TX(4736)});
if ((Jmod(num(t_48697), 7.0) < 4.0)) {
{
(void)({ const Value t92732 = made(SHAPE(1088), {listed({Value(0.1), Value(0.14)})}); set(sit2_48704, NM(876), t92732, SITE(59588)); t92732; });
(void)({ const Value t92733 = TX(498); set(sit2_48704, NM(84), t92733, SITE(59589)); t92733; });
}
}
return made(SHAPE(1089), {Value(1.0), ({ Arr* t92734 = array(3); t92734->push(sit2_48704); spread(t92734, L5_48700); spread(t92734, (second4_48698 ? listed({made(SHAPE(1081), {TX(3051), add(lx2_48702, Value(1.25)), Value((-1.0)), TX(2385), t_48697, Value(0.72), Value(1.0), TX(4730)})}) : listed({made(SHAPE(1077), {TX(3051), add(X_48689, Value(2.55)), Value((-1.0)), TX(497), t_48697})}))); Value{t92734}; }), listed({Value(function(w6495, "", 1, {X_48689, Value(second4_48698), Value(s2_48699), t_48697}, 2))}), made(SHAPE(8), {up6_48703}), listed({Value(function(w6497, "", 1, {P15_48687}, 2))}), listed({Value(function(w6498, "", 1, {Value(second4_48698), lx2_48702, t_48697, up6_48703, Value(s2_48699), P15_48687, wheels2_48701}, 2))})});
}
// function 181405
Value w6539(const Call& c) { (void)c;   const Value X_48876 = c.fn->held_()[0]; const double py2_48877 = num(c.fn->held_()[1]); const Value hot3_48875 = c.fn->held_()[2];  Value x_48883 = c[0]; Value V5_48884 = c[1]; Value X__48885 = c[2]; 
(void)({ const Value t93044 = x_48883; invoke(t93044, NM(35), SITE(59814), nullptr, uint32_t(0)); });
(void)({ const Value t93045 = TX(742); set(x_48883, NM(517), t93045, SITE(59815)); t93045; });
Value cx_48886 = ({ const Value t93046[] = {Value((num(X_48876) - 1.05))}; call(X__48885, undefined, t93046, uint32_t(1)); }); double y_48887 = ({ Value t93047 = get(V5_48884, NM(8), SITE(59816)); (num(t93047) - ((py2_48877 - 0.3) * num(get(V5_48884, NM(152), SITE(59817))))); });
(void)({ double t93048 = (0.85 * num(get(V5_48884, NM(152), SITE(59818)))); double t93049 = (0.5 * num(get(V5_48884, NM(152), SITE(59819)))); Value t93050 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2028(x_48883, cx_48886, Value(y_48887), Value(t93048), Value(t93049), t93050, Value((0.4 * num(hot3_48875)))); });
(void)({ double t93052 = ({ Value t93051 = get(V5_48884, NM(8), SITE(59820)); (num(t93051) - ((py2_48877 - 0.06) * num(get(V5_48884, NM(152), SITE(59821))))); }); double t93053 = (0.55 * num(get(V5_48884, NM(152), SITE(59822)))); double t93054 = (0.12 * num(get(V5_48884, NM(152), SITE(59823)))); Value t93055 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2028(x_48883, cx_48886, Value(t93052), Value(t93053), Value(t93054), t93055, Value((0.55 * num(hot3_48875)))); });
(void)({ const Value t93056 = x_48883; invoke(t93056, NM(40), SITE(59824), nullptr, uint32_t(0)); });
return undefined;
}
// fx 181814
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49207 = c.fn->held_()[0]; const Value wux_49209 = c.fn->held_()[1]; const Value wy_49204 = c.fn->held_()[2]; const Value t_49206 = c.fn->held_()[3]; const Value gr_49211 = c.fn->held_()[4]; const Value gx_49212 = c.fn->held_()[5];  Value x_49215 = c[0]; Value V5_49216 = c[1]; Value X_49217 = c[2]; 
if (truthy(arc2_49207)) {
(void)({ const Value t93674[] = {x_49215, ({ const Value t93675[] = {wux_49209}; call(X_49217, undefined, t93675, uint32_t(1)); }), Value(({ Value t93676 = get(V5_49216, NM(8), SITE(60146)); (num(t93676) - (num(wy_49204) * num(get(V5_49216, NM(152), SITE(60147))))); })), get(V5_49216, NM(152), SITE(60148)), t_49206, Value(22.0), Value(0.7)}; call(G.sparks2_6015, undefined, t93674, uint32_t(7)); });
}
if (truthy(gr_49211)) {
(void)({ const Value t93677[] = {x_49215, ({ const Value t93678[] = {gx_49212}; call(X_49217, undefined, t93678, uint32_t(1)); }), Value(({ Value t93680 = get(V5_49216, NM(8), SITE(60149)); (num(t93680) - ({ Value t93679 = add(wy_49204, Value(0.045)); (num(t93679) * num(get(V5_49216, NM(152), SITE(60150)))); })); })), get(V5_49216, NM(152), SITE(60151)), t_49206, wy_49204}; call(G.stream5_6265, undefined, t93677, uint32_t(6)); });
}
return undefined;
}
// swap3 181831
Value f6629(Value c2_49226) { Globals& G = *now_; 
const Value t93691 = c2_49226; needObject(t93691); Value G22_49227 = get(t93691, NM(703), SITE(60166)); Value i1_49228 = ({ const Value t93692 = get(c2_49226, NM(2419), SITE(60167)); !t93692.none() ? t93692 : get(G22_49227, NM(495), SITE(60168)); }); Value i2_49229 = ({ const Value t93693 = get(c2_49226, NM(2420), SITE(60169)); !t93693.none() ? t93693 : get(G22_49227, NM(495), SITE(60170)); }); Value H1_49230 = element(({ const Value t93694[] = {i1_49228}; call(G.engineSize_2425, undefined, t93694, uint32_t(1)); }), 1.0); double y02_49231 = (equal(get(G22_49227, NM(83), SITE(60171)), TX(766)) ? 0.7 : 0.24); Value clear2_49232 = add(get(G22_49227, NM(2406), SITE(60172)), Value(0.12)); Value d_49233 = ({ const Value t93695[] = {G22_49227}; call(G.side7_6260, undefined, t93695, uint32_t(1)); }); Value H22_49234 = element(({ const Value t93696[] = {i2_49229}; call(G.engineSize_2425, undefined, t93696, uint32_t(1)); }), 1.0); Value far8_49235 = (less(d_49233, Value(0.0), 1) ? get(G22_49227, NM(166), SITE(60173)) : get(G22_49227, NM(394), SITE(60174)));
if (truthy(({ const Value t93697 = get(G22_49227, NM(1933), SITE(60175)); !truthy(t93697) ? t93697 : Value(!equal(get(G22_49227, NM(83), SITE(60176)), TX(766))); }))) {
return f6634(c2_49226, i1_49228, i2_49229);
}
Value near15_49236 = listed({({ Value t93698 = get(G22_49227, NM(2134), SITE(60177)); add(t93698, Value((num(d_49233) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_49237 = listed({get(G22_49227, NM(186), SITE(60178)), Value(1.2), Value(1.08)});
return made(SHAPE(1025), {TX(3019), listed({Value(3.75), Value(8.7)}), Value(function(w6630, "view", 1, {near15_49236, all6_49237}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_49226, NM(425), SITE(60179)), TX(3019)}), listed({Value(8.7), get(c2_49226, NM(425), SITE(60180)), TX(3026)}), listed({Value(11.3), get(c2_49226, NM(425), SITE(60181)), TX(4393)})}), ({ Arr* t93699 = array(8); t93699->push(listed({Value(0.34), TX(4815), Value((-4.0))})); spread(t93699, ({ const Value t93700[] = {({ const Value t93701[] = {Value(0.2), Value(2.1)}; call(G.strokes2_6032, undefined, t93701, uint32_t(2)); }), TX(650)}; call(G.cue_6035, undefined, t93700, uint32_t(2)); })); t93699->push(listed({Value(2.36), TX(4248), Value(0.0), Value(0.5), Value(3.74)})); t93699->push(listed({Value(3.75), TX(4248), Value(0.0), Value(0.5), Value(5.24)})); spread(t93699, ({ const Value t93702[] = {({ const Value t93703[] = {Value(5.4), Value(7.0)}; call(G.strokes2_6032, undefined, t93703, uint32_t(2)); }), TX(650)}; call(G.cue_6035, undefined, t93702, uint32_t(2)); })); t93699->push(listed({Value(7.0), TX(4815), Value((-7.0))})); t93699->push(listed({Value(7.46), TX(4248), Value(0.0), Value(0.5), Value(8.7)})); t93699->push(listed({Value(11.4), TX(1236)})); Value{t93699}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6632, "at", 1, {Value(y02_49231), clear2_49232, c2_49226, G22_49227, H1_49230, H22_49234, d_49233, far8_49235, i1_49228, i2_49229}, 0))});
}
Value w6629(const Call& c) { (void)c;  return Value(f6629(c[0])); }
// howFar 193406
Value f6810() { Globals& G = *now_; 
if (!truthy(get(G.S43_6763, NM(680), SITE(61294)))) {
(void)({ Value t95206 = G.S43_6763; ({ const Value t95205 = ((equal(get(G.S43_6763, NM(1221), SITE(61297)), TX(52)) && !looseEqual(({ Value t95203; t95203 = ({ const Value t95204 = G.place8_6766; if (t95204.none()) goto L95202; get(t95204, NM(382), SITE(61298)); }); L95202: t95203; }), null)) ? get(G.place8_6766, NM(382), SITE(61295)) : get(G.S43_6763, NM(57), SITE(61296))); set(t95206, NM(1450), t95205, SITE(61299)); t95205; }); });
}
return undefined;
}
// function 194084
Value w6842(const Call& c) { (void)c;     const Value t95698 = listOf(c[0]); Value q2_50121 = element(t95698, 0.0); Value n3_50122 = element(t95698, 1.0); Value k_50123 = c[1]; 
return glue({TX(5096), q2_50121, TX(5097), add(k_50123, Value(1.0)), TX(3103), add(k_50123, Value(2.0)), TX(2834), element(listed({TX(5098), TX(3556), TX(3061), TX(5099)}), q2_50121), TX(67), Value(double(i32(num(n3_50122)) | i32(0.0))), TX(66)});
}
// wander 197461
Value f6906(Value t_50369, double dt_50370) { Globals& G = *now_; 
for (Walk t97286(({ const Value t97287 = G.venue_7082; ({ const Value t97288[] = {t_50369, Value(dt_50370), made(SHAPE(1246), {get(get(get(G.S43_6763, NM(1137), SITE(63641)), NM(1556), SITE(63642)), NM(1852), SITE(63643)), Value((equal(get(G.S43_6763, NM(603), SITE(63644)), TX(52)) && less(get(t_50369, NM(2532), SITE(63645)), Value(0.0), 1))), Value(function(w6907, "send", 2, {}, 2))})}; invoke(t97287, NM(2635), SITE(63646), t97288, uint32_t(3)); }); })); t97286.next();) { Value n3_50373 = t97286.now();
{
Value a2_50374 = ({ Value t97290; t97290 = ({ const Value t97291 = get(get(G.venue_7082, NM(234), SITE(63647)), NM(2190), SITE(63648)); if (t97291.none()) goto L97289; get(t97291, NM(91), SITE(63649)); }); L97289: t97290; });
if (equal(n3_50373, TX(1375))) {
(void)({ const Value t97292 = G.pa_6745; ({ const Value t97293[] = {Value(1.0), TX(1375)}; invoke(t97292, NM(1173), SITE(63650), t97293, uint32_t(2)); }); });
} else {
if (equal(n3_50373, TX(118))) {
(void)({ const Value t97294 = G.pa_6745; ({ const Value t97295[] = {Value(1.0), TX(118)}; invoke(t97294, NM(1173), SITE(63651), t97295, uint32_t(2)); }); });
} else {
(void)({ const Value t97296 = G.pa_6745; ({ const Value t97297[] = {Value((equal(n3_50373, TX(566)) ? 0.0 : 1.0)), Value(0.2), (truthy(({ const Value t97300 = (equal(n3_50373, TX(566)) ? TX(566) : a2_50374); !truthy(t97300) ? t97300 : ({ const Value t97298 = G.pa_6745; ({ const Value t97299[] = {(equal(n3_50373, TX(566)) ? TX(566) : a2_50374)}; invoke(t97298, NM(84), SITE(63652), t97299, uint32_t(1)); }); }); })) ? (equal(n3_50373, TX(566)) ? TX(566) : a2_50374) : TX(5353))}; invoke(t97296, NM(1173), SITE(63653), t97297, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// moved 197703
Value w6920(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97596[] = {(truthy(get(G.pad2_7152, NM(220), SITE(63973))) ? call(G.first3_7137, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7133, undefined, t97596, uint32_t(1)); });
}
// end 388
Value w6978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_50500 = get(G.CHIP_48, NM(586), SITE(64373));
if (equal(({ Value t97997; t97997 = ({ const Value t97998 = F6_50500; if (t97998.none()) goto L97996; get(t97998, NM(2415), SITE(64374)); }); L97996: t97997; }), self)) {
(void)({ const Value t97999 = F6_50500; invoke(t97999, NM(101), SITE(64375), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 548
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     const Value t98156 = listOf(c[0]); Value n3_50569 = element(t98156, 0.0); Value l_50570 = element(t98156, 1.0); 
return listed({n3_50569, ({ const Value t98157 = l_50570; ({ const Value t98158[] = {G.read_62}; invoke(t98157, NM(16), SITE(64539), t98158, uint32_t(1)); }); })});
}
// constructor 1452
Value w7145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51190 = c[0]; 
(void)({ const Value t99513 = ({ const Value t99512[] = {el2_51190}; construct(G.Surface_53, t99512, uint32_t(1)); }); set(self, NM(103), t99513, SITE(65758)); t99513; });
return self;
}
// drums 1493
Value f7152(Value p_51250, Value s2_51251, Value x_51252, Value y_51253, double h4_51254, double n3_51255, Value ink2_51256, Value bed3_51257, Value SOFT11_51236) { if (missing(ink2_51256)) ink2_51256 = TX(5515); if (missing(bed3_51257)) bed3_51257 = TX(5516); 
if (truthy(get(p_51250, NM(2335), SITE(65801)))) {
return undefined;
}
if (truthy(get(p_51250, NM(774), SITE(65802)))) {
(void)({ const Value t99554 = p_51250; ({ const Value t99555[] = {s2_51251, x_51252, y_51253}; invoke(t99554, NM(2183), SITE(65803), t99555, uint32_t(3)); }); });
}
(void)(s2_51251 = ({ const Value t99556 = Value(toStr(s2_51251)); ({ const Value t99557[] = {Value(n3_51255), TX(67)}; invoke(t99556, NM(1194), SITE(65804), t99557, uint32_t(2)); }); }));
double w_51258 = (h4_51254 * 0.82); double W9_51259 = (n3_51255 * w_51258);
(void)({ const Value t99558 = p_51250; ({ const Value t99559[] = {Value(((num(x_51252) - (W9_51259 / 2.0)) - 2.0)), Value((num(y_51253) - (h4_51254 * 0.68))), Value((W9_51259 + 4.0)), Value((h4_51254 * 1.36)), Value(2.0), TX(5517), TX(5518)}; invoke(t99558, NM(476), SITE(65805), t99559, uint32_t(7)); }); });
{ double i_51260 = 0.0;
for (; (i_51260 < n3_51255); (i_51260 = (i_51260 + 1.0))) {
{
double l_51261 = ({ double t99561 = (num(x_51252) - (W9_51259 / 2.0)); (t99561 + (i_51260 * w_51258)); });
(void)({ const Value t99562 = p_51250; ({ const Value t99563[] = {Value((l_51261 + 0.6)), Value((num(y_51253) - (h4_51254 * 0.62))), Value((w_51258 - 1.2)), Value((h4_51254 * 1.24)), bed3_51257}; invoke(t99562, NM(120), SITE(65806), t99563, uint32_t(5)); }); });
(void)({ const Value t99564 = p_51250; ({ const Value t99565[] = {Value((l_51261 + 0.6)), Value((num(y_51253) - (h4_51254 * 0.62))), Value((w_51258 - 1.2)), Value((h4_51254 * 0.22)), TX(352)}; invoke(t99564, NM(120), SITE(65807), t99565, uint32_t(5)); }); });
(void)({ const Value t99566 = p_51250; ({ const Value t99567[] = {Value((l_51261 + 0.6)), add(y_51253, Value((h4_51254 * 0.4))), Value((w_51258 - 1.2)), Value((h4_51254 * 0.22)), TX(352)}; invoke(t99566, NM(120), SITE(65808), t99567, uint32_t(5)); }); });
if (equal(({ Value t99568 = s2_51251; element(t99568, i_51260); }), TX(67))) {
(void)({ const Value t99569 = p_51250; ({ const Value t99570[] = {Value((l_51261 + 0.6)), Value((num(y_51253) - (h4_51254 * 0.62))), Value((w_51258 - 1.2)), Value((h4_51254 * 1.24)), TX(5519)}; invoke(t99569, NM(120), SITE(65809), t99570, uint32_t(5)); }); });
} else {
(void)({ const Value t99571 = p_51250; ({ const Value t99572[] = {({ Value t99573 = s2_51251; element(t99573, i_51260); }), Value((l_51261 + (w_51258 / 2.0))), y_51253, Value((h4_51254 * 0.8)), ink2_51256, SOFT11_51236}; invoke(t99571, NM(2732), SITE(65810), t99572, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// back 3642
Value w7337(const Call& c) { (void)c;   const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1];  Value p_52530 = c[0]; Value S44_52531 = c[1]; Value D11_52532 = c[2]; 
Value I2_52533 = TX(1894); Value st6_52534 = made(SHAPE(1269), {Value(0.58), Value(0.15), Value(1.0)}); Value x_52535 = get(p_52530, NM(7), SITE(67663));
(void)({ const Value t102764 = p_52530; ({ const Value t102765[] = {row({-138.0, 64.0, -128.0, -84.0, 130.0, -74.0, 150.0, 40.0, 120.0, 70.0}), listed({Value(14.0), Value(30.0), Value(30.0), Value(20.0), Value(10.0)}), TX(676), TX(5517), Value(1.2)}; invoke(t102764, NM(581), SITE(67664), t102765, uint32_t(5)); }); });
Value bar4_52536 = row({-164.0, 62.0, -96.0, 66.0, -46.0, 90.0, 46.0, 90.0, 96.0, 66.0, 164.0, 62.0});
(void)({ const Value t102766 = TX(225); set(x_52535, NM(303), t102766, SITE(67665)); t102766; });
for (Walk t102767(listed({listed({Value(17.0), TX(5527), Value(0.0)}), listed({Value(14.4), ({ const Value t102769 = p_52530; ({ const Value t102770[] = {Value(0.0), Value(54.0), Value(0.0), Value(98.0), TX(6008), TX(661), TX(6124)}; invoke(t102769, NM(335), SITE(67666), t102770, uint32_t(7)); }); }), Value(0.0)}), listed({Value(3.0), TX(4808), Value((-3.4))})})); t102767.next();) { const Value t102768 = listOf(t102767.now()); Value w_52537 = element(t102768, 0.0); Value c2_52538 = element(t102768, 1.0); Value o_52539 = element(t102768, 2.0);
{
(void)({ const Value t102771 = c2_52538; set(x_52535, NM(289), t102771, SITE(67667)); t102771; });
(void)({ const Value t102772 = w_52537; set(x_52535, NM(290), t102772, SITE(67668)); t102772; });
(void)({ const Value t102773 = x_52535; invoke(t102773, NM(119), SITE(67669), nullptr, uint32_t(0)); });
{ double i_52540 = 0.0;
for (; ({ double t102775 = i_52540; less(Value(t102775), lengthOf(bar4_52536, SITE(67670)), 0); }); (void)(i_52540 = (i_52540 + 2.0))) {
(void)({ const Value t102776 = x_52535; ({ const Value t102777[] = {element(bar4_52536, i_52540), add(element(bar4_52536, (i_52540 + 1.0)), o_52539)}; invoke(t102776, NM(276), SITE(67671), t102777, uint32_t(2)); }); });
} }
if (!truthy(get(p_52530, NM(66), SITE(67672)))) {
(void)({ const Value t102778 = x_52535; invoke(t102778, NM(291), SITE(67673), nullptr, uint32_t(0)); });
}
}
}
for (Walk t102779(listed({listed({Value((-66.0)), Value((-12.0)), Value(84.0)}), listed({Value(84.0), Value(2.0), Value(67.0)})})); t102779.next();) { const Value t102780 = listOf(t102779.now()); Value X_52541 = element(t102780, 0.0); Value Y_52542 = element(t102780, 1.0); Value r4_52543 = element(t102780, 2.0);
{
(void)({ const Value t102781 = p_52530; ({ const Value t102782[] = {X_52541, Y_52542, r4_52543, TX(5517)}; invoke(t102781, NM(349), SITE(67674), t102782, uint32_t(4)); }); });
(void)({ const Value t102783 = p_52530; ({ const Value t102784[] = {X_52541, Y_52542, Value((num(r4_52543) - 1.2)), ({ const Value t102785 = p_52530; ({ const Value t102786[] = {Value(0.0), Value((num(Y_52542) - num(r4_52543))), Value(0.0), add(Y_52542, r4_52543), TX(5903), TX(5790), TX(5773)}; invoke(t102785, NM(335), SITE(67675), t102786, uint32_t(7)); }); })}; invoke(t102783, NM(349), SITE(67676), t102784, uint32_t(4)); }); });
(void)({ const Value t102787 = p_52530; ({ const Value t102788[] = {X_52541, Y_52542, Value((num(r4_52543) - 7.0)), TX(5551)}; invoke(t102787, NM(349), SITE(67677), t102788, uint32_t(4)); }); });
}
}
(void)({ const Value t102789 = p_52530; ({ const Value t102790[] = {Value((-66.0)), Value((-12.0)), Value(75.0), TX(6125), TX(6126)}; invoke(t102789, NM(914), SITE(67678), t102790, uint32_t(5)); }); });
(void)({ const Value t102791[] = {p_52530, Value((-66.0)), Value((-12.0)), Value(73.0), Value(220.0), made(SHAPE(1336), {Value((-140.0)), Value(140.0), Value(20.0), Value(11.0), st6_52534, I2_52533, listed({Value(0.15), Value(0.09)}), listed({Value(2.8), Value(1.5)}), Value(0.7), Value(0.36)})}; call(figured_51248, undefined, t102791, uint32_t(6)); });
(void)({ const Value t102792 = p_52530; ({ const Value t102793[] = {get(U2_51229, NM(126), SITE(67679)), Value((-66.0)), Value((-36.0)), Value(8.0), TX(4833)}; invoke(t102792, NM(440), SITE(67680), t102793, uint32_t(5)); }); });
(void)({ const Value t102794 = p_52530; ({ const Value t102795[] = {Value(84.0), Value(2.0), Value(59.0), TX(408), TX(5527)}; invoke(t102794, NM(914), SITE(67681), t102795, uint32_t(5)); }); });
(void)({ const Value t102796 = p_52530; ({ const Value t102797[] = {S44_52531, get(S44_52531, NM(24), SITE(67682)), get(S44_52531, NM(130), SITE(67683)), Value(50.0), Value(4.0), TX(6066)}; invoke(t102796, NM(1112), SITE(67684), t102797, uint32_t(6)); }); });
(void)({ const Value t102798 = p_52530; ({ const Value t102799[] = {S44_52531, Value(56.0), made(SHAPE(1298), {listed({Value(9.0), Value(5.4), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5481), TX(6127), TX(6127)})})}; invoke(t102798, NM(2733), SITE(67685), t102799, uint32_t(3)); }); });
(void)({ const Value t102800 = p_52530; ({ const Value t102801[] = {S44_52531, Value(38.5), Value(11.0), TX(5481), made(SHAPE(1296), {st6_52534, TX(5795)})}; invoke(t102800, NM(2734), SITE(67686), t102801, uint32_t(5)); }); });
(void)({ const Value t102802 = p_52530; ({ const Value t102803[] = {add(TX(5781), get(S44_52531, NM(2735), SITE(67687))), Value(84.0), Value((-15.0)), Value(6.4), TX(6128), made(SHAPE(1299), {Value(44.0)})}; invoke(t102802, NM(440), SITE(67688), t102803, uint32_t(6)); }); });
(void)({ const Value t102804 = p_52530; ({ const Value t102805[] = {Value((-31.0)), Value(76.0), Value(62.0), Value(22.0), Value(4.0), ({ const Value t102806 = p_52530; ({ const Value t102807[] = {Value(0.0), Value(76.0), Value(0.0), Value(98.0), TX(5875), TX(676)}; invoke(t102806, NM(335), SITE(67689), t102807, uint32_t(6)); }); }), TX(5517), Value(1.2)}; invoke(t102804, NM(476), SITE(67690), t102805, uint32_t(8)); }); });
for (Walk t102808(listed({Value((-23.0)), Value(23.0)})); t102808.next();) { Value X_52544 = t102808.now();
{
(void)({ const Value t102809 = p_52530; ({ const Value t102810[] = {X_52544, Value(87.0), Value(4.2), TX(6129)}; invoke(t102809, NM(349), SITE(67691), t102810, uint32_t(4)); }); });
(void)({ const Value t102811 = p_52530; ({ const Value t102812[] = {X_52544, Value(87.0), Value(2.0), TX(5527)}; invoke(t102811, NM(349), SITE(67692), t102812, uint32_t(4)); }); });
}
}
return undefined;
}
// engineOf 3732
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value i_52568 = c[0]; 
return (truthy(({ const bool t102903 = less(i_52568, Value((-10.0)), 0); !t102903 ? Value(t102903) : element(G.ROWS_126, i_52568); })) ? element(element(G.ROWS_126, i_52568), 1.0) : i_52568);
}
// gone 4412
Value w7360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52637 = c[0]; Value Y_52638 = c[1]; Value t102983 = c[2]; if (t102983.undef()) t102983 = Value(0.96); Value f3_52639 = t102983; Value t102984 = c[3]; if (t102984.undef()) t102984 = Value(0.0); Value more8_52640 = t102984; 
Value o_52641 = get(self, NM(382), SITE(67796));
return Value((!!truthy(o_52641) && ({ double t102986 = ({ double t102985 = (num(X_52637) - num(element(o_52641, 0.0))); Jhypot(t102985, (num(Y_52638) - num(element(o_52641, 1.0)))); }); less(Value(t102986), add(Value((num(element(o_52641, 2.0)) * num(f3_52639))), more8_52640), 1); })));
}
// band 5631
Value w7486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53346 = c[0]; Value f0_53347 = c[1]; Value f1_53348 = c[2]; Value c2_53349 = c[3]; 
Value x_53350 = get(p_53346, NM(7), SITE(68965));
if (less(f1_53348, f0_53347, 2)) {
return undefined;
}
(void)({ const Value t104770 = x_53350; invoke(t104770, NM(119), SITE(68966), nullptr, uint32_t(0)); });
double n3_53351 = Jmax(2.0, std::ceil(((num(f1_53348) - num(f0_53347)) * 34.0)));
{ double i_53352 = 0.0;
for (; (i_53352 <= n3_53351); (i_53352 = (i_53352 + 1.0))) {
{
Value f3_53353 = ({ const Value t104772[] = {f0_53347, f1_53348, Value((i_53352 / n3_53351))}; call(G.mix_138, undefined, t104772, uint32_t(3)); });
(void)({ const Value t104773 = x_53350; ({ const Value t104774[] = {({ const Value t104775 = self; ({ const Value t104776[] = {f3_53353}; invoke(t104775, NM(477), SITE(68967), t104776, uint32_t(1)); }); }), ({ const Value t104777 = self; ({ const Value t104778[] = {f3_53353}; invoke(t104777, NM(13), SITE(68968), t104778, uint32_t(1)); }); })}; invoke(t104773, NM(276), SITE(68969), t104774, uint32_t(2)); }); });
}
} }
{ double i_53354 = n3_53351;
for (; (i_53354 >= 0.0); (i_53354 = (i_53354 - 1.0))) {
{
Value f3_53355 = ({ const Value t104780[] = {f0_53347, f1_53348, Value((i_53354 / n3_53351))}; call(G.mix_138, undefined, t104780, uint32_t(3)); });
(void)({ const Value t104781 = x_53350; ({ const Value t104782[] = {Value((num(({ const Value t104783 = self; ({ const Value t104784[] = {f3_53355}; invoke(t104783, NM(477), SITE(68970), t104784, uint32_t(1)); }); })) - 3.0)), ({ Value t104788 = add(({ const Value t104785 = self; ({ const Value t104786[] = {f3_53355}; invoke(t104785, NM(13), SITE(68971), t104786, uint32_t(1)); }); }), Value(11.0)); add(t104788, Value((9.0 * num(({ const Value t104787[] = {Value((num(f3_53355) * 3.0))}; call(G.clamp2_136, undefined, t104787, uint32_t(1)); }))))); })}; invoke(t104781, NM(276), SITE(68972), t104782, uint32_t(2)); }); });
}
} }
(void)({ const Value t104789 = x_53350; invoke(t104789, NM(277), SITE(68973), nullptr, uint32_t(0)); });
(void)({ const Value t104790 = c2_53349; set(x_53350, NM(27), t104790, SITE(68974)); t104790; });
(void)({ const Value t104791 = x_53350; invoke(t104791, NM(204), SITE(68975), nullptr, uint32_t(0)); });
return undefined;
}
// function 6224
Value w7531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53612 = c.fn->held_()[0]; const Value S44_53613 = c.fn->held_()[1];  Value i_53616 = c[0]; Value f3_53617 = c[1]; 
return ({ const Value t105645 = self; ({ const Value t105646[] = {p_53612, f3_53617, (({ double t105647 = (num(f3_53617) * num(get(S44_53613, NM(130), SITE(69519)))); less(Value(t105647), get(S44_53613, NM(24), SITE(69520)), 3); }) ? TX(6525) : TX(6526))}; invoke(t105645, NM(1726), SITE(69521), t105646, uint32_t(3)); }); });
}
// v 7504
Value w7670(const Call& c) { (void)c;     Value t_54286 = c[0]; 
return ({ const Value t107434 = get(t_54286, NM(2694), SITE(71074)); !t107434.none() ? t107434 : Value(20.0); });
}
// v 7511
Value w7677(const Call& c) { Globals& G = *now_; (void)c;     Value t_54293 = c[0]; 
return Value(({ double t107441 = std::fabs(num(({ const Value t107440 = get(t_54293, NM(1991), SITE(71081)); truthy(t107440) ? t107440 : Value(0.0); }))); (t107441 * num(get(G.U_21, NM(152), SITE(71082)))); }));
}
// on 7609
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value p_54363 = c[0]; Value v_54364 = c[1]; 
(void)({ const Value t107522[] = {p_54363, v_54364, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107522, uint32_t(8)); });
return undefined;
}
// function 8271
Value w7768(const Call& c) { (void)c;   const Value a2_54658 = c.fn->held_()[0]; const Value b_54659 = c.fn->held_()[1]; const Value f3_54660 = c.fn->held_()[2];  Value c2_54661 = c[0]; Value i_54662 = c[1]; 
Value p_54663 = element(a2_54658, i_54662); Value q2_54664 = ({ Value t108185; t108185 = ({ const Value t108186 = b_54659; if (t108186.none()) goto L108184; element(t108186, i_54662); }); L108184: t108185; });
if (!truthy(p_54663)) {
return undefined;
}
Value l_54665 = (((!truthy(q2_54664) || ({ Value t108189 = lengthOf(q2_54664, SITE(71768)); !equal(t108189, lengthOf(p_54663, SITE(71769))); })) || less(f3_54660, Value(0.004), 2)) ? p_54663 : ({ const Value t108187 = p_54663; ({ const Value t108188[] = {Value(function(w7769, "", 2, {q2_54664, f3_54660}, 2))}; invoke(t108187, NM(16), SITE(71767), t108188, uint32_t(1)); }); }));
Box* n3_54666 = box(Value(0.0));
if (truthy(get(c2_54661, NM(1280), SITE(71770)))) {
(void)({ const Value t108192 = ({ const Value t108190 = get(c2_54661, NM(1280), SITE(71771)); ({ const Value t108191[] = {Value(function(w7770, "", 0, {l_54665, Value(reinterpret_cast<uint64_t>(n3_54666), 0)}, 2))}; invoke(t108190, NM(16), SITE(71772), t108191, uint32_t(1)); }); }); set(c2_54661, NM(1280), t108192, SITE(71773)); t108192; });
}
Value col_54667 = element(l_54665, ({ const double t108193 = num(n3_54666->v); n3_54666->v = Value((t108193 + 1.0)); t108193; })); Value win3_54668 = element(l_54665, ({ const double t108194 = num(n3_54666->v); n3_54666->v = Value((t108194 + 1.0)); t108194; }));
if (truthy(get(c2_54661, NM(178), SITE(71774)))) {
(void)({ const Value t108195 = col_54667; set(c2_54661, NM(178), t108195, SITE(71775)); t108195; });
}
if (truthy(({ Value t108197; t108197 = ({ const Value t108198 = get(c2_54661, NM(154), SITE(71776)); if (t108198.none()) goto L108196; get(t108198, NM(178), SITE(71777)); }); L108196: t108197; }))) {
(void)({ const Value t108199 = win3_54668; set(get(c2_54661, NM(154), SITE(71778)), NM(178), t108199, SITE(71779)); t108199; });
}
if (truthy(({ Value t108201; t108201 = ({ const Value t108202 = get(c2_54661, NM(2785), SITE(71780)); if (t108202.none()) goto L108200; get(t108202, NM(178), SITE(71781)); }); L108200: t108201; }))) {
(void)({ Value t108206 = get(c2_54661, NM(2785), SITE(71785)); ({ const Value t108205 = ({ const Value t108203 = get(get(c2_54661, NM(2785), SITE(71782)), NM(178), SITE(71783)); ({ const Value t108204[] = {Value(function(w7771, "", 0, {l_54665, Value(reinterpret_cast<uint64_t>(n3_54666), 0)}, 2))}; invoke(t108203, NM(16), SITE(71784), t108204, uint32_t(1)); }); }); set(t108206, NM(178), t108205, SITE(71786)); t108205; }); });
}
return undefined;
}
// function 8340
Value w7778(const Call& c) { (void)c;   Box* list5_54711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_54704 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_54740 = c[0]; Value i_54741 = c[1]; 
return Value(((!truthy(i_54741) || ({ double t108362 = std::fabs(({ Value t108358 = element(a2_54740, 1.0); (num(t108358) - num(element(({ Value t108357 = list5_54711->v; element(t108357, (num(i_54741) - 1.0)); }), 1.0))); })); (t108362 > ({ double t108361 = (num(({ Value t108360 = element(a2_54740, 3.0); add(t108360, element(({ Value t108359 = list5_54711->v; element(t108359, (num(i_54741) - 1.0)); }), 3.0)); })) / 2.0); (t108361 + (num(h4_54704->v) * 0.34)); })); })) || ({ double t108365 = std::fabs(({ Value t108364 = element(a2_54740, 2.0); (num(t108364) - num(element(({ Value t108363 = list5_54711->v; element(t108363, (num(i_54741) - 1.0)); }), 2.0))); })); (t108365 > (num(h4_54704->v) * 1.2)); })));
}
// function 8665
Value w7816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_54916 = c[0]; 
return ({ const Value t108860 = self; ({ const Value t108861[] = {TX(6818), v_54916}; invoke(t108860, NM(2240), SITE(72428), t108861, uint32_t(2)); }); });
}
// usual 9579
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55190 = c[0]; Value R6_55191 = c[1]; Value road7_55192 = c[2]; 
Value q2_55193 = ({ const Value t109517[] = {land2_55190, R6_55191, road7_55192}; call(G.wantOf_306, undefined, t109517, uint32_t(3)); });
for (Keys t109518(q2_55193); t109518.next();) { Value k_55194 = t109518.now();
if (truthy(({ const bool t109519 = less(element(q2_55193, k_55194), Value(1.0), 3); !t109519 ? Value(t109519) : element(G.SHAPES_292, k_55194); }))) {
return ((equal(road7_55192, TX(492)) && equal(k_55194, TX(6828))) ? TX(2301) : k_55194);
}
}
return ((equal(road7_55192, TX(492)) && equal(get(land2_55190, NM(80), SITE(72938)), TX(191))) ? TX(763) : ({ const Value t109520 = element(G.USUAL_302, road7_55192); truthy(t109520) ? t109520 : TX(763); }));
}
// both 9855
Value w7914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_55279 = c[0]; Value k_55280 = c[1]; Value w_55281 = c[2]; Value at19_55282 = c[3]; Value len3_55283 = c[4]; Value dt_55284 = c[5]; 
double need3_55285 = ((equal(gap3_55279, null) || !truthy(get(self, NM(220), SITE(73149)))) ? 1.0 : (less(gap3_55279, Value(0.0), 1) ? ({ double t109801 = ((num(w_55281) * (1.0 - num(at19_55282))) - 14.0); (t109801 / Jmax(1.0, (num(gap3_55279) * num(k_55280)))); }) : ({ double t109802 = ((num(w_55281) * num(at19_55282)) - 14.0); (t109802 / Jmax(1.0, ((num(len3_55283) - num(gap3_55279)) * num(k_55280)))); }))); Value R6_55286 = ({ const Value t109804 = self; Value t109803 = get(t109804, NM(329), SITE(73150)); if (!truthy(t109803)) { t109803 = made(SHAPE(1411), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t109804, NM(329), t109803, SITE(73151)); } t109803; });
if ((need3_55285 < 0.5)) {
(void)({ const bool t109805 = false; set(R6_55286, NM(1567), Value(t109805), SITE(73152)); t109805; });
} else {
if ((need3_55285 > 0.66)) {
(void)({ const bool t109806 = true; set(R6_55286, NM(1567), Value(t109806), SITE(73153)); t109806; });
}
}
double goal_55287 = (((need3_55285 >= 1.0) || !truthy(get(R6_55286, NM(1567), SITE(73154)))) ? 1.0 : Jmax(0.62, need3_55285));
if (((less(Value(goal_55287), get(R6_55286, NM(428), SITE(73155)), 0) || less(Value(goal_55287), add(get(R6_55286, NM(428), SITE(73156)), Value(0.1)), 1)) || ((goal_55287 == 1.0) && ((need3_55285 > 1.12) || !truthy(get(R6_55286, NM(1567), SITE(73157))))))) {
(void)({ const double t109807 = goal_55287; set(R6_55286, NM(428), Value(t109807), SITE(73158)); t109807; });
}
Value to2_55288 = get(R6_55286, NM(428), SITE(73159));
if (!truthy(get(self, NM(220), SITE(73160)))) {
{
(void)({ const double t109808 = 1.0; set(get(self, NM(329), SITE(73161)), NM(7), Value(t109808), SITE(73162)); t109808; });
(void)({ const double t109809 = 0.0; set(get(self, NM(329), SITE(73163)), NM(296), Value(t109809), SITE(73164)); t109809; });
}
} else {
(void)({ const Value t109810[] = {get(self, NM(329), SITE(73165)), to2_55288, Value(1.8), ({ const Value t109811[] = {dt_55284, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109811, uint32_t(3)); })}; call(G.spring_334, undefined, t109810, uint32_t(4)); });
}
return get(get(self, NM(329), SITE(73166)), NM(7), SITE(73167));
}
// edges 10109
Value w7933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55521 = c[0]; 
Value e_55522 = get(self, NM(452), SITE(73486));
if (less(e_55522, Value(0.02), 0)) {
return undefined;
}
const Value t110196 = K2_55521; needObject(t110196); Value c2_55523 = get(t110196, NM(186), SITE(73487)); Value f3_55524 = get(t110196, NM(116), SITE(73488)); Value dz_55525 = get(t110196, NM(587), SITE(73489)); Value PX_55526 = get(t110196, NM(592), SITE(73490)); Value world_55527 = get(t110196, NM(500), SITE(73491)); Value s2_55528 = get(t110196, NM(103), SITE(73492)); Value L5_55529 = get(t110196, NM(207), SITE(73493)); Value css12_55530 = get(t110196, NM(555), SITE(73494)); Value mixc18_55531 = get(t110196, NM(556), SITE(73495)); Value bot_55532 = get(t110196, NM(591), SITE(73496)); Value box11_55533 = get(t110196, NM(476), SITE(73497)); Value right2_55534 = get(t110196, NM(595), SITE(73498)); Value yh_55535 = get(t110196, NM(856), SITE(73499)); double w_55536 = (num(right2_55534) - num(get(box11_55533, NM(7), SITE(73500)))); double B14_55537 = Jmin(110.0, (w_55536 * 0.2)); Value leaf4_55538 = (truthy(get(get(K2_55521, NM(501), SITE(73509)), NM(720), SITE(73510))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t110197[] = {({ const Value t110198 = L5_55529; ({ const Value t110199[] = {({ const Value t110200 = K2_55521; ({ const Value t110201[] = {({ const Value t110205 = ({ const Value t110202 = K2_55521; ({ const Value t110203[] = {get(({ Value t110204 = get(K2_55521, NM(646), SITE(73501)); element(t110204, get(get(K2_55521, NM(501), SITE(73502)), NM(650), SITE(73503))); }), NM(1529), SITE(73504))}; invoke(t110202, NM(219), SITE(73505), t110203, uint32_t(1)); }); }); truthy(t110205) ? t110205 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t110200, NM(628), SITE(73506), t110201, uint32_t(1)); }); })}; invoke(t110198, NM(193), SITE(73507), t110199, uint32_t(1)); }); }), get(L5_55529, NM(104), SITE(73508)), Value(0.2)}; call(mixc18_55531, undefined, t110197, uint32_t(3)); })); double sm_55539 = (std::fabs(num(get(K2_55521, NM(296), SITE(73511)))) * 0.06);
for (Walk t110206(listed({Value(0.0), Value(1.0)})); t110206.next();) { Value sd_55540 = t110206.now();
{
Value x02_55541 = (truthy(sd_55540) ? right2_55534 : get(box11_55533, NM(7), SITE(73512))); Value x12_55542 = (truthy(sd_55540) ? Value((num(right2_55534) - B14_55537)) : add(get(box11_55533, NM(7), SITE(73513)), Value(B14_55537)));
for (Walk t110207(listed({Value(0.0), Value(1.0)})); t110207.next();) { Value pass2_55543 = t110207.now();
{
Value g_55544 = ({ const Value t110208 = c2_55523; ({ const Value t110209[] = {x02_55541, Value(0.0), x12_55542, Value(0.0)}; invoke(t110208, NM(301), SITE(73514), t110209, uint32_t(4)); }); }); Value col_55545 = (truthy(pass2_55543) ? ({ const Value t110210[] = {leaf4_55538, G.WHITE_319, Value(((0.22 * num(get(L5_55529, NM(576), SITE(73515)))) + 0.06))}; call(mixc18_55531, undefined, t110210, uint32_t(3)); }) : ({ const Value t110211[] = {leaf4_55538, G.BLACK_318, Value(0.6)}; call(mixc18_55531, undefined, t110211, uint32_t(3)); }));
(void)({ const Value t110212 = g_55544; ({ const Value t110213[] = {Value(0.0), ({ const Value t110214[] = {col_55545, Value((0.34 * num(e_55522)))}; call(css12_55530, undefined, t110214, uint32_t(2)); })}; invoke(t110212, NM(45), SITE(73516), t110213, uint32_t(2)); }); });
(void)({ const Value t110215 = g_55544; ({ const Value t110216[] = {Value(1.0), ({ const Value t110217[] = {col_55545, Value(0.0)}; call(css12_55530, undefined, t110217, uint32_t(2)); })}; invoke(t110215, NM(45), SITE(73517), t110216, uint32_t(2)); }); });
(void)({ const Value t110218 = g_55544; set(c2_55523, NM(289), t110218, SITE(73518)); t110218; });
(void)({ const double t110219 = (truthy(pass2_55543) ? 1.2 : 2.0); set(c2_55523, NM(290), Value(t110219), SITE(73519)); t110219; });
(void)({ const Value t110220 = c2_55523; invoke(t110220, NM(119), SITE(73520), nullptr, uint32_t(0)); });
{ Value n3_55546 = pass2_55543;
for (; less(n3_55546, Value(22.0), 0); (void)(n3_55546 = add(n3_55546, Value(2.0)))) {
{
Value y_55547 = ({ const Value t110222[] = {add(yh_55535, Value(10.0)), bot_55532, Value(({ double t110224 = (num(add(n3_55546, Value(0.5))) / 22.0); (t110224 + (0.02 * num(({ const Value t110223[] = {Value(5.0), n3_55546}; call(G.hash_268, undefined, t110223, uint32_t(2)); })))); }))}; call(G.mix3_265, undefined, t110222, uint32_t(3)); }); double z_55548 = Jmax(9.0, (({ double t110225 = (4.6 * num(f3_55524)); (t110225 / (num(y_55547) - num(yh_55535))); }) - num(dz_55525))); double m3_55549 = (num(f3_55524) / num(add(Value(z_55548), dz_55525))); double gap3_55550 = (7.0 + (sm_55539 * 1.6)); double i0_55551 = (std::floor((num(add(s2_55528, Value((truthy(sd_55540) ? ((num(x12_55542) - num(({ const Value t110226[] = {s2_55528, Value(z_55548)}; call(PX_55526, undefined, t110226, uint32_t(2)); }))) / m3_55549) : ((num(x02_55541) - num(({ const Value t110227[] = {s2_55528, Value(z_55548)}; call(PX_55526, undefined, t110227, uint32_t(2)); }))) / m3_55549))))) / gap3_55550)) - 1.0);
{ double i_55552 = i0_55551;
for (; (i_55552 <= ((i0_55551 + std::ceil(((B14_55537 / m3_55549) / gap3_55550))) + 2.0)); (i_55552 = (i_55552 + 1.0))) {
{
Value r4_55553 = ({ const Value t110229[] = {get(world_55527, NM(492), SITE(73521)), add(Value(1560.0), n3_55546), Value(i_55552)}; call(G.hash_268, undefined, t110229, uint32_t(3)); });
if (less(r4_55553, Value(0.7), 1)) {
continue;
}
double X_55554 = (({ double t110230 = i_55552; (t110230 + (num(r4_55553) / 0.7)); }) * gap3_55550); Value a2_55555 = ({ const Value t110231[] = {Value(X_55554), Value(z_55548)}; call(PX_55526, undefined, t110231, uint32_t(2)); }); Value b_55556 = add(a2_55555, Value(((1.5 + (sm_55539 * (0.5 + (0.7 * num(({ const Value t110232[] = {get(world_55527, NM(492), SITE(73522)), Value((1561.0 + (30.0 * num(n3_55546)))), Value(i_55552)}; call(G.hash_268, undefined, t110232, uint32_t(3)); })))))) * m3_55549))); double d_55557 = ({ Value t110237 = ({ const Value t110233 = world_55527; ({ const Value t110234[] = {Value(X_55554)}; invoke(t110233, NM(42), SITE(73523), t110234, uint32_t(1)); }); }); (num(t110237) - num(({ const Value t110235 = world_55527; ({ const Value t110236[] = {s2_55528}; invoke(t110235, NM(42), SITE(73524), t110236, uint32_t(1)); }); }))); }); double yy_55558 = (num(y_55547) - (d_55557 * m3_55549));
if (less(Value(yy_55558), add(yh_55535, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t110238 = c2_55523; ({ const Value t110239[] = {({ const Value t110240[] = {a2_55555, Value(Jmin(num(x02_55541), num(x12_55542))), Value(Jmax(num(x02_55541), num(x12_55542)))}; call(G.clamp4_264, undefined, t110240, uint32_t(3)); }), Value(yy_55558)}; invoke(t110238, NM(326), SITE(73525), t110239, uint32_t(2)); }); });
(void)({ const Value t110241 = c2_55523; ({ const Value t110242[] = {({ const Value t110243[] = {b_55556, Value(Jmin(num(x02_55541), num(x12_55542))), Value(Jmax(num(x02_55541), num(x12_55542)))}; call(G.clamp4_264, undefined, t110243, uint32_t(3)); }), Value(yy_55558)}; invoke(t110241, NM(276), SITE(73526), t110242, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110244 = c2_55523; invoke(t110244, NM(291), SITE(73527), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// lid 11992
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56284 = c[0]; 
if (truthy(get(get(P15_56284, NM(171), SITE(74121)), NM(813), SITE(74122)))) {
(void)({ const Value t111796[] = {P15_56284, G.PATROL_484}; call(G.livery_478, undefined, t111796, uint32_t(2)); });
}
(void)({ const Value t111797 = P15_56284; ({ const Value t111798[] = {({ const Value t111799[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111799, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111797, NM(127), SITE(74123), t111798, uint32_t(4)); }); });
return undefined;
}
// back 12470
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56389 = c[0]; 
(void)({ const Value t112296 = P15_56389; ({ const Value t112297[] = {({ const Value t112298[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112298, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112296, NM(117), SITE(74266), t112297, uint32_t(4)); }); });
(void)({ const Value t112299[] = {P15_56389, ({ const Value t112300[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112300, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112299, uint32_t(5)); });
(void)({ const Value t112301 = P15_56389; ({ const Value t112302[] = {({ const Value t112303[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112303, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112301, NM(116), SITE(74267), t112302, uint32_t(3)); }); });
(void)({ const Value t112304 = P15_56389; ({ const Value t112305[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112304, NM(117), SITE(74268), t112305, uint32_t(4)); }); });
(void)({ const Value t112306[] = {P15_56389, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112306, uint32_t(6)); });
(void)({ const Value t112307 = P15_56389; ({ const Value t112308[] = {({ const Value t112309[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112309, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112307, NM(116), SITE(74269), t112308, uint32_t(3)); }); });
(void)({ const Value t112310[] = {P15_56389, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112310, uint32_t(6)); });
(void)({ const Value t112311[] = {P15_56389, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7232, undefined, t112311, uint32_t(6)); });
(void)({ const Value t112312[] = {P15_56389, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7235, undefined, t112312, uint32_t(6)); });
(void)({ const Value t112313 = P15_56389; ({ const Value t112314[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112313, NM(136), SITE(74270), t112314, uint32_t(4)); }); });
for (Walk t112315(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112315.next();) { Value x_56390 = t112315.now();
(void)({ const Value t112316 = P15_56389; ({ const Value t112317[] = {({ const Value t112318[] = {Value((num(x_56390) - 3.0)), Value(355.0), add(x_56390, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112318, uint32_t(5)); }), TX(59)}; invoke(t112316, NM(116), SITE(74271), t112317, uint32_t(2)); }); });
}
(void)({ const Value t112319 = P15_56389; ({ const Value t112320[] = {({ const Value t112321[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112321, uint32_t(5)); }), TX(59)}; invoke(t112319, NM(129), SITE(74272), t112320, uint32_t(2)); }); });
(void)({ const Value t112322 = P15_56389; ({ const Value t112323[] = {TX(287), ({ const Value t112324[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112324, uint32_t(5)); })}; invoke(t112322, NM(133), SITE(74273), t112323, uint32_t(2)); }); });
(void)({ const Value t112325 = P15_56389; ({ const Value t112326[] = {({ const Value t112327[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112327, uint32_t(5)); }), TX(70)}; invoke(t112325, NM(116), SITE(74274), t112326, uint32_t(2)); }); });
(void)({ const Value t112328[] = {P15_56389, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112328, uint32_t(4)); });
return undefined;
}
// rgb3 14978
Value w8352(const Call& c) { (void)c;     Value s2_56845 = c[0]; 
return ({ const Value t114998 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114999[] = {Value(function(w8353, "", 1, {s2_56845}, 2))}; invoke(t114998, NM(16), SITE(75076), t114999, uint32_t(1)); }); });
}
// draw 17454
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57386 = c[0]; 
(void)({ const Value t118992 = P15_57386; ({ const Value t118993[] = {({ const Value t118994[] = {TX(7819)}; call(G.s_576, undefined, t118994, uint32_t(1)); }), TX(70), Value(0.0)}; invoke(t118992, NM(129), SITE(76460), t118993, uint32_t(3)); }); });
(void)({ const Value t118995 = P15_57386; ({ const Value t118996[] = {({ const Value t118997[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring_579, undefined, t118997, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t118995, NM(117), SITE(76461), t118996, uint32_t(4)); }); });
(void)({ const Value t118998 = P15_57386; ({ const Value t118999[] = {({ const Value t119000[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring_579, undefined, t119000, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t118998, NM(117), SITE(76462), t118999, uint32_t(4)); }); });
(void)({ const Value t119001 = P15_57386; ({ const Value t119002[] = {({ const Value t119003[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring_579, undefined, t119003, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119001, NM(117), SITE(76463), t119002, uint32_t(4)); }); });
(void)({ const Value t119004 = P15_57386; ({ const Value t119005[] = {({ const Value t119006[] = {TX(7820)}; call(G.s_576, undefined, t119006, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t119004, NM(129), SITE(76464), t119005, uint32_t(2)); }); });
(void)({ const Value t119007 = P15_57386; ({ const Value t119008[] = {({ const Value t119009[] = {TX(7821)}; call(G.m_577, undefined, t119009, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t119007, NM(116), SITE(76465), t119008, uint32_t(2)); }); });
(void)({ const Value t119010 = P15_57386; ({ const Value t119011[] = {({ const Value t119012[] = {TX(7822)}; call(G.m_577, undefined, t119012, uint32_t(1)); }), TX(70)}; invoke(t119010, NM(116), SITE(76466), t119011, uint32_t(2)); }); });
(void)({ const Value t119013 = P15_57386; ({ const Value t119014[] = {({ const Value t119015[] = {TX(7823)}; call(G.s_576, undefined, t119015, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119013, NM(128), SITE(76467), t119014, uint32_t(4)); }); });
Value H7_57387 = ({ const Value t119016[] = {TX(7824)}; call(G.m_577, undefined, t119016, uint32_t(1)); });
(void)({ const Value t119017 = P15_57386; ({ const Value t119018[] = {H7_57387, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t119017, NM(116), SITE(76468), t119018, uint32_t(2)); }); });
(void)({ const Value t119019 = P15_57386; ({ const Value t119020[] = {H7_57387, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t119019, NM(127), SITE(76469), t119020, uint32_t(4)); }); });
(void)({ const Value t119021 = P15_57386; ({ const Value t119022[] = {H7_57387, Value(0.35), TX(70), Value(0.8)}; invoke(t119021, NM(117), SITE(76470), t119022, uint32_t(4)); }); });
(void)({ const Value t119023 = P15_57386; ({ const Value t119024[] = {({ const Value t119025[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring_579, undefined, t119025, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t119023, NM(117), SITE(76471), t119024, uint32_t(4)); }); });
return undefined;
}
// soft2 19338
Value w8542(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57687 = c[0]; Value b_57688 = c[1]; Value v_57689 = c[2]; 
(void)(v_57689 = ({ const Value t120982[] = {Value(({ double t120983 = (num(v_57689) - num(a2_57687)); (t120983 / (num(b_57688) - num(a2_57687))); }))}; call(G.clamp5_610, undefined, t120982, uint32_t(1)); }));
return Value(({ double t120985 = ({ Value t120984 = v_57689; (num(t120984) * num(v_57689)); }); (t120985 * (3.0 - (2.0 * num(v_57689)))); }));
}
// greets 19711
Value w8556(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57745 = c[0]; Value q2_57746 = c[1]; 
Value a2_57747 = element(get(J4_57745, NM(257), SITE(77213)), 0.0); Value S44_57748 = get(a2_57747, NM(259), SITE(77214)); double on14_57749 = ({ double t121077 = ({ Value t121076 = get(q2_57746, NM(145), SITE(77215)); (num(t121076) * num(get(q2_57746, NM(145), SITE(77216)))); }); (t121077 * (3.0 - (2.0 * num(get(q2_57746, NM(145), SITE(77217)))))); }); Value g_57750 = listed({({ Value t121078 = add(element(S44_57748, 0.0), Value(30.0)); add(t121078, Value((num(get(q2_57746, NM(474), SITE(77218))) * 9.0))); }), ({ Value t121079 = add(element(S44_57748, 1.0), Value(40.0)); add(t121079, Value((num(get(q2_57746, NM(804), SITE(77219))) * 60.0))); }), add(element(S44_57748, 2.0), Value(6.0))}); Value side8_57751 = listed({add(element(S44_57748, 0.0), Value(34.0)), Value((num(element(S44_57748, 1.0)) - 4.0)), add(element(S44_57748, 2.0), Value(10.0))}); Value b_57752 = ((on14_57749 < 0.5) ? listed({get(a2_57747, NM(183), SITE(77220)), side8_57751, Value((on14_57749 * 2.0))}) : listed({side8_57751, g_57750, Value(((on14_57749 * 2.0) - 1.0))}));
return ({ const Value t121080[] = {S44_57748, ({ const Value t121081[] = {element(b_57752, 0.0), ({ const Value t121082[] = {element(b_57752, 1.0), element(b_57752, 0.0)}; call(G.sub_627, undefined, t121082, uint32_t(2)); }), element(b_57752, 2.0)}; call(G.add_626, undefined, t121081, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121080, uint32_t(3)); });
}
// SHAFT 19723
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value l_57763 = c[0]; 
return listed({({ const Value t121126[] = {({ const Value t121127[] = {get(l_57763, NM(250), SITE(77258)), get(l_57763, NM(262), SITE(77259)), Value(0.56)}; call(G.at2_635, undefined, t121127, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121126, uint32_t(3)); }), ({ const Value t121128[] = {({ const Value t121129[] = {get(l_57763, NM(250), SITE(77260)), get(l_57763, NM(262), SITE(77261)), Value(0.8)}; call(G.at2_635, undefined, t121129, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121128, uint32_t(3)); }), ({ const Value t121130[] = {get(l_57763, NM(262), SITE(77262)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121130, uint32_t(3)); })});
}
// grown 19997
Value w8588(const Call& c) { (void)c;     Value l_57832 = c[0]; Value g_57833 = c[1]; 
return ({ const Value t121251 = l_57832; ({ const Value t121252[] = {Value(function(w8589, "", 1, {g_57833}, 2))}; invoke(t121251, NM(16), SITE(77371), t121252, uint32_t(1)); }); });
}
// face2 19999
Value w8592(const Call& c) { Globals& G = *now_; (void)c;     Value x_57838 = c[0]; Value y_57839 = c[1]; 
return listed({listed({({ const Value t121259[] = {Value((num(x_57838) - 2.6)), add(y_57839, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121259, uint32_t(3)); }), ({ const Value t121260[] = {add(x_57838, Value(0.7)), add(y_57839, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121260, uint32_t(3)); })}), listed({({ const Value t121261[] = {add(x_57838, Value(1.0)), Value((num(y_57839) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121261, uint32_t(3)); }), ({ const Value t121262[] = {add(x_57838, Value(4.4)), Value((num(y_57839) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121262, uint32_t(3)); })}), listed({({ const Value t121263[] = {Value((num(x_57838) - 3.0)), Value((num(y_57839) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121263, uint32_t(3)); }), ({ const Value t121264[] = {Value((num(x_57838) - 2.6)), Value((num(y_57839) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121264, uint32_t(3)); })}), listed({({ const Value t121265[] = {add(x_57838, Value(6.6)), add(y_57839, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121265, uint32_t(3)); }), ({ const Value t121266[] = {add(x_57838, Value(9.4)), Value((num(y_57839) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121266, uint32_t(3)); })})});
}
// front 26663
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58454 = c[0]; 
(void)({ const Value t124537 = P15_58454; ({ const Value t124538[] = {({ const Value t124539[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124539, uint32_t(4)); }), TX(70)}; invoke(t124537, NM(116), SITE(78567), t124538, uint32_t(2)); }); });
(void)({ const Value t124540 = P15_58454; ({ const Value t124541[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124540, NM(150), SITE(78568), t124541, uint32_t(3)); }); });
(void)({ const Value t124542 = P15_58454; ({ const Value t124543[] = {({ const Value t124544[] = {G.E60f_772}; call(G.half_737, undefined, t124544, uint32_t(1)); })}; invoke(t124542, NM(116), SITE(78569), t124543, uint32_t(1)); }); });
(void)({ const Value t124545 = P15_58454; ({ const Value t124546[] = {({ const Value t124547[] = {G.E60f_772}; call(G.half_737, undefined, t124547, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t124545, NM(127), SITE(78570), t124546, uint32_t(4)); }); });
(void)({ const Value t124548[] = {P15_58454, get(get(P15_58454, NM(171), SITE(78571)), NM(328), SITE(78572)), Value(function(w8763, "", 0, {P15_58454}, 2))}; call(G.dress2_747, undefined, t124548, uint32_t(3)); });
(void)({ const Value t124549 = P15_58454; ({ const Value t124550[] = {({ const Value t124551[] = {TX(8676)}; call(G.half_737, undefined, t124551, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124549, NM(127), SITE(78573), t124550, uint32_t(4)); }); });
(void)({ const Value t124552 = P15_58454; ({ const Value t124553[] = {({ const Value t124554[] = {TX(8677)}; call(G.shut_739, undefined, t124554, uint32_t(1)); }), TX(70)}; invoke(t124552, NM(129), SITE(78574), t124553, uint32_t(2)); }); });
(void)({ const Value t124555 = P15_58454; ({ const Value t124556[] = {TX(143), ({ const Value t124557[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124557, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124555, NM(133), SITE(78575), t124556, uint32_t(3)); }); });
(void)({ const Value t124558 = P15_58454; ({ const Value t124559[] = {({ const Value t124560[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124560, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124558, NM(135), SITE(78576), t124559, uint32_t(4)); }); });
for (Walk t124561(listed({Value(45.0), Value(46.8), Value(48.6)})); t124561.next();) { Value y_58458 = t124561.now();
(void)({ const Value t124562 = P15_58454; ({ const Value t124563[] = {glue({TX(8678), y_58458, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124562, NM(128), SITE(78577), t124563, uint32_t(4)); }); });
}
(void)({ const Value t124564 = P15_58454; ({ const Value t124565[] = {({ const Value t124566[] = {TX(8680)}; call(G.half_737, undefined, t124566, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124564, NM(116), SITE(78578), t124565, uint32_t(3)); }); });
for (Walk t124567(listed({Value(33.2), Value(36.0), Value(38.8)})); t124567.next();) { Value y_58459 = t124567.now();
(void)({ const Value t124568 = P15_58454; ({ const Value t124569[] = {glue({TX(89), Value(((-34.0) - ((num(y_58459) - 31.0) * 0.4))), TX(1), y_58459, TX(7341), Value((34.0 + ((num(y_58459) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124568, NM(117), SITE(78579), t124569, uint32_t(4)); }); });
}
(void)({ const Value t124570 = P15_58454; ({ const Value t124571[] = {({ const Value t124572[] = {TX(8681)}; call(G.arch_738, undefined, t124572, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124570, NM(117), SITE(78580), t124571, uint32_t(4)); }); });
(void)({ const Value t124573 = P15_58454; ({ const Value t124574[] = {({ const Value t124575[] = {TX(8682)}; call(G.half_737, undefined, t124575, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124573, NM(127), SITE(78581), t124574, uint32_t(4)); }); });
(void)({ const Value t124576 = P15_58454; ({ const Value t124577[] = {({ const Value t124578[] = {TX(8683)}; call(G.arch_738, undefined, t124578, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124576, NM(117), SITE(78582), t124577, uint32_t(4)); }); });
(void)({ const Value t124579 = P15_58454; ({ const Value t124580[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124579, NM(136), SITE(78583), t124580, uint32_t(4)); }); });
(void)({ const Value t124581 = P15_58454; ({ const Value t124582[] = {({ const Value t124583[] = {TX(8684)}; call(G.run2_740, undefined, t124583, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124581, NM(128), SITE(78584), t124582, uint32_t(4)); }); });
return undefined;
}
// at19 27436
double f8806(double y_58640, Value r4_58633) { 
return (1.0 - (0.3 * std::fabs(((y_58640 / num(r4_58633)) - 1.0))));
}
// function 29569
Value w8904(const Call& c) { (void)c;     const Value t128885 = listOf(c[0]); Value q2_59113 = element(t128885, 0.0); Value a2_59114 = element(t128885, 1.0); 
return listed({q2_59113, (less(a2_59114, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59114)))});
}
// draw 29737
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59165 = c[0]; 
Value o_59166 = TX(9535);
for (Walk t129081(listed({TX(9536), TX(9537), TX(9538)})); t129081.next();) { Value s2_59167 = t129081.now();
{
(void)({ const Value t129082 = P15_59165; ({ const Value t129083[] = {s2_59167, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129082, NM(116), SITE(80302), t129083, uint32_t(2)); }); });
(void)({ const Value t129084 = P15_59165; ({ const Value t129085[] = {s2_59167, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129084, NM(117), SITE(80303), t129085, uint32_t(4)); }); });
}
}
(void)({ const Value t129086 = P15_59165; ({ const Value t129087[] = {o_59166, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129086, NM(117), SITE(80304), t129087, uint32_t(4)); }); });
(void)({ const Value t129088 = P15_59165; ({ const Value t129089[] = {o_59166, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129088, NM(117), SITE(80305), t129089, uint32_t(4)); }); });
(void)({ const Value t129090 = P15_59165; ({ const Value t129091[] = {({ const Value t129092[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129092, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129090, NM(116), SITE(80306), t129091, uint32_t(2)); }); });
(void)({ const Value t129093 = P15_59165; ({ const Value t129094[] = {({ const Value t129095[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129095, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129093, NM(117), SITE(80307), t129094, uint32_t(4)); }); });
(void)({ const Value t129096 = P15_59165; ({ const Value t129097[] = {({ const Value t129098[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129098, uint32_t(3)); }), TX(70)}; invoke(t129096, NM(116), SITE(80308), t129097, uint32_t(2)); }); });
(void)({ const Value t129099 = P15_59165; ({ const Value t129100[] = {({ const Value t129101[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129101, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129099, NM(117), SITE(80309), t129100, uint32_t(4)); }); });
for (Walk t129102(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129102.next();) { const Value t129103 = listOf(t129102.now()); Value x_59168 = element(t129103, 0.0); Value y_59169 = element(t129103, 1.0);
(void)({ const Value t129104 = P15_59165; ({ const Value t129105[] = {({ const Value t129106[] = {x_59168, y_59169, Value(0.6)}; call(G.ell_805, undefined, t129106, uint32_t(3)); }), TX(152)}; invoke(t129104, NM(116), SITE(80310), t129105, uint32_t(2)); }); });
}
return undefined;
}
// dash 30424
Value w8952(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59366 = c[0]; 
(void)({ const Value t130318[] = {P15_59366, TX(9755), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid2_849, undefined, t130318, uint32_t(6)); });
(void)({ const Value t130319 = P15_59366; ({ const Value t130320[] = {TX(9756), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t130319, NM(127), SITE(80768), t130320, uint32_t(4)); }); });
(void)({ const Value t130321 = P15_59366; ({ const Value t130322[] = {({ const Value t130323[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_837, undefined, t130323, uint32_t(5)); }), TX(70)}; invoke(t130321, NM(116), SITE(80769), t130322, uint32_t(2)); }); });
{ double i_59368 = 0.0;
for (; (i_59368 < 11.0); (i_59368 = (i_59368 + 1.0))) {
for (Walk t130325(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t130325.next();) { Value y_59369 = t130325.now();
(void)({ const Value t130326 = P15_59366; ({ const Value t130327[] = {({ const Value t130328[] = {Value((39.8 + (i_59368 * 1.36))), y_59369, Value(0.34)}; call(G.el_838, undefined, t130328, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t130326, NM(116), SITE(80770), t130327, uint32_t(2)); }); });
}
} }
Value b_59367 = TX(9757);
(void)({ const Value t130329 = P15_59366; ({ const Value t130330[] = {b_59367, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t130329, NM(116), SITE(80771), t130330, uint32_t(2)); }); });
(void)({ const Value t130331 = P15_59366; ({ const Value t130332[] = {b_59367, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t130331, NM(127), SITE(80772), t130332, uint32_t(4)); }); });
(void)({ const Value t130333 = P15_59366; ({ const Value t130334[] = {b_59367, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t130333, NM(117), SITE(80773), t130334, uint32_t(4)); }); });
for (Walk t130335(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t130335.next();) { Value x_59370 = t130335.now();
{
(void)({ const Value t130336 = P15_59366; ({ const Value t130337[] = {({ const Value t130338[] = {x_59370, Value((-40.6)), Value(1.5)}; call(G.el_838, undefined, t130338, uint32_t(3)); }), TX(70)}; invoke(t130336, NM(116), SITE(80774), t130337, uint32_t(2)); }); });
(void)({ const Value t130339 = P15_59366; ({ const Value t130340[] = {({ const Value t130341[] = {x_59370, Value((-40.4)), Value(0.9)}; call(G.el_838, undefined, t130341, uint32_t(3)); }), TX(116)}; invoke(t130339, NM(116), SITE(80775), t130340, uint32_t(2)); }); });
}
}
(void)({ const Value t130342 = P15_59366; ({ const Value t130343[] = {({ const Value t130344[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_838, undefined, t130344, uint32_t(3)); }), TX(128)}; invoke(t130342, NM(116), SITE(80776), t130343, uint32_t(2)); }); });
(void)({ const Value t130345 = P15_59366; ({ const Value t130346[] = {({ const Value t130347[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_838, undefined, t130347, uint32_t(3)); }), TX(70)}; invoke(t130345, NM(116), SITE(80777), t130346, uint32_t(2)); }); });
(void)({ const Value t130348 = P15_59366; ({ const Value t130349[] = {TX(9758), Value(0.5), TX(70), Value(0.8)}; invoke(t130348, NM(117), SITE(80778), t130349, uint32_t(4)); }); });
(void)({ const Value t130350[] = {P15_59366, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror2_850, undefined, t130350, uint32_t(5)); });
return undefined;
}
// bonnet 30568
Value w8958(const Call& c) { (void)c;     Value P15_59397 = c[0]; 
Value d_59398 = TX(9813);
(void)({ const Value t130594 = P15_59397; ({ const Value t130595[] = {d_59398, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t130594, NM(127), SITE(80872), t130595, uint32_t(4)); }); });
return undefined;
}
// q2 31693
Value f9010(double d_59719) { 
return glue({TX(89), Value((10.4 - d_59719)), TX(1), Value((65.6 - d_59719)), TX(124), Value((10.4 - d_59719)), TX(1), Value((64.4 - d_59719)), TX(67), Value((11.0 - d_59719)), TX(1), Value((64.0 - d_59719)), TX(67), Value((12.4 - d_59719)), TX(1), Value((64.0 - d_59719)), TX(10175), Value((64.3 - d_59719)), TX(124), Value((77.0 + d_59719)), TX(1), Value((64.4 - d_59719)), TX(67), Value((77.6 + d_59719)), TX(1), Value((65.4 - d_59719)), TX(67), Value((77.8 + d_59719)), TX(10176), Value((77.8 + d_59719)), TX(1), Value((76.8 + d_59719)), TX(67), Value((76.6 + d_59719)), TX(1), Value((77.4 + d_59719)), TX(10177), Value((77.6 + d_59719)), TX(10178), Value((78.0 + d_59719)), TX(124), Value((11.0 - d_59719)), TX(1), Value((78.0 + d_59719)), TX(67), Value((10.4 - d_59719)), TX(1), Value((77.4 + d_59719)), TX(67), Value((10.4 - d_59719)), TX(1), Value((76.4 + d_59719)), TX(91)});
}
// front 32778
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60006 = c[0]; 
Value D11_60007 = ({ const Value t134311[] = {G.F42_886}; call(G.sym_803, undefined, t134311, uint32_t(1)); });
(void)({ const Value t134312 = P15_60006; ({ const Value t134313[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t134312, NM(150), SITE(82339), t134313, uint32_t(3)); }); });
(void)({ const Value t134314 = P15_60006; ({ const Value t134315[] = {TX(10551), TX(120)}; invoke(t134314, NM(129), SITE(82340), t134315, uint32_t(2)); }); });
(void)({ const Value t134316 = P15_60006; ({ const Value t134317[] = {TX(10551), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t134316, NM(135), SITE(82341), t134317, uint32_t(4)); }); });
(void)({ const Value t134318[] = {P15_60006, Value(126.0), Value(12.0), Value(20.0)}; call(G.under2_809, undefined, t134318, uint32_t(4)); });
(void)({ const Value t134319 = P15_60006; ({ const Value t134320[] = {D11_60007}; invoke(t134319, NM(116), SITE(82342), t134320, uint32_t(1)); }); });
(void)({ const Value t134321[] = {P15_60006, D11_60007, Value(91.0), Value(13.0), Value(113.6)}; call(G.round6_807, undefined, t134321, uint32_t(5)); });
Value W9_60008 = TX(10552);
(void)({ const Value t134322[] = {P15_60006, W9_60008, TX(10553), Value(72.0), Value(109.0)}; call(G.pane3_810, undefined, t134322, uint32_t(5)); });
(void)({ const Value t134323 = P15_60006; ({ const Value t134324[] = {W9_60008, Value(0.5), TX(119), Value(0.9)}; invoke(t134323, NM(117), SITE(82343), t134324, uint32_t(4)); }); });
Value R6_60009 = TX(10554);
(void)({ const Value t134325 = P15_60006; ({ const Value t134326[] = {R6_60009}; invoke(t134325, NM(116), SITE(82344), t134326, uint32_t(1)); }); });
(void)({ const Value t134327 = P15_60006; ({ const Value t134328[] = {R6_60009, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134327, NM(127), SITE(82345), t134328, uint32_t(4)); }); });
(void)({ const Value t134329 = P15_60006; ({ const Value t134330[] = {TX(10555), TX(70)}; invoke(t134329, NM(116), SITE(82346), t134330, uint32_t(2)); }); });
(void)({ const Value t134331 = P15_60006; ({ const Value t134332[] = {R6_60009, Value(0.4), TX(123), Value(0.6)}; invoke(t134331, NM(117), SITE(82347), t134332, uint32_t(4)); }); });
(void)({ const Value t134333 = P15_60006; ({ const Value t134334[] = {TX(10556), Value(1.5), TX(70), Value(1.0)}; invoke(t134333, NM(117), SITE(82348), t134334, uint32_t(4)); }); });
(void)({ const Value t134335 = P15_60006; ({ const Value t134336[] = {TX(10557), Value(0.5), TX(129), Value(0.7)}; invoke(t134335, NM(117), SITE(82349), t134336, uint32_t(4)); }); });
(void)({ const Value t134337 = P15_60006; ({ const Value t134338[] = {({ const Value t134339[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_805, undefined, t134339, uint32_t(3)); }), TX(70)}; invoke(t134337, NM(116), SITE(82350), t134338, uint32_t(2)); }); });
(void)({ const Value t134340 = P15_60006; ({ const Value t134341[] = {TX(10558), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134340, NM(135), SITE(82351), t134341, uint32_t(4)); }); });
(void)({ const Value t134342 = P15_60006; ({ const Value t134343[] = {TX(10559), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t134342, NM(135), SITE(82352), t134343, uint32_t(4)); }); });
Value N8_60010 = TX(10560);
(void)({ const Value t134344 = P15_60006; ({ const Value t134345[] = {N8_60010, Value(0.55), TX(123), Value(0.8)}; invoke(t134344, NM(117), SITE(82353), t134345, uint32_t(4)); }); });
(void)({ const Value t134346 = P15_60006; ({ const Value t134347[] = {add(N8_60010, TX(91)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t134346, NM(127), SITE(82354), t134347, uint32_t(4)); }); });
Value H7_60011 = TX(10561);
(void)({ const Value t134348 = P15_60006; ({ const Value t134349[] = {H7_60011, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.7), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t134348, NM(127), SITE(82355), t134349, uint32_t(4)); }); });
(void)({ const Value t134350 = P15_60006; ({ const Value t134351[] = {TX(10562), TX(70), Value(0.9)}; invoke(t134350, NM(116), SITE(82356), t134351, uint32_t(3)); }); });
(void)({ const Value t134352 = P15_60006; ({ const Value t134353[] = {H7_60011, Value(0.4), TX(123), Value(0.65)}; invoke(t134352, NM(117), SITE(82357), t134353, uint32_t(4)); }); });
Value L5_60012 = TX(10563);
(void)({ const Value t134354 = P15_60006; ({ const Value t134355[] = {L5_60012, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t134354, NM(129), SITE(82358), t134355, uint32_t(2)); }); });
(void)({ const Value t134356 = P15_60006; ({ const Value t134357[] = {L5_60012, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t134356, NM(135), SITE(82359), t134357, uint32_t(4)); }); });
for (Walk t134358(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(117)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(117)})})); t134358.next();) { const Value t134359 = listOf(t134358.now()); Value x_60015 = element(t134359, 0.0); Value y_60016 = element(t134359, 1.0); Value r4_60017 = element(t134359, 2.0); Value k_60018 = element(t134359, 3.0);
{
(void)({ const Value t134360 = P15_60006; ({ const Value t134361[] = {({ const Value t134362[] = {x_60015, y_60016, add(r4_60017, Value(0.7))}; call(G.ell_805, undefined, t134362, uint32_t(3)); }), TX(70)}; invoke(t134360, NM(129), SITE(82360), t134361, uint32_t(2)); }); });
(void)({ const Value t134363 = P15_60006; ({ const Value t134364[] = {({ const Value t134365[] = {x_60015, y_60016, r4_60017}; call(G.ell_805, undefined, t134365, uint32_t(3)); }), TX(116)}; invoke(t134363, NM(129), SITE(82361), t134364, uint32_t(2)); }); });
(void)({ const Value t134366 = P15_60006; ({ const Value t134367[] = {k_60018, ({ const Value t134368[] = {x_60015, y_60016, Value((num(r4_60017) - 1.0))}; call(G.ell_805, undefined, t134368, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t134366, NM(133), SITE(82362), t134367, uint32_t(3)); }); });
{ double i_60019 = (-4.0);
for (; (i_60019 < 5.0); (void)(i_60019 = (i_60019 + 1.6))) {
(void)({ const Value t134370 = P15_60006; ({ const Value t134371[] = {glue({TX(89), add(x_60015, Value(i_60019)), TX(1), Value((num(y_60016) - std::sqrt((33.0 - ({ double t134372 = i_60019; (t134372 * i_60019); }))))), TX(69), add(x_60015, Value(i_60019)), TX(1), add(y_60016, Value(std::sqrt((33.0 - ({ double t134373 = i_60019; (t134373 * i_60019); })))))}), Value(0.16), TX(129), Value(0.5)}; invoke(t134370, NM(128), SITE(82363), t134371, uint32_t(4)); }); });
} }
(void)({ const Value t134374 = P15_60006; ({ const Value t134375[] = {({ const Value t134376[] = {x_60015, y_60016, Value(1.9)}; call(G.ell_805, undefined, t134376, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t134374, NM(129), SITE(82364), t134375, uint32_t(3)); }); });
(void)({ const Value t134377 = P15_60006; ({ const Value t134378[] = {({ const Value t134379[] = {x_60015, y_60016, r4_60017}; call(G.ell_805, undefined, t134379, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134377, NM(128), SITE(82365), t134378, uint32_t(4)); }); });
}
}
(void)({ const Value t134380 = P15_60006; ({ const Value t134381[] = {L5_60012, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t134380, NM(135), SITE(82366), t134381, uint32_t(4)); }); });
(void)({ const Value t134382 = P15_60006; ({ const Value t134383[] = {L5_60012, Value(0.5), TX(123), Value(0.85)}; invoke(t134382, NM(128), SITE(82367), t134383, uint32_t(4)); }); });
Value I2_60013 = TX(10564);
(void)({ const Value t134384 = P15_60006; ({ const Value t134385[] = {I2_60013, TX(70)}; invoke(t134384, NM(129), SITE(82368), t134385, uint32_t(2)); }); });
(void)({ const Value t134386 = P15_60006; ({ const Value t134387[] = {TX(143), TX(10565), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t134386, NM(133), SITE(82369), t134387, uint32_t(3)); }); });
(void)({ const Value t134388 = P15_60006; ({ const Value t134389[] = {TX(7020), TX(10566), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t134388, NM(133), SITE(82370), t134389, uint32_t(3)); }); });
(void)({ const Value t134390 = P15_60006; ({ const Value t134391[] = {I2_60013, Value(0.35), TX(123), Value(0.7)}; invoke(t134390, NM(128), SITE(82371), t134391, uint32_t(4)); }); });
(void)({ const Value t134392 = P15_60006; ({ const Value t134393[] = {({ const Value t134394[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134394, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t134392, NM(116), SITE(82372), t134393, uint32_t(2)); }); });
(void)({ const Value t134395 = P15_60006; ({ const Value t134396[] = {({ const Value t134397[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box5_806, undefined, t134397, uint32_t(5)); }), Value(0.3), TX(152), Value(0.7)}; invoke(t134395, NM(117), SITE(82373), t134396, uint32_t(4)); }); });
(void)({ const Value t134398 = P15_60006; ({ const Value t134399[] = {TX(10567), Value(0.4), TX(123), Value(0.6)}; invoke(t134398, NM(128), SITE(82374), t134399, uint32_t(4)); }); });
(void)({ const Value t134400 = P15_60006; ({ const Value t134401[] = {({ const Value t134402[] = {TX(10568)}; call(G.sym_803, undefined, t134402, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134400, NM(127), SITE(82375), t134401, uint32_t(4)); }); });
Value O2_60014 = TX(10569);
(void)({ const Value t134403 = P15_60006; ({ const Value t134404[] = {O2_60014, TX(70)}; invoke(t134403, NM(129), SITE(82376), t134404, uint32_t(2)); }); });
{ double y_60020 = 23.6;
for (; (y_60020 < 30.6); (void)(y_60020 = (y_60020 + 1.5))) {
(void)({ const Value t134406 = P15_60006; ({ const Value t134407[] = {glue({TX(10570), Value(y_60020), TX(10571), Value(y_60020)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t134406, NM(128), SITE(82377), t134407, uint32_t(4)); }); });
} }
(void)({ const Value t134408 = P15_60006; ({ const Value t134409[] = {O2_60014, Value(0.5), TX(123), Value(0.8)}; invoke(t134408, NM(128), SITE(82378), t134409, uint32_t(4)); }); });
(void)({ const Value t134410 = P15_60006; ({ const Value t134411[] = {TX(10572), TX(70)}; invoke(t134410, NM(129), SITE(82379), t134411, uint32_t(2)); }); });
(void)({ const Value t134412 = P15_60006; ({ const Value t134413[] = {TX(10573), TX(70)}; invoke(t134412, NM(129), SITE(82380), t134413, uint32_t(2)); }); });
(void)({ const Value t134414 = P15_60006; ({ const Value t134415[] = {({ const Value t134416[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_805, undefined, t134416, uint32_t(4)); }), TX(70)}; invoke(t134414, NM(116), SITE(82381), t134415, uint32_t(2)); }); });
for (Walk t134417(listed({Value(13.0), Value(21.0)})); t134417.next();) { Value x_60021 = t134417.now();
(void)({ const Value t134418 = P15_60006; ({ const Value t134419[] = {({ const Value t134420[] = {x_60021, Value(28.6), Value(0.7)}; call(G.ell_805, undefined, t134420, uint32_t(3)); }), TX(70)}; invoke(t134418, NM(129), SITE(82382), t134419, uint32_t(2)); }); });
}
(void)({ const Value t134421 = P15_60006; ({ const Value t134422[] = {TX(10574), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t134421, NM(135), SITE(82383), t134422, uint32_t(4)); }); });
if (!truthy(get(get(P15_60006, NM(171), SITE(82384)), NM(1185), SITE(82385)))) {
{
Value T6_60022 = TX(10575);
(void)({ const Value t134423 = P15_60006; ({ const Value t134424[] = {TX(10576), TX(120)}; invoke(t134423, NM(129), SITE(82386), t134424, uint32_t(2)); }); });
(void)({ const Value t134425 = P15_60006; ({ const Value t134426[] = {T6_60022, TX(120)}; invoke(t134425, NM(129), SITE(82387), t134426, uint32_t(2)); }); });
(void)({ const Value t134427 = P15_60006; ({ const Value t134428[] = {T6_60022, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134427, NM(135), SITE(82388), t134428, uint32_t(4)); }); });
(void)({ const Value t134429 = P15_60006; ({ const Value t134430[] = {T6_60022, Value(0.4), TX(123), Value(0.6)}; invoke(t134429, NM(128), SITE(82389), t134430, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 33190
Value w9056(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60125 = c[0]; 
(void)({ const Value t134955 = P15_60125; ({ const Value t134956[] = {({ const Value t134957[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t134957, uint32_t(4)); }), TX(70)}; invoke(t134955, NM(116), SITE(82598), t134956, uint32_t(2)); }); });
(void)({ const Value t134958 = P15_60125; ({ const Value t134959[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t134958, NM(150), SITE(82599), t134959, uint32_t(3)); }); });
(void)({ const Value t134960[] = {P15_60125, ({ const Value t134961[] = {G.E45r_894}; call(G.half_737, undefined, t134961, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t134960, uint32_t(6)); });
Value T6_60126 = ({ const Value t134962[] = {TX(10668)}; call(G.half_737, undefined, t134962, uint32_t(1)); });
(void)({ const Value t134963 = P15_60125; ({ const Value t134964[] = {T6_60126, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t134963, NM(116), SITE(82600), t134964, uint32_t(2)); }); });
(void)({ const Value t134965 = P15_60125; ({ const Value t134966[] = {T6_60126, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t134965, NM(127), SITE(82601), t134966, uint32_t(4)); }); });
(void)({ const Value t134967 = P15_60125; ({ const Value t134968[] = {({ const Value t134969[] = {TX(10669)}; call(G.shut_739, undefined, t134969, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134967, NM(135), SITE(82602), t134968, uint32_t(4)); }); });
(void)({ const Value t134970 = P15_60125; ({ const Value t134971[] = {({ const Value t134972[] = {TX(10670)}; call(G.shut_739, undefined, t134972, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t134970, NM(135), SITE(82603), t134971, uint32_t(4)); }); });
(void)({ const Value t134973 = P15_60125; ({ const Value t134974[] = {({ const Value t134975[] = {TX(10671)}; call(G.run2_740, undefined, t134975, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t134973, NM(128), SITE(82604), t134974, uint32_t(4)); }); });
(void)({ const Value t134976 = P15_60125; ({ const Value t134977[] = {({ const Value t134978[] = {TX(10672)}; call(G.half_737, undefined, t134978, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t134976, NM(116), SITE(82605), t134977, uint32_t(2)); }); });
(void)({ const Value t134979 = P15_60125; ({ const Value t134980[] = {({ const Value t134981[] = {TX(10673)}; call(G.half_737, undefined, t134981, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t134979, NM(127), SITE(82606), t134980, uint32_t(4)); }); });
Value l_60127 = ({ const Value t134982[] = {TX(10674)}; call(G.half_737, undefined, t134982, uint32_t(1)); });
(void)({ const Value t134983 = P15_60125; ({ const Value t134984[] = {l_60127, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134983, NM(127), SITE(82607), t134984, uint32_t(4)); }); });
(void)({ const Value t134985 = P15_60125; ({ const Value t134986[] = {({ const Value t134987[] = {TX(10675)}; call(G.run2_740, undefined, t134987, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t134985, NM(117), SITE(82608), t134986, uint32_t(4)); }); });
(void)({ const Value t134988 = P15_60125; ({ const Value t134989[] = {({ const Value t134990[] = {TX(10676)}; call(G.shut_739, undefined, t134990, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t134988, NM(129), SITE(82609), t134989, uint32_t(2)); }); });
for (Walk t134991(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t134991.next();) { Value y_60132 = t134991.now();
(void)({ const Value t134992 = P15_60125; ({ const Value t134993[] = {glue({TX(10677), y_60132, TX(10678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t134992, NM(128), SITE(82610), t134993, uint32_t(4)); }); });
}
Value lip_60128 = ({ const Value t134994[] = {TX(10679)}; call(G.half_737, undefined, t134994, uint32_t(1)); });
(void)({ const Value t134995 = P15_60125; ({ const Value t134996[] = {lip_60128}; invoke(t134995, NM(116), SITE(82611), t134996, uint32_t(1)); }); });
(void)({ const Value t134997 = P15_60125; ({ const Value t134998[] = {lip_60128, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t134997, NM(127), SITE(82612), t134998, uint32_t(4)); }); });
(void)({ const Value t134999 = P15_60125; ({ const Value t135000[] = {({ const Value t135001[] = {TX(10680)}; call(G.arch_738, undefined, t135001, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t134999, NM(117), SITE(82613), t135000, uint32_t(4)); }); });
(void)({ const Value t135002 = P15_60125; ({ const Value t135003[] = {({ const Value t135004[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t135004, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t135002, NM(129), SITE(82614), t135003, uint32_t(3)); }); });
(void)({ const Value t135005 = P15_60125; ({ const Value t135006[] = {TX(287), ({ const Value t135007[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t135007, uint32_t(5)); }), TX(6947)}; invoke(t135005, NM(133), SITE(82615), t135006, uint32_t(3)); }); });
Value h4_60129 = ({ const Value t135008[] = {TX(10681)}; call(G.half_737, undefined, t135008, uint32_t(1)); });
(void)({ const Value t135009 = P15_60125; ({ const Value t135010[] = {h4_60129, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t135009, NM(127), SITE(82616), t135010, uint32_t(4)); }); });
(void)({ const Value t135011 = P15_60125; ({ const Value t135012[] = {({ const Value t135013[] = {TX(10682)}; call(G.arch_738, undefined, t135013, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135011, NM(117), SITE(82617), t135012, uint32_t(4)); }); });
for (Walk t135014(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t135014.next();) { const Value t135015 = listOf(t135014.now()); Value x_60133 = element(t135015, 0.0); Value y_60134 = element(t135015, 1.0); Value k_60135 = element(t135015, 2.0);
{
(void)({ const Value t135016 = P15_60125; ({ const Value t135017[] = {({ const Value t135018[] = {x_60133, y_60134, Value(7.0)}; call(G.ov4_741, undefined, t135018, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t135016, NM(129), SITE(82618), t135017, uint32_t(2)); }); });
(void)({ const Value t135019 = P15_60125; ({ const Value t135020[] = {TX(279), ({ const Value t135021[] = {x_60133, y_60134, Value(5.9)}; call(G.ov4_741, undefined, t135021, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135019, NM(133), SITE(82619), t135020, uint32_t(3)); }); });
if (equal(k_60135, TX(60))) {
(void)({ const Value t135022 = P15_60125; ({ const Value t135023[] = {TX(5217), ({ const Value t135024[] = {x_60133, y_60134, Value(3.5)}; call(G.ov4_741, undefined, t135024, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135022, NM(133), SITE(82620), t135023, uint32_t(3)); }); });
} else {
(void)({ const Value t135025 = P15_60125; ({ const Value t135026[] = {TX(143), ({ const Value t135027[] = {x_60133, y_60134, Value(3.2)}; call(G.ov4_741, undefined, t135027, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135025, NM(133), SITE(82621), t135026, uint32_t(3)); }); });
}
(void)({ const Value t135028 = P15_60125; ({ const Value t135029[] = {({ const Value t135030[] = {x_60133, y_60134, Value(4.2)}; call(G.ov4_741, undefined, t135030, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135028, NM(128), SITE(82622), t135029, uint32_t(4)); }); });
(void)({ const Value t135031 = P15_60125; ({ const Value t135032[] = {({ const Value t135033[] = {x_60133, y_60134, Value(5.9)}; call(G.ov4_741, undefined, t135033, uint32_t(3)); }), Value((num(y_60134) - 6.0)), add(y_60134, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135031, NM(135), SITE(82623), t135032, uint32_t(4)); }); });
(void)({ const Value t135034 = P15_60125; ({ const Value t135035[] = {({ const Value t135036[] = {Value((num(x_60133) - 1.8)), add(y_60134, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135036, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135034, NM(129), SITE(82624), t135035, uint32_t(3)); }); });
}
}
(void)({ const Value t135037 = P15_60125; ({ const Value t135038[] = {({ const Value t135039[] = {TX(10683)}; call(G.run2_740, undefined, t135039, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135037, NM(117), SITE(82625), t135038, uint32_t(4)); }); });
(void)({ const Value t135040 = P15_60125; ({ const Value t135041[] = {({ const Value t135042[] = {TX(10684)}; call(G.run2_740, undefined, t135042, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135040, NM(117), SITE(82626), t135041, uint32_t(4)); }); });
Value M7_60130 = ({ const Value t135043[] = {TX(10685)}; call(G.half_737, undefined, t135043, uint32_t(1)); });
(void)({ const Value t135044 = P15_60125; ({ const Value t135045[] = {M7_60130, TX(70)}; invoke(t135044, NM(116), SITE(82627), t135045, uint32_t(2)); }); });
(void)({ const Value t135046 = P15_60125; ({ const Value t135047[] = {M7_60130, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135046, NM(127), SITE(82628), t135047, uint32_t(4)); }); });
(void)({ const Value t135048 = P15_60125; ({ const Value t135049[] = {({ const Value t135050[] = {TX(10686)}; call(G.arch_738, undefined, t135050, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135048, NM(117), SITE(82629), t135049, uint32_t(4)); }); });
(void)({ const Value t135051 = P15_60125; ({ const Value t135052[] = {({ const Value t135053[] = {TX(10687)}; call(G.arch_738, undefined, t135053, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135051, NM(117), SITE(82630), t135052, uint32_t(4)); }); });
{ double y_60136 = 31.0;
for (; (y_60136 < 53.0); (void)(y_60136 = (y_60136 + 1.7))) {
{
double w_60137 = ((y_60136 < 42.0) ? (60.0 - ((y_60136 - 31.0) * 0.42)) : (55.0 - ((y_60136 - 42.0) * 2.1)));
if ((w_60137 > 27.0)) {
(void)({ const Value t135055 = P15_60125; ({ const Value t135056[] = {glue({TX(10688), Value(y_60136), TX(7341), Value(Jround(w_60137))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135055, NM(128), SITE(82631), t135056, uint32_t(4)); }); });
}
}
} }
{ double x_60138 = 29.0;
for (; (x_60138 < 58.0); (void)(x_60138 = (x_60138 + 2.2))) {
(void)({ const Value t135058 = P15_60125; ({ const Value t135059[] = {glue({TX(89), Value(x_60138), TX(10689), Value(Jround(((x_60138 < 44.0) ? 51.0 : (50.0 - ((x_60138 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135058, NM(128), SITE(82632), t135059, uint32_t(4)); }); });
} }
(void)({ const Value t135060 = P15_60125; ({ const Value t135061[] = {TX(10690), ({ const Value t135062[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135062, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135060, NM(133), SITE(82633), t135061, uint32_t(3)); }); });
(void)({ const Value t135063 = P15_60125; ({ const Value t135064[] = {TX(10690), ({ const Value t135065[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135065, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135063, NM(133), SITE(82634), t135064, uint32_t(3)); }); });
(void)({ const Value t135066 = P15_60125; ({ const Value t135067[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135066, NM(136), SITE(82635), t135067, uint32_t(4)); }); });
Value D11_60131 = ({ const Value t135068[] = {TX(10691)}; call(G.half_737, undefined, t135068, uint32_t(1)); });
(void)({ const Value t135069 = P15_60125; ({ const Value t135070[] = {D11_60131, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135069, NM(127), SITE(82636), t135070, uint32_t(4)); }); });
(void)({ const Value t135071 = P15_60125; ({ const Value t135072[] = {({ const Value t135073[] = {TX(10691)}; call(G.half_737, undefined, t135073, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135071, NM(117), SITE(82637), t135072, uint32_t(4)); }); });
for (Walk t135074(listed({Value(18.0), Value(32.0), Value(46.0)})); t135074.next();) { Value x_60139 = t135074.now();
(void)({ const Value t135075 = P15_60125; ({ const Value t135076[] = {glue({TX(89), x_60139, TX(10692), Value((num(x_60139) - 0.6)), TX(1), Value((less(x_60139, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135075, NM(128), SITE(82638), t135076, uint32_t(4)); }); });
}
(void)({ const Value t135077 = P15_60125; ({ const Value t135078[] = {({ const Value t135079[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135079, uint32_t(5)); }), TX(70)}; invoke(t135077, NM(116), SITE(82639), t135078, uint32_t(2)); }); });
(void)({ const Value t135080 = P15_60125; ({ const Value t135081[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135080, NM(153), SITE(82640), t135081, uint32_t(5)); }); });
(void)({ const Value t135082 = P15_60125; ({ const Value t135083[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135082, NM(153), SITE(82641), t135083, uint32_t(5)); }); });
(void)({ const Value t135084 = P15_60125; ({ const Value t135085[] = {({ const Value t135086[] = {TX(10693)}; call(G.half_737, undefined, t135086, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135084, NM(116), SITE(82642), t135085, uint32_t(3)); }); });
(void)({ const Value t135087 = P15_60125; ({ const Value t135088[] = {({ const Value t135089[] = {TX(10694)}; call(G.run2_740, undefined, t135089, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135087, NM(128), SITE(82643), t135088, uint32_t(4)); }); });
return undefined;
}
// N3 35057
Value w9125(const Call& c) { (void)c;     Value v_60552 = c[0]; 
return Value(num(({ const Value t138562 = v_60552; ({ const Value t138563[] = {Value(2.0)}; invoke(t138562, NM(437), SITE(83849), t138563, uint32_t(1)); }); })));
}
// draw 35339
Value w9169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60800 = c[0]; Value L5_60801 = c[1]; Value X_60802 = c[2]; 
const Value t139093 = listOf(({ const Value t139092[] = {P15_60800, L5_60801, X_60802, made(SHAPE(1477), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139092, uint32_t(4)); })); Value x_60803 = element(t139093, 0.0); Value y_60804 = element(t139093, 1.0);
(void)({ const Value t139094[] = {P15_60800, ({ const Value t139095[] = {Value((num(x_60803) * 0.6)), Value(0.0), Value((num(x_60803) * 0.36)), y_60804}; call(G.between_937, undefined, t139095, uint32_t(4)); }), Value(0.0), y_60804, Value(0.07)}; call(G.raise_929, undefined, t139094, uint32_t(5)); });
(void)({ const Value t139096[] = {P15_60800, ({ const Value t139097[] = {Value((num(x_60803) * 0.6)), Value(0.0), Value((num(x_60803) * 0.36)), y_60804}; call(G.two3_935, undefined, t139097, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139096, uint32_t(3)); });
(void)({ const Value t139098[] = {P15_60800, Value((num(x_60803) * 0.3)), Value((num(L5_60801) * 0.36))}; call(G.jets_934, undefined, t139098, uint32_t(3)); });
return undefined;
}
// d 35535
Value f9196(double e_60950, double w_60951, Value k_60952, double o_60953, Value P15_60941, double b_60947, double c2_60948, Value L5_60942, double a2_60946, double y_60944) { Globals& G = *now_; 
return ({ const Value t139449 = P15_60941; ({ const Value t139450[] = {glue({TX(89), ({ const Value t139451[] = {Value((b_60947 - e_60950))}; call(G.N3_922, undefined, t139451, uint32_t(1)); }), TX(6904), ({ const Value t139452[] = {Value(((((b_60947 + c2_60948) / 2.0) + 1.0) - e_60950))}; call(G.N3_922, undefined, t139452, uint32_t(1)); }), TX(1), ({ const Value t139453[] = {Value((num(L5_60942) * 0.45))}; call(G.N3_922, undefined, t139453, uint32_t(1)); }), TX(67), ({ const Value t139454[] = {Value((c2_60948 - e_60950))}; call(G.N3_922, undefined, t139454, uint32_t(1)); }), TX(1), ({ const Value t139455[] = {Value(((num(L5_60942) - 36.0) - e_60950))}; call(G.N3_922, undefined, t139455, uint32_t(1)); }), TX(69), ({ const Value t139456[] = {Value(((a2_60946 - 1.4) - e_60950))}; call(G.N3_922, undefined, t139456, uint32_t(1)); }), TX(1), ({ const Value t139457[] = {Value(((num(L5_60942) - 35.0) - e_60950))}; call(G.N3_922, undefined, t139457, uint32_t(1)); }), TX(69), ({ const Value t139458[] = {Value(((a2_60946 - 2.0) - e_60950))}; call(G.N3_922, undefined, t139458, uint32_t(1)); }), TX(1), ({ const Value t139459[] = {Value(((y_60944 - 2.0) - e_60950))}; call(G.N3_922, undefined, t139459, uint32_t(1)); }), TX(90), ({ const Value t139460[] = {Value((a2_60946 * 0.5))}; call(G.N3_922, undefined, t139460, uint32_t(1)); }), TX(1), ({ const Value t139461[] = {Value((y_60944 - e_60950))}; call(G.N3_922, undefined, t139461, uint32_t(1)); }), TX(160), ({ const Value t139462[] = {Value((y_60944 - e_60950))}; call(G.N3_922, undefined, t139462, uint32_t(1)); })}), Value(w_60951), k_60952, Value(o_60953)}; invoke(t139449, NM(128), SITE(84013), t139450, uint32_t(4)); }); });
}
// draw 35577
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60980 = c[0]; Value L5_60981 = c[1]; Value X_60982 = c[2]; 
const Value t139504 = listOf(({ const Value t139503[] = {P15_60980, L5_60981, X_60982, made(SHAPE(1477), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap_926, undefined, t139503, uint32_t(4)); })); Value x_60983 = element(t139504, 0.0); Value y_60984 = element(t139504, 1.0);
(void)({ const Value t139505[] = {P15_60980, ({ const Value t139506[] = {Value((num(x_60983) * 0.56)), Value(0.0), Value((num(x_60983) * 0.5)), Value((num(y_60984) - 3.0))}; call(G.between_937, undefined, t139506, uint32_t(4)); }), Value(0.0), y_60984, Value(0.08)}; call(G.raise_929, undefined, t139505, uint32_t(5)); });
(void)({ const Value t139507[] = {P15_60980, ({ const Value t139508[] = {Value((num(x_60983) * 0.56)), Value(0.0), Value((num(x_60983) * 0.5)), Value((num(y_60984) - 3.0))}; call(G.two3_935, undefined, t139508, uint32_t(4)); }), Value(0.34)}; call(G.fold_928, undefined, t139507, uint32_t(3)); });
(void)({ const Value t139509[] = {P15_60980, Value((num(x_60983) * 0.34)), Value(14.0)}; call(G.jets_934, undefined, t139509, uint32_t(3)); });
return undefined;
}
// speaker4 37046
Value w9333(const Call& c) { (void)c;     Value D11_61491 = c[0]; Value b_61492 = c[1]; Value h4_61493 = c[2]; Value r4_61494 = c[3]; Value t141502 = c[4]; if (t141502.undef()) t141502 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61495 = t141502; 
(void)({ const Value t141503 = D11_61491; ({ const Value t141504[] = {({ const Value t141505 = D11_61491; ({ const Value t141506[] = {b_61492, h4_61493, r4_61494}; invoke(t141505, NM(15), SITE(84992), t141506, uint32_t(3)); }); }), col_61495}; invoke(t141503, NM(116), SITE(84993), t141504, uint32_t(2)); }); });
(void)({ const Value t141507 = D11_61491; ({ const Value t141508[] = {({ const Value t141509 = D11_61491; ({ const Value t141510[] = {b_61492, h4_61493, r4_61494}; invoke(t141509, NM(15), SITE(84994), t141510, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t141507, NM(48), SITE(84995), t141508, uint32_t(4)); }); });
(void)({ const Value t141511 = D11_61491; ({ const Value t141512[] = {({ const Value t141513 = D11_61491; ({ const Value t141514[] = {b_61492, h4_61493, Value((num(r4_61494) * 0.72))}; invoke(t141513, NM(15), SITE(84996), t141514, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t141511, NM(48), SITE(84997), t141512, uint32_t(4)); }); });
return undefined;
}
// function 37476
Value w9350(const Call& c) { (void)c;     Value r4_61564 = c[0]; Value i_61565 = c[1]; 
return Value(({ Value t141868 = element(r4_61564, 8.0); (num(t141868) / num(element(r4_61564, i_61565))); }));
}
// mark 37654
Value w9389(const Call& c) { (void)c;     Value c2_61689 = c[0]; 
return Value(((((((((less(c2_61689, Value(3633.0), 3) && less(c2_61689, Value(3642.0), 2)) && !equal(c2_61689, Value(3634.0))) && !equal(c2_61689, Value(3635.0))) || (less(c2_61689, Value(3655.0), 3) && less(c2_61689, Value(3662.0), 2))) || (less(c2_61689, Value(6068.0), 3) && less(c2_61689, Value(6099.0), 2))) || (less(c2_61689, Value(4141.0), 3) && less(c2_61689, Value(4144.0), 2))) || ((less(c2_61689, Value(4146.0), 3) && less(c2_61689, Value(4158.0), 2)) && !equal(c2_61689, Value(4152.0)))) || (((less(c2_61689, Value(2364.0), 3) && less(c2_61689, Value(2381.0), 2)) && !equal(c2_61689, Value(2366.0))) && !equal(c2_61689, Value(2368.0)))));
}
// constructor 40057
Value w9557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_62378 = c[0]; 
(void)({ const Value t143130 = w_62378; set(self, NM(4), t143130, SITE(86107)); t143130; });
(void)({ const Value t143131 = construct(global(NM(679), SITE(86108)), nullptr, uint32_t(0)); set(self, NM(1735), t143131, SITE(86109)); t143131; });
(void)({ const Value t143134 = ({ const Value t143133 = ({ Value t143132 = G.WATERS_1174; element(t143132, get(get(w_62378, NM(104), SITE(86110)), NM(80), SITE(86111))); }); truthy(t143133) ? t143133 : Value(object()); }); set(self, NM(1165), t143134, SITE(86112)); t143134; });
return self;
}
// near 40208
Value w9576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62494 = c[0]; Value b_62495 = c[1]; 
return ({ const Value t143363 = ({ const Value t143361 = self; ({ const Value t143362[] = {a2_62494, b_62495}; invoke(t143361, NM(100), SITE(86333), t143362, uint32_t(2)); }); }); ({ const Value t143364[] = {Value(function(w9577, "", 1, {}, 2))}; invoke(t143363, NM(73), SITE(86334), t143364, uint32_t(1)); }); });
}
// function 40788
Value w9613(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_62746 = c.fn->held_()[0]; const double up6_62739 = num(c.fn->held_()[1]);  Value q2_62748 = c[0]; Value e_62749 = c[1]; 
return ({ const Value t144064[] = {element(n3_62746, e_62749), q2_62748, Value(up6_62739)}; call(G.mix3_265, undefined, t144064, uint32_t(3)); });
}
// PX0 40791
Value w9614(const Call& c) { (void)c;     Value K2_62750 = c[0]; Value X_62751 = c[1]; 
return ({ const Value t144065 = K2_62750; ({ const Value t144066[] = {X_62751, Value(54.0)}; invoke(t144065, NM(592), SITE(86791), t144066, uint32_t(2)); }); });
}
// h 42063
Value w9725(const Call& c) { (void)c;     Value o_63397 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63397)) * 0.085)));
}
// function 45322
Value w10000(const Call& c) { (void)c;   const double W9_65030 = num(c.fn->held_()[0]);  Value __65034 = c[0]; Value q2_65035 = c[1]; 
return listed({listed({Value(((-W9_65030) + ((num(q2_65035) * W9_65030) / 16.0))), Value(0.7)}), listed({Value((((-W9_65030) + 0.8) + ((num(q2_65035) * W9_65030) / 16.0))), Value(2.7)})});
}
// function 46261
Value w10085(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_65648 = c.fn->held_()[0];  Value K2_65649 = c[0]; Value n3_65650 = c[1]; Value z_65651 = c[2]; Value i0_65652 = c[3]; Value N8_65653 = c[4]; Value x02_65654 = c[5]; Value dx_65655 = c[6]; Value SP_65656 = c[7]; Value Y_65657 = c[8]; 
(void)({ const Value t152200[] = {K2_65649, n3_65650, z_65651, i0_65652, N8_65653, x02_65654, dx_65655, SP_65656, Y_65657}; call(first4_65648, undefined, t152200, uint32_t(9)); });
Value sd_65658 = get(get(K2_65649, NM(500), SITE(92088)), NM(492), SITE(92089));
if (truthy(({ const Value t152202 = ({ const Value t152201[] = {K2_65649, TX(1946)}; call(G.has3_1403, undefined, t152201, uint32_t(2)); }); !truthy(t152202) ? t152202 : Value((((equal(z_65651, Value(53.0)) || equal(z_65651, Value(68.0))) || equal(z_65651, Value(95.0))) || equal(z_65651, Value(150.0)))); }))) {
for (Walk t152203((equal(z_65651, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_65651, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_65651, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t152203.next();) { const Value t152204 = listOf(t152203.now()); Value zz_65659 = element(t152204, 0.0); Value e_65660 = element(t152204, 1.0);
(void)f512(K2_65649, made(SHAPE(1572), {zz_65659, e_65660, Value(96.0), Value((less(zz_65659, Value(60.0), 0) ? 0.34 : 0.82)), zz_65659, Value(function(w10086, "has", 1, {}, 2)), ({ const Value t152205[] = {((equal(zz_65659, Value(84.0)) || equal(zz_65659, Value(61.0))) ? TX(11732) : TX(2574))}; call(G.fruit_1392, undefined, t152205, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152207 = ({ const Value t152206[] = {K2_65649, TX(11734)}; call(G.has3_1403, undefined, t152206, uint32_t(2)); }); !truthy(t152207) ? t152207 : Value(((equal(z_65651, Value(68.0)) || equal(z_65651, Value(95.0))) || equal(z_65651, Value(150.0)))); }))) {
for (Walk t152208((equal(z_65651, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_65651, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t152208.next();) { Value zz_65662 = t152208.now();
(void)f512(K2_65649, made(SHAPE(1573), {zz_65662, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_65662, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w10087, "has", 1, {}, 2)), G.hops_1393}));
}
}
for (Walk t152209(listed({listed({TX(11735), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(11735), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(11735), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(610), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(610), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(601), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(601), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t152209.next();) { const Value t152210 = listOf(t152209.now()); Value k_65664 = element(t152210, 0.0); Value zr_65665 = element(t152210, 1.0); Value zz_65666 = element(t152210, 2.0); Value G22_65667 = element(t152210, 3.0); Value sh4_65668 = element(t152210, 4.0);
if (truthy(({ const bool t152214 = equal(z_65651, zr_65665); !t152214 ? Value(t152214) : ({ const Value t152213 = element(({ Value t152211 = get(K2_65649, NM(646), SITE(92090)); element(t152211, get(K2_65649, NM(647), SITE(92091))); }), k_65664); truthy(t152213) ? t152213 : element(({ Value t152212 = get(K2_65649, NM(646), SITE(92092)); element(t152212, get(K2_65649, NM(649), SITE(92093))); }), k_65664); }); }))) {
(void)f512(K2_65649, made(SHAPE(1527), {zz_65666, G22_65667, G22_65667, Value(0.0), sh4_65668, Value(function(w10088, "sure", 1, {K2_65649, zz_65666, G22_65667}, 2)), add(Value(60.0), zz_65666), Value(60.0), Value(true), Value(function(w10089, "has", 1, {k_65664}, 2)), ({ const Value t152215[] = {k_65664}; call(G.behind_1400, undefined, t152215, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t152217 = ({ const Value t152216[] = {K2_65649, TX(610)}; call(G.has3_1403, undefined, t152216, uint32_t(2)); }); !truthy(t152217) ? t152217 : Value(equal(z_65651, Value(53.0))); }))) {
(void)f512(K2_65649, made(SHAPE(1574), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w10090, "has", 1, {}, 2)), G.quay_1402}));
}
if (truthy(({ const Value t152219 = ({ const Value t152218[] = {K2_65649, TX(2301)}; call(G.has3_1403, undefined, t152218, uint32_t(2)); }); !truthy(t152219) ? t152219 : Value(equal(z_65651, Value(53.0))); }))) {
(void)f512(K2_65649, made(SHAPE(1574), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w10091, "has", 1, {}, 2)), G.avenue_1394}));
}
if (truthy(({ const Value t152222 = ({ const Value t152221 = ({ const Value t152220[] = {K2_65649, TX(2764)}; call(G.has3_1403, undefined, t152220, uint32_t(2)); }); !truthy(t152221) ? t152221 : Value(less(z_65651, Value(2000.0), 0)); }); !truthy(t152222) ? t152222 : Value(less(z_65651, Value(100.0), 1)); }))) {
{
Value on14_65673 = Value(function(w10092, "on14", 1, {sd_65658, K2_65649}, 2)); Value col_65674 = element(made(SHAPE(509), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_65651);
if (truthy(({ const Value t152223 = col_65674; !truthy(t152223) ? t152223 : Value(f511(K2_65649, z_65651, i0_65652, N8_65653, x02_65654, dx_65655, SP_65656, Y_65657, col_65674, on14_65673, 0.96)); }))) {
{
double m3_65677 = ({ Value t152224 = get(K2_65649, NM(116), SITE(92094)); (num(t152224) / num(add(z_65651, get(K2_65649, NM(587), SITE(92095))))); }); Value seams2_65678 = element(made(SHAPE(509), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_65651);
for (Walk t152225(seams2_65678); t152225.next();) { const Value t152226 = listOf(t152225.now()); Value b_65679 = element(t152226, 0.0); Value q2_65680 = element(t152226, 1.0); Value h4_65681 = element(t152226, 2.0);
{
const Value t152227 = K2_65649; needObject(t152227); Value c2_65682 = get(t152227, NM(186), SITE(92096)); Value l_65683 = Value(array());
{ double i_65685 = 0.0;
for (; less(Value(i_65685), N8_65653, 0); (i_65685 = (i_65685 + 1.0))) {
if (((!truthy(i_65685) || ({ double t152229 = i_65685; (t152229 == (num(N8_65653) - 1.0)); })) || !truthy(double(i32(num(add(i0_65652, Value(i_65685)))) & i32(1.0))))) {
(void)({ const Value t152230 = l_65683; ({ const Value t152231[] = {listed({add(x02_65654, Value((i_65685 * num(SP_65656)))), ({ Value t152234 = element(Y_65657, i_65685); add(t152234, Value((num(add(b_65679, Value((2.2 * num(({ const Value t152232[] = {sd_65658, add(Value(1690.0), b_65679), Value(({ double t152233 = (num(add(i0_65652, Value(i_65685))) * num(dx_65655)); (t152233 / (num(z_65651) * 0.2)); }))}; call(G.noise_269, undefined, t152232, uint32_t(3)); })))))) * m3_65677))); })})}; invoke(t152230, NM(2), SITE(92097), t152231, uint32_t(1)); }); });
}
} }
Value g_65684 = ({ const Value t152235 = c2_65682; ({ const Value t152236[] = {x02_65654, Value(0.0), add(x02_65654, Value(((num(N8_65653) - 1.0) * num(SP_65656)))), Value(0.0)}; invoke(t152235, NM(301), SITE(92098), t152236, uint32_t(4)); }); });
{ double e_65686 = 0.0;
for (; (e_65686 <= 8.0); (e_65686 = (e_65686 + 1.0))) {
(void)({ const Value t152238 = g_65684; ({ const Value t152239[] = {Value((e_65686 / 8.0)), ({ const Value t152240 = K2_65649; ({ const Value t152241[] = {({ const Value t152242 = K2_65649; ({ const Value t152243[] = {z_65651, ({ const Value t152244 = K2_65649; ({ const Value t152245[] = {({ const Value t152246 = get(K2_65649, NM(207), SITE(92099)); ({ const Value t152247[] = {q2_65680}; invoke(t152246, NM(193), SITE(92100), t152247, uint32_t(1)); }); }), Value(0.6)}; invoke(t152244, NM(584), SITE(92101), t152245, uint32_t(2)); }); })}; invoke(t152242, NM(372), SITE(92102), t152243, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t152248[] = {Value(f10092(Value((num(add(i0_65652, Value(({ double t152249 = (e_65686 / 8.0); (t152249 * (num(N8_65653) - 1.0)); })))) * num(dx_65655))), sd_65658, K2_65649))}; call(G.clamp4_264, undefined, t152248, uint32_t(1)); }))))}; invoke(t152240, NM(555), SITE(92103), t152241, uint32_t(2)); }); })}; invoke(t152238, NM(45), SITE(92104), t152239, uint32_t(2)); }); });
} }
(void)({ const Value t152250 = c2_65682; invoke(t152250, NM(119), SITE(92105), nullptr, uint32_t(0)); });
(void)({ const Value t152251 = l_65683; ({ const Value t152252[] = {Value(function(w10094, "", 2, {c2_65682}, 2))}; invoke(t152251, NM(21), SITE(92106), t152252, uint32_t(1)); }); });
for (Walk t152253(({ const Value t152256 = ({ const Value t152255 = l_65683; invoke(t152255, NM(74), SITE(92107), nullptr, uint32_t(0)); }); invoke(t152256, NM(59), SITE(92108), nullptr, uint32_t(0)); })); t152253.next();) { const Value t152254 = listOf(t152253.now()); Value x_65690 = element(t152254, 0.0); Value y_65691 = element(t152254, 1.0);
(void)({ const Value t152257 = c2_65682; ({ const Value t152258[] = {x_65690, add(y_65691, Value((num(h4_65681) * m3_65677)))}; invoke(t152257, NM(276), SITE(92109), t152258, uint32_t(2)); }); });
}
(void)({ const Value t152259 = c2_65682; invoke(t152259, NM(277), SITE(92110), nullptr, uint32_t(0)); });
(void)({ const Value t152260 = g_65684; set(c2_65682, NM(27), t152260, SITE(92111)); t152260; });
(void)({ const Value t152261 = c2_65682; invoke(t152261, NM(204), SITE(92112), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t152262(G.CLIFFS_1389); t152262.next();) { Value k_65692 = t152262.now();
if (truthy(({ const Value t152264 = ({ const Value t152263[] = {K2_65649, k_65692}; call(G.has3_1403, undefined, t152263, uint32_t(2)); }); !truthy(t152264) ? t152264 : element(get(element(G.CLIFFS_1389, k_65692), NM(64), SITE(92113)), z_65651); }))) {
{
Value C7_65693 = element(G.CLIFFS_1389, k_65692);
(void)f509(K2_65649, n3_65650, z_65651, i0_65652, N8_65653, x02_65654, dx_65655, SP_65656, Y_65657, made(SHAPE(1575), {Value(function(w10095, "share", 2, {C7_65693, sd_65658, K2_65649, k_65692}, 2)), element(get(C7_65693, NM(64), SITE(92114)), z_65651), get(C7_65693, NM(178), SITE(92115)), get(C7_65693, NM(588), SITE(92116)), element(get(C7_65693, NM(590), SITE(92117)), z_65651), get(C7_65693, NM(221), SITE(92118))}));
}
}
}
return undefined;
}
// function 46420
Value w10100(const Call& c) { (void)c;   const Value own9_65730 = c.fn->held_()[0];  Value q2_65733 = c[0]; 
return Value(!truthy(({ const Value t152319 = own9_65730; ({ const Value t152320[] = {q2_65733}; invoke(t152319, NM(443), SITE(92149), t152320, uint32_t(1)); }); })));
}
// share 49439
Value w10275(const Call& c) { (void)c;     Value o_66499 = c[0]; 
return Value((equal(get(o_66499, NM(152), SITE(93235)), TX(2164)) ? 0.55 : 1.0));
}
// end 51554
Value w10422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66994 = c[0]; Value st6_66995 = c[1]; 
Value T6_66996 = get(self, NM(790), SITE(94315)); Value q2_66997 = get(self, NM(2202), SITE(94316)); double d_66998 = (num(get(q2_66997, NM(103), SITE(94317))) - num(s2_66994));
if (((d_66998 < (-1000.0)) || (d_66998 > 14000.0))) {
{
(void)({ const Value t155296 = null; set(self, NM(2202), t155296, SITE(94318)); t155296; });
return undefined;
}
}
if (truthy(({ const Value t155298 = ({ const Value t155297 = get(q2_66997, NM(117), SITE(94319)); truthy(t155297) ? t155297 : Value((d_66998 > 950.0)); }); truthy(t155298) ? t155298 : Value((d_66998 < 420.0)); }))) {
{
if ((!truthy(get(q2_66997, NM(117), SITE(94320))) && (d_66998 < 420.0))) {
(void)({ const Value t155299 = null; set(self, NM(2202), t155299, SITE(94321)); t155299; });
}
return undefined;
}
}
(void)({ st6_66995; undefined; });
Value A3_66999 = ({ const Value t155300 = get(T6_66996, NM(4), SITE(94322)); ({ const Value t155301[] = {get(q2_66997, NM(103), SITE(94323))}; invoke(t155300, NM(497), SITE(94324), t155301, uint32_t(1)); }); }); double at19_67000 = (less(get(A3_66999, NM(203), SITE(94326)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_66999, NM(203), SITE(94325)))) * 0.2)));
(void)({ const Value t155302 = Value(array()); set(q2_66997, NM(117), t155302, SITE(94327)); t155302; });
Box* x_67001 = box(get(q2_66997, NM(103), SITE(94328)));
(void)({ const Value t155303 = get(q2_66997, NM(1508), SITE(94329)); ({ const Value t155304[] = {Value(function(w10423, "", 2, {q2_66997, Value(reinterpret_cast<uint64_t>(x_67001), 0), Value(at19_67000), T6_66996}, 2))}; invoke(t155303, NM(21), SITE(94330), t155304, uint32_t(1)); }); });
({ const Value t155305 = get(self, NM(1972), SITE(94331)); const Value t155307 = get(t155305, NM(2202), SITE(94332)); const double t155308 = (num(t155307) + 1.0); set(t155305, NM(2202), Value(t155308), SITE(94333)); t155308; });
return undefined;
}
// stop 52226
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67299 = c[0]; Value ds_67300 = c[1]; Value v_67301 = c[2]; 
Value T6_67302 = get(self, NM(790), SITE(95203));
if (((!truthy(get(T6_67302, NM(732), SITE(95204))) || !truthy(ds_67300)) || less(get(T6_67302, NM(224), SITE(95205)), Value(6.0), 1))) {
return ds_67300;
}
Value room9_67303 = Value(std::fabs(num(ds_67300))); Value who3_67304 = null; Value what_67305 = TX(2);
if (less(ds_67300, Value(0.0), 0)) {
{
Value me_67307 = ({ const Value t156117[] = {T6_67302}; call(G.mine2_1689, undefined, t156117, uint32_t(1)); }); double h4_67308 = ((num(get(T6_67302, NM(85), SITE(95206))) / 2.0) + 0.03); double y02_67309 = ({ Value t156118 = get(me_67307, NM(8), SITE(95207)); (num(t156118) - (std::tan(num(get(me_67307, NM(60), SITE(95208)))) * h4_67308)); });
for (Walk t156119(get(T6_67302, NM(117), SITE(95209))); t156119.next();) { Value o_67310 = t156119.now();
{
if (!({ double t156121 = std::fabs((num(get(o_67310, NM(103), SITE(95210))) - num(s2_67299))); (t156121 < (({ double t156120 = (num(get(o_67310, NM(85), SITE(95211))) / 2.0); (t156120 + (num(get(T6_67302, NM(85), SITE(95212))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t156122(f896(T6_67302, o_67310, G.B_1695)); t156122.next();) { Value b_67311 = t156122.now();
{
double g_67312 = ({ double t156124 = ({ double t156123 = (num(s2_67299) - h4_67308); (t156123 - num(get(b_67311, NM(103), SITE(95213)))); }); (t156124 - num(get(b_67311, NM(140), SITE(95214)))); });
if ((((less(get(b_67311, NM(103), SITE(95215)), s2_67299, 1) || less(Value(g_67312), room9_67303, 1)) || (g_67312 < (-1.2))) || !(({ Value t156128 = ({ Value t156125 = get(me_67307, NM(4), SITE(95216)); add(t156125, get(b_67311, NM(4), SITE(95217))); }); (num(t156128) - std::fabs((num(({ Value t156127 = get(b_67311, NM(8), SITE(95218)); add(t156127, Value(({ double t156126 = std::tan(num(get(b_67311, NM(60), SITE(95219)))); (t156126 * num(get(b_67311, NM(140), SITE(95220)))); }))); })) - y02_67309))); }) > 0.05))) {
continue;
}
(void)(room9_67303 = Value(Jmax(0.0, g_67312)));
(void)(who3_67304 = o_67310);
}
}
}
}
if (truthy(who3_67304)) {
(void)({ const Value t156129 = get(T6_67302, NM(502), SITE(95221)); set(self, NM(1499), t156129, SITE(95222)); t156129; });
}
}
} else {
if (less(v_67301, Value(3.0), 0)) {
{
Value E2_67313 = ({ const Value t156130 = get(T6_67302, NM(1512), SITE(95223)); ({ const Value t156131[] = {s2_67299, add(ds_67300, Value(1.0))}; invoke(t156130, NM(101), SITE(95224), t156131, uint32_t(2)); }); });
if (truthy(({ const Value t156133 = E2_67313; !truthy(t156133) ? t156133 : Value(({ Value t156132 = get(E2_67313, NM(550), SITE(95225)); less(t156132, room9_67303, 0); })); }))) {
{
(void)(room9_67303 = get(E2_67313, NM(550), SITE(95226)));
(void)(what_67305 = get(E2_67313, NM(478), SITE(95227)));
}
}
}
}
}
if ((!truthy(who3_67304) && !truthy(what_67305))) {
return ds_67300;
}
double k_67306 = (std::fabs(num(v_67301)) * 3.6);
if (((k_67306 > 0.7) && !((({ Value t156135 = get(T6_67302, NM(502), SITE(95228)); (num(t156135) - num(({ const Value t156134 = get(self, NM(1286), SITE(95229)); !t156134.none() ? t156134 : Value((-9.0)); }))); }) < 0.8) && ({ Value t156136 = get(T6_67302, NM(502), SITE(95230)); less(t156136, get(self, NM(1286), SITE(95231)), 3); })))) {
{
(void)({ const Value t156137 = made(SHAPE(1640), {Value(k_67306), what_67305, who3_67304}); set(self, NM(1070), t156137, SITE(95232)); t156137; });
if (truthy(who3_67304)) {
{
(void)({ Value t156139 = who3_67304; ({ const Value t156138 = get(T6_67302, NM(502), SITE(95233)); set(t156139, NM(1070), t156138, SITE(95234)); t156138; }); });
({ const Value t156140 = self; const Value t156142 = get(t156140, NM(1972), SITE(95235)); const double t156143 = (num(t156142) + 1.0); set(t156140, NM(1972), Value(t156143), SITE(95236)); t156143; });
}
}
}
}
if ((k_67306 > 0.7)) {
(void)({ const Value t156144 = get(T6_67302, NM(502), SITE(95237)); set(self, NM(1286), t156144, SITE(95238)); t156144; });
}
return Value((Jsign(num(ds_67300)) * num(room9_67303)));
}
// headon 52564
Value w10519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67510 = c[0]; Value z_67511 = c[1]; Value mid6_67512 = c[2]; 
Value T6_67513 = get(self, NM(790), SITE(95635));
if ((!equal(get(self, NM(382), SITE(95636)), o_67510) || ({ Value t156553 = add(z_67511, ({ const Value t156552[] = {o_67510}; call(G.halfOf_1700, undefined, t156552, uint32_t(1)); })); less(t156553, add(mid6_67512, Value(0.25)), 0); }))) {
return Value(false);
}
Value back6_67514 = add(({ double t156563 = Jmin(12.0, ({ double t156558 = Jmax(0.0, ({ double t156556 = ({ Value t156554 = get(o_67510, NM(103), SITE(95637)); (num(t156554) - num(get(T6_67513, NM(103), SITE(95638)))); }); (t156556 + (num(({ Value t156555 = get(o_67510, NM(85), SITE(95639)); add(t156555, get(T6_67513, NM(85), SITE(95640))); })) / 2.0)); })); (t156558 / Jmax(1.0, ({ Value t156557 = get(T6_67513, NM(296), SITE(95641)); (num(t156557) - num(get(o_67510, NM(296), SITE(95642)))); }))); })); add(Value(t156563), ({ const Value t156559 = self; ({ const Value t156560[] = {o_67510, Value((num(z_67511) - num(({ const Value t156561 = self; ({ const Value t156562[] = {o_67510}; invoke(t156561, NM(493), SITE(95643), t156562, uint32_t(1)); }); }))))}; invoke(t156559, NM(2743), SITE(95644), t156560, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t156564 = get(T6_67513, NM(117), SITE(95645)); ({ const Value t156565[] = {Value(function(w10520, "", 1, {o_67510, back6_67514}, 2))}; invoke(t156564, NM(73), SITE(95646), t156565, uint32_t(1)); }); });
}
// dirt 52587
Value w10523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67530 = c[0]; Value t_67531 = c[1]; Value me_67532 = c[2]; Value W9_67533 = c[3]; Value t156589 = c[4]; if (t156589.undef()) t156589 = ({ const Value t156590 = self; ({ const Value t156591[] = {o_67530, t_67531, me_67532, W9_67533}; invoke(t156590, NM(100), SITE(95673), t156591, uint32_t(4)); }); }); Value list5_67534 = t156589; 
Value E2_67535 = ({ const Value t156592 = self; ({ const Value t156593[] = {o_67530, W9_67533}; invoke(t156592, NM(1420), SITE(95674), t156593, uint32_t(2)); }); }); Value h4_67536 = ({ const Value t156594[] = {o_67530}; call(G.halfOf_1700, undefined, t156594, uint32_t(1)); }); Value z0_67537 = ({ const Value t156595 = self; ({ const Value t156596[] = {o_67530}; invoke(t156595, NM(493), SITE(95675), t156596, uint32_t(1)); }); });
Value best2_67538 = null;
for (Walk t156597(listed({Value(1.0), Value((-1.0))})); t156597.next();) { Value side8_67539 = t156597.now();
{
if (truthy(({ const Value t156599 = ({ const Value t156598 = get(E2_67535, NM(763), SITE(95676)); truthy(t156598) ? t156598 : get(self, NM(484), SITE(95677)); }); !truthy(t156599) ? t156599 : Value(!equal(side8_67539, get(o_67530, NM(370), SITE(95678)))); }))) {
continue;
}
Value end2_67540 = ({ const Value t156600 = self; ({ const Value t156601[] = {o_67530, side8_67539}; invoke(t156600, NM(452), SITE(95679), t156601, uint32_t(2)); }); });
for (Walk t156602(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1702)})); t156602.next();) { Value air_67541 = t156602.now();
{
Value want_67542 = (less(side8_67539, Value(0.0), 1) ? Value(((num(get(me_67532, NM(60), SITE(95680))) - num(h4_67536)) - num(air_67541))) : add(add(get(me_67532, NM(129), SITE(95681)), h4_67536), air_67541)); double z_67543 = (less(side8_67539, Value(0.0), 1) ? Jmin(num(want_67542), num(add(get(E2_67535, NM(319), SITE(95682)), h4_67536))) : Jmax(num(want_67542), (num(get(E2_67535, NM(320), SITE(95683))) - num(h4_67536))));
if ((less(side8_67539, Value(0.0), 1) ? less(Value(z_67543), end2_67540, 0) : less(Value(z_67543), end2_67540, 1))) {
continue;
}
Value slack_67544 = ({ const Value t156603 = self; ({ const Value t156604[] = {o_67530, z0_67537, Value(z_67543), h4_67536, list5_67534, Value(Jmin(num(air_67541), G.GAP2_1701))}; invoke(t156603, NM(72), SITE(95684), t156604, uint32_t(6)); }); });
if (truthy(({ const bool t156607 = equal(slack_67544, null); t156607 ? Value(t156607) : ({ const Value t156605 = self; ({ const Value t156606[] = {o_67530, Value(z_67543), get(E2_67535, NM(58), SITE(95685))}; invoke(t156605, NM(3016), SITE(95686), t156606, uint32_t(3)); }); }); }))) {
continue;
}
Value u_67545 = ({ Value t156610 = ({ const Value t156608 = self; ({ const Value t156609[] = {o_67530, Value((z_67543 - num(z0_67537)))}; invoke(t156608, NM(2743), SITE(95687), t156609, uint32_t(2)); }); }); add(t156610, Value((!equal(side8_67539, get(o_67530, NM(370), SITE(95688))) ? 1.0 : 0.0))); });
if ((!truthy(best2_67538) || less(u_67545, get(best2_67538, NM(125), SITE(95689)), 0))) {
(void)(best2_67538 = made(SHAPE(1646), {Value(z_67543), slack_67544, u_67545, Value(true), Value(!equal(side8_67539, get(o_67530, NM(370), SITE(95690)))), get(self, NM(177), SITE(95691))}));
}
break;
}
}
}
}
return best2_67538;
}
// flee 53272
Value w10583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67903 = c[0]; Value r4_67904 = c[1]; Value t_67905 = c[2]; Value why_67906 = c[3]; Value how_67907 = c[4]; 
Value T6_67908 = get(self, NM(790), SITE(96595)); Value S44_67909 = get(self, NM(846), SITE(96596)); bool first4_67910 = ({ Value t157537 = get(o_67903, NM(2987), SITE(96597)); equal(t157537, ({ 0.0; undefined; })); });
if (truthy(get(r4_67904, NM(453), SITE(96598)))) {
{
Value q2_67912 = get(r4_67904, NM(453), SITE(96599)); Value was_67913 = get(q2_67912, NM(2987), SITE(96600));
(void)({ const Value t157538 = ({ 0.0; undefined; }); set(q2_67912, NM(2207), t157538, SITE(96601)); t157538; });
(void)({ const double t157539 = 0.0; set(q2_67912, NM(2984), Value(t157539), SITE(96602)); t157539; });
(void)({ const Value t157542 = ({ const Value t157540 = S44_67909; ({ const Value t157541[] = {q2_67912, get(r4_67904, NM(428), SITE(96603))}; invoke(t157540, NM(2207), SITE(96604), t157541, uint32_t(2)); }); }); set(q2_67912, NM(2987), t157542, SITE(96605)); t157542; });
(void)({ const Value t157543 = get(T6_67908, NM(1049), SITE(96606)); ({ const Value t157544[] = {q2_67912, get(q2_67912, NM(2987), SITE(96607)), Value(1.1), Value(true)}; invoke(t157543, NM(2207), SITE(96608), t157544, uint32_t(4)); }); });
if (truthy(({ const bool t157545 = equal(was_67913, ({ 0.0; undefined; })); t157545 ? Value(t157545) : get(r4_67904, NM(474), SITE(96609)); }))) {
{
({ const Value t157546 = get(self, NM(1972), SITE(96610)); const Value t157547 = (truthy(get(r4_67904, NM(474), SITE(96611))) ? TX(11842) : TX(11843)); const Value t157548 = element(t157546, t157547); const double t157549 = (num(t157548) + 1.0); put(t157546, t157547, Value(t157549)); t157549; });
(void)({ const Value t157550 = self; ({ const Value t157551[] = {q2_67912, Value(G.LONG2_1620), TX(11841), Value(0.15)}; invoke(t157550, NM(2343), SITE(96612), t157551, uint32_t(4)); }); });
}
}
if (truthy(get(r4_67904, NM(474), SITE(96613)))) {
(void)({ const Value t157552 = get(get(r4_67904, NM(474), SITE(96614)), NM(442), SITE(96615)); set(q2_67912, NM(3039), t157552, SITE(96616)); t157552; });
}
(void)({ const Value t157553 = add(get(T6_67908, NM(502), SITE(96617)), Value(1.2)); set(q2_67912, NM(3040), t157553, SITE(96618)); t157553; });
(void)({ Value t157555; t157555 = ({ const Value t157556 = self; const Value t157557 = get(t157556, NM(2089), SITE(96619)); if (t157557.none()) goto L157554; ({ const Value t157558[] = {made(SHAPE(1656), {q2_67912, (truthy(get(r4_67904, NM(474), SITE(96620))) ? Value(9.0) : t_67905), ({ const Value t157559 = get(r4_67904, NM(474), SITE(96621)); truthy(t157559) ? t157559 : made(SHAPE(1657), {get(r4_67904, NM(428), SITE(96622)), Value(false)}); }), (truthy(get(r4_67904, NM(474), SITE(96623))) ? TX(11842) : TX(11843))})}; call(t157557, t157556, t157558, uint32_t(1)); }); }); L157554: t157555; });
}
}
Value l_67911 = ({ const Value t157560 = S44_67909; ({ const Value t157561[] = {o_67903, get(r4_67904, NM(493), SITE(96624))}; invoke(t157560, NM(2207), SITE(96625), t157561, uint32_t(2)); }); });
(void)({ const Value t157562 = ({ 0.0; undefined; }); set(o_67903, NM(2207), t157562, SITE(96626)); t157562; });
(void)({ const double t157563 = 0.0; set(o_67903, NM(2984), Value(t157563), SITE(96627)); t157563; });
(void)({ const Value t157564 = l_67911; set(o_67903, NM(2987), t157564, SITE(96628)); t157564; });
(void)({ const Value t157565 = get(r4_67904, NM(442), SITE(96629)); set(o_67903, NM(3039), t157565, SITE(96630)); t157565; });
(void)({ const Value t157566 = (truthy(get(r4_67904, NM(1286), SITE(96632))) ? get(r4_67904, NM(493), SITE(96631)) : ({ 0.0; undefined; })); set(o_67903, NM(3035), t157566, SITE(96633)); t157566; });
(void)({ const Value t157567 = get(T6_67908, NM(1049), SITE(96634)); ({ const Value t157568[] = {o_67903, l_67911, Value(Jmax(0.7, Jmin(3.0, num(add(t_67905, Value(0.5)))))), Value(true)}; invoke(t157567, NM(2207), SITE(96635), t157568, uint32_t(4)); }); });
if ((((!truthy(get(r4_67904, NM(442), SITE(96636))) && (std::fabs((num(l_67911) - Jround(num(l_67911)))) < 0.2)) && less(l_67911, Value((-0.2)), 1)) && less(l_67911, Value((num(({ const Value t157569[] = {get(o_67903, NM(806), SITE(96637)), get(o_67903, NM(370), SITE(96638))}; call(G.lanesOf_300, undefined, t157569, uint32_t(2)); })) - 0.5)), 0))) {
{
(void)({ const double t157570 = Jround(num(l_67911)); set(o_67903, NM(776), Value(t157570), SITE(96639)); t157570; });
(void)({ const double t157571 = 0.0; set(o_67903, NM(2517), Value(t157571), SITE(96640)); t157571; });
}
}
(void)({ Value t157573; t157573 = ({ const Value t157574 = self; const Value t157575 = get(t157574, NM(2089), SITE(96641)); if (t157575.none()) goto L157572; ({ const Value t157576[] = {made(SHAPE(1656), {o_67903, t_67905, r4_67904, why_67906})}; call(t157575, t157574, t157576, uint32_t(1)); }); }); L157572: t157573; });
if (!first4_67910) {
return undefined;
}
({ const Value t157577 = get(self, NM(1972), SITE(96642)); const Value t157578 = why_67906; const Value t157579 = element(t157577, t157578); const double t157580 = (num(t157579) + 1.0); put(t157577, t157578, Value(t157580)); t157580; });
(void)({ const double t157581 = 1.0; set(self, NM(2437), Value(t157581), SITE(96643)); t157581; });
(void)({ const Value t157582 = why_67906; set(self, NM(1286), t157582, SITE(96644)); t157582; });
if (!equal(how_67907, ({ 0.0; undefined; }))) {
(void)({ const Value t157583 = self; ({ const Value t157584[] = {o_67903, how_67907, TX(11841)}; invoke(t157583, NM(2343), SITE(96645), t157584, uint32_t(3)); }); });
}
return undefined;
}
// add 54311
Value w10664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68337 = c[0]; Value dir_68338 = c[1]; Value p_68339 = c[2]; Value lane3_68340 = c[3]; Value art2_68341 = c[4]; Value who3_68342 = c[5]; Value prep_68343 = c[6]; 
const Value t158983 = listOf(({ const Value t158982 = who3_68342; truthy(t158982) ? t158982 : ({ const Value t158980 = self; ({ const Value t158981[] = {p_68339}; invoke(t158980, NM(1128), SITE(98135), t158981, uint32_t(1)); }); }); })); Value k0_68344 = element(t158983, 0.0); Value f3_68345 = element(t158983, 2.0); Value load_68346 = element(t158983, 3.0); Value own9_68347 = ({ const Value t158985 = ({ const bool t158984 = equal(Value(kindOf(k0_68344)), TX(1960)); !t158984 ? Value(t158984) : art2_68341; }); !truthy(t158985) ? t158985 : element(get(art2_68341, NM(1514), SITE(98136)), k0_68344); }); Value k_68348 = (truthy(own9_68347) ? k0_68344 : (equal(Value(kindOf(k0_68344)), TX(1960)) ? element(G.PLAIN3_1755, k0_68344) : k0_68344)); Value rear2_68349 = (equal(k_68348, TX(176)) ? element(({ const Value t158986[] = {({ const Value t158987 = get(get(self, NM(790), SITE(98137)), NM(3072), SITE(98138)); truthy(t158987) ? t158987 : G.TRAILERS_1767; }), ({ const Value t158988 = self; invoke(t158988, NM(1383), SITE(98139), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t158986, uint32_t(2)); }), 0.0) : (equal(k_68348, TX(185)) ? ({ Value t158990 = listed({TX(187), TX(11847), TX(186), TX(11848)}); element(t158990, double(i32((num(({ const Value t158989 = self; invoke(t158989, NM(1383), SITE(98140), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0))); }) : (equal(k_68348, TX(175)) ? ({ const Value t158991[] = {get(self, NM(4), SITE(98141)), s2_68337}; call(G.tukAt_993, undefined, t158991, uint32_t(2)); }) : TX(2)))); Value len3_68350 = (truthy(own9_68347) ? lengthOf(own9_68347, SITE(98142)) : get(f852(k_68348, rear2_68349), NM(85), SITE(98143))); bool slow5_68351 = ((equal(k_68348, TX(2164)) || equal(k_68348, TX(180))) || equal(k_68348, TX(179))); bool lit8_68352 = less(get(self, NM(65), SITE(98144)), Value(0.3), 1); bool wet7_68353 = (less(get(p_68339, NM(489), SITE(98145)), Value(0.3), 1) || less(get(p_68339, NM(490), SITE(98146)), Value(2.0), 0)); bool moto2_68354 = equal(get(p_68339, NM(695), SITE(98147)), TX(621)); Value q__68355 = ({ const Value t158992 = get(self, NM(4), SITE(98148)); ({ const Value t158993[] = {s2_68337}; invoke(t158992, NM(497), SITE(98149), t158993, uint32_t(1)); }); }); Value N8_68356 = ({ const Value t158994[] = {q__68355, dir_68338}; call(G.lanesOf_300, undefined, t158994, uint32_t(2)); });
if (truthy(({ const Value t159002 = ({ const Value t158999 = ({ const Value t158995 = G.FARM2_1752; ({ const Value t158996[] = {k_68348}; invoke(t158995, NM(84), SITE(98150), t158996, uint32_t(1)); }); }); !truthy(t158999) ? t158999 : ({ const Value t158997 = self; ({ const Value t158998[] = {s2_68337, dir_68338}; invoke(t158997, NM(3073), SITE(98151), t158998, uint32_t(2)); }); }); }); !truthy(t159002) ? t159002 : Value(({ Value t159001 = ({ const Value t159000 = self; invoke(t159000, NM(1383), SITE(98152), nullptr, uint32_t(0)); }); less(t159001, Value(G.TWOS_1754), 1); })); }))) {
return null;
}
if (((slow5_68351 && moto2_68354) || (equal(k_68348, TX(2164)) && (wet7_68353 || (lit8_68352 && less(({ const Value t159003 = self; invoke(t159003, NM(1383), SITE(98153), nullptr, uint32_t(0)); }), Value(0.8), 0)))))) {
return null;
}
Value c2_68357 = get(get(self, NM(790), SITE(98154)), NM(193), SITE(98155)); Value q0_68358 = ({ const Value t159007 = ({ Value t159005; t159005 = ({ const Value t159006 = get(get(self, NM(790), SITE(98156)), NM(1223), SITE(98157)); if (t159006.none()) goto L159004; element(t159006, k_68348); }); L159004: t159005; }); truthy(t159007) ? t159007 : element(G.COAT_1631, k_68348); }); Value paint4_68359 = (truthy(({ const Value t159013 = global(NM(122), SITE(98162)); ({ const Value t159014[] = {q0_68358}; invoke(t159013, NM(785), SITE(98163), t159014, uint32_t(1)); }); })) ? element(q0_68358, double(i32(({ Value t159009 = ({ const Value t159008 = self; invoke(t159008, NM(1383), SITE(98158), nullptr, uint32_t(0)); }); (num(t159009) * num(lengthOf(q0_68358, SITE(98159)))); })) | i32(0.0))) : ({ const Value t159012 = q0_68358; truthy(t159012) ? t159012 : element(c2_68357, double(i32(({ Value t159011 = ({ const Value t159010 = self; invoke(t159010, NM(1383), SITE(98160), nullptr, uint32_t(0)); }); (num(t159011) * num(lengthOf(c2_68357, SITE(98161)))); })) | i32(0.0))); })); Value o_68360 = made(SHAPE(1663), {k_68348, rear2_68349, Value(!!truthy(own9_68347)), dir_68338, s2_68337, len3_68350, Value((num(f3_68345) * (1.0 + ((slow5_68351 ? 0.1 : 0.13) * (num(({ const Value t159015 = self; invoke(t159015, NM(1383), SITE(98164), nullptr, uint32_t(0)); })) - 0.5))))), Value(0.0), lane3_68340, paint4_68359, (equal(k_68348, TX(185)) ? TX(706) : element(c2_68357, double(i32(({ Value t159017 = ({ const Value t159016 = self; invoke(t159016, NM(1383), SITE(98165), nullptr, uint32_t(0)); }); (num(t159017) * num(lengthOf(c2_68357, SITE(98166)))); })) | i32(0.0)))), (truthy(({ const Value t159022 = ({ const Value t159020 = ({ const Value t159018 = G.CAMP_1630; ({ const Value t159019[] = {k_68348}; invoke(t159018, NM(84), SITE(98167), t159019, uint32_t(1)); }); }); !truthy(t159020) ? t159020 : get(get(self, NM(790), SITE(98168)), NM(354), SITE(98169)); }); !truthy(t159022) ? t159022 : Value(less(({ const Value t159021 = self; invoke(t159021, NM(1383), SITE(98170), nullptr, uint32_t(0)); }), Value(0.45), 0)); })) ? TX(11849) : null), ({ const Value t159023 = G.CAMP_1630; ({ const Value t159024[] = {k_68348}; invoke(t159023, NM(84), SITE(98171), t159024, uint32_t(1)); }); }), Value(0.0), TX(2), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((num(({ const Value t159025 = self; invoke(t159025, NM(1383), SITE(98172), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(98173)), Value(0.0), null, Value(false), Value(false), Value(0.0), Value((num(({ const Value t159026 = self; invoke(t159026, NM(1383), SITE(98174), nullptr, uint32_t(0)); })) * 0.3)), Value(9.0), ({ 0.0; undefined; }), q__68355, Value(0.0)});
(void)({ Value t159027 = get(self, NM(790), SITE(98175)); f882(o_68360, k0_68344, t159027, get(self, NM(374), SITE(98176))); });
(void)({ const Value t159029 = ({ const Value t159028 = element(G.VOICE_1634, k0_68344); truthy(t159028) ? t159028 : Value(0.0); }); set(o_68360, NM(1473), t159029, SITE(98177)); t159029; });
if (truthy(prep_68343)) {
(void)({ const Value t159030[] = {o_68360}; call(prep_68343, undefined, t159030, uint32_t(1)); });
} else {
if (truthy(({ const Value t159031 = self; ({ const Value t159032[] = {o_68360}; invoke(t159031, NM(2899), SITE(98178), t159032, uint32_t(1)); }); }))) {
{
{ double n3_68362 = 0.0;
for (; truthy(({ const bool t159036 = ((n3_68362 < 6.0) && !truthy(own9_68347)); !t159036 ? Value(t159036) : ({ const Value t159034 = self; ({ const Value t159035[] = {o_68360}; invoke(t159034, NM(2899), SITE(98179), t159035, uint32_t(1)); }); }); })); (n3_68362 = (n3_68362 + 1.0))) {
(void)({ const Value t159044 = ({ Value t159043 = (truthy(({ const Value t159037 = global(NM(122), SITE(98180)); ({ const Value t159038[] = {q0_68358}; invoke(t159037, NM(785), SITE(98181), t159038, uint32_t(1)); }); })) ? q0_68358 : c2_68357); element(t159043, double(i32(({ Value t159042 = ({ const Value t159039 = self; invoke(t159039, NM(1383), SITE(98182), nullptr, uint32_t(0)); }); (num(t159042) * num(lengthOf((truthy(({ const Value t159040 = global(NM(122), SITE(98183)); ({ const Value t159041[] = {q0_68358}; invoke(t159040, NM(785), SITE(98184), t159041, uint32_t(1)); }); })) ? q0_68358 : c2_68357), SITE(98185)))); })) | i32(0.0))); }); set(o_68360, NM(193), t159044, SITE(98186)); t159044; });
} }
if (truthy(({ const Value t159048 = ({ const Value t159045 = own9_68347; truthy(t159045) ? t159045 : Value(less(len3_68350, Value(5.6), 1)); }); !truthy(t159048) ? t159048 : ({ const Value t159046 = self; ({ const Value t159047[] = {o_68360}; invoke(t159046, NM(2899), SITE(98187), t159047, uint32_t(1)); }); }); }))) {
return null;
}
}
}
}
Value L5_68361 = ({ const Value t159054 = load_68346; truthy(t159054) ? t159054 : (equal(Value(kindOf(get(get(self, NM(790), SITE(98193)), NM(1560), SITE(98194)))), TX(543)) ? ({ const Value t159049 = get(self, NM(790), SITE(98188)); ({ const Value t159050[] = {k_68348, get(self, NM(219), SITE(98189))}; invoke(t159049, NM(1560), SITE(98190), t159050, uint32_t(2)); }); }) : ({ Value t159052; t159052 = ({ const Value t159053 = get(get(self, NM(790), SITE(98191)), NM(1560), SITE(98192)); if (t159053.none()) goto L159051; element(t159053, k_68348); }); L159051: t159052; })); });
if (truthy(({ const Value t159057 = L5_68361; !truthy(t159057) ? t159057 : Value(({ Value t159056 = ({ const Value t159055 = self; invoke(t159055, NM(1383), SITE(98195), nullptr, uint32_t(0)); }); less(t159056, element(L5_68361, 1.0), 0); })); }))) {
(void)({ const Value t159060 = element(({ const Value t159058[] = {element(L5_68361, 0.0), ({ const Value t159059 = self; invoke(t159059, NM(1383), SITE(98196), nullptr, uint32_t(0)); })}; call(G.pick2_1608, undefined, t159058, uint32_t(2)); }), 0.0); set(o_68360, NM(818), t159060, SITE(98197)); t159060; });
}
(void)({ const Value t159063 = ({ const Value t159061 = self; ({ const Value t159062[] = {o_68360, s2_68337}; invoke(t159061, NM(3004), SITE(98198), t159062, uint32_t(2)); }); }); set(o_68360, NM(296), t159063, SITE(98199)); t159063; });
for (Walk t159064(({ const Value t159068 = ({ Value t159066; t159066 = ({ const Value t159067 = get(self, NM(98), SITE(98200)); if (t159067.none()) goto L159065; get(t159067, NM(117), SITE(98201)); }); L159065: t159066; }); truthy(t159068) ? t159068 : Value(array()); })); t159064.next();) { Value i_68363 = t159064.now();
{
double x_68364 = ((num(get(i_68363, NM(103), SITE(98202))) - num(s2_68337)) * num(dir_68338));
if (truthy(({ const bool t159075 = ((x_68364 > 0.0) && (x_68364 < ((({ Value t159069 = get(o_68360, NM(296), SITE(98203)); (num(t159069) * num(get(o_68360, NM(296), SITE(98204)))); }) / 4.0) + 25.0))); !t159075 ? Value(t159075) : ({ Value t159071; t159071 = ({ const Value t159074 = ({ const Value t159072 = get(get(self, NM(98), SITE(98205)), NM(735), SITE(98206)); ({ const Value t159073[] = {get(i_68363, NM(103), SITE(98207))}; invoke(t159072, NM(75), SITE(98208), t159073, uint32_t(1)); }); }); if (t159074.none()) goto L159070; get(t159074, NM(24), SITE(98209)); }); L159070: t159071; }); }))) {
return null;
}
}
}
if ((((less(N8_68356, Value(2.0), 1) && !truthy(lane3_68340)) && !truthy(get(o_68360, NM(834), SITE(98210)))) && less(({ const Value t159076 = self; invoke(t159076, NM(1383), SITE(98211), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
(void)({ const Value t159077 = (lane3_68340 = Value(1.0)); set(o_68360, NM(776), t159077, SITE(98212)); t159077; });
}
if (less(lane3_68340, N8_68356, 3)) {
(void)({ const Value t159078 = (lane3_68340 = Value((num(N8_68356) - 1.0))); set(o_68360, NM(776), t159078, SITE(98213)); t159078; });
}
(void)({ const Value t159081 = ({ const Value t159079 = self; ({ const Value t159080[] = {o_68360, lane3_68340, q__68355}; invoke(t159079, NM(715), SITE(98214), t159080, uint32_t(3)); }); }); set(o_68360, NM(81), t159081, SITE(98215)); t159081; });
(void)({ const Value t159082 = get(o_68360, NM(296), SITE(98216)); set(o_68360, NM(2526), t159082, SITE(98217)); t159082; });
if (!truthy(({ const Value t159083 = self; ({ const Value t159084[] = {o_68360}; invoke(t159083, NM(3006), SITE(98218), t159084, uint32_t(1)); }); }))) {
{
if (truthy(({ const bool t159085 = less(N8_68356, Value(2.0), 0); t159085 ? Value(t159085) : lane3_68340; }))) {
return null;
}
(void)({ const double t159086 = 1.0; set(o_68360, NM(776), Value(t159086), SITE(98219)); t159086; });
(void)({ const Value t159089 = ({ const Value t159087 = self; ({ const Value t159088[] = {o_68360, Value(1.0), q__68355}; invoke(t159087, NM(715), SITE(98220), t159088, uint32_t(3)); }); }); set(o_68360, NM(81), t159089, SITE(98221)); t159089; });
if (!truthy(({ const Value t159090 = self; ({ const Value t159091[] = {o_68360}; invoke(t159090, NM(3006), SITE(98222), t159091, uint32_t(1)); }); }))) {
return null;
}
}
}
if (equal(k_68348, TX(1614))) {
{
(void)({ const Value t159096 = ({ const Value t159095 = ({ const Value t159092[] = {o_68360, get(self, NM(117), SITE(98223))}; call(G.again2_396, undefined, t159092, uint32_t(2)); }); truthy(t159095) ? t159095 : ({ const Value t159093[] = {o_68360, ({ const Value t159094 = get(p_68339, NM(487), SITE(98224)); truthy(t159094) ? t159094 : Value(equal(get(p_68339, NM(695), SITE(98225)), TX(492))); })}; call(G.stray_395, undefined, t159093, uint32_t(2)); }); }); set(o_68360, NM(1685), t159096, SITE(98226)); t159096; });
(void)({ const Value t159101 = ({ const Value t159100 = ({ const bool t159098 = equal(get(get(get(self, NM(4), SITE(98227)), NM(104), SITE(98228)), NM(80), SITE(98229)), TX(509)); !t159098 ? Value(t159098) : ({ const Value t159097[] = {o_68360}; call(G.straw_397, undefined, t159097, uint32_t(1)); }); }); !truthy(t159100) ? t159100 : Value(equal(({ const Value t159099[] = {get(self, NM(4), SITE(98230)), s2_68337}; call(G.peopleAt_991, undefined, t159099, uint32_t(2)); }), TX(1273))); }); set(o_68360, NM(297), t159101, SITE(98231)); t159101; });
}
}
if (truthy(({ const Value t159102 = G.FARM2_1752; ({ const Value t159103[] = {k_68348}; invoke(t159102, NM(84), SITE(98232), t159103, uint32_t(1)); }); }))) {
(void)({ Value t159105 = get(self, NM(1558), SITE(98233)); ({ const Value t159104 = s2_68337; put(t159105, Value((less(dir_68338, Value(0.0), 1) ? 0.0 : 1.0)), t159104); t159104; }); });
}
(void)({ const Value t159106 = get(self, NM(117), SITE(98234)); ({ const Value t159107[] = {o_68360}; invoke(t159106, NM(2), SITE(98235), t159107, uint32_t(1)); }); });
return o_68360;
}
// function 54749
Value w10703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_68553 = c[0]; 
return Value((((((less(get(o_68553, NM(370), SITE(98987)), Value(0.0), 1) && !truthy(get(o_68553, NM(780), SITE(98988)))) && less(get(o_68553, NM(81), SITE(98989)), Value(0.6), 0)) && ({ Value t159700 = get(o_68553, NM(103), SITE(98990)); less(t159700, get(self, NM(103), SITE(98991)), 1); })) && ({ Value t159701 = get(self, NM(296), SITE(98992)); less(t159701, add(get(o_68553, NM(296), SITE(98993)), Value(0.5)), 1); })) && (({ double t159704 = ({ Value t159702 = get(o_68553, NM(103), SITE(98994)); (num(t159702) - num(get(self, NM(103), SITE(98995)))); }); (t159704 / ({ Value t159703 = get(self, NM(296), SITE(98996)); (num(t159703) - num(get(o_68553, NM(296), SITE(98997)))); })); }) < 9.0)));
}
// function 56194
Value w10796(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69076 = c.fn->held_()[0]; const Value j_69021 = c.fn->held_()[1]; Box* i_69080 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69081 = c[0]; 
return ({ const Value t161362[] = {get(self, NM(492), SITE(100853)), add(Value(({ double t161363 = (G.SALT_1818 + 100.0); (t161363 + (num(e_69076) * 12.0)); })), q2_69081), j_69021, i_69080->v}; call(G.hash_268, undefined, t161362, uint32_t(4)); });
}
// soft42 56226
Value f10802(Value h4_69115, double r4_69116, double long4_69117) { 
double a2_69118 = (less(({ const Value t161394[] = {Value(20.0)}; call(h4_69115, undefined, t161394, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69119 = (less(({ const Value t161395[] = {Value(21.0)}; call(h4_69115, undefined, t161395, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69116 * 0.74)), Value(((r4_69116 * 0.74) * long4_69117)), Value(((a2_69118 * r4_69116) * (0.3 + (0.3 * num(({ const Value t161396[] = {Value(22.0)}; call(h4_69115, undefined, t161396, uint32_t(1)); })))))), Value((((b_69119 * r4_69116) * long4_69117) * (0.42 + (0.2 * num(({ const Value t161397[] = {Value(23.0)}; call(h4_69115, undefined, t161397, uint32_t(1)); })))))), Value((r4_69116 * (0.42 + (0.2 * num(({ const Value t161398[] = {Value(24.0)}; call(h4_69115, undefined, t161398, uint32_t(1)); })))))), Value(((r4_69116 * long4_69117) * (0.36 + (0.2 * num(({ const Value t161399[] = {Value(25.0)}; call(h4_69115, undefined, t161399, uint32_t(1)); })))))), Value((((-a2_69118) * r4_69116) * (0.35 + (0.3 * num(({ const Value t161400[] = {Value(26.0)}; call(h4_69115, undefined, t161400, uint32_t(1)); })))))), Value(((((-b_69119) * r4_69116) * long4_69117) * (0.4 + (0.25 * num(({ const Value t161401[] = {Value(27.0)}; call(h4_69115, undefined, t161401, uint32_t(1)); })))))), Value((r4_69116 * (0.36 + (0.22 * num(({ const Value t161402[] = {Value(28.0)}; call(h4_69115, undefined, t161402, uint32_t(1)); })))))), Value(((r4_69116 * long4_69117) * (0.34 + (0.2 * num(({ const Value t161403[] = {Value(29.0)}; call(h4_69115, undefined, t161403, uint32_t(1)); })))))), Value((((a2_69118 * r4_69116) * 0.2) * num(({ const Value t161404[] = {Value(30.0)}; call(h4_69115, undefined, t161404, uint32_t(1)); })))), Value(((((-b_69119) * r4_69116) * long4_69117) * (0.75 + (0.15 * num(({ const Value t161405[] = {Value(31.0)}; call(h4_69115, undefined, t161405, uint32_t(1)); })))))), Value((r4_69116 * 0.3)), Value(((r4_69116 * long4_69117) * 0.26))});
}
// ground 56626
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value t_69513 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t162069[] = {Value((num(t_69513) * 0.6))}; call(G.sin3_1842, undefined, t162069, uint32_t(1)); }))))});
}
// fiddle 56654
Value w10913(const Call& c) { Globals& G = *now_; (void)c;     Value t_69531 = c[0]; 
return made(SHAPE(1713), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t162107[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162107, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t162108[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162108, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t162109[] = {Value((num(t_69531) * 4.0))}; call(G.sin3_1842, undefined, t162109, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t162110[] = {Value(0.0), ({ const Value t162111[] = {Value((num(t_69531) * 8.0))}; call(G.sin3_1842, undefined, t162111, uint32_t(1)); })}; call(G.max3_1845, undefined, t162110, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// hug 56701
Value w10948(const Call& c) { Globals& G = *now_; (void)c;     Value t_69565 = c[0]; 
return made(SHAPE(714), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t162163[] = {Value((num(t_69565) * 5.0))}; call(G.sin3_1842, undefined, t162163, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// B_ 59093
Value w11015(const Call& c) { (void)c;     Value b_69744 = c[0]; Value h4_69745 = c[1]; Value hf_69746 = c[2]; Value n3_69747 = c[3]; Value bill_69748 = c[4]; Value leg3_69749 = c[5]; Value tail4_69750 = c[6]; Value span7_69751 = c[7]; Value chord_69752 = c[8]; Value hz_69753 = c[9]; Value cols3_69754 = c[10]; Value o_69755 = c[11]; 
return ({ Obj* t162470 = object(13); t162470->put(NM(129), b_69744); t162470->put(NM(140), h4_69745); t162470->put(NM(1036), hf_69746); t162470->put(NM(126), n3_69747); t162470->put(NM(1037), bill_69748); t162470->put(NM(407), leg3_69749); t162470->put(NM(394), tail4_69750); t162470->put(NM(527), span7_69751); t162470->put(NM(1045), chord_69752); t162470->put(NM(2690), hz_69753); t162470->put(NM(1032), cols3_69754); t162470->put(NM(681), Value((num(element(leg3_69749, 1.0)) * 1.1))); copyInto(t162470, o_69755); Value{t162470}; });
}
// up 60921
Value w11080(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70023 = c.fn->held_()[0]; const Value A3_70021 = c.fn->held_()[1]; const Value r4_70024 = c.fn->held_()[2]; const Value B14_70022 = c.fn->held_()[3];  Value X_70025 = c[0]; 
return ({ const Value t162923[] = {({ const Value t162924[] = {Value((({ double t162925 = (truthy(l_70023) ? (num(X_70025) - num(A3_70021)) : 99.0); Jmin(t162925, (truthy(r4_70024) ? (num(B14_70022) - num(X_70025)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t162924, uint32_t(1)); })}; call(G.S2_266, undefined, t162923, uint32_t(1)); });
}
// function 61089
Value w11115(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70146 = c.fn->held_()[0];  Value q2_70147 = c[0]; 
bool fuel2_70148 = equal(get(i_70146, NM(83), SITE(101629)), TX(54));
return made(SHAPE(1744), {q2_70147, Value(({ double t163239 = ({ Value t163237 = ({ const Value t163234[] = {q2_70147}; call(G.verge_2011, undefined, t163234, uint32_t(1)); }); (num(t163237) - (fuel2_70148 ? (5.4 * num(({ const Value t163235[] = {Value((66.0 - num(({ const Value t163236[] = {q2_70147}; call(G.abs5_1992, undefined, t163236, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t163235, uint32_t(3)); }))) : 0.0)); }); (t163239 - ((fuel2_70148 && less(({ const Value t163238[] = {q2_70147}; call(G.abs5_1992, undefined, t163238, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// function 61405
Value w11151(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G22_70262 = c.fn->held_()[0];  Value x_70266 = c[0]; 
return Value((((less(x_70266, Value((num(element(G22_70262, 0.0)) - 0.3)), 0) || less(x_70266, add(element(G22_70262, 1.0), Value(0.3)), 1)) && less(x_70266, add(get(get(self, NM(2431), SITE(101835)), NM(60), SITE(101836)), Value(0.2)), 1)) && less(x_70266, Value((num(get(get(self, NM(2431), SITE(101837)), NM(129), SITE(101838))) - 0.2)), 0)));
}
// bikeRow 61927
Value w11187(const Call& c) { (void)c;     Value B14_70372 = c[0]; Value T6_70373 = c[1]; Value x_70374 = c[2]; Value n3_70375 = c[3]; 
{ double e_70376 = 0.0;
for (; less(Value(e_70376), n3_70375, 0); (e_70376 = (e_70376 + 1.0))) {
{
Value u_70377 = add(x_70374, Value((e_70376 * 1.05))); Value q2_70378 = ({ Value t163931 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t163931, Jmod(e_70376, 3.0)); });
for (Walk t163932(listed({Value(0.0), Value(0.82)})); t163932.next();) { Value v_70379 = t163932.now();
(void)({ const Value t163933 = B14_70372; ({ const Value t163934[] = {add(u_70377, v_70379), Value(0.3), Value(0.3), ({ const Value t163935 = T6_70373; ({ const Value t163936[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t163935, NM(876), SITE(102222), t163936, uint32_t(1)); }); })}; invoke(t163933, NM(349), SITE(102223), t163934, uint32_t(4)); }); });
}
(void)({ const Value t163937 = B14_70372; ({ const Value t163938[] = {listed({listed({add(u_70377, Value(0.1)), Value(0.5)}), listed({add(u_70377, Value(0.2)), Value(0.85)}), listed({add(u_70377, Value(0.62)), Value(0.8)}), listed({add(u_70377, Value(0.78)), Value(0.5)})}), ({ const Value t163939 = T6_70373; ({ const Value t163940[] = {q2_70378}; invoke(t163939, NM(876), SITE(102224), t163940, uint32_t(1)); }); })}; invoke(t163937, NM(581), SITE(102225), t163938, uint32_t(2)); }); });
(void)({ const Value t163941 = B14_70372; ({ const Value t163942[] = {listed({listed({listed({add(u_70377, Value(0.7)), Value(0.4)}), listed({add(u_70377, Value(0.5)), Value(1.12)}), listed({add(u_70377, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t163941, NM(210), SITE(102226), t163942, uint32_t(4)); }); });
}
} }
return undefined;
}
// past 63049
bool f11277(Value q2_70861, Value hit3_70832, Value g_70811) { 
return (!truthy(get(q2_70861, NM(1070), SITE(103460))) || ({ Value t165687 = get(q2_70861, NM(735), SITE(103461)); less(t165687, Value(({ double t165686 = ({ double t165685 = (truthy(hit3_70832) ? ({ Value t165684 = ({ Value t165683 = get(get(hit3_70832, NM(476), SITE(103462)), NM(7), SITE(103463)); add(t165683, get(get(hit3_70832, NM(476), SITE(103464)), NM(60), SITE(103465))); }); (num(t165684) - num(get(g_70811, NM(103), SITE(103466)))); }) : 5.0); (t165685 + (num(get(g_70811, NM(85), SITE(103467))) / 2.0)); }); (t165686 + (truthy(get(get(q2_70861, NM(1070), SITE(103468)), NM(621), SITE(103469))) ? 4.0 : 1.0)); })), 1); }));
}
// function 66328
Value w11357(const Call& c) { (void)c;   const Value S44_71102 = c.fn->held_()[0];  Value g_71103 = c[0]; 
return ({ const Value t166575 = get(g_71103, NM(1585), SITE(104153)); !truthy(t166575) ? t166575 : Value(({ Value t166574 = get(g_71103, NM(103), SITE(104154)); less(t166574, get(get(S44_71102, NM(1136), SITE(104155)), NM(103), SITE(104156)), 1); })); });
}
// function 68433
Value w11425(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0]; const Value n3_71307 = c.fn->held_()[1]; const bool walks2_71306 = truthy(c.fn->held_()[2]);  Value b_71315 = c[0]; Value i_71316 = c[1]; 
return ({ const Value t168046 = Value(function(w11426, "", 0, {S44_71303, i_71316, n3_71307, Value(walks2_71306), b_71315}, 0)); call(t168046, undefined, nullptr, uint32_t(0)); });
}
// constructor 69422
Value w11472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71441 = c[0]; Value o_71442 = c[1]; Value x_71443 = c[2]; Value z_71444 = c[3]; 
(void)({ const Value t168709 = global(NM(50), SITE(105680)); ({ const Value t168710[] = {self, made(SHAPE(1770), {S44_71441, x_71443, z_71444, Value(1.0), TX(500), Value(0.0), Value(({ const Value t168711 = get(S44_71441, NM(1083), SITE(105681)); const Value t168713 = get(t168711, NM(3131), SITE(105682)); const double t168714 = (num(t168713) + 1.0); set(t168711, NM(3131), Value(t168714), SITE(105683)); t168714; }))}), o_71442}; invoke(t168709, NM(55), SITE(105684), t168710, uint32_t(3)); }); });
return self;
}
// function 69860
Value w11516(const Call& c) { (void)c;     Value q2_71617 = c[0]; 
return Value(!truthy(get(q2_71617, NM(1072), SITE(106178))));
}
// function 70263
Value w11575(const Call& c) { (void)c;     Value S44_71778 = c[0]; 
return get(S44_71778, NM(62), SITE(106789));
}
// function 70468
Value w11627(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_71958 = c.fn->held_()[0]; const Value a2_71962 = c.fn->held_()[1]; const Value x_71965 = c.fn->held_()[2]; const Value y_71966 = c.fn->held_()[3]; const double m3_71964 = num(c.fn->held_()[4]);   
return f1916(({ Obj* t170383 = object(2); copyInto(t170383, K2_71958); t170383->put(NM(1083), self); Value{t170383}; }), a2_71962, x_71965, y_71966, m3_71964);
}
// step 71020
Value w11712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_72546 = c[0]; 
double dt_72547 = (({ Value t171196 = get(self, NM(502), SITE(107644)); equal(t171196, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t171195 = get(st6_72546, NM(502), SITE(107642)); (num(t171195) - num(get(self, NM(502), SITE(107643)))); })); bool jump_72548 = (((({ Value t171197 = get(self, NM(502), SITE(107645)); equal(t171197, ({ 0.0; undefined; })); }) || (dt_72547 < 0.0)) || (dt_72547 > 2.0)) || ({ double t171200 = std::fabs(({ double t171199 = ({ Value t171198 = get(st6_72546, NM(103), SITE(107646)); (num(t171198) - num(get(self, NM(103), SITE(107647)))); }); (t171199 - (num(get(st6_72546, NM(296), SITE(107648))) * dt_72547)); })); (t171200 > (60.0 + std::fabs(num(get(st6_72546, NM(296), SITE(107649)))))); }));
(void)({ const Value t171201 = get(st6_72546, NM(502), SITE(107650)); set(self, NM(502), t171201, SITE(107651)); t171201; });
(void)({ const Value t171202 = get(st6_72546, NM(103), SITE(107652)); set(self, NM(103), t171202, SITE(107653)); t171202; });
if (jump_72548) {
{
(void)({ const double t171203 = 0.0; set(get(self, NM(117), SITE(107654)), NM(82), Value(t171203), SITE(107655)); t171203; });
(void)({ const double t171205 = Jmod(std::fabs(({ double t171204 = (Jround(num(get(st6_72546, NM(103), SITE(107656)))) * 13.0); (t171204 + Jround(num(get(st6_72546, NM(502), SITE(107657))))); })), 1000000.0); set(self, NM(126), Value(t171205), SITE(107658)); t171205; });
(void)({ const double t171207 = (4.0 * num(({ const Value t171206 = self; invoke(t171206, NM(1383), SITE(107659), nullptr, uint32_t(0)); }))); set(self, NM(1069), Value(t171207), SITE(107660)); t171207; });
if (less(({ const Value t171208 = self; invoke(t171208, NM(1383), SITE(107661), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t171209 = self; ({ const Value t171210[] = {st6_72546, Value(true)}; invoke(t171209, NM(3121), SITE(107662), t171210, uint32_t(2)); }); });
}
}
}
(void)({ const Value t171211 = self; const Value t171213 = get(t171211, NM(1069), SITE(107663)); const double t171214 = (num(t171213) - num(({ const Value t171215[] = {Value(dt_72547), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171215, uint32_t(3)); }))); set(t171211, NM(1069), Value(t171214), SITE(107664)); t171214; });
if (less(get(self, NM(1069), SITE(107665)), Value(0.0), 0)) {
{
(void)({ const Value t171218 = ({ const Value t171216[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t171217 = self; invoke(t171217, NM(1383), SITE(107666), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_265, undefined, t171216, uint32_t(3)); }); set(self, NM(1069), t171218, SITE(107667)); t171218; });
(void)({ const Value t171219 = self; ({ const Value t171220[] = {st6_72546, Value(false)}; invoke(t171219, NM(3121), SITE(107668), t171220, uint32_t(2)); }); });
}
}
{ double i_72549 = (num(lengthOf(get(self, NM(117), SITE(107669)), SITE(107670))) - 1.0);
for (; (i_72549 >= 0.0); (i_72549 = (i_72549 - 1.0))) {
{
Value g_72550 = ({ Value t171222 = get(self, NM(117), SITE(107671)); element(t171222, i_72549); });
(void)({ const Value t171223 = g_72550; const Value t171225 = get(t171223, NM(174), SITE(107672)); const Value t171226 = add(t171225, ({ const Value t171227[] = {Value(dt_72547), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171227, uint32_t(3)); })); set(t171223, NM(174), t171226, SITE(107673)); t171226; });
double blow3_72551 = (equal(get(get(g_72550, NM(1195), SITE(107675)), NM(1196), SITE(107676)), TX(12009)) ? 0.0 : ((-num(({ const Value t171228 = get(st6_72546, NM(578), SITE(107674)); truthy(t171228) ? t171228 : Value(0.0); }))) / 0.72));
if (less(get(g_72550, NM(174), SITE(107677)), Value(150.0), 1)) {
(void)({ const Value t171229 = g_72550; const Value t171231 = get(t171229, NM(296), SITE(107678)); const double t171232 = (num(t171231) * (1.0 + (0.02 * num(({ const Value t171233[] = {Value(dt_72547), Value(0.0), Value(2.0)}; call(G.clamp4_264, undefined, t171233, uint32_t(3)); }))))); set(t171229, NM(296), Value(t171232), SITE(107679)); t171232; });
}
if (truthy(get(get(g_72550, NM(1195), SITE(107680)), NM(1198), SITE(107681)))) {
{
double c2_72553 = ((({ Value t171234 = get(g_72550, NM(174), SITE(107682)); less(t171234, get(g_72550, NM(664), SITE(107683)), 1); }) && ({ Value t171235 = get(g_72550, NM(174), SITE(107684)); less(t171235, get(g_72550, NM(143), SITE(107685)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t171236 = g_72550; const Value t171238 = get(t171236, NM(186), SITE(107686)); const Value t171239 = add(t171238, ({ const Value t171240[] = {Value((c2_72553 - num(get(g_72550, NM(186), SITE(107687))))), Value(((-dt_72547) * 0.5)), Value((dt_72547 * 0.5))}; call(G.clamp4_264, undefined, t171240, uint32_t(3)); })); set(t171236, NM(186), t171239, SITE(107688)); t171239; });
(void)({ const Value t171241 = g_72550; const Value t171243 = get(t171241, NM(477), SITE(107689)); const Value t171244 = add(t171243, Value(((({ double t171246 = ({ Value t171245 = get(g_72550, NM(296), SITE(107690)); (num(t171245) * num(get(g_72550, NM(370), SITE(107691)))); }); (t171246 * (1.0 - num(get(g_72550, NM(186), SITE(107692))))); }) + blow3_72551) * dt_72547))); set(t171241, NM(477), t171244, SITE(107693)); t171244; });
(void)({ const Value t171247 = g_72550; const Value t171249 = get(t171247, NM(60), SITE(107694)); const Value t171250 = add(t171249, Value(({ double t171253 = ({ double t171252 = ({ double t171251 = (num(get(g_72550, NM(186), SITE(107695))) * dt_72547); (t171251 * num(get(g_72550, NM(296), SITE(107696)))); }); (t171252 / num(get(g_72550, NM(329), SITE(107697)))); }); (t171253 * num(get(g_72550, NM(412), SITE(107698)))); }))); set(t171247, NM(60), t171250, SITE(107699)); t171250; });
}
} else {
(void)({ const Value t171254 = g_72550; const Value t171256 = get(t171254, NM(477), SITE(107700)); const Value t171257 = add(t171256, Value((({ double t171261 = (({ Value t171258 = get(g_72550, NM(296), SITE(107701)); (num(t171258) * num(get(g_72550, NM(370), SITE(107702)))); }) + blow3_72551); (t171261 + (truthy(get(get(g_72550, NM(1195), SITE(107707)), NM(639), SITE(107708))) ? (4.0 * std::sin(num(({ double t171260 = ({ Value t171259 = get(g_72550, NM(174), SITE(107703)); (num(t171259) * num(get(get(g_72550, NM(1195), SITE(107704)), NM(639), SITE(107705)))); }); add(Value(t171260), get(g_72550, NM(2861), SITE(107706))); })))) : 0.0)); }) * dt_72547))); set(t171254, NM(477), t171257, SITE(107709)); t171257; });
}
double x_72552 = ({ double t171263 = ({ Value t171262 = get(g_72550, NM(477), SITE(107710)); (num(t171262) - num(get(st6_72546, NM(103), SITE(107711)))); }); (t171263 / num(get(g_72550, NM(493), SITE(107712)))); });
(void)({ const Value t171264 = g_72550; const Value t171266 = get(t171264, NM(542), SITE(107713)); const Value t171267 = add(t171266, Value((num(get(g_72550, NM(882), SITE(107714))) * dt_72547))); set(t171264, NM(542), t171267, SITE(107715)); t171267; });
if (less(get(g_72550, NM(882), SITE(107716)), Value(0.4), 1)) {
(void)({ const Value t171268 = g_72550; const Value t171270 = get(t171268, NM(882), SITE(107717)); const double t171271 = (num(t171270) - (dt_72547 * 0.25)); set(t171268, NM(882), Value(t171271), SITE(107718)); t171271; });
}
if ((less(Value(x_72552), add(({ Value t171273 = get(st6_72546, NM(595), SITE(107719)); add(t171273, Value(({ Value t171272 = get(g_72550, NM(969), SITE(107720)); (num(t171272) / num(get(g_72550, NM(493), SITE(107721)))); }))); }), Value(1.2)), 1) || (x_72552 < (({ double t171275 = (-num(get(st6_72546, NM(12), SITE(107722)))); (t171275 - ({ Value t171274 = get(g_72550, NM(969), SITE(107723)); (num(t171274) / num(get(g_72550, NM(493), SITE(107724)))); })); }) - 1.2)))) {
(void)({ const Value t171276 = get(self, NM(117), SITE(107725)); ({ const Value t171277[] = {Value(i_72549), Value(1.0)}; invoke(t171276, NM(526), SITE(107726), t171277, uint32_t(2)); }); });
}
}
} }
return self;
}
// clutch 72584
Value w11797(const Call& c) { Globals& G = *now_; (void)c;      
return G.clutch_2427;
}
// lamp 72603
Value w11816(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2465;
}
// lot 74005
Value w11931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_73590 = c[0]; 
Value q2_73591 = ({ const Value t173274 = get(self, NM(1309), SITE(108774)); ({ const Value t173275[] = {id_73590}; invoke(t173274, NM(75), SITE(108775), t173275, uint32_t(1)); }); });
if ((!truthy(q2_73591) || ({ Value t173276 = get(q2_73591, NM(126), SITE(108776)); less(t173276, Value((num(get(self, NM(639), SITE(108777))) - 1.0)), 0); }))) {
(void)({ const Value t173277 = get(self, NM(1309), SITE(108778)); ({ const Value t173278[] = {id_73590, (q2_73591 = made(SHAPE(1841), {Value(0.0), Value((-1.0)), Value(1.0), Value(false), Value(0.0), Value(0.0), Value(false)}))}; invoke(t173277, NM(76), SITE(108779), t173278, uint32_t(2)); }); });
}
(void)({ Value t173280 = q2_73591; ({ const Value t173279 = get(self, NM(639), SITE(108780)); set(t173280, NM(126), t173279, SITE(108781)); t173279; }); });
return q2_73591;
}
// function 74928
Value w11965(const Call& c) { (void)c;     Value a2_73760 = c[0]; Value e_73761 = c[1]; 
return add(a2_73760, element(e_73761, 1.0));
}
// function 74955
Value w11972(const Call& c) { (void)c;     Value e_73777 = c[0]; 
return Value(less(element(e_73777, 1.0), Value(0.0), 1));
}
// when 75575
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74003 = c[0]; 
return ({ const Value t174813[] = {get(q2_74003, NM(268), SITE(110279)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t174813, uint32_t(3)); });
}
// function 76356
Value w12076(const Call& c) { (void)c;   const Value K2_74315 = c.fn->held_()[0];  Value i_74323 = c[0]; 
return Value((equal(get(i_74323, NM(83), SITE(111211)), TX(54)) && (std::fabs(({ Value t176017 = get(i_74323, NM(103), SITE(111212)); (num(t176017) - num(get(K2_74315, NM(1062), SITE(111213)))); })) < 95.0)));
}
// xAt 76460
Value f12084(Value h4_74402, Value K2_74370, Value q2_74371, Value time_74377, Value z_74379) { Globals& G = *now_; 
return ({ const Value t176234 = K2_74370; ({ const Value t176235[] = {({ Value t176245 = ({ Value t176241 = ({ Value t176236 = get(q2_74371, NM(477), SITE(111405)); add(t176236, Value(((num(get(q2_74371, NM(1965), SITE(111406))) * num(h4_74402)) * 0.55))); }); add(t176241, Value(({ double t176240 = (22.0 * num(({ const Value t176237[] = {Value(7.0), Value(1.0), Value(({ double t176238 = (num(h4_74402) / 120.0); (t176238 + (num(time_74377) * 0.16)); }))}; call(G.noise_269, undefined, t176237, uint32_t(3)); }))); (t176240 * num(({ const Value t176239[] = {h4_74402, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t176239, uint32_t(3)); }))); }))); }); add(t176245, Value(({ double t176244 = (6.0 * std::sin(({ double t176242 = (num(h4_74402) / 38.0); (t176242 - (num(time_74377) * 1.3)); }))); (t176244 * num(({ const Value t176243[] = {h4_74402, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t176243, uint32_t(3)); }))); }))); }), z_74379}; invoke(t176234, NM(592), SITE(111407), t176235, uint32_t(2)); }); });
}
// side8 76462
Value f12088(double d_74407, double k_74408, Value hs_74393, double m3_74380, Value K2_74370, Value q2_74371, Value time_74377, Value z_74379, double slim4_74386, double H7_74382, double tip2_74385, Value G22_74381) { if (missing(k_74408)) k_74408 = 1.0; 
return ({ const Value t176256 = hs_74393; ({ const Value t176257[] = {Value(function(w12089, "", 1, {Value(d_74407), Value(k_74408), Value(m3_74380), K2_74370, q2_74371, time_74377, z_74379, Value(slim4_74386), Value(H7_74382), Value(tip2_74385), G22_74381}, 2))}; invoke(t176256, NM(16), SITE(111412), t176257, uint32_t(1)); }); });
}
// mix7 77483
Value w12159(const Call& c) { (void)c;     Value a2_75337 = c[0]; Value b_75338 = c[1]; Value u_75339 = c[2]; 
return add(a2_75337, Value(((num(b_75338) - num(a2_75337)) * num(u_75339))));
}
// function 78517
Value w12284(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75745 = c.fn->held_()[0];  Value p4_75757 = c[0]; 
double y_75758 = (-num(get(G22_75745, NM(61), SITE(113402))));
(void)({ const Value t178942 = p4_75757; ({ const Value t178943[] = {glue({TX(12242), Value((y_75758 + 0.93)), TX(12243), Value((y_75758 + 0.985)), TX(12244), Value((y_75758 + 1.03)), TX(12245), Value((y_75758 + 1.032)), TX(12246), Value((y_75758 + 1.012)), TX(12247), Value((y_75758 + 1.0)), TX(12248), Value((y_75758 + 0.94)), TX(12249), Value((y_75758 + 0.83)), TX(12250), Value((y_75758 + 0.9)), TX(4007)}), TX(12251), G.INK5_2470, Value(0.01)}; invoke(t178942, NM(550), SITE(113403), t178943, uint32_t(4)); }); });
(void)({ const Value t178944 = p4_75757; ({ const Value t178945[] = {glue({TX(12252), Value((y_75758 + 1.012)), TX(12253), Value((y_75758 + 1.022)), TX(12254), Value((y_75758 + 1.021)), TX(12246), Value((y_75758 + 1.001)), TX(12255), Value((y_75758 + 0.994)), TX(12256), Value((y_75758 + 0.97))}), Value(0.0), TX(12257), Value(0.009)}; invoke(t178944, NM(550), SITE(113404), t178945, uint32_t(4)); }); });
for (Walk t178946(listed({Value(1.96), Value(2.04), Value(2.12)})); t178946.next();) { Value x_75759 = t178946.now();
(void)({ const Value t178947 = p4_75757; ({ const Value t178948[] = {listed({listed({x_75759, Value((y_75758 + 0.975))}), listed({add(x_75759, Value(0.05)), Value((y_75758 + 0.97))})}), TX(5890), Value(0.012)}; invoke(t178947, NM(117), SITE(113405), t178948, uint32_t(3)); }); });
}
return undefined;
}
// key 78667
Value w12309(const Call& c) { (void)c;      
return TX(12309);
}
// leafNow 78913
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value name_75977 = c[0]; Value doy_75978 = c[1]; 
return (truthy(element(G.KIND11_2509, name_75977)) ? get(f2061(element(G.KIND11_2509, name_75977), doy_75978), NM(186), SITE(113589)) : null);
}
// drag 79408
Value w12361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76041 = c[0]; Value X_76042 = c[1]; Value z_76043 = c[2]; Value v_76044 = c[3]; Value ds_76045 = c[4]; Value force2_76046 = c[5]; Value col_76047 = c[6]; Value dir_76048 = c[7]; Value wide4_76049 = c[8]; Value t179442 = c[9]; if (t179442.undef()) t179442 = Value(false); Value mist5_76050 = t179442; 
if (less(force2_76046, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76051 = get(self, NM(1383), SITE(113636)); double a2_76052 = std::fabs(num(v_76044)); Value e_76053 = ({ const Value t179445 = ({ const Value t179443 = get(self, NM(3003), SITE(113637)); ({ const Value t179444[] = {add(TX(75), who3_76041)}; invoke(t179443, NM(75), SITE(113638), t179444, uint32_t(1)); }); }); truthy(t179445) ? t179445 : listed({call(rnd5_76051, undefined, nullptr, uint32_t(0)), call(rnd5_76051, undefined, nullptr, uint32_t(0))}); }); double f3_76054 = (0.42 + (0.58 * num(force2_76046)));
(void)({ const Value t179446 = e_76053; const Value t179447 = Value(0.0); const Value t179448 = element(t179446, t179447); const Value t179449 = add(t179448, Value(({ double t179450 = (2.9 * num(ds_76045)); (t179450 * Jmin(1.0, (num(force2_76046) * 1.7))); }))); put(t179446, t179447, t179449); t179449; });
(void)({ const Value t179451 = e_76053; const Value t179452 = Value(1.0); const Value t179453 = element(t179451, t179452); const Value t179454 = add(t179453, Value(({ double t179455 = ((0.22 + (9.0 / Jmax(12.0, a2_76052))) * num(ds_76045)); (t179455 * Jmin(1.0, (num(force2_76046) * 1.5))); }))); put(t179451, t179452, t179454); t179454; });
(void)({ const Value t179456 = get(self, NM(3003), SITE(113639)); ({ const Value t179457[] = {add(TX(75), who3_76041), e_76053}; invoke(t179456, NM(76), SITE(113640), t179457, uint32_t(2)); }); });
Value put7_76056 = Value(function(w12363, "put7", 1, {X_76042, dir_76048, rnd5_76051, ds_76045, col_76047, self}, 2));
if (truthy(mist5_76050)) {
{
{ double n3_76060 = f12362(0.0, e_76053, rnd5_76051);
for (; (({ const double t179459 = n3_76060; n3_76060 = (t179459 - 1.0); t179459; }) > 0.0); ) {
(void)({ const Value t179460[] = {made(SHAPE(1877), {add(z_76043, Value(({ double t179461 = ((less(call(rnd5_76051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76049)); (t179461 * (0.85 + (0.5 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76044) * (0.15 + (0.3 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76054) * (0.7 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76056, undefined, t179460, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76061 = f12362(0.0, e_76053, rnd5_76051);
for (; (({ const double t179463 = n3_76061; n3_76061 = (t179463 - 1.0); t179463; }) > 0.0); ) {
(void)({ const Value t179464[] = {made(SHAPE(1877), {add(z_76043, Value(({ double t179465 = ((less(call(rnd5_76051, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76049)); (t179465 * (0.85 + (0.4 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76044) * (0.1 + (0.22 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(({ double t179467 = (0.4 + (0.8 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))); (t179467 * num(({ const Value t179466[] = {Value((a2_76052 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp10_2523, undefined, t179466, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76052)) * (0.7 + (0.5 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76054) * (0.7 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76052) * f3_76054)), Value(((1.45 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))) * f3_76054))})}; call(put7_76056, undefined, t179464, uint32_t(1)); });
} }
{ double n3_76062 = f12362(1.0, e_76053, rnd5_76051);
for (; (({ const double t179469 = n3_76062; n3_76062 = (t179469 - 1.0); t179469; }) > 0.0); ) {
(void)({ const Value t179470[] = {made(SHAPE(1877), {add(z_76043, Value(({ double t179471 = (num(call(rnd5_76051, undefined, nullptr, uint32_t(0))) - 0.5); (t179471 * ((num(wide4_76049) * 2.2) + 0.3)); }))), Value((num(v_76044) * (0.1 + (0.2 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))) * f3_76054)), Value(({ double t179472 = (1.5 + (1.9 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))); (t179472 * (0.55 + (0.45 * num(force2_76046)))); })), Value((0.4 + (0.22 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76054) * (0.7 + (0.6 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76052) * f3_76054)), Value(((1.7 + (1.3 * num(call(rnd5_76051, undefined, nullptr, uint32_t(0))))) * f3_76054))})}; call(put7_76056, undefined, t179470, uint32_t(1)); });
} }
return undefined;
}
// piece 79661
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76299 = c[0]; Value R6_76300 = c[1]; Value a2_76301 = c[2]; Value b_76302 = c[3]; Value o0_76303 = c[4]; Value o1_76304 = c[5]; 
const Value t179963 = K2_76299; needObject(t179963); Value c2_76305 = get(t179963, NM(186), SITE(114086)); Value PX_76306 = get(t179963, NM(592), SITE(114087)); Value PY_76307 = get(t179963, NM(593), SITE(114088)); Value world_76308 = get(t179963, NM(500), SITE(114089)); Value XS_76309 = ({ const Value t179964 = K2_76299; ({ const Value t179965[] = {a2_76301, b_76302, get(R6_76300, NM(1414), SITE(114090))}; invoke(t179964, NM(642), SITE(114091), t179965, uint32_t(3)); }); }); double n3_76310 = (num(lengthOf(XS_76309, SITE(114092))) - 1.0);
{ double k_76311 = 0.0;
for (; (k_76311 <= n3_76310); (k_76311 = (k_76311 + 1.0))) {
{
Value X_76312 = element(XS_76309, k_76311); Value z_76313 = ({ double t179968 = G.OURS_289; add(Value(t179968), ({ const Value t179967[] = {X_76312}; call(o0_76303, undefined, t179967, uint32_t(1)); })); });
(void)({ const Value t179969 = c2_76305; const Value t179970 = element(t179969, (truthy(k_76311) ? TX(257) : TX(258))); ({ const Value t179971[] = {({ const Value t179972[] = {X_76312, z_76313}; call(PX_76306, undefined, t179972, uint32_t(2)); }), ({ const Value t179973[] = {({ const Value t179974 = world_76308; ({ const Value t179975[] = {X_76312}; invoke(t179974, NM(42), SITE(114093), t179975, uint32_t(1)); }); }), z_76313}; call(PY_76307, undefined, t179973, uint32_t(2)); })}; call(t179970, t179969, t179971, uint32_t(2)); }); });
}
} }
{ double k_76314 = n3_76310;
for (; (k_76314 >= 0.0); (k_76314 = (k_76314 - 1.0))) {
{
Value X_76315 = element(XS_76309, k_76314); Value z_76316 = ({ double t179978 = G.OURS_289; add(Value(t179978), ({ const Value t179977[] = {X_76315}; call(o1_76304, undefined, t179977, uint32_t(1)); })); });
(void)({ const Value t179979 = c2_76305; ({ const Value t179980[] = {({ const Value t179981[] = {X_76315, z_76316}; call(PX_76306, undefined, t179981, uint32_t(2)); }), ({ const Value t179982[] = {({ const Value t179983 = world_76308; ({ const Value t179984[] = {X_76315}; invoke(t179983, NM(42), SITE(114094), t179984, uint32_t(1)); }); }), z_76316}; call(PY_76307, undefined, t179982, uint32_t(2)); })}; invoke(t179979, NM(276), SITE(114095), t179980, uint32_t(2)); }); });
}
} }
(void)({ const Value t179985 = c2_76305; invoke(t179985, NM(277), SITE(114096), nullptr, uint32_t(0)); });
return undefined;
}
// vinehamlet 87415
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77465 = c[0]; Value i_77466 = c[1]; Value T6_77467 = c[2]; 
Value P15_77468 = f477(K2_77465, T6_77467, made(SHAPE(963), {({ const Value t182615 = K2_77465; ({ const Value t182616[] = {Value(0.7), get(T6_77467, NM(302), SITE(115605))}; invoke(t182615, NM(34), SITE(115606), t182616, uint32_t(2)); }); })})); double n3_77469 = (6.0 + double(i32((num(({ const Value t182617 = T6_77467; ({ const Value t182618[] = {Value(1.0)}; invoke(t182617, NM(61), SITE(115607), t182618, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77470 = 1.0;
for (; (q2_77470 >= 0.0); (q2_77470 = (q2_77470 - 1.0))) {
{
if (!truthy(q2_77470)) {
{
(void)({ const Value t182620 = P15_77468; ({ const Value t182621[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t182620, NM(282), SITE(115608), t182621, uint32_t(8)); }); });
(void)({ const Value t182622 = P15_77468; ({ const Value t182623[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77466, NM(492), SITE(115609)), Value(60.0)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t182622, NM(569), SITE(115610), t182623, uint32_t(10)); }); });
(void)({ const Value t182624[] = {P15_77468, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77466, NM(492), SITE(115611)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2706, undefined, t182624, uint32_t(8)); });
}
}
{ double e_77471 = 0.0;
for (; ({ double t182626 = e_77471; (t182626 < (n3_77469 - (q2_77470 * 2.0))); }); (e_77471 = (e_77471 + 1.0))) {
{
double a2_77472 = ({ double t182631 = (({ double t182627 = (e_77471 - (n3_77469 / 2.0)); (t182627 + q2_77470); }) * 12.0); (t182631 + (5.0 * num(({ const Value t182628 = T6_77467; ({ const Value t182629[] = {Value(2.0), Value(({ double t182630 = e_77471; (t182630 + (q2_77470 * 9.0)); }))}; invoke(t182628, NM(61), SITE(115612), t182629, uint32_t(2)); }); })))); }); double b_77473 = ((q2_77470 * 6.0) - 1.0); double w_77474 = (8.0 + (3.0 * num(({ const Value t182632 = T6_77467; ({ const Value t182633[] = {Value(3.0), Value(({ double t182634 = e_77471; (t182634 + (q2_77470 * 9.0)); }))}; invoke(t182632, NM(61), SITE(115613), t182633, uint32_t(2)); }); })))); bool stone3_77475 = less(({ const Value t182635 = T6_77467; ({ const Value t182636[] = {Value(4.0), Value(({ double t182637 = e_77471; (t182637 + (q2_77470 * 9.0)); }))}; invoke(t182635, NM(61), SITE(115614), t182636, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77475) {
(void)({ const Value t182638 = P15_77468; ({ const Value t182639[] = {Value(a2_77472), Value(b_77473), Value(w_77474), Value(7.6), Value(3.0), ({ Value t182642 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t182642, double(i32((num(({ const Value t182640 = T6_77467; ({ const Value t182641[] = {Value(5.0), Value(e_77471)}; invoke(t182640, NM(61), SITE(115615), t182641, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t182638, NM(568), SITE(115616), t182639, uint32_t(8)); }); });
} else {
{
(void)({ const Value t182643 = P15_77468; ({ const Value t182644[] = {Value(a2_77472), Value(b_77473), Value(w_77474), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t182643, NM(568), SITE(115617), t182644, uint32_t(8)); }); });
(void)({ const Value t182645 = P15_77468; ({ const Value t182646[] = {Value(a2_77472), Value(b_77473), Value(w_77474), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t182645, NM(476), SITE(115618), t182646, uint32_t(5)); }); });
}
}
(void)({ const Value t182647 = P15_77468; ({ const Value t182648[] = {Value((a2_77472 + 1.4)), Value((b_77473 + 1.4)), Value(2.0), Value(2.0), Value((w_77474 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t182650 = ({ Value t182649 = get(i_77466, NM(492), SITE(115619)); add(t182649, Value(e_77471)); }); add(t182650, Value((q2_77470 * 20.0))); })}; invoke(t182647, NM(569), SITE(115620), t182648, uint32_t(9)); }); });
if (!truthy(q2_77470)) {
(void)({ const Value t182651 = P15_77468; ({ const Value t182652[] = {Value(((a2_77472 + (w_77474 / 2.0)) - 0.6)), Value(b_77473), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t182651, NM(476), SITE(115621), t182652, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// paddle 87617
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77585 = c[0]; Value i_77586 = c[1]; Value T6_77587 = c[2]; 
for (Walk t182988(listed({Value(0.0), Value(1.0)})); t182988.next();) { Value e_77588 = t182988.now();
{
(void)({ const Value t182989 = get(K2_77585, NM(186), SITE(115873)); invoke(t182989, NM(35), SITE(115874), nullptr, uint32_t(0)); });
(void)({ const Value t182990 = G.sights3_1378; ({ const Value t182991[] = {K2_77585, i_77586, ({ Obj* t182992 = object(2); copyInto(t182992, T6_77587); t182992->put(NM(61), Value(function(w12591, "r", 1, {T6_77587, e_77588}, 2))); Value{t182992}; })}; invoke(t182990, NM(3269), SITE(115875), t182991, uint32_t(3)); }); });
(void)({ const Value t182993 = get(K2_77585, NM(186), SITE(115876)); invoke(t182993, NM(40), SITE(115877), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87869
Value w12627(const Call& c) { (void)c;   const Value a2_77733 = c.fn->held_()[0];  Value __77736 = c[0]; Value e_77737 = c[1]; 
return listed({listed({({ Value t183412 = add(a2_77733, Value(0.44)); add(t183412, Value((num(e_77737) * 0.62))); }), Value(0.0)}), listed({({ Value t183413 = add(a2_77733, Value(0.4)); add(t183413, Value((num(e_77737) * 0.62))); }), Value(1.66)})});
}
// pane6 89597
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78514 = c[0]; Value h4_78515 = c[1]; 
return ({ const Value t184994 = K2_78514; ({ const Value t184995[] = {({ const Value t184996 = K2_78514; ({ const Value t184997[] = {({ const Value t184998 = K2_78514; ({ const Value t184999[] = {({ const Value t185000 = get(K2_78514, NM(207), SITE(117131)); ({ const Value t185001[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t185000, NM(193), SITE(117132), t185001, uint32_t(1)); }); }), get(get(K2_78514, NM(207), SITE(117133)), NM(104), SITE(117134)), Value(0.3)}; invoke(t184998, NM(556), SITE(117135), t184999, uint32_t(3)); }); }), G.WARM12_2819, Value((0.92 * num(({ const Value t185002 = get(K2_78514, NM(207), SITE(117136)); ({ const Value t185003[] = {h4_78515, Value(Jmod((num(h4_78515) * 7.31), 1.0))}; invoke(t185002, NM(154), SITE(117137), t185003, uint32_t(2)); }); }))))}; invoke(t184996, NM(556), SITE(117138), t184997, uint32_t(3)); }); })}; invoke(t184994, NM(555), SITE(117139), t184995, uint32_t(1)); }); });
}
// wands 89781
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78675 = c[0]; 
Value m3_78676 = Value(array());
{ double i_78677 = 0.0;
for (; (i_78677 < 7.0); (i_78677 = (i_78677 + 1.0))) {
{
double a2_78678 = ({ double t185226 = ((-1.0) + ((2.0 * i_78677) / 6.0)); (t185226 + (0.2 * (num(({ const Value t185225[] = {s2_78675, Value(i_78677)}; call(G.hash_268, undefined, t185225, uint32_t(2)); })) - 0.5))); }); double L5_78679 = (0.7 + (0.28 * num(({ const Value t185227[] = {s2_78675, Value(i_78677), Value(2.0)}; call(G.hash_268, undefined, t185227, uint32_t(3)); })))); double X_78680 = (std::sin(a2_78678) * L5_78679); double Y_78681 = (std::cos(a2_78678) * L5_78679);
(void)({ const Value t185228 = m3_78676; ({ const Value t185229[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_78680 - 0.012)), Value(Y_78681)}), listed({Value((X_78680 + 0.012)), Value(Y_78681)}), listed({Value(0.03), Value(0.0)})})}; invoke(t185228, NM(2), SITE(117246), t185229, uint32_t(1)); }); });
for (Walk t185230(listed({Value(0.64), Value(0.93)})); t185230.next();) { Value u_78682 = t185230.now();
{
Value q2_78683 = ({ const Value t185231[] = {s2_78675, Value(i_78677), Value((num(u_78682) * 50.0))}; call(G.hash_268, undefined, t185231, uint32_t(3)); }); double x_78684 = ({ double t185232 = (X_78680 * num(u_78682)); (t185232 + (0.07 * (num(q2_78683) - 0.5))); }); double y_78685 = (Y_78681 * num(u_78682)); double w_78686 = (0.085 + (0.04 * num(q2_78683)));
(void)({ const Value t185233 = m3_78676; ({ const Value t185234[] = {listed({listed({Value((x_78684 - w_78686)), Value((y_78685 - (w_78686 * 0.2)))}), listed({Value((x_78684 - (w_78686 * 0.1))), Value((y_78685 + (w_78686 * 0.75)))}), listed({Value((x_78684 + w_78686)), Value((y_78685 + (w_78686 * 0.25)))}), listed({Value((x_78684 + (w_78686 * 0.2))), Value((y_78685 - (w_78686 * 0.6)))})})}; invoke(t185233, NM(2), SITE(117247), t185234, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t185235 = global(NM(50), SITE(117248)); ({ const Value t185236[] = {({ const Value t185237[] = {m3_78676}; call(G.many_2831, undefined, t185237, uint32_t(1)); }), made(SHAPE(1773), {Value(true)})}; invoke(t185235, NM(55), SITE(117249), t185236, uint32_t(2)); }); });
}
// trailerRibs 89841
Value w12861(const Call& c) { (void)c;     Value a2_78727 = c[0]; Value b_78728 = c[1]; Value n3_78729 = c[2]; Value y02_78730 = c[3]; Value y12_78731 = c[4]; 
return ({ const Value t185305 = ({ const Value t185303 = global(NM(122), SITE(117259)); ({ const Value t185304[] = {made(SHAPE(6), {n3_78729}), Value(function(w12862, "", 2, {a2_78727, b_78728, n3_78729, y02_78730, y12_78731}, 2))}; invoke(t185303, NM(123), SITE(117260), t185304, uint32_t(2)); }); }); ({ const Value t185306[] = {TX(2)}; invoke(t185305, NM(17), SITE(117261), t185306, uint32_t(1)); }); });
}
// night_ 90244
Value w12868(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78752 = c[0]; Value r4_78753 = c[1]; Value t185337 = c[2]; if (t185337.undef()) t185337 = Value(1.0); Value from4_78754 = t185337; Value t185338 = c[3]; if (t185338.undef()) t185338 = Value((-5.0)); Value to2_78755 = t185338; 
return ({ const Value t185339[] = {get(get(K2_78752, NM(207), SITE(117272)), NM(630), SITE(117273)), r4_78753, from4_78754, to2_78755, Value(1.2)}; call(G.lampAt_2590, undefined, t185339, uint32_t(5)); });
}
// function 91207
Value w12968(const Call& c) { (void)c;   const Value k_79403 = c.fn->held_()[0];  Value q2_79408 = c[0]; 
return Value(equal(q2_79408, k_79403));
}
// function 91495
Value w13001(const Call& c) { (void)c;   const Value K2_79552 = c.fn->held_()[0]; const Value k_79553 = c.fn->held_()[1];  Value X_79554 = c[0]; 
return ({ const Value t187793 = get(K2_79552, NM(500), SITE(118840)); ({ const Value t187794[] = {X_79554, Value(function(w13002, "", 1, {k_79553}, 2))}; invoke(t187793, NM(267), SITE(118841), t187794, uint32_t(2)); }); });
}
// function 92886
Value w13092(const Call& c) { (void)c;   const Value k_79835 = c.fn->held_()[0];  Value R6_79837 = c[0]; 
return Value((truthy(element(R6_79837, k_79835)) ? 1.0 : 0.0));
}
// megachurch 94021
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80344 = c[0]; Value i_80345 = c[1]; Value T6_80346 = c[2]; 
(void)({ const Value t189456[] = {K2_80344, i_80345, Value(function(w13181, "", 0, {K2_80344, T6_80346, i_80345}, 2))}; call(G.rooted_2987, undefined, t189456, uint32_t(3)); });
(void)({ const Value t189457[] = {K2_80344, i_80345, Value(Jmax(53.0, (num(get(i_80345, NM(493), SITE(119807))) - 5.0))), ({ const Value t189458 = global(NM(122), SITE(119808)); ({ const Value t189459[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13183, "", 2, {i_80345}, 2))}; invoke(t189458, NM(123), SITE(119809), t189459, uint32_t(2)); }); })}; call(G.cars2_2985, undefined, t189457, uint32_t(4)); });
return undefined;
}
// hangars 94414
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80562 = c[0]; Value i_80563 = c[1]; Value T6_80564 = c[2]; 
Value P15_80565 = ({ const Value t190112[] = {K2_80562, T6_80564, made(SHAPE(1565), {({ const Value t190113 = K2_80562; ({ const Value t190114[] = {Value(0.9), get(T6_80564, NM(302), SITE(120227))}; invoke(t190113, NM(34), SITE(120228), t190114, uint32_t(2)); }); }), Value((less(({ const Value t190115 = T6_80564; ({ const Value t190116[] = {Value(1.0)}; invoke(t190115, NM(61), SITE(120229), t190116, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190112, uint32_t(3)); });
{ double e_80566 = 0.0;
for (; (e_80566 < 3.0); (e_80566 = (e_80566 + 1.0))) {
{
double a2_80567 = ((-78.0) + (e_80566 * 50.0)); Value q2_80568 = ({ Value t190118 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t190118, e_80566); }); Value l_80569 = listed({listed({Value(a2_80567), Value((-3.0))}), listed({Value(a2_80567), Value(7.0)})});
{ double k_80570 = 0.0;
for (; (k_80570 <= 10.0); (k_80570 = (k_80570 + 1.0))) {
(void)({ const Value t190120 = l_80569; ({ const Value t190121[] = {listed({Value((a2_80567 + ((44.0 * k_80570) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_80570) / 10.0)))))})}; invoke(t190120, NM(2), SITE(120230), t190121, uint32_t(1)); }); });
} }
(void)({ const Value t190122 = l_80569; ({ const Value t190123[] = {listed({Value((a2_80567 + 44.0)), Value((-3.0))})}; invoke(t190122, NM(2), SITE(120231), t190123, uint32_t(1)); }); });
(void)({ const Value t190124 = P15_80565; ({ const Value t190125[] = {l_80569, q2_80568}; invoke(t190124, NM(562), SITE(120232), t190125, uint32_t(2)); }); });
(void)({ const Value t190126 = P15_80565; ({ const Value t190127[] = {Value((a2_80567 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t190128 = e_80566; (t190128 == Jmod(num(get(i_80563, NM(492), SITE(120233))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t190126, NM(476), SITE(120234), t190127, uint32_t(5)); }); });
if (({ double t190129 = e_80566; !(t190129 == Jmod(num(get(i_80563, NM(492), SITE(120235))), 3.0)); })) {
(void)({ const Value t190130 = P15_80565; ({ const Value t190131[] = {({ const Value t190132 = global(NM(122), SITE(120236)); ({ const Value t190133[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13215, "", 2, {Value(a2_80567)}, 2))}; invoke(t190132, NM(123), SITE(120237), t190133, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t190130, NM(210), SITE(120238), t190131, uint32_t(3)); }); });
} else {
{
(void)({ const Value t190134[] = {P15_80565, Value((a2_80567 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2993, undefined, t190134, uint32_t(4)); });
(void)({ const Value t190135 = P15_80565; ({ const Value t190136[] = {Value((a2_80567 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t190135, NM(572), SITE(120239), t190136, uint32_t(5)); }); });
}
}
(void)({ const Value t190137 = P15_80565; ({ const Value t190138[] = {({ Value t190139 = listed({TX(4904), TX(5972), TX(6773)}); element(t190139, e_80566); }), Value((a2_80567 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t190137, NM(39), SITE(120240), t190138, uint32_t(5)); }); });
(void)({ const Value t190140 = P15_80565; ({ const Value t190141[] = {Value((a2_80567 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t190140, NM(133), SITE(120241), t190141, uint32_t(4)); }); });
}
} }
(void)({ const Value t190142 = P15_80565; ({ const Value t190143[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t190142, NM(476), SITE(120242), t190143, uint32_t(5)); }); });
(void)({ const Value t190144 = P15_80565; ({ const Value t190145[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_80563, NM(492), SITE(120243))}; invoke(t190144, NM(569), SITE(120244), t190145, uint32_t(9)); }); });
return undefined;
}
// hotspring 94823
Value w13257(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80822 = c[0]; Value i_80823 = c[1]; Value T6_80824 = c[2]; 
Value P15_80825 = ({ const Value t190878[] = {K2_80822, T6_80824}; call(G.kit3_2978, undefined, t190878, uint32_t(2)); });
(void)({ const Value t190879 = P15_80825; ({ const Value t190880[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t190881 = K2_80822; ({ const Value t190882[] = {({ const Value t190883 = K2_80822; ({ const Value t190884[] = {get(get(K2_80822, NM(207), SITE(120651)), NM(579), SITE(120652)), ({ const Value t190885 = get(K2_80822, NM(207), SITE(120653)); ({ const Value t190886[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t190885, NM(193), SITE(120654), t190886, uint32_t(1)); }); }), Value(0.5)}; invoke(t190883, NM(556), SITE(120655), t190884, uint32_t(3)); }); })}; invoke(t190881, NM(555), SITE(120656), t190882, uint32_t(1)); }); }), Value(false)}; invoke(t190879, NM(562), SITE(120657), t190880, uint32_t(3)); }); });
(void)({ const Value t190887 = P15_80825; ({ const Value t190888[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t190887, NM(476), SITE(120658), t190888, uint32_t(5)); }); });
(void)({ const Value t190889 = P15_80825; ({ const Value t190890[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t190889, NM(210), SITE(120659), t190890, uint32_t(3)); }); });
(void)({ const Value t190891 = P15_80825; ({ const Value t190892[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t190891, NM(210), SITE(120660), t190892, uint32_t(3)); }); });
if (less(get(get(K2_80822, NM(207), SITE(120661)), NM(630), SITE(120662)), Value((-9.0)), 1)) {
for (Walk t190893(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t190893.next();) { const Value t190894 = listOf(t190893.now()); Value a2_80826 = element(t190894, 0.0); Value h4_80827 = element(t190894, 1.0);
{
(void)({ const Value t190895 = P15_80825; ({ const Value t190896[] = {Value((num(a2_80826) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t190895, NM(476), SITE(120663), t190896, uint32_t(6)); }); });
(void)({ const Value t190897 = P15_80825; ({ const Value t190898[] = {a2_80826, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t190897, NM(349), SITE(120664), t190898, uint32_t(4)); }); });
if (truthy(h4_80827)) {
(void)({ const Value t190899 = P15_80825; ({ const Value t190900[] = {listed({listed({Value((num(a2_80826) - 0.42)), Value(1.78)}), listed({add(a2_80826, Value(0.42)), Value(1.78)}), listed({add(a2_80826, Value(0.2)), Value(2.02)}), listed({Value((num(a2_80826) - 0.2)), Value(2.02)})}), ({ const Value t190901 = K2_80822; ({ const Value t190902[] = {h4_80827}; invoke(t190901, NM(1594), SITE(120665), t190902, uint32_t(1)); }); })}; invoke(t190899, NM(562), SITE(120666), t190900, uint32_t(2)); }); });
}
}
}
}
{ double e_80828 = 0.0;
for (; (e_80828 < 7.0); (e_80828 = (e_80828 + 1.0))) {
{
Value u_80829 = ({ Value t190904 = get(K2_80822, NM(502), SITE(120667)); f417(t190904, 0.09, e_80828, Value(7.0), undefined); });
(void)({ Value t190915 = get(K2_80822, NM(186), SITE(120668)); Value t190916 = ({ const Value t190905 = P15_80825; ({ const Value t190906[] = {Value(({ double t190907 = ((-3.0) + e_80828); (t190907 + (num(u_80829) * 2.0)); }))}; invoke(t190905, NM(477), SITE(120669), t190906, uint32_t(1)); }); }); Value t190917 = ({ const Value t190908 = P15_80825; ({ const Value t190909[] = {Value((1.4 + (num(u_80829) * 3.6)))}; invoke(t190908, NM(560), SITE(120670), t190909, uint32_t(1)); }); }); double t190918 = ({ double t190910 = (0.5 + (1.0 * num(u_80829))); (t190910 * num(get(P15_80825, NM(302), SITE(120671)))); }); Value t190919 = ({ const Value t190911 = K2_80822; ({ const Value t190912[] = {get(get(K2_80822, NM(207), SITE(120672)), NM(579), SITE(120673)), G.WHITE3_1156, Value(0.3)}; invoke(t190911, NM(556), SITE(120674), t190912, uint32_t(3)); }); }); double t190920 = ({ double t190914 = (0.26 * (1.0 - num(u_80829))); (t190914 * (1.0 - (0.5 * num(({ const Value t190913[] = {get(get(K2_80822, NM(501), SITE(120675)), NM(490), SITE(120676)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t190913, uint32_t(3)); }))))); }); f425(t190915, t190916, t190917, t190918, t190919, Value(t190920), Value(e_80828)); });
}
} }
(void)({ const Value t190921[] = {K2_80822, i_80823, Value((num(get(i_80823, NM(493), SITE(120677))) - 1.0)), listed({listed({Value((-16.0)), TX(1735), ({ Value t190922 = G.PAINT_2988; element(t190922, Jmod(num(get(i_80823, NM(492), SITE(120678))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190921, uint32_t(4)); });
return undefined;
}
// campfire 95105
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81038 = c[0]; Value q2_81039 = c[1]; Value T6_81040 = c[2]; 
Value P15_81041 = f477(K2_81038, T6_81040, undefined); double n3_81042 = (3.0 + double(i32((num(({ const Value t191361 = T6_81040; ({ const Value t191362[] = {Value(1.0)}; invoke(t191361, NM(61), SITE(121016), t191362, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_81043 = 0.0;
for (; (e_81043 < 7.0); (e_81043 = (e_81043 + 1.0))) {
(void)({ const Value t191364 = P15_81041; ({ const Value t191365[] = {Value(((-0.75) + (e_81043 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t191364, NM(349), SITE(121017), t191365, uint32_t(5)); }); });
} }
(void)({ const Value t191366[] = {K2_81038, P15_81041, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_3016, undefined, t191366, uint32_t(5)); });
{ double e_81044 = 0.0;
for (; (e_81044 < n3_81042); (e_81044 = (e_81044 + 1.0))) {
{
Value d_81045 = ({ Value t191368 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t191368, e_81044); });
(void)({ const Value t191369[] = {K2_81038, q2_81039, d_81045, made(SHAPE(1947), {TX(1320), Value((less(d_81045, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_81044) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_81044)}; call(G.one7_3004, undefined, t191369, uint32_t(5)); });
}
} }
(void)({ const Value t191370[] = {P15_81041, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t191371 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t191371, Jmod(std::fabs(num(get(q2_81039, NM(495), SITE(121018)))), 3.0)); })}; call(G.tent_3013, undefined, t191370, uint32_t(5)); });
if (less(({ const Value t191372 = T6_81040; ({ const Value t191373[] = {Value(5.0)}; invoke(t191372, NM(61), SITE(121019), t191373, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t191374[] = {K2_81038, q2_81039, Value(9.0), TX(1735), Value(5.4), ({ Value t191375 = G.PAINT2_3008; element(t191375, Jmod(std::fabs(num(get(q2_81039, NM(495), SITE(121020)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191374, uint32_t(7)); });
}
return undefined;
}
// guitar 95128
Value w13299(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81053 = c[0]; Value q2_81054 = c[1]; Value T6_81055 = c[2]; 
Value P15_81056 = f477(K2_81053, T6_81055, undefined);
(void)({ const Value t191385[] = {P15_81056, Value(0.0), Value((-0.2)), Value(2.2), Value(0.75), get(q2_81054, NM(495), SITE(121025))}; call(G.rockOf_3015, undefined, t191385, uint32_t(6)); });
(void)({ const Value t191386[] = {K2_81053, q2_81054, Value(0.0), made(SHAPE(1966), {Value(1.0), TX(1201), TX(1200), Value(1.0), Value(2.0), TX(12887)})}; call(G.doer_3006, undefined, t191386, uint32_t(4)); });
(void)({ const Value t191387[] = {K2_81053, q2_81054, Value(2.6), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191387, uint32_t(5)); });
if (less(get(get(K2_81053, NM(207), SITE(121026)), NM(65), SITE(121027)), Value(0.5), 1)) {
(void)({ const Value t191388[] = {K2_81053, P15_81056, Value(1.7), Value(0.0), Value(0.7)}; call(G.fire_3016, undefined, t191388, uint32_t(5)); });
}
return undefined;
}
// h4 95238
Value f13313(double j_81132, Value q2_81117, Box* e_81123) { Globals& G = *now_; 
return ({ const Value t191550[] = {get(q2_81117, NM(495), SITE(121119)), e_81123->v, Value((j_81132 + 80.0))}; call(G.hash_268, undefined, t191550, uint32_t(3)); });
}
// snowboarders 95662
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81371 = c[0]; Value q2_81372 = c[1]; Value T6_81373 = c[2]; 
Value P15_81374 = f477(K2_81371, T6_81373, undefined);
(void)({ const Value t192165[] = {K2_81371, q2_81372, Value((-5.0)), TX(186), Value(4.8), ({ Value t192166 = G.PAINT2_3008; element(t192166, Jmod((std::fabs(num(get(q2_81372, NM(495), SITE(121492)))) + 3.0), 7.0)); })}; call(G.lying2_3009, undefined, t192165, uint32_t(6)); });
{ double e_81375 = 0.0;
for (; (e_81375 < 3.0); (e_81375 = (e_81375 + 1.0))) {
{
(void)({ const Value t192168[] = {K2_81371, q2_81372, Value((e_81375 * 1.6)), made(SHAPE(1902), {Value((truthy(double(i32(e_81375) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t192169 = listed({TX(12933), TX(11975), TX(12934)}); element(t192169, e_81375); })}), Value(e_81375)}; call(G.one7_3004, undefined, t192168, uint32_t(5)); });
(void)({ const Value t192170 = P15_81374; ({ const Value t192171[] = {Value(((e_81375 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t192172 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t192172, e_81375); })}; invoke(t192170, NM(476), SITE(121493), t192171, uint32_t(5)); }); });
}
} }
return undefined;
}
// digteam 95862
Value w13381(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81494 = c[0]; Value q2_81495 = c[1]; Value T6_81496 = c[2]; 
Value P15_81497 = f477(K2_81494, T6_81496, undefined);
(void)({ const Value t192463 = P15_81497; ({ const Value t192464[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t192463, NM(562), SITE(121676), t192464, uint32_t(2)); }); });
(void)({ const Value t192465 = P15_81497; ({ const Value t192466[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T6_81496, NM(302), SITE(121677))))))}; invoke(t192465, NM(210), SITE(121678), t192466, uint32_t(3)); }); });
(void)({ const Value t192467 = P15_81497; ({ const Value t192468[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t192467, NM(564), SITE(121679), t192468, uint32_t(5)); }); });
(void)({ const Value t192469[] = {P15_81497, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_3011, undefined, t192469, uint32_t(5)); });
(void)({ const Value t192470[] = {K2_81494, q2_81495, Value((-2.4)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t192470, uint32_t(4)); });
(void)({ const Value t192471[] = {K2_81494, q2_81495, Value(2.8), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t192471, uint32_t(5)); });
(void)({ const Value t192472[] = {K2_81494, q2_81495, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(1074)}), Value(2.0)}; call(G.one7_3004, undefined, t192472, uint32_t(5)); });
return undefined;
}
// farmstand 95919
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81543 = c[0]; Value q2_81544 = c[1]; Value T6_81545 = c[2]; 
Value P15_81546 = f477(K2_81543, T6_81545, undefined);
(void)({ const Value t192567 = P15_81546; ({ const Value t192568[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t192567, NM(210), SITE(121738), t192568, uint32_t(3)); }); });
(void)({ const Value t192569 = P15_81546; ({ const Value t192570[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t192569, NM(562), SITE(121739), t192570, uint32_t(2)); }); });
(void)({ const Value t192571[] = {P15_81546, Value((-2.2)), Value(4.4)}; call(G.table5_3012, undefined, t192571, uint32_t(3)); });
{ double e_81547 = 0.0;
for (; (e_81547 < 6.0); (e_81547 = (e_81547 + 1.0))) {
(void)({ const Value t192573 = P15_81546; ({ const Value t192574[] = {Value(((-1.9) + (e_81547 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t192573, NM(564), SITE(121740), t192574, uint32_t(6)); }); });
} }
{ double e_81548 = 0.0;
for (; (e_81548 < 6.0); (e_81548 = (e_81548 + 1.0))) {
(void)({ const Value t192576 = P15_81546; ({ const Value t192577[] = {Value((0.4 + (e_81548 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t192576, NM(476), SITE(121741), t192577, uint32_t(6)); }); });
} }
(void)({ const Value t192578 = P15_81546; ({ const Value t192579[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t192578, NM(564), SITE(121742), t192579, uint32_t(6)); }); });
(void)({ const Value t192580[] = {P15_81546, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192580, uint32_t(7)); });
if (truthy(({ const Value t192581[] = {K2_81543}; call(G.out5_3001, undefined, t192581, uint32_t(1)); }))) {
{
(void)({ const Value t192582[] = {K2_81543, q2_81544, Value((-3.2)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t192582, uint32_t(4)); });
(void)({ const Value t192583[] = {K2_81543, q2_81544, Value(2.9), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192583, uint32_t(5)); });
}
}
return undefined;
}
// function 96560
Value w13451(const Call& c) { (void)c;     Value __81952 = c[0]; Value e_81953 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_81953) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_81953) * 4.0))), Value(1.9)})});
}
// day9 97013
Value w13476(const Call& c) { (void)c;     Value e_82103 = c[0]; 
return Value(less(get(e_82103, NM(65), SITE(122703)), Value(0.6), 0));
}
// function 97496
Value w13506(const Call& c) { (void)c;     const Value t194257 = listOf(c[0]); Value a2_82242 = element(t194257, 0.0); Value b_82243 = element(t194257, 1.0); 
return listed({a2_82242, Value((num(b_82243) - 0.008))});
}
// parasol 97983
Value w13583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82548 = c[0]; Value P15_82549 = c[1]; Value x_82550 = c[2]; Value col_82551 = c[3]; 
(void)({ const Value t194647 = P15_82549; ({ const Value t194648[] = {listed({listed({listed({x_82550, Value(0.0)}), listed({x_82550, Value(2.2)})})}), get(K2_82548, NM(190), SITE(122879)), Value(1.2)}; invoke(t194647, NM(210), SITE(122880), t194648, uint32_t(3)); }); });
(void)({ const Value t194649 = P15_82549; ({ const Value t194650[] = {listed({listed({Value((num(x_82550) - 1.2)), Value(1.9)}), listed({Value((num(x_82550) - 0.7)), Value(2.3)}), listed({x_82550, Value(2.45)}), listed({add(x_82550, Value(0.7)), Value(2.3)}), listed({add(x_82550, Value(1.2)), Value(1.9)})}), col_82551}; invoke(t194649, NM(562), SITE(122881), t194650, uint32_t(2)); }); });
(void)({ const Value t194651 = P15_82549; ({ const Value t194652[] = {listed({listed({Value((num(x_82550) - 0.4)), Value(1.92)}), listed({Value((num(x_82550) - 0.25)), Value(2.38)}), listed({x_82550, Value(2.45)}), listed({add(x_82550, Value(0.25)), Value(2.38)}), listed({add(x_82550, Value(0.4)), Value(1.92)})}), ({ const Value t194653 = K2_82548; ({ const Value t194654[] = {G.WHITE12_3085, Value(0.55)}; invoke(t194653, NM(555), SITE(122882), t194654, uint32_t(2)); }); }), Value(false)}; invoke(t194651, NM(562), SITE(122883), t194652, uint32_t(3)); }); });
return undefined;
}
// function 98052
Value w13605(const Call& c) { (void)c;   const Value T6_82625 = c.fn->held_()[0]; const Value K2_82623 = c.fn->held_()[1]; const Value q2_82624 = c.fn->held_()[2]; const Value P15_82626 = c.fn->held_()[3];  const Value t194770 = listOf(c[0]); Value a2_82629 = element(t194770, 0.0); Value b_82630 = element(t194770, 1.0); Value j_82631 = c[1]; 
return ({ const bool t194778 = less(({ const Value t194771 = T6_82625; ({ const Value t194772[] = {add(Value(9.0), j_82631)}; invoke(t194771, NM(61), SITE(122958), t194772, uint32_t(1)); }); }), Value(0.85), 0); !t194778 ? Value(t194778) : ({ const Value t194773 = K2_82623; ({ const Value t194774[] = {TX(13034), add(get(q2_82624, NM(103), SITE(122959)), a2_82629), get(q2_82624, NM(493), SITE(122960)), made(SHAPE(2031), {Value((truthy(double(i32(num(j_82631)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t194775 = P15_82626; ({ const Value t194776[] = {b_82630}; invoke(t194775, NM(560), SITE(122961), t194776, uint32_t(1)); }); }), Value(((std::sin(({ double t194777 = (num(get(K2_82623, NM(502), SITE(122962))) * 0.5); (t194777 + (num(j_82631) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t194773, NM(1152), SITE(122963), t194774, uint32_t(4)); }); }); });
}
// function 99863
Value w13799(const Call& c) { (void)c;   const Value X_83656 = c.fn->held_()[0]; const Value z_83657 = c.fn->held_()[1]; const Value n3_83655 = c.fn->held_()[2]; const Value o_83658 = c.fn->held_()[3];  Value K3_83659 = c[0]; 
return f13794(K3_83659, X_83656, z_83657, Value(function(w13800, "", 0, {K3_83659, n3_83655, X_83656, z_83657, o_83658}, 2)));
}
// function 100904
Value w13953(const Call& c) { (void)c;     const Value t199242 = listOf(c[0]); Value x_84240 = element(t199242, 0.0); Value y_84241 = element(t199242, 1.0); 
return glue({TX(89), Value((num(x_84240) - 0.17)), TX(67), Value((num(y_84241) - 0.62)), TX(1826), Value((num(y_84241) - 0.24)), TX(393), x_84240, TX(67), Value((num(y_84241) - 0.1)), TX(67), add(x_84240, Value(0.17)), TX(67), Value((num(y_84241) - 0.24)), TX(1826), Value((num(y_84241) - 0.62)), TX(13114), add(x_84240, Value(0.12)), TX(67), y_84241, TX(13115), add(x_84240, Value(0.12)), TX(67), add(y_84241, Value(0.01)), TX(4007)});
}
// buffalojam 102680
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85119 = c[0]; Value q2_85120 = c[1]; Value T6_85121 = c[2]; 
double dir_85122 = (less(({ const Value t201823 = T6_85121; ({ const Value t201824[] = {Value(1.0)}; invoke(t201823, NM(61), SITE(127413), t201824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85123 = (Jmod(({ double t201827 = (num(get(K2_85119, NM(502), SITE(127414))) * 0.7); (t201827 + (num(({ const Value t201825 = T6_85121; ({ const Value t201826[] = {Value(2.0)}; invoke(t201825, NM(61), SITE(127415), t201826, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_85124 = 6.0;
for (; (j_85124 >= 0.0); (j_85124 = (j_85124 - 1.0))) {
(void)({ const Value t201829 = K2_85119; ({ const Value t201830[] = {TX(1559), ({ Value t201834 = get(q2_85120, NM(103), SITE(127416)); add(t201834, Value((dir_85122 * ({ double t201833 = (u_85123 - (j_85124 * 2.7)); (t201833 + (0.5 * num(({ const Value t201831 = T6_85121; ({ const Value t201832[] = {Value((5.0 + j_85124))}; invoke(t201831, NM(61), SITE(127417), t201832, uint32_t(1)); }); })))); })))); }), Value(({ Value t201835 = get(q2_85120, NM(493), SITE(127418)); (num(t201835) - (0.5 * Jmod(j_85124, 2.0))); })), made(SHAPE(2085), {Value(dir_85122), Value(((u_85123 * 1.7) + (j_85124 * 1.3))), ((Jmod(j_85124, 4.0) == 3.0) ? TX(13154) : TX(13155)), Value(({ double t201836 = (num(get(K2_85119, NM(502), SITE(127419))) * 1.5); (t201836 + j_85124); })), TX(13145)})}; invoke(t201829, NM(1152), SITE(127420), t201830, uint32_t(4)); }); });
} }
(void)({ const Value t201837[] = {K2_85119, add(get(q2_85120, NM(103), SITE(127421)), Value((dir_85122 * (u_85123 - 21.0)))), get(q2_85120, NM(493), SITE(127422)), get(q2_85120, NM(495), SITE(127423)), made(SHAPE(2086), {Value((num(get(K2_85119, NM(502), SITE(127424))) * 3.0)), Value(dir_85122), Value(0.7), TX(1389)})}; call(G.farmer_3227, undefined, t201837, uint32_t(5)); });
return undefined;
}
// caverock 104002
Value w14104(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85491 = c[0]; Value i_85492 = c[1]; Value T6_85493 = c[2]; 
const Value t202800 = T6_85493; needObject(t202800); Value r4_85494 = get(t202800, NM(61), SITE(128081)); Value P15_85495 = ({ const Value t202801[] = {K2_85491, T6_85493, Value((less(({ const Value t202802[] = {Value(1.0)}; call(r4_85494, undefined, t202802, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_3254, undefined, t202801, uint32_t(4)); }); const Value t202803 = K2_85491; needObject(t202803); Value c2_85496 = get(t202803, NM(186), SITE(128082)); double W9_85497 = (17.0 + (5.0 * num(({ const Value t202804[] = {Value(2.0)}; call(r4_85494, undefined, t202804, uint32_t(1)); })))); double H7_85498 = (20.0 + (9.0 * num(({ const Value t202805[] = {Value(3.0)}; call(r4_85494, undefined, t202805, uint32_t(1)); })))); Value st6_85499 = ({ const Value t202806 = T6_85493; ({ const Value t202807[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t202806, NM(559), SITE(128083), t202807, uint32_t(1)); }); }); Value dk_85500 = ({ const Value t202808 = T6_85493; ({ const Value t202809[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t202808, NM(559), SITE(128084), t202809, uint32_t(1)); }); }); Value leaf4_85501 = ({ const Value t202810 = T6_85493; ({ const Value t202811[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t202810, NM(559), SITE(128085), t202811, uint32_t(1)); }); }); Value leaf22_85502 = ({ const Value t202812 = T6_85493; ({ const Value t202813[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t202812, NM(559), SITE(128086), t202813, uint32_t(1)); }); }); Value l_85503 = listed({listed({Value(((-W9_85497) - 2.0)), Value((-1.0))})});
{ double e_85507 = 0.0;
for (; (e_85507 <= 14.0); (e_85507 = (e_85507 + 1.0))) {
{
double u_85508 = (((e_85507 / 14.0) * 2.0) - 1.0); double h4_85509 = ((H7_85498 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85508), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t202815[] = {Value((20.0 + e_85507))}; call(r4_85494, undefined, t202815, uint32_t(1)); })) - 0.5))));
(void)({ const Value t202816 = l_85503; ({ const Value t202817[] = {listed({Value((u_85508 * W9_85497)), Value(Jmax(0.4, h4_85509))})}; invoke(t202816, NM(2), SITE(128087), t202817, uint32_t(1)); }); });
}
} }
(void)({ const Value t202818 = l_85503; ({ const Value t202819[] = {listed({Value((W9_85497 + 2.0)), Value((-1.0))})}; invoke(t202818, NM(2), SITE(128088), t202819, uint32_t(1)); }); });
(void)({ const Value t202820 = P15_85495; ({ const Value t202821[] = {l_85503, st6_85499}; invoke(t202820, NM(562), SITE(128089), t202821, uint32_t(2)); }); });
{ double e_85510 = 0.0;
for (; (e_85510 < 7.0); (e_85510 = (e_85510 + 1.0))) {
{
double a2_85511 = (((num(({ const Value t202823[] = {Value((40.0 + e_85510))}; call(r4_85494, undefined, t202823, uint32_t(1)); })) - 0.5) * 1.6) * W9_85497); double b_85512 = (H7_85498 * (0.35 + (0.5 * num(({ const Value t202824[] = {Value((50.0 + e_85510))}; call(r4_85494, undefined, t202824, uint32_t(1)); })))));
(void)({ const Value t202825 = P15_85495; ({ const Value t202826[] = {listed({listed({Value(a2_85511), Value(b_85512)}), listed({Value((a2_85511 + 1.4)), Value((b_85512 + 1.0))}), listed({Value((a2_85511 + 2.0)), Value((b_85512 - 3.0))}), listed({Value((a2_85511 + 1.2)), Value((b_85512 - 6.4))}), listed({Value((a2_85511 + 0.3)), Value((b_85512 - 4.0))})}), dk_85500, Value(false)}; invoke(t202825, NM(562), SITE(128090), t202826, uint32_t(3)); }); });
}
} }
(void)({ const Value t202827 = P15_85495; ({ const Value t202828[] = {({ const Value t202829 = global(NM(122), SITE(128091)); ({ const Value t202830[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w14105, "", 2, {r4_85494, Value(W9_85497), Value(H7_85498)}, 2))}; invoke(t202829, NM(123), SITE(128092), t202830, uint32_t(2)); }); }), ({ const Value t202831[] = {K2_85491, Value(0.32)}; call(G.shade7_3255, undefined, t202831, uint32_t(2)); }), Value(0.9)}; invoke(t202827, NM(210), SITE(128093), t202828, uint32_t(3)); }); });
{ double e_85517 = 0.0;
for (; (e_85517 < 11.0); (e_85517 = (e_85517 + 1.0))) {
{
double u_85518 = (((e_85517 / 10.0) * 2.0) - 1.0); double h4_85519 = (H7_85498 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_85518), 3.4))), 0.6));
(void)({ const Value t202833 = P15_85495; ({ const Value t202834[] = {({ const Value t202835[] = {({ Value t202836 = get(i_85492, NM(492), SITE(128094)); add(t202836, Value(e_85517)); }), Value((u_85518 * W9_85497)), Value(Jmax(1.4, (h4_85519 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t202837[] = {Value((100.0 + e_85517))}; call(r4_85494, undefined, t202837, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t202838[] = {Value((112.0 + e_85517))}; call(r4_85494, undefined, t202838, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t202835, uint32_t(7)); }), (truthy(double(i32(e_85517) & i32(1.0))) ? leaf4_85501 : leaf22_85502)}; invoke(t202833, NM(562), SITE(128095), t202834, uint32_t(2)); }); });
}
} }
double cy_85504 = 5.4;
(void)({ const Value t202839 = P15_85495; ({ const Value t202840[] = {listed({listed({Value((-4.4)), Value(cy_85504)}), listed({Value((-5.0)), Value((cy_85504 + 4.6)), Value((-1.6)), Value((cy_85504 + 6.0))}), listed({Value(1.4), Value((cy_85504 + 6.8)), Value(3.6), Value((cy_85504 + 4.0))}), listed({Value(4.6), Value((cy_85504 + 2.0)), Value(3.8), Value(cy_85504)})}), ({ const Value t202841 = K2_85491; ({ const Value t202842[] = {({ const Value t202843 = K2_85491; ({ const Value t202844[] = {G.BLACK13_3252, get(get(K2_85491, NM(207), SITE(128096)), NM(104), SITE(128097)), Value(0.4)}; invoke(t202843, NM(556), SITE(128098), t202844, uint32_t(3)); }); }), Value(0.92)}; invoke(t202841, NM(555), SITE(128099), t202842, uint32_t(2)); }); })}; invoke(t202839, NM(747), SITE(128100), t202840, uint32_t(2)); }); });
{ double e_85520 = 0.0;
for (; (e_85520 < 5.0); (e_85520 = (e_85520 + 1.0))) {
(void)({ const Value t202846 = P15_85495; ({ const Value t202847[] = {listed({listed({Value(((-3.0) + (e_85520 * 1.4))), Value(((cy_85504 + 5.6) - (0.3 * std::fabs((e_85520 - 2.0)))))}), listed({Value(((-2.7) + (e_85520 * 1.4))), add(Value((cy_85504 + 3.8)), ({ const Value t202848[] = {Value((130.0 + e_85520))}; call(r4_85494, undefined, t202848, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_85520 * 1.4))), Value(((cy_85504 + 5.6) - (0.3 * std::fabs((e_85520 - 2.0)))))})}), st6_85499, Value(false)}; invoke(t202846, NM(562), SITE(128101), t202847, uint32_t(3)); }); });
} }
Value gold2_85505 = ({ const Value t202849 = T6_85493; ({ const Value t202850[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t202849, NM(559), SITE(128102), t202850, uint32_t(1)); }); });
(void)({ const Value t202851 = P15_85495; ({ const Value t202852[] = {listed({listed({Value((-1.4)), Value(cy_85504)}), listed({Value((-1.5)), Value((cy_85504 + 0.6)), Value((-0.6)), Value((cy_85504 + 0.7))}), listed({Value((-0.8)), Value((cy_85504 + 1.7)), Value((-0.3)), Value((cy_85504 + 1.9))}), listed({Value((-0.4)), Value((cy_85504 + 2.5)), Value(0.0), Value((cy_85504 + 2.8))}), listed({Value(0.4), Value((cy_85504 + 2.5)), Value(0.3), Value((cy_85504 + 1.9))}), listed({Value(0.8), Value((cy_85504 + 1.7)), Value(0.6), Value((cy_85504 + 0.7))}), listed({Value(1.5), Value((cy_85504 + 0.6)), Value(1.4), Value(cy_85504)})}), gold2_85505}; invoke(t202851, NM(747), SITE(128103), t202852, uint32_t(2)); }); });
if (less(get(get(K2_85491, NM(207), SITE(128104)), NM(65), SITE(128105)), Value(0.01), 1)) {
{
(void)({ const Value t202853[] = {K2_85491, ({ const Value t202854 = P15_85495; ({ const Value t202855[] = {Value(0.0)}; invoke(t202854, NM(477), SITE(128106), t202855, uint32_t(1)); }); }), ({ const Value t202856 = P15_85495; ({ const Value t202857[] = {Value((cy_85504 + 1.6))}; invoke(t202856, NM(560), SITE(128107), t202857, uint32_t(1)); }); }), Value((5.0 * num(get(T6_85493, NM(302), SITE(128108))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_85491, NM(207), SITE(128109)), NM(65), SITE(128110)))))}; call(G.glow3_3175, undefined, t202853, uint32_t(6)); });
(void)({ const Value t202858[] = {K2_85491, P15_85495, listed({listed({Value((-3.0)), Value((cy_85504 + 0.5))}), listed({Value(3.0), Value((cy_85504 + 0.5))})}), G.WARM16_3251, Value(1.0), Value(1.2)}; call(G.lampRow_3234, undefined, t202858, uint32_t(6)); });
}
}
(void)({ const Value t202859 = P15_85495; ({ const Value t202860[] = {listed({listed({Value(3.6), Value((cy_85504 + 0.1))}), listed({Value((-4.6)), Value((cy_85504 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t202861 = T6_85493; ({ const Value t202862[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t202861, NM(559), SITE(128111), t202862, uint32_t(1)); }); })}; invoke(t202859, NM(562), SITE(128112), t202860, uint32_t(2)); }); });
(void)({ const Value t202863 = P15_85495; ({ const Value t202864[] = {({ Arr* t202865 = array(2); t202865->push(listed({listed({Value((-4.6)), Value((cy_85504 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t202865, ({ const Value t202866 = global(NM(122), SITE(128113)); ({ const Value t202867[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14106, "", 2, {Value(cy_85504)}, 2))}; invoke(t202866, NM(123), SITE(128114), t202867, uint32_t(2)); }); })); Value{t202865}; }), ({ const Value t202868 = T6_85493; ({ const Value t202869[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t202868, NM(559), SITE(128115), t202869, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_85493, NM(302), SITE(128116))))))}; invoke(t202863, NM(210), SITE(128117), t202864, uint32_t(3)); }); });
Value f3_85506 = Value(array());
{ double e_85523 = 0.0;
for (; (e_85523 <= 8.0); (e_85523 = (e_85523 + 1.0))) {
(void)({ const Value t202871 = f3_85506; ({ const Value t202872[] = {listed({Value((4.0 + (e_85523 * 1.1))), Value(({ double t202873 = ((cy_85504 + 4.0) - (e_85523 * 0.55)); (t202873 - (0.7 * std::sin(((e_85523 / 8.0) * M_PI)))); }))})}; invoke(t202871, NM(2), SITE(128118), t202872, uint32_t(1)); }); });
} }
(void)({ const Value t202874 = P15_85495; ({ const Value t202875[] = {listed({f3_85506}), get(T6_85493, NM(49), SITE(128119)), Value(0.7)}; invoke(t202874, NM(210), SITE(128120), t202875, uint32_t(3)); }); });
(void)({ const Value t202876 = f3_85506; ({ const Value t202877[] = {Value(function(w14107, "", 2, {P15_85495, K2_85491, T6_85493}, 2))}; invoke(t202876, NM(21), SITE(128121), t202877, uint32_t(1)); }); });
if ((less(get(T6_85493, NM(302), SITE(128122)), Value(3.0), 1) && less(get(get(K2_85491, NM(207), SITE(128123)), NM(65), SITE(128124)), Value(0.7), 0))) {
{
(void)({ const Value t202878 = K2_85491; ({ const Value t202879[] = {Value(({ Value t202880 = get(i_85492, NM(103), SITE(128125)); (num(t202880) - (num(get(P15_85495, NM(370), SITE(128126))) * 13.5)); })), Value((num(get(i_85492, NM(493), SITE(128127))) - 1.6)), ({ Obj* t202881 = object(3); copyInto(t202881, ({ const Value t202882 = K2_85491; ({ const Value t202883[] = {get(i_85492, NM(492), SITE(128128))}; invoke(t202882, NM(631), SITE(128129), t202883, uint32_t(1)); }); })); t202881->put(NM(370), get(P15_85495, NM(370), SITE(128130))); t202881->put(NM(84), TX(1075)); Value{t202881}; })}; invoke(t202878, NM(505), SITE(128131), t202879, uint32_t(3)); }); });
(void)({ const Value t202884 = K2_85491; ({ const Value t202885[] = {Value(({ Value t202886 = get(i_85492, NM(103), SITE(128132)); (num(t202886) - (num(get(P15_85495, NM(370), SITE(128133))) * 14.6)); })), Value((num(get(i_85492, NM(493), SITE(128134))) - 1.6)), ({ Obj* t202887 = object(3); copyInto(t202887, ({ const Value t202888 = K2_85491; ({ const Value t202889[] = {add(get(i_85492, NM(492), SITE(128135)), Value(3.0))}; invoke(t202888, NM(631), SITE(128136), t202889, uint32_t(1)); }); })); t202887->put(NM(370), get(P15_85495, NM(370), SITE(128137))); t202887->put(NM(152), Value(0.64)); Value{t202887}; })}; invoke(t202884, NM(505), SITE(128138), t202885, uint32_t(3)); }); });
}
}
(void)({ c2_85496; undefined; });
return undefined;
}
// function 105714
Value w14234(const Call& c) { (void)c;     Value __86487 = c[0]; Value e_86488 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86488) * 2.0)))}), listed({Value(((-134.0) + (num(e_86488) * 13.0))), Value(15.0)})});
}
// species 107154
Value w14363(const Call& c) { (void)c;     Value r4_87211 = c[0]; 
return (less(r4_87211, Value(0.8), 0) ? listed({TX(85), Value(0.4), Value(0.9)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// greens 107876
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87276 = c[0]; 
const Value t207693 = S44_87276; needObject(t207693); Value P15_87277 = get(t207693, NM(876), SITE(130951)); Value mat5_87278 = get(t207693, NM(559), SITE(130952)); Value K2_87279 = get(t207693, NM(1195), SITE(130953));
(void)({ const Value t207694 = P15_87277; ({ const Value t207695[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t207696[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_87278, undefined, t207696, uint32_t(1)); })}; invoke(t207694, NM(562), SITE(130954), t207695, uint32_t(2)); }); });
(void)({ const Value t207697 = S44_87276; ({ const Value t207698[] = {Value(function(w14398, "", 0, {S44_87276, K2_87279}, 2))}; invoke(t207697, NM(233), SITE(130955), t207698, uint32_t(1)); }); });
(void)({ const Value t207699[] = {S44_87276, listed({Value((-0.4))})}; call(G.buyers2_3359, undefined, t207699, uint32_t(2)); });
return undefined;
}
// helmets 107970
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87312 = c[0]; 
const Value t207845 = S44_87312; needObject(t207845); Value P15_87313 = get(t207845, NM(876), SITE(131043)); Value mat5_87314 = get(t207845, NM(559), SITE(131044));
(void)({ const Value t207846 = P15_87313; ({ const Value t207847[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t207848[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87314, undefined, t207848, uint32_t(1)); }), get(S44_87312, NM(407), SITE(131045))}; invoke(t207846, NM(210), SITE(131046), t207847, uint32_t(3)); }); });
{ double k_87315 = 0.0;
for (; (k_87315 < 3.0); (k_87315 = (k_87315 + 1.0))) {
(void)({ const Value t207850 = P15_87313; ({ const Value t207851[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87315 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87315 * 0.6)))})})}), ({ const Value t207852[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87314, undefined, t207852, uint32_t(1)); }), get(S44_87312, NM(407), SITE(131047))}; invoke(t207850, NM(210), SITE(131048), t207851, uint32_t(3)); }); });
} }
(void)({ const Value t207853 = S44_87312; ({ const Value t207854[] = {Value(function(w14412, "", 0, {S44_87312, P15_87313, mat5_87314}, 2))}; invoke(t207853, NM(233), SITE(131049), t207854, uint32_t(1)); }); });
(void)({ const Value t207855[] = {S44_87312, Value(2.5)}; call(G.seller2_3358, undefined, t207855, uint32_t(2)); });
(void)({ const Value t207856[] = {S44_87312, listed({Value(0.4)})}; call(G.buyers2_3359, undefined, t207856, uint32_t(2)); });
if (less(({ const Value t207857 = S44_87312; ({ const Value t207858[] = {Value(3.0)}; invoke(t207857, NM(61), SITE(131050), t207858, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207859[] = {S44_87312, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7676, undefined, t207859, uint32_t(5)); });
}
return undefined;
}
// stalls 108127
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87387 = c[0]; Value t208033 = c[1]; if (t208033.undef()) t208033 = Value(0.9); Value free4_87388 = t208033; 
return f3051(K2_87387, made(SHAPE(2112), {Value(47.0), Value(7.3), free4_87388, Value((less(free4_87388, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14434, "kinds", 1, {}, 2)), (equal(get(({ Value t208036 = get(K2_87387, NM(646), SITE(131165)); element(t208036, get(({ const Value t208034 = get(K2_87387, NM(500), SITE(131166)); ({ const Value t208035[] = {get(K2_87387, NM(103), SITE(131167))}; invoke(t208034, NM(480), SITE(131168), t208035, uint32_t(1)); }); }), NM(199), SITE(131169))); }), NM(256), SITE(131170)), TX(13219)) ? G.DRAWK_3373 : G.draw4_3362)}));
}
// condo 109709
Value w14554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87783 = c[0]; Value i_87784 = c[1]; Value T6_87785 = c[2]; 
const Value t208733 = T6_87785; needObject(t208733); Value r4_87786 = get(t208733, NM(61), SITE(131515)); Value P15_87787 = ({ const Value t208734[] = {K2_87783, i_87784, T6_87785}; call(G.begin_3421, undefined, t208734, uint32_t(3)); }); Value mat5_87788 = ({ const Value t208735[] = {K2_87783}; call(G.near6_3171, undefined, t208735, uint32_t(1)); }); double fl_87789 = (7.0 + double(i32((num(({ const Value t208736[] = {Value(1.0)}; call(r4_87786, undefined, t208736, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_87790 = 3.2; double w_87791 = (24.0 + (12.0 * num(({ const Value t208737[] = {Value(2.0)}; call(r4_87786, undefined, t208737, uint32_t(1)); })))); Value wall6_87792 = ({ const Value t208738[] = {({ Value t208740 = G.PASTEL_3414; element(t208740, double(i32((num(({ const Value t208739[] = {Value(3.0)}; call(r4_87786, undefined, t208739, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_87788, undefined, t208738, uint32_t(1)); }); Value band7_87793 = ({ const Value t208741[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_87788, undefined, t208741, uint32_t(1)); }); double top3_87794 = (4.0 + (fl_87789 * H7_87790)); double a2_87795 = ((-w_87791) / 2.0);
(void)({ const Value t208742 = P15_87787; ({ const Value t208743[] = {Value(a2_87795), Value(0.0), Value(w_87791), Value(top3_87794), wall6_87792}; invoke(t208742, NM(476), SITE(131516), t208743, uint32_t(5)); }); });
(void)({ const Value t208744 = P15_87787; ({ const Value t208745[] = {Value((a2_87795 - 1.0)), Value(0.0), Value((w_87791 + 2.0)), Value(3.6), ({ const Value t208746[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_87788, undefined, t208746, uint32_t(1)); })}; invoke(t208744, NM(476), SITE(131517), t208745, uint32_t(5)); }); });
(void)({ const Value t208747 = P15_87787; ({ const Value t208748[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t208749 = K2_87783; ({ const Value t208750[] = {({ const Value t208751 = K2_87783; ({ const Value t208752[] = {({ const Value t208753 = get(K2_87783, NM(207), SITE(131518)); ({ const Value t208754[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t208753, NM(193), SITE(131519), t208754, uint32_t(1)); }); }), G.WARM18_3411, Value((0.75 * num(get(get(K2_87783, NM(207), SITE(131520)), NM(65), SITE(131521)))))}; invoke(t208751, NM(556), SITE(131522), t208752, uint32_t(3)); }); })}; invoke(t208749, NM(555), SITE(131523), t208750, uint32_t(1)); }); })}; invoke(t208747, NM(476), SITE(131524), t208748, uint32_t(5)); }); });
{ double e_87796 = 0.0;
for (; (e_87796 < fl_87789); (e_87796 = (e_87796 + 1.0))) {
{
double y_87797 = (4.0 + (e_87796 * H7_87790));
{ double q2_87798 = 0.0;
for (; (q2_87798 < 4.0); (q2_87798 = (q2_87798 + 1.0))) {
{
double x_87799 = ((a2_87795 + 1.0) + ((q2_87798 * (w_87791 - 2.0)) / 4.0)); double W9_87800 = (((w_87791 - 2.0) / 4.0) - 1.0);
(void)({ const Value t208757 = P15_87787; ({ const Value t208758[] = {Value(x_87799), Value((y_87797 + 0.1)), Value(W9_87800), Value(2.3), ({ const Value t208759[] = {K2_87783, ({ const Value t208760[] = {get(i_87784, NM(492), SITE(131525)), Value(e_87796), Value(q2_87798)}; call(G.hash_268, undefined, t208760, uint32_t(3)); })}; call(G.pane7_3173, undefined, t208759, uint32_t(2)); }), Value(false)}; invoke(t208757, NM(476), SITE(131526), t208758, uint32_t(6)); }); });
}
} }
(void)({ const Value t208761 = P15_87787; ({ const Value t208762[] = {Value((a2_87795 - 0.8)), Value((y_87797 - 0.16)), Value((w_87791 + 1.6)), Value(0.3), band7_87793}; invoke(t208761, NM(476), SITE(131527), t208762, uint32_t(5)); }); });
if (less(get(P15_87787, NM(302), SITE(131528)), Value(3.0), 1)) {
(void)({ const Value t208763 = P15_87787; ({ const Value t208764[] = {listed({listed({listed({Value((a2_87795 - 0.7)), Value((y_87797 + 0.9))}), listed({Value(((a2_87795 + w_87791) + 0.7)), Value((y_87797 + 0.9))})})}), ({ const Value t208765 = K2_87783; ({ const Value t208766[] = {get(K2_87783, NM(49), SITE(131529)), Value(0.5)}; invoke(t208765, NM(555), SITE(131530), t208766, uint32_t(2)); }); }), Value(0.7)}; invoke(t208763, NM(210), SITE(131531), t208764, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t208767 = P15_87787; ({ const Value t208768[] = {Value((a2_87795 + (w_87791 * 0.3))), Value(top3_87794), Value((w_87791 * 0.4)), Value(3.4), wall6_87792}; invoke(t208767, NM(476), SITE(131532), t208768, uint32_t(5)); }); });
(void)({ const Value t208769 = P15_87787; ({ const Value t208770[] = {Value((a2_87795 - 0.5)), Value((top3_87794 - 0.1)), Value((w_87791 + 1.0)), Value(0.7), band7_87793}; invoke(t208769, NM(476), SITE(131533), t208770, uint32_t(5)); }); });
if (less(({ const Value t208771[] = {Value(4.0)}; call(r4_87786, undefined, t208771, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t208772[] = {K2_87783, P15_87787, ({ Value t208773 = listed({TX(13336), TX(13337), TX(13338), TX(13339)}); element(t208773, Jmod(num(get(i_87784, NM(492), SITE(131534))), 4.0)); }), Value(0.0), Value((top3_87794 + 1.0)), Value(1.5), ({ const Value t208774 = K2_87783; ({ const Value t208775[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t208777 = G.NEON3_3169; element(t208777, ({ Value t208776 = G.TUBES_3416; element(t208776, Jmod(num(get(i_87784, NM(492), SITE(131535))), 7.0)); })); }), get(get(K2_87783, NM(207), SITE(131536)), NM(65), SITE(131537))}; invoke(t208774, NM(556), SITE(131538), t208775, uint32_t(3)); }); })}; call(G.neonText2_3177, undefined, t208772, uint32_t(7)); });
}
(void)({ const Value t208778[] = {K2_87783, P15_87787, listed({listed({Value(a2_87795), Value((top3_87794 + 0.6))}), listed({Value((a2_87795 + w_87791)), Value((top3_87794 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t208778, uint32_t(4)); });
for (Walk t208779(listed({listed({Value((a2_87795 - 5.0)), Value(9.0)}), listed({Value((a2_87795 - 2.4)), Value(7.4)}), listed({Value(((a2_87795 + w_87791) + 3.0)), Value(8.6)})})); t208779.next();) { const Value t208780 = listOf(t208779.now()); Value x_87801 = element(t208780, 0.0); Value h4_87802 = element(t208780, 1.0);
(void)({ double t208782 = double(i32(num(add(get(i_87784, NM(492), SITE(131539)), x_87801))) | i32(0.0)); f3284(K2_87783, P15_87787, x_87801, h4_87802, Value(t208782), ({ const Value t208781[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87788, undefined, t208781, uint32_t(1)); }), undefined); });
}
return undefined;
}
// rocketpark 110469
Value w14612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88330 = c[0]; Value i_88331 = c[1]; Value T6_88332 = c[2]; 
Value P15_88333 = ({ const Value t210636[] = {K2_88330, i_88331, T6_88332}; call(G.begin_3421, undefined, t210636, uint32_t(3)); }); Value w_88334 = ({ const Value t210637 = T6_88332; ({ const Value t210638[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t210637, NM(559), SITE(132631), t210638, uint32_t(1)); }); }); Value b_88335 = ({ const Value t210639 = T6_88332; ({ const Value t210640[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t210639, NM(559), SITE(132632), t210640, uint32_t(1)); }); }); Value o_88336 = ({ const Value t210641 = T6_88332; ({ const Value t210642[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t210641, NM(559), SITE(132633), t210642, uint32_t(1)); }); });

(void)f14613((-26.0), 1.7, 34.0, w_88334, P15_88333, b_88335);
(void)f14613((-13.0), 1.5, 28.0, w_88334, P15_88333, b_88335);
(void)f14613((-2.0), 1.2, 22.0, o_88336, P15_88333, b_88335);
(void)f14613(8.0, 2.0, 40.0, w_88334, P15_88333, b_88335);
(void)f14613(19.0, 1.1, 18.0, w_88334, P15_88333, b_88335);
(void)({ const Value t210643 = P15_88333; ({ const Value t210644[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t210645 = T6_88332; ({ const Value t210646[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t210645, NM(559), SITE(132634), t210646, uint32_t(1)); }); })}; invoke(t210643, NM(476), SITE(132635), t210644, uint32_t(5)); }); });
(void)({ const Value t210647 = P15_88333; ({ const Value t210648[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t210649 = T6_88332; ({ const Value t210650[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t210649, NM(559), SITE(132636), t210650, uint32_t(1)); }); })}; invoke(t210647, NM(562), SITE(132637), t210648, uint32_t(2)); }); });
(void)({ const Value t210651 = P15_88333; ({ const Value t210652[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t210653 = T6_88332; ({ const Value t210654[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t210653, NM(559), SITE(132638), t210654, uint32_t(1)); }); })}; invoke(t210651, NM(476), SITE(132639), t210652, uint32_t(5)); }); });
(void)({ const Value t210655 = P15_88333; ({ const Value t210656[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t210657 = K2_88330; ({ const Value t210658[] = {({ const Value t210659 = K2_88330; ({ const Value t210660[] = {({ const Value t210661 = get(K2_88330, NM(207), SITE(132640)); ({ const Value t210662[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t210661, NM(193), SITE(132641), t210662, uint32_t(1)); }); }), get(get(K2_88330, NM(207), SITE(132642)), NM(104), SITE(132643)), Value(0.1)}; invoke(t210659, NM(556), SITE(132644), t210660, uint32_t(3)); }); })}; invoke(t210657, NM(555), SITE(132645), t210658, uint32_t(1)); }); })}; invoke(t210655, NM(39), SITE(132646), t210656, uint32_t(5)); }); });
(void)({ const Value t210663[] = {K2_88330, P15_88333, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3410, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t210663, uint32_t(6)); });
return undefined;
}
// flats 110892
Value w14654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88641 = c[0]; Value q2_88642 = c[1]; Value T6_88643 = c[2]; 
Value z_88644 = get(q2_88642, NM(493), SITE(133198)); double m3_88645 = ({ Value t211497 = get(K2_88641, NM(116), SITE(133199)); (num(t211497) / num(add(z_88644, get(K2_88641, NM(587), SITE(133200))))); }); Value P15_88646 = ({ const Value t211498[] = {K2_88641, ({ const Value t211499 = K2_88641; ({ const Value t211500[] = {({ Value t211501 = get(q2_88642, NM(103), SITE(133201)); add(t211501, Value((3.0 * std::sin((num(get(K2_88641, NM(502), SITE(133202))) * 0.04))))); }), z_88644}; invoke(t211499, NM(592), SITE(133203), t211500, uint32_t(2)); }); }), ({ const Value t211502 = K2_88641; ({ const Value t211503[] = {Value(0.0), z_88644}; invoke(t211502, NM(593), SITE(133204), t211503, uint32_t(2)); }); }), Value(m3_88645), get(T6_88643, NM(190), SITE(133205))}; call(G.pen5_3174, undefined, t211498, uint32_t(5)); }); Value f3_88647 = get(T6_88643, NM(204), SITE(133206));
(void)({ const Value t211504[] = {K2_88641, P15_88646, Value(0.0), Value(5.6), ({ const Value t211505[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_88647, undefined, t211505, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t211504, uint32_t(6)); });
(void)({ const Value t211506 = P15_88646; ({ const Value t211507[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_88643, NM(190), SITE(133207)), Value(1.0)}; invoke(t211506, NM(210), SITE(133208), t211507, uint32_t(3)); }); });

(void)f14655((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_88646, f3_88647, m3_88645);
(void)f14655(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_88646, f3_88647, m3_88645);
(void)({ const Value t211508 = P15_88646; ({ const Value t211509[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t211510 = K2_88641; ({ const Value t211511[] = {get(K2_88641, NM(49), SITE(133209)), Value(0.7)}; invoke(t211510, NM(555), SITE(133210), t211511, uint32_t(2)); }); }), Value(0.8)}; invoke(t211508, NM(210), SITE(133211), t211509, uint32_t(3)); }); });
return undefined;
}
// function 111140
Value w14687(const Call& c) { (void)c;   const double k_88854 = num(c.fn->held_()[0]);  Value p_88858 = c[0]; 
return ({ const Value t212140 = p_88858; ({ const Value t212141[] = {Value(function(w14688, "", 1, {Value(k_88854)}, 2))}; invoke(t212140, NM(16), SITE(133637), t212141, uint32_t(1)); }); });
}
// cathedral 112566
Value w14768(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89328 = c[0]; Value i_89329 = c[1]; Value T6_89330 = c[2]; 
Value P15_89331 = ({ const Value t213458[] = {K2_89328, i_89329, T6_89330}; call(G.PT3_3485, undefined, t213458, uint32_t(3)); }); Value mat5_89332 = ({ const Value t213459[] = {K2_89328}; call(G.near6_3171, undefined, t213459, uint32_t(1)); }); Value wall6_89333 = ({ const Value t213460[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_89332, undefined, t213460, uint32_t(1)); }); Value dk_89334 = ({ const Value t213461[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_89332, undefined, t213461, uint32_t(1)); }); Value tile2_89335 = ({ const Value t213462[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_89332, undefined, t213462, uint32_t(1)); });
(void)({ const Value t213463 = P15_89331; ({ const Value t213464[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_89333}; invoke(t213463, NM(476), SITE(134376), t213464, uint32_t(5)); }); });
(void)({ const Value t213465 = P15_89331; ({ const Value t213466[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_89333}; invoke(t213465, NM(562), SITE(134377), t213466, uint32_t(2)); }); });
for (Walk t213467(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t213467.next();) { const Value t213468 = listOf(t213467.now()); Value x_89336 = element(t213468, 0.0); Value y_89337 = element(t213468, 1.0); Value r4_89338 = element(t213468, 2.0);
{
(void)({ const Value t213469 = P15_89331; ({ const Value t213470[] = {listed({listed({Value((num(x_89336) - num(r4_89338))), y_89337}), listed({Value((num(x_89336) - num(r4_89338))), add(y_89337, Value(1.2))}), listed({x_89336, add(y_89337, Value(2.3)), add(x_89336, r4_89338), add(y_89337, Value(1.2))}), listed({add(x_89336, r4_89338), y_89337})}), dk_89334}; invoke(t213469, NM(747), SITE(134378), t213470, uint32_t(2)); }); });
(void)({ const Value t213471 = P15_89331; ({ const Value t213472[] = {listed({listed({Value((num(x_89336) - 0.45)), add(y_89337, Value(0.3))}), listed({Value((num(x_89336) - 0.3)), add(y_89337, Value(1.2)), x_89336, add(y_89337, Value(1.3))}), listed({add(x_89336, Value(0.3)), add(y_89337, Value(1.2)), add(x_89336, Value(0.45)), add(y_89337, Value(0.3))})}), ({ const Value t213473[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_89332, undefined, t213473, uint32_t(1)); })}; invoke(t213471, NM(747), SITE(134379), t213472, uint32_t(2)); }); });
}
}
(void)({ const Value t213474 = P15_89331; ({ const Value t213475[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t213476[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_89332, undefined, t213476, uint32_t(1)); }), Value(1.6)}; invoke(t213474, NM(210), SITE(134380), t213475, uint32_t(3)); }); });
(void)({ const Value t213477 = P15_89331; ({ const Value t213478[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t213479[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_89332, undefined, t213479, uint32_t(1)); })}; invoke(t213477, NM(476), SITE(134381), t213478, uint32_t(5)); }); });
(void)({ const Value t213480 = P15_89331; ({ const Value t213481[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t213482[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_89332, undefined, t213482, uint32_t(1)); })}; invoke(t213480, NM(747), SITE(134382), t213481, uint32_t(2)); }); });
(void)({ const Value t213483 = P15_89331; ({ const Value t213484[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t213485[] = {K2_89328, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213485, uint32_t(3)); })}; invoke(t213483, NM(349), SITE(134383), t213484, uint32_t(4)); }); });
(void)({ const Value t213486 = P15_89331; ({ const Value t213487[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_89333}; invoke(t213486, NM(476), SITE(134384), t213487, uint32_t(5)); }); });
(void)({ const Value t213488 = P15_89331; ({ const Value t213489[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_89335}; invoke(t213488, NM(562), SITE(134385), t213489, uint32_t(2)); }); });
for (Walk t213490(listed({Value(11.4), Value(15.0), Value(18.6)})); t213490.next();) { Value x_89339 = t213490.now();
(void)({ const Value t213491 = P15_89331; ({ const Value t213492[] = {listed({listed({Value((num(x_89339) - 0.8)), Value(2.0)}), listed({Value((num(x_89339) - 0.8)), Value(4.6)}), listed({x_89339, Value(6.0), add(x_89339, Value(0.8)), Value(4.6)}), listed({add(x_89339, Value(0.8)), Value(2.0)})}), ({ const Value t213493[] = {K2_89328, Value((num(x_89339) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane7_3173, undefined, t213493, uint32_t(3)); })}; invoke(t213491, NM(747), SITE(134386), t213492, uint32_t(2)); }); });
}
(void)({ const Value t213494[] = {K2_89328, P15_89331, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213494, uint32_t(6)); });
if (less(get(get(K2_89328, NM(207), SITE(134387)), NM(65), SITE(134388)), Value(0.01), 1)) {
(void)({ const Value t213495[] = {K2_89328, ({ const Value t213496 = P15_89331; ({ const Value t213497[] = {Value(0.0)}; invoke(t213496, NM(477), SITE(134389), t213497, uint32_t(1)); }); }), ({ const Value t213498 = P15_89331; ({ const Value t213499[] = {Value(8.0)}; invoke(t213498, NM(560), SITE(134390), t213499, uint32_t(1)); }); }), Value((13.0 * num(get(P15_89331, NM(302), SITE(134391))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_89328, NM(207), SITE(134392)), NM(65), SITE(134393)))))}; call(G.glow3_3175, undefined, t213495, uint32_t(6)); });
}
(void)({ Value t213501 = get(i_89329, NM(492), SITE(134394)); f3284(K2_89328, P15_89331, Value((-13.0)), Value(9.0), t213501, ({ const Value t213500[] = {G.LEAF2_3480}; call(mat5_89332, undefined, t213500, uint32_t(1)); }), TX(2247)); });
return undefined;
}
// function 112875
Value w14797(const Call& c) { (void)c;     Value __89560 = c[0]; Value e_89561 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89561)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89561) * 2.5))});
}
// front3 113930
Value w14908(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90226 = c[0]; 
Value sd_90227 = get(get(K2_90226, NM(500), SITE(135877)), NM(492), SITE(135878)); double z_90228 = 60.0;
(void)({ const Value t216219[] = {K2_90226, Value(64.0), Value(G.BLOCK_3539), Value(function(w14909, "", 2, {K2_90226, sd_90227}, 2))}; call(G.each3_3546, undefined, t216219, uint32_t(4)); });
(void)({ const Value t216220[] = {K2_90226, Value(z_90228), Value(18.0), Value(function(w14910, "", 3, {sd_90227, K2_90226, Value(z_90228)}, 2))}; call(G.each3_3546, undefined, t216220, uint32_t(4)); });
return undefined;
}
// function 114269
Value w14943(const Call& c) { (void)c;     Value e_90335 = c[0]; 
return Value(less(get(e_90335, NM(65), SITE(135992)), Value(0.3), 1));
}
// man4 116070
Value f15103(Value x_91019, Value y_91020, double a2_91021, Value B14_91007, Value F6_91017) { if (missing(a2_91021)) a2_91021 = 0.0; 
(void)({ const Value t217671 = B14_91007; ({ const Value t217672[] = {x_91019, add(y_91020, Value(1.5)), Value(0.14), F6_91017}; invoke(t217671, NM(349), SITE(136664), t217672, uint32_t(4)); }); });
(void)({ const Value t217673 = B14_91007; ({ const Value t217674[] = {listed({listed({x_91019, add(y_91020, Value(1.35))}), listed({add(x_91019, Value((a2_91021 * 0.2))), add(y_91020, Value(0.7))})}), F6_91017, Value(0.26)}; invoke(t217673, NM(49), SITE(136665), t217674, uint32_t(3)); }); });
(void)({ const Value t217675 = B14_91007; ({ const Value t217676[] = {listed({listed({add(x_91019, Value((a2_91021 * 0.2))), add(y_91020, Value(0.7))}), listed({Value((num(x_91019) - 0.2)), y_91020})}), F6_91017, Value(0.13)}; invoke(t217675, NM(49), SITE(136666), t217676, uint32_t(3)); }); });
(void)({ const Value t217677 = B14_91007; ({ const Value t217678[] = {listed({listed({add(x_91019, Value((a2_91021 * 0.2))), add(y_91020, Value(0.7))}), listed({add(x_91019, Value(0.25)), add(y_91020, Value(0.05))})}), F6_91017, Value(0.13)}; invoke(t217677, NM(49), SITE(136667), t217678, uint32_t(3)); }); });
(void)({ const Value t217679 = B14_91007; ({ const Value t217680[] = {listed({listed({x_91019, add(y_91020, Value(1.25))}), listed({add(x_91019, Value(0.45)), add(add(y_91020, Value(1.5)), Value((a2_91021 * 0.2)))})}), F6_91017, Value(0.1)}; invoke(t217679, NM(49), SITE(136668), t217680, uint32_t(3)); }); });
return undefined;
}
// old 116118
Value w15106(const Call& c) { (void)c;     Value r4_91032 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91032))));
}
// chess 116169
Value w15115(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91062 = c[0]; 
(void)({ const Value t217751 = B14_91062; ({ const Value t217752[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3631, 2.0)}; invoke(t217751, NM(476), SITE(136694), t217752, uint32_t(5)); }); });
(void)({ const Value t217753 = B14_91062; ({ const Value t217754[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3631, 1.0)}; invoke(t217753, NM(476), SITE(136695), t217754, uint32_t(5)); }); });
{ double i_91063 = 0.0;
for (; (i_91063 < 6.0); (i_91063 = (i_91063 + 1.0))) {
(void)({ const Value t217756 = B14_91062; ({ const Value t217757[] = {Value(((-0.38) + (i_91063 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91063, 3.0)))), ((i_91063 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t217756, NM(476), SITE(136696), t217757, uint32_t(6)); }); });
} }
for (Walk t217758(listed({Value((-1.0)), Value(1.0)})); t217758.next();) { Value s2_91064 = t217758.now();
(void)({ const Value t217759 = B14_91062; ({ const Value t217760[] = {Value(((num(s2_91064) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3631, 1.0)}; invoke(t217759, NM(476), SITE(136697), t217760, uint32_t(5)); }); });
}
return undefined;
}
// slide 116347
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91167 = c[0]; 
(void)({ const Value t218030 = E2_91167; ({ const Value t218031[] = {TX(1092), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218030, NM(716), SITE(136844), t218031, uint32_t(5)); }); });
if (truthy(({ const bool t218032 = less(get(E2_91167, NM(1132), SITE(136845)), Value(0.3), 1); !t218032 ? Value(t218032) : get(E2_91167, NM(576), SITE(136846)); }))) {
{
double u_91168 = Jmod(num(({ double t218035 = (num(get(E2_91167, NM(174), SITE(136847))) / 6.0); add(Value(t218035), ({ const Value t218033 = E2_91167; ({ const Value t218034[] = {Value(4.0)}; invoke(t218033, NM(61), SITE(136848), t218034, uint32_t(1)); }); })); })), 1.0);
if ((u_91168 < 0.45)) {
{
double q2_91169 = Jpow(num(({ const Value t218036[] = {Value(u_91168), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218036, uint32_t(3)); })), 1.3);
(void)({ const Value t218037[] = {E2_91167, Value(1.0), ({ const Value t218038[] = {Value((-1.0)), Value(3.1), Value(q2_91169)}; call(G.mix3_265, undefined, t218038, uint32_t(3)); }), made(SHAPE(2150), {TX(1320), Value(1.0), ({ const Value t218039[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91169 * 1.12)))}; call(G.mix3_265, undefined, t218039, uint32_t(3)); })})}; call(G.kid2_3670, undefined, t218037, uint32_t(4)); });
}
} else {
if ((u_91168 < 0.7)) {
(void)({ const Value t218040[] = {E2_91167, Value(1.0), Value(3.6), made(SHAPE(56), {TX(1236), Value((-1.0))})}; call(G.kid2_3670, undefined, t218040, uint32_t(4)); });
}
}
(void)({ const Value t218041[] = {E2_91167, Value(2.0), Value((-1.6)), made(SHAPE(2150), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91168 - 0.5)))))})}; call(G.kid2_3670, undefined, t218041, uint32_t(4)); });
}
}
return undefined;
}
// css 117464
Value w15225(const Call& c) { (void)c;     Value q2_91430 = c[0]; Value t218590 = c[1]; if (t218590.undef()) t218590 = Value(1.0); Value a2_91431 = t218590; 
return glue({TX(218), Value(double(i32(num(element(q2_91430, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91430, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91430, 2.0))) | i32(0.0))), TX(1), a2_91431, TX(22)});
}
// function 118385
Value w15250(const Call& c) { (void)c;      
return Value(0.0);
}
// function 119654
Value w15318(const Call& c) { (void)c;   const Value x_91761 = c.fn->held_()[0]; const double w_91762 = num(c.fn->held_()[1]);  Value __91764 = c[0]; Value e_91765 = c[1]; 
return listed({listed({Value((num(x_91761) - w_91762)), Value((0.6 + (num(e_91765) * 0.6)))}), listed({add(x_91761, Value(w_91762)), Value((0.6 + (num(e_91765) * 0.6)))})});
}
// cablelayer 119892
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91888 = c[0]; Value q2_91889 = c[1]; Value T6_91890 = c[2]; 
Value P15_91891 = ({ const Value t219745[] = {K2_91888, T6_91890}; call(G.small8_3839, undefined, t219745, uint32_t(2)); }); Value f3_91892 = get(T6_91890, NM(204), SITE(137940));
(void)({ const Value t219746 = T6_91890; ({ const Value t219747[] = {get(T6_91890, NM(7), SITE(137941)), get(T6_91890, NM(8), SITE(137942)), Value(2.0)}; invoke(t219746, NM(239), SITE(137943), t219747, uint32_t(3)); }); });
(void)({ const Value t219748 = P15_91891; ({ const Value t219749[] = {listed({listed({listed({Value((-13.0)), Value(0.05)}), listed({Value((-2.0)), Value(0.1)}), listed({Value((-0.8)), Value(0.6)})})}), null, Value(1.4)}; invoke(t219748, NM(210), SITE(137944), t219749, uint32_t(3)); }); });
(void)({ const Value t219750 = P15_91891; ({ const Value t219751[] = {Value(0.0), Value(1.1), Value(1.05), ({ const Value t219752[] = {listed({Value(196.0), Value(122.0), Value(62.0)})}; call(f3_91892, undefined, t219752, uint32_t(1)); }), Value(true)}; invoke(t219750, NM(349), SITE(137945), t219751, uint32_t(5)); }); });
(void)({ const Value t219753 = P15_91891; ({ const Value t219754[] = {Value(0.0), Value(1.1), Value(0.5), ({ const Value t219755[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(f3_91892, undefined, t219755, uint32_t(1)); }), Value(true)}; invoke(t219753, NM(349), SITE(137946), t219754, uint32_t(5)); }); });
(void)({ const Value t219756 = P15_91891; ({ const Value t219757[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.1)}), listed({Value(1.2), Value(0.0)})})}), null, Value(1.4)}; invoke(t219756, NM(210), SITE(137947), t219757, uint32_t(3)); }); });
(void)({ const Value t219758[] = {K2_91888, Value(({ double t219760 = (num(get(q2_91889, NM(103), SITE(137948))) - 3.4); (t219760 - (0.8 * std::sin(num(({ double t219759 = (num(get(K2_91888, NM(502), SITE(137949))) * 0.2); add(Value(t219759), get(q2_91889, NM(495), SITE(137950))); }))))); })), get(q2_91889, NM(493), SITE(137951)), made(SHAPE(2183), {Value((-1.0)), TX(1076), ({ Value t219761 = G.HUE2_3847; element(t219761, double(i32(num(get(q2_91889, NM(495), SITE(137952)))) & i32(3.0))); })})}; call(G.who_3848, undefined, t219758, uint32_t(4)); });
(void)({ const Value t219762[] = {K2_91888, add(get(q2_91889, NM(103), SITE(137953)), Value(2.2)), get(q2_91889, NM(493), SITE(137954)), made(SHAPE(2184), {Value((-1.0)), element(G.HUE2_3847, 2.0)})}; call(G.who_3848, undefined, t219762, uint32_t(4)); });
return undefined;
}
// icecart 119927
Value w15335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91908 = c[0]; Value q2_91909 = c[1]; Value T6_91910 = c[2]; 
double u_91911 = (std::sin(num(({ double t219803 = (num(get(K2_91908, NM(502), SITE(137983))) * 0.08); add(Value(t219803), get(q2_91909, NM(495), SITE(137984))); }))) * 9.0); double d_91912 = ((std::cos(num(({ double t219804 = (num(get(K2_91908, NM(502), SITE(137985))) * 0.08); add(Value(t219804), get(q2_91909, NM(495), SITE(137986))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_91913 = ({ const Value t219805 = K2_91908; ({ const Value t219806[] = {add(get(q2_91909, NM(103), SITE(137987)), Value(u_91911)), get(q2_91909, NM(493), SITE(137988))}; invoke(t219805, NM(592), SITE(137989), t219806, uint32_t(2)); }); }); Value P15_91914 = ({ const Value t219807[] = {K2_91908, x_91913, add(({ const Value t219808 = K2_91908; ({ const Value t219809[] = {({ const Value t219810 = get(K2_91908, NM(104), SITE(137990)); ({ const Value t219811[] = {add(get(q2_91909, NM(103), SITE(137991)), Value(u_91911)), get(q2_91909, NM(493), SITE(137992))}; invoke(t219810, NM(81), SITE(137993), t219811, uint32_t(2)); }); }), get(q2_91909, NM(493), SITE(137994))}; invoke(t219808, NM(593), SITE(137995), t219809, uint32_t(2)); }); }), Value(1.0)), get(T6_91910, NM(302), SITE(137996)), get(T6_91910, NM(190), SITE(137997)), Value(d_91912)}; call(G.pen5_3174, undefined, t219807, uint32_t(6)); }); Value f3_91915 = get(T6_91910, NM(204), SITE(137998));
(void)({ const double t219812 = 0.9; set(get(K2_91908, NM(186), SITE(137999)), NM(290), Value(t219812), SITE(138000)); t219812; });
(void)({ const Value t219813 = T6_91910; ({ const Value t219814[] = {x_91913, ({ const Value t219815 = P15_91914; ({ const Value t219816[] = {Value(0.0)}; invoke(t219815, NM(560), SITE(138001), t219816, uint32_t(1)); }); }), Value(2.6)}; invoke(t219813, NM(239), SITE(138002), t219814, uint32_t(3)); }); });
(void)({ const Value t219817 = P15_91914; ({ const Value t219818[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t219819[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_91915, undefined, t219819, uint32_t(1)); })}; invoke(t219817, NM(476), SITE(138003), t219818, uint32_t(5)); }); });
{ double e_91916 = 0.0;
for (; (e_91916 < 3.0); (e_91916 = (e_91916 + 1.0))) {
(void)({ const Value t219821 = P15_91914; ({ const Value t219822[] = {Value(((-2.9) + (e_91916 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t219823[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_91915, undefined, t219823, uint32_t(1)); })}; invoke(t219821, NM(476), SITE(138004), t219822, uint32_t(5)); }); });
} }
(void)({ const Value t219824 = P15_91914; ({ const Value t219825[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t219826[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_91915, undefined, t219826, uint32_t(1)); })}; invoke(t219824, NM(476), SITE(138005), t219825, uint32_t(5)); }); });
(void)({ const Value t219827 = P15_91914; ({ const Value t219828[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t219827, NM(210), SITE(138006), t219828, uint32_t(3)); }); });
for (Walk t219829(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t219829.next();) { Value X_91917 = t219829.now();
(void)({ const Value t219830 = P15_91914; ({ const Value t219831[] = {X_91917, Value(0.36), Value(0.36), ({ const Value t219832[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_91915, undefined, t219832, uint32_t(1)); }), Value(true)}; invoke(t219830, NM(349), SITE(138007), t219831, uint32_t(5)); }); });
}
return undefined;
}
// at19 122155
Value w15541(const Call& c) { (void)c;   const Value P15_93036 = c.fn->held_()[0]; const Value a2_93037 = c.fn->held_()[1]; const Value h4_93038 = c.fn->held_()[2]; const Value w_93043 = c.fn->held_()[3]; const Value y02_93042 = c.fn->held_()[4];  const Value t222431 = listOf(c[0]); Value x_93050 = element(t222431, 0.0); Value y_93051 = element(t222431, 1.0); 
return listed({({ const Value t222432 = P15_93036; ({ const Value t222433[] = {add(a2_93037, Value(((num(x_93050) * num(h4_93038)) * num(w_93043))))}; invoke(t222432, NM(477), SITE(139396), t222433, uint32_t(1)); }); }), ({ const Value t222434 = P15_93036; ({ const Value t222435[] = {add(y02_93042, Value((num(y_93051) * num(h4_93038))))}; invoke(t222434, NM(560), SITE(139397), t222435, uint32_t(1)); }); })});
}
// whole 122659
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value n3_93127 = c[0]; Value f3_93128 = c[1]; Value K2_93129 = c[2]; Value P15_93130 = c[3]; Value a2_93131 = c[4]; Value w_93132 = c[5]; Value s2_93133 = c[6]; Value X_93134 = c[7]; Value o_93135 = restArgs(c, 8); 
return ({ const Value t222583[] = {K2_93129, glue({n3_93127, s2_93133, TX(115), Value(Jround(num(add(X_93134, a2_93131))))}), ({ const Value t222584 = P15_93130; ({ const Value t222585[] = {Value(0.0)}; invoke(t222584, NM(477), SITE(139476), t222585, uint32_t(1)); }); }), ({ const Value t222586 = P15_93130; ({ const Value t222587[] = {Value(0.0)}; invoke(t222586, NM(560), SITE(139477), t222587, uint32_t(1)); }); }), get(P15_93130, NM(302), SITE(139478)), listed({Value((num(a2_93131) - 5.0)), Value(90.0), add(add(a2_93131, w_93132), Value(5.0)), Value(2.0)}), Value(function(w15559, "", 2, {f3_93128, a2_93131, w_93132, s2_93133, X_93134, o_93135}, 2)), Value(function(w15560, "", 1, {P15_93130}, 2))}; call(G.kept8_2610, undefined, t222583, uint32_t(8)); });
}
// neon 126096
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value t_94349 = c[0]; 
return Value(Jmin(1.0, ({ double t225495 = (0.1 + (0.5 * num(({ const Value t225493[] = {t_94349, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225493, uint32_t(3)); })))); (t225495 + (0.95 * num(({ const Value t225494[] = {t_94349, Value(20.5), Value(2.6)}; call(G.bump2_4068, undefined, t225494, uint32_t(3)); })))); })));
}
// granny 126250
Value w15765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94440 = c[0]; Value q2_94441 = c[1]; Value T6_94442 = c[2]; 
(void)({ const Value t225808[] = {K2_94440, get(q2_94441, NM(103), SITE(141139)), get(q2_94441, NM(493), SITE(141140)), get(q2_94441, NM(495), SITE(141141)), Value(30.0), Value(0.5), Value(object()), Value(function(w15766, "", 3, {K2_94440, q2_94441, T6_94442}, 2))}; call(G.goes_4016, undefined, t225808, uint32_t(8)); });
return undefined;
}
// function 127515
Value w15894(const Call& c) { (void)c;   const Value a2_95201 = c.fn->held_()[0]; const Value b_95202 = c.fn->held_()[1]; const Value f3_95203 = c.fn->held_()[2];  Value e_95204 = c[0]; 
Value d_95205 = ({ const Value t227965 = ({ const Value t227964 = get(e_95204, NM(576), SITE(142382)); !t227964.none() ? t227964 : get(e_95204, NM(614), SITE(142383)); }); !t227965.none() ? t227965 : Value(0.0); });
return ({ const bool t227967 = (less(a2_95201, b_95202, 2) ? (less(d_95205, a2_95201, 3) && less(d_95205, b_95202, 2)) : (less(d_95205, a2_95201, 3) || less(d_95205, b_95202, 2))); !t227967 ? Value(t227967) : ({ const Value t227966[] = {e_95204}; call(f3_95203, undefined, t227966, uint32_t(1)); }); });
}
// function 127590
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value e_95313 = c[0]; 
return ({ const Value t228077 = ({ const Value t228075[] = {e_95313}; call(G.night8_4095, undefined, t228075, uint32_t(1)); }); !truthy(t228077) ? t228077 : ({ const Value t228076[] = {e_95313}; call(G.dry4_4099, undefined, t228076, uint32_t(1)); }); });
}
// aside 128542
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value p_95505 = c[0]; Value o_95506 = c[1]; 
return (truthy(get(p_95505, NM(1855), SITE(142699))) ? ({ const Value t228554[] = {p_95505, o_95506}; call(G.lay3_4147, undefined, t228554, uint32_t(2)); }) : listed({Value((num(get(p_95505, NM(186), SITE(142697))) * num(o_95506))), Value((num(get(p_95505, NM(126), SITE(142698))) * num(o_95506)))}));
}
// one8 130640
Value w16083(const Call& c) { (void)c;     Value c2_95951 = c[0]; 
return ({ const Value t229211 = c2_95951; ({ const Value t229212[] = {Value(function(w16084, "", 1, {}, 2))}; invoke(t229211, NM(16), SITE(143274), t229212, uint32_t(1)); }); });
}
// line 131458
Value w16160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96449 = c[0]; 
Value l_96450 = ({ const Value t229929 = get(self, NM(302), SITE(143616)); ({ const Value t229930[] = {get(g_96449, NM(103), SITE(143617))}; invoke(t229929, NM(75), SITE(143618), t229930, uint32_t(1)); }); });
if (truthy(l_96450)) {
return l_96450;
}
Value F6_96451 = ({ Value t229931 = G.LINES2_4323; element(t229931, get(g_96449, NM(478), SITE(143619))); }); Value c2_96452 = get(self, NM(186), SITE(143620)); Value z_96453 = ({ const Value t229932 = self; ({ const Value t229933[] = {g_96449, F6_96451}; invoke(t229932, NM(3390), SITE(143621), t229933, uint32_t(2)); }); }); double lat2_96454 = (30.0 - num(z_96453)); double n3_96455 = std::ceil(({ Value t229934 = add(get(F6_96451, NM(295), SITE(143622)), Value(100.0)); (num(t229934) / G.GAP3_4324); })); Value G22_96456 = Value(array()); Value top3_96457 = Value(array()); Value S44_96458 = Value(array());
{ double e_96464 = (-n3_96455);
for (; (e_96464 <= n3_96455); (e_96464 = (e_96464 + 1.0))) {
{
Value X_96465 = ({ Value t229937 = get(g_96449, NM(103), SITE(143623)); add(t229937, Value(({ double t229936 = e_96464; (t229936 * G.GAP3_4324); }))); });
(void)({ const Value t229938 = G22_96456; ({ const Value t229939[] = {({ const Value t229940 = self; ({ const Value t229941[] = {X_96465, Value(lat2_96454)}; invoke(t229940, NM(640), SITE(143624), t229941, uint32_t(2)); }); })}; invoke(t229938, NM(2), SITE(143625), t229939, uint32_t(1)); }); });
if (truthy(({ const Value t229942 = lengthOf(S44_96458, SITE(143626)); !truthy(t229942) ? t229942 : Value(double(i32(e_96464) & i32(1.0))); }))) {
(void)({ const Value t229943 = S44_96458; ({ const Value t229944[] = {element(S44_96458, (num(lengthOf(S44_96458, SITE(143627))) - 1.0))}; invoke(t229943, NM(2), SITE(143628), t229944, uint32_t(1)); }); });
} else {
{
Value eye5_96466 = add(({ const Value t229945 = get(c2_96452, NM(4), SITE(143629)); ({ const Value t229946[] = {X_96465}; invoke(t229945, NM(42), SITE(143630), t229946, uint32_t(1)); }); }), Value(2.0));
double t_96467 = (-9.0);
for (Walk t229947(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t229947.next();) { Value u_96468 = t229947.now();
(void)(t_96467 = ({ double t229950 = t_96467; Jmax(t229950, ((num(({ const Value t229948 = self; ({ const Value t229949[] = {X_96465, Value((lat2_96454 * num(u_96468)))}; invoke(t229948, NM(640), SITE(143631), t229949, uint32_t(2)); }); })) - num(eye5_96466)) / num(u_96468))); }));
}
(void)({ const Value t229951 = S44_96458; ({ const Value t229952[] = {add(add(eye5_96466, Value(t_96467)), Value(1.0))}; invoke(t229951, NM(2), SITE(143632), t229952, uint32_t(1)); }); });
}
}
}
} }
Value N8_96459 = lengthOf(G22_96456, SITE(143633)); double d_96460 = ({ Value t229953 = get(F6_96451, NM(3391), SITE(143634)); (num(t229953) * G.GAP3_4324); }); double most2_96462 = (truthy(get(F6_96451, NM(258), SITE(143635))) ? 14.0 : 17.0);
{ double i_96473 = 0.0;
for (; less(Value(i_96473), N8_96459, 0); (i_96473 = (i_96473 + 1.0))) {
(void)({ const Value t229955 = top3_96457; ({ const Value t229956[] = {Value(({ Value t229959 = element(G22_96456, i_96473); Jmax(num(t229959), ({ double t229958 = ({ Value t229957 = element(S44_96458, i_96473); (num(t229957) - num(get(F6_96451, NM(145), SITE(143636)))); }); Jmin(t229958, (f16161(Value(i_96473), G22_96456) + most2_96462)); })); }))}; invoke(t229955, NM(2), SITE(143637), t229956, uint32_t(1)); }); });
} }
{ double i_96474 = 1.0;
for (; less(Value(i_96474), N8_96459, 0); (i_96474 = (i_96474 + 1.0))) {
(void)({ double t229963 = i_96474; ({ const double t229962 = ({ Value t229961 = element(top3_96457, i_96474); Jmax(num(t229961), (num(element(top3_96457, (i_96474 - 1.0))) - d_96460)); }); put(top3_96457, Value(t229963), Value(t229962)); t229962; }); });
} }
{ double i_96475 = (num(N8_96459) - 2.0);
for (; (i_96475 >= 0.0); (i_96475 = (i_96475 - 1.0))) {
(void)({ double t229967 = i_96475; ({ const double t229966 = ({ Value t229965 = element(top3_96457, i_96475); Jmax(num(t229965), (num(element(top3_96457, (i_96475 + 1.0))) - d_96460)); }); put(top3_96457, Value(t229967), Value(t229966)); t229966; }); });
} }
Value H7_96463 = ({ const Value t229968 = G22_96456; ({ const Value t229969[] = {Value(function(w16162, "", 2, {top3_96457, Value(most2_96462), G22_96456}, 2))}; invoke(t229968, NM(16), SITE(143638), t229969, uint32_t(1)); }); });
{ double r4_96478 = 0.0;
for (; (r4_96478 < 6.0); (r4_96478 = (r4_96478 + 1.0))) {
{ double i_96479 = 1.0;
for (; ({ double t229972 = i_96479; (t229972 < (num(N8_96459) - 1.0)); }); (i_96479 = (i_96479 + 1.0))) {
(void)({ Value t229979 = H7_96463; double t229980 = i_96479; ({ const double t229978 = (num(({ Value t229977 = ({ Value t229975 = ({ Value t229973 = H7_96463; element(t229973, (i_96479 - 1.0)); }); add(t229975, Value((2.0 * num(({ Value t229974 = H7_96463; element(t229974, i_96479); }))))); }); add(t229977, ({ Value t229976 = H7_96463; element(t229976, (i_96479 + 1.0)); })); })) / 4.0); put(t229979, Value(t229980), Value(t229978)); t229978; }); });
} }
} }
(void)(H7_96463 = ({ const Value t229981 = H7_96463; ({ const Value t229982[] = {Value(function(w16163, "", 2, {G22_96456, F6_96451}, 2))}; invoke(t229981, NM(16), SITE(143639), t229982, uint32_t(1)); }); }));
(void)(l_96450 = ({ Obj* t229983 = object(9); copyInto(t229983, F6_96451); t229983->put(NM(478), get(g_96449, NM(478), SITE(143640))); t229983->put(NM(103), get(g_96449, NM(103), SITE(143641))); t229983->put(NM(493), z_96453); t229983->put(NM(492), get(g_96449, NM(492), SITE(143642))); t229983->put(NM(677), Value(lat2_96454)); t229983->put(NM(126), Value(n3_96455)); t229983->put(NM(542), H7_96463); t229983->put(NM(703), G22_96456); Value{t229983}; }));
if (less(get(get(self, NM(302), SITE(143643)), NM(111), SITE(143644)), Value(40.0), 1)) {
(void)({ const Value t229984 = get(self, NM(302), SITE(143645)); invoke(t229984, NM(530), SITE(143646), nullptr, uint32_t(0)); });
}
(void)({ const Value t229985 = get(self, NM(302), SITE(143647)); ({ const Value t229986[] = {get(g_96449, NM(103), SITE(143648)), l_96450}; invoke(t229985, NM(76), SITE(143649), t229986, uint32_t(2)); }); });
return l_96450;
}
// rise 131563
double f16180(double e_96575) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_96575 / 74.0), 2.0))));
}
// function 131662
Value w16194(const Call& c) { (void)c;   const double len3_96677 = num(c.fn->held_()[0]);  Value v_96700 = c[0]; 
return Value((num(v_96700) / len3_96677));
}
// function 131662
Value w16198(const Call& c) { (void)c;   const double k_96706 = num(c.fn->held_()[0]);  Value v_96707 = c[0]; 
return Value(Jmin(255.0, (num(v_96707) * k_96706)));
}
// van 132747
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96941 = c[0]; Value d_96942 = c[1]; Value c2_96943 = c[2]; Value t230527 = c[3]; if (t230527.undef()) t230527 = Value(5.4); Value long4_96944 = t230527; Value t230528 = c[4]; if (t230528.undef()) t230528 = Value(2.45); Value high4_96945 = t230528; 
(void)({ const Value t230529 = self; ({ const Value t230530[] = {X_96941, d_96942}; invoke(t230529, NM(81), SITE(144015), t230530, uint32_t(2)); }); });
double h0_96946 = 0.42; double y_96947 = (num(high4_96945) * 0.5); Value D11_96948 = add(d_96942, Value(1.95));
(void)({ const Value t230531 = self; ({ const Value t230532[] = {X_96941, Value((num(add(X_96941, long4_96944)) - 1.0)), d_96942, D11_96948, Value(h0_96946), high4_96945, c2_96943}; invoke(t230531, NM(476), SITE(144016), t230532, uint32_t(7)); }); });
(void)({ const Value t230533 = self; ({ const Value t230534[] = {listed({listed({Value((num(add(X_96941, long4_96944)) - 1.0)), Value(h0_96946), d_96942}), listed({add(X_96941, long4_96944), Value(h0_96946), d_96942}), listed({add(X_96941, long4_96944), Value(y_96947), d_96942}), listed({Value((num(add(X_96941, long4_96944)) - 1.0)), high4_96945, d_96942})}), ({ const Value t230535[] = {c2_96943, Value(0.92)}; call(G.dim10_4378, undefined, t230535, uint32_t(2)); })}; invoke(t230533, NM(169), SITE(144017), t230534, uint32_t(2)); }); });
(void)({ const Value t230536 = self; ({ const Value t230537[] = {listed({listed({add(X_96941, long4_96944), Value(y_96947), d_96942}), listed({add(X_96941, long4_96944), Value(y_96947), D11_96948}), listed({Value((num(add(X_96941, long4_96944)) - 1.0)), high4_96945, D11_96948}), listed({Value((num(add(X_96941, long4_96944)) - 1.0)), high4_96945, d_96942})}), get(G.C2_4379, NM(228), SITE(144018))}; invoke(t230536, NM(169), SITE(144019), t230537, uint32_t(2)); }); });
(void)({ const Value t230538 = self; ({ const Value t230539[] = {add(X_96941, long4_96944), d_96942, D11_96948, Value(h0_96946), Value(y_96947), ({ const Value t230540[] = {c2_96943, Value(0.8)}; call(G.dim10_4378, undefined, t230540, uint32_t(2)); })}; invoke(t230538, NM(271), SITE(144020), t230539, uint32_t(6)); }); });
(void)({ const Value t230541 = self; ({ const Value t230542[] = {Value((num(add(X_96941, long4_96944)) - 1.9)), Value((num(add(X_96941, long4_96944)) - 0.85)), Value((y_96947 + 0.05)), Value((num(high4_96945) - 0.3)), Value((num(d_96942) - 0.02)), get(G.C2_4379, NM(228), SITE(144021))}; invoke(t230541, NM(621), SITE(144022), t230542, uint32_t(6)); }); });
(void)({ const Value t230543 = self; ({ const Value t230544[] = {listed({add(X_96941, Value(0.95)), Value((num(add(X_96941, long4_96944)) - 0.95))}), Value((num(d_96942) - 0.03)), Value(0.36)}; invoke(t230543, NM(1555), SITE(144023), t230544, uint32_t(3)); }); });
return undefined;
}
// horn 132916
Value w16258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97056 = c[0]; Value d_97057 = c[1]; Value t230835 = c[2]; if (t230835.undef()) t230835 = Value(4.0); Value h4_97058 = t230835; 
(void)({ const Value t230836 = self; ({ const Value t230837[] = {X_97056, d_97057}; invoke(t230836, NM(81), SITE(144180), t230837, uint32_t(2)); }); });
(void)({ const Value t230838 = self; ({ const Value t230839[] = {X_97056, d_97057, Value(0.0), h4_97058, Value(0.08), get(G.C2_4379, NM(1847), SITE(144181))}; invoke(t230838, NM(725), SITE(144182), t230839, uint32_t(6)); }); });
for (Walk t230840(listed({Value((-1.0)), Value(1.0)})); t230840.next();) { Value e_97059 = t230840.now();
(void)({ const Value t230841 = self; ({ const Value t230842[] = {listed({listed({X_97056, Value((num(h4_97058) - 0.22)), d_97057}), listed({add(X_97056, Value((num(e_97059) * 0.55))), Value((num(h4_97058) - 0.38)), Value((num(d_97057) - 0.1))}), listed({add(X_97056, Value((num(e_97059) * 0.55))), add(h4_97058, Value(0.16)), Value((num(d_97057) - 0.1))}), listed({X_97056, Value((num(h4_97058) - 0.06)), d_97057})}), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t230841, NM(169), SITE(144183), t230842, uint32_t(2)); }); });
}
return undefined;
}
// seat 132973
Value w16268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97126 = c[0]; Value d_97127 = c[1]; Value c2_97128 = c[2]; Value t230914 = c[3]; if (t230914.undef()) t230914 = Value(1.0); Value full_97129 = t230914; 
(void)({ const Value t230915 = self; ({ const Value t230916[] = {X_97126, d_97127}; invoke(t230915, NM(81), SITE(144221), t230916, uint32_t(2)); }); });
for (Walk t230917(listed({Value((-0.2)), Value(0.2)})); t230917.next();) { Value q2_97130 = t230917.now();
{
(void)({ const Value t230918 = self; ({ const Value t230919[] = {add(X_97126, q2_97130), d_97127, Value(0.0), Value(0.42), Value(0.045), ({ const Value t230920[] = {c2_97128, Value(0.8)}; call(G.dim10_4378, undefined, t230920, uint32_t(2)); })}; invoke(t230918, NM(725), SITE(144222), t230919, uint32_t(6)); }); });
(void)({ const Value t230921 = self; ({ const Value t230922[] = {add(X_97126, q2_97130), add(d_97127, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t230923[] = {c2_97128, Value(0.7)}; call(G.dim10_4378, undefined, t230923, uint32_t(2)); })}; invoke(t230921, NM(725), SITE(144223), t230922, uint32_t(6)); }); });
}
}
(void)({ const Value t230924 = self; ({ const Value t230925[] = {Value((num(X_97126) - 0.24)), add(X_97126, Value(0.24)), Value((num(d_97127) - 0.02)), add(d_97127, Value(0.42)), Value(0.42), Value(0.42), c2_97128}; invoke(t230924, NM(700), SITE(144224), t230925, uint32_t(7)); }); });
(void)({ const Value t230926 = self; ({ const Value t230927[] = {Value((num(X_97126) - 0.24)), add(X_97126, Value(0.24)), Value(0.46), Value(0.86), add(d_97127, Value(0.42)), ({ const Value t230928[] = {c2_97128, Value(0.92)}; call(G.dim10_4378, undefined, t230928, uint32_t(2)); })}; invoke(t230926, NM(621), SITE(144225), t230927, uint32_t(6)); }); });
if (truthy(full_97129)) {
(void)({ const Value t230929 = self; ({ const Value t230930[] = {X_97126, add(d_97127, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t230929, NM(1778), SITE(144226), t230930, uint32_t(4)); }); });
}
return undefined;
}
// build 133638
Value w16341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97651 = c[0]; Value X_97652 = c[1]; Value near15_97653 = c[2]; Value s2_97654 = c[3]; 
Value n3_97655 = get(K2_97651, NM(126), SITE(144647));
if (truthy(get(get(K2_97651, NM(1902), SITE(144648)), NM(90), SITE(144649)))) {
{
(void)({ const Value t231944 = K2_97651; ({ const Value t231945[] = {add(X_97652, Value(12.0)), Value(30.0)}; invoke(t231944, NM(81), SITE(144650), t231945, uint32_t(2)); }); });
(void)({ const Value t231946 = K2_97651; ({ const Value t231947[] = {Value((num(X_97652) - 4.0)), add(X_97652, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t231946, NM(700), SITE(144651), t231947, uint32_t(7)); }); });
(void)({ const Value t231948 = K2_97651; ({ const Value t231949[] = {Value((num(X_97652) - 4.0)), add(X_97652, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t231948, NM(700), SITE(144652), t231949, uint32_t(7)); }); });
(void)({ const Value t231950 = K2_97651; ({ const Value t231951[] = {Value((num(X_97652) - 4.0)), add(X_97652, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t231950, NM(700), SITE(144653), t231951, uint32_t(7)); }); });
if (less(near15_97653, Value(0.3), 1)) {
{ double i_97656 = 0.0;
for (; ({ double t231953 = i_97656; (t231953 < (9.0 * num(near15_97653))); }); (i_97656 = (i_97656 + 1.0))) {
{
Value u_97657 = ({ const Value t231954 = K2_97651; invoke(t231954, NM(61), SITE(144654), nullptr, uint32_t(0)); }); double d_97658 = (27.5 + (8.0 * num(u_97657)));
(void)({ const Value t231955 = K2_97651; ({ const Value t231956[] = {add(X_97652, Value((25.0 * num(({ const Value t231957 = K2_97651; invoke(t231957, NM(61), SITE(144655), nullptr, uint32_t(0)); }))))), Value(d_97658), Value((0.1 + ((4.9 * (d_97658 - 26.0)) / 10.0))), Value(1.0)}; invoke(t231955, NM(1778), SITE(144656), t231956, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_97654, Value(0.0), 0)) {
{
if (equal(n3_97655, Value((-1.0)))) {
{
(void)({ const Value t231958 = K2_97651; ({ const Value t231959[] = {add(X_97652, Value(8.0)), Value(9.0)}; invoke(t231958, NM(81), SITE(144657), t231959, uint32_t(2)); }); });
(void)({ const Value t231960 = K2_97651; ({ const Value t231961[] = {add(X_97652, Value(1.0)), add(X_97652, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4379, NM(1834), SITE(144658))}; invoke(t231960, NM(476), SITE(144659), t231961, uint32_t(7)); }); });
(void)({ const Value t231962 = K2_97651; ({ const Value t231963[] = {add(X_97652, Value(5.0)), add(X_97652, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4379, NM(1834), SITE(144660))}; invoke(t231962, NM(476), SITE(144661), t231963, uint32_t(7)); }); });
(void)({ const Value t231964 = K2_97651; ({ const Value t231965[] = {add(X_97652, Value(4.4)), add(X_97652, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t231964, NM(476), SITE(144662), t231965, uint32_t(7)); }); });
(void)({ const Value t231966 = K2_97651; ({ const Value t231967[] = {add(X_97652, Value(4.7)), add(X_97652, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4379, NM(228), SITE(144663))}; invoke(t231966, NM(621), SITE(144664), t231967, uint32_t(6)); }); });
{ double i_97659 = 1.0;
for (; (i_97659 < 5.0); (i_97659 = (i_97659 + 1.0))) {
(void)({ const Value t231969 = K2_97651; ({ const Value t231970[] = {Value((num(({ Value t231971 = add(X_97652, Value(4.7)); add(t231971, Value((i_97659 * 1.52))); })) - 0.05)), add(({ Value t231972 = add(X_97652, Value(4.7)); add(t231972, Value((i_97659 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4379, NM(1834), SITE(144665))}; invoke(t231969, NM(621), SITE(144666), t231970, uint32_t(6)); }); });
} }
(void)({ const Value t231973 = K2_97651; ({ const Value t231974[] = {add(X_97652, Value(4.0)), add(X_97652, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t231975[] = {get(G.C2_4379, NM(65), SITE(144667)), Value(1.6)}; call(G.dim10_4378, undefined, t231975, uint32_t(2)); })}; invoke(t231973, NM(476), SITE(144668), t231974, uint32_t(7)); }); });
{ double i_97660 = 0.0;
for (; (i_97660 < 4.0); (i_97660 = (i_97660 + 1.0))) {
(void)({ const Value t231977 = K2_97651; ({ const Value t231978[] = {({ Value t231979 = add(X_97652, Value(2.2)); add(t231979, Value((i_97660 * 3.8))); }), ({ Value t231980 = add(X_97652, Value(4.0)); add(t231980, Value((i_97660 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4379, NM(228), SITE(144669))}; invoke(t231977, NM(621), SITE(144670), t231978, uint32_t(6)); }); });
} }
(void)({ const Value t231981 = K2_97651; ({ const Value t231982[] = {add(X_97652, Value(21.0)), Value(9.0)}; invoke(t231981, NM(1212), SITE(144671), t231982, uint32_t(2)); }); });
(void)({ const Value t231983 = K2_97651; ({ const Value t231984[] = {X_97652, add(X_97652, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t231983, NM(1837), SITE(144672), t231984, uint32_t(4)); }); });
}
} else {
if (equal(n3_97655, Value(2.0))) {
{
(void)({ const Value t231985 = K2_97651; ({ const Value t231986[] = {add(X_97652, Value(12.0)), Value(14.0)}; invoke(t231985, NM(81), SITE(144673), t231986, uint32_t(2)); }); });
Value a2_97661 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_97662 = 0.0;
for (; (i_97662 < 4.0); (i_97662 = (i_97662 + 1.0))) {
{
Value L5_97663 = element(a2_97661, i_97662); Value M7_97664 = element(a2_97661, (i_97662 + 1.0)); Value Q6_97665 = element(a2_97661, (8.0 - i_97662)); Value P15_97666 = element(a2_97661, (7.0 - i_97662));
(void)({ const Value t231988 = K2_97651; ({ const Value t231989[] = {listed({listed({add(X_97652, element(L5_97663, 0.0)), element(L5_97663, 1.0), Value(14.0)}), listed({add(X_97652, element(Q6_97665, 0.0)), element(Q6_97665, 1.0), Value(14.0)}), listed({add(X_97652, element(P15_97666, 0.0)), element(P15_97666, 1.0), Value(14.0)}), listed({add(X_97652, element(M7_97664, 0.0)), element(M7_97664, 1.0), Value(14.0)})}), ({ const Value t231990[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_97662)))}; call(G.dim10_4378, undefined, t231990, uint32_t(2)); })}; invoke(t231988, NM(169), SITE(144674), t231989, uint32_t(2)); }); });
}
} }
(void)({ const Value t231991 = K2_97651; ({ const Value t231992[] = {add(X_97652, Value(3.4)), add(X_97652, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t231991, NM(621), SITE(144675), t231992, uint32_t(6)); }); });
{ double i_97667 = 0.0;
for (; (i_97667 < 3.0); (i_97667 = (i_97667 + 1.0))) {
(void)({ const Value t231994 = K2_97651; ({ const Value t231995[] = {({ Value t231996 = add(X_97652, Value(3.4)); add(t231996, Value((i_97667 * 1.6))); }), ({ Value t231997 = add(X_97652, Value(4.9)); add(t231997, Value((i_97667 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t231994, NM(621), SITE(144676), t231995, uint32_t(6)); }); });
} }
{ double i_97668 = 0.0;
for (; (i_97668 < 8.0); (i_97668 = (i_97668 + 1.0))) {
{
Value L5_97669 = element(a2_97661, i_97668); Value M7_97670 = element(a2_97661, (i_97668 + 1.0));
(void)({ const Value t231999 = K2_97651; ({ const Value t232000[] = {listed({listed({add(X_97652, element(L5_97669, 0.0)), element(L5_97669, 1.0), Value(14.0)}), listed({add(X_97652, element(M7_97670, 0.0)), element(M7_97670, 1.0), Value(14.0)}), listed({add(X_97652, element(M7_97670, 0.0)), element(M7_97670, 1.0), Value(30.0)}), listed({add(X_97652, element(L5_97669, 0.0)), element(L5_97669, 1.0), Value(30.0)})}), ({ const Value t232001[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_97668)))}; call(G.dim10_4378, undefined, t232001, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231999, NM(169), SITE(144677), t232000, uint32_t(4)); }); });
}
} }
(void)({ const Value t232002 = K2_97651; ({ const Value t232003[] = {add(X_97652, Value(9.0)), Value(12.0), ({ const Value t232004 = K2_97651; ({ const Value t232005[] = {G.CARS3_4382}; invoke(t232004, NM(1128), SITE(144678), t232005, uint32_t(1)); }); })}; invoke(t232002, NM(1137), SITE(144679), t232003, uint32_t(3)); }); });
(void)({ const Value t232006 = K2_97651; ({ const Value t232007[] = {X_97652, add(X_97652, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232006, NM(1837), SITE(144680), t232007, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232008[] = {K2_97651, X_97652, near15_97653, s2_97654, made(SHAPE(1767), {Value(1.0)})}; call(G.fields_8053, undefined, t232008, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232009[] = {K2_97651, X_97652, near15_97653, s2_97654, made(SHAPE(1767), {Value(2.0)})}; call(G.fields_8053, undefined, t232009, uint32_t(5)); });
}
if ((Jmod(num(n3_97655), 2.0) == 0.0)) {
(void)({ const Value t232010 = K2_97651; ({ const Value t232011[] = {Value((num(X_97652) - 2.6)), Value(3.0)}; invoke(t232010, NM(3400), SITE(144681), t232011, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97655), 3.0) == 1.0)) {
(void)({ const Value t232012 = K2_97651; ({ const Value t232013[] = {add(X_97652, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232014 = K2_97651; ({ const Value t232015[] = {listed({get(G.C2_4379, NM(1656), SITE(144682)), get(G.C2_4379, NM(24), SITE(144683)), get(G.C2_4379, NM(1840), SITE(144684))})}; invoke(t232014, NM(1128), SITE(144685), t232015, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144686))}; invoke(t232012, NM(3401), SITE(144687), t232013, uint32_t(5)); }); });
}
return undefined;
}
// function 134140
Value w16371(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97754 = c.fn->held_()[0];  Value a2_97816 = c[0]; 
(void)({ const Value t232853 = K2_97754; ({ const Value t232854[] = {add(a2_97816, Value(4.0)), Value(3.8), ({ const Value t232855 = K2_97754; ({ const Value t232856[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t232855, NM(1128), SITE(145116), t232856, uint32_t(1)); }); })}; invoke(t232853, NM(2940), SITE(145117), t232854, uint32_t(3)); }); });
(void)({ const Value t232857 = K2_97754; ({ const Value t232858[] = {Value((num(a2_97816) - 0.1)), add(a2_97816, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_4379, NM(53), SITE(145118))}; invoke(t232857, NM(476), SITE(145119), t232858, uint32_t(7)); }); });
(void)({ const Value t232859 = K2_97754; ({ const Value t232860[] = {listed({add(a2_97816, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t232859, NM(1555), SITE(145120), t232860, uint32_t(3)); }); });
{ double i_97817 = 0.0;
for (; (i_97817 < 5.0); (i_97817 = (i_97817 + 1.0))) {
(void)({ const Value t232862 = K2_97754; ({ const Value t232863[] = {({ Value t232864 = add(a2_97816, Value(0.3)); add(t232864, Value((i_97817 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t232862, NM(1778), SITE(145121), t232863, uint32_t(4)); }); });
} }
(void)({ const Value t232865 = K2_97754; ({ const Value t232866[] = {add(a2_97816, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t232865, NM(1778), SITE(145122), t232866, uint32_t(4)); }); });
return undefined;
}
// people9 134154
Value f16373(Value a2_97823, double w_97824, double d_97825, double y_97826, Value k2_97827, Value h4_97768, Value near15_97756, Value K2_97754) { if (missing(k2_97827)) k2_97827 = Value(0.8); 
{ Value q2_97828 = add(a2_97823, Value(0.5));
for (; ({ Value t232875 = q2_97828; less(t232875, Value((num(add(a2_97823, Value(w_97824))) - 0.4)), 0); }); (void)(q2_97828 = add(q2_97828, Value(0.72)))) {
if (({ Value t232877 = ({ const Value t232876[] = {Value(Jround((num(q2_97828) * 10.0)))}; call(h4_97768, undefined, t232876, uint32_t(1)); }); less(t232877, Value((num(k2_97827) * num(near15_97756))), 0); })) {
(void)({ const Value t232878 = K2_97754; ({ const Value t232879[] = {q2_97828, Value((d_97825 + 0.25)), Value(y_97826), Value((less(({ const Value t232880[] = {Value(Jround((num(q2_97828) * 10.0))), Value(1.0)}; call(h4_97768, undefined, t232880, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t232878, NM(1778), SITE(145128), t232879, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 135048
Value w16402(const Call& c) { (void)c;     Value R6_97978 = c[0]; 
return Value((equal(get(R6_97978, NM(1633), SITE(145379)), TX(2137)) ? 1.0 : 0.0));
}
// at19 135751
Value f16455(Value d_98190, double f3_98191, Value bay4_98182, Value cut3_98181, Value side8_98164, Value sc_98139, Value s2_98166, Value out10_98140, Box* p_98180) { Globals& G = *now_; 
if ((less(bay4_98182, Value(0.0), 1) && less(d_98190, add(bay4_98182, Value(0.25)), 0))) {
return null;
}
if (((!equal(cut3_98181, null) && less(d_98190, Value(0.9), 1)) && less(d_98190, add(({ const Value t233743[] = {cut3_98181}; call(G.wing3_4343, undefined, t233743, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
if ((((less(side8_98164, Value(0.0), 0) && less(d_98190, Value(1.4), 1)) && less(d_98190, Value(4.5), 0)) && less(({ const Value t233744 = sc_98139; ({ const Value t233745[] = {s2_98166}; invoke(t233744, NM(621), SITE(145703), t233745, uint32_t(1)); }); }), Value(0.8), 1))) {
return null;
}
(void)({ Value t233746 = p_98180->v; if (!truthy(t233746)) { t233746 = ({ const Value t233747 = sc_98139; ({ const Value t233748[] = {s2_98166, out10_98140}; invoke(t233747, NM(178), SITE(145704), t233748, uint32_t(2)); }); }); p_98180->v = t233746; } t233746; });
if ((less(side8_98164, Value(0.0), 1) && less(get(p_98180->v, NM(1785), SITE(145705)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_98192 = add(s2_98166, Value(f3_98191)); Value h4_98193 = f16453(p_98180->v, side8_98164, d_98190, sc_98139);
if ((less(side8_98164, Value(0.0), 0) && !equal(({ const Value t233749 = sc_98139; ({ const Value t233750[] = {X_98192, add(add(Value(30.0), get(p_98180->v, NM(1784), SITE(145706))), d_98190), h4_98193}; invoke(t233749, NM(1592), SITE(145707), t233750, uint32_t(3)); }); }), null))) {
return null;
}
Value o_98194 = ({ const Value t233751[] = {p_98180->v, Value((num(side8_98164) * num(add((less(side8_98164, Value(0.0), 0) ? get(p_98180->v, NM(1784), SITE(145708)) : get(p_98180->v, NM(1785), SITE(145709))), d_98190))))}; call(G.lay3_4147, undefined, t233751, uint32_t(2)); });
return listed({({ Value t233753 = ({ Value t233752 = get(p_98180->v, NM(7), SITE(145710)); add(t233752, element(o_98194, 0.0)); }); add(t233753, Value((num(get(p_98180->v, NM(126), SITE(145711))) * f3_98191))); }), Value(((num(h4_98193) - num(get(out10_98140, NM(8), SITE(145712)))) - 0.03)), Value(({ Value t233755 = ({ Value t233754 = get(p_98180->v, NM(493), SITE(145713)); add(t233754, element(o_98194, 1.0)); }); (num(t233755) - (num(get(p_98180->v, NM(186), SITE(145714))) * f3_98191)); })), d_98190});
}
// mixc11 135839
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98249 = c[0]; Value b_98250 = c[1]; Value t_98251 = c[2]; 
return listed({({ const Value t233771[] = {element(a2_98249, 0.0), element(b_98250, 0.0), t_98251}; call(G.mix3_265, undefined, t233771, uint32_t(3)); }), ({ const Value t233772[] = {element(a2_98249, 1.0), element(b_98250, 1.0), t_98251}; call(G.mix3_265, undefined, t233772, uint32_t(3)); }), ({ const Value t233773[] = {element(a2_98249, 2.0), element(b_98250, 2.0), t_98251}; call(G.mix3_265, undefined, t233773, uint32_t(3)); })});
}
// roof 135958
Value w16484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98331 = c[0]; Value f3_98332 = c[1]; Value lat2_98333 = c[2]; 
Value w_98334 = get(self, NM(4), SITE(145869)); Value s2_98335 = get(f3_98332, NM(103), SITE(145870)); double d_98336 = ({ double t233917 = (num(s2_98335) - num(get(h4_98331, NM(60), SITE(145871)))); Jmin(t233917, (num(get(h4_98331, NM(129), SITE(145872))) - num(s2_98335))); }); Value L5_98337 = Value(function(w16485, "L5", 1, {w_98334, h4_98331, s2_98335, f3_98332, self}, 2)); double a2_98338 = std::fabs(num(lat2_98333));
Value R6_98339 = ((a2_98338 > 60.0) ? ({ const Value t233918[] = {lat2_98333}; call(L5_98337, undefined, t233918, uint32_t(1)); }) : ({ const Value t233919[] = {({ const Value t233921 = ({ const Value t233920[] = {w_98334, h4_98331, Value((-1.0))}; call(G.place32_3723, undefined, t233920, uint32_t(3)); }); ({ const Value t233922[] = {s2_98335, Value(30.0)}; invoke(t233921, NM(565), SITE(145873), t233922, uint32_t(2)); }); }), ({ const Value t233923[] = {lat2_98333}; call(L5_98337, undefined, t233923, uint32_t(1)); }), ({ const Value t233924[] = {Value(a2_98338), Value(4.0), Value(60.0)}; call(G.ease_267, undefined, t233924, uint32_t(3)); })}; call(G.mix3_265, undefined, t233919, uint32_t(3)); }));
(void)(R6_98339 = Value(({ Value t233928 = R6_98339; Jmax(Jmax(num(t233928), ({ double t233927 = (11.5 * (1.0 - num(({ const Value t233925[] = {Value(a2_98338), Value(24.0), Value(80.0)}; call(G.ease_267, undefined, t233925, uint32_t(3)); })))); (t233927 + ((a2_98338 < 80.0) ? (1.6 * num(({ const Value t233926[] = {get(h4_98331, NM(492), SITE(145874)), Value(71.0), Value(((num(lat2_98333) / 9.0) + d_98336))}; call(G.noise_269, undefined, t233926, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R6_98339;
}
// hall 136174
Value w16534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98270 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98571 = c[0]; Value t_98572 = c[1]; Value h4_98573 = c[2]; Value a2_98574 = c[3]; Value b_98575 = c[4]; 
const Value t234250 = k_98571; needObject(t234250); Value sc_98576 = get(t234250, NM(1245), SITE(146073)); Value L5_98577 = get(t234250, NM(207), SITE(146074)); Value F6_98578 = get(t234250, NM(586), SITE(146075)); Value pt_98579 = get(t234250, NM(3428), SITE(146076)); Value band7_98580 = get(t234250, NM(417), SITE(146077)); Value across4_98581 = get(t234250, NM(497), SITE(146078)); Value line10_98582 = get(t234250, NM(49), SITE(146079)); Value fine2_98583 = get(t234250, NM(285), SITE(146080)); Value out10_98584 = get(t234250, NM(143), SITE(146081)); Value W9_98585 = get(t234250, NM(997), SITE(146082)); Value w_98586 = get(self, NM(4), SITE(146083)); Value base11_98587 = ({ Value t234251 = G.STONE8_4480; element(t234251, get(h4_98573, NM(83), SITE(146084))); }); Value ends4_98588 = Value(array());
for (Walk t234252((truthy(fine2_98583) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t234252.next();) { Value e_98594 = t234252.now();
(void)({ const Value t234253 = ends4_98588; ({ const Value t234254[] = {add(get(h4_98573, NM(60), SITE(146085)), e_98594), Value((num(get(h4_98573, NM(129), SITE(146086))) - num(e_98594)))}; invoke(t234253, NM(2), SITE(146087), t234254, uint32_t(2)); }); });
}
Value l_98589 = ({ const Value t234255[] = {a2_98574, b_98575, Value((truthy(fine2_98583) ? 10.0 : 40.0)), ends4_98588}; call(line10_98582, undefined, t234255, uint32_t(4)); }); double last4_98590 = (num(get(h4_98573, NM(64), SITE(146088))) - 30.0); Value lats_98591 = ({ const Value t234258 = ({ const Value t234256 = G.LATS_4486; ({ const Value t234257[] = {Value(function(w16535, "", 1, {Value(last4_98590)}, 2))}; invoke(t234256, NM(70), SITE(146089), t234257, uint32_t(1)); }); }); ({ const Value t234259[] = {Value(last4_98590)}; invoke(t234258, NM(358), SITE(146090), t234259, uint32_t(1)); }); }); Value stops2_98592 = ({ const Value t234260 = get(out10_98584, NM(100), SITE(146091)); ({ const Value t234261[] = {Value(function(w16536, "", 1, {}, 2))}; invoke(t234260, NM(70), SITE(146092), t234261, uint32_t(1)); }); }); Value stopNear_98593 = Value(function(w16537, "stopNear", 1, {stops2_98592}, 2));
for (Walk t234262(listed({Value((-1.0)), Value(1.0)})); t234262.next();) { Value side8_98599 = t234262.now();
{
Value R6_98600 = ({ const Value t234263 = l_98589; ({ const Value t234264[] = {Value(function(w16539, "", 1, {lats_98591, h4_98573, F6_98578, side8_98599, self}, 2))}; invoke(t234263, NM(16), SITE(146093), t234264, uint32_t(1)); }); }); Value C7_98601 = ({ const Value t234265 = l_98589; ({ const Value t234266[] = {Value(function(w16541, "", 2, {lats_98591, R6_98600, l_98589, h4_98573, side8_98599, base11_98587}, 2))}; invoke(t234265, NM(16), SITE(146094), t234266, uint32_t(1)); }); });
{ double i_98614 = 0.0;
for (; ({ double t234268 = (i_98614 + 1.0); less(Value(t234268), lengthOf(l_98589, SITE(146095)), 0); }); (i_98614 = (i_98614 + 1.0))) {
{
Value f3_98615 = ({ const Value t234269[] = {element(l_98589, i_98614)}; call(F6_98578, undefined, t234269, uint32_t(1)); }); Value g_98616 = ({ const Value t234270[] = {element(l_98589, (i_98614 + 1.0))}; call(F6_98578, undefined, t234270, uint32_t(1)); });
{ double j_98620 = 0.0;
for (; ({ double t234272 = (j_98620 + 1.0); less(Value(t234272), lengthOf(lats_98591, SITE(146096)), 0); }); (j_98620 = (j_98620 + 1.0))) {
{
double o2_98621 = (num(side8_98599) * num(element(lats_98591, j_98620))); double q2_98622 = (num(side8_98599) * num(element(lats_98591, (j_98620 + 1.0))));
if ((((less(({ Value t234273 = element(R6_98600, i_98614); element(t234273, j_98620); }), Value((-1.0)), 0) && less(({ Value t234274 = element(R6_98600, (i_98614 + 1.0)); element(t234274, j_98620); }), Value((-1.0)), 0)) && less(({ Value t234275 = element(R6_98600, i_98614); element(t234275, (j_98620 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t234276 = element(R6_98600, (i_98614 + 1.0)); element(t234276, (j_98620 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_98623 = ({ const Value t234277[] = {f3_98615, Value(o2_98621), ({ Value t234278 = element(R6_98600, i_98614); element(t234278, j_98620); })}; call(pt_98579, undefined, t234277, uint32_t(3)); }); Value B14_98624 = ({ const Value t234279[] = {g_98616, Value(o2_98621), ({ Value t234280 = element(R6_98600, (i_98614 + 1.0)); element(t234280, j_98620); })}; call(pt_98579, undefined, t234279, uint32_t(3)); }); Value D11_98625 = ({ const Value t234281[] = {g_98616, Value(q2_98622), ({ Value t234282 = element(R6_98600, (i_98614 + 1.0)); element(t234282, (j_98620 + 1.0)); })}; call(pt_98579, undefined, t234281, uint32_t(3)); }); Value E2_98626 = ({ const Value t234283[] = {f3_98615, Value(q2_98622), ({ Value t234284 = element(R6_98600, i_98614); element(t234284, (j_98620 + 1.0)); })}; call(pt_98579, undefined, t234283, uint32_t(3)); }); Value wa_98628 = f16543(f3_98615, o2_98621, ({ Value t234285 = element(R6_98600, i_98614); element(t234285, j_98620); }), W9_98585); Value wb_98629 = f16543(g_98616, o2_98621, ({ Value t234286 = element(R6_98600, (i_98614 + 1.0)); element(t234286, j_98620); }), W9_98585); Value wc2_98630 = f16543(g_98616, q2_98622, ({ Value t234287 = element(R6_98600, (i_98614 + 1.0)); element(t234287, (j_98620 + 1.0)); }), W9_98585); Value wd_98631 = f16543(f3_98615, q2_98622, ({ Value t234288 = element(R6_98600, i_98614); element(t234288, (j_98620 + 1.0)); }), W9_98585);
(void)({ const Value t234289 = L5_98577; ({ Arr* t234290 = array(4); t234290->push(A3_98623); t234290->push(({ Value t234291 = element(C7_98601, i_98614); element(t234291, j_98620); })); t234290->push(Value(16.0)); spread(t234290, wa_98628); const Value t234290r = invoke(t234289, NM(716), SITE(146097), t234290->a, uint32_t(t234290->n)); keep(t234290); t234290r; }); });
(void)({ const Value t234292 = L5_98577; ({ Arr* t234293 = array(4); t234293->push(B14_98624); t234293->push(({ Value t234294 = element(C7_98601, (i_98614 + 1.0)); element(t234294, j_98620); })); t234293->push(Value(16.0)); spread(t234293, wb_98629); const Value t234293r = invoke(t234292, NM(716), SITE(146098), t234293->a, uint32_t(t234293->n)); keep(t234293); t234293r; }); });
(void)({ const Value t234295 = L5_98577; ({ Arr* t234296 = array(4); t234296->push(D11_98625); t234296->push(({ Value t234297 = element(C7_98601, (i_98614 + 1.0)); element(t234297, (j_98620 + 1.0)); })); t234296->push(Value(16.0)); spread(t234296, wc2_98630); const Value t234296r = invoke(t234295, NM(716), SITE(146099), t234296->a, uint32_t(t234296->n)); keep(t234296); t234296r; }); });
(void)({ const Value t234298 = L5_98577; ({ Arr* t234299 = array(4); t234299->push(A3_98623); t234299->push(({ Value t234300 = element(C7_98601, i_98614); element(t234300, j_98620); })); t234299->push(Value(16.0)); spread(t234299, wa_98628); const Value t234299r = invoke(t234298, NM(716), SITE(146100), t234299->a, uint32_t(t234299->n)); keep(t234299); t234299r; }); });
(void)({ const Value t234301 = L5_98577; ({ Arr* t234302 = array(4); t234302->push(D11_98625); t234302->push(({ Value t234303 = element(C7_98601, (i_98614 + 1.0)); element(t234303, (j_98620 + 1.0)); })); t234302->push(Value(16.0)); spread(t234302, wc2_98630); const Value t234302r = invoke(t234301, NM(716), SITE(146101), t234302->a, uint32_t(t234302->n)); keep(t234302); t234302r; }); });
(void)({ const Value t234304 = L5_98577; ({ Arr* t234305 = array(4); t234305->push(E2_98626); t234305->push(({ Value t234306 = element(C7_98601, i_98614); element(t234306, (j_98620 + 1.0)); })); t234305->push(Value(16.0)); spread(t234305, wd_98631); const Value t234305r = invoke(t234304, NM(716), SITE(146102), t234305->a, uint32_t(t234305->n)); keep(t234305); t234305r; }); });
}
} }
double o_98617 = (num(side8_98599) * last4_98590); Value r0_98618 = ({ const Value t234307 = element(R6_98600, i_98614); ({ const Value t234308[] = {Value((-1.0))}; invoke(t234307, NM(81), SITE(146103), t234308, uint32_t(1)); }); }); Value r12_98619 = ({ const Value t234309 = element(R6_98600, (i_98614 + 1.0)); ({ const Value t234310[] = {Value((-1.0))}; invoke(t234309, NM(81), SITE(146104), t234310, uint32_t(1)); }); });
if ((less(r0_98618, Value(0.0), 1) || less(r12_98619, Value(0.0), 1))) {
{ double e_98636 = 0.0;
for (; (e_98636 < 3.0); (e_98636 = (e_98636 + 1.0))) {
{
double u0_98637 = (e_98636 / 3.0); double u1_98638 = ((e_98636 + 1.0) / 3.0); Value q2_98640 = ({ const Value t234312[] = {base11_98587, Value((0.62 + (0.12 * e_98636)))}; call(G.dim12_4476, undefined, t234312, uint32_t(2)); });
(void)({ const Value t234313 = L5_98577; ({ const Value t234314[] = {({ const Value t234315[] = {f3_98615, Value(o_98617), f16544(r0_98618, u0_98637)}; call(pt_98579, undefined, t234315, uint32_t(3)); }), ({ const Value t234316[] = {g_98616, Value(o_98617), f16544(r12_98619, u0_98637)}; call(pt_98579, undefined, t234316, uint32_t(3)); }), ({ const Value t234317[] = {g_98616, Value(o_98617), f16544(r12_98619, u1_98638)}; call(pt_98579, undefined, t234317, uint32_t(3)); }), ({ const Value t234318[] = {f3_98615, Value(o_98617), f16544(r0_98618, u1_98638)}; call(pt_98579, undefined, t234318, uint32_t(3)); }), q2_98640, Value(16.0), ({ const Value t234319[] = {f3_98615, f16544(r0_98618, u0_98637)}; call(W9_98585, undefined, t234319, uint32_t(2)); }), ({ const Value t234320[] = {g_98616, f16544(r12_98619, u0_98637)}; call(W9_98585, undefined, t234320, uint32_t(2)); }), ({ const Value t234321[] = {g_98616, f16544(r12_98619, u1_98638)}; call(W9_98585, undefined, t234321, uint32_t(2)); }), ({ const Value t234322[] = {f3_98615, f16544(r0_98618, u1_98638)}; call(W9_98585, undefined, t234322, uint32_t(2)); })}; invoke(t234313, NM(1749), SITE(146105), t234314, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t234323(listed({get(h4_98573, NM(60), SITE(146106)), get(h4_98573, NM(129), SITE(146107))})); t234323.next();) { Value s2_98643 = t234323.now();
if ((less(s2_98643, get(k_98571, NM(3429), SITE(146108)), 3) && less(s2_98643, get(k_98571, NM(3430), SITE(146109)), 0))) {
{
Value f3_98644 = ({ const Value t234324[] = {s2_98643}; call(F6_98578, undefined, t234324, uint32_t(1)); }); Value P15_98645 = ({ const Value t234325 = _Moon_98270->v; ({ const Value t234326[] = {f3_98644}; invoke(t234325, NM(3432), SITE(146110), t234326, uint32_t(1)); }); }); Value O2_98646 = ({ const Value t234332 = ({ Arr* t234327 = array(18); t234327->push(Value((-80.0))); t234327->push(Value((-60.0))); t234327->push(Value((-45.0))); t234327->push(Value((-34.0))); t234327->push(Value((-26.0))); t234327->push(Value((-19.0))); t234327->push(Value((-14.0))); t234327->push(Value((-10.5))); spread(t234327, ({ const Value t234330 = ({ const Value t234328 = P15_98645; ({ const Value t234329[] = {Value(1.0)}; invoke(t234328, NM(74), SITE(146111), t234329, uint32_t(1)); }); }); ({ const Value t234331[] = {Value(function(w16545, "", 1, {}, 2))}; invoke(t234330, NM(16), SITE(146112), t234331, uint32_t(1)); }); })); t234327->push(Value(6.5)); t234327->push(Value(10.5)); t234327->push(Value(14.0)); t234327->push(Value(19.0)); t234327->push(Value(26.0)); t234327->push(Value(34.0)); t234327->push(Value(45.0)); t234327->push(Value(60.0)); t234327->push(Value(80.0)); Value{t234327}; }); ({ const Value t234333[] = {Value(function(w16546, "", 2, {}, 2))}; invoke(t234332, NM(78), SITE(146113), t234333, uint32_t(1)); }); });
{ double i_98656 = 0.0;
for (; ({ double t234335 = (i_98656 + 1.0); less(Value(t234335), lengthOf(O2_98646, SITE(146114)), 0); }); (i_98656 = (i_98656 + 1.0))) {
{
Value p_98657 = element(O2_98646, i_98656); Value q2_98658 = element(O2_98646, (i_98656 + 1.0));
if (((num(q2_98658) - num(p_98657)) < 0.005)) {
continue;
}
double m3_98659 = (num(add(p_98657, q2_98658)) / 2.0); bool inn_98660 = (less(Value(m3_98659), element(element(P15_98645, 0.0), 0.0), 1) && less(Value(m3_98659), element(({ const Value t234336 = P15_98645; ({ const Value t234337[] = {Value((-1.0))}; invoke(t234336, NM(81), SITE(146115), t234337, uint32_t(1)); }); }), 0.0), 0)); Value y02_98661 = (inn_98660 ? f16547(add(p_98657, Value(0.001)), P15_98645) : Value((-0.4))); Value y12_98662 = (inn_98660 ? f16547(Value((num(q2_98658) - 0.001)), P15_98645) : Value((-0.4)));
double T03_98663 = Jmax(num(y02_98661), num(add(({ const Value t234338 = self; ({ const Value t234339[] = {h4_98573, f3_98644, p_98657}; invoke(t234338, NM(565), SITE(146116), t234339, uint32_t(3)); }); }), Value(0.5)))); double T1_98664 = Jmax(num(y12_98662), num(add(({ const Value t234340 = self; ({ const Value t234341[] = {h4_98573, f3_98644, q2_98658}; invoke(t234340, NM(565), SITE(146117), t234341, uint32_t(3)); }); }), Value(0.5)))); double into2_98665 = (equal(s2_98643, get(h4_98573, NM(60), SITE(146118))) ? 1.0 : (-1.0)); double N8_98667 = ((({ double t234342 = (T03_98663 - num(y02_98661)); Jmax(t234342, (T1_98664 - num(y12_98662))); }) > 6.0) ? (truthy(fine2_98583) ? 6.0 : 2.0) : 1.0);
{ double e_98675 = 0.0;
for (; (e_98675 < N8_98667); (e_98675 = (e_98675 + 1.0))) {
{
Value A3_98676 = f16548(p_98657, y02_98661, T03_98663, (e_98675 / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value B14_98677 = f16548(q2_98658, y12_98662, T1_98664, (e_98675 / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value C7_98678 = f16548(q2_98658, y12_98662, T1_98664, ((e_98675 + 1.0) / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value D11_98679 = f16548(p_98657, y02_98661, T03_98663, ((e_98675 + 1.0) / N8_98667), h4_98573, into2_98665, F6_98578, s2_98643, pt_98579); Value sh4_98680 = ({ const Value t234344[] = {Value(({ double t234352 = (0.74 + ((0.05 * ({ double t234348 = ({ double t234347 = ({ Value t234346 = ({ Value t234345 = element(B14_98677, 2.0); add(t234345, element(C7_98678, 2.0)); }); (num(t234346) - num(element(A3_98676, 2.0))); }); (t234347 - num(element(D11_98679, 2.0))); }); (t234348 / Jmax(1.5, (num(q2_98658) - num(p_98657)))); })) * 2.0)); (t234352 + ((0.1 * ({ double t234351 = ({ Value t234350 = ({ Value t234349 = element(A3_98676, 2.0); add(t234349, element(B14_98677, 2.0)); }); (num(t234350) - num(element(C7_98678, 2.0))); }); (t234351 - num(element(D11_98679, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_264, undefined, t234344, uint32_t(3)); });
(void)({ const Value t234353 = L5_98577; ({ const Value t234354[] = {element(A3_98676, 0.0), element(B14_98677, 0.0), element(C7_98678, 0.0), element(D11_98679, 0.0), ({ const Value t234355[] = {base11_98587, sh4_98680}; call(G.dim12_4476, undefined, t234355, uint32_t(2)); }), Value(16.0), element(A3_98676, 1.0), element(B14_98677, 1.0), element(C7_98678, 1.0), element(D11_98679, 1.0)}; invoke(t234353, NM(1749), SITE(146119), t234354, uint32_t(10)); }); });
}
} }
}
} }
double d_98648 = (equal(s2_98643, get(h4_98573, NM(60), SITE(146120))) ? 0.6 : (-0.6)); Value g_98649 = ({ const Value t234356[] = {add(s2_98643, Value(d_98648))}; call(F6_98578, undefined, t234356, uint32_t(1)); });
{ double i_98684 = 0.0;
for (; ({ double t234358 = (i_98684 + 1.0); less(Value(t234358), lengthOf(P15_98645, SITE(146121)), 0); }); (i_98684 = (i_98684 + 1.0))) {
{
(void)({ const Value t234359 = L5_98577; ({ const Value t234360[] = {({ Arr* t234361 = array(2); t234361->push(g_98649); spread(t234361, element(P15_98645, i_98684)); const Value t234361r = call(pt_98579, undefined, t234361->a, uint32_t(t234361->n)); keep(t234361); t234361r; }), ({ Arr* t234362 = array(2); t234362->push(g_98649); spread(t234362, element(P15_98645, (i_98684 + 1.0))); const Value t234362r = call(pt_98579, undefined, t234362->a, uint32_t(t234362->n)); keep(t234362); t234362r; }), ({ Arr* t234363 = array(2); t234363->push(g_98649); spread(t234363, ({ Value t234364 = element(P15_98645, (i_98684 + 1.0)); f16549(t234364, (i_98684 + 1.0), P15_98645); })); const Value t234363r = call(pt_98579, undefined, t234363->a, uint32_t(t234363->n)); keep(t234363); t234363r; }), ({ Arr* t234365 = array(2); t234365->push(g_98649); spread(t234365, ({ Value t234366 = element(P15_98645, i_98684); f16549(t234366, i_98684, P15_98645); })); const Value t234365r = call(pt_98579, undefined, t234365->a, uint32_t(t234365->n)); keep(t234365); t234365r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t234359, NM(1749), SITE(146122), t234360, uint32_t(6)); }); });
(void)({ const Value t234367 = L5_98577; ({ const Value t234368[] = {({ Arr* t234369 = array(2); t234369->push(g_98649); spread(t234369, element(P15_98645, i_98684)); const Value t234369r = call(pt_98579, undefined, t234369->a, uint32_t(t234369->n)); keep(t234369); t234369r; }), ({ Arr* t234370 = array(2); t234370->push(g_98649); spread(t234370, element(P15_98645, (i_98684 + 1.0))); const Value t234370r = call(pt_98579, undefined, t234370->a, uint32_t(t234370->n)); keep(t234370); t234370r; }), ({ Arr* t234371 = array(2); t234371->push(f3_98644); spread(t234371, element(P15_98645, (i_98684 + 1.0))); const Value t234371r = call(pt_98579, undefined, t234371->a, uint32_t(t234371->n)); keep(t234371); t234371r; }), ({ Arr* t234372 = array(2); t234372->push(f3_98644); spread(t234372, element(P15_98645, i_98684)); const Value t234372r = call(pt_98579, undefined, t234372->a, uint32_t(t234372->n)); keep(t234372); t234372r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t234367, NM(1749), SITE(146123), t234368, uint32_t(6)); }); });
(void)({ const Value t234373 = L5_98577; ({ const Value t234374[] = {({ Arr* t234375 = array(2); t234375->push(g_98649); spread(t234375, ({ Value t234376 = element(P15_98645, i_98684); f16549(t234376, i_98684, P15_98645); })); const Value t234375r = call(pt_98579, undefined, t234375->a, uint32_t(t234375->n)); keep(t234375); t234375r; }), ({ Arr* t234377 = array(2); t234377->push(g_98649); spread(t234377, ({ Value t234378 = element(P15_98645, (i_98684 + 1.0)); f16549(t234378, (i_98684 + 1.0), P15_98645); })); const Value t234377r = call(pt_98579, undefined, t234377->a, uint32_t(t234377->n)); keep(t234377); t234377r; }), ({ Arr* t234379 = array(2); t234379->push(f3_98644); spread(t234379, ({ Value t234380 = element(P15_98645, (i_98684 + 1.0)); f16549(t234380, (i_98684 + 1.0), P15_98645); })); const Value t234379r = call(pt_98579, undefined, t234379->a, uint32_t(t234379->n)); keep(t234379); t234379r; }), ({ Arr* t234381 = array(2); t234381->push(f3_98644); spread(t234381, ({ Value t234382 = element(P15_98645, i_98684); f16549(t234382, i_98684, P15_98645); })); const Value t234381r = call(pt_98579, undefined, t234381->a, uint32_t(t234381->n)); keep(t234381); t234381r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t234373, NM(1749), SITE(146124), t234374, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t234383 = self; ({ const Value t234384[] = {k_98571, l_98589, ({ const Value t234385[] = {made(SHAPE(1940), {w_98586}), ({ const Value t234386[] = {w_98586, h4_98573, Value((-1.0))}; call(G.place32_3723, undefined, t234386, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234385, uint32_t(2)); }), ({ Value t234387 = G.FLOOR3_4484; element(t234387, get(h4_98573, NM(83), SITE(146125))); }), get(h4_98573, NM(64), SITE(146126)), Value(8.0), stopNear_98593}; invoke(t234383, NM(640), SITE(146127), t234384, uint32_t(7)); }); });
(void)({ const Value t234388 = self; ({ const Value t234389[] = {k_98571, h4_98573, a2_98574, b_98575, Value(8.0), stopNear_98593}; invoke(t234388, NM(1816), SITE(146128), t234389, uint32_t(6)); }); });
for (Walk t234390(listed({Value((-1.0)), Value(1.0)})); t234390.next();) { Value side8_98685 = t234390.now();
for (Walk t234391(({ Value t234393 = G.LAMPS4_4485; element(t234393, get(h4_98573, NM(83), SITE(146129))); })); t234391.next();) { const Value t234392 = listOf(t234391.now()); Value z_98686 = element(t234392, 0.0); Value cell3_98687 = element(t234392, 1.0); Value part3_98688 = element(t234392, 2.0);
{
Value Q6_98689 = ({ const Value t234394[] = {w_98586, h4_98573, side8_98685}; call(G.place32_3723, undefined, t234394, uint32_t(3)); });
{ double i_98690 = (std::floor((num(a2_98574) / num(cell3_98687))) - 1.0);
for (; less(Value((i_98690 * num(cell3_98687))), b_98575, 0); (i_98690 = (i_98690 + 1.0))) {
{
double s0_98691 = ({ double t234396 = (i_98690 * num(cell3_98687)); (t234396 + Jmod((num(z_98686) * 7.0), num(cell3_98687))); }); double s1_98692 = (s0_98691 + (num(cell3_98687) * num(part3_98688)));
if (((less(Value(s0_98691), a2_98574, 0) || less(Value(s0_98691), b_98575, 3)) || less(Value(s1_98692), get(h4_98573, NM(129), SITE(146130)), 1))) {
continue;
}
Value f3_98693 = ({ const Value t234397[] = {Value(s0_98691)}; call(F6_98578, undefined, t234397, uint32_t(1)); }); Value g_98694 = ({ const Value t234398[] = {Value(s1_98692)}; call(F6_98578, undefined, t234398, uint32_t(1)); }); Value m3_98695 = ({ const Value t234399[] = {Value(((s0_98691 + s1_98692) / 2.0))}; call(F6_98578, undefined, t234399, uint32_t(1)); }); Value o_98696 = Value(function(w16550, "o", 1, {side8_98685, z_98686, self}, 2)); double R6_98697 = (({ Value t234409 = ({ const Value t234400 = self; ({ const Value t234401[] = {h4_98573, f3_98693, ({ const Value t234402[] = {f3_98693}; call(o_98696, undefined, t234402, uint32_t(1)); })}; invoke(t234400, NM(565), SITE(146131), t234401, uint32_t(3)); }); }); Value t234410 = ({ const Value t234403 = self; ({ const Value t234404[] = {h4_98573, g_98694, ({ const Value t234405[] = {g_98694}; call(o_98696, undefined, t234405, uint32_t(1)); })}; invoke(t234403, NM(565), SITE(146132), t234404, uint32_t(3)); }); }); Jmin(Jmin(num(t234409), num(t234410)), num(({ const Value t234406 = self; ({ const Value t234407[] = {h4_98573, m3_98695, ({ const Value t234408[] = {m3_98695}; call(o_98696, undefined, t234408, uint32_t(1)); })}; invoke(t234406, NM(565), SITE(146133), t234407, uint32_t(3)); }); }))); }) - 5.0);
if ((R6_98697 < 24.0)) {
continue;
}
(void)({ Q6_98689; undefined; });
double wd_98698 = (1.5 + (num(z_98686) * 0.004)); double dn_98699 = 0.5; Value A3_98701 = f16551(f3_98693, pt_98579, o_98696, R6_98697); Value B14_98702 = f16551(g_98694, pt_98579, o_98696, R6_98697);
(void)({ const Value t234411 = L5_98577; ({ const Value t234412[] = {({ const Value t234413[] = {Value((-wd_98698)), Value(0.0)}; call(A3_98701, undefined, t234413, uint32_t(2)); }), ({ const Value t234414[] = {Value(wd_98698), Value(0.0)}; call(A3_98701, undefined, t234414, uint32_t(2)); }), ({ const Value t234415[] = {Value(wd_98698), Value(0.0)}; call(B14_98702, undefined, t234415, uint32_t(2)); }), ({ const Value t234416[] = {Value((-wd_98698)), Value(0.0)}; call(B14_98702, undefined, t234416, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t234411, NM(1749), SITE(146134), t234412, uint32_t(6)); }); });
(void)({ const Value t234417 = L5_98577; ({ const Value t234418[] = {({ const Value t234419[] = {Value((-wd_98698)), Value(0.0)}; call(A3_98701, undefined, t234419, uint32_t(2)); }), ({ const Value t234420[] = {Value(wd_98698), Value(0.0)}; call(A3_98701, undefined, t234420, uint32_t(2)); }), ({ const Value t234421[] = {Value(wd_98698), Value(dn_98699)}; call(A3_98701, undefined, t234421, uint32_t(2)); }), ({ const Value t234422[] = {Value((-wd_98698)), Value(dn_98699)}; call(A3_98701, undefined, t234422, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t234417, NM(1749), SITE(146135), t234418, uint32_t(6)); }); });
for (Walk t234423(listed({Value((-1.0)), Value(1.0)})); t234423.next();) { Value e_98710 = t234423.now();
(void)({ const Value t234424 = L5_98577; ({ const Value t234425[] = {({ const Value t234426[] = {Value((num(e_98710) * wd_98698)), Value(0.0)}; call(A3_98701, undefined, t234426, uint32_t(2)); }), ({ const Value t234427[] = {Value((num(e_98710) * wd_98698)), Value(0.0)}; call(B14_98702, undefined, t234427, uint32_t(2)); }), ({ const Value t234428[] = {Value((num(e_98710) * wd_98698)), Value(dn_98699)}; call(B14_98702, undefined, t234428, uint32_t(2)); }), ({ const Value t234429[] = {Value((num(e_98710) * wd_98698)), Value(dn_98699)}; call(A3_98701, undefined, t234429, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t234424, NM(1749), SITE(146136), t234425, uint32_t(6)); }); });
}
(void)({ const Value t234430 = L5_98577; ({ const Value t234431[] = {({ const Value t234432[] = {Value(((-wd_98698) - 0.5)), Value(dn_98699)}; call(A3_98701, undefined, t234432, uint32_t(2)); }), ({ const Value t234433[] = {Value((wd_98698 + 0.5)), Value(dn_98699)}; call(A3_98701, undefined, t234433, uint32_t(2)); }), ({ const Value t234434[] = {Value((wd_98698 + 0.5)), Value(dn_98699)}; call(B14_98702, undefined, t234434, uint32_t(2)); }), ({ const Value t234435[] = {Value(((-wd_98698) - 0.5)), Value(dn_98699)}; call(B14_98702, undefined, t234435, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234430, NM(1749), SITE(146137), t234431, uint32_t(6)); }); });
for (Walk t234436(listed({listed({f3_98693, Value(0.0)}), listed({g_98694, Value(0.0)})})); t234436.next();) { const Value t234437 = listOf(t234436.now()); Value q2_98711 = element(t234437, 0.0); Value e_98712 = element(t234437, 1.0);
(void)({ const Value t234438 = L5_98577; ({ const Value t234439[] = {({ const Value t234440[] = {q2_98711, Value((num(({ const Value t234441[] = {q2_98711}; call(o_98696, undefined, t234441, uint32_t(1)); })) - 0.15)), Value(R6_98697)}; call(pt_98579, undefined, t234440, uint32_t(3)); }), ({ const Value t234442[] = {q2_98711, add(({ const Value t234443[] = {q2_98711}; call(o_98696, undefined, t234443, uint32_t(1)); }), Value(0.15)), Value(R6_98697)}; call(pt_98579, undefined, t234442, uint32_t(3)); }), ({ const Value t234444[] = {q2_98711, add(({ const Value t234445[] = {q2_98711}; call(o_98696, undefined, t234445, uint32_t(1)); }), Value(0.15)), Value((R6_98697 + 12.0))}; call(pt_98579, undefined, t234444, uint32_t(3)); }), ({ const Value t234446[] = {q2_98711, Value((num(({ const Value t234447[] = {q2_98711}; call(o_98696, undefined, t234447, uint32_t(1)); })) - 0.15)), Value((R6_98697 + 12.0))}; call(pt_98579, undefined, t234446, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t234438, NM(1749), SITE(146138), t234439, uint32_t(6)); }); });
}
double D11_98703 = (26.0 + (num(z_98686) * 0.06)); Value col_98704 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_98705 = (D11_98703 * 0.24);
(void)({ const Value t234448 = self; ({ const Value t234449[] = {({ const Value t234450[] = {Value(0.0), Value(0.0)}; call(A3_98701, undefined, t234450, uint32_t(2)); }), ({ const Value t234451[] = {Value(0.0), Value(0.0)}; call(B14_98702, undefined, t234451, uint32_t(2)); }), ({ const Value t234452 = f16551(g_98694, pt_98579, o_98696, R6_98697); ({ const Value t234453[] = {Value(0.0), Value((-D11_98703))}; call(t234452, undefined, t234453, uint32_t(2)); }); }), ({ const Value t234454 = f16551(f3_98693, pt_98579, o_98696, R6_98697); ({ const Value t234455[] = {Value(0.0), Value((-D11_98703))}; call(t234454, undefined, t234455, uint32_t(2)); }); }), col_98704, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t234448, NM(1052), SITE(146139), t234449, uint32_t(9)); }); });
for (Walk t234456(listed({A3_98701, B14_98702})); t234456.next();) { Value q2_98713 = t234456.now();
(void)({ const Value t234457 = self; ({ const Value t234458[] = {({ const Value t234459[] = {Value((-wd_98698)), Value(0.0)}; call(q2_98713, undefined, t234459, uint32_t(2)); }), ({ const Value t234460[] = {Value(wd_98698), Value(0.0)}; call(q2_98713, undefined, t234460, uint32_t(2)); }), ({ const Value t234461[] = {Value((wd_98698 + X_98705)), Value((-D11_98703))}; call(q2_98713, undefined, t234461, uint32_t(2)); }), ({ const Value t234462[] = {Value(((-wd_98698) - X_98705)), Value((-D11_98703))}; call(q2_98713, undefined, t234462, uint32_t(2)); }), col_98704, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t234457, NM(1052), SITE(146140), t234458, uint32_t(9)); }); });
}
if (truthy(fine2_98583)) {
(void)({ const Value t234463 = get(out10_98584, NM(197), SITE(146141)); ({ const Value t234464[] = {made(SHAPE(678), {({ const Value t234465 = f16551(m3_98695, pt_98579, o_98696, R6_98697); ({ const Value t234466[] = {Value(0.0), Value((-1.0))}; call(t234465, undefined, t234466, uint32_t(2)); }); }), Value((13.0 + (num(z_98686) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t234463, NM(2), SITE(146142), t234464, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t234467 = self; ({ const Value t234468[] = {k_98571, h4_98573, l_98589, a2_98574, b_98575, Value(11.0)}; invoke(t234467, NM(484), SITE(146143), t234468, uint32_t(6)); }); });
return undefined;
}
// r0 136271
Value f16556(Value f3_98750) { 
return add(get(f3_98750, NM(1788), SITE(146208)), Value(1.2));
}
Value w16556(const Call& c) { (void)c;  return Value(f16556(c[0])); }
// function 136561
Value w16648(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99174 = c[0]; 
return add(({ const Value t235122[] = {f3_99174}; call(o_99164, undefined, t235122, uint32_t(1)); }), e_99172);
}
// d 137540
double f16759(Value q2_99738, Value b_99734, Value a2_99733, Value keep4_99735) { 
return (({ double t235932 = ({ double t235928 = ({ Value t235926 = element(b_99734, 0.0); (num(t235926) - num(element(a2_99733, 0.0))); }); (t235928 * ({ Value t235927 = element(q2_99738, 1.0); (num(t235927) - num(element(a2_99733, 1.0))); })); }); (t235932 - ({ double t235931 = ({ Value t235929 = element(b_99734, 1.0); (num(t235929) - num(element(a2_99733, 1.0))); }); (t235931 * ({ Value t235930 = element(q2_99738, 0.0); (num(t235930) - num(element(a2_99733, 0.0))); })); })); }) * num(keep4_99735));
}
// mid22 137637
Value w16770(const Call& c) { (void)c;     Value l_99788 = c[0]; 
return ({ Value t236027 = ({ const Value t236025 = ({ const Value t236024 = l_99788; invoke(t236024, NM(74), SITE(147351), nullptr, uint32_t(0)); }); ({ const Value t236026[] = {Value(function(w16771, "", 2, {}, 2))}; invoke(t236025, NM(78), SITE(147352), t236026, uint32_t(1)); }); }); element(t236027, double(i32(num(lengthOf(l_99788, SITE(147353)))) >> (u32(1.0) & 31))); });
}
// nevada 140550
Value w16878(const Call& c) { (void)c;     Value K2_100107 = c[0]; Value n3_100108 = c[1]; Value z_100109 = c[2]; 
return f2945(K2_100107, z_100109);
}
// left 140937
Value w16913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100197 = c[0]; Value z_100198 = c[1]; 
Value h4_100199 = ({ const Value t237056 = self; ({ const Value t237057[] = {X_100197, z_100198}; invoke(t237056, NM(3461), SITE(148117), t237057, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(148119)), NM(482), SITE(148120))) ? ({ const Value t237058 = self; ({ const Value t237059[] = {X_100197, Value((num(z_100198) - 30.0)), h4_100199}; invoke(t237058, NM(3462), SITE(148118), t237059, uint32_t(3)); }); }) : h4_100199);
}
// rightAt 140967
Value w16919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100217 = c[0]; Value z_100218 = c[1]; 
return (truthy(get(self, NM(606), SITE(148163))) ? ({ Value t237122 = get(self, NM(4), SITE(148158)); Value t237123 = get(self, NM(104), SITE(148159)); f1159(t237122, t237123, X_100217, z_100218, get(self, NM(606), SITE(148160))); }) : ({ const Value t237124 = get(self, NM(104), SITE(148161)); ({ const Value t237125[] = {X_100217, z_100218, Value(1.0), Value(function(w16920, "", 0, {X_100217, z_100218, self}, 2))}; invoke(t237124, NM(3465), SITE(148162), t237125, uint32_t(4)); }); }));
}
// g 142070
Value f17097(Value q3_101226, double j2_101227, Value m3_101191) { Globals& G = *now_; 
double e_101228 = (M_PI * num(({ const Value t239210[] = {Value(((j2_101227 - 1.0) / (num(lengthOf(m3_101191, SITE(149891))) - 3.0)))}; call(G.clamp4_264, undefined, t239210, uint32_t(1)); })));
return listed({Value((num(element(q3_101226, 0.0)) - (0.6 * std::cos(e_101228)))), add(element(q3_101226, 1.0), Value((0.6 * std::sin(e_101228))))});
}
// function 142340
Value w17151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101524 = c.fn->held_()[0]; const Value S110_101525 = c.fn->held_()[1]; const Value side8_101532 = c.fn->held_()[2]; const Value sd_101530 = c.fn->held_()[3]; const Value tun_101526 = c.fn->held_()[4]; const Value out10_101523 = c.fn->held_()[5]; const bool jp_101531 = truthy(c.fn->held_()[6]); const Value w_101528 = c.fn->held_()[7]; const Value st6_101529 = c.fn->held_()[8]; const Value all6_101527 = c.fn->held_()[9];  Value z0_101533 = c[0]; Value e_101534 = c[1]; 
double G22_101535 = (9.0 + (num(e_101534) * 1.5));
{ double i_101536 = std::ceil((num(S03_101524) / G22_101535));
for (; less(Value((i_101536 * G22_101535)), S110_101525, 0); (i_101536 = (i_101536 + 1.0))) {
{
Value j_101537 = ({ Value t239666 = add(Value((i_101536 * 9.0)), e_101534); add(t239666, Value((less(side8_101532, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101538 = ({ double t239669 = (num(S110_101525) - 0.01); Jmin(t239669, (({ double t239668 = i_101536; (t239668 + (0.8 * num(({ const Value t239667[] = {sd_101530, Value(86.0), j_101537}; call(G.hash_268, undefined, t239667, uint32_t(3)); })))); }) * G22_101535)); });
if (truthy(({ const Value t239673 = ({ const Value t239670 = tun_101526; ({ const Value t239671[] = {Value(function(w17152, "", 1, {Value(X_101538)}, 2))}; invoke(t239670, NM(73), SITE(150315), t239671, uint32_t(1)); }); }); truthy(t239673) ? t239673 : Value(less(({ const Value t239672 = get(out10_101523, NM(1806), SITE(150316)); truthy(t239672) ? t239672 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101539 = (num(z0_101533) * (1.0 + (0.12 * num(({ const Value t239674[] = {sd_101530, Value(87.0), j_101537}; call(G.hash_268, undefined, t239674, uint32_t(3)); }))))); Value p_101540 = ({ const Value t239675 = self; ({ const Value t239676[] = {Value(X_101538), out10_101523}; invoke(t239675, NM(178), SITE(150317), t239676, uint32_t(2)); }); }); double lat2_101541 = (less(side8_101532, Value(0.0), 0) ? (30.0 - z_101539) : (num(add(get(p_101540, NM(1785), SITE(150318)), Value(z_101539))) - 47.5)); Value h4_101542 = ({ const Value t239677 = self; ({ const Value t239678[] = {p_101540, side8_101532, Value(std::fabs(lat2_101541)), Value(X_101538)}; invoke(t239677, NM(1809), SITE(150319), t239678, uint32_t(4)); }); });
if (((((equal(h4_101542, null) || ((jp_101531 ? f4034(self, Value(X_101538), Value(z_101539), h4_101542, side8_101532) : ({ Value t239683 = ({ const Value t239679 = self; ({ const Value t239680[] = {Value(X_101538), Value(z_101539), h4_101542, side8_101532}; invoke(t239679, NM(1109), SITE(150320), t239680, uint32_t(4)); }); }); (num(t239683) * num((less(side8_101532, Value(0.0), 0) ? ({ const Value t239681 = get(self, NM(104), SITE(150321)); ({ const Value t239682[] = {Value(X_101538), Value(z_101539)}; invoke(t239681, NM(137), SITE(150322), t239682, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101531 && less(({ const Value t239684 = get(self, NM(104), SITE(150323)); ({ const Value t239685[] = {Value(X_101538), Value(z_101539), side8_101532}; invoke(t239684, NM(599), SITE(150324), t239685, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101539 < 132.0) && less(f833(w_101528, Value(X_101538), side8_101532), Value((z_101539 - 50.0)), 0))) || (less(side8_101532, Value(0.0), 0) && !equal(({ const Value t239686 = self; ({ const Value t239687[] = {Value(X_101538), Value(z_101539), h4_101542}; invoke(t239686, NM(1592), SITE(150325), t239687, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101543 = ({ const Value t239688[] = {Value(z_101539)}; call(G.rowOf2_4165, undefined, t239688, uint32_t(1)); }); double x__101544 = (X_101538 + (less(side8_101532, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101545 = less(({ Value t239693 = ({ Value t239691 = ({ const Value t239689[] = {sd_101530, add(Value(3585.0), n3_101543), Value((x__101544 / 130.0))}; call(G.noise_269, undefined, t239689, uint32_t(3)); }); add(t239691, Value((0.3 * num(({ const Value t239690[] = {sd_101530, add(Value(3586.0), n3_101543), Value((x__101544 / 40.0))}; call(G.noise_269, undefined, t239690, uint32_t(3)); }))))); }); add(t239693, Value((0.4 * (num(({ const Value t239692[] = {sd_101530, Value(88.0), j_101537}; call(G.hash_268, undefined, t239692, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101546 = ({ const Value t239694[] = {sd_101530, Value(89.0), j_101537}; call(G.hash_268, undefined, t239694, uint32_t(3)); }); Value wild3_101547 = (jp_101531 ? null : ({ const Value t239695 = self; ({ const Value t239696[] = {Value(X_101538), Value(z_101539), h4_101542, k_101546, ({ const Value t239697[] = {sd_101530, Value(88.0), j_101537}; call(G.hash_268, undefined, t239697, uint32_t(3)); })}; invoke(t239695, NM(226), SITE(150326), t239696, uint32_t(5)); }); }));
if ((!jp_101531 && !truthy(wild3_101547))) {
continue;
}
Value q2_101548 = ({ const Value t239698 = st6_101529; ({ const Value t239699[] = {(truthy(wild3_101547) ? element(wild3_101547, 0.0) : (leafy_101545 ? (less(k_101546, Value(0.7), 0) ? TX(2388) : TX(2444)) : TX(2387))), Value(std::floor((num(k_101546) * 4.0))), Value(double(i32(i_101536) & i32(1.0))), ({ Value t239701 = (less(get(self, NM(613), SITE(150327)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t239701, ({ const Value t239700 = get(st6_101529, NM(1460), SITE(150328)); truthy(t239700) ? t239700 : TX(2); })); })}; invoke(t239698, NM(574), SITE(150329), t239699, uint32_t(4)); }); }); double T6_101549 = ({ Value t239703 = (truthy(wild3_101547) ? ({ const Value t239702[] = {element(wild3_101547, 1.0), element(wild3_101547, 2.0), Value((0.3 + (0.7 * num(k_101546))))}; call(G.mix3_265, undefined, t239702, uint32_t(3)); }) : Value((leafy_101545 ? (11.0 + (6.0 * num(k_101546))) : (17.0 + (9.0 * num(k_101546)))))); (num(t239703) * (1.0 + (0.05 * num(e_101534)))); }); double half6_101550 = ((T6_101549 * 0.5) / num(get(q2_101548, NM(111), SITE(150330)))); Value lb_101551 = ({ const Value t239704[] = {p_101540, Value(lat2_101541)}; call(G.lay3_4147, undefined, t239704, uint32_t(2)); }); Value x_101552 = ({ Value t239705 = get(p_101540, NM(7), SITE(150331)); add(t239705, element(lb_101551, 0.0)); }); Value zq_101553 = ({ Value t239706 = get(p_101540, NM(493), SITE(150332)); add(t239706, element(lb_101551, 1.0)); }); double y02_101554 = (({ double t239707 = (num(h4_101542) - num(get(out10_101523, NM(8), SITE(150333)))); (t239707 - ((T6_101549 * 0.06) / num(get(q2_101548, NM(111), SITE(150334))))); }) - 0.3); double y12_101555 = (y02_101554 + (T6_101549 / num(get(q2_101548, NM(111), SITE(150335))))); Value a2_101556 = listed({Value((num(x_101552) - (num(get(p_101540, NM(186), SITE(150336))) * half6_101550))), Value(y02_101554), Value((num(zq_101553) - (num(get(p_101540, NM(126), SITE(150337))) * half6_101550)))}); Value b_101557 = listed({add(x_101552, Value((num(get(p_101540, NM(186), SITE(150338))) * half6_101550))), Value(y02_101554), add(zq_101553, Value((num(get(p_101540, NM(126), SITE(150339))) * half6_101550)))}); Value u0_101558 = add(get(q2_101548, NM(125), SITE(150340)), Value(0.001)); Value u1_101559 = add(get(q2_101548, NM(125), SITE(150341)), Value(0.124)); Value v0_101560 = add(get(q2_101548, NM(296), SITE(150342)), Value(0.124)); Value v1_101561 = add(get(q2_101548, NM(296), SITE(150343)), Value(0.001));
(void)({ const Value t239709 = add(({ const Value t239708 = get(out10_101523, NM(1806), SITE(150344)); truthy(t239708) ? t239708 : Value(0.0); }), Value(1.0)); set(out10_101523, NM(1806), t239709, SITE(150345)); t239709; });
(void)({ const Value t239710 = all6_101527; ({ const Value t239711[] = {listed({Value(X_101538), ({ Arr* t239712 = array(24); spread(t239712, a2_101556); t239712->push(u0_101558); t239712->push(v0_101560); spread(t239712, b_101557); t239712->push(u1_101559); t239712->push(v0_101560); t239712->push(element(b_101557, 0.0)); t239712->push(Value(y12_101555)); t239712->push(element(b_101557, 2.0)); t239712->push(u1_101559); t239712->push(v1_101561); spread(t239712, a2_101556); t239712->push(u0_101558); t239712->push(v0_101560); t239712->push(element(b_101557, 0.0)); t239712->push(Value(y12_101555)); t239712->push(element(b_101557, 2.0)); t239712->push(u1_101559); t239712->push(v1_101561); t239712->push(element(a2_101556, 0.0)); t239712->push(Value(y12_101555)); t239712->push(element(a2_101556, 2.0)); t239712->push(u0_101558); t239712->push(v1_101561); Value{t239712}; })})}; invoke(t239710, NM(2), SITE(150346), t239711, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 143085
Value w17244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102245 = c[0]; 
return (truthy(({ const Value t241117 = self; ({ const Value t241118[] = {k_102245}; invoke(t241117, NM(2098), SITE(151904), t241118, uint32_t(1)); }); })) ? ({ const Value t241113 = self; ({ const Value t241114[] = {k_102245, Value(G.PIECE_4679), Value(10.0), ({ const Value t241115 = self; ({ const Value t241116[] = {k_102245}; invoke(t241115, NM(3476), SITE(151902), t241116, uint32_t(1)); }); }), Value(true)}; invoke(t241113, NM(3515), SITE(151903), t241114, uint32_t(5)); }); }) : null);
}
// step 143500
Value w17272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_102381 = c[0]; Value a2_102382 = c[1]; Value dt_102383 = c[2]; 
(void)({ const Value t241712 = a2_102382; set(self, NM(256), t241712, SITE(152584)); t241712; });
(void)({ const bool t241713 = less(get(st6_102381, NM(1292), SITE(152585)), Value(0.0), 1); set(self, NM(1292), Value(t241713), SITE(152586)); t241713; });
(void)({ const Value t241714 = self; ({ const Value t241715[] = {get(st6_102381, NM(103), SITE(152587)), a2_102382, dt_102383}; invoke(t241714, NM(2008), SITE(152588), t241715, uint32_t(3)); }); });
Value p_102384 = element(get(self, NM(152), SITE(152589)), 0.0); double far8_102385 = (truthy(p_102384) ? std::fabs(num(({ const Value t241716[] = {Value((num(a2_102382) - num(get(p_102384, NM(60), SITE(152590)))))}; call(G.wrap_4723, undefined, t241716, uint32_t(1)); }))) : 9.0); double room9_102386 = (truthy(p_102384) ? Jmax(0.12, (({ double t241718 = ({ double t241717 = (num(get(p_102384, NM(997), SITE(152591))) / 2.0); (t241717 / num(get(p_102384, NM(586), SITE(152592)))); }); (t241718 - num(get(self, NM(295), SITE(152593)))); }) * 0.7)) : 0.0);
(void)({ const Value t241719 = self; const Value t241721 = get(t241719, NM(1236), SITE(152594)); const Value t241722 = add(t241721, dt_102383); set(t241719, NM(1236), t241722, SITE(152595)); t241722; });
Value goal_102387 = get(st6_102381, NM(792), SITE(152596));
if ((!equal(goal_102387, ({ 0.0; undefined; })) && !equal(goal_102387, get(self, NM(792), SITE(152597))))) {
(void)({ const bool t241723 = true; set(self, NM(3525), Value(t241723), SITE(152598)); t241723; });
}
if ((equal(goal_102387, ({ 0.0; undefined; })) && ({ Value t241724 = get(self, NM(792), SITE(152599)); !equal(t241724, ({ 0.0; undefined; })); }))) {
(void)({ const Value t241725 = get(st6_102381, NM(174), SITE(152600)); set(self, NM(1238), t241725, SITE(152601)); t241725; });
}
(void)({ const Value t241726 = goal_102387; set(self, NM(792), t241726, SITE(152602)); t241726; });
if (({ Value t241727 = get(self, NM(639), SITE(152603)); !equal(t241727, get(st6_102381, NM(639), SITE(152604))); })) {
{
if ((({ Value t241728 = get(self, NM(639), SITE(152605)); !equal(t241728, ({ 0.0; undefined; })); }) && less(get(st6_102381, NM(639), SITE(152606)), Value(0.0), 1))) {
(void)({ const bool t241729 = true; set(self, NM(516), Value(t241729), SITE(152607)); t241729; });
}
(void)({ const Value t241730 = get(st6_102381, NM(639), SITE(152608)); set(self, NM(639), t241730, SITE(152609)); t241730; });
}
}
bool jump_102388 = (((equal(goal_102387, ({ 0.0; undefined; })) && ({ Value t241731 = get(self, NM(1238), SITE(152610)); !equal(t241731, ({ 0.0; undefined; })); })) && ({ Value t241732 = get(st6_102381, NM(174), SITE(152611)); !equal(t241732, ({ 0.0; undefined; })); })) && ({ double t241736 = std::fabs(({ double t241735 = ({ Value t241733 = get(st6_102381, NM(174), SITE(152612)); (num(t241733) - num(get(self, NM(1238), SITE(152613)))); }); (t241735 - (24.0 * Jround((({ Value t241734 = get(st6_102381, NM(174), SITE(152614)); (num(t241734) - num(get(self, NM(1238), SITE(152615)))); }) / 24.0)))); })); (t241736 > (0.15 + (num(dt_102383) * 0.2))); }));
(void)({ const Value t241737 = get(st6_102381, NM(174), SITE(152616)); set(self, NM(1238), t241737, SITE(152617)); t241737; });
if (jump_102388) {
(void)({ const bool t241738 = true; set(self, NM(3525), Value(t241738), SITE(152618)); t241738; });
}
if (truthy(({ const Value t241739 = get(self, NM(3525), SITE(152619)); !truthy(t241739) ? t241739 : Value(less(get(self, NM(174), SITE(152620)), Value(1.0), 0)); }))) {
(void)({ const double t241740 = Jmin(num(get(self, NM(159), SITE(152621))), 1.0); set(self, NM(159), Value(t241740), SITE(152622)); t241740; });
}
if (less(get(self, NM(174), SITE(152623)), Value(1.0), 0)) {
{
(void)({ const double t241742 = Jmin(1.0, num(({ Value t241741 = get(self, NM(174), SITE(152624)); add(t241741, Value((num(dt_102383) / num(get(self, NM(159), SITE(152625)))))); }))); set(self, NM(174), Value(t241742), SITE(152626)); t241742; });
if (less(get(self, NM(174), SITE(152627)), Value(1.0), 3)) {
{
(void)({ const Value t241743 = listed({element(get(self, NM(152), SITE(152628)), 1.0), null}); set(self, NM(152), t241743, SITE(152629)); t241743; });
}
}
return undefined;
}
}
Value call3_102389 = ({ const Value t241746 = ({ const Value t241744 = get(self, NM(516), SITE(152630)); !truthy(t241744) ? t241744 : p_102384; }); !truthy(t241746) ? t241746 : Value((truthy(get(st6_102381, NM(2185), SITE(152633))) ? ({ Value t241745 = get(st6_102381, NM(125), SITE(152631)); less(t241745, Value((truthy(get(st6_102381, NM(3540), SITE(152632))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_102390 = ({ const Value t241748 = p_102384; !truthy(t241748) ? t241748 : ({ const Value t241747 = get(self, NM(3525), SITE(152634)); truthy(t241747) ? t241747 : Value((far8_102385 > room9_102386)); }); }); Value late3_102391 = ({ const Value t241754 = ({ const Value t241752 = ({ const Value t241750 = p_102384; !truthy(t241750) ? t241750 : Value(({ Value t241749 = get(st6_102381, NM(174), SITE(152635)); !equal(t241749, ({ 0.0; undefined; })); })); }); !truthy(t241752) ? t241752 : Value(({ Value t241751 = get(self, NM(1237), SITE(152636)); !equal(t241751, ({ 0.0; undefined; })); })); }); !truthy(t241754) ? t241754 : Value((std::fabs((Jmod((({ Value t241753 = get(st6_102381, NM(174), SITE(152637)); (num(t241753) - num(get(self, NM(1237), SITE(152638)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_102392 = ({ const Value t241761 = ({ const Value t241758 = ({ const Value t241756 = ({ const Value t241755 = p_102384; !truthy(t241755) ? t241755 : Value(!truthy(get(st6_102381, NM(2185), SITE(152639)))); }); !truthy(t241756) ? t241756 : Value(less(get(self, NM(2517), SITE(152640)), Value(4.0), 1)); }); !truthy(t241758) ? t241758 : Value(({ Value t241757 = get(st6_102381, NM(533), SITE(152641)); !equal(t241757, ({ 0.0; undefined; })); })); }); !truthy(t241761) ? t241761 : Value((std::fabs(({ Value t241760 = get(st6_102381, NM(533), SITE(152642)); (num(t241760) - num(({ const Value t241759 = get(self, NM(533), SITE(152643)); !t241759.none() ? t241759 : get(st6_102381, NM(533), SITE(152644)); }))); })) > 0.2)); }); double way4_102393 = std::fabs(({ Value t241763 = get(st6_102381, NM(103), SITE(152645)); (num(t241763) - num(({ const Value t241762 = get(self, NM(103), SITE(152646)); !t241762.none() ? t241762 : get(st6_102381, NM(103), SITE(152647)); }))); })); bool on14_102394 = (({ Value t241764 = get(self, NM(1236), SITE(152648)); less(t241764, Value((less(get(st6_102381, NM(1292), SITE(152649)), Value(0.0), 1) ? G.SOON3_4726 : G.GO2_4724)), 1); }) || ((way4_102393 > G.WAY5_4725) && ({ Value t241765 = get(self, NM(2517), SITE(152650)); less(t241765, Value(G.SOON3_4726), 1); })));
(void)({ const Value t241767 = add(({ const Value t241766 = get(self, NM(2517), SITE(152651)); !t241766.none() ? t241766 : Value(0.0); }), dt_102383); set(self, NM(2517), t241767, SITE(152652)); t241767; });
if (truthy(({ const bool t241773 = !truthy(get(self, NM(2967), SITE(152653))); !t241773 ? Value(t241773) : ({ const Value t241772 = ({ const Value t241771 = ({ const Value t241770 = ({ const Value t241769 = ({ const bool t241768 = !truthy(p_102384); t241768 ? Value(t241768) : soon2_102390; }); truthy(t241769) ? t241769 : call3_102389; }); truthy(t241770) ? t241770 : swift_102392; }); truthy(t241771) ? t241771 : late3_102391; }); truthy(t241772) ? t241772 : Value(on14_102394); }); }))) {
{
(void)({ const Value t241774 = get(st6_102381, NM(533), SITE(152654)); set(self, NM(533), t241774, SITE(152655)); t241774; });
(void)({ const Value t241776 = ({ const Value t241775 = goal_102387; !t241775.none() ? t241775 : get(st6_102381, NM(174), SITE(152656)); }); set(self, NM(1237), t241776, SITE(152657)); t241776; });
(void)({ const Value t241777 = goal_102387; set(self, NM(167), t241777, SITE(152658)); t241777; });
if (truthy(call3_102389)) {
(void)({ const bool t241778 = false; set(self, NM(516), Value(t241778), SITE(152659)); t241778; });
}
double pace5_102395 = (way4_102393 / Jmax(0.1, num(get(self, NM(2517), SITE(152660)))));
(void)({ const double t241780 = (truthy(soon2_102390) ? 1.2 : (truthy(call3_102389) ? 4.5 : (truthy(late3_102391) ? 2.5 : (truthy(swift_102392) ? 4.0 : ({ double t241779 = (G.SOON3_4726 - 0.5); Jmax(t241779, Jmin(14.0, (G.WAY5_4725 / Jmax(1.0, pace5_102395)))); }))))); set(self, NM(159), Value(t241780), SITE(152661)); t241780; });
(void)({ const double t241781 = 0.0; set(self, NM(2517), Value(t241781), SITE(152662)); t241781; });
(void)({ const Value t241782 = get(st6_102381, NM(103), SITE(152663)); set(self, NM(103), t241782, SITE(152664)); t241782; });
(void)({ const double t241787 = ({ const Value t241783 = self; const Value t241785 = get(t241783, NM(126), SITE(152665)); const double t241786 = (num(t241785) + 1.0); set(t241783, NM(126), Value(t241786), SITE(152666)); t241786; }); set(self, NM(2967), Value(t241787), SITE(152667)); t241787; });
(void)({ const bool t241788 = false; set(self, NM(3525), Value(t241788), SITE(152668)); t241788; });
Value k_102396 = ({ const Value t241790 = ({ const bool t241789 = !truthy(p_102384); !t241789 ? Value(t241789) : get(self, NM(1437), SITE(152669)); }); set(self, NM(3535), t241790, SITE(152670)); t241790; });
(void)({ const Value t241791 = self; ({ const Value t241792[] = {made(SHAPE(2359), {get(self, NM(2967), SITE(152671)), a2_102382, (truthy(k_102396) ? Value(double(i32(num(get(self, NM(997), SITE(152672)))) >> (u32(1.0) & 31))) : get(self, NM(997), SITE(152673))), (truthy(k_102396) ? Value(double(i32(num(get(self, NM(542), SITE(152674)))) >> (u32(1.0) & 31))) : get(self, NM(542), SITE(152675))), (truthy(k_102396) ? Value(({ double t241794 = ({ Value t241793 = get(self, NM(586), SITE(152676)); (num(t241793) * double(i32(num(get(self, NM(997), SITE(152677)))) >> (u32(1.0) & 31))); }); (t241794 / num(get(self, NM(997), SITE(152678)))); })) : get(self, NM(586), SITE(152679))), get(self, NM(1390), SITE(152680)), ({ const Value t241800 = ({ Arr* t241795 = array(1); spread(t241795, ({ const Value t241799 = ({ Value t241797; t241797 = ({ const Value t241798 = get(self, NM(3524), SITE(152681)); if (t241798.none()) goto L241796; invoke(t241798, NM(1411), SITE(152682), nullptr, uint32_t(0)); }); L241796: t241797; }); truthy(t241799) ? t241799 : Value(array()); })); Value{t241795}; }); ({ const Value t241801[] = {Value(function(w17273, "", 1, {}, 2))}; invoke(t241800, NM(206), SITE(152683), t241801, uint32_t(1)); }); }), Value(!!truthy(get(st6_102381, NM(2185), SITE(152684)))), (equal(goal_102387, ({ 0.0; undefined; })) ? st6_102381 : ({ Obj* t241802 = object(2); copyInto(t241802, st6_102381); t241802->put(NM(174), goal_102387); Value{t241802}; }))})}; invoke(t241791, NM(774), SITE(152685), t241792, uint32_t(1)); }); });
(void)({ const bool t241803 = false; set(self, NM(1390), Value(t241803), SITE(152686)); t241803; });
}
}
return undefined;
}
// tri 145099
Value w17346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102675 = c[0]; Value n3_102676 = c[1]; Value col_102677 = c[2]; Value uv_102678 = c[3]; 
Value N8_102679 = ({ const Value t242307[] = {({ const Value t242308[] = {element(n3_102676, 0.0), element(n3_102676, 1.0)}; call(G.add10_4757, undefined, t242308, uint32_t(2)); }), element(n3_102676, 2.0)}; call(G.add10_4757, undefined, t242307, uint32_t(2)); }); Value l_102680 = (less(({ const Value t242309[] = {({ const Value t242310[] = {({ const Value t242311[] = {element(p_102675, 1.0), element(p_102675, 0.0)}; call(G.sub2_4758, undefined, t242311, uint32_t(2)); }), ({ const Value t242312[] = {element(p_102675, 2.0), element(p_102675, 0.0)}; call(G.sub2_4758, undefined, t242312, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242310, uint32_t(2)); }), N8_102679}; call(G.dot3_4759, undefined, t242309, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t242313(l_102680); t242313.next();) { Value i_102681 = t242313.now();
(void)({ const Value t242314 = get(self, NM(100), SITE(153066)); ({ const Value t242315[] = {listed({element(p_102675, i_102681), ({ const Value t242316[] = {element(n3_102676, i_102681)}; call(G.unit3_4761, undefined, t242316, uint32_t(1)); }), (truthy(uv_102678) ? element(uv_102678, i_102681) : (equal(col_102677, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3550), SITE(153067)), col_102677))), Value((equal(col_102677, TX(120)) ? 1.0 : 0.0))})}; invoke(t242314, NM(2), SITE(153068), t242315, uint32_t(1)); }); });
}
return undefined;
}
// car3 145462
Value w17417(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_102939 = c.fn->held_()[0];  Value i_102952 = c[0]; 
Value c2_102953 = element(({ const Value t242801 = l_102939; ({ const Value t242802[] = {i_102952, Value(1.0)}; invoke(t242801, NM(526), SITE(153436), t242802, uint32_t(2)); }); }), 0.0);
Value q3_102954 = null;
{ try {
(void)(q3_102954 = f5274(get(self, NM(522), SITE(153437)), c2_102953));
}
 catch (Thrown& t242803) { (void)t242803; Value e_102955 = t242803.v;
(void)({ const Value t242804 = self; ({ const Value t242805[] = {TX(13940), ({ Value t242806 = add(add(TX(13941), get(c2_102953, NM(221), SITE(153438))), TX(2953)); add(t242806, get(e_102955, NM(2817), SITE(153439))); })}; invoke(t242804, NM(1173), SITE(153440), t242805, uint32_t(2)); }); });
} }
(void)({ const Value t242807 = self; ({ const Value t242808[] = {TX(2743), get(c2_102953, NM(221), SITE(153441)), q3_102954}; invoke(t242807, NM(1173), SITE(153442), t242808, uint32_t(3)); }); });
return Value(true);
}
// function 146144
Value w17494(const Call& c) { (void)c;     Value h4_103214 = c[0]; 
return listed({h4_103214, Value(true)});
}
// function 146318
Value w17518(const Call& c) { (void)c;     Value a2_103361 = c[0]; Value b_103362 = c[1]; 
return Value(({ Value t243857 = get(b_103362, NM(103), SITE(154434)); (num(t243857) - num(get(a2_103361, NM(103), SITE(154435)))); }));
}
// gusts 149301
Value w17740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104695 = c[0]; Value e_104696 = c[1]; 
Value W9_104697 = (truthy(({ const Value t247742 = get(get(self, NM(4), SITE(157803)), NM(756), SITE(157804)); !truthy(t247742) ? t247742 : ({ Value t247740; t247740 = ({ const Value t247741 = get(get(self, NM(4), SITE(157805)), NM(693), SITE(157806)); if (t247741.none()) goto L247739; get(t247741, NM(1286), SITE(157807)); }); L247739: t247740; }); })) ? get(get(self, NM(4), SITE(157801)), NM(693), SITE(157802)) : null);
if (truthy(({ const bool t247743 = !truthy(W9_104697); t247743 ? Value(t247743) : get(self, NM(606), SITE(157808)); }))) {
return G.STILL_4957;
}
double c2_104698 = (-std::cos(num(get(W9_104697, NM(123), SITE(157809))))); double r4_104699 = (-std::sin(num(get(W9_104697, NM(123), SITE(157810))))); double x_104700 = ({ double t247744 = (c2_104698 * std::sin(num(get(me_104695, NM(60), SITE(157811))))); (t247744 + (r4_104699 * std::cos(num(get(me_104695, NM(60), SITE(157812)))))); }); double z_104701 = ({ double t247745 = ((-c2_104698) * std::cos(num(get(me_104695, NM(60), SITE(157813))))); (t247745 + (r4_104699 * std::sin(num(get(me_104695, NM(60), SITE(157814)))))); }); double d_104702 = ({ double t247748 = (({ Value t247746 = element(e_104696, 0.0); (num(t247746) - num(get(me_104695, NM(7), SITE(157815)))); }) * x_104700); (t247748 + (({ Value t247747 = element(e_104696, 2.0); (num(t247747) - num(get(me_104695, NM(493), SITE(157816)))); }) * z_104701)); }); Value k_104703 = ({ const Value t247749 = G.GUSTS_2350; ({ const Value t247750[] = {Value(function(w17741, "", 1, {W9_104697}, 2))}; invoke(t247749, NM(16), SITE(157817), t247750, uint32_t(1)); }); });
return made(SHAPE(2429), {listed({Value(x_104700), Value(z_104701), get(W9_104697, NM(1386), SITE(157818)), get(W9_104697, NM(1919), SITE(157819))}), listed({Value(({ Value t247751 = element(get(W9_104697, NM(96), SITE(157820)), 0.0); (num(t247751) - (d_104702 * num(element(k_104703, 0.0)))); })), Value(({ Value t247752 = element(get(W9_104697, NM(96), SITE(157821)), 1.0); (num(t247752) - (d_104702 * num(element(k_104703, 1.0)))); })), element(get(W9_104697, NM(1535), SITE(157822)), 0.0), element(get(W9_104697, NM(1535), SITE(157823)), 1.0)}), listed({element(k_104703, 0.0), element(k_104703, 1.0), Value(std::cos(num(get(me_104695, NM(60), SITE(157824))))), Value(std::sin(num(get(me_104695, NM(60), SITE(157825)))))})});
}
// far_ 149545
Value w17758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104911 = c[0]; Value st6_104912 = c[1]; Value dt_104913 = c[2]; Value all6_104914 = c[3]; 
double v_104915 = std::fabs(num(({ const Value t248218 = get(st6_104912, NM(296), SITE(158228)); truthy(t248218) ? t248218 : Value(0.0); }))); Value met_104916 = ({ const Value t248219 = all6_104914; ({ const Value t248220[] = {Value(function(w17759, "", 1, {}, 2))}; invoke(t248219, NM(73), SITE(158229), t248220, uint32_t(1)); }); }); double to2_104917 = ({ double t248223 = ({ Value t248222 = get(K2_104911, NM(1428), SITE(158230)); (num(t248222) * num(({ const Value t248221[] = {Value(v_104915), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t248221, uint32_t(3)); }))); }); (t248223 * (truthy(met_104916) ? 0.5 : 1.0)); }); Value wide4_104918 = add(Value(1.0), ({ const Value t248224[] = {Value(v_104915), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t248224, uint32_t(3)); }));
(void)({ const Value t248229 = (truthy(({ const Value t248228 = get(st6_104912, NM(780), SITE(158233)); truthy(t248228) ? t248228 : Value(({ Value t248227 = get(self, NM(3679), SITE(158234)); equal(t248227, ({ 0.0; undefined; })); })); })) ? Value(to2_104917) : ({ Value t248226 = get(self, NM(3679), SITE(158231)); add(t248226, Value(({ double t248225 = (to2_104917 - num(get(self, NM(3679), SITE(158232)))); (t248225 * Jmin(1.0, (num(dt_104913) * 2.5))); }))); })); set(self, NM(3679), t248229, SITE(158235)); t248229; });
return (less(get(self, NM(3679), SITE(158238)), Value(0.98), 1) ? wide4_104918 : Value(({ Value t248231 = get(self, NM(3679), SITE(158236)); (num(t248231) * (1.0 + ({ double t248230 = (num(wide4_104918) - 1.0); (t248230 * num(get(self, NM(3679), SITE(158237)))); }))); })));
}
// moths 149695
Value w17777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105064 = c[0]; Value much2_105065 = c[1]; Value time_105066 = c[2]; Value c2_105067 = c[3]; Value on14_105068 = c[4]; 
Value e_105069 = get(self, NM(287), SITE(158454)); double d_105070 = ({ double t248516 = ({ Value t248513 = element(p_105064, 0.0); (num(t248513) - num(element(e_105069, 0.0))); }); double t248517 = ({ Value t248514 = element(p_105064, 1.0); (num(t248514) - num(element(e_105069, 1.0))); }); Jhypot({t248516, t248517, ({ Value t248515 = element(p_105064, 2.0); (num(t248515) - num(element(e_105069, 2.0))); })}); }); double k_105071 = std::fabs(Jround(({ double t248518 = (num(element(p_105064, 0.0)) * 3.0); (t248518 + (num(element(p_105064, 2.0)) * 7.0)); })));
if (((d_105070 > 55.0) || ({ Value t248520 = ({ const Value t248519[] = {Value(k_105071), Value(1.0)}; call(G.hash_268, undefined, t248519, uint32_t(2)); }); less(t248520, Value((0.66 * num(much2_105065))), 1); }))) {
return undefined;
}
double n3_105072 = double(i32((2.0 + (4.0 * num(({ const Value t248521[] = {Value(k_105071), Value(2.0)}; call(G.hash_268, undefined, t248521, uint32_t(2)); }))))) | i32(0.0)); double a2_105073 = ({ double t248523 = (0.95 * num(on14_105068)); (t248523 * (1.0 - num(({ const Value t248522[] = {Value(d_105070), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t248522, uint32_t(3)); })))); }); Value w_105074 = listed({Value((0.5 + (0.5 * num(element(c2_105067, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105067, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105067, 2.0)))))});
{ double i_105075 = 0.0;
for (; (i_105075 < n3_105072); (i_105075 = (i_105075 + 1.0))) {
{
double q2_105076 = (1.6 + (2.2 * num(({ const Value t248525[] = {Value(k_105071), Value(3.0), Value(i_105075)}; call(G.hash_268, undefined, t248525, uint32_t(3)); })))); double r4_105077 = (0.28 + (0.55 * num(({ const Value t248526[] = {Value(k_105071), Value(4.0), Value(i_105075)}; call(G.hash_268, undefined, t248526, uint32_t(3)); })))); double f3_105078 = (6.0 * num(({ const Value t248527[] = {Value(k_105071), Value(5.0), Value(i_105075)}; call(G.hash_268, undefined, t248527, uint32_t(3)); }))); double t_105079 = ((num(time_105066) * q2_105076) + f3_105078);
(void)({ const Value t248528 = self; ({ const Value t248529[] = {listed({add(element(p_105064, 0.0), Value((r4_105077 * (std::sin(t_105079) + (0.4 * std::sin(((t_105079 * 2.7) + f3_105078))))))), Value((((num(element(p_105064, 1.0)) - 0.15) + ((0.45 * r4_105077) * std::sin(((t_105079 * 1.31) + (f3_105078 * 2.0))))) + (0.2 * std::sin((t_105079 * 3.1))))), add(element(p_105064, 2.0), Value((r4_105077 * (std::cos((t_105079 * 0.87)) + (0.4 * std::sin((t_105079 * 2.3)))))))}), Value((0.04 + (d_105070 * 0.0022))), w_105074, Value(a2_105073)}; invoke(t248528, NM(1044), SITE(158455), t248529, uint32_t(4)); }); });
}
} }
return undefined;
}
// at20 150677
Value f17863(Value a2_105680, double r4_105681, Value p_105658, Value A3_105677) { 
(void)({ const Value t250011 = p_105658; ({ const Value t250012[] = {add(get(A3_105677, NM(125), SITE(159818)), Value((std::cos(num(a2_105680)) * r4_105681))), add(get(A3_105677, NM(4), SITE(159819)), Value((std::sin(num(a2_105680)) * r4_105681)))}; invoke(t250011, NM(428), SITE(159820), t250012, uint32_t(2)); }); });
return listed({get(p_105658, NM(477), SITE(159821)), get(p_105658, NM(560), SITE(159822))});
}
// warm14 154514
Value w18115(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107382 = c[0]; 
(void)({ const Value t254695 = G.GL2_4847; invoke(t254695, NM(766), SITE(163712), nullptr, uint32_t(0)); });
if (truthy(worker_107382)) {
(void)call(G.warm13_4784, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 156380
Value w18326(const Call& c) { (void)c;     const Value t257305 = listOf(c[0]); Value k_108155 = element(t257305, 0.0); Value v_108156 = element(t257305, 1.0); 
return add(add(k_108155, TX(14277)), v_108156);
}
// constructor 156680
Value w18339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257355 = c[0]; needObject(t257355); Value pipe6_108189 = get(t257355, NM(153), SITE(166410)); Value host5_108190 = get(t257355, NM(2415), SITE(166411)); Value id_108191 = get(t257355, NM(80), SITE(166412)); Value no_108192 = get(t257355, NM(1283), SITE(166413)); 
(void)({ const Value t257356 = pipe6_108189; set(self, NM(153), t257356, SITE(166414)); t257356; });
(void)({ const bool t257357 = !!truthy(host5_108190); set(self, NM(2415), Value(t257357), SITE(166415)); t257357; });
(void)({ const Value t257358 = id_108191; set(self, NM(80), t257358, SITE(166416)); t257358; });
(void)({ const Value t257359 = no_108192; set(self, NM(1283), t257359, SITE(166417)); t257359; });
(void)({ const bool t257360 = true; set(self, NM(450), Value(t257360), SITE(166418)); t257360; });
(void)({ const Value t257361 = null; set(self, NM(3897), t257361, SITE(166419)); t257361; });
(void)({ const double t257362 = 0.0; set(self, NM(123), Value(t257362), SITE(166420)); t257362; });
(void)({ const Value t257363 = listed({Value(false), Value(false)}); set(self, NM(1850), t257363, SITE(166421)); t257363; });
(void)({ const bool t257364 = false; set(self, NM(2236), Value(t257364), SITE(166422)); t257364; });
(void)({ const bool t257365 = false; set(self, NM(3898), Value(t257365), SITE(166423)); t257365; });
(void)({ const Value t257367 = ({ const Value t257366 = get(pipe6_108189, NM(2212), SITE(166424)); set(self, NM(481), t257366, SITE(166425)); t257366; }); set(self, NM(3056), t257367, SITE(166426)); t257367; });
(void)({ const double t257369 = ({ const double t257368 = 0.0; set(self, NM(3899), Value(t257368), SITE(166427)); t257368; }); set(self, NM(3900), Value(t257369), SITE(166428)); t257369; });
(void)({ const double t257370 = 0.0; set(self, NM(295), Value(t257370), SITE(166429)); t257370; });
(void)({ const Value t257371 = construct(global(NM(306), SITE(166430)), nullptr, uint32_t(0)); set(self, NM(3553), t257371, SITE(166431)); t257371; });
(void)({ const double t257372 = 0.0; set(self, NM(3131), Value(t257372), SITE(166432)); t257372; });
(void)({ const Value t257373 = Value(array()); set(self, NM(2486), t257373, SITE(166433)); t257373; });
(void)({ const Value t257374 = listed({null, null, null}); set(self, NM(1390), t257374, SITE(166434)); t257374; });
(void)({ const Value t257375 = Value(array()); set(self, NM(2), t257375, SITE(166435)); t257375; });
(void)({ const Value t257376 = null; set(self, NM(2254), t257376, SITE(166436)); t257376; });
(void)({ const double t257378 = ({ const double t257377 = 0.0; set(self, NM(3901), Value(t257377), SITE(166437)); t257377; }); set(self, NM(2995), Value(t257378), SITE(166438)); t257378; });
(void)({ const Value t257379 = TX(2); set(self, NM(2292), t257379, SITE(166439)); t257379; });
(void)({ const bool t257380 = false; set(self, NM(1751), Value(t257380), SITE(166440)); t257380; });
return self;
}
// closed 158100
Value w18458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108797 = get(self, NM(2597), SITE(168129));
if (truthy(({ const Value t259115 = L5_108797; !truthy(t259115) ? t259115 : get(self, NM(220), SITE(168130)); }))) {
(void)({ const Value t259116 = L5_108797; ({ const Value t259117[] = {TX(13)}; invoke(t259116, NM(660), SITE(168131), t259117, uint32_t(1)); }); });
} else {
(void)({ const Value t259118 = null; set(self, NM(2597), t259118, SITE(168132)); t259118; });
}
(void)({ const bool t259120 = ({ const bool t259119 = false; set(self, NM(1892), Value(t259119), SITE(168133)); t259119; }); set(self, NM(1891), Value(t259120), SITE(168134)); t259120; });
(void)({ const Value t259121 = null; set(self, NM(142), t259121, SITE(168135)); t259121; });
(void)({ const Value t259122 = self; invoke(t259122, NM(1820), SITE(168136), nullptr, uint32_t(0)); });
return undefined;
}
// guest 158259
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259242 = get(self, NM(760), SITE(168272)); !truthy(t259242) ? t259242 : Value(!truthy(get(get(self, NM(1392), SITE(168273)), NM(3935), SITE(168274)))); });
}
// function 159659
Value w18713(const Call& c) { (void)c;     Value e_109382 = c[0]; 
return Value((({ Value t261836 = ({ const Value t261832 = e_109382; ({ const Value t261833[] = {TX(492), TX(628), TX(3653)}; invoke(t261832, NM(81), SITE(170575), t261833, uint32_t(3)); }); }); (num(t261836) * num(({ const Value t261834 = e_109382; ({ const Value t261835[] = {Value((-1.0)), Value(4.0)}; invoke(t261834, NM(651), SITE(170576), t261835, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159687
Value w18738(const Call& c) { Globals& G = *now_; (void)c;     Value e_109407 = c[0]; 
return Value((({ Value t262025 = (equal(get(e_109407, NM(104), SITE(170663)), TX(47)) ? ({ const Value t262017 = e_109407; ({ const Value t262018[] = {TX(646), TX(492)}; invoke(t262017, NM(81), SITE(170660), t262018, uint32_t(2)); }); }) : (equal(get(e_109407, NM(104), SITE(170662)), TX(2599)) ? ({ const Value t262022 = ({ const Value t262019 = e_109407; ({ const Value t262020[] = {TX(646)}; invoke(t262019, NM(81), SITE(170661), t262020, uint32_t(1)); }); }); truthy(t262022) ? t262022 : ({ const Value t262021[] = {e_109407, TX(14460)}; call(G.at16_5326, undefined, t262021, uint32_t(2)); }); }) : ({ const Value t262023[] = {e_109407, TX(13105), TX(14466), TX(2230)}; call(G.at16_5326, undefined, t262023, uint32_t(4)); }))); (num(t262025) * num(({ const Value t262024[] = {e_109407, Value(1.8), Value(4.0)}; call(G.airy_5331, undefined, t262024, uint32_t(3)); }))); }) * 0.8));
}
// function 159856
Value w18846(const Call& c) { (void)c;     Value e_109523 = c[0]; 
return Value((({ double t262657 = ({ Value t262654 = ({ const Value t262650 = e_109523; ({ const Value t262651[] = {TX(492), TX(14434)}; invoke(t262650, NM(81), SITE(170944), t262651, uint32_t(2)); }); }); (num(t262654) * num(({ const Value t262652 = e_109523; ({ const Value t262653[] = {Value(0.0), Value(5.0)}; invoke(t262652, NM(651), SITE(170945), t262653, uint32_t(2)); }); }))); }); (t262657 * num(({ const Value t262655 = e_109523; ({ const Value t262656[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t262655, NM(678), SITE(170946), t262656, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159891
Value w18880(const Call& c) { (void)c;     Value e_109557 = c[0]; 
return Value((({ Value t262919 = ({ Value t262916 = ({ const Value t262912 = e_109557; ({ const Value t262913[] = {TX(26), TX(636), TX(1966), TX(14440)}; invoke(t262912, NM(81), SITE(171082), t262913, uint32_t(4)); }); }); add(t262916, Value((0.3 * num(({ const Value t262914 = e_109557; ({ const Value t262915[] = {TX(2238)}; invoke(t262914, NM(81), SITE(171083), t262915, uint32_t(1)); }); }))))); }); (num(t262919) * num(({ const Value t262917 = e_109557; ({ const Value t262918[] = {Value(12.0), Value(22.0)}; invoke(t262917, NM(651), SITE(171084), t262918, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159894
Value w18883(const Call& c) { (void)c;     Value e_109560 = c[0]; 
return Value((({ Value t262936 = ({ Value t262933 = get(e_109560, NM(607), SITE(171094)); add(t262933, Value((0.4 * num(get(e_109560, NM(426), SITE(171095)))))); }); (num(t262936) * num(add(Value(0.5), ({ const Value t262934 = e_109560; ({ const Value t262935[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t262934, NM(678), SITE(171096), t262935, uint32_t(3)); }); })))); }) * 0.9));
}
// at 160072
Value w18986(const Call& c) { (void)c;   const Value tags_109672 = c.fn->held_()[0];  Value t_109683 = restArgs(c, 0); 
return Value((truthy(({ const Value t263752 = t_109683; ({ const Value t263753[] = {Value(function(w18987, "", 1, {tags_109672}, 2))}; invoke(t263752, NM(73), SITE(171596), t263753, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// takes_ 160409
Value w19039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109874 = c[0]; 
return ({ const Value t264405 = get(self, NM(171), SITE(172219)); ({ const Value t264406[] = {k_109874}; invoke(t264405, NM(3102), SITE(172220), t264406, uint32_t(1)); }); });
}
// function 161148
Value w19117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110188 = c.fn->held_()[0]; const Value c2_110187 = c.fn->held_()[1]; const Value l_110186 = c.fn->held_()[2]; const Value top3_110185 = c.fn->held_()[3]; const Value dB_110184 = c.fn->held_()[4];  Value buf2_110189 = c[0]; 
if (truthy(({ const Value t265590 = ({ const bool t265589 = !truthy(buf2_110189); t265589 ? Value(t265589) : get(b_110188, NM(2360), SITE(173344)); }); truthy(t265590) ? t265590 : Value(!equal(c2_110187, get(self, NM(2205), SITE(173345)))); }))) {
return undefined;
}
Value s2_110190 = ({ const Value t265591 = c2_110187; invoke(t265591, NM(4048), SITE(173346), nullptr, uint32_t(0)); }); Value f3_110191 = ({ const Value t265592 = c2_110187; invoke(t265592, NM(4044), SITE(173347), nullptr, uint32_t(0)); }); Value g_110192 = ({ const Value t265593 = c2_110187; invoke(t265593, NM(4043), SITE(173348), nullptr, uint32_t(0)); }); const Value t265596 = listOf(({ const Value t265595 = get(({ Value t265594 = get(self, NM(3978), SITE(173349)); element(t265594, element(l_110186, 0.0)); }), NM(1144), SITE(173350)); truthy(t265595) ? t265595 : listed({Value(0.0), get(buf2_110189, NM(4052), SITE(173351))}); })); Value u_110193 = element(t265596, 0.0); Value v_110194 = element(t265596, 1.0);
(void)({ const Value t265597 = buf2_110189; set(s2_110190, NM(1781), t265597, SITE(173352)); t265597; });
(void)({ const bool t265598 = true; set(s2_110190, NM(1144), Value(t265598), SITE(173353)); t265598; });
(void)({ const Value t265599 = u_110193; set(s2_110190, NM(4057), t265599, SITE(173354)); t265599; });
(void)({ const Value t265600 = v_110194; set(s2_110190, NM(4058), t265600, SITE(173355)); t265600; });
(void)({ const Value t265601 = TX(14430); set(f3_110191, NM(199), t265601, SITE(173356)); t265601; });
(void)({ const Value t265602 = top3_110185; set(get(f3_110191, NM(4045), SITE(173357)), NM(114), t265602, SITE(173358)); t265602; });
(void)({ const double t265603 = 0.5; set(get(f3_110191, NM(1253), SITE(173359)), NM(114), Value(t265603), SITE(173360)); t265603; });
(void)({ const double t265604 = 0.0; set(get(g_110192, NM(870), SITE(173361)), NM(114), Value(t265604), SITE(173362)); t265604; });
(void)({ const Value t265605 = get(g_110192, NM(870), SITE(173363)); ({ const Value t265606[] = {Value(({ double t265609 = (({ Value t265608 = ({ const Value t265607[] = {add(dB_110184, Value(20.0))}; call(G.db2_5359, undefined, t265607, uint32_t(1)); }); (num(t265608) * num(get(self, NM(500), SITE(173364)))); }) / 0.8); (t265609 * num(get(self, NM(2539), SITE(173365)))); })), get(c2_110187, NM(4025), SITE(173366)), Value(0.5)}; invoke(t265605, NM(4027), SITE(173367), t265606, uint32_t(3)); }); });
(void)({ const Value t265610 = s2_110190; ({ const Value t265611[] = {f3_110191}; invoke(t265610, NM(4035), SITE(173368), t265611, uint32_t(1)); }); });
(void)({ const Value t265612 = f3_110191; ({ const Value t265613[] = {g_110192}; invoke(t265612, NM(4035), SITE(173369), t265613, uint32_t(1)); }); });
(void)({ const Value t265614 = g_110192; ({ const Value t265615[] = {get(c2_110187, NM(4033), SITE(173370))}; invoke(t265614, NM(4035), SITE(173371), t265615, uint32_t(1)); }); });
(void)({ const Value t265616 = Value(function(w19118, "", 0, {s2_110190, f3_110191, g_110192}, 2)); set(s2_110190, NM(4055), t265616, SITE(173372)); t265616; });
(void)({ const Value t265617 = s2_110190; ({ const Value t265618[] = {Value(0.0), u_110193}; invoke(t265617, NM(1139), SITE(173373), t265618, uint32_t(2)); }); });
(void)({ const Value t265619 = s2_110190; set(b_110188, NM(1061), t265619, SITE(173374)); t265619; });
(void)({ const Value t265620 = g_110192; set(b_110188, NM(870), t265620, SITE(173375)); t265620; });
return undefined;
}
// function 162067
Value w19215(const Call& c) { (void)c;      
return Value(object());
}
// function 162092
Value w19219(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110591 = c.fn->held_()[0]; const Value H7_110592 = c.fn->held_()[1];  Value c3_110600 = c[0]; 
return Value(!({ double t266954 = (num(t_110591) - num(element(H7_110592, get(c3_110600, NM(80), SITE(174677))))); (t266954 < G.EVENING_5396); }));
}
// function 162175
Value w19238(const Call& c) { (void)c;     Value e_110659 = c[0]; 
return ({ const Value t267153 = global(NM(2498), SITE(174803)); ({ const Value t267154[] = {TX(14549), e_110659}; invoke(t267153, NM(32), SITE(174804), t267154, uint32_t(2)); }); });
}
// function 162279
Value w19273(const Call& c) { (void)c;   const Value car3_110737 = c.fn->held_()[0]; const Value N8_110738 = c.fn->held_()[1];  Value q2_110750 = c[0]; 
return ({ const Value t267399 = car3_110737; ({ const Value t267400[] = {Value(function(w19274, "", 1, {N8_110738, q2_110750}, 2))}; invoke(t267399, NM(597), SITE(174972), t267400, uint32_t(1)); }); });
}
// function 162656
Value w19328(const Call& c) { (void)c;     Value a2_110909 = c[0]; 
return get(a2_110909, NM(1963), SITE(175496));
}
// sc 164092
double f19453(Value d_111683, Value m3_111645) { Globals& G = *now_; 
return ({ double t270184 = (num(m3_111645) * G.Z02_5423); (t270184 / num(add(Value(G.Z02_5423), d_111683))); });
}
Value w19453(const Call& c) { (void)c; const Value m3_111645 = c.fn->held_()[0]; return Value(f19453(c[0], m3_111645)); }
// clear 165316
Value w19578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271302 = ({ const bool t271301 = ({ const bool t271300 = ({ const bool t271299 = false; set(self, NM(1585), Value(t271299), SITE(178406)); t271299; }); set(self, NM(1567), Value(t271300), SITE(178407)); t271300; }); set(self, NM(1891), Value(t271301), SITE(178408)); t271301; }); set(self, NM(220), Value(t271302), SITE(178409)); t271302; });
(void)({ const double t271303 = 0.0; set(self, NM(129), Value(t271303), SITE(178410)); t271303; });
(void)({ const double t271304 = 0.0; set(self, NM(127), Value(t271304), SITE(178411)); t271304; });
(void)({ const Value t271305 = null; set(self, NM(1305), t271305, SITE(178412)); t271305; });
(void)({ const double t271306 = 0.0; set(self, NM(2664), Value(t271306), SITE(178413)); t271306; });
(void)({ const double t271307 = 0.05; set(self, NM(152), Value(t271307), SITE(178414)); t271307; });
(void)({ const double t271308 = 0.5; set(self, NM(2055), Value(t271308), SITE(178415)); t271308; });
(void)({ const double t271309 = 0.0; set(self, NM(1069), Value(t271309), SITE(178416)); t271309; });
(void)({ const double t271310 = 0.0; set(self, NM(174), Value(t271310), SITE(178417)); t271310; });
(void)({ const Value t271311 = null; set(self, NM(4181), t271311, SITE(178418)); t271311; });
(void)({ const bool t271313 = ({ const bool t271312 = false; set(self, NM(1952), Value(t271312), SITE(178419)); t271312; }); set(self, NM(1308), Value(t271313), SITE(178420)); t271313; });
(void)({ const double t271317 = ({ const double t271316 = ({ const double t271315 = ({ const double t271314 = 0.0; set(self, NM(989), Value(t271314), SITE(178421)); t271314; }); set(self, NM(882), Value(t271315), SITE(178422)); t271315; }); set(self, NM(2024), Value(t271316), SITE(178423)); t271316; }); set(self, NM(1761), Value(t271317), SITE(178424)); t271317; });
(void)({ const bool t271319 = ({ const bool t271318 = false; set(self, NM(1155), Value(t271318), SITE(178425)); t271318; }); set(self, NM(3109), Value(t271319), SITE(178426)); t271319; });
(void)({ const Value t271320 = null; set(self, NM(407), t271320, SITE(178427)); t271320; });
return undefined;
}
// sign 165994
Value w19620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112526 = c[0]; Value t272203 = c[1]; if (t272203.undef()) t272203 = Value(0.016); Value dt_112527 = t272203; 
Value q2_112528 = get(self, NM(113), SITE(179276)); Value T6_112529 = get(self, NM(2236), SITE(179277));
if (truthy(T6_112529)) {
{
(void)({ const Value t272204 = T6_112529; const Value t272206 = get(t272204, NM(1236), SITE(179278)); const Value t272207 = add(t272206, dt_112527); set(t272204, NM(1236), t272207, SITE(179279)); t272207; });
if (((!truthy(q2_112528) || (std::fabs(({ Value t272208 = get(q2_112528, NM(103), SITE(179280)); (num(t272208) - num(get(T6_112529, NM(103), SITE(179281)))); })) > 60.0)) || less(get(q2_112528, NM(550), SITE(179282)), Value(1.0), 0))) {
{
if (less(({ const Value t272209 = T6_112529; const Value t272211 = get(t272209, NM(1135), SITE(179283)); const Value t272212 = add(t272211, dt_112527); set(t272209, NM(1135), t272212, SITE(179284)); t272212; }), Value(0.4), 1)) {
(void)({ const Value t272213 = null; set(self, NM(2236), t272213, SITE(179285)); t272213; });
}
}
} else {
{
(void)({ const double t272214 = 0.0; set(T6_112529, NM(1135), Value(t272214), SITE(179286)); t272214; });
(void)({ const Value t272215 = get(q2_112528, NM(550), SITE(179287)); set(T6_112529, NM(550), t272215, SITE(179288)); t272215; });
if (less(v_112526, Value((num(get(q2_112528, NM(296), SITE(179289))) * 1.02)), 0)) {
{
if (less(({ const Value t272216 = T6_112529; const Value t272218 = get(t272216, NM(285), SITE(179290)); const Value t272219 = add(t272218, dt_112527); set(t272216, NM(285), t272219, SITE(179291)); t272219; }), Value(1.0), 1)) {
(void)({ const Value t272220 = null; set(self, NM(2236), t272220, SITE(179292)); t272220; });
}
}
} else {
(void)({ const double t272221 = 0.0; set(T6_112529, NM(285), Value(t272221), SITE(179293)); t272221; });
}
}
}
return get(self, NM(2236), SITE(179294));
}
}
if (truthy(({ const Value t272226 = ({ const Value t272225 = ({ const Value t272223 = q2_112528; !truthy(t272223) ? t272223 : Value(({ Value t272222 = get(q2_112528, NM(296), SITE(179295)); less(t272222, Value((num(v_112526) * 0.97)), 0); })); }); !truthy(t272225) ? t272225 : Value(({ Value t272224 = get(q2_112528, NM(550), SITE(179296)); less(t272224, Value(((num(v_112526) * 6.0) + 40.0)), 0); })); }); !truthy(t272226) ? t272226 : Value(less(get(q2_112528, NM(550), SITE(179297)), Value(5.0), 1)); }))) {
return ({ const Value t272227 = made(SHAPE(2709), {get(q2_112528, NM(103), SITE(179298)), get(q2_112528, NM(296), SITE(179299)), get(q2_112528, NM(550), SITE(179300)), get(q2_112528, NM(271), SITE(179301)), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2236), t272227, SITE(179302)); t272227; });
}
return null;
}
// cut 167066
Value w19724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(143), SITE(180805)))) {
(void)({ const Value t273685 = get(self, NM(1083), SITE(180806)); ({ const Value t273686[] = {get(self, NM(143), SITE(180807))}; invoke(t273685, NM(101), SITE(180808), t273686, uint32_t(1)); }); });
}
return undefined;
}
// function 167311
Value w19735(const Call& c) { (void)c;   const Value o_112959 = c.fn->held_()[0];  Value q3_112960 = c[0]; Value i2_112961 = c[1]; 
return Value((std::fabs((num(q3_112960) - num(({ const Value t274170 = element(o_112959, i2_112961); !t274170.none() ? t274170 : Value((-1.0)); })))) > 0.004));
}
// function 167907
Value w19801(const Call& c) { Globals& G = *now_; (void)c;   const Value x_113137 = c.fn->held_()[0]; const Value t_113136 = c.fn->held_()[1]; Box* X_113327 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double y_113159 = num(c.fn->held_()[3]); const Value soft9_113162 = c.fn->held_()[4]; const double tight2_113324 = num(c.fn->held_()[5]);  Value q2_113331 = c[0]; Value k_113332 = c[1]; 
(void)({ const Value t275537[] = {x_113137, (truthy(({ const Value t275539 = k_113332; truthy(t275539) ? t275539 : Value(!truthy(get(G.HUD_71, NM(2289), SITE(183080)))); })) ? q2_113331 : ({ const Value t275538[] = {t_113136}; call(G.nitrous_84, undefined, t275538, uint32_t(1)); })), X_113327->v, Value((y_113159 + 18.0)), Value(17.5), soft9_113162}; call(G.figure_105, undefined, t275537, uint32_t(6)); });
(void)(X_113327->v = ({ Value t275540 = X_113327->v; add(t275540, Value(f19798(q2_113331, tight2_113324))); }));
return undefined;
}
// function 168515
Value w19866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t276070 = false; set(self, NM(4015), Value(t276070), SITE(183495)); t276070; });
return undefined;
}
// feet 169210
Value w19941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113898 = c[0]; Value dt_113899 = c[1]; Value side8_113900 = c[2]; 
for (Walk t276890(listed({TX(5115), TX(5217)})); t276890.next();) { Value n3_113901 = t276890.now();
{
Value v_113902 = ({ const Value t276891 = self; ({ const Value t276892[] = {p_113898, n3_113901, dt_113899}; invoke(t276891, NM(4280), SITE(184241), t276892, uint32_t(3)); }); });
if (((std::fabs((num(v_113902) - num(({ const Value t276893 = element(get(self, NM(296), SITE(184242)), n3_113901); truthy(t276893) ? t276893 : Value(0.0); })))) > 0.004) || (!equal(v_113902, element(get(self, NM(296), SITE(184243)), n3_113901)) && (equal(v_113902, Value(0.0)) || equal(v_113902, Value(1.0)))))) {
{
(void)({ const Value t276894 = v_113902; put(get(self, NM(296), SITE(184244)), n3_113901, t276894); t276894; });
(void)({ const Value t276895 = get(self, NM(140), SITE(184245)); ({ const Value t276896[] = {n3_113901, v_113902}; invoke(t276895, NM(803), SITE(184246), t276896, uint32_t(2)); }); });
}
}
}
}
{
Value v_113903 = ({ const Value t276897[] = {Value(((num(({ const Value t276898 = global(NM(14), SITE(184247)); ({ Arr* t276899 = array(2); t276899->push(Value(0.0)); spread(t276899, ({ const Value t276903 = ({ const Value t276901 = ({ const Value t276900[] = {get(get(self, NM(16), SITE(184248)), NM(1512), SITE(184249))}; call(G.codes_5586, undefined, t276900, uint32_t(1)); }); ({ const Value t276902[] = {side8_113900}; invoke(t276901, NM(70), SITE(184250), t276902, uint32_t(1)); }); }); ({ const Value t276904[] = {Value(function(w19942, "", 1, {p_113898, self}, 2))}; invoke(t276903, NM(16), SITE(184251), t276904, uint32_t(1)); }); })); const Value t276899r = invoke(t276898, NM(130), SITE(184252), t276899->a, uint32_t(t276899->n)); keep(t276899); t276899r; }); })) - 0.12) / 0.8))}; call(G.clamp37_5598, undefined, t276897, uint32_t(1)); });
if (((std::fabs((num(v_113903) - num(({ const Value t276905 = get(get(self, NM(296), SITE(184253)), NM(1512), SITE(184254)); truthy(t276905) ? t276905 : Value(0.0); })))) > 0.02) || (!equal(v_113903, ({ const Value t276906 = get(get(self, NM(296), SITE(184255)), NM(1512), SITE(184256)); truthy(t276906) ? t276906 : Value(0.0); })) && (equal(v_113903, Value(0.0)) || equal(v_113903, Value(1.0)))))) {
{
(void)({ const Value t276907 = v_113903; set(get(self, NM(296), SITE(184257)), NM(1512), t276907, SITE(184258)); t276907; });
(void)({ const Value t276908 = get(self, NM(140), SITE(184259)); ({ const Value t276909[] = {TX(4927), v_113903}; invoke(t276908, NM(803), SITE(184260), t276909, uint32_t(2)); }); });
}
}
}
{
Value r4_113905 = ({ const Value t276910 = self; ({ const Value t276911[] = {p_113898, get(get(self, NM(16), SITE(184261)), NM(2137), SITE(184262))}; invoke(t276910, NM(1750), SITE(184263), t276911, uint32_t(2)); }); }); Value v_113906 = (less(r4_113905, Value(0.97), 1) ? Value(1.0) : ({ const Value t276912[] = {({ const Value t276913[] = {Value(((num(r4_113905) - 0.06) / 0.9))}; call(G.clamp37_5598, undefined, t276913, uint32_t(1)); })}; call(G.clutch2_5596, undefined, t276912, uint32_t(1)); }));
if (((std::fabs((num(v_113906) - num(({ const Value t276914 = get(get(self, NM(296), SITE(184264)), NM(2137), SITE(184265)); truthy(t276914) ? t276914 : Value(0.0); })))) > 0.008) || (!equal(v_113906, ({ const Value t276915 = get(get(self, NM(296), SITE(184266)), NM(2137), SITE(184267)); truthy(t276915) ? t276915 : Value(0.0); })) && (equal(v_113906, Value(0.0)) || equal(v_113906, Value(1.0)))))) {
{
(void)({ const Value t276916 = v_113906; set(get(self, NM(296), SITE(184268)), NM(2137), t276916, SITE(184269)); t276916; });
(void)({ const Value t276917 = get(self, NM(140), SITE(184270)); ({ const Value t276918[] = {TX(3006), v_113906}; invoke(t276917, NM(803), SITE(184271), t276918, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 169268
Value w19947(const Call& c) { (void)c;      
return undefined;
}
// none 171568
Value w20189(const Call& c) { (void)c;      
return TX(15450);
}
// tease 171786
Value w20239(const Call& c) { (void)c;      
return TX(15677);
}
// lines 171907
Value w20276(const Call& c) { (void)c;     Value x_114601 = c[0]; 
return listed({listed({TX(2), TX(15848)}), listed({TX(2651), TX(15849), TX(15673)}), listed({TX(2651), TX(15850), TX(15673)}), listed({TX(2), TX(15851)})});
}
// function 172662
Value w20375(const Call& c) { Globals& G = *now_; (void)c;   const Value i_114727 = c.fn->held_()[0];  Value f3_114728 = c[0]; 
return Value((((!equal(f3_114728, TX(3543)) && !truthy(({ const Value t278807 = ({ const Value t278806 = get(element(G.FAULTS_5742, f3_114728), NM(1156), SITE(186449)); truthy(t278806) ? t278806 : Value(array()); }); ({ const Value t278808[] = {({ const Value t278809[] = {i_114727, f3_114728}; call(G.whose_5743, undefined, t278809, uint32_t(2)); })}; invoke(t278807, NM(443), SITE(186450), t278808, uint32_t(1)); }); }))) && !truthy(({ const Value t278813 = get(element(G.FAULTS_5742, f3_114728), NM(382), SITE(186451)); !truthy(t278813) ? t278813 : Value(!truthy(({ const Value t278810 = get(element(G.FAULTS_5742, f3_114728), NM(382), SITE(186452)); ({ const Value t278811[] = {({ const Value t278812[] = {i_114727, f3_114728}; call(G.whose_5743, undefined, t278812, uint32_t(2)); })}; invoke(t278810, NM(443), SITE(186453), t278811, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5742, f3_114728), NM(1945), SITE(186454)), TX(3028)) && !truthy(get(element(G.CARS6_5720, i_114727), NM(2136), SITE(186455))))));
}
// function 173432
Value w20519(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114985 = c.fn->held_()[0];  Value c3_114987 = c[0]; 
return ({ const Value t279289 = ({ const Value t279288[] = {s2_114985, c3_114987}; call(G.fit2_5888, undefined, t279288, uint32_t(2)); }); !truthy(t279289) ? t279289 : Value((f5771(c3_114987) > 1200.0)); });
}
// fieldOf 174681
Value w20742(const Call& c) { (void)c;     Value e_115412 = c[0]; Value id_115413 = c[1]; 
return ({ Value t280737; t280737 = ({ const Value t280738 = get(e_115412, NM(2339), SITE(187917)); if (t280738.none()) goto L280736; element(t280738, id_115413); }); L280736: t280737; });
}
// function 175557
Value w20804(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115532 = c[0]; 
return ({ const Value t281074[] = {get(c2_115532, NM(495), SITE(188303))}; call(G.roadable_5796, undefined, t281074, uint32_t(1)); });
}
// event 175566
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115536 = c[0]; Value key7_115537 = c[1]; 
Value q2_115538 = f5864(s2_115536, key7_115537);
if (!truthy(q2_115538)) {
return ({ const Value t281075 = G.V4_5974; ({ const Value t281076[] = {s2_115536}; invoke(t281075, NM(2121), SITE(188304), t281076, uint32_t(1)); }); });
}
Value refs_115539 = ({ const Value t281077[] = {s2_115536}; call(G.refsOf_5961, undefined, t281077, uint32_t(1)); }); Value g_115540 = Value(array());
if (truthy(get(q2_115538, NM(1119), SITE(188305)))) {
(void)({ const Value t281078 = g_115540; ({ const Value t281079[] = {made(SHAPE(2847), {get(q2_115538, NM(1119), SITE(188306)), TX(2), listed({({ const Value t281080[] = {glue({TX(16315), ({ const Value t281081[] = {get(q2_115538, NM(1119), SITE(188307))}; call(G.carName_5726, undefined, t281081, uint32_t(1)); })}), listed({TX(16316), key7_115537, TX(3636)}), made(SHAPE(2848), {TX(16317), Value(true)})}; call(G.ch_5966, undefined, t281080, uint32_t(3)); })})})}; invoke(t281078, NM(2), SITE(188308), t281079, uint32_t(1)); }); });
}
if (truthy(get(q2_115538, NM(127), SITE(188309)))) {
{
Value r4_115541 = ({ Value t281082 = G.RIVALS_5773; element(t281082, get(get(q2_115538, NM(127), SITE(188310)), NM(1913), SITE(188311))); }); Value m3_115542 = ({ Value t281083 = get(s2_115536, NM(2166), SITE(188312)); element(t281083, get(get(q2_115538, NM(127), SITE(188313)), NM(1913), SITE(188314))); }); double k_115543 = num(element(({ const Value t281084 = key7_115537; ({ const Value t281085[] = {TX(115)}; invoke(t281084, NM(20), SITE(188315), t281085, uint32_t(1)); }); }), 1.0));
(void)({ const Value t281086 = g_115540; ({ const Value t281087[] = {made(SHAPE(2849), {get(r4_115541, NM(126), SITE(188316)), glue({get(r4_115541, NM(126), SITE(188317)), TX(2834), ({ const Value t281088[] = {get(r4_115541, NM(495), SITE(188318))}; call(G.carName_5726, undefined, t281088, uint32_t(1)); })}), glue({get(r4_115541, NM(49), SITE(188319)), TX(16318), ({ const Value t281089[] = {r4_115541}; call(G.his_5782, undefined, t281089, uint32_t(1)); }), TX(67), ({ const Value t281090[] = {get(r4_115541, NM(495), SITE(188320))}; call(G.ride5_5735, undefined, t281090, uint32_t(1)); }), TX(16173), ({ const Value t281091[] = {get(get(q2_115538, NM(127), SITE(188321)), NM(2323), SITE(188322))}; call(G.sec5_5711, undefined, t281091, uint32_t(1)); }), TX(16319), (truthy(get(m3_115542, NM(446), SITE(188332))) ? glue({TX(16320), ({ const Value t281092[] = {(({ Value t281098 = get(m3_115542, NM(446), SITE(188329)); less(t281098, Value((num(element(get(({ Value t281097 = G.T5_5725; element(t281097, get(r4_115541, NM(495), SITE(188330))); }), NM(2021), SITE(188331)), 0.0)) * 1.3)), 1); }) ? Value(({ double t281096 = ({ Value t281094 = get(m3_115542, NM(446), SITE(188323)); (num(t281094) * num(element(get(({ Value t281093 = G.T5_5725; element(t281093, get(r4_115541, NM(495), SITE(188324))); }), NM(2021), SITE(188325)), 0.0))); }); (t281096 / num(element(get(({ Value t281095 = G.T5_5725; element(t281095, get(r4_115541, NM(495), SITE(188326))); }), NM(2021), SITE(188327)), 2.0))); })) : get(m3_115542, NM(446), SITE(188328)))}; call(G.sec5_5711, undefined, t281092, uint32_t(1)); }), TX(2883)}) : TX(2)), TX(67), (truthy(({ Value t281099 = get(m3_115542, NM(4), SITE(188336)); add(t281099, get(m3_115542, NM(117), SITE(188337))); })) ? glue({TX(14364), get(m3_115542, NM(117), SITE(188333)), TX(2834), (equal(get(r4_115541, NM(4313), SITE(188334)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115542, NM(4), SITE(188335)), TX(2883)}) : TX(16321)), (truthy(get(m3_115542, NM(2285), SITE(188341))) ? add(({ Value t281105 = add(add(TX(67), ({ const Value t281100[] = {({ const Value t281101[] = {r4_115541}; call(G.he_5781, undefined, t281101, uint32_t(1)); })}; call(G.cap3_5783, undefined, t281100, uint32_t(1)); })), TX(16322)); add(t281105, ({ const Value t281102[] = {Value(({ Value t281104 = element(get(({ Value t281103 = G.T5_5725; element(t281103, get(r4_115541, NM(495), SITE(188338))); }), NM(2021), SITE(188339)), 0.0); (num(t281104) * num(get(r4_115541, NM(442), SITE(188340)))); }))}; call(G.sec5_5711, undefined, t281102, uint32_t(1)); })); }), TX(2883)) : TX(2)), (truthy(get(get(q2_115538, NM(127), SITE(188344)), NM(1283), SITE(188345))) ? add(add(TX(16323), get(get(q2_115538, NM(127), SITE(188342)), NM(1283), SITE(188343))), TX(16324)) : TX(2))}), get(r4_115541, NM(495), SITE(188346)), ({ Arr* t281106 = array(3); t281106->push(({ const Value t281107[] = {TX(16325), listed({TX(14830), Value(k_115543), TX(3026)}), made(SHAPE(858), {TX(16326), (less(get(get(q2_115538, NM(127), SITE(188347)), NM(2178), SITE(188348)), Value(2.0), 3) ? TX(16327) : TX(2))})}; call(G.ch_5966, undefined, t281107, uint32_t(3)); })); spread(t281106, (truthy(get(get(q2_115538, NM(127), SITE(188354)), NM(1027), SITE(188355))) ? Value(array()) : listed({({ const Value t281108[] = {TX(16328), listed({TX(14830), Value(k_115543), TX(16329)}), made(SHAPE(943), {(less(get(get(q2_115538, NM(127), SITE(188352)), NM(2178), SITE(188353)), Value(2.0), 3) ? TX(16327) : (({ double t281109 = (num(get(get(q2_115538, NM(127), SITE(188349)), NM(2304), SITE(188350))) * 2.0); less(Value(t281109), get(m3_115542, NM(2233), SITE(188351)), 1); }) ? TX(16196) : TX(2)))})}; call(G.ch_5966, undefined, t281108, uint32_t(3)); })}))); t281106->push(({ const Value t281110[] = {TX(16330), listed({TX(3058), Value(k_115543)})}; call(G.ch_5966, undefined, t281110, uint32_t(2)); })); Value{t281106}; })})}; invoke(t281086, NM(2), SITE(188356), t281087, uint32_t(1)); }); });
}
}
for (Walk t281111((truthy(get(q2_115538, NM(1119), SITE(188357))) ? Value(array()) : refs_115539)); t281111.next();) { Value ref_115544 = t281111.now();
{
Value m3_115545 = f5872(s2_115536, key7_115537, ref_115544);
if (truthy(({ const bool t281114 = !truthy(get(m3_115545, NM(1137), SITE(188358))); t281114 ? Value(t281114) : ({ const Value t281112 = regex(TX(16331), ""); ({ const Value t281113[] = {get(m3_115545, NM(442), SITE(188359))}; invoke(t281112, NM(72), SITE(188360), t281113, uint32_t(1)); }); }); }))) {
continue;
}
Value c2_115546 = get(m3_115545, NM(1137), SITE(188361)); bool own__115547 = (!truthy(get(c2_115546, NM(2167), SITE(188362))) && !truthy(get(m3_115545, NM(2008), SITE(188363)))); Value txt_115548 = glue({(truthy(get(m3_115545, NM(2008), SITE(188369))) ? glue({get(({ Value t281115 = G.RIVALS_5773; element(t281115, get(get(m3_115545, NM(2008), SITE(188364)), NM(1913), SITE(188365))); }), NM(126), SITE(188366)), TX(16332), ({ const Value t281116[] = {get(get(m3_115545, NM(2008), SITE(188367)), NM(2271), SITE(188368))}; call(G.money_5709, undefined, t281116, uint32_t(1)); }), TX(16333)}) : TX(2)), (equal(get(q2_115538, NM(83), SITE(188371)), TX(3551)) ? ({ const Value t281117[] = {s2_115536, c2_115546, get(q2_115538, NM(1450), SITE(188370))}; call(G.hopeOf_5959, undefined, t281117, uint32_t(3)); }) : TX(2)), TX(16334), ({ const Value t281118[] = {({ const Value t281119[] = {c2_115546, get(q2_115538, NM(1450), SITE(188372)), get(q2_115538, NM(640), SITE(188373))}; call(G.expected_5817, undefined, t281119, uint32_t(3)); })}; call(G.sec5_5711, undefined, t281118, uint32_t(1)); }), TX(2837), ({ Value t281121 = made(SHAPE(2850), {TX(2), TX(16335), TX(16336), TX(16337)}); element(t281121, ({ const Value t281120[] = {c2_115546, get(q2_115538, NM(1450), SITE(188374)), get(q2_115538, NM(640), SITE(188375))}; call(G.basis_5819, undefined, t281120, uint32_t(3)); })); }), TX(16338), ({ const Value t281122[] = {get(c2_115546, NM(2000), SITE(188376))}; call(G.cond_5965, undefined, t281122, uint32_t(1)); }), TX(2834), ({ const Value t281124 = ({ const Value t281123[] = {get(c2_115546, NM(495), SITE(188377)), get(get(c2_115546, NM(1844), SITE(188378)), NM(83), SITE(188379))}; call(G.tyreName_5740, undefined, t281123, uint32_t(2)); }); invoke(t281124, NM(2193), SITE(188380), nullptr, uint32_t(0)); }), TX(16339), Value(Jround(num(get(get(c2_115546, NM(1844), SITE(188381)), NM(12), SITE(188382))))), TX(16340), (truthy(({ const Value t281126 = get(q2_115538, NM(127), SITE(188387)); !truthy(t281126) ? t281126 : get(get(q2_115538, NM(127), SITE(188388)), NM(1139), SITE(188389)); })) ? glue({TX(67), (less(get(get(q2_115538, NM(127), SITE(188383)), NM(1139), SITE(188384)), Value(0.0), 1) ? TX(16341) : TX(16342)), TX(67), ({ const Value t281125[] = {Value(std::fabs(num(get(get(q2_115538, NM(127), SITE(188385)), NM(1139), SITE(188386)))))}; call(G.sec5_5711, undefined, t281125, uint32_t(1)); }), TX(2939)}) : TX(2))}); Value ch__115549 = Value(array());
Value fee_115550 = (truthy(get(m3_115545, NM(2008), SITE(188391))) ? Value(0.0) : get(m3_115545, NM(2330), SITE(188390))); Value r4_115551 = Value(toStr(ref_115544));
if (!truthy(get(m3_115545, NM(2331), SITE(188392)))) {
(void)({ const Value t281127 = ch__115549; ({ const Value t281128[] = {({ const Value t281129[] = {(truthy(({ const bool t281130 = equal(get(q2_115538, NM(576), SITE(188393)), TX(3236)); !t281130 ? Value(t281130) : get(q2_115538, NM(127), SITE(188394)); })) ? TX(16343) : TX(3328)), listed({TX(16316), key7_115537, r4_115551}), made(SHAPE(2851), {fee_115550, get(m3_115545, NM(442), SITE(188395)), Value((equal(get(q2_115538, NM(576), SITE(188396)), TX(3236)) ? 1.0 : 0.0)), Value(true), (truthy(get(q2_115538, NM(127), SITE(188402))) ? (truthy(get(get(q2_115538, NM(127), SITE(188399)), NM(1027), SITE(188400))) ? TX(16344) : glue({TX(16345), ({ const Value t281131[] = {get(get(q2_115538, NM(127), SITE(188397)), NM(2304), SITE(188398))}; call(G.money_5709, undefined, t281131, uint32_t(1)); }), TX(2883)})) : ({ const Value t281132[] = {get(m3_115545, NM(798), SITE(188401))}; call(G.partsText_5930, undefined, t281132, uint32_t(1)); }))})}; call(G.ch_5966, undefined, t281129, uint32_t(3)); })}; invoke(t281127, NM(2), SITE(188403), t281128, uint32_t(1)); }); });
}
if ((((own__115547 && !truthy(get(q2_115538, NM(127), SITE(188404)))) && !equal(get(q2_115538, NM(83), SITE(188405)), TX(3553))) && !truthy(({ const Value t281133 = regex(TX(16346), ""); ({ const Value t281134[] = {get(m3_115545, NM(442), SITE(188406))}; invoke(t281133, NM(72), SITE(188407), t281134, uint32_t(1)); }); })))) {
(void)({ const Value t281135 = ch__115549; ({ const Value t281136[] = {({ const Value t281137[] = {TX(16347), listed({TX(16316), key7_115537, r4_115551, Value(1.0)}), made(SHAPE(2852), {add(fee_115550, ({ const Value t281138[] = {s2_115536, c2_115546}; call(G.premiumOf_5921, undefined, t281138, uint32_t(2)); })), get(m3_115545, NM(2331), SITE(188408)), ({ const Value t281141 = get(m3_115545, NM(442), SITE(188409)); truthy(t281141) ? t281141 : (({ Value t281140 = get(s2_115536, NM(2273), SITE(188410)); less(t281140, ({ const Value t281139[] = {s2_115536}; call(G.stamp2_5823, undefined, t281139, uint32_t(1)); }), 1); }) ? TX(3634) : TX(2)); }), glue({({ const Value t281142[] = {({ Arr* t281143 = array(2); spread(t281143, get(m3_115545, NM(798), SITE(188411))); t281143->push(listed({TX(16348), ({ const Value t281144[] = {s2_115536, c2_115546}; call(G.premiumOf_5921, undefined, t281144, uint32_t(2)); })})); Value{t281143}; })}; call(G.partsText_5930, undefined, t281142, uint32_t(1)); }), TX(3038), (truthy(get(m3_115545, NM(2331), SITE(188412))) ? TX(16349) : TX(2)), TX(16350), ({ const Value t281145[] = {({ const Value t281146[] = {s2_115536, c2_115546}; call(G.riskOf_5922, undefined, t281146, uint32_t(2)); })}; call(G.money_5709, undefined, t281145, uint32_t(1)); }), TX(16351)})})}; call(G.ch_5966, undefined, t281137, uint32_t(3)); })}; invoke(t281135, NM(2), SITE(188413), t281136, uint32_t(1)); }); });
}
for (Walk t281147((truthy(({ const Value t281148 = regex(TX(3968), ""); ({ const Value t281149[] = {get(m3_115545, NM(442), SITE(188415))}; invoke(t281148, NM(72), SITE(188416), t281149, uint32_t(1)); }); })) ? get(m3_115545, NM(2108), SITE(188414)) : Value(array()))); t281147.next();) { Value k_115552 = t281147.now();
(void)({ const Value t281150 = ch__115549; ({ const Value t281151[] = {({ const Value t281152[] = {get(element(G.GEAR_5825, k_115552), NM(91), SITE(188417)), listed({TX(2784), k_115552, get(c2_115546, NM(80), SITE(188418))}), made(SHAPE(2853), {get(element(G.GEAR_5825, k_115552), NM(743), SITE(188419)), ({ const Value t281153 = get(element(G.GEAR_5825, k_115552), NM(2173), SITE(188420)); truthy(t281153) ? t281153 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5825, k_115552), NM(2292), SITE(188421)), TX(2883)})})}; call(G.ch_5966, undefined, t281152, uint32_t(3)); })}; invoke(t281150, NM(2), SITE(188422), t281151, uint32_t(1)); }); });
}
(void)({ const Value t281154 = g_115540; ({ const Value t281155[] = {made(SHAPE(2854), {get(c2_115546, NM(495), SITE(188423)), ({ const Value t281156[] = {c2_115546}; call(G.coatOf2_5799, undefined, t281156, uint32_t(1)); }), get(c2_115546, NM(80), SITE(188424)), (truthy(get(m3_115545, NM(442), SITE(188426))) ? Value((-1.0)) : (truthy(get(m3_115545, NM(2008), SITE(188425))) ? Value(0.0) : ({ const Value t281157[] = {c2_115546, q2_115538}; call(G.suits3_5960, undefined, t281157, uint32_t(2)); }))), (truthy(get(m3_115545, NM(2008), SITE(188434))) ? glue({get(({ Value t281158 = G.RIVALS_5773; element(t281158, get(get(m3_115545, NM(2008), SITE(188427)), NM(1913), SITE(188428))); }), NM(126), SITE(188429)), TX(3409), ({ const Value t281159[] = {get(c2_115546, NM(495), SITE(188430))}; call(G.carName_5726, undefined, t281159, uint32_t(1)); })}) : (truthy(get(c2_115546, NM(2167), SITE(188433))) ? glue({({ const Value t281160[] = {get(c2_115546, NM(495), SITE(188431))}; call(G.carName_5726, undefined, t281160, uint32_t(1)); }), TX(16353)}) : ({ const Value t281161[] = {get(c2_115546, NM(495), SITE(188432))}; call(G.ours2_5729, undefined, t281161, uint32_t(1)); }))), add(txt_115548, (truthy(({ const Value t281162[] = {s2_115536, q2_115538, c2_115546}; call(G.isThere_5928, undefined, t281162, uint32_t(3)); })) ? TX(16354) : TX(2))), ch__115549})}; invoke(t281154, NM(2), SITE(188435), t281155, uint32_t(1)); }); });
}
}
(void)({ const Value t281163 = g_115540; ({ const Value t281164[] = {Value(function(w20807, "", 2, {}, 2))}; invoke(t281163, NM(78), SITE(188436), t281164, uint32_t(1)); }); });
if (truthy(get(q2_115538, NM(1571), SITE(188437)))) {
{
for (Walk t281165(get(s2_115536, NM(1508), SITE(188438))); t281165.next();) { Value c2_115555 = t281165.now();
if (truthy(({ const Value t281170 = ({ const Value t281168 = ({ const Value t281166[] = {get(c2_115555, NM(495), SITE(188439))}; call(G.roadable_5796, undefined, t281166, uint32_t(1)); }); !truthy(t281168) ? t281168 : ({ const Value t281167[] = {s2_115536, c2_115555}; call(G.ready6_5821, undefined, t281167, uint32_t(2)); }); }); !truthy(t281170) ? t281170 : Value(!truthy(({ const Value t281169[] = {s2_115536, q2_115538, c2_115555}; call(G.isThere_5928, undefined, t281169, uint32_t(3)); }))); }))) {
(void)({ Value t281172; t281172 = ({ const Value t281176 = ({ const Value t281175 = ({ const Value t281173 = g_115540; ({ const Value t281174[] = {Value(function(w20808, "", 1, {c2_115555}, 2))}; invoke(t281173, NM(208), SITE(188440), t281174, uint32_t(1)); }); }); if (t281175.none()) goto L281171; get(t281175, NM(2168), SITE(188441)); }); ({ const Value t281177[] = {made(SHAPE(2855), {TX(16355), get(c2_115555, NM(80), SITE(188442)), get(q2_115538, NM(1571), SITE(188443)), Value(1.0), glue({({ const Value t281178[] = {Value((num(get(q2_115538, NM(1620), SITE(188444))) * 2.0))}; call(G.kms_5964, undefined, t281178, uint32_t(1)); }), TX(16356), ({ const Value t281179[] = {({ const Value t281180[] = {s2_115536, c2_115555, Value((num(get(q2_115538, NM(1620), SITE(188445))) * 2.0)), get(q2_115538, NM(1571), SITE(188446))}; call(G.fuelBill_5863, undefined, t281180, uint32_t(4)); })}; call(G.money_5709, undefined, t281179, uint32_t(1)); }), TX(16357), ({ const Value t281181[] = {Value(6.0)}; call(G.kms_5964, undefined, t281181, uint32_t(1)); }), TX(16358)}), (truthy(get(s2_115536, NM(2173), SITE(188447))) ? TX(2) : TX(3199))})}; invoke(t281176, NM(2), SITE(188448), t281177, uint32_t(1)); }); }); L281171: t281172; });
}
}
}
}
if ((!truthy(lengthOf(g_115540, SITE(188449))) || (!truthy(lengthOf(refs_115539, SITE(188450))) && !truthy(get(q2_115538, NM(1119), SITE(188451)))))) {
(void)({ const Value t281182 = g_115540; ({ const Value t281183[] = {made(SHAPE(848), {TX(16359), TX(16360), listed({({ const Value t281184[] = {TX(16361), listed({TX(3945)})}; call(G.go_5967, undefined, t281184, uint32_t(2)); }), ({ const Value t281185[] = {TX(16362), listed({TX(3945)})}; call(G.go_5967, undefined, t281185, uint32_t(2)); })})})}; invoke(t281182, NM(2), SITE(188452), t281183, uint32_t(1)); }); });
}
return made(SHAPE(2856), {TX(3932), get(q2_115538, NM(91), SITE(188453)), get(q2_115538, NM(576), SITE(188454)), ({ const Value t281187 = glue({get(q2_115538, NM(39), SITE(188455)), TX(67), ({ const Value t281186[] = {q2_115538, s2_115536}; call(G.paid_5971, undefined, t281186, uint32_t(2)); })}); invoke(t281187, NM(328), SITE(188456), nullptr, uint32_t(0)); }), listed({listed({TX(16363), (truthy(get(q2_115538, NM(2234), SITE(188458))) ? ({ const Value t281188[] = {get(q2_115538, NM(2234), SITE(188457))}; call(G.money_5709, undefined, t281188, uint32_t(1)); }) : TX(305))}), listed({TX(3964), ({ const Value t281189[] = {get(s2_115536, NM(2106), SITE(188459))}; call(G.money_5709, undefined, t281189, uint32_t(1)); })})}), g_115540});
}
// function 175634
Value w20830(const Call& c) { Globals& G = *now_; (void)c;   const Value k_115605 = c.fn->held_()[0];  Value x_115607 = c[0]; 
return ({ const Value t281503 = get(({ Value t281502 = G.FAULTS_5742; element(t281502, get(x_115607, NM(116), SITE(188726))); }), NM(1117), SITE(188727)); ({ const Value t281504[] = {k_115605}; invoke(t281503, NM(443), SITE(188728), t281504, uint32_t(1)); }); });
}
// function 175642
Value w20838(const Call& c) { (void)c;     Value x_115622 = c[0]; Value y_115623 = c[1]; 
return Value(({ Value t281594 = element(y_115623, 1.0); (num(t281594) - num(element(x_115622, 1.0))); }));
}
// diary 175740
Value w20922(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115765 = c[0]; 
Value k_115766 = ({ const Value t282262 = G.TALE_5978; ({ const Value t282263[] = {s2_115765}; invoke(t282262, NM(817), SITE(189496), t282263, uint32_t(1)); }); }); Value t_115767 = ({ const Value t282267 = ({ Value t282265; t282265 = ({ const Value t282266 = get(s2_115765, NM(2197), SITE(189497)); if (t282266.none()) goto L282264; get(t282266, NM(1477), SITE(189498)); }); L282264: t282265; }); truthy(t282267) ? t282267 : Value(array()); });
return made(SHAPE(2902), {TX(3931), TX(3966), TX(2), G.SCREENS_5969, get(s2_115765, NM(2278), SITE(189499)), ({ Arr* t282268 = array(2); spread(t282268, (truthy(lengthOf(k_115766, SITE(189501))) ? listed({made(SHAPE(2903), {Value(1.0), TX(16705), Value(toStr(lengthOf(k_115766, SITE(189500)))), k_115766, Value(array())})}) : Value(array()))); spread(t282268, (truthy(lengthOf(t_115767, SITE(189504))) ? listed({made(SHAPE(2903), {Value(1.0), TX(16706), Value(toStr(lengthOf(t_115767, SITE(189502)))), ({ const Value t282269 = t_115767; ({ const Value t282270[] = {Value(function(w20923, "", 1, {}, 2))}; invoke(t282269, NM(16), SITE(189503), t282270, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t282268}; })});
}
// DEEP 176207
Value w21013(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_6001);
}
// mixc15 176384
Value w21022(const Call& c) { (void)c;     Value a2_116002 = c[0]; Value b_116003 = c[1]; Value u_116004 = c[2]; 
return ({ const Value t282957 = a2_116002; ({ const Value t282958[] = {Value(function(w21023, "", 2, {b_116003, u_116004}, 2))}; invoke(t282957, NM(16), SITE(190415), t282958, uint32_t(1)); }); });
}
// function 176785
Value w21051(const Call& c) { (void)c;     Value c2_116056 = c[0]; 
return ({ const Value t283065 = c2_116056; ({ const Value t283066[] = {TX(4091), Value(function(w21052, "", 1, {c2_116056}, 2))}; invoke(t283065, NM(2432), SITE(190515), t283066, uint32_t(2)); }); });
}
// face 177397
Value w21139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_116316 = c[0]; 
(void)({ const Value t283712 = d_116316; set(self, NM(370), t283712, SITE(191164)); t283712; });
return self;
}
// lies2 177483
Value w21186(const Call& c) { (void)c;     Value t_116344 = c[0]; Value who3_116345 = c[1]; Value x_116346 = c[2]; Value d_116347 = c[3]; Value t283742 = c[4]; if (t283742.undef()) t283742 = Value(object()); Value o_116348 = t283742; 
return ({ Obj* t283743 = object(7); t283743->put(NM(425), who3_116345); t283743->put(NM(7), x_116346); t283743->put(NM(370), d_116347); t283743->put(NM(361), TX(16807)); t283743->put(NM(174), t_116344); t283743->put(NM(176), Value(1.0)); copyInto(t283743, o_116348); Value{t283743}; });
}
// function 178253
Value w21258(const Call& c) { (void)c;     Value c2_116556 = c[0]; 
if (!equal(get(get(c2_116556, NM(103), SITE(191559)), NM(2430), SITE(191560)), TX(4259))) {
return undefined;
}
(void)({ const Value t284334 = c2_116556; ({ const Value t284335[] = {TX(4259), Value(function(w21259, "", 1, {c2_116556}, 2))}; invoke(t284334, NM(2432), SITE(191561), t284335, uint32_t(2)); }); });
return undefined;
}
// function 179780
Value w21468(const Call& c) { (void)c;   const Value q2_116997 = c.fn->held_()[0]; const Value c2_116996 = c.fn->held_()[1]; const Value d_116981 = c.fn->held_()[2];  Value p3_116998 = c[0]; 
return ({ const Value t285582 = p3_116998; ({ const Value t285583[] = {q2_116997, f21464(c2_116996, d_116981), Value(0.0)}; invoke(t285582, NM(550), SITE(192477), t285583, uint32_t(3)); }); });
}
// at 180040
Value w21517(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117107 = c.fn->held_()[0]; const Value t0_117109 = c.fn->held_()[1]; const Value t1_117110 = c.fn->held_()[2]; const double x_117106 = num(c.fn->held_()[3]); const Value P15_117105 = c.fn->held_()[4]; const Value h4_117108 = c.fn->held_()[5];  Value t_117111 = c[0]; 
Value m3_117112 = ({ const Value t285861 = g_117107; ({ const Value t285862[] = {t_117111}; invoke(t285861, NM(81), SITE(192736), t285862, uint32_t(1)); }); }); Value run9_117113 = ({ const Value t285863[] = {t_117111, add(t0_117109, Value(5.9)), add(t0_117109, Value(10.0))}; call(G.on6_6148, undefined, t285863, uint32_t(3)); }); Value a2_117114 = (less(t_117111, t0_117109, 0) ? (truthy(m3_117112) ? add(get(m3_117112, NM(7), SITE(192737)), Value(0.86)) : Value((-99.0))) : Value((less(t_117111, t1_117110, 0) ? (Jmax((x_117106 - 0.35), num(add(get(P15_117105, NM(12), SITE(192738)), Value(0.42)))) + 0.86) : (truthy(m3_117112) ? (num(get(m3_117112, NM(7), SITE(192739))) - 0.86) : (-99.0)))));
return made(SHAPE(2951), {({ const Value t285864 = h4_117108; ({ const Value t285865[] = {t_117111}; invoke(t285864, NM(81), SITE(192740), t285865, uint32_t(1)); }); }), listed({m3_117112}), made(SHAPE(281), {run9_117113}), (less(a2_117114, Value((-90.0)), 1) ? listed({Value(function(w21518, "", 1, {a2_117114, t_117111, run9_117113, t1_117110}, 2))}) : Value(array()))});
}
// function 180475
Value w21601(const Call& c) { (void)c;     Value c2_117307 = c[0]; 
const Value t286504 = c2_117307; needObject(t286504); Value P15_117308 = get(t286504, NM(876), SITE(193121)); Value V5_117309 = get(t286504, NM(789), SITE(193122)); Value t_117310 = get(t286504, NM(174), SITE(193123)); double u_117311 = Jmod((num(t_117310) * 0.5), 7.0);
if (!equal(get(get(get(c2_117307, NM(636), SITE(193124)), NM(806), SITE(193125)), NM(2146), SITE(193126)), TX(766))) {
return undefined;
}
Value a2_117312 = add(add(get(P15_117308, NM(186), SITE(193127)), Value(1.2)), Value(((u_117311 < 2.0) ? 0.0 : ((u_117311 < 3.0) ? ((u_117311 - 2.0) * 0.5) : ((u_117311 < 5.5) ? 0.5 : (0.5 - (((u_117311 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t286505 = get(c2_117307, NM(124), SITE(193128)); ({ const Value t286506[] = {({ const Value t286507 = c2_117307; ({ const Value t286508[] = {a2_117312}; invoke(t286507, NM(477), SITE(193129), t286508, uint32_t(1)); }); }), Value(({ Value t286509 = get(V5_117309, NM(481), SITE(193130)); (num(t286509) - (0.84 * num(get(V5_117309, NM(152), SITE(193131))))); })), Value(function(w21602, "", 1, {Value(u_117311)}, 2))}; invoke(t286505, NM(81), SITE(193132), t286506, uint32_t(3)); }); });
return undefined;
}
// function 180694
Value w21641(const Call& c) { (void)c;     Value a3_117453 = c[0]; Value b_117454 = c[1]; 
return (({ Value t286872 = element(b_117454, 0.0); less(t286872, element(a3_117453, 0.0), 1); }) ? b_117454 : a3_117453);
}
// function 180888
Value w21678(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_117526 = c.fn->held_()[0];  Value p2_117527 = c[0]; 
(void)({ const Value t287000 = p2_117527; ({ const Value t287001[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(17214), G.INK14_6194, Value(0.12)}; invoke(t287000, NM(61), SITE(193421), t287001, uint32_t(7)); }); });
(void)({ const Value t287002 = p2_117527; ({ const Value t287003[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(17215), Value(0.0), Value(0.06)}; invoke(t287002, NM(61), SITE(193422), t287003, uint32_t(7)); }); });
{ double a2_117528 = (-0.24);
for (; (a2_117528 < 0.3); (void)(a2_117528 = (a2_117528 + 0.12))) {
{
(void)({ const Value t287005 = p2_117527; ({ const Value t287006[] = {listed({listed({Value(a2_117528), Value((-0.25))}), listed({Value(a2_117528), Value(0.29)})}), TX(17216), Value(0.016)}; invoke(t287005, NM(117), SITE(193423), t287006, uint32_t(3)); }); });
(void)({ const Value t287007 = p2_117527; ({ const Value t287008[] = {listed({listed({Value((-0.29)), Value(a2_117528)}), listed({Value(0.29), Value(a2_117528)})}), TX(17217), Value(0.009)}; invoke(t287007, NM(117), SITE(193424), t287008, uint32_t(3)); }); });
}
} }
(void)({ const Value t287009 = p2_117527; ({ const Value t287010[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(652), G.INK14_6194, Value(0.03)}; invoke(t287009, NM(61), SITE(193425), t287010, uint32_t(7)); }); });
(void)({ const Value t287011 = p2_117527; ({ const Value t287012[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4748), G.INK14_6194, Value(0.01)}; invoke(t287011, NM(61), SITE(193426), t287012, uint32_t(7)); }); });
if (truthy(bottle2_117526)) {
(void)({ const Value t287013 = p2_117527; ({ const Value t287014[] = {Value((-0.02)), Value(0.02), Value(function(w21679, "", 1, {}, 2)), Value(0.4)}; invoke(t287013, NM(664), SITE(193427), t287014, uint32_t(4)); }); });
} else {
(void)({ const Value t287015 = p2_117527; ({ const Value t287016[] = {Value(0.02), Value(0.02), Value(function(w21680, "", 1, {}, 2)), Value(0.5)}; invoke(t287015, NM(664), SITE(193428), t287016, uint32_t(4)); }); });
}
return undefined;
}
// hose 181342
Value w21701(const Call& c) { (void)c;     Value m3_117601 = c[0]; Value to2_117602 = c[1]; Value y_117603 = c[2]; Value col_117604 = c[3]; 
return Value(function(w21702, "", 1, {m3_117601, col_117604, to2_117602, y_117603}, 2));
}
// function 182329
Value w21773(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117772 = c.fn->held_()[0]; const double x_117784 = num(c.fn->held_()[1]); const Value a2_117774 = c.fn->held_()[2]; const Value r4_117773 = c.fn->held_()[3]; const Value c2_117770 = c.fn->held_()[4];  Value p2_117788 = c[0]; 
return ({ const Value t287459[] = {p2_117788, get(G22_117772, NM(495), SITE(193748)), get(G22_117772, NM(150), SITE(193749)), Value(((-(x_117784 - num(a2_117774))) / num(r4_117773))), get(c2_117770, NM(1223), SITE(193750))}; call(G.wheel4_2413, undefined, t287459, uint32_t(5)); });
}
// function 182355
Value w21784(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117816 = c[0]; 
const Value t287525 = c2_117816; needObject(t287525); Value P15_117817 = get(t287525, NM(876), SITE(193810)); double x_117818 = (num(element(get(P15_117817, NM(197), SITE(193811)), 0.0)) - 0.25); Value w_117819 = ({ const Value t287526[] = {TX(3158), get(P15_117817, NM(715), SITE(193812)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287526, uint32_t(3)); });
(void)({ const Value t287529 = ({ const Value t287527 = w_117819; ({ const Value t287528[] = {Value(x_117818), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287527, NM(1127), SITE(193813), t287528, uint32_t(3)); }); }); ({ const Value t287530[] = {Value(1.0)}; invoke(t287529, NM(169), SITE(193814), t287530, uint32_t(1)); }); });
Value t0_117820 = get(w_117819, NM(174), SITE(193815));
(void)({ const Value t287537 = ({ const Value t287535 = ({ const Value t287533 = ({ const Value t287531 = w_117819; ({ const Value t287532[] = {TX(286), Value(1.8), made(SHAPE(2988), {Value(1.0)})}; invoke(t287531, NM(1131), SITE(193816), t287532, uint32_t(3)); }); }); ({ const Value t287534[] = {TX(1209), Value(2.6), made(SHAPE(181), {TX(1077)})}; invoke(t287533, NM(1131), SITE(193817), t287534, uint32_t(3)); }); }); ({ const Value t287536[] = {get(P15_117817, NM(715), SITE(193818)), Value(1.15), made(SHAPE(181), {TX(1077)})}; invoke(t287535, NM(1127), SITE(193819), t287536, uint32_t(3)); }); }); invoke(t287537, NM(101), SITE(193820), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117819, NM(174), SITE(193821)), listed({listed({add(t0_117820, Value(2.2)), TX(3158), TX(17248)})}), ({ const Value t287538 = listed({Value(0.462), Value(1.386)}); ({ const Value t287539[] = {Value(function(w21785, "", 1, {t0_117820}, 2))}; invoke(t287538, NM(16), SITE(193822), t287539, uint32_t(1)); }); }), Value(function(w21786, "at", 1, {w_117819, t0_117820, Value(x_117818)}, 2))});
}
// function 182396
Value w21793(const Call& c) { (void)c;   const Value P15_117837 = c.fn->held_()[0];  Value __117849 = c[0]; Value i_117850 = c[1]; 
return listed({({ Value t287619 = add(get(P15_117837, NM(12), SITE(193888)), Value(0.1)); add(t287619, Value((num(i_117850) * 0.42))); }), Value(1.0), Value(double(i32(num(i_117850)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_117850))))});
}
// quiet3 182899
Value w21891(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t288312[] = {G.soon_6303}; call(global(NM(1327), SITE(194468)), undefined, t288312, uint32_t(1)); });
(void)(G.until_6302 = Value(0.0));
(void)({ const Value t288313 = G.voice2_6301; invoke(t288313, NM(1150), SITE(194469), nullptr, uint32_t(0)); });
return undefined;
}
// line 183524
Value w21968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118308 = c[0]; Value id_118309 = c[1]; 
Value w_118310 = who3_118308; Value got_118311 = (truthy(element(G.BY_6274, id_118309)) ? id_118309 : ({ Value t289178 = ({ const Value t289177 = get(self, NM(2841), SITE(195308)); Value t289176 = get(t289177, NM(2238), SITE(195306)); if (!truthy(t289176)) { t289176 = Value(object()); set(t289177, NM(2238), t289176, SITE(195307)); } t289176; }); f6648(t289178, who3_118308, id_118309, get(get(self, NM(296), SITE(195309)), NM(126), SITE(195310)), undefined); }));
if (truthy(got_118311)) {
(void)({ const Value t289179 = self; ({ const Value t289180[] = {w_118310, got_118311}; invoke(t289179, NM(4373), SITE(195311), t289180, uint32_t(2)); }); });
}
return undefined;
}
// load 183967
Value w22049(const Call& c) { (void)c;   const Value app_118573 = c.fn->held_()[0];   
return ({ const Value t290055 = get(app_118573, NM(1637), SITE(196193)); ({ const Value t290056[] = {TX(1589), Value(object())}; invoke(t290055, NM(75), SITE(196194), t290056, uint32_t(2)); }); });
}
// back 184228
Value w22104(const Call& c) { Globals& G = *now_; (void)c;     Value p_118706 = c[0]; Value P15_118707 = c[1]; Value t_118708 = c[2]; 
(void)({ const Value t290436[] = {p_118706, Value((num(get(P15_118707, NM(186), SITE(196568))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value(0.03)}; call(G.card3_6345, undefined, t290436, uint32_t(6)); });
(void)({ const Value t290437[] = {p_118706, Value((num(get(P15_118707, NM(186), SITE(196569))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4868), TX(4869)}), Value((-0.02))}; call(G.card3_6345, undefined, t290437, uint32_t(6)); });
return undefined;
}
// function 184352
Value w22136(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118785 = c[0]; 
(void)({ const Value t290554 = p2_118785; ({ const Value t290555[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1835), Value(0.012)}; invoke(t290554, NM(171), SITE(196660), t290555, uint32_t(6)); }); });
(void)({ const Value t290556 = p2_118785; ({ const Value t290557[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4161), Value(0.02)}; invoke(t290556, NM(117), SITE(196661), t290557, uint32_t(3)); }); });
(void)({ const Value t290558 = p2_118785; ({ const Value t290559[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1835), Value(0.016)}; invoke(t290558, NM(117), SITE(196662), t290559, uint32_t(3)); }); });
(void)({ const Value t290560 = p2_118785; ({ const Value t290561[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4447), G.INK15_6338, Value(0.01)}; invoke(t290560, NM(61), SITE(196663), t290561, uint32_t(7)); }); });
return undefined;
}
// engine 184806
Value w22199(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_118922 = c.fn->held_()[0];  Value on14_118923 = c[0]; 
(void)({ const Value t290959 = ({ const Value t290958 = get(self, NM(2364), SITE(196978)); truthy(t290958) ? t290958 : on14_118923; }); set(self, NM(2364), t290959, SITE(196979)); t290959; });
(void)({ Value t290961; t290961 = ({ const Value t290962 = get(self, NM(3851), SITE(196980)); const Value t290963 = get(t290962, NM(2183), SITE(196981)); if (t290963.none()) goto L290960; ({ const Value t290964[] = {(truthy(on14_118923) ? ({ const Value t290970 = ({ const Value t290969 = ({ Value t290966; t290966 = ({ const Value t290967 = q2_118922; const Value t290968 = get(t290967, NM(2499), SITE(196982)); if (t290968.none()) goto L290965; call(t290968, t290967, nullptr, uint32_t(0)); }); L290965: t290966; }); truthy(t290969) ? t290969 : get(get(self, NM(116), SITE(196983)), NM(2499), SITE(196984)); }); truthy(t290970) ? t290970 : null; }) : null)}; call(t290963, t290962, t290964, uint32_t(1)); }); }); L290960: t290961; });
return undefined;
}
// tyre3 184931
Value f22225(double a2_119018, double r4_119019, double n3_119020, Value p_119013, Value cream_119016, Value red_119015, Value o_119014) { Globals& G = *now_; 
(void)({ const Value t291117 = p_119013; ({ const Value t291118[] = {Value(a2_119018), Value(r4_119019), Value(r4_119019), TX(6076)}; invoke(t291117, NM(171), SITE(197080), t291118, uint32_t(4)); }); });
(void)({ const Value t291119 = p_119013; ({ const Value t291120[] = {Value(a2_119018), Value(r4_119019), Value((r4_119019 * 0.62)), cream_119016}; invoke(t291119, NM(171), SITE(197081), t291120, uint32_t(4)); }); });
(void)({ const Value t291121 = p_119013; ({ const Value t291122[] = {Value(a2_119018), Value(r4_119019), Value((r4_119019 * 0.5)), TX(17423), Value(0.0)}; invoke(t291121, NM(171), SITE(197082), t291122, uint32_t(5)); }); });
(void)({ const Value t291123 = p_119013; ({ const Value t291124[] = {Value(a2_119018), Value(r4_119019), Value((r4_119019 * 0.2)), red_119015}; invoke(t291123, NM(171), SITE(197083), t291124, uint32_t(4)); }); });
if (!truthy(get(o_119014, NM(424), SITE(197084)))) {
{ double i_119021 = 0.0;
for (; (i_119021 < n3_119020); (i_119021 = (i_119021 + 1.0))) {
{
double e_119022 = ({ double t291126 = (i_119021 / n3_119020); (t291126 * num(G.TAU83_6390)); });
(void)({ const Value t291127 = p_119013; ({ const Value t291128[] = {listed({listed({Value((a2_119018 + ((std::cos(e_119022) * r4_119019) * 0.84))), Value((r4_119019 + ((std::sin(e_119022) * r4_119019) * 0.84)))}), listed({Value((a2_119018 + ((std::cos((e_119022 + 0.12)) * r4_119019) * 0.99))), Value((r4_119019 + ((std::sin((e_119022 + 0.12)) * r4_119019) * 0.99)))})}), TX(17424), Value((r4_119019 * 0.07))}; invoke(t291127, NM(117), SITE(197085), t291128, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 185316
Value w22267(const Call& c) { (void)c;   const Value p_119242 = c.fn->held_()[0];  Value q2_119260 = c[0]; Value n3_119261 = c[1]; 
(void)({ const Value t291672 = p_119242; ({ const Value t291673[] = {get(q2_119260, NM(302), SITE(197336)), Value((num(lengthOf(get(q2_119260, NM(1502), SITE(197337)), SITE(197338))) * 0.54)), Value(0.6), Value(0.09)}; invoke(t291672, NM(239), SITE(197339), t291673, uint32_t(4)); }); });
(void)({ const Value t291674 = p_119242; ({ const Value t291675[] = {get(q2_119260, NM(495), SITE(197340)), get(q2_119260, NM(7), SITE(197341)), Value(0.0), Value(1.0), made(SHAPE(984), {get(q2_119260, NM(1223), SITE(197342)), Value(2.0)})}; invoke(t291674, NM(1137), SITE(197343), t291675, uint32_t(5)); }); });
return undefined;
}
// frame 185803
Value w22336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119454 = c[0]; 
if (truthy(({ const Value t292354 = ({ const bool t292349 = !truthy(get(get(self, NM(476), SITE(197844)), NM(2016), SITE(197845))); t292349 ? Value(t292349) : get(global(NM(5), SITE(197846)), NM(1158), SITE(197847)); }); truthy(t292354) ? t292354 : ({ Value t292351; t292351 = ({ const Value t292352 = get(self, NM(3851), SITE(197848)); const Value t292353 = get(t292352, NM(3151), SITE(197849)); if (t292353.none()) goto L292350; call(t292353, t292352, nullptr, uint32_t(0)); }); L292350: t292351; }); }))) {
return undefined;
}
Value w_119455 = get(get(self, NM(186), SITE(197850)), NM(3841), SITE(197851)); Value h4_119456 = get(get(self, NM(186), SITE(197852)), NM(3882), SITE(197853));
if (((!truthy(w_119455) || !truthy(h4_119456)) || !truthy(get(self, NM(550), SITE(197854))))) {
return undefined;
}
if (((!equal(w_119455, get(self, NM(4), SITE(197855))) || !equal(h4_119456, get(self, NM(140), SITE(197856)))) || ({ Value t292355 = get(self, NM(2811), SITE(197857)); !equal(t292355, global(NM(422), SITE(197858))); }))) {
{
(void)({ const Value t292356 = self; ({ const Value t292357[] = {w_119455, h4_119456}; invoke(t292356, NM(4274), SITE(197859), t292357, uint32_t(2)); }); });
(void)({ const bool t292358 = true; set(self, NM(1390), Value(t292358), SITE(197860)); t292358; });
}
}
if (({ Value t292363 = get(self, NM(112), SITE(197861)); !equal(t292363, Value(!!truthy(({ Value t292360; t292360 = get(({ const Value t292361 = get(self, NM(3851), SITE(197862)); const Value t292362 = get(t292361, NM(4433), SITE(197863)); if (t292362.none()) goto L292359; call(t292362, t292361, nullptr, uint32_t(0)); }), NM(112), SITE(197864)); L292359: t292360; })))); })) {
(void)({ const Value t292364 = self; invoke(t292364, NM(2169), SITE(197865), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(780), SITE(197866)))) {
{
if (truthy(({ const Value t292367 = get(self, NM(220), SITE(197867)); !truthy(t292367) ? t292367 : Value(({ Value t292366 = get(self, NM(174), SITE(197868)); less(t292366, ({ Value t292365 = G.END_6457; element(t292365, get(self, NM(220), SITE(197869))); }), 0); })); }))) {
(void)({ const Value t292368 = self; invoke(t292368, NM(1757), SITE(197870), nullptr, uint32_t(0)); });
}
if (truthy(get(self, NM(2134), SITE(197871)))) {
(void)({ const Value t292369 = self; invoke(t292369, NM(2000), SITE(197872), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1390), SITE(197873)))) {
return undefined;
}
(void)({ const bool t292370 = false; set(self, NM(1390), Value(t292370), SITE(197874)); t292370; });
(void)({ const Value t292371 = self; invoke(t292371, NM(2230), SITE(197875), nullptr, uint32_t(0)); });
(void)({ const Value t292372 = self; invoke(t292372, NM(451), SITE(197876), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t292374 = self; Value t292373 = get(t292374, NM(489), SITE(197877)); if (!truthy(t292373)) { t292373 = ({ Value t292376; t292376 = ({ const Value t292377 = get(self, NM(3851), SITE(197879)); const Value t292378 = get(t292377, NM(4434), SITE(197880)); if (t292378.none()) goto L292375; ({ const Value t292379[] = {TX(12054), Value((-45.0))}; call(t292378, t292377, t292379, uint32_t(2)); }); }); L292375: t292376; }); set(t292374, NM(489), t292373, SITE(197878)); } t292373; });
(void)({ Value t292381; t292381 = ({ const Value t292382 = get(get(self, NM(3851), SITE(197881)), NM(1113), SITE(197882)); if (t292382.none()) goto L292380; ({ const Value t292383[] = {TX(3122), G.HEARD_6463}; invoke(t292382, NM(137), SITE(197883), t292383, uint32_t(2)); }); }); L292380: t292381; });
(void)({ Value t292385; t292385 = ({ const Value t292386 = get(get(self, NM(3851), SITE(197884)), NM(1113), SITE(197885)); if (t292386.none()) goto L292384; ({ const Value t292387[] = {Value(array())}; invoke(t292386, NM(1307), SITE(197886), t292387, uint32_t(1)); }); }); L292384: t292385; });
Value wait_119457 = ({ const Value t292389 = add(({ const Value t292388 = get(self, NM(1069), SITE(197887)); truthy(t292388) ? t292388 : Value(0.0); }), dt_119454); set(self, NM(1069), t292389, SITE(197888)); t292389; });
if (less(wait_119457, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t292390 = 0.0; set(self, NM(1069), Value(t292390), SITE(197889)); t292390; });
(void)({ const Value t292391 = self; ({ const Value t292392[] = {Value(Jmin(num(wait_119457), 0.1))}; invoke(t292391, NM(681), SITE(197890), t292392, uint32_t(1)); }); });
(void)({ const Value t292393 = self; invoke(t292393, NM(451), SITE(197891), nullptr, uint32_t(0)); });
return undefined;
}
// function 186389
Value w22386(const Call& c) { (void)c;   const Value e_119814 = c.fn->held_()[0]; const Value q2_119812 = c.fn->held_()[1];  Value p_119815 = c[0]; 
return ({ const Value t293299 = p_119815; ({ const Value t293300[] = {Value((-0.078)), Value((-0.045)), Value(function(w22387, "", 1, {e_119814}, 2)), Value((0.1 - (0.05 * num(q2_119812)))), Value(0.0262)}; invoke(t293299, NM(664), SITE(198751), t293300, uint32_t(5)); }); });
}
// function 187323
Value w22527(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_120342 = c.fn->held_()[0]; const Value live3_120345 = c.fn->held_()[1]; const Value t_120343 = c.fn->held_()[2]; const Value arm3_120346 = c.fn->held_()[3];  Value p2_120347 = c[0]; 
for (Walk t294579(get(P15_120342, NM(732), SITE(199607))); t294579.next();) { const Value t294580 = listOf(t294579.now()); Value at19_120348 = element(t294580, 0.0); Value n3_120349 = element(t294580, 1.0);
(void)({ const Value t294581 = self; ({ const Value t294582[] = {p2_120347, n3_120349, (truthy(live3_120345) ? ({ const Value t294583[] = {Value(((num(t_120343) - num(at19_120348)) / 0.39))}; call(G.clamp60_6499, undefined, t294583, uint32_t(1)); }) : Value(1.0))}; invoke(t294581, NM(732), SITE(199608), t294582, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_120342, NM(2502), SITE(199609)), null) && less(t_120343, get(P15_120342, NM(2502), SITE(199610)), 3))) {
{
double u_120350 = (num(t_120343) - num(get(P15_120342, NM(2502), SITE(199611))));
(void)({ const Value t294584 = self; ({ const Value t294585[] = {p2_120347, element(G.NAIL_6507, 0.0), add(element(G.NAIL_6507, 1.0), Value(0.004)), Value((truthy(live3_120345) ? ((0.3 * std::exp(((-2.2) * u_120350))) * std::sin((u_120350 * 7.5))) : 0.0))}; invoke(t294584, NM(1054), SITE(199612), t294585, uint32_t(4)); }); });
(void)({ const Value t294586 = p2_120347; ({ const Value t294587[] = {element(G.NAIL_6507, 0.0), add(element(G.NAIL_6507, 1.0), Value(0.002)), Value(0.0045), TX(12099), G.INK20_6498, Value(0.0012)}; invoke(t294586, NM(171), SITE(199613), t294587, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t294588 = get(get(self, NM(550), SITE(199614)), NM(3447), SITE(199615)); !truthy(t294588) ? t294588 : Value((!truthy(live3_120345) || less(t_120343, get(P15_120342, NM(76), SITE(199616)), 3))); }))) {
(void)({ const Value t294589 = self; ({ const Value t294590[] = {p2_120347, element(G.CUP_6509, 0.0), Value(0.0), (truthy(({ const Value t294593 = live3_120345; !truthy(t294593) ? t294593 : Value(!looseEqual(get(P15_120342, NM(1318), SITE(199619)), null)); })) ? ({ const Value t294591 = self; ({ const Value t294592[] = {Value((num(t_120343) - num(get(P15_120342, NM(1318), SITE(199617)))))}; invoke(t294591, NM(572), SITE(199618), t294592, uint32_t(1)); }); }) : Value(0.0))}; invoke(t294589, NM(906), SITE(199620), t294590, uint32_t(4)); }); });
}
if (truthy(live3_120345)) {
{ double n3_120351 = 0.0;
for (; (n3_120351 < 4.0); (n3_120351 = (n3_120351 + 1.0))) {
{
Value u_120352 = f417(t_120343, 0.22, n3_120351, Value(4.0), undefined);
(void)({ const Value t294595 = p2_120347; ({ const Value t294596[] = {Value((0.655 + (0.008 * std::sin(({ double t294597 = (num(u_120352) * 5.0); (t294597 + n3_120351); }))))), Value((0.1 + (0.07 * num(u_120352)))), Value((0.008 + (0.016 * num(u_120352)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t294599 = (0.16 * std::sin((num(u_120352) * M_PI))); (t294599 * (1.0 - num(({ const Value t294598[] = {t_120343, Value((num(get(P15_120342, NM(101), SITE(199621))) - 1.4)), Value((num(get(P15_120342, NM(101), SITE(199622))) - 0.1))}; call(G.st5_6477, undefined, t294598, uint32_t(3)); })))); }))}; invoke(t294595, NM(524), SITE(199623), t294596, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_120346)) {
{
if (equal(get(arm3_120346, NM(761), SITE(199624)), TX(1074))) {
(void)({ const Value t294600 = self; ({ const Value t294601[] = {p2_120347, Value((num(get(arm3_120346, NM(7), SITE(199625))) - 0.04)), Value(({ Value t294602 = get(arm3_120346, NM(8), SITE(199626)); (num(t294602) - num(element(G.CUP_6509, 1.0))); })), Value(0.0)}; invoke(t294600, NM(906), SITE(199627), t294601, uint32_t(4)); }); });
}
if (equal(get(arm3_120346, NM(761), SITE(199628)), TX(4935))) {
(void)({ const Value t294603 = self; ({ const Value t294604[] = {p2_120347, Value((num(get(arm3_120346, NM(7), SITE(199629))) - 0.004)), Value((num(get(arm3_120346, NM(8), SITE(199630))) - 0.012)), Value((0.12 * std::sin((num(t_120343) * 6.0))))}; invoke(t294603, NM(1054), SITE(199631), t294604, uint32_t(4)); }); });
}
if (equal(get(arm3_120346, NM(761), SITE(199632)), TX(4934))) {
(void)({ const Value t294605 = p2_120347; ({ const Value t294606[] = {get(arm3_120346, NM(7), SITE(199633)), get(arm3_120346, NM(8), SITE(199634)), Value(function(w22528, "", 1, {}, 2)), Value(0.95)}; invoke(t294605, NM(664), SITE(199635), t294606, uint32_t(4)); }); });
}
(void)({ const Value t294607 = self; ({ const Value t294608[] = {p2_120347, (equal(get(arm3_120346, NM(761), SITE(199638)), TX(4934)) ? ({ Obj* t294609 = object(3); copyInto(t294609, arm3_120346); t294609->put(NM(7), add(get(arm3_120346, NM(7), SITE(199636)), Value(0.022))); t294609->put(NM(8), add(get(arm3_120346, NM(8), SITE(199637)), Value(0.036))); Value{t294609}; }) : arm3_120346)}; invoke(t294607, NM(214), SITE(199639), t294608, uint32_t(2)); }); });
}
}
return undefined;
}
// over 187660
Value w22571(const Call& c) { Globals& G = *now_; (void)c;   const double V5_120549 = num(c.fn->held_()[0]);  Value p_120570 = c[0]; Value t_120571 = c[1]; 
double g_120572 = (0.35 + (0.65 * num(({ const Value t295093[] = {Value((0.5 + (0.5 * num(({ const Value t295094[] = {Value(((num(t_120571) * 6.2) - 1.2))}; call(G.sin10_6525, undefined, t295094, uint32_t(1)); }))))), Value(1.0), ({ const Value t295095[] = {t_120571, Value(8.0), Value(8.55)}; call(G.st5_6477, undefined, t295095, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295093, uint32_t(3)); }))));
(void)({ const Value t295096 = p_120570; ({ const Value t295097[] = {Value((V5_120549 + 0.03)), Value(1.21), Value(0.055), glue({TX(17891), Value(g_120572), TX(22)}), Value(0.0)}; invoke(t295096, NM(171), SITE(199835), t295097, uint32_t(5)); }); });
(void)({ const Value t295098 = p_120570; ({ const Value t295099[] = {Value((V5_120549 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_120572))}; invoke(t295098, NM(524), SITE(199836), t295099, uint32_t(5)); }); });
(void)({ const Value t295100 = p_120570; ({ const Value t295101[] = {Value(V5_120549), Value(0.74), Value(0.07), Value(0.36), TX(17892), Value(0.0)}; invoke(t295100, NM(61), SITE(199837), t295101, uint32_t(6)); }); });
(void)({ const Value t295102 = p_120570; ({ const Value t295103[] = {Value(V5_120549), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t295102, NM(524), SITE(199838), t295103, uint32_t(5)); }); });
for (Walk t295104(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t295104.next();) { const Value t295105 = listOf(t295104.now()); Value a2_120573 = element(t295105, 0.0); Value b_120574 = element(t295105, 1.0);
{
double u_120575 = ((num(t_120571) - num(a2_120573)) / 1.5);
if (((u_120575 > 0.0) && (u_120575 < 1.0))) {
{
Value x_120576 = (less(b_120574, Value(0.0), 1) ? ({ const Value t295106[] = {Value((-3.0)), Value(14.0), Value(u_120575)}; call(G.mix37_6522, undefined, t295106, uint32_t(3)); }) : ({ const Value t295107[] = {Value(14.0), Value((-3.0)), Value(u_120575)}; call(G.mix37_6522, undefined, t295107, uint32_t(3)); }));
double z_120577 = (1.0 - num(({ const Value t295108[] = {Value((((num(add(x_120576, Value((num(b_120574) * 2.2)))) - V5_120549) + 0.7) / 0.6))}; call(G.clamp61_6521, undefined, t295108, uint32_t(1)); })));
(void)({ const Value t295109 = p_120570; ({ const Value t295110[] = {add(x_120576, Value((num(b_120574) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_120577)), Value(1.0)}; invoke(t295109, NM(524), SITE(199839), t295110, uint32_t(6)); }); });
(void)({ const Value t295111 = p_120570; ({ const Value t295112[] = {add(x_120576, Value((num(b_120574) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_120577))}; invoke(t295111, NM(524), SITE(199840), t295112, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// kiosk 189604
Value w22869(const Call& c) { (void)c;     Value q2_121436 = c[0]; 
return made(SHAPE(3125), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4897), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4708), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(5030), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w22870, "back", 3, {}, 2)), Value(function(w22872, "live", 3, {}, 2))});
}
// back 189764
Value w22900(const Call& c) { Globals& G = *now_; (void)c;     Value p_121492 = c[0]; Value w_121493 = c[1]; Value h4_121494 = c[2]; 
(void)({ const Value t297561 = p_121492; ({ const Value t297562[] = {Value((-0.1)), Value(0.0), add(w_121493, Value(0.2)), add(h4_121494, Value(0.2)), ({ const Value t297563 = p_121492; ({ const Value t297564[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18277)}), listed({Value(1.0), TX(18278)})}; invoke(t297563, NM(127), SITE(200960), t297564, uint32_t(6)); }); }), Value(0.0)}; invoke(t297561, NM(61), SITE(200961), t297562, uint32_t(6)); }); });
(void)({ const Value t297565 = p_121492; ({ const Value t297566[] = {Value((-0.1)), Value(0.0), add(w_121493, Value(0.2)), Value(0.82), TX(18279), Value(0.0)}; invoke(t297565, NM(61), SITE(200962), t297566, uint32_t(6)); }); });
(void)({ const Value t297567 = p_121492; ({ const Value t297568[] = {Value((-0.1)), Value(0.8), add(w_121493, Value(0.2)), Value(0.05), TX(18280)}; invoke(t297567, NM(61), SITE(200963), t297568, uint32_t(5)); }); });
(void)({ const Value t297569 = p_121492; ({ const Value t297570[] = {glue({TX(18281), Value((num(w_121493) / 2.0)), TX(18282), add(w_121493, Value(0.1)), TX(18283)}), TX(17259)}; invoke(t297569, NM(550), SITE(200964), t297570, uint32_t(2)); }); });
for (Walk t297571(listed({Value(0.18), Value(1.42), Value(2.66)})); t297571.next();) { Value a2_121495 = t297571.now();
{
(void)({ const Value t297572 = p_121492; ({ const Value t297573[] = {a2_121495, Value(1.12), Value(1.08), Value(0.78), ({ const Value t297574 = p_121492; ({ const Value t297575[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t297574, NM(127), SITE(200965), t297575, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.05)}; invoke(t297572, NM(61), SITE(200966), t297573, uint32_t(8)); }); });
(void)({ const Value t297576 = p_121492; ({ const Value t297577[] = {listed({listed({a2_121495, Value(1.9)}), listed({add(a2_121495, Value(0.22)), Value(1.9)}), listed({add(a2_121495, Value(0.1)), Value(1.12)}), listed({a2_121495, Value(1.12)})}), TX(18287)}; invoke(t297576, NM(124), SITE(200967), t297577, uint32_t(2)); }); });
}
}
(void)({ const Value t297578 = p_121492; ({ const Value t297579[] = {Value((-0.1)), Value((-2.0)), add(w_121493, Value(0.2)), Value(2.02), ({ const Value t297580 = p_121492; ({ const Value t297581[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18288)}), listed({Value(1.0), TX(18289)})}; invoke(t297580, NM(127), SITE(200968), t297581, uint32_t(6)); }); }), Value(0.0)}; invoke(t297578, NM(61), SITE(200969), t297579, uint32_t(6)); }); });
(void)({ const Value t297582 = p_121492; ({ const Value t297583[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17440), G.INK22_6575, Value(0.03)}; invoke(t297582, NM(61), SITE(200970), t297583, uint32_t(7)); }); });
(void)({ const Value t297584 = p_121492; ({ const Value t297585[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18290), G.INK22_6575, Value(0.02)}; invoke(t297584, NM(61), SITE(200971), t297585, uint32_t(7)); }); });
(void)({ const Value t297586 = p_121492; ({ const Value t297587[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t297586, NM(61), SITE(200972), t297587, uint32_t(6)); }); });
(void)({ const Value t297588 = p_121492; ({ const Value t297589[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t297588, NM(570), SITE(200973), t297589, uint32_t(3)); }); });
(void)({ const Value t297590 = p_121492; ({ const Value t297591[] = {Value(3.82), Value(0.86), Value(function(w22901, "", 1, {}, 2))}; invoke(t297590, NM(664), SITE(200974), t297591, uint32_t(3)); }); });
(void)({ const Value t297592 = p_121492; ({ const Value t297593[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18146)}; invoke(t297592, NM(61), SITE(200975), t297593, uint32_t(5)); }); });
(void)({ const Value t297594 = p_121492; ({ const Value t297595[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18291), Value(0.0)}; invoke(t297594, NM(61), SITE(200976), t297595, uint32_t(6)); }); });
{ double r4_121497 = 0.0;
for (; (r4_121497 < 2.0); (r4_121497 = (r4_121497 + 1.0))) {
{ double i_121498 = 0.0;
for (; (i_121498 < 6.0); (i_121498 = (i_121498 + 1.0))) {
{
(void)({ const Value t297598 = p_121492; ({ const Value t297599[] = {Value((0.4 + (i_121498 * 0.068))), Value((2.13 + (r4_121497 * 0.06))), Value((0.018 + (truthy(({ const double t297600 = r4_121497; !truthy(t297600) ? Value(t297600) : Value((i_121498 == 3.0)); })) ? 0.006 : 0.0))), TX(16965), Value(0.0)}; invoke(t297598, NM(171), SITE(200977), t297599, uint32_t(5)); }); });
(void)({ const Value t297601 = p_121492; ({ const Value t297602[] = {Value((0.38 + (i_121498 * 0.068))), Value((2.05 + (r4_121497 * 0.06))), Value(0.04), Value(0.065), ({ Value t297604 = listed({TX(17834), TX(18292), TX(18293), TX(18153)}); element(t297604, Jmod(({ double t297603 = i_121498; (t297603 + r4_121497); }), 4.0)); }), Value(0.0)}; invoke(t297601, NM(61), SITE(200978), t297602, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t297605 = p_121492; ({ const Value t297606[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4032), Value(0.006)}; invoke(t297605, NM(117), SITE(200979), t297606, uint32_t(3)); }); });
(void)({ const Value t297607 = p_121492; ({ const Value t297608[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4032), Value(0.005)}; invoke(t297607, NM(171), SITE(200980), t297608, uint32_t(6)); }); });
(void)({ const Value t297609 = p_121492; ({ const Value t297610[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17859)}; invoke(t297609, NM(61), SITE(200981), t297610, uint32_t(5)); }); });
{ double i_121499 = 0.0;
for (; (i_121499 < 26.0); (i_121499 = (i_121499 + 1.0))) {
(void)({ const Value t297612 = p_121492; ({ const Value t297613[] = {Value((1.0 + (i_121499 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t297614[] = {Value(i_121499), Value(2.0)}; call(G.hash_268, undefined, t297614, uint32_t(2)); }))))), ({ Value t297616 = listed({TX(4469), TX(17834), TX(17375), TX(18269)}); element(t297616, double(i32((num(({ const Value t297615[] = {Value(i_121499), Value(5.0)}; call(G.hash_268, undefined, t297615, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6575, Value(0.004)}; invoke(t297612, NM(61), SITE(200982), t297613, uint32_t(7)); }); });
} }
for (Walk t297617(listed({Value(0.75), Value(2.6)})); t297617.next();) { Value a2_121500 = t297617.now();
{
(void)({ const Value t297618 = p_121492; ({ const Value t297619[] = {Value((num(a2_121500) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17834), G.INK22_6575, Value(0.03)}; invoke(t297618, NM(61), SITE(200983), t297619, uint32_t(7)); }); });
(void)({ const Value t297620 = p_121492; ({ const Value t297621[] = {add(a2_121500, Value((less(a2_121500, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17834), G.INK22_6575, Value(0.04)}; invoke(t297620, NM(61), SITE(200984), t297621, uint32_t(7)); }); });
}
}
(void)({ const Value t297622[] = {p_121492, Value(1.22), Value(0.92), Value(0.72), TX(1840)}; call(G.table9_6601, undefined, t297622, uint32_t(5)); });
for (Walk t297623(listed({Value(1.42), Value(1.98)})); t297623.next();) { Value a2_121501 = t297623.now();
(void)({ const Value t297624 = p_121492; ({ const Value t297625[] = {a2_121501, Value(0.72), Value(function(w22902, "", 1, {a2_121501}, 2))}; invoke(t297624, NM(664), SITE(200985), t297625, uint32_t(3)); }); });
}
(void)({ const Value t297626 = p_121492; ({ const Value t297627[] = {Value(1.7), Value(0.72), Value(function(w22903, "", 1, {}, 2))}; invoke(t297626, NM(664), SITE(200986), t297627, uint32_t(3)); }); });
return undefined;
}
// helmet2 190408
Value w22997(const Call& c) { (void)c;     Value p_121756 = c[0]; Value a2_121757 = c[1]; Value b_121758 = c[2]; Value s2_121759 = c[3]; Value t_121760 = c[4]; Value wet7_121761 = c[5]; 
return ({ const Value t298382 = p_121756; ({ const Value t298383[] = {a2_121757, b_121758, Value(function(w22998, "", 1, {wet7_121761, t_121760}, 2)), Value(0.0), s2_121759}; invoke(t298382, NM(664), SITE(201320), t298383, uint32_t(5)); }); });
}
// what 190767
Value w23080(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122026 = c[0]; Value h4_122027 = c[1]; 
(void)({ const Value t299013 = p2_122026; ({ const Value t299014[] = {add(element(h4_122027, 0.0), Value(0.055)), Value((num(element(h4_122027, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17828), G.INK22_6575, Value(0.012), Value(0.003)}; invoke(t299013, NM(61), SITE(201609), t299014, uint32_t(8)); }); });
(void)({ const Value t299015 = p2_122026; ({ const Value t299016[] = {add(element(h4_122027, 0.0), Value(0.055)), add(element(h4_122027, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1864), G.INK22_6575, Value(0.006), Value(0.003)}; invoke(t299015, NM(61), SITE(201610), t299016, uint32_t(8)); }); });
return undefined;
}
// function 190929
Value w23116(const Call& c) { (void)c;     Value p3_122131 = c[0]; 
(void)({ const Value t299273 = p3_122131; ({ const Value t299274[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18194), Value(0.006), Value(0.003)}; invoke(t299273, NM(61), SITE(201736), t299274, uint32_t(8)); }); });
(void)({ const Value t299275 = p3_122131; ({ const Value t299276[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18194), Value(0.004), Value(0.003)}; invoke(t299275, NM(61), SITE(201737), t299276, uint32_t(8)); }); });
(void)({ const Value t299277 = p3_122131; ({ const Value t299278[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18194), Value(0.003)}; invoke(t299277, NM(117), SITE(201738), t299278, uint32_t(3)); }); });
return undefined;
}
// live 191052
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value p_122208 = c[0]; Value t_122209 = c[1]; Value q3_122210 = c[2]; 
double y_122211 = ((num(get(q3_122210, NM(542), SITE(201811))) / 2.0) - 0.14);
(void)({ const Value t299452 = p_122208; ({ const Value t299453[] = {Value(0.42), Value((y_122211 + 0.01)), Value(0.17), Value(0.03), TX(18588), Value(0.0)}; invoke(t299452, NM(549), SITE(201812), t299453, uint32_t(6)); }); });
(void)({ const Value t299454[] = {p_122208, Value(0.4), Value(y_122211), TX(4382), Value(2.2)}; call(G.MUG_6636, undefined, t299454, uint32_t(5)); });
Value u_122212 = ({ const Value t299455[] = {q3_122210, t_122209, Value(0.4), Value(0.7)}; call(G.since_6624, undefined, t299455, uint32_t(4)); });
(void)({ const Value t299456 = p_122208; ({ const Value t299457[] = {Value(0.42), Value(((y_122211 + 0.36) - (0.13 * num(u_122212)))), Value(function(w23141, "", 1, {u_122212}, 2)), Value(0.5)}; invoke(t299456, NM(664), SITE(201813), t299457, uint32_t(4)); }); });
if (less(u_122212, Value(1.0), 3)) {
{ double i_122214 = 0.0;
for (; (i_122214 < 3.0); (i_122214 = (i_122214 + 1.0))) {
(void)({ const Value t299459 = p_122208; ({ const Value t299460[] = {Value(0.4), Value((y_122211 + 0.215)), Value((0.02 + (0.02 * i_122214))), Value(0.2), Value(2.9), TX(18589), Value(0.002)}; invoke(t299459, NM(275), SITE(201814), t299460, uint32_t(7)); }); });
} }
}
for (Walk t299461(listed({Value(0.62), Value(0.67)})); t299461.next();) { Value a2_122215 = t299461.now();
(void)({ const Value t299462 = p_122208; ({ const Value t299463[] = {a2_122215, Value(y_122211), Value(0.04), Value(0.04), TX(18590), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t299462, NM(61), SITE(201815), t299463, uint32_t(8)); }); });
}
(void)({ const Value t299464[] = {p_122208, t_122209, Value(0.4), Value((y_122211 + 0.24)), Value(5.0)}; call(G.steam3_6538, undefined, t299464, uint32_t(5)); });
return undefined;
}
// function 191698
Value w23256(const Call& c) { Globals& G = *now_; (void)c;   const Value duel_122527 = c.fn->held_()[0];  Value v_122528 = c[0]; Value k_122529 = c[1]; 
return glue({TX(14813), (truthy(duel_122527) ? element(listed({TX(18665), TX(18666)}), k_122529) : ({ const Value t300426[] = {({ Value t300427 = G.NTH2_5685; element(t300427, add(k_122529, Value(1.0))); })}; call(G.cap4_6650, undefined, t300426, uint32_t(1)); })), TX(14161), ({ const Value t300428[] = {v_122528}; call(G.___6649, undefined, t300428, uint32_t(1)); }), TX(18667)});
}
// card 191704
Value w23258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_122533 = c[0]; 
double n3_122534 = (num(({ const Value t300432 = get(get(self, NM(296), SITE(202688)), NM(100), SITE(202689)); ({ const Value t300433[] = {made(SHAPE(3221), {listed({TX(3297)})})}; invoke(t300432, NM(2), SITE(202690), t300433, uint32_t(1)); }); })) - 1.0); Value h4_122535 = get(self, NM(140), SITE(202691));
return glue({TX(18668), ({ const Value t300434 = get(g_122533, NM(4455), SITE(202692)); truthy(t300434) ? t300434 : TX(2); }), TX(18669), Value(n3_122534), TX(18625), ({ const Value t300435[] = {get(g_122533, NM(107), SITE(202693))}; call(h4_122535, undefined, t300435, uint32_t(1)); }), TX(17597), (truthy(get(g_122533, NM(2233), SITE(202695))) ? glue({TX(16110), ({ const Value t300436[] = {get(g_122533, NM(2233), SITE(202694))}; call(G.___6649, undefined, t300436, uint32_t(1)); })}) : TX(2)), TX(18670), ({ const Value t300437[] = {get(g_122533, NM(39), SITE(202696))}; call(h4_122535, undefined, t300437, uint32_t(1)); }), TX(67), ({ const Value t300438[] = {get(g_122533, NM(680), SITE(202697))}; call(h4_122535, undefined, t300438, uint32_t(1)); }), TX(18671), get(g_122533, NM(576), SITE(202698)), TX(18672)});
}
// africa 191966
Value w23297(const Call& c) { Globals& G = *now_; (void)c;     Value p_122730 = c[0]; 
for (Walk t300904(listed({listed({Value((-0.16)), Value(0.0)}), listed({Value(0.1), Value(0.0)}), listed({Value((-0.03)), Value(0.13)})})); t300904.next();) { const Value t300905 = listOf(t300904.now()); Value a2_122731 = element(t300905, 0.0); Value b_122732 = element(t300905, 1.0);
{
(void)({ const Value t300906 = p_122730; ({ const Value t300907[] = {a2_122731, add(b_122732, Value(0.08)), Value(0.15), Value(0.08), TX(18814), G.INK23_6658, Value(0.007)}; invoke(t300906, NM(549), SITE(203015), t300907, uint32_t(7)); }); });
for (Walk t300908(listed({Value((-0.06)), Value(0.0), Value(0.06)})); t300908.next();) { Value q2_122733 = t300908.now();
(void)({ const Value t300909 = p_122730; ({ const Value t300910[] = {listed({listed({Value((num(add(a2_122731, q2_122733)) - 0.02)), add(b_122732, Value(0.11))}), listed({add(add(a2_122731, q2_122733), Value(0.02)), add(b_122732, Value(0.14))})}), TX(18815), Value(0.012)}; invoke(t300909, NM(117), SITE(203016), t300910, uint32_t(3)); }); });
}
}
}
return undefined;
}
// easel 192005
Value w23307(const Call& c) { Globals& G = *now_; (void)c;     Value p_122766 = c[0]; Value a2_122767 = c[1]; Value l_122768 = c[2]; Value t_122769 = c[3]; 
(void)({ const Value t300966 = p_122766; ({ const Value t300967[] = {listed({listed({Value((num(a2_122767) - 0.62)), Value(0.0)}), listed({Value((num(a2_122767) - 0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t300966, NM(570), SITE(203037), t300967, uint32_t(3)); }); });
(void)({ const Value t300968 = p_122766; ({ const Value t300969[] = {listed({listed({add(a2_122767, Value(0.62)), Value(0.0)}), listed({add(a2_122767, Value(0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t300968, NM(570), SITE(203038), t300969, uint32_t(3)); }); });
(void)({ const Value t300970 = p_122766; ({ const Value t300971[] = {Value((num(a2_122767) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18118), G.INK23_6658, Value(0.02)}; invoke(t300970, NM(61), SITE(203039), t300971, uint32_t(7)); }); });
(void)({ const Value t300972 = p_122766; ({ const Value t300973[] = {Value((num(a2_122767) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17859), Value(0.0), Value(0.04)}; invoke(t300972, NM(61), SITE(203040), t300973, uint32_t(8)); }); });
if (!truthy(({ Value t300975; t300975 = ({ const Value t300976 = l_122768; if (t300976.none()) goto L300974; lengthOf(t300976, SITE(203041)); }); L300974: t300975; }))) {
return undefined;
}
double n3_122770 = Jmax(2.0, std::ceil((num(lengthOf(l_122768, SITE(203042))) * num(t_122769)))); Value P15_122771 = ({ const Value t300979 = ({ const Value t300977 = l_122768; ({ const Value t300978[] = {Value(0.0), Value(n3_122770)}; invoke(t300977, NM(74), SITE(203043), t300978, uint32_t(2)); }); }); ({ const Value t300980[] = {Value(function(w23308, "", 1, {a2_122767}, 2))}; invoke(t300979, NM(16), SITE(203044), t300980, uint32_t(1)); }); });
(void)({ const Value t300981 = p_122766; ({ const Value t300982[] = {P15_122771, TX(18765), Value(0.05)}; invoke(t300981, NM(117), SITE(203045), t300982, uint32_t(3)); }); });
(void)({ const Value t300983 = p_122766; ({ const Value t300984[] = {element(element(P15_122771, 0.0), 0.0), element(element(P15_122771, 0.0), 1.0), Value(0.05), TX(18118), TX(18826), Value(0.025)}; invoke(t300983, NM(171), SITE(203046), t300984, uint32_t(6)); }); });
if (less(t_122769, Value(1.0), 3)) {
{
Value z_122774 = ({ const Value t300985 = P15_122771; ({ const Value t300986[] = {Value((-1.0))}; invoke(t300985, NM(81), SITE(203047), t300986, uint32_t(1)); }); });
(void)({ const Value t300987 = p_122766; ({ const Value t300988[] = {listed({listed({element(z_122774, 0.0), element(z_122774, 1.0)}), listed({element(z_122774, 0.0), add(element(z_122774, 1.0), Value(0.24))})}), TX(18826), Value(0.018)}; invoke(t300987, NM(117), SITE(203048), t300988, uint32_t(3)); }); });
{ double i_122775 = 0.0;
for (; (i_122775 < 6.0); (i_122775 = (i_122775 + 1.0))) {
(void)({ const Value t300990 = p_122766; ({ const Value t300991[] = {({ Value t300992 = element(z_122774, 0.0); add(t300992, Value((Jmod(i_122775, 3.0) * 0.05))); }), ({ Value t300993 = add(element(z_122774, 1.0), Value(0.14)); add(t300993, Value((double(i32((i_122775 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_122775, 2.0)) ? TX(18826) : TX(6411)), Value(0.0)}; invoke(t300990, NM(61), SITE(203049), t300991, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// pack 192020
Value w23309(const Call& c) { (void)c;     Value p_122776 = c[0]; Value a2_122777 = c[1]; Value y_122778 = c[2]; 
return ({ const Value t300996 = p_122776; ({ const Value t300997[] = {a2_122777, y_122778, Value(function(w23310, "", 1, {}, 2)), Value(0.1)}; invoke(t300996, NM(664), SITE(203050), t300997, uint32_t(4)); }); });
}
// box11 193134
Value w23565(const Call& c) { (void)c;   const Value on14_123347 = c.fn->held_()[0];  Value x_123351 = c[0]; const Value t302892 = listOf(c[1]); Value y_123352 = element(t302892, 0.0); Value hh_123353 = element(t302892, 1.0); Value id_123354 = c[2]; Value t_123355 = c[3]; 
return glue({TX(2999), x_123351, TX(2987), y_123352, TX(19065), hh_123353, TX(19066), (truthy(({ const Value t302900 = on14_123347; ({ const Value t302901[] = {id_123354}; invoke(t302900, NM(443), SITE(204761), t302901, uint32_t(1)); }); })) ? TX(2612) : (truthy(({ const Value t302899 = ({ const Value t302895 = ({ const Value t302893 = on14_123347; ({ const Value t302894[] = {TX(2686)}; invoke(t302893, NM(443), SITE(204759), t302894, uint32_t(1)); }); }); !truthy(t302895) ? t302895 : Value(equal(id_123354, TX(74))); }); truthy(t302899) ? t302899 : ({ const Value t302898 = ({ const Value t302896 = on14_123347; ({ const Value t302897[] = {TX(6148)}; invoke(t302896, NM(443), SITE(204760), t302897, uint32_t(1)); }); }); !truthy(t302898) ? t302898 : Value(equal(id_123354, TX(2583))); }); })) ? TX(3560) : TX(2))), TX(3001), (truthy(t_123355) ? glue({TX(19067), add(x_123351, Value(15.0)), TX(2987), add(add(y_123352, Value((num(hh_123353) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t302902 = on14_123347; ({ const Value t302903[] = {id_123354}; invoke(t302902, NM(443), SITE(204762), t302903, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), t_123355, TX(19068)}) : TX(2))});
}
// sideWant 195219
Value w23852(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6763, NM(233), SITE(206569)), NM(271), SITE(206570));
}
// padPut 195494
Value w23977(const Call& c) { Globals& G = *now_; (void)c;     Value o_123948 = c[0]; 
Value c2_123949 = ({ Obj* t305451 = object(3); copyInto(t305451, ({ const Value t305452 = G.store4_5146; ({ const Value t305453[] = {TX(31), Value(object())}; invoke(t305452, NM(75), SITE(207153), t305453, uint32_t(2)); }); })); copyInto(t305451, o_123948); t305451->put(NM(296), Value(4.0)); Value{t305451}; }); Value base11_123950 = ({ const Value t305454[] = {get(c2_123949, NM(2613), SITE(207154)), ({ const Value t305455[] = {c2_123949}; call(G.feet3_7051, undefined, t305455, uint32_t(1)); })}; call(G.layout3_5595, undefined, t305454, uint32_t(2)); });
if (truthy(get(c2_123949, NM(16), SITE(207155)))) {
(void)({ const Value t305462 = ({ const Value t305456 = global(NM(50), SITE(207156)); ({ const Value t305457[] = {({ const Value t305460 = ({ const Value t305458 = global(NM(50), SITE(207157)); ({ const Value t305459[] = {get(c2_123949, NM(16), SITE(207158))}; invoke(t305458, NM(71), SITE(207159), t305459, uint32_t(1)); }); }); ({ const Value t305461[] = {Value(function(w23978, "", 1, {base11_123950}, 2))}; invoke(t305460, NM(70), SITE(207160), t305461, uint32_t(1)); }); })}; invoke(t305456, NM(1380), SITE(207161), t305457, uint32_t(1)); }); }); set(c2_123949, NM(16), t305462, SITE(207162)); t305462; });
}
(void)({ const Value t305463 = G.store4_5146; ({ const Value t305464[] = {TX(31), c2_123949}; invoke(t305463, NM(76), SITE(207163), t305464, uint32_t(2)); }); });
(void)f6896();
return undefined;
}
// function 195592
Value w24014(const Call& c) { (void)c;   const Value second4_123978 = c.fn->held_()[0];  Value e_123979 = c[0]; 
if (!truthy(get(e_123979, NM(2677), SITE(207302)))) {
(void)({ const Value t305632 = second4_123978; ({ const Value t305633[] = {get(e_123979, NM(2564), SITE(207303)), listed({({ Value t305635; t305635 = ({ const Value t305636 = get(e_123979, NM(3870), SITE(207304)); const Value t305637 = get(t305636, NM(2603), SITE(207305)); if (t305637.none()) goto L305634; ({ const Value t305638[] = {TX(19702)}; call(t305637, t305636, t305638, uint32_t(1)); }); }); L305634: t305635; }), get(e_123979, NM(2559), SITE(207306)), get(e_123979, NM(2560), SITE(207307))})}; invoke(t305632, NM(76), SITE(207308), t305633, uint32_t(2)); }); });
}
return undefined;
}
// function 196252
Value w24114(const Call& c) { Globals& G = *now_; (void)c;     const Value t306191 = listOf(c[0]); Value n3_124083 = element(t306191, 0.0); 
return lengthOf(({ const Value t306192[] = {n3_124083}; call(G.coursesIn_7094, undefined, t306192, uint32_t(1)); }), SITE(207792));
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)w102, "traffic.js:49 rear"},
{(const void*)f127, "traffic.js:377 digs"},
{(const void*)w129, "traffic.js:380 function"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)f177, "bodylight.js:24 Y"},
{(const void*)f249, "carart.js:1368 by3"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)w440, "shadows.js:40 function"},
{(const void*)w460, "mould.js:34 moveTo"},
{(const void*)f571, "germanydom.js:35 r4"},
{(const void*)f614, "window.js:11 man4"},
{(const void*)w697, "road.js:130 function"},
{(const void*)w706, "road.js:143 function"},
{(const void*)f874, "roadcars.js:150 over6"},
{(const void*)w987, "figure.js:208 bag"},
{(const void*)w998, "figure.js:211 nozzle"},
{(const void*)w1020, "figure.js:212 ratchet"},
{(const void*)w1038, "figure.js:214 spraygun"},
{(const void*)w1096, "fauna.js:218 function"},
{(const void*)f1142, "wildkin.js:132 ear"},
{(const void*)f1167, "roadyard.js:63 fixed"},
{(const void*)f1226, "roadstop.js:19 run9"},
{(const void*)w1263, "roadstop.js:197 function"},
{(const void*)g1324, "stationlocal.js:50 function"}, {(const void*)w1324, "stationlocal.js:50 function"},
{(const void*)w1369, "stationlocal.js:71 function"},
{(const void*)g1388, "stationlocal.js:89 function"}, {(const void*)w1388, "stationlocal.js:89 function"},
{(const void*)w1452, "stationlocal.js:126 function"},
{(const void*)g1477, "stationlocal.js:140 function"}, {(const void*)w1477, "stationlocal.js:140 function"},
{(const void*)w1774, "stationmoonrest.js:32 function"},
{(const void*)g1846, "stationmoon.js:21 function"}, {(const void*)w1846, "stationmoon.js:21 function"},
{(const void*)w1895, "stationway.js:22 function"},
{(const void*)f1908, "stationway.js:56 clear2"},
{(const void*)f2013, "weather.js:240 liveAt"},
{(const void*)f2223, "light.js:64 tab"},
{(const void*)w2240, "light.js:134 function"},
{(const void*)f2248, "lightview.js:9 mist"},
{(const void*)f2315, "roadview.js:412 clod"},
{(const void*)w2494, "roadview.js:750 function"},
{(const void*)f2496, "roadview.js:755 mountain"},
{(const void*)f2575, "roadview.js:197 fan2"},
{(const void*)w2631, "roadview.js:319 function"},
{(const void*)w2684, "roadview.js:840 function"},
{(const void*)f2705, "roadview.js:941 feet4"},
{(const void*)w2713, "roadview.js:950 function"},
{(const void*)w2795, "nevadaview.js:136 function"},
{(const void*)w2836, "nevadaland.js:54 function"},
{(const void*)w2914, "nevadacanyon.js:44 function"},
{(const void*)w3104, "asiaview.js:162 function"},
{(const void*)f3152, "asiaview.js:453 ok2"},
{(const void*)w3208, "asiaplaces.js:138 function"},
{(const void*)f3220, "africaplaces.js:50 vinerows"},
{(const void*)f3222, "africaplaces.js:52 lit8"},
{(const void*)w3300, "floridaview.js:316 function"},
{(const void*)f3460, "mooncity.js:95 thing2"}, {(const void*)w3460, "mooncity.js:95 thing2"},
{(const void*)f3559, "mooncity.js:193 side8"},
{(const void*)f3582, "mooncity.js:224 P15"}, {(const void*)w3582, "mooncity.js:224 P15"},
{(const void*)f3692, "dreamview.js:16 suit"},
{(const void*)f3796, "japantokyo.js:47 seen4"},
{(const void*)f3833, "japantokyo.js:135 flats_"}, {(const void*)w3833, "japantokyo.js:135 flats_"},
{(const void*)w3860, "japantokyo.js:164 function"},
{(const void*)w3861, "japantokyo.js:164 function"},
{(const void*)w4047, "coarse.js:54 function"},
{(const void*)w4082, "bridges.js:30 function"},
{(const void*)w4175, "earth.js:93 function"},
{(const void*)f4194, "earth.js:126 on14"},
{(const void*)w4231, "gorge.js:74 function"},
{(const void*)w4303, "terraces.js:7 p"},
{(const void*)f4355, "gallery.js:16 strip6"},
{(const void*)f4384, "portal.js:54 f3"},
{(const void*)f4387, "borewall.js:7 at19"},
{(const void*)w4441, "sites.js:287 fields"},
{(const void*)f4520, "canyon.js:12 a2"},
{(const void*)f4522, "canyon.js:17 round11"},
{(const void*)f4539, "stakes.js:20 board6"},
{(const void*)f4560, "stop.js:74 h4"},
{(const void*)f4566, "backs.js:17 paintBack"},
{(const void*)f4573, "form3.js:22 topAt3"},
{(const void*)w4632, "form3.js:151 hull32"},
{(const void*)w4660, "form3.js:127 function"},
{(const void*)w4724, "houses.js:13 function"},
{(const void*)w4767, "houses.js:56 function"},
{(const void*)f4787, "loose.js:32 hash3"},
{(const void*)f4812, "cast.js:51 L5"},
{(const void*)f4860, "meet.js:82 at19"},
{(const void*)f4868, "meet.js:93 on14"},
{(const void*)f5194, "solid.js:100 quad2"},
{(const void*)w5291, "moonview.js:28 function"},
{(const void*)w5409, "garage.js:12 function"},
{(const void*)f5523, "echo.js:9 echo"},
{(const void*)f5526, "tilt.js:5 turned2"},
{(const void*)f5547, "builder.js:27 did"}, {(const void*)w5547, "builder.js:27 did"},
{(const void*)w5548, "builder.js:28 function"},
{(const void*)f5557, "builder.js:63 over25"},
{(const void*)w5560, "builder.js:66 function"},
{(const void*)w5637, "builder.js:54 sellengine"},
{(const void*)w5684, "story.js:574 function"},
{(const void*)w5703, "story.js:588 keeps"},
{(const void*)w5844, "career.js:468 function"},
{(const void*)f5847, "career.js:473 tell2"},
{(const void*)f5920, "career.js:812 x"},
{(const void*)w5936, "career.js:860 function"},
{(const void*)w5964, "career.js:928 function"},
{(const void*)f6012, "shopcal.js:10 under13"},
{(const void*)w6122, "shopunder.js:28 function"},
{(const void*)w6241, "shopdrive.js:37 function"},
{(const void*)w6278, "shophome.js:52 function"},
{(const void*)w6332, "shophome.js:111 function"},
{(const void*)w6494, "shopshed.js:277 at"},
{(const void*)w6539, "shoppaint.js:47 function"},
{(const void*)w6625, "shopacts.js:133 fx"},
{(const void*)f6629, "shopacts.js:145 swap3"}, {(const void*)w6629, "shopacts.js:145 swap3"},
{(const void*)f6810, "main.js:37 howFar"},
{(const void*)w6842, "main.js:199 function"},
{(const void*)f6906, "main.js:779 wander"},
{(const void*)w6920, "main.js:819 moved"},
{(const void*)w6978, "draw.js:63 end"},
{(const void*)w6998, "draw.js:119 function"},
{(const void*)w7145, "draw.js:376 constructor"},
{(const void*)f7152, "dials2.js:6 drums"},
{(const void*)w7337, "dials2.js:454 back"},
{(const void*)w7343, "swaps.js:8 engineOf"},
{(const void*)w7360, "dials.js:37 gone"},
{(const void*)w7486, "dials.js:277 band"},
{(const void*)w7531, "dials.js:379 function"},
{(const void*)w7670, "clocks.js:17 v"},
{(const void*)w7677, "clocks.js:23 v"},
{(const void*)w7692, "clocks.js:60 on"},
{(const void*)w7768, "clocks.js:275 function"},
{(const void*)w7778, "clocks.js:292 function"},
{(const void*)w7816, "report.js:20 function"},
{(const void*)w7894, "roadshape.js:41 usual"},
{(const void*)w7914, "motion.js:73 both"},
{(const void*)w7933, "motion.js:132 edges"},
{(const void*)w8128, "traffic.js:135 lid"},
{(const void*)w8164, "traffic.js:217 back"},
{(const void*)w8352, "traffic.js:542 rgb3"},
{(const void*)w8499, "eight.js:440 draw"},
{(const void*)w8542, "bodylight.js:5 soft2"},
{(const void*)w8556, "bones.js:18 greets"},
{(const void*)w8562, "bones.js:22 SHAFT"},
{(const void*)w8588, "dusk.js:19 grown"},
{(const void*)w8592, "dusk.js:21 face2"},
{(const void*)w8762, "young.js:463 front"},
{(const void*)f8806, "bikes.js:24 at19"},
{(const void*)w8904, "street.js:485 function"},
{(const void*)w8910, "street.js:542 draw"},
{(const void*)w8952, "icons.js:298 dash"},
{(const void*)w8958, "icons.js:358 bonnet"},
{(const void*)f9010, "cars3.js:70 q2"},
{(const void*)w9041, "cars3.js:357 front"},
{(const void*)w9056, "cars2.js:16 rear"},
{(const void*)w9125, "hoods.js:5 N3"},
{(const void*)w9169, "hoods.js:71 draw"},
{(const void*)f9196, "hoods.js:100 d"},
{(const void*)w9202, "hoods.js:108 draw"},
{(const void*)w9333, "cars2.js:2 speaker4"},
{(const void*)w9350, "blades.js:25 function"},
{(const void*)w9389, "peoples.js:47 mark"},
{(const void*)w9557, "water.js:44 constructor"},
{(const void*)w9576, "water.js:86 near"},
{(const void*)w9613, "germanyview.js:86 function"},
{(const void*)w9614, "germanyview.js:87 PX0"},
{(const void*)w9725, "slabs.js:14 h"},
{(const void*)w10000, "germanysights.js:99 function"},
{(const void*)w10085, "germanyland.js:63 function"},
{(const void*)w10100, "germanyland.js:109 function"},
{(const void*)w10275, "roadlean.js:9 share"},
{(const void*)w10422, "roadfast.js:69 end"},
{(const void*)w10488, "roadsolid.js:39 stop"},
{(const void*)w10519, "roadroom.js:49 headon"},
{(const void*)w10523, "roadroom.js:55 dirt"},
{(const void*)w10583, "roadhand.js:122 flee"},
{(const void*)w10664, "traffic.js:39 add"},
{(const void*)w10703, "traffic.js:140 function"},
{(const void*)w10796, "roadage.js:91 function"},
{(const void*)f10802, "roadage.js:99 soft42"},
{(const void*)w10900, "figure.js:48 ground"},
{(const void*)w10913, "figure.js:61 fiddle"},
{(const void*)w10948, "figure.js:96 hug"},
{(const void*)w11015, "fauna.js:251 B_"},
{(const void*)w11080, "roadside.js:62 up"},
{(const void*)w11115, "roadyard.js:24 function"},
{(const void*)w11151, "stationroom.js:22 function"},
{(const void*)w11187, "stationkinds.js:23 bikeRow"},
{(const void*)f11277, "roadstop.js:164 past"},
{(const void*)w11357, "stationrest.js:37 function"},
{(const void*)w11425, "stationplays.js:112 function"},
{(const void*)w11472, "stationlife.js:25 constructor"},
{(const void*)w11516, "stationlife.js:102 function"},
{(const void*)w11575, "stationlife.js:174 function"},
{(const void*)w11627, "stationlife.js:224 function"},
{(const void*)w11712, "roadsky.js:34 step"},
{(const void*)w11797, "shopthings.js:1 clutch"},
{(const void*)w11816, "shopthings.js:1 lamp"},
{(const void*)w11931, "clouds.js:147 lot"},
{(const void*)w11965, "weather.js:84 function"},
{(const void*)w11972, "weather.js:90 function"},
{(const void*)w12008, "wild.js:12 when"},
{(const void*)w12076, "wild.js:135 function"},
{(const void*)f12084, "wild.js:145 xAt"},
{(const void*)f12088, "wild.js:146 side8"},
{(const void*)w12159, "shopthings.js:5 mix7"},
{(const void*)w12284, "shopwrecks.js:67 function"},
{(const void*)w12309, "shopwrecks.js:107 key"},
{(const void*)w12346, "cropforms.js:20 leafNow"},
{(const void*)w12361, "roaddust.js:35 drag"},
{(const void*)w12392, "roadpaint.js:13 piece"},
{(const void*)w12576, "alpssights.js:84 vinehamlet"},
{(const void*)w12590, "alpssights.js:105 paddle"},
{(const void*)w12627, "alpsvillage.js:57 function"},
{(const void*)w12817, "nevadaview.js:10 pane6"},
{(const void*)w12846, "nevadaview.js:41 wands"},
{(const void*)w12861, "nevadaview.js:64 trailerRibs"},
{(const void*)w12868, "nevadaview.js:156 night_"},
{(const void*)w12968, "nevadaview.js:317 function"},
{(const void*)w13001, "nevadaland.js:23 function"},
{(const void*)w13092, "nevadacanyon.js:29 function"},
{(const void*)w13180, "nevadasights.js:81 megachurch"},
{(const void*)w13214, "nevadasights.js:123 hangars"},
{(const void*)w13257, "nevadasights.js:165 hotspring"},
{(const void*)w13296, "nevadalittles.js:51 campfire"},
{(const void*)w13299, "nevadalittles.js:55 guitar"},
{(const void*)f13313, "nevadalittles.js:75 h4"},
{(const void*)w13358, "nevadalittles.js:128 snowboarders"},
{(const void*)w13381, "nevadalittles.js:154 digteam"},
{(const void*)w13390, "nevadalittles.js:164 farmstand"},
{(const void*)w13451, "nevadacity.js:79 function"},
{(const void*)w13476, "nevada.js:4 day9"},
{(const void*)w13506, "africaplants.js:14 function"},
{(const void*)w13583, "africalittles.js:24 parasol"},
{(const void*)w13605, "africalittles.js:41 function"},
{(const void*)w13799, "stalls.js:22 function"},
{(const void*)w13953, "asiaview.js:80 function"},
{(const void*)w14046, "asiaview.js:385 buffalojam"},
{(const void*)w14104, "asiaplaces.js:155 caverock"},
{(const void*)w14234, "africaplaces.js:138 function"},
{(const void*)w14363, "africa.js:107 species"},
{(const void*)w14397, "asiabazaar.js:17 greens"},
{(const void*)w14411, "asiabazaar.js:28 helmets"},
{(const void*)w14433, "asiabazaar.js:54 stalls"},
{(const void*)w14554, "floridaview.js:132 condo"},
{(const void*)w14612, "floridaview.js:210 rocketpark"},
{(const void*)w14654, "floridaview.js:256 flats"},
{(const void*)w14687, "floridaview.js:292 function"},
{(const void*)w14768, "floridaplaces.js:176 cathedral"},
{(const void*)w14797, "floridaplaces.js:206 function"},
{(const void*)w14908, "floridacity.js:43 front3"},
{(const void*)w14943, "florida.js:46 function"},
{(const void*)f15103, "moontown.js:43 man4"},
{(const void*)w15106, "moontown.js:46 old"},
{(const void*)w15115, "moontown.js:55 chess"},
{(const void*)w15143, "moontown.js:86 slide"},
{(const void*)w15225, "mooncity.js:127 css"},
{(const void*)w15250, "mooncity.js:244 function"},
{(const void*)w15318, "moonsights.js:15 function"},
{(const void*)w15331, "moonsights.js:52 cablelayer"},
{(const void*)w15335, "moonsights.js:60 icecart"},
{(const void*)w15541, "japankit.js:116 at19"},
{(const void*)w15558, "japantokyo.js:18 whole"},
{(const void*)w15747, "japanlittles.js:40 neon"},
{(const void*)w15765, "japanlittles.js:62 granny"},
{(const void*)w15894, "japan.js:5 function"},
{(const void*)w15913, "japan.js:35 function"},
{(const void*)w15963, "track.js:66 aside"},
{(const void*)w16083, "shuto.js:4 one8"},
{(const void*)w16160, "rails.js:13 line"},
{(const void*)f16180, "rails.js:42 rise"},
{(const void*)w16194, "rails.js:74 function"},
{(const void*)w16198, "rails.js:74 function"},
{(const void*)w16242, "sites.js:41 van"},
{(const void*)w16258, "sites.js:64 horn"},
{(const void*)w16268, "sites.js:74 seat"},
{(const void*)w16341, "sites.js:171 build"},
{(const void*)w16371, "sites.js:232 function"},
{(const void*)f16373, "sites.js:234 people9"},
{(const void*)w16402, "canyon.js:13 function"},
{(const void*)f16455, "close.js:27 at19"},
{(const void*)w16462, "moon.js:4 mixc11"},
{(const void*)w16484, "moon.js:38 roof"},
{(const void*)w16534, "moon.js:87 hall"},
{(const void*)f16556, "moon.js:111 r0"}, {(const void*)w16556, "moon.js:111 r0"},
{(const void*)w16648, "moon.js:158 function"},
{(const void*)f16759, "form3.js:90 d"},
{(const void*)w16770, "form3.js:106 mid22"},
{(const void*)w16878, "skyline.js:8 nevada"},
{(const void*)w16913, "scene.js:53 left"},
{(const void*)w16919, "scene.js:59 rightAt"},
{(const void*)f17097, "scene.js:278 g"},
{(const void*)w17151, "scene.js:335 function"},
{(const void*)w17244, "scene.js:466 function"},
{(const void*)w17272, "sky.js:59 step"},
{(const void*)w17346, "out.js:15 tri"},
{(const void*)w17417, "maker.js:25 car3"},
{(const void*)w17494, "moonview.js:10 function"},
{(const void*)w17518, "moonview.js:61 function"},
{(const void*)w17740, "view.js:107 gusts"},
{(const void*)w17758, "view.js:165 far_"},
{(const void*)w17777, "view.js:197 moths"},
{(const void*)f17863, "glass.js:93 at20"},
{(const void*)w18115, "ride.js:5 warm14"},
{(const void*)w18326, "together.js:10 function"},
{(const void*)w18339, "link.js:14 constructor"},
{(const void*)w18458, "eveningroad.js:48 closed"},
{(const void*)w18474, "evening.js:48 guest"},
{(const void*)w18713, "surroundlife.js:115 function"},
{(const void*)w18738, "surroundlife.js:142 function"},
{(const void*)w18846, "surround.js:45 function"},
{(const void*)w18880, "surround.js:80 function"},
{(const void*)w18883, "surround.js:83 function"},
{(const void*)w18986, "surround.js:186 at"},
{(const void*)w19039, "surround.js:257 takes_"},
{(const void*)w19117, "station.js:142 function"},
{(const void*)w19215, "announcer.js:39 function"},
{(const void*)w19219, "announcer.js:47 function"},
{(const void*)w19238, "announcer.js:65 function"},
{(const void*)w19273, "announcer.js:95 function"},
{(const void*)w19328, "stage.js:60 function"},
{(const void*)f19453, "venue.js:121 sc"}, {(const void*)w19453, "venue.js:121 sc"},
{(const void*)w19578, "roadaid.js:11 clear"},
{(const void*)w19620, "bend.js:23 sign"},
{(const void*)w19724, "tour.js:95 cut"},
{(const void*)w19735, "tour.js:132 function"},
{(const void*)w19801, "tour.js:286 function"},
{(const void*)w19866, "hello.js:34 function"},
{(const void*)w19941, "pad.js:71 feet"},
{(const void*)w19947, "pad.js:82 function"},
{(const void*)w20189, "story.js:281 none"},
{(const void*)w20239, "story.js:366 tease"},
{(const void*)w20276, "story.js:431 lines"},
{(const void*)w20375, "career.js:115 function"},
{(const void*)w20519, "career.js:484 function"},
{(const void*)w20742, "career.js:741 fieldOf"},
{(const void*)w20804, "career.js:974 function"},
{(const void*)w20806, "career.js:980 event"},
{(const void*)w20830, "career.js:1012 function"},
{(const void*)w20838, "career.js:1015 function"},
{(const void*)w20922, "career.js:1057 diary"},
{(const void*)w21013, "shoprudy.js:1 DEEP"},
{(const void*)w21022, "shopyard.js:4 mixc15"},
{(const void*)w21051, "shoprudy.js:69 function"},
{(const void*)w21139, "shopway.js:24 face"},
{(const void*)w21186, "shopunder.js:14 lies2"},
{(const void*)w21258, "shopollie.js:109 function"},
{(const void*)w21468, "shophome.js:80 function"},
{(const void*)w21517, "shophome.js:130 at"},
{(const void*)w21601, "shopshed.js:58 function"},
{(const void*)w21641, "shopshed.js:101 function"},
{(const void*)w21678, "shopshed.js:177 function"},
{(const void*)w21701, "shoppaint.js:23 hose"},
{(const void*)w21773, "shoplife.js:28 function"},
{(const void*)w21784, "shoplife.js:32 function"},
{(const void*)w21793, "shoplife.js:35 function"},
{(const void*)w21891, "shopvoice.js:81 quiet3"},
{(const void*)w21968, "shop.js:50 line"},
{(const void*)w22049, "shopview.js:18 load"},
{(const void*)w22104, "shopdeal.js:41 back"},
{(const void*)w22136, "shopdeal.js:83 function"},
{(const void*)w22199, "shopfilm.js:44 engine"},
{(const void*)f22225, "firstplaces.js:22 tyre3"},
{(const void*)w22267, "firstplaces.js:113 function"},
{(const void*)w22336, "firstevening.js:61 frame"},
{(const void*)w22386, "firstevening.js:168 function"},
{(const void*)w22527, "lastweek.js:82 function"},
{(const void*)w22571, "weekcard.js:73 over"},
{(const void*)w22869, "storyart.js:97 kiosk"},
{(const void*)w22900, "storyart.js:114 back"},
{(const void*)w22997, "storyart.js:167 helmet2"},
{(const void*)w23080, "storyart.js:199 what"},
{(const void*)w23116, "storyart.js:212 function"},
{(const void*)w23140, "storyart.js:220 live"},
{(const void*)w23256, "roadpages.js:36 function"},
{(const void*)w23258, "roadpages.js:39 card"},
{(const void*)w23297, "roadcards.js:46 africa"},
{(const void*)w23307, "roadcards.js:55 easel"},
{(const void*)w23309, "roadcards.js:56 pack"},
{(const void*)w23565, "careerview.js:241 box11"},
{(const void*)w23852, "main.js:363 sideWant"},
{(const void*)w23977, "main.js:464 padPut"},
{(const void*)w24014, "main.js:486 function"},
{(const void*)w24114, "main.js:563 function"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
