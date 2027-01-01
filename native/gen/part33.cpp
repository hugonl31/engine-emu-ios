#include "game.hpp"
// function 9505
Value w43(const Call& c) { (void)c;   const Value keep4_8988 = c.fn->held_()[0];  Value __9003 = c[0]; Value i_9004 = c[1]; 
return element(keep4_8988, i_9004);
}
// function 9584
Value w48(const Call& c) { (void)c;   const Value i_9022 = c.fn->held_()[0];  Value e_9023 = c[0]; 
return Value((({ Value t628 = get(i_9022, NM(7), SITE(295)); less(t628, add(e_9023, Value(260.0)), 0); }) && ({ Value t631 = ({ Value t630 = get(i_9022, NM(7), SITE(296)); add(t630, ({ const Value t629 = get(i_9022, NM(85), SITE(297)); truthy(t629) ? t629 : Value(0.0); })); }); less(t631, Value((num(e_9023) - 260.0)), 1); })));
}
// rear 11474
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value low9_9363 = c.fn->held_()[1]; const double w_9362 = num(c.fn->held_()[2]); const Value near14_9366 = c.fn->held_()[3]; const Value s2_9360 = c.fn->held_()[4];  Value P15_9368 = c[0]; 
(void)({ const Value t1060 = P15_9368; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9359, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9368, Value(({ Value t1063 = element(get(q2_9359, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9359, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9363) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9359, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9368); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9359, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9362 - 5.0)); })); t1064->push(near14_9366); spread(t1064, (truthy(get(q2_9359, NM(144), SITE(507))) ? listed({add(element(get(q2_9359, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9359, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9359, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9368; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9360}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9369 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9359, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9369) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9368); spread(t1076, get(q2_9359, NM(151), SITE(510))); const Value t1076r = call(G.bump_7266, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9368, ({ const Value t1078[] = {s2_9360}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9359, P15_9368}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9368, s2_9360, ({ const Value t1079 = get(q2_9359, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9359, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9369); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9368); spread(t1081, get(q2_9359, NM(151), SITE(513))); const Value t1081r = call(G.bump_7266, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9359, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9359, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9370 = element(t1083, 0.0); Value r4_9371 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9368, x_9370, Value((num(low9_9363) - 0.4)), r4_9371}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9359, NM(154), SITE(516)))) {
{
Value v_9372 = get(q2_9359, NM(154), SITE(517)); Value d_9373 = ({ Arr* t1085 = array(1); spread(t1085, v_9372); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9372, 0.0); Value t1089 = ({ Value t1087 = element(v_9372, 2.0); add(t1087, ({ const Value t1086 = element(v_9372, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9368, d_9373, t1088, t1089, get(q2_9359, NM(155), SITE(518))); });
if (!equal(get(q2_9359, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9374 = add(element(v_9372, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9374; less(t1091, Value((num(element(v_9372, 2.0)) - 4.0)), 0); }); (void)(y_9374 = add(y_9374, Value(4.2)))) {
(void)({ const Value t1092 = P15_9368; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9372, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9374}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9372, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9374}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9359, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9368; ({ const Value t1097[] = {glue({TX(122), add(element(v_9372, 0.0), Value(1.0)), TX(69), Value((num(element(v_9372, 1.0)) * 0.62)), TX(1), add(element(v_9372, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9359; ({ const Value t1099[] = {P15_9368}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9359, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9368); spread(t1100, get(q2_9359, NM(136), SITE(525))); const Value t1100r = call(G.plate_7267, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9368; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9360}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9359; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9368, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// function 19933
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// function 23479
Value w247(const Call& c) { (void)c;     Value q2_10435 = c[0]; 
return get(q2_10435, NM(186), SITE(1786));
}
// function 37961
Value w416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_11367 = c.fn->held_()[0];  Value t_11487 = c[0]; Value q2_11488 = c[1]; 
if ((equal(Value(kindOf(q2_11488)), TX(495)) && (equal(q2_11488, TX(496)) || less(element(({ const Value t6066[] = {q2_11488}; call(G.colourOf_1008, undefined, t6066, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t6067 = G.SOFT_1006; ({ const Value t6068[] = {self}; invoke(t6067, NM(307), SITE(3658), t6068, uint32_t(1)); }); });
}
(void)({ const Value t6069 = stop2_11367; ({ const Value t6070[] = {self, t_11487, q2_11488}; invoke(t6069, NM(467), SITE(3659), t6070, uint32_t(3)); }); });
return undefined;
}
// driftOf 39072
Value f468(Value K2_11887) { Globals& G = *now_; 
if (!truthy(get(K2_11887, NM(515), SITE(4134)))) {
return Value(0.0);
}
Value d_11888 = ({ const Value t6819 = G.DRIFT_1093; ({ const Value t6820[] = {get(K2_11887, NM(515), SITE(4135))}; invoke(t6819, NM(75), SITE(4136), t6820, uint32_t(1)); }); });
if (!truthy(d_11888)) {
(void)({ const Value t6821 = G.DRIFT_1093; ({ const Value t6822[] = {get(K2_11887, NM(515), SITE(4137)), (d_11888 = made(SHAPE(63), {get(K2_11887, NM(507), SITE(4138)), Value(0.0)}))}; invoke(t6821, NM(76), SITE(4139), t6822, uint32_t(2)); }); });
}
if (({ Value t6823 = get(K2_11887, NM(507), SITE(4140)); !equal(t6823, get(d_11888, NM(174), SITE(4141))); })) {
{
(void)({ const Value t6824 = d_11888; const Value t6826 = get(t6824, NM(7), SITE(4142)); const double t6827 = (num(t6826) - ({ double t6831 = (num(({ const Value t6828 = get(get(K2_11887, NM(504), SITE(4143)), NM(505), SITE(4144)); truthy(t6828) ? t6828 : Value(0.0); })) * 0.22); (t6831 * num(({ const Value t6829[] = {Value(({ Value t6830 = get(K2_11887, NM(507), SITE(4145)); (num(t6830) - num(get(d_11888, NM(174), SITE(4146)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t6829, uint32_t(3)); }))); })); set(t6824, NM(7), Value(t6827), SITE(4147)); t6827; });
(void)({ Value t6833 = d_11888; ({ const Value t6832 = get(K2_11887, NM(507), SITE(4148)); set(t6833, NM(174), t6832, SITE(4149)); t6832; }); });
}
}
return get(d_11888, NM(7), SITE(4150));
}
// tower 40262
Value f512(Value K2_12318, Value P15_12319, double x_12320, double w_12321, double H7_12322, Value s2_12323) { Globals& G = *now_; 
Value glass3_12324 = ({ const Value t7602[] = {K2_12318}; call(G.windowsLit_1155, undefined, t7602, uint32_t(1)); }); Value S210_12325 = ({ const Value t7603[] = {Value((({ Value t7604 = element(s2_12323, 0.0); (num(t7604) / num(element(G.STONE_1148, 0.0))); }) * 0.86))}; call(G.stone_1157, undefined, t7603, uint32_t(1)); }); Value lv_12326 = listed({listed({Value(0.0), Value(26.0), Value(w_12321)}), listed({Value(26.0), Value(48.0), Value((w_12321 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12321 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12321 * 0.7))})}); double mid6_12327 = (x_12320 + (w_12321 / 2.0));
for (Walk t7605(lv_12326); t7605.next();) { const Value t7606 = listOf(t7605.now()); Value b2_12331 = element(t7606, 0.0); Value t_12332 = element(t7606, 1.0); Value ww_12333 = element(t7606, 2.0);
{
(void)({ const Value t7607 = P15_12319; ({ const Value t7608[] = {listed({listed({Value((mid6_12327 - (num(ww_12333) / 2.0))), b2_12331}), listed({Value((mid6_12327 - (num(ww_12333) / 2.0))), t_12332}), listed({Value((mid6_12327 + (num(ww_12333) / 2.0))), t_12332}), listed({Value((mid6_12327 + (num(ww_12333) / 2.0))), b2_12331})}), s2_12323}; invoke(t7607, NM(487), SITE(4634), t7608, uint32_t(2)); }); });
Value l_12334 = Value(array()); double n3_12335 = (less(b2_12331, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12337 = 0.0;
for (; (e_12337 < n3_12335); (e_12337 = (e_12337 + 1.0))) {
{
double u_12338 = ({ double t7610 = (mid6_12327 - (num(ww_12333) / 2.0)); (t7610 + (num(ww_12333) * (0.13 + (e_12337 * 0.42)))); }); double v_12339 = (num(ww_12333) * ((n3_12335 > 1.0) ? 0.32 : 0.5)); double a0_12340 = ((n3_12335 > 1.0) ? u_12338 : (mid6_12327 - (v_12339 / 2.0)));
if (less(get(P15_12319, NM(302), SITE(4635)), Value(0.9), 1)) {
{
(void)({ const Value t7611 = l_12334; ({ const Value t7612[] = {listed({Value(a0_12340), add(b2_12331, Value(3.0)), Value((v_12339 * 0.44)), Value(((num(t_12332) - num(b2_12331)) - 6.0))}), listed({Value((a0_12340 + (v_12339 * 0.54))), add(b2_12331, Value(3.0)), Value((v_12339 * 0.44)), Value(((num(t_12332) - num(b2_12331)) - 6.0))})}; invoke(t7611, NM(2), SITE(4636), t7612, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7613 = l_12334; ({ const Value t7614[] = {listed({Value(a0_12340), add(b2_12331, Value(3.0)), Value(v_12339), Value(((num(t_12332) - num(b2_12331)) - 6.0))})}; invoke(t7613, NM(2), SITE(4637), t7614, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t7615[] = {P15_12319, l_12334, glass3_12324}; call(G.arches_1153, undefined, t7615, uint32_t(3)); });
(void)({ const Value t7616 = P15_12319; ({ const Value t7617[] = {listed({listed({Value((mid6_12327 + (num(ww_12333) * 0.3))), b2_12331}), listed({Value((mid6_12327 + (num(ww_12333) * 0.3))), t_12332}), listed({Value((mid6_12327 + (num(ww_12333) / 2.0))), t_12332}), listed({Value((mid6_12327 + (num(ww_12333) / 2.0))), b2_12331})}), Value(0.18)}; invoke(t7616, NM(215), SITE(4638), t7617, uint32_t(2)); }); });
if (less(get(P15_12319, NM(302), SITE(4639)), Value(0.8), 1)) {
(void)({ const Value t7618 = P15_12319; ({ const Value t7619[] = {listed({listed({listed({Value((mid6_12327 - (num(ww_12333) / 2.0))), t_12332}), listed({Value((mid6_12327 + (num(ww_12333) / 2.0))), t_12332})}), listed({listed({Value((mid6_12327 - (num(ww_12333) * 0.02))), b2_12331}), listed({Value((mid6_12327 - (num(ww_12333) * 0.02))), t_12332})})}), S210_12325, Value(Jmax(1.0, (0.7 * num(get(P15_12319, NM(302), SITE(4640))))))}; invoke(t7618, NM(210), SITE(4641), t7619, uint32_t(3)); }); });
}
Value pin_12336 = Value(array());
for (Walk t7620(listed({Value((-1.0)), Value(1.0)})); t7620.next();) { Value d_12341 = t7620.now();
{
(void)({ const Value t7621 = pin_12336; ({ const Value t7622[] = {listed({Value((mid6_12327 + ((num(d_12341) * num(ww_12333)) * 0.5))), Value((num(t_12332) - 9.0)), Value((num(ww_12333) * 0.11)), Value(17.0)}), listed({Value((mid6_12327 + ((num(d_12341) * num(ww_12333)) * 0.36))), Value((num(t_12332) - 4.0)), Value((num(ww_12333) * 0.07)), Value(11.0)})}; invoke(t7621, NM(2), SITE(4642), t7622, uint32_t(2)); }); });
(void)({ const Value t7623 = P15_12319; ({ const Value t7624[] = {Value(({ double t7625 = (mid6_12327 + ((num(d_12341) * num(ww_12333)) * 0.5)); (t7625 - (num(ww_12333) * 0.05)); })), b2_12331, Value((num(ww_12333) * 0.1)), Value(((num(t_12332) - num(b2_12331)) - 6.0)), s2_12323, Value(less(get(P15_12319, NM(302), SITE(4643)), Value(1.2), 1))}; invoke(t7623, NM(488), SITE(4644), t7624, uint32_t(6)); }); });
}
}
(void)({ const Value t7626[] = {P15_12319, pin_12336, S210_12325}; call(G.spikes_1154, undefined, t7626, uint32_t(3)); });
}
}
double o_12328 = (w_12321 * 0.46); double b_12329 = 98.0;
(void)({ const Value t7627 = P15_12319; ({ const Value t7628[] = {listed({listed({Value((mid6_12327 - (o_12328 / 2.0))), Value((b_12329 - 4.0))}), listed({Value((mid6_12327 - (o_12328 / 2.0))), Value((b_12329 + 5.0))}), listed({Value((mid6_12327 + (o_12328 / 2.0))), Value((b_12329 + 5.0))}), listed({Value((mid6_12327 + (o_12328 / 2.0))), Value((b_12329 - 4.0))})}), s2_12323}; invoke(t7627, NM(487), SITE(4645), t7628, uint32_t(2)); }); });
(void)({ const Value t7629[] = {P15_12319, ({ const Value t7630 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t7631[] = {Value(function(w513, "", 1, {Value(mid6_12327), Value(o_12328), Value(b_12329)}, 2))}; invoke(t7630, NM(16), SITE(4646), t7631, uint32_t(1)); }); }), S210_12325}; call(G.spikes_1154, undefined, t7629, uint32_t(3)); });
Value top3_12330 = Value(array());
{ double e_12343 = 0.0;
for (; (e_12343 <= 16.0); (e_12343 = (e_12343 + 1.0))) {
{
double u_12344 = (e_12343 / 16.0);
(void)({ const Value t7633 = top3_12330; ({ const Value t7634[] = {listed({Value((mid6_12327 - ((o_12328 * 0.5) * (1.0 - u_12344)))), Value(((b_12329 + 5.0) + (((H7_12322 - b_12329) - 5.0) * u_12344)))})}; invoke(t7633, NM(2), SITE(4647), t7634, uint32_t(1)); }); });
}
} }
(void)({ const Value t7635 = P15_12319; ({ const Value t7636[] = {listed({listed({Value((mid6_12327 - (o_12328 / 2.0))), Value((b_12329 + 5.0))}), listed({Value(mid6_12327), Value(H7_12322)}), listed({Value((mid6_12327 + (o_12328 / 2.0))), Value((b_12329 + 5.0))})}), s2_12323}; invoke(t7635, NM(487), SITE(4648), t7636, uint32_t(2)); }); });
if (less(get(P15_12319, NM(302), SITE(4649)), Value(0.8), 1)) {
{
Value holes2_12345 = Value(array());
{ double e_12346 = 0.0;
for (; (e_12346 < 7.0); (e_12346 = (e_12346 + 1.0))) {
{
double u_12347 = (0.05 + (e_12346 * 0.115)); double y_12348 = ((b_12329 + 5.0) + (((H7_12322 - b_12329) - 5.0) * u_12347)); double r4_12349 = ((o_12328 * 0.5) * (1.0 - u_12347));
(void)({ const Value t7638 = holes2_12345; ({ const Value t7639[] = {listed({Value((mid6_12327 - (r4_12349 * 0.62))), Value(y_12348), Value((r4_12349 * 0.5)), Value((4.6 * (1.0 - (u_12347 * 0.6))))}), listed({Value((mid6_12327 + (r4_12349 * 0.12))), Value(y_12348), Value((r4_12349 * 0.5)), Value((4.6 * (1.0 - (u_12347 * 0.6))))})}; invoke(t7638, NM(2), SITE(4650), t7639, uint32_t(2)); }); });
}
} }
(void)({ const Value t7640[] = {P15_12319, holes2_12345, ({ const Value t7641 = K2_12318; ({ const Value t7642[] = {({ const Value t7643 = K2_12318; ({ const Value t7644[] = {get(get(K2_12318, NM(207), SITE(4651)), NM(506), SITE(4652)), get(get(K2_12318, NM(207), SITE(4653)), NM(104), SITE(4654)), Value((0.35 + (0.3 * num(get(get(K2_12318, NM(207), SITE(4655)), NM(502), SITE(4656))))))}; invoke(t7643, NM(480), SITE(4657), t7644, uint32_t(3)); }); }), Value(0.8)}; invoke(t7641, NM(479), SITE(4658), t7642, uint32_t(2)); }); })}; call(G.arches_1153, undefined, t7640, uint32_t(3)); });
if (less(get(P15_12319, NM(302), SITE(4659)), Value(1.4), 1)) {
{
Value cr_12350 = Value(array());
{ double e_12351 = 1.0;
for (; (e_12351 < 15.0); (e_12351 = (e_12351 + 1.0))) {
{
const Value t7646 = listOf(element(top3_12330, e_12351)); Value a2_12352 = element(t7646, 0.0); Value y_12353 = element(t7646, 1.0);
(void)({ const Value t7647 = cr_12350; ({ const Value t7648[] = {listed({listed({a2_12352, y_12353}), listed({Value((num(a2_12352) - 0.9)), add(y_12353, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12327) - num(a2_12352))), y_12353}), listed({Value((((2.0 * mid6_12327) - num(a2_12352)) + 0.9)), add(y_12353, Value(0.7))})})}; invoke(t7647, NM(2), SITE(4660), t7648, uint32_t(2)); }); });
}
} }
(void)({ const Value t7649 = P15_12319; ({ const Value t7650[] = {cr_12350, S210_12325, Value(1.2)}; invoke(t7649, NM(210), SITE(4661), t7650, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t7651 = P15_12319; ({ const Value t7652[] = {listed({listed({Value((mid6_12327 + (o_12328 * 0.12))), Value((b_12329 + 5.0))}), listed({Value(mid6_12327), Value(H7_12322)}), listed({Value((mid6_12327 + (o_12328 / 2.0))), Value((b_12329 + 5.0))})}), Value(0.08)}; invoke(t7651, NM(215), SITE(4662), t7652, uint32_t(2)); }); });
(void)({ const Value t7653 = P15_12319; ({ const Value t7654[] = {listed({listed({listed({Value(mid6_12327), Value((H7_12322 - 1.0))}), listed({Value(mid6_12327), Value((H7_12322 + 6.0))})}), listed({listed({Value((mid6_12327 - 1.4)), Value((H7_12322 + 3.4))}), listed({Value((mid6_12327 + 1.4)), Value((H7_12322 + 3.4))})})}), s2_12323, Value(Jmax(1.0, (0.5 * num(get(P15_12319, NM(302), SITE(4663))))))}; invoke(t7653, NM(210), SITE(4664), t7654, uint32_t(3)); }); });
(void)({ const Value t7655 = P15_12319; ({ const Value t7656[] = {Value(mid6_12327), Value((H7_12322 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t7655, NM(133), SITE(4665), t7656, uint32_t(5)); }); });
return undefined;
}
// wear3 41044
Value f524(Value o_12415, Value name_12416, Value r4_12417, Value who3_12418, Value bright3_12419) { Globals& G = *now_; 
Value W9_12420 = element(G.WEAR_1208, name_12416);
if (!truthy(W9_12420)) {
return o_12415;
}
const Value t7812 = who3_12418; needObject(t7812); Value she_12421 = get(t7812, NM(582), SITE(4747)); Value kid3_12422 = get(t7812, NM(583), SITE(4748)); Value old3_12423 = get(t7812, NM(584), SITE(4749)); Value hot3_12424 = get(t7812, NM(585), SITE(4750)); Value cold3_12425 = get(t7812, NM(586), SITE(4751)); bool man4_12427 = (!truthy(she_12421) && !truthy(kid3_12422));
if (truthy(get(W9_12420, NM(284), SITE(4752)))) {
(void)({ const Value t7813 = f525(get(W9_12420, NM(284), SITE(4753)), 41.0, r4_12417); set(o_12415, NM(284), t7813, SITE(4754)); t7813; });
}
if (truthy(({ const Value t7814 = get(W9_12420, NM(587), SITE(4755)); !truthy(t7814) ? t7814 : Value(!truthy(kid3_12422)); }))) {
(void)({ const Value t7815 = f525(get(W9_12420, NM(587), SITE(4756)), 42.0, r4_12417); set(o_12415, NM(588), t7815, SITE(4757)); t7815; });
}
if (truthy(hot3_12424)) {
(void)({ const double t7820 = ((!truthy(old3_12423) && ({ Value t7819 = ({ const Value t7816[] = {Value(43.0)}; call(r4_12417, undefined, t7816, uint32_t(1)); }); less(t7819, (truthy(kid3_12422) ? ({ const Value t7817 = get(W9_12420, NM(589), SITE(4758)); !t7817.none() ? t7817 : Value(0.45); }) : ({ const Value t7818 = get(W9_12420, NM(590), SITE(4759)); !t7818.none() ? t7818 : Value(0.45); })), 0); })) ? 1.0 : 0.0); set(o_12415, NM(590), Value(t7820), SITE(4760)); t7820; });
}
if (truthy(({ const Value t7823 = ({ const Value t7821 = she_12421; !truthy(t7821) ? t7821 : Value(!truthy(kid3_12422)); }); !truthy(t7823) ? t7823 : Value(({ Value t7822 = get(W9_12420, NM(151), SITE(4761)); !equal(t7822, ({ 0.0; undefined; })); })); }))) {
{
Value was_12431 = get(o_12415, NM(151), SITE(4762));
(void)({ const Value t7831 = (({ Value t7830 = ({ const Value t7829[] = {Value(44.0)}; call(r4_12417, undefined, t7829, uint32_t(1)); }); less(t7830, get(W9_12420, NM(151), SITE(4766)), 0); }) ? (truthy(get(W9_12420, NM(282), SITE(4765))) ? ({ Value t7826 = element(get(W9_12420, NM(282), SITE(4763)), 0.0); add(t7826, Value(({ Value t7825 = element(get(W9_12420, NM(282), SITE(4764)), 1.0); (num(t7825) * num(({ const Value t7824[] = {Value(45.0)}; call(r4_12417, undefined, t7824, uint32_t(1)); }))); }))); }) : ({ const Value t7828 = was_12431; truthy(t7828) ? t7828 : Value((0.6 + (0.35 * num(({ const Value t7827[] = {Value(45.0)}; call(r4_12417, undefined, t7827, uint32_t(1)); }))))); })) : Value(0.0)); set(o_12415, NM(151), t7831, SITE(4767)); t7831; });
if (truthy(get(o_12415, NM(151), SITE(4768)))) {
{
(void)({ const double t7832 = 0.0; set(o_12415, NM(590), Value(t7832), SITE(4769)); t7832; });
if (truthy(({ const bool t7833 = !truthy(was_12431); t7833 ? Value(t7833) : get(W9_12420, NM(282), SITE(4770)); }))) {
(void)({ const Value t7835 = f525(({ const Value t7834 = get(W9_12420, NM(591), SITE(4771)); truthy(t7834) ? t7834 : bright3_12419; }), 46.0, r4_12417); set(o_12415, NM(258), t7835, SITE(4772)); t7835; });
}
}
}
}
}
if (truthy(({ const Value t7839 = ({ const bool t7836 = man4_12427; !t7836 ? Value(t7836) : get(W9_12420, NM(592), SITE(4773)); }); !truthy(t7839) ? t7839 : Value(({ Value t7838 = ({ const Value t7837[] = {Value(47.0)}; call(r4_12417, undefined, t7837, uint32_t(1)); }); less(t7838, get(W9_12420, NM(592), SITE(4774)), 0); })); }))) {
{
(void)({ const Value t7841 = ({ const Value t7840 = f525(get(W9_12420, NM(593), SITE(4775)), 48.0, r4_12417); set(o_12415, NM(258), t7840, SITE(4776)); t7840; }); set(o_12415, NM(588), t7841, SITE(4777)); t7841; });
(void)({ const double t7842 = 0.97; set(o_12415, NM(151), Value(t7842), SITE(4778)); t7842; });
(void)({ const double t7843 = 0.0; set(o_12415, NM(590), Value(t7843), SITE(4779)); t7843; });
(void)({ const double t7844 = 0.0; set(o_12415, NM(594), Value(t7844), SITE(4780)); t7844; });
}
} else {
if (truthy(({ const Value t7848 = ({ const bool t7845 = man4_12427; !t7845 ? Value(t7845) : get(W9_12420, NM(595), SITE(4781)); }); !truthy(t7848) ? t7848 : Value(({ Value t7847 = ({ const Value t7846[] = {Value(47.0)}; call(r4_12417, undefined, t7846, uint32_t(1)); }); less(t7847, get(W9_12420, NM(595), SITE(4782)), 0); })); }))) {
{
(void)({ const Value t7849 = f525(get(W9_12420, NM(591), SITE(4783)), 48.0, r4_12417); set(o_12415, NM(258), t7849, SITE(4784)); t7849; });
(void)({ const double t7850 = 0.94; set(o_12415, NM(151), Value(t7850), SITE(4785)); t7850; });
(void)({ const double t7851 = 0.0; set(o_12415, NM(590), Value(t7851), SITE(4786)); t7851; });
}
}
}
if (truthy(cold3_12425)) {
return o_12415;
}
Value field5_12428 = ({ const bool t7853 = !truthy(kid3_12422); !t7853 ? Value(t7853) : ({ const Value t7852 = she_12421; truthy(t7852) ? t7852 : old3_12423; }); });
if (({ Value t7854 = get(W9_12420, NM(596), SITE(4787)); !equal(t7854, ({ 0.0; undefined; })); })) {
{
if (equal(get(o_12415, NM(297), SITE(4788)), Value(5.0))) {
(void)({ const double t7855 = 0.0; set(o_12415, NM(297), Value(t7855), SITE(4789)); t7855; });
}
if ((man4_12427 && ({ Value t7857 = ({ const Value t7856[] = {Value(49.0)}; call(r4_12417, undefined, t7856, uint32_t(1)); }); less(t7857, get(W9_12420, NM(596), SITE(4790)), 0); }))) {
{
(void)({ const double t7858 = 5.0; set(o_12415, NM(297), Value(t7858), SITE(4791)); t7858; });
(void)({ const Value t7859 = f525(listed({TX(514), TX(515), TX(516), TX(517)}), 50.0, r4_12417); set(o_12415, NM(597), t7859, SITE(4792)); t7859; });
}
}
return o_12415;
}
}
if (truthy(({ const Value t7864 = ({ const Value t7861 = ({ const Value t7860 = she_12421; !truthy(t7860) ? t7860 : Value(!truthy(kid3_12422)); }); !truthy(t7861) ? t7861 : get(W9_12420, NM(598), SITE(4793)); }); !truthy(t7864) ? t7864 : Value(({ Value t7863 = ({ const Value t7862[] = {Value(51.0)}; call(r4_12417, undefined, t7862, uint32_t(1)); }); less(t7863, get(W9_12420, NM(598), SITE(4794)), 0); })); }))) {
{
(void)({ const double t7865 = 8.0; set(o_12415, NM(297), Value(t7865), SITE(4795)); t7865; });
(void)({ const Value t7866 = f525(bright3_12419, 52.0, r4_12417); set(o_12415, NM(597), t7866, SITE(4796)); t7866; });
return o_12415;
}
}
if (truthy(({ const Value t7870 = ({ const Value t7867 = field5_12428; !truthy(t7867) ? t7867 : get(W9_12420, NM(599), SITE(4797)); }); !truthy(t7870) ? t7870 : Value(({ Value t7869 = ({ const Value t7868[] = {Value(53.0)}; call(r4_12417, undefined, t7868, uint32_t(1)); }); less(t7869, get(W9_12420, NM(599), SITE(4798)), 0); })); }))) {
{
(void)({ const double t7871 = 6.0; set(o_12415, NM(297), Value(t7871), SITE(4799)); t7871; });
(void)({ const Value t7872 = G.PALM_1206; set(o_12415, NM(597), t7872, SITE(4800)); t7872; });
return o_12415;
}
}
if (({ Value t7873 = get(W9_12420, NM(600), SITE(4801)); !equal(t7873, ({ 0.0; undefined; })); })) {
{
(void)({ const double t7879 = (({ Value t7878 = ({ const Value t7877[] = {Value(54.0)}; call(r4_12417, undefined, t7877, uint32_t(1)); }); less(t7878, get(W9_12420, NM(600), SITE(4803)), 0); }) ? (({ Value t7876 = ({ const Value t7874[] = {Value(55.0)}; call(r4_12417, undefined, t7874, uint32_t(1)); }); less(t7876, ({ const Value t7875 = get(W9_12420, NM(440), SITE(4802)); !t7875.none() ? t7875 : Value(0.7); }), 0); }) ? 1.0 : 2.0) : 0.0); set(o_12415, NM(297), Value(t7879), SITE(4804)); t7879; });
if (truthy(get(o_12415, NM(297), SITE(4805)))) {
(void)({ const Value t7880 = f525(bright3_12419, 56.0, r4_12417); set(o_12415, NM(597), t7880, SITE(4806)); t7880; });
}
}
} else {
if ((equal(get(o_12415, NM(297), SITE(4807)), Value(6.0)) || equal(get(o_12415, NM(297), SITE(4808)), Value(8.0)))) {
{
(void)({ const double t7881 = 1.0; set(o_12415, NM(297), Value(t7881), SITE(4809)); t7881; });
(void)({ const Value t7882 = f525(bright3_12419, 56.0, r4_12417); set(o_12415, NM(597), t7882, SITE(4810)); t7882; });
}
}
}
return o_12415;
}
// r4 41724
Value f537(double n3_12535, Value o_12504) { Globals& G = *now_; 
return ({ const Value t8201[] = {get(o_12504, NM(516), SITE(5018)), Value(n3_12535)}; call(G.hash_268, undefined, t8201, uint32_t(2)); });
}
// r 45473
Value w586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12908 = c.fn->held_()[0];  Value n3_12940 = c[0]; 
return ({ const Value t9265[] = {get(o_12908, NM(516), SITE(5657)), n3_12940}; call(G.hash_268, undefined, t9265, uint32_t(2)); });
}
// function 47848
Value w651(const Call& c) { (void)c;   Box* a2_13403 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13406 = c[0]; 
return Value((({ Value t10142 = add(a2_13403->v, Value(900.0)); less(t10142, element(t_13406, 0.0), 1); }) && ({ double t10143 = (num(a2_13403->v) - 900.0); less(Value(t10143), element(t_13406, 1.0), 0); })));
}
// dab 50073
Value f853(Value c2_14352, Value x_14353, Value y_14354, double rx_14355, Value ry_14356, Value paint4_14357, double a2_14358) { Globals& G = *now_; 
(void)({ const Value t11342 = ({ const Value t11340[] = {({ const Value t11341[] = {Value(a2_14358), Value(5.0)}; call(G.each_1586, undefined, t11341, uint32_t(2)); })}; call(paint4_14357, undefined, t11340, uint32_t(1)); }); set(c2_14352, NM(27), t11342, SITE(7150)); t11342; });
{ double e_14359 = 0.0;
for (; (e_14359 < 5.0); (e_14359 = (e_14359 + 1.0))) {
{
double k_14360 = (0.5 + (0.22 * e_14359));
(void)({ const Value t11344 = c2_14352; invoke(t11344, NM(119), SITE(7151), nullptr, uint32_t(0)); });
(void)({ const Value t11345 = c2_14352; ({ const Value t11346[] = {x_14353, y_14354, Value((rx_14355 * k_14360)), Value((num(ry_14356) * k_14360)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t11345, NM(324), SITE(7152), t11346, uint32_t(7)); }); });
(void)({ const Value t11347 = c2_14352; invoke(t11347, NM(204), SITE(7153), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 57477
Value w957(const Call& c) { (void)c;     Value q2_15395 = c[0]; 
return element(q2_15395, 2.0);
}
// case 58033
Value w1008(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value o_15494 = c.fn->held_()[3]; const Value area6_15491 = c.fn->held_()[4]; const Value line10_15489 = c.fn->held_()[5]; const Value c2_15485 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
(void)({ double t14182 = (num(x_15496) - 0.2); double t14183 = (num(y_15497) - 0.42); f983(Value(t14182), Value(t14183), 0.42, 0.34, ({ const Value t14180[] = {({ const Value t14181 = get(o_15494, NM(792), SITE(9232)); truthy(t14181) ? t14181 : TX(824); })}; call(tint4_15488, undefined, t14180, uint32_t(1)); }), undefined, area6_15491); });
(void)f984(listed({listed({Value((num(x_15496) - 0.06)), Value((num(y_15497) - 0.08))}), listed({x_15496, y_15497}), listed({add(x_15496, Value(0.06)), Value((num(y_15497) - 0.08))})}), 0.02, undefined, line10_15489, c2_15485, w_15486);
return undefined;
}
// cuffs 58171
Value w1045(const Call& c) { (void)c;   const Value disc2_15492 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3];   
(void)({ const Value t14323[] = {add(x_15496, Value(0.05)), y_15497, Value(0.04), ({ const Value t14324[] = {TX(855)}; call(tint4_15488, undefined, t14324, uint32_t(1)); })}; call(disc2_15492, undefined, t14323, uint32_t(4)); });
return undefined;
}
// ring 60267
Value w1136(const Call& c) { (void)c;   const bool fine2_16129 = truthy(c.fn->held_()[0]); const Value al_16126 = c.fn->held_()[1]; const double edge8_16130 = num(c.fn->held_()[2]); Box* c2_16116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_16120 = c.fn->held_()[4]; const double lw_16127 = num(c.fn->held_()[5]);   
if (!fine2_16129) {
return undefined;
}
(void)({ Value t16850 = c2_16116->v; ({ const double t16849 = (num(al_16126) * edge8_16130); set(t16850, NM(30), Value(t16849), SITE(10698)); t16849; }); });
(void)({ Value t16853 = c2_16116->v; ({ const Value t16852 = ({ const Value t16851 = get(o_16120, NM(49), SITE(10699)); truthy(t16851) ? t16851 : TX(1020); }); set(t16853, NM(289), t16852, SITE(10700)); t16852; }); });
(void)({ const double t16854 = (lw_16127 * 2.0); set(c2_16116->v, NM(290), Value(t16854), SITE(10701)); t16854; });
(void)({ const Value t16855 = c2_16116->v; invoke(t16855, NM(291), SITE(10702), nullptr, uint32_t(0)); });
(void)({ const Value t16856 = al_16126; set(c2_16116->v, NM(30), t16856, SITE(10703)); t16856; });
return undefined;
}
// function 60702
Value w1155(const Call& c) { (void)c;   Box* c2_16250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_16262 = c.fn->held_()[1]; Box* A3_16274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K2_16255 = c.fn->held_()[3]; const Value f3_16299 = c.fn->held_()[4];  Value g_16300 = c[0]; 
Value k_16301 = c2_16250->v;
(void)(A3_16274->v = (equal(g_16300, c2_16250->v) ? al_16262 : Value(1.0)));
(void)(c2_16250->v = g_16300);
(void)({ const Value t17474 = K2_16255; ({ const Value t17475[] = {g_16300}; invoke(t17474, NM(220), SITE(11028), t17475, uint32_t(1)); }); });
(void)call(f3_16299, undefined, nullptr, uint32_t(0));
(void)(c2_16250->v = k_16301);
(void)({ const Value t17476 = K2_16255; ({ const Value t17477[] = {k_16301}; invoke(t17476, NM(220), SITE(11029), t17477, uint32_t(1)); }); });
return undefined;
}
// function 62643
Value w1227(const Call& c) { (void)c;   const Value c2_16824 = c.fn->held_()[0];  const Value t19061 = listOf(c[0]); Value x_16850 = element(t19061, 0.0); Value y_16851 = element(t19061, 1.0); Value e_16852 = c[1]; 
return ({ const Value t19062 = c2_16824; const Value t19063 = element(t19062, (truthy(e_16852) ? TX(257) : TX(258))); ({ const Value t19064[] = {x_16850, y_16851}; call(t19063, t19062, t19064, uint32_t(2)); }); });
}
// H7 62839
Value f1252(Value X_17020, Value level2_17009, Value world_17011) { 
return ({ const Value t19289 = level2_17009; !t19289.none() ? t19289 : ({ const Value t19287 = world_17011; ({ const Value t19288[] = {X_17020}; invoke(t19287, NM(42), SITE(12243), t19288, uint32_t(1)); }); }); });
}
// shopCard 62898
Value f1264(Value K2_17061, Value i_17062, double shop2_17063, Value level2_17064, Value hush2_17065) { Globals& G = *now_; 
const Value t19377 = K2_17061; needObject(t19377); Value css12_17066 = get(t19377, NM(479), SITE(12291)); Value mixc18_17067 = get(t19377, NM(480), SITE(12292)); Value L5_17068 = get(t19377, NM(207), SITE(12293)); Value line10_17069 = get(t19377, NM(49), SITE(12294)); Value c2_17070 = get(t19377, NM(186), SITE(12295)); Value world_17071 = get(t19377, NM(515), SITE(12296)); Value ink2_17072 = ({ const Value t19378[] = {({ const Value t19379[] = {line10_17069, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17067, undefined, t19379, uint32_t(3)); }), Value(0.9)}; call(css12_17066, undefined, t19378, uint32_t(2)); }); Value box11_17073 = f1251(K2_17061, i_17062, ink2_17072, level2_17064); Value look7_17074 = ({ const Value t19380 = get(get(world_17071, NM(104), SITE(12297)), NM(756), SITE(12298)); truthy(t19380) ? t19380 : Value(object()); }); Value own9_17075 = ({ const Value t19385 = ({ const Value t19384 = ({ Value t19382 = G.LOOK4_2117; element(t19382, ({ const Value t19381[] = {get(get(world_17071, NM(104), SITE(12299)), NM(80), SITE(12300)), i_17062}; call(G.kindOf2_1242, undefined, t19381, uint32_t(2)); })); }); truthy(t19384) ? t19384 : ({ Value t19383 = G.LOOK4_2117; element(t19383, get(i_17062, NM(256), SITE(12301))); }); }); truthy(t19385) ? t19385 : get(G.LOOK4_2117, NM(756), SITE(12302)); }); Value T6_17076 = ({ const Value t19386[] = {K2_17061, i_17062, look7_17074, ink2_17072}; call(G.tint_2102, undefined, t19386, uint32_t(4)); });
(void)({ const Value t19387 = Value(function(w1265, "", 1, {world_17071, i_17062, K2_17061, T6_17076, box11_17073, hush2_17065}, 2)); set(T6_17076, NM(647), t19387, SITE(12303)); t19387; });
(void)({ const bool t19388 = !equal(level2_17064, ({ 0.0; undefined; })); set(T6_17076, NM(656), Value(t19388), SITE(12304)); t19388; });
(void)({ const Value t19389 = c2_17070; invoke(t19389, NM(35), SITE(12305), nullptr, uint32_t(0)); });
if (truthy(shop2_17063)) {
(void)({ const Value t19394 = ({ const Value t19393 = ({ const Value t19392 = ({ Value t19391 = G.KINDS5_2094; element(t19391, ({ const Value t19390[] = {get(get(world_17071, NM(104), SITE(12306)), NM(80), SITE(12307)), i_17062}; call(G.kindOf2_1242, undefined, t19390, uint32_t(2)); })); }); truthy(t19392) ? t19392 : get(look7_17074, NM(606), SITE(12308)); }); truthy(t19393) ? t19393 : get(own9_17075, NM(606), SITE(12309)); }); ({ const Value t19395[] = {K2_17061, i_17062, ({ const Value t19396[] = {get(G.AT2_2099, NM(606), SITE(12310))}; call(box11_17073, undefined, t19396, uint32_t(1)); }), T6_17076}; call(t19394, undefined, t19395, uint32_t(4)); }); });
} else {
(void)({ const Value t19398 = ({ const Value t19397 = get(look7_17074, NM(718), SITE(12311)); truthy(t19397) ? t19397 : G.price_7510; }); ({ const Value t19399[] = {K2_17061, i_17062, ({ const Value t19400[] = {Value(26.3)}; call(box11_17073, undefined, t19400, uint32_t(1)); }), T6_17076, Value((-58.0))}; call(t19398, undefined, t19399, uint32_t(5)); }); });
}
(void)({ const Value t19401 = c2_17070; invoke(t19401, NM(40), SITE(12312), nullptr, uint32_t(0)); });
return undefined;
}
// dark5 63738
Value f1324(Value q2_17358, Value mixc18_17338, Value L5_17339) { 
return ({ const Value t20066[] = {q2_17358, get(L5_17339, NM(104), SITE(12778)), Value((0.5 * (1.0 - num(get(L5_17339, NM(502), SITE(12779))))))}; call(mixc18_17338, undefined, t20066, uint32_t(3)); });
}
// function 65024
static Sleeper g1496(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17788 = c[0]; 
Value c2_17789 = listed({({ const Value t22379 = S44_17788; ({ const Value t22380[] = {TX(1387), Value((num(get(S44_17788, NM(7), SITE(14229))) - 0.4)), get(S44_17788, NM(522), SITE(14230))}; invoke(t22379, NM(411), SITE(14231), t22380, uint32_t(3)); }); }), ({ const Value t22381 = S44_17788; ({ const Value t22382[] = {TX(1387), add(get(S44_17788, NM(7), SITE(14232)), Value(0.5)), get(S44_17788, NM(522), SITE(14233)), made(SHAPE(280), {TX(866)})}; invoke(t22381, NM(411), SITE(14234), t22382, uint32_t(4)); }); }), ({ const Value t22383 = S44_17788; ({ const Value t22384[] = {TX(1502), get(S44_17788, NM(7), SITE(14235)), add(get(S44_17788, NM(522), SITE(14236)), Value(0.1)), made(SHAPE(280), {({ const Value t22385 = S44_17788; ({ const Value t22386[] = {TX(1287), TX(1285), TX(1286)}; invoke(t22385, NM(1137), SITE(14237), t22386, uint32_t(3)); }); })})}; invoke(t22383, NM(411), SITE(14238), t22384, uint32_t(4)); }); })}); Value a2_17790 = ({ const Value t22387 = S44_17788; ({ const Value t22388[] = {TX(1345), TX(13)}; invoke(t22387, NM(1138), SITE(14239), t22388, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22389 = a2_17790; ({ const Value t22390[] = {Value((num(get(S44_17788, NM(7), SITE(14240))) - 1.0)), get(S44_17788, NM(522), SITE(14241))}; invoke(t22389, NM(1136), SITE(14242), t22390, uint32_t(2)); }); })});
(void)({ const double t22391 = 1.0; set(a2_17790, NM(370), Value(t22391), SITE(14243)); t22391; });
(void)({ const Value t22392 = TX(1323); set(a2_17790, NM(698), t22392, SITE(14244)); t22392; });
Value st6_17791 = ({ const Value t22393 = S44_17788; ({ const Value t22394[] = {TX(1500), Value((num(get(S44_17788, NM(7), SITE(14245))) - 1.0)), add(get(S44_17788, NM(522), SITE(14246)), Value(0.02)), made(SHAPE(280), {TX(517)})}; invoke(t22393, NM(411), SITE(14247), t22394, uint32_t(4)); }); });
{ double i_17792 = 0.0;
for (; (i_17792 < 3.0); (i_17792 = (i_17792 + 1.0))) {
{
Value b_17793 = ({ const Value t22396 = S44_17788; ({ const Value t22397[] = {TX(1134), TX(9)}; invoke(t22396, NM(1138), SITE(14248), t22397, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22398 = S44_17788; ({ const Value t22399[] = {({ const Value t22400 = b_17793; ({ const Value t22401[] = {add(get(S44_17788, NM(7), SITE(14249)), Value(1.2)), get(S44_17788, NM(522), SITE(14250))}; invoke(t22400, NM(1136), SITE(14251), t22401, uint32_t(2)); }); }), ({ const Value t22402 = a2_17790; ({ const Value t22403[] = {({ const Value t22404 = S44_17788; ({ const Value t22405[] = {TX(1323), TX(1467), TX(1468)}; invoke(t22404, NM(1137), SITE(14252), t22405, uint32_t(3)); }); }), Value(7.0)}; invoke(t22402, NM(1140), SITE(14253), t22403, uint32_t(2)); }); })}; invoke(t22398, NM(292), SITE(14254), t22399, uint32_t(2)); }); })});
(void)({ const double t22406 = (-1.0); set(b_17793, NM(370), Value(t22406), SITE(14255)); t22406; });
(void)(co_await Each{({ const Value t22407 = b_17793; ({ const Value t22408[] = {TX(928), Value(1.5)}; invoke(t22407, NM(1140), SITE(14256), t22408, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22409 = b_17793; ({ const Value t22410[] = {TX(117), Value(1.5)}; invoke(t22409, NM(1140), SITE(14257), t22410, uint32_t(2)); }); })});
(void)({ const Value t22411 = S44_17788; ({ const Value t22412[] = {TX(1408), Value((-24.0)), b_17793}; invoke(t22411, NM(1122), SITE(14258), t22412, uint32_t(3)); }); });
(void)({ const Value t22413 = TX(1289); set(b_17793, NM(84), t22413, SITE(14259)); t22413; });
(void)({ const Value t22414 = TX(1503); set(b_17793, NM(792), t22414, SITE(14260)); t22414; });
(void)(co_await Each{({ const Value t22415 = b_17793; ({ const Value t22416[] = {TX(1125), ({ const Value t22417 = S44_17788; ({ const Value t22418[] = {Value(4.0), Value(8.0)}; invoke(t22417, NM(126), SITE(14261), t22418, uint32_t(2)); }); })}; invoke(t22415, NM(1140), SITE(14262), t22416, uint32_t(2)); }); })});
(void)({ const Value t22419 = S44_17788; ({ const Value t22420[] = {({ const Value t22421 = b_17793; ({ const Value t22422[] = {Value(1.0)}; invoke(t22421, NM(143), SITE(14263), t22422, uint32_t(1)); }); })}; invoke(t22419, NM(453), SITE(14264), t22420, uint32_t(1)); }); });
}
} }
(void)({ const double t22423 = 0.0; set(a2_17790, NM(698), Value(t22423), SITE(14265)); t22423; });
(void)(co_await Each{({ const Value t22424 = a2_17790; ({ const Value t22425[] = {TX(1181), Value(3.0)}; invoke(t22424, NM(1140), SITE(14266), t22425, uint32_t(2)); }); })});
(void)({ const Value t22426 = c2_17789; ({ const Value t22427[] = {Value(function(w1497, "", 1, {}, 2))}; invoke(t22426, NM(21), SITE(14267), t22427, uint32_t(1)); }); });
(void)({ const bool t22428 = true; set(st6_17791, NM(1144), Value(t22428), SITE(14268)); t22428; });
(void)(co_await Each{({ const Value t22429 = a2_17790; ({ const Value t22430[] = {Value((-1.0))}; invoke(t22429, NM(143), SITE(14269), t22430, uint32_t(1)); }); })});
co_return undefined;
}
Value w1496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65189
Value w1522(const Call& c) { (void)c;   const Value S44_17841 = c.fn->held_()[0]; const Value p_17846 = c.fn->held_()[1]; const Value d_17847 = c.fn->held_()[2];  Value a2_17848 = c[0]; Value i_17849 = c[1]; 
return ({ const Value t22776 = Value(function(w1523, "", 0, {S44_17841, i_17849, a2_17848, p_17846, d_17847}, 0)); call(t22776, undefined, nullptr, uint32_t(0)); });
}
// function 66790
static Sleeper g1710(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18282 = c[0]; 
Value a2_18283 = ({ const Value t26059 = S44_18282; ({ const Value t26060[] = {({ const Value t26061 = S44_18282; ({ const Value t26062[] = {TX(1122), TX(1371), TX(1138)}; invoke(t26061, NM(1137), SITE(16688), t26062, uint32_t(3)); }); }), ({ const Value t26063 = S44_18282; ({ const Value t26064[] = {TX(13), TX(9)}; invoke(t26063, NM(1137), SITE(16689), t26064, uint32_t(2)); }); })}; invoke(t26059, NM(1138), SITE(16690), t26060, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26065 = a2_18283; ({ const Value t26066[] = {Value((num(get(G.WC_2129, NM(1083), SITE(16691))) - 0.5)), get(G.Z_2173, NM(568), SITE(16692)), made(SHAPE(282), {Value(true)})}; invoke(t26065, NM(1136), SITE(16693), t26066, uint32_t(3)); }); })});
{ double i_18285 = 0.0;
for (; (i_18285 < 3.0); (i_18285 = (i_18285 + 1.0))) {
{
(void)({ const double t26068 = 1.0; set(a2_18283, NM(370), Value(t26068), SITE(16694)); t26068; });
(void)({ const Value t26069 = S44_18282; ({ const Value t26070[] = {TX(1665), Value((-22.0)), a2_18283}; invoke(t26069, NM(1122), SITE(16695), t26070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26071 = a2_18283; ({ const Value t26072[] = {TX(1604), Value(0.9)}; invoke(t26071, NM(1140), SITE(16696), t26072, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26073 = a2_18283; ({ const Value t26074[] = {TX(1157), ({ const Value t26075 = S44_18282; ({ const Value t26076[] = {Value(2.0), Value(4.0)}; invoke(t26075, NM(126), SITE(16697), t26076, uint32_t(2)); }); })}; invoke(t26073, NM(1140), SITE(16698), t26074, uint32_t(2)); }); })});
}
} }
(void)({ const Value t26077 = a2_18283; ({ const Value t26078[] = {TX(1509), Value((-20.0))}; invoke(t26077, NM(1182), SITE(16699), t26078, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26079 = a2_18283; ({ const Value t26080[] = {TX(1382), Value(2.4)}; invoke(t26079, NM(1140), SITE(16700), t26080, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26081 = a2_18283; ({ const Value t26082[] = {Value(16.5), get(G.Z_2173, NM(158), SITE(16701)), made(SHAPE(282), {Value(true)})}; invoke(t26081, NM(1136), SITE(16702), t26082, uint32_t(3)); }); })});
(void)({ const Value t26083 = S44_18282; ({ const Value t26084[] = {TX(1660), Value((-27.0)), a2_18283}; invoke(t26083, NM(1122), SITE(16703), t26084, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26085 = a2_18283; ({ const Value t26086[] = {TX(1661), Value(8.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26085, NM(1140), SITE(16704), t26086, uint32_t(3)); }); })});
Value o_18284 = ({ const Value t26087 = S44_18282; ({ const Value t26088[] = {TX(1121), get(G.WC_2129, NM(1083), SITE(16705)), get(G.Z_2173, NM(568), SITE(16706))}; invoke(t26087, NM(691), SITE(16707), t26088, uint32_t(3)); }); });
(void)({ const double t26089 = 1.0; set(o_18284, NM(370), Value(t26089), SITE(16708)); t26089; });
(void)({ const Value t26090 = S44_18282; ({ const Value t26091[] = {TX(1583), Value((-24.0)), o_18284}; invoke(t26090, NM(1122), SITE(16709), t26091, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26092 = o_18284; ({ const Value t26093[] = {TX(1212), Value(2.0)}; invoke(t26092, NM(1140), SITE(16710), t26093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26094 = o_18284; ({ const Value t26095[] = {TX(1240), Value(2.4)}; invoke(t26094, NM(1140), SITE(16711), t26095, uint32_t(2)); }); })});
(void)({ const Value t26096 = S44_18282; ({ const Value t26097[] = {({ const Value t26098 = o_18284; ({ const Value t26099[] = {Value((-1.0))}; invoke(t26098, NM(143), SITE(16712), t26099, uint32_t(1)); }); })}; invoke(t26096, NM(453), SITE(16713), t26097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26100 = a2_18283; ({ const Value t26101[] = {TX(1385), Value(2.0)}; invoke(t26100, NM(1140), SITE(16714), t26101, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26102 = a2_18283; ({ const Value t26103[] = {Value(1.0)}; invoke(t26102, NM(143), SITE(16715), t26103, uint32_t(1)); }); })});
co_return undefined;
}
Value w1710(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1710(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67161
Value w1753(const Call& c) { (void)c;   const Value S44_18405 = c.fn->held_()[0];  Value __18409 = c[0]; Value i_18410 = c[1]; 
Value a2_18411 = ({ const Value t26936 = S44_18405; ({ const Value t26937[] = {({ const Value t26938 = S44_18405; ({ const Value t26939[] = {TX(53), TX(1121), TX(1345), TX(1122)}; invoke(t26938, NM(1137), SITE(17265), t26939, uint32_t(4)); }); }), TX(13)}; invoke(t26936, NM(1138), SITE(17266), t26937, uint32_t(2)); }); });
(void)({ const Value t26940 = a2_18411; const Value t26942 = get(t26940, NM(7), SITE(17267)); const double t26943 = (num(t26942) - (num(i_18410) * 0.8)); set(t26940, NM(7), Value(t26943), SITE(17268)); t26943; });
(void)({ const Value t26944 = TX(1686); set(a2_18411, NM(588), t26944, SITE(17269)); t26944; });
(void)({ const double t26946 = ({ double t26945 = (num(get(S44_18405, NM(7), SITE(17270))) - 1.8); (t26945 + (num(i_18410) * 0.85)); }); set(a2_18411, NM(428), Value(t26946), SITE(17271)); t26946; });
return a2_18411;
}
// function 67473
Value w1786(const Call& c) { (void)c;     Value q2_18524 = c[0]; 
return Value(!truthy(get(q2_18524, NM(1082), SITE(17666))));
}
// function 69465
Value w1903(const Call& c) { (void)c;   const Value S44_18868 = c.fn->held_()[0];  Value a2_18870 = c[0]; Value i_18871 = c[1]; 
return ({ const Value t29692 = a2_18870; ({ const Value t29693[] = {Value(({ double t29694 = (num(get(S44_18868, NM(7), SITE(19051))) - 2.0); (t29694 + (num(i_18871) * 1.3)); })), get(S44_18868, NM(522), SITE(19052))}; invoke(t29692, NM(1136), SITE(19053), t29693, uint32_t(2)); }); });
}
// anvil 73323
Value w1982(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19542 = c[0]; Value W9_19543 = c[1]; Value seed2_19544 = c[2]; Value ph_19545 = c[3]; Value p_19546 = c[4]; const Value t31182 = c[5]; needObject(t31182); Value cx_19547 = get(t31182, NM(7), SITE(20240)); Value wa_19548 = get(t31182, NM(1244), SITE(20241)); Value k_19549 = get(t31182, NM(152), SITE(20242)); Value foot8_19550 = get(t31182, NM(191), SITE(20243)); Value far8_19551 = get(t31182, NM(214), SITE(20244)); Value wet7_19552 = get(t31182, NM(542), SITE(20245)); Value core2_19553 = get(t31182, NM(300), SITE(20246)); 
Value r4_19554 = ({ const Value t31183[] = {seed2_19544, Value(32.0)}; call(G.dice3_2292, undefined, t31183, uint32_t(2)); }); Value young2_19555 = ({ const Value t31187 = ({ Value t31185; t31185 = ({ const Value t31186 = p_19546; if (t31186.none()) goto L31184; get(t31186, NM(1060), SITE(20247)); }); L31184: t31185; }); !t31187.none() ? t31187 : Value(1.0); }); Value age2_19556 = (less(young2_19555, Value(1.0), 0) ? Value(0.0) : ({ const Value t31191 = ({ Value t31189; t31189 = ({ const Value t31190 = p_19546; if (t31190.none()) goto L31188; get(t31190, NM(1245), SITE(20248)); }); L31188: t31189; }); !t31191.none() ? t31191 : Value(1.0); })); Value s1_19557 = ({ const Value t31192[] = {seed2_19544, Value(21.0)}; call(G.hash_268, undefined, t31192, uint32_t(2)); }); Value s2_19558 = ({ const Value t31193[] = {seed2_19544, Value(22.0)}; call(G.hash_268, undefined, t31193, uint32_t(2)); }); Value ice_19559 = ({ const Value t31194[] = {age2_19556, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31194, uint32_t(3)); }); Value gone2_19560 = ({ const Value t31195[] = {age2_19556, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31195, uint32_t(3)); }); double al__19561 = ({ double t31197 = (num(cx_19547) - (num(W9_19543) * 0.05)); Jmin(t31197, (num(W9_19543) * num(({ const Value t31196[] = {Value(0.4), Value(0.54)}; call(r4_19554, undefined, t31196, uint32_t(2)); })))); }); double ar__19562 = ({ double t31199 = ((num(W9_19543) * 0.94) - num(cx_19547)); Jmin(t31199, (num(wa_19548) * num(({ const Value t31198[] = {Value(1.5), Value(2.1)}; call(r4_19554, undefined, t31198, uint32_t(2)); })))); }); double al_19563 = (truthy(far8_19551) ? ({ double t31200 = (num(cx_19547) - (num(W9_19543) * 0.03)); Jmin(t31200, num(element(far8_19551, 0.0))); }) : al__19561); double ar_19564 = (truthy(far8_19551) ? ({ double t31201 = ((num(W9_19543) * 0.97) - num(cx_19547)); Jmin(t31201, num(element(far8_19551, 1.0))); }) : ar__19562); Value top0_19565 = ({ const Value t31202[] = {Value(0.885), Value(0.915)}; call(r4_19554, undefined, t31202, uint32_t(2)); }); double dome3_19566 = ({ Value t31204 = ({ const Value t31203[] = {Value(0.018), Value(0.05)}; call(r4_19554, undefined, t31203, uint32_t(2)); }); (num(t31204) * (1.0 - num(gone2_19560))); }); Value droop_19567 = ({ const Value t31205[] = {Value(0.02), Value(0.06)}; call(r4_19554, undefined, t31205, uint32_t(2)); }); Value thin4_19568 = ({ const Value t31206[] = {Value(0.03), Value(0.05)}; call(r4_19554, undefined, t31206, uint32_t(2)); }); double rain2_19569 = ({ double t31215 = ({ double t31213 = ({ Value t31212 = ({ const Value t31210 = ({ Value t31208; t31208 = ({ const Value t31209 = p_19546; if (t31209.none()) goto L31207; get(t31209, NM(542), SITE(20249)); }); L31207: t31208; }); !t31210.none() ? t31210 : Value(1.0); }); (num(t31212) * num(({ const Value t31211 = wet7_19552; !t31211.none() ? t31211 : Value(1.0); }))); }); (t31213 * (1.0 - (0.5 * num(gone2_19560)))); }); (t31215 * num(({ const Value t31214[] = {young2_19555, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31214, uint32_t(3)); }))); }); double rx__19570 = (num(cx_19547) - (num(wa_19548) * num(({ const Value t31216[] = {Value(0.1), Value(0.5)}; call(r4_19554, undefined, t31216, uint32_t(2)); })))); double rw__19571 = (num(wa_19548) * num(({ const Value t31217[] = {Value(0.6), Value(0.95)}; call(r4_19554, undefined, t31217, uint32_t(2)); }))); double rx_19572 = (truthy(core2_19553) ? (num(cx_19547) - (num(wa_19548) * num(element(core2_19553, 0.0)))) : rx__19570); double rw_19573 = (truthy(core2_19553) ? (num(wa_19548) * num(element(core2_19553, 1.0))) : rw__19571);
return Value(function(w1983, "", 3, {body3_19542, cx_19547, Value(ar_19564), Value(al_19563), ice_19559, s1_19557, s2_19558, k_19549, gone2_19560, ph_19545, wa_19548, top0_19565, Value(dome3_19566), thin4_19568, droop_19567, foot8_19550, Value(rain2_19569), Value(rx_19572), Value(rw_19573)}, 2));
}
// function 79280
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20699 = c.fn->held_()[0];  Value X_20726 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33661[] = {sd_20699, Value(1011.0), Value((num(X_20726) / 5.0))}; call(G.noise_269, undefined, t33661, uint32_t(3)); })))));
}
// strip6 83891
Value f2373(double k2_23206, double rough_23207, Value l_23163, Value T7_23162, bool tip2_23152, double hide_23161, Box* from__23160, Value b_23142, Value n3_23137, Box* c2_22158) { Globals& G = *now_; 
Value R6_23208 = Value(array()); Value S44_23209 = Value(array());
{ double q2_23210 = 1.0;
for (; ({ double t38950 = q2_23210; (t38950 < (num(lengthOf(l_23163, SITE(24769))) - 1.0)); }); (q2_23210 = (q2_23210 + 1.0))) {
{
double w__23211 = (num(element(T7_23162, (q2_23210 - 1.0))) * 8.0); Value p_23212 = element(l_23163, q2_23210); double tx_23213 = ({ Value t38951 = element(element(l_23163, (q2_23210 + 1.0)), 0.0); (num(t38951) - num(element(element(l_23163, (q2_23210 - 1.0)), 0.0))); }); double ty_23214 = ({ Value t38952 = element(element(l_23163, (q2_23210 + 1.0)), 1.0); (num(t38952) - num(element(element(l_23163, (q2_23210 - 1.0)), 1.0))); }); double w2_23215 = ({ double t38955 = (num(element(p_23212, 2.0)) * k2_23206); (t38955 * num((tip2_23152 ? ({ const Value t38953[] = {Value((w__23211 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38953, uint32_t(3)); }) : Value((1.0 - (hide_23161 * (1.0 - num(({ const Value t38954[] = {Value(((w__23211 / 8.0) - num(from__23160->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38954, uint32_t(3)); }))))))))); }); double h5_23216 = (w2_23215 * 0.38); double u_23217 = ({ const double t38956 = Jhypot((w2_23215 * ty_23214), (h5_23216 * tx_23213)); truthy(t38956) ? t38956 : 1.0; }); double nx2_23218 = (((w2_23215 * w2_23215) * ty_23214) / u_23217); double ny_23219 = ((((-h5_23216) * h5_23216) * tx_23213) / u_23217); double r12_23220 = (1.0 + (rough_23207 * num(({ const Value t38957[] = {Value(double(i32(num(get(b_23142, NM(103), SITE(24770)))) | i32(0.0))), Value(1748.0), Value(((num(n3_23137) * 8.0) + w__23211))}; call(G.noise_269, undefined, t38957, uint32_t(3)); })))); double r22_23221 = (1.0 + (rough_23207 * num(({ const Value t38958[] = {Value(double(i32(num(get(b_23142, NM(103), SITE(24771)))) | i32(0.0))), Value(1749.0), Value(((num(n3_23137) * 8.0) + w__23211))}; call(G.noise_269, undefined, t38958, uint32_t(3)); }))));
(void)({ const Value t38959 = R6_23208; ({ const Value t38960[] = {listed({Value((num(element(p_23212, 0.0)) - (nx2_23218 * r12_23220))), Value((num(element(p_23212, 1.0)) - (ny_23219 * r12_23220)))})}; invoke(t38959, NM(2), SITE(24772), t38960, uint32_t(1)); }); });
(void)({ const Value t38961 = S44_23209; ({ const Value t38962[] = {listed({add(element(p_23212, 0.0), Value((nx2_23218 * r22_23221))), add(element(p_23212, 1.0), Value((ny_23219 * r22_23221)))})}; invoke(t38961, NM(2), SITE(24773), t38962, uint32_t(1)); }); });
}
} }
(void)({ const Value t38963 = c2_22158->v; invoke(t38963, NM(119), SITE(24774), nullptr, uint32_t(0)); });
(void)({ const Value t38964 = R6_23208; ({ const Value t38965[] = {Value(function(w2374, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; invoke(t38964, NM(21), SITE(24775), t38965, uint32_t(1)); }); });
for (Walk t38966(({ const Value t38967 = S44_23209; invoke(t38967, NM(59), SITE(24776), nullptr, uint32_t(0)); })); t38966.next();) { Value p_23224 = t38966.now();
(void)({ const Value t38968 = c2_22158->v; ({ const Value t38969[] = {element(p_23224, 0.0), element(p_23224, 1.0)}; invoke(t38968, NM(276), SITE(24777), t38969, uint32_t(2)); }); });
}
(void)({ const Value t38970 = c2_22158->v; invoke(t38970, NM(277), SITE(24778), nullptr, uint32_t(0)); });
return undefined;
}
// all6 84360
Value f2411(double most2_23496, Box* c2_22158, Value l_23492, Value draw5_23493) { 
(void)({ const Value t39731 = c2_22158->v; invoke(t39731, NM(119), SITE(25263), nullptr, uint32_t(0)); });
{ double i_23497 = 0.0;
for (; ({ double t39733 = i_23497; less(Value(t39733), lengthOf(l_23492, SITE(25264)), 0); }); (void)(i_23497 = (i_23497 + 5.0))) {
if (less(element(l_23492, (i_23497 + 3.0)), Value(most2_23496), 2)) {
(void)({ const Value t39734[] = {Value(i_23497)}; call(draw5_23493, undefined, t39734, uint32_t(1)); });
}
} }
return undefined;
}
// put7 84387
Value f2417(Value pick7_23527, Value col_23528, double al_23529, double from4_23530, Box* c2_22158, Value l_23499, Value name_23500, Box* WX_22217, Value line_2_23509, Value move__23508) { Globals& G = *now_; if (missing(from4_23530)) from4_23530 = 0.0; 
if ((al_23529 < 0.02)) {
return undefined;
}
bool any2_23531 = false;
(void)({ const Value t39799 = c2_22158->v; invoke(t39799, NM(119), SITE(25302), nullptr, uint32_t(0)); });
{ double i_23532 = 0.0;
for (; ({ double t39801 = i_23532; less(Value(t39801), lengthOf(l_23499, SITE(25303)), 0); }); (void)(i_23532 = (i_23532 + 5.0))) {
{
Value T7_23533 = element(l_23499, (i_23532 + 3.0));
if (less(T7_23533, Value((28.0 + from4_23530)), 0)) {
continue;
}
Value w2_23534 = ({ const Value t39802[] = {name_23500, element(l_23499, i_23532)}; call(G.workOf_284, undefined, t39802, uint32_t(2)); });
if (!truthy(w2_23534)) {
return undefined;
}
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39803 = WX_22217->v; ({ const Value t39804[] = {element(l_23499, (i_23532 + 1.0)), element(l_23499, (i_23532 + 4.0)), name_23500}; invoke(t39803, NM(683), SITE(25304), t39804, uint32_t(3)); }); }));
}
if (equal(get(c2_22158->v, NM(537), SITE(25305)), Value(true))) {
{
Value q2_23535 = ({ const Value t39805[] = {w2_23534, T7_23533}; call(pick7_23527, undefined, t39805, uint32_t(2)); });
if (truthy(lengthOf(q2_23535, SITE(25306)))) {
{
(void)(any2_23531 = true);
(void)({ const Value t39806 = c2_22158->v; ({ const Value t39807[] = {({ const Value t39808[] = {q2_23535}; call(G.massOf_283, undefined, t39808, uint32_t(1)); }), element(l_23499, (i_23532 + 1.0)), element(l_23499, (i_23532 + 2.0)), T7_23533, Value(1.0), G.BEND_2692}; invoke(t39806, NM(1463), SITE(25307), t39807, uint32_t(6)); }); });
}
}
continue;
}
}
for (Walk t39809(({ const Value t39810[] = {w2_23534, T7_23533}; call(pick7_23527, undefined, t39810, uint32_t(2)); })); t39809.next();) { Value q2_23536 = t39809.now();
{
Value X_23537 = element(l_23499, (i_23532 + 1.0)); Value Y2_23538 = element(l_23499, (i_23532 + 2.0));
(void)(any2_23531 = true);
{ double e_23539 = 0.0;
for (; ({ double t39812 = e_23539; less(Value(t39812), lengthOf(q2_23536, SITE(25308)), 0); }); (e_23539 = (e_23539 + 1.0))) {
{
Value y_23540 = element(element(q2_23536, e_23539), 1.0); Value x_23541 = add(X_23537, Value((num(({ Value t39813 = element(element(q2_23536, e_23539), 0.0); add(t39813, Value(((num(G.BEND_2692) * num(y_23540)) * num(y_23540)))); })) * num(T7_23533))));
if (truthy(e_23539)) { (void)({ const Value t39814 = line_2_23509; ({ const Value t39815[] = {c2_22158->v, x_23541, Value((num(Y2_23538) - (num(y_23540) * num(T7_23533))))}; invoke(t39814, NM(467), SITE(25309), t39815, uint32_t(3)); }); });
 } else { (void)({ const Value t39816 = move__23508; ({ const Value t39817[] = {c2_22158->v, x_23541, Value((num(Y2_23538) - (num(y_23540) * num(T7_23533))))}; invoke(t39816, NM(467), SITE(25310), t39817, uint32_t(3)); }); });
 }
}
} }
(void)(any2_23531 = true);
}
}
}
} }
if (any2_23531) {
{
(void)({ Value t39821 = c2_22158->v; ({ const Value t39820 = ({ const Value t39818[] = {col_23528, ({ const Value t39819[] = {Value(al_23529)}; call(G.clamp4_264, undefined, t39819, uint32_t(1)); })}; call(G.css2_2576, undefined, t39818, uint32_t(2)); }); set(t39821, NM(27), t39820, SITE(25311)); t39820; }); });
(void)({ const Value t39822[] = {Value(function(w2418, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22158), 0)}, 2))}; call(G.plain2_1077, undefined, t39822, uint32_t(1)); });
}
}
return undefined;
}
// stones 85716
Value f2494(Value g_24113, Value zf_24114, Box* X0_22294, Box* X1_22295, Box* f3_22179, Box* dz_22171, Box* smear_22260, Box* PX_22194, Box* PY_22195, Value world_22160, Box* c2_22158, Box* along4_22390, Box* L5_22216, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188) { Globals& G = *now_; 
double a2_24115 = ({ Value t41536 = get(g_24113, NM(60), SITE(26317)); Jmax(num(t41536), (num(X0_22294->v) - 6.0)); }); double b_24116 = ({ Value t41537 = get(g_24113, NM(129), SITE(26318)); Jmin(num(t41537), num(add(X1_22295->v, Value(6.0)))); });
if ((b_24116 <= a2_24115)) {
return undefined;
}
double m3_24117 = (num(f3_22179->v) / num(add(({ const Value t41538[] = {Value(((a2_24115 + b_24116) / 2.0))}; call(zf_24114, undefined, t41538, uint32_t(1)); }), dz_22171->v))); double fade2_24118 = (1.0 - (0.7 * num(({ const Value t41539[] = {Value(((num(smear_22260->v) * m3_24117) / 16.0))}; call(G.clamp4_264, undefined, t41539, uint32_t(1)); })))); bool wall6_24119 = equal(get(g_24113, NM(83), SITE(26319)), Value(1.0));
(void)({ const Value t41540 = c2_22158->v; invoke(t41540, NM(119), SITE(26320), nullptr, uint32_t(0)); });
if (wall6_24119) {
{
Value XS_24124 = f2476(Value(a2_24115), Value(b_24116), Value(3.0));
(void)({ const Value t41541 = XS_24124; ({ const Value t41542[] = {Value(function(w2497, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), zf_24114, Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), g_24113, Value(m3_24117)}, 2))}; invoke(t41541, NM(21), SITE(26321), t41542, uint32_t(1)); }); });
{ double i_24129 = (num(lengthOf(XS_24124, SITE(26322))) - 1.0);
for (; (i_24129 >= 0.0); (i_24129 = (i_24129 - 1.0))) {
(void)({ const Value t41544 = c2_22158->v; ({ Arr* t41545 = array(1); spread(t41545, f2495(element(XS_24124, i_24129), PX_22194, zf_24114, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); const Value t41545r = invoke(t41544, NM(276), SITE(26323), t41545->a, uint32_t(t41545->n)); keep(t41545); t41545r; }); });
} }
(void)({ const Value t41546 = c2_22158->v; invoke(t41546, NM(277), SITE(26324), nullptr, uint32_t(0)); });
}
} else {
{ double X_24130 = (std::ceil(((a2_24115 + 0.9) / 5.0)) * 5.0);
for (; (X_24130 < (b_24116 - 0.9)); (void)(X_24130 = (X_24130 + 5.0))) {
{
const Value t41548 = listOf(f2495(Value(X_24130), PX_22194, zf_24114, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); Value x_24131 = element(t41548, 0.0); Value y_24132 = element(t41548, 1.0); double W9_24133 = ((1.7 * m3_24117) + ((num(smear_22260->v) * m3_24117) * 0.5));
(void)({ const Value t41549 = c2_22158->v; ({ const Value t41550[] = {x_24131, Value((num(y_24132) - (0.55 * m3_24117))), Value(W9_24133), Value(((0.55 * m3_24117) + 1.0))}; invoke(t41549, NM(120), SITE(26325), t41550, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41555 = c2_22158->v; ({ const Value t41554 = ({ const Value t41551[] = {({ const Value t41552 = L5_22216->v; ({ const Value t41553[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41552, NM(193), SITE(26326), t41553, uint32_t(1)); }); })}; call(G.css2_2576, undefined, t41551, uint32_t(1)); }); set(t41555, NM(27), t41554, SITE(26327)); t41554; }); });
(void)({ const Value t41556 = c2_22158->v; invoke(t41556, NM(204), SITE(26328), nullptr, uint32_t(0)); });
(void)({ Value t41562 = c2_22158->v; ({ const Value t41561 = ({ const Value t41557[] = {({ const Value t41558[] = {({ const Value t41559 = L5_22216->v; ({ const Value t41560[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41559, NM(193), SITE(26329), t41560, uint32_t(1)); }); }), G.BLACK8_2656, Value(0.42)}; call(G.mixc3_2577, undefined, t41558, uint32_t(3)); }), Value(0.6)}; call(G.css2_2576, undefined, t41557, uint32_t(2)); }); set(t41562, NM(289), t41561, SITE(26330)); t41561; }); });
(void)({ const double t41563 = 0.9; set(c2_22158->v, NM(290), Value(t41563), SITE(26331)); t41563; });
(void)({ const Value t41564 = c2_22158->v; invoke(t41564, NM(291), SITE(26332), nullptr, uint32_t(0)); });
if ((wall6_24119 && (fade2_24118 > 0.35))) {
{
(void)({ const Value t41565 = c2_22158->v; invoke(t41565, NM(119), SITE(26333), nullptr, uint32_t(0)); });
{ double X_24134 = (std::ceil((a2_24115 / 1.1)) * 1.1);
for (; (X_24134 < b_24116); (void)(X_24134 = (X_24134 + 1.1))) {
{
double j_24135 = Jround((X_24134 / 1.1)); const Value t41567 = listOf(f2495(Value(X_24134), PX_22194, zf_24114, PY_22195, world_22160, carX_22189, s2_22181, f3_22179, dz_22171, yh_22191, H0_22188)); Value x_24136 = element(t41567, 0.0); Value y_24137 = element(t41567, 1.0); double h5_24138 = (f2496(Value(X_24134), g_24113, m3_24117) / 0.78); double u_24139 = (truthy(double(i32(j_24135) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41568 = c2_22158->v; ({ const Value t41569[] = {x_24136, Value((num(y_24137) - (u_24139 * h5_24138)))}; invoke(t41568, NM(326), SITE(26334), t41569, uint32_t(2)); }); });
(void)({ const Value t41570 = c2_22158->v; ({ const Value t41571[] = {x_24136, Value((num(y_24137) - (Jmin(0.78, (u_24139 + 0.38)) * h5_24138)))}; invoke(t41570, NM(276), SITE(26335), t41571, uint32_t(2)); }); });
}
} }
(void)({ const Value t41572 = f2476(Value(a2_24115), Value(b_24116), Value(3.0)); ({ const Value t41573[] = {Value(function(w2498, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22158), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), zf_24114, Value(reinterpret_cast<uint64_t>(PY_22195), 0), world_22160, Value(reinterpret_cast<uint64_t>(carX_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), g_24113, Value(m3_24117)}, 2))}; invoke(t41572, NM(21), SITE(26336), t41573, uint32_t(1)); }); });
(void)({ Value t41578 = c2_22158->v; ({ const Value t41577 = ({ const Value t41574[] = {({ const Value t41575 = L5_22216->v; ({ const Value t41576[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41575, NM(193), SITE(26337), t41576, uint32_t(1)); }); }), Value((0.8 * fade2_24118))}; call(G.css2_2576, undefined, t41574, uint32_t(2)); }); set(t41578, NM(289), t41577, SITE(26338)); t41577; }); });
(void)({ const double t41579 = 0.7; set(c2_22158->v, NM(290), Value(t41579), SITE(26339)); t41579; });
(void)({ const Value t41580 = c2_22158->v; invoke(t41580, NM(291), SITE(26340), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// z 85775
double f2503(Value X_24164, Value world_22160) { 
return (num(f2634(X_24164, world_22160)) - 0.02);
}
// keep4 82319
Value f2624(Value key7_24853, Value x_24854, Value y_24855, Value m3_24856, Value b_24857, Value paint4_24858, Value mk_24859, Value STILL2_22268, Box* c2_22158, Value still_2_22269, Value box11_22159, Value st6_22161, Box* keep4_22270, Box* big4_22263, Box* turn8_22175, Box* sunX_22200, Box* view10_22196, Box* along4_22390, Box* inTunnel_22276, Box* right2_22193, Value world_22160, Box* land2_22176, Box* s2_22181, Box* v_22168, Box* vel_22167, Box* f3_22179, Box* k_22178, Box* dz_22171, Box* PX_22194, Box* PY_22195, Box* H0_22188, Box* yh_22191, Box* bot_22192, Box* X0_22294, Box* X1_22295, Box* L5_22216, Box* line10_22255, Box* pale2_22254, Box* white2_22210, Box* here3_22186, Box* here__22214, Box* time_22173, Box* sky3_22197, Box* lamps4_22229, Box* lampK_22226, Box* glare2_22233, Box* thick_22235, Box* win3_22238, Box* hour_22234, Box* dew_22262, Box* doy_22205, Box* sunEl_22198, Box* bare6_22207, Box* autumn2_22206, Box* snow2_22208, Box* ra_22211, Box* rb_22212, Box* rt_22213, Box* RG_22172, Box* now4_22241, Box* own9_22166, Box* len3_22177, Box* water5_22275, Box* seaNow_22284, Box* FARS2_22289, Box* motor_22290, Box* tone3_22259, Box* across4_22342, Box* airy2_22257, Box* frost_22249, Box* dry6_22250, Box* ground8_22252, Box* rock3_22253, Box* smear_22260, Box* ride6_22429, Box* veh_22431, Box* folk4_22383, Box* lives_22379, Box* herd_22387, Box* animal_22385, Box* stroll2_22384, Box* looks_22382, Box* dust2_22388, Box* blinkOn_22389, Box* headlamp_22433, Box* near14_22310, Box* clearOf_22317, Box* kit__22266) { 

return (truthy(STILL2_22268) ? ({ const Value t43327 = STILL2_22268; ({ const Value t43328[] = {c2_22158->v, key7_24853, x_24854, y_24855, m3_24856, b_24857, still_2_22269, Value(function(w2626, "", 1, {st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0), paint4_24858, mk_24859}, 2)), Value(function(w2627, "", 1, {mk_24859, st6_22161, Value(reinterpret_cast<uint64_t>(keep4_22270), 0), Value(reinterpret_cast<uint64_t>(big4_22263), 0), Value(reinterpret_cast<uint64_t>(turn8_22175), 0), Value(reinterpret_cast<uint64_t>(sunX_22200), 0), Value(reinterpret_cast<uint64_t>(view10_22196), 0), Value(reinterpret_cast<uint64_t>(along4_22390), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22158), 0), box11_22159, Value(reinterpret_cast<uint64_t>(right2_22193), 0), world_22160, Value(reinterpret_cast<uint64_t>(land2_22176), 0), Value(reinterpret_cast<uint64_t>(s2_22181), 0), Value(reinterpret_cast<uint64_t>(v_22168), 0), Value(reinterpret_cast<uint64_t>(vel_22167), 0), Value(reinterpret_cast<uint64_t>(f3_22179), 0), Value(reinterpret_cast<uint64_t>(k_22178), 0), Value(reinterpret_cast<uint64_t>(dz_22171), 0), Value(reinterpret_cast<uint64_t>(PX_22194), 0), Value(reinterpret_cast<uint64_t>(PY_22195), 0), Value(reinterpret_cast<uint64_t>(H0_22188), 0), Value(reinterpret_cast<uint64_t>(yh_22191), 0), Value(reinterpret_cast<uint64_t>(bot_22192), 0), Value(reinterpret_cast<uint64_t>(X0_22294), 0), Value(reinterpret_cast<uint64_t>(X1_22295), 0), Value(reinterpret_cast<uint64_t>(L5_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22255), 0), Value(reinterpret_cast<uint64_t>(pale2_22254), 0), Value(reinterpret_cast<uint64_t>(white2_22210), 0), Value(reinterpret_cast<uint64_t>(here3_22186), 0), Value(reinterpret_cast<uint64_t>(here__22214), 0), Value(reinterpret_cast<uint64_t>(time_22173), 0), Value(reinterpret_cast<uint64_t>(sky3_22197), 0), Value(reinterpret_cast<uint64_t>(lamps4_22229), 0), Value(reinterpret_cast<uint64_t>(lampK_22226), 0), Value(reinterpret_cast<uint64_t>(glare2_22233), 0), Value(reinterpret_cast<uint64_t>(thick_22235), 0), Value(reinterpret_cast<uint64_t>(win3_22238), 0), Value(reinterpret_cast<uint64_t>(hour_22234), 0), Value(reinterpret_cast<uint64_t>(dew_22262), 0), Value(reinterpret_cast<uint64_t>(doy_22205), 0), Value(reinterpret_cast<uint64_t>(sunEl_22198), 0), Value(reinterpret_cast<uint64_t>(bare6_22207), 0), Value(reinterpret_cast<uint64_t>(autumn2_22206), 0), Value(reinterpret_cast<uint64_t>(snow2_22208), 0), Value(reinterpret_cast<uint64_t>(ra_22211), 0), Value(reinterpret_cast<uint64_t>(rb_22212), 0), Value(reinterpret_cast<uint64_t>(rt_22213), 0), Value(reinterpret_cast<uint64_t>(RG_22172), 0), Value(reinterpret_cast<uint64_t>(now4_22241), 0), Value(reinterpret_cast<uint64_t>(own9_22166), 0), Value(reinterpret_cast<uint64_t>(len3_22177), 0), Value(reinterpret_cast<uint64_t>(water5_22275), 0), Value(reinterpret_cast<uint64_t>(seaNow_22284), 0), Value(reinterpret_cast<uint64_t>(FARS2_22289), 0), Value(reinterpret_cast<uint64_t>(motor_22290), 0), Value(reinterpret_cast<uint64_t>(tone3_22259), 0), Value(reinterpret_cast<uint64_t>(across4_22342), 0), Value(reinterpret_cast<uint64_t>(airy2_22257), 0), Value(reinterpret_cast<uint64_t>(frost_22249), 0), Value(reinterpret_cast<uint64_t>(dry6_22250), 0), Value(reinterpret_cast<uint64_t>(ground8_22252), 0), Value(reinterpret_cast<uint64_t>(rock3_22253), 0), Value(reinterpret_cast<uint64_t>(smear_22260), 0), Value(reinterpret_cast<uint64_t>(ride6_22429), 0), Value(reinterpret_cast<uint64_t>(veh_22431), 0), Value(reinterpret_cast<uint64_t>(folk4_22383), 0), Value(reinterpret_cast<uint64_t>(lives_22379), 0), Value(reinterpret_cast<uint64_t>(herd_22387), 0), Value(reinterpret_cast<uint64_t>(animal_22385), 0), Value(reinterpret_cast<uint64_t>(stroll2_22384), 0), Value(reinterpret_cast<uint64_t>(looks_22382), 0), Value(reinterpret_cast<uint64_t>(dust2_22388), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22389), 0), Value(reinterpret_cast<uint64_t>(headlamp_22433), 0), Value(reinterpret_cast<uint64_t>(near14_22310), 0), Value(reinterpret_cast<uint64_t>(clearOf_22317), 0), Value(reinterpret_cast<uint64_t>(kit__22266), 0)}, 2)), Value(((num(y_24855) - num(get(box11_22159, NM(8), SITE(27369)))) / num(m3_24856)))}; invoke(t43327, NM(451), SITE(27370), t43328, uint32_t(10)); }); }) : f2625(f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266), paint4_24858, mk_24859));
}
Value w2624(const Call& c) { (void)c; const Value STILL2_22268 = c.fn->held_()[0]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still_2_22269 = c.fn->held_()[2]; const Value box11_22159 = c.fn->held_()[3]; const Value st6_22161 = c.fn->held_()[4]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_22160 = c.fn->held_()[13]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2624(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL2_22268, c2_22158, still_2_22269, box11_22159, st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266)); }
// coastOf 82353
Value f2630(double X_24885, Box* s2_22181, Box* coasts_22273) { 
if (less(Value(X_24885), s2_22181->v, 1)) {
{
{ Value i_24886 = lengthOf(get(coasts_22273->v, NM(117), SITE(27376)), SITE(27377));
for (; truthy(({ const double t43354 = num(i_24886); i_24886 = Value((t43354 - 1.0)); t43354; })); ) {
if (less(({ Value t43355 = get(coasts_22273->v, NM(117), SITE(27378)); element(t43355, i_24886); }), Value(X_24885), 0)) {
return (less(({ Value t43357 = get(coasts_22273->v, NM(117), SITE(27380)); element(t43357, i_24886); }), s2_22181->v, 1) ? ({ Value t43356 = get(coasts_22273->v, NM(117), SITE(27379)); element(t43356, i_24886); }) : null);
}
} }
}
} else {
for (Walk t43358(get(coasts_22273->v, NM(117), SITE(27381))); t43358.next();) { Value q2_24887 = t43358.now();
if (less(q2_24887, Value(X_24885), 1)) {
return (less(q2_24887, s2_22181->v, 0) ? q2_24887 : null);
}
}
}
return null;
}
// function 82820
Value w2640(const Call& c) { (void)c;   const Value X_24957 = c.fn->held_()[0];  Value i_24963 = c[0]; 
return Value((((equal(get(i_24963, NM(83), SITE(27476)), TX(486)) && !truthy(get(i_24963, NM(459), SITE(27477)))) && less(X_24957, get(i_24963, NM(103), SITE(27478)), 1)) && less(X_24957, get(i_24963, NM(101), SITE(27479)), 0)));
}
// tone 86437
Value w2706(const Call& c) { Globals& G = *now_; (void)c;   const double kin5_22440 = num(c.fn->held_()[0]); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double myLamp_22441 = num(c.fn->held_()[3]); const Value tones_22439 = c.fn->held_()[4]; Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st6_22161 = c.fn->held_()[7]; Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q2_25249 = c[0]; 
return ({ const Value t43733 = tones_22439; const Value t43734 = q2_25249; Value t43732 = element(t43733, t43734); if (!truthy(t43732)) { t43732 = ({ const Value t43735[] = {f2638(({ const Value t43736[] = {({ const Value t43737[] = {({ const Value t43738[] = {Value(kin5_22440), f2611(Value(0.0), ({ const Value t43739 = L5_22216->v; ({ const Value t43740[] = {({ const Value t43741[] = {q2_25249}; call(G.hex5_2575, undefined, t43741, uint32_t(1)); })}; invoke(t43739, NM(193), SITE(27617), t43740, uint32_t(1)); }); }), ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), ({ const Value t43742[] = {q2_25249}; call(G.hex5_2575, undefined, t43742, uint32_t(1)); })}; call(G.den_351, undefined, t43738, uint32_t(3)); }), G.BLACK8_2656, Value(0.06)}; call(G.mixc3_2577, undefined, t43737, uint32_t(3)); }), ({ const Value t43743[] = {q2_25249}; call(G.hex5_2575, undefined, t43743, uint32_t(1)); }), Value(((0.34 * num(get(L5_22216->v, NM(65), SITE(27618)))) * (1.0 - kin5_22440)))}; call(G.mixc3_2577, undefined, t43736, uint32_t(3)); }), q2_25249, myLamp_22441)}; call(G.hexOf2_2638, undefined, t43735, uint32_t(1)); }); put(t43733, t43734, t43732); } t43732; });
}
// function 86976
Value w2735(const Call& c) { (void)c;   const Value q2_25428 = c.fn->held_()[0]; const Value st6_25340 = c.fn->held_()[1]; const double past_25379 = num(c.fn->held_()[2]); const double own9_25378 = num(c.fn->held_()[3]); const double per_25367 = num(c.fn->held_()[4]);  Value o_25429 = c[0]; 
return Value((((equal(o_25429, q2_25428) || !truthy(get(get(o_25429, NM(174), SITE(27996)), NM(220), SITE(27997)))) || (({ Value t44141 = get(st6_25340, NM(103), SITE(27998)); (num(t44141) - num(get(o_25429, NM(103), SITE(27999)))); }) > past_25379)) || !(({ Value t44142 = get(o_25429, NM(103), SITE(28000)); less(t44142, get(q2_25428, NM(103), SITE(28001)), 0); }) ? f2731(o_25429, q2_25428, own9_25378, past_25379, per_25367) : f2731(q2_25428, o_25429, own9_25378, past_25379, per_25367))));
}
// r4 88704
Value f2772(Value n3_25628, Value sd_25594, Box* g_25605, Box* e_25616) { Globals& G = *now_; 
return ({ const Value t44571[] = {sd_25594, add(Value(1745.0), n3_25628), ({ double t44572 = (num(g_25605->v) * 9.0); add(Value(t44572), e_25616->v); })}; call(G.hash_268, undefined, t44571, uint32_t(3)); });
}
Value w2772(const Call& c) { (void)c; const Value sd_25594 = c.fn->held_()[0]; Box* g_25605 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_25616 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2772(c[0], sd_25594, g_25605, e_25616)); }
// over9 90411
Value f2799(Value K2_25820, Value n3_25821, Value z_25822, Value i0_25823, Value N8_25824, Value x02_25825, Value dx_25826, Value SP_25827, Value Y_25828) { Globals& G = *now_; 
Value A3_25829 = ({ Value t44952 = get(K2_25820, NM(619), SITE(28514)); element(t44952, get(K2_25820, NM(620), SITE(28515))); }); Value B14_25830 = ({ Value t44953 = get(K2_25820, NM(619), SITE(28516)); element(t44953, get(K2_25820, NM(622), SITE(28517))); }); const Value t44954 = K2_25820; needObject(t44954); Value c2_25831 = get(t44954, NM(186), SITE(28518)); Value css12_25832 = get(t44954, NM(479), SITE(28519)); Value mixc18_25833 = get(t44954, NM(480), SITE(28520)); Value L5_25834 = get(t44954, NM(207), SITE(28521));
Value steep3_25835 = (less(z_25822, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t44958 = less(z_25822, Value(90.0), 1); !t44958 ? Value(t44958) : ({ const Value t44957 = get(A3_25829, NM(1501), SITE(28525)); truthy(t44957) ? t44957 : get(B14_25830, NM(1501), SITE(28526)); }); })) ? ({ const Value t44955 = get(K2_25820, NM(515), SITE(28522)); ({ const Value t44956[] = {get(K2_25820, NM(103), SITE(28523)), Value(function(w2800, "", 1, {}, 2))}; invoke(t44955, NM(267), SITE(28524), t44956, uint32_t(2)); }); }) : Value(0.0)));
if (truthy(({ const bool t44960 = (less(z_25822, Value(800.0), 1) && less(z_25822, Value(20000.0), 0)); !t44960 ? Value(t44960) : ({ const Value t44959 = get(A3_25829, NM(1641), SITE(28527)); truthy(t44959) ? t44959 : get(B14_25830, NM(1641), SITE(28528)); }); }))) {
{
Value was_25840 = get(c2_25831, NM(30), SITE(28529)); double al_25841 = (num(steep3_25835) * (1.0 - num(({ const Value t44961 = get(K2_25820, NM(515), SITE(28530)); ({ const Value t44962[] = {get(K2_25820, NM(103), SITE(28531)), Value(function(w2802, "", 1, {}, 2))}; invoke(t44961, NM(267), SITE(28532), t44962, uint32_t(2)); }); }))));
if ((al_25841 > 0.02)) {
{
(void)({ const double t44963 = (num(was_25840) * al_25841); set(c2_25831, NM(30), Value(t44963), SITE(28533)); t44963; });
(void)f2795(K2_25820, n3_25821, z_25822, i0_25823, N8_25824, x02_25825, SP_25827, Y_25828);
(void)({ const Value t44964 = was_25840; set(c2_25831, NM(30), t44964, SITE(28534)); t44964; });
}
}
}
} else {
if (less(z_25822, Value(800.0), 1)) {
(void)f2801(Value(function(w2803, "", 0, {K2_25820, n3_25821, z_25822, i0_25823, N8_25824, x02_25825, SP_25827, Y_25828}, 2)), steep3_25835, c2_25831);
}
}
if (truthy(({ const Value t44966 = element(G.ROW4_2877, z_25822); !truthy(t44966) ? t44966 : ({ const Value t44965 = get(A3_25829, NM(1640), SITE(28535)); truthy(t44965) ? t44965 : get(B14_25830, NM(1640), SITE(28536)); }); }))) {
(void)f2792(K2_25820, n3_25821, z_25822, i0_25823, N8_25824, x02_25825, dx_25826, SP_25827, Y_25828);
}
if (truthy(({ const bool t44968 = equal(z_25822, Value(1800.0)); !t44968 ? Value(t44968) : ({ const Value t44967 = get(A3_25829, NM(565), SITE(28537)); truthy(t44967) ? t44967 : get(B14_25830, NM(565), SITE(28538)); }); }))) {
{
(void)({ const Value t44969 = c2_25831; invoke(t44969, NM(119), SITE(28539), nullptr, uint32_t(0)); });
bool any2_25843 = false;
double G23_25844 = 9000.0; Value sd_25845 = get(get(K2_25820, NM(515), SITE(28540)), NM(516), SITE(28541));
{ double i_25846 = (std::floor(((num(i0_25823) * num(dx_25826)) / G23_25844)) - 1.0);
for (; ({ double t44971 = i_25846; (t44971 <= std::ceil(((num(add(i0_25823, N8_25824)) * num(dx_25826)) / G23_25844))); }); (i_25846 = (i_25846 + 1.0))) {
{
double X_25847 = ((i_25846 + 0.5) * G23_25844);
if ((less(({ const Value t44972[] = {sd_25845, Value(1801.0), Value(i_25846)}; call(G.hash_268, undefined, t44972, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t44973 = get(K2_25820, NM(515), SITE(28542)); ({ const Value t44974[] = {Value(X_25847), Value(function(w2804, "", 1, {}, 2))}; invoke(t44973, NM(267), SITE(28543), t44974, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_25848 = (2600.0 + (1800.0 * num(({ const Value t44975[] = {sd_25845, Value(1802.0), Value(i_25846)}; call(G.hash_268, undefined, t44975, uint32_t(3)); })))); Value xa_25849 = ({ const Value t44976 = K2_25820; ({ const Value t44977[] = {Value((X_25847 - (w_25848 / 2.0))), z_25822}; invoke(t44976, NM(523), SITE(28544), t44977, uint32_t(2)); }); }); Value xb_25850 = ({ const Value t44978 = K2_25820; ({ const Value t44979[] = {Value((X_25847 + (w_25848 / 2.0))), z_25822}; invoke(t44978, NM(523), SITE(28545), t44979, uint32_t(2)); }); });
if ((less(xb_25850, get(get(K2_25820, NM(488), SITE(28546)), NM(7), SITE(28547)), 0) || less(xa_25849, get(K2_25820, NM(526), SITE(28548)), 1))) {
continue;
}

{ double e_25854 = 0.0;
for (; (e_25854 <= 16.0); (e_25854 = (e_25854 + 1.0))) {
{
Value x_25855 = ({ const Value t44981[] = {xa_25849, xb_25850, Value((e_25854 / 16.0))}; call(G.mix3_265, undefined, t44981, uint32_t(3)); });
(void)({ const Value t44982 = c2_25831; const Value t44983 = element(t44982, (truthy(e_25854) ? TX(257) : TX(258))); ({ const Value t44984[] = {x_25855, Value((({ Value t44985 = f2805(x_25855, Y_25828, x02_25825, SP_25827, N8_25824); Jmax(num(t44985), num(add(get(K2_25820, NM(867), SITE(28549)), Value(1.0)))); }) + 1.2))}; call(t44983, t44982, t44984, uint32_t(2)); }); });
}
} }
(void)({ const Value t44986 = c2_25831; ({ const Value t44987[] = {Value((num(xb_25850) - 14.0)), add(get(K2_25820, NM(867), SITE(28550)), Value(9.0))}; invoke(t44986, NM(276), SITE(28551), t44987, uint32_t(2)); }); });
(void)({ const Value t44988 = c2_25831; ({ const Value t44989[] = {add(xa_25849, Value(22.0)), add(get(K2_25820, NM(867), SITE(28552)), Value(9.0))}; invoke(t44988, NM(276), SITE(28553), t44989, uint32_t(2)); }); });
(void)({ const Value t44990 = c2_25831; invoke(t44990, NM(277), SITE(28554), nullptr, uint32_t(0)); });
(void)(any2_25843 = true);
}
} }
if (any2_25843) {
{
(void)({ const Value t44996 = ({ const Value t44991[] = {({ const Value t44992[] = {get(L5_25834, NM(104), SITE(28555)), ({ const Value t44993 = L5_25834; ({ const Value t44994[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t44993, NM(193), SITE(28556), t44994, uint32_t(1)); }); }), Value(({ double t44995 = (0.3 + (0.12 * num(get(L5_25834, NM(548), SITE(28557))))); (t44995 + (0.62 * num(get(L5_25834, NM(502), SITE(28558))))); }))}; call(mixc18_25833, undefined, t44992, uint32_t(3)); }), Value(0.82)}; call(css12_25832, undefined, t44991, uint32_t(2)); }); set(c2_25831, NM(27), t44996, SITE(28559)); t44996; });
(void)({ const Value t44997 = c2_25831; invoke(t44997, NM(204), SITE(28560), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t44999 = equal(z_25822, Value(260.0)); !t44999 ? Value(t44999) : ({ const Value t44998 = get(A3_25829, NM(342), SITE(28561)); truthy(t44998) ? t44998 : get(B14_25830, NM(342), SITE(28562)); }); }))) {
{
double m3_25856 = ({ Value t45000 = get(K2_25820, NM(116), SITE(28563)); (num(t45000) / num(add(z_25822, get(K2_25820, NM(517), SITE(28564))))); });
(void)({ const Value t45001 = c2_25831; invoke(t45001, NM(119), SITE(28565), nullptr, uint32_t(0)); });
Box* pen__25858 = box(Value(false));

(void)f2808((-0.6), pen__25858, N8_25824, i0_25823, dx_25826, c2_25831, x02_25825, SP_25827, Y_25828, m3_25856, K2_25820);
(void)({ const Value t45007 = ({ const Value t45002[] = {({ const Value t45003 = K2_25820; ({ const Value t45004[] = {z_25822, ({ const Value t45005 = L5_25834; ({ const Value t45006[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t45005, NM(193), SITE(28566), t45006, uint32_t(1)); }); })}; invoke(t45003, NM(372), SITE(28567), t45004, uint32_t(2)); }); }), Value(0.9)}; call(css12_25832, undefined, t45002, uint32_t(2)); }); set(c2_25831, NM(289), t45007, SITE(28568)); t45007; });
(void)({ const double t45008 = Jmax(1.6, (1.7 * m3_25856)); set(c2_25831, NM(290), Value(t45008), SITE(28569)); t45008; });
(void)({ const Value t45009 = c2_25831; invoke(t45009, NM(291), SITE(28570), nullptr, uint32_t(0)); });
(void)({ const Value t45010 = c2_25831; invoke(t45010, NM(119), SITE(28571), nullptr, uint32_t(0)); });
(void)f2808(0.45, pen__25858, N8_25824, i0_25823, dx_25826, c2_25831, x02_25825, SP_25827, Y_25828, m3_25856, K2_25820);
(void)({ const Value t45013 = ({ const Value t45011[] = {({ const Value t45012[] = {get(K2_25820, NM(49), SITE(28572)), get(L5_25834, NM(506), SITE(28573)), Value(0.3)}; call(mixc18_25833, undefined, t45012, uint32_t(3)); }), Value(0.7)}; call(css12_25832, undefined, t45011, uint32_t(2)); }); set(c2_25831, NM(289), t45013, SITE(28574)); t45013; });
(void)({ const double t45014 = 0.8; set(c2_25831, NM(290), Value(t45014), SITE(28575)); t45014; });
(void)({ const Value t45015 = c2_25831; invoke(t45015, NM(291), SITE(28576), nullptr, uint32_t(0)); });
(void)({ const Value t45016 = c2_25831; invoke(t45016, NM(119), SITE(28577), nullptr, uint32_t(0)); });
{ double i_25864 = std::floor(((num(i0_25823) * num(dx_25826)) / 48.0));
for (; ({ double t45018 = i_25864; (t45018 < ((num(add(i0_25823, N8_25824)) * num(dx_25826)) / 48.0)); }); (i_25864 = (i_25864 + 1.0))) {
{
double X_25865 = (i_25864 * 48.0);
if (!f2806(X_25865, K2_25820)) {
continue;
}
Value x_25866 = ({ const Value t45019 = K2_25820; ({ const Value t45020[] = {Value(X_25865), z_25822}; invoke(t45019, NM(523), SITE(28578), t45020, uint32_t(2)); }); }); Value y_25867 = element(Y_25828, ({ const Value t45021[] = {Value(Jround(((num(x_25866) - num(x02_25825)) / num(SP_25827)))), Value(0.0), Value((num(N8_25824) - 1.0))}; call(G.clamp4_264, undefined, t45021, uint32_t(3)); }));
(void)({ const Value t45022 = c2_25831; ({ const Value t45023[] = {x_25866, y_25867}; invoke(t45022, NM(326), SITE(28579), t45023, uint32_t(2)); }); });
(void)({ const Value t45024 = c2_25831; ({ const Value t45025[] = {x_25866, Value((num(y_25867) - (6.4 * m3_25856)))}; invoke(t45024, NM(276), SITE(28580), t45025, uint32_t(2)); }); });
(void)({ const Value t45026 = c2_25831; ({ const Value t45027[] = {Value((num(x_25866) - (1.2 * m3_25856))), Value((num(y_25867) - (5.9 * m3_25856)))}; invoke(t45026, NM(326), SITE(28581), t45027, uint32_t(2)); }); });
(void)({ const Value t45028 = c2_25831; ({ const Value t45029[] = {add(x_25866, Value((1.2 * m3_25856))), Value((num(y_25867) - (5.9 * m3_25856)))}; invoke(t45028, NM(276), SITE(28582), t45029, uint32_t(2)); }); });
}
} }
(void)({ const Value t45032 = ({ const Value t45030[] = {({ const Value t45031[] = {get(K2_25820, NM(49), SITE(28583)), get(L5_25834, NM(506), SITE(28584)), Value(0.35)}; call(mixc18_25833, undefined, t45031, uint32_t(3)); }), Value(0.55)}; call(css12_25832, undefined, t45030, uint32_t(2)); }); set(c2_25831, NM(289), t45032, SITE(28585)); t45032; });
(void)({ const double t45033 = 0.8; set(c2_25831, NM(290), Value(t45033), SITE(28586)); t45033; });
(void)({ const Value t45034 = c2_25831; invoke(t45034, NM(291), SITE(28587), nullptr, uint32_t(0)); });
}
}
if (((less(z_25822, Value(900.0), 0) && less(z_25822, Value(90.0), 1)) && less(get(L5_25834, NM(502), SITE(28588)), Value(0.05), 1))) {
(void)f2801(Value(function(w2809, "", 0, {K2_25820, n3_25821, z_25822, i0_25823, N8_25824, x02_25825, dx_25826, SP_25827, Y_25828}, 2)), steep3_25835, c2_25831);
}
if (truthy(({ const Value t45041 = ({ const Value t45040 = ({ const Value t45038 = ({ const Value t45037 = ({ const Value t45036 = ({ const bool t45035 = equal(z_25822, Value(68.0)); !t45035 ? Value(t45035) : get(A3_25829, NM(719), SITE(28589)); }); !truthy(t45036) ? t45036 : Value(!truthy(get(A3_25829, NM(462), SITE(28590)))); }); !truthy(t45037) ? t45037 : Value(!truthy(get(A3_25829, NM(674), SITE(28591)))); }); !truthy(t45038) ? t45038 : Value(!truthy(get(A3_25829, NM(676), SITE(28592)))); }); !truthy(t45040) ? t45040 : Value(!truthy(get(({ Value t45039 = get(K2_25820, NM(619), SITE(28593)); element(t45039, get(K2_25820, NM(622), SITE(28594))); }), NM(676), SITE(28595)))); }); !truthy(t45041) ? t45041 : Value(!truthy(get(K2_25820, NM(366), SITE(28596)))); }))) {
(void)f2815(K2_25820, Y_25828, i0_25823, N8_25824, x02_25825, dx_25826, SP_25827);
}
return undefined;
}
Value w2799(const Call& c) { (void)c;  return Value(f2799(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 92133
Value w2872(const Call& c) { (void)c;   Box* e_26357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_26365 = c[0]; 
return Value((num(v_26365) * (1.0 - (0.05 * num(e_26357->v)))));
}
// function 98881
Value w3012(const Call& c) { (void)c;   const double x_27289 = num(c.fn->held_()[0]); const double w_27291 = num(c.fn->held_()[1]); const double y_27290 = num(c.fn->held_()[2]); const double h4_27292 = num(c.fn->held_()[3]);  Value a2_27298 = c[0]; 
return listed({listed({Value((x_27289 + (num(a2_27298) * w_27291))), Value((y_27290 + (h4_27292 * 0.1)))}), listed({Value((x_27289 + ((num(a2_27298) * w_27291) * 1.15))), Value((y_27290 + (h4_27292 * (0.7 - ((num(a2_27298) * num(a2_27298)) * 0.5)))))})});
}
// function 100238
Value w3061(const Call& c) { (void)c;   const double out10_27642 = num(c.fn->held_()[0]); const Value K2_27629 = c.fn->held_()[1];  Value f3_27656 = c[0]; 
if ((out10_27642 < 0.02)) {
return undefined;
}
const Value t48886 = K2_27629; needObject(t48886); Value c2_27657 = get(t48886, NM(186), SITE(30877)); Value a2_27658 = get(c2_27657, NM(30), SITE(30878));
(void)({ const double t48887 = (num(a2_27658) * out10_27642); set(c2_27657, NM(30), Value(t48887), SITE(30879)); t48887; });
(void)call(f3_27656, undefined, nullptr, uint32_t(0));
(void)({ const Value t48888 = a2_27658; set(c2_27657, NM(30), t48888, SITE(30880)); t48888; });
return undefined;
}
// conch 111694
Value f3331(Value K2_30059, Value P15_30060, Value r4_30061, Value mat5_30062, Value i_30063, Value G23_30064, Value X_30065) { Globals& G = *now_; 
const Value t53889 = K2_30059; needObject(t53889); Value L5_30066 = get(t53889, NM(207), SITE(33738)); double a2_30067 = 1.0; double w_30068 = (7.0 + (2.6 * num(({ const Value t53890[] = {Value(1.0)}; call(r4_30061, undefined, t53890, uint32_t(1)); })))); bool two11_30069 = less(({ const Value t53891[] = {Value(2.0)}; call(r4_30061, undefined, t53891, uint32_t(1)); }), Value(0.6), 0); Value wall6_30070 = ({ const Value t53892[] = {({ Value t53894 = G.CONCH_3442; element(t53894, double(i32((num(({ const Value t53893[] = {Value(3.0)}; call(r4_30061, undefined, t53893, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30062, undefined, t53892, uint32_t(1)); }); Value white2_30071 = ({ const Value t53895[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30062, undefined, t53895, uint32_t(1)); }); Value sh4_30072 = ({ const Value t53896[] = {({ Value t53898 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53898, double(i32((num(({ const Value t53897[] = {Value(4.0)}; call(r4_30061, undefined, t53897, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_30062, undefined, t53896, uint32_t(1)); }); Value tin_30073 = ({ const Value t53899[] = {({ Value t53901 = G.TIN4_3441; element(t53901, double(i32((num(({ const Value t53900[] = {Value(5.0)}; call(r4_30061, undefined, t53900, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_30062, undefined, t53899, uint32_t(1)); }); double top3_30074 = (two11_30069 ? 7.0 : 4.0); bool big4_30075 = less(get(P15_30060, NM(302), SITE(33739)), Value(4.0), 1);
(void)({ const Value t53902 = P15_30060; ({ const Value t53903[] = {({ const Value t53904 = listed({Value((a2_30067 + 0.4)), Value((a2_30067 + (w_30068 / 2.0))), Value(((a2_30067 + w_30068) - 0.4))}); ({ const Value t53905[] = {Value(function(w3332, "", 1, {}, 2))}; invoke(t53904, NM(16), SITE(33740), t53905, uint32_t(1)); }); }), ({ const Value t53906[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_30062, undefined, t53906, uint32_t(1)); }), Value(2.4)}; invoke(t53902, NM(210), SITE(33741), t53903, uint32_t(3)); }); });
(void)({ const Value t53907 = P15_30060; ({ const Value t53908[] = {Value(a2_30067), Value(0.8), Value(w_30068), Value((top3_30074 - 0.8)), wall6_30070}; invoke(t53907, NM(488), SITE(33742), t53908, uint32_t(5)); }); });
if (big4_30075) {
(void)({ const Value t53909 = P15_30060; ({ const Value t53910[] = {({ const Value t53911 = global(NM(122), SITE(33743)); ({ const Value t53912[] = {made(SHAPE(6), {Value(double(i32(((top3_30074 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3333, "", 2, {Value(a2_30067), Value(w_30068)}, 2))}; invoke(t53911, NM(123), SITE(33744), t53912, uint32_t(2)); }); }), ({ const Value t53913 = K2_30059; ({ const Value t53914[] = {G.BLACK15_3434, Value(0.1)}; invoke(t53913, NM(479), SITE(33745), t53914, uint32_t(2)); }); }), Value(0.7)}; invoke(t53909, NM(210), SITE(33746), t53910, uint32_t(3)); }); });
}
if (less(({ const Value t53915[] = {Value(6.0)}; call(r4_30061, undefined, t53915, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53916 = P15_30060; ({ const Value t53917[] = {listed({listed({Value((a2_30067 - 0.6)), Value((top3_30074 - 0.1))}), listed({Value((a2_30067 + (w_30068 / 2.0))), Value((top3_30074 + 3.1))}), listed({Value(((a2_30067 + w_30068) + 0.6)), Value((top3_30074 - 0.1))})}), tin_30073}; invoke(t53916, NM(487), SITE(33747), t53917, uint32_t(2)); }); });
 } else { (void)({ const Value t53918 = P15_30060; ({ const Value t53919[] = {listed({listed({Value((a2_30067 - 0.6)), Value((top3_30074 - 0.1))}), listed({Value((a2_30067 + (w_30068 * 0.24))), Value((top3_30074 + 2.3))}), listed({Value((a2_30067 + (w_30068 * 0.76))), Value((top3_30074 + 2.3))}), listed({Value(((a2_30067 + w_30068) + 0.6)), Value((top3_30074 - 0.1))})}), tin_30073}; invoke(t53918, NM(487), SITE(33748), t53919, uint32_t(2)); }); });
 }
if (less(({ const Value t53920[] = {Value(6.0)}; call(r4_30061, undefined, t53920, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53921 = P15_30060; ({ const Value t53922[] = {listed({listed({Value((a2_30067 + 0.5)), Value(top3_30074)}), listed({Value((a2_30067 + (w_30068 / 2.0))), Value((top3_30074 + 2.5))}), listed({Value(((a2_30067 + w_30068) - 0.5)), Value(top3_30074)})}), wall6_30070}; invoke(t53921, NM(487), SITE(33749), t53922, uint32_t(2)); }); });
(void)({ const Value t53923 = P15_30060; ({ const Value t53924[] = {Value((a2_30067 + (w_30068 / 2.0))), Value((top3_30074 + 1.0)), Value(0.4), ({ const Value t53925[] = {K2_30059, ({ const Value t53926[] = {Value(7.0)}; call(r4_30061, undefined, t53926, uint32_t(1)); })}; call(G.pane7_3195, undefined, t53925, uint32_t(2)); })}; invoke(t53923, NM(349), SITE(33750), t53924, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53927 = P15_30060; ({ const Value t53928[] = {Value((a2_30067 + (w_30068 * 0.4))), Value((top3_30074 + 2.2)), Value((w_30068 * 0.2)), Value(0.8), white2_30071}; invoke(t53927, NM(488), SITE(33751), t53928, uint32_t(5)); }); });
}
{ double e_30080 = 0.0;
for (; (e_30080 < (two11_30069 ? 2.0 : 1.0)); (e_30080 = (e_30080 + 1.0))) {
{
double y_30081 = (0.8 + (e_30080 * 3.1));
for (Walk t53930(listed({Value(0.14), Value(0.66)})); t53930.next();) { Value u_30082 = t53930.now();
{
double x_30083 = (a2_30067 + (w_30068 * num(u_30082)));
(void)({ const Value t53931 = P15_30060; ({ const Value t53932[] = {Value(x_30083), Value((y_30081 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53933[] = {K2_30059, ({ const Value t53934[] = {i_30063, Value(e_30080), Value(double(i32((num(u_30082) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53934, uint32_t(3)); })}; call(G.pane7_3195, undefined, t53933, uint32_t(2)); }), Value(big4_30075)}; invoke(t53931, NM(488), SITE(33752), t53932, uint32_t(6)); }); });
(void)({ const Value t53935 = P15_30060; ({ const Value t53936[] = {Value((x_30083 - 0.55)), Value((y_30081 + 0.7)), Value(0.45), Value(1.7), sh4_30072, Value(big4_30075)}; invoke(t53935, NM(488), SITE(33753), t53936, uint32_t(6)); }); });
(void)({ const Value t53937 = P15_30060; ({ const Value t53938[] = {Value((x_30083 + 1.3)), Value((y_30081 + 0.7)), Value(0.45), Value(1.7), sh4_30072, Value(big4_30075)}; invoke(t53937, NM(488), SITE(33754), t53938, uint32_t(6)); }); });
}
}
(void)({ const Value t53939 = P15_30060; ({ const Value t53940[] = {Value(((a2_30067 + (w_30068 / 2.0)) - 0.5)), Value((y_30081 + 0.1)), Value(1.0), Value(2.3), (truthy(e_30080) ? ({ const Value t53941[] = {K2_30059, ({ const Value t53942[] = {Value(8.0)}; call(r4_30061, undefined, t53942, uint32_t(1)); })}; call(G.pane7_3195, undefined, t53941, uint32_t(2)); }) : sh4_30072)}; invoke(t53939, NM(488), SITE(33755), t53940, uint32_t(5)); }); });
}
} }
Value posts3_30076 = ({ const Value t53943 = global(NM(122), SITE(33756)); ({ const Value t53944[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3334, "", 2, {Value(a2_30067), Value(w_30068)}, 2))}; invoke(t53943, NM(123), SITE(33757), t53944, uint32_t(2)); }); });
(void)({ const Value t53945 = P15_30060; ({ const Value t53946[] = {Value((a2_30067 - 0.8)), Value(0.6), Value((w_30068 + 1.6)), Value(0.26), white2_30071}; invoke(t53945, NM(488), SITE(33758), t53946, uint32_t(5)); }); });
{ double e_30086 = 0.0;
for (; (e_30086 < (two11_30069 ? 2.0 : 1.0)); (e_30086 = (e_30086 + 1.0))) {
{
double y_30087 = (0.8 + (e_30086 * 3.1));
(void)({ const Value t53948 = P15_30060; ({ const Value t53949[] = {({ const Value t53950 = posts3_30076; ({ const Value t53951[] = {Value(function(w3335, "", 1, {Value(y_30087)}, 2))}; invoke(t53950, NM(16), SITE(33759), t53951, uint32_t(1)); }); }), white2_30071, Value(Jmax(1.3, (0.16 * num(get(P15_30060, NM(302), SITE(33760))))))}; invoke(t53948, NM(210), SITE(33761), t53949, uint32_t(3)); }); });
(void)({ const Value t53952 = P15_30060; ({ const Value t53953[] = {({ Arr* t53954 = array(2); t53954->push(listed({listed({Value((a2_30067 - 0.5)), Value((y_30087 + 0.95))}), listed({Value(((a2_30067 + w_30068) + 0.5)), Value((y_30087 + 0.95))})})); spread(t53954, (big4_30075 ? ({ const Value t53955 = global(NM(122), SITE(33762)); ({ const Value t53956[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3336, "", 2, {Value(a2_30067), Value(w_30068), Value(y_30087)}, 2))}; invoke(t53955, NM(123), SITE(33763), t53956, uint32_t(2)); }); }) : Value(array()))); Value{t53954}; }), white2_30071, Value(0.9)}; invoke(t53952, NM(210), SITE(33764), t53953, uint32_t(3)); }); });
(void)({ const Value t53957 = P15_30060; ({ const Value t53958[] = {Value((a2_30067 - 0.8)), Value((y_30087 + 2.85)), Value((w_30068 + 1.6)), Value(0.26), white2_30071}; invoke(t53957, NM(488), SITE(33765), t53958, uint32_t(5)); }); });
if (big4_30075) {
(void)({ const Value t53959 = P15_30060; ({ const Value t53960[] = {({ const Value t53963 = ({ const Value t53961 = posts3_30076; ({ const Value t53962[] = {Value(0.0), Value(4.0)}; invoke(t53961, NM(74), SITE(33766), t53962, uint32_t(2)); }); }); ({ const Value t53964[] = {Value(function(w3337, "", 1, {Value(y_30087), Value(w_30068)}, 2))}; invoke(t53963, NM(206), SITE(33767), t53964, uint32_t(1)); }); }), white2_30071, Value(1.0)}; invoke(t53959, NM(210), SITE(33768), t53960, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53965 = P15_30060; ({ const Value t53966[] = {listed({listed({Value(((a2_30067 + (w_30068 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_30067 + (w_30068 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_30067 + (w_30068 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_30067 + (w_30068 / 2.0)) + 1.0)), Value(0.0)})}), white2_30071}; invoke(t53965, NM(487), SITE(33769), t53966, uint32_t(2)); }); });
(void)({ const Value t53967[] = {K2_30059, P15_30060, listed({listed({Value((a2_30067 + (w_30068 / 2.0))), Value(3.3)})}), G.WARM18_3433, ({ const Value t53968 = L5_30066; ({ const Value t53969[] = {({ const Value t53970[] = {Value(9.0)}; call(r4_30061, undefined, t53970, uint32_t(1)); }), Value(0.4)}; invoke(t53968, NM(154), SITE(33770), t53969, uint32_t(2)); }); })}; call(G.lampRow_3256, undefined, t53967, uint32_t(5)); });
(void)({ const Value t53971 = P15_30060; ({ const Value t53972[] = {({ Arr* t53973 = array(3); t53973->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G23_30064) - 0.6)), Value(0.75)})})); t53973->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G23_30064) - 0.6)), Value(0.3)})})); spread(t53973, ({ const Value t53974 = global(NM(122), SITE(33771)); ({ const Value t53975[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3338, "", 2, {G23_30064}, 2))}; invoke(t53974, NM(123), SITE(33772), t53975, uint32_t(2)); }); })); Value{t53973}; }), white2_30071, Value(1.1)}; invoke(t53971, NM(210), SITE(33773), t53972, uint32_t(3)); }); });
if (less(({ const Value t53976[] = {Value(10.0)}; call(r4_30061, undefined, t53976, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_30094 = ((a2_30067 + w_30068) + 1.35); double h4_30095 = (0.85 + (0.35 * num(({ const Value t53977[] = {Value(30.0)}; call(r4_30061, undefined, t53977, uint32_t(1)); }))));
(void)({ const Value t53978 = P15_30060; ({ const Value t53979[] = {({ const Value t53980[] = {Value(double(i32(num(i_30063)) & i32(255.0))), Value(x_30094), Value(h4_30095), Value(1.25), Value(h4_30095), Value(23.0), Value(0.2)}; call(G.blob2_3209, undefined, t53980, uint32_t(7)); }), ({ const Value t53981[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_30062, undefined, t53981, uint32_t(1)); }), Value(false)}; invoke(t53978, NM(487), SITE(33774), t53979, uint32_t(3)); }); });
(void)({ const Value t53982[] = {P15_30060, Value(double(i32((num(i_30063) * 5.0)) & i32(1023.0))), Value(x_30094), Value((h4_30095 + 0.1)), Value(0.95), Value((h4_30095 * 0.75)), ({ const Value t53983[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_30062, undefined, t53983, uint32_t(1)); }), ({ const Value t53984[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_30062, undefined, t53984, uint32_t(1)); })}; call(G.bloom_3208, undefined, t53982, uint32_t(8)); });
}
}
if (less(({ const Value t53985[] = {Value(11.0)}; call(r4_30061, undefined, t53985, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t53989 = (7.0 + (4.0 * num(({ const Value t53986[] = {Value(12.0)}; call(r4_30061, undefined, t53986, uint32_t(1)); })))); double t53990 = (num(i_30063) * 3.0); Value t53991 = ({ const Value t53987[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30062, undefined, t53987, uint32_t(1)); }); f3305(K2_30059, P15_30060, Value(((a2_30067 + w_30068) + 2.0)), Value(t53989), Value(t53990), t53991, (less(({ const Value t53988[] = {Value(13.0)}; call(r4_30061, undefined, t53988, uint32_t(1)); }), Value(0.6), 0) ? TX(2240) : TX(2248))); });
}
if ((less(({ const Value t53992[] = {Value(14.0)}; call(r4_30061, undefined, t53992, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_30066, NM(65), SITE(33775)), Value(0.8), 0))) {
(void)({ const Value t53993 = K2_30059; ({ const Value t53994[] = {add(add(X_30065, Value(a2_30067)), Value(2.0)), Value(58.6), ({ Obj* t53995 = object(2); copyInto(t53995, ({ const Value t53996 = K2_30059; ({ const Value t53997[] = {i_30063}; invoke(t53996, NM(578), SITE(33776), t53997, uint32_t(1)); }); })); t53995->put(NM(361), TX(1323)); Value{t53995}; })}; invoke(t53993, NM(579), SITE(33777), t53994, uint32_t(3)); }); });
}
return undefined;
}
Value w3331(const Call& c) { (void)c;  return Value(f3331(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ok2 112109
bool f3345(double X_30198, Value K2_30176) { Globals& G = *now_; 
return less(({ const Value t54160[] = {K2_30176, Value(X_30198), TX(2250)}; call(G.share6_3536, undefined, t54160, uint32_t(3)); }), Value(0.6), 1);
}
// col 116968
Value f3422(Value q2_30879, Value K2_30864) { 
double n3_30880 = (0.5 * num(get(get(K2_30864, NM(207), SITE(34870)), NM(65), SITE(34871))));
return ({ const Value t55905 = K2_30864; ({ const Value t55906[] = {({ const Value t55907 = K2_30864; ({ const Value t55908[] = {({ const Value t55909 = get(K2_30864, NM(207), SITE(34872)); ({ const Value t55910[] = {q2_30879}; invoke(t55909, NM(193), SITE(34873), t55910, uint32_t(1)); }); }), ({ const Value t55911 = q2_30879; ({ const Value t55912[] = {Value(function(w3423, "", 1, {}, 2))}; invoke(t55911, NM(16), SITE(34874), t55912, uint32_t(1)); }); }), Value(n3_30880)}; invoke(t55907, NM(480), SITE(34875), t55908, uint32_t(3)); }); })}; invoke(t55905, NM(479), SITE(34876), t55906, uint32_t(1)); }); });
}
Value w3422(const Call& c) { (void)c; const Value K2_30864 = c.fn->held_()[0]; return Value(f3422(c[0], K2_30864)); }
// function 117130
Value w3437(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30964 = c.fn->held_()[0];  Value B14_30972 = c[0]; 
return ({ const Value t56099 = G.TOWER2_3663; const Value t56100 = element(t56099, get(D11_30964, NM(83), SITE(35009))); ({ const Value t56101[] = {B14_30972, get(D11_30964, NM(4), SITE(35010)), get(D11_30964, NM(140), SITE(35011)), get(D11_30964, NM(1731), SITE(35012))}; call(t56100, t56099, t56101, uint32_t(4)); }); });
}
// y 117295
Value f3456(double X_31137, double h4_31138, Value K2_31119, Value Q6_31120, double H7_31122, double z_31121) { 
return ({ const Value t56473 = K2_31119; ({ const Value t56474[] = {add(add(({ const Value t56475 = Q6_31120; ({ const Value t56476[] = {Value(X_31137)}; invoke(t56475, NM(611), SITE(35254), t56476, uint32_t(1)); }); }), Value(H7_31122)), Value(h4_31138)), Value(z_31121)}; invoke(t56473, NM(524), SITE(35255), t56474, uint32_t(2)); }); });
}
// census 118737
Value f3618(Value w_32116, Value Q6_32117, Value a2_32118, Value b_32119, Value rec_32120, Value st6_32121) { Globals& G = *now_; if (missing(st6_32121)) st6_32121 = Value(object()); 
double mid6_32122 = (num(add(a2_32118, b_32119)) / 2.0); Value K2_32123 = ({ Obj* t58897 = object(25); t58897->put(NM(1728), rec_32120); t58897->put(NM(515), w_32116); t58897->put(NM(103), Value(mid6_32122)); t58897->put(NM(613), a2_32118); t58897->put(NM(614), b_32119); t58897->put(NM(488), made(SHAPE(33), {a2_32118, Value((-1000000.0))})); t58897->put(NM(526), b_32119); t58897->put(NM(521), Value(0.0)); t58897->put(NM(867), Value(0.0)); t58897->put(NM(116), Value(1.0)); t58897->put(NM(517), Value(0.0)); t58897->put(NM(868), Value(0.0)); t58897->put(NM(523), Value(function(w3619, "PX", 1, {}, 2))); t58897->put(NM(524), Value(function(w3620, "PY", 1, {}, 2))); t58897->put(NM(604), Value(function(w3621, "span", 2, {a2_32118, b_32119}, 2))); t58897->put(NM(186), G.NOTHING_3746); t58897->put(NM(479), Value(function(w3622, "css", 0, {}, 2))); t58897->put(NM(480), Value(function(w3623, "mixc", 1, {}, 2))); t58897->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58897->put(NM(618), Value(0.0)); t58897->put(NM(633), Value(13.0)); t58897->put(NM(507), Value(20.0)); t58897->put(NM(450), Value(array())); t58897->put(NM(207), made(SHAPE(581), {Value(function(w3624, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58897, st6_32121); Value{t58897}; });
if (truthy(get(Q6_32117, NM(566), SITE(36740)))) {
(void)f3544(K2_32123, Q6_32117);
} else {
(void)({ Value t58898 = get(Q6_32117, NM(57), SITE(36741)); f3601(K2_32123, Q6_32117, t58898, Value(1000000000.0), Value(0.0), Value(function(w3625, "", 1, {}, 2))); });
}
if (!truthy(get(st6_32121, NM(158), SITE(36742)))) {
(void)f3476(K2_32123, Q6_32117);
}
return undefined;
}
// frontRow 118743
Value f3626(Value K0_32131, Value Q6_32132, Value X_32133, double W9_32134) { 
double z_32135 = 60.0; double m3_32136 = ({ Value t58899 = get(K0_32131, NM(116), SITE(36743)); (num(t58899) / num(add(Value(z_32135), get(K0_32131, NM(517), SITE(36744))))); }); Value x_32137 = ({ const Value t58900 = K0_32131; ({ const Value t58901[] = {X_32133, Value(z_32135)}; invoke(t58900, NM(523), SITE(36745), t58901, uint32_t(2)); }); }); double r4_32138 = (((W9_32134 / 2.0) + 9.0) * m3_32136);
(void)f3476(({ Obj* t58902 = object(4); copyInto(t58902, K0_32131); t58902->put(NM(1739), Value(true)); t58902->put(NM(488), ({ Obj* t58903 = object(3); copyInto(t58903, get(K0_32131, NM(488), SITE(36746))); t58903->put(NM(7), Value((num(x_32137) - r4_32138))); t58903->put(NM(4), Value((2.0 * r4_32138))); Value{t58903}; })); t58902->put(NM(526), add(x_32137, Value(r4_32138))); Value{t58902}; }), Q6_32132);
return undefined;
}
// lightOn 118851
Value f3641(Value E2_32205, double az_32206, double el2_32207, Value body3_32208) { Globals& G = *now_; 
Value s2_32209 = ({ const Value t59026 = body3_32208; truthy(t59026) ? t59026 : get(get(E2_32205, NM(544), SITE(36844)), NM(501), SITE(36845)); }); double da_32210 = (num(get(s2_32209, NM(550), SITE(36846))) - az_32206); double x_32211 = (std::cos(num(get(s2_32209, NM(547), SITE(36847)))) * std::sin(da_32210)); double z_32212 = (std::cos(num(get(s2_32209, NM(547), SITE(36848)))) * std::cos(da_32210)); double y_32213 = std::sin(num(get(s2_32209, NM(547), SITE(36849)))); double up6_32214 = ((y_32213 * std::cos(el2_32207)) - (z_32212 * std::sin(el2_32207))); double to2_32215 = ((y_32213 * std::sin(el2_32207)) + (z_32212 * std::cos(el2_32207)));
return listed({Value(({ double t59027 = (Jround(((std::atan2((-up6_32214), x_32211) / G.TAU50_3748) * 40.0)) / 40.0); (t59027 * G.TAU50_3748); })), Value((Jround((num(({ const Value t59028[] = {Value(((1.0 - to2_32215) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_264, undefined, t59028, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// h4 119052
Value f3651(double i_32340, Value C7_32313) { Globals& G = *now_; 
return ({ const Value t59246[] = {get(C7_32313, NM(80), SITE(36984)), Value(i_32340)}; call(G.hash_268, undefined, t59246, uint32_t(2)); });
}
// strip6 119712
Value f3678(Value a2_32623, Value b_32624, double d0_32625, double d1_32626, Value col_32627, Value c2_32620, Value p_32621) { 
(void)({ const Value t59899 = c2_32620; invoke(t59899, NM(119), SITE(37333), nullptr, uint32_t(0)); });
(void)({ const Value t59900 = c2_32620; ({ Arr* t59901 = array(1); spread(t59901, ({ const Value t59902[] = {a2_32623, Value(0.02), Value(d0_32625)}; call(p_32621, undefined, t59902, uint32_t(3)); })); const Value t59901r = invoke(t59900, NM(326), SITE(37334), t59901->a, uint32_t(t59901->n)); keep(t59901); t59901r; }); });
(void)({ const Value t59903 = c2_32620; ({ Arr* t59904 = array(1); spread(t59904, ({ const Value t59905[] = {b_32624, Value(0.02), Value(d0_32625)}; call(p_32621, undefined, t59905, uint32_t(3)); })); const Value t59904r = invoke(t59903, NM(276), SITE(37335), t59904->a, uint32_t(t59904->n)); keep(t59904); t59904r; }); });
(void)({ const Value t59906 = c2_32620; ({ Arr* t59907 = array(1); spread(t59907, ({ const Value t59908[] = {b_32624, Value(0.02), Value(d1_32626)}; call(p_32621, undefined, t59908, uint32_t(3)); })); const Value t59907r = invoke(t59906, NM(276), SITE(37336), t59907->a, uint32_t(t59907->n)); keep(t59907); t59907r; }); });
(void)({ const Value t59909 = c2_32620; ({ Arr* t59910 = array(1); spread(t59910, ({ const Value t59911[] = {a2_32623, Value(0.02), Value(d1_32626)}; call(p_32621, undefined, t59911, uint32_t(3)); })); const Value t59910r = invoke(t59909, NM(276), SITE(37337), t59910->a, uint32_t(t59910->n)); keep(t59910); t59910r; }); });
(void)({ const Value t59912 = c2_32620; invoke(t59912, NM(277), SITE(37338), nullptr, uint32_t(0)); });
(void)({ const Value t59913 = col_32627; set(c2_32620, NM(27), t59913, SITE(37339)); t59913; });
(void)({ const Value t59914 = c2_32620; invoke(t59914, NM(204), SITE(37340), nullptr, uint32_t(0)); });
return undefined;
}
// kerb 119730
Value f3679(Value K2_32629, Value q2_32630) { Globals& G = *now_; 
const Value t59915 = K2_32629; needObject(t59915); Value c2_32631 = get(t59915, NM(186), SITE(37341)); Value PX_32632 = get(t59915, NM(523), SITE(37342)); Value PY_32633 = get(t59915, NM(524), SITE(37343)); Value f3_32634 = get(t59915, NM(116), SITE(37344)); Value dz_32635 = get(t59915, NM(517), SITE(37345)); double a2_32637 = ({ Value t59916 = get(q2_32630, NM(60), SITE(37346)); Jmax(num(t59916), (num(get(K2_32629, NM(613), SITE(37347))) - 3.0)); }); double b_32638 = ({ Value t59917 = get(q2_32630, NM(129), SITE(37348)); Jmin(num(t59917), num(add(get(K2_32629, NM(614), SITE(37349)), Value(3.0)))); });
if ((b_32638 <= a2_32637)) {
return undefined;
}
(void)({ double t59920 = (num(G.Z0_3769) - 0.1); f3681(t59920, 0.0, Value(26.9), 0.0, ({ const Value t59918[] = {K2_32629, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59919[] = {K2_32629}; call(G.soft5_3778, undefined, t59919, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t59918, uint32_t(3)); }), c2_32631, PX_32632, a2_32637, PY_32633, b_32638, K2_32629); });
(void)f3681(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59921[] = {K2_32629, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3779, undefined, t59921, uint32_t(3)); }), c2_32631, PX_32632, a2_32637, PY_32633, b_32638, K2_32629);
(void)({ const Value t59922 = c2_32631; invoke(t59922, NM(119), SITE(37350), nullptr, uint32_t(0)); });
{ double X_32648 = std::ceil(a2_32637);
for (; (X_32648 < b_32638); (void)(X_32648 = (X_32648 + 1.0))) {
{
(void)({ const Value t59924 = c2_32631; ({ const Value t59925[] = {({ const Value t59926[] = {Value(X_32648), Value(28.0)}; call(PX_32632, undefined, t59926, uint32_t(2)); }), ({ const Value t59927[] = {f3680(X_32648, K2_32629), Value(28.0)}; call(PY_32633, undefined, t59927, uint32_t(2)); })}; invoke(t59924, NM(326), SITE(37351), t59925, uint32_t(2)); }); });
(void)({ const Value t59928 = c2_32631; ({ const Value t59929[] = {({ const Value t59930[] = {Value((X_32648 + 0.6)), Value(27.0)}; call(PX_32632, undefined, t59930, uint32_t(2)); }), ({ const Value t59931[] = {f3680(X_32648, K2_32629), Value(27.0)}; call(PY_32633, undefined, t59931, uint32_t(2)); })}; invoke(t59928, NM(276), SITE(37352), t59929, uint32_t(2)); }); });
}
} }
(void)({ const Value t59935 = ({ const Value t59932 = K2_32629; ({ const Value t59933[] = {G.BLACK18_3774, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59934[] = {get(K2_32629, NM(618), SITE(37353))}; call(G.clamp4_264, undefined, t59934, uint32_t(1)); }))))))}; invoke(t59932, NM(479), SITE(37354), t59933, uint32_t(2)); }); }); set(c2_32631, NM(289), t59935, SITE(37355)); t59935; });
(void)({ const double t59936 = 1.0; set(c2_32631, NM(290), Value(t59936), SITE(37356)); t59936; });
(void)({ const Value t59937 = c2_32631; invoke(t59937, NM(291), SITE(37357), nullptr, uint32_t(0)); });
(void)({ Value t59940 = G.Z1_3770; f3681(36.3, 0.22, t59940, 0.22, ({ const Value t59938[] = {K2_32629, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59939[] = {K2_32629}; call(G.soft5_3778, undefined, t59939, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t59938, uint32_t(3)); }), c2_32631, PX_32632, a2_32637, PY_32633, b_32638, K2_32629); });
(void)f3681(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59941[] = {K2_32629, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59942[] = {K2_32629}; call(G.soft5_3778, undefined, t59942, uint32_t(1)); }))))}; call(G.lit5_3779, undefined, t59941, uint32_t(3)); }), c2_32631, PX_32632, a2_32637, PY_32633, b_32638, K2_32629);
double m3_32640 = (num(f3_32634) / num(add(Value(36.4), dz_32635))); double calm2_32641 = (1.0 - (0.8 * num(({ const Value t59943[] = {get(K2_32629, NM(618), SITE(37358))}; call(G.clamp4_264, undefined, t59943, uint32_t(1)); }))));
(void)({ const Value t59944 = c2_32631; invoke(t59944, NM(119), SITE(37359), nullptr, uint32_t(0)); });
for (Walk t59945(listed({Value(0.8), Value(1.25)})); t59945.next();) { Value h4_32649 = t59945.now();
{
(void)({ const Value t59946 = c2_32631; ({ const Value t59947[] = {({ const Value t59948[] = {Value(a2_32637), Value(36.4)}; call(PX_32632, undefined, t59948, uint32_t(2)); }), ({ const Value t59949[] = {add(f3680(a2_32637, K2_32629), h4_32649), Value(36.4)}; call(PY_32633, undefined, t59949, uint32_t(2)); })}; invoke(t59946, NM(326), SITE(37360), t59947, uint32_t(2)); }); });
(void)({ const Value t59950 = c2_32631; ({ const Value t59951[] = {({ const Value t59952[] = {Value(b_32638), Value(36.4)}; call(PX_32632, undefined, t59952, uint32_t(2)); }), ({ const Value t59953[] = {add(f3680(b_32638, K2_32629), h4_32649), Value(36.4)}; call(PY_32633, undefined, t59953, uint32_t(2)); })}; invoke(t59950, NM(276), SITE(37361), t59951, uint32_t(2)); }); });
}
}
{ double X_32650 = (std::ceil((a2_32637 / 2.4)) * 2.4);
for (; (X_32650 < b_32638); (void)(X_32650 = (X_32650 + 2.4))) {
{
(void)({ const Value t59955 = c2_32631; ({ const Value t59956[] = {({ const Value t59957[] = {Value(X_32650), Value(36.4)}; call(PX_32632, undefined, t59957, uint32_t(2)); }), ({ const Value t59958[] = {add(f3680(X_32650, K2_32629), Value(0.2)), Value(36.4)}; call(PY_32633, undefined, t59958, uint32_t(2)); })}; invoke(t59955, NM(326), SITE(37362), t59956, uint32_t(2)); }); });
(void)({ const Value t59959 = c2_32631; ({ const Value t59960[] = {({ const Value t59961[] = {Value(X_32650), Value(36.4)}; call(PX_32632, undefined, t59961, uint32_t(2)); }), ({ const Value t59962[] = {add(f3680(X_32650, K2_32629), Value(1.25)), Value(36.4)}; call(PY_32633, undefined, t59962, uint32_t(2)); })}; invoke(t59959, NM(276), SITE(37363), t59960, uint32_t(2)); }); });
}
} }
(void)({ const Value t59965 = ({ const Value t59963[] = {K2_32629, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59964[] = {K2_32629}; call(G.soft5_3778, undefined, t59964, uint32_t(1)); })))), null, Value((0.8 * calm2_32641))}; call(G.lit5_3779, undefined, t59963, uint32_t(5)); }); set(c2_32631, NM(289), t59965, SITE(37364)); t59965; });
(void)({ const double t59966 = Jmax(1.0, (0.05 * m3_32640)); set(c2_32631, NM(290), Value(t59966), SITE(37365)); t59966; });
(void)({ const Value t59967 = c2_32631; invoke(t59967, NM(291), SITE(37366), nullptr, uint32_t(0)); });
return undefined;
}
// function 120338
Value w3702(const Call& c) { (void)c;   const Value K2_32776 = c.fn->held_()[0]; const double a2_32786 = num(c.fn->held_()[1]); const double m3_32783 = num(c.fn->held_()[2]);  Value cc_32787 = c[0]; 
(void)({ const Value t60247 = ({ const Value t60245 = K2_32776; ({ const Value t60246[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_32786)))}; invoke(t60245, NM(479), SITE(37539), t60246, uint32_t(2)); }); }); set(cc_32787, NM(289), t60247, SITE(37540)); t60247; });
(void)({ const double t60248 = Jmax(0.05, (1.4 / m3_32783)); set(cc_32787, NM(290), Value(t60248), SITE(37541)); t60248; });
(void)({ const Value t60249 = cc_32787; invoke(t60249, NM(119), SITE(37542), nullptr, uint32_t(0)); });
(void)({ const Value t60250 = cc_32787; ({ const Value t60251[] = {Value((-2.1)), Value(0.6)}; invoke(t60250, NM(326), SITE(37543), t60251, uint32_t(2)); }); });
(void)({ const Value t60252 = cc_32787; ({ const Value t60253[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t60252, NM(327), SITE(37544), t60253, uint32_t(4)); }); });
(void)({ const Value t60254 = cc_32787; invoke(t60254, NM(291), SITE(37545), nullptr, uint32_t(0)); });
return undefined;
}
// function 123007
Value w3813(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33632 = c.fn->held_()[0]; const double Z7_33627 = num(c.fn->held_()[1]); const Value i_33654 = c.fn->held_()[2];  Value n3_33660 = c[0]; 
return ({ const Value t62042[] = {get(world_33632, NM(516), SITE(38645)), add(add(Value(4000.0), n3_33660), Value(Z7_33627)), i_33654}; call(G.hash_268, undefined, t62042, uint32_t(3)); });
}
// function 123163
Value w3821(const Call& c) { (void)c;   Box* i_33693 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33707 = num(c.fn->held_()[1]);  Value q2_33725 = c[0]; 
return Value((({ Value t62143 = get(q2_33725, NM(532), SITE(38718)); equal(t62143, i_33693->v); }) && less(get(q2_33725, NM(1008), SITE(38719)), Value((W9_33707 - 0.01)), 3)));
}
// leg3 123268
Value f3832(double a2_33817, double b_33818, Value col_33819, double q2_33820, double lw_33813, Value P15_33808) { if (missing(q2_33820)) q2_33820 = lw_33813; 
Value l_33821 = listed({Value(array()), Value(array())});
{ double h4_33822 = a2_33817;
for (; (h4_33822 <= b_33818); (void)(h4_33822 = (h4_33822 + ((b_33818 - a2_33817) / 8.0)))) {
{
(void)({ const Value t62380 = element(l_33821, 0.0); ({ const Value t62381[] = {listed({Value((-num(f3831(h4_33822)))), Value(h4_33822)})}; invoke(t62380, NM(2), SITE(38883), t62381, uint32_t(1)); }); });
(void)({ const Value t62382 = element(l_33821, 1.0); ({ const Value t62383[] = {listed({f3831(h4_33822), Value(h4_33822)})}; invoke(t62382, NM(2), SITE(38884), t62383, uint32_t(1)); }); });
}
} }
(void)({ const Value t62384 = P15_33808; ({ const Value t62385[] = {l_33821, col_33819, Value(q2_33820)}; invoke(t62384, NM(210), SITE(38885), t62385, uint32_t(3)); }); });
return undefined;
}
// office_ 123559
Value f3862(Value K2_34040, Value P15_34041, Value a2_34042, Value w_34043, Value s2_34044, Value X_34045, Value fl_34046, Value Z7_34047) { Globals& G = *now_; if (missing(Z7_34047)) Z7_34047 = Value(G.FZ_3979); 
const Value t62990 = K2_34040; needObject(t62990); Value L5_34048 = get(t62990, NM(207), SITE(39121)); Value f3_34049 = ({ const Value t62991[] = {K2_34040}; call(G.near6_3193, undefined, t62991, uint32_t(1)); }); double h4_34051 = 3.5; double g_34052 = 5.0; double top3_34053 = (g_34052 + (num(fl_34046) * h4_34051)); bool glass3_34054 = less(f3863(1.0, s2_34044), Value(0.5), 0); Value ti_34055 = (glass3_34054 ? listed({Value(110.0), Value(136.0), Value(152.0)}) : ({ Value t62992 = listed({listed({Value(186.0), Value(178.0), Value(164.0)}), listed({Value(200.0), Value(200.0), Value(196.0)}), listed({Value(150.0), Value(140.0), Value(130.0)}), listed({Value(168.0), Value(172.0), Value(174.0)})}); element(t62992, double(i32((num(f3863(2.0, s2_34044)) * 4.0)) | i32(0.0))); })); Value body3_34056 = (glass3_34054 ? ({ const Value t62993 = K2_34040; ({ const Value t62994[] = {({ const Value t62995 = K2_34040; ({ const Value t62996[] = {({ const Value t62997 = K2_34040; ({ const Value t62998[] = {({ const Value t62999 = L5_34048; ({ const Value t63000[] = {ti_34055}; invoke(t62999, NM(193), SITE(39122), t63000, uint32_t(1)); }); }), get(L5_34048, NM(506), SITE(39123)), Value((0.4 * num(get(L5_34048, NM(502), SITE(39124)))))}; invoke(t62997, NM(480), SITE(39125), t62998, uint32_t(3)); }); }), get(L5_34048, NM(104), SITE(39126)), Value(0.14)}; invoke(t62995, NM(480), SITE(39127), t62996, uint32_t(3)); }); })}; invoke(t62993, NM(479), SITE(39128), t62994, uint32_t(1)); }); }) : ({ const Value t63001[] = {ti_34055}; call(f3_34049, undefined, t63001, uint32_t(1)); }));
(void)({ const Value t63002[] = {K2_34040, P15_34041, X_34045, a2_34042, w_34043, Value(top3_34053), Z7_34047, Value(16.0), ({ const Value t63003[] = {({ const Value t63004 = ti_34055; ({ const Value t63005[] = {Value(function(w3864, "", 1, {}, 2))}; invoke(t63004, NM(16), SITE(39129), t63005, uint32_t(1)); }); })}; call(f3_34049, undefined, t63003, uint32_t(1)); })}; call(G.flank2_3987, undefined, t63002, uint32_t(9)); });
(void)({ const Value t63006 = P15_34041; ({ const Value t63007[] = {a2_34042, Value(0.0), w_34043, Value(top3_34053), body3_34056}; invoke(t63006, NM(488), SITE(39130), t63007, uint32_t(5)); }); });
if (glass3_34054) {
{
(void)({ const Value t63008[] = {K2_34040, P15_34041, a2_34042, Value(g_34052), w_34043, Value((num(fl_34046) * h4_34051)), Value(Jround((num(w_34043) / 1.6))), fl_34046, s2_34044, made(SHAPE(618), {Value(0.92), Value(0.8), listed({Value(96.0), Value(122.0), Value(138.0)}), Value(0.42), Value(0.42)})}; call(G.panes4_3933, undefined, t63008, uint32_t(10)); });
}
} else {
if (less(f3863(3.0, s2_34044), Value(0.5), 0)) {
(void)({ const Value t63009[] = {K2_34040, P15_34041, add(a2_34042, Value(0.6)), Value(g_34052), Value((num(w_34043) - 1.2)), Value((num(fl_34046) * h4_34051)), Value(Jround((num(w_34043) / 2.4))), fl_34046, s2_34044, made(SHAPE(616), {Value(0.74), Value(0.56), Value(0.42)})}; call(G.panes4_3933, undefined, t63009, uint32_t(10)); });
} else {
(void)({ const Value t63010[] = {K2_34040, P15_34041, add(a2_34042, Value(0.3)), Value(g_34052), Value((num(w_34043) - 0.6)), Value((num(fl_34046) * h4_34051)), Value(Jround((num(w_34043) / 1.8))), fl_34046, s2_34044, made(SHAPE(616), {Value(1.0), Value(0.52), Value(0.42)})}; call(G.panes4_3933, undefined, t63010, uint32_t(10)); });
}
}
(void)({ const Value t63011 = P15_34041; ({ const Value t63012[] = {a2_34042, Value(0.0), w_34043, Value(g_34052), ({ const Value t63013[] = {(glass3_34054 ? listed({Value(150.0), Value(156.0), Value(158.0)}) : ({ const Value t63014 = ti_34055; ({ const Value t63015[] = {Value(function(w3865, "", 1, {}, 2))}; invoke(t63014, NM(16), SITE(39131), t63015, uint32_t(1)); }); }))}; call(f3_34049, undefined, t63013, uint32_t(1)); })}; invoke(t63011, NM(488), SITE(39132), t63012, uint32_t(5)); }); });
(void)({ const Value t63016 = P15_34041; ({ const Value t63017[] = {add(a2_34042, Value(1.0)), Value(0.2), Value((num(w_34043) - 2.0)), Value((g_34052 - 1.2)), ({ const Value t63018 = K2_34040; ({ const Value t63019[] = {({ const Value t63020 = K2_34040; ({ const Value t63021[] = {({ const Value t63022 = K2_34040; ({ const Value t63023[] = {({ const Value t63024 = L5_34048; ({ const Value t63025[] = {listed({Value(104.0), Value(120.0), Value(128.0)})}; invoke(t63024, NM(193), SITE(39133), t63025, uint32_t(1)); }); }), get(L5_34048, NM(506), SITE(39134)), Value(0.2)}; invoke(t63022, NM(480), SITE(39135), t63023, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(206.0)}), Value(((0.72 * num(({ const Value t63026[] = {K2_34040}; call(G.eve3_3926, undefined, t63026, uint32_t(1)); }))) + 0.08))}; invoke(t63020, NM(480), SITE(39136), t63021, uint32_t(3)); }); })}; invoke(t63018, NM(479), SITE(39137), t63019, uint32_t(1)); }); })}; invoke(t63016, NM(488), SITE(39138), t63017, uint32_t(5)); }); });
if (less(get(P15_34041, NM(302), SITE(39139)), Value(4.0), 1)) {
(void)({ const Value t63027 = P15_34041; ({ const Value t63028[] = {({ const Value t63029 = global(NM(122), SITE(39140)); ({ const Value t63030[] = {made(SHAPE(6), {Value(Jround((num(w_34043) / 3.0)))}), Value(function(w3866, "", 2, {a2_34042, w_34043, Value(g_34052)}, 2))}; invoke(t63029, NM(123), SITE(39141), t63030, uint32_t(2)); }); }), ({ const Value t63031[] = {listed({Value(100.0), Value(104.0), Value(106.0)})}; call(f3_34049, undefined, t63031, uint32_t(1)); }), Value(1.0)}; invoke(t63027, NM(210), SITE(39142), t63028, uint32_t(3)); }); });
}
(void)({ Value t63033 = add(a2_34042, Value(1.0)); double t63034 = (num(w_34043) - 2.0); f568(K2_34040, P15_34041, t63033, 0.2, t63034, (g_34052 - 1.2), s2_34044, ({ const Value t63032[] = {K2_34040}; call(G.eve3_3926, undefined, t63032, uint32_t(1)); })); });
(void)({ const Value t63035 = P15_34041; ({ const Value t63036[] = {add(a2_34042, Value((num(w_34043) * 0.4))), Value(2.7), Value((num(w_34043) * 0.2)), Value(0.3), ({ const Value t63037[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_34049, undefined, t63037, uint32_t(1)); })}; invoke(t63035, NM(488), SITE(39143), t63036, uint32_t(5)); }); });
(void)({ const Value t63038 = P15_34041; ({ const Value t63039[] = {({ const Value t63040[] = {get(G.WORD_3923, NM(1769), SITE(39144)), s2_34044}; call(G.turnOf2_3978, undefined, t63040, uint32_t(2)); }), add(a2_34042, Value((num(w_34043) / 2.0))), Value((g_34052 - 0.82)), Value(0.6), ({ const Value t63041 = K2_34040; ({ const Value t63042[] = {({ const Value t63043 = K2_34040; ({ const Value t63044[] = {({ const Value t63045 = L5_34048; ({ const Value t63046[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; invoke(t63045, NM(193), SITE(39145), t63046, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.7 * num(({ const Value t63047[] = {K2_34040}; call(G.eve3_3926, undefined, t63047, uint32_t(1)); }))))}; invoke(t63043, NM(480), SITE(39146), t63044, uint32_t(3)); }); })}; invoke(t63041, NM(479), SITE(39147), t63042, uint32_t(1)); }); }), TX(11)}; invoke(t63038, NM(39), SITE(39148), t63039, uint32_t(6)); }); });
(void)({ const Value t63048 = P15_34041; ({ const Value t63049[] = {Value((num(a2_34042) - 0.1)), Value(top3_34053), add(w_34043, Value(0.2)), Value(0.8), ({ const Value t63050[] = {(glass3_34054 ? listed({Value(160.0), Value(168.0), Value(172.0)}) : ({ const Value t63051 = ti_34055; ({ const Value t63052[] = {Value(function(w3867, "", 1, {}, 2))}; invoke(t63051, NM(16), SITE(39149), t63052, uint32_t(1)); }); }))}; call(f3_34049, undefined, t63050, uint32_t(1)); })}; invoke(t63048, NM(488), SITE(39150), t63049, uint32_t(5)); }); });
if (less(f3863(6.0, s2_34044), Value(0.5), 0)) {
(void)({ const Value t63053 = P15_34041; ({ const Value t63054[] = {add(a2_34042, Value((num(w_34043) * 0.25))), Value((top3_34053 + 0.8)), Value((num(w_34043) * 0.5)), Value(2.6), ({ const Value t63055[] = {listed({Value(164.0), Value(168.0), Value(168.0)})}; call(f3_34049, undefined, t63055, uint32_t(1)); })}; invoke(t63053, NM(488), SITE(39151), t63054, uint32_t(5)); }); });
}
return undefined;
}
Value w3862(const Call& c) { (void)c;  return Value(f3862(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 130132
Value w4167(const Call& c) { (void)c;   const Value wall6_36292 = c.fn->held_()[0];  Value e_36296 = c[0]; 
return Value(Jmax(Jmax(0.004, num(wall6_36292)), num(get(get(e_36296, NM(1204), SITE(41976)), NM(61), SITE(41977)))));
}
// function 130492
Value w4234(const Call& c) { (void)c;   const Value r4_36679 = c.fn->held_()[0]; Box* m3_36741 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36660 = c.fn->held_()[2]; Box* i_36678 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36676 = c.fn->held_()[5];  Value e_36743 = c[0]; 
return f4232(add(e_36743, Value((40.0 * num(m3_36741->v)))), sd_36660, i_36678, j_36674, side8_36676);
}
// function 130850
Value w4310(const Call& c) { (void)c;   const Value P15_37288 = c.fn->held_()[0];  Value d_37302 = c[0]; 
return Value(less(d_37302, get(get(P15_37288, NM(1204), SITE(43099)), NM(428), SITE(43100)), 0));
}
// function 130854
Value w4312(const Call& c) { (void)c;   const Value X_37306 = c.fn->held_()[0];  Value q2_37315 = c[0]; 
return Value((less(X_37306, Value((num(get(q2_37315, NM(103), SITE(43102))) - 10.0)), 1) && less(X_37306, add(get(q2_37315, NM(101), SITE(43103)), Value(10.0)), 0)));
}
// function 130970
Value w4333(const Call& c) { (void)c;   const double f3_37464 = num(c.fn->held_()[0]);  Value t_37465 = c[0]; 
return Value((num(t_37465) * f3_37464));
}
// slab4 132222
Value f4384(double x02_37923, Value x12_37924, double y_37925, double h4_37926, Value col_37927, double e0_37928, double e1_37929, Value at19_37833, Value sc_37820, Value L5_37821) { Globals& G = *now_; if (missing(e0_37928)) e0_37928 = (-0.75); if (missing(e1_37929)) e1_37929 = 0.35; 
(void)({ Value t70818 = ({ const Value t70814[] = {Value(x02_37923), Value(y_37925), Value(e0_37928)}; call(at19_37833, undefined, t70814, uint32_t(3)); }); Value t70819 = ({ const Value t70815[] = {x12_37924, Value(y_37925), Value(e0_37928)}; call(at19_37833, undefined, t70815, uint32_t(3)); }); Value t70820 = ({ const Value t70816[] = {x12_37924, Value((y_37925 + h4_37926)), Value(e0_37928)}; call(at19_37833, undefined, t70816, uint32_t(3)); }); f4378(t70818, t70819, t70820, ({ const Value t70817[] = {Value(x02_37923), Value((y_37925 + h4_37926)), Value(e0_37928)}; call(at19_37833, undefined, t70817, uint32_t(3)); }), col_37927, L5_37821); });
(void)({ Value t70828 = ({ const Value t70821[] = {Value(x02_37923), Value((y_37925 + h4_37926)), Value(e0_37928)}; call(at19_37833, undefined, t70821, uint32_t(3)); }); Value t70829 = ({ const Value t70822[] = {x12_37924, Value((y_37925 + h4_37926)), Value(e0_37928)}; call(at19_37833, undefined, t70822, uint32_t(3)); }); Value t70830 = ({ const Value t70823[] = {x12_37924, Value((y_37925 + h4_37926)), Value(e1_37929)}; call(at19_37833, undefined, t70823, uint32_t(3)); }); Value t70831 = ({ const Value t70824[] = {Value(x02_37923), Value((y_37925 + h4_37926)), Value(e1_37929)}; call(at19_37833, undefined, t70824, uint32_t(3)); }); f4378(t70828, t70829, t70830, t70831, ({ const Value t70825 = sc_37820; ({ const Value t70826[] = {({ const Value t70827[] = {col_37927, Value(1.06)}; call(G.dim8_4351, undefined, t70827, uint32_t(2)); })}; invoke(t70825, NM(512), SITE(43727), t70826, uint32_t(1)); }); }), L5_37821); });
(void)({ Value t70837 = ({ const Value t70832[] = {Value(x02_37923), Value(y_37925), Value(e0_37928)}; call(at19_37833, undefined, t70832, uint32_t(3)); }); Value t70838 = ({ const Value t70833[] = {x12_37924, Value(y_37925), Value(e0_37928)}; call(at19_37833, undefined, t70833, uint32_t(3)); }); Value t70839 = ({ const Value t70834[] = {x12_37924, Value(y_37925), Value(e1_37929)}; call(at19_37833, undefined, t70834, uint32_t(3)); }); Value t70840 = ({ const Value t70835[] = {Value(x02_37923), Value(y_37925), Value(e1_37929)}; call(at19_37833, undefined, t70835, uint32_t(3)); }); f4378(t70837, t70838, t70839, t70840, ({ const Value t70836[] = {col_37927, Value(0.55)}; call(G.dim8_4351, undefined, t70836, uint32_t(2)); }), L5_37821); });
(void)({ Value t70846 = ({ const Value t70841[] = {Value(x02_37923), Value(y_37925), Value(e1_37929)}; call(at19_37833, undefined, t70841, uint32_t(3)); }); Value t70847 = ({ const Value t70842[] = {Value(x02_37923), Value(y_37925), Value(e0_37928)}; call(at19_37833, undefined, t70842, uint32_t(3)); }); Value t70848 = ({ const Value t70843[] = {Value(x02_37923), Value((y_37925 + h4_37926)), Value(e0_37928)}; call(at19_37833, undefined, t70843, uint32_t(3)); }); Value t70849 = ({ const Value t70844[] = {Value(x02_37923), Value((y_37925 + h4_37926)), Value(e1_37929)}; call(at19_37833, undefined, t70844, uint32_t(3)); }); f4378(t70846, t70847, t70848, t70849, ({ const Value t70845[] = {col_37927, Value(0.82)}; call(G.dim8_4351, undefined, t70845, uint32_t(2)); }), L5_37821); });
(void)({ Value t70855 = ({ const Value t70850[] = {x12_37924, Value(y_37925), Value(e0_37928)}; call(at19_37833, undefined, t70850, uint32_t(3)); }); Value t70856 = ({ const Value t70851[] = {x12_37924, Value(y_37925), Value(e1_37929)}; call(at19_37833, undefined, t70851, uint32_t(3)); }); Value t70857 = ({ const Value t70852[] = {x12_37924, Value((y_37925 + h4_37926)), Value(e1_37929)}; call(at19_37833, undefined, t70852, uint32_t(3)); }); Value t70858 = ({ const Value t70853[] = {x12_37924, Value((y_37925 + h4_37926)), Value(e0_37928)}; call(at19_37833, undefined, t70853, uint32_t(3)); }); f4378(t70855, t70856, t70857, t70858, ({ const Value t70854[] = {col_37927, Value(0.74)}; call(G.dim8_4351, undefined, t70854, uint32_t(2)); }), L5_37821); });
return undefined;
}
// blob3 132642
Value f4434(double x_38380, double y_38381, double rx_38382, double ry_38383, Value col_38384, Value L5_38349) { 
return ({ const Value t71547 = L5_38349; ({ const Value t71548[] = {listed({Value(1.0), listed({Value(x_38380), Value(y_38381), Value(rx_38382), Value(ry_38383)}), Value(0.0), col_38384})}; invoke(t71547, NM(2), SITE(44084), t71548, uint32_t(1)); }); });
}
// function 135038
Value w4491(const Call& c) { (void)c;   const Value out10_38527 = c.fn->held_()[0]; const Value L5_38528 = c.fn->held_()[1]; const Value R6_38529 = c.fn->held_()[2];  Value i_38774 = c[0]; Value X_38775 = c[1]; Value h4_38776 = c[2]; 
if (less(({ const Value t72088[] = {Value(0.0)}; call(h4_38776, undefined, t72088, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72089 = out10_38527; ({ const Value t72090[] = {made(SHAPE(684), {listed({listed({X_38775, add(L5_38528, Value(0.5))}), listed({add(X_38775, Value(1.0)), Value((-2.0))}), listed({add(X_38775, Value(0.4)), R6_38529})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72089, NM(2), SITE(44251), t72090, uint32_t(1)); }); });
}
return undefined;
}
// function 137535
Value w4585(const Call& c) { (void)c;   const Value base11_39575 = c.fn->held_()[0];  Value s2_39579 = c[0]; 
return Value(!truthy(({ const Value t73527 = base11_39575; ({ const Value t73528[] = {s2_39579}; invoke(t73527, NM(84), SITE(45243), t73528, uint32_t(1)); }); })));
}
// function 138073
Value w4664(const Call& c) { (void)c;   Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B14_39756->v;
}
// function 138420
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40303 = c.fn->held_()[0]; const Value a2_40301 = c.fn->held_()[1]; const Value b_40302 = c.fn->held_()[2];  Value l_40309 = c[0]; 
return Value(((({ Value t74746 = element(l_40309, 1.0); less(t74746, Value((num(y_40303) - 0.12)), 0); }) && ({ Value t74747 = element(l_40309, 3.0); less(t74747, add(y_40303, Value(0.12)), 1); })) && ({ Value t74749 = ({ const Value t74748[] = {element(l_40309, 0.0), element(l_40309, 2.0), a2_40301, b_40302}; call(G.cross4_4516, undefined, t74748, uint32_t(4)); }); less(t74749, Value((0.8 * (num(b_40302) - num(a2_40301)))), 1); })));
}
// tone3 140895
Value f4976(double i2_41945, double j_41946, double ledge_41947, Value l_41895, Value sd_41882, double z_41891, Value N8_41929, double i0_41924, Value ga_41933, Value gb_41934, Value c2_41927) { Globals& G = *now_; 
Value s2_41948 = get(element(l_41895, i2_41945), NM(103), SITE(48256)); Value p_41949 = ({ const Value t77555 = element(l_41895, (i2_41945 - 1.0)); truthy(t77555) ? t77555 : element(l_41895, i2_41945); }); Value q2_41950 = ({ const Value t77556 = element(l_41895, (i2_41945 + 1.0)); truthy(t77556) ? t77556 : element(l_41895, i2_41945); }); double turn8_41951 = ({ double t77559 = ({ Value t77557 = element(get(q2_41950, NM(171), SITE(48257)), j_41946); (num(t77557) - num(element(get(p_41949, NM(171), SITE(48258)), j_41946))); }); (t77559 / Jmax(6.0, ({ Value t77558 = get(q2_41950, NM(103), SITE(48259)); (num(t77558) - num(get(p_41949, NM(103), SITE(48260)))); }))); }); double k_41952 = (num(({ double t77565 = ({ double t77563 = ({ double t77562 = (0.95 + (0.13 * num(({ const Value t77560[] = {sd_41882, Value(1619.0), Value(((num(s2_41948) / 41.0) + (j_41946 * 0.8))), Value((z_41891 + (j_41946 * 0.9)))}; call(G.noise2_270, undefined, t77560, uint32_t(4)); })))); (t77562 + (0.05 * num(({ const Value t77561[] = {sd_41882, Value(1623.0), Value(((num(s2_41948) / 12.0) + (j_41946 * 3.0)))}; call(G.noise_269, undefined, t77561, uint32_t(3)); })))); }); (t77563 + ((0.06 * j_41946) / num(N8_41929))); }); add(Value(t77565), ({ const Value t77564[] = {Value((turn8_41951 * 0.35)), Value((-0.13)), Value(0.13)}; call(G.clamp4_264, undefined, t77564, uint32_t(3)); })); })) * (truthy(ledge_41947) ? 1.1 : 1.0)); Value u_41953 = (truthy(ledge_41947) ? ({ const Value t77566[] = {Value((0.24 + (0.5 * num(({ const Value t77567[] = {sd_41882, Value(1622.0), Value((num(s2_41948) / 26.0)), Value(j_41946)}; call(G.noise2_270, undefined, t77567, uint32_t(4)); })))))}; call(G.clamp4_264, undefined, t77566, uint32_t(1)); }) : Value(0.0)); Value g_41954 = ((i2_41945 == i0_41924) ? ga_41933 : gb_41934);
return listed({Value((num(({ Value t77569 = element(c2_41927, 0.0); add(t77569, Value((({ Value t77568 = element(g_41954, 0.0); (num(t77568) - num(element(c2_41927, 0.0))); }) * num(u_41953)))); })) * k_41952)), Value((num(({ Value t77571 = element(c2_41927, 1.0); add(t77571, Value((({ Value t77570 = element(g_41954, 1.0); (num(t77570) - num(element(c2_41927, 1.0))); }) * num(u_41953)))); })) * k_41952)), Value((num(({ Value t77573 = element(c2_41927, 2.0); add(t77573, Value((({ Value t77572 = element(g_41954, 2.0); (num(t77572) - num(element(c2_41927, 2.0))); }) * num(u_41953)))); })) * k_41952))});
}
// function 140936
Value w4993(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_42025 = c.fn->held_()[0];  Value v_42039 = c[0]; Value e_42040 = c[1]; 
return ({ const Value t77696[] = {v_42039, element(far8_42025, e_42040), Value(0.7)}; call(G.mix3_265, undefined, t77696, uint32_t(3)); });
}
// r4 140969
Value f4999(double e_42095, Value sd_41972, Value n3_42089, double j_42091) { Globals& G = *now_; 
return ({ const Value t77718[] = {sd_41972, Value(((1700.0 + e_42095) + (num(n3_42089) * 11.0))), Value(j_42091)}; call(G.hash_268, undefined, t77718, uint32_t(3)); });
}
// f3 144872
Value w5156(const Call& c) { (void)c;   const double kS_42543 = num(c.fn->held_()[0]); const double S44_42535 = num(c.fn->held_()[1]); const double sideY_42544 = num(c.fn->held_()[2]); const double TT_42537 = num(c.fn->held_()[3]);  Value p_42957 = c[0]; 
return ({ Value t79590 = element(p_42957, 2.0); f5115(t79590, element(p_42957, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); });
}
// line10 148479
Value f5321(Value Z7_44013, double d_44014, double h4_44015, Value b_44001, double z_43998) { if (missing(h4_44015)) h4_44015 = 0.07; 
return ({ const Value t80793 = b_44001; ({ const Value t80794[] = {Value((z_43998 - num(Z7_44013))), Value(h4_44015), Value(d_44014)}; invoke(t80793, NM(2), SITE(50159), t80794, uint32_t(3)); }); });
}
// function 154777
Value w5384(const Call& c) { (void)c;   const Value x_44512 = c.fn->held_()[0]; const Value o_44540 = c.fn->held_()[1]; const Value cx_44515 = c.fn->held_()[2]; const Value k_44514 = c.fn->held_()[3]; const Value cy_44516 = c.fn->held_()[4];  const Value t81941 = listOf(c[0]); Value a2_44544 = element(t81941, 0.0); Value b_44545 = element(t81941, 1.0); Value i_44546 = c[1]; 
return ({ const Value t81942 = x_44512; const Value t81943 = element(t81942, (truthy(i_44546) ? TX(257) : TX(258))); ({ Arr* t81944 = array(1); spread(t81944, ({ Value t81945 = add(a2_44544, o_44540); f5382(t81945, Value((num(b_44545) - num(o_44540))), cx_44515, k_44514, cy_44516); })); const Value t81944r = call(t81943, t81942, t81944->a, uint32_t(t81944->n)); keep(t81944); t81944r; }); });
}
// function 172929
Value w5704(const Call& c) { (void)c;     const Value t85275 = listOf(c[0]); Value k_46176 = element(t85275, 0.0); Value label2_46177 = element(t85275, 1.0); Value note2_46178 = element(t85275, 2.0); Value off3_46179 = element(t85275, 3.0); 
return made(SHAPE(885), {k_46176, label2_46177, note2_46178, ({ const Value t85276 = off3_46179; truthy(t85276) ? t85276 : TX(2); })});
}
// function 175316
Value w5874(const Call& c) { (void)c;   const Value out10_46792 = c.fn->held_()[0];  Value g_46793 = c[0]; Value k_46794 = c[1]; 
return ({ const Value t87114 = out10_46792; ({ const Value t87115[] = {add(TX(3610), k_46794)}; invoke(t87114, NM(2), SITE(55509), t87115, uint32_t(1)); }); });
}
// function 175474
Value w5897(const Call& c) { (void)c;     Value __46857 = c[0]; Value k3_46858 = c[1]; 
return k3_46858;
}
// function 176239
Value w5965(const Call& c) { Globals& G = *now_; (void)c;     Value j_47131 = c[0]; 
return Value((!truthy(({ const Value t88697 = G.GONE2_5139; ({ const Value t88698[] = {get(j_47131, NM(532), SITE(57200))}; invoke(t88697, NM(84), SITE(57201), t88698, uint32_t(1)); }); })) && !truthy(({ const Value t88699 = G.GONE2_5139; ({ const Value t88700[] = {({ Value t88702; t88702 = ({ const Value t88703 = get(j_47131, NM(1146), SITE(57202)); if (t88703.none()) goto L88701; get(t88703, NM(532), SITE(57203)); }); L88701: t88702; })}; invoke(t88699, NM(84), SITE(57204), t88700, uint32_t(1)); }); }))));
}
// function 177361
Value w6038(const Call& c) { (void)c;   const Value w_47393 = c.fn->held_()[0]; const Value k_47390 = c.fn->held_()[1]; const double top3_47398 = num(c.fn->held_()[2]); const Value X_47391 = c.fn->held_()[3]; const Value P15_47388 = c.fn->held_()[4];  Value p2_47415 = c[0]; 
double L5_47416 = (num(w_47393) / num(k_47390)); double up6_47417 = (top3_47398 / num(k_47390));
{ double a2_47418 = (Jmod((num(({ const Value t89498[] = {get(P15_47388, NM(186), SITE(57794))}; call(X_47391, undefined, t89498, uint32_t(1)); })) / num(k_47390)), 1.4) - 1.4);
for (; (a2_47418 < L5_47416); (void)(a2_47418 = (a2_47418 + 1.4))) {
{
(void)({ const Value t89499 = p2_47415; ({ const Value t89500[] = {Value(a2_47418), Value(0.0), Value(0.1), Value(up6_47417), TX(4128), Value(0.0)}; invoke(t89499, NM(61), SITE(57795), t89500, uint32_t(6)); }); });
if ((up6_47417 > 0.5)) {
(void)({ const Value t89501 = p2_47415; ({ const Value t89502[] = {listed({listed({Value((a2_47418 + 0.05)), Value(0.0)}), listed({Value((a2_47418 + 0.75)), Value(Jmin(up6_47417, 0.75))}), listed({Value((a2_47418 + 1.45)), Value(0.0)})}), TX(4129), Value(0.05)}; invoke(t89501, NM(117), SITE(57796), t89502, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t89503 = p2_47415; ({ const Value t89504[] = {Value(0.0), Value(0.0), Value(L5_47416), Value(0.1), TX(4130)}; invoke(t89503, NM(61), SITE(57797), t89504, uint32_t(5)); }); });
return undefined;
}
// function 177462
Value w6069(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47461 = c[0]; 
return ({ const Value t89599[] = {p3_47461, Value(5.0)}; call(G.lying_2436, undefined, t89599, uint32_t(2)); });
}
// function 177467
Value w6075(const Call& c) { (void)c;     Value p2_47467 = c[0]; 
return ({ const Value t89609 = p2_47467; ({ const Value t89610[] = {Value(0.115), Value(0.014), Value(function(w6076, "", 1, {}, 2))}; invoke(t89609, NM(638), SITE(57857), t89610, uint32_t(3)); }); });
}
// function 178852
Value w6188(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47895 = c[0]; 
return ({ const Value t90565 = p2_47895; ({ const Value t90566[] = {TX(4366), G.SHEET3_6100}; invoke(t90565, NM(473), SITE(58429), t90566, uint32_t(2)); }); });
}
// dim15 178954
Value f6190(Value c2_47907, Value d_47901) { Globals& G = *now_; 
return ({ const Value t90589[] = {({ const Value t90590 = c2_47907; ({ const Value t90591[] = {Value(function(w6191, "", 1, {d_47901}, 2))}; invoke(t90590, NM(16), SITE(58439), t90591, uint32_t(1)); }); })}; call(G.css10_6126, undefined, t90589, uint32_t(1)); });
}
// function 180808
Value w6341(const Call& c) { (void)c;     Value p2_48373 = c[0]; 
(void)({ const Value t92076 = p2_48373; ({ const Value t92077[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4636)}; invoke(t92076, NM(61), SITE(59239), t92077, uint32_t(5)); }); });
(void)({ const Value t92078 = p2_48373; ({ const Value t92079[] = {TX(4637), Value(0.08), Value(0.055), Value(0.034), TX(4378)}; invoke(t92078, NM(174), SITE(59240), t92079, uint32_t(5)); }); });
(void)({ const Value t92080 = p2_48373; ({ const Value t92081[] = {TX(4638), Value(0.08), Value(0.03), Value(0.014), TX(4551)}; invoke(t92080, NM(174), SITE(59241), t92081, uint32_t(5)); }); });
(void)({ const Value t92082 = p2_48373; ({ const Value t92083[] = {TX(4639), Value(0.08), Value(0.01), Value(0.014), TX(4551)}; invoke(t92082, NM(174), SITE(59242), t92083, uint32_t(5)); }); });
return undefined;
}
// function 181103
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48442 = c.fn->held_()[0]; const Value i_48449 = c.fn->held_()[1]; const Value j_48450 = c.fn->held_()[2];  Value q2_48452 = c[0]; Value k_48453 = c[1]; 
return (truthy(k_48453) ? ({ Value t92256 = ({ const Value t92255[] = {element(element(Q6_48442, i_48449), 1.0), element(element(Q6_48442, j_48450), 1.0), Value(0.3)}; call(G.mix24_6219, undefined, t92255, uint32_t(3)); }); add(t92256, Value((truthy(i_48449) ? 0.02 : 0.01))); }) : q2_48452);
}
// function 181588
Value w6371(const Call& c) { (void)c;   const Value X_48471 = c.fn->held_()[0];  Value p_48478 = c[0]; 
return ({ const Value t92374 = p_48478; ({ const Value t92375[] = {X_48471, Value(0.12), Value(function(w6372, "", 1, {}, 2))}; invoke(t92374, NM(638), SITE(59368), t92375, uint32_t(3)); }); });
}
// x 181864
double f6441(Value t_48685) { Globals& G = *now_; 
return ((-9.0) * ({ double t92766 = (1.0 - (num(({ const Value t92764[] = {Value(Jmin(1.0, (num(t_48685) / 4.0)))}; call(G.ease22_6221, undefined, t92764, uint32_t(1)); })) * 0.2)); (t92766 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92765[] = {Value((num(t_48685) / 4.0))}; call(G.clamp51_6220, undefined, t92765, uint32_t(1)); }))), 2.0)))); }));
}
// function 181899
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48734 = c.fn->held_()[0]; const double t0_48726 = num(c.fn->held_()[1]); const double x02_48727 = num(c.fn->held_()[2]); const Value G23_48724 = c.fn->held_()[3];  Value p_48738 = c[0]; 
double u_48739 = ((num(t_48734) - t0_48726) / 0.28);
if ((u_48739 < 1.0)) {
(void)({ const Value t92833 = p_48738; ({ const Value t92834[] = {f6455(t_48734, x02_48727, G23_48724, t0_48726), Value(((0.39 * (1.0 - (u_48739 * u_48739))) - 0.03)), Value(function(w6459, "", 1, {t_48734}, 2)), Value(0.035)}; invoke(t92833, NM(638), SITE(59677), t92834, uint32_t(4)); }); });
} else {
(void)({ const Value t92835[] = {p_48738, f6455(t_48734, x02_48727, G23_48724, t0_48726), made(SHAPE(1073), {Value(1.0), t_48734}), Value((0.006 * std::sin((num(t_48734) * 31.0))))}; call(G.dropped_6251, undefined, t92835, uint32_t(4)); });
}
return undefined;
}
// at 182012
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48845 = c.fn->held_()[0]; const Value X_48847 = c.fn->held_()[1];  Value t_48855 = c[0]; 
bool second4_48856 = less(t_48855, Value(6.8), 1); double s2_48857 = (num(t_48855) - 6.8); Value L5_48858 = Value(array()); Value wheels2_48859 = Value(array());
for (Walk t93047(listed({listed({Value(0.0), Value((-1.2))}), listed({Value(1.0), Value(1.0)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(5.4)}), listed({Value(4.0), Value(7.2)}), listed({Value(5.0), Value(9.0)})})); t93047.next();) { const Value t93048 = listOf(t93047.now()); Value n3_48863 = element(t93048, 0.0); Value a2_48864 = element(t93048, 1.0);
{
const Value t93049 = listOf(f6499(n3_48863, a2_48864, t_48855, X_48847, P15_48845)); Value x_48865 = element(t93049, 0.0); Value u_48866 = element(t93049, 1.0);
if ((less(u_48866, Value(0.0), 2) || less(u_48866, Value(1.0), 3))) {
continue;
}
Value who3_48867 = ({ Value t93050 = listed({TX(3637), TX(4735), TX(4730), TX(4645)}); element(t93050, Jmod(num(n3_48863), 4.0)); });
(void)({ const Value t93051 = L5_48858; ({ const Value t93052[] = {made(SHAPE(1088), {who3_48867, add(TX(76), n3_48863), add(x_48865, Value(0.55)), Value((-1.0)), TX(4736), Value((num(add(x_48865, Value(0.55))) / 0.42)), Value(1.0), made(SHAPE(1048), {listed({Value(0.42), Value((-0.38))}), listed({Value(0.4), Value((-0.42))}), Value(0.4), Value(0.84)}), t_48855})}; invoke(t93051, NM(2), SITE(59841), t93052, uint32_t(1)); }); });
(void)({ const Value t93053 = wheels2_48859; ({ const Value t93054[] = {listed({x_48865, n3_48863})}; invoke(t93053, NM(2), SITE(59842), t93054, uint32_t(1)); }); });
}
}
Value lx2_48860 = (second4_48856 ? ({ Value t93058 = ({ const Value t93055[] = {add(get(P15_48845, NM(526), SITE(59843)), Value(2.6)), add(X_48847, Value(3.6)), ({ const Value t93056[] = {Value(s2_48857), Value(0.0), Value(2.2)}; call(G.S37_6224, undefined, t93056, uint32_t(3)); })}; call(G.mix24_6219, undefined, t93055, uint32_t(3)); }); add(t93058, Value((num(({ const Value t93057[] = {Value(s2_48857), Value(4.2), Value(6.4)}; call(G.S37_6224, undefined, t93057, uint32_t(3)); })) * 2.2))); }) : Value(99.0)); Value up6_48861 = (second4_48856 ? ({ const Value t93059[] = {Value(s2_48857), Value(2.2), Value(4.0)}; call(G.S37_6224, undefined, t93059, uint32_t(3)); }) : Value(0.0)); Value sit2_48862 = made(SHAPE(1089), {TX(4730), TX(4729), Value((num(get(P15_48845, NM(186), SITE(59844))) - 2.62)), Value(1.0), ((Jmod(num(t_48855), 7.0) < 4.0) ? TX(1323) : TX(1466)), Value(Jmod(num(t_48855), 7.0)), TX(1077), TX(4471), Value(0.1), TX(4737)});
if ((Jmod(num(t_48855), 7.0) < 4.0)) {
{
(void)({ const Value t93060 = made(SHAPE(1090), {listed({Value(0.1), Value(0.14)})}); set(sit2_48862, NM(887), t93060, SITE(59845)); t93060; });
(void)({ const Value t93061 = TX(635); set(sit2_48862, NM(84), t93061, SITE(59846)); t93061; });
}
}
return made(SHAPE(1091), {Value(1.0), ({ Arr* t93062 = array(3); t93062->push(sit2_48862); spread(t93062, L5_48858); spread(t93062, (second4_48856 ? listed({made(SHAPE(1083), {TX(3052), add(lx2_48860, Value(1.25)), Value((-1.0)), TX(2386), t_48855, Value(0.72), Value(1.0), TX(4731)})}) : listed({made(SHAPE(1079), {TX(3052), add(X_48847, Value(2.55)), Value((-1.0)), TX(634), t_48855})}))); Value{t93062}; }), listed({Value(function(w6502, "", 1, {X_48847, Value(second4_48856), Value(s2_48857), t_48855}, 2))}), made(SHAPE(8), {up6_48861}), listed({Value(function(w6504, "", 1, {P15_48845}, 2))}), listed({Value(function(w6505, "", 1, {Value(second4_48856), lx2_48860, t_48855, up6_48861, Value(s2_48857), P15_48845, wheels2_48859}, 2))})});
}
// view 182041
Value w6510(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48882 = truthy(c.fn->held_()[0]); const Value X_48883 = c.fn->held_()[1];  Value t_48885 = c[0]; 
return (truthy(({ const bool t93090 = v_48882; !t93090 ? Value(t93090) : ({ const Value t93089[] = {t_48885, Value(4.2), Value(7.6)}; call(G.on7_6225, undefined, t93089, uint32_t(3)); }); })) ? listed({add(X_48883, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_48883, Value(0.35)), Value(1.15), Value(1.55)}));
}
// pads 182372
Value f6563(Value c2_49130) { Globals& G = *now_; 
Value w_49131 = get(get(c2_49130, NM(678), SITE(60183)), NM(149), SITE(60184)); Value cx_49132 = ({ Value t93586 = get(w_49131, NM(7), SITE(60185)); add(t93586, Value((equal(get(get(c2_49130, NM(678), SITE(60186)), NM(83), SITE(60187)), TX(775)) ? 0.1 : (-0.06)))); }); Value cy_49133 = add(get(w_49131, NM(61), SITE(60188)), Value(0.1)); Value mx_49134 = add(({ Value t93587 = get(w_49131, NM(7), SITE(60189)); add(t93587, get(w_49131, NM(61), SITE(60190))); }), Value(0.26));
return made(SHAPE(1005), {TX(4395), listed({Value((num(get(w_49131, NM(7), SITE(60191))) - 0.1)), Value(0.75), Value(2.4)}), Value(4.4), listed({Value(0.8), Value(3.4)}), listed({listed({Value(0.8), get(c2_49130, NM(425), SITE(60192)), TX(4395)})}), ({ Arr* t93588 = array(3); spread(t93588, ({ const Value t93589[] = {({ const Value t93590[] = {Value(0.02), Value(0.7)}; call(G.backs2_6060, undefined, t93590, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93589, uint32_t(2)); })); t93588->push(listed({Value(1.72), TX(4806)})); spread(t93588, ({ const Value t93591[] = {({ const Value t93592[] = {Value(3.12), Value(3.9)}; call(G.backs2_6060, undefined, t93592, uint32_t(2)); }), TX(4242)}; call(G.cue_6064, undefined, t93591, uint32_t(2)); })); Value{t93588}; }), Value(function(w6564, "at", 1, {cx_49132, cy_49133, c2_49130, mx_49134}, 0))});
}
// function 185336
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49824 = c.fn->held_()[0];  Value a3_49841 = c[0]; 
return ({ const Value t94816[] = {t_49824, a3_49841, add(a3_49841, Value(0.16))}; call(G.on12_6395, undefined, t94816, uint32_t(3)); });
}
// function 185412
Value w6755(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49888 = c.fn->held_()[0]; const double B14_49884 = num(c.fn->held_()[1]); const Value d_49877 = c.fn->held_()[2];  Value p2_49907 = c[0]; 
(void)({ const Value t94893 = p2_49907; ({ const Value t94894[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94893, NM(239), SITE(61057), t94894, uint32_t(3)); }); });
(void)({ const Value t94895 = p2_49907; ({ const Value t94896[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4917), G.INK16_6393, Value(0.012)}; invoke(t94895, NM(61), SITE(61058), t94896, uint32_t(7)); }); });
for (Walk t94897(listed({Value(0.12), Value(0.26), Value(0.4)})); t94897.next();) { Value y_49908 = t94897.now();
(void)({ const Value t94898 = p2_49907; ({ const Value t94899[] = {listed({listed({Value((-0.24)), y_49908}), listed({Value(0.24), y_49908})}), TX(4918), Value(0.012)}; invoke(t94898, NM(117), SITE(61059), t94899, uint32_t(3)); }); });
}
(void)({ const Value t94900 = p2_49907; ({ const Value t94901[] = {TX(4919), Value(0.0), Value(0.3), Value(0.07), TX(4920)}; invoke(t94900, NM(174), SITE(61060), t94901, uint32_t(5)); }); });
(void)({ const Value t94902 = p2_49907; ({ const Value t94903[] = {Value(0.0), Value(0.5), Value(function(w6756, "", 1, {t_49888, Value(B14_49884), d_49877}, 2))}; invoke(t94902, NM(638), SITE(61061), t94903, uint32_t(3)); }); });
if (less(t_49888, Value(B14_49884), 1)) {
(void)({ const Value t94904 = p2_49907; ({ const Value t94905[] = {Value(0.02), Value(0.0), Value(function(w6757, "", 1, {t_49888}, 2))}; invoke(t94904, NM(638), SITE(61062), t94905, uint32_t(3)); }); });
}
return undefined;
}
// bust2 189757
Value f6778(Value p_50035, Value who3_50036, double a2_50037, Value b_50038, double s2_50039, Value o_50040) { Globals& G = *now_; if (missing(o_50040)) o_50040 = Value(object()); 
Value f3_50041 = ({ const Value t95259 = element(G.FACES_6592, who3_50036); truthy(t95259) ? t95259 : get(G.FACES_6592, NM(2230), SITE(61364)); }); Value t_50042 = ({ Value t95261 = ({ const Value t95260 = get(o_50040, NM(174), SITE(61365)); truthy(t95260) ? t95260 : Value(0.0); }); add(t95261, Value((num(lengthOf(who3_50036, SITE(61366))) * 1.3))); }); double breath_50043 = (0.004 * num(({ const Value t95262[] = {Value((num(t_50042) * 1.7))}; call(G.sin11_6589, undefined, t95262, uint32_t(1)); }))); Value d_50044 = ({ const Value t95263 = get(o_50040, NM(370), SITE(61367)); truthy(t95263) ? t95263 : Value(1.0); }); Value old3_50045 = ({ const Value t95264[] = {Value(((num(get(f3_50041, NM(1245), SITE(61368))) * 1.2) - 0.3))}; call(G.clamp9_2420, undefined, t95264, uint32_t(1)); }); Value fat_50046 = ({ const Value t95265 = get(f3_50041, NM(787), SITE(61369)); truthy(t95265) ? t95265 : Value(0.0); }); double W9_50047 = (truthy(get(f3_50041, NM(116), SITE(61371))) ? 0.92 : (truthy(get(f3_50041, NM(162), SITE(61370))) ? 0.94 : 1.04)); Value c2_50048 = ({ const Value t95266 = get(o_50040, NM(1232), SITE(61372)); truthy(t95266) ? t95266 : get(f3_50041, NM(1232), SITE(61373)); }); double lw_50049 = 0.0042; double sway2_50050 = ({ double t95268 = (truthy(get(o_50040, NM(757), SITE(61374))) ? 0.0 : 0.012); (t95268 * num(({ const Value t95267[] = {Value((num(t_50042) * 0.55))}; call(G.sin11_6589, undefined, t95267, uint32_t(1)); }))); });
(void)({ const Value t95269 = p_50035; ({ const Value t95270[] = {Value(a2_50037), b_50038, Value(function(w6779, "", 1, {f3_50041, c2_50048, d_50044, o_50040, Value(W9_50047), fat_50046, Value(lw_50049), Value(breath_50043), old3_50045, Value(sway2_50050)}, 2)), Value(0.0), Value((num(d_50044) * s2_50039)), Value(s2_50039)}; invoke(t95269, NM(638), SITE(61375), t95270, uint32_t(6)); }); });
return undefined;
}
// hand4 189823
Value f6786(Value p_50066, Value kind3_50067, Value a2_50068, Value b_50069, Value rot_50070, double s2_50071, Value o_50072) { if (missing(o_50072)) o_50072 = Value(object()); 
Value k_50073 = ({ const Value t95338 = get(o_50072, NM(284), SITE(61445)); truthy(t95338) ? t95338 : TX(4450); }); Value dir_50074 = ({ const Value t95339 = get(o_50072, NM(370), SITE(61446)); truthy(t95339) ? t95339 : Value(1.0); }); double w_50075 = 0.0225;
(void)({ const Value t95340 = p_50066; ({ const Value t95341[] = {a2_50068, b_50069, Value(function(w6790, "", 1, {kind3_50067, k_50073, o_50072, Value(w_50075), p_50066}, 2)), rot_50070, Value((s2_50071 * num(dir_50074))), Value(s2_50071)}; invoke(t95340, NM(638), SITE(61447), t95341, uint32_t(6)); }); });
return undefined;
}
// T6 189824
Value f6787(Value q2_50079, double W9_50080, double w_50075, Value p_50066, Value k_50073) { if (missing(W9_50080)) W9_50080 = w_50075; 
return ({ const Value t95342 = p_50066; ({ const Value t95343[] = {q2_50079, k_50073, Value(W9_50080)}; invoke(t95342, NM(496), SITE(61448), t95343, uint32_t(3)); }); });
}
// function 194138
Value w6816(const Call& c) { (void)c;   const Value list5_50156 = c.fn->held_()[0];  Value f3_50161 = c[0]; 
return ({ const Value t95528 = list5_50156; ({ const Value t95529[] = {f3_50161}; invoke(t95528, NM(208), SITE(61550), t95529, uint32_t(1)); }); });
}
// function 197412
Value w6899(const Call& c) { Globals& G = *now_; (void)c;   const Value d_50418 = c.fn->held_()[0];  Value e_50420 = c[0]; 
return Value((truthy(get(G.focusOn_7152, NM(80), SITE(63003))) ? ({ Value t96842 = get(e_50420, NM(80), SITE(62998)); equal(t96842, get(G.focusOn_7152, NM(80), SITE(62999))); }) : (!equal(d_50418, TX(5212)) && equal(({ const Value t96843 = global(NM(2615), SITE(63000)); ({ const Value t96844[] = {({ Obj* t96845 = object(1); copyInto(t96845, get(e_50420, NM(105), SITE(63001))); Value{t96845}; })}; invoke(t96843, NM(2616), SITE(63002), t96844, uint32_t(1)); }); }), d_50418))));
}
// ADDED 20
Value w6941(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_235;
}
// pos 621
double f7018(Value q2_50792, Value low9_50779, Value top3_50776, double W9_50784) { Globals& G = *now_; 
return (num(({ const Value t98584[] = {Value(({ double t98585 = (num(q2_50792) - num(low9_50779)); (t98585 / (num(top3_50776) - num(low9_50779))); }))}; call(G.clamp_34, undefined, t98584, uint32_t(1)); })) * W9_50784);
}
// X 1379
Value w7143(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_51303 = c.fn->held_()[0];  Value r4_51312 = c[0]; 
return Value(((num(r4_51312) / num(get(self, NM(2720), SITE(65928)))) * num(w_51303)));
}
// draw 1451
Value w7154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51351 = c[0]; Value ratios_51352 = c[1]; Value shiftAt_51353 = c[2]; Value trap_51354 = c[3]; 
Value x_51355 = ({ const Value t99820 = get(self, NM(103), SITE(65988)); invoke(t99820, NM(1293), SITE(65989), nullptr, uint32_t(0)); });
if (!truthy(x_51355)) {
return undefined;
}
const Value t99821 = get(self, NM(103), SITE(65990)); needObject(t99821); Value w_51356 = get(t99821, NM(4), SITE(65991)); Value h4_51357 = get(t99821, NM(140), SITE(65992)); double end2_51358 = (num(trap_51354) * num(get(G.U_21, NM(152), SITE(65993)))); double foot8_51359 = 18.0; Value red_51360 = get(car3_51351, NM(2006), SITE(65994)); double vmax_51362 = (f7155(red_51360, element(ratios_51352, (num(lengthOf(ratios_51352, SITE(65995))) - 1.0))) * 1.04);
double step5_51365 = ((vmax_51362 > 160.0) ? 50.0 : 20.0);
{ double v_51371 = step5_51365;
for (; (v_51371 < vmax_51362); (void)(v_51371 = (v_51371 + step5_51365))) {
{
(void)({ const Value t99823 = TX(357); set(x_51355, NM(27), t99823, SITE(65996)); t99823; });
(void)({ const Value t99824 = x_51355; ({ const Value t99825[] = {Value(f7156(v_51371, vmax_51362, w_51356)), Value(0.0), Value(1.0), Value((num(h4_51357) - foot8_51359))}; invoke(t99824, NM(46), SITE(65997), t99825, uint32_t(4)); }); });
(void)({ const Value t99826[] = {x_51355, Value(toStr(Value(v_51371))), Value(f7156(v_51371, vmax_51362, w_51356)), Value((num(h4_51357) - 4.0)), Value(11.0), get(G.C_30, NM(215), SITE(65998)), TX(11)}; call(G.label_60, undefined, t99826, uint32_t(7)); });
}
} }
(void)({ const Value t99827 = TX(5478); set(x_51355, NM(27), t99827, SITE(65999)); t99827; });
(void)({ const Value t99828 = x_51355; ({ const Value t99829[] = {Value(0.0), Value(f7157(red_51360, h4_51357, foot8_51359, red_51360)), w_51356, Value(1.0)}; invoke(t99828, NM(46), SITE(66000), t99829, uint32_t(4)); }); });
if (truthy(trap_51354)) {
{
(void)({ const Value t99830 = get(G.C_30, NM(1119), SITE(66001)); set(x_51355, NM(27), t99830, SITE(66002)); t99830; });
(void)({ const Value t99831 = x_51355; ({ const Value t99832[] = {Value(f7156(Jmin(end2_51358, vmax_51362), vmax_51362, w_51356)), Value(0.0), Value(1.0), Value((num(h4_51357) - foot8_51359))}; invoke(t99831, NM(46), SITE(66003), t99832, uint32_t(4)); }); });
(void)({ const Value t99833[] = {x_51355, TX(5480), Value((f7156(Jmin(end2_51358, vmax_51362), vmax_51362, w_51356) - 4.0)), Value(((num(h4_51357) - foot8_51359) - 5.0)), Value(11.0), get(G.C_30, NM(211), SITE(66004)), TX(9)}; call(G.label_60, undefined, t99833, uint32_t(7)); });
}
}
Box* from4_51366 = box(Value(0.0));
(void)({ const Value t99834 = ratios_51352; ({ const Value t99835[] = {Value(function(w7158, "", 2, {shiftAt_51353, red_51360, ratios_51352, x_51355, Value(reinterpret_cast<uint64_t>(from4_51366), 0), Value(vmax_51362), w_51356, h4_51357, Value(foot8_51359)}, 2))}; invoke(t99834, NM(21), SITE(66005), t99835, uint32_t(1)); }); });
return undefined;
}
// live 2080
Value w7211(const Call& c) { (void)c;   const Value clk2_51378 = c.fn->held_()[0]; const Value clamp66_51380 = c.fn->held_()[1]; const Value fuel2_51384 = c.fn->held_()[2]; const Value water5_51383 = c.fn->held_()[3]; const Value oilP2_51381 = c.fn->held_()[4]; const Value volt2_51386 = c.fn->held_()[5]; const Value U2_51389 = c.fn->held_()[6]; const Value num22_51387 = c.fn->held_()[7]; const Value SANS3_51392 = c.fn->held_()[8]; const Value TOP17_51400 = c.fn->held_()[9]; const Value bodyOf3_51390 = c.fn->held_()[10];  Value p_51723 = c[0]; Value S44_51724 = c[1]; Value D11_51725 = c[2]; Value v_51726 = c[3]; 
Value t_51727 = get(v_51726, NM(174), SITE(66521)); Value R6_51728 = TX(5750); Value I2_51729 = TX(5751);
(void)({ const Value t100713 = p_51723; ({ const Value t100714[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100715[] = {Value((320.0 - (100.0 * num(({ const Value t100716[] = {Value((1.0 - num(({ const Value t100717[] = {t_51727, D11_51725}; call(fuel2_51384, undefined, t100717, uint32_t(2)); }))))}; call(clamp66_51380, undefined, t100716, uint32_t(1)); })))))}; call(clk2_51378, undefined, t100715, uint32_t(1)); }), TX(1392), Value(35.0), Value(2.0), R6_51728, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100713, NM(1520), SITE(66522), t100714, uint32_t(9)); }); });
(void)({ const Value t100718 = p_51723; ({ const Value t100719[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100720[] = {Value((140.0 - (100.0 * num(({ const Value t100721[] = {({ const Value t100722[] = {t_51727}; call(water5_51383, undefined, t100722, uint32_t(1)); })}; call(clamp66_51380, undefined, t100721, uint32_t(1)); })))))}; call(clk2_51378, undefined, t100720, uint32_t(1)); }), TX(1392), Value(35.0), Value(2.0), R6_51728, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100718, NM(1520), SITE(66523), t100719, uint32_t(9)); }); });
(void)({ const Value t100723 = p_51723; ({ const Value t100724[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1915)}; invoke(t100723, NM(349), SITE(66524), t100724, uint32_t(4)); }); });
(void)({ const Value t100725 = p_51723; ({ const Value t100726[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4834)}; invoke(t100725, NM(48), SITE(66525), t100726, uint32_t(5)); }); });
(void)({ const Value t100727 = p_51723; ({ const Value t100728[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100729[] = {t_51727}; call(oilP2_51381, undefined, t100729, uint32_t(1)); }), R6_51728}; invoke(t100727, NM(2753), SITE(66526), t100728, uint32_t(7)); }); });
(void)({ const Value t100730 = p_51723; ({ const Value t100731[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100732[] = {t_51727}; call(volt2_51386, undefined, t100732, uint32_t(1)); }), R6_51728}; invoke(t100730, NM(2753), SITE(66527), t100731, uint32_t(7)); }); });
if (truthy(get(v_51726, NM(220), SITE(66528)))) {
(void)({ const Value t100733 = p_51723; ({ const Value t100734[] = {Value(toStr(Value(Jround(num(({ const Value t100735 = U2_51389; ({ const Value t100736[] = {TX(5297), ({ const Value t100737 = get(t_51727, NM(2544), SITE(66529)); !t100737.none() ? t100737 : Value(20.0); })}; invoke(t100735, NM(267), SITE(66530), t100736, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t100733, NM(2754), SITE(66531), t100734, uint32_t(7)); }); });
}
(void)({ const Value t100738[] = {p_51723, get(v_51726, NM(1119), SITE(66532)), Value(105.0), Value((-7.0)), Value(13.5), I2_51729, Value(34.0)}; call(num22_51387, undefined, t100738, uint32_t(7)); });
(void)({ const Value t100739 = p_51723; ({ const Value t100740[] = {get(v_51726, NM(38), SITE(66533)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100741 = v_51726; ({ const Value t100742[] = {I2_51729, TX(5753)}; invoke(t100741, NM(190), SITE(66534), t100742, uint32_t(2)); }); }), ({ Obj* t100743 = object(2); copyInto(t100743, SANS3_51392); t100743->put(NM(1961), Value(20.0)); Value{t100743}; })}; invoke(t100739, NM(2747), SITE(66535), t100740, uint32_t(6)); }); });
for (Walk t100744(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100746[] = {Value(((-128.0) + (256.0 * num(f7165(v_51726, f7161(D11_51725, TOP17_51400, bodyOf3_51390), clamp66_51380, U2_51389)))))}; call(clk2_51378, undefined, t100746, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100747 = p_51723; ({ const Value t100748[] = {S44_51724, get(v_51726, NM(0), SITE(66536))}; invoke(t100747, NM(1510), SITE(66537), t100748, uint32_t(2)); }); }), Value(54.0)})})); t100744.next();) { const Value t100745 = listOf(t100744.now()); Value x_51730 = element(t100745, 0.0); Value y_51731 = element(t100745, 1.0); Value w_51732 = element(t100745, 2.0); Value L5_51733 = element(t100745, 3.0);
{
(void)({ const Value t100749 = p_51723; ({ const Value t100750[] = {x_51730, y_51731, w_51732, TX(5537), L5_51733, Value(4.0), R6_51728, Value(0.0)}; invoke(t100749, NM(1520), SITE(66538), t100750, uint32_t(8)); }); });
(void)({ const Value t100751 = p_51723; ({ const Value t100752[] = {x_51730, y_51731, Value((truthy(x_51730) ? 7.4 : 10.0)), TX(1915)}; invoke(t100751, NM(349), SITE(66539), t100752, uint32_t(4)); }); });
(void)({ const Value t100753 = p_51723; ({ const Value t100754[] = {x_51730, y_51731, Value((truthy(x_51730) ? 7.4 : 10.0)), Value(1.0), TX(4834)}; invoke(t100753, NM(48), SITE(66540), t100754, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2742
Value w7264(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52104 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52109 = c.fn->held_()[3]; const Value hub2_52110 = c.fn->held_()[4];  Value f3_52111 = c[0]; Value i_52112 = c[1]; 
const Value t101710 = listOf(element(get(self, NM(1262), SITE(67109)), i_52112)); Value x_52113 = element(t101710, 0.0); Value y_52114 = element(t101710, 1.0); double r4_52115 = (less(i_52112, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t101711 = p_52104; ({ const Value t101712[] = {x_52113, add(y_52114, Value(6.0)), ({ const Value t101713[] = {Value(((-60.0) + (120.0 * num(({ const Value t101714[] = {f3_52111, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t101714, uint32_t(3)); })))))}; call(clk2_51378, undefined, t101713, uint32_t(1)); }), TX(5566), Value(r4_52115), Value(2.0), N8_52109, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101711, NM(1520), SITE(67110), t101712, uint32_t(9)); }); });
(void)({ const Value t101715 = p_52104; ({ const Value t101716[] = {x_52113, add(y_52114, Value(6.0)), Value(3.0), hub2_52110}; invoke(t101715, NM(349), SITE(67111), t101716, uint32_t(4)); }); });
return undefined;
}
// max 2949
Value w7279(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 3042
Value w7288(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52294 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_52299 = c.fn->held_()[3]; const Value hub2_52300 = c.fn->held_()[4];  Value f3_52301 = c[0]; Value i_52302 = c[1]; 
const Value t102188 = listOf(element(get(self, NM(1262), SITE(67389)), i_52302)); Value X_52303 = element(t102188, 0.0); Value y_52304 = element(t102188, 1.0); Value r4_52305 = element(t102188, 5.0); double q2_52306 = (num(r4_52305) / 26.0);
(void)({ const Value t102189 = p_52294; ({ const Value t102190[] = {X_52303, y_52304, ({ const Value t102191[] = {Value(((-120.0) + (240.0 * num(({ const Value t102192[] = {f3_52301, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t102192, uint32_t(3)); })))))}; call(clk2_51378, undefined, t102191, uint32_t(1)); }), TX(5537), Value((22.0 * q2_52306)), Value(1.8), N8_52299, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102189, NM(1520), SITE(67390), t102190, uint32_t(9)); }); });
(void)({ const Value t102193 = p_52294; ({ const Value t102194[] = {X_52303, y_52304, Value((5.0 * q2_52306)), hub2_52300}; invoke(t102193, NM(349), SITE(67391), t102194, uint32_t(4)); }); });
(void)({ const Value t102195 = p_52294; ({ const Value t102196[] = {X_52303, y_52304, Value((5.0 * q2_52306)), Value(0.7), TX(6018)}; invoke(t102195, NM(48), SITE(67392), t102196, uint32_t(5)); }); });
return undefined;
}
// over 4965
Value w7435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53241 = c[0]; Value Y_53242 = c[1]; 
return ({ const Value t104060 = get(self, NM(36), SITE(68549)); ({ const Value t104061[] = {Value(function(w7436, "", 1, {X_53241, Y_53242}, 2))}; invoke(t104060, NM(73), SITE(68550), t104061, uint32_t(1)); }); });
}
// back 5429
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value p_53444 = c[0]; Value S44_53445 = c[1]; 
(void)({ const Value t104745 = p_53444; ({ const Value t104746[] = {row({-141.0, 30.0, -126.0, -56.0, -64.0, -99.0, 60.0, -99.0, 122.0, -56.0, 141.0, 30.0, 122.0, 99.0, -122.0, 99.0}), listed({Value(40.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(40.0), Value(26.0), Value(26.0)}), TX(5806), TX(6304), Value(1.4)}; invoke(t104745, NM(509), SITE(68990), t104746, uint32_t(5)); }); });
(void)({ const Value t104747 = p_53444; ({ const Value t104748[] = {row({-133.0, 30.0, -119.0, -52.0, -60.0, -92.0, 56.0, -92.0, 115.0, -52.0, 133.0, 30.0, 116.0, 92.0, -116.0, 92.0}), listed({Value(38.0), Value(56.0), Value(56.0), Value(56.0), Value(56.0), Value(38.0), Value(22.0), Value(22.0)}), TX(5544)}; invoke(t104747, NM(509), SITE(68991), t104748, uint32_t(3)); }); });
(void)({ const Value t104749 = p_53444; ({ const Value t104750[] = {Value(73.0), Value(16.0), Value(60.0), ({ const Value t104751 = p_53444; ({ const Value t104752[] = {Value(73.0), Value(16.0), Value(60.0)}; invoke(t104751, NM(1848), SITE(68992), t104752, uint32_t(3)); }); })}; invoke(t104749, NM(349), SITE(68993), t104750, uint32_t(4)); }); });
(void)({ const Value t104753 = p_53444; ({ const Value t104754[] = {Value(73.0), Value(16.0), Value(58.0), TX(6305), TX(6306)}; invoke(t104753, NM(925), SITE(68994), t104754, uint32_t(5)); }); });
(void)({ const Value t104755 = p_53444; ({ const Value t104756[] = {Value((-36.0)), Value(4.0), Value(92.0), ({ const Value t104757 = p_53444; ({ const Value t104758[] = {Value((-36.0)), Value(4.0), Value(92.0)}; invoke(t104757, NM(1848), SITE(68995), t104758, uint32_t(3)); }); })}; invoke(t104755, NM(349), SITE(68996), t104756, uint32_t(4)); }); });
(void)({ const Value t104759 = p_53444; ({ const Value t104760[] = {Value((-36.0)), Value(4.0), Value(89.5), TX(6307), TX(6308)}; invoke(t104759, NM(925), SITE(68997), t104760, uint32_t(5)); }); });
(void)({ const Value t104761 = p_53444; ({ const Value t104762[] = {S44_53445, get(S44_53445, NM(24), SITE(68998)), get(S44_53445, NM(130), SITE(68999)), Value(84.0), Value(7.0), TX(6309)}; invoke(t104761, NM(1121), SITE(69000), t104762, uint32_t(6)); }); });
(void)({ const Value t104763 = p_53444; ({ const Value t104764[] = {S44_53445, Value(88.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6310), TX(6310), TX(6311)})})}; invoke(t104763, NM(2748), SITE(69001), t104764, uint32_t(3)); }); });
(void)({ const Value t104765 = p_53444; ({ const Value t104766[] = {S44_53445, Value(62.0), Value(14.0), TX(6310), made(SHAPE(1298), {({ Obj* t104767 = object(2); copyInto(t104767, G.SANS_166); t104767->put(NM(2725), Value(0.14)); Value{t104767}; }), TX(6309)})}; invoke(t104765, NM(2749), SITE(69002), t104766, uint32_t(5)); }); });
(void)({ const Value t104768 = p_53444; ({ const Value t104769[] = {add(add(TX(6278), get(S44_53445, NM(2750), SITE(69003))), TX(5427)), Value((-36.0)), Value(30.0), Value(8.0), TX(5837), made(SHAPE(1222), {Value(1.0)})}; invoke(t104768, NM(440), SITE(69004), t104769, uint32_t(6)); }); });
(void)({ const Value t104770 = p_53444; ({ const Value t104771[] = {Value((-66.0)), Value(46.0), Value(60.0), Value(28.0), Value(3.0), TX(6312), TX(6313)}; invoke(t104770, NM(154), SITE(69005), t104771, uint32_t(7)); }); });
for (Walk t104772(listed({listed({Value((-12.0)), TX(2091), TX(1390)}), listed({Value(45.0), TX(1829), TX(2093)})})); t104772.next();) { const Value t104773 = listOf(t104772.now()); Value y_53446 = element(t104773, 0.0); Value hi_53447 = element(t104773, 1.0); Value lo_53448 = element(t104773, 2.0);
{
{ double i_53449 = 0.0;
for (; (i_53449 <= 4.0); (i_53449 = (i_53449 + 1.0))) {
{
Value an2_53450 = ({ const Value t104775[] = {Value((62.0 + (i_53449 * 14.0)))}; call(G.clk_137, undefined, t104775, uint32_t(1)); }); double c2_53451 = std::cos(num(an2_53450)); double q2_53452 = std::sin(num(an2_53450));
(void)({ const Value t104776 = p_53444; ({ const Value t104777[] = {(({ double t104778 = i_53449; (t104778 == (less(y_53446, Value(0.0), 0) ? 0.0 : 4.0)); }) ? TX(6309) : TX(6310)), Value((truthy(Jmod(i_53449, 2.0)) ? 1.2 : 2.4)), Value((75.0 + (c2_53451 * 34.0))), add(y_53446, Value((q2_53452 * 34.0))), Value((75.0 + (c2_53451 * 43.0))), add(y_53446, Value((q2_53452 * 43.0)))}; invoke(t104776, NM(49), SITE(69006), t104777, uint32_t(6)); }); });
}
} }
(void)({ const Value t104779 = p_53444; ({ const Value t104780[] = {hi_53447, Value(91.0), Value((num(y_53446) - 18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104779, NM(39), SITE(69007), t104780, uint32_t(6)); }); });
(void)({ const Value t104781 = p_53444; ({ const Value t104782[] = {lo_53448, Value(91.0), add(y_53446, Value(18.0)), Value(7.6), TX(6310), made(SHAPE(1315), {Value(700.0)})}; invoke(t104781, NM(39), SITE(69008), t104782, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5469
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value p_53457 = c[0]; Value S44_53458 = c[1]; 
(void)({ const Value t104810 = p_53457; ({ const Value t104811[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6317), TX(6318), Value(1.4)}; invoke(t104810, NM(509), SITE(69026), t104811, uint32_t(5)); }); });
for (Walk t104812(listed({Value((-1.0)), Value(1.0)})); t104812.next();) { Value m3_53459 = t104812.now();
{
(void)({ const Value t104813 = p_53457; ({ const Value t104814[] = {Value((num(m3_53459) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104815 = p_53457; ({ const Value t104816[] = {Value((num(m3_53459) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104815, NM(312), SITE(69027), t104816, uint32_t(3)); }); })}; invoke(t104813, NM(349), SITE(69028), t104814, uint32_t(4)); }); });
(void)({ const Value t104817 = p_53457; ({ const Value t104818[] = {Value((num(m3_53459) * 84.0)), Value(40.0), Value(46.0), TX(6319)}; invoke(t104817, NM(349), SITE(69029), t104818, uint32_t(4)); }); });
{ double i_53460 = 0.0;
for (; (i_53460 <= 8.0); (i_53460 = (i_53460 + 1.0))) {
{
Value a2_53461 = ({ const Value t104820[] = {Value((less(m3_53459, Value(0.0), 1) ? (28.0 + (i_53460 * 16.5)) : (332.0 - (i_53460 * 16.5))))}; call(G.clk_137, undefined, t104820, uint32_t(1)); }); double c2_53462 = std::cos(num(a2_53461)); double s2_53463 = std::sin(num(a2_53461));
(void)({ const Value t104821 = p_53457; ({ const Value t104822[] = {TX(5980), Value((truthy(Jmod(i_53460, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53459) * 84.0) + (c2_53462 * 43.0))), Value((40.0 + (s2_53463 * 43.0))), Value(({ double t104823 = (num(m3_53459) * 84.0); (t104823 + (c2_53462 * (truthy(Jmod(i_53460, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53463 * (truthy(Jmod(i_53460, 2.0)) ? 38.0 : 35.0))))}; invoke(t104821, NM(49), SITE(69030), t104822, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104824 = p_53457; ({ const Value t104825[] = {TX(622), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53457, NM(152), SITE(69031)))))), TX(5980)}; invoke(t104824, NM(626), SITE(69032), t104825, uint32_t(5)); }); });
(void)({ const Value t104826 = p_53457; ({ const Value t104827[] = {get(G.U_21, NM(126), SITE(69033)), Value(80.0), Value(69.0), Value(7.0), TX(5980), made(SHAPE(1303), {Value(1.0), Value(17.0)})}; invoke(t104826, NM(39), SITE(69034), t104827, uint32_t(6)); }); });
(void)({ const Value t104828 = p_53457; ({ const Value t104829[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104830 = p_53457; ({ const Value t104831[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104830, NM(312), SITE(69035), t104831, uint32_t(3)); }); })}; invoke(t104828, NM(349), SITE(69036), t104829, uint32_t(4)); }); });
(void)({ const Value t104832 = p_53457; ({ const Value t104833[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6320)}; invoke(t104832, NM(349), SITE(69037), t104833, uint32_t(4)); }); });
(void)({ const Value t104834 = p_53457; ({ const Value t104835[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6321), TX(6319)}; invoke(t104834, NM(925), SITE(69038), t104835, uint32_t(5)); }); });
(void)({ const Value t104836 = p_53457; ({ const Value t104837[] = {S44_53458, get(S44_53458, NM(24), SITE(69039)), get(S44_53458, NM(130), SITE(69040)), Value(80.0), Value(6.0), TX(6322)}; invoke(t104836, NM(1121), SITE(69041), t104837, uint32_t(6)); }); });
(void)({ const Value t104838 = p_53457; ({ const Value t104839[] = {S44_53458, Value(83.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6323), TX(6323), TX(6324)})})}; invoke(t104838, NM(2748), SITE(69042), t104839, uint32_t(3)); }); });
(void)({ const Value t104840 = p_53457; ({ const Value t104841[] = {S44_53458, Value(58.0), Value(15.0), TX(6323), made(SHAPE(1298), {({ Obj* t104842 = object(3); copyInto(t104842, G.SANS_166); t104842->put(NM(174), Value(0.16)); t104842->put(NM(2725), Value(0.14)); Value{t104842}; }), TX(5589)})}; invoke(t104840, NM(2749), SITE(69043), t104841, uint32_t(5)); }); });
(void)({ const Value t104843 = p_53457; ({ const Value t104844[] = {add(add(TX(6278), get(S44_53458, NM(2750), SITE(69044))), TX(5427)), Value(0.0), Value(22.0), Value(8.0), TX(6325), made(SHAPE(1222), {Value(1.0)})}; invoke(t104843, NM(440), SITE(69045), t104844, uint32_t(6)); }); });
(void)({ const Value t104845 = p_53457; ({ const Value t104846[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6326), TX(6327)}; invoke(t104845, NM(154), SITE(69046), t104846, uint32_t(7)); }); });
return undefined;
}
// live 5901
Value w7516(const Call& c) { Globals& G = *now_; (void)c;     Value p_53633 = c[0]; Value S44_53634 = c[1]; Value D11_53635 = c[2]; Value v_53636 = c[3]; 
Value J4_53637 = made(SHAPE(1367), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105478 = p_53633; ({ const Value t105479[] = {get(v_53636, NM(38), SITE(69445)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105480 = v_53636; ({ const Value t105481[] = {TX(6429), TX(6437)}; invoke(t105480, NM(190), SITE(69446), t105481, uint32_t(2)); }); }), ({ Obj* t105482 = object(2); copyInto(t105482, J4_53637); t105482->put(NM(1961), Value(32.0)); Value{t105482}; })}; invoke(t105478, NM(2747), SITE(69447), t105479, uint32_t(6)); }); });
(void)({ const Value t105483 = p_53633; ({ const Value t105484[] = {get(v_53636, NM(1119), SITE(69448)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105485 = object(2); copyInto(t105485, J4_53637); t105485->put(NM(1961), Value(38.0)); Value{t105485}; })}; invoke(t105483, NM(2747), SITE(69449), t105484, uint32_t(6)); }); });
(void)({ const Value t105486 = p_53633; ({ const Value t105487[] = {get(v_53636, NM(2755), SITE(69450)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1345), {TX(4928), Value(700.0), Value(26.0)})}; invoke(t105486, NM(39), SITE(69451), t105487, uint32_t(6)); }); });
Value x_53638 = get(p_53633, NM(7), SITE(69452)); Value on14_53639 = get(v_53636, NM(224), SITE(69453));
if (truthy(on14_53639)) {
{
(void)({ const double t105488 = 0.3; set(x_53638, NM(30), Value(t105488), SITE(69454)); t105488; });
(void)({ const Value t105489 = p_53633; ({ const Value t105490[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105489, NM(349), SITE(69455), t105490, uint32_t(4)); }); });
(void)({ const double t105491 = 1.0; set(x_53638, NM(30), Value(t105491), SITE(69456)); t105491; });
}
}
(void)({ const Value t105492 = (truthy(on14_53639) ? TX(5856) : TX(4133)); set(x_53638, NM(27), t105492, SITE(69457)); t105492; });
(void)({ const Value t105493 = x_53638; invoke(t105493, NM(119), SITE(69458), nullptr, uint32_t(0)); });
(void)({ const Value t105494 = x_53638; ({ const Value t105495[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105494, NM(324), SITE(69459), t105495, uint32_t(7)); }); });
(void)({ const Value t105496 = x_53638; invoke(t105496, NM(204), SITE(69460), nullptr, uint32_t(0)); });
(void)({ const Value t105497 = p_53633; ({ const Value t105498[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105497, NM(49), SITE(69461), t105498, uint32_t(6)); }); });
(void)({ const Value t105499 = x_53638; invoke(t105499, NM(35), SITE(69462), nullptr, uint32_t(0)); });
(void)({ const Value t105500 = x_53638; ({ const Value t105501[] = {Value((-2.0)), Value((-8.0))}; invoke(t105500, NM(187), SITE(69463), t105501, uint32_t(2)); }); });

double a2_53641 = (num(({ const Value t105502 = p_53633; ({ const Value t105503[] = {S44_53634, get(v_53636, NM(0), SITE(69464))}; invoke(t105502, NM(1510), SITE(69465), t105503, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105504 = x_53638; invoke(t105504, NM(35), SITE(69466), nullptr, uint32_t(0)); });
(void)({ const Value t105505 = x_53638; ({ const Value t105506[] = {Value(1.4), Value(2.4)}; invoke(t105505, NM(187), SITE(69467), t105506, uint32_t(2)); }); });
(void)({ const Value t105507 = x_53638; ({ const Value t105508[] = {Value(a2_53641)}; invoke(t105507, NM(279), SITE(69468), t105508, uint32_t(1)); }); });
(void)f7517(TX(6439), x_53638);
(void)({ const Value t105509 = x_53638; invoke(t105509, NM(40), SITE(69469), nullptr, uint32_t(0)); });
(void)({ const Value t105510 = x_53638; ({ const Value t105511[] = {Value(a2_53641)}; invoke(t105510, NM(279), SITE(69470), t105511, uint32_t(1)); }); });
(void)f7517(TX(6440), x_53638);
(void)({ const Value t105512 = x_53638; invoke(t105512, NM(40), SITE(69471), nullptr, uint32_t(0)); });
(void)({ const Value t105513 = p_53633; ({ const Value t105514[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105513, NM(349), SITE(69472), t105514, uint32_t(4)); }); });
(void)({ const Value t105515 = p_53633; ({ const Value t105516[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105515, NM(349), SITE(69473), t105516, uint32_t(4)); }); });
return undefined;
}
// back 5994
Value w7520(const Call& c) { (void)c; Value self = c.self;    Value p_53657 = c[0]; Value S44_53658 = c[1]; 
(void)({ const Value t105596 = p_53657; ({ const Value t105597[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(684), TX(6215), Value(1.6)}; invoke(t105596, NM(509), SITE(69520), t105597, uint32_t(5)); }); });
(void)({ const Value t105598 = p_53657; ({ const Value t105599[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105598, NM(509), SITE(69521), t105599, uint32_t(4)); }); });
for (Walk t105600(listed({Value((-1.0)), Value(1.0)})); t105600.next();) { Value m3_53660 = t105600.now();
{
(void)({ const Value t105601 = self; ({ const Value t105602[] = {p_53657, m3_53660, Value(0.0), Value(1.0), TX(6462)}; invoke(t105601, NM(390), SITE(69522), t105602, uint32_t(5)); }); });
(void)({ const Value t105603 = self; ({ const Value t105604[] = {p_53657, m3_53660, Value(({ Value t105605 = get(S44_53658, NM(24), SITE(69523)); (num(t105605) / num(get(S44_53658, NM(130), SITE(69524)))); })), Value(1.0), TX(6463)}; invoke(t105603, NM(390), SITE(69525), t105604, uint32_t(5)); }); });
}
}
double st6_53659 = ({ Value t105608 = get(S44_53658, NM(2770), SITE(69526)); (num(t105608) * ((({ Value t105607 = get(S44_53658, NM(130), SITE(69531)); (num(t105607) / num(get(S44_53658, NM(2770), SITE(69532)))); }) > 9.0) ? (less(get(p_53657, NM(152), SITE(69527)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105606 = get(S44_53658, NM(130), SITE(69528)); (num(t105606) / num(get(S44_53658, NM(2770), SITE(69529)))); }) > 6.0) && less(get(p_53657, NM(152), SITE(69530)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53661 = 0.0;
for (; ({ double t105610 = v_53661; less(Value(t105610), get(S44_53658, NM(130), SITE(69533)), 2); }); (void)(v_53661 = (v_53661 + st6_53659))) {
{
double f3_53662 = ({ double t105611 = v_53661; (t105611 / num(get(S44_53658, NM(130), SITE(69534)))); }); const Value t105614 = listOf(({ const Value t105612 = self; ({ const Value t105613[] = {Value(f3_53662), Value(1.0)}; invoke(t105612, NM(81), SITE(69535), t105613, uint32_t(2)); }); })); Value a2_53663 = element(t105614, 0.0); Value b_53664 = element(t105614, 1.0); Value z_53665 = (({ double t105615 = v_53661; less(Value(t105615), get(S44_53658, NM(24), SITE(69536)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105616 = p_53657; ({ const Value t105617[] = {Value(toStr(Value(({ double t105618 = v_53661; (t105618 / num(get(S44_53658, NM(2750), SITE(69537)))); })))), ((f3_53662 < 0.4) ? Value((num(a2_53663) - 9.0)) : a2_53663), ((f3_53662 < 0.4) ? add(b_53664, Value(((f3_53662 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53664) - 9.5))), Value((9.6 + (f3_53662 * 2.0))), z_53665, made(SHAPE(1315), {Value(700.0)})}; invoke(t105616, NM(39), SITE(69538), t105617, uint32_t(6)); }); });
(void)({ const Value t105619 = p_53657; ({ const Value t105620[] = {Value(toStr(Value(({ double t105621 = v_53661; (t105621 / num(get(S44_53658, NM(2750), SITE(69539)))); })))), Value(((f3_53662 < 0.4) ? (9.0 - num(a2_53663)) : (-num(a2_53663)))), ((f3_53662 < 0.4) ? add(b_53664, Value(((f3_53662 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53664) - 9.5))), Value((9.6 + (f3_53662 * 2.0))), z_53665, made(SHAPE(1315), {Value(700.0)})}; invoke(t105619, NM(39), SITE(69540), t105620, uint32_t(6)); }); });
}
} }
(void)({ const Value t105622 = p_53657; ({ const Value t105623[] = {add(add(TX(5534), get(S44_53658, NM(2750), SITE(69541))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105622, NM(440), SITE(69542), t105623, uint32_t(5)); }); });
for (Walk t105624(listed({listed({Value((-1.0)), TX(622)}), listed({Value(1.0), TX(5976)})})); t105624.next();) { const Value t105625 = listOf(t105624.now()); Value q2_53666 = element(t105625, 0.0); Value n3_53667 = element(t105625, 1.0);
(void)({ const Value t105626 = p_53657; ({ const Value t105627[] = {n3_53667, Value((num(q2_53666) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53657, NM(152), SITE(69543)))))), TX(6465)}; invoke(t105626, NM(626), SITE(69544), t105627, uint32_t(5)); }); });
}
return undefined;
}
// X 6419
Value w7561(const Call& c) { (void)c;     Value f3_53866 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53866))));
}
// setCar 6952
Value w7625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_54110 = c[0]; Value t106952 = c[1]; if (t106952.undef()) t106952 = Value(1.0); Value limiter_54111 = t106952; 
(void)({ const Value t106953 = car3_54110; set(self, NM(1146), t106953, SITE(70428)); t106953; });
(void)({ const Value t106954 = limiter_54111; set(self, NM(2779), t106954, SITE(70429)); t106954; });
Value D11_54112 = ({ const Value t106961 = (truthy(get(self, NM(424), SITE(70432))) ? G.PLAIN_172 : ({ const Value t106960 = ({ const Value t106959 = ({ const Value t106955 = G.EXTRA_176; ({ const Value t106956[] = {Value(function(w7626, "", 1, {self}, 2))}; invoke(t106955, NM(208), SITE(70430), t106956, uint32_t(1)); }); }); truthy(t106959) ? t106959 : ({ Value t106958 = G.DIALS_174; element(t106958, ({ const Value t106957[] = {get(car3_54110, NM(532), SITE(70431))}; call(G.bodyOf_127, undefined, t106957, uint32_t(1)); })); }); }); truthy(t106960) ? t106960 : G.PLAIN_172; })); set(self, NM(473), t106961, SITE(70433)); t106961; }); Value red_54113 = get(car3_54110, NM(2006), SITE(70434));
Value major_54114 = ({ const Value t106967 = ({ Value t106963; t106963 = ({ const Value t106964 = D11_54112; const Value t106965 = get(t106964, NM(2770), SITE(70435)); if (t106965.none()) goto L106962; ({ const Value t106966[] = {red_54113}; call(t106965, t106964, t106966, uint32_t(1)); }); }); L106962: t106963; }); truthy(t106967) ? t106967 : Value((less(red_54113, Value(12500.0), 1) ? 2000.0 : (less(red_54113, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_54115 = ({ const Value t106968 = get(D11_54112, NM(1633), SITE(70436)); truthy(t106968) ? t106968 : Value((less(red_54113, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_54116 = (truthy(({ const bool t106971 = ({ Value t106970 = ({ const Value t106969[] = {get(car3_54110, NM(532), SITE(70437))}; call(G.bodyOf_127, undefined, t106969, uint32_t(1)); }); !equal(t106970, get(car3_54110, NM(532), SITE(70438))); }); !t106971 ? Value(t106971) : Value(Jmod(num(major_54114), num(by3_54115))); })) ? Value(100.0) : by3_54115); Value max13_54117 = ({ const Value t106977 = ({ Value t106973; t106973 = ({ const Value t106974 = D11_54112; const Value t106975 = get(t106974, NM(130), SITE(70439)); if (t106975.none()) goto L106972; ({ const Value t106976[] = {red_54113, limiter_54111}; call(t106975, t106974, t106976, uint32_t(2)); }); }); L106972: t106973; }); truthy(t106977) ? t106977 : Value((std::ceil(((num(red_54113) * Jmax(1.1, (num(limiter_54111) * 1.05))) / num(major_54114))) * num(major_54114))); }); Value sc_54118 = ({ const Value t106978 = get(D11_54112, NM(1254), SITE(70440)); truthy(t106978) ? t106978 : Value(object()); });
(void)({ const Value t106988 = ({ Obj* t106979 = object(11); t106979->put(NM(7), Value(0.0)); t106979->put(NM(8), Value(0.0)); t106979->put(NM(61), Value(80.0)); t106979->put(NM(2745), Value((-130.0))); t106979->put(NM(2746), Value(130.0)); copyInto(t106979, sc_54118); t106979->put(NM(683), ({ const Value t106985 = ({ Value t106981; t106981 = ({ const Value t106982 = sc_54118; const Value t106983 = get(t106982, NM(683), SITE(70441)); if (t106983.none()) goto L106980; ({ const Value t106984[] = {red_54113}; call(t106983, t106982, t106984, uint32_t(1)); }); }); L106980: t106981; }); truthy(t106985) ? t106985 : null; })); t106979->put(NM(2770), major_54114); t106979->put(NM(2750), mult_54116); t106979->put(NM(130), max13_54117); t106979->put(NM(24), ({ const Value t106987 = ({ Value t106986 = G.RED_185; element(t106986, get(car3_54110, NM(532), SITE(70442))); }); truthy(t106987) ? t106987 : red_54113; })); Value{t106979}; }); set(self, NM(857), t106988, SITE(70443)); t106988; });
(void)({ const Value t106989 = max13_54117; set(self, NM(130), t106989, SITE(70444)); t106989; });
(void)({ const bool t106990 = true; set(get(self, NM(103), SITE(70445)), NM(2580), Value(t106990), SITE(70446)); t106990; });
(void)({ const double t106991 = 0.0; set(self, NM(298), Value(t106991), SITE(70447)); t106991; });
(void)({ const Value t106992 = get(self, NM(1000), SITE(70448)); invoke(t106992, NM(478), SITE(70449), nullptr, uint32_t(0)); });
(void)({ const Value t106993 = get(self, NM(830), SITE(70450)); set(self, NM(555), t106993, SITE(70451)); t106993; });
(void)({ const Value t106994 = get(self, NM(424), SITE(70452)); set(self, NM(2780), t106994, SITE(70453)); t106994; });
return undefined;
}
// smear 9875
Value w7925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55454 = c[0]; 
return Value((truthy(({ const Value t110126 = get(self, NM(220), SITE(73406)); !truthy(t110126) ? t110126 : ({ const Value t110125[] = {TX(6830)}; call(G.lively_327, undefined, t110125, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(296), SITE(73405)))) * 0.02) * num(k_55454)) : 0.0));
}
// isLoaded 10644
Value w7992(const Call& c) { (void)c;     Value o_55951 = c[0]; 
return Value(((equal(get(o_55951, NM(152), SITE(74015)), TX(1617)) && !truthy(get(o_55951, NM(1693), SITE(74016)))) && ({ Value t110979 = get(o_55951, NM(80), SITE(74017)); !equal(t110979, ({ 0.0; undefined; })); })));
}
// function 10761
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value __56042 = c[0]; Value e_56043 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t111135[] = {Value(5.0), e_56043}; call(G.hash_268, undefined, t111135, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t111136[] = {Value(5.0), e_56043, Value(2.0)}; call(G.hash_268, undefined, t111136, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t111137[] = {Value(5.0), e_56043, Value(7.0)}; call(G.hash_268, undefined, t111137, uint32_t(3)); })) - 0.5)))});
}
// back 14409
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56873 = c[0]; 
(void)f117(P15_56873, 123.0, 118.0, 402.0, made(SHAPE(1434), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t114606 = P15_56873; ({ const Value t114607[] = {({ const Value t114608[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx3_445, undefined, t114608, uint32_t(4)); }), TX(128)}; invoke(t114606, NM(129), SITE(75083), t114607, uint32_t(2)); }); });
(void)f134(P15_56873, Value(112.0), MISSING);
(void)({ const Value t114609[] = {P15_56873, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_534, undefined, t114609, uint32_t(4)); });
for (Walk t114610(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t114610.next();) { Value x_56874 = t114610.now();
(void)({ const Value t114611 = P15_56873; ({ const Value t114612[] = {({ const Value t114613[] = {Value((num(x_56874) - 4.0)), Value(406.0), add(x_56874, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx3_445, undefined, t114613, uint32_t(5)); }), TX(59)}; invoke(t114611, NM(116), SITE(75084), t114612, uint32_t(2)); }); });
}
(void)({ const Value t114614[] = {P15_56873, Value(122.0), Value(406.0)}; call(G.tops_524, undefined, t114614, uint32_t(3)); });
return undefined;
}
// slim2 14553
Value w8330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56906 = c[0]; Value x_56907 = c[1]; Value y_56908 = c[2]; Value t114798 = c[3]; if (t114798.undef()) t114798 = Value(34.0); Value r4_56909 = t114798; Value t114799 = c[4]; if (t114799.undef()) t114799 = TX(154); Value col_56910 = t114799; 
(void)({ const Value t114800 = P15_56906; ({ const Value t114801[] = {({ const Value t114802[] = {Value((num(x_56907) - 2.2)), y_56908, add(x_56907, Value(2.2)), add(y_56908, Value((2.0 * num(r4_56909)))), Value(2.0)}; call(G.bx3_445, undefined, t114802, uint32_t(5)); }), col_56910}; invoke(t114800, NM(116), SITE(75140), t114801, uint32_t(2)); }); });
return undefined;
}
// back 16137
Value w8449(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57223 = c[0]; 
Value d_57224 = ({ const Value t116673[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116673, uint32_t(5)); });
(void)({ const Value t116674 = P15_57223; ({ const Value t116675[] = {d_57224, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116674, NM(116), SITE(75793), t116675, uint32_t(2)); }); });
(void)({ const Value t116676 = P15_57223; ({ const Value t116677[] = {d_57224, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116676, NM(127), SITE(75794), t116677, uint32_t(4)); }); });
{ double x_57225 = 12.0;
for (; (x_57225 < 120.0); (void)(x_57225 = (x_57225 + 18.0))) {
(void)({ const Value t116679 = P15_57223; ({ const Value t116680[] = {glue({TX(89), Value(x_57225), TX(7248), Value(x_57225), TX(7249)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116679, NM(128), SITE(75795), t116680, uint32_t(4)); }); });
} }
for (Walk t116681(listed({Value(186.0), Value(250.0)})); t116681.next();) { Value y_57226 = t116681.now();
(void)({ const Value t116682 = P15_57223; ({ const Value t116683[] = {({ const Value t116684[] = {Value((-120.0)), y_57226, Value(120.0), add(y_57226, Value(9.0))}; call(G.bx3_445, undefined, t116684, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116682, NM(116), SITE(75796), t116683, uint32_t(2)); }); });
}
(void)({ const Value t116685 = P15_57223; ({ const Value t116686[] = {d_57224, Value(0.9), TX(70), Value(0.8)}; invoke(t116685, NM(117), SITE(75797), t116686, uint32_t(4)); }); });
(void)({ const Value t116687 = P15_57223; ({ const Value t116688[] = {({ const Value t116689[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116689, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116687, NM(116), SITE(75798), t116688, uint32_t(2)); }); });
(void)({ const Value t116690 = P15_57223; ({ const Value t116691[] = {({ const Value t116692[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116692, uint32_t(4)); }), TX(129)}; invoke(t116690, NM(116), SITE(75799), t116691, uint32_t(2)); }); });
(void)({ const Value t116693 = P15_57223; ({ const Value t116694[] = {({ const Value t116695[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116695, uint32_t(4)); }), TX(70)}; invoke(t116693, NM(116), SITE(75800), t116694, uint32_t(2)); }); });
(void)({ const Value t116696[] = {P15_57223, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116696, uint32_t(5)); });
(void)({ const Value t116697[] = {P15_57223, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116697, uint32_t(3)); });
return undefined;
}
// draw 16773
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57363 = c[0]; 
(void)({ const Value t117864 = P15_57363; ({ const Value t117865[] = {({ const Value t117866[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117866, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117864, NM(117), SITE(76201), t117865, uint32_t(4)); }); });
(void)({ const Value t117867 = P15_57363; ({ const Value t117868[] = {({ const Value t117869[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117869, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117867, NM(117), SITE(76202), t117868, uint32_t(4)); }); });
(void)({ const Value t117870 = P15_57363; ({ const Value t117871[] = {({ const Value t117872[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117872, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117870, NM(117), SITE(76203), t117871, uint32_t(4)); }); });
(void)({ const Value t117873 = P15_57363; ({ const Value t117874[] = {({ const Value t117875[] = {TX(7518)}; call(G.s_576, undefined, t117875, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117873, NM(129), SITE(76204), t117874, uint32_t(2)); }); });
(void)({ const Value t117876 = P15_57363; ({ const Value t117877[] = {({ const Value t117878[] = {TX(7519)}; call(G.s_576, undefined, t117878, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117876, NM(129), SITE(76205), t117877, uint32_t(2)); }); });
Value H7_57364 = ({ const Value t117879[] = {TX(7520)}; call(G.m_577, undefined, t117879, uint32_t(1)); });
(void)({ const Value t117880 = P15_57363; ({ const Value t117881[] = {H7_57364, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117880, NM(116), SITE(76206), t117881, uint32_t(2)); }); });
(void)({ const Value t117882 = P15_57363; ({ const Value t117883[] = {H7_57364, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117882, NM(127), SITE(76207), t117883, uint32_t(4)); }); });
(void)({ const Value t117884 = P15_57363; ({ const Value t117885[] = {H7_57364, Value(0.35), TX(70), Value(0.8)}; invoke(t117884, NM(117), SITE(76208), t117885, uint32_t(4)); }); });
(void)({ const Value t117886 = P15_57363; ({ const Value t117887[] = {({ const Value t117888[] = {TX(7521)}; call(G.s_576, undefined, t117888, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117886, NM(117), SITE(76209), t117887, uint32_t(4)); }); });
return undefined;
}
// function 19338
Value w8552(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57850 = c.fn->held_()[0];  Value x_57851 = c[0]; 
double i_57852 = 0.0;
while ((({ double t121292 = i_57852; (t121292 < (num(lengthOf(P15_57850, SITE(77412))) - 2.0)); }) && less(x_57851, element(element(P15_57850, (i_57852 + 1.0)), 0.0), 1))) {
(i_57852 = (i_57852 + 1.0));
}
const Value t121293 = listOf(element(P15_57850, i_57852)); Value a2_57853 = element(t121293, 0.0); Value p_57854 = element(t121293, 1.0); const Value t121294 = listOf(element(P15_57850, (i_57852 + 1.0))); Value b_57855 = element(t121294, 0.0); Value q2_57856 = element(t121294, 1.0); Value t_57857 = ({ const Value t121295[] = {Value(({ double t121296 = (num(x_57851) - num(a2_57853)); (t121296 / (num(b_57855) - num(a2_57853))); }))}; call(G.clamp5_610, undefined, t121295, uint32_t(1)); });
return add(p_57854, Value(({ double t121297 = (((num(q2_57856) - num(p_57854)) * num(t_57857)) * num(t_57857)); (t121297 * (3.0 - (2.0 * num(t_57857)))); })));
}
// function 23955
Value w8657(const Call& c) { (void)c;     Value v_58188 = c[0]; 
return Value((num(v_58188) / 100.0));
}
// tan 25406
Value f8709(Value i_58300, Value shut3_58291, Value n3_58292, Value a2_58290) { 
Value p_58301 = f8707(i_58300, shut3_58291, a2_58290, n3_58292); Value u_58302 = f8707(Value((num(i_58300) - 1.0)), shut3_58291, a2_58290, n3_58292); Value v_58303 = f8707(add(i_58300, Value(1.0)), shut3_58291, a2_58290, n3_58292); double l_58304 = ({ double t122242 = f8708(p_58301, u_58302); (t122242 + f8708(v_58303, p_58301)); });
return (truthy(({ const Value t122245 = element(p_58301, 2.0); truthy(t122245) ? t122245 : Value((!truthy(shut3_58291) && (equal(i_58300, Value(0.0)) || equal(i_58300, Value((num(n3_58292) - 1.0)))))); })) ? null : listed({Value((({ Value t122243 = element(v_58303, 0.0); (num(t122243) - num(element(u_58302, 0.0))); }) / l_58304)), Value((({ Value t122244 = element(v_58303, 1.0); (num(t122244) - num(element(u_58302, 1.0))); }) / l_58304))}));
}
// draw 25732
Value w8739(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58466 = c[0]; 
Value c2_58467 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_58468 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t122877[] = {P15_58466, Value(3.6)}; call(G.stalks_751, undefined, t122877, uint32_t(2)); });
for (Walk t122878(listed({Value((-1.0)), Value(1.0)})); t122878.next();) { Value k_58469 = t122878.now();
{
(void)({ const Value t122879[] = {P15_58466, listed({listed({Value((num(k_58469) * 5.0)), Value(0.2)}), listed({Value((num(k_58469) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_58467}; call(G.spoke2_749, undefined, t122879, uint32_t(5)); });
(void)({ const Value t122880 = P15_58466; ({ const Value t122881[] = {({ const Value t122882[] = {glue({Value((num(k_58469) * 8.4)), TX(8278), Value((num(k_58469) * 13.6)), TX(8279), Value((num(k_58469) * 13.4)), TX(8280), Value((num(k_58469) * 9.2)), TX(8281)})}; call(G.shut_739, undefined, t122882, uint32_t(1)); }), e_58468}; invoke(t122880, NM(116), SITE(78153), t122881, uint32_t(2)); }); });
}
}
(void)({ const Value t122883[] = {P15_58466, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_58467}; call(G.spoke2_749, undefined, t122883, uint32_t(5)); });
(void)({ const Value t122884 = P15_58466; ({ const Value t122885[] = {({ const Value t122886[] = {TX(8282)}; call(G.shut_739, undefined, t122886, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t122884, NM(116), SITE(78154), t122885, uint32_t(3)); }); });
(void)({ const Value t122887[] = {P15_58466, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim_748, undefined, t122887, uint32_t(4)); });
(void)({ const Value t122888 = P15_58466; ({ const Value t122889[] = {TX(8283), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t122888, NM(117), SITE(78155), t122889, uint32_t(4)); }); });
(void)({ const Value t122890 = P15_58466; ({ const Value t122891[] = {({ const Value t122892[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122892, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t122890, NM(116), SITE(78156), t122891, uint32_t(2)); }); });
(void)({ const Value t122893 = P15_58466; ({ const Value t122894[] = {({ const Value t122895[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122895, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t122893, NM(127), SITE(78157), t122894, uint32_t(4)); }); });
(void)({ const Value t122896 = P15_58466; ({ const Value t122897[] = {({ const Value t122898[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov4_741, undefined, t122898, uint32_t(3)); }), Value(0.9), TX(152), Value(0.95)}; invoke(t122896, NM(117), SITE(78158), t122897, uint32_t(4)); }); });
(void)({ const Value t122899 = P15_58466; ({ const Value t122900[] = {({ const Value t122901[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov4_741, undefined, t122901, uint32_t(3)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t122899, NM(117), SITE(78159), t122900, uint32_t(4)); }); });
(void)({ const Value t122902 = P15_58466; ({ const Value t122903[] = {({ const Value t122904[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122904, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t122902, NM(116), SITE(78160), t122903, uint32_t(2)); }); });
(void)({ const Value t122905 = P15_58466; ({ const Value t122906[] = {({ const Value t122907[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov4_741, undefined, t122907, uint32_t(3)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t122905, NM(117), SITE(78161), t122906, uint32_t(4)); }); });
return undefined;
}
// draw 27104
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58691 = c[0]; 
Value c2_58692 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t125765 = P15_58691; ({ const Value t125766[] = {({ const Value t125767[] = {TX(8830)}; call(G.run2_740, undefined, t125767, uint32_t(1)); }), Value(3.2), c2_58692, Value(1.0)}; invoke(t125765, NM(128), SITE(79105), t125766, uint32_t(4)); }); });
(void)({ const Value t125768 = P15_58691; ({ const Value t125769[] = {({ const Value t125770[] = {TX(8831)}; call(G.run2_740, undefined, t125770, uint32_t(1)); }), Value(3.2), c2_58692, Value(1.0)}; invoke(t125768, NM(128), SITE(79106), t125769, uint32_t(4)); }); });
(void)({ const Value t125771 = P15_58691; ({ const Value t125772[] = {({ const Value t125773[] = {TX(8832)}; call(G.run2_740, undefined, t125773, uint32_t(1)); }), Value(0.4), TX(92), Value(0.2)}; invoke(t125771, NM(128), SITE(79107), t125772, uint32_t(4)); }); });
(void)({ const Value t125774[] = {P15_58691, Value(23.4), Value(2.6), c2_58692}; call(G.rim_748, undefined, t125774, uint32_t(4)); });
Value p_58693 = ({ const Value t125775[] = {TX(8833)}; call(G.half_737, undefined, t125775, uint32_t(1)); });
(void)({ const Value t125776 = P15_58691; ({ const Value t125777[] = {p_58693, c2_58692}; invoke(t125776, NM(116), SITE(79108), t125777, uint32_t(2)); }); });
(void)({ const Value t125778 = P15_58691; ({ const Value t125779[] = {p_58693, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125778, NM(127), SITE(79109), t125779, uint32_t(4)); }); });
(void)({ const Value t125780 = P15_58691; ({ const Value t125781[] = {p_58693, Value(0.4), TX(70), Value(0.7)}; invoke(t125780, NM(117), SITE(79110), t125781, uint32_t(4)); }); });
(void)({ const Value t125782 = P15_58691; ({ const Value t125783[] = {({ const Value t125784[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov4_741, undefined, t125784, uint32_t(4)); }), Value(0.4), TX(129), Value(0.6)}; invoke(t125782, NM(117), SITE(79111), t125783, uint32_t(4)); }); });
return undefined;
}
// race 27463
Value w8819(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58831 = c[0]; Value kind3_58832 = c[1]; Value x_58833 = c[2]; Value y_58834 = c[3]; Value r4_58835 = c[4]; 
Value l_58836 = get(get(P15_58831, NM(171), SITE(79330)), NM(66), SITE(79331)); bool on14_58837 = (equal(l_58836, TX(8183)) || less((equal(kind3_58832, TX(117)) ? ({ Value t126332; t126332 = ({ const Value t126333 = l_58836; if (t126333.none()) goto L126331; get(t126333, NM(433), SITE(79332)); }); L126331: t126332; }) : Value(({ Value t126342 = ({ const Value t126337 = ({ Value t126335; t126335 = ({ const Value t126336 = l_58836; if (t126336.none()) goto L126334; get(t126336, NM(394), SITE(79333)); }); L126334: t126335; }); truthy(t126337) ? t126337 : Value(0.0); }); Jmax(num(t126342), num(({ const Value t126341 = ({ Value t126339; t126339 = ({ const Value t126340 = l_58836; if (t126340.none()) goto L126338; get(t126340, NM(392), SITE(79334)); }); L126338: t126339; }); truthy(t126341) ? t126341 : Value(0.0); }))); }))), Value(0.0), 1));
if (!on14_58837) {
{
if (truthy(get(get(P15_58831, NM(171), SITE(79335)), NM(717), SITE(79336)))) {
(void)({ const Value t126343 = get(get(P15_58831, NM(171), SITE(79337)), NM(717), SITE(79338)); ({ const Value t126344[] = {made(SHAPE(1463), {kind3_58832, listed({x_58833, Value((num(y_58834) - num(r4_58835))), add(x_58833, r4_58835), add(y_58834, r4_58835)})})}; invoke(t126343, NM(2), SITE(79339), t126344, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t126345 = P15_58831; ({ const Value t126346[] = {({ const Value t126347[] = {x_58833, y_58834, add(r4_58835, Value(0.7))}; call(G.ov4_741, undefined, t126347, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t126345, NM(116), SITE(79340), t126346, uint32_t(2)); }); });
(void)({ const Value t126348 = P15_58831; ({ const Value t126349[] = {kind3_58832, glue({TX(89), x_58833, TX(1), Value((num(y_58834) - num(r4_58835))), TX(6902), r4_58835, TX(1), r4_58835, TX(8179), x_58833, TX(1), add(y_58834, r4_58835), TX(91)}), element(G.LENS_787, kind3_58832)}; invoke(t126348, NM(133), SITE(79341), t126349, uint32_t(3)); }); });
return undefined;
}
// front 28837
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59113 = c[0]; 
Value D11_59114 = ({ const Value t127845[] = {G.F21_820}; call(G.sym_803, undefined, t127845, uint32_t(1)); });
(void)({ const Value t127846 = P15_59113; ({ const Value t127847[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127846, NM(150), SITE(79909), t127847, uint32_t(3)); }); });
(void)({ const Value t127848 = P15_59113; ({ const Value t127849[] = {D11_59114}; invoke(t127848, NM(116), SITE(79910), t127849, uint32_t(1)); }); });
(void)({ const Value t127850[] = {P15_59113, D11_59114, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127850, uint32_t(5)); });
Value W9_59115 = TX(9192);
(void)({ const Value t127851[] = {P15_59113, W9_59115, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127851, uint32_t(5)); });
(void)({ const Value t127852 = P15_59113; ({ const Value t127853[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127852, NM(117), SITE(79911), t127853, uint32_t(4)); }); });
(void)({ const Value t127854 = P15_59113; ({ const Value t127855[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127854, NM(117), SITE(79912), t127855, uint32_t(4)); }); });
Value N8_59116 = TX(9196);
(void)({ const Value t127856 = P15_59113; ({ const Value t127857[] = {N8_59116, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127856, NM(127), SITE(79913), t127857, uint32_t(4)); }); });
(void)({ const Value t127858 = P15_59113; ({ const Value t127859[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127858, NM(128), SITE(79914), t127859, uint32_t(4)); }); });
(void)({ const Value t127860 = P15_59113; ({ const Value t127861[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127860, NM(128), SITE(79915), t127861, uint32_t(4)); }); });
Value G23_59117 = TX(9199);
(void)({ const Value t127862 = P15_59113; ({ const Value t127863[] = {G23_59117, TX(70)}; invoke(t127862, NM(116), SITE(79916), t127863, uint32_t(2)); }); });
{ double x_59121 = (-36.0);
for (; (x_59121 <= 36.0); (void)(x_59121 = (x_59121 + 4.0))) {
(void)({ const Value t127865 = P15_59113; ({ const Value t127866[] = {glue({TX(89), Value((x_59121 - 2.0)), TX(9200), Value((x_59121 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127865, NM(117), SITE(79917), t127866, uint32_t(4)); }); });
} }
(void)({ const Value t127867 = P15_59113; ({ const Value t127868[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127867, NM(117), SITE(79918), t127868, uint32_t(4)); }); });
(void)({ const Value t127869 = P15_59113; ({ const Value t127870[] = {G23_59117, Value(0.5), TX(123), Value(0.8)}; invoke(t127869, NM(117), SITE(79919), t127870, uint32_t(4)); }); });
(void)({ const Value t127871 = P15_59113; ({ const Value t127872[] = {({ const Value t127873[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127873, uint32_t(3)); }), TX(70)}; invoke(t127871, NM(116), SITE(79920), t127872, uint32_t(2)); }); });
(void)({ const Value t127874 = P15_59113; ({ const Value t127875[] = {({ const Value t127876[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127876, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127874, NM(116), SITE(79921), t127875, uint32_t(3)); }); });
(void)({ const Value t127877 = P15_59113; ({ const Value t127878[] = {({ const Value t127879[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127879, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127877, NM(116), SITE(79922), t127878, uint32_t(3)); }); });
(void)({ const Value t127880 = P15_59113; ({ const Value t127881[] = {({ const Value t127882[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127882, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127880, NM(117), SITE(79923), t127881, uint32_t(4)); }); });
Value L5_59118 = TX(9203);
(void)({ const Value t127883 = P15_59113; ({ const Value t127884[] = {L5_59118, TX(70)}; invoke(t127883, NM(129), SITE(79924), t127884, uint32_t(2)); }); });
(void)({ const Value t127885 = P15_59113; ({ const Value t127886[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127885, NM(129), SITE(79925), t127886, uint32_t(2)); }); });
(void)({ const Value t127887 = P15_59113; ({ const Value t127888[] = {TX(143), TX(9205), TX(149)}; invoke(t127887, NM(133), SITE(79926), t127888, uint32_t(3)); }); });
(void)({ const Value t127889 = P15_59113; ({ const Value t127890[] = {({ const Value t127891[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127891, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127889, NM(129), SITE(79927), t127890, uint32_t(2)); }); });
(void)({ const Value t127892 = P15_59113; ({ const Value t127893[] = {TX(117), ({ const Value t127894[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127894, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127892, NM(133), SITE(79928), t127893, uint32_t(3)); }); });
(void)({ const Value t127895 = P15_59113; ({ const Value t127896[] = {({ const Value t127897[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127897, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127895, NM(129), SITE(79929), t127896, uint32_t(2)); }); });
(void)({ const Value t127898 = P15_59113; ({ const Value t127899[] = {({ const Value t127900[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127900, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127898, NM(129), SITE(79930), t127899, uint32_t(2)); }); });
(void)({ const Value t127901 = P15_59113; ({ const Value t127902[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127901, NM(133), SITE(79931), t127902, uint32_t(3)); }); });
(void)({ const Value t127903 = P15_59113; ({ const Value t127904[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127903, NM(129), SITE(79932), t127904, uint32_t(2)); }); });
(void)({ const Value t127905 = P15_59113; ({ const Value t127906[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127905, NM(128), SITE(79933), t127906, uint32_t(4)); }); });
(void)({ const Value t127907 = P15_59113; ({ const Value t127908[] = {L5_59118, Value(0.5), TX(123), Value(0.8)}; invoke(t127907, NM(128), SITE(79934), t127908, uint32_t(4)); }); });
Value M7_59119 = TX(9209);
(void)({ const Value t127909 = P15_59113; ({ const Value t127910[] = {M7_59119, TX(70)}; invoke(t127909, NM(116), SITE(79935), t127910, uint32_t(2)); }); });
{ double r4_59122 = 0.0;
for (; (r4_59122 < 4.0); (r4_59122 = (r4_59122 + 1.0))) {
{ double x_59123 = ((-36.0) + (Jmod(r4_59122, 2.0) * 2.0));
for (; (x_59123 <= 36.0); (void)(x_59123 = (x_59123 + 4.0))) {
if (({ double t127913 = std::fabs(x_59123); (t127913 < (34.0 + (r4_59122 * 1.6))); })) {
(void)({ const Value t127914 = P15_59113; ({ const Value t127915[] = {glue({TX(89), Value((x_59123 - 1.6)), TX(1), Value((30.4 + (r4_59122 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127914, NM(117), SITE(79936), t127915, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127916 = P15_59113; ({ const Value t127917[] = {M7_59119, Value(0.5), TX(123), Value(0.7)}; invoke(t127916, NM(117), SITE(79937), t127917, uint32_t(4)); }); });
Value F6_59120 = TX(9211);
(void)({ const Value t127918 = P15_59113; ({ const Value t127919[] = {F6_59120, TX(70)}; invoke(t127918, NM(129), SITE(79938), t127919, uint32_t(2)); }); });
for (Walk t127920(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127920.next();) { const Value t127921 = listOf(t127920.now()); Value y_59124 = element(t127921, 0.0); Value x_59125 = element(t127921, 1.0); Value q2_59126 = element(t127921, 2.0);
{
(void)({ const Value t127922 = P15_59113; ({ const Value t127923[] = {glue({TX(89), q2_59126, TX(1), add(y_59124, Value(0.6)), TX(9212), add(y_59124, Value(0.4)), TX(9213), Value((num(y_59124) - 0.4)), TX(67), x_59125, TX(1), Value((num(y_59124) - 1.6)), TX(9214), Value((num(y_59124) - 1.6)), TX(9215), Value((num(y_59124) - 1.8)), TX(67), Value((num(q2_59126) - 0.5)), TX(1), Value((num(y_59124) - 1.4)), TX(91)}), TX(119)}; invoke(t127922, NM(129), SITE(79939), t127923, uint32_t(2)); }); });
(void)({ const Value t127924 = P15_59113; ({ const Value t127925[] = {glue({TX(89), Value((num(q2_59126) - 0.2)), TX(1), add(y_59124, Value(0.5)), TX(9212), add(y_59124, Value(0.3)), TX(9213), Value((num(y_59124) - 0.5)), TX(67), x_59125, TX(1), Value((num(y_59124) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127924, NM(128), SITE(79940), t127925, uint32_t(4)); }); });
}
}
(void)({ const Value t127926 = P15_59113; ({ const Value t127927[] = {F6_59120, Value(0.45), TX(123), Value(0.6)}; invoke(t127926, NM(128), SITE(79941), t127927, uint32_t(4)); }); });
(void)({ const Value t127928 = P15_59113; ({ const Value t127929[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127928, NM(127), SITE(79942), t127929, uint32_t(4)); }); });
(void)({ const Value t127930 = P15_59113; ({ const Value t127931[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127930, NM(136), SITE(79943), t127931, uint32_t(4)); }); });
(void)({ const Value t127932 = P15_59113; ({ const Value t127933[] = {TX(9217), TX(70)}; invoke(t127932, NM(116), SITE(79944), t127933, uint32_t(2)); }); });
(void)({ const Value t127934 = P15_59113; ({ const Value t127935[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127934, NM(128), SITE(79945), t127935, uint32_t(4)); }); });
(void)({ const Value t127936 = P15_59113; ({ const Value t127937[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127936, NM(128), SITE(79946), t127937, uint32_t(4)); }); });
return undefined;
}
// bonnet 29677
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59309 = c[0]; 
Value T6_59310 = (truthy(get(get(P15_59309, NM(171), SITE(80495)), NM(328), SITE(80496))) ? TX(165) : TX(120)); Value N8_59311 = TX(9521);
(void)({ const Value t129291 = P15_59309; ({ const Value t129292[] = {N8_59311}; invoke(t129291, NM(116), SITE(80497), t129292, uint32_t(1)); }); });
(void)({ const Value t129293 = P15_59309; ({ const Value t129294[] = {N8_59311, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t129293, NM(127), SITE(80498), t129294, uint32_t(4)); }); });
(void)({ const Value t129295 = P15_59309; ({ const Value t129296[] = {TX(9522), T6_59310}; invoke(t129295, NM(116), SITE(80499), t129296, uint32_t(2)); }); });
(void)({ const Value t129297 = P15_59309; ({ const Value t129298[] = {TX(9523), T6_59310}; invoke(t129297, NM(116), SITE(80500), t129298, uint32_t(2)); }); });
(void)({ const Value t129299 = P15_59309; ({ const Value t129300[] = {TX(9524), Value(0.4), TX(123), Value(0.6)}; invoke(t129299, NM(117), SITE(80501), t129300, uint32_t(4)); }); });
for (Walk t129301(listed({Value(34.6), Value((-86.6))})); t129301.next();) { Value x_59312 = t129301.now();
{
(void)({ const Value t129302 = P15_59309; ({ const Value t129303[] = {glue({TX(89), Value((num(x_59312) - 0.7)), TX(9525), add(x_59312, Value(0.7)), TX(9525), add(x_59312, Value(0.5)), TX(9526), Value((num(x_59312) - 0.5)), TX(9527)})}; invoke(t129302, NM(116), SITE(80502), t129303, uint32_t(1)); }); });
(void)({ const Value t129304 = P15_59309; ({ const Value t129305[] = {({ const Value t129306[] = {x_59312, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129306, uint32_t(5)); })}; invoke(t129304, NM(116), SITE(80503), t129305, uint32_t(1)); }); });
(void)({ const Value t129307 = P15_59309; ({ const Value t129308[] = {({ const Value t129309[] = {x_59312, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t129309, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t129307, NM(116), SITE(80504), t129308, uint32_t(2)); }); });
(void)({ const Value t129310 = P15_59309; ({ const Value t129311[] = {({ const Value t129312[] = {x_59312, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t129312, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t129310, NM(117), SITE(80505), t129311, uint32_t(4)); }); });
}
}
return undefined;
}
// hull2 29764
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value p_59349 = c[0]; 
Value e_59350 = element(p_59349, (num(lengthOf(p_59349, SITE(80544))) - 1.0)); Value all6_59351 = ({ Arr* t129439 = array(2); spread(t129439, p_59349); spread(t129439, ({ const Value t129443 = ({ const Value t129442 = ({ const Value t129440 = p_59349; ({ const Value t129441[] = {Value(0.0), Value((-1.0))}; invoke(t129440, NM(74), SITE(80545), t129441, uint32_t(2)); }); }); invoke(t129442, NM(59), SITE(80546), nullptr, uint32_t(0)); }); ({ const Value t129444[] = {Value(function(w8923, "", 1, {}, 2))}; invoke(t129443, NM(16), SITE(80547), t129444, uint32_t(1)); }); })); Value{t129439}; });
if ((std::fabs(num(element(e_59350, 0.0))) > 0.01)) {
(void)({ const Value t129445 = all6_59351; ({ const Value t129446[] = {lengthOf(p_59349, SITE(80548)), Value(0.0), listed({Value((-num(element(e_59350, 0.0)))), element(e_59350, 1.0), element(e_59350, 2.0)})}; invoke(t129445, NM(540), SITE(80549), t129446, uint32_t(3)); }); });
}
Value s2_59352 = element(p_59349, 0.0);
return glue({TX(89), element(s2_59352, 0.0), TX(1), element(s2_59352, 1.0), ({ const Value t129447[] = {all6_59351}; call(G.seg_834, undefined, t129447, uint32_t(1)); }), TX(4008)});
}
// rear 30774
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59613 = c[0]; 
Value roof6_59614 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131213 = P15_59613; ({ const Value t131214[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131213, NM(150), SITE(81223), t131214, uint32_t(3)); }); });
(void)({ const Value t131215 = P15_59613; ({ const Value t131216[] = {TX(9873), TX(70)}; invoke(t131215, NM(116), SITE(81224), t131216, uint32_t(2)); }); });
(void)({ const Value t131217[] = {P15_59613, ({ const Value t131218[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131218, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1472), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t131217, uint32_t(5)); });
Value w_59615 = TX(9874);
(void)({ const Value t131219 = P15_59613; ({ const Value t131220[] = {w_59615, TX(120)}; invoke(t131219, NM(129), SITE(81225), t131220, uint32_t(2)); }); });
(void)({ const Value t131221[] = {P15_59613, w_59615, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1973), Value(0.7)})})}; call(G.side3_843, undefined, t131221, uint32_t(5)); });
(void)({ const Value t131222 = P15_59613; ({ const Value t131223[] = {w_59615, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1973), Value(0.6)}), listed({Value(0.4), TX(1973), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t131222, NM(135), SITE(81226), t131223, uint32_t(4)); }); });
(void)({ const Value t131224 = P15_59613; ({ const Value t131225[] = {w_59615, Value(0.5), TX(123), Value(0.7)}; invoke(t131224, NM(128), SITE(81227), t131225, uint32_t(4)); }); });
(void)({ const Value t131226 = P15_59613; ({ const Value t131227[] = {TX(9875), Value(0.4), TX(113), Value(0.5)}; invoke(t131226, NM(128), SITE(81228), t131227, uint32_t(4)); }); });
(void)({ const Value t131228 = P15_59613; ({ const Value t131229[] = {({ const Value t131230[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t131230, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t131228, NM(116), SITE(81229), t131229, uint32_t(3)); }); });
(void)({ const Value t131231 = P15_59613; ({ const Value t131232[] = {({ const Value t131233[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131233, uint32_t(4)); }), TX(116)}; invoke(t131231, NM(116), SITE(81230), t131232, uint32_t(2)); }); });
(void)({ const Value t131234 = P15_59613; ({ const Value t131235[] = {({ const Value t131236[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131236, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131234, NM(127), SITE(81231), t131235, uint32_t(4)); }); });
Value c2_59616 = ({ const Value t131237[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t131237, uint32_t(1)); });
(void)({ const Value t131238 = P15_59613; ({ const Value t131239[] = {c2_59616, roof6_59614}; invoke(t131238, NM(116), SITE(81232), t131239, uint32_t(2)); }); });
(void)({ const Value t131240 = P15_59613; ({ const Value t131241[] = {c2_59616, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131240, NM(131), SITE(81233), t131241, uint32_t(4)); }); });
(void)({ const Value t131242 = P15_59613; ({ const Value t131243[] = {c2_59616, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131242, NM(127), SITE(81234), t131243, uint32_t(4)); }); });
(void)({ const Value t131244 = P15_59613; ({ const Value t131245[] = {c2_59616, Value(0.5), TX(70), Value(0.8)}; invoke(t131244, NM(117), SITE(81235), t131245, uint32_t(4)); }); });
(void)({ const Value t131246 = P15_59613; ({ const Value t131247[] = {TX(9876), Value(0.4), TX(70), Value(0.5)}; invoke(t131246, NM(117), SITE(81236), t131247, uint32_t(4)); }); });
(void)({ const Value t131248 = P15_59613; ({ const Value t131249[] = {({ const Value t131250[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t131250, uint32_t(3)); }), TX(152)}; invoke(t131248, NM(129), SITE(81237), t131249, uint32_t(2)); }); });
(void)({ const Value t131251 = P15_59613; ({ const Value t131252[] = {({ const Value t131253[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t131253, uint32_t(3)); }), TX(152)}; invoke(t131251, NM(129), SITE(81238), t131252, uint32_t(2)); }); });
Value g_59617 = ({ const Value t131254[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t131254, uint32_t(1)); });
(void)({ const Value t131255 = P15_59613; ({ const Value t131256[] = {g_59617, TX(70)}; invoke(t131255, NM(116), SITE(81239), t131256, uint32_t(2)); }); });
(void)({ const Value t131257 = P15_59613; ({ const Value t131258[] = {g_59617, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131257, NM(127), SITE(81240), t131258, uint32_t(4)); }); });
(void)({ const Value t131259 = P15_59613; ({ const Value t131260[] = {g_59617, Value(1.5), TX(70), Value(1.0)}; invoke(t131259, NM(117), SITE(81241), t131260, uint32_t(4)); }); });
(void)({ const Value t131261 = P15_59613; ({ const Value t131262[] = {g_59617, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t131261, NM(117), SITE(81242), t131262, uint32_t(4)); }); });
Value l_59618 = TX(9877);
(void)({ const Value t131263 = P15_59613; ({ const Value t131264[] = {l_59618, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t131263, NM(127), SITE(81243), t131264, uint32_t(4)); }); });
(void)({ const Value t131265 = P15_59613; ({ const Value t131266[] = {l_59618, Value(0.55), TX(123), Value(0.8)}; invoke(t131265, NM(117), SITE(81244), t131266, uint32_t(4)); }); });
(void)({ const Value t131267 = P15_59613; ({ const Value t131268[] = {TX(9878), TX(116)}; invoke(t131267, NM(116), SITE(81245), t131268, uint32_t(2)); }); });
(void)({ const Value t131269 = P15_59613; ({ const Value t131270[] = {TX(9878), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131269, NM(127), SITE(81246), t131270, uint32_t(4)); }); });
(void)({ const Value t131271 = P15_59613; ({ const Value t131272[] = {TX(9879), Value(0.4), TX(70), Value(0.8)}; invoke(t131271, NM(117), SITE(81247), t131272, uint32_t(4)); }); });
for (Walk t131273(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t131273.next();) { Value x_59621 = t131273.now();
{
(void)({ const Value t131274 = P15_59613; ({ const Value t131275[] = {glue({TX(89), Value((num(x_59621) - 0.8)), TX(9880), Value((num(x_59621) - 0.8)), TX(1), Value((truthy(x_59621) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t131274, NM(117), SITE(81248), t131275, uint32_t(4)); }); });
(void)({ const Value t131276 = P15_59613; ({ const Value t131277[] = {glue({TX(89), add(x_59621, Value(0.8)), TX(9880), add(x_59621, Value(0.8)), TX(1), Value((truthy(x_59621) ? 65.0 : 74.0))}), Value(0.5), TX(1973), Value(0.6)}; invoke(t131276, NM(117), SITE(81249), t131277, uint32_t(4)); }); });
}
}
(void)({ const Value t131278 = P15_59613; ({ const Value t131279[] = {({ const Value t131280[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t131280, uint32_t(3)); }), TX(128)}; invoke(t131278, NM(116), SITE(81250), t131279, uint32_t(2)); }); });
(void)({ const Value t131281 = P15_59613; ({ const Value t131282[] = {TX(9881), TX(116)}; invoke(t131281, NM(116), SITE(81251), t131282, uint32_t(2)); }); });
(void)({ const Value t131283 = P15_59613; ({ const Value t131284[] = {TX(9881), Value(0.3), TX(70), Value(0.5)}; invoke(t131283, NM(117), SITE(81252), t131284, uint32_t(4)); }); });
(void)({ const Value t131285 = P15_59613; ({ const Value t131286[] = {TX(9882), Value(0.4), TX(123), Value(0.4)}; invoke(t131285, NM(117), SITE(81253), t131286, uint32_t(4)); }); });
(void)({ const Value t131287 = P15_59613; ({ const Value t131288[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t131287, NM(136), SITE(81254), t131288, uint32_t(4)); }); });
Value t_59619 = TX(9883);
(void)({ const Value t131289 = P15_59613; ({ const Value t131290[] = {t_59619, TX(70)}; invoke(t131289, NM(129), SITE(81255), t131290, uint32_t(2)); }); });
(void)({ const Value t131291 = P15_59613; ({ const Value t131292[] = {TX(279), TX(9884)}; invoke(t131291, NM(133), SITE(81256), t131292, uint32_t(2)); }); });
(void)({ const Value t131293 = P15_59613; ({ const Value t131294[] = {TX(5218), TX(9885)}; invoke(t131293, NM(133), SITE(81257), t131294, uint32_t(2)); }); });
(void)({ const Value t131295 = P15_59613; ({ const Value t131296[] = {TX(143), TX(9886)}; invoke(t131295, NM(133), SITE(81258), t131296, uint32_t(2)); }); });
{ double x_59622 = 34.6;
for (; (x_59622 < 47.6); (void)(x_59622 = (x_59622 + 1.4))) {
(void)({ const Value t131298 = P15_59613; ({ const Value t131299[] = {glue({TX(89), Value(x_59622), TX(9887), Value(x_59622), TX(9888)}), Value(0.22), TX(70), Value(0.35)}; invoke(t131298, NM(128), SITE(81259), t131299, uint32_t(4)); }); });
} }
for (Walk t131300(listed({Value(53.0), Value(54.8)})); t131300.next();) { Value y_59623 = t131300.now();
(void)({ const Value t131301 = P15_59613; ({ const Value t131302[] = {glue({TX(9889), y_59623, TX(9890), y_59623}), Value(0.22), TX(70), Value(0.3)}; invoke(t131301, NM(128), SITE(81260), t131302, uint32_t(4)); }); });
}
(void)({ const Value t131303 = P15_59613; ({ const Value t131304[] = {t_59619, Value(0.4), TX(70), Value(0.8)}; invoke(t131303, NM(128), SITE(81261), t131304, uint32_t(4)); }); });
Value b_59620 = TX(9891);
(void)({ const Value t131305 = P15_59613; ({ const Value t131306[] = {b_59620, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131305, NM(116), SITE(81262), t131306, uint32_t(2)); }); });
(void)({ const Value t131307 = P15_59613; ({ const Value t131308[] = {b_59620, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131307, NM(127), SITE(81263), t131308, uint32_t(4)); }); });
(void)({ const Value t131309 = P15_59613; ({ const Value t131310[] = {b_59620, Value(0.45), TX(70), Value(0.7)}; invoke(t131309, NM(117), SITE(81264), t131310, uint32_t(4)); }); });
for (Walk t131311(listed({Value(22.6), Value(29.6)})); t131311.next();) { Value x_59624 = t131311.now();
{
(void)({ const Value t131312 = P15_59613; ({ const Value t131313[] = {({ const Value t131314[] = {x_59624, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131314, uint32_t(3)); }), TX(128)}; invoke(t131312, NM(129), SITE(81265), t131313, uint32_t(2)); }); });
(void)({ const Value t131315 = P15_59613; ({ const Value t131316[] = {({ const Value t131317[] = {x_59624, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131317, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131315, NM(128), SITE(81266), t131316, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 33118
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60268 = c[0]; 
for (Walk t135198(listed({Value((-1.0)), Value(1.0)})); t135198.next();) { Value s2_60271 = t135198.now();
{
Value d_60272 = glue({TX(89), Value((num(s2_60271) * 9.6)), TX(10661), Value((num(s2_60271) * 13.4)), TX(10662), Value((num(s2_60271) * 14.4)), TX(10663), Value((num(s2_60271) * 11.6)), TX(10664)});
(void)({ const Value t135199 = P15_60268; ({ const Value t135200[] = {d_60272, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t135199, NM(116), SITE(82802), t135200, uint32_t(2)); }); });
(void)({ const Value t135201 = P15_60268; ({ const Value t135202[] = {d_60272, Value(0.3), TX(123), Value(0.8)}; invoke(t135201, NM(117), SITE(82803), t135202, uint32_t(4)); }); });
}
}
Value R6_60269 = TX(10665);
(void)({ const Value t135203 = P15_60268; ({ const Value t135204[] = {R6_60269, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t135203, NM(117), SITE(82804), t135204, uint32_t(4)); }); });
{
Value c2_60273 = get(P15_60268, NM(186), SITE(82805));
(void)({ const Value t135205 = c2_60273; invoke(t135205, NM(35), SITE(82806), nullptr, uint32_t(0)); });
(void)({ Value t135207; t135207 = ({ const Value t135208 = c2_60273; const Value t135209 = get(t135208, NM(445), SITE(82807)); if (t135209.none()) goto L135206; ({ const Value t135210[] = {listed({Value(0.55), Value(0.55)})}; call(t135209, t135208, t135210, uint32_t(1)); }); }); L135206: t135207; });
(void)({ const Value t135211 = P15_60268; ({ const Value t135212[] = {R6_60269, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t135211, NM(117), SITE(82808), t135212, uint32_t(4)); }); });
(void)({ const Value t135213 = c2_60273; invoke(t135213, NM(40), SITE(82809), nullptr, uint32_t(0)); });
}
(void)({ const Value t135214 = P15_60268; ({ const Value t135215[] = {TX(10666), Value(0.5), TX(92), Value(0.5)}; invoke(t135214, NM(117), SITE(82810), t135215, uint32_t(4)); }); });
for (Walk t135216(listed({Value((-1.0)), Value(1.0)})); t135216.next();) { Value s2_60274 = t135216.now();
{
Value G23_60276 = glue({TX(89), f9061(listed({listed({Value(11.0), Value(11.0)})}), s2_60274), TX(124), f9061(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_60274), TX(124), f9061(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_60274), TX(69), f9061(listed({listed({Value(12.6), Value((-7.4))})}), s2_60274), TX(124), f9061(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_60274), TX(124), f9061(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_60274), TX(124), f9061(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_60274), TX(91)});
(void)({ const Value t135217 = P15_60268; ({ const Value t135218[] = {G23_60276, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t135217, NM(116), SITE(82811), t135218, uint32_t(2)); }); });
(void)({ const Value t135219 = P15_60268; ({ const Value t135220[] = {G23_60276, Value(({ double t135221 = (num(s2_60274) * 8.0); Jmin(t135221, (num(s2_60274) * 18.5)); })), Value(({ double t135222 = (num(s2_60274) * 8.0); Jmax(t135222, (num(s2_60274) * 18.5)); })), (less(s2_60274, Value(0.0), 1) ? listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.4)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.4), TX(92), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.3)})}))}; invoke(t135219, NM(131), SITE(82812), t135220, uint32_t(4)); }); });
(void)({ const Value t135223 = P15_60268; ({ const Value t135224[] = {G23_60276, Value(0.3), TX(70), Value(0.7)}; invoke(t135223, NM(117), SITE(82813), t135224, uint32_t(4)); }); });
}
}
Value F6_60270 = TX(10667);
(void)({ const Value t135225 = P15_60268; ({ const Value t135226[] = {F6_60270, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t135225, NM(127), SITE(82814), t135226, uint32_t(4)); }); });
(void)({ const Value t135227 = P15_60268; ({ const Value t135228[] = {F6_60270, Value(0.3), TX(123), Value(0.7)}; invoke(t135227, NM(117), SITE(82815), t135228, uint32_t(4)); }); });
(void)({ const Value t135229 = P15_60268; ({ const Value t135230[] = {({ const Value t135231[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t135231, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t135229, NM(116), SITE(82816), t135230, uint32_t(2)); }); });
(void)({ const Value t135232 = P15_60268; ({ const Value t135233[] = {({ const Value t135234[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_805, undefined, t135234, uint32_t(3)); }), TX(70)}; invoke(t135232, NM(116), SITE(82817), t135233, uint32_t(2)); }); });
(void)({ const Value t135235 = P15_60268; ({ const Value t135236[] = {({ const Value t135237[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135237, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135235, NM(116), SITE(82818), t135236, uint32_t(2)); }); });
(void)({ const Value t135238 = P15_60268; ({ const Value t135239[] = {({ const Value t135240[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_805, undefined, t135240, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t135238, NM(127), SITE(82819), t135239, uint32_t(4)); }); });
(void)({ const Value t135241 = P15_60268; ({ const Value t135242[] = {({ const Value t135243[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_805, undefined, t135243, uint32_t(4)); }), TX(116)}; invoke(t135241, NM(116), SITE(82820), t135242, uint32_t(2)); }); });
(void)({ const Value t135244 = P15_60268; ({ const Value t135245[] = {({ const Value t135246[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_805, undefined, t135246, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t135244, NM(116), SITE(82821), t135245, uint32_t(2)); }); });
for (Walk t135247(listed({Value((-8.9)), Value(8.9)})); t135247.next();) { Value x_60280 = t135247.now();
{
(void)({ const Value t135248 = P15_60268; ({ const Value t135249[] = {({ const Value t135250[] = {x_60280, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135250, uint32_t(3)); }), TX(70)}; invoke(t135248, NM(116), SITE(82822), t135249, uint32_t(2)); }); });
(void)({ const Value t135251 = P15_60268; ({ const Value t135252[] = {({ const Value t135253[] = {x_60280, Value(0.9), Value(1.45)}; call(G.ell_805, undefined, t135253, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t135251, NM(117), SITE(82823), t135252, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 33503
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60345 = c[0]; 
Value c2_60346 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60347 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135924[] = {P15_60345, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135924, uint32_t(3)); });
for (Walk t135925(listed({Value((-1.0)), Value(1.0)})); t135925.next();) { Value k_60349 = t135925.now();
{
(void)({ const Value t135926[] = {P15_60345, listed({listed({Value((num(k_60349) * 4.0)), Value(0.4)}), listed({Value((num(k_60349) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60346}; call(G.spoke2_749, undefined, t135926, uint32_t(5)); });
(void)({ const Value t135927[] = {P15_60345, listed({listed({Value((num(k_60349) * 3.0)), Value((-3.0))}), listed({Value((num(k_60349) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60346}; call(G.spoke2_749, undefined, t135927, uint32_t(5)); });
(void)({ const Value t135928 = P15_60345; ({ const Value t135929[] = {glue({TX(89), Value((num(k_60349) * 7.0)), TX(10797), Value((num(k_60349) * 17.0)), TX(10798)}), Value(0.8), e_60347, Value(0.9)}; invoke(t135928, NM(117), SITE(83047), t135929, uint32_t(4)); }); });
(void)({ const Value t135930 = P15_60345; ({ const Value t135931[] = {glue({TX(89), Value((num(k_60349) * 5.6)), TX(10799), Value((num(k_60349) * 10.4)), TX(10800)}), Value(0.8), e_60347, Value(0.9)}; invoke(t135930, NM(117), SITE(83048), t135931, uint32_t(4)); }); });
}
}
(void)({ const Value t135932[] = {P15_60345, Value(19.4), Value(2.5), c2_60346}; call(G.rim_748, undefined, t135932, uint32_t(4)); });
Value h4_60348 = ({ const Value t135933[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135933, uint32_t(3)); });
(void)({ const Value t135934 = P15_60345; ({ const Value t135935[] = {h4_60348, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135934, NM(127), SITE(83049), t135935, uint32_t(4)); }); });
(void)({ const Value t135936 = P15_60345; ({ const Value t135937[] = {h4_60348, Value(0.4), TX(70), Value(0.8)}; invoke(t135936, NM(117), SITE(83050), t135937, uint32_t(4)); }); });
(void)({ const Value t135938 = P15_60345; ({ const Value t135939[] = {({ const Value t135940[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135940, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135938, NM(117), SITE(83051), t135939, uint32_t(4)); }); });
return undefined;
}
// function 33561
Value w9076(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60350 = c.fn->held_()[0];   
Value b_60354 = ({ const Value t136057[] = {TX(10824)}; call(G.half_737, undefined, t136057, uint32_t(1)); });
(void)({ const Value t136058 = P15_60350; ({ const Value t136059[] = {b_60354}; invoke(t136058, NM(116), SITE(83094), t136059, uint32_t(1)); }); });
(void)({ const Value t136060 = P15_60350; ({ const Value t136061[] = {b_60354, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1973), Value(0.5)}), listed({Value(0.12), TX(1973), Value(0.08)}), listed({Value(0.88), TX(1973), Value(0.08)}), listed({Value(1.0), TX(1973), Value(0.5)})})}; invoke(t136060, NM(131), SITE(83095), t136061, uint32_t(4)); }); });
(void)({ const Value t136062 = P15_60350; ({ const Value t136063[] = {b_60354, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.45), TX(281), Value(0.05)}), listed({Value(0.7), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t136062, NM(127), SITE(83096), t136063, uint32_t(4)); }); });
return undefined;
}
// function 33611
Value w9081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60355 = c.fn->held_()[0];   
Value c2_60358 = ({ const Value t136183[] = {TX(10850)}; call(G.shut_739, undefined, t136183, uint32_t(1)); });
(void)({ const Value t136184 = P15_60355; ({ const Value t136185[] = {c2_60358}; invoke(t136184, NM(129), SITE(83144), t136185, uint32_t(1)); }); });
(void)({ const Value t136186 = P15_60355; ({ const Value t136187[] = {c2_60358, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136186, NM(135), SITE(83145), t136187, uint32_t(4)); }); });
return undefined;
}
// two3 35131
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60820 = c[0]; Value y02_60821 = c[1]; Value x12_60822 = c[2]; Value y12_60823 = c[3]; Value t139065 = c[4]; if (t139065.undef()) t139065 = Value(0.0); Value b_60824 = t139065; 
return glue({TX(89), ({ const Value t139066[] = {x02_60820}; call(G.N3_922, undefined, t139066, uint32_t(1)); }), TX(1), ({ const Value t139067[] = {y02_60821}; call(G.N3_922, undefined, t139067, uint32_t(1)); }), TX(90), ({ const Value t139068[] = {add(Value((num(add(x02_60820, x12_60822)) / 2.0)), b_60824)}; call(G.N3_922, undefined, t139068, uint32_t(1)); }), TX(1), ({ const Value t139069[] = {Value((num(add(y02_60821, y12_60823)) / 2.0))}; call(G.N3_922, undefined, t139069, uint32_t(1)); }), TX(67), ({ const Value t139070[] = {x12_60822}; call(G.N3_922, undefined, t139070, uint32_t(1)); }), TX(1), ({ const Value t139071[] = {y12_60823}; call(G.N3_922, undefined, t139071, uint32_t(1)); })});
}
// at19 35441
Value f9190(Value l_61040, Value X_61036, Value L5_61035) { 
return add(add(TX(89), ({ const Value t139605 = ({ const Value t139603 = l_61040; ({ const Value t139604[] = {Value(function(w9191, "", 1, {X_61036, L5_61035}, 2))}; invoke(t139603, NM(16), SITE(84216), t139604, uint32_t(1)); }); }); ({ const Value t139606[] = {TX(69)}; invoke(t139605, NM(17), SITE(84217), t139606, uint32_t(1)); }); })), TX(91));
}
// draw 35557
Value w9208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61128 = c[0]; Value L5_61129 = c[1]; Value X_61130 = c[2]; 
const Value t139794 = listOf(({ const Value t139793[] = {P15_61128, L5_61129, X_61130, made(SHAPE(1479), {Value(0.88), Value(0.86), Value(5.0), Value(4.0), Value(2.0)})}; call(G.gap_926, undefined, t139793, uint32_t(4)); })); Value x_61131 = element(t139794, 0.0); Value y_61132 = element(t139794, 1.0); double a2_61133 = (num(x_61131) * 0.66); double b_61134 = (num(x_61131) * 0.52);
(void)({ const Value t139795[] = {P15_61128, ({ const Value t139796[] = {Value(a2_61133), Value(0.0), Value(b_61134), Value((num(y_61132) - 3.0))}; call(G.between_937, undefined, t139796, uint32_t(4)); }), Value(0.0), y_61132, Value(0.11)}; call(G.raise_929, undefined, t139795, uint32_t(5)); });
(void)({ const Value t139797[] = {P15_61128, ({ const Value t139798[] = {Value(a2_61133), Value(0.0), Value(b_61134), Value((num(y_61132) - 3.0))}; call(G.two3_935, undefined, t139798, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139797, uint32_t(4)); });
(void)({ const Value t139799[] = {P15_61128, ({ const Value t139800[] = {Value((a2_61133 + 2.4)), Value(0.0), Value((b_61134 + 2.4)), Value((num(y_61132) - 3.0))}; call(G.two3_935, undefined, t139800, uint32_t(4)); }), Value(2.0), Value(0.16)}; call(G.dim2_925, undefined, t139799, uint32_t(4)); });
(void)({ const Value t139801[] = {P15_61128, Value(a2_61133), Value(b_61134), Value(0.0), Value((num(y_61132) - 3.0)), Value(1.8), Value(7.0)}; call(G.swell_923, undefined, t139801, uint32_t(7)); });
(void)({ const Value t139802[] = {P15_61128, Value(0.0), Value((num(y_61132) * 0.07)), Value((num(y_61132) * 0.19)), Value((num(x_61131) * 0.64)), Value(5.0), Value(false)}; call(G.slits_931, undefined, t139802, uint32_t(7)); });
(void)({ const Value t139803[] = {P15_61128, Value(0.0), Value((num(y_61132) * 0.66)), Value((num(y_61132) * 0.82)), Value((num(x_61131) * 0.6)), Value(6.0), Value(false)}; call(G.slits_931, undefined, t139803, uint32_t(7)); });
(void)({ const Value t139804[] = {P15_61128, Value((num(x_61131) * 0.76)), Value((num(y_61132) * 0.72)), Value((num(y_61132) * 0.84)), Value((num(x_61131) * 0.1)), Value(4.0)}; call(G.slits_931, undefined, t139804, uint32_t(6)); });
(void)({ const Value t139805[] = {P15_61128, Value((num(x_61131) * 0.3)), Value(2.6)}; call(G.jets_934, undefined, t139805, uint32_t(3)); });
return undefined;
}
// also 36388
Value w9300(const Call& c) { (void)c;     Value P15_61526 = c[0]; Value near14_61527 = c[1]; Value far8_61528 = c[2]; 
(void)({ const Value t140978 = P15_61526; ({ const Value t140979[] = {({ const Value t140980 = far8_61528; ({ const Value t140981[] = {TX(11430)}; invoke(t140980, NM(124), SITE(84824), t140981, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t140978, NM(116), SITE(84825), t140979, uint32_t(2)); }); });
(void)({ const Value t140982 = P15_61526; ({ const Value t140983[] = {({ const Value t140984 = far8_61528; ({ const Value t140985[] = {TX(11431)}; invoke(t140984, NM(124), SITE(84826), t140985, uint32_t(1)); }); }), TX(70)}; invoke(t140982, NM(116), SITE(84827), t140983, uint32_t(2)); }); });
{ double y_61529 = (-26.4);
for (; (y_61529 > (-33.0)); (void)(y_61529 = (y_61529 - 1.8))) {
(void)({ const Value t140987 = P15_61526; ({ const Value t140988[] = {({ const Value t140989 = far8_61528; ({ const Value t140990[] = {listed({listed({Value(69.0), Value(y_61529)}), listed({Value(76.2), Value((y_61529 - 0.4))})}), Value(false)}; invoke(t140989, NM(124), SITE(84828), t140990, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t140987, NM(117), SITE(84829), t140988, uint32_t(4)); }); });
} }
return undefined;
}
// begins 37662
Value w9384(const Call& c) { (void)c;     Value t_61838 = c[0]; Value l_61839 = c[1]; Value e_61840 = c[2]; 
Value a2_61841 = add(get(t_61838, NM(103), SITE(85551)), e_61840);
for (Walk t142363(l_61839); t142363.next();) { Value q2_61842 = t142363.now();
if ((((!equal(q2_61842, t_61838) && equal(get(q2_61842, NM(83), SITE(85552)), TX(486))) && !truthy(get(q2_61842, NM(459), SITE(85553)))) && ({ Value t142364 = get(q2_61842, NM(103), SITE(85554)); less(t142364, get(t_61838, NM(103), SITE(85555)), 0); }))) {
(void)(a2_61841 = Value(({ Value t142365 = a2_61841; Jmax(num(t142365), (num(get(q2_61842, NM(101), SITE(85556))) - num(e_61840))); })));
}
}
return a2_61841;
}
// partOf 38779
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62037 = c[0]; Value b_62038 = c[1]; Value d_62039 = c[2]; Value e_62040 = c[3]; Value f3_62041 = c[4]; 
if (!truthy(G.c_1045)) {
return call(f3_62041, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1045, NM(537), SITE(85775)), Value(true))) {
{
Value o_62043 = G.c_1045; Value was2_62044 = listed({get(o_62043, NM(2913), SITE(85776)), get(o_62043, NM(2914), SITE(85777)), get(o_62043, NM(2915), SITE(85778)), get(o_62043, NM(2916), SITE(85779))});
(void)({ const Value t142661 = a2_62037; set(o_62043, NM(2913), t142661, SITE(85780)); t142661; });
(void)({ const Value t142662 = b_62038; set(o_62043, NM(2914), t142662, SITE(85781)); t142662; });
(void)({ const Value t142663 = d_62039; set(o_62043, NM(2915), t142663, SITE(85782)); t142663; });
(void)({ const Value t142664 = e_62040; set(o_62043, NM(2916), t142664, SITE(85783)); t142664; });
(void)call(f3_62041, undefined, nullptr, uint32_t(0));
(void)({ const Value t142665 = was2_62044; const Value t142666 = listOf(t142665); ({ const Value t142667 = element(t142666, 0.0); set(o_62043, NM(2913), t142667, SITE(85784)); t142667; }); ({ const Value t142668 = element(t142666, 1.0); set(o_62043, NM(2914), t142668, SITE(85785)); t142668; }); ({ const Value t142669 = element(t142666, 2.0); set(o_62043, NM(2915), t142669, SITE(85786)); t142669; }); ({ const Value t142670 = element(t142666, 3.0); set(o_62043, NM(2916), t142670, SITE(85787)); t142670; }); t142665; });
return undefined;
}
}
Value was_62042 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049});
(void)(G.x0_1046 = a2_62037);
(void)(G.y0_1047 = b_62038);
(void)(G.x1_1048 = d_62039);
(void)(G.y1_1049 = e_62040);
(void)call(f3_62041, undefined, nullptr, uint32_t(0));
(void)({ const Value t142671 = was_62042; const Value t142672 = listOf(t142671); G.x0_1046 = element(t142672, 0.0); G.y0_1047 = element(t142672, 1.0); G.x1_1048 = element(t142672, 2.0); G.y1_1049 = element(t142672, 3.0); t142671; });
return undefined;
}
// function 39638
Value w9506(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_62433 = c.fn->held_()[0];  Value K2_62434 = c[0]; Value n3_62435 = c[1]; Value z_62436 = c[2]; Value i0_62437 = c[3]; Value N8_62438 = c[4]; Value x02_62439 = c[5]; Value dx_62440 = c[6]; Value SP_62441 = c[7]; Value Y_62442 = c[8]; 
if (truthy(({ const bool t143633 = equal(z_62436, Value(150.0)); !t143633 ? Value(t143633) : ({ const Value t143632 = get(({ Value t143630 = get(K2_62434, NM(619), SITE(86486)); element(t143630, get(K2_62434, NM(620), SITE(86487))); }), NM(90), SITE(86488)); truthy(t143632) ? t143632 : get(({ Value t143631 = get(K2_62434, NM(619), SITE(86489)); element(t143631, get(K2_62434, NM(622), SITE(86490))); }), NM(90), SITE(86491)); }); }))) {
(void)f487(K2_62434, i0_62437, N8_62438, x02_62439, dx_62440, SP_62441, Y_62442);
}
if (truthy(({ const bool t143637 = equal(z_62436, Value(95.0)); !t143637 ? Value(t143637) : ({ const Value t143636 = get(({ Value t143634 = get(K2_62434, NM(619), SITE(86492)); element(t143634, get(K2_62434, NM(620), SITE(86493))); }), NM(90), SITE(86494)); truthy(t143636) ? t143636 : get(({ Value t143635 = get(K2_62434, NM(619), SITE(86495)); element(t143635, get(K2_62434, NM(622), SITE(86496))); }), NM(90), SITE(86497)); }); }))) {
(void)f496(K2_62434, i0_62437, N8_62438, x02_62439, dx_62440, SP_62441, Y_62442);
}
Value R6_62443 = ({ const Value t143638[] = {K2_62434}; call(G.river_1106, undefined, t143638, uint32_t(1)); });
if (!truthy(R6_62443)) {
return undefined;
}
if (equal(z_62436, Value(53.0))) {
{
double G23_62468 = 44.0; double m3_62469 = ({ Value t143639 = get(K2_62434, NM(116), SITE(86498)); (num(t143639) / num(add(Value(54.0), get(K2_62434, NM(517), SITE(86499))))); });
{ Box* i_62470 = box(Value(std::floor(((num(get(K2_62434, NM(103), SITE(86500))) - 110.0) / G23_62468))));
for (bool t143640 = false;; t143640 = true) { if (t143640) { i_62470 = box(i_62470->v); (i_62470->v = Value((num(i_62470->v) + 1.0)));
 } if (!({ Value t143641 = i_62470->v; less(t143641, Value(std::ceil((num(add(get(K2_62434, NM(103), SITE(86501)), Value(200.0))) / G23_62468))), 2); })) break;
{
double X_62471 = (num(add(i_62470->v, Value(0.5))) * G23_62468);
if ((({ Value t143643 = ({ const Value t143642[] = {K2_62434, Value((X_62471 + 27.0))}; call(G.PX0_1111, undefined, t143642, uint32_t(2)); }); less(t143643, Value((num(get(get(K2_62434, NM(488), SITE(86502)), NM(7), SITE(86503))) - 20.0)), 0); }) || ({ Value t143645 = ({ const Value t143644[] = {K2_62434, Value((X_62471 - 27.0))}; call(G.PX0_1111, undefined, t143644, uint32_t(2)); }); less(t143645, add(get(K2_62434, NM(526), SITE(86504)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t143654 = ({ const bool t143651 = (less(({ const Value t143646[] = {get(get(K2_62434, NM(515), SITE(86505)), NM(516), SITE(86506)), Value(X_62471)}; call(terrace4_62433, undefined, t143646, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t143647 = get(K2_62434, NM(515), SITE(86507)); ({ const Value t143648[] = {Value(X_62471), Value(function(w9507, "", 1, {}, 2))}; invoke(t143647, NM(267), SITE(86508), t143648, uint32_t(2)); }); }), Value(0.9), 0)); t143651 ? Value(t143651) : ({ const Value t143649 = get(K2_62434, NM(450), SITE(86509)); ({ const Value t143650[] = {Value(function(w9508, "", 1, {Value(X_62471)}, 2))}; invoke(t143649, NM(73), SITE(86510), t143650, uint32_t(1)); }); }); }); truthy(t143654) ? t143654 : Value(!truthy(({ const Value t143652 = K2_62434; ({ const Value t143653[] = {Value(X_62471), Value(45.0)}; invoke(t143652, NM(530), SITE(86511), t143653, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t143658 = made(SHAPE(1222), {i_62470->v}); f500(K2_62434, t143658, made(SHAPE(1515), {Value(m3_62469), Value(X_62471), Value(54.0), Value(function(w9509, "r", 1, {K2_62434, Value(reinterpret_cast<uint64_t>(i_62470), 0)}, 2)), ({ const Value t143655[] = {K2_62434, Value(X_62471)}; call(G.ground2_1112, undefined, t143655, uint32_t(2)); }), ({ const Value t143656 = K2_62434; ({ const Value t143657[] = {get(K2_62434, NM(49), SITE(86512)), Value(0.8)}; invoke(t143656, NM(479), SITE(86513), t143657, uint32_t(2)); }); }), Value(function(w9510, "fill", 1, {K2_62434}, 2))})); });
}
} }
return undefined;
}
}
const Value t143659 = K2_62434; needObject(t143659); Value c2_62444 = get(t143659, NM(186), SITE(86514)); Value L5_62445 = get(t143659, NM(207), SITE(86515)); Value world_62446 = get(t143659, NM(515), SITE(86516)); Value land2_62447 = get(t143659, NM(104), SITE(86517)); Value PX_62448 = get(t143659, NM(523), SITE(86518)); Value PY_62449 = get(t143659, NM(524), SITE(86519)); Value css12_62450 = get(t143659, NM(479), SITE(86520)); Value mixc18_62451 = get(t143659, NM(480), SITE(86521)); Value tone3_62452 = get(t143659, NM(372), SITE(86522)); Value box11_62453 = get(t143659, NM(488), SITE(86523)); Value right2_62454 = get(t143659, NM(526), SITE(86524)); Value f3_62455 = get(t143659, NM(116), SITE(86525)); Value dz_62456 = get(t143659, NM(517), SITE(86526)); double doy_62457 = Jmod(num(({ Value t143660 = get(world_62446, NM(576), SITE(86527)); add(t143660, Value((num(get(get(K2_62434, NM(268), SITE(86528)), NM(174), SITE(86529))) / 24.0))); })), 365.0);
if (((equal(z_62436, Value(900.0)) || equal(z_62436, Value(1800.0))) || equal(z_62436, Value(480.0)))) {
{
double z2_62476 = (equal(z_62436, Value(1800.0)) ? 900.0 : (equal(z_62436, Value(900.0)) ? 480.0 : 260.0)); double W9_62477 = (equal(z_62436, Value(1800.0)) ? 300.0 : (equal(z_62436, Value(900.0)) ? 150.0 : 90.0)); double a2_62478 = (std::floor(((num(i0_62437) * num(dx_62440)) / W9_62477)) - 1.0); double b_62479 = (std::ceil(((num(add(i0_62437, N8_62438)) * num(dx_62440)) / W9_62477)) + 1.0); double dx2_62481 = ((num(get(K2_62434, NM(1598), SITE(86530))) * z2_62476) / num(f3_62455)); Value vine2_62483 = ({ const Value t143661[] = {Value(doy_62457)}; call(G.VINES_1110, undefined, t143661, uint32_t(1)); }); double wide4_62484 = (((equal(z_62436, Value(480.0)) && !truthy(get(({ Value t143662 = get(K2_62434, NM(619), SITE(86531)); element(t143662, get(K2_62434, NM(620), SITE(86532))); }), NM(1986), SITE(86533)))) && !truthy(get(({ Value t143663 = get(K2_62434, NM(619), SITE(86534)); element(t143663, get(K2_62434, NM(622), SITE(86535))); }), NM(1986), SITE(86536)))) ? 0.4 : 0.9);
{ Box* i_62489 = box(Value(a2_62478));
for (bool t143664 = false;; t143664 = true) { if (t143664) { i_62489 = box(i_62489->v); (i_62489->v = Value((num(i_62489->v) + 1.0)));
 } if (!less(i_62489->v, Value(b_62479), 2)) break;
{
double X_62490 = (num(i_62489->v) * W9_62477);
if ((less(f9513(0.0, world_62446, i_62489, n3_62435), Value(wide4_62484), 1) || !truthy(({ const Value t143665 = world_62446; ({ const Value t143666[] = {Value((X_62490 + (W9_62477 / 2.0))), Value(function(w9514, "", 1, {}, 2))}; invoke(t143665, NM(267), SITE(86537), t143666, uint32_t(2)); }); })))) {
continue;
}
double xb_62492 = (X_62490 + (W9_62477 * (0.82 + (0.18 * num(f9513(1.0, world_62446, i_62489, n3_62435)))))); double top4_62493 = (equal(z_62436, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f9513(2.0, world_62446, i_62489, n3_62435))))); double low9_62494 = (equal(z_62436, Value(480.0)) ? 0.6 : 0.97); Value L1_62495 = ({ const Value t143667[] = {Value(X_62490), z_62436}; call(PX_62448, undefined, t143667, uint32_t(2)); }); Value R1_62496 = ({ const Value t143668[] = {Value(xb_62492), z_62436}; call(PX_62448, undefined, t143668, uint32_t(2)); }); Value l2_62497 = ({ const Value t143669[] = {Value(X_62490), Value(z2_62476)}; call(PX_62448, undefined, t143669, uint32_t(2)); }); Value r22_62498 = ({ const Value t143670[] = {Value(xb_62492), Value(z2_62476)}; call(PX_62448, undefined, t143670, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_62496), num(r22_62498))), get(box11_62453, NM(7), SITE(86538)), 0) || less(Value(Jmin(num(L1_62495), num(l2_62497))), right2_62454, 1))) {
continue;
}
Value ya_62499 = f9511(X_62490, dx_62440, i0_62437, N8_62438, Y_62442); Value yb_62500 = f9511(xb_62492, dx_62440, i0_62437, N8_62438, Y_62442); Value yc_62501 = f9512(X_62490, PY_62449, land2_62447, n3_62435, f3_62455, dx2_62481, z2_62476); Value yd_62502 = f9512(xb_62492, PY_62449, land2_62447, n3_62435, f3_62455, dx2_62481, z2_62476);
if ((less(yc_62501, add(ya_62499, Value(5.0)), 0) || less(yd_62502, add(yb_62500, Value(5.0)), 0))) {
continue;
}
Value q2_62503 = ({ const Value t143671 = K2_62434; ({ const Value t143672[] = {({ const Value t143673 = L5_62445; ({ const Value t143674[] = {({ const Value t143675[] = {Value(double(i32((num(f9513(3.0, world_62446, i_62489, n3_62435)) * 3.0)) | i32(0.0)))}; call(vine2_62483, undefined, t143675, uint32_t(1)); })}; invoke(t143673, NM(193), SITE(86539), t143674, uint32_t(1)); }); })}; invoke(t143671, NM(512), SITE(86540), t143672, uint32_t(1)); }); }); Value col_62504 = ({ const Value t143676[] = {z_62436, q2_62503}; call(tone3_62452, undefined, t143676, uint32_t(2)); });
(void)({ const Value t143677 = c2_62444; invoke(t143677, NM(119), SITE(86541), nullptr, uint32_t(0)); });
for (Walk t143678(listed({listed({Value(0.0), Value(top4_62493)}), listed({Value(0.5), Value((top4_62493 - 0.05))}), listed({Value(1.0), Value((top4_62493 + 0.05))}), listed({Value(1.0), Value(low9_62494)}), listed({Value(0.0), Value(low9_62494)})})); t143678.next();) { const Value t143679 = listOf(t143678.now()); Value u_62512 = element(t143679, 0.0); Value v_62513 = element(t143679, 1.0);
(void)({ const Value t143680 = c2_62444; ({ Arr* t143681 = array(1); spread(t143681, f9515(u_62512, v_62513, L1_62495, R1_62496, l2_62497, r22_62498, ya_62499, yb_62500, yc_62501, yd_62502)); const Value t143681r = invoke(t143680, NM(276), SITE(86542), t143681->a, uint32_t(t143681->n)); keep(t143681); t143681r; }); });
}
(void)({ const Value t143682 = c2_62444; invoke(t143682, NM(277), SITE(86543), nullptr, uint32_t(0)); });
(void)({ const Value t143684 = ({ const Value t143683[] = {col_62504, Value(0.95)}; call(css12_62450, undefined, t143683, uint32_t(2)); }); set(c2_62444, NM(27), t143684, SITE(86544)); t143684; });
(void)({ const Value t143685[] = {Value(function(w9516, "", 0, {c2_62444}, 2))}; call(G.plain2_1077, undefined, t143685, uint32_t(1)); });
double w_62506 = std::fabs((num(R1_62496) - num(L1_62495))); Value k_62507 = ({ const Value t143686[] = {Value(Jround((w_62506 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_264, undefined, t143686, uint32_t(3)); });
(void)({ const Value t143687 = c2_62444; invoke(t143687, NM(119), SITE(86545), nullptr, uint32_t(0)); });
{ double e_62514 = 1.0;
for (; less(Value(e_62514), k_62507, 0); (e_62514 = (e_62514 + 1.0))) {
{
double u_62515 = (e_62514 / num(k_62507));
(void)({ const Value t143689 = c2_62444; ({ Arr* t143690 = array(1); spread(t143690, f9515(Value(u_62515), Value(top4_62493), L1_62495, R1_62496, l2_62497, r22_62498, ya_62499, yb_62500, yc_62501, yd_62502)); const Value t143690r = invoke(t143689, NM(326), SITE(86546), t143690->a, uint32_t(t143690->n)); keep(t143690); t143690r; }); });
(void)({ const Value t143691 = c2_62444; ({ Arr* t143692 = array(1); spread(t143692, f9515(Value((u_62515 + (0.04 * (num(f9513(4.0, world_62446, i_62489, n3_62435)) - 0.5)))), Value(low9_62494), L1_62495, R1_62496, l2_62497, r22_62498, ya_62499, yb_62500, yc_62501, yd_62502)); const Value t143692r = invoke(t143691, NM(276), SITE(86547), t143692->a, uint32_t(t143692->n)); keep(t143692); t143692r; }); });
}
} }
(void)({ const Value t143695 = ({ const Value t143693[] = {({ const Value t143694[] = {col_62504, get(L5_62445, NM(104), SITE(86548)), Value(0.55)}; call(mixc18_62451, undefined, t143694, uint32_t(3)); }), Value(0.55)}; call(css12_62450, undefined, t143693, uint32_t(2)); }); set(c2_62444, NM(289), t143695, SITE(86549)); t143695; });
(void)({ const double t143696 = 0.8; set(c2_62444, NM(290), Value(t143696), SITE(86550)); t143696; });
(void)({ const Value t143697 = c2_62444; invoke(t143697, NM(291), SITE(86551), nullptr, uint32_t(0)); });
if ((equal(z_62436, Value(900.0)) && less(f9513(5.0, world_62446, i_62489, n3_62435), Value(0.75), 0))) {
{
(void)({ const Value t143698 = c2_62444; invoke(t143698, NM(119), SITE(86552), nullptr, uint32_t(0)); });
for (Walk t143699(listed({Value(0.42), Value(0.7)})); t143699.next();) { Value v_62516 = t143699.now();
{
(void)({ const Value t143700 = c2_62444; ({ Arr* t143701 = array(1); spread(t143701, f9515(Value(0.0), v_62516, L1_62495, R1_62496, l2_62497, r22_62498, ya_62499, yb_62500, yc_62501, yd_62502)); const Value t143701r = invoke(t143700, NM(326), SITE(86553), t143701->a, uint32_t(t143701->n)); keep(t143701); t143701r; }); });
(void)({ const Value t143702 = c2_62444; ({ Arr* t143703 = array(1); spread(t143703, f9515(Value(0.5), add(v_62516, Value((0.03 * num(f9513(6.0, world_62446, i_62489, n3_62435))))), L1_62495, R1_62496, l2_62497, r22_62498, ya_62499, yb_62500, yc_62501, yd_62502)); const Value t143703r = invoke(t143702, NM(276), SITE(86554), t143703->a, uint32_t(t143703->n)); keep(t143703); t143703r; }); });
(void)({ const Value t143704 = c2_62444; ({ Arr* t143705 = array(1); spread(t143705, f9515(Value(1.0), v_62516, L1_62495, R1_62496, l2_62497, r22_62498, ya_62499, yb_62500, yc_62501, yd_62502)); const Value t143705r = invoke(t143704, NM(276), SITE(86555), t143705->a, uint32_t(t143705->n)); keep(t143705); t143705r; }); });
}
}
(void)({ const Value t143710 = ({ const Value t143706[] = {({ const Value t143707[] = {z_62436, ({ const Value t143708 = L5_62445; ({ const Value t143709[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t143708, NM(193), SITE(86556), t143709, uint32_t(1)); }); })}; call(tone3_62452, undefined, t143707, uint32_t(2)); }), Value(0.8)}; call(css12_62450, undefined, t143706, uint32_t(2)); }); set(c2_62444, NM(289), t143710, SITE(86557)); t143710; });
(void)({ const double t143711 = 1.0; set(c2_62444, NM(290), Value(t143711), SITE(86558)); t143711; });
(void)({ const Value t143712 = c2_62444; invoke(t143712, NM(291), SITE(86559), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_62436, Value(260.0))) {
return undefined;
}
Value top3_62458 = Value(array()); double step5_62459 = 8.0;
bool any2_62460 = false;
{ double i_62517 = std::floor((num(({ Value t143717 = get(K2_62434, NM(103), SITE(86560)); add(t143717, Value((({ double t143716 = ({ double t143715 = (num(get(box11_62453, NM(7), SITE(86561))) - 20.0); (t143715 - num(({ const Value t143714[] = {get(K2_62434, NM(103), SITE(86562)), Value(300.0)}; call(PX_62448, undefined, t143714, uint32_t(2)); }))); }); (t143716 * num(add(Value(300.0), dz_62456))); }) / num(f3_62455)))); })) / step5_62459)); Value x_62518 = Value((-9000000000.0));
for (; ({ Value t143718 = x_62518; less(t143718, add(right2_62454, Value(20.0)), 2); }); (i_62517 = (i_62517 + 1.0))) {
{
(void)(x_62518 = ({ const Value t143719[] = {Value((i_62517 * step5_62459)), Value(300.0)}; call(PX_62448, undefined, t143719, uint32_t(2)); }));
Value zf_62519 = Value(300.0);
{ double e_62522 = 0.0;
for (; (e_62522 < 2.0); (e_62522 = (e_62522 + 1.0))) {
{
Value X2_62523 = ({ Value t143724 = get(K2_62434, NM(103), SITE(86563)); add(t143724, Value((({ double t143723 = ({ Value t143722 = x_62518; (num(t143722) - num(({ const Value t143721[] = {get(K2_62434, NM(103), SITE(86564)), Value(30.0)}; call(PX_62448, undefined, t143721, uint32_t(2)); }))); }); (t143723 * num(add(zf_62519, dz_62456))); }) / num(f3_62455)))); });
(void)(zf_62519 = ({ const Value t143725[] = {world_62446, X2_62523}; call(G.far3_1114, undefined, t143725, uint32_t(2)); }));
}
} }
Value X_62520 = ({ Value t143729 = get(K2_62434, NM(103), SITE(86565)); add(t143729, Value((({ double t143728 = ({ Value t143727 = x_62518; (num(t143727) - num(({ const Value t143726[] = {get(K2_62434, NM(103), SITE(86566)), Value(30.0)}; call(PX_62448, undefined, t143726, uint32_t(2)); }))); }); (t143728 * num(add(zf_62519, dz_62456))); }) / num(f3_62455)))); }); Value y_62521 = ({ const Value t143730[] = {get(R6_62443, NM(677), SITE(86567)), zf_62519}; call(PY_62449, undefined, t143730, uint32_t(2)); });
if (less(zf_62519, Value(84.0), 1)) {
(void)(any2_62460 = true);
}
(void)({ const Value t143731 = top3_62458; ({ const Value t143732[] = {listed({x_62518, y_62521, X_62520})}; invoke(t143731, NM(2), SITE(86568), t143732, uint32_t(1)); }); });
}
} }
if (!any2_62460) {
return undefined;
}
Value y12_62461 = ({ const Value t143733[] = {get(R6_62443, NM(677), SITE(86569)), Value(78.0)}; call(PY_62449, undefined, t143733, uint32_t(2)); }); double y02_62462 = num(({ const Value t143734 = global(NM(14), SITE(86570)); ({ Arr* t143735 = array(1); spread(t143735, ({ const Value t143736 = top3_62458; ({ const Value t143737[] = {Value(function(w9517, "", 1, {}, 2))}; invoke(t143736, NM(16), SITE(86571), t143737, uint32_t(1)); }); })); const Value t143735r = invoke(t143734, NM(134), SITE(86572), t143735->a, uint32_t(t143735->n)); keep(t143735); t143735r; }); })); Value g_62463 = ({ const Value t143738 = c2_62444; ({ const Value t143739[] = {Value(0.0), Value(y02_62462), Value(0.0), Value(Jmax(num(y12_62461), (y02_62462 + 4.0)))}; invoke(t143738, NM(301), SITE(86573), t143739, uint32_t(4)); }); }); Value slope2_62464 = ({ const Value t143740[] = {({ const Value t143741[] = {Value(500.0)}; call(tone3_62452, undefined, t143741, uint32_t(1)); }), get(L5_62445, NM(104), SITE(86574)), Value(0.35)}; call(mixc18_62451, undefined, t143740, uint32_t(3)); }); Value sky3_62465 = ({ const Value t143742[] = {get(L5_62445, NM(13), SITE(86575)), get(L5_62445, NM(506), SITE(86576)), Value(0.55)}; call(mixc18_62451, undefined, t143742, uint32_t(3)); }); Value body3_62466 = ({ const Value t143743 = get(R6_62443, NM(168), SITE(86577)); truthy(t143743) ? t143743 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_62467 = ({ const Value t143744[] = {sky3_62465, ({ const Value t143745 = L5_62445; ({ const Value t143746[] = {body3_62466}; invoke(t143745, NM(193), SITE(86578), t143746, uint32_t(1)); }); }), Value((truthy(get(R6_62443, NM(168), SITE(86579))) ? 0.62 : 0.45))}; call(mixc18_62451, undefined, t143744, uint32_t(3)); });
(void)({ const Value t143747 = g_62463; ({ const Value t143748[] = {Value(0.0), ({ const Value t143749[] = {({ const Value t143750[] = {slope2_62464, deep4_62467, Value((truthy(get(R6_62443, NM(168), SITE(86580))) ? 0.6 : 0.25))}; call(mixc18_62451, undefined, t143750, uint32_t(3)); })}; call(css12_62450, undefined, t143749, uint32_t(1)); })}; invoke(t143747, NM(45), SITE(86581), t143748, uint32_t(2)); }); });
(void)({ const Value t143751 = g_62463; ({ const Value t143752[] = {Value(0.3), ({ const Value t143753[] = {({ const Value t143754[] = {slope2_62464, deep4_62467, Value((truthy(get(R6_62443, NM(168), SITE(86582))) ? 0.88 : 0.72))}; call(mixc18_62451, undefined, t143754, uint32_t(3)); })}; call(css12_62450, undefined, t143753, uint32_t(1)); })}; invoke(t143751, NM(45), SITE(86583), t143752, uint32_t(2)); }); });
(void)({ const Value t143755 = g_62463; ({ const Value t143756[] = {Value(0.75), ({ const Value t143757[] = {deep4_62467}; call(css12_62450, undefined, t143757, uint32_t(1)); })}; invoke(t143755, NM(45), SITE(86584), t143756, uint32_t(2)); }); });
(void)({ const Value t143758 = g_62463; ({ const Value t143759[] = {Value(1.0), ({ const Value t143760[] = {({ const Value t143761[] = {deep4_62467, get(L5_62445, NM(104), SITE(86585)), Value(0.3)}; call(mixc18_62451, undefined, t143761, uint32_t(3)); })}; call(css12_62450, undefined, t143760, uint32_t(1)); })}; invoke(t143758, NM(45), SITE(86586), t143759, uint32_t(2)); }); });
(void)({ const Value t143762 = c2_62444; invoke(t143762, NM(119), SITE(86587), nullptr, uint32_t(0)); });
(void)({ const Value t143763 = c2_62444; ({ const Value t143764[] = {element(element(top3_62458, 0.0), 0.0), y12_62461}; invoke(t143763, NM(326), SITE(86588), t143764, uint32_t(2)); }); });
for (Walk t143765(top3_62458); t143765.next();) { const Value t143766 = listOf(t143765.now()); Value x_62525 = element(t143766, 0.0); Value y_62526 = element(t143766, 1.0);
(void)({ const Value t143767 = c2_62444; ({ const Value t143768[] = {x_62525, y_62526}; invoke(t143767, NM(276), SITE(86589), t143768, uint32_t(2)); }); });
}
(void)({ const Value t143769 = c2_62444; ({ const Value t143770[] = {element(({ const Value t143771 = top3_62458; ({ const Value t143772[] = {Value((-1.0))}; invoke(t143771, NM(81), SITE(86590), t143772, uint32_t(1)); }); }), 0.0), y12_62461}; invoke(t143769, NM(276), SITE(86591), t143770, uint32_t(2)); }); });
(void)({ const Value t143773 = c2_62444; invoke(t143773, NM(277), SITE(86592), nullptr, uint32_t(0)); });
(void)({ const Value t143774 = g_62463; set(c2_62444, NM(27), t143774, SITE(86593)); t143774; });
(void)({ const Value t143775 = c2_62444; invoke(t143775, NM(204), SITE(86594), nullptr, uint32_t(0)); });
(void)f472(K2_62434, MISSING);
(void)({ const Value t143776 = c2_62444; invoke(t143776, NM(119), SITE(86595), nullptr, uint32_t(0)); });
(void)({ const Value t143777 = top3_62458; ({ const Value t143778[] = {Value(function(w9518, "", 2, {c2_62444}, 2))}; invoke(t143777, NM(21), SITE(86596), t143778, uint32_t(1)); }); });
(void)({ const Value t143781 = ({ const Value t143779[] = {({ const Value t143780[] = {get(K2_62434, NM(49), SITE(86597)), slope2_62464, Value(0.3)}; call(mixc18_62451, undefined, t143780, uint32_t(3)); }), Value(0.6)}; call(css12_62450, undefined, t143779, uint32_t(2)); }); set(c2_62444, NM(289), t143781, SITE(86598)); t143781; });
(void)({ const double t143782 = 0.9; set(c2_62444, NM(290), Value(t143782), SITE(86599)); t143782; });
(void)({ const Value t143783 = c2_62444; invoke(t143783, NM(291), SITE(86600), nullptr, uint32_t(0)); });
(void)({ const Value t143784 = c2_62444; invoke(t143784, NM(35), SITE(86601), nullptr, uint32_t(0)); });
(void)({ const Value t143785 = c2_62444; invoke(t143785, NM(119), SITE(86602), nullptr, uint32_t(0)); });
(void)({ const Value t143786 = c2_62444; ({ const Value t143787[] = {element(element(top3_62458, 0.0), 0.0), y12_62461}; invoke(t143786, NM(326), SITE(86603), t143787, uint32_t(2)); }); });
for (Walk t143788(top3_62458); t143788.next();) { const Value t143789 = listOf(t143788.now()); Value x_62530 = element(t143789, 0.0); Value y_62531 = element(t143789, 1.0);
(void)({ const Value t143790 = c2_62444; ({ const Value t143791[] = {x_62530, y_62531}; invoke(t143790, NM(276), SITE(86604), t143791, uint32_t(2)); }); });
}
(void)({ const Value t143792 = c2_62444; ({ const Value t143793[] = {element(({ const Value t143794 = top3_62458; ({ const Value t143795[] = {Value((-1.0))}; invoke(t143794, NM(81), SITE(86605), t143795, uint32_t(1)); }); }), 0.0), y12_62461}; invoke(t143792, NM(276), SITE(86606), t143793, uint32_t(2)); }); });
(void)({ const Value t143796 = c2_62444; invoke(t143796, NM(121), SITE(86607), nullptr, uint32_t(0)); });
(void)({ const Value t143797[] = {K2_62434, made(SHAPE(525), {get(R6_62443, NM(677), SITE(86608)), Value(80.0), Value(Jmax(120.0, num(({ const Value t143798 = global(NM(14), SITE(86609)); ({ Arr* t143799 = array(1); spread(t143799, ({ const Value t143800 = top3_62458; ({ const Value t143801[] = {Value(function(w9519, "", 1, {world_62446}, 2))}; invoke(t143800, NM(16), SITE(86610), t143801, uint32_t(1)); }); })); const Value t143799r = invoke(t143798, NM(130), SITE(86611), t143799->a, uint32_t(t143799->n)); keep(t143799); t143799r; }); })))), Value(91.0), body3_62466})}; call(G.waves_7356, undefined, t143797, uint32_t(2)); });
(void)({ const Value t143802 = c2_62444; invoke(t143802, NM(40), SITE(86612), nullptr, uint32_t(0)); });
return undefined;
}
// function 40150
Value w9547(const Call& c) { (void)c;     Value __62683 = c[0]; Value e_62684 = c[1]; 
return listed({Value((3.4 + (num(e_62684) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// day 40813
Value w9606(const Call& c) { (void)c;     Value e_63065 = c[0]; 
return Value(less(get(e_63065, NM(546), SITE(87478)), Value((-4.0)), 1));
}
// function 41305
Value w9704(const Call& c) { (void)c;     Value v_63305 = c[0]; 
return Value((num(v_63305) * 0.66));
}
// lit8 41485
Value f9728(Value n3_63439, Value K2_63427, Value P15_63431, Value L5_63432) { Globals& G = *now_; 
return ({ const Value t146167 = K2_63427; ({ const Value t146168[] = {({ const Value t146169 = K2_63427; ({ const Value t146170[] = {({ const Value t146171[] = {G.GLASS3_1265}; call(P15_63431, undefined, t146171, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146172 = L5_63432; ({ const Value t146173[] = {Value((0.2 + (0.25 * num(n3_63439)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146172, NM(220), SITE(88053), t146173, uint32_t(4)); }); }))))}; invoke(t146169, NM(480), SITE(88054), t146170, uint32_t(3)); }); })}; invoke(t146167, NM(479), SITE(88055), t146168, uint32_t(1)); }); });
}
// n 41653
Value w9748(const Call& c) { (void)c;     Value r4_63523 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t146403[] = {Value(4.0)}; call(r4_63523, undefined, t146403, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// sun 41685
Value w9758(const Call& c) { (void)c;   const Value K2_63531 = c.fn->held_()[0];  Value q2_63533 = c[0]; 
return ({ const Value t146417 = K2_63531; ({ const Value t146418[] = {({ const Value t146419 = K2_63531; ({ const Value t146420[] = {({ const Value t146421 = get(K2_63531, NM(207), SITE(88201)); ({ const Value t146422[] = {q2_63533}; invoke(t146421, NM(624), SITE(88202), t146422, uint32_t(1)); }); }), get(get(K2_63531, NM(207), SITE(88203)), NM(104), SITE(88204)), Value(0.14)}; invoke(t146419, NM(480), SITE(88205), t146420, uint32_t(3)); }); })}; invoke(t146417, NM(479), SITE(88206), t146418, uint32_t(1)); }); });
}
// function 42224
Value w9807(const Call& c) { (void)c;     Value p_63804 = c[0]; 
return element(p_63804, 0.0);
}
// tw 44184
Value f9914(double a2_64662, double b_64663, double d_64664, double h4_64665, double c2_64666, Value P15_64658, Value w_64659, Value s2_64660) { 
(void)({ const Value t149798 = P15_64658; ({ const Value t149799[] = {Value(a2_64662), Value(b_64663), Value(d_64664), Value(h4_64665), w_64659}; invoke(t149798, NM(496), SITE(90596), t149799, uint32_t(5)); }); });
(void)({ const Value t149800 = P15_64658; ({ const Value t149801[] = {listed({listed({Value((a2_64662 - 0.7)), Value((b_64663 + h4_64665))}), listed({Value((a2_64662 + (d_64664 / 2.0))), Value(((b_64663 + h4_64665) + c2_64666))}), listed({Value(((a2_64662 + d_64664) + 0.7)), Value((b_64663 + h4_64665))})}), ({ const Value t149802 = P15_64658; ({ const Value t149803[] = {s2_64660}; invoke(t149802, NM(491), SITE(90597), t149803, uint32_t(1)); }); })}; invoke(t149800, NM(487), SITE(90598), t149801, uint32_t(2)); }); });
return undefined;
}
// port 44948
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value X_65117 = c[0]; Value z_65118 = c[1]; Value base11_65119 = c[2]; Value k_65120 = c[3]; Value sd_65121 = c[4]; Value w_65122 = c[5]; 
Value V5_65123 = get(G.LEVEL2_1328, NM(636), SITE(91450)); Value B14_65124 = ({ const Value t151260[] = {w_65122, X_65117}; call(G.far3_1114, undefined, t151260, uint32_t(2)); }); Value q2_65125 = ({ const Value t151261[] = {sd_65121, add(Value(1440.0), k_65120), Value((num(X_65117) / ((num(z_65118) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151261, uint32_t(3)); });
if (less(z_65118, Value(62.0), 0)) {
return Value((num(base11_65119) - 0.8));
}
if (less(z_65118, Value(80.0), 0)) {
return Value(({ Value t151262 = add(V5_65123, Value(2.6)); Jmax(num(t151262), (num(base11_65119) - 5.0)); }));
}
if (((less(z_65118, Value(262.0), 0) && less(z_65118, B14_65124, 0)) || (less(z_65118, Value(300.0), 0) && less(B14_65124, Value(262.0), 1)))) {
return Value((num(V5_65123) - 4.0));
}
if (less(z_65118, Value(1000.0), 0)) {
return ({ Value t151263 = add(V5_65123, Value(5.6)); add(t151263, Value((0.5 * num(q2_65125)))); });
}
return ({ Value t151267 = ({ Value t151266 = add(V5_65123, Value(8.0)); add(t151266, Value(({ double t151265 = (less(z_65118, Value(3000.0), 1) ? 26.0 : 9.0); (t151265 * num(add(Value(0.5), ({ const Value t151264[] = {sd_65121, add(Value(1441.0), k_65120), Value((num(X_65117) / ((num(z_65118) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151264, uint32_t(3)); })))); }))); }); add(t151267, Value((2.0 * num(q2_65125)))); });
}
// species 47353
Value w10163(const Call& c) { (void)c;     Value r4_66128 = c[0]; 
return (less(r4_66128, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66128, Value(0.62), 0) ? listed({TX(1981), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 48956
Value w10249(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66429 = c[0]; 
return ({ const Value t154140 = ({ const Value t154138 = get(self, NM(1564), SITE(93298)); ({ const Value t154139[] = {element(q2_66429, 0.0)}; invoke(t154138, NM(84), SITE(93299), t154139, uint32_t(1)); }); }); !truthy(t154140) ? t154140 : Value(!truthy(element(q2_66429, 2.0))); });
}
// function 49617
Value w10309(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_66726 = c[0]; 
return Value((({ Value t154683 = element(q2_66726, 1.0); less(t154683, get(self, NM(60), SITE(93675)), 1); }) && ({ Value t154684 = element(q2_66726, 0.0); less(t154684, get(self, NM(129), SITE(93676)), 0); })));
}
// edge 49693
Value w10319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66786 = c[0]; 
return ({ const Value t154818 = self; ({ const Value t154819[] = {get(get(self, NM(81), SITE(93727)), NM(556), SITE(93728)), X_66786}; invoke(t154818, NM(2953), SITE(93729), t154819, uint32_t(2)); }); });
}
// edge8 49823
Value w10339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_66925 = c[0]; 
return ({ const Value t155065 = self; ({ const Value t155066[] = {X_66925}; invoke(t155065, NM(452), SITE(93947), t155066, uint32_t(1)); }); });
}
// function 50412
Value w10382(const Call& c) { (void)c;   const Value c2_67125 = c.fn->held_()[0];  Value q2_67127 = c[0]; Value i_67128 = c[1]; 
return ({ const Value t155296 = c2_67125; const Value t155297 = element(t155296, (truthy(i_67128) ? TX(257) : TX(258))); ({ const Value t155298[] = {element(q2_67127, 0.0), element(q2_67127, 1.0)}; call(t155297, t155296, t155298, uint32_t(2)); }); });
}
// wait 51468
Value w10453(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_67292 = c[0]; 
return Value(({ Value t155629 = get(q2_67292, NM(1674), SITE(94243)); (num(t155629) - ({ double t155628 = (num(({ const Value t155626 = get(q2_67292, NM(2684), SITE(94244)); truthy(t155626) ? t155626 : get(q2_67292, NM(1674), SITE(94245)); })) * 0.9); (t155628 * std::log((1.0 - (0.97 * num(({ const Value t155627 = self; invoke(t155627, NM(1391), SITE(94246), nullptr, uint32_t(0)); })))))); })); }));
}
// soon2 51633
Value w10471(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_67370 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_67375 = c[0]; Value f3_67376 = c[1]; 
return ({ const Value t155905 = get(self, NM(2177), SITE(94551)); ({ const Value t155906[] = {made(SHAPE(1623), {o_67375, Value(({ double t155908 = (0.45 + (1.3 * num(({ const Value t155907 = self; invoke(t155907, NM(1391), SITE(94552), nullptr, uint32_t(0)); })))); (t155908 + (num(n3_67370->v) * 0.5)); })), f3_67376})}; invoke(t155905, NM(2), SITE(94553), t155906, uint32_t(1)); }); });
}
// function 51875
Value w10482(const Call& c) { (void)c;     Value __67399 = c[0]; Value i_67400 = c[1]; 
return add(i_67400, Value(5.0));
}
// function 52073
Value w10501(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_67488 = c.fn->held_()[0]; const Value e_67487 = c.fn->held_()[1]; const Value S44_67486 = c.fn->held_()[2];  Value o_67512 = c[0]; 
(void)({ const Value t156292 = self; ({ const Value t156293[] = {o_67512, k0_67488, e_67487, S44_67486}; invoke(t156292, NM(1575), SITE(94949), t156293, uint32_t(4)); }); });
(void)({ const Value t156294 = TX(11836); set(o_67512, NM(765), t156294, SITE(94950)); t156294; });
(void)({ const bool t156295 = true; set(o_67512, NM(2979), Value(t156295), SITE(94951)); t156295; });
return undefined;
}
// steer 55201
Value w10784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69051 = c[0]; Value to2_69052 = c[1]; Value on14_69053 = c[2]; Value dt_69054 = c[3]; Value rate_69055 = c[4]; Value sharp_69056 = c[5]; 
if (truthy(({ const Value t160588 = ({ const Value t160585[] = {o_69051}; call(G.two5_1615, undefined, t160585, uint32_t(1)); }); !truthy(t160588) ? t160588 : Value(({ Value t160587 = get(o_69051, NM(296), SITE(99410)); less(t160587, ({ const Value t160586[] = {o_69051}; call(G.walk_1621, undefined, t160586, uint32_t(1)); }), 0); })); }))) {
(void)f869(o_69051, dt_69054);
} else {
if (truthy(({ const Value t160589[] = {o_69051}; call(G.two5_1615, undefined, t160589, uint32_t(1)); }))) {
{
double k2_69066 = (equal(sharp_69056, Value(2.0)) ? 2.0 : (truthy(sharp_69056) ? 1.0 : 0.0));
return ({ Value t160596 = (truthy(on14_69053) ? to2_69052 : ({ 0.0; undefined; })); double t160597 = ({ double t160594 = ({ Value t160592 = ({ const Value t160590[] = {o_69051, Value(k2_69066)}; call(G.sway_1763, undefined, t160590, uint32_t(2)); }); (num(t160592) * num(({ const Value t160591 = get(get(get(self, NM(1520), SITE(99411)), NM(857), SITE(99412)), NM(183), SITE(99413)); truthy(t160591) ? t160591 : Value(1.0); }))); }); (t160594 * num(((k2_69066 == 2.0) ? ({ const Value t160593 = get(get(self, NM(1520), SITE(99414)), NM(857), SITE(99415)); invoke(t160593, NM(3032), SITE(99416), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f868(o_69051, t160596, t160597, Jmin(num(rate_69055), num(({ const Value t160595[] = {o_69051}; call(G.slide_1764, undefined, t160595, uint32_t(1)); }))), Value(k2_69066), dt_69054); });
}
}
}
double d_69057 = (truthy(on14_69053) ? (num(to2_69052) - num(get(o_69051, NM(81), SITE(99417)))) : 0.0); double k_69058 = (equal(sharp_69056, Value(2.0)) ? 2.0 : (truthy(sharp_69056) ? 1.0 : 0.0)); bool back6_69059 = ((std::fabs(num(({ const Value t160598 = get(o_69051, NM(803), SITE(99418)); truthy(t160598) ? t160598 : Value(0.0); }))) > 0.1) && ((num(get(o_69051, NM(803), SITE(99419))) * d_69057) < 0.0));
if (!back6_69059) {
(void)({ const double t160601 = ((std::fabs(num(({ const Value t160600 = get(o_69051, NM(803), SITE(99421)); truthy(t160600) ? t160600 : Value(0.0); }))) < 0.05) ? k_69058 : Jmax(k_69058, num(({ const Value t160599 = get(o_69051, NM(203), SITE(99420)); truthy(t160599) ? t160599 : Value(0.0); })))); set(o_69051, NM(203), Value(t160601), SITE(99422)); t160601; });
}
double acc_69060 = (equal(get(o_69051, NM(3087), SITE(99432)), Value(1.0)) ? 0.5 : ({ double t160608 = ({ Value t160605 = ({ const Value t160602[] = {o_69051, Value((back6_69059 ? Jmax(k_69058, num(({ const Value t160603 = get(o_69051, NM(203), SITE(99423)); truthy(t160603) ? t160603 : Value(0.0); }))) : k_69058))}; call(G.sway_1763, undefined, t160602, uint32_t(2)); }); (num(t160605) * num(({ const Value t160604 = get(get(get(self, NM(1520), SITE(99424)), NM(857), SITE(99425)), NM(183), SITE(99426)); truthy(t160604) ? t160604 : Value(1.0); }))); }); (t160608 * num((((k_69058 == 2.0) || (equal(get(o_69051, NM(203), SITE(99430)), Value(2.0)) && (std::fabs(num(({ const Value t160607 = get(o_69051, NM(803), SITE(99431)); truthy(t160607) ? t160607 : Value(0.0); }))) > 0.1))) ? ({ const Value t160606 = get(get(self, NM(1520), SITE(99427)), NM(857), SITE(99428)); invoke(t160606, NM(3032), SITE(99429), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_69061 = (equal(get(o_69051, NM(3087), SITE(99434)), Value(1.0)) ? ({ double t160609 = G.LOCK2_1819; (t160609 * num(get(o_69051, NM(296), SITE(99433)))); }) : Jmin(num(rate_69055), num(({ const Value t160610[] = {o_69051}; call(G.slide_1764, undefined, t160610, uint32_t(1)); })))); Value u_69062 = ({ const Value t160611[] = {Value((Jsign(d_69057) * Jmin((4.0 * std::fabs(d_69057)), std::sqrt(((2.1 * acc_69060) * std::fabs(d_69057)))))), Value((-top3_69061)), Value(top3_69061)}; call(G.clamp4_264, undefined, t160611, uint32_t(3)); }); Value V5_69063 = ({ const Value t160612 = get(o_69051, NM(803), SITE(99435)); truthy(t160612) ? t160612 : Value(0.0); }); double a2_69064 = ((acc_69060 * (((std::fabs(num(u_69062)) < std::fabs(num(V5_69063))) || ((num(u_69062) * num(V5_69063)) < 0.0)) ? G.FIRMER_1762 : 1.0)) * num(dt_69054));
(void)({ const Value t160614 = add(V5_69063, ({ const Value t160613[] = {Value((num(u_69062) - num(V5_69063))), Value((-a2_69064)), Value(a2_69064)}; call(G.clamp4_264, undefined, t160613, uint32_t(3)); })); set(o_69051, NM(803), t160614, SITE(99436)); t160614; });
Value n3_69065 = ({ Value t160615 = get(o_69051, NM(81), SITE(99437)); add(t160615, Value((num(get(o_69051, NM(803), SITE(99438))) * num(dt_69054)))); });
if (truthy(({ const Value t160617 = ({ const Value t160616 = on14_69053; !truthy(t160616) ? t160616 : Value((((num(to2_69052) - num(n3_69065)) * d_69057) <= 0.0)); }); !truthy(t160617) ? t160617 : Value((std::fabs(num(get(o_69051, NM(803), SITE(99439)))) < 0.06)); }))) {
{
(void)({ const Value t160618 = to2_69052; set(o_69051, NM(81), t160618, SITE(99440)); t160618; });
(void)({ const double t160619 = 0.0; set(o_69051, NM(803), Value(t160619), SITE(99441)); t160619; });
}
} else {
(void)({ const Value t160620 = n3_69065; set(o_69051, NM(81), t160620, SITE(99442)); t160620; });
}
return undefined;
}
// function 55392
Value w10796(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69127 = c[0]; 
return Value((((((less(get(o_69127, NM(370), SITE(99829)), Value(0.0), 1) && !truthy(get(o_69127, NM(757), SITE(99830)))) && less(get(o_69127, NM(81), SITE(99831)), Value(0.6), 0)) && ({ Value t160898 = get(o_69127, NM(103), SITE(99832)); less(t160898, get(self, NM(103), SITE(99833)), 1); })) && ({ Value t160899 = get(self, NM(296), SITE(99834)); less(t160899, add(get(o_69127, NM(296), SITE(99835)), Value(0.5)), 1); })) && (({ double t160902 = ({ Value t160900 = get(o_69127, NM(103), SITE(99836)); (num(t160900) - num(get(self, NM(103), SITE(99837)))); }); (t160902 / ({ Value t160901 = get(self, NM(296), SITE(99838)); (num(t160901) - num(get(o_69127, NM(296), SITE(99839)))); })); }) < 9.0)));
}
// isMassif 56240
Value w10824(const Call& c) { (void)c;     Value land2_69445 = c[0]; Value z_69446 = c[1]; 
return ({ Value t162097; t162097 = element(({ const Value t162098 = get(land2_69445, NM(865), SITE(101407)); if (t162098.none()) goto L162096; get(t162098, NM(866), SITE(101408)); }), z_69446); L162096: t162097; });
}
// function 56565
Value w10828(const Call& c) { (void)c;   const Value tint4_69461 = c.fn->held_()[0];  Value v_69462 = c[0]; Value n3_69463 = c[1]; 
return Value(((num(v_69462) * num(element(tint4_69461, n3_69463))) / 255.0));
}
// twist 57273
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value t_70099 = c[0]; 
double b_70100 = (num(t_70099) * 6.0);
return made(SHAPE(1718), {Value(0.84), Value((0.05 * num(({ const Value t163281[] = {Value(b_70100)}; call(G.sin3_1887, undefined, t163281, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t163282[] = {Value(b_70100)}; call(G.sin3_1887, undefined, t163282, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t163283[] = {Value(b_70100)}; call(G.sin3_1887, undefined, t163283, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t163284[] = {Value(b_70100)}; call(G.sin3_1887, undefined, t163284, uint32_t(1)); })))))})})});
}
// pushup 57348
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value t_70153 = c[0]; 
double u_70154 = (0.5 + (0.5 * num(({ const Value t163373[] = {Value((num(t_70153) * 3.4))}; call(G.sin3_1887, undefined, t163373, uint32_t(1)); }))));
return made(SHAPE(1712), {({ const Value t163374[] = {Value(0.22), Value(0.36), Value(u_70154)}; call(G.mix6_1896, undefined, t163374, uint32_t(3)); }), ({ const Value t163375[] = {Value(1.5), Value(1.32), Value(u_70154)}; call(G.mix6_1896, undefined, t163375, uint32_t(3)); }), listed({Value(0.04), ({ const Value t163376[] = {Value((-0.2)), Value((-0.45)), Value(u_70154)}; call(G.mix6_1896, undefined, t163376, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t163377[] = {Value((-0.2)), Value((-0.45)), Value(u_70154)}; call(G.mix6_1896, undefined, t163377, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// blend3 58329
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70206 = c[0]; Value b_70207 = c[1]; Value k_70208 = c[2]; 
Value l_70209 = ({ const Value t163476 = G.MIX_1922; ({ const Value t163477[] = {a2_70206}; invoke(t163476, NM(75), SITE(101879), t163477, uint32_t(1)); }); });
if (!truthy(l_70209)) {
{
if (less(get(G.MIX_1922, NM(111), SITE(101880)), Value(500.0), 1)) {
(void)({ const Value t163478 = G.MIX_1922; invoke(t163478, NM(478), SITE(101881), nullptr, uint32_t(0)); });
}
(void)({ const Value t163479 = G.MIX_1922; ({ const Value t163480[] = {a2_70206, (l_70209 = construct(global(NM(653), SITE(101882)), nullptr, uint32_t(0)))}; invoke(t163479, NM(76), SITE(101883), t163480, uint32_t(2)); }); });
}
}
Value e_70210 = add(b_70207, Value(double(i32((num(k_70208) * 1000.0)) | i32(0.0)))); Value r4_70211 = ({ const Value t163481 = l_70209; ({ const Value t163482[] = {e_70210}; invoke(t163481, NM(75), SITE(101884), t163482, uint32_t(1)); }); });
if (truthy(r4_70211)) {
return r4_70211;
}
Value p_70212 = ({ const Value t163483[] = {a2_70206}; call(G.rgb6_1921, undefined, t163483, uint32_t(1)); }); Value q2_70213 = ({ const Value t163484[] = {b_70207}; call(G.rgb6_1921, undefined, t163484, uint32_t(1)); }); Value s2_70214 = glue({TX(470), ({ const Value t163487 = ({ const Value t163485 = p_70212; ({ const Value t163486[] = {Value(function(w11084, "", 2, {q2_70213, k_70208}, 2))}; invoke(t163485, NM(16), SITE(101885), t163486, uint32_t(1)); }); }); invoke(t163487, NM(17), SITE(101886), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_70209, NM(111), SITE(101887)), Value(90.0), 1)) {
(void)({ const Value t163488 = l_70209; invoke(t163488, NM(478), SITE(101888), nullptr, uint32_t(0)); });
}
(void)({ const Value t163489 = l_70209; ({ const Value t163490[] = {e_70210, s2_70214}; invoke(t163489, NM(76), SITE(101889), t163490, uint32_t(2)); }); });
return s2_70214;
}
// f3 58344
double f11086(Value v_70222) { 
return num(({ const Value t163502 = v_70222; ({ const Value t163503[] = {Value(4.0)}; invoke(t163502, NM(437), SITE(101891), t163503, uint32_t(1)); }); }));
}
// function 61742
Value w11196(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70619 = c.fn->held_()[0];  Value a2_70622 = c[0]; 
return Value(((((((!truthy(get(a2_70622, NM(1144), SITE(102362))) && !truthy(get(a2_70622, NM(1167), SITE(102363)))) && !truthy(get(a2_70622, NM(1152), SITE(102364)))) && less(({ const Value t164232[] = {Value((num(get(a2_70622, NM(7), SITE(102365))) - num(D11_70619)))}; call(G.abs6_2071, undefined, t164232, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70622, NM(522), SITE(102366)), Value(23.5), 1)) && less(get(a2_70622, NM(522), SITE(102367)), Value(26.3), 0)) && (({ Value t164233 = get(a2_70622, NM(784), SITE(102368)); !equal(t164233, ({ 0.0; undefined; })); }) || (less(get(a2_70622, NM(522), SITE(102369)), Value(24.6), 1) && less(get(a2_70622, NM(522), SITE(102370)), Value(25.5), 0)))));
}
// begin 61848
static Sleeper g11208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70659 = c[0]; 
Value p_70660 = get(self, NM(124), SITE(102522)); Value N8_70661 = get(S44_70659, NM(219), SITE(102523)); Value k_70662 = ({ const Value t164386 = S44_70659; ({ const Value t164387[] = {({ Obj* t164388 = object(8); copyInto(t164388, ({ const Value t164389 = S44_70659; ({ const Value t164390[] = {({ const Value t164391 = S44_70659; ({ const Value t164392[] = {TX(1366), TX(1345), TX(1122), TX(1164)}; invoke(t164391, NM(1137), SITE(102524), t164392, uint32_t(4)); }); })}; invoke(t164389, NM(425), SITE(102525), t164390, uint32_t(1)); }); })); t164388->put(NM(84), ({ 0.0; undefined; })); t164388->put(NM(297), ({ const Value t164393 = S44_70659; ({ const Value t164394[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164393, NM(1137), SITE(102526), t164394, uint32_t(3)); }); })); t164388->put(NM(286), Value(0.0)); t164388->put(NM(590), Value(0.0)); t164388->put(NM(790), Value(0.0)); t164388->put(NM(902), ({ const Value t164395 = S44_70659; ({ const Value t164396[] = {TX(1161), TX(11886), TX(1681), TX(647)}; invoke(t164395, NM(1137), SITE(102527), t164396, uint32_t(4)); }); })); t164388->put(NM(152), Value(1.0)); Value{t164388}; }), get(p_70660, NM(1086), SITE(102528)), get(G.IN_2078, NM(1091), SITE(102529))}; invoke(t164386, NM(691), SITE(102530), t164387, uint32_t(3)); }); });
(void)({ const bool t164397 = true; set(k_70662, NM(638), Value(t164397), SITE(102531)); t164397; });
(void)({ const double t164398 = (-num(get(p_70660, NM(103), SITE(102532)))); set(k_70662, NM(370), Value(t164398), SITE(102533)); t164398; });
(void)({ const Value t164399 = k_70662; set(self, NM(3139), t164399, SITE(102534)); t164399; });
(void)({ const Value t164400 = S44_70659; ({ const Value t164401[] = {({ const Value t164402 = self; ({ const Value t164403[] = {S44_70659, k_70662}; invoke(t164402, NM(400), SITE(102535), t164403, uint32_t(2)); }); })}; invoke(t164400, NM(453), SITE(102536), t164401, uint32_t(1)); }); });
bool wide4_70663 = (({ Value t164404 = get(get(self, NM(2444), SITE(102537)), NM(129), SITE(102538)); (num(t164404) - num(get(get(self, NM(2444), SITE(102539)), NM(60), SITE(102540)))); }) > 12.5);

{ double i_70668 = 0.0; Value n3_70669 = (f11210(S44_70659) ? ({ const Value t164406 = S44_70659; ({ const Value t164407[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t164406, NM(1137), SITE(102541), t164407, uint32_t(3)); }); }) : (wide4_70663 ? ({ const Value t164408 = S44_70659; ({ const Value t164409[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t164408, NM(1137), SITE(102542), t164409, uint32_t(3)); }); }) : ({ const Value t164410 = S44_70659; ({ const Value t164411[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t164410, NM(1137), SITE(102543), t164411, uint32_t(3)); }); })));
for (; less(Value(i_70668), n3_70669, 0); (i_70668 = (i_70668 + 1.0))) {
(void)({ const Value t164412 = S44_70659; ({ const Value t164413[] = {({ const Value t164414 = self; ({ const Value t164415[] = {S44_70659, Value(true), Value(i_70668)}; invoke(t164414, NM(1128), SITE(102544), t164415, uint32_t(3)); }); })}; invoke(t164412, NM(453), SITE(102545), t164413, uint32_t(1)); }); });
} }
if (wide4_70663) {
(void)({ const Value t164416 = S44_70659; ({ const Value t164417[] = {({ const Value t164418 = self; ({ const Value t164419[] = {S44_70659}; invoke(t164418, NM(1520), SITE(102546), t164419, uint32_t(1)); }); })}; invoke(t164416, NM(453), SITE(102547), t164417, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164421 = S44_70659; ({ const Value t164422[] = {Value(({ Value t164425 = ({ const Value t164423 = S44_70659; ({ const Value t164424[] = {Value(40.0), Value(120.0)}; invoke(t164423, NM(126), SITE(102548), t164424, uint32_t(2)); }); }); (num(t164425) / std::sqrt(num(get(get(self, NM(1093), SITE(102549)), NM(721), SITE(102550))))); }))}; invoke(t164421, NM(1079), SITE(102551), t164422, uint32_t(1)); }); })});
if (truthy(({ const bool t164428 = (({ Value t164426 = f11211(S44_70659, k_70662); less(t164426, Value(f11209(wide4_70663, S44_70659)), 0); }) && !truthy(get(self, NM(3137), SITE(102552)))); !t164428 ? Value(t164428) : ({ const Value t164427 = get(self, NM(1093), SITE(102553)); invoke(t164427, NM(2349), SITE(102554), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t164429 = S44_70659; ({ const Value t164430[] = {({ const Value t164431 = self; ({ const Value t164432[] = {S44_70659, Value(false)}; invoke(t164431, NM(1128), SITE(102555), t164432, uint32_t(2)); }); })}; invoke(t164429, NM(453), SITE(102556), t164430, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 62390
Value w11237(const Call& c) { (void)c;   const Value q2_70795 = c.fn->held_()[0]; const Value B14_70772 = c.fn->held_()[1]; const Value x_70794 = c.fn->held_()[2]; const double w_70788 = num(c.fn->held_()[3]); const Value P15_70774 = c.fn->held_()[4]; const double t_70789 = num(c.fn->held_()[5]); const Value n3_70796 = c.fn->held_()[6];  Value c2_70807 = c[0]; Value e_70808 = c[1]; 
double h4_70809 = (1.2 / num(lengthOf(q2_70795, SITE(102840)))); double y_70810 = (7.25 - (h4_70809 * num(add(e_70808, Value(1.0)))));
(void)f11235(0.0, 0.9, y_70810, (y_70810 + h4_70809), c2_70807, B14_70772, x_70794, w_70788, P15_70774, t_70789, n3_70796);
(void)f11235(0.9, 1.8, y_70810, (y_70810 + h4_70809), c2_70807, B14_70772, x_70794, w_70788, P15_70774, t_70789, n3_70796);
return undefined;
}
// function 64115
Value w11376(const Call& c) { (void)c;   const Value S44_71400 = c.fn->held_()[0]; const Value who3_71401 = c.fn->held_()[1]; const Value from4_71403 = c.fn->held_()[2]; const Value gap3_71404 = c.fn->held_()[3];  Value __71405 = c[0]; Value i_71406 = c[1]; 
Value a2_71407 = ({ const Value t167115 = S44_71400; ({ const Value t167116[] = {(truthy(({ const Value t167120 = global(NM(122), SITE(104517)); ({ const Value t167121[] = {who3_71401}; invoke(t167120, NM(773), SITE(104518), t167121, uint32_t(1)); }); })) ? ({ const Value t167117 = S44_71400; ({ const Value t167118[] = {who3_71401}; invoke(t167117, NM(1137), SITE(104516), t167118, uint32_t(1)); }); }) : (equal(Value(kindOf(who3_71401)), TX(505)) ? ({ const Value t167119[] = {S44_71400, i_71406}; call(who3_71401, undefined, t167119, uint32_t(2)); }) : who3_71401)), from4_71403}; invoke(t167115, NM(1138), SITE(104519), t167116, uint32_t(2)); }); });
(void)({ const Value t167122 = a2_71407; const Value t167124 = get(t167122, NM(7), SITE(104520)); const double t167125 = (num(t167124) - ((num(get(a2_71407, NM(370), SITE(104521))) * num(i_71406)) * num(gap3_71404))); set(t167122, NM(7), Value(t167125), SITE(104522)); t167125; });
return a2_71407;
}
// function 68742
static Sleeper g11461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71645 = c[0]; 
Value a2_71646 = ({ const Value t168694 = S44_71645; ({ const Value t168695[] = {({ const Value t168696 = S44_71645; ({ const Value t168697[] = {TX(1168), TX(1122), TX(1345)}; invoke(t168696, NM(1137), SITE(105654), t168697, uint32_t(3)); }); }), TX(13)}; invoke(t168694, NM(1138), SITE(105655), t168695, uint32_t(2)); }); });
(void)({ const Value t168698 = TX(11928); set(a2_71646, NM(790), t168698, SITE(105656)); t168698; });
Value c2_71647 = ({ const Value t168699 = S44_71645; ({ const Value t168700[] = {TX(629), add(get(S44_71645, NM(7), SITE(105657)), Value(0.9)), get(S44_71645, NM(522), SITE(105658))}; invoke(t168699, NM(411), SITE(105659), t168700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168701 = a2_71646; ({ const Value t168702[] = {get(S44_71645, NM(7), SITE(105660)), get(S44_71645, NM(522), SITE(105661))}; invoke(t168701, NM(1136), SITE(105662), t168702, uint32_t(2)); }); })});
(void)({ const double t168703 = 1.0; set(a2_71646, NM(370), Value(t168703), SITE(105663)); t168703; });
{ double i_71648 = 0.0;
for (; (i_71648 < 6.0); (i_71648 = (i_71648 + 1.0))) {
{
(void)(co_await Each{({ const Value t168705 = a2_71646; ({ const Value t168706[] = {TX(1264), ({ const Value t168707 = S44_71645; ({ const Value t168708[] = {Value(3.0), Value(7.0)}; invoke(t168707, NM(126), SITE(105664), t168708, uint32_t(2)); }); })}; invoke(t168705, NM(1140), SITE(105665), t168706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168709 = a2_71646; ({ const Value t168710[] = {({ const Value t168711 = S44_71645; ({ const Value t168712[] = {TX(636), TX(635), TX(1212), TX(1124)}; invoke(t168711, NM(1137), SITE(105666), t168712, uint32_t(4)); }); }), ({ const Value t168713 = S44_71645; ({ const Value t168714[] = {Value(2.0), Value(5.0)}; invoke(t168713, NM(126), SITE(105667), t168714, uint32_t(2)); }); }), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t168709, NM(1140), SITE(105668), t168710, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168715 = true; set(c2_71647, NM(1144), Value(t168715), SITE(105669)); t168715; });
(void)(co_await Each{({ const Value t168716 = a2_71646; ({ const Value t168717[] = {TX(1240), Value(2.0)}; invoke(t168716, NM(1140), SITE(105670), t168717, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168718 = a2_71646; ({ const Value t168719[] = {Value(1.0)}; invoke(t168718, NM(143), SITE(105671), t168719, uint32_t(1)); }); })});
co_return undefined;
}
Value w11461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68969
static Sleeper g11488(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71719 = c[0]; 
Value a2_71720 = ({ const Value t169165 = S44_71719; ({ const Value t169166[] = {TX(1134)}; invoke(t169165, NM(1138), SITE(105990), t169166, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169167 = a2_71720; ({ const Value t169168[] = {get(S44_71719, NM(7), SITE(105991)), get(S44_71719, NM(522), SITE(105992))}; invoke(t169167, NM(1136), SITE(105993), t169168, uint32_t(2)); }); })});
(void)({ const Value t169169 = S44_71719; ({ const Value t169170[] = {TX(1408), Value((-22.0)), a2_71720}; invoke(t169169, NM(1122), SITE(105994), t169170, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169171 = a2_71720; ({ const Value t169172[] = {TX(1385), Value(1.4)}; invoke(t169171, NM(1140), SITE(105995), t169172, uint32_t(2)); }); })});
{ double i_71721 = 0.0;
for (; (i_71721 < 4.0); (i_71721 = (i_71721 + 1.0))) {
{
(void)(co_await Each{({ const Value t169174 = a2_71720; ({ const Value t169175[] = {({ Value t169178 = get(S44_71719, NM(7), SITE(105996)); add(t169178, ({ const Value t169176 = S44_71719; ({ const Value t169177[] = {Value((-1.2)), Value(1.2)}; invoke(t169176, NM(126), SITE(105997), t169177, uint32_t(2)); }); })); }), get(S44_71719, NM(522), SITE(105998)), made(SHAPE(271), {Value(0.6)})}; invoke(t169174, NM(1136), SITE(105999), t169175, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169179 = a2_71720; ({ const Value t169180[] = {TX(1237), ({ const Value t169181 = S44_71719; ({ const Value t169182[] = {Value(1.0), Value(2.4)}; invoke(t169181, NM(126), SITE(106000), t169182, uint32_t(2)); }); })}; invoke(t169179, NM(1140), SITE(106001), t169180, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t169183 = S44_71719; ({ const Value t169184[] = {Value(0.4)}; invoke(t169183, NM(124), SITE(106002), t169184, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169185 = a2_71720; ({ const Value t169186[] = {TX(1571), Value(3.0)}; invoke(t169185, NM(1140), SITE(106003), t169186, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t169187 = a2_71720; ({ const Value t169188[] = {(truthy(({ const Value t169189 = S44_71719; ({ const Value t169190[] = {Value(0.6)}; invoke(t169189, NM(124), SITE(106004), t169190, uint32_t(1)); }); })) ? TX(1264) : TX(1240)), Value(2.0)}; invoke(t169187, NM(1140), SITE(106005), t169188, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169191 = a2_71720; invoke(t169191, NM(143), SITE(106006), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11488(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11488(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 69752
Value w11511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(857), SITE(106177)), NM(1093), SITE(106178));
}
// near4 70337
Value w11577(const Call& c) { Globals& G = *now_; (void)c;     Value g_72016 = c[0]; Value s2_72017 = c[1]; Value z_72018 = c[2]; Value w_72019 = c[3]; Value more8_72020 = c[4]; 
double X_72021 = (num(s2_72017) - num(get(g_72016, NM(103), SITE(106868)))); double Y_72022 = ({ double t170247 = (30.0 - num(z_72018)); (t170247 - num(get(g_72016, NM(442), SITE(106869)))); }); Value a2_72023 = ({ const Value t170248 = get(g_72016, NM(858), SITE(106870)); truthy(t170248) ? t170248 : Value(0.0); }); double c2_72024 = std::cos(num(a2_72023)); double q2_72025 = std::sin(num(a2_72023));
return Value((less(({ const Value t170249[] = {Value(((Y_72022 * c2_72024) - (X_72021 * q2_72025)))}; call(G.abs8_2212, undefined, t170249, uint32_t(1)); }), w_72019, 0) && ({ Value t170251 = ({ const Value t170250[] = {Value(((X_72021 * c2_72024) + (Y_72022 * q2_72025)))}; call(G.abs8_2212, undefined, t170250, uint32_t(1)); }); less(t170251, add(Value((num(get(g_72016, NM(85), SITE(106871))) / 2.0)), more8_72020), 0); })));
}
// function 70751
Value w11650(const Call& c) { (void)c;   Box* z0_72247 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_72249 = c.fn->held_()[1];  const Value t171003 = listOf(c[0]); Value z2_72278 = element(t171003, 0.0); 
return Value((({ double t171004 = (num(z2_72278) - num(z0_72247->v)); (t171004 * (num(z2_72278) - num(z1_72249))); }) < 0.0));
}
// propeller 71539
Value w11761(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72952 = c[0]; Value x_72953 = c[1]; Value y_72954 = c[2]; Value m3_72955 = c[3]; Value d_72956 = c[4]; Value o_72957 = c[5]; 
double k_72958 = Jmax(num(m3_72955), 0.8);
(void)({ const Value t172180 = c2_72952; invoke(t172180, NM(35), SITE(108397), nullptr, uint32_t(0)); });
(void)({ const Value t172181 = c2_72952; ({ const Value t172182[] = {x_72953, y_72954}; invoke(t172181, NM(187), SITE(108398), t172182, uint32_t(2)); }); });
(void)({ const Value t172183 = c2_72952; ({ const Value t172184[] = {Value((num(d_72956) * k_72958)), Value(k_72958)}; invoke(t172183, NM(188), SITE(108399), t172184, uint32_t(2)); }); });
(void)({ const Value t172185 = get(o_72957, NM(190), SITE(108400)); set(c2_72952, NM(289), t172185, SITE(108401)); t172185; });
(void)({ const double t172186 = (0.7 / k_72958); set(c2_72952, NM(290), Value(t172186), SITE(108402)); t172186; });
(void)({ const Value t172187 = get(o_72957, NM(190), SITE(108403)); set(c2_72952, NM(27), t172187, SITE(108404)); t172187; });
(void)({ const Value t172188 = c2_72952; invoke(t172188, NM(119), SITE(108405), nullptr, uint32_t(0)); });
for (Walk t172189(listed({Value(2.5), Value(0.4)})); t172189.next();) { Value e_72959 = t172189.now();
{
(void)({ const Value t172190 = c2_72952; ({ const Value t172191[] = {add(e_72959, Value(0.28)), Value(1.25)}; invoke(t172190, NM(326), SITE(108406), t172191, uint32_t(2)); }); });
(void)({ const Value t172192 = c2_72952; ({ const Value t172193[] = {e_72959, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2240)}; invoke(t172192, NM(275), SITE(108407), t172193, uint32_t(5)); }); });
}
}
(void)({ const Value t172194 = c2_72952; invoke(t172194, NM(204), SITE(108408), nullptr, uint32_t(0)); });
(void)({ const Value t172195 = c2_72952; invoke(t172195, NM(119), SITE(108409), nullptr, uint32_t(0)); });
(void)({ const Value t172196 = c2_72952; ({ const Value t172197[] = {Value(2.5), Value(0.5)}; invoke(t172196, NM(326), SITE(108410), t172197, uint32_t(2)); }); });
(void)({ const Value t172198 = c2_72952; ({ const Value t172199[] = {Value(2.5), Value(1.2)}; invoke(t172198, NM(276), SITE(108411), t172199, uint32_t(2)); }); });
(void)({ const Value t172200 = c2_72952; ({ const Value t172201[] = {Value(0.8), Value(0.5)}; invoke(t172200, NM(326), SITE(108412), t172201, uint32_t(2)); }); });
(void)({ const Value t172202 = c2_72952; ({ const Value t172203[] = {Value(0.4), Value(1.2)}; invoke(t172202, NM(276), SITE(108413), t172203, uint32_t(2)); }); });
(void)({ const Value t172204 = c2_72952; invoke(t172204, NM(291), SITE(108414), nullptr, uint32_t(0)); });
(void)({ const Value t172207 = ({ const Value t172205 = o_72957; ({ const Value t172206[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t172205, NM(178), SITE(108415), t172206, uint32_t(1)); }); }); set(c2_72952, NM(27), t172207, SITE(108416)); t172207; });
(void)({ const Value t172208 = c2_72952; invoke(t172208, NM(119), SITE(108417), nullptr, uint32_t(0)); });
(void)({ const Value t172209 = c2_72952; ({ const Value t172210[] = {Value(3.3), Value(0.3)}; invoke(t172209, NM(326), SITE(108418), t172210, uint32_t(2)); }); });
(void)({ const Value t172211 = c2_72952; ({ const Value t172212[] = {Value(3.4), Value((-0.35))}; invoke(t172211, NM(276), SITE(108419), t172212, uint32_t(2)); }); });
(void)({ const Value t172213 = c2_72952; ({ const Value t172214[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t172213, NM(327), SITE(108420), t172214, uint32_t(4)); }); });
(void)({ const Value t172215 = c2_72952; ({ const Value t172216[] = {Value(1.3), Value((-1.2))}; invoke(t172215, NM(276), SITE(108421), t172216, uint32_t(2)); }); });
(void)({ const Value t172217 = c2_72952; ({ const Value t172218[] = {Value((-0.6)), Value((-1.2))}; invoke(t172217, NM(276), SITE(108422), t172218, uint32_t(2)); }); });
(void)({ const Value t172219 = c2_72952; ({ const Value t172220[] = {Value((-3.4)), Value((-0.45))}; invoke(t172219, NM(276), SITE(108423), t172220, uint32_t(2)); }); });
(void)({ const Value t172221 = c2_72952; ({ const Value t172222[] = {Value((-4.3)), Value((-1.75))}; invoke(t172221, NM(276), SITE(108424), t172222, uint32_t(2)); }); });
(void)({ const Value t172223 = c2_72952; ({ const Value t172224[] = {Value((-4.75)), Value((-1.75))}; invoke(t172223, NM(276), SITE(108425), t172224, uint32_t(2)); }); });
(void)({ const Value t172225 = c2_72952; ({ const Value t172226[] = {Value((-4.4)), Value((-0.05))}; invoke(t172225, NM(276), SITE(108426), t172226, uint32_t(2)); }); });
(void)({ const Value t172227 = c2_72952; ({ const Value t172228[] = {Value((-1.0)), Value(0.6)}; invoke(t172227, NM(276), SITE(108427), t172228, uint32_t(2)); }); });
(void)({ const Value t172229 = c2_72952; ({ const Value t172230[] = {Value(2.4), Value(0.6)}; invoke(t172229, NM(276), SITE(108428), t172230, uint32_t(2)); }); });
(void)({ const Value t172231 = c2_72952; invoke(t172231, NM(277), SITE(108429), nullptr, uint32_t(0)); });
(void)({ const Value t172232 = c2_72952; invoke(t172232, NM(204), SITE(108430), nullptr, uint32_t(0)); });
(void)({ const Value t172233 = c2_72952; invoke(t172233, NM(291), SITE(108431), nullptr, uint32_t(0)); });
(void)({ const Value t172236 = ({ const Value t172234 = o_72957; ({ const Value t172235[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t172234, NM(178), SITE(108432), t172235, uint32_t(1)); }); }); set(c2_72952, NM(27), t172236, SITE(108433)); t172236; });
(void)({ const Value t172237 = c2_72952; invoke(t172237, NM(119), SITE(108434), nullptr, uint32_t(0)); });
(void)({ const Value t172238 = c2_72952; ({ const Value t172239[] = {Value(1.7), Value((-0.5))}; invoke(t172238, NM(326), SITE(108435), t172239, uint32_t(2)); }); });
(void)({ const Value t172240 = c2_72952; ({ const Value t172241[] = {Value(1.2), Value((-1.05))}; invoke(t172240, NM(276), SITE(108436), t172241, uint32_t(2)); }); });
(void)({ const Value t172242 = c2_72952; ({ const Value t172243[] = {Value((-0.7)), Value((-1.05))}; invoke(t172242, NM(276), SITE(108437), t172243, uint32_t(2)); }); });
(void)({ const Value t172244 = c2_72952; ({ const Value t172245[] = {Value((-1.0)), Value((-0.5))}; invoke(t172244, NM(276), SITE(108438), t172245, uint32_t(2)); }); });
(void)({ const Value t172246 = c2_72952; invoke(t172246, NM(277), SITE(108439), nullptr, uint32_t(0)); });
(void)({ const Value t172247 = c2_72952; invoke(t172247, NM(204), SITE(108440), nullptr, uint32_t(0)); });
(void)({ const Value t172250 = ({ const Value t172248 = o_72957; ({ const Value t172249[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t172248, NM(178), SITE(108441), t172249, uint32_t(1)); }); }); set(c2_72952, NM(27), t172250, SITE(108442)); t172250; });
(void)({ const Value t172251 = c2_72952; ({ const Value t172252[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t172251, NM(46), SITE(108443), t172252, uint32_t(4)); }); });
(void)({ const Value t172253 = c2_72952; ({ const Value t172254[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t172253, NM(46), SITE(108444), t172254, uint32_t(4)); }); });
(void)({ const double t172255 = 0.5; set(c2_72952, NM(30), Value(t172255), SITE(108445)); t172255; });
(void)({ const Value t172256 = c2_72952; invoke(t172256, NM(119), SITE(108446), nullptr, uint32_t(0)); });
(void)({ const Value t172257 = c2_72952; ({ const Value t172258[] = {Value(3.5), Value((-1.0))}; invoke(t172257, NM(326), SITE(108447), t172258, uint32_t(2)); }); });
(void)({ const Value t172259 = c2_72952; ({ const Value t172260[] = {Value(3.5), Value(1.0)}; invoke(t172259, NM(276), SITE(108448), t172260, uint32_t(2)); }); });
(void)({ const Value t172261 = c2_72952; invoke(t172261, NM(291), SITE(108449), nullptr, uint32_t(0)); });
(void)({ const double t172262 = 1.0; set(c2_72952, NM(30), Value(t172262), SITE(108450)); t172262; });
(void)({ const Value t172263 = c2_72952; invoke(t172263, NM(40), SITE(108451), nullptr, uint32_t(0)); });
if (less(get(o_72957, NM(65), SITE(108452)), Value(0.1), 1)) {
(void)({ const Value t172264[] = {c2_72952, x_72953, y_72954, o_72957}; call(G.blink_2243, undefined, t172264, uint32_t(4)); });
}
return undefined;
}
// function 72678
Value w11801(const Call& c) { (void)c;   const Value K2_73175 = c.fn->held_()[0]; const Value p_73182 = c.fn->held_()[1]; const Value q2_73181 = c.fn->held_()[2];   
return ({ const Value t172860 = K2_73175; ({ const Value t172861[] = {get(p_73182, NM(152), SITE(108968)), get(q2_73181, NM(481), SITE(108969)), get(q2_73181, NM(522), SITE(108970)), get(p_73182, NM(171), SITE(108971))}; invoke(t172860, NM(1161), SITE(108972), t172861, uint32_t(4)); }); });
}
// box 72903
Value w11827(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2473;
}
// relight 74487
static Sleeper g11979(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t174177(({ Arr* t174178 = array(1); spread(t174178, ({ const Value t174179 = get(self, NM(637), SITE(109482)); invoke(t174179, NM(1419), SITE(109483), nullptr, uint32_t(0)); })); Value{t174178}; })); t174177.next();) { Value q2_73986 = t174177.now();
{
if ((((!truthy(get(q2_73986, NM(60), SITE(109484))) || !truthy(get(q2_73986, NM(918), SITE(109485)))) || ({ Value t174180 = get(q2_73986, NM(3183), SITE(109486)); !equal(t174180, get(self, NM(126), SITE(109487))); })) || !truthy(get(q2_73986, NM(189), SITE(109488))))) {
continue;
}
(void)({ const Value t174181 = made(SHAPE(1845), {q2_73986, Value(0.0)}); set(self, NM(3176), t174181, SITE(109489)); t174181; });
(void)({ const Value t174182 = self; ({ const Value t174183[] = {q2_73986}; invoke(t174182, NM(190), SITE(109490), t174183, uint32_t(1)); }); });
Value h4_73987 = get(self, NM(1870), SITE(109491)); Value now4_73988 = ({ Arr* t174184 = array(6); spread(t174184, ({ const Value t174185 = get(self, NM(3179), SITE(109492)); ({ const Value t174186[] = {Value(function(w11980, "", 2, {}, 2))}; invoke(t174185, NM(70), SITE(109493), t174186, uint32_t(1)); }); })); t174184->push(Value((90.0 * num(get(h4_73987, NM(1249), SITE(109494)))))); t174184->push(Value((90.0 * num(get(h4_73987, NM(1250), SITE(109495)))))); t174184->push(Value((90.0 * num(get(h4_73987, NM(1251), SITE(109496)))))); t174184->push(Value((200.0 * num(get(h4_73987, NM(881), SITE(109497)))))); t174184->push(Value((200.0 * num(get(h4_73987, NM(1252), SITE(109498)))))); Value{t174184}; });
Value u_73989 = ({ const Value t174187 = self; ({ const Value t174188[] = {q2_73986, Value(true)}; invoke(t174187, NM(627), SITE(109499), t174188, uint32_t(2)); }); });
if (truthy(({ const Value t174194 = ({ const Value t174191 = ({ const Value t174190 = get(q2_73986, NM(3185), SITE(109500)); !truthy(t174190) ? t174190 : Value(({ Value t174189 = get(get(q2_73986, NM(3185), SITE(109501)), NM(267), SITE(109502)); equal(t174189, get(q2_73986, NM(60), SITE(109503))); })); }); !truthy(t174191) ? t174191 : Value((std::fabs((num(u_73989) - num(get(q2_73986, NM(125), SITE(109504))))) < 0.02)); }); !truthy(t174194) ? t174194 : ({ const Value t174192 = now4_73988; ({ const Value t174193[] = {Value(function(w11981, "", 2, {q2_73986}, 2))}; invoke(t174192, NM(529), SITE(109505), t174193, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t174195 = null; set(self, NM(3176), t174195, SITE(109506)); t174195; });
continue;
}
}
(void)({ const Value t174196 = now4_73988; set(q2_73986, NM(3185), t174196, SITE(109507)); t174196; });
(void)({ const Value t174197 = get(q2_73986, NM(60), SITE(109508)); set(now4_73988, NM(267), t174197, SITE(109509)); t174197; });
Value img_73990 = ({ const Value t174198 = self; ({ const Value t174199[] = {q2_73986}; invoke(t174198, NM(942), SITE(109510), t174199, uint32_t(1)); }); });
if (truthy(img_73990)) {
{
(void)({ const Value t174200[] = {get(q2_73986, NM(60), SITE(109511)), get(q2_73986, NM(129), SITE(109512)), u_73989, get(img_73990, NM(235), SITE(109513)), get(self, NM(3179), SITE(109514)), get(self, NM(1870), SITE(109515)), Value(0.0), Value(({ Value t174201 = get(q2_73986, NM(874), SITE(109516)); (num(t174201) * num(get(q2_73986, NM(1261), SITE(109517)))); }))}; call(G.tint3_7576, undefined, t174200, uint32_t(8)); });
(void)({ const Value t174202 = self; ({ const Value t174203[] = {q2_73986, made(SHAPE(1846), {q2_73986, img_73990, get(get(self, NM(3176), SITE(109518)), NM(126), SITE(109519)), u_73989})}; invoke(t174202, NM(233), SITE(109520), t174203, uint32_t(2)); }); });
}
}
(void)({ const Value t174204 = null; set(self, NM(3176), t174204, SITE(109521)); t174204; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 75908
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74355 = c[0]; 
return ({ const Value t175536[] = {get(q2_74355, NM(268), SITE(110779)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t175536, uint32_t(3)); });
}
// function 78837
Value w12315(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76088 = c[0]; 
return ({ const Value t179643[] = {p2_76088}; call(G.gearbox_2448, undefined, t179643, uint32_t(1)); });
}
// aero 78873
Value w12325(const Call& c) { (void)c;     Value p_76120 = c[0]; Value G23_76121 = c[1]; Value t179697 = c[2]; if (t179697.undef()) t179697 = Value(0.0); Value pitch_76122 = t179697; Value t179698 = c[3]; if (t179698.undef()) t179698 = Value(0.0); Value j_76123 = t179698; Value t179699 = c[4]; if (t179699.undef()) t179699 = Value(object()); Value o_76124 = t179699; 
return ({ const Value t179700 = p_76120; ({ const Value t179701[] = {Value(0.0), get(G23_76121, NM(61), SITE(113914)), Value(function(w12326, "", 1, {G23_76121, j_76123, o_76124}, 2)), pitch_76122}; invoke(t179700, NM(638), SITE(113915), t179701, uint32_t(4)); }); });
}
// function 78874
Value w12327(const Call& c) { (void)c;   const Value o_76124 = c.fn->held_()[0];  Value p3_76126 = c[0]; 
return f2063(p3_76126, o_76124);
}
// plan 78893
Value w12333(const Call& c) { (void)c;     Value i_76138 = c[0]; Value wide4_76139 = c[1]; Value G23_76140 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G23_76140, NM(186), SITE(113940)), Value((num(get(G23_76140, NM(186), SITE(113941))) - 2.3)), add(get(G23_76140, NM(186), SITE(113942)), Value(2.3)), add(get(G23_76140, NM(186), SITE(113943)), Value(2.6)), add(get(G23_76140, NM(186), SITE(113944)), Value(0.5))});
}
// still 78896
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value x_76142 = c[0]; Value V5_76143 = c[1]; Value P15_76144 = c[2]; Value s2_76145 = c[3]; 
const Value t179727 = V5_76143; needObject(t179727); Value k_76146 = get(t179727, NM(152), SITE(113947)); Value X_76147 = get(t179727, NM(481), SITE(113948)); Value g_76148 = get(t179727, NM(8), SITE(113949)); Value w_76149 = get(t179727, NM(4), SITE(113950)); Value h4_76150 = get(t179727, NM(140), SITE(113951)); Value B14_76151 = get(V5_76143, NM(456), SITE(113952)); Value R6_76152 = ({ const Value t179728[] = {Value(53.0)}; call(G.rng_2493, undefined, t179728, uint32_t(1)); }); Value p_76153 = ({ const Value t179729[] = {x_76142, k_76146}; construct(G.Pen2_2427, t179729, uint32_t(2)); }); double L5_76154 = (num(w_76149) / num(k_76146)); bool late3_76155 = less(get(s2_76145, NM(633), SITE(113953)), Value(18.0), 1);
Value G23_76156 = ({ const Value t179730 = x_76142; ({ const Value t179731[] = {Value(0.0), Value(0.0), Value(0.0), B14_76151}; invoke(t179730, NM(301), SITE(113954), t179731, uint32_t(4)); }); });
(void)({ const Value t179732 = G23_76156; ({ const Value t179733[] = {Value(0.0), (late3_76155 ? TX(12275) : TX(12276))}; invoke(t179732, NM(45), SITE(113955), t179733, uint32_t(2)); }); });
(void)({ const Value t179734 = G23_76156; ({ const Value t179735[] = {Value(1.0), (late3_76155 ? TX(12277) : TX(12278))}; invoke(t179734, NM(45), SITE(113956), t179735, uint32_t(2)); }); });
(void)({ const Value t179736 = G23_76156; set(x_76142, NM(27), t179736, SITE(113957)); t179736; });
(void)({ const Value t179737 = x_76142; ({ const Value t179738[] = {Value(0.0), Value(0.0), w_76149, B14_76151}; invoke(t179737, NM(46), SITE(113958), t179738, uint32_t(4)); }); });

(void)({ const Value t179739 = p_76153; ({ const Value t179740[] = {Value(0.0), B14_76151, Value(function(w12338, "", 1, {Value(L5_76154), R6_76152, Value(late3_76155)}, 2))}; invoke(t179739, NM(81), SITE(113959), t179740, uint32_t(3)); }); });
(void)(G23_76156 = ({ const Value t179741 = x_76142; ({ const Value t179742[] = {Value(0.0), B14_76151, Value(0.0), h4_76150}; invoke(t179741, NM(301), SITE(113960), t179742, uint32_t(4)); }); }));
(void)({ const Value t179743 = G23_76156; ({ const Value t179744[] = {Value(0.0), f12337(TX(12279), TX(12280), late3_76155)}; invoke(t179743, NM(45), SITE(113961), t179744, uint32_t(2)); }); });
(void)({ const Value t179745 = G23_76156; ({ const Value t179746[] = {Value(1.0), f12337(TX(12281), TX(12282), late3_76155)}; invoke(t179745, NM(45), SITE(113962), t179746, uint32_t(2)); }); });
(void)({ const Value t179747 = G23_76156; set(x_76142, NM(27), t179747, SITE(113963)); t179747; });
(void)({ const Value t179748 = x_76142; ({ const Value t179749[] = {Value(0.0), B14_76151, w_76149, Value((num(h4_76150) - num(B14_76151)))}; invoke(t179748, NM(46), SITE(113964), t179749, uint32_t(4)); }); });
{ double n3_76170 = 0.0;
for (; (n3_76170 < 7.0); (n3_76170 = (n3_76170 + 1.0))) {
{
Value y_76171 = add(B14_76151, Value(({ double t179751 = (num(h4_76150) - num(B14_76151)); (t179751 * Jpow((n3_76170 / 7.0), 1.5)); })));
(void)({ const Value t179752 = TX(12283); set(x_76142, NM(27), t179752, SITE(113965)); t179752; });
(void)({ const Value t179753 = x_76142; ({ const Value t179754[] = {Value(0.0), y_76171, w_76149, Value((2.0 + (n3_76170 * 1.2)))}; invoke(t179753, NM(46), SITE(113966), t179754, uint32_t(4)); }); });
{ double a2_76172 = (num(call(R6_76152, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_76172), w_76149, 0); (void)(a2_76172 = ({ double t179755 = a2_76172; (t179755 + ((0.16 + (0.06 * n3_76170)) * num(k_76146))); }))) {
{
double q2_76173 = ((0.05 + (0.022 * n3_76170)) * num(k_76146));
(void)({ const Value t179758 = f12337(({ Value t179757 = listed({TX(12239), TX(4661), TX(12284)}); element(t179757, std::floor((num(call(R6_76152, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12285), late3_76155); set(x_76142, NM(27), t179758, SITE(113967)); t179758; });
(void)({ const Value t179759 = x_76142; invoke(t179759, NM(119), SITE(113968), nullptr, uint32_t(0)); });
(void)({ const Value t179760 = x_76142; ({ const Value t179761[] = {Value(a2_76172), y_76171, Value(q2_76173), Value(M_PI), G.TAU30_2491}; invoke(t179760, NM(275), SITE(113969), t179761, uint32_t(5)); }); });
(void)({ const Value t179762 = x_76142; ({ const Value t179763[] = {Value((a2_76172 + q2_76173)), Value((num(y_76171) - (q2_76173 * 0.25))), Value((q2_76173 * 0.7)), Value(M_PI), G.TAU30_2491}; invoke(t179762, NM(275), SITE(113970), t179763, uint32_t(5)); }); });
(void)({ const Value t179764 = x_76142; invoke(t179764, NM(204), SITE(113971), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// stage 81822
Value w12511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_77086 = c[0]; Value eye5_77087 = c[1]; 
if (truthy(({ Value t181639; t181639 = ({ const Value t181640 = get(get(get(self, NM(4), SITE(115136)), NM(104), SITE(115137)), NM(149), SITE(115138)); if (t181640.none()) goto L181638; ({ const Value t181641[] = {get(i_77086, NM(603), SITE(115139))}; invoke(t181640, NM(443), SITE(115140), t181641, uint32_t(1)); }); }); L181638: t181639; }))) {
{
Value m4_77090 = ({ const Value t181643 = self; Value t181642 = get(t181643, NM(3276), SITE(115141)); if (!truthy(t181642)) { t181642 = construct(global(NM(653), SITE(115143)), nullptr, uint32_t(0)); set(t181643, NM(3276), t181642, SITE(115142)); } t181642; });
Value g2_77091 = ({ const Value t181644 = m4_77090; ({ const Value t181645[] = {get(i_77086, NM(103), SITE(115144))}; invoke(t181644, NM(75), SITE(115145), t181645, uint32_t(1)); }); });
if (!truthy(g2_77091)) {
{
Value H7_77092 = add(({ const Value t181646 = get(self, NM(4), SITE(115146)); ({ const Value t181647[] = {get(i_77086, NM(103), SITE(115147))}; invoke(t181646, NM(42), SITE(115148), t181647, uint32_t(1)); }); }), eye5_77087); Value tan_77093 = Value(function(w12512, "tan", 1, {i_77086, H7_77092, self}, 2));
Value z_77094 = Value((less(get(i_77086, NM(522), SITE(115149)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_77096 = get(i_77086, NM(522), SITE(115150));
for (; ({ Value t181649 = q2_77096; less(t181649, z_77094, 1); }); (void)(q2_77096 = Value((num(q2_77096) * 0.94)))) {
{
bool ok2_77097 = true;
{ double p_77098 = 53.0;
for (; (({ double t181651 = p_77098; (t181651 < (num(q2_77096) - 1.0)); }) && ok2_77097); (void)(p_77098 = (p_77098 * 1.06))) {
if (({ Value t181654 = ({ const Value t181652[] = {Value(p_77098)}; call(tan_77093, undefined, t181652, uint32_t(1)); }); less(t181654, add(({ const Value t181653[] = {q2_77096}; call(tan_77093, undefined, t181653, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_77097 = false);
}
} }
if (ok2_77097) {
{
(void)(z_77094 = q2_77096);
break;
}
}
}
} }
if (less(get(m4_77090, NM(111), SITE(115151)), Value(300.0), 1)) {
(void)({ const Value t181655 = m4_77090; invoke(t181655, NM(478), SITE(115152), nullptr, uint32_t(0)); });
}
(void)({ const Value t181656 = m4_77090; ({ const Value t181657[] = {get(i_77086, NM(103), SITE(115153)), (g2_77091 = ({ Obj* t181658 = object(2); copyInto(t181658, i_77086); t181658->put(NM(522), z_77094); Value{t181658}; }))}; invoke(t181656, NM(76), SITE(115154), t181657, uint32_t(2)); }); });
}
}
return g2_77091;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(115155)), NM(104), SITE(115156)), NM(865), SITE(115157))) || equal(get(i_77086, NM(603), SITE(115158)), TX(599))) || less(get(i_77086, NM(522), SITE(115159)), Value(130.0), 0))) {
return i_77086;
}
Value m3_77088 = ({ const Value t181660 = self; Value t181659 = get(t181660, NM(3276), SITE(115160)); if (!truthy(t181659)) { t181659 = construct(global(NM(653), SITE(115162)), nullptr, uint32_t(0)); set(t181660, NM(3276), t181659, SITE(115161)); } t181659; });
Value g_77089 = ({ const Value t181661 = m3_77088; ({ const Value t181662[] = {get(i_77086, NM(103), SITE(115163))}; invoke(t181661, NM(75), SITE(115164), t181662, uint32_t(1)); }); });
if (!truthy(g_77089)) {
{
Value z_77099 = undefined; Value what_77100 = get(i_77086, NM(603), SITE(115165));
Value H7_77101 = add(({ const Value t181663 = get(self, NM(4), SITE(115166)); ({ const Value t181664[] = {get(i_77086, NM(103), SITE(115167))}; invoke(t181663, NM(42), SITE(115168), t181664, uint32_t(1)); }); }), eye5_77087); Value tan_77102 = Value(function(w12513, "tan", 1, {i_77086, H7_77101, self}, 2)); Value tall2_77103 = ({ const Value t181670 = ({ const Value t181669 = ({ Value t181666; t181666 = ({ const Value t181667 = get(get(get(self, NM(4), SITE(115169)), NM(104), SITE(115170)), NM(226), SITE(115171)); if (t181667.none()) goto L181665; element(t181667, get(i_77086, NM(603), SITE(115172))); }); L181665: t181666; }); truthy(t181669) ? t181669 : ({ Value t181668 = made(SHAPE(1885), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t181668, get(i_77086, NM(603), SITE(115173))); }); }); truthy(t181670) ? t181670 : Value(60.0); });
{ Value q2_77110 = get(i_77086, NM(522), SITE(115174));
for (; ({ Value t181672 = q2_77110; less(t181672, Value(Jmax(120.0, (num(get(i_77086, NM(522), SITE(115175))) * 0.36))), 3); }); (void)(q2_77110 = Value((num(q2_77110) * 0.93)))) {
if (f12514(q2_77110, tall2_77103, tan_77102)) {
{
(void)(z_77099 = q2_77110);
break;
}
}
} }
if (!truthy(z_77099)) {
{
{ double q2_77111 = 140.0;
for (; (q2_77111 >= 60.0); (void)(q2_77111 = (q2_77111 * 0.95))) {
if (f12514(Value(q2_77111), Value(2.0), tan_77102)) {
{
(void)(z_77099 = Value(q2_77111));
(void)(what_77100 = (less(({ const Value t181674[] = {get(get(self, NM(4), SITE(115176)), NM(516), SITE(115177)), Value(990.0), get(i_77086, NM(516), SITE(115178))}; call(G.hash_268, undefined, t181674, uint32_t(3)); }), Value(0.75), 0) ? TX(12332) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_77088, NM(111), SITE(115179)), Value(300.0), 1)) {
(void)({ const Value t181675 = m3_77088; invoke(t181675, NM(478), SITE(115180), nullptr, uint32_t(0)); });
}
(void)({ const Value t181676 = m3_77088; ({ const Value t181677[] = {get(i_77086, NM(103), SITE(115181)), (g_77089 = ({ Obj* t181678 = object(3); copyInto(t181678, i_77086); t181678->put(NM(522), ({ const Value t181679 = z_77099; truthy(t181679) ? t181679 : get(i_77086, NM(522), SITE(115182)); })); t181678->put(NM(603), (truthy(z_77099) ? what_77100 : get(i_77086, NM(603), SITE(115183)))); Value{t181678}; }))}; invoke(t181676, NM(76), SITE(115184), t181677, uint32_t(2)); }); });
}
}
return g_77089;
}
// at19 81947
Value f12523(double i_77176, double d_77177, double n3_77173, double w_77174, Value s2_77170) { Globals& G = *now_; 
double u_77178 = (i_77176 / n3_77173); double y_77179 = (0.055 + (0.93 * Jpow(u_77178, 0.93)));
return listed({Value(((w_77174 * Jpow((1.0 - u_77178), 0.86)) * (0.78 + (0.44 * num(({ const Value t181811[] = {s2_77170, Value(i_77176), Value(d_77177)}; call(G.hash_268, undefined, t181811, uint32_t(3)); })))))), Value(y_77179)});
}
// function 87407
Value w12587(const Call& c) { (void)c;     Value __77575 = c[0]; Value e_77576 = c[1]; 
return listed({Value(((-50.0) + (num(e_77576) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77576)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// y 88026
Value w12650(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77999 = c.fn->held_()[0];  Value z_78003 = c[0]; 
double e_78004 = 0.0;
while ((({ double t183805 = e_78004; (t183805 < (num(lengthOf(l_77999, SITE(116452))) - 2.0)); }) && less(z_78003, element(element(l_77999, (e_78004 + 1.0)), 0.0), 1))) {
(e_78004 = (e_78004 + 1.0));
}
const Value t183806 = listOf(element(l_77999, e_78004)); Value a2_78005 = element(t183806, 0.0); Value p_78006 = element(t183806, 1.0); const Value t183807 = listOf(element(l_77999, (e_78004 + 1.0))); Value b_78007 = element(t183807, 0.0); Value q2_78008 = element(t183807, 1.0); Value u_78009 = ({ const Value t183808[] = {Value(({ double t183809 = (num(z_78003) - num(a2_78005)); (t183809 / (num(b_78007) - num(a2_78005))); }))}; call(G.clamp4_264, undefined, t183808, uint32_t(1)); });
return Value(({ Value t183813 = ({ const Value t183810[] = {p_78006, q2_78008, u_78009}; call(G.mix3_265, undefined, t183810, uint32_t(3)); }); (num(t183813) - ({ double t183812 = ({ double t183811 = (4.0 * num(u_78009)); (t183811 * (1.0 - num(u_78009))); }); (t183812 * Jmin(7.0, ((num(b_78007) - num(a2_78005)) * 0.02))); })); }));
}
// z 88245
double f12668(double u_78103) { 
return (96.0 + (280.0 * u_78103));
}
// mat5 88435
Value f12698(Value q2_78242, Value a2_78243, Value css12_78237, Value mixc18_78238, Value K2_78235, Value z_78236, Value L5_78239, double dark5_78240) { if (missing(a2_78243)) a2_78243 = Value(1.0); 
return ({ const Value t184427[] = {({ const Value t184428[] = {({ const Value t184429 = K2_78235; ({ const Value t184430[] = {z_78236, ({ const Value t184431 = L5_78239; ({ const Value t184432[] = {q2_78242}; invoke(t184431, NM(193), SITE(116792), t184432, uint32_t(1)); }); })}; invoke(t184429, NM(372), SITE(116793), t184430, uint32_t(2)); }); }), get(L5_78239, NM(104), SITE(116794)), Value(dark5_78240)}; call(mixc18_78238, undefined, t184428, uint32_t(3)); }), a2_78243}; call(css12_78237, undefined, t184427, uint32_t(2)); });
}
Value w12698(const Call& c) { (void)c; const Value css12_78237 = c.fn->held_()[0]; const Value mixc18_78238 = c.fn->held_()[1]; const Value K2_78235 = c.fn->held_()[2]; const Value z_78236 = c.fn->held_()[3]; const Value L5_78239 = c.fn->held_()[4]; const double dark5_78240 = num(c.fn->held_()[5]); return Value(f12698(c[0], c[1], css12_78237, mixc18_78238, K2_78235, z_78236, L5_78239, dark5_78240)); }
// function 88479
Value w12708(const Call& c) { (void)c;     Value R6_78288 = c[0]; 
return Value((truthy(get(R6_78288, NM(1501), SITE(116922))) ? 1.0 : 0.0));
}
// night_ 90595
Value w12906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79100 = c[0]; Value r4_79101 = c[1]; Value t186065 = c[2]; if (t186065.undef()) t186065 = Value(1.0); Value from4_79102 = t186065; Value t186066 = c[3]; if (t186066.undef()) t186066 = Value((-5.0)); Value to2_79103 = t186066; 
return ({ const Value t186067[] = {get(get(K2_79100, NM(207), SITE(117769)), NM(577), SITE(117770)), r4_79101, from4_79102, to2_79103, Value(1.2)}; call(G.lampAt_2612, undefined, t186067, uint32_t(5)); });
}
// q2 90869
Value f12925(double a2_79272, double b_79273, double big4_79270) { 
return listed({Value((a2_79272 * big4_79270)), Value((b_79273 * big4_79270))});
}
// coyote 91265
Value w12970(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79527 = c[0]; Value q2_79528 = c[1]; Value T6_79529 = c[2]; 
Value howls_79530 = ({ const Value t187626[] = {K2_79527, ({ const Value t187627 = T6_79529; ({ const Value t187628[] = {Value(5.0)}; invoke(t187627, NM(61), SITE(118773), t187628, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2881, undefined, t187626, uint32_t(4)); });
(void)({ const Value t187629[] = {K2_79527, howls_79530, Value(function(w12971, "", 0, {K2_79527, q2_79528, T6_79529}, 2))}; call(G.shown_2882, undefined, t187629, uint32_t(3)); });
double span7_79531 = 70.0; double t_79532 = Jmod(num(({ double t187632 = (num(get(K2_79527, NM(507), SITE(118774))) * 0.055); add(Value(t187632), ({ const Value t187630 = T6_79529; ({ const Value t187631[] = {Value(1.0)}; invoke(t187630, NM(61), SITE(118775), t187631, uint32_t(1)); }); })); })), 1.0); double go4_79533 = ((t_79532 < 0.4) ? ((t_79532 / 0.4) * 0.5) : ((t_79532 < 0.55) ? 0.5 : (0.5 + (((t_79532 - 0.55) / 0.45) * 0.5)))); bool on14_79534 = ((t_79532 < 0.4) || (t_79532 > 0.55)); double dir_79535 = (less(({ const Value t187633 = T6_79529; ({ const Value t187634[] = {Value(2.0)}; invoke(t187633, NM(61), SITE(118776), t187634, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_79536 = add(get(q2_79528, NM(103), SITE(118777)), Value(((dir_79535 * (go4_79533 - 0.5)) * span7_79531)));
(void)({ const Value t187635[] = {K2_79527, Value((1.0 - num(howls_79530))), Value(function(w12972, "", 0, {K2_79527, X_79536, q2_79528, Value(dir_79535), Value(on14_79534), Value(go4_79533), Value(span7_79531)}, 2))}; call(G.shown_2882, undefined, t187635, uint32_t(3)); });
return undefined;
}
// highland 91830
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value X_79878 = c[0]; Value z_79879 = c[1]; Value base11_79880 = c[2]; Value k_79881 = c[3]; Value sd_79882 = c[4]; 
double off3_79883 = Jmax(0.0, (num(z_79879) - 36.0)); Value R6_79884 = ({ const Value t188508[] = {sd_79882, add(Value(1430.0), k_79881), Value((num(X_79878) / ((num(z_79879) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t188508, uint32_t(3)); }); Value q2_79885 = ({ const Value t188509[] = {sd_79882, add(Value(1440.0), k_79881), Value((num(X_79878) / ((num(z_79879) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t188509, uint32_t(3)); });
if (less(z_79879, Value(1200.0), 0)) {
return Value(({ Value t188512 = ({ Value t188510 = add(base11_79880, Value((off3_79883 * (0.03 + (0.06 * num(R6_79884)))))); add(t188510, Value(((1.0 + (off3_79883 * 0.01)) * num(q2_79885)))); }); (num(t188512) - (2.0 * num(({ const Value t188511[] = {Value(off3_79883), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188511, uint32_t(3)); })))); }));
}
return ({ Value t188513 = add(base11_79880, Value((less(z_79879, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79884))) : (less(z_79879, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79884))) : (420.0 + (330.0 * num(R6_79884))))))); add(t188513, Value((16.0 * num(q2_79885)))); });
}
// placed4 92660
Value w13091(const Call& c) { (void)c;     Value things21_80094 = c[0]; 
return ({ const Value t188818 = global(NM(50), SITE(119509)); ({ const Value t188819[] = {({ const Value t188822 = ({ const Value t188820 = global(NM(50), SITE(119510)); ({ const Value t188821[] = {things21_80094}; invoke(t188820, NM(71), SITE(119511), t188821, uint32_t(1)); }); }); ({ const Value t188823[] = {Value(function(w13092, "", 1, {}, 2))}; invoke(t188822, NM(16), SITE(119512), t188823, uint32_t(1)); }); })}; invoke(t188818, NM(1388), SITE(119513), t188819, uint32_t(1)); }); });
}
// only2 92679
Value w13103(const Call& c) { (void)c;     Value l_80119 = c[0]; Value k_80120 = restArgs(c, 1); 
return ({ const Value t188872 = l_80119; ({ const Value t188873[] = {Value(function(w13104, "", 1, {k_80120}, 2))}; invoke(t188872, NM(70), SITE(119564), t188873, uint32_t(1)); }); });
}
// function 94448
Value w13225(const Call& c) { (void)c;   const double a2_80731 = num(c.fn->held_()[0]);  Value b_80732 = c[0]; 
return listed({listed({add(Value(a2_80731), b_80732), Value(0.4)}), listed({add(Value(a2_80731), b_80732), Value(4.0)})});
}
// function 94858
Value w13260(const Call& c) { (void)c;     Value a2_80964 = c[0]; 
return listed({listed({Value((num(a2_80964) - 18.0)), Value((53.0 - ((num(a2_80964) - 10.0) * 0.3)))}), listed({a2_80964, Value((-6.0))})});
}
// function 95136
Value w13291(const Call& c) { (void)c;     Value a2_81153 = c[0]; 
return listed({listed({a2_81153, Value(0.0)}), listed({a2_81153, Value(2.7)})});
}
// newlyweds 95638
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81501 = c[0]; Value q2_81502 = c[1]; Value T6_81503 = c[2]; 
if (less(get(get(K2_81501, NM(504), SITE(121652)), NM(542), SITE(121653)), Value(0.4), 1)) {
return undefined;
}
Value P15_81504 = f419(K2_81501, T6_81503, undefined);
(void)({ const Value t192313[] = {K2_81501, q2_81502, Value((-0.5)), made(SHAPE(1976), {Value(1.0), TX(12599), TX(12599)})}; call(G.one7_3026, undefined, t192313, uint32_t(4)); });
(void)({ const Value t192314[] = {K2_81501, q2_81502, Value(0.5), made(SHAPE(1977), {Value((-1.0)), TX(12899), TX(12899), TX(843)}), Value(1.0)}; call(G.one7_3026, undefined, t192314, uint32_t(5)); });
(void)({ const Value t192315 = P15_81504; ({ const Value t192316[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t192315, NM(487), SITE(121654), t192316, uint32_t(2)); }); });
(void)({ const Value t192317 = P15_81504; ({ const Value t192318[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t192319 = K2_81501; ({ const Value t192320[] = {({ const Value t192321 = get(K2_81501, NM(207), SITE(121655)); ({ const Value t192322[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t192321, NM(193), SITE(121656), t192322, uint32_t(1)); }); }), Value(0.6)}; invoke(t192319, NM(479), SITE(121657), t192320, uint32_t(2)); }); }), Value(false)}; invoke(t192317, NM(487), SITE(121658), t192318, uint32_t(3)); }); });
(void)({ const Value t192323[] = {K2_81501, q2_81502, Value(2.0), made(SHAPE(1978), {Value((-1.0)), TX(819), TX(819), TX(12900), TX(1079)}), Value(2.0)}; call(G.one7_3026, undefined, t192323, uint32_t(5)); });
{ double e_81505 = 0.0;
for (; (e_81505 < 3.0); (e_81505 = (e_81505 + 1.0))) {
(void)({ const Value t192325[] = {K2_81501, q2_81502, Value(((-2.4) - (e_81505 * 0.9))), made(SHAPE(1914), {Value(1.0), (truthy(e_81505) ? TX(1416) : TX(509)), (truthy(e_81505) ? ({ 0.0; undefined; }) : TX(1078))}), Value((3.0 + e_81505))}; call(G.one7_3026, undefined, t192325, uint32_t(5)); });
} }
if (truthy(({ const Value t192326[] = {K2_81501}; call(G.day7_3025, undefined, t192326, uint32_t(1)); }))) {
{ double e_81506 = 0.0;
for (; (e_81506 < 12.0); (e_81506 = (e_81506 + 1.0))) {
{
Value u_81507 = ({ Value t192328 = get(K2_81501, NM(507), SITE(121659)); f379(t192328, 0.4, e_81506, Value(12.0), undefined); });
(void)({ const Value t192329 = P15_81504; ({ const Value t192330[] = {Value(((-1.4) + (2.8 * num(({ const Value t192331[] = {Value(e_81506), Value(5.0)}; call(G.hash_268, undefined, t192331, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81507)))), Value(0.04), ({ Value t192332 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t192332, double(i32(e_81506) & i32(1.0))); }), Value(false)}; invoke(t192329, NM(349), SITE(121660), t192330, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// yardsale 95770
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81576 = c[0]; Value q2_81577 = c[1]; Value T6_81578 = c[2]; 
Value P15_81579 = f419(K2_81576, T6_81578, undefined);
(void)({ const Value t192503[] = {P15_81579, Value((-3.4)), Value(2.4)}; call(G.table5_3034, undefined, t192503, uint32_t(3)); });
(void)({ const Value t192504[] = {P15_81579, Value(0.2), Value(2.4)}; call(G.table5_3034, undefined, t192504, uint32_t(3)); });
{ double e_81580 = 0.0;
for (; (e_81580 < 9.0); (e_81580 = (e_81580 + 1.0))) {
(void)({ const Value t192506 = P15_81579; ({ const Value t192507[] = {Value(({ double t192508 = ((-3.3) + (Jmod(e_81580, 5.0) * 0.46)); (t192508 + ((e_81580 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t192509[] = {Value(e_81580), get(q2_81577, NM(532), SITE(121767))}; call(G.hash_268, undefined, t192509, uint32_t(2)); }))))), ({ Value t192510 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t192510, Jmod(e_81580, 5.0)); }), Value(false)}; invoke(t192506, NM(488), SITE(121768), t192507, uint32_t(6)); }); });
} }
(void)({ const Value t192511 = P15_81579; ({ const Value t192512[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_81579, NM(190), SITE(121769)), Value(1.0)}; invoke(t192511, NM(210), SITE(121770), t192512, uint32_t(3)); }); });
{ double e_81581 = 0.0;
for (; (e_81581 < 5.0); (e_81581 = (e_81581 + 1.0))) {
(void)({ const Value t192514 = P15_81579; ({ const Value t192515[] = {Value((3.6 + (e_81581 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t192516 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t192516, e_81581); }), Value(false)}; invoke(t192514, NM(488), SITE(121771), t192515, uint32_t(6)); }); });
} }
(void)({ const Value t192517[] = {P15_81579, TX(12909), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_3032, undefined, t192517, uint32_t(7)); });
if (truthy(({ const Value t192518[] = {K2_81576}; call(G.out5_3023, undefined, t192518, uint32_t(1)); }))) {
{ double e_81582 = 0.0;
for (; (e_81582 < 4.0); (e_81582 = (e_81582 + 1.0))) {
(void)({ const Value t192520[] = {K2_81576, q2_81577, ({ Value t192521 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t192521, e_81582); }), made(SHAPE(1914), {Value((truthy(double(i32(e_81582) & i32(1.0))) ? (-1.0) : 1.0)), ((e_81582 == 1.0) ? TX(1079) : TX(509)), ((e_81582 == 3.0) ? TX(1077) : ({ 0.0; undefined; }))}), Value(e_81582)}; call(G.one7_3026, undefined, t192520, uint32_t(5)); });
} }
}
return undefined;
}
// show4 96624
Value f13467(double k_82130, Value K2_82111, Value c2_82115, Value x_82120, double r4_82122, Value y_82121, Value i_82112, Value L5_82119, Value d_82118) { Globals& G = *now_; 
Value t_82131 = get(K2_82111, NM(507), SITE(122637));
(void)({ const Value t193897 = f13468(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_82130), MISSING, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(27), t193897, SITE(122638)); t193897; });
(void)({ const Value t193898 = c2_82115; ({ const Value t193899[] = {Value((num(x_82120) - r4_82122)), Value((num(y_82121) - r4_82122)), Value((2.0 * r4_82122)), Value((2.0 * r4_82122))}; invoke(t193898, NM(46), SITE(122639), t193899, uint32_t(4)); }); });
if ((k_82130 == 0.0)) {
{ double e_82132 = 0.0;
for (; (e_82132 < 16.0); (e_82132 = (e_82132 + 1.0))) {
{
double lon_82133 = ({ double t193903 = ({ Value t193902 = ({ const Value t193901[] = {Value(e_82132), Value(1.0)}; call(G.hash_268, undefined, t193901, uint32_t(2)); }); (num(t193902) * G.TAU7_1029); }); (t193903 + (num(t_82131) * 0.16)); }); double lat2_82134 = ((num(({ const Value t193904[] = {Value(e_82132), Value(2.0)}; call(G.hash_268, undefined, t193904, uint32_t(2)); })) - 0.5) * 2.0); double s2_82135 = std::sin(lon_82133); double z_82136 = std::cos(lon_82133);
if ((z_82136 < 0.0)) {
continue;
}
double w_82137 = (r4_82122 * (0.16 + (0.24 * num(({ const Value t193905[] = {Value(e_82132), Value(3.0)}; call(G.hash_268, undefined, t193905, uint32_t(2)); })))));
(void)({ const Value t193906 = c2_82115; invoke(t193906, NM(119), SITE(122640), nullptr, uint32_t(0)); });
{ double q2_82138 = 0.0;
for (; (q2_82138 < 14.0); (q2_82138 = (q2_82138 + 1.0))) {
{
double a2_82139 = ({ double t193908 = (q2_82138 / 14.0); (t193908 * G.TAU7_1029); }); double rr2_82140 = ({ double t193909 = (1.0 + (0.3 * std::sin(((a2_82139 * 3.0) + e_82132)))); (t193909 + (0.16 * std::sin(((a2_82139 * 5.0) + (e_82132 * 2.0))))); });
(void)({ const Value t193910 = c2_82115; ({ const Value t193911[] = {add(add(x_82120, Value(((r4_82122 * s2_82135) * std::cos(lat2_82134)))), Value((((std::cos(a2_82139) * w_82137) * rr2_82140) * Jmax(0.1, z_82136)))), Value(((num(y_82121) - (r4_82122 * std::sin(lat2_82134))) + (((std::sin(a2_82139) * w_82137) * 0.7) * rr2_82140)))}; invoke(t193910, NM(276), SITE(122641), t193911, uint32_t(2)); }); });
}
} }
(void)({ const Value t193912 = c2_82115; invoke(t193912, NM(277), SITE(122642), nullptr, uint32_t(0)); });
(void)({ const Value t193914 = f13468(((Jmod(e_82132, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193913 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193913, Jmod(e_82132, 3.0)); })), (0.5 + (0.5 * z_82136)), K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(27), t193914, SITE(122643)); t193914; });
(void)({ const Value t193915 = c2_82115; invoke(t193915, NM(204), SITE(122644), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82130 == 1.0)) {
{ double e_82141 = 0.0;
for (; (e_82141 < 26.0); (e_82141 = (e_82141 + 1.0))) {
{
double a2_82142 = ({ Value t193918 = ({ const Value t193917[] = {Value(e_82141), Value(5.0)}; call(G.hash_268, undefined, t193917, uint32_t(2)); }); (num(t193918) * G.TAU7_1029); }); double q2_82143 = (std::sqrt(num(({ const Value t193919[] = {Value(e_82141), Value(6.0)}; call(G.hash_268, undefined, t193919, uint32_t(2)); }))) * 0.94); double w_82144 = (r4_82122 * (0.04 + (0.13 * Jpow(num(({ const Value t193920[] = {Value(e_82141), Value(7.0)}; call(G.hash_268, undefined, t193920, uint32_t(2)); })), 2.0)))); double sq_82145 = std::sqrt((1.0 - ((q2_82143 * q2_82143) * 0.9)));
(void)({ const Value t193921 = c2_82115; invoke(t193921, NM(35), SITE(122645), nullptr, uint32_t(0)); });
(void)({ const Value t193922 = c2_82115; ({ const Value t193923[] = {add(x_82120, Value(((std::cos(a2_82142) * q2_82143) * r4_82122))), add(y_82121, Value(((std::sin(a2_82142) * q2_82143) * r4_82122)))}; invoke(t193922, NM(187), SITE(122646), t193923, uint32_t(2)); }); });
(void)({ const Value t193924 = c2_82115; ({ const Value t193925[] = {Value(a2_82142)}; invoke(t193924, NM(279), SITE(122647), t193925, uint32_t(1)); }); });
(void)({ const Value t193926 = c2_82115; invoke(t193926, NM(119), SITE(122648), nullptr, uint32_t(0)); });
(void)({ const Value t193927 = c2_82115; ({ const Value t193928[] = {Value(0.0), Value(0.0), Value((w_82144 * sq_82145)), Value(w_82144), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193927, NM(324), SITE(122649), t193928, uint32_t(7)); }); });
(void)({ const Value t193929 = f13468((truthy(Jmod(e_82141, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(27), t193929, SITE(122650)); t193929; });
(void)({ const Value t193930 = c2_82115; invoke(t193930, NM(204), SITE(122651), nullptr, uint32_t(0)); });
(void)({ const Value t193931 = c2_82115; invoke(t193931, NM(119), SITE(122652), nullptr, uint32_t(0)); });
(void)({ const Value t193932 = c2_82115; ({ const Value t193933[] = {Value(((-w_82144) * 0.12)), Value(((-w_82144) * 0.1)), Value(((w_82144 * sq_82145) * 0.8)), Value((w_82144 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t193932, NM(324), SITE(122653), t193933, uint32_t(7)); }); });
(void)({ const Value t193934 = f13468(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(27), t193934, SITE(122654)); t193934; });
(void)({ const Value t193935 = c2_82115; invoke(t193935, NM(204), SITE(122655), nullptr, uint32_t(0)); });
(void)({ const Value t193936 = c2_82115; invoke(t193936, NM(40), SITE(122656), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82130 == 2.0)) {
{ double j_82146 = 3.0;
for (; (j_82146 > 0.0); (j_82146 = (j_82146 - 1.0))) {
{ double e_82147 = 0.0;
for (; (e_82147 < 9.0); (e_82147 = (e_82147 + 1.0))) {
{
double a2_82148 = ({ double t193941 = ({ double t193940 = ({ double t193939 = (e_82147 / 9.0); (t193939 * G.TAU7_1029); }); (t193940 + (j_82146 * 0.35)); }); (t193941 + (num(t_82131) * 0.05)); }); double w_82149 = ({ double t193943 = (r4_82122 * (0.24 + (0.17 * j_82146))); (t193943 * (1.0 + (0.05 * std::sin(({ double t193942 = (num(t_82131) * 0.7); (t193942 + j_82146); }))))); });
(void)({ const Value t193944 = c2_82115; invoke(t193944, NM(119), SITE(122657), nullptr, uint32_t(0)); });
(void)({ const Value t193945 = c2_82115; ({ const Value t193946[] = {x_82120, Value((num(y_82121) - (r4_82122 * 0.1)))}; invoke(t193945, NM(326), SITE(122658), t193946, uint32_t(2)); }); });
(void)({ const Value t193947 = c2_82115; ({ const Value t193948[] = {add(x_82120, Value(((std::cos((a2_82148 - 0.42)) * w_82149) * 1.2))), Value(((num(y_82121) - (r4_82122 * 0.1)) + ((std::sin((a2_82148 - 0.42)) * w_82149) * 1.2))), add(x_82120, Value(((std::cos(a2_82148) * w_82149) * 1.5))), Value(((num(y_82121) - (r4_82122 * 0.1)) + ((std::sin(a2_82148) * w_82149) * 1.5)))}; invoke(t193947, NM(327), SITE(122659), t193948, uint32_t(4)); }); });
(void)({ const Value t193949 = c2_82115; ({ const Value t193950[] = {add(x_82120, Value(((std::cos((a2_82148 + 0.42)) * w_82149) * 1.2))), Value(((num(y_82121) - (r4_82122 * 0.1)) + ((std::sin((a2_82148 + 0.42)) * w_82149) * 1.2))), x_82120, Value((num(y_82121) - (r4_82122 * 0.1)))}; invoke(t193949, NM(327), SITE(122660), t193950, uint32_t(4)); }); });
(void)({ const Value t193952 = f13468(({ Value t193951 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t193951, (j_82146 - 1.0)); }), 0.92, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(27), t193952, SITE(122661)); t193952; });
(void)({ const Value t193953 = c2_82115; invoke(t193953, NM(204), SITE(122662), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_82130 == 3.0)) {
{ double e_82150 = 0.0;
for (; (e_82150 < 9.0); (e_82150 = (e_82150 + 1.0))) {
{
(void)({ const Value t193955 = c2_82115; invoke(t193955, NM(119), SITE(122663), nullptr, uint32_t(0)); });
double b_82151 = ({ double t193956 = (num(y_82121) - (r4_82122 * 0.8)); (t193956 + ((e_82150 * r4_82122) * 0.2)); });
(void)({ const Value t193957 = c2_82115; ({ const Value t193958[] = {Value((num(x_82120) - r4_82122)), add(y_82121, Value(r4_82122))}; invoke(t193957, NM(326), SITE(122664), t193958, uint32_t(2)); }); });
{ double q2_82152 = 0.0;
for (; (q2_82152 <= 16.0); (q2_82152 = (q2_82152 + 1.0))) {
{
double v_82153 = (((q2_82152 / 16.0) * 2.0) - 1.0);
(void)({ const Value t193960 = c2_82115; ({ const Value t193961[] = {add(x_82120, Value((v_82153 * r4_82122))), Value(((b_82151 + (r4_82122 * ({ double t193964 = (0.06 * std::sin(({ double t193962 = ((v_82153 * 5.0) + (num(t_82131) * 0.8)); (t193962 + (e_82150 * 1.3)); }))); (t193964 + (0.03 * std::sin(({ double t193963 = ((v_82153 * 11.0) - (num(t_82131) * 0.6)); (t193963 + e_82150); })))); }))) + (((v_82153 * v_82153) * r4_82122) * 0.08)))}; invoke(t193960, NM(276), SITE(122665), t193961, uint32_t(2)); }); });
}
} }
(void)({ const Value t193965 = c2_82115; ({ const Value t193966[] = {add(x_82120, Value(r4_82122)), add(y_82121, Value(r4_82122))}; invoke(t193965, NM(276), SITE(122666), t193966, uint32_t(2)); }); });
(void)({ const Value t193967 = c2_82115; invoke(t193967, NM(277), SITE(122667), nullptr, uint32_t(0)); });
(void)({ const Value t193970 = f13468(({ const Value t193968 = K2_82111; ({ const Value t193969[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_82150 / 9.0))}; invoke(t193968, NM(480), SITE(122668), t193969, uint32_t(3)); }); }), 0.62, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(27), t193970, SITE(122669)); t193970; });
(void)({ const Value t193971 = c2_82115; invoke(t193971, NM(204), SITE(122670), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_82130 == 4.0)) {
{
(void)({ const double t193972 = Jmax(1.2, (r4_82122 * 0.02)); set(c2_82115, NM(290), Value(t193972), SITE(122671)); t193972; });
{ double e_82154 = 0.0;
for (; (e_82154 < 12.0); (e_82154 = (e_82154 + 1.0))) {
{
double v_82155 = (Jmod(({ double t193974 = e_82154; (t193974 + (num(t_82131) * 0.12)); }), 12.0) / 12.0); double a2_82156 = std::cos((v_82155 * M_PI));
(void)({ const Value t193975 = c2_82115; invoke(t193975, NM(119), SITE(122672), nullptr, uint32_t(0)); });
(void)({ const Value t193976 = c2_82115; ({ const Value t193977[] = {x_82120, y_82121, Value((std::fabs(a2_82156) * r4_82122)), Value(r4_82122), Value(0.0), Value(((a2_82156 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_82156 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t193976, NM(324), SITE(122673), t193977, uint32_t(7)); }); });
(void)({ const Value t193979 = f13468(({ const Value t193978[] = {K2_82111, Value(Jmod(e_82154, 7.0)), Value(18.0)}; call(G.hue2_2934, undefined, t193978, uint32_t(3)); }), 0.95, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(289), t193979, SITE(122674)); t193979; });
(void)({ const Value t193980 = c2_82115; invoke(t193980, NM(291), SITE(122675), nullptr, uint32_t(0)); });
}
} }
{ double e_82157 = (-4.0);
for (; (e_82157 <= 4.0); (e_82157 = (e_82157 + 1.0))) {
{
double q2_82158 = (std::sqrt((1.0 - Jpow((e_82157 / 5.0), 2.0))) * r4_82122);
(void)({ const Value t193982 = c2_82115; invoke(t193982, NM(119), SITE(122676), nullptr, uint32_t(0)); });
(void)({ const Value t193983 = c2_82115; ({ const Value t193984[] = {Value((num(x_82120) - q2_82158)), Value((num(y_82121) - ((e_82157 / 5.0) * r4_82122)))}; invoke(t193983, NM(326), SITE(122677), t193984, uint32_t(2)); }); });
(void)({ const Value t193985 = c2_82115; ({ const Value t193986[] = {add(x_82120, Value(q2_82158)), Value((num(y_82121) - ((e_82157 / 5.0) * r4_82122)))}; invoke(t193985, NM(276), SITE(122678), t193986, uint32_t(2)); }); });
(void)({ const Value t193987 = f13468(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_82111, i_82112, L5_82119, d_82118); set(c2_82115, NM(289), t193987, SITE(122679)); t193987; });
(void)({ const Value t193988 = c2_82115; invoke(t193988, NM(291), SITE(122680), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_82159 = 0.0;
for (; (e_82159 < 60.0); (e_82159 = (e_82159 + 1.0))) {
{
Value q2_82160 = f379(t_82131, 0.05, e_82159, Value(60.0), undefined); Value X_82161 = ({ Value t193991 = add(x_82120, Value((((num(({ const Value t193990[] = {Value(e_82159), Value(8.0)}; call(G.hash_268, undefined, t193990, uint32_t(2)); })) * 2.0) - 1.0) * r4_82122))); add(t193991, Value((9.0 * std::sin(num(add(t_82131, Value(e_82159))))))); }); double Y_82162 = ({ double t193992 = (num(y_82121) - r4_82122); (t193992 + ((num(q2_82160) * 2.0) * r4_82122)); }); double w_82163 = (r4_82122 * (0.05 + (0.06 * num(({ const Value t193993[] = {Value(e_82159), Value(9.0)}; call(G.hash_268, undefined, t193993, uint32_t(2)); })))));
(void)({ const Value t193994 = c2_82115; invoke(t193994, NM(35), SITE(122681), nullptr, uint32_t(0)); });
(void)({ const Value t193995 = c2_82115; ({ const Value t193996[] = {X_82161, Value(Y_82162)}; invoke(t193995, NM(187), SITE(122682), t193996, uint32_t(2)); }); });
(void)({ const Value t193997 = c2_82115; ({ const Value t193998[] = {Value(({ double t193999 = (num(t_82131) * 0.5); (t193999 + e_82159); }))}; invoke(t193997, NM(279), SITE(122683), t193998, uint32_t(1)); }); });
(void)({ const Value t194000 = c2_82115; invoke(t194000, NM(119), SITE(122684), nullptr, uint32_t(0)); });
(void)({ const Value t194001 = c2_82115; ({ const Value t194002[] = {Value(0.0), Value(0.0), Value(w_82163), Value((w_82163 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t194001, NM(324), SITE(122685), t194002, uint32_t(7)); }); });
(void)({ const Value t194006 = ({ Value t194005 = ({ Value t194003 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t194003, double(i32(e_82159) & i32(3.0))); }); f13468(t194005, (0.95 * ({ double t194004 = (num(q2_82160) * 6.0); Jmin(Jmin(1.0, t194004), ((1.0 - num(q2_82160)) * 6.0)); })), K2_82111, i_82112, L5_82119, d_82118); }); set(c2_82115, NM(27), t194006, SITE(122686)); t194006; });
(void)({ const Value t194007 = c2_82115; invoke(t194007, NM(204), SITE(122687), nullptr, uint32_t(0)); });
(void)({ const Value t194008 = c2_82115; invoke(t194008, NM(40), SITE(122688), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// raftcamp 97069
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82410 = c[0]; Value i_82411 = c[1]; Value T6_82412 = c[2]; 
Value P15_82413 = ({ const Value t194738[] = {K2_82410, ({ const Value t194739[] = {K2_82410, i_82411, T6_82412}; call(G.atRoad_3044, undefined, t194739, uint32_t(3)); })}; call(G.kit4_3042, undefined, t194738, uint32_t(2)); });
{
Value G23_82418 = get(({ Value t194742 = get(K2_82410, NM(619), SITE(123112)); element(t194742, get(({ const Value t194740 = get(K2_82410, NM(515), SITE(123113)); ({ const Value t194741[] = {get(i_82411, NM(103), SITE(123114)), Value(12.0)}; invoke(t194740, NM(81), SITE(123115), t194741, uint32_t(2)); }); }), NM(623), SITE(123116))); }), NM(611), SITE(123117));
(void)({ const Value t194743 = P15_82413; ({ const Value t194744[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194745 = K2_82410; ({ const Value t194746[] = {({ const Value t194747 = K2_82410; ({ const Value t194748[] = {Value(0.0), ({ const Value t194749 = get(K2_82410, NM(207), SITE(123118)); ({ const Value t194750[] = {(truthy(({ const Value t194751 = global(NM(122), SITE(123119)); ({ const Value t194752[] = {G23_82418}; invoke(t194751, NM(773), SITE(123120), t194752, uint32_t(1)); }); })) ? G23_82418 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194749, NM(193), SITE(123121), t194750, uint32_t(1)); }); })}; invoke(t194747, NM(372), SITE(123122), t194748, uint32_t(2)); }); })}; invoke(t194745, NM(479), SITE(123123), t194746, uint32_t(1)); }); }), Value(false)}; invoke(t194743, NM(487), SITE(123124), t194744, uint32_t(3)); }); });
}
(void)f13505((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82413);
(void)f13505((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82413);
for (Walk t194753(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194753.next();) { const Value t194754 = listOf(t194753.now()); Value a2_82419 = element(t194754, 0.0); Value q2_82420 = element(t194754, 1.0);
{
(void)({ const Value t194755 = P15_82413; ({ const Value t194756[] = {listed({listed({Value((num(a2_82419) - 1.7)), Value(0.0)}), listed({Value((num(a2_82419) - 0.3)), Value(1.3)}), listed({add(a2_82419, Value(0.4)), Value(1.3)}), listed({add(a2_82419, Value(1.7)), Value(0.0)})}), q2_82420}; invoke(t194755, NM(487), SITE(123125), t194756, uint32_t(2)); }); });
(void)({ const Value t194757 = P15_82413; ({ const Value t194758[] = {listed({listed({add(a2_82419, Value(0.4)), Value(1.3)}), listed({add(a2_82419, Value(1.7)), Value(0.0)}), listed({add(a2_82419, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194757, NM(215), SITE(123126), t194758, uint32_t(2)); }); });
if (less(get(get(K2_82410, NM(207), SITE(123127)), NM(65), SITE(123128)), Value(0.3), 1)) {
(void)({ const Value t194759 = P15_82413; ({ const Value t194760[] = {a2_82419, Value(0.5), Value(2.0), G.WARM3_1031, Value(0.5)}; invoke(t194759, NM(498), SITE(123129), t194760, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194761 = P15_82413; ({ const Value t194762[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194761, NM(488), SITE(123130), t194762, uint32_t(5)); }); });
(void)({ const Value t194763 = P15_82413; ({ const Value t194764[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82413, NM(190), SITE(123131)), Value(1.0)}; invoke(t194763, NM(210), SITE(123132), t194764, uint32_t(3)); }); });
(void)({ const Value t194765 = P15_82413; ({ const Value t194766[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194765, NM(488), SITE(123133), t194766, uint32_t(5)); }); });
(void)({ const Value t194767 = P15_82413; ({ const Value t194768[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194767, NM(499), SITE(123134), t194768, uint32_t(7)); }); });
if (less(get(get(K2_82410, NM(207), SITE(123135)), NM(65), SITE(123136)), Value(0.3), 1)) {
(void)({ const Value t194769 = P15_82413; ({ const Value t194770[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194769, NM(498), SITE(123137), t194770, uint32_t(5)); }); });
}
if (less(get(get(K2_82410, NM(504), SITE(123138)), NM(542), SITE(123139)), Value(0.3), 0)) {
(void)({ const Value t194771 = listed({listed({Value((-8.0)), made(SHAPE(1964), {Value((-1.0)), TX(1079), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1574), {Value(1.0), TX(1079)})}), listed({Value(4.4), made(SHAPE(1574), {Value((-1.0)), TX(1323)})}), listed({Value(5.4), made(SHAPE(1574), {Value((-1.0)), TX(1323)})}), listed({Value(9.6), made(SHAPE(277), {Value((-1.0)), TX(1077)})})}); ({ const Value t194772[] = {Value(function(w13507, "", 2, {K2_82410, i_82411}, 2))}; invoke(t194771, NM(21), SITE(123140), t194772, uint32_t(1)); }); });
}
return undefined;
}
// under13 100109
Value f13814(double a2_83923, Value col_83924, Value c2_83917, Value B14_83909, double y_83915, Value F6_83914, Value K2_83907, Value T6_83910, Value L5_83918) { 
(void)({ const Value t198472 = c2_83917; invoke(t198472, NM(119), SITE(125412), nullptr, uint32_t(0)); });
(void)({ const Value t198473 = c2_83917; ({ const Value t198474[] = {({ const Value t198475 = B14_83909; ({ const Value t198476[] = {Value((-a2_83923))}; invoke(t198475, NM(481), SITE(125413), t198476, uint32_t(1)); }); }), ({ const Value t198477 = B14_83909; ({ const Value t198478[] = {Value(y_83915)}; invoke(t198477, NM(485), SITE(125414), t198478, uint32_t(1)); }); })}; invoke(t198473, NM(326), SITE(125415), t198474, uint32_t(2)); }); });
(void)({ const Value t198479 = c2_83917; ({ const Value t198480[] = {({ const Value t198481 = B14_83909; ({ const Value t198482[] = {Value(a2_83923)}; invoke(t198481, NM(481), SITE(125416), t198482, uint32_t(1)); }); }), ({ const Value t198483 = B14_83909; ({ const Value t198484[] = {Value(y_83915)}; invoke(t198483, NM(485), SITE(125417), t198484, uint32_t(1)); }); })}; invoke(t198479, NM(276), SITE(125418), t198480, uint32_t(2)); }); });
(void)({ const Value t198485 = c2_83917; ({ const Value t198486[] = {({ const Value t198487 = F6_83914; ({ const Value t198488[] = {Value(a2_83923)}; invoke(t198487, NM(481), SITE(125419), t198488, uint32_t(1)); }); }), ({ const Value t198489 = F6_83914; ({ const Value t198490[] = {Value(y_83915)}; invoke(t198489, NM(485), SITE(125420), t198490, uint32_t(1)); }); })}; invoke(t198485, NM(276), SITE(125421), t198486, uint32_t(2)); }); });
(void)({ const Value t198491 = c2_83917; ({ const Value t198492[] = {({ const Value t198493 = F6_83914; ({ const Value t198494[] = {Value((-a2_83923))}; invoke(t198493, NM(481), SITE(125422), t198494, uint32_t(1)); }); }), ({ const Value t198495 = F6_83914; ({ const Value t198496[] = {Value(y_83915)}; invoke(t198495, NM(485), SITE(125423), t198496, uint32_t(1)); }); })}; invoke(t198491, NM(276), SITE(125424), t198492, uint32_t(2)); }); });
(void)({ const Value t198497 = c2_83917; invoke(t198497, NM(277), SITE(125425), nullptr, uint32_t(0)); });
(void)({ const Value t198498 = f13813(col_83924, K2_83907, T6_83910, L5_83918); set(c2_83917, NM(27), t198498, SITE(125426)); t198498; });
(void)({ const Value t198499 = c2_83917; invoke(t198499, NM(204), SITE(125427), nullptr, uint32_t(0)); });
return undefined;
}
// greens 100395
Value w13856(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84062 = c[0]; 
const Value t198763 = S44_84062; needObject(t198763); Value P15_84063 = get(t198763, NM(887), SITE(125595)); Value mat5_84064 = get(t198763, NM(484), SITE(125596));
if (less(({ const Value t198764 = S44_84062; ({ const Value t198765[] = {Value(1.0)}; invoke(t198764, NM(61), SITE(125597), t198765, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t198766[] = {S44_84062, Value((-0.6)), ({ const Value t198767 = S44_84062; ({ const Value t198768[] = {G.CLOTHS_3160, Value(2.0)}; invoke(t198767, NM(1137), SITE(125598), t198768, uint32_t(2)); }); })}; call(G.sunshade_7712, undefined, t198766, uint32_t(3)); });
}
(void)({ const Value t198769 = P15_84063; ({ const Value t198770[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t198771[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_84064, undefined, t198771, uint32_t(1)); })}; invoke(t198769, NM(487), SITE(125599), t198770, uint32_t(2)); }); });
(void)({ const Value t198772 = S44_84062; ({ const Value t198773[] = {Value(function(w13857, "", 0, {S44_84062}, 2))}; invoke(t198772, NM(233), SITE(125600), t198773, uint32_t(1)); }); });
(void)({ const Value t198774[] = {S44_84062, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_3175, undefined, t198774, uint32_t(2)); });
return undefined;
}
// fish 100598
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84161 = c[0]; 
const Value t199106 = S44_84161; needObject(t199106); Value P15_84162 = get(t199106, NM(887), SITE(125804)); Value mat5_84163 = get(t199106, NM(484), SITE(125805)); Value K2_84164 = get(t199106, NM(1204), SITE(125806));
(void)({ const Value t199107[] = {S44_84161, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7711, undefined, t199107, uint32_t(5)); });
(void)({ const Value t199108[] = {S44_84161, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3165, undefined, t199108, uint32_t(4)); });
(void)({ const Value t199109 = S44_84161; ({ const Value t199110[] = {Value(function(w13888, "", 0, {P15_84162, mat5_84163, S44_84161}, 2))}; invoke(t199109, NM(233), SITE(125807), t199110, uint32_t(1)); }); });
(void)({ const Value t199111[] = {S44_84161, Value(0.3)}; call(G.seller_3174, undefined, t199111, uint32_t(2)); });
(void)({ const Value t199112[] = {S44_84161, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3175, undefined, t199112, uint32_t(2)); });
(void)({ const Value t199113 = S44_84161; ({ const Value t199114[] = {Value(0.0), Value(1.95)}; invoke(t199113, NM(1672), SITE(125808), t199114, uint32_t(2)); }); });
(void)get(K2_84164, NM(504), SITE(125809));
return undefined;
}
// X 101029
double f13945(double u_84408, double bend4_84401) { 
return ((bend4_84401 * u_84408) * u_84408);
}
// mid3 101234
Value w13968(const Call& c) { (void)c;     Value f3_84578 = c[0]; 
return Value(function(w13969, "", 1, {f3_84578}, 2));
}
// bank5 101922
Value w13999(const Call& c) { (void)c;     Value q2_84629 = c[0]; Value land2_84630 = c[1]; 
return (less(get(q2_84629, NM(522), SITE(126273)), Value(60.0), 0) ? get(q2_84629, NM(522), SITE(126269)) : (less(({ const Value t200058 = land2_84630; ({ const Value t200059[] = {get(q2_84629, NM(103), SITE(126271)), Value(95.0)}; invoke(t200058, NM(81), SITE(126272), t200059, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84629, NM(522), SITE(126270))));
}
// nets 102327
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84932 = c[0]; Value i_84933 = c[1]; Value T6_84934 = c[2]; 
const Value t200924 = T6_84934; needObject(t200924); Value r4_84935 = get(t200924, NM(61), SITE(126813)); Value lev_84936 = ({ const Value t200931 = ({ Value t200926; t200926 = ({ const Value t200930 = get(({ Value t200929 = get(K2_84932, NM(619), SITE(126814)); element(t200929, get(({ const Value t200927 = get(K2_84932, NM(515), SITE(126815)); ({ const Value t200928[] = {get(i_84933, NM(103), SITE(126816)), Value(12.0)}; invoke(t200927, NM(81), SITE(126817), t200928, uint32_t(2)); }); }), NM(623), SITE(126818))); }), NM(676), SITE(126819)); if (t200930.none()) goto L200925; get(t200930, NM(677), SITE(126820)); }); L200925: t200926; }); !t200931.none() ? t200931 : Value(0.0); }); Value y_84937 = ({ const Value t200932 = K2_84932; ({ const Value t200933[] = {lev_84936, get(i_84933, NM(522), SITE(126821))}; invoke(t200932, NM(524), SITE(126822), t200933, uint32_t(2)); }); }); const Value t200934 = K2_84932; needObject(t200934); Value c2_84938 = get(t200934, NM(186), SITE(126823)); Value css12_84939 = get(t200934, NM(479), SITE(126824)); Value L5_84940 = get(t200934, NM(207), SITE(126825));
{ double j_84941 = 0.0;
for (; (j_84941 < 2.0); (j_84941 = (j_84941 + 1.0))) {
{
Value P15_84942 = ({ const Value t200936[] = {K2_84932, ({ Value t200938 = get(T6_84934, NM(481), SITE(126826)); add(t200938, Value(({ double t200937 = (j_84941 * 26.0); (t200937 * num(get(T6_84934, NM(302), SITE(126827)))); }))); }), y_84937, get(T6_84934, NM(302), SITE(126828)), get(T6_84934, NM(49), SITE(126829)), Value((truthy(j_84941) ? (-1.0) : 1.0))}; call(G.pen5_3196, undefined, t200936, uint32_t(6)); }); double lift6_84943 = (0.5 + (0.5 * std::sin(({ double t200941 = ({ double t200940 = (num(get(K2_84932, NM(507), SITE(126830))) * 0.13); (t200940 + (num(({ const Value t200939[] = {Value(1.0)}; call(r4_84935, undefined, t200939, uint32_t(1)); })) * 6.0)); }); (t200941 + (j_84941 * 2.0)); })))); double h4_84944 = (0.4 + (5.4 * num(({ const Value t200942[] = {Value(lift6_84943), Value(0.2), Value(0.8)}; call(G.ease_267, undefined, t200942, uint32_t(3)); })))); Value wood5_84945 = ({ const Value t200943 = T6_84934; ({ const Value t200944[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t200943, NM(484), SITE(126831), t200944, uint32_t(1)); }); });
(void)({ const double t200945 = 0.9; set(c2_84938, NM(290), Value(t200945), SITE(126832)); t200945; });
(void)({ const Value t200946 = P15_84942; ({ const Value t200947[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_84944 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood5_84945, Value(Jmax(1.1, (0.2 * num(get(T6_84934, NM(302), SITE(126833))))))}; invoke(t200946, NM(210), SITE(126834), t200947, uint32_t(3)); }); });
(void)({ const Value t200948 = P15_84942; ({ const Value t200949[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood5_84945}; invoke(t200948, NM(488), SITE(126835), t200949, uint32_t(5)); }); });
(void)({ const Value t200950 = P15_84942; ({ const Value t200951[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t200952 = T6_84934; ({ const Value t200953[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t200952, NM(484), SITE(126836), t200953, uint32_t(1)); }); })}; invoke(t200950, NM(487), SITE(126837), t200951, uint32_t(2)); }); });
(void)({ const Value t200954 = P15_84942; ({ const Value t200955[] = {listed({listed({Value((-6.4)), Value((h4_84944 + 1.0))}), listed({Value((-4.0)), Value((h4_84944 + 5.4)), Value(0.0), Value((h4_84944 + 6.0))}), listed({Value(4.0), Value((h4_84944 + 5.4)), Value(6.4), Value((h4_84944 + 1.0))})}), null, wood5_84945}; invoke(t200954, NM(722), SITE(126838), t200955, uint32_t(3)); }); });
(void)({ const Value t200956 = P15_84942; ({ const Value t200957[] = {listed({listed({Value((-4.0)), Value((h4_84944 + 1.6))}), listed({Value((-2.0)), Value((h4_84944 + 5.0)), Value(0.0), Value((h4_84944 + 6.0))}), listed({Value(2.0), Value((h4_84944 + 5.0)), Value(4.0), Value((h4_84944 + 1.6))})}), null, wood5_84945}; invoke(t200956, NM(722), SITE(126839), t200957, uint32_t(3)); }); });
(void)({ const Value t200958 = P15_84942; ({ const Value t200959[] = {listed({listed({Value((-6.4)), Value((h4_84944 + 1.0))}), listed({Value(0.0), Value((h4_84944 - 2.4)), Value(6.4), Value((h4_84944 + 1.0))}), listed({Value(0.0), Value((h4_84944 + 0.4)), Value((-6.4)), Value((h4_84944 + 1.0))})}), ({ const Value t200960[] = {({ const Value t200961 = K2_84932; ({ const Value t200962[] = {get(L5_84940, NM(506), SITE(126840)), get(L5_84940, NM(49), SITE(126841)), Value(0.3)}; invoke(t200961, NM(480), SITE(126842), t200962, uint32_t(3)); }); }), Value(0.28)}; call(css12_84939, undefined, t200960, uint32_t(2)); })}; invoke(t200958, NM(722), SITE(126843), t200959, uint32_t(2)); }); });
if (less(get(T6_84934, NM(302), SITE(126844)), Value(1.6), 1)) {
{
Value l_84946 = Value(array());
{ double e_84947 = 1.0;
for (; (e_84947 < 8.0); (e_84947 = (e_84947 + 1.0))) {
(void)({ const Value t200964 = l_84946; ({ const Value t200965[] = {listed({listed({Value(((-6.4) + (e_84947 * 1.6))), Value(((h4_84944 + 0.8) - (std::sin(((e_84947 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_84947 * 1.6))), Value(((h4_84944 + 1.0) - (std::sin(((e_84947 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t200964, NM(2), SITE(126845), t200965, uint32_t(1)); }); });
} }
(void)({ const Value t200966 = P15_84942; ({ const Value t200967[] = {l_84946, ({ const Value t200968[] = {get(K2_84932, NM(49), SITE(126846)), Value(0.3)}; call(css12_84939, undefined, t200968, uint32_t(2)); }), Value(0.6)}; invoke(t200966, NM(210), SITE(126847), t200967, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// kmstone 102823
Value w14067(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85292 = c[0]; Value q2_85293 = c[1]; Value T6_85294 = c[2]; 
const Value t202102 = T6_85294; needObject(t202102); Value m3_85295 = get(t202102, NM(302), SITE(127587)); Value P15_85296 = ({ const Value t202103[] = {K2_85292, get(T6_85294, NM(7), SITE(127588)), get(T6_85294, NM(8), SITE(127589)), m3_85295, get(T6_85294, NM(190), SITE(127590))}; call(G.pen5_3196, undefined, t202103, uint32_t(5)); }); Value f3_85297 = get(T6_85294, NM(204), SITE(127591)); double km_85298 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_85293, NM(103), SITE(127592))) / 1000.0))), 98.0));
(void)({ const Value t202104 = T6_85294; ({ const Value t202105[] = {get(T6_85294, NM(7), SITE(127593)), get(T6_85294, NM(8), SITE(127594)), Value(0.4)}; invoke(t202104, NM(239), SITE(127595), t202105, uint32_t(3)); }); });
(void)({ const double t202106 = 1.0; set(get(K2_85292, NM(186), SITE(127596)), NM(290), Value(t202106), SITE(127597)); t202106; });
(void)({ const Value t202107 = P15_85296; ({ const Value t202108[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t202109[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_85297, undefined, t202109, uint32_t(1)); })}; invoke(t202107, NM(722), SITE(127598), t202108, uint32_t(2)); }); });
(void)({ const Value t202110 = P15_85296; ({ const Value t202111[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t202112[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_85297, undefined, t202112, uint32_t(1)); })}; invoke(t202110, NM(722), SITE(127599), t202111, uint32_t(2)); }); });
(void)({ const Value t202113 = P15_85296; ({ const Value t202114[] = {Value(toStr(Value(km_85298))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t202115 = K2_85292; ({ const Value t202116[] = {G.BLACK12_3188, Value(0.8)}; invoke(t202115, NM(479), SITE(127600), t202116, uint32_t(2)); }); })}; invoke(t202113, NM(39), SITE(127601), t202114, uint32_t(5)); }); });
if (less(({ const Value t202117 = T6_85294; ({ const Value t202118[] = {Value(1.0)}; invoke(t202117, NM(61), SITE(127602), t202118, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_85299 = 0.0;
for (; (e_85299 < 5.0); (e_85299 = (e_85299 + 1.0))) {
{
double a2_85300 = (0.34 + (e_85299 * 0.07)); double h4_85301 = (0.16 + (0.2 * num(({ const Value t202120[] = {get(q2_85293, NM(532), SITE(127603)), Value(e_85299)}; call(G.hash_268, undefined, t202120, uint32_t(2)); })))); double s2_85302 = ((e_85299 - 2.0) * 0.05);
(void)({ const Value t202121 = P15_85296; ({ const Value t202122[] = {listed({listed({Value((a2_85300 - 0.025)), Value(0.0)}), listed({Value((a2_85300 + s2_85302)), Value(h4_85301)}), listed({Value((a2_85300 + 0.025)), Value(0.0)})}), ({ const Value t202123[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_85297, undefined, t202123, uint32_t(1)); }), Value(false)}; invoke(t202121, NM(487), SITE(127604), t202122, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// mat5 103505
Value f14110(Value q2_85662, Value K2_85650, Value T6_85653) { 
return ({ const Value t203107 = K2_85650; ({ const Value t203108[] = {({ const Value t203109 = T6_85653; ({ const Value t203110[] = {q2_85662}; invoke(t203109, NM(887), SITE(128340), t203110, uint32_t(1)); }); })}; invoke(t203107, NM(479), SITE(128341), t203108, uint32_t(1)); }); });
}
Value w14110(const Call& c) { (void)c; const Value K2_85650 = c.fn->held_()[0]; const Value T6_85653 = c.fn->held_()[1]; return Value(f14110(c[0], K2_85650, T6_85653)); }
// groves2 103686
Value w14133(const Call& c) { Globals& G = *now_; (void)c;     Value X_85757 = c[0]; Value z_85758 = c[1]; Value base11_85759 = c[2]; Value k_85760 = c[3]; Value sd_85761 = c[4]; 
double n3_85762 = ({ double t203275 = (num(({ const Value t203273[] = {sd_85761, k_85760, Value((num(X_85757) / ((num(z_85758) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t203273, uint32_t(3)); })) * 0.65); (t203275 + (num(({ const Value t203274[] = {sd_85761, add(k_85760, Value(40.0)), Value((num(X_85757) / ((num(z_85758) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t203274, uint32_t(3)); })) * 0.35)); }); double off3_85763 = Jmax(0.0, (num(z_85758) - 46.0)); double r4_85764 = (1.06 - Jhypot(num(({ const Value t203276[] = {sd_85761, add(k_85760, Value(100.0)), Value((num(X_85757) / ((num(z_85758) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t203276, uint32_t(3)); })), 0.18));
return Value(({ double t203277 = ((num(base11_85759) - 0.6) + ((Jmin(off3_85763, 1500.0) * 0.045) * (0.3 + n3_85762))); (t203277 + (less(z_85758, Value(2500.0), 0) ? 0.0 : ((((less(z_85758, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85764) * r4_85764) + (60.0 * n3_85762)))); }));
}
// palmmill 104792
Value w14185(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86175 = c[0]; Value i_86176 = c[1]; Value T6_86177 = c[2]; 
Value P15_86178 = ({ const Value t204593[] = {K2_86175, T6_86177, Value((less(({ const Value t204594 = T6_86177; ({ const Value t204595[] = {Value(1.0)}; invoke(t204594, NM(61), SITE(129192), t204595, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_3276, undefined, t204593, uint32_t(3)); }); const Value t204596 = K2_86175; needObject(t204596); Value c2_86179 = get(t204596, NM(186), SITE(129193)); Value L5_86180 = get(t204596, NM(207), SITE(129194)); Value time_86181 = get(t204596, NM(507), SITE(129195)); const Value t204597 = T6_86177; needObject(t204597); Value r4_86182 = get(t204597, NM(61), SITE(129196)); Value tin_86183 = ({ const Value t204598 = T6_86177; ({ const Value t204599[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t204598, NM(484), SITE(129197), t204599, uint32_t(1)); }); }); Value blue2_86184 = ({ const Value t204600 = T6_86177; ({ const Value t204601[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t204600, NM(484), SITE(129198), t204601, uint32_t(1)); }); });
(void)({ const Value t204602 = P15_86178; ({ const Value t204603[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_86183}; invoke(t204602, NM(488), SITE(129199), t204603, uint32_t(5)); }); });
(void)({ const Value t204604 = P15_86178; ({ const Value t204605[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_86184}; invoke(t204604, NM(487), SITE(129200), t204605, uint32_t(2)); }); });
(void)({ const Value t204606 = P15_86178; ({ const Value t204607[] = {({ const Value t204608 = global(NM(122), SITE(129201)); ({ const Value t204609[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14186, "", 2, {}, 2))}; invoke(t204608, NM(123), SITE(129202), t204609, uint32_t(2)); }); }), ({ const Value t204610[] = {K2_86175, Value(0.13)}; call(G.shade7_3277, undefined, t204610, uint32_t(2)); }), Value(0.6)}; invoke(t204606, NM(210), SITE(129203), t204607, uint32_t(3)); }); });
(void)({ const Value t204611 = P15_86178; ({ const Value t204612[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t204613[] = {K2_86175, Value(0.55)}; call(G.shade7_3277, undefined, t204613, uint32_t(2)); })}; invoke(t204611, NM(488), SITE(129204), t204612, uint32_t(5)); }); });
(void)({ const Value t204614 = P15_86178; ({ const Value t204615[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_86183}; invoke(t204614, NM(488), SITE(129205), t204615, uint32_t(5)); }); });
(void)({ const Value t204616 = P15_86178; ({ const Value t204617[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_86184}; invoke(t204616, NM(487), SITE(129206), t204617, uint32_t(2)); }); });
{ double e_86187 = 0.0;
for (; (e_86187 < 3.0); (e_86187 = (e_86187 + 1.0))) {
{
double a2_86188 = (17.0 + (e_86187 * 7.0));
(void)({ const Value t204619 = P15_86178; ({ const Value t204620[] = {Value(a2_86188), Value(0.0), Value(5.8), Value(8.4), ({ const Value t204621 = T6_86177; ({ const Value t204622[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204621, NM(484), SITE(129207), t204622, uint32_t(1)); }); })}; invoke(t204619, NM(488), SITE(129208), t204620, uint32_t(5)); }); });
(void)({ const Value t204623 = P15_86178; ({ const Value t204624[] = {listed({listed({Value(a2_86188), Value(8.4)}), listed({Value((a2_86188 + 0.4)), Value(9.7), Value((a2_86188 + 2.9)), Value(9.8)}), listed({Value((a2_86188 + 5.4)), Value(9.7), Value((a2_86188 + 5.8)), Value(8.4)})}), ({ const Value t204625 = T6_86177; ({ const Value t204626[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t204625, NM(484), SITE(129209), t204626, uint32_t(1)); }); })}; invoke(t204623, NM(722), SITE(129210), t204624, uint32_t(2)); }); });
(void)({ const Value t204627 = P15_86178; ({ const Value t204628[] = {listed({listed({listed({Value((a2_86188 + 1.0)), Value(0.0)}), listed({Value((a2_86188 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_86188 + 1.6)), Value(0.0)}), listed({Value((a2_86188 + 1.6)), Value(8.4)})})}), ({ const Value t204629[] = {K2_86175, Value(0.25)}; call(G.shade7_3277, undefined, t204629, uint32_t(2)); }), Value(0.7)}; invoke(t204627, NM(210), SITE(129211), t204628, uint32_t(3)); }); });
}
} }
for (Walk t204630(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t204630.next();) { const Value t204631 = listOf(t204630.now()); Value a2_86189 = element(t204631, 0.0); Value h4_86190 = element(t204631, 1.0);
{
(void)({ const Value t204632 = P15_86178; ({ const Value t204633[] = {a2_86189, Value(8.0), Value(1.4), Value((num(h4_86190) - 8.0)), ({ const Value t204634 = T6_86177; ({ const Value t204635[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t204634, NM(484), SITE(129212), t204635, uint32_t(1)); }); })}; invoke(t204632, NM(488), SITE(129213), t204633, uint32_t(5)); }); });
{ double e_86191 = 0.0;
for (; (e_86191 < 8.0); (e_86191 = (e_86191 + 1.0))) {
{
Value u_86192 = f379(time_86181, 0.07, e_86191, Value(8.0), a2_86189);
(void)({ Value t204646 = ({ const Value t204637 = P15_86178; ({ const Value t204638[] = {({ Value t204639 = add(a2_86189, Value(0.7)); add(t204639, Value(((16.0 * num(u_86192)) * num(u_86192)))); })}; invoke(t204637, NM(481), SITE(129214), t204638, uint32_t(1)); }); }); Value t204647 = ({ const Value t204640 = P15_86178; ({ const Value t204641[] = {({ Value t204642 = add(h4_86190, Value(0.6)); add(t204642, Value((13.0 * num(u_86192)))); })}; invoke(t204640, NM(485), SITE(129215), t204641, uint32_t(1)); }); }); double t204648 = ({ double t204643 = (1.0 + (4.4 * num(u_86192))); (t204643 * num(get(T6_86177, NM(302), SITE(129216)))); }); Value t204649 = ({ const Value t204644 = K2_86175; ({ const Value t204645[] = {get(L5_86180, NM(506), SITE(129217)), (less(a2_86189, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE15_3272), Value(0.4)}; invoke(t204644, NM(480), SITE(129218), t204645, uint32_t(3)); }); }); double t204650 = (0.5 * (1.0 - num(u_86192))); f417(c2_86179, t204646, t204647, t204648, t204649, Value(t204650), Value(e_86191)); });
}
} }
}
}
(void)({ const Value t204651 = P15_86178; ({ const Value t204652[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t204653 = T6_86177; ({ const Value t204654[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t204653, NM(484), SITE(129219), t204654, uint32_t(1)); }); }), Value(false)}; invoke(t204651, NM(487), SITE(129220), t204652, uint32_t(3)); }); });
{ double e_86193 = 0.0;
for (; (e_86193 < 26.0); (e_86193 = (e_86193 + 1.0))) {
(void)({ const Value t204656 = P15_86178; ({ const Value t204657[] = {Value(((-42.0) + (e_86193 * 0.55))), Value(({ double t204660 = (0.4 + ({ double t204658 = (Jmod(e_86193, 3.0) * 1.05); (t204658 * std::sin((((e_86193 + 0.5) / 26.0) * M_PI))); })); (t204660 + (0.3 * num(({ const Value t204659[] = {Value((20.0 + e_86193))}; call(r4_86182, undefined, t204659, uint32_t(1)); })))); })), Value(0.55), ({ const Value t204661 = T6_86177; ({ const Value t204662[] = {({ Value t204663 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t204663, Jmod(e_86193, 3.0)); })}; invoke(t204661, NM(484), SITE(129221), t204662, uint32_t(1)); }); }), Value(less(get(T6_86177, NM(302), SITE(129222)), Value(3.0), 1))}; invoke(t204656, NM(349), SITE(129223), t204657, uint32_t(5)); }); });
} }
(void)({ const Value t204664 = K2_86175; ({ const Value t204665[] = {made(SHAPE(2080), {TX(2195), get(i_86176, NM(516), SITE(129224)), ({ Value t204666 = get(i_86176, NM(103), SITE(129225)); add(t204666, Value((num(get(P15_86178, NM(370), SITE(129226))) * (-50.0)))); }), get(P15_86178, NM(370), SITE(129227)), Value(0.0), Value(8.3), TX(13134), TX(13135), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_86176, NM(522), SITE(129228))) - 2.0)), Value(function(w14187, "", 1, {K2_86175, i_86176}, 2))}; invoke(t204664, NM(1604), SITE(129229), t204665, uint32_t(3)); }); });
if (less(get(L5_86180, NM(65), SITE(129230)), Value(0.01), 1)) {
(void)({ const Value t204667[] = {K2_86175, P15_86178, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_3256, undefined, t204667, uint32_t(6)); });
}
return undefined;
}
// flip2 105400
Value w14233(const Call& c) { (void)c;     Value T6_86597 = c[0]; Value t205799 = c[1]; if (t205799.undef()) t205799 = Value(1.0); Value n3_86598 = t205799; 
return Value((less(({ const Value t205800 = T6_86597; ({ const Value t205801[] = {n3_86598}; invoke(t205800, NM(61), SITE(129967), t205801, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 106142
Value w14281(const Call& c) { (void)c;   const Value K2_86885 = c.fn->held_()[0]; const Value i_86886 = c.fn->held_()[1];   
{ double e_86898 = 0.0;
for (; (e_86898 < 3.0); (e_86898 = (e_86898 + 1.0))) {
(void)({ Value t206554 = ({ Value t206552 = add(get(i_86886, NM(103), SITE(130358)), Value(27.0)); add(t206552, Value((e_86898 * 1.3))); }); double t206555 = (num(get(i_86886, NM(522), SITE(130359))) - 1.6); Value t206556 = ({ Value t206553 = get(i_86886, NM(516), SITE(130360)); add(t206553, Value(e_86898)); }); f3275(K2_86885, t206554, Value(t206555), t206556, (truthy(double(i32(e_86898) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// function 108282
Value w14442(const Call& c) { (void)c;   const Value K2_87647 = c.fn->held_()[0]; const Value S44_87644 = c.fn->held_()[1];  Value e_87648 = c[0]; 
double a2_87649 = ({ double t208519 = ({ double t208518 = (num(get(K2_87647, NM(507), SITE(131506))) * 0.7); (t208518 * num(get(S44_87644, NM(143), SITE(131507)))); }); (t208519 + ((num(e_87648) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87649)))), Value((1.55 - (0.32 * std::sin(a2_87649))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87649)))), Value((1.55 + (0.32 * std::sin(a2_87649))))})});
}
// function 109726
Value w14587(const Call& c) { (void)c;   const Value k_88115 = c.fn->held_()[0];  Value q2_88116 = c[0]; 
return Value((truthy(element(q2_88116, k_88115)) ? 1.0 : 0.0));
}
// function 109992
Value w14589(const Call& c) { (void)c;     Value __88120 = c[0]; Value s2_88121 = c[1]; 
return ({ const Value t209457 = global(NM(122), SITE(132010)); ({ const Value t209458[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14590, "", 2, {s2_88121}, 2))}; invoke(t209457, NM(123), SITE(132011), t209458, uint32_t(2)); }); });
}
// capelight 110172
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88207 = c[0]; Value i_88208 = c[1]; Value T6_88209 = c[2]; 
const Value t209714 = T6_88209; needObject(t209714); Value r4_88210 = get(t209714, NM(61), SITE(132162)); Value P15_88211 = ({ const Value t209715[] = {K2_88207, i_88208, T6_88209}; call(G.begin_3443, undefined, t209715, uint32_t(3)); }); const Value t209716 = K2_88207; needObject(t209716); Value c2_88212 = get(t209716, NM(186), SITE(132163)); Value L5_88213 = get(t209716, NM(207), SITE(132164)); Value time_88214 = get(t209716, NM(507), SITE(132165)); Value mat5_88215 = ({ const Value t209717[] = {K2_88207}; call(G.near6_3193, undefined, t209717, uint32_t(1)); }); double H7_88216 = 34.0; double red_88218 = double(i32(num(get(i_88208, NM(516), SITE(132166)))) & i32(1.0)); Value dark5_88219 = ({ const Value t209718[] = {(truthy(red_88218) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_88215, undefined, t209718, uint32_t(1)); }); Value l_88220 = Value(array());
(void)({ const Value t209719 = P15_88211; ({ const Value t209720[] = {listed({listed({Value((-num(f14601(0.0, H7_88216)))), Value(0.0)}), listed({Value((-num(f14601(H7_88216, H7_88216)))), Value(H7_88216)}), listed({f14601(H7_88216, H7_88216), Value(H7_88216)}), listed({f14601(0.0, H7_88216), Value(0.0)})}), ({ const Value t209721[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_88215, undefined, t209721, uint32_t(1)); })}; invoke(t209719, NM(487), SITE(132167), t209720, uint32_t(2)); }); });
{ double e_88222 = 0.0;
for (; (e_88222 < 5.0); (e_88222 = (e_88222 + 1.0))) {
{
double y_88223 = ((e_88222 * H7_88216) / 5.0); Value q2_88224 = Value(array());
{ double v_88225 = 0.0;
for (; (v_88225 <= 8.0); (v_88225 = (v_88225 + 1.0))) {
{
double u_88226 = (((v_88225 / 8.0) * 2.0) - 1.0); double y12_88227 = (y_88223 + ((((std::asin(u_88226) / M_PI) + 0.5) * H7_88216) / 5.0));
(void)({ const Value t209724 = q2_88224; ({ const Value t209725[] = {listed({Value((num(f14601(y12_88227, H7_88216)) * u_88226)), Value(y12_88227)})}; invoke(t209724, NM(2), SITE(132168), t209725, uint32_t(1)); }); });
}
} }
{ double v_88228 = 8.0;
for (; (v_88228 >= 0.0); (v_88228 = (v_88228 - 1.0))) {
{
double u_88229 = (((v_88228 / 8.0) * 2.0) - 1.0); double y12_88230 = Jmin(H7_88216, ((y_88223 + ((((std::asin(u_88229) / M_PI) + 0.5) * H7_88216) / 5.0)) + (H7_88216 / 10.0)));
(void)({ const Value t209727 = q2_88224; ({ const Value t209728[] = {listed({Value((num(f14601(y12_88230, H7_88216)) * u_88229)), Value(y12_88230)})}; invoke(t209727, NM(2), SITE(132169), t209728, uint32_t(1)); }); });
}
} }
(void)({ const Value t209729 = l_88220; ({ const Value t209730[] = {q2_88224}; invoke(t209729, NM(2), SITE(132170), t209730, uint32_t(1)); }); });
}
} }
for (Walk t209731(l_88220); t209731.next();) { Value q2_88231 = t209731.now();
(void)({ const Value t209732 = P15_88211; ({ const Value t209733[] = {q2_88231, dark5_88219, Value(false)}; invoke(t209732, NM(487), SITE(132171), t209733, uint32_t(3)); }); });
}
(void)({ const Value t209734 = P15_88211; ({ const Value t209735[] = {listed({listed({listed({Value((-num(f14601(0.0, H7_88216)))), Value(0.0)}), listed({Value((-num(f14601(H7_88216, H7_88216)))), Value(H7_88216)})}), listed({listed({f14601(0.0, H7_88216), Value(0.0)}), listed({f14601(H7_88216, H7_88216), Value(H7_88216)})})})}; invoke(t209734, NM(210), SITE(132172), t209735, uint32_t(1)); }); });
(void)({ const Value t209736 = P15_88211; ({ const Value t209737[] = {Value((-3.0)), Value(H7_88216), Value(6.0), Value(0.5), dark5_88219}; invoke(t209736, NM(488), SITE(132173), t209737, uint32_t(5)); }); });
(void)({ const Value t209738 = P15_88211; ({ const Value t209739[] = {({ Arr* t209740 = array(2); t209740->push(listed({listed({Value((-3.0)), Value((H7_88216 + 1.4))}), listed({Value(3.0), Value((H7_88216 + 1.4))})})); spread(t209740, ({ const Value t209741 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t209742[] = {Value(function(w14602, "", 1, {Value(H7_88216)}, 2))}; invoke(t209741, NM(16), SITE(132174), t209742, uint32_t(1)); }); })); Value{t209740}; })}; invoke(t209738, NM(210), SITE(132175), t209739, uint32_t(1)); }); });
(void)({ const Value t209743 = P15_88211; ({ const Value t209744[] = {Value((-1.5)), Value((H7_88216 + 0.5)), Value(3.0), Value(2.8), ({ const Value t209745 = K2_88207; ({ const Value t209746[] = {({ const Value t209747 = K2_88207; ({ const Value t209748[] = {({ const Value t209749 = L5_88213; ({ const Value t209750[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t209749, NM(193), SITE(132176), t209750, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L5_88213, NM(65), SITE(132177)))))}; invoke(t209747, NM(480), SITE(132178), t209748, uint32_t(3)); }); })}; invoke(t209745, NM(479), SITE(132179), t209746, uint32_t(1)); }); })}; invoke(t209743, NM(488), SITE(132180), t209744, uint32_t(5)); }); });
(void)({ const Value t209751 = P15_88211; ({ const Value t209752[] = {listed({listed({Value((-2.0)), Value((H7_88216 + 3.2))}), listed({Value(0.0), Value((H7_88216 + 5.2))}), listed({Value(2.0), Value((H7_88216 + 3.2))})}), dark5_88219}; invoke(t209751, NM(487), SITE(132181), t209752, uint32_t(2)); }); });
(void)({ const Value t209753 = P15_88211; ({ const Value t209754[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t209755[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_88215, undefined, t209755, uint32_t(1)); })}; invoke(t209753, NM(488), SITE(132182), t209754, uint32_t(5)); }); });
(void)({ const Value t209756 = P15_88211; ({ const Value t209757[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t209758[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_88215, undefined, t209758, uint32_t(1)); })}; invoke(t209756, NM(487), SITE(132183), t209757, uint32_t(2)); }); });
(void)({ const Value t209759 = P15_88211; ({ const Value t209760[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209761[] = {K2_88207, ({ const Value t209762[] = {Value(1.0)}; call(r4_88210, undefined, t209762, uint32_t(1)); })}; call(G.pane7_3195, undefined, t209761, uint32_t(2)); })}; invoke(t209759, NM(488), SITE(132184), t209760, uint32_t(5)); }); });
(void)({ const Value t209763 = P15_88211; ({ const Value t209764[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t209765[] = {K2_88207, ({ const Value t209766[] = {Value(2.0)}; call(r4_88210, undefined, t209766, uint32_t(1)); })}; call(G.pane7_3195, undefined, t209765, uint32_t(2)); })}; invoke(t209763, NM(488), SITE(132185), t209764, uint32_t(5)); }); });
(void)({ const Value t209767 = P15_88211; ({ const Value t209768[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t209769[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_88215, undefined, t209769, uint32_t(1)); })}; invoke(t209767, NM(488), SITE(132186), t209768, uint32_t(5)); }); });
for (Walk t209770(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t209770.next();) { const Value t209771 = listOf(t209770.now()); Value x_88233 = element(t209771, 0.0); Value h4_88234 = element(t209771, 1.0);
(void)({ double t209773 = double(i32(num(add(get(i_88208, NM(516), SITE(132187)), x_88233))) | i32(0.0)); f3305(K2_88207, P15_88211, x_88233, h4_88234, Value(t209773), ({ const Value t209772[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_88215, undefined, t209772, uint32_t(1)); }), undefined); });
}
if (less(get(L5_88213, NM(65), SITE(132188)), Value(0.05), 1)) {
{
Value t_88235 = ({ double t209774 = (num(time_88214) * 0.52); add(Value(t209774), get(i_88208, NM(516), SITE(132189))); }); Value a2_88236 = get(L5_88213, NM(65), SITE(132190));
for (Walk t209775(listed({Value(0.0), Value(M_PI)})); t209775.next();) { Value d_88237 = t209775.now();
{
double u_88238 = std::cos(num(add(t_88235, d_88237))); double v_88239 = std::sin(num(add(t_88235, d_88237))); Value x_88240 = ({ const Value t209776 = P15_88211; ({ const Value t209777[] = {Value(0.0)}; invoke(t209776, NM(481), SITE(132191), t209777, uint32_t(1)); }); }); Value y_88241 = ({ const Value t209778 = P15_88211; ({ const Value t209779[] = {Value((H7_88216 + 1.9))}; invoke(t209778, NM(485), SITE(132192), t209779, uint32_t(1)); }); }); double L22_88242 = (260.0 * std::fabs(u_88238));
if (((v_88239 < (-0.05)) && (std::fabs(u_88238) < 0.4))) {
continue;
}
Value g_88243 = ({ const Value t209780 = c2_88212; ({ const Value t209781[] = {x_88240, y_88241, add(x_88240, Value((Jsign(u_88238) * L22_88242))), y_88241}; invoke(t209780, NM(301), SITE(132193), t209781, uint32_t(4)); }); });
(void)({ const Value t209782 = g_88243; ({ const Value t209783[] = {Value(0.0), ({ const Value t209784 = K2_88207; ({ const Value t209785[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_88236)))}; invoke(t209784, NM(479), SITE(132194), t209785, uint32_t(2)); }); })}; invoke(t209782, NM(45), SITE(132195), t209783, uint32_t(2)); }); });
(void)({ const Value t209786 = g_88243; ({ const Value t209787[] = {Value(1.0), ({ const Value t209788 = K2_88207; ({ const Value t209789[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t209788, NM(479), SITE(132196), t209789, uint32_t(2)); }); })}; invoke(t209786, NM(45), SITE(132197), t209787, uint32_t(2)); }); });
(void)({ const Value t209790 = g_88243; set(c2_88212, NM(27), t209790, SITE(132198)); t209790; });
(void)({ const Value t209791 = c2_88212; invoke(t209791, NM(119), SITE(132199), nullptr, uint32_t(0)); });
(void)({ const Value t209792 = c2_88212; ({ const Value t209793[] = {x_88240, y_88241}; invoke(t209792, NM(326), SITE(132200), t209793, uint32_t(2)); }); });
(void)({ const Value t209794 = c2_88212; ({ const Value t209795[] = {add(x_88240, Value((Jsign(u_88238) * L22_88242))), Value(((num(y_88241) - 5.0) - (12.0 * std::fabs(u_88238))))}; invoke(t209794, NM(276), SITE(132201), t209795, uint32_t(2)); }); });
(void)({ const Value t209796 = c2_88212; ({ const Value t209797[] = {add(x_88240, Value((Jsign(u_88238) * L22_88242))), add(add(y_88241, Value(5.0)), Value((12.0 * std::fabs(u_88238))))}; invoke(t209796, NM(276), SITE(132202), t209797, uint32_t(2)); }); });
(void)({ const Value t209798 = c2_88212; invoke(t209798, NM(277), SITE(132203), nullptr, uint32_t(0)); });
(void)({ const Value t209799 = c2_88212; invoke(t209799, NM(204), SITE(132204), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209800[] = {K2_88207, ({ const Value t209801 = P15_88211; ({ const Value t209802[] = {Value(0.0)}; invoke(t209801, NM(481), SITE(132205), t209802, uint32_t(1)); }); }), ({ const Value t209803 = P15_88211; ({ const Value t209804[] = {Value((H7_88216 + 1.9))}; invoke(t209803, NM(485), SITE(132206), t209804, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_88235))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_88235, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_88236)))}; call(G.glow3_3197, undefined, t209800, uint32_t(6)); });
}
}
return undefined;
}
// villa 110387
Value w14617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88393 = c[0]; Value i_88394 = c[1]; Value T6_88395 = c[2]; 
Value P15_88396 = ({ const Value t210211[] = {K2_88393, i_88394, T6_88395}; call(G.begin_3443, undefined, t210211, uint32_t(3)); }); Value mat5_88397 = ({ const Value t210212[] = {K2_88393}; call(G.near6_3193, undefined, t210212, uint32_t(1)); }); Value q2_88398 = ({ const Value t210213[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_88397, undefined, t210213, uint32_t(1)); }); Value tile2_88399 = ({ const Value t210214[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_88397, undefined, t210214, uint32_t(1)); }); Value dark5_88400 = ({ const Value t210215 = K2_88393; ({ const Value t210216[] = {({ const Value t210217 = K2_88393; ({ const Value t210218[] = {({ const Value t210219 = get(K2_88393, NM(207), SITE(132463)); ({ const Value t210220[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t210219, NM(193), SITE(132464), t210220, uint32_t(1)); }); }), G.WARM18_3433, Value((0.8 * num(({ const Value t210221 = get(K2_88393, NM(207), SITE(132465)); ({ const Value t210222[] = {Value(0.4), Value(0.5)}; invoke(t210221, NM(154), SITE(132466), t210222, uint32_t(2)); }); }))))}; invoke(t210217, NM(480), SITE(132467), t210218, uint32_t(3)); }); })}; invoke(t210215, NM(479), SITE(132468), t210216, uint32_t(1)); }); });
(void)({ const Value t210223 = P15_88396; ({ const Value t210224[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_88398}; invoke(t210223, NM(488), SITE(132469), t210224, uint32_t(5)); }); });
(void)({ const Value t210225 = P15_88396; ({ const Value t210226[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile2_88399}; invoke(t210225, NM(487), SITE(132470), t210226, uint32_t(2)); }); });
(void)({ const Value t210227 = P15_88396; ({ const Value t210228[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_88398}; invoke(t210227, NM(488), SITE(132471), t210228, uint32_t(5)); }); });
(void)({ const Value t210229 = P15_88396; ({ const Value t210230[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile2_88399}; invoke(t210229, NM(487), SITE(132472), t210230, uint32_t(2)); }); });
{ double e_88401 = 0.0;
for (; (e_88401 < 5.0); (e_88401 = (e_88401 + 1.0))) {
{
double x_88402 = ((-11.6) + (e_88401 * 3.4));
(void)({ const Value t210232 = P15_88396; ({ const Value t210233[] = {listed({listed({Value(x_88402), Value(0.0)}), listed({Value(x_88402), Value(2.6)}), listed({Value(x_88402), Value(4.0), Value((x_88402 + 1.2)), Value(4.0)}), listed({Value((x_88402 + 2.4)), Value(4.0), Value((x_88402 + 2.4)), Value(2.6)}), listed({Value((x_88402 + 2.4)), Value(0.0)})}), dark5_88400}; invoke(t210232, NM(722), SITE(132473), t210233, uint32_t(2)); }); });
(void)({ const Value t210234 = P15_88396; ({ const Value t210235[] = {Value((x_88402 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t210236[] = {K2_88393, ({ const Value t210237[] = {get(i_88394, NM(516), SITE(132474)), Value(e_88401)}; call(G.hash_268, undefined, t210237, uint32_t(2)); })}; call(G.pane7_3195, undefined, t210236, uint32_t(2)); })}; invoke(t210234, NM(488), SITE(132475), t210235, uint32_t(5)); }); });
}
} }
(void)({ const Value t210238 = P15_88396; ({ const Value t210239[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t210240[] = {K2_88393, Value(0.3)}; call(G.pane7_3195, undefined, t210240, uint32_t(2)); })}; invoke(t210238, NM(722), SITE(132476), t210239, uint32_t(2)); }); });
(void)({ const Value t210241 = P15_88396; ({ const Value t210242[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t210243[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_88397, undefined, t210243, uint32_t(1)); })}; invoke(t210241, NM(488), SITE(132477), t210242, uint32_t(5)); }); });
for (Walk t210244(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t210244.next();) { const Value t210245 = listOf(t210244.now()); Value x_88403 = element(t210245, 0.0); Value h4_88404 = element(t210245, 1.0);
(void)({ double t210247 = double(i32(num(add(get(i_88394, NM(516), SITE(132478)), x_88403))) | i32(0.0)); f3305(K2_88393, P15_88396, x_88403, h4_88404, Value(t210247), ({ const Value t210246[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_88397, undefined, t210246, uint32_t(1)); }), TX(2241)); });
}
(void)({ const Value t210248[] = {K2_88393, P15_88396, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210248, uint32_t(4)); });
return undefined;
}
// gullflock 111063
Value w14671(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88833 = c[0]; Value q2_88834 = c[1]; Value T6_88835 = c[2]; 
double n3_88836 = (9.0 + double(i32((num(({ const Value t211815 = T6_88835; ({ const Value t211816[] = {Value(1.0)}; invoke(t211815, NM(61), SITE(133396), t211816, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_88837 = ((((std::fabs(({ Value t211817 = get(K2_88833, NM(103), SITE(133397)); (num(t211817) - num(get(q2_88834, NM(103), SITE(133398)))); })) < 26.0) && less(get(K2_88833, NM(296), SITE(133399)), Value(14.0), 1)) && less(get(q2_88834, NM(522), SITE(133400)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_88837; undefined; });
{ double j_88838 = 0.0;
for (; (j_88838 < n3_88836); (j_88838 = (j_88838 + 1.0))) {
{
Value X_88839 = ({ Value t211824 = ({ Value t211821 = get(q2_88834, NM(103), SITE(133401)); add(t211821, Value(((num(({ const Value t211819 = T6_88835; ({ const Value t211820[] = {Value((3.0 + j_88838))}; invoke(t211819, NM(61), SITE(133402), t211820, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t211824, Value(((std::sin(({ double t211823 = (num(get(K2_88833, NM(507), SITE(133404))) * 0.5); (t211823 + (j_88838 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t211822 = (num(get(K2_88833, NM(507), SITE(133403))) * 3.0); (t211822 + j_88838); }))) : 0.0))); }); double z_88840 = ({ Value t211827 = get(q2_88834, NM(522), SITE(133405)); (num(t211827) - (4.0 * num(({ const Value t211825 = T6_88835; ({ const Value t211826[] = {Value((30.0 + j_88838))}; invoke(t211825, NM(61), SITE(133406), t211826, uint32_t(1)); }); })))); }); const Value t211829 = listOf(({ const Value t211828[] = {K2_88833, X_88839, Value(z_88840)}; call(G.foot4_3247, undefined, t211828, uint32_t(3)); })); Value x_88841 = element(t211829, 0.0); Value y_88842 = element(t211829, 1.0); Value m3_88843 = element(t211829, 2.0); Value P15_88844 = ({ const Value t211830[] = {K2_88833, x_88841, y_88842, m3_88843, get(T6_88835, NM(190), SITE(133407)), Value((less(({ const Value t211831 = T6_88835; ({ const Value t211832[] = {Value((50.0 + j_88838))}; invoke(t211831, NM(61), SITE(133408), t211832, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t211830, uint32_t(6)); });
(void)({ const Value t211833 = P15_88844; ({ const Value t211834[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t211835 = T6_88835; ({ const Value t211836[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211835, NM(204), SITE(133409), t211836, uint32_t(1)); }); }), Value(less(m3_88843, Value(7.0), 1))}; invoke(t211833, NM(722), SITE(133410), t211834, uint32_t(3)); }); });
(void)({ const Value t211837 = P15_88844; ({ const Value t211838[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t211839 = T6_88835; ({ const Value t211840[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t211839, NM(204), SITE(133411), t211840, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_88843))))}; invoke(t211837, NM(210), SITE(133412), t211838, uint32_t(3)); }); });
}
} }
return undefined;
}
// gatorpond 111527
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89228 = c[0]; Value q2_89229 = c[1]; Value T6_89230 = c[2]; 
const Value t212939 = K2_89228; needObject(t212939); Value c2_89231 = get(t212939, NM(186), SITE(134187)); Value css12_89232 = get(t212939, NM(479), SITE(134188)); Value L5_89233 = get(t212939, NM(207), SITE(134189));
(void)({ const Value t212940 = c2_89231; invoke(t212940, NM(119), SITE(134190), nullptr, uint32_t(0)); });
(void)({ const Value t212941 = c2_89231; ({ const Value t212942[] = {get(T6_89230, NM(7), SITE(134191)), get(T6_89230, NM(8), SITE(134192)), Value((11.0 * num(get(T6_89230, NM(302), SITE(134193))))), Value((1.3 * num(get(T6_89230, NM(302), SITE(134194))))), Value(0.0), Value(0.0), Value(G.TAU44_3431)}; invoke(t212941, NM(324), SITE(134195), t212942, uint32_t(7)); }); });
(void)({ const Value t212946 = ({ const Value t212943[] = {({ const Value t212944 = K2_89228; ({ const Value t212945[] = {get(L5_89233, NM(506), SITE(134196)), get(L5_89233, NM(13), SITE(134197)), Value(0.3)}; invoke(t212944, NM(480), SITE(134198), t212945, uint32_t(3)); }); })}; call(css12_89232, undefined, t212943, uint32_t(1)); }); set(c2_89231, NM(27), t212946, SITE(134199)); t212946; });
(void)({ const Value t212947 = c2_89231; invoke(t212947, NM(204), SITE(134200), nullptr, uint32_t(0)); });
(void)({ const Value t212949 = ({ const Value t212948[] = {get(K2_89228, NM(49), SITE(134201)), Value(0.4)}; call(css12_89232, undefined, t212948, uint32_t(2)); }); set(c2_89231, NM(289), t212949, SITE(134202)); t212949; });
(void)({ const Value t212950 = c2_89231; invoke(t212950, NM(291), SITE(134203), nullptr, uint32_t(0)); });
(void)({ const Value t212951 = K2_89228; ({ const Value t212952[] = {TX(1453), Value((num(get(q2_89229, NM(103), SITE(134204))) - 5.0)), Value((num(get(q2_89229, NM(522), SITE(134205))) - 1.6)), made(SHAPE(2126), {Value(1.0), TX(13424), Value(0.9)})}; invoke(t212951, NM(1161), SITE(134206), t212952, uint32_t(4)); }); });
Value P15_89234 = ({ const Value t212953[] = {K2_89228, T6_89230}; call(G.small6_3444, undefined, t212953, uint32_t(2)); });
(void)({ const Value t212954 = P15_89234; ({ const Value t212955[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t212956 = T6_89230; ({ const Value t212957[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t212956, NM(204), SITE(134207), t212957, uint32_t(1)); }); }), Value(1.4)}; invoke(t212954, NM(210), SITE(134208), t212955, uint32_t(3)); }); });
(void)({ const Value t212958 = P15_89234; ({ const Value t212959[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t212960 = T6_89230; ({ const Value t212961[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t212960, NM(204), SITE(134209), t212961, uint32_t(1)); }); })}; invoke(t212958, NM(488), SITE(134210), t212959, uint32_t(5)); }); });
(void)({ const Value t212962 = P15_89234; ({ const Value t212963[] = {TX(13448), Value(9.0), Value(1.24), Value(0.23), ({ const Value t212964[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89232, undefined, t212964, uint32_t(1)); })}; invoke(t212962, NM(39), SITE(134211), t212963, uint32_t(5)); }); });
(void)({ const Value t212965 = P15_89234; ({ const Value t212966[] = {TX(13449), Value(9.0), Value(0.92), Value(0.25), ({ const Value t212967[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_89232, undefined, t212967, uint32_t(1)); })}; invoke(t212965, NM(39), SITE(134212), t212966, uint32_t(5)); }); });
return undefined;
}
// pool3 112008
Value w14765(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89395 = c[0]; Value i_89396 = c[1]; 
return (less(({ const Value t213310[] = {sd_89395, Value(1446.0), i_89396}; call(G.hash_268, undefined, t213310, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t213308 = ({ Value t213307 = add(i_89396, Value(0.4)); add(t213307, Value((0.2 * num(({ const Value t213306[] = {sd_89395, Value(1447.0), i_89396}; call(G.hash_268, undefined, t213306, uint32_t(3)); }))))); }); (num(t213308) * G.POOL2_3529); })), Value((30.0 + (22.0 * num(({ const Value t213309[] = {sd_89395, Value(1448.0), i_89396}; call(G.hash_268, undefined, t213309, uint32_t(3)); })))))}));
}
// s2 112618
Value f14780(double x_89492, double y_89493, double lean6_89488) { 
return listed({Value((x_89492 + (y_89493 * lean6_89488))), Value(y_89493)});
}
// function 113280
Value w14847(const Call& c) { (void)c;     Value x_89958 = c[0]; 
return listed({listed({x_89958, Value(3.0)}), listed({x_89958, Value((less(x_89958, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// tower 116617
Value w15168(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91456 = c[0]; 
for (Walk t218626(listed({Value((-0.7)), Value(0.7)})); t218626.next();) { Value x_91457 = t218626.now();
(void)({ const Value t218627 = B14_91456; ({ const Value t218628[] = {listed({listed({x_91457, Value(0.0)}), listed({Value((num(x_91457) * 0.8)), Value(7.4)})}), G.WHITE19_3666, Value(0.14)}; invoke(t218627, NM(49), SITE(137251), t218628, uint32_t(3)); }); });
}
{ double y_91458 = 0.4;
for (; (y_91458 < 7.2); (void)(y_91458 = (y_91458 + 0.4))) {
(void)({ const Value t218630 = B14_91456; ({ const Value t218631[] = {listed({listed({Value((-0.7)), Value(y_91458)}), listed({Value(0.7), Value(y_91458)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t218630, NM(49), SITE(137252), t218631, uint32_t(3)); }); });
} }
(void)({ const Value t218632 = B14_91456; ({ const Value t218633[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t218632, NM(488), SITE(137253), t218633, uint32_t(5)); }); });
(void)({ const Value t218634 = B14_91456; ({ const Value t218635[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3666, Value(0.06)}; invoke(t218634, NM(49), SITE(137254), t218635, uint32_t(3)); }); });
(void)({ const Value t218636 = B14_91456; ({ const Value t218637[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3666, Value(0.06)}; invoke(t218636, NM(49), SITE(137255), t218637, uint32_t(3)); }); });
return undefined;
}
// tea 116679
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91501 = c[0]; 
(void)({ const Value t218722 = get(E2_91501, NM(887), SITE(137317)); ({ const Value t218723[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t218724 = E2_91501; ({ const Value t218725[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t218724, NM(178), SITE(137318), t218725, uint32_t(1)); }); }), Value(true)}; invoke(t218722, NM(488), SITE(137319), t218723, uint32_t(6)); }); });
for (Walk t218726(listed({Value((-0.8)), Value(0.75)})); t218726.next();) { Value x_91502 = t218726.now();
(void)({ const Value t218727 = get(E2_91501, NM(887), SITE(137320)); ({ const Value t218728[] = {listed({listed({listed({x_91502, Value(0.0)}), listed({x_91502, Value(0.7)})})}), ({ const Value t218729 = E2_91501; ({ const Value t218730[] = {G.POST2_3686}; invoke(t218729, NM(178), SITE(137321), t218730, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91501, NM(302), SITE(137322))))))}; invoke(t218727, NM(210), SITE(137323), t218728, uint32_t(3)); }); });
}
if (less(get(E2_91501, NM(1141), SITE(137324)), Value(0.25), 1)) {
for (Walk t218731(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1466)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1467)})})); t218731.next();) { const Value t218732 = listOf(t218731.now()); Value k_91503 = element(t218732, 0.0); Value x_91504 = element(t218732, 1.0); Value d_91505 = element(t218732, 2.0); Value p_91506 = element(t218732, 3.0);
{
(void)({ const Value t218733 = get(E2_91501, NM(887), SITE(137325)); ({ const Value t218734[] = {Value((num(x_91504) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218735 = E2_91501; ({ const Value t218736[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218735, NM(178), SITE(137326), t218736, uint32_t(1)); }); }), Value(true)}; invoke(t218733, NM(488), SITE(137327), t218734, uint32_t(6)); }); });
(void)({ const Value t218737 = E2_91501; ({ const Value t218738[] = {k_91503, x_91504, ({ Obj* t218739 = object(4); t218739->put(NM(361), p_91506); t218739->put(NM(370), d_91505); t218739->put(NM(788), Value(0.0)); copyInto(t218739, (equal(k_91503, Value(1.0)) ? made(SHAPE(2151), {TX(12919)}) : Value(0.0))); Value{t218739}; })}; invoke(t218737, NM(425), SITE(137328), t218738, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lampDay 117072
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value h4_91648 = c[0]; 
return Value(({ Value t219113 = ({ const Value t219111[] = {h4_91648, Value(5.4), Value(7.4)}; call(G.ease_267, undefined, t219111, uint32_t(3)); }); (num(t219113) * (1.0 - num(({ const Value t219112[] = {h4_91648, Value(19.6), Value(21.6)}; call(G.ease_267, undefined, t219112, uint32_t(3)); })))); }));
}
// PY 117815
Value w15261(const Call& c) { (void)c;   const double S44_91773 = num(c.fn->held_()[0]);  Value y_91777 = c[0]; 
return Value(((-num(y_91777)) * S44_91773));
}
// function 119339
Value w15314(const Call& c) { (void)c;     Value p_91928 = c[0]; 
return ({ const Value t219641 = p_91928; ({ const Value t219642[] = {Value(0.0), Value(4.0)}; invoke(t219641, NM(74), SITE(137946), t219642, uint32_t(2)); }); });
}
// f3 121158
Value f15428(Value q2_92547, Value T6_92545) { 
return ({ const Value t221337 = T6_92545; ({ const Value t221338[] = {q2_92547}; invoke(t221337, NM(484), SITE(138928), t221338, uint32_t(1)); }); });
}
Value w15428(const Call& c) { (void)c; const Value T6_92545 = c.fn->held_()[0]; return Value(f15428(c[0], T6_92545)); }
// bigflag 121559
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92814 = c[0]; Value q2_92815 = c[1]; Value T6_92816 = c[2]; 
Value P15_92817 = ({ const Value t222068[] = {K2_92814, T6_92816}; call(G.small8_3861, undefined, t222068, uint32_t(2)); }); Value c2_92818 = ({ Value t222069 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t222069, Jmod(num(get(q2_92815, NM(532), SITE(139360))), 3.0)); });
(void)({ const Value t222070 = P15_92817; ({ const Value t222071[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t222070, NM(210), SITE(139361), t222071, uint32_t(3)); }); });
(void)({ const Value t222072 = P15_92817; ({ const Value t222073[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t222075 = ({ const Value t222074 = get(T6_92816, NM(204), SITE(139362)); truthy(t222074) ? t222074 : Value(function(w15464, "", 1, {K2_92814}, 2)); }); ({ const Value t222076[] = {c2_92818}; call(t222075, undefined, t222076, uint32_t(1)); }); })}; invoke(t222072, NM(722), SITE(139363), t222073, uint32_t(2)); }); });
(void)({ const Value t222077 = P15_92817; ({ const Value t222078[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t222079 = K2_92814; ({ const Value t222080[] = {G.WHITE24_3850, Value(0.9)}; invoke(t222079, NM(479), SITE(139364), t222080, uint32_t(2)); }); }), Value(false)}; invoke(t222077, NM(349), SITE(139365), t222078, uint32_t(5)); }); });
return undefined;
}
// ginkgo 122110
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value d_93015 = c[0]; 
return ({ const Value t222481[] = {d_93015, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3918, undefined, t222481, uint32_t(5)); });
}
// take 122394
Value w15562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93299 = c[0]; 
Value m3_93300 = Value(array());
{ double i_93302 = 0.0;
for (; (i_93302 < 7.0); (i_93302 = (i_93302 + 1.0))) {
{
double u_93303 = (((i_93302 / 6.0) * 2.0) - 1.0); double L5_93304 = (0.8 + (0.2 * num(({ const Value t222976[] = {s2_93299, Value(i_93302), Value(2.0)}; call(G.hash_268, undefined, t222976, uint32_t(3)); })))); double a2_93305 = ((u_93303 * 0.1) + (0.05 * (num(({ const Value t222977[] = {s2_93299, Value(i_93302)}; call(G.hash_268, undefined, t222977, uint32_t(2)); })) - 0.5))); double x12_93306 = ((u_93303 * 0.13) + ((std::sin(a2_93305) * L5_93304) * 0.7)); double y12_93307 = (L5_93304 * 0.82); double x2_93308 = (x12_93306 + ((u_93303 >= 0.0) ? 0.1 : (-0.1))); double y2_93309 = L5_93304;
(void)({ const Value t222978 = m3_93300; ({ const Value t222979[] = {({ const Value t222980[] = {Value((u_93303 * 0.13)), Value(0.0), Value(x12_93306), Value(y12_93307), Value(0.007), Value(0.005)}; call(G.stick3_3206, undefined, t222980, uint32_t(6)); }), ({ const Value t222981[] = {Value(x12_93306), Value(y12_93307), Value(x2_93308), Value((y2_93309 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3206, undefined, t222981, uint32_t(6)); })}; invoke(t222978, NM(2), SITE(139839), t222979, uint32_t(2)); }); });
{ double e_93310 = 0.0;
for (; (e_93310 < 6.0); (e_93310 = (e_93310 + 1.0))) {
{
double v_93311 = (0.42 + (0.11 * e_93310));
(void)({ const Value t222983 = m3_93300; ({ const Value t222984[] = {({ const Value t222985[] = {Value(({ double t222987 = ({ double t222986 = (num(s2_93299) * 9.0); (t222986 + (i_93302 * 7.0)); }); (t222987 + e_93310); })), ({ Value t222990 = ({ const Value t222988[] = {Value((u_93303 * 0.13)), Value(x12_93306), Value(v_93311)}; call(G.mix3_265, undefined, t222988, uint32_t(3)); }); add(t222990, Value((0.09 * (num(({ const Value t222989[] = {s2_93299, Value(i_93302), Value((e_93310 + 9.0))}; call(G.hash_268, undefined, t222989, uint32_t(3)); })) - 0.5)))); }), Value(((y12_93307 * v_93311) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3209, undefined, t222985, uint32_t(7)); })}; invoke(t222983, NM(2), SITE(139840), t222984, uint32_t(1)); }); });
}
} }
(void)({ const Value t222991 = m3_93300; ({ const Value t222992[] = {({ const Value t222993[] = {Value(({ double t222994 = (num(s2_93299) * 7.0); (t222994 + i_93302); })), Value(x2_93308), Value((y2_93309 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3209, undefined, t222993, uint32_t(7)); })}; invoke(t222991, NM(2), SITE(139841), t222992, uint32_t(1)); }); });
}
} }
Value g_93301 = ({ const Value t222995[] = {m3_93300}; call(G.many3_3205, undefined, t222995, uint32_t(1)); });
(void)({ const double t222996 = 16.0; set(g_93301, NM(56), Value(t222996), SITE(139842)); t222996; });
(void)({ const Value t222997 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_93301, NM(57), t222997, SITE(139843)); t222997; });
return g_93301;
}
// sasa 122429
Value w15567(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93329 = c[0]; 
Value m3_93330 = Value(array());
{ double i_93331 = 0.0;
for (; (i_93331 < 11.0); (i_93331 = (i_93331 + 1.0))) {
{
double u_93332 = (((i_93331 / 10.0) * 2.0) - 1.0); Value H7_93333 = ({ Value t223028 = ({ Value t223026 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t223026, Jmod(i_93331, 3.0)); }); add(t223028, Value((0.18 * num(({ const Value t223027[] = {s2_93329, Value(i_93331)}; call(G.hash_268, undefined, t223027, uint32_t(2)); }))))); }); double x_93334 = ((u_93332 * 0.62) + (0.05 * (num(({ const Value t223029[] = {s2_93329, Value(i_93331), Value(1.0)}; call(G.hash_268, undefined, t223029, uint32_t(3)); })) - 0.5)));
(void)({ const Value t223030 = m3_93330; ({ const Value t223031[] = {({ const Value t223032[] = {Value((u_93332 * 0.5)), Value(0.0), Value(x_93334), H7_93333, Value(0.009), Value(0.007)}; call(G.stick3_3206, undefined, t223032, uint32_t(6)); })}; invoke(t223030, NM(2), SITE(139851), t223031, uint32_t(1)); }); });
{ double e_93335 = 0.0;
for (; (e_93335 < 4.0); (e_93335 = (e_93335 + 1.0))) {
{
double a2_93336 = ((-0.5) + (((M_PI + 1.0) * ({ double t223035 = e_93335; (t223035 + (0.7 * (num(({ const Value t223034[] = {s2_93329, Value(i_93331), Value((5.0 + e_93335))}; call(G.hash_268, undefined, t223034, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_93337 = (0.24 + (0.16 * num(({ const Value t223036[] = {s2_93329, Value(i_93331), Value((12.0 + e_93335))}; call(G.hash_268, undefined, t223036, uint32_t(3)); })))); double C7_93338 = std::cos(a2_93336); double S44_93339 = (std::sin(a2_93336) * 0.8); double w_93340 = 0.052; double X_93341 = (x_93334 + (C7_93338 * L5_93337)); double Y_93342 = (num(add(H7_93333, Value((S44_93339 * L5_93337)))) - (0.05 * std::fabs(C7_93338)));
(void)({ const Value t223037 = m3_93330; ({ const Value t223038[] = {listed({listed({Value(x_93334), H7_93333}), listed({Value(((x_93334 + ((C7_93338 * L5_93337) * 0.45)) - (S44_93339 * w_93340))), add(add(H7_93333, Value(((S44_93339 * L5_93337) * 0.5))), Value((C7_93338 * w_93340)))}), listed({Value(X_93341), Value(Jmax(0.01, Y_93342))}), listed({Value(((x_93334 + ((C7_93338 * L5_93337) * 0.45)) + (S44_93339 * w_93340))), Value((num(add(H7_93333, Value(((S44_93339 * L5_93337) * 0.5)))) - (C7_93338 * w_93340)))})})}; invoke(t223037, NM(2), SITE(139852), t223038, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223039[] = {m3_93330}; call(G.many3_3205, undefined, t223039, uint32_t(1)); });
}
// function 123695
Value w15631(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93644 = c.fn->held_()[0]; const Value P15_93645 = c.fn->held_()[1]; const Value G23_93648 = c.fn->held_()[2]; const double n3_93651 = num(c.fn->held_()[3]); const Value X_93649 = c.fn->held_()[4];   
return ({ const Value t223535[] = {K2_93644, P15_93645, Value(0.0), Value((num(G23_93648) * 0.5)), Value(n3_93651), X_93649}; call(G.townhouse2_4011, undefined, t223535, uint32_t(6)); });
}
// pick7 124588
Value f15670(double q2_93864, Value seed2_93852) { Globals& G = *now_; 
return ({ Value t223919 = G.BAND_3913; element(t223919, ({ const Value t223918[] = {add(Value((q2_93864 * 5.0)), seed2_93852), Value(8.0)}; call(G.mod2_3980, undefined, t223918, uint32_t(2)); })); });
}
// price 127637
Value w15910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95499 = c[0]; Value i_95500 = c[1]; Value B14_95501 = c[2]; Value T6_95502 = c[3]; Value x_95503 = c[4]; 
(void)({ const Value t228647[] = {i_95500, T6_95502}; call(G.lark_4100, undefined, t228647, uint32_t(2)); });
Value P15_95504 = ({ const Value t228648[] = {K2_95499, ({ const Value t228649 = B14_95501; ({ const Value t228650[] = {x_95503}; invoke(t228649, NM(481), SITE(142839), t228650, uint32_t(1)); }); }), ({ const Value t228651 = B14_95501; ({ const Value t228652[] = {Value(0.0), x_95503}; invoke(t228651, NM(485), SITE(142840), t228652, uint32_t(2)); }); }), get(B14_95501, NM(302), SITE(142841)), get(T6_95502, NM(190), SITE(142842))}; call(G.pen6_3917, undefined, t228648, uint32_t(5)); }); Value n3_95506 = ({ const Value t228653 = get(i_95500, NM(718), SITE(142843)); truthy(t228653) ? t228653 : Value(1.7); });
(void)({ const Value t228654 = P15_95504; ({ const Value t228655[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f15911(listed({Value(170.0), Value(174.0), Value(176.0)}), K2_95499, T6_95502), Value(Jmax(1.6, (0.16 * num(get(P15_95504, NM(302), SITE(142844))))))}; invoke(t228654, NM(210), SITE(142845), t228655, uint32_t(3)); }); });
(void)({ const Value t228656[] = {K2_95499, P15_95504, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(11907), get(T6_95502, NM(1089), SITE(142846)), made(SHAPE(613), {Value(1.0)})}; call(G.plate5_3932, undefined, t228656, uint32_t(9)); });
(void)({ const Value t228657 = listed({listed({TX(13818), n3_95506, element(G.HOSE_4101, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13819), add(n3_95506, Value(0.11)), element(G.HOSE_4101, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(13820), Value((num(n3_95506) - 0.2)), element(G.HOSE_4101, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t228658[] = {Value(function(w15913, "", 2, {P15_95504, K2_95499, T6_95502}, 2))}; invoke(t228657, NM(21), SITE(142847), t228658, uint32_t(1)); }); });
return undefined;
}
// softly2 127929
Value w15948(const Call& c) { (void)c;     Value z_95646 = c[0]; Value f3_95647 = c[1]; 
if (less(z_95646, Value(100.0), 0)) {
return ({ const Value t228781[] = {Value(0.0)}; call(f3_95647, undefined, t228781, uint32_t(1)); });
}
double r4_95648 = Jmin((num(z_95646) * 0.42), 520.0);
return Value((num(({ Value t228792 = ({ Value t228790 = ({ Value t228788 = ({ Value t228786 = ({ Value t228784 = ({ const Value t228782[] = {Value((-r4_95648))}; call(f3_95647, undefined, t228782, uint32_t(1)); }); add(t228784, ({ const Value t228783[] = {Value(((-r4_95648) * 0.6))}; call(f3_95647, undefined, t228783, uint32_t(1)); })); }); add(t228786, ({ const Value t228785[] = {Value(((-r4_95648) * 0.2))}; call(f3_95647, undefined, t228785, uint32_t(1)); })); }); add(t228788, ({ const Value t228787[] = {Value((r4_95648 * 0.2))}; call(f3_95647, undefined, t228787, uint32_t(1)); })); }); add(t228790, ({ const Value t228789[] = {Value((r4_95648 * 0.6))}; call(f3_95647, undefined, t228789, uint32_t(1)); })); }); add(t228792, ({ const Value t228791[] = {Value(r4_95648)}; call(f3_95647, undefined, t228791, uint32_t(1)); })); })) / 6.0));
}
// sizeOf 129191
Value w16045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96052 = c[0]; 
Value S44_96053 = get(self, NM(3398), SITE(143469)); double most2_96054 = (truthy(({ const Value t229586 = G.SMALL6_4177; ({ const Value t229587[] = {name_96052}; invoke(t229586, NM(84), SITE(143470), t229587, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_96055 = ({ const Value t229589 = self; Value t229588 = get(t229589, NM(3399), SITE(143471)); if (!truthy(t229588)) { t229588 = construct(global(NM(653), SITE(143473)), nullptr, uint32_t(0)); set(t229589, NM(3399), t229588, SITE(143472)); } t229588; });
if (!truthy(S44_96053)) {
return Value(most2_96054);
}
Value v_96056 = ({ const Value t229590 = T6_96055; ({ const Value t229591[] = {name_96052}; invoke(t229590, NM(75), SITE(143474), t229591, uint32_t(1)); }); });
if (({ Value t229592 = v_96056; equal(t229592, ({ 0.0; undefined; })); })) {
{
Box* w_96057 = box(Value(0.1)); Box* h4_96058 = box(Value(1.0));

(void)f16046(element(S44_96053, name_96052), w_96057, h4_96058);
(void)f16046(element(S44_96053, add(name_96052, TX(498))), w_96057, h4_96058);
(void)({ const Value t229593 = T6_96055; ({ const Value t229594[] = {name_96052, (v_96056 = Value(({ double t229595 = (0.455 / num(w_96057->v)); Jmin(Jmin(most2_96054, t229595), (0.955 / num(h4_96058->v))); })))}; invoke(t229593, NM(76), SITE(143475), t229594, uint32_t(2)); }); });
(void)({ const Value t229598 = ({ const Value t229597 = self; Value t229596 = get(t229597, NM(1470), SITE(143476)); if (!truthy(t229596)) { t229596 = construct(global(NM(653), SITE(143478)), nullptr, uint32_t(0)); set(t229597, NM(1470), t229596, SITE(143477)); } t229596; }); ({ const Value t229599[] = {name_96052, listed({w_96057->v, h4_96058->v})}; invoke(t229598, NM(76), SITE(143479), t229599, uint32_t(2)); }); });
}
}
return v_96056;
}
// function 129367
Value w16061(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value Z7_96113 = c.fn->held_()[0];  Value K2_96115 = c[0]; 
(void)({ const Value t229709 = get(K2_96115, NM(104), SITE(143583)); set(self, NM(104), t229709, SITE(143584)); t229709; });
{ double i_96116 = 6.0;
for (; (i_96116 < 12.0); (i_96116 = (i_96116 + 1.0))) {
(void)({ Value t229714 = get(self, NM(3402), SITE(143586)); double t229715 = i_96116; ({ const Value t229713 = ({ const Value t229711 = K2_96115; ({ const Value t229712[] = {Value(i_96116), element(Z7_96113, i_96116)}; invoke(t229711, NM(475), SITE(143585), t229712, uint32_t(2)); }); }); put(t229714, Value(t229715), t229713); t229713; }); });
} }
return Value(1.0);
}
// stall 133113
Value w16283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97344 = c[0]; Value d_97345 = c[1]; Value w_97346 = c[2]; Value c2_97347 = c[3]; Value t231419 = c[4]; if (t231419.undef()) t231419 = Value(object()); Value o_97348 = t231419; 
(void)({ const Value t231420 = self; ({ const Value t231421[] = {X_97344, d_97345}; invoke(t231420, NM(81), SITE(144588), t231421, uint32_t(2)); }); });
double y_97349 = 2.45; Value D11_97350 = add(d_97345, Value(2.2));
(void)({ const Value t231422 = self; ({ const Value t231423[] = {X_97344, add(X_97344, w_97346), Value(0.0), Value(2.2), D11_97350, ({ const Value t231424[] = {({ const Value t231425 = get(o_97348, NM(158), SITE(144589)); truthy(t231425) ? t231425 : get(G.C2_4390, NM(584), SITE(144590)); }), Value(0.55)}; call(G.dim10_4389, undefined, t231424, uint32_t(2)); })}; invoke(t231422, NM(568), SITE(144591), t231423, uint32_t(6)); }); });
(void)({ const Value t231426 = self; ({ const Value t231427[] = {X_97344, add(d_97345, Value(0.7)), D11_97350, Value(0.0), Value(2.3), ({ const Value t231428[] = {get(G.C2_4390, NM(584), SITE(144592)), Value(0.6)}; call(G.dim10_4389, undefined, t231428, uint32_t(2)); })}; invoke(t231426, NM(271), SITE(144593), t231427, uint32_t(6)); }); });
(void)({ const Value t231429 = self; ({ const Value t231430[] = {add(X_97344, w_97346), add(d_97345, Value(0.7)), D11_97350, Value(0.0), Value(2.3), ({ const Value t231431[] = {get(G.C2_4390, NM(584), SITE(144594)), Value(0.66)}; call(G.dim10_4389, undefined, t231431, uint32_t(2)); })}; invoke(t231429, NM(271), SITE(144595), t231430, uint32_t(6)); }); });
(void)({ const Value t231432 = self; ({ const Value t231433[] = {add(X_97344, Value((num(w_97346) * (0.3 + (0.4 * num(({ const Value t231434 = self; invoke(t231434, NM(61), SITE(144596), nullptr, uint32_t(0)); }))))))), add(d_97345, Value(1.35)), Value(0.4)}; invoke(t231432, NM(1785), SITE(144597), t231433, uint32_t(3)); }); });
(void)({ const Value t231435 = self; ({ const Value t231436[] = {X_97344, add(X_97344, w_97346), d_97345, add(d_97345, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t231437 = get(o_97348, NM(149), SITE(144598)); truthy(t231437) ? t231437 : get(G.C2_4390, NM(53), SITE(144599)); })}; invoke(t231435, NM(488), SITE(144600), t231436, uint32_t(7)); }); });
Value l_97351 = ({ const Value t231438 = get(o_97348, NM(1130), SITE(144601)); truthy(t231438) ? t231438 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97352 = Jmax(3.0, Jround((num(w_97346) / 0.55)));
{ double i_97355 = 0.0;
for (; (i_97355 < m3_97352); (i_97355 = (i_97355 + 1.0))) {
(void)({ const Value t231440 = self; ({ const Value t231441[] = {add(X_97344, Value((((i_97355 + 0.12) * num(w_97346)) / m3_97352))), add(X_97344, Value((((i_97355 + 0.88) * num(w_97346)) / m3_97352))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t231442 = self; invoke(t231442, NM(61), SITE(144602), nullptr, uint32_t(0)); }))))), add(d_97345, Value(0.2)), ({ const Value t231443 = self; ({ const Value t231444[] = {l_97351}; invoke(t231443, NM(1137), SITE(144603), t231444, uint32_t(1)); }); })}; invoke(t231440, NM(568), SITE(144604), t231441, uint32_t(6)); }); });
} }
double k_97353 = Jmax(4.0, Jround((num(w_97346) / 0.5))); Value c22_97354 = ({ const Value t231446 = get(o_97348, NM(1805), SITE(144605)); truthy(t231446) ? t231446 : ({ const Value t231445[] = {get(G.C2_4390, NM(1626), SITE(144606)), Value(1.02)}; call(G.dim10_4389, undefined, t231445, uint32_t(2)); }); });
{ double i_97356 = 0.0;
for (; (i_97356 < k_97353); (i_97356 = (i_97356 + 1.0))) {
{
double a2_97357 = ({ double t231449 = (num(X_97344) - 0.15); (t231449 + (({ Value t231448 = add(w_97346, Value(0.3)); (num(t231448) * i_97356); }) / k_97353)); }); double b_97358 = ({ double t231451 = (num(X_97344) - 0.15); (t231451 + (({ Value t231450 = add(w_97346, Value(0.3)); (num(t231450) * (i_97356 + 1.0)); }) / k_97353)); });
(void)({ const Value t231452 = self; ({ const Value t231453[] = {Value(a2_97357), Value(b_97358), Value((num(d_97345) - 0.7)), D11_97350, Value((y_97349 - 0.35)), Value((y_97349 + 0.45)), (truthy(double(i32(i_97356) & i32(1.0))) ? c2_97347 : c22_97354)}; invoke(t231452, NM(675), SITE(144607), t231453, uint32_t(7)); }); });
(void)({ const Value t231454 = self; ({ const Value t231455[] = {Value(a2_97357), Value(b_97358), Value((y_97349 - 0.55)), Value((y_97349 - 0.34)), Value((num(d_97345) - 0.7)), ({ const Value t231456[] = {(truthy(double(i32(i_97356) & i32(1.0))) ? c2_97347 : c22_97354), Value(0.85)}; call(G.dim10_4389, undefined, t231456, uint32_t(2)); })}; invoke(t231454, NM(568), SITE(144608), t231455, uint32_t(6)); }); });
}
} }
(void)({ const Value t231457 = self; ({ const Value t231458[] = {add(X_97344, Value(0.3)), Value((num(add(X_97344, w_97346)) - 0.3)), Value(1.92), Value(1.98), add(d_97345, Value(0.3)), ({ const Value t231459 = get(o_97348, NM(189), SITE(144609)); truthy(t231459) ? t231459 : get(G.C2_4390, NM(133), SITE(144610)); }), Value(2.0)}; invoke(t231457, NM(568), SITE(144611), t231458, uint32_t(7)); }); });
(void)({ const Value t231460 = get(self, NM(197), SITE(144612)); ({ const Value t231461[] = {made(SHAPE(2253), {add(X_97344, Value((num(w_97346) / 2.0))), add(d_97345, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t231460, NM(2), SITE(144613), t231461, uint32_t(1)); }); });
return undefined;
}
// pond 136910
Value w16704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99630 = c[0]; Value h4_99631 = c[1]; Value Q6_99632 = c[2]; Value l_99633 = c[3]; const Value t235952 = c[4]; needObject(t235952); Value X_99634 = get(t235952, NM(481), SITE(147098)); Value z_99635 = get(t235952, NM(522), SITE(147099)); Value wd_99636 = get(t235952, NM(4), SITE(147100)); Value a2_99637 = c[5]; Value b_99638 = c[6]; 
Value s2_99639 = ({ const Value t235953 = Q6_99632; ({ const Value t235954[] = {X_99634}; invoke(t235953, NM(103), SITE(147101), t235954, uint32_t(1)); }); }); const Value t235955 = k_99630; needObject(t235955); Value L5_99640 = get(t235955, NM(207), SITE(147102)); Value F6_99641 = get(t235955, NM(514), SITE(147103)); Value pt_99642 = get(t235955, NM(3443), SITE(147104));
if ((less(s2_99639, a2_99637, 0) || less(s2_99639, b_99638, 3))) {
return undefined;
}
Value f3_99643 = ({ const Value t235956[] = {s2_99639}; call(F6_99641, undefined, t235956, uint32_t(1)); }); Value o_99644 = ({ const Value t235957 = self; ({ const Value t235958[] = {get(Q6_99632, NM(271), SITE(147105)), f3_99643, z_99635}; invoke(t235957, NM(651), SITE(147106), t235958, uint32_t(3)); }); });
{ double e_99650 = 0.0;
for (; (e_99650 < 28.0); (e_99650 = (e_99650 + 1.0))) {
{
double p_99651 = ((e_99650 / 28.0) * 6.2832); double q2_99652 = (((e_99650 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t235960 = L5_99640; ({ const Value t235961[] = {f16705(p_99651, 1.0, pt_99642, f3_99643, o_99644, wd_99636), f16705(q2_99652, 1.0, pt_99642, f3_99643, o_99644, wd_99636), f16705(0.0, 0.0, pt_99642, f3_99643, o_99644, wd_99636), f16705(0.0, 0.0, pt_99642, f3_99643, o_99644, wd_99636), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_99651) * 90.0)), Value((std::sin(p_99651) * 30.0))}), listed({Value((std::cos(q2_99652) * 90.0)), Value((std::sin(q2_99652) * 30.0))})}; invoke(t235960, NM(767), SITE(147107), t235961, uint32_t(8)); }); });
(void)({ const Value t235962 = L5_99640; ({ const Value t235963[] = {f16705(p_99651, 1.0, pt_99642, f3_99643, o_99644, wd_99636), f16705(q2_99652, 1.0, pt_99642, f3_99643, o_99644, wd_99636), f16705(q2_99652, 1.04, pt_99642, f3_99643, o_99644, wd_99636), f16705(p_99651, 1.04, pt_99642, f3_99643, o_99644, wd_99636), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t235962, NM(767), SITE(147108), t235963, uint32_t(6)); }); });
}
} }
return undefined;
}
// mesh 137306
Value w16761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99932 = c[0]; Value out10_99933 = c[1]; Value i_99934 = c[2]; 
Value V5_99935 = Value(array()); Value q2_99936 = get(self, NM(780), SITE(147611)); double a2_99937 = ({ Value t236448 = get(i_99934, NM(152), SITE(147612)); (num(t236448) * G.CHUNK_4484); }); double b_99938 = (a2_99937 + G.CHUNK_4484); Value D11_99939 = get(self, NM(1084), SITE(147613)); Value put7_99942 = Value(function(w16764, "put7", 5, {D11_99939, V5_99935, self}, 2)); double H7_99943 = 6.2;
for (Walk t236449(({ const Value t236451 = ({ Arr* t236450 = array(1); spread(t236450, get(self, NM(3458), SITE(147614))); Value{t236450}; }); invoke(t236451, NM(59), SITE(147615), nullptr, uint32_t(0)); })); t236449.next();) { Value e_99968 = t236449.now();
if (f16766(get(e_99968, NM(481), SITE(147616)), a2_99937, b_99938)) {
{
Value f3_99969 = f16762(Value(({ Value t236452 = get(e_99968, NM(481), SITE(147617)); (num(t236452) - (num(get(e_99968, NM(1008), SITE(147618))) / 2.0)); })), sc_99932, out10_99933); Value g_99970 = f16762(({ Value t236453 = get(e_99968, NM(481), SITE(147619)); add(t236453, Value((num(get(e_99968, NM(1008), SITE(147620))) / 2.0))); }), sc_99932, out10_99933);
for (Walk t236454(listed({listed({Value(function(w16767, "", 0, {}, 2)), f3_99969, g_99970, Value((-1.0)), Value(1.0)}), listed({Value(function(w16768, "", 1, {}, 2)), g_99970, f3_99969, Value((-1.0)), Value(1.0)})})); t236454.next();) { const Value t236455 = listOf(t236454.now()); Value o_99972 = element(t236455, 0.0); Value x_99973 = element(t236455, 1.0); Value y_99974 = element(t236455, 2.0); Value m0_99975 = element(t236455, 3.0); Value m1_99976 = element(t236455, 4.0);
(void)({ const Value t236456[] = {get(e_99968, NM(221), SITE(147621)), f16763(x_99973, ({ const Value t236457[] = {x_99973}; call(o_99972, undefined, t236457, uint32_t(1)); }), Value(0.0), out10_99933), f16763(y_99974, ({ const Value t236458[] = {y_99974}; call(o_99972, undefined, t236458, uint32_t(1)); }), Value(0.0), out10_99933), f16763(y_99974, ({ const Value t236459[] = {y_99974}; call(o_99972, undefined, t236459, uint32_t(1)); }), Value(H7_99943), out10_99933), f16763(x_99973, ({ const Value t236460[] = {x_99973}; call(o_99972, undefined, t236460, uint32_t(1)); }), Value(H7_99943), out10_99933), Value(0.92), m0_99975, m1_99976}; call(put7_99942, undefined, t236456, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99936, NM(83), SITE(147622)), TX(273))) {
{ double x_99977 = (std::floor((num(get(q2_99936, NM(129), SITE(147623))) / 12.0)) - 1.0);
for (; ({ double t236462 = (x_99977 * 12.0); less(Value(t236462), get(q2_99936, NM(60), SITE(147624)), 3); }); (x_99977 = (x_99977 - 1.0))) {
{
double s2_99978 = (x_99977 * 12.0);
if (!f16766(Value(s2_99978), a2_99937, b_99938)) {
continue;
}
Value f3_99979 = f16762(Value(s2_99978), sc_99932, out10_99933); Value g_99980 = f16762(Value((s2_99978 + 12.0)), sc_99932, out10_99933); Value key7_99981 = add(TX(13890), Value(Jmod((Jmod(x_99977, 6.0) + 6.0), 6.0))); Value d_99982 = ({ const Value t236463 = D11_99939; ({ const Value t236464[] = {key7_99981}; invoke(t236463, NM(75), SITE(147625), t236464, uint32_t(1)); }); });
if (({ Value t236468 = ({ Value t236466; t236466 = ({ const Value t236467 = d_99982; if (t236467.none()) goto L236465; get(t236467, NM(7), SITE(147626)); }); L236465: t236466; }); equal(t236468, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t236469(listed({Value((-8.62)), add(get(f3_99979, NM(770), SITE(147627)), Value(1.62))})); t236469.next();) { Value o_99983 = t236469.now();
(void)({ const Value t236470[] = {key7_99981, f16763(f3_99979, o_99983, add(Value(H7_99943), element(get(d_99982, NM(488), SITE(147628)), 1.0)), out10_99933), f16763(g_99980, o_99983, add(Value(H7_99943), element(get(d_99982, NM(488), SITE(147629)), 1.0)), out10_99933), f16763(g_99980, o_99983, add(Value(H7_99943), element(get(d_99982, NM(488), SITE(147630)), 3.0)), out10_99933), f16763(f3_99979, o_99983, add(Value(H7_99943), element(get(d_99982, NM(488), SITE(147631)), 3.0)), out10_99933)}; call(put7_99942, undefined, t236470, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t236471 = get(q2_99936, NM(1718), SITE(147632)); ({ const Value t236472[] = {Value(function(w16769, "", 2, {put7_99942, q2_99936, sc_99932, out10_99933, Value(a2_99937), Value(b_99938)}, 2))}; invoke(t236471, NM(21), SITE(147633), t236472, uint32_t(1)); }); });
if (equal(get(q2_99936, NM(83), SITE(147634)), TX(1968))) {
{
Value s2_99994 = (less(get(q2_99936, NM(271), SITE(147637)), Value(0.0), 1) ? Value((num(get(q2_99936, NM(60), SITE(147635))) - 9.3)) : add(get(q2_99936, NM(129), SITE(147636)), Value(9.3)));
if ((f16766(s2_99994, a2_99937, b_99938) && less(get(q2_99936, NM(271), SITE(147638)), Value(0.0), 1))) {
{
Value f3_99995 = f16762(s2_99994, sc_99932, out10_99933); double y_99996 = 7.35;
(void)({ const Value t236473[] = {TX(13891), f16763(f3_99995, Value((-6.5)), Value(y_99996), out10_99933), f16763(f3_99995, Value(1.6), Value(y_99996), out10_99933), f16763(f3_99995, Value(1.6), Value((y_99996 + 1.33)), out10_99933), f16763(f3_99995, Value((-6.5)), Value((y_99996 + 1.33)), out10_99933)}; call(put7_99942, undefined, t236473, uint32_t(5)); });
}
}
}
}
for (Walk t236474(get(self, NM(2426), SITE(147639))); t236474.next();) { Value w_99997 = t236474.now();
if (f16766(get(w_99997, NM(481), SITE(147640)), a2_99937, b_99938)) {
{
Value f3_99998 = f16762(get(w_99997, NM(481), SITE(147641)), sc_99932, out10_99933); Value d_99999 = ({ const Value t236475 = D11_99939; ({ const Value t236476[] = {get(w_99997, NM(221), SITE(147642))}; invoke(t236475, NM(75), SITE(147643), t236476, uint32_t(1)); }); });
if (({ Value t236480 = ({ Value t236478; t236478 = ({ const Value t236479 = d_99999; if (t236479.none()) goto L236477; get(t236479, NM(7), SITE(147644)); }); L236477: t236478; }); equal(t236480, ({ 0.0; undefined; })); })) {
continue;
}
const Value t236481 = listOf(f16763(f3_99998, Value((30.0 - num(get(w_99997, NM(522), SITE(147645))))), Value(0.0), out10_99933)); Value x_100000 = element(t236481, 0.0); Value z_100001 = element(t236481, 2.0); double y_100002 = ({ Value t236482 = get(f3_99998, NM(552), SITE(147646)); (num(t236482) - num(get(out10_99933, NM(8), SITE(147647)))); }); Value u_100003 = Value(function(w16771, "u", 1, {d_99999, self}, 2)); Value v_100004 = Value(function(w16772, "v", 1, {d_99999, self}, 2)); const Value t236483 = listOf(get(d_99999, NM(488), SITE(147648))); Value m0_100005 = element(t236483, 0.0); Value h0_100006 = element(t236483, 1.0); Value m1_100007 = element(t236483, 2.0); Value h1_100008 = element(t236483, 3.0);
for (Walk t236484(listed({listed({m0_100005, h0_100006}), listed({m1_100007, h0_100006}), listed({m1_100007, h1_100008}), listed({m0_100005, h0_100006}), listed({m1_100007, h1_100008}), listed({m0_100005, h1_100008})})); t236484.next();) { const Value t236485 = listOf(t236484.now()); Value m3_100011 = element(t236485, 0.0); Value h4_100012 = element(t236485, 1.0);
(void)({ const Value t236486 = V5_99935; ({ const Value t236487[] = {x_100000, add(Value(y_100002), h4_100012), z_100001, ({ const Value t236488[] = {m3_100011}; call(u_100003, undefined, t236488, uint32_t(1)); }), ({ const Value t236489[] = {h4_100012}; call(v_100004, undefined, t236489, uint32_t(1)); }), ({ const Value t236490 = m3_100011; truthy(t236490) ? t236490 : Value(0.001); }), Value(1.0)}; invoke(t236486, NM(2), SITE(147649), t236487, uint32_t(7)); }); });
}
}
}
}
return V5_99935;
}
// clamp13 138796
Value w16843(const Call& c) { (void)c;     Value x_100183 = c[0]; Value t236829 = c[1]; if (t236829.undef()) t236829 = Value(0.0); Value a2_100184 = t236829; Value t236830 = c[2]; if (t236830.undef()) t236830 = Value(1.0); Value b_100185 = t236830; 
return (less(x_100183, a2_100184, 0) ? a2_100184 : (less(x_100183, b_100185, 1) ? b_100185 : x_100183));
}
// function 140694
Value w16904(const Call& c) { (void)c;   const Value sc_100438 = c.fn->held_()[0]; const Value out10_100439 = c.fn->held_()[1];  Value X_100444 = c[0]; 
return ({ const Value t237495 = sc_100438; ({ const Value t237496[] = {X_100444, out10_100439}; invoke(t237495, NM(178), SITE(148348), t237496, uint32_t(2)); }); });
}
// function 141114
Value w16934(const Call& c) { (void)c;     Value __100515 = c[0]; Value i_100516 = c[1]; 
return Value((num(i_100516) * 10.0));
}
// U3 141989
Value f17058(Value q2_101268) { 
return listed({element(get(q2_101268, NM(124), SITE(149949)), 0.0), add(element(get(q2_101268, NM(124), SITE(149950)), 1.0), Value(0.7)), element(get(q2_101268, NM(124), SITE(149951)), 2.0)});
}
// function 142545
Value w17174(const Call& c) { (void)c;   const Value X_101787 = c.fn->held_()[0]; const Value side8_101774 = c.fn->held_()[1]; const Value z_101777 = c.fn->held_()[2];  Value q3_101813 = c[0]; 
return Value(((((std::fabs((num(X_101787) - num(get(q3_101813, NM(103), SITE(150750))))) < 24.0) && less(side8_101774, Value(0.0), 1)) && less(z_101777, Value(110.0), 0)) && equal(get(q3_101813, NM(83), SITE(150751)), TX(54))));
}
// function 142971
Value w17233(const Call& c) { (void)c;   const Value i_102067 = c.fn->held_()[0]; const bool sight_102098 = truthy(c.fn->held_()[1]); const Value q2_102093 = c.fn->held_()[2]; const Value ground8_102096 = c.fn->held_()[3]; const Value Q6_102097 = c.fn->held_()[4];  Value K2_102164 = c[0]; 
if (!truthy(get(i_102067, NM(212), SITE(151807)))) {
{
if (sight_102098) { (void)({ const Value t241250 = K2_102164; ({ const Value t241251[] = {q2_102093}; invoke(t241250, NM(1152), SITE(151808), t241251, uint32_t(1)); }); });
 } else { if (truthy(get(i_102067, NM(3520), SITE(151809)))) { (void)({ const Value t241252 = K2_102164; ({ const Value t241253[] = {q2_102093}; invoke(t241252, NM(1605), SITE(151810), t241253, uint32_t(1)); }); });
 } else { (void)({ const Value t241254 = K2_102164; ({ const Value t241255[] = {q2_102093}; invoke(t241254, NM(1489), SITE(151811), t241255, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t241256 = ground8_102096; set(get(K2_102164, NM(104), SITE(151812)), NM(677), t241256, SITE(151813)); t241256; });
{ Finally fin_241257([&] {
(void)({ Value t241259 = get(K2_102164, NM(104), SITE(151814)); ({ const Value t241258 = ({ 0.0; undefined; }); set(t241259, NM(677), t241258, SITE(151815)); t241258; }); });
});
{
if (sight_102098) { (void)({ const Value t241260 = K2_102164; ({ const Value t241261[] = {q2_102093}; invoke(t241260, NM(1152), SITE(151816), t241261, uint32_t(1)); }); });
 } else { if (truthy(get(i_102067, NM(3520), SITE(151817)))) { (void)({ const Value t241262 = K2_102164; ({ const Value t241263[] = {Q6_102097}; invoke(t241262, NM(1605), SITE(151818), t241263, uint32_t(1)); }); });
 } else { (void)({ const Value t241264 = K2_102164; ({ const Value t241265[] = {Q6_102097}; invoke(t241264, NM(1489), SITE(151819), t241265, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// back3 143199
Value w17253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102376 = c[0]; Value out10_102377 = c[1]; Value H7_102378 = c[2]; Value solid3_102379 = c[3]; 
Value c2_102380 = get(i_102376, NM(778), SITE(152127)); Value V5_102381 = Value(array()); Value S44_102382 = Value(array()); Value sg_102383 = get(i_102376, NM(271), SITE(152128)); double lat2_102384 = (num(sg_102383) * (num(get(i_102376, NM(522), SITE(152129))) - 30.0)); Value hs_102385 = construct(global(NM(653), SITE(152130)), nullptr, uint32_t(0)); Value rise_102386 = Value(function(w17254, "rise", 1, {hs_102385, out10_102377, Value(lat2_102384), sg_102383, i_102376, self}, 2)); Value r0_102387 = ({ const Value t241522[] = {get(i_102376, NM(481), SITE(152131))}; call(rise_102386, undefined, t241522, uint32_t(1)); }); Value r12_102388 = ({ const Value t241523[] = {({ Value t241524 = get(i_102376, NM(481), SITE(152132)); add(t241524, get(i_102376, NM(1008), SITE(152133))); })}; call(rise_102386, undefined, t241523, uint32_t(1)); }); bool level2_102389 = ((std::fabs((num(r12_102388) - num(r0_102387))) < 0.8) && (std::fabs((num(({ const Value t241525[] = {({ Value t241526 = get(i_102376, NM(481), SITE(152134)); add(t241526, Value((num(get(i_102376, NM(1008), SITE(152135))) / 2.0))); })}; call(rise_102386, undefined, t241525, uint32_t(1)); })) - num(r0_102387))) < 0.8)); double n3_102390 = (level2_102389 ? std::ceil((num(get(i_102376, NM(1008), SITE(152136))) / 50.0)) : std::ceil((num(get(i_102376, NM(1008), SITE(152137))) / 10.0))); Value up6_102391 = (level2_102389 ? Value(function(w17255, "", 0, {r0_102387}, 2)) : rise_102386); double Y0_102392 = (num(H7_102378) - num(get(out10_102377, NM(8), SITE(152138)))); Value u_102393 = Value(function(w17256, "u", 1, {c2_102380}, 2)); Value at19_102394 = Value(function(w17257, "at19", 2, {out10_102377, Value(Y0_102392), up6_102391, self}, 2));
if (!truthy(solid3_102379)) {
{
{ double j_102414 = 0.0;
for (; (j_102414 < n3_102390); (j_102414 = (j_102414 + 1.0))) {
{
double ma_102415 = ({ double t241529 = ((-num(get(i_102376, NM(1008), SITE(152139)))) / 2.0); (t241529 + (({ Value t241528 = get(i_102376, NM(1008), SITE(152140)); (num(t241528) * j_102414); }) / n3_102390)); }); double mb_102416 = ({ double t241531 = ((-num(get(i_102376, NM(1008), SITE(152141)))) / 2.0); (t241531 + (({ Value t241530 = get(i_102376, NM(1008), SITE(152142)); (num(t241530) * (j_102414 + 1.0)); }) / n3_102390)); });
(void)({ Value t241538 = ({ const Value t241532[] = {({ Value t241534 = get(i_102376, NM(481), SITE(152143)); add(t241534, Value((({ Value t241533 = get(i_102376, NM(1008), SITE(152144)); (num(t241533) * j_102414); }) / n3_102390))); }), Value(lat2_102384)}; call(at19_102394, undefined, t241532, uint32_t(2)); }); Value t241539 = ({ const Value t241535[] = {({ Value t241537 = get(i_102376, NM(481), SITE(152145)); add(t241537, Value((({ Value t241536 = get(i_102376, NM(1008), SITE(152146)); (num(t241536) * (j_102414 + 1.0)); }) / n3_102390))); }), Value(lat2_102384)}; call(at19_102394, undefined, t241535, uint32_t(2)); }); Value t241540 = get(c2_102380, NM(368), SITE(152147)); Value t241541 = get(c2_102380, NM(369), SITE(152148)); double t241542 = f17256(Value((less(sg_102383, Value(0.0), 0) ? ma_102415 : (-ma_102415))), c2_102380); f17258(V5_102381, t241538, t241539, t241540, t241541, t241542, f17256(Value((less(sg_102383, Value(0.0), 0) ? mb_102416 : (-mb_102416))), c2_102380), c2_102380); });
}
} }
for (Walk t241543(({ const Value t241545 = get(c2_102380, NM(568), SITE(152149)); truthy(t241545) ? t241545 : Value(array()); })); t241543.next();) { const Value t241544 = listOf(t241543.now()); Value m3_102417 = element(t241544, 0.0); Value h4_102418 = element(t241544, 1.0); Value s2_102419 = element(t241544, 3.0);
{
if ((((num(s2_102419) * (-num(sg_102383))) < 0.0) || less(h4_102418, Value(5.0), 0))) {
continue;
}
double X_102420 = ({ Value t241547 = ({ Value t241546 = get(i_102376, NM(481), SITE(152150)); add(t241546, Value((num(get(i_102376, NM(1008), SITE(152151))) / 2.0))); }); (num(t241547) - (num(sg_102383) * num(m3_102417))); }); double deep4_102421 = Jmin(24.0, (6.0 + (num(h4_102418) * 0.4)));
if ((less(Value(X_102420), get(i_102376, NM(481), SITE(152152)), 0) || less(Value(X_102420), ({ Value t241548 = get(i_102376, NM(481), SITE(152153)); add(t241548, get(i_102376, NM(1008), SITE(152154))); }), 1))) {
continue;
}
(void)({ Value t241552 = ({ const Value t241549[] = {Value(X_102420), Value(lat2_102384)}; call(at19_102394, undefined, t241549, uint32_t(2)); }); Value t241553 = ({ const Value t241550[] = {Value(X_102420), Value((lat2_102384 + (num(sg_102383) * deep4_102421)))}; call(at19_102394, undefined, t241550, uint32_t(2)); }); double t241554 = Jmax(num(get(c2_102380, NM(368), SITE(152155))), (-3.0)); double t241555 = ({ Value t241551 = get(c2_102380, NM(369), SITE(152156)); Jmin(num(t241551), num(add(h4_102418, Value(0.4)))); }); double t241556 = f17256(add(m3_102417, Value((num(s2_102419) * 0.3))), c2_102380); f17258(S44_102382, t241552, t241553, Value(t241554), Value(t241555), t241556, f17256(add(m3_102417, Value(((num(s2_102419) * deep4_102421) * 0.7))), c2_102380), c2_102380); });
}
}
(void)({ const Value t241560 = ({ const Value t241557 = get(self, NM(537), SITE(152157)); ({ const Value t241558[] = {TX(2618), ({ const Value t241559[] = {V5_102381}; construct(global(NM(205), SITE(152158)), t241559, uint32_t(1)); })}; invoke(t241557, NM(1890), SITE(152159), t241558, uint32_t(2)); }); }); set(i_102376, NM(302), t241560, SITE(152160)); t241560; });
if (truthy(lengthOf(S44_102382, SITE(152161)))) {
(void)({ const Value t241564 = ({ const Value t241561 = get(self, NM(537), SITE(152162)); ({ const Value t241562[] = {TX(2618), ({ const Value t241563[] = {S44_102382}; construct(global(NM(205), SITE(152163)), t241563, uint32_t(1)); })}; invoke(t241561, NM(1890), SITE(152164), t241562, uint32_t(2)); }); }); set(i_102376, NM(494), t241564, SITE(152165)); t241564; });
}
(void)({ const bool t241565 = true; set(i_102376, NM(3528), Value(t241565), SITE(152166)); t241565; });
}
}
if ((less(get(i_102376, NM(522), SITE(152167)), Value(260.0), 0) && !truthy(solid3_102379))) {
(void)({ const Value t241566 = self; ({ const Value t241567[] = {i_102376, Value(function(w17259, "", 2, {at19_102394, i_102376, sg_102383, Value(lat2_102384)}, 2)), Value((num(get(i_102376, NM(1008), SITE(152168))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_102393}; invoke(t241566, NM(3529), SITE(152169), t241567, uint32_t(6)); }); });
}
return undefined;
}
// sheet10 143553
Value w17294(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102670 = c[0]; Value canvas2_102671 = c[1]; 
Value t_102672 = (less(lengthOf(l_102670, SITE(152791)), Value(1.0), 1) ? ({ const Value t242163 = l_102670; invoke(t242163, NM(224), SITE(152790), nullptr, uint32_t(0)); }) : null);
Value w_102673 = get(canvas2_102671, NM(29), SITE(152792)); Value h4_102674 = get(canvas2_102671, NM(42), SITE(152793));
if (((!truthy(t_102672) || !equal(get(t_102672, NM(3537), SITE(152794)), w_102673)) || !equal(get(t_102672, NM(3538), SITE(152795)), h4_102674))) {
{
if (truthy(t_102672)) {
(void)({ const Value t242164 = get(self, NM(537), SITE(152796)); ({ const Value t242165[] = {t_102672}; invoke(t242164, NM(1144), SITE(152797), t242165, uint32_t(1)); }); });
}
(void)(t_102672 = ({ const Value t242166 = get(self, NM(537), SITE(152798)); ({ const Value t242167[] = {w_102673, h4_102674, Value(false)}; invoke(t242166, NM(1442), SITE(152799), t242167, uint32_t(3)); }); }));
(void)({ const Value t242168 = w_102673; set(t_102672, NM(3537), t242168, SITE(152800)); t242168; });
(void)({ const Value t242169 = h4_102674; set(t_102672, NM(3538), t242169, SITE(152801)); t242169; });
}
}
(void)({ const Value t242170 = l_102670; ({ const Value t242171[] = {t_102672}; invoke(t242170, NM(2), SITE(152802), t242171, uint32_t(1)); }); });
(void)({ const Value t242172 = get(self, NM(537), SITE(152803)); ({ const Value t242173[] = {t_102672, canvas2_102671, Value(0.0), Value(0.0), Value(false)}; invoke(t242172, NM(204), SITE(152804), t242173, uint32_t(5)); }); });
return get(t_102672, NM(80), SITE(152805));
}
// step 148006
Value w17629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104263 = c[0]; Value K2_104264 = c[1]; Value st6_104265 = c[2]; 
Value w_104266 = get(A3_104263, NM(4), SITE(156104)); Value land2_104267 = get(K2_104264, NM(104), SITE(156105)); Value s2_104268 = get(st6_104265, NM(103), SITE(156106)); Value v_104269 = ({ const Value t246024 = get(st6_104265, NM(296), SITE(156107)); truthy(t246024) ? t246024 : Value(0.0); }); Value time_104270 = ({ const Value t246025 = get(st6_104265, NM(507), SITE(156108)); truthy(t246025) ? t246025 : Value(0.0); }); Value L5_104271 = get(K2_104264, NM(207), SITE(156109)); Value here3_104272 = get(K2_104264, NM(504), SITE(156110)); Value off3_104273 = ({ const Value t246026 = get(st6_104265, NM(442), SITE(156111)); truthy(t246026) ? t246026 : Value(0.0); }); Value len3_104274 = ({ const Value t246027 = get(st6_104265, NM(85), SITE(156112)); truthy(t246027) ? t246027 : Value(4.5); }); bool xmas_104275 = (less(get(K2_104264, NM(560), SITE(156113)), Value(332.0), 1) && less(get(K2_104264, NM(560), SITE(156114)), Value(359.0), 0)); Value dt_104276 = ({ const Value t246028[] = {Value((num(time_104270) - num(({ const Value t246029 = get(self, NM(507), SITE(156115)); !t246029.none() ? t246029 : time_104270; })))), Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t246028, uint32_t(3)); });
(void)({ const Value t246030 = time_104270; set(self, NM(507), t246030, SITE(156116)); t246030; });
(void)({ const Value t246031 = dt_104276; set(self, NM(2648), t246031, SITE(156117)); t246031; });
Value hit3_104277 = ({ Value t246033; t246033 = ({ const Value t246035 = ({ const Value t246034 = get(land2_104267, NM(843), SITE(156118)); if (t246034.none()) goto L246032; get(t246034, NM(1194), SITE(156119)); }); if (t246035.none()) goto L246032; get(t246035, NM(1852), SITE(156120)); }); L246032: t246033; });
if (truthy(({ const Value t246037 = ({ const Value t246036 = hit3_104277; !truthy(t246036) ? t246036 : Value(!equal(hit3_104277, get(self, NM(1080), SITE(156121)))); }); !truthy(t246037) ? t246037 : Value(!truthy(get(w_104266, NM(457), SITE(156122)))); }))) {
{
(void)({ const Value t246038 = self; const Value t246040 = get(t246038, NM(374), SITE(156123)); const Value t246041 = add(t246040, Value(({ double t246042 = (num(get(hit3_104277, NM(271), SITE(156124))) * 0.045); (t246042 * num(get(hit3_104277, NM(203), SITE(156125)))); }))); set(t246038, NM(374), t246041, SITE(156126)); t246041; });
(void)({ const Value t246043 = self; const Value t246045 = get(t246043, NM(860), SITE(156127)); const double t246046 = (num(t246045) - (0.016 * num(get(hit3_104277, NM(203), SITE(156128))))); set(t246043, NM(860), Value(t246046), SITE(156129)); t246046; });
}
}
(void)({ const Value t246047 = hit3_104277; set(self, NM(1080), t246047, SITE(156130)); t246047; });
Value race2_104278 = ({ const Value t246049 = get(w_104266, NM(457), SITE(156131)); !truthy(t246049) ? t246049 : ({ const Value t246048 = get(st6_104265, NM(457), SITE(156132)); truthy(t246048) ? t246048 : Value(object()); }); }); Value R6_104279 = ({ Value t246051; t246051 = ({ const Value t246052 = race2_104278; if (t246052.none()) goto L246050; get(t246052, NM(1914), SITE(156133)); }); L246050: t246051; });
if (truthy(race2_104278)) {
{
Value q2_104288 = ({ const Value t246054 = self; Value t246053 = get(t246054, NM(3623), SITE(156134)); if (!truthy(t246053)) { t246053 = made(SHAPE(2403), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t246054, NM(3623), t246053, SITE(156135)); } t246053; });
if (truthy(R6_104279)) {
(void)({ const Value t246055 = global(NM(50), SITE(156136)); ({ const Value t246056[] = {q2_104288, made(SHAPE(2404), {get(R6_104279, NM(83), SITE(156137)), get(R6_104279, NM(1232), SITE(156138)), ({ const Value t246057 = get(R6_104279, NM(392), SITE(156139)); truthy(t246057) ? t246057 : Value(0.0); }), ({ const Value t246058 = get(R6_104279, NM(296), SITE(156140)); truthy(t246058) ? t246058 : Value(0.0); }), ({ double t246066 = ({ Value t246061 = ({ Value t246059 = get(get(w_104266, NM(457), SITE(156141)), NM(103), SITE(156142)); add(t246059, get(R6_104279, NM(1912), SITE(156143))); }); (num(t246061) - (num(lengthOf(({ Value t246060 = G.ART2_708; element(t246060, get(R6_104279, NM(83), SITE(156144))); }), SITE(156145))) / 2.0)); }); add(Value(t246066), ({ const Value t246065 = ({ Value t246063; t246063 = get(({ const Value t246064 = get(R6_104279, NM(1572), SITE(156146)); if (t246064.none()) goto L246062; get(t246064, NM(124), SITE(156147)); }), NM(615), SITE(156148)); L246062: t246063; }); truthy(t246065) ? t246065 : Value(0.0); })); }), get(R6_104279, NM(1572), SITE(156149))})}; invoke(t246055, NM(55), SITE(156150), t246056, uint32_t(2)); }); });
}
if (truthy(({ const Value t246076 = get(q2_104288, NM(3620), SITE(156151)); !truthy(t246076) ? t246076 : Value(({ Value t246075 = get(q2_104288, NM(1313), SITE(156152)); !equal(t246075, ({ Value t246074 = add(({ Value t246068; t246068 = ({ const Value t246069 = R6_104279; if (t246069.none()) goto L246067; get(t246069, NM(83), SITE(156153)); }); L246067: t246068; }), TX(115)); add(t246074, ({ Value t246071; t246071 = ({ const Value t246073 = ({ const Value t246072 = R6_104279; if (t246072.none()) goto L246070; get(t246072, NM(1232), SITE(156154)); }); if (t246073.none()) goto L246070; get(t246073, NM(186), SITE(156155)); }); L246070: t246071; })); })); })); }))) {
(void)({ const Value t246077 = null; set(q2_104288, NM(3620), t246077, SITE(156156)); t246077; });
}
(void)({ const Value t246086 = ({ Value t246085 = add(({ Value t246079; t246079 = ({ const Value t246080 = R6_104279; if (t246080.none()) goto L246078; get(t246080, NM(83), SITE(156157)); }); L246078: t246079; }), TX(115)); add(t246085, ({ Value t246082; t246082 = ({ const Value t246084 = ({ const Value t246083 = R6_104279; if (t246083.none()) goto L246081; get(t246083, NM(1232), SITE(156158)); }); if (t246084.none()) goto L246081; get(t246084, NM(186), SITE(156159)); }); L246081: t246082; })); }); set(q2_104288, NM(1313), t246086, SITE(156160)); t246086; });
(void)({ const Value t246087 = made(SHAPE(2405), {(truthy(R6_104279) ? listed({q2_104288}) : Value(array())), Value(0.0), made(SHAPE(2406), {Value(0.0)}), made(SHAPE(613), {Value(false)})}); set(self, NM(807), t246087, SITE(156161)); t246087; });
}
} else {
(void)({ Value t246089; t246089 = ({ const Value t246090 = get(w_104266, NM(1515), SITE(156162)); if (t246090.none()) goto L246088; ({ const Value t246091[] = {made(SHAPE(442), {Value((less(get(get(land2_104267, NM(843), SITE(156163)), NM(143), SITE(156164)), Value(0.5), 1) && less(get(get(land2_104267, NM(843), SITE(156165)), NM(1517), SITE(156166)), Value(2.0), 0))), s2_104268, v_104269, time_104270, len3_104274, get(L5_104271, NM(65), SITE(156167)), here3_104272, get(K2_104264, NM(560), SITE(156168)), get(get(land2_104267, NM(843), SITE(156169)), NM(117), SITE(156170)), get(land2_104267, NM(1455), SITE(156171))})}; invoke(t246090, NM(655), SITE(156172), t246091, uint32_t(1)); }); }); L246088: t246089; });
}
if (!truthy(race2_104278)) {
(void)({ const Value t246092 = s2_104268; set(get(land2_104267, NM(843), SITE(156173)), NM(103), t246092, SITE(156174)); t246092; });
}
Value T6_104280 = (truthy(race2_104278) ? get(self, NM(807), SITE(156175)) : ({ const Value t246096 = ({ const Value t246093 = get(land2_104267, NM(843), SITE(156176)); ({ const Value t246094[] = {made(SHAPE(2407), {get(st6_104265, NM(83), SITE(156177)), s2_104268, v_104269, time_104270, get(L5_104271, NM(65), SITE(156178)), ({ const Value t246095 = get(st6_104265, NM(843), SITE(156179)); !t246095.none() ? t246095 : Value(1.0); }), get(st6_104265, NM(677), SITE(156180)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_104273, Value(0.4), 1)), get(st6_104265, NM(1413), SITE(156181)), off3_104273, made(SHAPE(445), {get(K2_104264, NM(1436), SITE(156182)), get(K2_104264, NM(1496), SITE(156183))}), get(st6_104265, NM(449), SITE(156184)), len3_104274, get(st6_104265, NM(174), SITE(156185)), get(st6_104265, NM(1519), SITE(156186)), made(SHAPE(446), {get(K2_104264, NM(559), SITE(156187)), Value(xmas_104275)}), Value(true), Value(900.0)})}; invoke(t246093, NM(655), SITE(156188), t246094, uint32_t(1)); }); }); set(self, NM(807), t246096, SITE(156189)); t246096; }));
if (!truthy(race2_104278)) {
(void)({ const Value t246097 = get(land2_104267, NM(1524), SITE(156190)); ({ const Value t246098[] = {made(SHAPE(447), {s2_104268, v_104269, get(st6_104265, NM(858), SITE(156191)), time_104270, get(st6_104265, NM(685), SITE(156192)), len3_104274, off3_104273, ({ const bool t246103 = (!!truthy(({ Value t246100; t246100 = ({ const Value t246101 = get(st6_104265, NM(685), SITE(156193)); if (t246101.none()) goto L246099; get(t246101, NM(756), SITE(156194)); }); L246099: t246100; })) && (std::fabs(num(v_104269)) < 0.3)); !t246103 ? Value(t246103) : ({ const Value t246102[] = {Value((num(s2_104268) - num(get(get(get(st6_104265, NM(685), SITE(156195)), NM(756), SITE(156196)), NM(103), SITE(156197))))), off3_104273}; call(G.inYard_2026, undefined, t246102, uint32_t(2)); }); }), made(SHAPE(446), {get(K2_104264, NM(559), SITE(156198)), Value(xmas_104275)})})}; invoke(t246097, NM(655), SITE(156199), t246098, uint32_t(1)); }); });
}
Value out10_104281 = get(T6_104280, NM(143), SITE(156200)); Value side8_104282 = add(Value((-num(({ const Value t246104[] = {({ const Value t246105 = w_104266; ({ const Value t246106[] = {s2_104268}; invoke(t246105, NM(661), SITE(156201), t246106, uint32_t(1)); }); }), out10_104281}; call(G.oursAt_297, undefined, t246104, uint32_t(2)); })))), off3_104273);
Value vs_104283 = (less(dt_104276, Value(0.0), 1) ? Value(((num(side8_104282) - num(get(self, NM(271), SITE(156202)))) / num(dt_104276))) : ({ const Value t246107 = get(self, NM(3624), SITE(156203)); truthy(t246107) ? t246107 : Value(0.0); }));
(void)({ const Value t246108 = side8_104282; set(self, NM(271), t246108, SITE(156204)); t246108; });
if (less(dt_104276, Value(0.0), 1)) {
{
Value va_104289 = ({ const Value t246109[] = {vs_104283, Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t246109, uint32_t(3)); }); Value lat2_104290 = ({ Value t246115 = ({ const Value t246110[] = {Value(((num(va_104289) - num(({ const Value t246111 = get(self, NM(3624), SITE(156205)); truthy(t246111) ? t246111 : Value(0.0); }))) / num(dt_104276))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246110, uint32_t(3)); }); add(t246115, Value(({ double t246114 = (num(v_104269) * num(v_104269)); (t246114 * num(get(({ const Value t246112 = get(A3_104263, NM(1565), SITE(156206)); ({ const Value t246113[] = {s2_104268, Value(object())}; invoke(t246112, NM(81), SITE(156207), t246113, uint32_t(2)); }); }), NM(152), SITE(156208)))); }))); }); Value a2_104291 = ({ const Value t246116[] = {Value(((num(v_104269) - num(({ const Value t246117 = get(self, NM(296), SITE(156209)); !t246117.none() ? t246117 : v_104269; }))) / num(dt_104276))), Value((-14.0)), Value(14.0)}; call(G.clamp4_264, undefined, t246116, uint32_t(3)); });
(void)({ const Value t246122 = ({ Value t246121 = ({ const Value t246118 = get(self, NM(3624), SITE(156210)); truthy(t246118) ? t246118 : Value(0.0); }); add(t246121, Value(({ double t246120 = (num(va_104289) - num(({ const Value t246119 = get(self, NM(3624), SITE(156211)); truthy(t246119) ? t246119 : Value(0.0); }))); (t246120 * Jmin(1.0, (num(dt_104276) * 14.0))); }))); }); set(self, NM(3624), t246122, SITE(156212)); t246122; });
(void)({ const Value t246123 = self; const Value t246125 = get(t246123, NM(808), SITE(156213)); const Value t246126 = add(t246125, Value(({ double t246127 = (num(a2_104291) - num(get(self, NM(808), SITE(156214)))); (t246127 * Jmin(1.0, (num(dt_104276) * 6.0))); }))); set(t246123, NM(808), t246126, SITE(156215)); t246126; });
(void)({ const Value t246128 = v_104269; set(self, NM(296), t246128, SITE(156216)); t246128; });
(void)({ const Value t246129 = self; const Value t246131 = get(t246129, NM(374), SITE(156217)); const Value t246132 = add(t246131, Value(({ double t246135 = ({ Value t246134 = ({ const Value t246133[] = {Value((num(lat2_104290) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246133, uint32_t(3)); }); (num(t246134) - num(get(self, NM(374), SITE(156218)))); }); (t246135 * Jmin(1.0, (num(dt_104276) * 7.0))); }))); set(t246129, NM(374), t246132, SITE(156219)); t246132; });
(void)({ const Value t246136 = self; const Value t246138 = get(t246136, NM(860), SITE(156220)); const Value t246139 = add(t246138, Value(({ double t246142 = ({ Value t246141 = ({ const Value t246140[] = {Value((num(get(self, NM(808), SITE(156221))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_264, undefined, t246140, uint32_t(3)); }); (num(t246141) - num(get(self, NM(860), SITE(156222)))); }); (t246142 * Jmin(1.0, (num(dt_104276) * 6.0))); }))); set(t246136, NM(860), t246139, SITE(156223)); t246139; });
}
}
{
Value a2_104292 = ({ Value t246151 = ({ const Value t246143[] = {Value(std::fabs(num(v_104269))), Value(38.0), Value(88.0)}; call(G.ease_267, undefined, t246143, uint32_t(3)); }); add(t246151, Value(({ double t246150 = (0.5 * num(({ const Value t246144[] = {Value((num(({ const Value t246148 = ({ Value t246146; t246146 = ({ const Value t246147 = get(T6_104280, NM(1059), SITE(156224)); if (t246147.none()) goto L246145; get(t246147, NM(1415), SITE(156225)); }); L246145: t246146; }); truthy(t246148) ? t246148 : Value(0.0); })) * 1.4))}; call(G.clamp4_264, undefined, t246144, uint32_t(1)); }))); (t246150 * num(({ const Value t246149[] = {Value(std::fabs(num(v_104269))), Value(3.0), Value(12.0)}; call(G.ease_267, undefined, t246149, uint32_t(3)); }))); }))); });
(void)({ const double t246153 = ({ double t246152 = (num(a2_104292) * 0.011); (t246152 * f17630(61.0, time_104270)); }); set(self, NM(3622), Value(t246153), SITE(156226)); t246153; });
(void)({ const double t246155 = ({ double t246154 = (num(a2_104292) * 0.0024); (t246154 * f17630(43.0, time_104270)); }); set(self, NM(3621), Value(t246155), SITE(156227)); t246155; });
}
Value me__104284 = ({ const Value t246157 = self; Value t246156 = get(t246157, NM(762), SITE(156228)); if (!truthy(t246156)) { t246156 = Value(object()); set(t246157, NM(762), t246156, SITE(156229)); } t246156; });
{
double y_104295 = std::fabs((num(side8_104282) - num(({ const Value t246158 = get(me__104284, NM(485), SITE(156230)); !t246158.none() ? t246158 : side8_104282; })))); double x_104296 = std::fabs((num(s2_104268) - num(({ const Value t246159 = get(me__104284, NM(857), SITE(156231)); !t246159.none() ? t246159 : s2_104268; }))));
if ((y_104295 > (0.1 + (1.2 * x_104296)))) {
(void)({ const double t246160 = (-1000000000.0); set(me__104284, NM(857), Value(t246160), SITE(156232)); t246160; });
} else {
if ((x_104296 < 0.004)) {
(void)({ const Value t246161 = side8_104282; set(me__104284, NM(485), t246161, SITE(156233)); t246161; });
}
}
}
Value two__104285 = ({ const Value t246162 = G.BIKES2_4911; ({ const Value t246163[] = {get(st6_104265, NM(83), SITE(156234))}; invoke(t246162, NM(84), SITE(156235), t246163, uint32_t(1)); }); });
(void)({ double t246167 = (0.28 * num(len3_104274)); f915(me__104284, s2_104268, side8_104282, Value(1.0), t246167, dt_104276, ({ double t246166 = (num(v_104269) * num(v_104269)); (t246166 * num(get(({ const Value t246164 = get(A3_104263, NM(1565), SITE(156236)); ({ const Value t246165[] = {s2_104268, Value(object())}; invoke(t246164, NM(81), SITE(156237), t246165, uint32_t(2)); }); }), NM(152), SITE(156238)))); }), Value(0.0), two__104285, undefined, undefined); });
(void)({ const Value t246168 = get(me__104284, NM(858), SITE(156239)); set(self, NM(610), t246168, SITE(156240)); t246168; });
if (truthy(two__104285)) {
(void)({ const Value t246169 = get(me__104284, NM(374), SITE(156241)); set(self, NM(374), t246169, SITE(156242)); t246169; });
}
bool free4_104286 = ({ Value t246170 = get(st6_104265, NM(166), SITE(156243)); !equal(t246170, ({ 0.0; undefined; })); }); Value off__104287 = ({ const bool t246171 = !truthy(race2_104278); !t246171 ? Value(t246171) : get(T6_104280, NM(92), SITE(156244)); });
if (free4_104286) {
{
double k_104297 = Jmin(1.0, (num(dt_104276) * (truthy(two__104285) ? 9.0 : 7.0)));
(void)({ const Value t246172 = get(st6_104265, NM(166), SITE(156245)); set(self, NM(610), t246172, SITE(156246)); t246172; });
(void)({ const Value t246177 = ({ Value t246176 = ({ const Value t246173 = get(self, NM(2065), SITE(156247)); !t246173.none() ? t246173 : get(st6_104265, NM(2), SITE(156248)); }); add(t246176, Value((({ Value t246175 = get(st6_104265, NM(2), SITE(156249)); (num(t246175) - num(({ const Value t246174 = get(self, NM(2065), SITE(156250)); !t246174.none() ? t246174 : get(st6_104265, NM(2), SITE(156251)); }))); }) * k_104297))); }); set(self, NM(2065), t246177, SITE(156252)); t246177; });
(void)({ const Value t246182 = (truthy(two__104285) ? Value(({ double t246180 = (-num(({ const Value t246178[] = {Value(std::atan((num(get(self, NM(2065), SITE(156253))) / 9.8))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t246178, uint32_t(3)); }))); (t246180 * num(({ const Value t246179[] = {Value(std::fabs(num(v_104269))), Value(0.5), Value(5.0)}; call(G.ease_267, undefined, t246179, uint32_t(3)); }))); })) : ({ const Value t246181[] = {Value((num(get(self, NM(2065), SITE(156254))) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t246181, uint32_t(3)); })); set(self, NM(374), t246182, SITE(156255)); t246182; });
}
} else {
(void)({ const Value t246183 = ({ 0.0; undefined; }); set(self, NM(2065), t246183, SITE(156256)); t246183; });
}
if (truthy(off__104287)) {
{
if (!free4_104286) {
(void)({ const Value t246184 = self; const Value t246186 = get(t246184, NM(610), SITE(156257)); const Value t246187 = add(t246186, Value(({ Value t246188 = get(off__104287, NM(858), SITE(156258)); (num(t246188) * (truthy(two__104285) ? 0.4 : 1.0)); }))); set(t246184, NM(610), t246187, SITE(156259)); t246187; });
}
(void)({ const Value t246189 = self; const Value t246191 = get(t246189, NM(3622), SITE(156260)); const Value t246192 = add(t246191, get(off__104287, NM(893), SITE(156261))); set(t246189, NM(3622), t246192, SITE(156262)); t246192; });
(void)({ const Value t246193 = get(off__104287, NM(860), SITE(156263)); set(self, NM(1068), t246193, SITE(156264)); t246193; });
(void)({ const Value t246196 = (truthy(({ const Value t246194 = G.BIKES2_4911; ({ const Value t246195[] = {get(st6_104265, NM(83), SITE(156266))}; invoke(t246194, NM(84), SITE(156267), t246195, uint32_t(1)); }); })) ? Value(0.0) : get(off__104287, NM(374), SITE(156265))); set(self, NM(566), t246196, SITE(156268)); t246196; });
}
} else {
(void)({ const double t246198 = ({ const double t246197 = 0.0; set(self, NM(566), Value(t246197), SITE(156269)); t246197; }); set(self, NM(1068), Value(t246198), SITE(156270)); t246198; });
}
(void)({ const Value t246201 = ({ const Value t246200 = ({ const bool t246199 = !truthy(race2_104278); !t246199 ? Value(t246199) : get(T6_104280, NM(3196), SITE(156271)); }); truthy(t246200) ? t246200 : G.LEVEL7_4910; }); set(self, NM(3196), t246201, SITE(156272)); t246201; });
return side8_104282;
}
// function 148168
Value w17644(const Call& c) { (void)c;   const Value was_104374 = c.fn->held_()[0]; const Value i_104372 = c.fn->held_()[1]; const Value v_104373 = c.fn->held_()[2];  Value q2_104377 = c[0]; Value n3_104378 = c[1]; 
return ({ const Value t246508 = global(NM(50), SITE(156573)); ({ const Value t246509[] = {({ const Value t246510 = element(was_104374, n3_104378); truthy(t246510) ? t246510 : Value(object()); }), element(q2_104377, 3.0), made(SHAPE(2410), {Value(({ Value t246512 = ({ Value t246511 = get(i_104372, NM(481), SITE(156574)); add(t246511, element(q2_104377, 1.0)); }); (num(t246512) - num(get(v_104373, NM(103), SITE(156575)))); })), get(v_104373, NM(271), SITE(156576)), add(Value((num(get(v_104373, NM(532), SITE(156577))) * 8.0)), n3_104378), Value(0.0), ({ const Value t246513 = get(element(q2_104377, 3.0), NM(442), SITE(156578)); truthy(t246513) ? t246513 : Value(1.0); })})}; invoke(t246508, NM(55), SITE(156579), t246509, uint32_t(3)); }); });
}
// function 148903
Value w17691(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4953, G.FAR12_4954});
}
// function 149325
Value w17738(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104844 = c.fn->held_()[0]; const Value s2_104848 = c.fn->held_()[1]; const Value back6_104860 = c.fn->held_()[2]; const Value wet__104892 = c.fn->held_()[3];   
return f5309(self, st6_104844, (({ Value t248272 = get(st6_104844, NM(3648), SITE(158141)); !equal(t248272, ({ 0.0; undefined; })); }) ? (num(s2_104848) - 300.0) : ((num(s2_104848) - num(back6_104860)) - 4.0)), wet__104892);
}
// dial 150320
Value w17855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105624 = c[0]; Value K2_105625 = c[1]; Value cx_105626 = c[2]; Value cy_105627 = c[3]; Value r4_105628 = c[4]; Value over25_105629 = c[5]; 
(void)({ const Value t249679 = x_105624; invoke(t249679, NM(35), SITE(159353), nullptr, uint32_t(0)); });
if (truthy(get(K2_105625, NM(15), SITE(159354)))) {
{
(void)({ const Value t249680 = x_105624; invoke(t249680, NM(119), SITE(159355), nullptr, uint32_t(0)); });
(void)({ const Value t249681 = x_105624; ({ const Value t249682[] = {cx_105626, cy_105627, r4_105628, Value(0.0), Value(7.0)}; invoke(t249681, NM(275), SITE(159356), t249682, uint32_t(5)); }); });
(void)({ const Value t249683 = TX(14023); set(x_105624, NM(27), t249683, SITE(159357)); t249683; });
(void)({ const Value t249684 = x_105624; invoke(t249684, NM(204), SITE(159358), nullptr, uint32_t(0)); });
Value n3_105630 = ({ Value t249686 = G.CLEAN_180; element(t249686, ({ const Value t249685[] = {get(get(K2_105625, NM(1146), SITE(159359)), NM(532), SITE(159360))}; call(G.bodyOf_127, undefined, t249685, uint32_t(1)); })); });
if (truthy(n3_105630)) {
{
(void)({ const Value t249687 = x_105624; invoke(t249687, NM(119), SITE(159361), nullptr, uint32_t(0)); });
(void)({ const Value t249688 = x_105624; ({ const Value t249689[] = {cx_105626, cy_105627, Value((num(r4_105628) * num(n3_105630))), Value(0.0), Value(7.0)}; invoke(t249688, NM(275), SITE(159362), t249689, uint32_t(5)); }); });
}
}
(void)({ const Value t249690 = x_105624; invoke(t249690, NM(121), SITE(159363), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t249691 = x_105624; ({ const Value t249692[] = {get(get(K2_105625, NM(103), SITE(159364)), NM(547), SITE(159365)), Value((num(cx_105626) - (num(r4_105628) * num(over25_105629)))), Value((num(cy_105627) - (num(r4_105628) * num(over25_105629)))), Value(((2.0 * num(r4_105628)) * num(over25_105629))), Value(((2.0 * num(r4_105628)) * num(over25_105629)))}; invoke(t249691, NM(47), SITE(159366), t249692, uint32_t(5)); }); });
(void)({ const Value t249693 = x_105624; invoke(t249693, NM(40), SITE(159367), nullptr, uint32_t(0)); });
return undefined;
}
// drop 150586
Value w17877(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105735 = c[0]; 
Value D11_105736 = get(self, NM(1084), SITE(159899)); double a2_105737 = (num(i_105735) * G.S21_5000); double b_105738 = ({ double t250171 = ({ const Value t250167 = self; const Value t250169 = get(t250167, NM(126), SITE(159900)); const double t250170 = (num(t250169) - 1.0); set(t250167, NM(126), Value(t250170), SITE(159901)); t250170; }); (t250171 * G.S21_5000); });
if (!(a2_105737 == b_105738)) {
{
(void)({ const Value t250172 = D11_105736; ({ const Value t250173[] = {Value(a2_105737), Value(b_105738), Value((b_105738 + G.S21_5000))}; invoke(t250172, NM(3737), SITE(159902), t250173, uint32_t(3)); }); });
(void)({ const Value t250174 = get(self, NM(143), SITE(159903)); ({ const Value t250175[] = {Value((num(i_105735) * 48.0)), Value((num(get(self, NM(126), SITE(159904))) * 48.0)), Value(((num(get(self, NM(126), SITE(159905))) * 48.0) + 48.0))}; invoke(t250174, NM(3737), SITE(159906), t250175, uint32_t(3)); }); });
(void)({ const Value t250176 = get(self, NM(584), SITE(159907)); ({ const Value t250177[] = {Value((num(i_105735) * 4.0)), Value((num(get(self, NM(126), SITE(159908))) * 4.0)), Value(((num(get(self, NM(126), SITE(159909))) * 4.0) + 4.0))}; invoke(t250176, NM(3737), SITE(159910), t250177, uint32_t(3)); }); });
(void)({ Value t250180 = get(self, NM(169), SITE(159913)); ({ const Value t250179 = ({ Value t250178 = get(self, NM(169), SITE(159911)); element(t250178, get(self, NM(126), SITE(159912))); }); put(t250180, i_105735, t250179); t250179; }); });
}
}
return undefined;
}
// bears2 156545
Value w18348(const Call& c) { Globals& G = *now_; (void)c;     Value i_108499 = c[0]; 
Value r4_108500 = ({ const Value t258120 = element(G.REAR2_5174, i_108499); !t258120.none() ? t258120 : Value(0.56); }); Value l_108501 = ({ const Value t258121 = element(G.LIFT3_5175, i_108499); !t258121.none() ? t258121 : Value(0.2); });
return Value((less(r4_108500, Value(1.0), 3) ? 1.0 : Jmin(1.0, num(add(r4_108500, Value((num(l_108501) * 0.15)))))));
}
// add 156662
Value w18357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108530 = c[0]; Value v_108531 = c[1]; Value most2_108532 = c[2]; 
while ((less(lengthOf(get(self, NM(117), SITE(166998)), SITE(166999)), most2_108532, 0) && less(t_108530, Value(({ Value t258150 = lengthOf(get(self, NM(117), SITE(167000)), SITE(167001)); (num(t258150) / num(get(self, NM(1632), SITE(167002)))); })), 3))) {
{
double w_108533 = ({ Value t258151 = lengthOf(get(self, NM(117), SITE(167003)), SITE(167004)); (num(t258151) / num(get(self, NM(1632), SITE(167005)))); }); double f3_108534 = (((equal(get(self, NM(174), SITE(167008)), null) || less(t_108530, get(self, NM(174), SITE(167009)), 2)) || less(get(self, NM(174), SITE(167010)), Value(w_108533), 1)) ? 1.0 : ({ double t258152 = (w_108533 - num(get(self, NM(174), SITE(167006)))); (t258152 / (num(t_108530) - num(get(self, NM(174), SITE(167007))))); }));
(void)({ const Value t258153 = get(self, NM(117), SITE(167011)); ({ const Value t258154[] = {Value(num(({ const Value t258156 = (equal(get(self, NM(174), SITE(167014)), null) ? v_108531 : ({ Value t258155 = get(self, NM(296), SITE(167012)); add(t258155, Value(((num(v_108531) - num(get(self, NM(296), SITE(167013)))) * f3_108534))); })); ({ const Value t258157[] = {get(self, NM(2775), SITE(167015))}; invoke(t258156, NM(437), SITE(167016), t258157, uint32_t(1)); }); })))}; invoke(t258153, NM(2), SITE(167017), t258154, uint32_t(1)); }); });
}
}
(void)({ const Value t258158 = t_108530; set(self, NM(174), t258158, SITE(167018)); t258158; });
(void)({ const Value t258159 = v_108531; set(self, NM(296), t258159, SITE(167019)); t258159; });
return undefined;
}
// taken 157934
Value w18447(const Call& c) { Globals& G = *now_; (void)c;     Value i_108879 = c[0]; Value track3_108880 = c[1]; Value kg_108881 = c[2]; Value t259224 = c[3]; if (t259224.undef()) t259224 = Value(1.0); Value power2_108882 = t259224; 
return Value(({ Value t259225 = element(G.USED_5294, 0.0); f5453(i_108879, track3_108880, kg_108881, power2_108882, null, t259225, element(G.USED_5294, 1.0)); }));
}
// ponder 158310
Value w18470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109094 = c[0]; Value x_109095 = c[1]; Value v_109096 = c[2]; 
Value X_109097 = get(self, NM(1565), SITE(168413)); Value S44_109098 = get(self, NM(857), SITE(168414)); Value D11_109099 = get(self, NM(425), SITE(168415)); Value r4_109100 = get(self, NM(61), SITE(168416));
if ((!truthy(get(self, NM(2222), SITE(168417))) && ({ Value t259695 = call(r4_109100, undefined, nullptr, uint32_t(0)); less(t259695, Value(({ double t259694 = (({ Value t259693 = get(S44_109098, NM(3950), SITE(168418)); (num(t259693) * (1.4 - (0.9 * num(get(D11_109099, NM(1000), SITE(168419)))))); }) / 60.0); (t259694 / num(get(S44_109098, NM(2706), SITE(168420)))); })), 0); }))) {
{
Value q2_109112 = call(r4_109100, undefined, nullptr, uint32_t(0));
(void)({ const Value t259696 = (less(q2_109112, Value(0.34), 0) ? TX(3557) : (less(q2_109112, Value(0.7), 0) ? TX(537) : TX(5200))); set(self, NM(2222), t259696, SITE(168421)); t259696; });
(void)({ const double t259697 = (0.5 + (0.9 * num(call(r4_109100, undefined, nullptr, uint32_t(0))))); set(self, NM(3936), Value(t259697), SITE(168422)); t259697; });
}
}
Value N8_109101 = ({ const Value t259698 = X_109097; ({ const Value t259699[] = {x_109095, Value(Jmax(30.0, (num(v_109096) * 3.0)))}; invoke(t259698, NM(647), SITE(168423), t259699, uint32_t(2)); }); }); Value T6_109102 = get(S44_109098, NM(57), SITE(168424));
double pace5_109103 = 0.0;
{ double j_109113 = 1.0;
for (; (j_109113 <= 4.0); (j_109113 = (j_109113 + 1.0))) {
(void)(pace5_109103 = ({ double t259706 = pace5_109103; (t259706 + (({ Value t259704 = ({ const Value t259701 = X_109097; ({ const Value t259702[] = {get(self, NM(142), SITE(168425)), add(x_109095, Value((({ double t259703 = (num(v_109096) * num(T6_109102)); (t259703 * j_109113); }) / 4.0)))}; invoke(t259701, NM(267), SITE(168426), t259702, uint32_t(2)); }); }); Value t259705 = add(v_109096, Value((1.2 * j_109113))); Jmin(Jmin(num(t259704), num(t259705)), num(get(get(self, NM(780), SITE(168427)), NM(13), SITE(168428)))); }) / 4.0)); }));
} }
Value best2_109104 = Value((-1000000000.0)); Value lane3_109105 = get(self, NM(753), SITE(168429)); Value mine7_109106 = Value((-1000000000.0)); bool hurry_109107 = false;
Value c2_109108 = ({ const Value t259707 = X_109097; ({ const Value t259708[] = {get(X_109097, NM(722), SITE(168430)), add(x_109095, Value((num(v_109096) * 1.6)))}; invoke(t259707, NM(267), SITE(168431), t259708, uint32_t(2)); }); }); double bend4_109109 = ((std::fabs(num(c2_109108)) > (1.0 / 420.0)) ? Jsign(num(c2_109108)) : 0.0);
double door5_109110 = (-1.0);
if ((less(get(self, NM(3937), SITE(168432)), Value(0.0), 2) && less(get(D11_109099, NM(681), SITE(168433)), Value(0.35), 1))) {
{ double i_109114 = 0.0;
for (; ({ double t259710 = i_109114; less(Value(t259710), get(H7_109094, NM(126), SITE(168434)), 0); }); (i_109114 = (i_109114 + 1.0))) {
{
Value b_109115 = ({ Value t259711 = get(H7_109094, NM(292), SITE(168435)); element(t259711, i_109114); });
if (truthy(({ const bool t259712 = (!truthy(get(b_109115, NM(3931), SITE(168436))) || equal(b_109115, self)); t259712 ? Value(t259712) : get(b_109115, NM(143), SITE(168437)); }))) {
continue;
}
double g_109116 = ({ double t259715 = ({ Value t259713 = get(self, NM(103), SITE(168438)); (num(t259713) - num(get(b_109115, NM(103), SITE(168439)))); }); (t259715 - (num(({ Value t259714 = get(b_109115, NM(85), SITE(168440)); add(t259714, get(self, NM(85), SITE(168441))); })) / 2.0)); }); double u_109117 = (num(get(b_109115, NM(296), SITE(168442))) - num(v_109096));
if (((((g_109116 > (7.0 + (u_109117 * 1.5))) && (g_109116 < 26.0)) && (u_109117 > 0.4)) && (std::fabs(({ Value t259716 = get(b_109115, NM(8), SITE(168443)); (num(t259716) - num(get(self, NM(8), SITE(168444)))); })) > 1.5))) {
(void)(door5_109110 = Jround((num(get(b_109115, NM(8), SITE(168445))) / 3.7)));
}
}
} }
}
{ double l_109118 = 0.0;
for (; less(Value(l_109118), N8_109101, 0); (l_109118 = (l_109118 + 1.0))) {
{
Value y2_109119 = ({ const Value t259718 = X_109097; ({ const Value t259719[] = {Value(l_109118), add(x_109095, v_109096)}; invoke(t259718, NM(8), SITE(168446), t259719, uint32_t(2)); }); });
Value val_109120 = ({ const Value t259720 = self; ({ const Value t259721[] = {H7_109094, Value(l_109118), y2_109119, x_109095, Value(0.0), Value(0.0), Value(pace5_109103), T6_109102, N8_109101, Value(2.0)}; invoke(t259720, NM(214), SITE(168447), t259721, uint32_t(10)); }); });
{ double i_109121 = 0.0;
for (; ({ double t259723 = i_109121; less(Value(t259723), get(H7_109094, NM(126), SITE(168448)), 0); }); (i_109121 = (i_109121 + 1.0))) {
{
Value b_109122 = ({ Value t259724 = get(H7_109094, NM(292), SITE(168449)); element(t259724, i_109121); }); double ds_109123 = ({ Value t259725 = get(b_109122, NM(103), SITE(168450)); (num(t259725) - num(get(self, NM(103), SITE(168451)))); });
if (truthy(({ const Value t259733 = ({ const Value t259732 = ({ const Value t259730 = ({ const Value t259729 = ({ const Value t259728 = ({ const Value t259726 = get(b_109122, NM(3931), SITE(168452)); !truthy(t259726) ? t259726 : Value(!truthy(get(b_109122, NM(143), SITE(168453)))); }); !truthy(t259728) ? t259728 : Value(!({ Value t259727 = get(b_109122, NM(2025), SITE(168454)); less(t259727, Value(G.IDLE3_5301), 1); })); }); !truthy(t259729) ? t259729 : Value((ds_109123 > 6.0)); }); !truthy(t259730) ? t259730 : Value((ds_109123 < 55.0)); }); !truthy(t259732) ? t259732 : Value(({ Value t259731 = get(b_109122, NM(296), SITE(168455)); less(t259731, Value((num(v_109096) - 3.0)), 1); })); }); !truthy(t259733) ? t259733 : Value((std::fabs((num(get(b_109122, NM(8), SITE(168456))) - num(y2_109119))) < 1.2)); }))) {
(void)(val_109120 = add(val_109120, Value(2.5)));
}
}
} }
(void)(val_109120 = Value(({ Value t259734 = val_109120; (num(t259734) - (0.5 * std::fabs((num(y2_109119) - num(get(self, NM(8), SITE(168457))))))); })));
if (({ double t259735 = l_109118; !equal(Value(t259735), get(self, NM(753), SITE(168458))); })) {
(void)(val_109120 = Value(({ Value t259736 = val_109120; (num(t259736) - (2.0 + (5.0 * (1.0 - num(get(D11_109099, NM(2997), SITE(168459))))))); })));
}
if (truthy(({ const double t259737 = bend4_109109; !truthy(t259737) ? Value(t259737) : Value(less(N8_109101, Value(1.0), 1)); }))) {
(void)(val_109120 = ({ Value t259739 = val_109120; add(t259739, Value((({ double t259738 = l_109118; (t259738 == ((bend4_109109 > 0.0) ? 0.0 : (num(N8_109101) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t259740 = l_109118; (t259740 == door5_109110); })) {
(void)(val_109120 = ({ Value t259741 = val_109120; add(t259741, Value((9.0 * num(get(D11_109099, NM(681), SITE(168460)))))); }));
}
if (({ double t259745 = l_109118; less(Value(t259745), ({ Value t259744 = get(X_109097, NM(459), SITE(168461)); element(t259744, ({ const Value t259742 = X_109097; ({ const Value t259743[] = {x_109095}; invoke(t259742, NM(152), SITE(168462), t259743, uint32_t(1)); }); })); }), 3); })) {
(void)(val_109120 = Value((num(val_109120) - 1.5)));
}
if (({ double t259746 = l_109118; equal(Value(t259746), get(self, NM(753), SITE(168463))); })) {
{
(void)(mine7_109106 = val_109120);
(void)(hurry_109107 = ({ Value t259747 = get(self, NM(1151), SITE(168464)); less(t259747, Value(G.SOON4_5304), 0); }));
}
} else {
if ((({ Value t259748 = val_109120; less(t259748, best2_109104, 2); }) || !truthy(({ const Value t259749 = self; ({ const Value t259750[] = {H7_109094, y2_109119, v_109096}; invoke(t259749, NM(478), SITE(168465), t259750, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t259751 = val_109120; less(t259751, best2_109104, 1); })) {
{
(void)(best2_109104 = val_109120);
(void)(lane3_109105 = Value(l_109118));
}
}
}
} }
if (less(get(self, NM(753), SITE(168466)), N8_109101, 3)) {
{
if (less(lane3_109105, N8_109101, 3)) {
(void)(lane3_109105 = Value((num(N8_109101) - 1.0)));
}
}
} else {
if ((({ Value t259752 = lane3_109105; !equal(t259752, get(self, NM(753), SITE(168467))); }) && ({ Value t259754 = best2_109104; less(t259754, ({ Value t259753 = mine7_109106; add(t259753, Value((hurry_109107 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_109105 = get(self, NM(753), SITE(168468)));
}
}
if ((({ Value t259755 = lane3_109105; equal(t259755, Value(door5_109110)); }) && ({ Value t259756 = lane3_109105; !equal(t259756, get(self, NM(753), SITE(168469))); }))) {
(void)({ const double t259757 = 9.0; set(self, NM(3937), Value(t259757), SITE(168470)); t259757; });
}
(void)({ const Value t259758 = lane3_109105; set(self, NM(753), t259758, SITE(168471)); t259758; });
Value y_109111 = add(({ Value t259761 = ({ const Value t259759 = X_109097; ({ const Value t259760[] = {lane3_109105, add(x_109095, Value((num(v_109096) * 0.5)))}; invoke(t259759, NM(8), SITE(168472), t259760, uint32_t(2)); }); }); add(t259761, get(self, NM(245), SITE(168473))); }), Value((truthy(bend4_109109) ? ((-bend4_109109) * 0.35) : 0.0)));
if (equal(get(self, NM(507), SITE(168474)), null)) {
{
Value z_109124 = ({ const Value t259762 = self; ({ const Value t259763[] = {H7_109094, x_109095, v_109096, y_109111}; invoke(t259762, NM(2467), SITE(168475), t259763, uint32_t(4)); }); });
if (!equal(z_109124, null)) {
(void)(y_109111 = z_109124);
}
}
}
(void)(y_109111 = ({ const Value t259764 = self; ({ const Value t259765[] = {H7_109094, x_109095, v_109096, y_109111}; invoke(t259764, NM(15), SITE(168476), t259765, uint32_t(4)); }); }));
{ double i_109125 = 0.0;
for (; ({ double t259767 = i_109125; less(Value(t259767), get(H7_109094, NM(126), SITE(168477)), 0); }); (i_109125 = (i_109125 + 1.0))) {
{
Value b_109126 = ({ Value t259768 = get(H7_109094, NM(292), SITE(168478)); element(t259768, i_109125); });
if ((equal(b_109126, self) || ({ double t259771 = std::fabs(({ Value t259769 = get(b_109126, NM(103), SITE(168479)); (num(t259769) - num(get(self, NM(103), SITE(168480)))); })); (t259771 > ((num(({ Value t259770 = get(b_109126, NM(85), SITE(168481)); add(t259770, get(self, NM(85), SITE(168482))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_109127 = ({ Value t259772 = get(self, NM(8), SITE(168483)); (num(t259772) - num(get(b_109126, NM(8), SITE(168484)))); }); double a2_109128 = (std::fabs(d_109127) - (num(({ Value t259773 = get(b_109126, NM(4), SITE(168485)); add(t259773, get(self, NM(4), SITE(168486))); })) / 2.0));
if (((a2_109128 < 0.7) && (a2_109128 > (-0.5)))) {
{
Value to2_109129 = ({ Value t259775 = get(b_109126, NM(8), SITE(168487)); add(t259775, Value((Jsign(d_109127) * ((num(({ Value t259774 = get(b_109126, NM(4), SITE(168488)); add(t259774, get(self, NM(4), SITE(168489))); })) / 2.0) + 0.75)))); });
if ((((num(to2_109129) - num(y_109111)) * d_109127) > 0.0)) {
(void)(y_109111 = to2_109129);
}
}
}
}
} }
(void)({ const Value t259776 = y_109111; set(self, NM(809), t259776, SITE(168490)); t259776; });
return undefined;
}
// function 159723
Value w18614(const Call& c) { (void)c;     Value a2_109563 = c[0]; Value b_109564 = c[1]; 
return Value(({ const double t261588 = ({ Value t261586 = get(a2_109563, NM(4027), SITE(170421)); (num(t261586) - num(get(b_109564, NM(4027), SITE(170422)))); }); truthy(t261588) ? t261588 : ({ Value t261587 = get(a2_109563, NM(428), SITE(170423)); (num(t261587) - num(get(b_109564, NM(428), SITE(170424)))); }); }));
}
// function 160083
Value w18666(const Call& c) { (void)c;     Value e_109712 = c[0]; 
return Value(({ double t262122 = (({ double t262121 = ({ Value t262118 = ({ const Value t262114 = e_109712; ({ const Value t262115[] = {TX(2056), TX(179)}; invoke(t262114, NM(81), SITE(170928), t262115, uint32_t(2)); }); }); (num(t262118) * num(({ const Value t262116 = e_109712; ({ const Value t262117[] = {Value((-2.0)), Value(4.0)}; invoke(t262116, NM(624), SITE(170929), t262117, uint32_t(2)); }); }))); }); (t262121 * num(({ const Value t262119 = e_109712; ({ const Value t262120[] = {Value(18.0), Value(128.0)}; invoke(t262119, NM(652), SITE(170930), t262120, uint32_t(2)); }); }))); }) * 0.9); (t262122 * double(less(get(e_109712, NM(140), SITE(170931)), Value(1700.0), 0))); }));
}
// function 160240
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109859 = c[0]; 
return Value((({ double t263245 = ({ Value t263243 = ({ const Value t263241[] = {e_109859, TX(486), TX(2105), TX(488), TX(2216), TX(14450)}; call(G.at16_5353, undefined, t263241, uint32_t(6)); }); (num(t263243) * num(({ const Value t263242[] = {e_109859, Value(13.5), Value(19.0)}; call(G.hours_5354, undefined, t263242, uint32_t(3)); }))); }); (t263245 * num(({ const Value t263244[] = {get(e_109859, NM(608), SITE(171453)), Value(20.0), Value(26.0)}; call(G.up3_5351, undefined, t263244, uint32_t(3)); }))); }) * 0.4));
}
// function 160302
Value w18864(const Call& c) { Globals& G = *now_; (void)c;     Value e_109913 = c[0]; 
return Value(({ Value t263507 = get(e_109913, NM(1073), SITE(171592)); (num(t263507) * num(({ const Value t263505 = ({ const Value t263504[] = {Value(8.6), Value(16.4)}; call(G.run6_5370, undefined, t263504, uint32_t(2)); }); ({ const Value t263506[] = {e_109913}; call(t263505, undefined, t263506, uint32_t(1)); }); }))); }));
}
// function 160411
Value w18923(const Call& c) { (void)c;     Value e_109977 = c[0]; 
return Value((({ double t263852 = ({ bool t263849 = equal(get(e_109977, NM(623), SITE(171759)), TX(11895)); (double(t263849) * num(({ const Value t263847 = e_109977; ({ const Value t263848[] = {Value((-3.0)), Value(2.0)}; invoke(t263847, NM(624), SITE(171760), t263848, uint32_t(2)); }); }))); }); (t263852 * num(({ const Value t263850 = e_109977; ({ const Value t263851[] = {Value(105.0), Value(245.0)}; invoke(t263850, NM(652), SITE(171761), t263851, uint32_t(2)); }); }))); }) * 1.2));
}
// function 160612
Value w19041(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_110120 = c.fn->held_()[0]; const Value r4_110121 = c.fn->held_()[1];  Value i_110122 = c[0]; 
return Value((equal(get(i_110122, NM(603), SITE(172294)), what_110120) && less(Value(({ double t264739 = ({ Value t264738 = get(i_110122, NM(103), SITE(172295)); (num(t264738) - num(get(self, NM(1912), SITE(172296)))); }); Jhypot(t264739, num(get(i_110122, NM(522), SITE(172297)))); })), r4_110121, 0)));
}
// worth 160708
Value w19049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_110150 = c[0]; 
Value V5_110151 = element(G.VOX_5379, v_110150); Value e_110152 = get(self, NM(472), SITE(172451)); Value m3_110153 = element(V5_110151, 7.0);
if ((!truthy(({ const Value t264894 = element(V5_110151, 0.0); ({ const Value t264895[] = {get(e_110152, NM(104), SITE(172452))}; invoke(t264894, NM(443), SITE(172453), t264895, uint32_t(1)); }); })) || !truthy(lengthOf(({ const Value t264896 = self; ({ const Value t264897[] = {v_110150}; invoke(t264896, NM(3124), SITE(172454), t264897, uint32_t(1)); }); }), SITE(172455))))) {
return Value(0.0);
}
Value w_110154 = ({ const Value t264898 = V5_110151; const Value t264899 = element(t264898, Value(6.0)); ({ const Value t264900[] = {e_110152}; call(t264899, t264898, t264900, uint32_t(1)); }); });
if (!less(w_110154, Value(0.015), 1)) {
return Value(0.0);
}
Value wet7_110155 = ({ const Value t264901[] = {Value((num(get(e_110152, NM(542), SITE(172456))) * 2.2))}; call(G.lim4_5372, undefined, t264901, uint32_t(1)); });
(void)(w_110154 = Value(({ Value t264903 = w_110154; (num(t264903) * (1.0 - (num(wet7_110155) * (1.0 - num(({ const Value t264902 = get(m3_110153, NM(542), SITE(172457)); !t264902.none() ? t264902 : Value(1.0); })))))); })));
if (less(get(e_110152, NM(486), SITE(172458)), Value(0.2), 1)) {
(void)(w_110154 = Value((num(w_110154) * 0.35)));
}
if (truthy(({ const Value t264904 = get(e_110152, NM(4092), SITE(172459)); !truthy(t264904) ? t264904 : Value(equal(get(m3_110153, NM(3918), SITE(172460)), Value(1.0))); }))) {
(void)(w_110154 = Value((num(w_110154) * 0.35)));
}
(void)(w_110154 = Value(({ Value t264907 = w_110154; (num(t264907) * (1.0 - ({ Value t264906 = ({ const Value t264905[] = {Value(((num(get(e_110152, NM(505), SITE(172461))) - 7.0) / 6.0))}; call(G.lim4_5372, undefined, t264905, uint32_t(1)); }); (num(t264906) * (truthy(get(m3_110153, NM(3918), SITE(172462))) ? 0.95 : 0.4)); }))); })));
return Value(Jmax(0.0, num(w_110154)));
}
// function 160796
Value w19064(const Call& c) { (void)c;   const Value r4_110200 = c.fn->held_()[0]; const Value m3_110203 = c.fn->held_()[1];  Value q2_110216 = c[0]; 
return Value((({ Value t265183 = get(q2_110216, NM(296), SITE(172740)); equal(t265183, get(r4_110200, NM(296), SITE(172741))); }) && !truthy(get(m3_110203, NM(4102), SITE(172742)))));
}
// function 160827
Value w19069(const Call& c) { (void)c;   const Value r4_110200 = c.fn->held_()[0]; const Value t_110202 = c.fn->held_()[1]; const double long4_110213 = num(c.fn->held_()[2]);  Value q2_110223 = c[0]; 
return Value((((!equal(q2_110223, r4_110200) && ({ Value t265192 = get(q2_110223, NM(296), SITE(172748)); equal(t265192, get(r4_110200, NM(296), SITE(172749))); })) && less(get(q2_110223, NM(126), SITE(172750)), Value(0.0), 2)) && ({ Value t265193 = get(q2_110223, NM(113), SITE(172751)); less(t265193, add(t_110202, Value(long4_110213)), 1); })));
}
// function 161673
Value w19165(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110613 = c.fn->held_()[0]; const Value c2_110612 = c.fn->held_()[1]; const Value l_110611 = c.fn->held_()[2]; const Value top3_110610 = c.fn->held_()[3]; const Value dB_110609 = c.fn->held_()[4];  Value buf2_110614 = c[0]; 
if (truthy(({ const Value t266561 = ({ const bool t266560 = !truthy(buf2_110614); t266560 ? Value(t266560) : get(b_110613, NM(2373), SITE(174036)); }); truthy(t266561) ? t266561 : Value(!equal(c2_110612, get(self, NM(2220), SITE(174037)))); }))) {
return undefined;
}
Value s2_110615 = ({ const Value t266562 = c2_110612; invoke(t266562, NM(4066), SITE(174038), nullptr, uint32_t(0)); }); Value f3_110616 = ({ const Value t266563 = c2_110612; invoke(t266563, NM(4062), SITE(174039), nullptr, uint32_t(0)); }); Value g_110617 = ({ const Value t266564 = c2_110612; invoke(t266564, NM(4061), SITE(174040), nullptr, uint32_t(0)); }); const Value t266567 = listOf(({ const Value t266566 = get(({ Value t266565 = get(self, NM(3996), SITE(174041)); element(t266565, element(l_110611, 0.0)); }), NM(1153), SITE(174042)); truthy(t266566) ? t266566 : listed({Value(0.0), get(buf2_110614, NM(4070), SITE(174043))}); })); Value u_110618 = element(t266567, 0.0); Value v_110619 = element(t266567, 1.0);
(void)({ const Value t266568 = buf2_110614; set(s2_110615, NM(1788), t266568, SITE(174044)); t266568; });
(void)({ const bool t266569 = true; set(s2_110615, NM(1153), Value(t266569), SITE(174045)); t266569; });
(void)({ const Value t266570 = u_110618; set(s2_110615, NM(4075), t266570, SITE(174046)); t266570; });
(void)({ const Value t266571 = v_110619; set(s2_110615, NM(4076), t266571, SITE(174047)); t266571; });
(void)({ const Value t266572 = TX(14430); set(f3_110616, NM(199), t266572, SITE(174048)); t266572; });
(void)({ const Value t266573 = top3_110610; set(get(f3_110616, NM(4063), SITE(174049)), NM(114), t266573, SITE(174050)); t266573; });
(void)({ const double t266574 = 0.5; set(get(f3_110616, NM(1262), SITE(174051)), NM(114), Value(t266574), SITE(174052)); t266574; });
(void)({ const double t266575 = 0.0; set(get(g_110617, NM(881), SITE(174053)), NM(114), Value(t266575), SITE(174054)); t266575; });
(void)({ const Value t266576 = get(g_110617, NM(881), SITE(174055)); ({ const Value t266577[] = {Value(({ double t266580 = (({ Value t266579 = ({ const Value t266578[] = {add(dB_110609, Value(20.0))}; call(G.db2_5386, undefined, t266578, uint32_t(1)); }); (num(t266579) * num(get(self, NM(515), SITE(174056)))); }) / 0.8); (t266580 * num(get(self, NM(2550), SITE(174057)))); })), get(c2_110612, NM(4043), SITE(174058)), Value(0.5)}; invoke(t266576, NM(4045), SITE(174059), t266577, uint32_t(3)); }); });
(void)({ const Value t266581 = s2_110615; ({ const Value t266582[] = {f3_110616}; invoke(t266581, NM(4053), SITE(174060), t266582, uint32_t(1)); }); });
(void)({ const Value t266583 = f3_110616; ({ const Value t266584[] = {g_110617}; invoke(t266583, NM(4053), SITE(174061), t266584, uint32_t(1)); }); });
(void)({ const Value t266585 = g_110617; ({ const Value t266586[] = {get(c2_110612, NM(4051), SITE(174062))}; invoke(t266585, NM(4053), SITE(174063), t266586, uint32_t(1)); }); });
(void)({ const Value t266587 = Value(function(w19166, "", 0, {s2_110615, f3_110616, g_110617}, 2)); set(s2_110615, NM(4073), t266587, SITE(174064)); t266587; });
(void)({ const Value t266588 = s2_110615; ({ const Value t266589[] = {Value(0.0), u_110618}; invoke(t266588, NM(1148), SITE(174065), t266589, uint32_t(2)); }); });
(void)({ const Value t266590 = s2_110615; set(b_110613, NM(1071), t266590, SITE(174066)); t266590; });
(void)({ const Value t266591 = g_110617; set(b_110613, NM(881), t266591, SITE(174067)); t266591; });
return undefined;
}
// G23 162449
Value f19243(Value v_110952, Value c2_110944) { 
Value g_110953 = ({ const Value t267721 = c2_110944; invoke(t267721, NM(4061), SITE(175178), nullptr, uint32_t(0)); });
(void)({ const Value t267722 = v_110952; set(get(g_110953, NM(881), SITE(175179)), NM(114), t267722, SITE(175180)); t267722; });
return g_110953;
}
// constructor 162519
Value w19246(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110971 = c[0]; Value t267732 = c[1]; if (t267732.undef()) t267732 = get(global(NM(14), SITE(175194)), NM(1392), SITE(175195)); Value rnd5_110972 = t267732; 
(void)({ const Value t267733 = host5_110971; set(self, NM(140), t267733, SITE(175196)); t267733; });
(void)({ const Value t267734 = rnd5_110972; set(self, NM(1391), t267734, SITE(175197)); t267734; });
(void)({ const Value t267735 = made(SHAPE(2651), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t267735, SITE(175198)); t267735; });
(void)({ const Value t267736 = Value(array()); set(self, NM(1195), t267736, SITE(175199)); t267736; });
(void)({ const Value t267737 = Value(object()); set(self, NM(296), t267737, SITE(175200)); t267737; });
(void)({ const Value t267738 = self; invoke(t267738, NM(4170), SITE(175201), nullptr, uint32_t(0)); });
(void)({ const double t267739 = 0.0; set(self, NM(1151), Value(t267739), SITE(175202)); t267739; });
(void)({ const Value t267741 = ({ const Value t267740 = global(NM(218), SITE(175203)); invoke(t267740, NM(219), SITE(175204), nullptr, uint32_t(0)); }); set(self, NM(2349), t267741, SITE(175205)); t267741; });
(void)({ const Value t267742 = Value(array()); set(self, NM(2104), t267742, SITE(175206)); t267742; });
return self;
}
// function 162758
Value w19308(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_111145 = c[0]; 
return Value((1.0 + (({ Value t268237 = get(get(self, NM(76), SITE(175564)), NM(110), SITE(175565)); (num(t268237) * num(get(c2_111145, NM(110), SITE(175566)))); }) * 2.5)));
}
// function 162866
Value w19343(const Call& c) { (void)c;   const Value o_111216 = c.fn->held_()[0];  Value c2_111224 = c[0]; 
return listed({o_111216, c2_111224});
}
// says 163230
Value w19381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111365 = c[0]; Value w_111366 = c[1]; 
Value T6_111367 = get(self, NM(2515), SITE(176243));
if (truthy(T6_111367)) {
(void)({ Value t268920 = get(T6_111367, NM(103), SITE(176244)); Value t268921 = ({ const Value t268914 = get(self, NM(296), SITE(176245)); ({ const Value t268915[] = {get(get(self, NM(1785), SITE(176246)), NM(7), SITE(176247))}; invoke(t268914, NM(481), SITE(176248), t268915, uint32_t(1)); }); }); double t268922 = ({ Value t268916 = get(get(self, NM(296), SITE(176249)), NM(8), SITE(176250)); (num(t268916) - (1.92 * num(get(get(self, NM(296), SITE(176251)), NM(152), SITE(176252))))); }); f5472(x_111365, t268920, t268921, t268922, w_111366, ({ Value t268919 = ({ const Value t268917[] = {Value((num(get(T6_111367, NM(174), SITE(176253))) * 4.0))}; call(G.clamp28_5428, undefined, t268917, uint32_t(1)); }); (num(t268919) * num(({ const Value t268918[] = {Value(((3.4 - num(get(T6_111367, NM(174), SITE(176254)))) * 6.0))}; call(G.clamp28_5428, undefined, t268918, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// part 164597
Value w19494(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112052 = c[0]; Value finish2_112053 = c[1]; 
Value S44_112054 = get(get(self, NM(1204), SITE(177858)), NM(1903), SITE(177859)); Value key7_112055 = n3_112052;
Value M7_112056 = get(self, NM(1316), SITE(177860));
if (((!truthy(M7_112056) || !equal(get(M7_112056, NM(1903), SITE(177861)), S44_112054)) || !equal(get(M7_112056, NM(1853), SITE(177862)), finish2_112053))) {
{
(void)(M7_112056 = ({ const Value t270952 = construct(global(NM(653), SITE(177863)), nullptr, uint32_t(0)); set(self, NM(1316), t270952, SITE(177864)); t270952; }));
(void)({ const Value t270953 = S44_112054; set(M7_112056, NM(1903), t270953, SITE(177865)); t270953; });
(void)({ const Value t270954 = finish2_112053; set(M7_112056, NM(1853), t270954, SITE(177866)); t270954; });
}
}
Value q2_112057 = ({ const Value t270955 = M7_112056; ({ const Value t270956[] = {key7_112055}; invoke(t270955, NM(75), SITE(177867), t270956, uint32_t(1)); }); });
if (!truthy(q2_112057)) {
{
Value k_112058 = f4451(S44_112054, n3_112052, Value((-1.0)), finish2_112053, MISSING);
(void)({ const Value t270957 = get(k_112058, NM(116), SITE(177868)); ({ const Value t270958[] = {Value(function(w19495, "", 2, {}, 2))}; invoke(t270957, NM(21), SITE(177869), t270958, uint32_t(1)); }); });
Value l_112059 = ({ const Value t270959 = get(k_112058, NM(116), SITE(177870)); ({ const Value t270960[] = {Value(function(w19496, "", 2, {}, 2))}; invoke(t270959, NM(78), SITE(177871), t270960, uint32_t(1)); }); });
(void)(q2_112057 = made(SHAPE(2692), {({ const Value t270961 = l_112059; ({ const Value t270962[] = {Value(function(w19497, "", 1, {}, 2))}; invoke(t270961, NM(70), SITE(177872), t270962, uint32_t(1)); }); }), ({ const Value t270963 = l_112059; ({ const Value t270964[] = {Value(function(w19498, "", 1, {}, 2))}; invoke(t270963, NM(70), SITE(177873), t270964, uint32_t(1)); }); }), ({ const Value t270965 = get(k_112058, NM(579), SITE(177874)); ({ const Value t270966[] = {Value(function(w19499, "", 2, {}, 2))}; invoke(t270965, NM(78), SITE(177875), t270966, uint32_t(1)); }); }), get(k_112058, NM(197), SITE(177876)), get(k_112058, NM(1920), SITE(177877))}));
(void)({ const Value t270967 = M7_112056; ({ const Value t270968[] = {key7_112055, q2_112057}; invoke(t270967, NM(76), SITE(177878), t270968, uint32_t(2)); }); });
if (less(get(M7_112056, NM(111), SITE(177879)), Value(60.0), 1)) {
(void)({ const Value t270969 = M7_112056; ({ const Value t270970[] = {get(({ const Value t270972 = ({ const Value t270971 = M7_112056; invoke(t270971, NM(112), SITE(177880), nullptr, uint32_t(0)); }); invoke(t270972, NM(113), SITE(177881), nullptr, uint32_t(0)); }), NM(114), SITE(177882))}; invoke(t270969, NM(115), SITE(177883), t270970, uint32_t(1)); }); });
}
}
}
return q2_112057;
}
// function 164916
Value w19546(const Call& c) { (void)c;   const Value c2_112321 = c.fn->held_()[0]; const Value finish2_112318 = c.fn->held_()[1]; const double m3_112338 = num(c.fn->held_()[2]); const double foot8_112337 = num(c.fn->held_()[3]); const Value box11_112322 = c.fn->held_()[4]; const Value K2_112320 = c.fn->held_()[5]; const Value s2_112324 = c.fn->held_()[6]; const Value k_112319 = c.fn->held_()[7];  const Value t271566 = listOf(c[0]); Value a2_112365 = element(t271566, 0.0); Value b_112366 = element(t271566, 1.0); Value i_112367 = c[1]; 
return (truthy(i_112367) ? ({ const Value t271567 = c2_112321; ({ Arr* t271568 = array(1); spread(t271568, f19544(a2_112365, b_112366, finish2_112318, m3_112338, foot8_112337, box11_112322, K2_112320, s2_112324, k_112319)); const Value t271568r = invoke(t271567, NM(276), SITE(178377), t271568->a, uint32_t(t271568->n)); keep(t271568); t271568r; }); }) : ({ const Value t271569 = c2_112321; ({ Arr* t271570 = array(1); spread(t271570, f19544(a2_112365, b_112366, finish2_112318, m3_112338, foot8_112337, box11_112322, K2_112320, s2_112324, k_112319)); const Value t271570r = invoke(t271569, NM(326), SITE(178378), t271570->a, uint32_t(t271570->n)); keep(t271570); t271570r; }); }));
}
// clear 166075
Value w19635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t272606 = false; set(self, NM(220), Value(t272606), SITE(179418)); t272606; });
(void)({ const double t272607 = 0.0; set(self, NM(129), Value(t272607), SITE(179419)); t272607; });
(void)({ const double t272608 = 0.0; set(self, NM(127), Value(t272608), SITE(179420)); t272608; });
(void)({ const double t272609 = 0.0; set(self, NM(532), Value(t272609), SITE(179421)); t272609; });
(void)({ const double t272610 = 0.0; set(self, NM(1316), Value(t272610), SITE(179422)); t272610; });
(void)({ const double t272611 = 0.0; set(self, NM(1521), Value(t272611), SITE(179423)); t272611; });
(void)({ const Value t272612 = ({ 0.0; undefined; }); set(self, NM(1313), t272612, SITE(179424)); t272612; });
return undefined;
}
// far 166179
Value w19644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272743 = c[0]; needObject(t272743); Value s2_112798 = get(t272743, NM(103), SITE(179553)); Value range3_112799 = get(t272743, NM(2627), SITE(179554)); Value fuel2_112800 = get(t272743, NM(685), SITE(179555)); Value tank4_112801 = get(t272743, NM(752), SITE(179556)); 
double p_112802 = (less(range3_112799, Value(0.0), 1) ? (num(fuel2_112800) / num(range3_112799)) : 0.0);
if ((p_112802 > 0.0)) {
{
double d_112803 = std::fabs((num(s2_112798) - num(({ const Value t272744 = get(self, NM(1313), SITE(179557)); !t272744.none() ? t272744 : s2_112798; }))));
(void)({ const Value t272746 = ((!truthy(get(self, NM(1632), SITE(179560))) || (d_112803 > 2000.0)) ? Value(p_112802) : ({ Value t272745 = get(self, NM(1632), SITE(179558)); add(t272745, Value(((p_112802 - num(get(self, NM(1632), SITE(179559)))) * (1.0 - std::exp(((-d_112803) / 8000.0)))))); })); set(self, NM(1632), t272746, SITE(179561)); t272746; });
(void)({ const Value t272747 = s2_112798; set(self, NM(1313), t272747, SITE(179562)); t272747; });
}
}
return Value((less(get(self, NM(1632), SITE(179564)), Value(0.0), 1) ? ({ double t272749 = (({ double t272748 = Jmax(0.0, (num(fuel2_112800) - (G.KEPT6_5514 * num(tank4_112801)))); (t272748 / num(get(self, NM(1632), SITE(179563)))); }) * 1000.0); (t272749 * G.SURE_5515); }) : 1000000000.0));
}
// one11 166347
Value f19656(Value k_112880, Value kind3_112881, Value coat3_112882, Value q2_112883, Value P15_112877, Value dt_112875, Value out10_112878) { Globals& G = *now_; 
Value p_112884 = ({ const Value t272978 = P15_112877; ({ const Value t272979[] = {k_112880}; invoke(t272978, NM(75), SITE(179761), t272979, uint32_t(1)); }); });
if (!truthy(p_112884)) {
{
if ((((!less(get(q2_112883, NM(1184), SITE(179762)), Value(0.35), 1) && !less(get(q2_112883, NM(4205), SITE(179763)), Value(0.02), 1)) && !truthy(get(q2_112883, NM(1326), SITE(179764)))) && !truthy(get(q2_112883, NM(3836), SITE(179765))))) {
return undefined;
}
Value A3_112885 = ({ const Value t272980 = element(G.ART2_708, kind3_112881); truthy(t272980) ? t272980 : element(G.ART2_708, 21.0); }); double m3_112886 = (num(({ Value t272981 = get(A3_112885, NM(166), SITE(179766)); add(t272981, get(A3_112885, NM(394), SITE(179767))); })) / 2.0);
(void)({ const Value t272982 = P15_112877; ({ const Value t272983[] = {k_112880, (p_112884 = ({ const Value t272984[] = {made(SHAPE(2709), {lengthOf(A3_112885, SITE(179768)), ({ const Value t272985 = get(A3_112885, NM(42), SITE(179769)); truthy(t272985) ? t272985 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112885, SITE(179770))) * 0.1)))), Value((num(get(({ const Value t272986 = get(A3_112885, NM(236), SITE(179771)); ({ const Value t272987[] = {Value((-1.0))}; invoke(t272986, NM(81), SITE(179772), t272987, uint32_t(1)); }); }), NM(7), SITE(179773))) - m3_112886)), Value((num(get(element(get(A3_112885, NM(236), SITE(179774)), 0.0), NM(7), SITE(179775))) - m3_112886)), (truthy(({ const Value t272988 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t272989[] = {kind3_112881}; invoke(t272988, NM(443), SITE(179776), t272989, uint32_t(1)); }); })) ? TX(775) : TX(2744)), coat3_112882})}; construct(G.Plume_5523, t272984, uint32_t(1)); }))}; invoke(t272982, NM(76), SITE(179777), t272983, uint32_t(2)); }); });
}
}
(void)({ const Value t272990 = p_112884; ({ const Value t272991[] = {dt_112875, q2_112883}; invoke(t272990, NM(655), SITE(179778), t272991, uint32_t(2)); }); });
if (truthy(get(p_112884, NM(1141), SITE(179779)))) {
(void)({ const Value t272992 = out10_112878; ({ const Value t272993[] = {p_112884}; invoke(t272992, NM(2), SITE(179780), t272993, uint32_t(1)); }); });
}
return undefined;
}
// constructor 166454
Value w19664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273115 = self; invoke(t273115, NM(1398), SITE(179905), nullptr, uint32_t(0)); });
return self;
}
// free 166589
Value w19676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_112972 = get(self, NM(3865), SITE(180036)); Value H7_112973 = get(t_112972, NM(2540), SITE(180037));
return ({ const Value t273261 = get(t_112972, NM(2652), SITE(180038)); !truthy(t273261) ? t273261 : (truthy(H7_112973) ? Value(!truthy(({ const Value t273260 = get(t_112972, NM(662), SITE(180039)); !truthy(t273260) ? t273260 : get(H7_112973, NM(2608), SITE(180040)); }))) : get(t_112972, NM(2651), SITE(180041))); });
}
// puff 166700
Value w19686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113021 = c[0]; Value o_113022 = c[1]; 
Value p_113023 = get(self, NM(459), SITE(180209));
if (!truthy(p_113023)) {
{
if ((!less(get(o_113022, NM(1184), SITE(180210)), Value(0.35), 1) && !truthy(get(self, NM(3048), SITE(180211))))) {
return undefined;
}
Value A3_113024 = ({ const Value t273409 = ({ Value t273408 = G.ART2_708; element(t273408, get(self, NM(6), SITE(180212))); }); truthy(t273409) ? t273409 : element(G.ART2_708, 21.0); }); double m3_113025 = (num(({ Value t273410 = get(A3_113024, NM(166), SITE(180213)); add(t273410, get(A3_113024, NM(394), SITE(180214))); })) / 2.0);
(void)(p_113023 = ({ const Value t273417 = ({ const Value t273411[] = {made(SHAPE(2709), {lengthOf(A3_113024, SITE(180215)), ({ const Value t273412 = get(A3_113024, NM(42), SITE(180216)); truthy(t273412) ? t273412 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_113024, SITE(180217))) * 0.1)))), Value((num(get(({ const Value t273413 = get(A3_113024, NM(236), SITE(180218)); ({ const Value t273414[] = {Value((-1.0))}; invoke(t273413, NM(81), SITE(180219), t273414, uint32_t(1)); }); }), NM(7), SITE(180220))) - m3_113025)), Value((num(get(element(get(A3_113024, NM(236), SITE(180221)), 0.0), NM(7), SITE(180222))) - m3_113025)), (truthy(({ const Value t273415 = G.BIKES4_5256; ({ const Value t273416[] = {get(self, NM(6), SITE(180223))}; invoke(t273415, NM(84), SITE(180224), t273416, uint32_t(1)); }); })) ? TX(775) : TX(2744)), TX(313)})}; construct(G.Plume_5523, t273411, uint32_t(1)); }); set(self, NM(459), t273417, SITE(180225)); t273417; }));
}
}
(void)({ const Value t273418 = p_113023; ({ const Value t273419[] = {q2_113021, o_113022}; invoke(t273418, NM(655), SITE(180226), t273419, uint32_t(2)); }); });
(void)({ Value t273421 = get(self, NM(807), SITE(180228)); ({ const Value t273420 = (truthy(get(p_113023, NM(1141), SITE(180227))) ? listed({p_113023}) : null); set(t273421, NM(732), t273420, SITE(180229)); t273420; }); });
return undefined;
}
// put 166794
Value w19698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113048 = get(self, NM(807), SITE(180345)); Value y_113049 = get(get(self, NM(150), SITE(180346)), NM(8), SITE(180347)); Value q2_113050 = ({ const Value t273506 = self; invoke(t273506, NM(707), SITE(180348), nullptr, uint32_t(0)); });
(void)({ const Value t273509 = (less(y_113049, Value(0.0), 0) ? Value((num(y_113049) / 2.4)) : ({ const Value t273507 = get(T6_113048, NM(1520), SITE(180349)); ({ const Value t273508[] = {Value((num(y_113049) / G.LANE_288)), q2_113050}; invoke(t273507, NM(143), SITE(180350), t273508, uint32_t(2)); }); })); set(T6_113048, NM(143), t273509, SITE(180351)); t273509; });
(void)({ const double t273511 = (truthy(get(get(self, NM(150), SITE(180354)), NM(710), SITE(180355))) ? ({ Value t273510 = get(get(self, NM(150), SITE(180352)), NM(861), SITE(180353)); (num(t273510) / G.LANE_288); }) : 0.0); set(T6_113048, NM(1592), Value(t273511), SITE(180356)); t273511; });
(void)({ const Value t273512 = get(get(self, NM(150), SITE(180357)), NM(862), SITE(180358)); set(T6_113048, NM(3031), t273512, SITE(180359)); t273512; });
(void)({ const double t273513 = 0.0; set(T6_113048, NM(1931), Value(t273513), SITE(180360)); t273513; });
(void)({ const Value t273514 = null; set(T6_113048, NM(1642), t273514, SITE(180361)); t273514; });
return undefined;
}
// clamp35 167249
Value w19718(const Call& c) { (void)c;     Value x_113249 = c[0]; Value t274278 = c[1]; if (t274278.undef()) t274278 = Value(0.0); Value a2_113250 = t274278; Value t274279 = c[2]; if (t274279.undef()) t274279 = Value(1.0); Value b_113251 = t274279; 
return (less(x_113249, a2_113250, 0) ? a2_113250 : (less(x_113249, b_113251, 1) ? b_113251 : x_113249));
}
// d 168232
Value f19814(Value m4_113584) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(182833)), Value(1.0), 0) ? (less(m4_113584, Value(800.0), 1) ? add(({ const Value t275808 = Value((num(m4_113584) / 1609.34)); ({ const Value t275809[] = {Value(1.0)}; invoke(t275808, NM(437), SITE(182831), t275809, uint32_t(1)); }); }), TX(2037)) : add(Value((Jround(((num(m4_113584) * 1.0936) / 10.0)) * 10.0)), TX(14635))) : (less(m4_113584, Value(1000.0), 3) ? add(({ const Value t275810 = Value((num(m4_113584) / 1000.0)); ({ const Value t275811[] = {Value(1.0)}; invoke(t275810, NM(437), SITE(182832), t275811, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround((num(m4_113584) / 10.0)) * 10.0)), TX(1966))));
}
Value w19814(const Call& c) { (void)c;  return Value(f19814(c[0])); }
// on14 169389
Value w19944(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_114183 = c.fn->held_()[0];  Value i_114185 = c[0]; 
return Value(((std::fabs((num(i_114185) - num(a2_114183))) < 0.999) || (equal(i_114185, get(self, NM(2140), SITE(184668))) && (std::fabs((num(i_114185) - num(a2_114183))) < 1.001))));
}
// attempt 169419
static Sleeper g19948(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1230), SITE(184700)), TX(5130)) || equal(get(self, NM(1230), SITE(184701)), TX(14830)))) {
co_return undefined;
}
(void)({ const Value t277532 = TX(14830); set(self, NM(1230), t277532, SITE(184702)); t277532; });
(void)({ const double t277533 = 1.0; set(self, NM(753), Value(t277533), SITE(184703)); t277533; });
(void)({ const double t277534 = 0.0; set(self, NM(2792), Value(t277534), SITE(184704)); t277534; });
Value s2_114194 = (co_await Wait{({ const Value t277535 = get(get(self, NM(171), SITE(184705)), NM(1237), SITE(184706)); ({ const Value t277536[] = {Value(true)}; invoke(t277535, NM(751), SITE(184707), t277536, uint32_t(1)); }); })});
if (truthy(({ const Value t277537 = get(self, NM(159), SITE(184708)); truthy(t277537) ? t277537 : Value(!equal(get(self, NM(1230), SITE(184709)), TX(14830))); }))) {
co_return undefined;
}
if (equal(s2_114194, TX(2613))) {
{
(void)({ const Value t277538 = TX(5130); set(self, NM(1230), t277538, SITE(184710)); t277538; });
(void)({ const Value t277539 = self; ({ const Value t277540[] = {TX(5130)}; invoke(t277539, NM(2356), SITE(184711), t277540, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t277541 = TX(14823); set(self, NM(1230), t277541, SITE(184712)); t277541; });
(void)({ const Value t277542 = self; ({ const Value t277543[] = {(equal(s2_114194, TX(3059)) ? TX(3059) : TX(305))}; invoke(t277542, NM(2356), SITE(184713), t277543, uint32_t(1)); }); });
(void)({ const bool t277546 = false; set(({ const Value t277544 = get(self, NM(547), SITE(184714)); ({ const Value t277545[] = {TX(14831)}; invoke(t277544, NM(2586), SITE(184715), t277545, uint32_t(1)); }); }), NM(1167), Value(t277546), SITE(184716)); t277546; });
}
}
(void)({ const bool t277549 = true; set(({ const Value t277547 = get(self, NM(547), SITE(184717)); ({ const Value t277548[] = {TX(14810)}; invoke(t277547, NM(2586), SITE(184718), t277548, uint32_t(1)); }); }), NM(1167), Value(t277549), SITE(184719)); t277549; });
(void)({ const Value t277552 = get(({ const Value t277550 = get(self, NM(547), SITE(184720)); ({ const Value t277551[] = {TX(14832)}; invoke(t277550, NM(2586), SITE(184721), t277551, uint32_t(1)); }); }), NM(18), SITE(184722)); ({ const Value t277553[] = {TX(5130), Value(equal(s2_114194, TX(2613)))}; invoke(t277552, NM(19), SITE(184723), t277553, uint32_t(2)); }); });
(void)({ Value t277555; t277555 = ({ const Value t277556 = get(self, NM(171), SITE(184724)); const Value t277557 = get(t277556, NM(1878), SITE(184725)); if (t277557.none()) goto L277554; call(t277557, t277556, nullptr, uint32_t(0)); }); L277554: t277555; });
co_return undefined;
}
Value w19948(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19948(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// feet 170040
Value w20009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_114461 = c[0]; Value dt_114462 = c[1]; Value side8_114463 = c[2]; 
for (Walk t278295(listed({TX(5217), TX(5218)})); t278295.next();) { Value n3_114464 = t278295.now();
{
Value v_114465 = ({ const Value t278296 = self; ({ const Value t278297[] = {p_114461, n3_114464, dt_114462}; invoke(t278296, NM(4304), SITE(185380), t278297, uint32_t(3)); }); });
if (((std::fabs((num(v_114465) - num(({ const Value t278298 = element(get(self, NM(296), SITE(185381)), n3_114464); truthy(t278298) ? t278298 : Value(0.0); })))) > 0.004) || (!equal(v_114465, element(get(self, NM(296), SITE(185382)), n3_114464)) && (equal(v_114465, Value(0.0)) || equal(v_114465, Value(1.0)))))) {
{
(void)({ const Value t278299 = v_114465; put(get(self, NM(296), SITE(185383)), n3_114464, t278299); t278299; });
(void)({ const Value t278300 = get(self, NM(140), SITE(185384)); ({ const Value t278301[] = {n3_114464, v_114465}; invoke(t278300, NM(820), SITE(185385), t278301, uint32_t(2)); }); });
}
}
}
}
{
Value v_114466 = ({ const Value t278302[] = {Value(((num(({ const Value t278303 = global(NM(14), SITE(185386)); ({ Arr* t278304 = array(2); t278304->push(Value(0.0)); spread(t278304, ({ const Value t278308 = ({ const Value t278306 = ({ const Value t278305[] = {get(get(self, NM(16), SITE(185387)), NM(1520), SITE(185388))}; call(G.codes_5615, undefined, t278305, uint32_t(1)); }); ({ const Value t278307[] = {side8_114463}; invoke(t278306, NM(70), SITE(185389), t278307, uint32_t(1)); }); }); ({ const Value t278309[] = {Value(function(w20010, "", 1, {p_114461, self}, 2))}; invoke(t278308, NM(16), SITE(185390), t278309, uint32_t(1)); }); })); const Value t278304r = invoke(t278303, NM(130), SITE(185391), t278304->a, uint32_t(t278304->n)); keep(t278304); t278304r; }); })) - 0.12) / 0.8))}; call(G.clamp39_5627, undefined, t278302, uint32_t(1)); });
if (((std::fabs((num(v_114466) - num(({ const Value t278310 = get(get(self, NM(296), SITE(185392)), NM(1520), SITE(185393)); truthy(t278310) ? t278310 : Value(0.0); })))) > 0.02) || (!equal(v_114466, ({ const Value t278311 = get(get(self, NM(296), SITE(185394)), NM(1520), SITE(185395)); truthy(t278311) ? t278311 : Value(0.0); })) && (equal(v_114466, Value(0.0)) || equal(v_114466, Value(1.0)))))) {
{
(void)({ const Value t278312 = v_114466; set(get(self, NM(296), SITE(185396)), NM(1520), t278312, SITE(185397)); t278312; });
(void)({ const Value t278313 = get(self, NM(140), SITE(185398)); ({ const Value t278314[] = {TX(4928), v_114466}; invoke(t278313, NM(820), SITE(185399), t278314, uint32_t(2)); }); });
}
}
}
{
Value r4_114468 = ({ const Value t278315 = self; ({ const Value t278316[] = {p_114461, get(get(self, NM(16), SITE(185400)), NM(2152), SITE(185401))}; invoke(t278315, NM(1757), SITE(185402), t278316, uint32_t(2)); }); }); Value v_114469 = (less(r4_114468, Value(0.97), 1) ? Value(1.0) : ({ const Value t278317[] = {({ const Value t278318[] = {Value(((num(r4_114468) - 0.06) / 0.9))}; call(G.clamp39_5627, undefined, t278318, uint32_t(1)); })}; call(G.clutch2_5625, undefined, t278317, uint32_t(1)); }));
if (((std::fabs((num(v_114469) - num(({ const Value t278319 = get(get(self, NM(296), SITE(185403)), NM(2152), SITE(185404)); truthy(t278319) ? t278319 : Value(0.0); })))) > 0.008) || (!equal(v_114469, ({ const Value t278320 = get(get(self, NM(296), SITE(185405)), NM(2152), SITE(185406)); truthy(t278320) ? t278320 : Value(0.0); })) && (equal(v_114469, Value(0.0)) || equal(v_114469, Value(1.0)))))) {
{
(void)({ const Value t278321 = v_114469; set(get(self, NM(296), SITE(185407)), NM(2152), t278321, SITE(185408)); t278321; });
(void)({ const Value t278322 = get(self, NM(140), SITE(185409)); ({ const Value t278323[] = {TX(3007), v_114469}; invoke(t278322, NM(820), SITE(185410), t278323, uint32_t(2)); }); });
}
}
}
return undefined;
}
// round 170595
Value w20045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114641 = c[0]; Value H7_114642 = c[1]; Value x_114643 = c[2]; Value k_114644 = c[3]; 
Value X_114645 = get(self, NM(1565), SITE(185931)); Value home2_114646 = ({ const Value t278932 = X_114645; ({ const Value t278933[] = {get(o_114641, NM(753), SITE(185932)), x_114643}; invoke(t278932, NM(8), SITE(185933), t278933, uint32_t(2)); }); });
Value b_114647 = null; double gap3_114648 = ({ double t278935 = (25.0 + (2.5 * num(get(o_114641, NM(296), SITE(185934))))); (t278935 + (({ Value t278934 = get(o_114641, NM(296), SITE(185935)); (num(t278934) * num(get(o_114641, NM(296), SITE(185936)))); }) / 4.0)); });
{ double j_114653 = 0.0;
for (; ({ double t278937 = j_114653; less(Value(t278937), get(H7_114642, NM(126), SITE(185937)), 0); }); (j_114653 = (j_114653 + 1.0))) {
{
Value q2_114654 = ({ Value t278938 = get(H7_114642, NM(292), SITE(185938)); element(t278938, j_114653); });
if (((!truthy(get(q2_114654, NM(3931), SITE(185939))) || less(get(q2_114654, NM(296), SITE(185940)), Value(4.0), 1)) || (!truthy(get(q2_114654, NM(143), SITE(185941))) && !less(get(q2_114654, NM(2025), SITE(185942)), Value(1.0), 1)))) {
continue;
}
double g_114655 = ({ double t278941 = ({ Value t278939 = get(q2_114654, NM(103), SITE(185943)); (num(t278939) - num(get(o_114641, NM(103), SITE(185944)))); }); (t278941 - (num(({ Value t278940 = get(q2_114654, NM(85), SITE(185945)); add(t278940, get(o_114641, NM(85), SITE(185946))); })) / 2.0)); });
if ((((g_114655 > gap3_114648) || (g_114655 < (({ double t278942 = (-num(get(q2_114654, NM(85), SITE(185947)))); (t278942 - num(get(o_114641, NM(85), SITE(185948)))); }) - 3.0))) || ({ double t278944 = std::fabs((num(get(q2_114654, NM(8), SITE(185949))) - num(home2_114646))); (t278944 > ((num(({ Value t278943 = get(q2_114654, NM(4), SITE(185950)); add(t278943, get(o_114641, NM(4), SITE(185951))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114647 = q2_114654);
(void)(gap3_114648 = g_114655);
}
} }
if (truthy(({ const bool t278945 = !truthy(b_114647); t278945 ? Value(t278945) : get(o_114641, NM(3806), SITE(185952)); }))) {
{
(void)({ const Value t278947 = ({ const Value t278946 = null; set(o_114641, NM(762), t278946, SITE(185953)); t278946; }); set(o_114641, NM(1298), t278947, SITE(185954)); t278947; });
return undefined;
}
}
(void)({ const Value t278948 = b_114647; set(o_114641, NM(1298), t278948, SITE(185955)); t278948; });
double h4_114649 = (num(({ Value t278949 = get(b_114647, NM(4), SITE(185956)); add(t278949, get(o_114641, NM(4), SITE(185957))); })) / 2.0);
if (((!equal(get(o_114641, NM(762), SITE(185958)), null) && (std::fabs(({ Value t278950 = get(o_114641, NM(762), SITE(185959)); (num(t278950) - num(get(b_114647, NM(8), SITE(185960)))); })) > (h4_114649 + 0.3))) && ({ double t278952 = gap3_114648; (t278952 < (7.0 + (({ Value t278951 = get(o_114641, NM(296), SITE(185961)); (num(t278951) * num(get(o_114641, NM(296), SITE(185962)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t278953 = null; set(o_114641, NM(762), t278953, SITE(185963)); t278953; });
Value lo_114650 = add(({ Value t278954 = element(get(X_114645, NM(526), SITE(185964)), k_114644); add(t278954, Value((num(get(o_114641, NM(4), SITE(185965))) / 2.0))); }), Value(0.1)); double hi_114651 = (({ double t278959 = ({ Value t278958 = element(get(X_114645, NM(12), SITE(185966)), k_114644); Jmin(num(t278958), num(({ Value t278957 = get(X_114645, NM(12), SITE(185967)); element(t278957, ({ const Value t278955 = X_114645; ({ const Value t278956[] = {add(add(x_114643, Value(gap3_114648)), Value(12.0))}; invoke(t278955, NM(152), SITE(185968), t278956, uint32_t(1)); }); })); }))); }); (t278959 - (num(get(o_114641, NM(4), SITE(185969))) / 2.0)); }) - 0.1); double one11_114652 = (({ double t278960 = (hi_114651 - num(get(b_114647, NM(8), SITE(185970)))); (t278960 > (num(get(b_114647, NM(8), SITE(185971))) - num(lo_114650))); }) ? 1.0 : (-1.0));
for (Walk t278961(listed({Value(one11_114652), Value((-one11_114652))})); t278961.next();) { Value d_114656 = t278961.now();
{
Value z_114657 = ({ const Value t278962[] = {({ Value t278963 = get(b_114647, NM(8), SITE(185972)); add(t278963, Value((num(d_114656) * (h4_114649 + 0.85)))); }), lo_114650, Value(hi_114651)}; call(G.clamp4_264, undefined, t278962, uint32_t(3)); });
if ((std::fabs((num(z_114657) - num(get(b_114647, NM(8), SITE(185973))))) < (h4_114649 + 0.35))) {
continue;
}
bool free4_114658 = ({ double t278964 = gap3_114648; (t278964 < (16.0 + (1.6 * num(get(o_114641, NM(296), SITE(185974)))))); });
{ double j_114659 = 0.0;
for (; (({ double t278966 = j_114659; less(Value(t278966), get(H7_114642, NM(126), SITE(185975)), 0); }) && free4_114658); (j_114659 = (j_114659 + 1.0))) {
{
Value q2_114660 = ({ Value t278967 = get(H7_114642, NM(292), SITE(185976)); element(t278967, j_114659); });
if (((equal(q2_114660, o_114641) || equal(q2_114660, b_114647)) || (((!truthy(get(q2_114660, NM(3931), SITE(185977))) && ({ Value t278968 = get(q2_114660, NM(103), SITE(185978)); less(t278968, get(o_114641, NM(103), SITE(185979)), 0); })) && ({ Value t278969 = get(q2_114660, NM(753), SITE(185980)); equal(t278969, get(o_114641, NM(753), SITE(185981))); })) && equal(get(q2_114660, NM(762), SITE(185982)), null)))) {
continue;
}
double w_114661 = ((num(({ Value t278970 = get(q2_114660, NM(4), SITE(185983)); add(t278970, get(o_114641, NM(4), SITE(185984))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114660, NM(8), SITE(185985))) - num(z_114657))) > w_114661) && (std::fabs((num((truthy(get(q2_114660, NM(3931), SITE(185988))) ? get(q2_114660, NM(809), SITE(185986)) : get(q2_114660, NM(428), SITE(185987)))) - num(z_114657))) > w_114661))) {
continue;
}
double e_114662 = ({ Value t278971 = get(q2_114660, NM(103), SITE(185989)); (num(t278971) - num(get(o_114641, NM(103), SITE(185990)))); }); double L5_114663 = (num(({ Value t278972 = get(q2_114660, NM(85), SITE(185991)); add(t278972, get(o_114641, NM(85), SITE(185992))); })) / 2.0);
if (((e_114662 > 0.0) ? ((less(Value((e_114662 - L5_114663)), add(({ double t278973 = gap3_114648; add(Value(t278973), get(b_114647, NM(85), SITE(185993))); }), Value(8.0)), 0) && less(get(q2_114660, NM(296), SITE(185994)), Value(6.0), 0)) || (e_114662 < L5_114663)) : (((-e_114662) - L5_114663) < Jmax(5.0, (({ Value t278974 = add(get(q2_114660, NM(296), SITE(185995)), Value(2.0)); (num(t278974) - Jmin(num(get(o_114641, NM(296), SITE(185996))), 4.0)); }) * 4.0))))) {
(void)(free4_114658 = false);
}
}
} }
if (free4_114658) {
{
(void)({ const Value t278975 = z_114657; set(o_114641, NM(762), t278975, SITE(185997)); t278975; });
(void)({ const double t278976 = (less(d_114656, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114641, NM(626), Value(t278976), SITE(185998)); t278976; });
(void)({ const double t278977 = 0.0; set(o_114641, NM(4238), Value(t278977), SITE(185999)); t278977; });
return undefined;
}
}
}
}
return undefined;
}
// near12 170693
Value w20047(const Call& c) { (void)c;     Value dt_114690 = c[0]; Value t_114691 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114690)) / num(t_114691)))));
}
// told2 171944
Value w20113(const Call& c) { (void)c;     Value x_114936 = c[0]; 
return Value(equal(get(get(x_114936, NM(473), SITE(187149)), NM(2223), SITE(187150)), TX(3232)));
}
// tease 171954
Value w20118(const Call& c) { (void)c;      
return TX(14919);
}
// ask 172238
Value w20200(const Call& c) { Globals& G = *now_; (void)c;     Value x_115014 = c[0]; 
return listed({TX(15257), ({ Arr* t279946 = array(3); spread(t279946, (truthy(({ const Value t279948[] = {x_115014}; call(G.know_5698, undefined, t279948, uint32_t(1)); })) ? listed({listed({TX(3232), TX(15258), glue({({ const Value t279947[] = {G.FOOT4_5692}; call(G.cap2_5694, undefined, t279947, uint32_t(1)); }), TX(15259)})})}) : Value(array()))); t279946->push(listed({TX(3336), TX(15260), TX(15261)})); t279946->push(listed({TX(15135), TX(15262), TX(15263)})); Value{t279946}; })});
}
// then 172390
Value w20254(const Call& c) { (void)c;     Value x_115059 = c[0]; Value k_115060 = c[1]; 
return (equal(k_115060, TX(15435)) ? listed({listed({TX(248), TX(15439)}), listed({TX(2), TX(15440)}), listed({TX(2), TX(15441)}), listed({TX(2652), TX(15442), TX(15104)}), listed({TX(248), TX(15443)}), listed({TX(2), TX(15444)}), listed({TX(2652), TX(15286), TX(15104)})}) : listed({listed({TX(2652), TX(15168), TX(577)}), listed({TX(248), TX(15445)}), listed({TX(2), TX(15446)})}));
}
// log 172394
Value w20256(const Call& c) { Globals& G = *now_; (void)c;     Value x_115063 = c[0]; Value k_115064 = c[1]; 
return (equal(k_115064, TX(15435)) ? glue({TX(15447), G.FOOT4_5692, TX(15448)}) : TX(15449));
}
// then 172594
Value w20302(const Call& c) { (void)c;     Value x_115109 = c[0]; Value k_115110 = c[1]; 
return ({ Arr* t280019 = array(2); spread(t280019, (equal(k_115110, TX(2386)) ? listed({listed({TX(2), TX(15670), TX(15671)})}) : listed({listed({TX(2), TX(15654)}), listed({TX(2652), TX(15672), TX(15673)})}))); t280019->push(listed({TX(2), TX(15674)})); Value{t280019}; });
}
// lines 172734
Value w20344(const Call& c) { (void)c;     Value x_115164 = c[0]; 
return listed({listed({TX(2), TX(15848)}), listed({TX(2652), TX(15849), TX(15673)}), listed({TX(2652), TX(15850), TX(15673)}), listed({TX(2), TX(15851)})});
}
// ok 173089
Value w20401(const Call& c) { (void)c;     Value q2_115211 = c[0]; 
return Value((!truthy(get(q2_115211, NM(143), SITE(187537))) && less(get(get(q2_115211, NM(1008), SITE(187538)), NM(126), SITE(187539)), Value(3.0), 3)));
}
// movesText 173594
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value l_115318 = c[0]; 
return ({ const Value t280256 = ({ const Value t280254 = ({ const Value t280253[] = {l_115318}; call(G.added_5816, undefined, t280253, uint32_t(1)); }); ({ const Value t280255[] = {Value(function(w20461, "", 1, {}, 2))}; invoke(t280254, NM(16), SITE(187614), t280255, uint32_t(1)); }); }); ({ const Value t280257[] = {TX(2835)}; invoke(t280256, NM(17), SITE(187615), t280257, uint32_t(1)); }); });
}
// builtHorn 173823
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value i_115453 = c[0]; 
return made(SHAPE(842), {(truthy(({ Value t280491; t280491 = ({ const Value t280492 = element(G.BUILT_5863, i_115453); if (t280492.none()) goto L280490; get(t280492, NM(126), SITE(187782)); }); L280490: t280491; })) ? ({ const Value t280489 = ({ Value t280486; t280486 = ({ const Value t280488 = ({ const Value t280487[] = {get(element(G.BUILT_5863, i_115453), NM(126), SITE(187780))}; call(G.hornAt_5865, undefined, t280487, uint32_t(1)); }); if (t280488.none()) goto L280485; get(t280488, NM(91), SITE(187781)); }); L280485: t280486; }); truthy(t280489) ? t280489 : TX(15935); }) : (truthy(element(G.BUILT_5863, i_115453)) ? TX(305) : TX(15935))), ({ const Value t280496 = ({ Value t280494; t280494 = ({ const Value t280495 = element(G.BUILT_5863, i_115453); if (t280495.none()) goto L280493; get(t280495, NM(39), SITE(187783)); }); L280493: t280494; }); truthy(t280496) ? t280496 : TX(15936); })});
}
// labour 173835
Value w20528(const Call& c) { (void)c;     Value car3_115458 = c[0]; 
return Value((less(({ const Value t280508 = get(car3_115458, NM(2201), SITE(187792)); truthy(t280508) ? t280508 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t280507 = get(car3_115458, NM(2201), SITE(187791)); truthy(t280507) ? t280507 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// ok 174266
Value w20596(const Call& c) { (void)c;     Value s2_115557 = c[0]; 
return Value((Jmod(num(get(s2_115557, NM(2136), SITE(187942))), 2.0) == 0.0));
}
// hopeless 175219
Value w20778(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115913 = c[0]; 
return Value((((!!truthy(get(s2_115913, NM(2190), SITE(188941))) && less(get(get(s2_115913, NM(2190), SITE(188942)), NM(12), SITE(188943)), Value(4000.0), 1)) && ({ Value t282012 = get(get(s2_115913, NM(2190), SITE(188944)), NM(12), SITE(188945)); less(t282012, Value((num(({ const Value t282009[] = {({ const Value t282010 = get(s2_115913, NM(1516), SITE(188946)); ({ const Value t282011[] = {G.worth_8286}; invoke(t282010, NM(16), SITE(188947), t282011, uint32_t(1)); }); })}; call(G.sum3_5737, undefined, t282009, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_115913, NM(2121), SITE(188948)), Value(300.0), 0)));
}
// net4 175225
Value w20783(const Call& c) { (void)c;     Value v_115920 = c[0]; 
return (less(v_115920, Value(0.0), 0) ? made(SHAPE(2839), {Value((-num(v_115920))), Value(true)}) : made(SHAPE(2840), {v_115920}));
}
// nth 175892
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value n3_115988 = c[0]; 
return ({ const Value t282151 = element(G.NTH3_5971, n3_115988); truthy(t282151) ? t282151 : add(n3_115988, (((Jmod(num(n3_115988), 100.0) > 10.0) && (Jmod(num(n3_115988), 100.0) < 14.0)) ? TX(1277) : ({ const Value t282150 = ({ Value t282149 = listed({TX(1277), TX(1118), TX(14633), TX(14634)}); element(t282149, Jmod(num(n3_115988), 10.0)); }); truthy(t282150) ? t282150 : TX(1277); }))); });
}
// garage 176472
Value w20915(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116197 = c[0]; Value id_116198 = c[1]; 
Value g_116199 = Value(array());
if ((looseEqual(id_116198, null) || !truthy(({ const Value t283002[] = {s2_116197, id_116198}; call(G.own8_5853, undefined, t283002, uint32_t(2)); })))) {
{
for (Walk t283003(get(s2_116197, NM(1516), SITE(189939))); t283003.next();) { Value c3_116209 = t283003.now();
(void)({ const Value t283004 = g_116199; ({ const Value t283005[] = {made(SHAPE(2881), {TX(2744), get(c3_116209, NM(532), SITE(189940)), ({ const Value t283006[] = {s2_116197, c3_116209}; call(G.asLeft_6001, undefined, t283006, uint32_t(2)); }), ({ const Value t283007[] = {get(c3_116209, NM(532), SITE(189941))}; call(G.ours2_5758, undefined, t283007, uint32_t(1)); }), ({ const Value t283008[] = {c3_116209}; call(G.coatOf2_5828, undefined, t283008, uint32_t(1)); }), (({ Value t283013 = get(c3_116209, NM(143), SITE(189954)); less(t283013, ({ const Value t283012[] = {s2_116197}; call(G.stamp2_5852, undefined, t283012, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t283010 = ({ const Value t283009 = get(c3_116209, NM(1952), SITE(189942)); !truthy(t283009) ? t283009 : Value(!truthy(get(c3_116209, NM(293), SITE(189943)))); }); !truthy(t283010) ? t283010 : Value(!truthy(get(c3_116209, NM(1628), SITE(189944)))); })) ? TX(16503) : TX(3950)) : (truthy(get(c3_116209, NM(2148), SITE(189953))) ? TX(3951) : (truthy(get(c3_116209, NM(2161), SITE(189952))) ? ((less(get(c3_116209, NM(2001), SITE(189945)), Value(0.0), 1) && less(get(c3_116209, NM(2008), SITE(189946)), Value(0.0), 1)) ? TX(16504) : TX(16505)) : glue({get(({ Value t283011 = G.CARS6_5749; element(t283011, get(c3_116209, NM(532), SITE(189947))); }), NM(652), SITE(189948)), TX(3039), (truthy(get(c3_116209, NM(293), SITE(189951))) ? glue({get(c3_116209, NM(293), SITE(189949)), TX(3775), (less(get(c3_116209, NM(293), SITE(189950)), Value(1.0), 1) ? TX(295) : TX(2))}) : TX(16506)), TX(16507)})))), listed({({ const Value t283014[] = {TX(16508), (equal(({ Value t283016; t283016 = ({ const Value t283017 = get(c3_116209, NM(2148), SITE(189957)); if (t283017.none()) goto L283015; get(t283017, NM(603), SITE(189958)); }); L283015: t283016; }), TX(3020)) ? listed({TX(1566), Value(toStr(get(c3_116209, NM(80), SITE(189955))))}) : listed({TX(609), get(c3_116209, NM(80), SITE(189956))}))}; call(G.go_5996, undefined, t283014, uint32_t(2)); })})})}; invoke(t283004, NM(2), SITE(189959), t283005, uint32_t(1)); }); });
}
(void)({ const Value t283018 = g_116199; ({ const Value t283019[] = {made(SHAPE(2882), {Value(1.0), TX(16509), ({ const Value t283028 = ({ const Value t283026 = ({ const Value t283024 = ({ const Value t283022 = ({ const Value t283020 = global(NM(50), SITE(189960)); ({ const Value t283021[] = {G.GEAR_5854}; invoke(t283020, NM(112), SITE(189961), t283021, uint32_t(1)); }); }); ({ const Value t283023[] = {Value(function(w20916, "", 1, {s2_116197}, 2))}; invoke(t283022, NM(70), SITE(189962), t283023, uint32_t(1)); }); }); ({ const Value t283025[] = {Value(function(w20917, "", 1, {}, 2))}; invoke(t283024, NM(16), SITE(189963), t283025, uint32_t(1)); }); }); ({ const Value t283027[] = {TX(2835)}; invoke(t283026, NM(17), SITE(189964), t283027, uint32_t(1)); }); }); truthy(t283028) ? t283028 : TX(16510); }), ({ const Value t283033 = ({ const Value t283031 = ({ const Value t283029 = global(NM(50), SITE(189965)); ({ const Value t283030[] = {G.GEAR_5854}; invoke(t283029, NM(112), SITE(189966), t283030, uint32_t(1)); }); }); ({ const Value t283032[] = {Value(function(w20918, "", 1, {s2_116197}, 2))}; invoke(t283031, NM(70), SITE(189967), t283032, uint32_t(1)); }); }); ({ const Value t283034[] = {Value(function(w20919, "", 1, {}, 2))}; invoke(t283033, NM(16), SITE(189968), t283034, uint32_t(1)); }); })})}; invoke(t283018, NM(2), SITE(189969), t283019, uint32_t(1)); }); });
(void)({ const Value t283035 = g_116199; ({ Arr* t283036 = array(1); spread(t283036, ({ const Value t283037 = G.W8_6004; ({ const Value t283038[] = {s2_116197}; invoke(t283037, NM(1090), SITE(189970), t283038, uint32_t(1)); }); })); const Value t283036r = invoke(t283035, NM(2), SITE(189971), t283036->a, uint32_t(t283036->n)); keep(t283036); t283036r; }); });
if (!truthy(lengthOf(get(s2_116197, NM(1516), SITE(189972)), SITE(189973)))) {
(void)({ const Value t283039 = g_116199; ({ const Value t283040[] = {made(SHAPE(850), {TX(16511), TX(16512), listed({({ const Value t283041[] = {TX(16361), listed({TX(3946)})}; call(G.go_5996, undefined, t283041, uint32_t(2)); })})})}; invoke(t283039, NM(1190), SITE(189974), t283040, uint32_t(1)); }); });
}
return made(SHAPE(2883), {TX(609), TX(16513), g_116199, G.SCREENS_5998});
}
}
if (truthy(get(({ const Value t283042[] = {s2_116197, id_116198}; call(G.own8_5853, undefined, t283042, uint32_t(2)); }), NM(2161), SITE(189975)))) {
return ({ const Value t283043 = G.W8_6004; ({ const Value t283044[] = {s2_116197, ({ const Value t283045[] = {s2_116197, id_116198}; call(G.own8_5853, undefined, t283045, uint32_t(2)); })}; invoke(t283043, NM(2141), SITE(189976), t283044, uint32_t(2)); }); });
}
if (equal(({ Value t283047; t283047 = ({ const Value t283049 = get(({ const Value t283048[] = {s2_116197, id_116198}; call(G.own8_5853, undefined, t283048, uint32_t(2)); }), NM(2148), SITE(189977)); if (t283049.none()) goto L283046; get(t283049, NM(603), SITE(189978)); }); L283046: t283047; }), TX(3020))) {
return ({ const Value t283050 = G.W8_6004; ({ const Value t283051[] = {s2_116197, Value(toStr(id_116198))}; invoke(t283050, NM(2140), SITE(189979), t283051, uint32_t(2)); }); });
}
Value c2_116200 = ({ const Value t283052[] = {s2_116197, id_116198}; call(G.own8_5853, undefined, t283052, uint32_t(2)); }); Value k_116201 = ({ Value t283053 = G.CARS6_5749; element(t283053, get(c2_116200, NM(532), SITE(189980))); }); Value heard_116202 = ({ const Value t283054 = get(c2_116200, NM(2147), SITE(189981)); ({ const Value t283055[] = {Value(function(w20920, "", 1, {}, 2))}; invoke(t283054, NM(70), SITE(189982), t283055, uint32_t(1)); }); }); bool away3_116203 = ({ Value t283057 = get(c2_116200, NM(143), SITE(189983)); less(t283057, ({ const Value t283056[] = {s2_116197}; call(G.stamp2_5852, undefined, t283056, uint32_t(1)); }), 1); }); Value gone2_116204 = (away3_116203 ? ({ const Value t283058[] = {s2_116197, c2_116200}; call(G.whoHas_6002, undefined, t283058, uint32_t(2)); }) : (truthy(get(c2_116200, NM(2148), SITE(189984))) ? TX(3288) : TX(2))); Value jobs_116205 = ({ const Value t283064 = ({ Arr* t283059 = array(8); spread(t283059, ({ const Value t283062 = ({ const Value t283060 = heard_116202; ({ const Value t283061[] = {Value(function(w20921, "", 1, {}, 2))}; invoke(t283060, NM(70), SITE(189985), t283061, uint32_t(1)); }); }); ({ const Value t283063[] = {Value(function(w20922, "", 1, {}, 2))}; invoke(t283062, NM(16), SITE(189986), t283063, uint32_t(1)); }); })); t283059->push(TX(3528)); t283059->push(TX(3519)); t283059->push(TX(3518)); t283059->push(TX(178)); t283059->push(TX(3007)); spread(t283059, (truthy(get(k_116201, NM(2151), SITE(189987))) ? listed({TX(2876)}) : Value(array()))); spread(t283059, (less(get(c2_116200, NM(6), SITE(189988)), Value(80.0), 0) ? listed({TX(120)}) : Value(array()))); Value{t283059}; }); ({ const Value t283065[] = {Value(function(w20923, "", 1, {c2_116200, k_116201}, 2))}; invoke(t283064, NM(70), SITE(189989), t283065, uint32_t(1)); }); });
(void)({ const Value t283066 = g_116199; ({ const Value t283067[] = {made(SHAPE(850), {TX(16459), (truthy(lengthOf(heard_116202, SITE(189993))) ? ({ const Value t283070 = ({ const Value t283068 = heard_116202; ({ const Value t283069[] = {Value(function(w20924, "", 1, {s2_116197, c2_116200}, 2))}; invoke(t283068, NM(16), SITE(189990), t283069, uint32_t(1)); }); }); ({ const Value t283071[] = {TX(67)}; invoke(t283070, NM(17), SITE(189991), t283071, uint32_t(1)); }); }) : (truthy(get(c2_116200, NM(2156), SITE(189992))) ? TX(16514) : TX(16515))), listed({({ const Value t283072[] = {TX(16516), listed({TX(597), get(c2_116200, NM(80), SITE(189994))}), made(SHAPE(856), {Value(1.0), (less(({ const Value t283073 = get(c2_116200, NM(2201), SITE(189995)); truthy(t283073) ? t283073 : Value(0.0); }), Value(70.0), 3) ? TX(16517) : TX(16518)), gone2_116204})}; call(G.ch_5995, undefined, t283072, uint32_t(3)); }), ({ const Value t283074[] = {TX(16519), listed({TX(2583), get(c2_116200, NM(80), SITE(189996)), TX(3159)}), made(SHAPE(855), {Value(50.0), TX(16520), gone2_116204})}; call(G.ch_5995, undefined, t283074, uint32_t(3)); }), ({ const Value t283075[] = {TX(16521), listed({TX(2583), get(c2_116200, NM(80), SITE(189997)), TX(3161)}), made(SHAPE(855), {Value(140.0), TX(16522), gone2_116204})}; call(G.ch_5995, undefined, t283075, uint32_t(3)); }), ({ const Value t283076[] = {TX(3177), listed({TX(3011), get(c2_116200, NM(80), SITE(189998))}), made(SHAPE(858), {Value(200.0), Value(1.0), glue({TX(16523), (truthy(get(k_116201, NM(2151), SITE(189999))) ? TX(16524) : TX(16525)), TX(16526)}), (truthy(({ const Value t283077[] = {s2_116197, c2_116200}; call(G.ready6_5850, undefined, t283077, uint32_t(2)); })) ? TX(2) : (away3_116203 ? gone2_116204 : TX(3422)))})}; call(G.ch_5995, undefined, t283076, uint32_t(3)); })})})}; invoke(t283066, NM(2), SITE(190000), t283067, uint32_t(1)); }); });
if (truthy(({ const Value t283080 = ({ const Value t283078[] = {s2_116197, c2_116200}; call(G.ready6_5850, undefined, t283078, uint32_t(2)); }); !truthy(t283080) ? t283080 : ({ const Value t283079[] = {get(c2_116200, NM(532), SITE(190001))}; call(G.roadable_5825, undefined, t283079, uint32_t(1)); }); }))) {
(void)({ const Value t283081 = g_116199; ({ const Value t283082[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(2884), {TX(3175), listed({TX(3063), get(c2_116200, NM(80), SITE(190002))}), (less(get(c2_116200, NM(1628), SITE(190004)), Value(800.0), 0) ? glue({TX(16527), ({ const Value t283083[] = {get(c2_116200, NM(532), SITE(190003)), TX(3534), TX(3535)}; call(G.by2_5766, undefined, t283083, uint32_t(3)); }), TX(16528)}) : TX(16529))})})})}; invoke(t283081, NM(2), SITE(190005), t283082, uint32_t(1)); }); });
}
if (truthy(get(c2_116200, NM(2148), SITE(190006)))) {
(void)({ const Value t283084 = g_116199; ({ const Value t283085[] = {made(SHAPE(850), {TX(3148), glue({get(({ const Value t283086[] = {get(get(c2_116200, NM(2148), SITE(190007)), NM(603), SITE(190008)), get(c2_116200, NM(532), SITE(190009))}; call(G.jobOf_5782, undefined, t283086, uint32_t(2)); }), NM(91), SITE(190010)), TX(3039), get(get(c2_116200, NM(2148), SITE(190011)), NM(12), SITE(190012)), TX(3223), (less(get(get(c2_116200, NM(2148), SITE(190013)), NM(12), SITE(190014)), Value(1.0), 1) ? TX(295) : TX(2)), TX(3138)}), listed({({ const Value t283087[] = {TX(3139), listed({TX(3140), get(c2_116200, NM(80), SITE(190015))}), made(SHAPE(2885), {Value(1.0)})}; call(G.ch_5995, undefined, t283087, uint32_t(3)); })})})}; invoke(t283084, NM(2), SITE(190016), t283085, uint32_t(1)); }); });
}
(void)({ const Value t283088 = g_116199; ({ Arr* t283089 = array(1); spread(t283089, ({ const Value t283090 = G.W8_6004; ({ const Value t283091[] = {s2_116197, c2_116200}; invoke(t283090, NM(1083), SITE(190017), t283091, uint32_t(2)); }); })); const Value t283089r = invoke(t283088, NM(2), SITE(190018), t283089->a, uint32_t(t283089->n)); keep(t283089); t283089r; }); });
for (Walk t283092(jobs_116205); t283092.next();) { Value j_116219 = t283092.now();
{
Value w_116220 = ({ const Value t283097 = ({ const Value t283095 = ({ const Value t283093 = global(NM(50), SITE(190019)); ({ const Value t283094[] = {G.HANDS_5783}; invoke(t283093, NM(112), SITE(190020), t283094, uint32_t(1)); }); }); ({ const Value t283096[] = {Value(function(w20925, "", 1, {s2_116197, c2_116200, j_116219}, 2))}; invoke(t283095, NM(16), SITE(190021), t283096, uint32_t(1)); }); }); ({ const Value t283098[] = {Value(function(w20926, "", 1, {}, 2))}; invoke(t283097, NM(70), SITE(190022), t283098, uint32_t(1)); }); });
(void)({ const Value t283099 = g_116199; ({ const Value t283100[] = {made(SHAPE(2886), {Value(1.0), glue({TX(16530), ({ const Value t283101[] = {({ const Value t283102 = global(NM(14), SITE(190023)); ({ Arr* t283103 = array(1); spread(t283103, ({ const Value t283104 = w_116220; ({ const Value t283105[] = {Value(function(w20927, "", 1, {}, 2))}; invoke(t283104, NM(16), SITE(190024), t283105, uint32_t(1)); }); })); const Value t283103r = invoke(t283102, NM(134), SITE(190025), t283103->a, uint32_t(t283103->n)); keep(t283103); t283103r; }); })}; call(G.money_5738, undefined, t283101, uint32_t(1)); })}), get(({ const Value t283106[] = {j_116219, get(c2_116200, NM(532), SITE(190026))}; call(G.jobOf_5782, undefined, t283106, uint32_t(2)); }), NM(91), SITE(190027)), glue({(truthy(element(G.JOBS_5919, j_116219)) ? get(({ const Value t283107[] = {j_116219, get(c2_116200, NM(532), SITE(190028))}; call(G.jobOf_5782, undefined, t283107, uint32_t(2)); }), NM(1834), SITE(190029)) : ({ const Value t283112 = ({ const Value t283110 = listed({get(({ const Value t283108[] = {j_116219, get(c2_116200, NM(532), SITE(190030))}; call(G.faultOf_5781, undefined, t283108, uint32_t(2)); }), NM(186), SITE(190031)), get(({ const Value t283109[] = {j_116219, get(c2_116200, NM(532), SITE(190032))}; call(G.faultOf_5781, undefined, t283109, uint32_t(2)); }), NM(1834), SITE(190033))}); ({ const Value t283111[] = {global(NM(332), SITE(190034))}; invoke(t283110, NM(70), SITE(190035), t283111, uint32_t(1)); }); }); ({ const Value t283113[] = {TX(67)}; invoke(t283112, NM(17), SITE(190036), t283113, uint32_t(1)); }); })), (({ Value t283118 = ({ const Value t283114 = global(NM(14), SITE(190037)); ({ Arr* t283115 = array(1); spread(t283115, ({ const Value t283116 = w_116220; ({ const Value t283117[] = {Value(function(w20928, "", 1, {}, 2))}; invoke(t283116, NM(16), SITE(190038), t283117, uint32_t(1)); }); })); const Value t283115r = invoke(t283114, NM(134), SITE(190039), t283115->a, uint32_t(t283115->n)); keep(t283115); t283115r; }); }); less(t283118, Value(f5778(c2_116200)), 1); }) ? TX(16531) : TX(2))}), ({ const Value t283119 = w_116220; ({ const Value t283120[] = {Value(function(w20929, "", 1, {c2_116200, j_116219}, 2))}; invoke(t283119, NM(16), SITE(190040), t283120, uint32_t(1)); }); })})}; invoke(t283099, NM(2), SITE(190041), t283100, uint32_t(1)); }); });
}
}
(void)({ const Value t283121 = g_116199; ({ const Value t283122[] = {made(SHAPE(2886), {Value(1.0), glue({Value(Jround(num(get(get(c2_116200, NM(1845), SITE(190042)), NM(12), SITE(190043))))), TX(16532)}), TX(2847), glue({({ const Value t283123[] = {get(c2_116200, NM(532), SITE(190044)), get(get(c2_116200, NM(1845), SITE(190045)), NM(83), SITE(190046))}; call(G.tyreName_5769, undefined, t283123, uint32_t(2)); }), TX(2884)}), ({ Arr* t283124 = array(2); spread(t283124, ({ const Value t283125 = get(c2_116200, NM(1090), SITE(190047)); ({ const Value t283126[] = {Value(function(w20930, "", 2, {c2_116200}, 2))}; invoke(t283125, NM(16), SITE(190048), t283126, uint32_t(1)); }); })); spread(t283124, ({ const Value t283128 = ({ const Value t283127[] = {get(c2_116200, NM(532), SITE(190049))}; call(G.kindsFor_5770, undefined, t283127, uint32_t(1)); }); ({ const Value t283129[] = {Value(function(w20931, "", 1, {c2_116200}, 2))}; invoke(t283128, NM(16), SITE(190050), t283129, uint32_t(1)); }); })); Value{t283124}; })})}; invoke(t283121, NM(2), SITE(190051), t283122, uint32_t(1)); }); });
{
Value l_116230 = ({ const Value t283130[] = {get(c2_116200, NM(532), SITE(190052))}; call(G.hornsFor_5867, undefined, t283130, uint32_t(1)); }); Value now5_116231 = ({ const Value t283131[] = {({ const Value t283132[] = {c2_116200}; call(G.hornOf_5866, undefined, t283132, uint32_t(1)); })}; call(G.hornAt_5865, undefined, t283131, uint32_t(1)); }); Value off3_116232 = gone2_116204;
if (truthy(lengthOf(l_116230, SITE(190053)))) {
(void)({ const Value t283133 = g_116199; ({ const Value t283134[] = {made(SHAPE(2886), {Value(1.0), (truthy(now5_116231) ? get(now5_116231, NM(91), SITE(190054)) : get(({ const Value t283135[] = {get(c2_116200, NM(532), SITE(190055))}; call(G.builtHorn_5868, undefined, t283135, uint32_t(1)); }), NM(91), SITE(190056))), TX(16533), (truthy(now5_116231) ? get(now5_116231, NM(717), SITE(190057)) : get(({ const Value t283136[] = {get(c2_116200, NM(532), SITE(190058))}; call(G.builtHorn_5868, undefined, t283136, uint32_t(1)); }), NM(39), SITE(190059))), ({ Arr* t283137 = array(2); spread(t283137, (truthy(now5_116231) ? listed({({ const Value t283138[] = {glue({TX(16534), ({ const Value t283139[] = {get(now5_116231, NM(91), SITE(190060))}; call(G.low6_5813, undefined, t283139, uint32_t(1)); })}), listed({TX(16535), get(c2_116200, NM(80), SITE(190061))}), made(SHAPE(2887), {get(now5_116231, NM(126), SITE(190062)), TX(16536), off3_116232})}; call(G.ch_5995, undefined, t283138, uint32_t(3)); })}) : Value(array()))); spread(t283137, ({ const Value t283144 = ({ const Value t283142 = ({ const Value t283140 = l_116230; ({ const Value t283141[] = {Value(function(w20932, "", 1, {now5_116231}, 2))}; invoke(t283140, NM(70), SITE(190063), t283141, uint32_t(1)); }); }); ({ const Value t283143[] = {Value(function(w20933, "", 2, {s2_116197}, 2))}; invoke(t283142, NM(78), SITE(190064), t283143, uint32_t(1)); }); }); ({ const Value t283145[] = {Value(function(w20934, "", 1, {s2_116197, c2_116200, off3_116232}, 2))}; invoke(t283144, NM(16), SITE(190065), t283145, uint32_t(1)); }); })); Value{t283137}; })})}; invoke(t283133, NM(2), SITE(190066), t283134, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_116200, NM(2182), SITE(190067)))) {
(void)({ const Value t283146 = g_116199; ({ const Value t283147[] = {made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(16537), listed({TX(528), get(c2_116200, NM(80), SITE(190068))}), glue({TX(16538), get(({ const Value t283148[] = {get(c2_116200, NM(532), SITE(190069)), ({ const Value t283149[] = {c2_116200}; call(G.coatOf2_5828, undefined, t283149, uint32_t(1)); })}; call(G.paintOf_378, undefined, t283148, uint32_t(2)); }), NM(126), SITE(190070)), TX(16539), ({ const Value t283150[] = {({ const Value t283151[] = {get(c2_116200, NM(532), SITE(190071)), TX(1790)}; call(G.sprayPrice_5829, undefined, t283151, uint32_t(2)); })}; call(G.money_5738, undefined, t283150, uint32_t(1)); }), TX(2884)}), gone2_116204})})})}; invoke(t283146, NM(2), SITE(190072), t283147, uint32_t(1)); }); });
}
(void)({ const Value t283152 = g_116199; ({ const Value t283153[] = {made(SHAPE(2882), {Value(1.0), TX(16540), glue({(equal(get(c2_116200, NM(2155), SITE(190082)), Value(1.0)) ? ({ const Value t283154[] = {({ const Value t283164 = ({ Arr* t283155 = array(2); t283155->push(({ const Value t283156[] = {get(c2_116200, NM(532), SITE(190073)), (equal(({ const Value t283157[] = {get(c2_116200, NM(532), SITE(190074))}; call(G.bodyOf_127, undefined, t283157, uint32_t(1)); }), Value(12.0)) ? TX(16541) : TX(16542)), TX(16543)}; call(G.by2_5766, undefined, t283156, uint32_t(3)); })); spread(t283155, ({ const Value t283162 = ({ const Value t283160 = ({ const Value t283158 = global(NM(50), SITE(190075)); ({ const Value t283159[] = {G.PARTS2_5930}; invoke(t283158, NM(112), SITE(190076), t283159, uint32_t(1)); }); }); ({ const Value t283161[] = {Value(function(w20935, "", 1, {c2_116200}, 2))}; invoke(t283160, NM(70), SITE(190077), t283161, uint32_t(1)); }); }); ({ const Value t283163[] = {Value(function(w20936, "", 1, {}, 2))}; invoke(t283162, NM(16), SITE(190078), t283163, uint32_t(1)); }); })); Value{t283155}; }); ({ const Value t283165[] = {TX(2835)}; invoke(t283164, NM(17), SITE(190079), t283165, uint32_t(1)); }); })}; call(G.cap3_5812, undefined, t283154, uint32_t(1)); }) : glue({TX(16538), ({ const Value t283166[] = {({ const Value t283167[] = {get(c2_116200, NM(532), SITE(190080)), get(c2_116200, NM(2155), SITE(190081))}; call(G.finalName_5934, undefined, t283167, uint32_t(2)); })}; call(G.low6_5813, undefined, t283166, uint32_t(1)); })})), TX(2884), (truthy(get(c2_116200, NM(2066), SITE(190083))) ? TX(2) : TX(16544))}), ({ Arr* t283168 = array(3); spread(t283168, (!equal(get(k_116201, NM(83), SITE(190086)), TX(1616)) ? ({ const Value t283171 = ({ const Value t283169 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t283170[] = {Value(function(w20937, "", 1, {c2_116200}, 2))}; invoke(t283169, NM(70), SITE(190084), t283170, uint32_t(1)); }); }); ({ const Value t283172[] = {Value(function(w20938, "", 1, {c2_116200, gone2_116204}, 2))}; invoke(t283171, NM(206), SITE(190085), t283172, uint32_t(1)); }); }) : Value(array()))); spread(t283168, ({ const Value t283177 = ({ const Value t283175 = ({ const Value t283173 = global(NM(50), SITE(190087)); ({ const Value t283174[] = {G.PARTS2_5930}; invoke(t283173, NM(112), SITE(190088), t283174, uint32_t(1)); }); }); ({ const Value t283176[] = {Value(function(w20940, "", 1, {c2_116200}, 2))}; invoke(t283175, NM(70), SITE(190089), t283176, uint32_t(1)); }); }); ({ const Value t283178[] = {Value(function(w20941, "", 1, {c2_116200}, 2))}; invoke(t283177, NM(16), SITE(190090), t283178, uint32_t(1)); }); })); spread(t283168, (truthy(get(get(c2_116200, NM(815), SITE(190094)), NM(2304), SITE(190095))) ? listed({({ const Value t283179[] = {TX(16545), listed({TX(1262), get(c2_116200, NM(80), SITE(190091))}), made(SHAPE(855), {Value(90.0), glue({Value(Jround(((num(({ const Value t283180 = get(c2_116200, NM(919), SITE(190092)); truthy(t283180) ? t283180 : Value(0.0); })) / 5.0) * 100.0))), TX(16546)}), (less(get(c2_116200, NM(919), SITE(190093)), Value(5.0), 3) ? TX(16085) : TX(2))})}; call(G.ch_5995, undefined, t283179, uint32_t(3)); })}) : Value(array()))); Value{t283168}; })})}; invoke(t283152, NM(2), SITE(190096), t283153, uint32_t(1)); }); });
(void)({ const Value t283181 = g_116199; ({ const Value t283182[] = {made(SHAPE(2882), {Value(1.0), TX(16547), (!truthy(get(c2_116200, NM(845), SITE(190110))) ? TX(16548) : (truthy(({ const Value t283186 = get(get(c2_116200, NM(845), SITE(190103)), NM(2251), SITE(190104)); truthy(t283186) ? t283186 : Value(((!truthy(get(get(c2_116200, NM(845), SITE(190105)), NM(2251), SITE(190106))) && !truthy(get(get(c2_116200, NM(845), SITE(190107)), NM(1336), SITE(190108)))) && ({ Value t283185 = get(c2_116200, NM(2156), SITE(190109)); equal(t283185, ({ const Value t283184[] = {s2_116197}; call(G.stamp2_5852, undefined, t283184, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_116200, NM(845), SITE(190099)), NM(1336), SITE(190100))) ? (equal(get(get(c2_116200, NM(845), SITE(190097)), NM(152), SITE(190098)), TX(15140)) ? TX(16549) : TX(16550)) : TX(16551)) : glue({({ const Value t283183[] = {get(get(c2_116200, NM(845), SITE(190101)), NM(152), SITE(190102))}; call(G.cap3_5812, undefined, t283183, uint32_t(1)); }), TX(16552)}))), (equal(get(k_116201, NM(83), SITE(190112)), TX(1616)) ? Value(array()) : ({ const Value t283187 = listed({TX(15140), TX(14422)}); ({ const Value t283188[] = {Value(function(w20942, "", 1, {s2_116197, c2_116200}, 2))}; invoke(t283187, NM(206), SITE(190111), t283188, uint32_t(1)); }); }))})}; invoke(t283181, NM(2), SITE(190113), t283182, uint32_t(1)); }); });
if (truthy(({ const Value t283189 = get(get(c2_116200, NM(815), SITE(190114)), NM(2304), SITE(190115)); truthy(t283189) ? t283189 : get(get(c2_116200, NM(815), SITE(190116)), NM(2070), SITE(190117)); }))) {
(void)({ const Value t283190 = g_116199; ({ const Value t283191[] = {made(SHAPE(2868), {TX(16386), TX(16553), ({ const Value t283192[] = {c2_116200}; call(G.tuneLimits_5964, undefined, t283192, uint32_t(1)); }), ({ const Value t283193[] = {s2_116197, c2_116200}; call(G.dials_5978, undefined, t283193, uint32_t(2)); })})}; invoke(t283190, NM(2), SITE(190118), t283191, uint32_t(1)); }); });
}
Value et_116206 = ({ const Value t283194[] = {c2_116200}; call(G.expected_5846, undefined, t283194, uint32_t(1)); }); Value miss_116207 = ({ const Value t283195 = listed({TX(3363), TX(3362), TX(3365), TX(3364), TX(3366)}); ({ const Value t283196[] = {Value(function(w20944, "", 1, {c2_116200}, 2))}; invoke(t283195, NM(70), SITE(190119), t283196, uint32_t(1)); }); });
if (truthy(({ const Value t283197 = listed({TX(2744)}); ({ const Value t283198[] = {get(k_116201, NM(83), SITE(190120))}; invoke(t283197, NM(443), SITE(190121), t283198, uint32_t(1)); }); }))) {
(void)({ const Value t283199 = g_116199; ({ const Value t283200[] = {made(SHAPE(2882), {Value(1.0), TX(16554), glue({TX(16555), ({ const Value t283201[] = {et_116206}; call(G.sec5_5740, undefined, t283201, uint32_t(1)); }), TX(3794), ({ const Value t283208 = ({ const Value t283206 = ({ const Value t283204 = ({ const Value t283202 = global(NM(50), SITE(190122)); ({ const Value t283203[] = {get(c2_116200, NM(2074), SITE(190123))}; invoke(t283202, NM(112), SITE(190124), t283203, uint32_t(1)); }); }); ({ const Value t283205[] = {Value(function(w20945, "", 1, {}, 2))}; invoke(t283204, NM(16), SITE(190125), t283205, uint32_t(1)); }); }); ({ const Value t283207[] = {TX(2835)}; invoke(t283206, NM(17), SITE(190126), t283207, uint32_t(1)); }); }); truthy(t283208) ? t283208 : TX(16556); })}), ({ const Value t283209 = miss_116207; ({ const Value t283210[] = {Value(function(w20946, "", 1, {c2_116200}, 2))}; invoke(t283209, NM(16), SITE(190127), t283210, uint32_t(1)); }); })})}; invoke(t283199, NM(2), SITE(190128), t283200, uint32_t(1)); }); });
}
Value now4_116208 = ({ const Value t283211[] = {s2_116197, c2_116200}; call(G.asLeft_6001, undefined, t283211, uint32_t(2)); });
if (truthy(get(c2_116200, NM(2337), SITE(190129)))) {
(void)({ const Value t283212 = g_116199; ({ const Value t283213[] = {made(SHAPE(850), {TX(3181), ({ const Value t283214[] = {c2_116200}; call(G.NOTYOURS_5974, undefined, t283214, uint32_t(1)); }), Value(array())})}; invoke(t283212, NM(2), SITE(190130), t283213, uint32_t(1)); }); });
} else {
(void)({ const Value t283215 = g_116199; ({ const Value t283216[] = {made(SHAPE(2886), {Value(1.0), ({ const Value t283217[] = {({ const Value t283218[] = {now4_116208, ({ const Value t283219[] = {c2_116200}; call(G.dealer_5876, undefined, t283219, uint32_t(1)); })}; call(G.ofWorth_5878, undefined, t283218, uint32_t(2)); })}; call(G.money_5738, undefined, t283217, uint32_t(1)); }), TX(3181), ({ const Value t283229 = ({ const Value t283227 = listed({(less(({ const Value t283225[] = {c2_116200}; call(G.told3_5875, undefined, t283225, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16557), ({ const Value t283220[] = {Value(({ Value t283224 = ({ const Value t283221[] = {now4_116208, ({ const Value t283222[] = {c2_116200}; call(G.dealer_5876, undefined, t283222, uint32_t(1)); })}; call(G.ofWorth_5878, undefined, t283221, uint32_t(2)); }); (num(t283224) - num(({ const Value t283223[] = {now4_116208, Value(0.76)}; call(G.ofWorth_5878, undefined, t283223, uint32_t(2)); }))); }))}; call(G.money_5738, undefined, t283220, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(({ const Value t283226[] = {c2_116200}; call(G.hornOf_5866, undefined, t283226, uint32_t(1)); })) ? TX(16558) : TX(2))}); ({ const Value t283228[] = {global(NM(332), SITE(190131))}; invoke(t283227, NM(70), SITE(190132), t283228, uint32_t(1)); }); }); ({ const Value t283230[] = {TX(67)}; invoke(t283229, NM(17), SITE(190133), t283230, uint32_t(1)); }); }), listed({({ const Value t283231[] = {TX(16559), listed({TX(4893), get(c2_116200, NM(80), SITE(190134))}), made(SHAPE(2850), {({ const Value t283232[] = {now4_116208, ({ const Value t283233[] = {c2_116200}; call(G.dealer_5876, undefined, t283233, uint32_t(1)); })}; call(G.ofWorth_5878, undefined, t283232, uint32_t(2)); }), TX(16560), (away3_116203 ? gone2_116204 : (truthy(get(c2_116200, NM(2148), SITE(190135))) ? TX(16042) : TX(2)))})}; call(G.ch_5995, undefined, t283231, uint32_t(3)); }), ({ const Value t283234[] = {TX(16561), listed({TX(16562), get(c2_116200, NM(80), SITE(190136))}), made(SHAPE(855), {Value(40.0), glue({TX(16563), ({ const Value t283238 = ({ const Value t283236 = ({ const Value t283235[] = {c2_116200}; call(G.advert_5877, undefined, t283235, uint32_t(1)); }); ({ const Value t283237[] = {Value(function(w20947, "", 1, {now4_116208}, 2))}; invoke(t283236, NM(16), SITE(190137), t283237, uint32_t(1)); }); }); ({ const Value t283239[] = {TX(3818)}; invoke(t283238, NM(17), SITE(190138), t283239, uint32_t(1)); }); }), TX(16564)}), (truthy(get(c2_116200, NM(2189), SITE(190140))) ? TX(3099) : (away3_116203 ? gone2_116204 : (truthy(get(c2_116200, NM(2148), SITE(190139))) ? TX(16042) : TX(2))))})}; call(G.ch_5995, undefined, t283234, uint32_t(3)); })})})}; invoke(t283215, NM(2), SITE(190141), t283216, uint32_t(1)); }); });
}
return made(SHAPE(2888), {TX(609), (equal(get(c2_116200, NM(83), SITE(190143)), TX(1616)) ? null : made(SHAPE(107), {({ const Value t283240 = get(c2_116200, NM(2201), SITE(190142)); truthy(t283240) ? t283240 : Value(0.0); })})), ({ const Value t283241[] = {get(c2_116200, NM(532), SITE(190144))}; call(G.ours2_5758, undefined, t283241, uint32_t(1)); }), glue({((away3_116203 && ({ Value t283256 = ({ Value t283254; t283254 = ({ const Value t283255 = get(c2_116200, NM(81), SITE(190151)); if (t283255.none()) goto L283253; element(t283255, 1.0); }); L283253: t283254; }); equal(t283256, get(c2_116200, NM(143), SITE(190152))); })) ? glue({TX(3225), element(({ const Value t283243 = get(({ Value t283242 = G.HANDS_5783; element(t283242, element(get(c2_116200, NM(81), SITE(190145)), 0.0)); }), NM(91), SITE(190146)); ({ const Value t283244[] = {TX(67)}; invoke(t283243, NM(20), SITE(190147), t283244, uint32_t(1)); }); }), 0.0), TX(16565), ((({ Value t283252 = get(c2_116200, NM(143), SITE(190150)); (num(t283252) - num(({ const Value t283251[] = {s2_116197}; call(G.stamp2_5852, undefined, t283251, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16566), ({ const Value t283250 = ({ Value t283247 = G.WORD2_5967; element(t283247, ({ Value t283246 = get(c2_116200, NM(143), SITE(190148)); (num(t283246) - num(({ const Value t283245[] = {s2_116197}; call(G.stamp2_5852, undefined, t283245, uint32_t(1)); }))); })); }); truthy(t283250) ? t283250 : Value(({ Value t283249 = get(c2_116200, NM(143), SITE(190149)); (num(t283249) - num(({ const Value t283248[] = {s2_116197}; call(G.stamp2_5852, undefined, t283248, uint32_t(1)); }))); })); }), TX(16567)}) : TX(16568)), TX(3039)}) : TX(2)), get(k_116201, NM(652), SITE(190153)), (truthy(get(c2_116200, NM(2164), SITE(190155))) ? glue({TX(2835), ({ const Value t283257[] = {get(c2_116200, NM(2164), SITE(190154))}; call(G.kms_5993, undefined, t283257, uint32_t(1)); })}) : TX(2)), TX(3039), (truthy(get(c2_116200, NM(293), SITE(190158))) ? glue({get(c2_116200, NM(293), SITE(190156)), TX(3775), (less(get(c2_116200, NM(293), SITE(190157)), Value(1.0), 1) ? TX(295) : TX(2)), TX(16507)}) : TX(16569)), (truthy(({ const Value t283261 = ({ const Value t283260[] = {get(c2_116200, NM(532), SITE(190160))}; call(G.roadable_5825, undefined, t283260, uint32_t(1)); }); !truthy(t283261) ? t283261 : Value(!truthy(get(c2_116200, NM(2182), SITE(190161)))); })) ? glue({TX(67), get(({ Value t283259 = G.FEEL3_5869; element(t283259, ({ const Value t283258[] = {c2_116200}; call(G.feelAt_5870, undefined, t283258, uint32_t(1)); })); }), NM(91), SITE(190159)), TX(2884)}) : TX(2)), TX(67), ((less(get(c2_116200, NM(1628), SITE(190163)), Value(800.0), 0) && !({ Value t283263 = get(c2_116200, NM(143), SITE(190164)); less(t283263, ({ const Value t283262[] = {s2_116197}; call(G.stamp2_5852, undefined, t283262, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_116200, NM(1628), SITE(190162)))))), TX(3426)}) : TX(2))}), get(c2_116200, NM(532), SITE(190165)), ({ const Value t283264[] = {c2_116200}; call(G.coatOf2_5828, undefined, t283264, uint32_t(1)); }), f5907(s2_116197, c2_116200), (truthy(({ const Value t283265[] = {s2_116197, c2_116200}; call(G.ready6_5850, undefined, t283265, uint32_t(2)); })) ? get(c2_116200, NM(80), SITE(190166)) : null), TX(16570), ({ Arr* t283266 = array(8); t283266->push(listed({TX(2814), (truthy(get(c2_116200, NM(288), SITE(190169))) ? TX(305) : (truthy(get(c2_116200, NM(662), SITE(190168))) ? TX(16571) : ({ const Value t283267[] = {get(now4_116208, NM(2001), SITE(190167))}; call(G.cond_5994, undefined, t283267, uint32_t(1)); })))})); t283266->push(listed({TX(2832), ({ const Value t283268[] = {get(now4_116208, NM(2008), SITE(190170))}; call(G.cond_5994, undefined, t283268, uint32_t(1)); })})); t283266->push(listed({TX(5161), ({ const Value t283269[] = {get(now4_116208, NM(2152), SITE(190171))}; call(G.cond_5994, undefined, t283269, uint32_t(1)); })})); spread(t283266, (truthy(get(k_116201, NM(2151), SITE(190173))) ? listed({listed({TX(16572), ({ const Value t283270[] = {get(now4_116208, NM(2154), SITE(190172))}; call(G.cond_5994, undefined, t283270, uint32_t(1)); })})}) : Value(array()))); t283266->push(listed({TX(16573), (truthy(({ Value t283278 = get(get(s2_116197, NM(2104), SITE(190183)), NM(2086), SITE(190184)); element(t283278, get(c2_116200, NM(532), SITE(190185))); })) ? ({ const Value t283271[] = {({ Value t283272 = get(get(s2_116197, NM(2104), SITE(190174)), NM(2086), SITE(190175)); element(t283272, get(c2_116200, NM(532), SITE(190176))); }), Value(3.0)}; call(G.sec5_5740, undefined, t283271, uint32_t(2)); }) : (truthy(({ Value t283276; t283276 = ({ const Value t283277 = get(get(s2_116197, NM(2104), SITE(190180)), NM(343), SITE(190181)); if (t283277.none()) goto L283275; element(t283277, get(c2_116200, NM(532), SITE(190182))); }); L283275: t283276; })) ? add(({ const Value t283273[] = {({ Value t283274 = get(get(s2_116197, NM(2104), SITE(190177)), NM(343), SITE(190178)); element(t283274, get(c2_116200, NM(532), SITE(190179))); }), Value(3.0)}; call(G.sec5_5740, undefined, t283273, uint32_t(2)); }), TX(5455)) : TX(16574)))})); spread(t283266, (truthy(({ Value t283282; t283282 = ({ const Value t283283 = get(get(s2_116197, NM(2104), SITE(190189)), NM(57), SITE(190190)); if (t283283.none()) goto L283281; element(t283283, get(c2_116200, NM(532), SITE(190191))); }); L283281: t283282; })) ? listed({listed({TX(16575), ({ const Value t283279[] = {({ Value t283280 = get(get(s2_116197, NM(2104), SITE(190186)), NM(57), SITE(190187)); element(t283280, get(c2_116200, NM(532), SITE(190188))); }), Value(3.0)}; call(G.sec5_5740, undefined, t283279, uint32_t(2)); })})}) : Value(array()))); spread(t283266, (truthy(({ Value t283290; t283290 = ({ const Value t283291 = get(get(s2_116197, NM(2104), SITE(190197)), NM(1313), SITE(190198)); if (t283291.none()) goto L283289; element(t283291, get(c2_116200, NM(532), SITE(190199))); }); L283289: t283290; })) ? listed({listed({TX(16576), ({ const Value t283287 = ({ const Value t283285 = ({ Value t283284 = get(get(s2_116197, NM(2104), SITE(190192)), NM(1313), SITE(190193)); element(t283284, get(c2_116200, NM(532), SITE(190194))); }); ({ const Value t283286[] = {Value(function(w20948, "", 1, {}, 2))}; invoke(t283285, NM(16), SITE(190195), t283286, uint32_t(1)); }); }); ({ const Value t283288[] = {TX(2835)}; invoke(t283287, NM(17), SITE(190196), t283288, uint32_t(1)); }); })})}) : Value(array()))); t283266->push(listed({TX(3965), ({ const Value t283292[] = {get(s2_116197, NM(2121), SITE(190200))}; call(G.money_5738, undefined, t283292, uint32_t(1)); })})); Value{t283266}; }), g_116199, listed({TX(3167)})});
}
// function 176501
Value w20937(const Call& c) { (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value f3_116240 = c[0]; 
return Value(!equal(f3_116240, get(c2_116200, NM(2155), SITE(190277))));
}
// function 176569
Value w20991(const Call& c) { (void)c;     Value x_116331 = c[0]; 
return glue({get(x_116331, NM(126), SITE(190637)), TX(3039), get(x_116331, NM(174), SITE(190638))});
}
// function 176623
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116366 = c[0]; 
return (G.LANDS8_6010 = ({ const Value t283707 = get(m3_116366, NM(4360), SITE(190670)); truthy(t283707) ? t283707 : Value(array()); }));
}
// won 176970
Value w21070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_116537 = c[0]; 
Value run9_116538 = get(self, NM(563), SITE(191404));
return (truthy(({ Value t284235; t284235 = ({ const Value t284236 = run9_116538; if (t284236.none()) goto L284234; get(t284236, NM(2211), SITE(191412)); }); L284234: t284235; })) ? ({ const Value t284233[] = {made(SHAPE(918), {get(res_116537, NM(1600), SITE(191405)), get(res_116537, NM(2105), SITE(191406)), get(run9_116538, NM(2306), SITE(191407))}), get(run9_116538, NM(2211), SITE(191408)), made(SHAPE(967), {get(run9_116538, NM(2305), SITE(191409)), get(run9_116538, NM(1143), SITE(191410)), get(run9_116538, NM(211), SITE(191411))})}; call(G.decide_8289, undefined, t284233, uint32_t(3)); }) : null);
}
// function 178083
Value w21176(const Call& c) { (void)c;   const Value c2_116806 = c.fn->held_()[0];  Value p_116807 = c[0]; 
(void)({ const Value t284963 = p_116807; ({ const Value t284964[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2784), Value(1.0), Value(0.01)}; invoke(t284963, NM(61), SITE(192144), t284964, uint32_t(7)); }); });
(void)({ const Value t284965 = p_116807; ({ const Value t284966[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116806, NM(174), SITE(192145))), 1.6) < 0.8) ? TX(4221) : TX(16804)), Value(0.0)}; invoke(t284965, NM(171), SITE(192146), t284966, uint32_t(5)); }); });
(void)({ const Value t284967 = p_116807; ({ const Value t284968[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t284967, NM(117), SITE(192147), t284968, uint32_t(3)); }); });
(void)({ const Value t284969 = p_116807; ({ const Value t284970[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14582), Value(1.0), Value(0.01)}; invoke(t284969, NM(61), SITE(192148), t284970, uint32_t(7)); }); });
return undefined;
}
// function 179359
Value w21375(const Call& c) { (void)c;     Value p2_117262 = c[0]; 
(void)({ const Value t286045 = p2_117262; ({ const Value t286046[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4534)}; invoke(t286045, NM(61), SITE(192944), t286046, uint32_t(5)); }); });
(void)({ const Value t286047 = p2_117262; ({ const Value t286048[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16817), Value(0.014)}; invoke(t286047, NM(275), SITE(192945), t286048, uint32_t(7)); }); });
(void)({ const Value t286049 = p2_117262; ({ const Value t286050[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16817)}; invoke(t286049, NM(61), SITE(192946), t286050, uint32_t(5)); }); });
return undefined;
}
// function 179992
Value w21488(const Call& c) { (void)c;   const Value r4_117429 = c.fn->held_()[0];  Value p2_117433 = c[0]; 
return ({ const Value t286519 = p2_117433; ({ const Value t286520[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t286522 = listed({TX(16977), TX(16978), TX(16974)}); element(t286522, double(i32((num(({ const Value t286521[] = {Value(2.0)}; call(r4_117429, undefined, t286521, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t286519, NM(472), SITE(193348), t286520, uint32_t(6)); }); });
}
// function 181839
Value w21757(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118127 = c.fn->held_()[0];  Value p2_118128 = c[0]; 
(void)({ const Value t288480 = p2_118128; ({ const Value t288481[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12237), G.INK14_6223, Value(0.004)}; invoke(t288480, NM(472), SITE(194588), t288481, uint32_t(7)); }); });
(void)({ const Value t288482 = p2_118128; ({ const Value t288483[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17227), Value(0.0)}; invoke(t288482, NM(472), SITE(194589), t288483, uint32_t(6)); }); });
{ double n3_118129 = 0.0;
for (; (n3_118129 < 2.0); (n3_118129 = (n3_118129 + 1.0))) {
(void)({ const Value t288485 = p2_118128; ({ const Value t288486[] = {glue({TX(89), Value(((-0.04) + (n3_118129 * 0.03))), TX(17228)}), Value(0.0), glue({TX(17229), Value((0.45 + (0.2 * std::sin(({ double t288487 = (num(t_118127) * 5.0); (t288487 + n3_118129); }))))), TX(22)}), Value(0.006)}; invoke(t288485, NM(473), SITE(194590), t288486, uint32_t(4)); }); });
} }
return undefined;
}
// at 182702
Value w21790(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_118219 = c.fn->held_()[0];  Value t_118233 = c[0]; 
return ({ const Value t288617 = a2_118219; ({ const Value t288618[] = {Value(({ double t288619 = G.HALF9_6297; Jmax(t288619, num(add(t_118233, Value(G.HALF9_6297)))); }))}; invoke(t288617, NM(81), SITE(194692), t288618, uint32_t(1)); }); });
}
// function 183156
Value w21841(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118335 = c.fn->held_()[0]; const double x_118347 = num(c.fn->held_()[1]); const Value a2_118337 = c.fn->held_()[2]; const Value r4_118336 = c.fn->held_()[3]; const Value c2_118333 = c.fn->held_()[4];  Value p2_118351 = c[0]; 
return ({ const Value t288857[] = {p2_118351, get(G23_118335, NM(532), SITE(194880)), get(G23_118335, NM(150), SITE(194881)), Value(((-(x_118347 - num(a2_118337))) / num(r4_118336))), get(c2_118333, NM(1232), SITE(194882))}; call(G.wheel4_2435, undefined, t288857, uint32_t(5)); });
}
// function 183172
Value w21848(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118368 = c[0]; 
const Value t288901 = c2_118368; needObject(t288901); Value P15_118369 = get(t288901, NM(887), SITE(194928)); Value a2_118370 = get(P15_118369, NM(690), SITE(194929)); Value h4_118371 = ({ const Value t288902[] = {TX(3159), a2_118370}; construct(G.Way2_6065, t288902, uint32_t(2)); });
(void)({ const Value t288905 = ({ const Value t288903 = h4_118371; ({ const Value t288904[] = {add(a2_118370, Value(0.5)), Value(1.0), made(SHAPE(182), {TX(1080)})}; invoke(t288903, NM(1136), SITE(194930), t288904, uint32_t(3)); }); }); ({ const Value t288906[] = {Value((-1.0))}; invoke(t288905, NM(169), SITE(194931), t288906, uint32_t(1)); }); });
Value t0_118372 = get(h4_118371, NM(174), SITE(194932));
(void)({ const Value t288913 = ({ const Value t288911 = ({ const Value t288909 = ({ const Value t288907 = h4_118371; ({ const Value t288908[] = {TX(588), Value(4.4), made(SHAPE(182), {TX(1080)})}; invoke(t288907, NM(1140), SITE(194933), t288908, uint32_t(3)); }); }); ({ const Value t288910[] = {TX(1212), Value(2.0)}; invoke(t288909, NM(1140), SITE(194934), t288910, uint32_t(2)); }); }); ({ const Value t288912[] = {a2_118370}; invoke(t288911, NM(1136), SITE(194935), t288912, uint32_t(1)); }); }); invoke(t288913, NM(101), SITE(194936), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(h4_118371, NM(174), SITE(194937)), listed({listed({Value(5.4), TX(3159), TX(17246)})}), ({ const Value t288914 = listed({Value(1.57), Value(3.67)}); ({ const Value t288915[] = {Value(function(w21849, "", 1, {t0_118372}, 2))}; invoke(t288914, NM(16), SITE(194938), t288915, uint32_t(1)); }); }), Value(function(w21850, "at", 1, {h4_118371, a2_118370, P15_118369}, 2))});
}
// function 183338
Value w21895(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118513 = c.fn->held_()[0]; const Value t0_118511 = c.fn->held_()[1]; const bool shut3_118515 = truthy(c.fn->held_()[2]);  Value p2_118517 = c[0]; 
return ({ const Value t289310[] = {p2_118517, made(SHAPE(3006), {Value((less(t_118513, Value((num(t0_118511) - 0.5)), 1) && !shut3_118515)), Value((less(t_118513, add(t0_118511, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2482, undefined, t289310, uint32_t(2)); });
}
// function 183361
Value w21900(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118529 = c[0]; 
Value w_118530 = ({ const Value t289335[] = {TX(3161), get(get(c2_118529, NM(887), SITE(195264)), NM(690), SITE(195265))}; construct(G.Way2_6065, t289335, uint32_t(2)); });
(void)({ const Value t289342 = ({ const Value t289340 = ({ const Value t289338 = ({ const Value t289336 = w_118530; ({ const Value t289337[] = {Value((-1.0))}; invoke(t289336, NM(169), SITE(195266), t289337, uint32_t(1)); }); }); ({ const Value t289339[] = {TX(1186), Value(5.4), made(SHAPE(182), {TX(635)})}; invoke(t289338, NM(1140), SITE(195267), t289339, uint32_t(3)); }); }); ({ const Value t289341[] = {TX(1379), Value(2.0), made(SHAPE(185), {TX(4621), TX(880)})}; invoke(t289340, NM(1140), SITE(195268), t289341, uint32_t(3)); }); }); invoke(t289342, NM(101), SITE(195269), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118530, NM(174), SITE(195270)), listed({listed({Value(1.4), TX(3161), TX(17270)})}), Value(array()), Value(function(w21901, "at", 1, {w_118530}, 2))});
}
// tune 183909
Value w21985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118713 = c[0]; Value b_118714 = c[1]; 
return undefined;
Value f3_118715 = ({ const Value t289863 = b_118714; ({ const Value t289864[] = {Value(0.0)}; invoke(t289863, NM(4159), SITE(195732), t289864, uint32_t(1)); }); }); double n3_118716 = double(i32((num(get(b_118714, NM(4157), SITE(195733))) * 0.003)) | i32(0.0)); Value e_118717 = Value(array());
Box* top3_118718 = box(Value(0.0));
{ double i_118723 = 0.0;
for (; ({ double t289866 = (i_118723 + n3_118716); less(Value(t289866), lengthOf(f3_118715, SITE(195734)), 2); }); (void)(i_118723 = (i_118723 + n3_118716))) {
{
double s2_118724 = 0.0;
{ double j_118725 = i_118723;
for (; ({ double t289868 = j_118725; (t289868 < (i_118723 + n3_118716)); }); (j_118725 = (j_118725 + 1.0))) {
(void)(s2_118724 = ({ double t289870 = s2_118724; (t289870 + ({ Value t289869 = element(f3_118715, j_118725); (num(t289869) * num(element(f3_118715, j_118725))); })); }));
} }
(void)({ const Value t289871 = e_118717; ({ const Value t289872[] = {Value(s2_118724)}; invoke(t289871, NM(2), SITE(195735), t289872, uint32_t(1)); }); });
if (({ double t289873 = s2_118724; less(Value(t289873), top3_118718->v, 1); })) {
(void)(top3_118718->v = Value(s2_118724));
}
}
} }
double at19_118719 = (num(({ const Value t289874 = e_118717; ({ const Value t289875[] = {Value(function(w21986, "", 1, {Value(reinterpret_cast<uint64_t>(top3_118718), 0)}, 2))}; invoke(t289874, NM(686), SITE(195736), t289875, uint32_t(1)); }); })) * 0.003); Value d_118720 = ({ double t289878 = (at19_118719 - num(get(({ const Value t289876 = self; ({ const Value t289877[] = {k_118713}; invoke(t289876, NM(2274), SITE(195737), t289877, uint32_t(1)); }); }), NM(140), SITE(195738)))); add(Value(t289878), get(self, NM(1143), SITE(195739))); });
if ((std::fabs(num(d_118720)) < 0.1)) {
(void)({ const Value t289879 = get(self, NM(2283), SITE(195740)); ({ const Value t289880[] = {d_118720}; invoke(t289879, NM(2), SITE(195741), t289880, uint32_t(1)); }); });
}
Value l_118721 = ({ const Value t289882 = ({ Arr* t289881 = array(1); spread(t289881, get(self, NM(2283), SITE(195742))); Value{t289881}; }); ({ const Value t289883[] = {Value(function(w21987, "", 2, {}, 2))}; invoke(t289882, NM(78), SITE(195743), t289883, uint32_t(1)); }); }); Value m3_118722 = ({ const Value t289884 = element(l_118721, double(i32(num(lengthOf(l_118721, SITE(195744)))) >> (u32(1.0) & 31))); truthy(t289884) ? t289884 : Value(0.0); });
(void)({ const Value t289885 = ((std::fabs(num(m3_118722)) > 0.006) ? m3_118722 : Value(0.0)); set(self, NM(1143), t289885, SITE(195745)); t289885; });
}
// act 184211
Value w22015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118820 = c[0]; Value t290285 = c[1]; if (t290285.undef()) t290285 = Value(object()); Value o_118821 = t290285; 
if (((equal(id_118820, TX(528)) && equal(get(self, NM(647), SITE(196143)), TX(3159))) && !truthy(({ const Value t290286 = Value(toStr(get(get(self, NM(780), SITE(196144)), NM(1232), SITE(196145)))); ({ const Value t290287[] = {TX(4768)}; invoke(t290286, NM(201), SITE(196146), t290287, uint32_t(1)); }); })))) {
(void)({ Value t290291 = get(self, NM(2855), SITE(196153)); ({ const Value t290290 = made(SHAPE(3019), {get(get(self, NM(780), SITE(196147)), NM(532), SITE(196148)), ({ const Value t290288 = get(get(self, NM(780), SITE(196149)), NM(1232), SITE(196150)); truthy(t290288) ? t290288 : Value(0.0); }), ({ const Value t290289 = get(get(self, NM(780), SITE(196151)), NM(1463), SITE(196152)); truthy(t290289) ? t290289 : Value(0.0); })}); set(t290291, NM(159), t290290, SITE(196154)); t290290; }); });
}
Value go4_118822 = Value(function(w22016, "go4", 0, {o_118821, self}, 2));
if ((!truthy(get(self, NM(2584), SITE(196155))) || !truthy(get(self, NM(647), SITE(196156))))) {
{
(void)call(go4_118822, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_118823 = f6647(id_118820, ({ Obj* t290292 = object(7); t290292->put(NM(678), get(self, NM(678), SITE(196157))); t290292->put(NM(425), ({ const Value t290293[] = {get(self, NM(647), SITE(196158))}; call(G.HOST_6355, undefined, t290293, uint32_t(1)); })); t290292->put(NM(647), get(self, NM(647), SITE(196159))); t290292->put(NM(1481), ({ const Value t290294[] = {get(self, NM(647), SITE(196160))}; call(G.VOICE3_6356, undefined, t290294, uint32_t(1)); })); t290292->put(NM(780), get(self, NM(780), SITE(196161))); t290292->put(NM(1232), ({ const Value t290295 = get(get(self, NM(780), SITE(196162)), NM(1232), SITE(196163)); truthy(t290295) ? t290295 : Value(0.0); })); copyInto(t290292, o_118821); Value{t290292}; })); Value week2_118824 = ({ const Value t290296 = get(get(self, NM(780), SITE(196164)), NM(1463), SITE(196165)); truthy(t290296) ? t290296 : Value(0.0); }); bool again4_118825 = equal(({ Value t290299 = ({ const Value t290298 = get(self, NM(2855), SITE(196168)); Value t290297 = get(t290298, NM(1915), SITE(196166)); if (!truthy(t290297)) { t290297 = Value(object()); set(t290298, NM(1915), t290297, SITE(196167)); } t290297; }); element(t290299, add(get(self, NM(647), SITE(196169)), id_118820)); }), week2_118824); bool short2_118826 = (!truthy(get(a2_118823, NM(34), SITE(196170))) && (again4_118825 || equal(get(self, NM(2584), SITE(196171)), Value(1.0))));
(void)({ Value t290301 = get(get(self, NM(2855), SITE(196172)), NM(1915), SITE(196173)); ({ const Value t290300 = week2_118824; put(t290301, add(get(self, NM(647), SITE(196174)), id_118820), t290300); t290300; }); });
(void)({ const Value t290302 = self; invoke(t290302, NM(35), SITE(196175), nullptr, uint32_t(0)); });
(void)({ const Value t290303 = null; set(self, NM(2356), t290303, SITE(196176)); t290303; });
(void)({ const Value t290304 = null; set(self, NM(2253), t290304, SITE(196177)); t290304; });
(void)({ const Value t290305 = self; invoke(t290305, NM(158), SITE(196178), nullptr, uint32_t(0)); });
Value lines7_118827 = ({ const Value t290308 = ({ const Value t290306 = get(a2_118823, NM(210), SITE(196179)); ({ const Value t290307[] = {Value(function(w22017, "", 1, {self}, 2))}; invoke(t290306, NM(16), SITE(196180), t290307, uint32_t(1)); }); }); ({ const Value t290309[] = {Value(function(w22018, "", 1, {}, 2))}; invoke(t290308, NM(70), SITE(196181), t290309, uint32_t(1)); }); });
if ((equal(id_118820, TX(3020)) && equal(get(self, NM(647), SITE(196182)), TX(3161)))) {
(void)({ const Value t290310 = lines7_118827; ({ const Value t290311[] = {listed({Value(12.0), TX(1402), TX(17285)})}; invoke(t290310, NM(2), SITE(196183), t290311, uint32_t(1)); }); });
}
if (truthy(get(o_118821, NM(1520), SITE(196184)))) {
{
Value own9_118832 = ({ const Value t290312 = lines7_118827; ({ const Value t290313[] = {Value(function(w22019, "", 1, {self}, 2))}; invoke(t290312, NM(70), SITE(196185), t290313, uint32_t(1)); }); });
(void)({ const double t290314 = 0.0; set(lines7_118827, NM(82), Value(t290314), SITE(196186)); t290314; });
(void)({ const Value t290315 = lines7_118827; ({ Arr* t290316 = array(1); spread(t290316, own9_118832); const Value t290316r = invoke(t290315, NM(2), SITE(196187), t290316->a, uint32_t(t290316->n)); keep(t290316); t290316r; }); });
}
}
(void)({ const Value t290319 = ({ Obj* t290317 = object(9); copyInto(t290317, a2_118823); t290317->put(NM(1520), get(o_118821, NM(1520), SITE(196188))); t290317->put(NM(123), (short2_118826 ? element(get(a2_118823, NM(460), SITE(196189)), 0.0) : Value(0.0))); t290317->put(NM(428), (short2_118826 ? element(get(a2_118823, NM(460), SITE(196190)), 1.0) : get(a2_118823, NM(85), SITE(196191)))); t290317->put(NM(210), lines7_118827); t290317->put(NM(125), Value(0.0)); t290317->put(NM(1136), go4_118822); t290317->put(NM(12), ({ const bool t290318 = equal(get(self, NM(647), SITE(196192)), TX(3159)); !t290318 ? Value(t290318) : get(o_118821, NM(12), SITE(196193)); })); t290317->put(NM(171), o_118821); Value{t290317}; }); set(self, NM(563), t290319, SITE(196194)); t290319; });
(void)({ Value t290321 = get(self, NM(563), SITE(196197)); ({ const Value t290320 = get(get(self, NM(563), SITE(196195)), NM(123), SITE(196196)); set(t290321, NM(125), t290320, SITE(196198)); t290320; }); });
if (truthy(({ const Value t290322 = get(a2_118823, NM(545), SITE(196199)); !truthy(t290322) ? t290322 : get(self, NM(142), SITE(196200)); }))) {
(void)({ const Value t290323 = global(NM(50), SITE(196201)); ({ const Value t290324[] = {get(self, NM(1464), SITE(196202)), ({ const Value t290325 = self; ({ const Value t290326[] = {get(self, NM(545), SITE(196203))}; invoke(t290325, NM(386), SITE(196204), t290326, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290323, NM(55), SITE(196205), t290324, uint32_t(3)); }); });
}
return get(self, NM(563), SITE(196206));
}
// function 184341
Value w22033(const Call& c) { (void)c;   const Value q2_118870 = c.fn->held_()[0]; const Value now4_118867 = c.fn->held_()[1];   
return Value(({ Value t290571 = element(q2_118870, 4.0); (num(t290571) - num(call(now4_118867, undefined, nullptr, uint32_t(0)))); }));
}
// function 184886
Value w22150(const Call& c) { (void)c;   const Value id_119197 = c.fn->held_()[0];  Value c3_119212 = c[0]; 
return Value(({ Value t291702 = get(c3_119212, NM(80), SITE(197559)); equal(t291702, Value(num(id_119197))); }));
}
// props 185099
Value w22183(const Call& c) { (void)c;     Value q2_119293 = c[0]; Value c2_119294 = c[1]; Value t_119295 = c[2]; Value kick_119296 = c[3]; 
return made(SHAPE(3044), {({ Arr* t291883 = array(2); t291883->push(Value(function(w22184, "", 1, {q2_119293, c2_119294, t_119295}, 2))); spread(t291883, (truthy(get(q2_119293, NM(280), SITE(197727))) ? listed({Value(function(w22185, "", 1, {c2_119294, t_119295, kick_119296}, 2))}) : Value(array()))); Value{t291883}; }), (truthy(get(q2_119293, NM(1999), SITE(197729))) ? listed({Value(function(w22188, "", 1, {c2_119294}, 2))}) : (truthy(get(q2_119293, NM(2502), SITE(197728))) ? listed({Value(function(w22189, "", 1, {c2_119294, t_119295, kick_119296}, 2))}) : Value(array()))), (truthy(get(q2_119293, NM(4450), SITE(197739))) ? listed({made(SHAPE(1169), {TX(4735), (truthy(get(get(get(c2_119294, NM(887), SITE(197736)), NM(81), SITE(197737)), NM(2469), SITE(197738))) ? add(get(get(get(get(c2_119294, NM(887), SITE(197730)), NM(81), SITE(197731)), NM(2469), SITE(197732)), NM(7), SITE(197733)), Value(0.42)) : get(get(c2_119294, NM(887), SITE(197734)), NM(61), SITE(197735))), Value(1.0), ((Jmod(num(t_119295), 6.0) < 4.4) ? TX(1399) : TX(928)), Value(Jmod(num(t_119295), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 186014
Value w22317(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119721 = num(c.fn->held_()[0]); const Value car3_119717 = c.fn->held_()[1]; const double door5_119723 = num(c.fn->held_()[2]); const bool sat_119724 = truthy(c.fn->held_()[3]); const Value c2_119713 = c.fn->held_()[4];  Value x_119725 = c[0]; Value k_119726 = c[1]; 
double f3_119727 = Jmax(1.0, (52.0 / num(k_119726))); double K2_119728 = (num(k_119726) * f3_119727);
(void)({ const Value t292875 = x_119725; ({ const Value t292876[] = {Value(0.0), Value(((-jolt_119721) * num(k_119726)))}; invoke(t292875, NM(187), SITE(198364), t292876, uint32_t(2)); }); });
(void)({ const Value t292877 = x_119725; ({ const Value t292878[] = {Value((1.0 / f3_119727)), Value((1.0 / f3_119727))}; invoke(t292877, NM(188), SITE(198365), t292878, uint32_t(2)); }); });
(void)({ const Value t292879 = car3_119717; ({ const Value t292880[] = {x_119725, made(SHAPE(2499), {Value(function(w22318, "X", 1, {Value(K2_119728)}, 2)), Value(0.0), Value(K2_119728), Value((60.0 * K2_119728)), Value((12.0 * K2_119728))}), made(SHAPE(3063), {({ const Value t292881[] = {Value(door5_119723)}; call(G.clamp59_6421, undefined, t292881, uint32_t(1)); }), Value(sat_119724), get(c2_119713, NM(220), SITE(198366))})}; invoke(t292879, NM(451), SITE(198367), t292880, uint32_t(3)); }); });
return undefined;
}
// base 186114
Value w22334(const Call& c) { Globals& G = *now_; (void)c;     Value p_119805 = c[0]; Value b_119806 = c[1]; Value d_119807 = c[2]; 
Value R6_119808 = ({ const Value t292993[] = {Value(77.0)}; call(G.rng7_6425, undefined, t292993, uint32_t(1)); }); Value l_119809 = ({ const Value t292994 = G.lot3_6461; ({ const Value t292995[] = {made(SHAPE(1657), {d_119807})}; invoke(t292994, NM(1032), SITE(198430), t292995, uint32_t(1)); }); }); Value e_119810 = ({ const Value t292996 = G.lot3_6461; ({ const Value t292997[] = {l_119809}; invoke(t292996, NM(101), SITE(198431), t292997, uint32_t(1)); }); });
(void)({ const Value t292998[] = {p_119805, b_119806}; call(G.sky_6436, undefined, t292998, uint32_t(2)); });
{ Value a2_119813 = Value((num(element(b_119806, 0.0)) - 1.0));
for (; ({ Value t293001 = a2_119813; less(t293001, element(b_119806, 1.0), 0); }); (void)(a2_119813 = ({ Value t292999 = a2_119813; add(t292999, add(Value(3.1), call(R6_119808, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119814 = (2.6 + (1.7 * num(call(R6_119808, undefined, nullptr, uint32_t(0))))); Value w_119815 = add(Value(2.5), call(R6_119808, undefined, nullptr, uint32_t(0)));
(void)({ const Value t293002 = p_119805; ({ const Value t293003[] = {a2_119813, Value(0.0), w_119815, Value(h4_119814), ({ Value t293004 = listed({TX(17498), TX(17499), TX(17500)}); element(t293004, double(i32((num(call(R6_119808, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t293002, NM(61), SITE(198432), t293003, uint32_t(6)); }); });
{ double y_119816 = 0.9;
for (; (y_119816 < (h4_119814 - 0.5)); (void)(y_119816 = (y_119816 + 0.8))) {
{ double q2_119817 = 0.25;
for (; ({ double t293007 = q2_119817; (t293007 < (num(w_119815) - 0.4)); }); (void)(q2_119817 = (q2_119817 + 0.62))) {
(void)({ const Value t293008 = p_119805; ({ const Value t293009[] = {({ Value t293010 = a2_119813; add(t293010, Value(q2_119817)); }), Value(y_119816), Value(0.3), Value(0.44), TX(17501), Value(0.0)}; invoke(t293008, NM(61), SITE(198433), t293009, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t293011 = p_119805; ({ const Value t293012[] = {element(b_119806, 0.0), Value(0.1), Value(({ Value t293013 = element(b_119806, 1.0); (num(t293013) - num(element(b_119806, 0.0))); })), Value(1.5), TX(17502), Value(0.0)}; invoke(t293011, NM(61), SITE(198434), t293012, uint32_t(6)); }); });
{ Value a2_119818 = element(b_119806, 0.0);
for (; ({ Value t293015 = a2_119818; less(t293015, element(b_119806, 1.0), 0); }); (void)(a2_119818 = add(a2_119818, Value(0.13)))) {
{
(void)({ const Value t293016 = p_119805; ({ const Value t293017[] = {listed({listed({a2_119818, Value(0.1)}), listed({add(a2_119818, Value(1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t293016, NM(117), SITE(198435), t293017, uint32_t(3)); }); });
(void)({ const Value t293018 = p_119805; ({ const Value t293019[] = {listed({listed({a2_119818, Value(0.1)}), listed({Value((num(a2_119818) - 1.4)), Value(1.6)})}), TX(17503), Value(0.012)}; invoke(t293018, NM(117), SITE(198436), t293019, uint32_t(3)); }); });
}
} }
{ double a2_119819 = std::ceil(num(element(b_119806, 0.0)));
for (; ({ double t293021 = a2_119819; less(Value(t293021), element(b_119806, 1.0), 0); }); (void)(a2_119819 = (a2_119819 + 2.4))) {
(void)({ const Value t293022 = p_119805; ({ const Value t293023[] = {Value(a2_119819), Value(0.0), Value(0.07), Value(1.72), TX(17504), Value(1.0)}; invoke(t293022, NM(61), SITE(198437), t293023, uint32_t(6)); }); });
} }
double H7_119811 = (num(get(element(l_119809, 3.0), NM(302), SITE(198438))) - 3.2);
(void)({ const Value t293024 = p_119805; ({ const Value t293025[] = {Value(H7_119811), Value(0.22), Value(3.4), Value(2.35), TX(17505)}; invoke(t293024, NM(61), SITE(198439), t293025, uint32_t(5)); }); });
{ double y_119820 = 0.45;
for (; (y_119820 < 2.5); (void)(y_119820 = (y_119820 + 0.2))) {
(void)({ const Value t293027 = p_119805; ({ const Value t293028[] = {listed({listed({Value(H7_119811), Value(y_119820)}), listed({Value((H7_119811 + 3.4)), Value(y_119820)})}), TX(17506), Value(0.012)}; invoke(t293027, NM(117), SITE(198440), t293028, uint32_t(3)); }); });
} }
(void)({ const Value t293029 = p_119805; ({ const Value t293030[] = {Value((H7_119811 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17507)}; invoke(t293029, NM(61), SITE(198441), t293030, uint32_t(5)); }); });
(void)({ const Value t293031 = p_119805; ({ const Value t293032[] = {Value((H7_119811 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4481)}; invoke(t293031, NM(61), SITE(198442), t293032, uint32_t(5)); }); });
(void)({ const Value t293033 = p_119805; ({ const Value t293034[] = {Value((H7_119811 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17496)}; invoke(t293033, NM(61), SITE(198443), t293034, uint32_t(5)); }); });
for (Walk t293035(listed({Value((H7_119811 + 0.2)), Value((H7_119811 + 2.9))})); t293035.next();) { Value a2_119821 = t293035.now();
(void)({ const Value t293036 = p_119805; ({ const Value t293037[] = {a2_119821, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t293036, NM(61), SITE(198444), t293037, uint32_t(5)); }); });
}
(void)({ const Value t293038 = p_119805; ({ const Value t293039[] = {TX(4159), Value((H7_119811 + 2.75)), Value(2.26), Value(0.16), TX(5789)}; invoke(t293038, NM(174), SITE(198445), t293039, uint32_t(5)); }); });
(void)({ const Value t293040[] = {p_119805, b_119806, Value(0.16), TX(17508), TX(17509), R6_119808, Value(14.0)}; call(G.wet6_6437, undefined, t293040, uint32_t(7)); });
for (Walk t293041(l_119809); t293041.next();) { Value a2_119822 = t293041.now();
{
(void)({ const Value t293042 = p_119805; ({ const Value t293043[] = {listed({listed({Value((({ Value t293044 = get(a2_119822, NM(302), SITE(198446)); (num(t293044) - (num(lengthOf(get(a2_119822, NM(1510), SITE(198447)), SITE(198448))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t293045 = get(a2_119822, NM(302), SITE(198449)); (num(t293045) - (num(lengthOf(get(a2_119822, NM(1510), SITE(198450)), SITE(198451))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17510), Value(0.05)}; invoke(t293042, NM(117), SITE(198452), t293043, uint32_t(3)); }); });
}
}
(void)({ const Value t293046 = p_119805; ({ const Value t293047[] = {element(b_119806, 0.0), Value((-1.05)), Value(({ Value t293048 = element(b_119806, 1.0); (num(t293048) - num(element(b_119806, 0.0))); })), Value(0.14), TX(17511), Value(1.0)}; invoke(t293046, NM(61), SITE(198453), t293047, uint32_t(6)); }); });
(void)({ const Value t293049 = p_119805; ({ const Value t293050[] = {element(b_119806, 0.0), Value(G.DEEP6_6428), Value(({ Value t293051 = element(b_119806, 1.0); (num(t293051) - num(element(b_119806, 0.0))); })), Value(((-1.05) - G.DEEP6_6428)), ({ const Value t293052 = p_119805; ({ const Value t293053[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6428), listed({Value(0.0), TX(17512)}), listed({Value(1.0), TX(6015)})}; invoke(t293052, NM(127), SITE(198454), t293053, uint32_t(6)); }); }), Value(0.0)}; invoke(t293049, NM(61), SITE(198455), t293050, uint32_t(6)); }); });
(void)({ const Value t293054[] = {p_119805, listed({listed({add(get(element(l_119809, 0.0), NM(302), SITE(198456)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119809, 2.0), NM(302), SITE(198457))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119809, 4.0), NM(302), SITE(198458)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119809, 1.0), NM(302), SITE(198459)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119809, 3.0), NM(302), SITE(198460)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6438, undefined, t293054, uint32_t(2)); });
(void)({ const Value t293055 = l_119809; ({ const Value t293056[] = {Value(function(w22335, "", 2, {p_119805}, 2))}; invoke(t293055, NM(21), SITE(198461), t293056, uint32_t(1)); }); });
(void)({ const Value t293059 = ({ const Value t293057 = G.lot3_6461; ({ const Value t293058[] = {l_119809}; invoke(t293057, NM(1098), SITE(198462), t293058, uint32_t(1)); }); }); ({ const Value t293060[] = {Value(function(w22336, "", 1, {p_119805}, 2))}; invoke(t293059, NM(21), SITE(198463), t293060, uint32_t(1)); }); });
Value X_119812 = ({ const Value t293061 = G.lot3_6461; ({ const Value t293062[] = {l_119809}; invoke(t293061, NM(626), SITE(198464), t293062, uint32_t(1)); }); });
for (Walk t293063(listed({Value((-1.15)), Value(1.15)})); t293063.next();) { Value a2_119827 = t293063.now();
(void)({ const Value t293064 = p_119805; ({ const Value t293065[] = {listed({listed({add(X_119812, a2_119827), Value(0.1)}), listed({add(X_119812, a2_119827), Value(2.75)})}), TX(1842), Value(0.11)}; invoke(t293064, NM(496), SITE(198465), t293065, uint32_t(3)); }); });
}
(void)({ const Value t293066 = p_119805; ({ const Value t293067[] = {Value((num(X_119812) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17513), G.INK17_6420, Value(0.06), Value(0.03)}; invoke(t293066, NM(61), SITE(198466), t293067, uint32_t(8)); }); });
(void)({ const Value t293068 = p_119805; ({ const Value t293069[] = {Value((num(X_119812) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17514), Value(0.0), Value(0.04)}; invoke(t293068, NM(61), SITE(198467), t293069, uint32_t(7)); }); });
return undefined;
}
// function 186181
Value w22347(const Call& c) { (void)c;   const Value a2_119853 = c.fn->held_()[0];  Value p2_119857 = c[0]; 
for (Walk t293170(listed({Value((-0.6)), Value(0.6)})); t293170.next();) { Value s2_119858 = t293170.now();
(void)({ const Value t293171 = p2_119857; ({ const Value t293172[] = {add(a2_119853, s2_119858), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t293171, NM(470), SITE(198533), t293172, uint32_t(6)); }); });
}
return undefined;
}
// function 186380
Value w22370(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119953 = c.fn->held_()[0];  Value v_119955 = c[0]; Value i_119956 = c[1]; 
return Value(double(i32(num(({ const Value t293485[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_119956), v_119955, o_119953}; call(G.mix31_6422, undefined, t293485, uint32_t(3)); }))) | i32(0.0)));
}
// function 186538
Value w22393(const Call& c) { (void)c;      
return Value(0.0);
}
// function 187293
Value w22476(const Call& c) { (void)c;   const Value b_120409 = c.fn->held_()[0]; const double h4_120405 = num(c.fn->held_()[1]); Box* z_120439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_120403 = num(c.fn->held_()[3]); const double rot_120406 = num(c.fn->held_()[4]);  Value p_120440 = c[0]; 
return ({ const Value t294842 = p_120440; ({ const Value t294843[] = {Value(0.0), Value(0.0), Value(function(w22477, "", 1, {b_120409, Value(h4_120405), Value(reinterpret_cast<uint64_t>(z_120439), 0), Value(th2_120403)}, 2)), Value(rot_120406)}; invoke(t294842, NM(638), SITE(199943), t294843, uint32_t(4)); }); });
}
// function 187329
Value w22488(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_120501 = c.fn->held_()[0]; const Value up6_120473 = c.fn->held_()[1];  Value v_120502 = c[0]; Value i_120503 = c[1]; 
return ({ const Value t294919[] = {v_120502, element(b2_120501, i_120503), up6_120473}; call(G.mix34_6478, undefined, t294919, uint32_t(3)); });
}
// lend 188929
Value w22712(const Call& c) { (void)c;     Value q2_121317 = c[0]; 
return made(SHAPE(3090), {Value(10.2), Value(8.2), listed({TX(3336), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4705), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4683), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4247), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4722), Value((-8.0)), Value(0.3)})}), Value(function(w22713, "live", 2, {q2_121317}, 2))});
}
// function 189265
Value w22770(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121458 = c.fn->held_()[0];  Value x_121462 = c[0]; Value k_121463 = c[1]; 
return ({ double t297419 = (num(k_121463) * 0.84); f1081(x_121462, TX(1434), Value(0.0), Value(0.0), Value(t297419), made(SHAPE(3119), {t_121458, Value((-1.0)), Value(function(w22771, "tint", 1, {}, 2)), Value(3.0), Value(({ double t297418 = (0.5 * num(({ const Value t297416[] = {t_121458, Value(2.2), Value(3.0)}; call(G.st5_6506, undefined, t297416, uint32_t(3)); }))); (t297418 * (1.0 - num(({ const Value t297417[] = {t_121458, Value(5.0), Value(6.0)}; call(G.st5_6506, undefined, t297417, uint32_t(3)); })))); })), Value(1.2)})); });
}
// tint 189265
Value w22771(const Call& c) { (void)c;     Value c2_121464 = c[0]; 
return c2_121464;
}
// patch5 189813
Value w22836(const Call& c) { Globals& G = *now_; (void)c;     Value p_121645 = c[0]; Value a2_121646 = c[1]; Value b_121647 = c[2]; Value r4_121648 = c[3]; Value c2_121649 = c[4]; Value old3_121650 = c[5]; 
(void)({ const Value t297898 = p_121645; ({ const Value t297899[] = {a2_121646, b_121647, r4_121648, (truthy(old3_121650) ? TX(18090) : TX(12297)), (truthy(old3_121650) ? TX(18091) : G.INK4_2423), Value(0.003)}; invoke(t297898, NM(171), SITE(201611), t297899, uint32_t(6)); }); });
(void)({ const Value t297900 = p_121645; ({ const Value t297901[] = {a2_121646, b_121647, Value((num(r4_121648) * 0.74)), c2_121649, Value(0.0)}; invoke(t297900, NM(171), SITE(201612), t297901, uint32_t(5)); }); });
(void)({ const Value t297902 = p_121645; ({ const Value t297903[] = {Value((num(a2_121646) - (num(r4_121648) * 0.3))), Value((num(b_121647) - (num(r4_121648) * 0.42))), Value((num(r4_121648) * 0.2)), Value((num(r4_121648) * 0.86)), (truthy(old3_121650) ? TX(18092) : TX(18093)), Value(0.0)}; invoke(t297902, NM(61), SITE(201613), t297903, uint32_t(6)); }); });
(void)({ const Value t297904 = p_121645; ({ const Value t297905[] = {Value((num(a2_121646) - (num(r4_121648) * 0.06))), add(b_121647, Value((num(r4_121648) * 0.16))), Value((num(r4_121648) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121650) ? TX(18092) : TX(18093)), Value((num(r4_121648) * 0.17))}; invoke(t297904, NM(275), SITE(201614), t297905, uint32_t(7)); }); });
if (truthy(old3_121650)) {
{
(void)({ const Value t297906 = p_121645; ({ const Value t297907[] = {listed({listed({Value((num(a2_121646) - (num(r4_121648) * 0.6))), Value((num(b_121647) - (num(r4_121648) * 0.3)))}), listed({add(a2_121646, Value((num(r4_121648) * 0.1))), Value((num(b_121647) - (num(r4_121648) * 0.62)))})}), TX(18094), Value(0.004)}; invoke(t297906, NM(117), SITE(201615), t297907, uint32_t(3)); }); });
(void)({ const Value t297908 = p_121645; ({ const Value t297909[] = {listed({listed({add(a2_121646, Value((num(r4_121648) * 0.3))), add(b_121647, Value((num(r4_121648) * 0.55)))}), listed({add(a2_121646, Value((num(r4_121648) * 0.6))), add(b_121647, Value((num(r4_121648) * 0.2)))})}), TX(18095), Value(0.004)}; invoke(t297908, NM(117), SITE(201616), t297909, uint32_t(3)); }); });
}
}
return undefined;
}
// rail2 189942
Value w22847(const Call& c) { Globals& G = *now_; (void)c;     Value p_121711 = c[0]; Value a2_121712 = c[1]; Value b_121713 = c[2]; Value t297995 = c[3]; if (t297995.undef()) t297995 = Value(0.2); Value y_121714 = t297995; Value t297996 = c[4]; if (t297996.undef()) t297996 = Value(object()); Value o_121715 = t297996; 
Value C7_121716 = (truthy(get(o_121715, NM(584), SITE(201642))) ? listed({listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}) : listed({listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1831)})}));
{ Value x_121717 = add(a2_121712, Value(0.3));
for (; less(x_121717, b_121713, 0); (void)(x_121717 = add(x_121717, Value(1.5)))) {
(void)({ const Value t297998 = p_121711; ({ const Value t297999[] = {x_121717, y_121714, Value(0.09), Value(0.62), (truthy(get(o_121715, NM(584), SITE(201643))) ? TX(18109) : TX(1831))}; invoke(t297998, NM(61), SITE(201644), t297999, uint32_t(5)); }); });
} }
(void)({ const Value t298000 = p_121711; ({ const Value t298001[] = {a2_121712, add(y_121714, Value(0.34)), Value((num(b_121713) - num(a2_121712))), Value(0.3), ({ const Value t298002 = p_121711; ({ Arr* t298003 = array(5); t298003->push(Value(0.0)); t298003->push(add(y_121714, Value(0.34))); t298003->push(Value(0.0)); t298003->push(add(y_121714, Value(0.64))); spread(t298003, C7_121716); const Value t298003r = invoke(t298002, NM(127), SITE(201645), t298003->a, uint32_t(t298003->n)); keep(t298003); t298003r; }); })}; invoke(t298000, NM(61), SITE(201646), t298001, uint32_t(5)); }); });
(void)({ const Value t298004 = p_121711; ({ const Value t298005[] = {a2_121712, add(y_121714, Value(0.475)), Value((num(b_121713) - num(a2_121712))), Value(0.025), TX(18110), Value(0.0)}; invoke(t298004, NM(61), SITE(201647), t298005, uint32_t(6)); }); });
if (truthy(get(o_121715, NM(584), SITE(201648)))) {
{ double i_121718 = 0.0;
for (; ({ double t298007 = i_121718; (t298007 < ((num(b_121713) - num(a2_121712)) * 9.0)); }); (i_121718 = (i_121718 + 1.0))) {
(void)({ const Value t298008 = p_121711; ({ const Value t298009[] = {({ Value t298012 = add(a2_121712, Value(0.05)); add(t298012, Value(({ Value t298011 = ({ const Value t298010[] = {Value(i_121718), Value(3.0)}; call(G.hash_268, undefined, t298010, uint32_t(2)); }); (num(t298011) * ((num(b_121713) - num(a2_121712)) - 0.1)); }))); }), ({ Value t298014 = add(y_121714, Value(0.37)); add(t298014, Value((0.24 * num(({ const Value t298013[] = {Value(i_121718), Value(4.0)}; call(G.hash_268, undefined, t298013, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t298015[] = {Value(i_121718), Value(5.0)}; call(G.hash_268, undefined, t298015, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t298016[] = {Value(i_121718), Value(6.0)}; call(G.hash_268, undefined, t298016, uint32_t(2)); }))))), (truthy(Jmod(i_121718, 3.0)) ? TX(18111) : TX(18112)), Value(0.0)}; invoke(t298008, NM(472), SITE(201649), t298009, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 190089
Value w22874(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121848 = c[0]; 
return ({ const Value t298291[] = {p2_121848, TX(2), Value(object())}; call(G.box9_2473, undefined, t298291, uint32_t(3)); });
}
// function 190682
Value w22979(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122087 = c[0]; 
(void)({ const Value t299110 = p2_122087; ({ const Value t299111[] = {Value((-0.1)), Value(0.8), Value(0.5), Value(0.06)}; invoke(t299110, NM(239), SITE(202156), t299111, uint32_t(4)); }); });
(void)({ const Value t299112 = p2_122087; ({ const Value t299113[] = {Value((-0.72)), Value(0.12), Value(1.25), Value(0.34), TX(18312), G.INK22_6604, Value(0.05)}; invoke(t299112, NM(61), SITE(202157), t299113, uint32_t(7)); }); });
(void)({ const Value t299114 = p2_122087; ({ const Value t299115[] = {Value((-0.1)), Value(0.46), Value(0.5), Value(0.3), TX(18312), G.INK22_6604, Value(0.04)}; invoke(t299114, NM(61), SITE(202158), t299115, uint32_t(7)); }); });
(void)({ const Value t299116 = p2_122087; ({ const Value t299117[] = {listed({listed({Value((-0.42)), Value(0.46)}), listed({Value((-0.5)), Value(0.98)})}), TX(5932), Value(0.04)}; invoke(t299116, NM(496), SITE(202159), t299117, uint32_t(3)); }); });
for (Walk t299118(listed({Value((-0.52)), Value(0.32)})); t299118.next();) { Value x_122088 = t299118.now();
(void)({ const Value t299119 = p2_122087; ({ const Value t299120[] = {x_122088, Value(0.13), Value(0.13), TX(5539)}; invoke(t299119, NM(171), SITE(202160), t299120, uint32_t(4)); }); });
}
(void)({ const Value t299121 = p2_122087; ({ const Value t299122[] = {Value((-0.62)), Value(0.04), Value(0.22), Value(0.05), TX(18043)}; invoke(t299121, NM(472), SITE(202161), t299122, uint32_t(5)); }); });
return undefined;
}
// over 190692
Value w22980(const Call& c) { Globals& G = *now_; (void)c;     Value p_122089 = c[0]; Value t_122090 = c[1]; Value q3_122091 = c[2]; 
for (Walk t299123(listed({Value(0.8), Value(3.6), Value(6.4)})); t299123.next();) { Value a2_122093 = t299123.now();
{
double f3_122094 = ((equal(a2_122093, Value(6.4)) && (({ Value t299126 = ({ const Value t299124[] = {Value((num(t_122090) * 11.0))}; call(G.sin12_6607, undefined, t299124, uint32_t(1)); }); (num(t299126) * num(({ const Value t299125[] = {Value((num(t_122090) * 1.7))}; call(G.sin12_6607, undefined, t299125, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t299127 = p_122089; ({ const Value t299128[] = {add(a2_122093, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_122094)), Value(0.4)}; invoke(t299127, NM(470), SITE(202162), t299128, uint32_t(6)); }); });
}
}
Value g_122092 = ({ Value t299130; t299130 = ({ const Value t299131 = get(q3_122091, NM(177), SITE(202163)); if (t299131.none()) goto L299129; get(t299131, NM(4469), SITE(202164)); }); L299129: t299130; });
if (!equal(g_122092, ({ 0.0; undefined; }))) {
(void)({ const Value t299132 = p_122089; ({ const Value t299133[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t299134[] = {Value((num(t_122090) * 7.0))}; call(G.sin12_6607, undefined, t299134, uint32_t(1)); }))))))}; invoke(t299132, NM(470), SITE(202165), t299133, uint32_t(5)); }); });
}
return undefined;
}
// village 190770
Value w22998(const Call& c) { (void)c;      
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(246.0), Value(236.0), Value(212.0)}), listed({listed({Value(6.0), Value(3.4), Value(4.0), Value(3.0), listed({Value(255.0), Value(236.0), Value(180.0)}), Value(0.18)})}), listed({listed({Value(0.5), TX(18322), Value((-14.0)), Value(0.7), Value(0.8)}), listed({Value(1.6), TX(18323), Value((-15.0)), Value(0.1), Value(0.7)}), listed({Value(3.4), TX(18324), Value((-12.0)), Value(0.8), Value(0.4)})}), Value(function(w22999, "back", 3, {}, 2)), Value(function(w23000, "live", 3, {}, 2))});
}
// function 191287
Value w23081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122368 = c.fn->held_()[0];  Value p_122369 = c[0]; Value w_122370 = c[1]; Value h4_122371 = c[2]; 
(void)({ const Value t299865[] = {p_122369, w_122370, h4_122371, ({ Obj* t299866 = object(3); t299866->put(NM(8), Value(0.3)); t299866->put(NM(152), Value(0.34)); copyInto(t299866, (equal(get(q2_122368, NM(1137), SITE(202489)), TX(3232)) ? made(SHAPE(3187), {listed({TX(18410), TX(18411)}), TX(18412)}) : made(SHAPE(3188), {listed({TX(18413), TX(18414)}), listed({TX(18415), TX(18416)}), TX(18417), TX(18418), TX(18419), listed({Value(0.86), Value(0.1)})}))); Value{t299866}; })}; call(G.FAR15_6656, undefined, t299865, uint32_t(4)); });
return undefined;
}
// function 191387
Value w23103(const Call& c) { Globals& G = *now_; (void)c;     Value p_122437 = c[0]; Value w_122438 = c[1]; Value h4_122439 = c[2]; 
(void)({ const Value t300031[] = {p_122437, w_122438, h4_122439, TX(18272), TX(18457)}; call(G.night10_6568, undefined, t300031, uint32_t(5)); });
(void)({ const Value t300032 = p_122437; ({ const Value t300033[] = {Value((-0.1)), Value((-0.1)), add(w_122438, Value(0.2)), Value((num(h4_122439) * 0.3)), TX(17366), Value(0.0)}; invoke(t300032, NM(61), SITE(202570), t300033, uint32_t(6)); }); });
{ double i_122440 = 0.0;
for (; (i_122440 < 40.0); (i_122440 = (i_122440 + 1.0))) {
(void)({ const Value t300035 = p_122437; ({ const Value t300036[] = {listed({listed({Value((num(({ const Value t300037[] = {Value(1.0), Value(i_122440)}; call(G.hash_268, undefined, t300037, uint32_t(2)); })) * num(w_122438))), Value((-0.02))}), listed({Value(((num(({ const Value t300038[] = {Value(1.0), Value(i_122440)}; call(G.hash_268, undefined, t300038, uint32_t(2)); })) * num(w_122438)) + 0.02)), Value((num(h4_122439) * (0.15 + (0.2 * num(({ const Value t300039[] = {Value(2.0), Value(i_122440)}; call(G.hash_268, undefined, t300039, uint32_t(2)); }))))))})}), (truthy(Jmod(i_122440, 2.0)) ? TX(18458) : TX(18459)), Value(0.005)}; invoke(t300035, NM(117), SITE(202571), t300036, uint32_t(3)); }); });
} }
(void)({ const Value t300040 = p_122437; ({ const Value t300041[] = {Value((-0.1)), Value((num(h4_122439) * 0.24)), add(w_122438, Value(0.2)), Value((num(h4_122439) * 0.56)), ({ const Value t300042 = p_122437; ({ const Value t300043[] = {Value(0.0), Value((num(h4_122439) * 0.24)), Value(0.0), Value((num(h4_122439) * 0.8)), listed({Value(0.0), TX(5030)}), listed({Value(0.3), TX(5029)}), listed({Value(0.5), TX(18460)}), listed({Value(0.7), TX(5029)}), listed({Value(1.0), TX(5028)})}; invoke(t300042, NM(127), SITE(202572), t300043, uint32_t(9)); }); }), G.INK22_6604, Value(0.0), Value(0.003)}; invoke(t300040, NM(61), SITE(202573), t300041, uint32_t(8)); }); });
{ double i_122441 = 0.0;
for (; (i_122441 < 60.0); (i_122441 = (i_122441 + 1.0))) {
(void)({ const Value t300045 = p_122437; ({ const Value t300046[] = {Value((num(({ const Value t300047[] = {Value(i_122441), Value(3.0)}; call(G.hash_268, undefined, t300047, uint32_t(2)); })) * num(w_122438))), Value((num(h4_122439) * (0.27 + (0.5 * num(({ const Value t300048[] = {Value(i_122441), Value(4.0)}; call(G.hash_268, undefined, t300048, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t300049[] = {Value(i_122441), Value(5.0)}; call(G.hash_268, undefined, t300049, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t300050[] = {Value(i_122441), Value(6.0)}; call(G.hash_268, undefined, t300050, uint32_t(2)); }))))), (truthy(Jmod(i_122441, 3.0)) ? TX(18461) : TX(18112)), Value(0.0)}; invoke(t300045, NM(472), SITE(202574), t300046, uint32_t(6)); }); });
} }
(void)({ const Value t300051 = p_122437; ({ const Value t300052[] = {Value(0.47), Value((num(h4_122439) * 0.52)), Value(0.06), Value(0.045), TX(18462), Value(0.0)}; invoke(t300051, NM(472), SITE(202575), t300052, uint32_t(6)); }); });
(void)({ const Value t300053 = p_122437; ({ const Value t300054[] = {listed({listed({Value(0.44), Value(((num(h4_122439) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_122439) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_122439) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_122439) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_122439) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_122439) * 0.52) - 0.016))})}), TX(18463), TX(18464), Value(0.004)}; invoke(t300053, NM(124), SITE(202576), t300054, uint32_t(4)); }); });
return undefined;
}
// over 191535
Value w23133(const Call& c) { (void)c;     Value p_122539 = c[0]; Value t_122540 = c[1]; Value q3_122541 = c[2]; 
return ({ const Value t300316 = p_122539; ({ const Value t300317[] = {Value(1.36), Value((num(get(q3_122541, NM(552), SITE(202696))) * 0.62)), Value(0.5), listed({Value(255.0), Value(230.0), Value(176.0)}), Value(0.4)}; invoke(t300316, NM(470), SITE(202697), t300317, uint32_t(5)); }); });
}
// function 191655
Value w23163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122628 = c[0]; 
(void)({ const Value t300508 = p2_122628; ({ const Value t300509[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4382), G.INK22_6604, Value(0.012), Value(0.003)}; invoke(t300508, NM(61), SITE(202792), t300509, uint32_t(8)); }); });
(void)({ const Value t300510 = p2_122628; ({ const Value t300511[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6575), G.INK22_6604, Value(0.004), Value(0.002)}; invoke(t300510, NM(61), SITE(202793), t300511, uint32_t(8)); }); });
(void)({ const Value t300512 = p2_122628; ({ const Value t300513[] = {TX(18192), Value(0.0), Value(0.06), Value(0.09), TX(18193)}; invoke(t300512, NM(174), SITE(202794), t300513, uint32_t(5)); }); });
return undefined;
}
// function 191933
Value w23220(const Call& c) { Globals& G = *now_; (void)c;     Value p_122800 = c[0]; Value w_122801 = c[1]; Value h4_122802 = c[2]; 
(void)({ const Value t300924[] = {p_122800, w_122801, h4_122802, TX(18603)}; call(G.speck2_6659, undefined, t300924, uint32_t(4)); });
return undefined;
}
// function 192382
Value w23289(const Call& c) { (void)c;   const Value k_123001 = c.fn->held_()[0];  Value c3_123003 = c[0]; 
return Value(equal(get(c3_123003, NM(152), SITE(203604)), k_123001));
}
// function 192470
Value w23300(const Call& c) { (void)c;     Value p_123025 = c[0]; 
return element(p_123025, 1.0);
}
// function 192546
Value w23333(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123122 = c[0]; Value k_123123 = c[1]; 
return ({ const Value t301917 = self; ({ const Value t301918[] = {p_123122, k_123123}; invoke(t301917, NM(425), SITE(203924), t301918, uint32_t(2)); }); });
}
// gantry 192826
Value w23374(const Call& c) { Globals& G = *now_; (void)c;     Value p_123321 = c[0]; Value a2_123322 = c[1]; Value b_123323 = c[2]; Value y_123324 = c[3]; Value text2_123325 = c[4]; 
for (Walk t302347(listed({a2_123322, b_123323})); t302347.next();) { Value x_123326 = t302347.now();
(void)({ const Value t302348 = p_123321; ({ const Value t302349[] = {Value((num(x_123326) - 0.05)), Value(G.FAR16_6693), Value(0.1), Value((num(y_123324) - G.FAR16_6693)), TX(4471), G.INK23_6687, Value(0.012)}; invoke(t302348, NM(61), SITE(204165), t302349, uint32_t(7)); }); });
}
(void)({ const Value t302350 = p_123321; ({ const Value t302351[] = {Value((num(a2_123322) - 0.1)), y_123324, Value(((num(b_123323) - num(a2_123322)) + 0.2)), Value(0.42), TX(18825), G.INK23_6687, Value(0.014)}; invoke(t302350, NM(61), SITE(204166), t302351, uint32_t(7)); }); });
{ double i_123327 = 0.0;
for (; (i_123327 < 2.0); (i_123327 = (i_123327 + 1.0))) {
{ double j_123328 = 0.0;
for (; ({ double t302354 = j_123328; (t302354 < std::ceil((((num(b_123323) - num(a2_123322)) + 0.2) / 0.14))); }); (j_123328 = (j_123328 + 1.0))) {
if (truthy(Jmod(({ double t302355 = i_123327; (t302355 + j_123328); }), 2.0))) {
(void)({ const Value t302356 = p_123321; ({ const Value t302357[] = {Value(({ double t302358 = (num(a2_123322) - 0.1); (t302358 + (j_123328 * 0.14)); })), ({ Value t302359 = add(y_123324, Value(0.28)); add(t302359, Value((i_123327 * 0.07))); }), Value(Jmin(0.14, ({ Value t302361 = add(b_123323, Value(0.1)); (num(t302361) - ({ double t302360 = (num(a2_123322) - 0.1); (t302360 + (j_123328 * 0.14)); })); }))), Value(0.07), TX(18821), Value(0.0)}; invoke(t302356, NM(61), SITE(204167), t302357, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t302362 = p_123321; ({ const Value t302363[] = {text2_123325, Value((num(add(a2_123322, b_123323)) / 2.0)), add(y_123324, Value(0.06)), Value(0.2), TX(18826)}; invoke(t302362, NM(174), SITE(204168), t302363, uint32_t(5)); }); });
return undefined;
}
// function 192838
Value w23376(const Call& c) { (void)c;   const Value a2_123330 = c.fn->held_()[0];  const Value t302392 = listOf(c[0]); Value x_123335 = element(t302392, 0.0); Value y_123336 = element(t302392, 1.0); 
return listed({Value(({ double t302393 = (num(a2_123330) - 0.66); (t302393 + (num(x_123335) * 1.32)); })), Value((0.76 + ((1.0 - num(y_123336)) * 0.86)))});
}
// live 192917
Value w23398(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123391 = c.fn->held_()[0]; const double W9_123396 = num(c.fn->held_()[1]); const double X_123397 = num(c.fn->held_()[2]); const double gap3_123395 = num(c.fn->held_()[3]);  Value p_123399 = c[0]; Value t_123400 = c[1]; 
if (truthy(get(({ Value t302491 = G.LAND3_6725; element(t302491, get(q2_123391, NM(104), SITE(204223))); }), NM(244), SITE(204224)))) {
(void)({ const Value t302492[] = {p_123399, Value(W9_123396), t_123400, Value(0.0)}; call(G.sitters_6734, undefined, t302492, uint32_t(4)); });
}
Value far8_123401 = listed({element(get(q2_123391, NM(2211), SITE(204225)), 0.0), element(get(q2_123391, NM(2211), SITE(204226)), 2.0)}); Value near14_123402 = listed({get(q2_123391, NM(1072), SITE(204227)), element(get(q2_123391, NM(2211), SITE(204228)), 1.0)});
(void)({ const Value t302493 = far8_123401; ({ const Value t302494[] = {Value(function(w23400, "", 2, {p_123399, Value(X_123397), Value(gap3_123395), t_123400}, 2))}; invoke(t302493, NM(21), SITE(204229), t302494, uint32_t(1)); }); });
(void)({ const Value t302495 = near14_123402; ({ const Value t302496[] = {Value(function(w23402, "", 2, {p_123399, Value(X_123397), Value(gap3_123395), t_123400}, 2))}; invoke(t302495, NM(21), SITE(204230), t302496, uint32_t(1)); }); });
Value u_123404 = ({ const Value t302497[] = {t_123400, Value(4.6), Value(5.4)}; call(G.st5_6506, undefined, t302497, uint32_t(3)); });
(void)({ const Value t302498[] = {p_123399, Value((W9_123396 - 1.0)), q2_123391, made(SHAPE(3101), {t_123400, Value((-1.0)), TX(509), made(SHAPE(1700), {Value((-0.02)), listed({({ const Value t302499[] = {Value(0.12), Value(0.2), u_123404}; call(G.mix39_6689, undefined, t302499, uint32_t(3)); }), ({ const Value t302500[] = {Value((-0.4)), Value(0.46), u_123404}; call(G.mix39_6689, undefined, t302500, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6736, undefined, t302498, uint32_t(4)); });
if ((less(u_123404, Value(0.0), 1) || less(t_123400, Value(0.01), 0))) {
(void)({ const Value t302501 = p_123399; ({ const Value t302502[] = {u_123404, Value(function(w23403, "", 1, {Value(W9_123396), q2_123391, t_123400}, 2))}; invoke(t302501, NM(1200), SITE(204231), t302502, uint32_t(2)); }); });
}
return undefined;
}
// function 193282
Value w23475(const Call& c) { (void)c;     Value c2_123591 = c[0]; 
return glue({TX(14136), ({ const Value t302948 = c2_123591; ({ const Value t302949[] = {Value(0.0)}; invoke(t302948, NM(738), SITE(204464), t302949, uint32_t(1)); }); }), TX(243)});
}
// seen 193524
Value w23509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123637 = c[0]; Value was_123638 = c[1]; Value next3_123639 = c[2]; Value show4_123640 = c[3]; 
Value l_123641 = f6764(a2_123637, was_123638, next3_123639, show4_123640);
for (Walk t303244(l_123641); t303244.next();) { Value f3_123642 = t303244.now();
(void)f6770(get(get(self, NM(3871), SITE(204756)), NM(1645), SITE(204757)), next3_123639, f3_123642);
}
if (truthy(lengthOf(l_123641, SITE(204758)))) {
(void)({ const Value t303245 = l_123641; set(self, NM(113), t303245, SITE(204759)); t303245; });
}
return l_123641;
}
// play 193530
Value w23510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_123643 = ({ Value t303247; t303247 = ({ const Value t303248 = get(self, NM(113), SITE(204760)); if (t303248.none()) goto L303246; invoke(t303248, NM(224), SITE(204761), nullptr, uint32_t(0)); }); L303246: t303247; });
if (!truthy(({ Value t303250; t303250 = ({ const Value t303251 = get(self, NM(113), SITE(204762)); if (t303251.none()) goto L303249; lengthOf(t303251, SITE(204763)); }); L303249: t303250; }))) {
(void)({ const Value t303252 = null; set(self, NM(113), t303252, SITE(204764)); t303252; });
}
if (truthy(({ const Value t303253 = f3_123643; !truthy(t303253) ? t303253 : Value(!truthy(get(get(self, NM(547), SITE(204765)), NM(1167), SITE(204766)))); }))) {
(void)({ const Value t303254 = get(self, NM(744), SITE(204767)); ({ const Value t303255[] = {f3_123643, Value(function(w23511, "", 0, {self}, 2))}; invoke(t303254, NM(137), SITE(204768), t303255, uint32_t(2)); }); });
}
return undefined;
}
// function 193567
Value w23515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123649 = c[0]; 
return Value(({ Value t303388 = get(l2_123649, NM(80), SITE(204923)); equal(t303388, Value(num(element(get(self, NM(81), SITE(204924)), 1.0)))); }));
}
// function 193784
Value w23541(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123697 = c.fn->held_()[0];  Value c2_123708 = c[0]; 
return ({ const Value t303646 = get(e_123697, NM(39), SITE(205274)); ({ const Value t303647[] = {({ const Value t303648[] = {get(c2_123708, NM(532), SITE(205275))}; call(G.ours2_5758, undefined, t303648, uint32_t(1)); })}; invoke(t303646, NM(443), SITE(205276), t303647, uint32_t(1)); }); });
}
// function 193791
Value w23554(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_123731 = c[0]; Value n3_123732 = c[1]; 
return made(SHAPE(3232), {get(p_123731, NM(532), SITE(205347)), element(get(get(get(self, NM(670), SITE(205348)), NM(219), SITE(205349)), NM(995), SITE(205350)), n3_123732), ({ const Value t303724 = get(p_123731, NM(80), SITE(205351)); truthy(t303724) ? t303724 : TX(2); })});
}
// steps 193948
Value w23628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_123892 = c[0]; 
Value c2_123893 = ({ const Value t304257 = ({ Value t304254; t304254 = ({ const Value t304255 = get(self, NM(3871), SITE(205863)); const Value t304256 = get(t304255, NM(4456), SITE(205864)); if (t304256.none()) goto L304253; call(t304256, t304255, nullptr, uint32_t(0)); }); L304253: t304254; }); truthy(t304257) ? t304257 : Value(object()); }); Value it_123894 = ({ const Value t304258[] = {get(get(r4_123892, NM(1146), SITE(205865)), NM(532), SITE(205866))}; call(G.ride5_5764, undefined, t304258, uint32_t(1)); }); bool foot8_123895 = equal(get(c2_123893, NM(488), SITE(205867)), Value(2.0)); Value keys4_123896 = get(c2_123893, NM(112), SITE(205868)); Value k_123897 = (truthy(keys4_123896) ? Value(function(w23629, "", 1, {keys4_123896}, 2)) : Value(function(w23630, "", 0, {}, 2))); bool pro2_123898 = equal(get(r4_123892, NM(500), SITE(205869)), TX(3655)); bool shift_123899 = less(get(c2_123893, NM(488), SITE(205870)), Value(0.0), 1); Value live3_123900 = ({ Value t304260; t304260 = get(({ const Value t304262 = ({ Value t304261 = G.LEVELS3_4806; element(t304261, get(r4_123892, NM(677), SITE(205871))); }); if (t304262.none()) goto L304259; get(t304262, NM(76), SITE(205872)); }), NM(779), SITE(205873)); L304259: t304260; }); Value l_123901 = ({ Arr* t304263 = array(6); spread(t304263, (truthy(live3_123900) ? listed({listed({TX(4879), glue({TX(19028), (equal(get(c2_123893, NM(488), SITE(205874)), Value(2.0)) ? glue({TX(19029), ({ const Value t304264[] = {TX(286)}; call(k_123897, undefined, t304264, uint32_t(1)); }), TX(19030)}) : TX(2))})})}) : Value(array()))); t304263->push(listed({TX(14423), glue({TX(19031), ({ const Value t304265[] = {TX(14423)}; call(k_123897, undefined, t304265, uint32_t(1)); }), TX(19032)})})); spread(t304263, (truthy(get(c2_123893, NM(49), SITE(205876))) ? listed({listed({TX(2006), glue({TX(19033), (foot8_123895 ? glue({TX(19034), ({ const Value t304266[] = {TX(286)}; call(k_123897, undefined, t304266, uint32_t(1)); }), TX(19035)}) : glue({TX(19036), ({ const Value t304267[] = {TX(5217)}; call(k_123897, undefined, t304267, uint32_t(1)); }), TX(19037)})), (equal(get(c2_123893, NM(1583), SITE(205875)), Value(2.0)) ? glue({TX(19038), it_123894, TX(19039)}) : glue({TX(19040), (equal(it_123894, TX(775)) ? TX(13900) : TX(11825)), TX(2884)}))})})}) : Value(array()))); t304263->push(listed({TX(60), glue({TX(19041), ({ const Value t304268[] = {TX(5218)}; call(k_123897, undefined, t304268, uint32_t(1)); }), TX(19042), ({ const Value t304269[] = {TX(5217)}; call(k_123897, undefined, t304269, uint32_t(1)); }), TX(19043), it_123894, TX(67), (truthy(get(c2_123893, NM(49), SITE(205877))) ? TX(19044) : TX(19045)), TX(19046), (foot8_123895 ? (truthy(get(c2_123893, NM(49), SITE(205878))) ? TX(19047) : glue({TX(19048), ({ const Value t304270[] = {TX(286)}; call(k_123897, undefined, t304270, uint32_t(1)); }), TX(19049)})) : TX(2))})})); t304263->push(listed({TX(2897), glue({TX(19050), (pro2_123898 ? TX(19051) : TX(19052)), TX(19053), (foot8_123895 ? glue({TX(19054)}) : TX(2))})})); t304263->push(listed({TX(2646), glue({(shift_123899 ? glue({TX(19055), ({ const Value t304271[] = {TX(286)}; call(k_123897, undefined, t304271, uint32_t(1)); }), TX(19056), (foot8_123895 ? TX(19057) : TX(2)), TX(3039)}) : TX(2)), TX(19058), (!truthy(({ const Value t304272[] = {get(r4_123892, NM(677), SITE(205879))}; call(G.stopsFor_4809, undefined, t304272, uint32_t(1)); })) ? TX(2) : glue({TX(19059), it_123894, TX(19060)})), TX(2884)})})); Value{t304263}; });
return glue({TX(19061), ({ const Value t304275 = ({ const Value t304273 = l_123901; ({ const Value t304274[] = {Value(function(w23631, "", 1, {keys4_123896, c2_123893, Value(shift_123899), self}, 2))}; invoke(t304273, NM(16), SITE(205880), t304274, uint32_t(1)); }); }); ({ const Value t304276[] = {TX(2)}; invoke(t304275, NM(17), SITE(205881), t304276, uint32_t(1)); }); }), TX(2849)});
}
// dress8 194291
Value w23722(const Call& c) { Globals& G = *now_; (void)c;      
Value own9_124086 = ({ const Value t304860 = G.store4_5158; ({ const Value t304861[] = {TX(528), Value(object())}; invoke(t304860, NM(75), SITE(206468), t304861, uint32_t(2)); }); });
for (Walk t304862(({ Arr* t304863 = array(2); spread(t304863, G.cars5_6770); spread(t304863, G.swaps_6769); Value{t304863}; })); t304862.next();) { Value c2_124087 = t304862.now();
(void)({ const Value t304864[] = {get(c2_124087, NM(532), SITE(206469)), (({ Value t304877 = ({ Value t304875; t304875 = get(({ const Value t304876 = get(G.S43_6792, NM(654), SITE(206478)); if (t304876.none()) goto L304874; get(t304876, NM(1146), SITE(206479)); }), NM(532), SITE(206480)); L304874: t304875; }); equal(t304877, get(c2_124087, NM(532), SITE(206481))); }) ? ({ const Value t304865 = get(get(get(G.S43_6792, NM(654), SITE(206470)), NM(1146), SITE(206471)), NM(1232), SITE(206472)); !t304865.none() ? t304865 : Value(0.0); }) : ({ const Value t304873 = ({ const Value t304871 = element(own9_124086, get(c2_124087, NM(532), SITE(206473))); !t304871.none() ? t304871 : (less(get(c2_124087, NM(532), SITE(206476)), Value(0.0), 0) ? ({ Value t304867; t304867 = ({ const Value t304870 = ({ const Value t304868 = call(G.built2_6771, undefined, nullptr, uint32_t(0)); ({ const Value t304869[] = {Value(function(w23723, "", 1, {c2_124087}, 2))}; invoke(t304868, NM(208), SITE(206474), t304869, uint32_t(1)); }); }); if (t304870.none()) goto L304866; get(t304870, NM(1232), SITE(206475)); }); L304866: t304867; }) : null); }); !t304873.none() ? t304873 : ({ const Value t304872[] = {get(c2_124087, NM(532), SITE(206477))}; call(G.first_380, undefined, t304872, uint32_t(1)); }); }))}; call(G.wear2_382, undefined, t304864, uint32_t(2)); });
}
return undefined;
}
// ruled2 195229
Value w23795(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t305533 = object(3); copyInto(t305533, get(G.S43_6792, NM(2548), SITE(207110))); t305533->put(NM(488), call(G.boxNow_6875, undefined, nullptr, uint32_t(0))); t305533->put(NM(654), Value(equal(get(G.S43_6792, NM(1230), SITE(207111)), TX(52)))); Value{t305533}; });
}
// function 195412
Value w23823(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305629[] = {Value(false)}; call(G.horn2_6918, undefined, t305629, uint32_t(1)); });
}
// nightOf 195419
Value w23826(const Call& c) { Globals& G = *now_; (void)c;     Value i_124222 = c[0]; 
Value q2_124223 = ({ Value t305631; t305631 = ({ const Value t305632 = G.panels_6919; if (t305632.none()) goto L305630; element(t305632, i_124222); }); L305630: t305631; }); Value c2_124224 = ({ const Value t305638 = ({ Value t305634; t305634 = ({ const Value t305636 = ({ const Value t305635 = q2_124223; if (t305635.none()) goto L305633; get(t305635, NM(100), SITE(207215)); }); ({ const Value t305637[] = {Value(function(w23827, "", 1, {}, 2))}; invoke(t305636, NM(208), SITE(207216), t305637, uint32_t(1)); }); }); L305633: t305634; }); truthy(t305638) ? t305638 : q2_124223; });
return made(SHAPE(3285), {({ const Value t305646 = (({ Value t305645 = ({ Value t305643; t305643 = ({ const Value t305644 = c2_124224; if (t305644.none()) goto L305642; get(t305644, NM(126), SITE(207219)); }); L305642: t305643; }); equal(t305645, ({ 0.0; undefined; })); }) ? ({ Value t305640; t305640 = ({ const Value t305641 = q2_124223; if (t305641.none()) goto L305639; get(t305641, NM(126), SITE(207217)); }); L305639: t305640; }) : get(c2_124224, NM(126), SITE(207218))); truthy(t305646) ? t305646 : null; }), ({ const Value t305656 = ({ const Value t305655 = ({ Value t305648; t305648 = ({ const Value t305650 = ({ const Value t305649 = c2_124224; if (t305649.none()) goto L305647; get(t305649, NM(2795), SITE(207220)); }); if (t305650.none()) goto L305647; element(t305650, 0.0); }); L305647: t305648; }); truthy(t305655) ? t305655 : ({ Value t305652; t305652 = ({ const Value t305654 = ({ const Value t305653 = q2_124223; if (t305653.none()) goto L305651; get(t305653, NM(2795), SITE(207221)); }); if (t305654.none()) goto L305651; element(t305654, 0.0); }); L305651: t305652; }); }); truthy(t305656) ? t305656 : null; })});
}
// easy 195627
Value w23863(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S43_6792, NM(2548), SITE(207410)), NM(743), SITE(207411)), Value(2.0), 0));
}
// ears3 195718
Value w23892(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19256), (truthy(({ const Value t305929 = G.BIKE_6888; ({ const Value t305930[] = {get(G.S43_6792, NM(532), SITE(207479))}; invoke(t305929, NM(443), SITE(207480), t305930, uint32_t(1)); }); })) ? TX(2814) : TX(19257)), (truthy(({ Value t305932; t305932 = ({ const Value t305934 = ({ Value t305933 = G.ART2_708; element(t305933, get(G.S43_6792, NM(532), SITE(207481))); }); if (t305934.none()) goto L305931; get(t305934, NM(137), SITE(207482)); }); L305931: t305932; })) ? TX(19258) : TX(19259))});
}
// function 196195
Value w23978(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124410 = c[0]; 
return ({ const Value t306433[] = {({ const Value t306436 = ({ const Value t306434 = a2_124410; ({ const Value t306435[] = {Value(0.0), Value(2.0)}; invoke(t306434, NM(74), SITE(207946), t306435, uint32_t(2)); }); }); ({ const Value t306437[] = {TX(2)}; invoke(t306436, NM(17), SITE(207947), t306437, uint32_t(1)); }); }), ({ const Value t306440 = ({ const Value t306438 = a2_124410; ({ const Value t306439[] = {Value(2.0)}; invoke(t306438, NM(74), SITE(207948), t306439, uint32_t(1)); }); }); ({ const Value t306441[] = {TX(2)}; invoke(t306440, NM(17), SITE(207949), t306441, uint32_t(1)); }); })}; call(G.cols2_7043, undefined, t306433, uint32_t(2)); });
}
// function 196386
Value w24060(const Call& c) { Globals& G = *now_; (void)c;     Value k_124517 = c[0]; 
return Value(({ Value t306918 = element(get(G.S43_6792, NM(845), SITE(208344)), k_124517); equal(t306918, element(G.MIX3_6788, k_124517)); }));
}
// display 196386
Value w24061(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306927 = ({ const bool t306922 = (((((((((({ Value t306919 = get(get(G.tour_7109, NM(76), SITE(208345)), NM(656), SITE(208346)); equal(t306919, get(G.TOUR_5573, NM(656), SITE(208347))); }) && !truthy(get(get(G.S43_6792, NM(233), SITE(208348)), NM(1087), SITE(208349)))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208350)), NM(424), SITE(208351)))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208352)), NM(2306), SITE(208353)))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208354)), NM(189), SITE(208355)))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208356)), NM(271), SITE(208357)))) && equal(get(get(G.S43_6792, NM(233), SITE(208358)), NM(2584), SITE(208359)), Value(2.0))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208360)), NM(91), SITE(208361)))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208362)), NM(4519), SITE(208363)))) && !truthy(get(get(G.S43_6792, NM(233), SITE(208364)), NM(4518), SITE(208365)))); !t306922 ? Value(t306922) : ({ const Value t306920 = G.TOUCH_7087; ({ const Value t306921[] = {Value(function(w24062, "", 1, {}, 2))}; invoke(t306920, NM(529), SITE(208366), t306921, uint32_t(1)); }); }); }); !truthy(t306927) ? t306927 : ({ const Value t306925 = ({ const Value t306923 = global(NM(50), SITE(208367)); ({ const Value t306924[] = {G.SPEED2_323}; invoke(t306923, NM(112), SITE(208368), t306924, uint32_t(1)); }); }); ({ const Value t306926[] = {Value(function(w24063, "", 1, {}, 2))}; invoke(t306925, NM(529), SITE(208369), t306926, uint32_t(1)); }); }); });
}
// anim 196994
Value w24119(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6792, NM(233), SITE(208755)), NM(2584), SITE(208756));
}
// lower 197875
Value w24286(const Call& c) { Globals& G = *now_; (void)c;     Value t_124753 = c[0]; Value am_124754 = c[1]; 
Value r4_124755 = (truthy(get(G.S43_6792, NM(1905), SITE(209327))) ? TX(19797) : TX(19798));
return (truthy(am_124754) ? (less(get(t_124753, NM(38), SITE(209328)), Value(0.0), 1) ? TX(19799) : r4_124755) : (truthy(({ const Value t308162 = call(G.pro_6877, undefined, nullptr, uint32_t(0)); !truthy(t308162) ? t308162 : Value(less(get(t_124753, NM(38), SITE(209331)), Value(0.0), 0)); })) ? TX(5161) : (truthy(({ const Value t308161 = G.downFoot_6964; !truthy(t308161) ? t308161 : Value(G.byDown_6882); })) ? TX(19800) : (truthy(({ const bool t308160 = equal(get(t_124753, NM(38), SITE(209330)), Value(1.0)); t308160 ? Value(t308160) : ({ const Value t308159[] = {t_124753}; call(G.noBack_6961, undefined, t308159, uint32_t(1)); }); })) ? TX(19799) : (less(get(t_124753, NM(38), SITE(209329)), Value(1.0), 0) ? r4_124755 : TX(19670))))));
}
// rivals 198681
Value w24326(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pick6_7119, NM(2181), SITE(209604));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w43, "leafwork.js:97 function"},
{(const void*)w48, "roadshape.js:46 function"},
{(const void*)w102, "traffic.js:49 rear"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)w247, "carart.js:1356 function"},
{(const void*)w416, "mould.js:44 function"},
{(const void*)f468, "waterface.js:10 driftOf"},
{(const void*)f512, "germanydom.js:13 tower"},
{(const void*)f524, "peoples.js:72 wear3"},
{(const void*)f537, "alpsview.js:14 r4"},
{(const void*)w586, "germanyland.js:114 r"},
{(const void*)w651, "road.js:130 function"},
{(const void*)f853, "shadows.js:14 dab"},
{(const void*)w957, "figure.js:156 function"},
{(const void*)w1008, "figure.js:208 case"},
{(const void*)w1045, "figure.js:212 cuffs"},
{(const void*)w1136, "wildkin.js:17 ring"},
{(const void*)w1155, "wildkin.js:99 function"},
{(const void*)w1227, "stationkinds.js:138 function"},
{(const void*)f1252, "roadstop.js:33 H7"},
{(const void*)f1264, "roadstop.js:44 shopCard"},
{(const void*)f1324, "restplace.js:64 dark5"},
{(const void*)g1496, "stationlocal.js:141 function"}, {(const void*)w1496, "stationlocal.js:141 function"},
{(const void*)w1522, "stationlocal.js:161 function"},
{(const void*)g1710, "stationrest.js:53 function"}, {(const void*)w1710, "stationrest.js:53 function"},
{(const void*)w1753, "stationrest.js:71 function"},
{(const void*)w1786, "stationmoonrest.js:30 function"},
{(const void*)w1903, "stationmoon.js:35 function"},
{(const void*)w1982, "cloudpaint.js:117 anvil"},
{(const void*)w2087, "roadcut.js:18 function"},
{(const void*)f2373, "roadview.js:489 strip6"},
{(const void*)f2411, "roadview.js:563 all6"},
{(const void*)f2417, "roadview.js:570 put7"},
{(const void*)f2494, "roadview.js:732 stones"},
{(const void*)f2503, "roadview.js:745 z"},
{(const void*)f2624, "roadview.js:220 keep4"}, {(const void*)w2624, "roadview.js:220 keep4"},
{(const void*)f2630, "roadview.js:226 coastOf"},
{(const void*)w2640, "roadview.js:308 function"},
{(const void*)w2706, "roadview.js:846 tone"},
{(const void*)w2735, "roadview.js:953 function"},
{(const void*)f2772, "alpsland.js:83 r4"}, {(const void*)w2772, "alpsland.js:83 r4"},
{(const void*)f2799, "nevadaview.js:115 over9"}, {(const void*)w2799, "nevadaview.js:115 over9"},
{(const void*)w2872, "nevadaland.js:70 function"},
{(const void*)w3012, "africalittles.js:104 function"},
{(const void*)w3061, "stalls.js:30 function"},
{(const void*)f3331, "floridaview.js:340 conch"}, {(const void*)w3331, "floridaview.js:340 conch"},
{(const void*)f3345, "floridaplaces.js:62 ok2"},
{(const void*)f3422, "moontown.js:139 col"}, {(const void*)w3422, "moontown.js:139 col"},
{(const void*)w3437, "mooncity.js:28 function"},
{(const void*)f3456, "mooncity.js:52 y"},
{(const void*)f3618, "mooncity.js:246 census"},
{(const void*)f3626, "mooncity.js:251 frontRow"},
{(const void*)f3641, "moonsky.js:35 lightOn"},
{(const void*)f3651, "moonsky.js:68 h4"},
{(const void*)f3678, "moonlockview.js:93 strip6"},
{(const void*)f3679, "moonlockview.js:95 kerb"},
{(const void*)w3702, "mooncars.js:29 function"},
{(const void*)w3813, "japantokyo.js:15 function"},
{(const void*)w3821, "japantokyo.js:53 function"},
{(const void*)f3832, "japantokyo.js:73 leg3"},
{(const void*)f3862, "japantokyo.js:138 office_"}, {(const void*)w3862, "japantokyo.js:138 office_"},
{(const void*)w4167, "earth.js:77 function"},
{(const void*)w4234, "gorge.js:47 function"},
{(const void*)w4310, "sown.js:49 function"},
{(const void*)w4312, "sown.js:49 function"},
{(const void*)w4333, "craters.js:13 function"},
{(const void*)f4384, "portal.js:49 slab4"},
{(const void*)f4434, "fans.js:32 blob3"},
{(const void*)w4491, "sites.js:348 function"},
{(const void*)w4585, "form3.js:39 function"},
{(const void*)w4664, "form3.js:127 function"},
{(const void*)w4725, "form3.js:206 function"},
{(const void*)f4976, "cliffs.js:17 tone3"},
{(const void*)w4993, "wetland.js:14 function"},
{(const void*)f4999, "wetland.js:23 r4"},
{(const void*)w5156, "solid.js:80 f3"},
{(const void*)f5321, "rear.js:23 line10"},
{(const void*)w5384, "crash.js:137 function"},
{(const void*)w5704, "story.js:550 function"},
{(const void*)w5874, "career.js:694 function"},
{(const void*)w5897, "career.js:733 function"},
{(const void*)w5965, "career.js:904 function"},
{(const void*)w6038, "shoprudy.js:25 function"},
{(const void*)w6069, "shoprudy.js:39 function"},
{(const void*)w6075, "shoprudy.js:40 function"},
{(const void*)w6188, "shopollie.js:73 function"},
{(const void*)f6190, "shopollie.js:89 dim15"},
{(const void*)w6341, "shophome.js:114 function"},
{(const void*)w6359, "shopshed.js:31 function"},
{(const void*)w6371, "shopshed.js:130 function"},
{(const void*)f6441, "shopshed.js:223 x"},
{(const void*)w6458, "shopshed.js:240 function"},
{(const void*)w6501, "shopshed.js:277 at"},
{(const void*)w6510, "shopshed.js:285 view"},
{(const void*)f6563, "shopacts.js:27 pads"},
{(const void*)w6735, "shopbig.js:33 function"},
{(const void*)w6755, "shopbig.js:54 function"},
{(const void*)f6778, "storynear.js:67 bust2"},
{(const void*)f6786, "storynear.js:88 hand4"},
{(const void*)f6787, "storynear.js:89 T6"},
{(const void*)w6816, "main.js:19 function"},
{(const void*)w6899, "main.js:612 function"},
{(const void*)w6941, "clocks.js:1 ADDED"},
{(const void*)f7018, "draw.js:146 pos"},
{(const void*)w7143, "draw.js:357 X"},
{(const void*)w7154, "draw.js:379 draw"},
{(const void*)w7211, "dials2.js:122 live"},
{(const void*)w7264, "dials2.js:264 function"},
{(const void*)w7279, "dials2.js:308 max"},
{(const void*)w7288, "dials2.js:328 function"},
{(const void*)w7435, "dials.js:144 over"},
{(const void*)w7482, "dials.js:241 back"},
{(const void*)w7484, "dials.js:248 back"},
{(const void*)w7516, "dials.js:323 live"},
{(const void*)w7520, "dials.js:335 back"},
{(const void*)w7561, "dials.js:407 X"},
{(const void*)w7625, "dials.js:487 setCar"},
{(const void*)w7925, "motion.js:77 smear"},
{(const void*)w7992, "loads.js:8 isLoaded"},
{(const void*)w8018, "loads.js:33 function"},
{(const void*)w8311, "traffic.js:466 back"},
{(const void*)w8330, "traffic.js:489 slim2"},
{(const void*)w8449, "traffic.js:670 back"},
{(const void*)w8486, "eight.js:215 draw"},
{(const void*)w8552, "bodylight.js:6 function"},
{(const void*)w8657, "carart.js:1469 function"},
{(const void*)f8709, "young.js:8 tan"},
{(const void*)w8739, "young.js:118 draw"},
{(const void*)w8787, "young.js:602 draw"},
{(const void*)w8819, "bikes.js:37 race"},
{(const void*)w8882, "street.js:230 front"},
{(const void*)w8916, "street.js:526 bonnet"},
{(const void*)w8922, "icons.js:4 hull2"},
{(const void*)w8976, "icons.js:451 rear"},
{(const void*)w9060, "cars3.js:456 draw"},
{(const void*)w9073, "cars2.js:137 draw"},
{(const void*)w9076, "cars2.js:162 function"},
{(const void*)w9081, "cars2.js:182 function"},
{(const void*)w9151, "hoods.js:28 two3"},
{(const void*)f9190, "hoods.js:87 at19"},
{(const void*)w9208, "hoods.js:106 draw"},
{(const void*)w9300, "eight.js:19 also"},
{(const void*)w9384, "built.js:30 begins"},
{(const void*)w9440, "form.js:54 partOf"},
{(const void*)w9506, "germanyview.js:88 function"},
{(const void*)w9547, "germanchurches.js:40 function"},
{(const void*)w9606, "germanydom.js:101 day"},
{(const void*)w9704, "germanystation.js:20 function"},
{(const void*)f9728, "germanystation.js:71 lit8"},
{(const void*)w9748, "trains.js:6 n"},
{(const void*)w9758, "alpsview.js:7 sun"},
{(const void*)w9807, "alpsview.js:79 function"},
{(const void*)f9914, "germanysights.js:83 tw"},
{(const void*)w9973, "germanyland.js:15 port"},
{(const void*)w10163, "europe.js:56 species"},
{(const void*)w10249, "roadside.js:94 function"},
{(const void*)w10309, "townside.js:32 function"},
{(const void*)w10319, "townside.js:53 edge"},
{(const void*)w10339, "townside.js:76 edge8"},
{(const void*)w10382, "roadfine.js:7 function"},
{(const void*)w10453, "roadhorn.js:17 wait"},
{(const void*)w10471, "roadhorn.js:66 soon2"},
{(const void*)w10482, "roadfast.js:9 function"},
{(const void*)w10501, "roadfast.js:50 function"},
{(const void*)w10784, "traffic.js:108 steer"},
{(const void*)w10796, "traffic.js:140 function"},
{(const void*)w10824, "massif.js:17 isMassif"},
{(const void*)w10828, "townlight.js:17 function"},
{(const void*)w10997, "figure.js:57 twist"},
{(const void*)w11048, "figure.js:108 pushup"},
{(const void*)w11083, "fauna.js:11 blend3"},
{(const void*)f11086, "fauna.js:13 f3"},
{(const void*)w11196, "stationroom.js:24 function"},
{(const void*)g11208, "stationroom.js:45 begin"}, {(const void*)w11208, "stationroom.js:45 begin"},
{(const void*)w11237, "stationkinds.js:60 function"},
{(const void*)w11376, "stationlocal.js:40 function"},
{(const void*)g11461, "stationplays.js:110 function"}, {(const void*)w11461, "stationplays.js:110 function"},
{(const void*)g11488, "stationplays.js:126 function"}, {(const void*)w11488, "stationplays.js:126 function"},
{(const void*)w11511, "stationlife.js:26 life"},
{(const void*)w11577, "stationlife.js:123 near4"},
{(const void*)w11650, "stationlife.js:213 function"},
{(const void*)w11761, "roadsky.js:73 propeller"},
{(const void*)w11801, "roadherd.js:64 function"},
{(const void*)w11827, "shopthings.js:1 box"},
{(const void*)g11979, "clouds.js:175 relight"}, {(const void*)w11979, "clouds.js:175 relight"},
{(const void*)w12052, "wild.js:18 when"},
{(const void*)w12315, "shopwrecks.js:62 function"},
{(const void*)w12325, "shopwrecks.js:77 aero"},
{(const void*)w12327, "shopwrecks.js:77 function"},
{(const void*)w12333, "shopwrecks.js:83 plan"},
{(const void*)w12336, "shopwrecks.js:84 still"},
{(const void*)w12511, "roadview.js:116 stage"},
{(const void*)f12523, "roadview.js:137 at19"},
{(const void*)w12587, "alpssights.js:42 function"},
{(const void*)w12650, "alpsvillage.js:18 y"},
{(const void*)f12668, "alpsvillage.js:67 z"},
{(const void*)f12698, "alpsland.js:22 mat5"}, {(const void*)w12698, "alpsland.js:22 mat5"},
{(const void*)w12708, "alpsland.js:29 function"},
{(const void*)w12906, "nevadaview.js:156 night_"},
{(const void*)f12925, "nevadaview.js:206 q2"},
{(const void*)w12970, "nevadaview.js:274 coyote"},
{(const void*)w13035, "nevadaland.js:18 highland"},
{(const void*)w13091, "nevadaland.js:181 placed4"},
{(const void*)w13103, "nevadaregions.js:8 only2"},
{(const void*)w13225, "nevadasights.js:88 function"},
{(const void*)w13260, "nevadasights.js:130 function"},
{(const void*)w13291, "nevadasights.js:161 function"},
{(const void*)w13356, "nevadalittles.js:82 newlyweds"},
{(const void*)w13369, "nevadalittles.js:98 yardsale"},
{(const void*)f13467, "nevadacity.js:36 show4"},
{(const void*)w13504, "nevadacity.js:113 raftcamp"},
{(const void*)f13814, "africaview.js:162 under13"},
{(const void*)w13856, "africamarket.js:13 greens"},
{(const void*)w13887, "africamarket.js:37 fish"},
{(const void*)f13945, "asiaview.js:42 X"},
{(const void*)w13968, "asiaview.js:64 mid3"},
{(const void*)w13999, "asiaview.js:218 bank5"},
{(const void*)w14031, "asiaview.js:297 nets"},
{(const void*)w14067, "asiaview.js:358 kmstone"},
{(const void*)f14110, "asiaview.js:461 mat5"}, {(const void*)w14110, "asiaview.js:461 mat5"},
{(const void*)w14133, "asiaplaces.js:28 groves2"},
{(const void*)w14185, "asiaplaces.js:199 palmmill"},
{(const void*)w14233, "africaplaces.js:7 flip2"},
{(const void*)w14281, "africaplaces.js:146 function"},
{(const void*)w14442, "asiabazaar.js:23 function"},
{(const void*)w14587, "floridaview.js:62 function"},
{(const void*)w14589, "floridaview.js:113 function"},
{(const void*)w14600, "floridaview.js:146 capelight"},
{(const void*)w14617, "floridaview.js:168 villa"},
{(const void*)w14671, "floridaview.js:234 gullflock"},
{(const void*)w14730, "floridaview.js:297 gatorpond"},
{(const void*)w14765, "floridaplaces.js:38 pool3"},
{(const void*)f14780, "floridaplaces.js:149 s2"},
{(const void*)w14847, "floridaplaces.js:211 function"},
{(const void*)w15168, "moontown.js:68 tower"},
{(const void*)w15179, "moontown.js:83 tea"},
{(const void*)w15218, "mooncity.js:7 lampDay"},
{(const void*)w15261, "mooncity.js:127 PY"},
{(const void*)w15314, "moonlockview.js:25 function"},
{(const void*)f15428, "dreamview.js:95 f3"}, {(const void*)w15428, "dreamview.js:95 f3"},
{(const void*)w15463, "dreamview.js:145 bigflag"},
{(const void*)w15513, "japankit.js:16 ginkgo"},
{(const void*)w15562, "japankit.js:97 take"},
{(const void*)w15567, "japankit.js:100 sasa"},
{(const void*)w15631, "japantokyo.js:156 function"},
{(const void*)f15670, "japansights.js:26 pick7"},
{(const void*)w15910, "japancars.js:44 price"},
{(const void*)w15948, "japan.js:30 softly2"},
{(const void*)w16045, "stamps.js:48 sizeOf"},
{(const void*)w16061, "stamps.js:77 function"},
{(const void*)w16283, "sites.js:54 stall"},
{(const void*)w16704, "moon.js:166 pond"},
{(const void*)w16761, "moon.js:237 mesh"},
{(const void*)w16843, "lineup.js:5 clamp13"},
{(const void*)w16904, "tokyo.js:12 function"},
{(const void*)w16934, "scene.js:42 function"},
{(const void*)f17058, "scene.js:210 U3"},
{(const void*)w17174, "scene.js:312 function"},
{(const void*)w17233, "scene.js:390 function"},
{(const void*)w17253, "scene.js:434 back3"},
{(const void*)w17294, "sky.js:21 sheet10"},
{(const void*)w17629, "others.js:25 step"},
{(const void*)w17644, "others.js:55 function"},
{(const void*)w17691, "hall.js:9 function"},
{(const void*)w17738, "view.js:68 function"},
{(const void*)w17855, "cab.js:64 dial"},
{(const void*)w17877, "glass.js:16 drop"},
{(const void*)w18348, "ground.js:20 bears2"},
{(const void*)w18357, "rival.js:18 add"},
{(const void*)w18447, "rivals.js:41 taken"},
{(const void*)w18470, "rivals.js:137 ponder"},
{(const void*)w18614, "crowd.js:241 function"},
{(const void*)w18666, "surroundlife.js:16 function"},
{(const void*)w18813, "surroundlife.js:170 function"},
{(const void*)w18864, "surroundlife.js:210 function"},
{(const void*)w18923, "surround.js:75 function"},
{(const void*)w19041, "surround.js:189 function"},
{(const void*)w19049, "surround.js:213 worth"},
{(const void*)w19064, "surround.js:229 function"},
{(const void*)w19069, "surround.js:235 function"},
{(const void*)w19165, "station.js:142 function"},
{(const void*)f19243, "radio.js:53 G23"},
{(const void*)w19246, "announcer.js:21 constructor"},
{(const void*)w19308, "announcer.js:82 function"},
{(const void*)w19343, "announcer.js:113 function"},
{(const void*)w19381, "stage.js:72 says"},
{(const void*)w19494, "venue.js:119 part"},
{(const void*)w19546, "venue.js:168 function"},
{(const void*)w19635, "roadaid.js:62 clear"},
{(const void*)w19644, "roadaid.js:102 far"},
{(const void*)f19656, "cast.js:10 one11"},
{(const void*)w19664, "bend.js:8 constructor"},
{(const void*)w19676, "reins.js:15 free"},
{(const void*)w19686, "reins.js:38 puff"},
{(const void*)w19698, "reins.js:49 put"},
{(const void*)w19718, "jolt.js:6 clamp35"},
{(const void*)f19814, "tour.js:169 d"}, {(const void*)w19814, "tour.js:169 d"},
{(const void*)w19944, "hello.js:43 on14"},
{(const void*)g19948, "hello.js:47 attempt"}, {(const void*)w19948, "hello.js:47 attempt"},
{(const void*)w20009, "pad.js:71 feet"},
{(const void*)w20045, "others.js:39 round"},
{(const void*)w20047, "fed.js:7 near12"},
{(const void*)w20113, "story.js:24 told2"},
{(const void*)w20118, "story.js:29 tease"},
{(const void*)w20200, "story.js:189 ask"},
{(const void*)w20254, "story.js:278 then"},
{(const void*)w20256, "story.js:280 log"},
{(const void*)w20302, "story.js:360 then"},
{(const void*)w20344, "story.js:431 lines"},
{(const void*)w20401, "roadwords.js:32 ok"},
{(const void*)w20460, "career.js:192 movesText"},
{(const void*)w20524, "career.js:303 builtHorn"},
{(const void*)w20528, "career.js:315 labour"},
{(const void*)w20596, "career.js:489 ok"},
{(const void*)w20778, "career.js:650 hopeless"},
{(const void*)w20783, "career.js:652 net4"},
{(const void*)w20815, "career.js:824 nth"},
{(const void*)w20915, "career.js:1016 garage"},
{(const void*)w20937, "career.js:1028 function"},
{(const void*)w20991, "career.js:1057 function"},
{(const void*)w21013, "careerrun.js:6 function"},
{(const void*)w21070, "careerrun.js:117 won"},
{(const void*)w21176, "shopmarta.js:37 function"},
{(const void*)w21375, "shopollie.js:180 function"},
{(const void*)w21488, "shopdrive.js:67 function"},
{(const void*)w21757, "shopshed.js:213 function"},
{(const void*)w21790, "shopacts.js:169 at"},
{(const void*)w21841, "shoplife.js:28 function"},
{(const void*)w21848, "shoplife.js:31 function"},
{(const void*)w21895, "shoplife.js:45 function"},
{(const void*)w21900, "shoplife.js:47 function"},
{(const void*)w21985, "shopsound.js:36 tune"},
{(const void*)w22015, "shop.js:27 act"},
{(const void*)w22033, "shop.js:47 function"},
{(const void*)w22150, "shopview.js:44 function"},
{(const void*)w22183, "shopdeal.js:53 props"},
{(const void*)w22317, "firstplaces.js:80 function"},
{(const void*)w22334, "firstplaces.js:107 base"},
{(const void*)w22347, "firstplaces.js:121 function"},
{(const void*)w22370, "firstplaces.js:162 function"},
{(const void*)w22393, "firstevening.js:45 function"},
{(const void*)w22476, "firstevening.js:181 function"},
{(const void*)w22488, "firstevening.js:189 function"},
{(const void*)w22712, "weekcard.js:130 lend"},
{(const void*)w22770, "weekcard.js:170 function"},
{(const void*)w22771, "weekcard.js:170 tint"},
{(const void*)w22836, "storynear.js:85 patch5"},
{(const void*)w22847, "storyart.js:26 rail2"},
{(const void*)w22874, "storyart.js:55 function"},
{(const void*)w22979, "storyart.js:120 function"},
{(const void*)w22980, "storyart.js:120 over"},
{(const void*)w22998, "storyart.js:128 village"},
{(const void*)w23081, "storyart.js:176 function"},
{(const void*)w23103, "storyart.js:186 function"},
{(const void*)w23133, "storyart.js:195 over"},
{(const void*)w23163, "storyart.js:205 function"},
{(const void*)w23220, "storyart.js:226 function"},
{(const void*)w23289, "storyview.js:62 function"},
{(const void*)w23300, "roadpages.js:19 function"},
{(const void*)w23333, "roadpages.js:48 function"},
{(const void*)w23374, "roadcards.js:53 gantry"},
{(const void*)w23376, "roadcards.js:55 function"},
{(const void*)w23398, "roadcards.js:69 live"},
{(const void*)w23475, "careerview.js:14 function"},
{(const void*)w23509, "careerview.js:103 seen"},
{(const void*)w23510, "careerview.js:104 play"},
{(const void*)w23515, "careerview.js:110 function"},
{(const void*)w23541, "careerview.js:146 function"},
{(const void*)w23554, "careerview.js:152 function"},
{(const void*)w23628, "careerview.js:229 steps"},
{(const void*)w23722, "main.js:57 dress8"},
{(const void*)w23795, "main.js:259 ruled2"},
{(const void*)w23823, "main.js:280 function"},
{(const void*)w23826, "main.js:282 nightOf"},
{(const void*)w23863, "main.js:306 easy"},
{(const void*)w23892, "main.js:318 ears3"},
{(const void*)w23978, "main.js:422 function"},
{(const void*)w24060, "main.js:473 function"},
{(const void*)w24061, "main.js:473 display"},
{(const void*)w24119, "main.js:547 anim"},
{(const void*)w24286, "main.js:681 lower"},
{(const void*)w24326, "main.js:830 rivals"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
