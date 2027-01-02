#include "game.hpp"
// rear 11474
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value low9_9383 = c.fn->held_()[1]; const double w_9382 = num(c.fn->held_()[2]); const Value near14_9386 = c.fn->held_()[3]; const Value s2_9380 = c.fn->held_()[4];  Value P15_9388 = c[0]; 
(void)({ const Value t1060 = P15_9388; ({ Arr* t1061 = array(1); spread(t1061, get(q2_9379, NM(61), SITE(498))); const Value t1061r = invoke(t1060, NM(150), SITE(499), t1061->a, uint32_t(t1061->n)); keep(t1061); t1061r; }); });
(void)({ const Value t1062[] = {P15_9388, Value(({ Value t1063 = element(get(q2_9379, NM(61), SITE(500)), 0.0); (num(t1063) - (num(element(get(q2_9379, NM(61), SITE(501)), 2.0)) * 0.3)); })), Value((num(low9_9383) - 6.0))}; call(G.below_459, undefined, t1062, uint32_t(3)); });
if (!equal(get(q2_9379, NM(144), SITE(502)), Value(0.0))) {
(void)({ Arr* t1064 = array(5); t1064->push(P15_9388); t1064->push(({ const Value t1068 = ({ Value t1066; t1066 = ({ const Value t1067 = get(q2_9379, NM(144), SITE(503)); if (t1067.none()) goto L1065; element(t1067, 1.0); }); L1065: t1066; }); !t1068.none() ? t1068 : Value((w_9382 - 5.0)); })); t1064->push(near14_9386); spread(t1064, (truthy(get(q2_9379, NM(144), SITE(507))) ? listed({add(element(get(q2_9379, NM(144), SITE(504)), 0.0), Value(4.0)), element(get(q2_9379, NM(144), SITE(505)), 2.0), ({ const Value t1069 = element(get(q2_9379, NM(144), SITE(506)), 3.0); truthy(t1069) ? t1069 : TX(120); })}) : listed({Value(17.0), Value(12.0), TX(120)}))); t1064->push(Value(true)); const Value t1064r = call(G.ears_461, undefined, t1064->a, uint32_t(t1064->n)); keep(t1064); t1064r; });
}
(void)({ const Value t1070 = P15_9388; ({ const Value t1071[] = {({ const Value t1072[] = {s2_9380}; call(G.shell_450, undefined, t1072, uint32_t(1)); })}; invoke(t1070, NM(116), SITE(508), t1071, uint32_t(1)); }); });
bool own9_9389 = equal(({ Value t1074; t1074 = ({ const Value t1075 = get(q2_9379, NM(151), SITE(509)); if (t1075.none()) goto L1073; element(t1075, 2.0); }); L1073: t1074; }), TX(120));
if (own9_9389) {
(void)({ Arr* t1076 = array(2); t1076->push(P15_9388); spread(t1076, get(q2_9379, NM(151), SITE(510))); const Value t1076r = call(G.bump_7286, undefined, t1076->a, uint32_t(t1076->n)); keep(t1076); t1076r; });
}
(void)({ const Value t1077[] = {P15_9388, ({ const Value t1078[] = {s2_9380}; call(G.shell_450, undefined, t1078, uint32_t(1)); }), Value(function(w103, "", 0, {q2_9379, P15_9388}, 2))}; call(G.inside3_452, undefined, t1077, uint32_t(3)); });
(void)f84(P15_9388, s2_9380, ({ const Value t1079 = get(q2_9379, NM(152), SITE(511)); !t1079.none() ? t1079 : Value(1.0); }));
if (truthy(({ const Value t1080 = get(q2_9379, NM(151), SITE(512)); !truthy(t1080) ? t1080 : Value(!own9_9389); }))) {
(void)({ Arr* t1081 = array(2); t1081->push(P15_9388); spread(t1081, get(q2_9379, NM(151), SITE(513))); const Value t1081r = call(G.bump_7286, undefined, t1081->a, uint32_t(t1081->n)); keep(t1081); t1081r; });
}
if (truthy(get(q2_9379, NM(153), SITE(514)))) {
for (Walk t1082(get(q2_9379, NM(153), SITE(515))); t1082.next();) { const Value t1083 = listOf(t1082.now()); Value x_9390 = element(t1083, 0.0); Value r4_9391 = element(t1083, 2.0);
(void)({ const Value t1084[] = {P15_9388, x_9390, Value((num(low9_9383) - 0.4)), r4_9391}; call(G.pipe_460, undefined, t1084, uint32_t(4)); });
}
}
if (truthy(get(q2_9379, NM(154), SITE(516)))) {
{
Value v_9392 = get(q2_9379, NM(154), SITE(517)); Value d_9393 = ({ Arr* t1085 = array(1); spread(t1085, v_9392); const Value t1085r = call(G.pan_447, undefined, t1085->a, uint32_t(t1085->n)); keep(t1085); t1085r; });
(void)({ Value t1088 = element(v_9392, 0.0); Value t1089 = ({ Value t1087 = element(v_9392, 2.0); add(t1087, ({ const Value t1086 = element(v_9392, 6.0); truthy(t1086) ? t1086 : Value(0.0); })); }); f86(P15_9388, d_9393, t1088, t1089, get(q2_9379, NM(155), SITE(518))); });
if (!equal(get(q2_9379, NM(156), SITE(519)), Value(0.0))) {
{ Value y_9394 = add(element(v_9392, 0.0), Value(6.0));
for (; ({ Value t1091 = y_9394; less(t1091, Value((num(element(v_9392, 2.0)) - 4.0)), 0); }); (void)(y_9394 = add(y_9394, Value(4.2)))) {
(void)({ const Value t1092 = P15_9388; ({ const Value t1093[] = {glue({TX(89), Value(((-num(element(v_9392, 1.0))) * 0.72)), TX(1), ({ const Value t1094[] = {y_9394}; call(G.N2_442, undefined, t1094, uint32_t(1)); }), TX(69), Value((num(element(v_9392, 1.0)) * 0.72)), TX(1), ({ const Value t1095[] = {y_9394}; call(G.N2_442, undefined, t1095, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t1092, NM(117), SITE(520), t1093, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_9379, NM(157), SITE(521)))) {
(void)({ const Value t1096 = P15_9388; ({ const Value t1097[] = {glue({TX(122), add(element(v_9392, 0.0), Value(1.0)), TX(69), Value((num(element(v_9392, 1.0)) * 0.62)), TX(1), add(element(v_9392, 0.0), Value(4.0))}), Value(1.1), TX(70), Value(0.95)}; invoke(t1096, NM(117), SITE(522), t1097, uint32_t(4)); }); });
}
}
}
(void)({ const Value t1098 = q2_9379; ({ const Value t1099[] = {P15_9388}; invoke(t1098, NM(158), SITE(523), t1099, uint32_t(1)); }); });
if (truthy(get(q2_9379, NM(136), SITE(524)))) {
(void)({ Arr* t1100 = array(2); t1100->push(P15_9388); spread(t1100, get(q2_9379, NM(136), SITE(525))); const Value t1100r = call(G.plate_7287, undefined, t1100->a, uint32_t(t1100->n)); keep(t1100); t1100r; });
}
(void)({ const Value t1101 = P15_9388; ({ const Value t1102[] = {({ const Value t1103[] = {s2_9380}; call(G.shell_450, undefined, t1103, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t1101, NM(117), SITE(526), t1102, uint32_t(4)); }); });
(void)({ Value t1105; t1105 = ({ const Value t1106 = q2_9379; const Value t1107 = get(t1106, NM(159), SITE(527)); if (t1107.none()) goto L1104; ({ const Value t1108[] = {P15_9388, Value(1.0)}; call(t1107, t1106, t1108, uint32_t(2)); }); }); L1104: t1105; });
return undefined;
}
// function 19757
Value w193(const Call& c) { (void)c;   const Value q2_10055 = c.fn->held_()[0]; const double e_10056 = num(c.fn->held_()[1]);  Value __10063 = c[0]; Value i_10064 = c[1]; 
return Value(f192(i_10064, q2_10055, e_10056));
}
// P15 19883
Value f204(Value r4_10116, double i_10117, double f3_10118, double d_10119, Value n3_10111) { Globals& G = *now_; if (missing(f3_10118)) f3_10118 = 1.0; if (missing(d_10119)) d_10119 = 0.0; 
double a2_10120 = (((i_10117 / num(n3_10111)) * 2.0) * M_PI); double c2_10121 = std::cos(a2_10120); double s2_10122 = std::sin(a2_10120); const Value t2845 = r4_10116; needObject(t2845); Value v_10123 = get(t2845, NM(296), SITE(1358)); Value w_10124 = get(t2845, NM(4), SITE(1359)); Value u_10125 = get(t2845, NM(125), SITE(1360)); Value t_10126 = get(t2845, NM(174), SITE(1361));
return listed({({ const Value t2846[] = {({ const Value t2847[] = {({ const Value t2848[] = {listed({element(v_10123, 0.0), element(v_10123, 1.0), element(v_10123, 2.0)}), w_10124, Value(((c2_10121 * num(element(v_10123, 4.0))) * f3_10118))}; call(G.add_626, undefined, t2848, uint32_t(3)); }), u_10125, Value(((s2_10122 * num(element(v_10123, 3.0))) * f3_10118))}; call(G.add_626, undefined, t2847, uint32_t(3)); }), t_10126, Value(d_10119)}; call(G.add_626, undefined, t2846, uint32_t(3)); }), ({ const Value t2849[] = {({ const Value t2850[] = {({ const Value t2851[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), w_10124, Value((c2_10121 / num(element(v_10123, 4.0))))}; call(G.add_626, undefined, t2851, uint32_t(3)); }), u_10125, Value((s2_10122 / num(element(v_10123, 3.0))))}; call(G.add_626, undefined, t2850, uint32_t(3)); })}; call(G.unit2_630, undefined, t2849, uint32_t(1)); })});
}
// headMesh 19914
Value f208(Value J4_10177, Value face7_10178, Value o_10179) { Globals& G = *now_; if (missing(o_10179)) o_10179 = Value(object()); 
Value a2_10180 = ({ Value t2873 = get(J4_10177, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10177, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10181 = std::cos(num(a2_10180)); double sa_10182 = std::sin(num(a2_10180)); Value M7_10183 = Value(function(w209, "M7", 1, {J4_10177, Value(ca_10181), Value(sa_10182)}, 2));

Value A3_10186 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10179, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10186, Value(function(w213, "", 2, {}, 2)), undefined, o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10186, Value(function(w214, "", 2, {}, 2)), undefined, o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
if (equal(get(o_10179, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10186, t2883, Value(function(w216, "", 2, {}, 2)), o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10186, t2887, Value(function(w218, "", 2, {}, 2)), o_10179, M7_10183, face7_10178, J4_10177, ca_10181, sa_10182); });
}
}
}
if (truthy(get(o_10179, NM(298), SITE(1367)))) {
{
Value l_10220 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10183}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10221 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10181, sa_10182); Value d_10222 = ({ const Value t2890 = n3_10221; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10221}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10222})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10224 = element(t2893, 0.0); Value w_10225 = element(t2893, 1.0);
{ double i_10226 = 0.0;
for (; (i_10226 < 6.0); (void)(i_10226 = (i_10226 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10220, element(q2_10224, i_10226)), element(l_10220, element(q2_10224, (i_10226 + 1.0))), element(l_10220, element(q2_10224, (i_10226 + 2.0))), w_10225, w_10225, w_10225, TX(206)}; call(face7_10178, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// function 23450
Value w242(const Call& c) { (void)c;   const Value items_10387 = c.fn->held_()[0];  Value t_10430 = c[0]; Value i_10431 = c[1]; 
if (!truthy(get(t_10430, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10432 = element(items_10387, (num(i_10431) - 1.0)); Value z_10433 = element(items_10387, (num(i_10431) - 2.0));
double h4_10434 = (truthy(get(a2_10432, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10432, NM(8), SITE(1708)); (num(t3382) - num(get(z_10433, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10432, NM(7), SITE(1710)); (num(t3383) - num(get(z_10433, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10432, NM(129), SITE(1712)))))); }));
double q2_10435 = (({ double t3388 = ({ Value t3386 = get(t_10430, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10432, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10430, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10432, NM(7), SITE(1717)))); })); }) - h4_10434);
(void)(q2_10435 = ({ double t3389 = std::sin(q2_10435); std::atan2(t3389, std::cos(q2_10435)); }));
(void)({ const double t3390 = std::tan((q2_10435 / 2.0)); set(t_10430, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// function 25214
Value w357(const Call& c) { (void)c;   const Value ctx_10777 = c.fn->held_()[0]; const Value rgb12_10815 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const double fin2_10792 = num(c.fn->held_()[3]); const double u_10803 = num(c.fn->held_()[4]);  Value q2_11165 = c[0]; 
return f323(q2_11165, 0.0, ctx_10777, rgb12_10815, base11_10805, fin2_10792, u_10803);
}
// function 37310
Value w372(const Call& c) { (void)c;     const Value t5784 = listOf(c[0]); Value x_11282 = element(t5784, 0.0); Value y_11283 = element(t5784, 1.0); Value n3_11284 = c[1]; 
return ({ Value t5790 = add(({ Value t5787 = (truthy(n3_11284) ? TX(473) : TX(89)); add(t5787, ({ const Value t5785 = x_11282; ({ const Value t5786[] = {Value(2.0)}; invoke(t5785, NM(437), SITE(3484), t5786, uint32_t(1)); }); })); }), TX(1)); add(t5790, ({ const Value t5788 = y_11283; ({ const Value t5789[] = {Value(2.0)}; invoke(t5788, NM(437), SITE(3485), t5789, uint32_t(1)); }); })); });
}
// function 37950
Value w414(const Call& c) { (void)c; Value self = c.self;  Box* M7_11376 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11375 = c.fn->held_()[1]; const Value k_11503 = c.fn->held_()[2];   
(void)(M7_11376->v = null);
return ({ const Value t6061 = element(own9_11375, k_11503); ({ const Value t6062[] = {self, argumentsOf(c)}; invoke(t6061, NM(469), SITE(3656), t6062, uint32_t(2)); }); });
}
// tower 40262
Value f512(Value K2_12338, Value P15_12339, double x_12340, double w_12341, double H7_12342, Value s2_12343) { Globals& G = *now_; 
Value glass3_12344 = ({ const Value t7602[] = {K2_12338}; call(G.windowsLit_1155, undefined, t7602, uint32_t(1)); }); Value S210_12345 = ({ const Value t7603[] = {Value((({ Value t7604 = element(s2_12343, 0.0); (num(t7604) / num(element(G.STONE_1148, 0.0))); }) * 0.86))}; call(G.stone_1157, undefined, t7603, uint32_t(1)); }); Value lv_12346 = listed({listed({Value(0.0), Value(26.0), Value(w_12341)}), listed({Value(26.0), Value(48.0), Value((w_12341 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12341 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12341 * 0.7))})}); double mid6_12347 = (x_12340 + (w_12341 / 2.0));
for (Walk t7605(lv_12346); t7605.next();) { const Value t7606 = listOf(t7605.now()); Value b2_12351 = element(t7606, 0.0); Value t_12352 = element(t7606, 1.0); Value ww_12353 = element(t7606, 2.0);
{
(void)({ const Value t7607 = P15_12339; ({ const Value t7608[] = {listed({listed({Value((mid6_12347 - (num(ww_12353) / 2.0))), b2_12351}), listed({Value((mid6_12347 - (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), b2_12351})}), s2_12343}; invoke(t7607, NM(487), SITE(4634), t7608, uint32_t(2)); }); });
Value l_12354 = Value(array()); double n3_12355 = (less(b2_12351, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12357 = 0.0;
for (; (e_12357 < n3_12355); (e_12357 = (e_12357 + 1.0))) {
{
double u_12358 = ({ double t7610 = (mid6_12347 - (num(ww_12353) / 2.0)); (t7610 + (num(ww_12353) * (0.13 + (e_12357 * 0.42)))); }); double v_12359 = (num(ww_12353) * ((n3_12355 > 1.0) ? 0.32 : 0.5)); double a0_12360 = ((n3_12355 > 1.0) ? u_12358 : (mid6_12347 - (v_12359 / 2.0)));
if (less(get(P15_12339, NM(302), SITE(4635)), Value(0.9), 1)) {
{
(void)({ const Value t7611 = l_12354; ({ const Value t7612[] = {listed({Value(a0_12360), add(b2_12351, Value(3.0)), Value((v_12359 * 0.44)), Value(((num(t_12352) - num(b2_12351)) - 6.0))}), listed({Value((a0_12360 + (v_12359 * 0.54))), add(b2_12351, Value(3.0)), Value((v_12359 * 0.44)), Value(((num(t_12352) - num(b2_12351)) - 6.0))})}; invoke(t7611, NM(2), SITE(4636), t7612, uint32_t(2)); }); });
}
} else {
(void)({ const Value t7613 = l_12354; ({ const Value t7614[] = {listed({Value(a0_12360), add(b2_12351, Value(3.0)), Value(v_12359), Value(((num(t_12352) - num(b2_12351)) - 6.0))})}; invoke(t7613, NM(2), SITE(4637), t7614, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t7615[] = {P15_12339, l_12354, glass3_12344}; call(G.arches_1153, undefined, t7615, uint32_t(3)); });
(void)({ const Value t7616 = P15_12339; ({ const Value t7617[] = {listed({listed({Value((mid6_12347 + (num(ww_12353) * 0.3))), b2_12351}), listed({Value((mid6_12347 + (num(ww_12353) * 0.3))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), b2_12351})}), Value(0.18)}; invoke(t7616, NM(215), SITE(4638), t7617, uint32_t(2)); }); });
if (less(get(P15_12339, NM(302), SITE(4639)), Value(0.8), 1)) {
(void)({ const Value t7618 = P15_12339; ({ const Value t7619[] = {listed({listed({listed({Value((mid6_12347 - (num(ww_12353) / 2.0))), t_12352}), listed({Value((mid6_12347 + (num(ww_12353) / 2.0))), t_12352})}), listed({listed({Value((mid6_12347 - (num(ww_12353) * 0.02))), b2_12351}), listed({Value((mid6_12347 - (num(ww_12353) * 0.02))), t_12352})})}), S210_12345, Value(Jmax(1.0, (0.7 * num(get(P15_12339, NM(302), SITE(4640))))))}; invoke(t7618, NM(210), SITE(4641), t7619, uint32_t(3)); }); });
}
Value pin_12356 = Value(array());
for (Walk t7620(listed({Value((-1.0)), Value(1.0)})); t7620.next();) { Value d_12361 = t7620.now();
{
(void)({ const Value t7621 = pin_12356; ({ const Value t7622[] = {listed({Value((mid6_12347 + ((num(d_12361) * num(ww_12353)) * 0.5))), Value((num(t_12352) - 9.0)), Value((num(ww_12353) * 0.11)), Value(17.0)}), listed({Value((mid6_12347 + ((num(d_12361) * num(ww_12353)) * 0.36))), Value((num(t_12352) - 4.0)), Value((num(ww_12353) * 0.07)), Value(11.0)})}; invoke(t7621, NM(2), SITE(4642), t7622, uint32_t(2)); }); });
(void)({ const Value t7623 = P15_12339; ({ const Value t7624[] = {Value(({ double t7625 = (mid6_12347 + ((num(d_12361) * num(ww_12353)) * 0.5)); (t7625 - (num(ww_12353) * 0.05)); })), b2_12351, Value((num(ww_12353) * 0.1)), Value(((num(t_12352) - num(b2_12351)) - 6.0)), s2_12343, Value(less(get(P15_12339, NM(302), SITE(4643)), Value(1.2), 1))}; invoke(t7623, NM(488), SITE(4644), t7624, uint32_t(6)); }); });
}
}
(void)({ const Value t7626[] = {P15_12339, pin_12356, S210_12345}; call(G.spikes_1154, undefined, t7626, uint32_t(3)); });
}
}
double o_12348 = (w_12341 * 0.46); double b_12349 = 98.0;
(void)({ const Value t7627 = P15_12339; ({ const Value t7628[] = {listed({listed({Value((mid6_12347 - (o_12348 / 2.0))), Value((b_12349 - 4.0))}), listed({Value((mid6_12347 - (o_12348 / 2.0))), Value((b_12349 + 5.0))}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 + 5.0))}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 - 4.0))})}), s2_12343}; invoke(t7627, NM(487), SITE(4645), t7628, uint32_t(2)); }); });
(void)({ const Value t7629[] = {P15_12339, ({ const Value t7630 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t7631[] = {Value(function(w513, "", 1, {Value(mid6_12347), Value(o_12348), Value(b_12349)}, 2))}; invoke(t7630, NM(16), SITE(4646), t7631, uint32_t(1)); }); }), S210_12345}; call(G.spikes_1154, undefined, t7629, uint32_t(3)); });
Value top3_12350 = Value(array());
{ double e_12363 = 0.0;
for (; (e_12363 <= 16.0); (e_12363 = (e_12363 + 1.0))) {
{
double u_12364 = (e_12363 / 16.0);
(void)({ const Value t7633 = top3_12350; ({ const Value t7634[] = {listed({Value((mid6_12347 - ((o_12348 * 0.5) * (1.0 - u_12364)))), Value(((b_12349 + 5.0) + (((H7_12342 - b_12349) - 5.0) * u_12364)))})}; invoke(t7633, NM(2), SITE(4647), t7634, uint32_t(1)); }); });
}
} }
(void)({ const Value t7635 = P15_12339; ({ const Value t7636[] = {listed({listed({Value((mid6_12347 - (o_12348 / 2.0))), Value((b_12349 + 5.0))}), listed({Value(mid6_12347), Value(H7_12342)}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 + 5.0))})}), s2_12343}; invoke(t7635, NM(487), SITE(4648), t7636, uint32_t(2)); }); });
if (less(get(P15_12339, NM(302), SITE(4649)), Value(0.8), 1)) {
{
Value holes2_12365 = Value(array());
{ double e_12366 = 0.0;
for (; (e_12366 < 7.0); (e_12366 = (e_12366 + 1.0))) {
{
double u_12367 = (0.05 + (e_12366 * 0.115)); double y_12368 = ((b_12349 + 5.0) + (((H7_12342 - b_12349) - 5.0) * u_12367)); double r4_12369 = ((o_12348 * 0.5) * (1.0 - u_12367));
(void)({ const Value t7638 = holes2_12365; ({ const Value t7639[] = {listed({Value((mid6_12347 - (r4_12369 * 0.62))), Value(y_12368), Value((r4_12369 * 0.5)), Value((4.6 * (1.0 - (u_12367 * 0.6))))}), listed({Value((mid6_12347 + (r4_12369 * 0.12))), Value(y_12368), Value((r4_12369 * 0.5)), Value((4.6 * (1.0 - (u_12367 * 0.6))))})}; invoke(t7638, NM(2), SITE(4650), t7639, uint32_t(2)); }); });
}
} }
(void)({ const Value t7640[] = {P15_12339, holes2_12365, ({ const Value t7641 = K2_12338; ({ const Value t7642[] = {({ const Value t7643 = K2_12338; ({ const Value t7644[] = {get(get(K2_12338, NM(207), SITE(4651)), NM(506), SITE(4652)), get(get(K2_12338, NM(207), SITE(4653)), NM(104), SITE(4654)), Value((0.35 + (0.3 * num(get(get(K2_12338, NM(207), SITE(4655)), NM(502), SITE(4656))))))}; invoke(t7643, NM(480), SITE(4657), t7644, uint32_t(3)); }); }), Value(0.8)}; invoke(t7641, NM(479), SITE(4658), t7642, uint32_t(2)); }); })}; call(G.arches_1153, undefined, t7640, uint32_t(3)); });
if (less(get(P15_12339, NM(302), SITE(4659)), Value(1.4), 1)) {
{
Value cr_12370 = Value(array());
{ double e_12371 = 1.0;
for (; (e_12371 < 15.0); (e_12371 = (e_12371 + 1.0))) {
{
const Value t7646 = listOf(element(top3_12350, e_12371)); Value a2_12372 = element(t7646, 0.0); Value y_12373 = element(t7646, 1.0);
(void)({ const Value t7647 = cr_12370; ({ const Value t7648[] = {listed({listed({a2_12372, y_12373}), listed({Value((num(a2_12372) - 0.9)), add(y_12373, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12347) - num(a2_12372))), y_12373}), listed({Value((((2.0 * mid6_12347) - num(a2_12372)) + 0.9)), add(y_12373, Value(0.7))})})}; invoke(t7647, NM(2), SITE(4660), t7648, uint32_t(2)); }); });
}
} }
(void)({ const Value t7649 = P15_12339; ({ const Value t7650[] = {cr_12370, S210_12345, Value(1.2)}; invoke(t7649, NM(210), SITE(4661), t7650, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t7651 = P15_12339; ({ const Value t7652[] = {listed({listed({Value((mid6_12347 + (o_12348 * 0.12))), Value((b_12349 + 5.0))}), listed({Value(mid6_12347), Value(H7_12342)}), listed({Value((mid6_12347 + (o_12348 / 2.0))), Value((b_12349 + 5.0))})}), Value(0.08)}; invoke(t7651, NM(215), SITE(4662), t7652, uint32_t(2)); }); });
(void)({ const Value t7653 = P15_12339; ({ const Value t7654[] = {listed({listed({listed({Value(mid6_12347), Value((H7_12342 - 1.0))}), listed({Value(mid6_12347), Value((H7_12342 + 6.0))})}), listed({listed({Value((mid6_12347 - 1.4)), Value((H7_12342 + 3.4))}), listed({Value((mid6_12347 + 1.4)), Value((H7_12342 + 3.4))})})}), s2_12343, Value(Jmax(1.0, (0.5 * num(get(P15_12339, NM(302), SITE(4663))))))}; invoke(t7653, NM(210), SITE(4664), t7654, uint32_t(3)); }); });
(void)({ const Value t7655 = P15_12339; ({ const Value t7656[] = {Value(mid6_12347), Value((H7_12342 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t7655, NM(133), SITE(4665), t7656, uint32_t(5)); }); });
return undefined;
}
// least 47496
Value f607(Value a2_13120, Value b_13121, Value calm2_13099) { Globals& G = *now_; 
return ({ const Value t9425 = calm2_13099; ({ const Value t9426[] = {Value(function(w608, "", 2, {a2_13120, b_13121}, 2)), Value(G.SMALLEST_1403)}; invoke(t9425, NM(132), SITE(5766), t9426, uint32_t(2)); }); });
}
// nameOf3 47640
Value f723(Value t_13648) { Globals& G = *now_; 
return ({ const Value t10387 = element(G.SAME_987, t_13648); truthy(t10387) ? t10387 : t_13648; });
}
// orbit 48260
Value w781(const Call& c) { Globals& G = *now_; (void)c;   const double d_13835 = num(c.fn->held_()[0]);  const Value t10616 = listOf(c[0]); Value l0_13854 = element(t10616, 0.0); Value n3_13855 = element(t10616, 1.0); Value a2_13856 = element(t10616, 2.0); Value k_13857 = element(t10616, 3.0); Value w_13858 = element(t10616, 4.0); Value i_13859 = element(t10616, 5.0); Value N8_13860 = element(t10616, 6.0); 
double M_2_13861 = f780(Value((num(add(l0_13854, Value((num(n3_13855) * d_13835)))) - num(w_13858)))); double v_13862 = ({ double t10618 = ({ double t10617 = f780(add(l0_13854, Value((num(n3_13855) * d_13835)))); (t10617 + ((2.0 * num(k_13857)) * std::sin(M_2_13861))); }); (t10618 + (((1.25 * num(k_13857)) * num(k_13857)) * std::sin((2.0 * M_2_13861)))); }); double r4_13863 = ({ double t10619 = (num(a2_13856) * (1.0 - (num(k_13857) * num(k_13857)))); (t10619 / (1.0 + (num(k_13857) * std::cos((v_13862 - (num(w_13858) * G.RAD4_1409)))))); });
return listed({Value((r4_13863 * std::cos(v_13862))), Value((r4_13863 * std::sin(v_13862))), Value(({ double t10620 = (r4_13863 * std::sin((num(i_13859) * G.RAD4_1409))); (t10620 * std::sin((v_13862 - (num(N8_13860) * G.RAD4_1409)))); })), Value(r4_13863)});
}
// aboard 50656
Value f879(Value c2_14641, Value o_14642, Value q2_14643, Value T6_14644, double m3_14645) { Globals& G = *now_; 
if (truthy(({ const Value t11899 = get(o_14642, NM(172), SITE(7546)); truthy(t11899) ? t11899 : Value(!truthy(({ const Value t11897 = G.OPEN4_1658; ({ const Value t11898[] = {get(o_14642, NM(152), SITE(7547))}; invoke(t11897, NM(84), SITE(7548), t11898, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_14646 = get(o_14642, NM(256), SITE(7549)); double id_14647 = double(i32(num(get(o_14642, NM(80), SITE(7550)))) | i32(0.0)); Value S44_14648 = get(q2_14643, NM(818), SITE(7551));
Value own9_14649 = ({ const Value t11900[] = {({ const Value t11901[] = {get(o_14642, NM(152), SITE(7552)), get(o_14642, NM(148), SITE(7553))}; call(G.sort_1654, undefined, t11901, uint32_t(2)); })}; call(G.rows2_1653, undefined, t11900, uint32_t(1)); });
if (truthy(own9_14649)) {
for (Walk t11902(({ const Value t11904 = ({ Arr* t11903 = array(1); spread(t11903, own9_14649); Value{t11903}; }); ({ const Value t11905[] = {Value(function(w880, "", 2, {}, 2))}; invoke(t11904, NM(78), SITE(7554), t11905, uint32_t(1)); }); })); t11902.next();) { Value p_14652 = t11902.now();
{
(void)({ const Value t11907 = p_14652; Value t11906 = get(t11907, NM(207), SITE(7555)); if (!truthy(t11906)) { t11906 = ({ const Value t11908[] = {get(p_14652, NM(817), SITE(7557)), made(SHAPE(142), {Value(1.0)})}; call(G.lines_646, undefined, t11908, uint32_t(2)); }); set(t11907, NM(207), t11906, SITE(7556)); } t11906; });
(void)({ Value t11911 = add(Value((id_14647 * 7.0)), ({ const Value t11909 = own9_14649; ({ const Value t11910[] = {p_14652}; invoke(t11909, NM(229), SITE(7558), t11910, uint32_t(1)); }); })); f878(c2_14641, T6_14644, Value(0.0), Value(0.0), t11911, look7_14646, made(SHAPE(143), {Value(0.0), p_14652, Value(m3_14645)})); });
}
}
} else {
(void)({ Value t11913; t11913 = ({ const Value t11915 = ({ Value t11914 = G.RIDE_ALONG_1657; element(t11914, get(o_14642, NM(152), SITE(7559))); }); if (t11915.none()) goto L11912; ({ const Value t11916[] = {Value(function(w881, "", 2, {Value(id_14647), c2_14641, T6_14644, look7_14646, Value(m3_14645)}, 2))}; invoke(t11915, NM(21), SITE(7560), t11916, uint32_t(1)); }); }); L11912: t11913; });
}
if (truthy(({ const Value t11918 = S44_14648; !truthy(t11918) ? t11918 : ({ const Value t11917 = get(q2_14643, NM(255), SITE(7561)); truthy(t11917) ? t11917 : Value(equal(get(o_14642, NM(152), SITE(7562)), TX(688))); }); }))) {
(void)({ Value t11919 = element(S44_14648, 0.0); Value t11920 = element(S44_14648, 1.0); f878(c2_14641, T6_14644, t11919, t11920, Value(id_14647), look7_14646, made(SHAPE(144), {Value(1.0), Value(m3_14645)})); });
}
return undefined;
}
// kindOf4 50827
Value f884(Value k_14689, Value rear2_14690) { Globals& G = *now_; if (missing(rear2_14690)) rear2_14690 = TX(2); 
Value id_14691 = add(k_14689, rear2_14690);
Value q2_14692 = ({ const Value t11985 = G.kinds2_1687; ({ const Value t11986[] = {id_14691}; invoke(t11985, NM(75), SITE(7612), t11986, uint32_t(1)); }); });
if (!truthy(q2_14692)) {
{
Value p_14693 = (truthy(element(G.JOINT2_1685, k_14689)) ? ({ const Value t11987 = G.JOINT2_1685; const Value t11988 = element(t11987, k_14689); ({ const Value t11989[] = {({ const Value t11990 = rear2_14690; truthy(t11990) ? t11990 : TX(178); })}; call(t11988, t11987, t11989, uint32_t(1)); }); }) : listed({element(G.CARS_1682, k_14689)})); Value nose2_14694 = get(element(p_14693, 0.0), NM(166), SITE(7613)); Value back6_14695 = (truthy(element(p_14693, 1.0)) ? ({ Value t11991 = element(get(element(p_14693, 0.0), NM(418), SITE(7614)), 0.0); add(t11991, get(element(p_14693, 1.0), NM(158), SITE(7615))); }) : get(element(p_14693, 0.0), NM(158), SITE(7616)));
(void)({ const Value t11992 = G.kinds2_1687; ({ const Value t11993[] = {id_14691, (q2_14692 = made(SHAPE(151), {p_14693, Value((num(nose2_14694) - num(back6_14695))), Value((num(add(nose2_14694, back6_14695)) / 2.0)), ({ const Value t11994 = global(NM(14), SITE(7617)); ({ Arr* t11995 = array(1); spread(t11995, ({ const Value t11996 = p_14693; ({ const Value t11997[] = {Value(function(w885, "", 1, {}, 2))}; invoke(t11996, NM(16), SITE(7618), t11997, uint32_t(1)); }); })); const Value t11995r = invoke(t11994, NM(130), SITE(7619), t11995->a, uint32_t(t11995->n)); keep(t11995); t11995r; }); }), element(p_14693, 0.0)}))}; invoke(t11992, NM(76), SITE(7620), t11993, uint32_t(2)); }); });
}
}
return q2_14692;
}
// inside5 53057
Value f927(Value p_15068, Value q2_15069) { 
double a2_15070 = ({ double t12952 = ({ Value t12950 = get(p_15068, NM(103), SITE(8438)); (num(t12950) - num(get(p_15068, NM(140), SITE(8439)))); }); Jmax(t12952, ({ Value t12951 = get(q2_15069, NM(103), SITE(8440)); (num(t12951) - num(get(q2_15069, NM(140), SITE(8441)))); })); }); double b_15071 = ({ Value t12955 = ({ Value t12953 = get(p_15068, NM(103), SITE(8442)); add(t12953, get(p_15068, NM(140), SITE(8443))); }); Jmin(num(t12955), num(({ Value t12954 = get(q2_15069, NM(103), SITE(8444)); add(t12954, get(q2_15069, NM(140), SITE(8445))); }))); });
if ((b_15071 <= a2_15070)) {
return null;
}
double ya_15073 = f928(a2_15070, q2_15069, p_15068); double yb_15074 = f928(b_15071, q2_15069, p_15068); double side8_15075 = (((ya_15073 + yb_15074) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(160), {Value((num(({ Value t12956 = get(p_15068, NM(4), SITE(8446)); add(t12956, get(q2_15069, NM(4), SITE(8447))); })) - Jmin((ya_15073 * side8_15075), (yb_15074 * side8_15075)))), Value(side8_15075), Value((b_15071 - a2_15070)), Value(({ Value t12957 = get(q2_15069, NM(103), SITE(8448)); less(t12957, get(p_15068, NM(103), SITE(8449)), 1); }))});
}
// figure2 57670
Value f959(Value c2_15417, Value x_15418, Value y_15419, Value m3_15420, Value o_15421) { Globals& G = *now_; if (missing(o_15421)) o_15421 = Value(object()); 
Value k_15422 = ({ const Value t13566 = get(o_15421, NM(152), SITE(8830)); truthy(t13566) ? t13566 : Value(1.0); }); double M7_15423 = (num(m3_15420) * num(k_15422)); double w_15424 = (1.0 / M7_15423); Value t_15425 = ({ const Value t13568 = ({ const Value t13567 = get(o_15421, NM(174), SITE(8831)); !t13567.none() ? t13567 : get(o_15421, NM(507), SITE(8832)); }); !t13568.none() ? t13568 : Value(0.0); }); Value tint4_15426 = ({ const Value t13569 = get(o_15421, NM(168), SITE(8833)); truthy(t13569) ? t13569 : Value(function(w960, "", 1, {}, 2)); }); Value line10_15427 = ({ const Value t13570 = get(o_15421, NM(49), SITE(8834)); truthy(t13570) ? t13570 : TX(649); }); bool going2_15428 = ({ Value t13571 = get(o_15421, NM(784), SITE(8835)); !equal(t13571, ({ 0.0; undefined; })); }); Value P15_15429 = ({ Obj* t13572 = object(3); copyInto(t13572, ({ const Value t13575 = ({ const Value t13574 = ({ Value t13573 = G.POSES_1947; element(t13573, get(o_15421, NM(361), SITE(8836))); }); truthy(t13574) ? t13574 : get(G.POSES_1947, NM(891), SITE(8837)); }); ({ const Value t13576[] = {t_15425, o_15421}; call(t13575, undefined, t13576, uint32_t(2)); }); })); copyInto(t13572, (truthy(get(o_15421, NM(737), SITE(8840))) ? made(SHAPE(165), {get(o_15421, NM(737), SITE(8838)), get(o_15421, NM(737), SITE(8839))}) : Value(0.0))); copyInto(t13572, get(o_15421, NM(892), SITE(8841))); Value{t13572}; }); bool big4_15430 = (M7_15423 > 9.0);
if (going2_15428) {
{
Value a2_15468 = get(o_15421, NM(784), SITE(8842)); Value s2_15469 = ({ const Value t13577[] = {a2_15468}; call(G.sin4_1932, undefined, t13577, uint32_t(1)); }); double run9_15470 = (truthy(get(o_15421, NM(563), SITE(8843))) ? 1.0 : 0.0);

(void)({ const Value t13578 = listed({f961(a2_15468, run9_15470), f961(add(a2_15468, G.PI3_1937), run9_15470)}); set(P15_15429, NM(116), t13578, SITE(8844)); t13578; });
(void)({ const double t13582 = (({ Value t13581 = ({ const Value t13579 = get(o_15421, NM(893), SITE(8845)); truthy(t13579) ? t13579 : Value(0.9); }); (num(t13581) - (0.02 * num(({ const Value t13580[] = {s2_15469}; call(G.abs3_1934, undefined, t13580, uint32_t(1)); })))); }) - (truthy(run9_15470) ? 0.04 : 0.0)); set(P15_15429, NM(140), Value(t13582), SITE(8846)); t13582; });
(void)({ const double t13585 = (truthy(run9_15470) ? (0.06 * num(({ const Value t13583[] = {({ const Value t13584[] = {a2_15468}; call(G.cos3_1933, undefined, t13584, uint32_t(1)); })}; call(G.abs3_1934, undefined, t13583, uint32_t(1)); }))) : 0.0); set(P15_15429, NM(145), Value(t13585), SITE(8847)); t13585; });
(void)({ const double t13586 = 0.0; set(P15_15429, NM(894), Value(t13586), SITE(8848)); t13586; });
(void)({ const double t13587 = 0.0; set(P15_15429, NM(212), Value(t13587), SITE(8849)); t13587; });
(void)({ const double t13588 = 0.0; set(P15_15429, NM(158), Value(t13588), SITE(8850)); t13588; });
if (!truthy(get(o_15421, NM(400), SITE(8851)))) {
{
(void)({ const Value t13590 = (truthy(run9_15470) ? listed({Value((0.18 - (0.2 * num(s2_15469)))), Value(((-0.22) + (0.08 * num(s2_15469))))}) : listed({Value(((-0.02) - (num(s2_15469) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13589[] = {s2_15469}; call(G.abs3_1934, undefined, t13589, uint32_t(1)); })))))})); set(P15_15429, NM(329), t13590, SITE(8852)); t13590; });
(void)({ const Value t13592 = (truthy(run9_15470) ? listed({Value((0.14 + (0.2 * num(s2_15469)))), Value(((-0.22) - (0.08 * num(s2_15469))))}) : listed({Value((0.02 + (num(s2_15469) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13591[] = {s2_15469}; call(G.abs3_1934, undefined, t13591, uint32_t(1)); })))))})); set(P15_15429, NM(207), t13592, SITE(8853)); t13592; });
(void)({ const double t13593 = (truthy(run9_15470) ? 0.24 : 0.05); set(P15_15429, NM(245), Value(t13593), SITE(8854)); t13593; });
(void)({ const double t13594 = 0.0; set(P15_15429, NM(865), Value(t13594), SITE(8855)); t13594; });
}
} else {
(void)({ const double t13596 = ((num(({ const Value t13595 = get(P15_15429, NM(245), SITE(8856)); truthy(t13595) ? t13595 : Value(0.0); })) * 0.6) + 0.04); set(P15_15429, NM(245), Value(t13596), SITE(8857)); t13596; });
}
(void)({ const double t13597 = 0.0; set(P15_15429, NM(7), Value(t13597), SITE(8858)); t13597; });
if (truthy(get(o_15421, NM(895), SITE(8859)))) {
(void)({ const Value t13598 = P15_15429; const Value t13600 = get(t13598, NM(245), SITE(8860)); const Value t13601 = add(t13600, Value((0.1 * num(({ const Value t13602[] = {Value(0.0), s2_15469}; call(G.max4_1935, undefined, t13602, uint32_t(2)); }))))); set(t13598, NM(245), t13601, SITE(8861)); t13601; });
}
if (truthy(get(o_15421, NM(896), SITE(8862)))) {
(void)({ const Value t13603 = P15_15429; const Value t13605 = get(t13603, NM(145), SITE(8863)); const Value t13606 = add(t13605, Value((((truthy(run9_15470) ? 0.2 : 0.11) * num(s2_15469)) * num(s2_15469)))); set(t13603, NM(145), t13606, SITE(8864)); t13606; });
}
}
}
if (truthy(({ const Value t13608 = ({ const Value t13607 = get(o_15421, NM(584), SITE(8865)); !truthy(t13607) ? t13607 : Value(!truthy(get(P15_15429, NM(212), SITE(8866)))); }); !truthy(t13608) ? t13608 : Value(!truthy(get(P15_15429, NM(894), SITE(8867)))); }))) {
{
(void)({ const Value t13611 = ({ Value t13610 = ({ const Value t13609 = get(P15_15429, NM(245), SITE(8868)); truthy(t13609) ? t13609 : Value(0.0); }); add(t13610, Value((0.15 * num(get(o_15421, NM(584), SITE(8869)))))); }); set(P15_15429, NM(245), t13611, SITE(8870)); t13611; });
(void)({ const double t13614 = ({ Value t13613 = ({ const Value t13612 = get(P15_15429, NM(865), SITE(8871)); truthy(t13612) ? t13612 : Value(0.0); }); (num(t13613) - (0.04 * num(get(o_15421, NM(584), SITE(8872))))); }); set(P15_15429, NM(865), Value(t13614), SITE(8873)); t13614; });
if (less(({ const Value t13615 = get(P15_15429, NM(140), SITE(8874)); !t13615.none() ? t13615 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13618 = ({ Value t13617 = ({ const Value t13616 = get(P15_15429, NM(140), SITE(8875)); !t13616.none() ? t13616 : Value(0.9); }); (num(t13617) - (0.04 * num(get(o_15421, NM(584), SITE(8876))))); }); set(P15_15429, NM(140), Value(t13618), SITE(8877)); t13618; });
(void)({ const double t13621 = ({ Value t13620 = ({ const Value t13619 = get(P15_15429, NM(7), SITE(8878)); truthy(t13619) ? t13619 : Value(0.0); }); (num(t13620) - (0.05 * num(get(o_15421, NM(584), SITE(8879))))); }); set(P15_15429, NM(7), Value(t13621), SITE(8880)); t13621; });
}
}
}
}
if (truthy(({ const Value t13626 = ({ const Value t13625 = ({ const Value t13624 = ({ const Value t13622 = G.DRINK_1951; ({ const Value t13623[] = {get(o_15421, NM(84), SITE(8881))}; invoke(t13622, NM(84), SITE(8882), t13623, uint32_t(1)); }); }); !truthy(t13624) ? t13624 : Value(!truthy(get(o_15421, NM(400), SITE(8883)))); }); !truthy(t13625) ? t13625 : Value(!truthy(get(o_15421, NM(892), SITE(8884)))); }); !truthy(t13626) ? t13626 : Value(less(element(get(P15_15429, NM(329), SITE(8885)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13628 = listed({Value(0.27), Value(((-0.28) + (going2_15428 ? (0.02 * num(({ const Value t13627[] = {Value((num(get(o_15421, NM(784), SITE(8886))) * 2.0))}; call(G.sin4_1932, undefined, t13627, uint32_t(1)); }))) : 0.0)))}); set(P15_15429, NM(329), t13628, SITE(8887)); t13628; });
}
if (truthy(get(o_15421, NM(183), SITE(8888)))) {
(void)({ const Value t13629 = get(o_15421, NM(183), SITE(8889)); set(P15_15429, NM(329), t13629, SITE(8890)); t13629; });
}
if (truthy(get(o_15421, NM(897), SITE(8891)))) {
(void)({ const Value t13630 = get(o_15421, NM(897), SITE(8892)); set(P15_15429, NM(207), t13630, SITE(8893)); t13630; });
}
Value h4_15431 = ({ const Value t13631 = get(P15_15429, NM(140), SITE(8894)); !t13631.none() ? t13631 : Value(0.9); }); Value hx7_15432 = ({ const Value t13632 = get(P15_15429, NM(7), SITE(8895)); truthy(t13632) ? t13632 : Value(0.0); }); Value lean6_15433 = ({ const Value t13633 = get(P15_15429, NM(245), SITE(8896)); truthy(t13633) ? t13633 : Value(0.0); }); Value ls_15434 = ({ const Value t13634[] = {lean6_15433}; call(G.sin4_1932, undefined, t13634, uint32_t(1)); }); Value lc_15435 = ({ const Value t13635[] = {lean6_15433}; call(G.cos3_1933, undefined, t13635, uint32_t(1)); }); Value hip_15436 = listed({hx7_15432, h4_15431}); Value S44_15437 = listed({add(hx7_15432, Value((num(ls_15434) * 0.52))), add(h4_15431, Value((num(lc_15435) * 0.52)))}); Value tr_15439 = ({ const Value t13636[] = {({ const Value t13637 = get(o_15421, NM(258), SITE(8897)); truthy(t13637) ? t13637 : TX(536); })}; call(tint4_15426, undefined, t13636, uint32_t(1)); }); Value tp_15440 = ({ const Value t13638[] = {({ const Value t13639 = get(o_15421, NM(588), SITE(8898)); truthy(t13639) ? t13639 : TX(780); })}; call(tint4_15426, undefined, t13638, uint32_t(1)); }); Value skin4_15441 = ({ const Value t13641 = ({ const Value t13640 = get(o_15421, NM(169), SITE(8899)); truthy(t13640) ? t13640 : tint4_15426; }); ({ const Value t13642[] = {({ const Value t13643 = get(o_15421, NM(284), SITE(8900)); truthy(t13643) ? t13643 : TX(374); })}; call(t13641, undefined, t13642, uint32_t(1)); }); }); Value shoe_15442 = ({ const Value t13644[] = {({ const Value t13645 = get(o_15421, NM(273), SITE(8901)); truthy(t13645) ? t13645 : TX(640); })}; call(tint4_15426, undefined, t13644, uint32_t(1)); });
(void)({ const Value t13646 = c2_15417; invoke(t13646, NM(35), SITE(8902), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15417; ({ const Value t13648[] = {x_15418, y_15419}; invoke(t13647, NM(187), SITE(8903), t13648, uint32_t(2)); }); });
(void)({ const Value t13649 = c2_15417; ({ const Value t13650[] = {Value((num(({ const Value t13651 = get(o_15421, NM(370), SITE(8904)); truthy(t13651) ? t13651 : Value(1.0); })) * M7_15423)), Value((-M7_15423))}; invoke(t13649, NM(188), SITE(8905), t13650, uint32_t(2)); }); });
if (truthy(({ const Value t13653 = ({ const Value t13652 = get(P15_15429, NM(145), SITE(8906)); truthy(t13652) ? t13652 : get(P15_15429, NM(8), SITE(8907)); }); truthy(t13653) ? t13653 : get(o_15421, NM(898), SITE(8908)); }))) {
(void)({ const Value t13654 = c2_15417; ({ const Value t13655[] = {Value(0.0), ({ Value t13660 = ({ Value t13658 = ({ const Value t13656 = get(P15_15429, NM(145), SITE(8909)); truthy(t13656) ? t13656 : Value(0.0); }); add(t13658, ({ const Value t13657 = get(P15_15429, NM(8), SITE(8910)); truthy(t13657) ? t13657 : Value(0.0); })); }); add(t13660, Value((num(({ const Value t13659 = get(o_15421, NM(898), SITE(8911)); truthy(t13659) ? t13659 : Value(0.0); })) / num(k_15422)))); })}; invoke(t13654, NM(187), SITE(8912), t13655, uint32_t(2)); }); });
}
if (truthy(get(P15_15429, NM(894), SITE(8913)))) {
{
(void)({ const Value t13661 = c2_15417; ({ const Value t13662[] = {Value(0.0), h4_15431}; invoke(t13661, NM(187), SITE(8914), t13662, uint32_t(2)); }); });
(void)({ const Value t13663 = c2_15417; ({ const Value t13664[] = {Value((-num(get(P15_15429, NM(894), SITE(8915)))))}; invoke(t13663, NM(279), SITE(8916), t13664, uint32_t(1)); }); });
(void)({ const Value t13665 = c2_15417; ({ const Value t13666[] = {Value(0.0), Value((-num(h4_15431)))}; invoke(t13665, NM(187), SITE(8917), t13666, uint32_t(2)); }); });
}
}
(void)({ const Value t13668 = ({ const Value t13667 = TX(225); set(c2_15417, NM(303), t13667, SITE(8918)); t13667; }); set(c2_15417, NM(325), t13668, SITE(8919)); t13668; });
Box* few2_15443 = box(Value(((M7_15423 < 14.0) && !truthy(get(o_15421, NM(896), SITE(8920))))));
Value got_15444 = Value(array());
Value bone2_15447 = Value(function(w970, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15443), 0), got_15444, c2_15417, Value(big4_15430), line10_15427, Value(w_15424)}, 2));

Value area6_15449 = Value(function(w974, "area6", 2, {c2_15417, Value(big4_15430), line10_15427, Value(w_15424), got_15444}, 2)); Value disc2_15450 = Value(function(w976, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15443), 0), got_15444, c2_15417, Value(big4_15430), line10_15427, Value(w_15424)}, 2));
Value kit5_15451 = made(SHAPE(166), {c2_15417, Value(w_15424), t_15425, tint4_15426, line10_15427, bone2_15447, area6_15449, disc2_15450, S44_15437, hip_15436, lean6_15433, o_15421, P15_15429, ({ const Value t13669 = get(o_15421, NM(507), SITE(8921)); truthy(t13669) ? t13669 : Value(0.0); })}); Value fat_15452 = ({ const Value t13670 = get(o_15421, NM(787), SITE(8922)); truthy(t13670) ? t13670 : Value(0.0); }); Value f3_15453 = ({ const Value t13671 = get(P15_15429, NM(116), SITE(8923)); truthy(t13671) ? t13671 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15454 = get(o_15421, NM(590), SITE(8924));

Value R6_15456 = ({ Value t13672 = get(P15_15429, NM(329), SITE(8925)); f962(t13672, G.D4_1945, S44_15437); }); Value L5_15457 = ({ Value t13673 = get(P15_15429, NM(207), SITE(8926)); f962(t13673, G.E_1946, S44_15437); }); Value sleeve2_15458 = (truthy(get(o_15421, NM(294), SITE(8927))) ? skin4_15441 : tp_15440);
if (truthy(({ const Value t13674 = get(o_15421, NM(790), SITE(8928)); !truthy(t13674) ? t13674 : get(o_15421, NM(896), SITE(8929)); }))) {
(void)({ Value t13677 = listed({listed({Value(({ double t13675 = (num(element(hip_15436, 0.0)) - 0.14); (t13675 + (num(ls_15434) * 0.1)); })), add(h4_15431, Value(0.17))}), listed({Value((num(element(S44_15437, 0.0)) - 0.15)), Value((num(element(S44_15437, 1.0)) - 0.07))})}); f970(t13677, Value(0.085), ({ const Value t13676[] = {get(o_15421, NM(790), SITE(8930))}; call(tint4_15426, undefined, t13676, uint32_t(1)); }), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
} else {
if (truthy(get(o_15421, NM(790), SITE(8931)))) {
(void)({ Value t13680 = listed({listed({Value(({ double t13678 = (num(element(hip_15436, 0.0)) - 0.17); (t13678 + (num(ls_15434) * 0.1)); })), add(h4_15431, Value(0.16))}), listed({Value((num(element(S44_15437, 0.0)) - 0.19)), Value((num(element(S44_15437, 1.0)) - 0.06))})}); f970(t13680, Value(0.2), ({ const Value t13679[] = {get(o_15421, NM(790), SITE(8932))}; call(tint4_15426, undefined, t13679, uint32_t(1)); }), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
}
if (truthy(get(o_15421, NM(900), SITE(8933)))) {
(void)({ Value t13684 = listed({listed({add(element(S44_15437, 0.0), Value(0.04)), add(element(S44_15437, 1.0), Value(0.05))}), listed({Value((num(element(S44_15437, 0.0)) - 0.12)), add(element(S44_15437, 1.0), Value(0.02))}), listed({Value(({ double t13682 = (num(element(S44_15437, 0.0)) - 0.34); (t13682 - (0.05 * num(({ const Value t13681[] = {Value((num(t_15425) * 6.0))}; call(G.sin4_1932, undefined, t13681, uint32_t(1)); })))); })), Value((num(h4_15431) - 0.3))}), listed({add(hx7_15432, Value(0.02)), Value((num(h4_15431) - 0.36))})}); f974(t13684, ({ const Value t13683[] = {get(o_15421, NM(900), SITE(8934))}; call(tint4_15426, undefined, t13683, uint32_t(1)); }), undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444); });
}
(void)f977(element(f3_15453, 1.0), Value(true), hx7_15432, h4_15431, P15_15429, going2_15428, bone2_15447, shorts_15454, o_15421, skin4_15441, tr_15439, big4_15430, tint4_15426, shoe_15442, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
Value Lh_15460 = f978(L5_15457, Value(true), S44_15437, P15_15429, bone2_15447, o_15421, skin4_15441, sleeve2_15458, tp_15440, big4_15430, tint4_15426, M7_15423, disc2_15450, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
if (truthy(get(o_15421, NM(901), SITE(8935)))) {
(void)f969(Value(function(w979, "", 0, {kit5_15451, o_15421, Lh_15460}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
(void)f977(element(f3_15453, 0.0), undefined, hx7_15432, h4_15431, P15_15429, going2_15428, bone2_15447, shorts_15454, o_15421, skin4_15441, tr_15439, big4_15430, tint4_15426, shoe_15442, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
(void)({ Value t13685 = listed({listed({hx7_15432, add(h4_15431, Value(0.02))}), listed({element(S44_15437, 0.0), Value((num(element(S44_15437, 1.0)) - 0.04))})}); f970(t13685, Value((0.21 + (num(fat_15452) * 0.16))), tp_15440, few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
if (less(fat_15452, Value(0.0), 1)) {
(void)({ Value t13686 = add(add(hx7_15432, Value((num(ls_15434) * 0.16))), Value(0.05)); Value t13687 = add(h4_15431, Value(0.16)); f976(t13686, t13687, Value((0.13 + (num(fat_15452) * 0.09))), tp_15440, Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
Value ts_15461 = (truthy(get(o_15421, NM(896), SITE(8937))) ? ({ const Value t13688[] = {get(o_15421, NM(902), SITE(8936))}; call(tint4_15426, undefined, t13688, uint32_t(1)); }) : tr_15439); Value U2_15462 = get(o_15421, NM(896), SITE(8938));
if (truthy(({ const Value t13689 = U2_15462; !truthy(t13689) ? t13689 : Value(big4_15430); }))) {
{
if (truthy(get(U2_15462, NM(903), SITE(8939)))) {
(void)({ Value t13693 = listed({listed({Value(({ Value t13690 = element(S44_15437, 0.0); (num(t13690) - (num(ls_15434) * 0.08)); })), Value(({ Value t13691 = element(S44_15437, 1.0); (num(t13691) - (0.1 * num(lc_15435))); }))}), listed({element(S44_15437, 0.0), Value((num(element(S44_15437, 1.0)) - 0.03))})}); double t13694 = (0.19 + (num(fat_15452) * 0.1)); f972(t13693, t13694, ({ const Value t13692[] = {get(U2_15462, NM(903), SITE(8940))}; call(tint4_15426, undefined, t13692, uint32_t(1)); }), c2_15417, w_15424); });
}
if (truthy(get(U2_15462, NM(904), SITE(8941)))) {
for (Walk t13695(listed({Value(0.16), Value(0.27), Value(0.38)})); t13695.next();) { Value e_15530 = t13695.now();
(void)f972(listed({listed({Value((num(add(hx7_15432, Value((num(ls_15434) * num(e_15530))))) - 0.09)), add(h4_15431, Value((num(lc_15435) * num(e_15530))))}), listed({add(add(hx7_15432, Value((num(ls_15434) * num(e_15530)))), Value(0.1)), add(h4_15431, Value((num(lc_15435) * num(e_15530))))})}), (0.7 * w_15424), line10_15427, c2_15417, w_15424);
}
}
if (truthy(get(U2_15462, NM(905), SITE(8942)))) {
(void)f972(listed({listed({Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.02))}), listed({add(hx7_15432, Value(0.12)), add(h4_15431, Value(0.02))})}), 0.03, tr_15439, c2_15417, w_15424);
}
}
}
if (truthy(get(o_15421, NM(151), SITE(8943)))) {
{
double n4_15531 = (truthy(get(P15_15429, NM(212), SITE(8944))) ? 0.0 : 1.0); Value ft_15532 = ({ const Value t13696 = f3_15453; ({ const Value t13697[] = {Value(function(w980, "", 1, {}, 2))}; invoke(t13696, NM(16), SITE(8945), t13697, uint32_t(1)); }); }); Value l_15533 = get(o_15421, NM(151), SITE(8946));
if (less(h4_15431, Value(0.7), 0)) {
(void)f974(listed({listed({Value((num(hx7_15432) - 0.12)), add(h4_15431, Value(0.1))}), listed({add(hx7_15432, Value(0.1)), add(h4_15431, Value(0.1))}), listed({Value((num(({ Arr* t13698 = array(1); spread(t13698, ft_15532); const Value t13698r = call(G.max4_1935, undefined, t13698->a, uint32_t(t13698->n)); keep(t13698); t13698r; })) - 0.02)), Value((num(h4_15431) - 0.02))}), listed({Value((num(({ Arr* t13699 = array(1); spread(t13699, ft_15532); const Value t13699r = call(G.max4_1935, undefined, t13699->a, uint32_t(t13699->n)); keep(t13699); t13699r; })) - 0.02)), ({ const Value t13700[] = {Value(0.06), Value((num(h4_15431) - 0.34))}; call(G.max4_1935, undefined, t13700, uint32_t(2)); })}), listed({Value((num(hx7_15432) - 0.06)), Value((num(h4_15431) - 0.14))})}), ts_15461, undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444);
} else {
if (truthy(n4_15531)) {
(void)f974(listed({listed({Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.1))}), listed({add(hx7_15432, Value(0.1)), add(h4_15431, Value(0.1))}), listed({({ const Value t13701[] = {add(hx7_15432, Value(0.12)), Value(((num(({ Arr* t13702 = array(1); spread(t13702, ft_15532); const Value t13702r = call(G.max4_1935, undefined, t13702->a, uint32_t(t13702->n)); keep(t13702); t13702r; })) * num(l_15533)) + 0.1))}; call(G.max4_1935, undefined, t13701, uint32_t(2)); }), Value((num(h4_15431) - (0.75 * num(l_15533))))}), listed({({ const Value t13703[] = {Value((num(hx7_15432) - 0.12)), Value(((num(({ Arr* t13704 = array(1); spread(t13704, ft_15532); const Value t13704r = call(G.min4_1936, undefined, t13704->a, uint32_t(t13704->n)); keep(t13704); t13704r; })) * num(l_15533)) - 0.1))}; call(G.min4_1936, undefined, t13703, uint32_t(2)); }), Value((num(h4_15431) - (0.75 * num(l_15533))))})}), ts_15461, undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444);
}
}
}
}
if (truthy(get(o_15421, NM(906), SITE(8947)))) {
{
(void)({ Value t13706 = listed({listed({add(hx7_15432, Value(0.01)), add(h4_15431, Value(0.14))}), listed({element(S44_15437, 0.0), Value((num(element(S44_15437, 1.0)) - 0.06))})}); double t13707 = (0.23 + (num(fat_15452) * 0.16)); f970(t13706, Value(t13707), ({ const Value t13705[] = {get(o_15421, NM(906), SITE(8948))}; call(tint4_15426, undefined, t13705, uint32_t(1)); }), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13709 = ({ const Value t13708[] = {TX(781)}; call(tint4_15426, undefined, t13708, uint32_t(1)); }); set(c2_15417, NM(289), t13709, SITE(8949)); t13709; });
(void)({ const double t13710 = 0.03; set(c2_15417, NM(290), Value(t13710), SITE(8950)); t13710; });
(void)({ const Value t13711 = c2_15417; invoke(t13711, NM(119), SITE(8951), nullptr, uint32_t(0)); });
(void)({ const Value t13712 = c2_15417; ({ const Value t13713[] = {Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.26))}; invoke(t13712, NM(326), SITE(8952), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15417; ({ const Value t13715[] = {add(hx7_15432, Value(0.13)), add(h4_15431, Value(0.26))}; invoke(t13714, NM(276), SITE(8953), t13715, uint32_t(2)); }); });
(void)({ const Value t13716 = c2_15417; invoke(t13716, NM(291), SITE(8954), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13718 = ({ const Value t13717 = get(o_15421, NM(907), SITE(8955)); !truthy(t13717) ? t13717 : Value(less(h4_15431, Value(0.7), 0)); }); !truthy(t13718) ? t13718 : Value(!truthy(get(P15_15429, NM(212), SITE(8956)))); }))) {
(void)({ Value t13720 = listed({listed({add(hx7_15432, Value(0.02)), add(h4_15431, Value(0.36))}), listed({add(hx7_15432, Value(0.13)), add(h4_15431, Value(0.34))}), listed({add(hx7_15432, Value(0.15)), add(h4_15431, Value(0.09))}), listed({add(hx7_15432, Value(0.38)), add(h4_15431, Value(0.07))}), listed({add(hx7_15432, Value(0.4)), Value((num(h4_15431) - 0.12))}), listed({add(hx7_15432, Value(0.05)), Value((num(h4_15431) - 0.02))})}); f974(t13720, ({ const Value t13719[] = {get(o_15421, NM(907), SITE(8957))}; call(tint4_15426, undefined, t13719, uint32_t(1)); }), undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444); });
} else {
if (truthy(get(o_15421, NM(907), SITE(8958)))) {
(void)({ Value t13723 = listed({listed({add(hx7_15432, Value(0.02)), add(h4_15431, Value(0.36))}), listed({add(hx7_15432, Value(0.13)), add(h4_15431, Value(0.34))}), listed({({ Value t13721 = add(hx7_15432, Value(0.15)); add(t13721, Value((less(element(element(f3_15453, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15431) - 0.26))}), listed({add(hx7_15432, Value(0.02)), Value((num(h4_15431) - 0.28))})}); f974(t13723, ({ const Value t13722[] = {get(o_15421, NM(907), SITE(8959))}; call(tint4_15426, undefined, t13722, uint32_t(1)); }), undefined, c2_15417, big4_15430, line10_15427, w_15424, got_15444); });
}
}
if (truthy(get(o_15421, NM(138), SITE(8960)))) {
{
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13725 = ({ const Value t13724[] = {get(o_15421, NM(138), SITE(8961))}; call(tint4_15426, undefined, t13724, uint32_t(1)); }); set(c2_15417, NM(289), t13725, SITE(8962)); t13725; });
(void)({ const double t13726 = 0.045; set(c2_15417, NM(290), Value(t13726), SITE(8963)); t13726; });
(void)({ const Value t13727 = c2_15417; invoke(t13727, NM(119), SITE(8964), nullptr, uint32_t(0)); });
(void)({ const Value t13728 = c2_15417; ({ const Value t13729[] = {Value((num(hx7_15432) - 0.1)), add(h4_15431, Value(0.03))}; invoke(t13728, NM(326), SITE(8965), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15417; ({ const Value t13731[] = {add(hx7_15432, Value(0.12)), add(h4_15431, Value(0.03))}; invoke(t13730, NM(276), SITE(8966), t13731, uint32_t(2)); }); });
(void)({ const Value t13732 = c2_15417; invoke(t13732, NM(291), SITE(8967), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15421, NM(908), SITE(8968)))) {
{
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13734 = ({ const Value t13733[] = {get(o_15421, NM(908), SITE(8969))}; call(tint4_15426, undefined, t13733, uint32_t(1)); }); set(c2_15417, NM(289), t13734, SITE(8970)); t13734; });
(void)({ const double t13735 = 0.035; set(c2_15417, NM(290), Value(t13735), SITE(8971)); t13735; });
(void)({ const Value t13736 = c2_15417; invoke(t13736, NM(119), SITE(8972), nullptr, uint32_t(0)); });
(void)({ const Value t13737 = c2_15417; ({ const Value t13738[] = {add(element(S44_15437, 0.0), Value(0.09)), Value((num(element(S44_15437, 1.0)) - 0.06))}; invoke(t13737, NM(326), SITE(8973), t13738, uint32_t(2)); }); });
(void)({ const Value t13739 = c2_15417; ({ const Value t13740[] = {add(hx7_15432, Value(0.12)), add(h4_15431, Value(0.16))}; invoke(t13739, NM(276), SITE(8974), t13740, uint32_t(2)); }); });
(void)({ const Value t13741 = c2_15417; invoke(t13741, NM(291), SITE(8975), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15421, NM(909), SITE(8976)))) {
(void)({ Value t13743 = add(element(S44_15437, 0.0), Value(0.07)); double t13744 = (num(element(S44_15437, 1.0)) - 0.16); f976(t13743, Value(t13744), Value(0.028), ({ const Value t13742[] = {TX(782)}; call(tint4_15426, undefined, t13742, uint32_t(1)); }), Value(false), few2_15443, got_15444, c2_15417, big4_15430, line10_15427, w_15424); });
}
if ((((((M7_15423 > G.NEAR4_1950) && !truthy(U2_15462)) && !truthy(get(o_15421, NM(907), SITE(8977)))) && !truthy(get(o_15421, NM(906), SITE(8978)))) && !truthy(get(P15_15429, NM(212), SITE(8979))))) {
{
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
double e_15536 = (0.105 + (num(fat_15452) * 0.08));
(void)f982(listed({f981(0.52, (-0.06), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.535, 0.07, hx7_15432, ls_15434, lc_15435, h4_15431)}), 0.055, tp_15440, c2_15417);
(void)f982(listed({f981(0.5, (-0.075), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.515, 0.085, hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.8 * w_15424), line10_15427, c2_15417);
if (truthy(({ const Value t13745 = get(o_15421, NM(594), SITE(8980)); truthy(t13745) ? t13745 : get(o_15421, NM(294), SITE(8981)); }))) {
{
(void)f982(listed({f981(0.44, (e_15536 * 0.72), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.36, (e_15536 * 0.8), hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.8 * w_15424), line10_15427, c2_15417);
}
} else {
{
(void)f982(listed({f981(0.51, (e_15536 * 0.55), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.02, (e_15536 * 0.72), hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.9 * w_15424), line10_15427, c2_15417);
(void)f982(listed({f981(0.17, (-0.01), hx7_15432, ls_15434, lc_15435, h4_15431), f981(0.09, (e_15536 * 0.45), hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.9 * w_15424), line10_15427, c2_15417);
}
}
if (!truthy(get(o_15421, NM(151), SITE(8982)))) {
(void)f982(listed({f981((-0.045), (-e_15536), hx7_15432, ls_15434, lc_15435, h4_15431), f981((-0.045), e_15536, hx7_15432, ls_15434, lc_15435, h4_15431)}), (0.8 * w_15424), line10_15427, c2_15417);
}
}
}
double n3_15463 = ({ double t13747 = (-num(({ const Value t13746 = get(P15_15429, NM(865), SITE(8983)); truthy(t13746) ? t13746 : Value(0.0); }))); (t13747 - (num(lean6_15433) * 0.55)); }); double R03_15464 = (0.115 * (less(k_15422, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15465 = listed({Value(({ Value t13755 = ({ Value t13753 = ({ Value t13750 = add(({ Value t13748 = element(S44_15437, 0.0); add(t13748, Value((num(ls_15434) * 0.06))); }), Value(0.02)); add(t13750, Value((0.035 * num(({ const Value t13749 = get(o_15421, NM(584), SITE(8984)); truthy(t13749) ? t13749 : Value(0.0); }))))); }); add(t13753, Value((0.1 * num(({ const Value t13751[] = {Value((num(({ const Value t13752[] = {Value((-1.0)), lean6_15433}; call(G.max4_1935, undefined, t13752, uint32_t(2)); })) * 0.5))}; call(G.sin4_1932, undefined, t13751, uint32_t(1)); }))))); }); (num(t13755) - (0.06 * num(({ const Value t13754[] = {Value(n3_15463)}; call(G.sin4_1932, undefined, t13754, uint32_t(1)); })))); })), ({ Value t13757 = element(S44_15437, 1.0); add(t13757, Value((0.2 * num(({ const Value t13756[] = {Value(0.2), lc_15435}; call(G.max4_1935, undefined, t13756, uint32_t(2)); }))))); })});
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13758 = c2_15417; invoke(t13758, NM(35), SITE(8985), nullptr, uint32_t(0)); });
(void)({ const Value t13759 = c2_15417; ({ const Value t13760[] = {element(H7_15465, 0.0), element(H7_15465, 1.0)}; invoke(t13759, NM(187), SITE(8986), t13760, uint32_t(2)); }); });
(void)({ const Value t13761 = c2_15417; ({ const Value t13762[] = {Value(n3_15463)}; invoke(t13761, NM(279), SITE(8987), t13762, uint32_t(1)); }); });
if (!truthy(get(o_15421, NM(172), SITE(8988)))) {
(void)f969(Value(function(w984, "", 0, {kit5_15451, o_15421, Value(R03_15464), skin4_15441, tint4_15426}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
(void)({ const Value t13763 = c2_15417; invoke(t13763, NM(40), SITE(8989), nullptr, uint32_t(0)); });
if (truthy(U2_15462)) {
(void)({ const Value t13764[] = {kit5_15451, listed({add(({ Value t13765 = element(S44_15437, 0.0); add(t13765, Value((num(ls_15434) * 0.07))); }), Value(0.015)), add(({ Value t13767 = element(S44_15437, 1.0); add(t13767, Value((0.2 * num(({ const Value t13766[] = {Value(0.2), lc_15435}; call(G.max4_1935, undefined, t13766, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15464 * 1.62)), tp_15440, ({ const Value t13768 = get(o_15421, NM(470), SITE(8990)); truthy(t13768) ? t13768 : Value(0.0); }), get(U2_15462, NM(65), SITE(8991))}; call(G.bubble_7499, undefined, t13764, uint32_t(6)); });
}
if (truthy(({ const Value t13771 = get(o_15421, NM(84), SITE(8992)); !truthy(t13771) ? t13771 : ({ const Value t13769 = G.BEFORE_1952; ({ const Value t13770[] = {get(o_15421, NM(84), SITE(8993))}; invoke(t13769, NM(84), SITE(8994), t13770, uint32_t(1)); }); }); }))) {
(void)f969(Value(function(w985, "", 0, {kit5_15451, o_15421, R6_15456, L5_15457}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
Value Rh_15466 = f978(R6_15456, undefined, S44_15437, P15_15429, bone2_15447, o_15421, skin4_15441, sleeve2_15458, tp_15440, big4_15430, tint4_15426, M7_15423, disc2_15450, few2_15443, got_15444, c2_15417, line10_15427, w_15424);
if (truthy(({ const Value t13774 = get(o_15421, NM(84), SITE(8995)); !truthy(t13774) ? t13774 : Value(!truthy(({ const Value t13772 = G.BEFORE_1952; ({ const Value t13773[] = {get(o_15421, NM(84), SITE(8996))}; invoke(t13772, NM(84), SITE(8997), t13773, uint32_t(1)); }); }))); }))) {
(void)f969(Value(function(w986, "", 0, {kit5_15451, o_15421, Rh_15466, L5_15457}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
if (truthy(get(o_15421, NM(788), SITE(8998)))) {
(void)f969(Value(function(w987, "", 0, {kit5_15451, Rh_15466}, 2)), few2_15443, got_15444, c2_15417, big4_15430, w_15424, line10_15427);
}
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
(void)({ const Value t13775 = c2_15417; invoke(t13775, NM(40), SITE(8999), nullptr, uint32_t(0)); });
if (equal(get(o_15421, NM(84), SITE(9000)), TX(647))) {
{
Value d_15545 = ({ const Value t13776 = get(o_15421, NM(370), SITE(9001)); truthy(t13776) ? t13776 : Value(1.0); });
(void)({ const Value t13777 = c2_15417; invoke(t13777, NM(119), SITE(9002), nullptr, uint32_t(0)); });
(void)({ const Value t13778 = c2_15417; ({ const Value t13779[] = {add(x_15418, Value((((num(element(S44_15437, 0.0)) - 0.62) * M7_15423) * num(d_15545)))), Value((num(y_15419) - (num(add(element(S44_15437, 1.0), Value(0.5))) * M7_15423)))}; invoke(t13778, NM(326), SITE(9003), t13779, uint32_t(2)); }); });
(void)({ const Value t13780 = c2_15417; ({ const Value t13781[] = {add(x_15418, Value(((num(element(S44_15437, 0.0)) * M7_15423) * num(d_15545)))), Value((num(y_15419) - (num(add(element(S44_15437, 1.0), Value(1.12))) * M7_15423))), add(x_15418, Value(((num(add(element(S44_15437, 0.0), Value(0.74))) * M7_15423) * num(d_15545)))), Value((num(y_15419) - (num(add(element(S44_15437, 1.0), Value(0.5))) * M7_15423)))}; invoke(t13780, NM(327), SITE(9004), t13781, uint32_t(4)); }); });
(void)({ const Value t13782 = c2_15417; invoke(t13782, NM(277), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13785 = ({ const Value t13783[] = {({ const Value t13784 = get(o_15421, NM(792), SITE(9006)); truthy(t13784) ? t13784 : TX(648); })}; call(tint4_15426, undefined, t13783, uint32_t(1)); }); set(c2_15417, NM(27), t13785, SITE(9007)); t13785; });
(void)({ const Value t13786 = c2_15417; invoke(t13786, NM(204), SITE(9008), nullptr, uint32_t(0)); });
if (big4_15430) {
{
(void)({ const Value t13787 = line10_15427; set(c2_15417, NM(289), t13787, SITE(9009)); t13787; });
(void)({ const double t13788 = 0.8; set(c2_15417, NM(290), Value(t13788), SITE(9010)); t13788; });
(void)({ const Value t13789 = c2_15417; invoke(t13789, NM(291), SITE(9011), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// bowl 58265
Value w1009(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3];   
return ({ const Value t14341[] = {listed({listed({Value((num(x_15593) - 0.08)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.1)), add(y_15594, Value(0.03))}), listed({add(x_15593, Value(0.06)), Value((num(y_15594) - 0.05))}), listed({Value((num(x_15593) - 0.04)), Value((num(y_15594) - 0.05))})}), ({ const Value t14342[] = {TX(818)}; call(tint4_15585, undefined, t14342, uint32_t(1)); })}; call(area6_15588, undefined, t14341, uint32_t(2)); });
}
// rod 58391
Value w1044(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14480 = listed({listed({Value((num(x_15593) - 0.3)), Value((num(y_15594) - 0.3))}), listed({add(x_15593, Value(0.5)), add(y_15594, Value(1.2))})}); f992(t14480, 0.018, ({ const Value t14479[] = {TX(853)}; call(tint4_15585, undefined, t14479, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 60000
Value w1130(const Call& c) { (void)c;   const Value o_16039 = c.fn->held_()[0];  Value v_16124 = c[0]; 
return (truthy(get(o_16039, NM(168), SITE(10699))) ? ({ const Value t16687 = o_16039; ({ const Value t16688[] = {v_16124}; invoke(t16687, NM(168), SITE(10698), t16688, uint32_t(1)); }); }) : v_16124);
}
// trunk3 60191
Value f1140(Value a2_16068, Value b_16069, Value c2_16034, Value bx4_16066, Value ct_16075, Value st6_16076, double by3_16073) { 
Value A3_16177 = f1132(a2_16068, Value(0.0), bx4_16066, ct_16075, st6_16076, by3_16073); Value Z7_16178 = f1132(Value((-num(a2_16068))), Value(0.0), bx4_16066, ct_16075, st6_16076, by3_16073); Value t_16179 = f1132(Value(0.0), Value((num(b_16069) * 1.32)), bx4_16066, ct_16075, st6_16076, by3_16073); Value u_16180 = f1132(Value(0.0), Value(((-num(b_16069)) * 1.32)), bx4_16066, ct_16075, st6_16076, by3_16073); Value a1_16181 = f1132(a2_16068, Value((num(b_16069) * 1.05)), bx4_16066, ct_16075, st6_16076, by3_16073); Value a22_16182 = ({ double t16992 = (-num(a2_16068)); f1132(Value(t16992), Value((num(b_16069) * 0.75)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value a3_16183 = f1132(a2_16068, Value(((-num(b_16069)) * 1.1)), bx4_16066, ct_16075, st6_16076, by3_16073); Value a4_16184 = ({ double t16993 = (-num(a2_16068)); f1132(Value(t16993), Value(((-num(b_16069)) * 0.75)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ t_16179; undefined; });
(void)({ u_16180; undefined; });
(void)({ const Value t16994 = c2_16034; ({ Arr* t16995 = array(1); spread(t16995, A3_16177); const Value t16995r = invoke(t16994, NM(326), SITE(10812), t16995->a, uint32_t(t16995->n)); keep(t16995); t16995r; }); });
(void)({ const Value t16996 = c2_16034; ({ Arr* t16997 = array(4); t16997->push(element(a1_16181, 0.0)); t16997->push(element(a1_16181, 1.0)); spread(t16997, ({ double t16998 = (num(a2_16068) * 0.3); f1132(Value(t16998), Value((num(b_16069) * 1.1)), bx4_16066, ct_16075, st6_16076, by3_16073); })); spread(t16997, f1132(Value(((-num(a2_16068)) * 0.1)), b_16069, bx4_16066, ct_16075, st6_16076, by3_16073)); const Value t16997r = invoke(t16996, NM(338), SITE(10813), t16997->a, uint32_t(t16997->n)); keep(t16997); t16997r; }); });
(void)({ const Value t16999 = c2_16034; ({ Arr* t17000 = array(4); spread(t17000, ({ double t17001 = ((-num(a2_16068)) * 0.5); f1132(Value(t17001), Value((num(b_16069) * 0.9)), bx4_16066, ct_16075, st6_16076, by3_16073); })); t17000->push(element(a22_16182, 0.0)); t17000->push(element(a22_16182, 1.0)); spread(t17000, Z7_16178); const Value t17000r = invoke(t16999, NM(338), SITE(10814), t17000->a, uint32_t(t17000->n)); keep(t17000); t17000r; }); });
(void)({ const Value t17002 = c2_16034; ({ Arr* t17003 = array(4); t17003->push(element(a4_16184, 0.0)); t17003->push(element(a4_16184, 1.0)); spread(t17003, ({ double t17004 = ((-num(a2_16068)) * 0.4); f1132(Value(t17004), Value(((-num(b_16069)) * 1.05)), bx4_16066, ct_16075, st6_16076, by3_16073); })); spread(t17003, ({ double t17005 = (num(a2_16068) * 0.1); f1132(Value(t17005), Value((-num(b_16069))), bx4_16066, ct_16075, st6_16076, by3_16073); })); const Value t17003r = invoke(t17002, NM(338), SITE(10815), t17003->a, uint32_t(t17003->n)); keep(t17003); t17003r; }); });
(void)({ const Value t17006 = c2_16034; ({ Arr* t17007 = array(4); spread(t17007, ({ double t17008 = (num(a2_16068) * 0.55); f1132(Value(t17008), Value((-num(b_16069))), bx4_16066, ct_16075, st6_16076, by3_16073); })); t17007->push(element(a3_16183, 0.0)); t17007->push(element(a3_16183, 1.0)); spread(t17007, A3_16177); const Value t17007r = invoke(t17006, NM(338), SITE(10816), t17007->a, uint32_t(t17007->n)); keep(t17007); t17007r; }); });
(void)({ const Value t17009 = c2_16034; invoke(t17009, NM(277), SITE(10817), nullptr, uint32_t(0)); });
return undefined;
}
// neck 60658
Value f1153(Box* c2_16244, double walks2_16250, double bob_16269, Value eat_16260, Box* N8_16273, Value B14_16264) { Globals& G = *now_; 
(void)({ const Value t17317 = c2_16244->v; invoke(t17317, NM(119), SITE(10977), nullptr, uint32_t(0)); });
if (truthy(walks2_16250)) {
(void)({ Value t17320 = c2_16244->v; Value t17321 = listed({listed({Value(0.12), Value((0.37 + bob_16269))}), listed({Value(0.215), add(({ const Value t17318[] = {Value(0.42), Value(0.34), eat_16260}; call(G.mix3_265, undefined, t17318, uint32_t(3)); }), Value(bob_16269))}), listed({add(element(N8_16273->v, 0.0), Value(0.012)), Value(({ Value t17319 = add(element(N8_16273->v, 1.0), Value(0.06)); (num(t17319) - (0.05 * num(eat_16260))); }))})}); f1088(t17320, t17321, listed({Value(0.05), Value((0.072 * num(B14_16264))), Value(0.058)})); });
} else {
(void)({ Value t17322 = c2_16244->v; Value t17323 = listed({listed({Value((-0.05)), Value(0.31)}), listed({Value((-0.008)), Value(0.41)}), listed({add(element(N8_16273->v, 0.0), Value(0.004)), add(element(N8_16273->v, 1.0), Value(0.07))})}); f1088(t17322, t17323, listed({Value(0.07), Value((0.08 * num(B14_16264))), Value(0.064)})); });
}
return undefined;
}
// function 64983
static Sleeper g1485(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17787 = c.fn->held_()[0]; const Value S44_17781 = c.fn->held_()[1];  
(void)({ const double t22264 = 1.0; set(d_17787, NM(1006), Value(t22264), SITE(14143)); t22264; });
(void)(co_await Each{({ const Value t22265 = S44_17781; ({ const Value t22266[] = {({ const Value t22267 = S44_17781; ({ const Value t22268[] = {Value(3.0), Value(5.0)}; invoke(t22267, NM(126), SITE(14144), t22268, uint32_t(2)); }); })}; invoke(t22265, NM(859), SITE(14145), t22266, uint32_t(1)); }); })});
(void)({ const double t22269 = 0.0; set(d_17787, NM(1006), Value(t22269), SITE(14146)); t22269; });
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65245
static Sleeper g1533(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17884 = c[0]; 
const Value t22890 = listOf(({ const Value t22887[] = {S44_17884, ({ const Value t22888 = S44_17884; ({ const Value t22889[] = {TX(53), TX(1346), TX(1123)}; invoke(t22888, NM(1137), SITE(14550), t22889, uint32_t(3)); }); }), Value(2.0)}; call(G.group2_2157, undefined, t22887, uint32_t(3)); })); Value a2_17885 = element(t22890, 0.0); Value b_17886 = element(t22890, 1.0);
(void)(co_await Each{({ const Value t22891 = S44_17884; ({ const Value t22892[] = {({ const Value t22893 = a2_17885; ({ const Value t22894[] = {add(get(S44_17884, NM(7), SITE(14551)), Value(0.5)), get(S44_17884, NM(522), SITE(14552))}; invoke(t22893, NM(1136), SITE(14553), t22894, uint32_t(2)); }); }), ({ const Value t22895 = b_17886; ({ const Value t22896[] = {Value((num(get(S44_17884, NM(7), SITE(14554))) - 0.5)), get(S44_17884, NM(522), SITE(14555))}; invoke(t22895, NM(1136), SITE(14556), t22896, uint32_t(2)); }); })}; invoke(t22891, NM(292), SITE(14557), t22892, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22897 = a2_17885; ({ const Value t22898[] = {TX(929), Value(2.4)}; invoke(t22897, NM(1140), SITE(14558), t22898, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22899 = S44_17884; ({ const Value t22900[] = {({ const Value t22901 = a2_17885; ({ const Value t22902[] = {TX(1075), Value(5.0)}; invoke(t22901, NM(1140), SITE(14559), t22902, uint32_t(2)); }); }), ({ const Value t22903 = b_17886; ({ const Value t22904[] = {TX(637), Value(5.0)}; invoke(t22903, NM(1140), SITE(14560), t22904, uint32_t(2)); }); })}; invoke(t22899, NM(292), SITE(14561), t22900, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22905 = S44_17884; ({ const Value t22906[] = {({ const Value t22907 = a2_17885; ({ const Value t22908[] = {TX(637), Value(2.0)}; invoke(t22907, NM(1140), SITE(14562), t22908, uint32_t(2)); }); }), ({ const Value t22909 = b_17886; ({ const Value t22910[] = {TX(1368), Value(1.7)}; invoke(t22909, NM(1140), SITE(14563), t22910, uint32_t(2)); }); })}; invoke(t22905, NM(292), SITE(14564), t22906, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22911[] = {S44_17884, a2_17885, b_17886, Value(10.0)}; call(G.chat_7562, undefined, t22911, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22912 = S44_17884; ({ const Value t22913[] = {({ const Value t22914 = a2_17885; ({ const Value t22915[] = {Value(1.0)}; invoke(t22914, NM(143), SITE(14565), t22915, uint32_t(1)); }); }), ({ const Value t22916 = b_17886; ({ const Value t22917[] = {Value(1.0)}; invoke(t22916, NM(143), SITE(14566), t22917, uint32_t(1)); }); })}; invoke(t22912, NM(292), SITE(14567), t22913, uint32_t(2)); }); })});
co_return undefined;
}
Value w1533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65477
static Sleeper g1568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17956 = c.fn->held_()[0]; const Value o_17957 = c.fn->held_()[1]; const Value x_17960 = c.fn->held_()[2]; Box* i_17959 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t23451 = S44_17956; ({ const Value t23452[] = {Value(0.4)}; invoke(t23451, NM(859), SITE(14897), t23452, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23453 = o_17957; ({ const Value t23454[] = {add(x_17960, Value((truthy(double(i32(num(i_17959->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S44_17956, NM(522), SITE(14898)), made(SHAPE(282), {Value(true)})}; invoke(t23453, NM(1136), SITE(14899), t23454, uint32_t(3)); }); })});
co_return undefined;
}
Value w1568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65551
Value w1572(const Call& c) { (void)c;   const Value p_17976 = c.fn->held_()[0];  Value b_17977 = c[0]; 
return ({ const Value t23592 = b_17977; ({ const Value t23593[] = {p_17976, Value(3.0)}; invoke(t23592, NM(1140), SITE(14990), t23593, uint32_t(2)); }); });
}
// function 65643
Value w1579(const Call& c) { (void)c;   const Value a2_17998 = c.fn->held_()[0];   
return Value((!truthy(get(a2_17998, NM(1167), SITE(15135))) && !truthy(get(a2_17998, NM(638), SITE(15136)))));
}
// function 66461
static Sleeper g1669(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18197 = c.fn->held_()[0]; const Value v_18194 = c.fn->held_()[1]; Box* i_18196 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18193 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25465 = a2_18197; ({ const Value t25466[] = {Value(({ double t25467 = (num(get(v_18194, NM(7), SITE(16328))) - 3.2); (t25467 + (num(i_18196->v) * 0.95)); })), Value((num(get(v_18194, NM(271), SITE(16329))) - 0.1))}; invoke(t25465, NM(1136), SITE(16330), t25466, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25468 = a2_18197; ({ const Value t25469[] = {({ const Value t25470 = S44_18193; ({ const Value t25471[] = {TX(1182), TX(1511), TX(1137), TX(1408)}; invoke(t25470, NM(1137), SITE(16331), t25471, uint32_t(4)); }); }), Value(3.0)}; invoke(t25468, NM(1140), SITE(16332), t25469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25472 = a2_18197; ({ const Value t25473[] = {({ const Value t25474 = S44_18193; ({ const Value t25475[] = {TX(637), TX(636), TX(1126), TX(635)}; invoke(t25474, NM(1137), SITE(16333), t25475, uint32_t(4)); }); }), Value(14.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t25472, NM(1140), SITE(16334), t25473, uint32_t(3)); }); })});
co_return undefined;
}
Value w1669(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1669(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66504
static Sleeper g1676(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18205 = c[0]; 
Value a2_18206 = ({ const Value t25531 = S44_18205; ({ const Value t25532[] = {({ Obj* t25533 = object(6); copyInto(t25533, ({ const Value t25534 = S44_18205; ({ const Value t25535[] = {TX(1123)}; invoke(t25534, NM(425), SITE(16379), t25535, uint32_t(1)); }); })); t25533->put(NM(588), TX(1619)); t25533->put(NM(258), TX(1619)); t25533->put(NM(594), Value(0.0)); t25533->put(NM(590), Value(0.0)); t25533->put(NM(297), Value(0.0)); Value{t25533}; }), TX(13)}; invoke(t25531, NM(1138), SITE(16380), t25532, uint32_t(2)); }); }); Value c2_18207 = listed({({ const Value t25536 = S44_18205; ({ const Value t25537[] = {({ const Value t25538 = S44_18205; invoke(t25538, NM(1168), SITE(16381), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25536, NM(1138), SITE(16382), t25537, uint32_t(2)); }); }), ({ const Value t25539 = S44_18205; ({ const Value t25540[] = {({ const Value t25541 = S44_18205; invoke(t25541, NM(1168), SITE(16383), nullptr, uint32_t(0)); }), TX(13)}; invoke(t25539, NM(1138), SITE(16384), t25540, uint32_t(2)); }); })});
(void)({ const Value t25542 = element(c2_18207, 0.0); const Value t25544 = get(t25542, NM(7), SITE(16385)); const double t25545 = (num(t25544) - 5.0); set(t25542, NM(7), Value(t25545), SITE(16386)); t25545; });
(void)({ const Value t25546 = element(c2_18207, 1.0); const Value t25548 = get(t25546, NM(7), SITE(16387)); const double t25549 = (num(t25548) - 7.0); set(t25546, NM(7), Value(t25549), SITE(16388)); t25549; });
(void)({ const Value t25550 = S44_18205; ({ const Value t25551[] = {TX(1510), Value((-8.0)), element(c2_18207, 0.0)}; invoke(t25550, NM(1122), SITE(16389), t25551, uint32_t(3)); }); });
(void)({ const Value t25552 = S44_18205; ({ const Value t25553[] = {TX(1620), Value((-12.0)), a2_18206}; invoke(t25552, NM(1122), SITE(16390), t25553, uint32_t(3)); }); });
Value hide_18208 = ({ const bool t25558 = ((equal(get(get(S44_18205, NM(1145), SITE(16391)), NM(83), SITE(16392)), TX(55)) && ({ double t25554 = G.BINS_2180; less(Value(t25554), add(element(get(S44_18205, NM(545), SITE(16393)), 0.0), Value(2.0)), 1); })) && ({ double t25555 = G.BINS_2180; (t25555 < (num(element(get(S44_18205, NM(545), SITE(16394)), 1.0)) - 2.0)); })); !t25558 ? Value(t25558) : ({ const Value t25556 = S44_18205; ({ const Value t25557[] = {Value(0.6)}; invoke(t25556, NM(124), SITE(16395), t25557, uint32_t(1)); }); }); }); Value X_18209 = (truthy(hide_18208) ? Value(G.BINS_2180) : get(S44_18205, NM(7), SITE(16396))); Value z_18210 = (truthy(hide_18208) ? get(G.Z_2175, NM(784), SITE(16397)) : get(S44_18205, NM(522), SITE(16398)));
(void)({ const Value t25559 = S44_18205; ({ const Value t25560[] = {({ const Value t25561 = S44_18205; ({ Arr* t25562 = array(1); spread(t25562, ({ const Value t25563 = c2_18207; ({ const Value t25564[] = {Value(function(w1677, "", 2, {X_18209, z_18210}, 2))}; invoke(t25563, NM(16), SITE(16399), t25564, uint32_t(1)); }); })); const Value t25562r = invoke(t25561, NM(292), SITE(16400), t25562->a, uint32_t(t25562->n)); keep(t25562); t25562r; }); })}; invoke(t25559, NM(453), SITE(16401), t25560, uint32_t(1)); }); });
if (truthy(hide_18208)) {
{
Value b_18213 = made(SHAPE(288), {Value(G.BINS_2180), Value(24.5)});
(void)(co_await Each{({ const Value t25565 = a2_18206; ({ const Value t25566[] = {Value((num(X_18209) - 0.5)), z_18210, made(SHAPE(271), {Value(4.6)})}; invoke(t25565, NM(1136), SITE(16402), t25566, uint32_t(3)); }); })});
(void)({ const bool t25567 = true; set(a2_18206, NM(1167), Value(t25567), SITE(16403)); t25567; });
(void)(co_await Each{({ const Value t25568 = S44_18205; ({ const Value t25569[] = {Value(4.5)}; invoke(t25568, NM(859), SITE(16404), t25569, uint32_t(1)); }); })});
(void)({ const Value t25570 = c2_18207; ({ const Value t25571[] = {Value(function(w1678, "", 2, {}, 2))}; invoke(t25570, NM(21), SITE(16405), t25571, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25572 = S44_18205; ({ Arr* t25573 = array(1); spread(t25573, ({ const Value t25574 = c2_18207; ({ const Value t25575[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t25574, NM(16), SITE(16406), t25575, uint32_t(1)); }); })); const Value t25573r = invoke(t25572, NM(292), SITE(16407), t25573->a, uint32_t(t25573->n)); keep(t25573); t25573r; }); })});
(void)({ const Value t25576 = S44_18205; ({ const Value t25577[] = {TX(1474), Value((-10.0)), b_18213}; invoke(t25576, NM(1122), SITE(16408), t25577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25578 = S44_18205; ({ const Value t25579[] = {Value(1.4)}; invoke(t25578, NM(859), SITE(16409), t25579, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25580 = S44_18205; ({ Arr* t25581 = array(1); spread(t25581, ({ const Value t25582 = c2_18207; ({ const Value t25583[] = {Value(function(w1680, "", 2, {b_18213, z_18210}, 2))}; invoke(t25582, NM(16), SITE(16410), t25583, uint32_t(1)); }); })); const Value t25581r = invoke(t25580, NM(292), SITE(16411), t25581->a, uint32_t(t25581->n)); keep(t25581); t25581r; }); })});
(void)({ const bool t25584 = false; set(a2_18206, NM(1167), Value(t25584), SITE(16412)); t25584; });
(void)({ const Value t25586 = ({ const Value t25585 = TX(286); set(a2_18206, NM(361), t25585, SITE(16413)); t25585; }); set(a2_18206, NM(698), t25586, SITE(16414)); t25586; });
(void)(co_await Each{({ const Value t25587 = S44_18205; ({ const Value t25588[] = {Value(1.6)}; invoke(t25587, NM(859), SITE(16415), t25588, uint32_t(1)); }); })});
(void)({ const double t25589 = 0.0; set(a2_18206, NM(698), Value(t25589), SITE(16416)); t25589; });
(void)(co_await Each{({ const Value t25590[] = {S44_18205, element(c2_18207, 0.0), a2_18206}; call(G.cuff_7545, undefined, t25590, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25591 = S44_18205; ({ const Value t25592[] = {({ const Value t25593 = a2_18206; ({ const Value t25594[] = {Value((-1.0)), made(SHAPE(276), {Value(true), Value(1.1)})}; invoke(t25593, NM(143), SITE(16417), t25594, uint32_t(2)); }); }), ({ const Value t25595 = element(c2_18207, 0.0); ({ const Value t25596[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25595, NM(143), SITE(16418), t25596, uint32_t(2)); }); }), ({ const Value t25597 = element(c2_18207, 1.0); ({ const Value t25598[] = {Value((-1.0)), made(SHAPE(271), {Value(1.1)})}; invoke(t25597, NM(143), SITE(16419), t25598, uint32_t(2)); }); })}; invoke(t25591, NM(292), SITE(16420), t25592, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25599 = S44_18205; ({ const Value t25600[] = {({ const Value t25601 = a2_18206; ({ const Value t25602[] = {Value(1.0), made(SHAPE(271), {Value(4.6)})}; invoke(t25601, NM(143), SITE(16421), t25602, uint32_t(2)); }); })}; invoke(t25599, NM(453), SITE(16422), t25600, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25603 = S44_18205; ({ const Value t25604[] = {Value(4.0)}; invoke(t25603, NM(859), SITE(16423), t25604, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25605 = element(c2_18207, 1.0); ({ const Value t25606[] = {TX(1498), Value(4.0)}; invoke(t25605, NM(1140), SITE(16424), t25606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25607 = element(c2_18207, 0.0); ({ const Value t25608[] = {TX(1187), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t25607, NM(1140), SITE(16425), t25608, uint32_t(3)); }); })});
(void)({ const Value t25609 = S44_18205; ({ const Value t25610[] = {TX(1524), Value((-14.0)), element(c2_18207, 0.0)}; invoke(t25609, NM(1122), SITE(16426), t25610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25611 = S44_18205; ({ Arr* t25612 = array(1); spread(t25612, ({ const Value t25613 = c2_18207; ({ const Value t25614[] = {Value(function(w1681, "", 1, {}, 2))}; invoke(t25613, NM(16), SITE(16427), t25614, uint32_t(1)); }); })); const Value t25612r = invoke(t25611, NM(292), SITE(16428), t25612->a, uint32_t(t25612->n)); keep(t25612); t25612r; }); })});
}
}
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66784
static Sleeper g1704(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18290 = c[0]; 
Value n3_18291 = ({ const Value t26015 = S44_18290; ({ const Value t26016[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t26015, NM(1137), SITE(16654), t26016, uint32_t(3)); }); }); Value l_18292 = ({ const Value t26017 = global(NM(122), SITE(16655)); ({ const Value t26018[] = {made(SHAPE(6), {n3_18291}), Value(function(w1705, "", 2, {S44_18290}, 2))}; invoke(t26017, NM(123), SITE(16656), t26018, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26019 = S44_18290; ({ Arr* t26020 = array(1); spread(t26020, ({ const Value t26021 = l_18292; ({ const Value t26022[] = {Value(function(w1706, "", 2, {l_18292, S44_18290}, 2))}; invoke(t26021, NM(16), SITE(16657), t26022, uint32_t(1)); }); })); const Value t26020r = invoke(t26019, NM(292), SITE(16658), t26020->a, uint32_t(t26020->n)); keep(t26020); t26020r; }); })});
co_return undefined;
}
Value w1704(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1704(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67255
static Sleeper g1764(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18445 = c.fn->held_()[0]; const Value k_18446 = c.fn->held_()[1]; const Value l_18449 = c.fn->held_()[2];  
{ double i_18452 = 0.0;
for (; (i_18452 < 4.0); (i_18452 = (i_18452 + 1.0))) {
{
(void)(co_await Each{({ const Value t27086 = S44_18445; ({ const Value t27087[] = {({ const Value t27088 = S44_18445; ({ const Value t27089[] = {Value(4.0), Value(8.0)}; invoke(t27088, NM(126), SITE(17361), t27089, uint32_t(2)); }); })}; invoke(t27086, NM(859), SITE(17362), t27087, uint32_t(1)); }); })});
(void)({ const Value t27090 = S44_18445; ({ const Value t27091[] = {k_18446, Value((-18.0)), ({ const Value t27092 = S44_18445; ({ const Value t27093[] = {l_18449}; invoke(t27092, NM(1137), SITE(17363), t27093, uint32_t(1)); }); })}; invoke(t27090, NM(1122), SITE(17364), t27091, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 69102
static Sleeper g1835(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18717 = c[0]; Value a2_18718 = c[1]; Value x_18719 = c[2]; Value t28728 = c[3]; if (t28728.undef()) t28728 = Value(0.34); Value high4_18720 = t28728; 
double d_18721 = (less(x_18719, get(a2_18718, NM(7), SITE(18417)), 1) ? 1.0 : (-1.0));
(void)({ const double t28729 = d_18721; set(a2_18718, NM(370), Value(t28729), SITE(18418)); t28729; });
while ((((num(x_18719) - num(get(a2_18718, NM(7), SITE(18419)))) * d_18721) > 0.05)) {
{
{ double n3_18726 = 0.0;
for (; truthy(({ const bool t28734 = (n3_18726 < 600.0); !t28734 ? Value(t28734) : ({ const Value t28731 = get(S44_18717, NM(1093), SITE(18420)); ({ const Value t28732[] = {({ Value t28733 = get(a2_18718, NM(7), SITE(18421)); add(t28733, Value((d_18721 * Jmin(1.8, (std::fabs((num(x_18719) - num(get(a2_18718, NM(7), SITE(18422))))) + 0.3))))); }), get(a2_18718, NM(522), SITE(18423)), get(a2_18718, NM(7), SITE(18424)), get(a2_18718, NM(522), SITE(18425))}; invoke(t28731, NM(1156), SITE(18426), t28732, uint32_t(4)); }); }); })); (n3_18726 = (n3_18726 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18722 = 0.0;
Value x02_18723 = get(a2_18718, NM(7), SITE(18427)); double w_18724 = Jmin(1.5, std::fabs((num(x_18719) - num(x02_18723)))); double T6_18725 = (2.0 * std::sqrt(((2.0 * num(high4_18720)) / 1.62)));
(void)({ const Value t28735 = TX(1408); set(a2_18718, NM(361), t28735, SITE(18428)); t28735; });
while ((t_18722 < 1.0)) {
{
(void)(t_18722 = Jmin(1.0, ({ double t28736 = t_18722; (t28736 + (num((co_await Rest{undefined})) / T6_18725)); })));
(void)({ const Value t28737 = add(x02_18723, Value(((d_18721 * w_18724) * t_18722))); set(a2_18718, NM(7), t28737, SITE(18429)); t28737; });
(void)({ const double t28740 = ({ double t28739 = ({ double t28738 = (4.0 * num(high4_18720)); (t28738 * t_18722); }); (t28739 * (1.0 - t_18722)); }); set(a2_18718, NM(145), Value(t28740), SITE(18430)); t28740; });
}
}
(void)({ const double t28741 = 0.0; set(a2_18718, NM(145), Value(t28741), SITE(18431)); t28741; });
(void)({ const Value t28742 = TX(509); set(a2_18718, NM(361), t28742, SITE(18432)); t28742; });
(void)(co_await Each{({ const Value t28743 = S44_18717; ({ const Value t28744[] = {Value(0.16)}; invoke(t28743, NM(859), SITE(18433), t28744, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1835(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1835(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69752
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18998 = c.fn->held_()[0];  Value n3_19060 = c[0]; 
return Value((less(({ const Value t30001[] = {Value(({ Value t30002 = element(n3_19060, 0.0); (num(t30002) - num(get(a2_18998, NM(7), SITE(19273)))); }))}; call(G.abs7_2194, undefined, t30001, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t30003[] = {Value(({ Value t30004 = element(n3_19060, 1.0); (num(t30004) - num(get(a2_18998, NM(522), SITE(19274)))); }))}; call(G.abs7_2194, undefined, t30003, uint32_t(1)); }), Value(0.9), 0)));
}
// function 74204
Value w2000(const Call& c) { (void)c;     Value a2_20011 = c[0]; Value q2_20012 = c[1]; 
return Value(Jmax(num(a2_20011), ({ double t32089 = std::fabs(num(element(q2_20012, 1.0))); (t32089 + (num(element(q2_20012, 3.0)) / 2.0)); })));
}
// flash 74980
Value f2020(Value K2_20262, Value H7_20263, Value q2_20264, double i_20265, double x_20266, double y_20267, double W9_20268, double T6_20269, double al_20270) { Globals& G = *now_; 
const Value t32492 = K2_20262; needObject(t32492); Value c2_20271 = get(t32492, NM(186), SITE(21004)); Value L5_20272 = get(t32492, NM(207), SITE(21005)); Value time_20273 = get(t32492, NM(507), SITE(21006)); Value dark5_20274 = ({ const Value t32493[] = {get(L5_20272, NM(65), SITE(21007)), Value(0.25), Value(0.8)}; call(G.ease_267, undefined, t32493, uint32_t(3)); });
if (less(dark5_20274, Value(0.05), 0)) {
return undefined;
}
double P15_20275 = 5.5; double n3_20276 = std::floor(num(({ double t32495 = (num(time_20273) / P15_20275); add(Value(t32495), ({ const Value t32494[] = {get(H7_20263, NM(516), SITE(21008)), Value(3301.0), Value(i_20265)}; call(G.hash_268, undefined, t32494, uint32_t(3)); })); }))); double u_20277 = ({ double t32499 = ((num(({ double t32497 = (num(time_20273) / P15_20275); add(Value(t32497), ({ const Value t32496[] = {get(H7_20263, NM(516), SITE(21009)), Value(3301.0), Value(i_20265)}; call(G.hash_268, undefined, t32496, uint32_t(3)); })); })) - n3_20276) * P15_20275); (t32499 - (4.0 * num(({ const Value t32498[] = {get(H7_20263, NM(516), SITE(21010)), Value(3302.0), Value(i_20265), Value(n3_20276)}; call(G.hash_268, undefined, t32498, uint32_t(4)); })))); });
if (((less(({ const Value t32500[] = {get(H7_20263, NM(516), SITE(21011)), Value(3303.0), Value(i_20265), Value(n3_20276)}; call(G.hash_268, undefined, t32500, uint32_t(4)); }), Value(0.62), 1) || (u_20277 < 0.0)) || (u_20277 > 0.7))) {
return undefined;
}
double k_20278 = ({ double t32507 = ({ double t32505 = (num(({ const Value t32501[] = {Value(u_20277), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t32501, uint32_t(3)); })) * std::exp(((-u_20277) * 6.0))); (t32505 * (1.0 - ({ double t32504 = (0.6 * num(({ const Value t32502[] = {Value(u_20277), Value(0.08), Value(0.12)}; call(G.ease_267, undefined, t32502, uint32_t(3)); }))); (t32504 * (1.0 - num(({ const Value t32503[] = {Value(u_20277), Value(0.14), Value(0.19)}; call(G.ease_267, undefined, t32503, uint32_t(3)); })))); }))); }); (t32507 + ((0.55 * num(({ const Value t32506[] = {Value(u_20277), Value(0.3), Value(0.35)}; call(G.ease_267, undefined, t32506, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_20277) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_20264, NM(1326), SITE(21012))) || ({ Value t32508 = get(get(q2_20264, NM(1326), SITE(21013)), NM(267), SITE(21014)); !equal(t32508, get(q2_20264, NM(60), SITE(21015))); }))) {
{
double n4_20279 = 144.0; double m3_20280 = 96.0; Value e_20281 = ({ Value t32515 = ({ Value t32510; t32510 = ({ const Value t32511 = get(q2_20264, NM(1326), SITE(21016)); if (t32511.none()) goto L32509; get(t32511, NM(923), SITE(21017)); }); L32509: t32510; }); f1990(Value(n4_20279), Value(m3_20280), t32515, ({ Value t32513; t32513 = ({ const Value t32514 = get(q2_20264, NM(1326), SITE(21018)); if (t32514.none()) goto L32512; get(t32514, NM(127), SITE(21019)); }); L32512: t32513; })); }); Value g_20282 = get(e_20281, NM(127), SITE(21020));
(void)({ const Value t32516 = made(SHAPE(392), {get(e_20281, NM(923), SITE(21021)), g_20282, get(q2_20264, NM(60), SITE(21022))}); set(q2_20264, NM(1326), t32516, SITE(21023)); t32516; });
Value d_20283 = ({ Value t32518; t32518 = ({ const Value t32519 = g_20282; const Value t32520 = get(t32519, NM(887), SITE(21024)); if (t32520.none()) goto L32517; ({ const Value t32521[] = {Value(n4_20279), Value(m3_20280)}; call(t32520, t32519, t32521, uint32_t(2)); }); }); L32517: t32518; });
if (!truthy(({ Value t32523; t32523 = ({ const Value t32524 = d_20283; if (t32524.none()) goto L32522; get(t32524, NM(235), SITE(21025)); }); L32522: t32523; }))) {
return undefined;
}
Value at19_20284 = ({ const Value t32525[] = {get(q2_20264, NM(516), SITE(21026)), Value(3304.0)}; call(G.hash_268, undefined, t32525, uint32_t(2)); }); double X_20285 = (0.5 + (0.16 * num(at19_20284))); double Y_20286 = (0.42 + (0.2 * num(({ const Value t32526[] = {get(q2_20264, NM(516), SITE(21027)), Value(3305.0)}; call(G.hash_268, undefined, t32526, uint32_t(2)); }))));
{ double j_20287 = 0.0;
for (; (j_20287 < m3_20280); (j_20287 = (j_20287 + 1.0))) {
{ double l_20288 = 0.0;
for (; (l_20288 < n4_20279); (l_20288 = (l_20288 + 1.0))) {
{
double o_20289 = (({ double t32532 = ({ double t32530 = double(i32((({ double t32529 = j_20287; (t32529 * num(get(q2_20264, NM(1261), SITE(21028)))); }) / m3_20280)) | i32(0.0)); (t32530 * num(get(q2_20264, NM(879), SITE(21029)))); }); (t32532 + double(i32((({ double t32531 = l_20288; (t32531 * num(get(q2_20264, NM(879), SITE(21030)))); }) / n4_20279)) | i32(0.0))); }) * 4.0); double u2_20290 = ((l_20288 / n4_20279) - X_20285); double v_20291 = (((j_20287 / m3_20280) - Y_20286) * 0.8); double d2_20292 = (((u2_20290 * u2_20290) * 1.5) + (v_20291 * v_20291)); double w_20293 = (((0.72 * std::exp(((-d2_20292) * 60.0))) + (0.3 * std::exp(((-d2_20292) * 16.0)))) - 0.012); double p_20294 = (({ double t32533 = (j_20287 * n4_20279); (t32533 + l_20288); }) * 4.0); Value b_20295 = ({ const Value t32534[] = {Value((w_20293 * ({ double t32536 = ({ double t32535 = (0.62 + ((0.55 * (num(element(get(q2_20264, NM(60), SITE(21031)), (o_20289 + 2.0))) - 128.0)) / 128.0)); (t32535 + ((0.35 * std::fabs((num(element(get(q2_20264, NM(60), SITE(21032)), (o_20289 + 1.0))) - 128.0))) / 128.0)); }); (t32536 + (0.25 * (1.0 - (num(element(get(q2_20264, NM(60), SITE(21033)), (o_20289 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t32534, uint32_t(3)); });
(void)({ Value t32538 = get(d_20283, NM(235), SITE(21034)); ({ const double t32537 = (196.0 + (55.0 * num(b_20295))); put(t32538, Value(p_20294), Value(t32537)); t32537; }); });
(void)({ Value t32540 = get(d_20283, NM(235), SITE(21035)); ({ const double t32539 = (186.0 + (60.0 * num(b_20295))); put(t32540, Value((p_20294 + 1.0)), Value(t32539)); t32539; }); });
(void)({ Value t32542 = get(d_20283, NM(235), SITE(21036)); ({ const double t32541 = (236.0 + (18.0 * num(b_20295))); put(t32542, Value((p_20294 + 2.0)), Value(t32541)); t32541; }); });
(void)({ Value t32544 = get(d_20283, NM(235), SITE(21038)); ({ const double t32543 = (num(element(get(q2_20264, NM(60), SITE(21037)), o_20289)) * num(b_20295)); put(t32544, Value((p_20294 + 3.0)), Value(t32543)); t32543; }); });
}
} }
} }
(void)({ const Value t32545 = g_20282; ({ const Value t32546[] = {d_20283, Value(0.0), Value(0.0)}; invoke(t32545, NM(243), SITE(21039), t32546, uint32_t(3)); }); });
}
}
(void)({ const Value t32548 = ({ const Value t32547[] = {Value((((0.8 * k_20278) * num(dark5_20274)) * al_20270))}; call(G.clamp4_264, undefined, t32547, uint32_t(1)); }); set(c2_20271, NM(30), t32548, SITE(21040)); t32548; });
(void)({ const Value t32549 = c2_20271; ({ const Value t32550[] = {get(get(q2_20264, NM(1326), SITE(21041)), NM(923), SITE(21042)), Value(x_20266), Value(y_20267), Value(W9_20268), Value(T6_20269)}; invoke(t32549, NM(47), SITE(21043), t32550, uint32_t(5)); }); });
(void)({ const double t32551 = 1.0; set(c2_20271, NM(30), Value(t32551), SITE(21044)); t32551; });
return undefined;
}
// function 79184
Value w2081(const Call& c) { (void)c;   const Value f3_20694 = c.fn->held_()[0];  Value q2_20695 = c[0]; 
return Value((truthy(element(q2_20695, f3_20694)) ? 1.0 : 0.0));
}
// trace5 80088
Value f2144(Value m3_21166, double s0_21167, Value c2_21089, Value PX_21090, Value PY_21091, Value H7_21099) { if (missing(s0_21167)) s0_21167 = 0.0; 
return ({ const Value t34258 = get(m3_21166, NM(124), SITE(22080)); ({ const Value t34259[] = {Value(function(w2145, "", 2, {m3_21166, Value(s0_21167), c2_21089, PX_21090, PY_21091, H7_21099}, 2))}; invoke(t34258, NM(21), SITE(22081), t34259, uint32_t(1)); }); });
}
// function 80175
Value w2153(const Call& c) { (void)c;   const Value z_21213 = c.fn->held_()[0]; const Value e_21212 = c.fn->held_()[1];  Value X_21215 = c[0]; 
return add(add(({ const Value t34283[] = {X_21215}; call(z_21213, undefined, t34283, uint32_t(1)); }), e_21212), Value(0.3));
}
// mine7 80376
bool f2200(Value q2_21447) { 
return (less(get(q2_21447, NM(58), SITE(22321)), Value(0.4), 1) && less(get(q2_21447, NM(740), SITE(22322)), Value(0.4), 0));
}
// wall6 80421
bool f2219(Value q2_21492) { 
return (less(get(q2_21492, NM(740), SITE(22337)), Value(0.55), 1) && less(get(q2_21492, NM(1430), SITE(22338)), Value(3.4), 2));
}
Value w2219(const Call& c) { (void)c;  return Value(f2219(c[0])); }
// function 80994
Value w2247(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21716 = c.fn->held_()[0]; const Value own__21714 = c.fn->held_()[1]; const Value az_21653 = c.fn->held_()[2]; const Value angle_21647 = c.fn->held_()[3]; const double D11_21646 = num(c.fn->held_()[4]);  Value x_21873 = c[0]; Value ve_21874 = c[1]; 
(void)f2243(x_21873, one11_21716, 0.0, own__21714, az_21653, angle_21647, D11_21646);
return ({ Arr* t35507 = array(1); spread(t35507, f2244(0.0, ({ const Value t35508[] = {ve_21874, Value(0.3), Value(45.0)}; call(G.clamp4_264, undefined, t35508, uint32_t(3)); }), one11_21716)); const Value t35507r = call(G.rgb7_2590, undefined, t35507->a, uint32_t(t35507->n)); keep(t35507); t35507r; });
}
// halo2 81421
Value f2269(Value K2_22095, Value x_22096, double y_22097, double r4_22098, Value col_22099, double a2_22100) { 
(void)(a2_22100 = ({ double t35811 = a2_22100; (t35811 * num(get(K2_22095, NM(1214), SITE(22818)))); }));
if (((a2_22100 < 0.012) || (r4_22098 < 2.0))) {
return undefined;
}
const Value t35812 = K2_22095; needObject(t35812); Value c2_22101 = get(t35812, NM(186), SITE(22819)); Value css12_22102 = get(t35812, NM(479), SITE(22820)); Value g_22103 = ({ const Value t35813 = c2_22101; ({ const Value t35814[] = {x_22096, Value(y_22097), Value(0.0), x_22096, Value(y_22097), Value(r4_22098)}; invoke(t35813, NM(44), SITE(22821), t35814, uint32_t(6)); }); });
(void)({ const Value t35815 = g_22103; ({ const Value t35816[] = {Value(0.0), ({ const Value t35817[] = {col_22099, Value(a2_22100)}; call(css12_22102, undefined, t35817, uint32_t(2)); })}; invoke(t35815, NM(45), SITE(22822), t35816, uint32_t(2)); }); });
(void)({ const Value t35818 = g_22103; ({ const Value t35819[] = {Value(0.16), ({ const Value t35820[] = {col_22099, Value((a2_22100 * 0.52))}; call(css12_22102, undefined, t35820, uint32_t(2)); })}; invoke(t35818, NM(45), SITE(22823), t35819, uint32_t(2)); }); });
(void)({ const Value t35821 = g_22103; ({ const Value t35822[] = {Value(0.45), ({ const Value t35823[] = {col_22099, Value((a2_22100 * 0.16))}; call(css12_22102, undefined, t35823, uint32_t(2)); })}; invoke(t35821, NM(45), SITE(22824), t35822, uint32_t(2)); }); });
(void)({ const Value t35824 = g_22103; ({ const Value t35825[] = {Value(1.0), ({ const Value t35826[] = {col_22099, Value(0.0)}; call(css12_22102, undefined, t35826, uint32_t(2)); })}; invoke(t35824, NM(45), SITE(22825), t35825, uint32_t(2)); }); });
(void)({ const Value t35827 = g_22103; set(c2_22101, NM(27), t35827, SITE(22826)); t35827; });
(void)({ const Value t35828 = c2_22101; ({ const Value t35829[] = {Value((num(x_22096) - r4_22098)), Value((y_22097 - r4_22098)), Value((r4_22098 * 2.0)), Value((r4_22098 * 2.0))}; invoke(t35828, NM(46), SITE(22827), t35829, uint32_t(4)); }); });
return undefined;
}
// dazzle 81476
Value f2273(Value K2_22144, double d_22145) { 
if ((std::fabs(d_22145) < 0.012)) {
return undefined;
}
const Value t35898 = K2_22144; needObject(t35898); Value c2_22146 = get(t35898, NM(186), SITE(22871)); Value css12_22147 = get(t35898, NM(479), SITE(22872)); Value box11_22148 = get(t35898, NM(488), SITE(22873)); Value L5_22149 = get(t35898, NM(207), SITE(22874)); Value mixc18_22150 = get(t35898, NM(480), SITE(22875)); Value WHITE36_22151 = get(t35898, NM(1234), SITE(22876));
(void)({ const Value t35902 = ((d_22145 > 0.0) ? ({ const Value t35899[] = {({ const Value t35900[] = {get(L5_22149, NM(506), SITE(22877)), WHITE36_22151, Value(0.55)}; call(mixc18_22150, undefined, t35900, uint32_t(3)); }), Value(Jmin(0.42, (d_22145 * 0.55)))}; call(css12_22147, undefined, t35899, uint32_t(2)); }) : ({ const Value t35901[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_22145) * 0.62)))}; call(css12_22147, undefined, t35901, uint32_t(2)); })); set(c2_22146, NM(27), t35902, SITE(22878)); t35902; });
(void)({ const Value t35903 = c2_22146; ({ const Value t35904[] = {get(box11_22148, NM(7), SITE(22879)), get(box11_22148, NM(8), SITE(22880)), get(box11_22148, NM(4), SITE(22881)), get(box11_22148, NM(140), SITE(22882))}; invoke(t35903, NM(46), SITE(22883), t35904, uint32_t(4)); }); });
return undefined;
}
// top3 84506
Value f2430(double i_23629, Value world_22181, double gap3_23618, Box* PX_22215, double z_23613, Box* RG_22193, Value st6_22182, Box* land3_22197, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, bool pole3_23614, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double X_23630 = ((i_23629 + (0.15 * num(({ const Value t39964[] = {get(world_22181, NM(516), SITE(25392)), Value(640.0), Value(i_23629)}; call(G.hash_268, undefined, t39964, uint32_t(3)); })))) * gap3_23618); Value x_23631 = f2590(Value(X_23630), Value(z_23613), carX_22210, s2_22202, f3_22200, dz_22192); Value G23_23632 = ({ const Value t39967 = element(RG_22193->v, get(({ const Value t39965 = world_22181; ({ const Value t39966[] = {Value(X_23630), get(st6_22182, NM(174), SITE(25393))}; invoke(t39965, NM(81), SITE(25394), t39966, uint32_t(2)); }); }), NM(623), SITE(25395))); truthy(t39967) ? t39967 : Value(object()); }); Value H7_23633 = ({ const Value t39968 = land3_22197->v; ({ const Value t39969[] = {Value(X_23630), Value(z_23613)}; invoke(t39968, NM(81), SITE(25396), t39969, uint32_t(2)); }); }); Value dry7_23634 = ({ const Value t39977 = ({ const Value t39972 = f2429(X_23630, world_22181, pole3_23614, st6_22182); !truthy(t39972) ? t39972 : Value(!truthy(({ const Value t39970 = get(land3_22197->v, NM(561), SITE(25397)); ({ const Value t39971[] = {Value(X_23630), Value(z_23613)}; invoke(t39970, NM(729), SITE(25398), t39971, uint32_t(2)); }); }))); }); !truthy(t39977) ? t39977 : Value(less(H7_23633, (truthy(get(G23_23632, NM(699), SITE(25404))) ? Value((Jmax(0.0, num(({ const Value t39976 = ({ Value t39974; t39974 = ({ const Value t39975 = get(G23_23632, NM(676), SITE(25399)); if (t39975.none()) goto L39973; get(t39975, NM(677), SITE(25400)); }); L39973: t39974; }); truthy(t39976) ? t39976 : Value(0.0); }))) + 0.5)) : (truthy(get(G23_23632, NM(676), SITE(25403))) ? add(get(get(G23_23632, NM(676), SITE(25401)), NM(677), SITE(25402)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_23631, Value((f2591(H7_23633, Value(z_23613), yh_22212, H0_22209, f3_22200, dz_22192) + 1.0)), Value(X_23630), dry7_23634});
}
// rope3 86745
Value f2582(Value u_24754, double W9_24755, Value col_24756, double al_24757, Box* c2_22179, double n3_24752, Value xa_24748, Value xb_24749, Box* PX_22215, double z_24629, Box* PY_22216, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
(void)({ const Value t43219 = c2_22179->v; invoke(t43219, NM(119), SITE(27319), nullptr, uint32_t(0)); });
{ double i_24758 = 0.0;
for (; (i_24758 <= n3_24752); (i_24758 = (i_24758 + 1.0))) {
{
Value X_24759 = add(xa_24748, Value((({ double t43221 = (num(xb_24749) - num(xa_24748)); (t43221 * i_24758); }) / n3_24752)));
(void)({ const Value t43222 = c2_22179->v; const Value t43223 = element(t43222, (truthy(i_24758) ? TX(257) : TX(258))); ({ const Value t43224[] = {f2590(X_24759, Value(z_24629), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(Value(f2581(X_24759, world_22181)), u_24754), Value(z_24629), yh_22212, H0_22209, f3_22200, dz_22192))}; call(t43223, t43222, t43224, uint32_t(2)); }); });
}
} }
(void)({ Value t43227 = c2_22179->v; ({ const Value t43226 = ({ const Value t43225[] = {col_24756, Value(al_24757)}; call(G.css2_2578, undefined, t43225, uint32_t(2)); }); set(t43227, NM(289), t43226, SITE(27320)); t43226; }); });
(void)({ const double t43228 = W9_24755; set(c2_22179->v, NM(290), Value(t43228), SITE(27321)); t43228; });
(void)({ const Value t43229 = c2_22179->v; invoke(t43229, NM(291), SITE(27322), nullptr, uint32_t(0)); });
return undefined;
}
// function 97187
Value w2959(const Call& c) { (void)c;   const double h4_26952 = num(c.fn->held_()[0]); const Value C7_26950 = c.fn->held_()[1];  Value K4_26958 = c[0]; Value P16_26959 = c[1]; 
return f2962(K4_26958, P16_26959, 13.0, h4_26952, C7_26950);
}
// function 97195
Value w2960(const Call& c) { (void)c;     Value __26962 = c[0]; Value e_26963 = c[1]; 
return listed({listed({Value((num(e_26963) * 1.06)), Value(3.2)}), listed({Value((num(e_26963) * 1.06)), Value(4.1)})});
}
// r 97361
Value w2981(const Call& c) { (void)c;      
return Value(0.0);
}
// tinhouse 98092
Value w2991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27141 = c[0]; Value P15_27142 = c[1]; Value mat5_27143 = c[2]; Value s2_27144 = c[3]; Value t47754 = c[4]; if (t47754.undef()) t47754 = Value(object()); const Value t47755 = t47754; needObject(t47755); Value t47756 = get(t47755, NM(7), SITE(30181)); if (t47756.undef()) t47756 = Value(0.0); Value x_27145 = t47756; Value t47757 = get(t47755, NM(4), SITE(30182)); if (t47757.undef()) t47757 = Value(7.0); Value w_27146 = t47757; Value t47758 = get(t47755, NM(140), SITE(30183)); if (t47758.undef()) t47758 = Value(2.6); Value h4_27147 = t47758; Value t47759 = get(t47755, NM(568), SITE(30184)); if (t47759.undef()) t47759 = ({ Value t47761 = G.STRONG_3112; element(t47761, double(i32((num(({ const Value t47760[] = {s2_27144, Value(1.0)}; call(G.hash_268, undefined, t47760, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall6_27148 = t47759; Value roof6_27149 = get(t47755, NM(491), SITE(30185)); Value t47762 = get(t47755, NM(66), SITE(30186)); if (t47762.undef()) t47762 = Value(0.0); Value lit8_27150 = t47762; Value t47763 = get(t47755, NM(1669), SITE(30187)); if (t47763.undef()) t47763 = Value(less(({ const Value t47764[] = {s2_27144, Value(2.0)}; call(G.hash_268, undefined, t47764, uint32_t(2)); }), Value(0.5), 0)); Value veranda_27151 = t47763; 
Value rc_27153 = ({ const Value t47766 = roof6_27149; truthy(t47766) ? t47766 : ({ Value t47765 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t47765, double(i32((num(f2992(3.0, s2_27144)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t47767 = P15_27142; ({ const Value t47768[] = {x_27145, Value(0.0), w_27146, h4_27147, ({ const Value t47769[] = {wall6_27148}; call(mat5_27143, undefined, t47769, uint32_t(1)); })}; invoke(t47767, NM(488), SITE(30188), t47768, uint32_t(5)); }); });
if (truthy(({ const Value t47770[] = {P15_27142}; call(G.all2_3116, undefined, t47770, uint32_t(1)); }))) {
(void)({ const Value t47771 = P15_27142; ({ const Value t47772[] = {x_27145, Value(0.0), w_27146, Value(0.45), ({ const Value t47773 = K2_27141; ({ const Value t47774[] = {G.BLACK10_3111, Value(0.16)}; invoke(t47773, NM(479), SITE(30189), t47774, uint32_t(2)); }); }), Value(false)}; invoke(t47771, NM(488), SITE(30190), t47772, uint32_t(6)); }); });
}
(void)f2993((num(w_27146) * 0.12), 11.0, K2_27141, P15_27142, x_27145, mat5_27143, s2_27144, lit8_27150);
if (less(w_27146, Value(6.0), 1)) {
(void)f2993((num(w_27146) * 0.72), 12.0, K2_27141, P15_27142, x_27145, mat5_27143, s2_27144, lit8_27150);
}
(void)({ const Value t47775 = P15_27142; ({ const Value t47776[] = {add(x_27145, Value((num(w_27146) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t47777[] = {({ Value t47778 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t47778, double(i32((num(f2992(5.0, s2_27144)) * 3.0)) | i32(0.0))); })}; call(mat5_27143, undefined, t47777, uint32_t(1)); })}; invoke(t47775, NM(488), SITE(30191), t47776, uint32_t(5)); }); });
(void)({ const Value t47779 = P15_27142; ({ const Value t47780[] = {listed({listed({Value((num(x_27145) - 0.4)), Value((num(h4_27147) - 0.05))}), listed({add(x_27145, Value(0.5)), add(h4_27147, Value(1.15))}), listed({Value((num(add(x_27145, w_27146)) - 0.5)), add(h4_27147, Value(1.15))}), listed({add(add(x_27145, w_27146), Value(0.4)), Value((num(h4_27147) - 0.05))})}), ({ const Value t47781[] = {rc_27153}; call(mat5_27143, undefined, t47781, uint32_t(1)); })}; invoke(t47779, NM(487), SITE(30192), t47780, uint32_t(2)); }); });
if (truthy(({ const Value t47782[] = {P15_27142}; call(G.all2_3116, undefined, t47782, uint32_t(1)); }))) {
{
Value l_27158 = Value(array());
{ double a2_27159 = 1.0;
for (; less(Value(a2_27159), w_27146, 0); (void)(a2_27159 = (a2_27159 + 0.7))) {
(void)({ const Value t47784 = l_27158; ({ const Value t47785[] = {listed({listed({add(x_27145, Value(a2_27159)), h4_27147}), listed({add(x_27145, ({ const Value t47786[] = {Value(0.5), Value((num(w_27146) - 0.5)), Value((a2_27159 / num(w_27146)))}; call(G.mix3_265, undefined, t47786, uint32_t(3)); })), add(h4_27147, Value(1.1))})})}; invoke(t47784, NM(2), SITE(30193), t47785, uint32_t(1)); }); });
} }
(void)({ const Value t47787 = P15_27142; ({ const Value t47788[] = {l_27158, ({ const Value t47789 = K2_27141; ({ const Value t47790[] = {G.BLACK10_3111, Value(0.17)}; invoke(t47789, NM(479), SITE(30194), t47790, uint32_t(2)); }); }), Value(0.6)}; invoke(t47787, NM(210), SITE(30195), t47788, uint32_t(3)); }); });
if (less(f2992(6.0, s2_27144), Value(0.5), 0)) {
(void)({ const Value t47791 = P15_27142; ({ const Value t47792[] = {listed({listed({add(x_27145, Value((num(w_27146) * 0.3))), add(h4_27147, Value(0.5))}), listed({add(x_27145, Value((num(w_27146) * 0.34))), add(h4_27147, Value(0.85))}), listed({add(x_27145, Value((num(w_27146) * 0.46))), add(h4_27147, Value(0.8))}), listed({add(x_27145, Value((num(w_27146) * 0.42))), add(h4_27147, Value(0.45))})}), ({ const Value t47793 = K2_27141; ({ const Value t47794[] = {G.BLACK10_3111, Value(0.14)}; invoke(t47793, NM(479), SITE(30196), t47794, uint32_t(2)); }); }), Value(false)}; invoke(t47791, NM(487), SITE(30197), t47792, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_27151)) {
{
(void)({ const Value t47795 = P15_27142; ({ const Value t47796[] = {listed({listed({Value((num(x_27145) - 0.3)), Value((num(h4_27147) - 0.3))}), listed({add(x_27145, Value(0.1)), add(h4_27147, Value(0.15))}), listed({Value((num(add(x_27145, w_27146)) - 0.1)), add(h4_27147, Value(0.15))}), listed({add(add(x_27145, w_27146), Value(0.3)), Value((num(h4_27147) - 0.3))})}), ({ const Value t47797[] = {rc_27153}; call(mat5_27143, undefined, t47797, uint32_t(1)); })}; invoke(t47795, NM(487), SITE(30198), t47796, uint32_t(2)); }); });
(void)({ const Value t47798 = P15_27142; ({ const Value t47799[] = {({ const Value t47800 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t47801[] = {Value(function(w2994, "", 1, {x_27145, w_27146, h4_27147}, 2))}; invoke(t47800, NM(16), SITE(30199), t47801, uint32_t(1)); }); }), ({ const Value t47802[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_27143, undefined, t47802, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_27142, NM(302), SITE(30200))))))}; invoke(t47798, NM(210), SITE(30201), t47799, uint32_t(3)); }); });
}
}
return undefined;
}
// weaver 98895
Value f3011(Value K2_27307, Value P15_27308, Value mat5_27309, double x_27310, double y_27311, double w_27312, double h4_27313, Value s2_27314) { Globals& G = *now_; 
Value l_27315 = Value(array());
{ double i_27316 = 0.0;
for (; (i_27316 <= 14.0); (i_27316 = (i_27316 + 1.0))) {
{
double a2_27317 = (M_PI * (1.0 - (i_27316 / 14.0)));
(void)({ const Value t48091 = l_27315; ({ const Value t48092[] = {listed({Value((x_27310 + ((std::cos(a2_27317) * w_27312) * (0.9 + (0.16 * num(({ const Value t48093[] = {s2_27314, Value(i_27316)}; call(G.hash_268, undefined, t48093, uint32_t(2)); }))))))), Value((y_27311 + ((std::sin(a2_27317) * h4_27313) * (0.88 + (0.2 * num(({ const Value t48094[] = {s2_27314, Value(i_27316), Value(2.0)}; call(G.hash_268, undefined, t48094, uint32_t(3)); })))))))})}; invoke(t48091, NM(2), SITE(30381), t48092, uint32_t(1)); }); });
}
} }
{ double i_27318 = 7.0;
for (; (i_27318 >= 0.0); (i_27318 = (i_27318 - 1.0))) {
(void)({ const Value t48096 = l_27315; ({ const Value t48097[] = {listed({Value(((x_27310 - (w_27312 * 0.9)) + (((1.8 * w_27312) * i_27318) / 7.0))), Value((y_27311 - ((truthy(double(i32(i_27318) & i32(1.0))) ? 0.3 : 0.06) * h4_27313)))})}; invoke(t48096, NM(2), SITE(30382), t48097, uint32_t(1)); }); });
} }
(void)({ const Value t48098 = P15_27308; ({ const Value t48099[] = {l_27315, ({ const Value t48100[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_27309, undefined, t48100, uint32_t(1)); })}; invoke(t48098, NM(487), SITE(30383), t48099, uint32_t(2)); }); });
if (less(get(P15_27308, NM(302), SITE(30384)), Value(4.0), 1)) {
{
(void)({ const Value t48101 = P15_27308; ({ const Value t48102[] = {({ const Value t48103 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t48104[] = {Value(function(w3012, "", 1, {Value(x_27310), Value(w_27312), Value(y_27311), Value(h4_27313)}, 2))}; invoke(t48103, NM(16), SITE(30385), t48104, uint32_t(1)); }); }), ({ const Value t48105 = K2_27307; ({ const Value t48106[] = {G.BLACK10_3111, Value(0.2)}; invoke(t48105, NM(479), SITE(30386), t48106, uint32_t(2)); }); }), Value(0.8)}; invoke(t48101, NM(210), SITE(30387), t48102, uint32_t(3)); }); });
{ double e_27320 = 0.0;
for (; (e_27320 < 5.0); (e_27320 = (e_27320 + 1.0))) {
(void)({ const Value t48108 = P15_27308; ({ const Value t48109[] = {Value(((x_27310 - (w_27312 * 0.66)) + ((e_27320 * w_27312) * 0.33))), Value((y_27311 - (0.06 * h4_27313))), Value(0.07), ({ const Value t48110 = K2_27307; ({ const Value t48111[] = {G.BLACK10_3111, Value(0.6)}; invoke(t48110, NM(479), SITE(30388), t48111, uint32_t(2)); }); })}; invoke(t48108, NM(349), SITE(30389), t48109, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K2_27307, NM(207), SITE(30390)), NM(502), SITE(30391)), Value(0.3), 1)) {
{ double j_27321 = 0.0;
for (; (j_27321 < 5.0); (j_27321 = (j_27321 + 1.0))) {
{
double t_27322 = ({ double t48115 = ({ Value t48114 = get(K2_27307, NM(507), SITE(30392)); (num(t48114) * (0.5 + (0.2 * num(({ const Value t48113[] = {s2_27314, Value(j_27321), Value(7.0)}; call(G.hash_268, undefined, t48113, uint32_t(3)); }))))); }); (t48115 + (j_27321 * 3.0)); });
(void)({ Value t48119 = get(K2_27307, NM(186), SITE(30394)); ({ const Value t48118 = ({ const Value t48116 = K2_27307; ({ const Value t48117[] = {G.BLACK10_3111, Value(0.7)}; invoke(t48116, NM(479), SITE(30393), t48117, uint32_t(2)); }); }); set(t48119, NM(27), t48118, SITE(30395)); t48118; }); });
(void)({ const Value t48120 = get(K2_27307, NM(186), SITE(30396)); invoke(t48120, NM(119), SITE(30397), nullptr, uint32_t(0)); });
(void)({ const Value t48121 = get(K2_27307, NM(186), SITE(30398)); ({ const Value t48122[] = {({ const Value t48123 = P15_27308; ({ const Value t48124[] = {Value((x_27310 + (std::cos(t_27322) * ((w_27312 + 0.8) + (j_27321 * 0.3)))))}; invoke(t48123, NM(481), SITE(30399), t48124, uint32_t(1)); }); }), ({ const Value t48125 = P15_27308; ({ const Value t48126[] = {Value(((y_27311 + (0.4 * h4_27313)) + ((std::sin((t_27322 * 1.7)) * h4_27313) * 0.8)))}; invoke(t48125, NM(485), SITE(30400), t48126, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_27308, NM(302), SITE(30401)))))), Value(0.0), Value(G.TAU39_3108)}; invoke(t48121, NM(275), SITE(30402), t48122, uint32_t(5)); }); });
(void)({ const Value t48127 = get(K2_27307, NM(186), SITE(30403)); invoke(t48127, NM(204), SITE(30404), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 103360
Value w3163(const Call& c) { (void)c;     Value e_28494 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_28494) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_28494) * 0.2))), Value(1.24)})});
}
// function 104251
Value w3220(const Call& c) { (void)c;   const Value c2_29025 = c.fn->held_()[0]; const Value PX_29029 = c.fn->held_()[1]; const double z_29034 = num(c.fn->held_()[2]); const double m3_29035 = num(c.fn->held_()[3]); const Value PY_29030 = c.fn->held_()[4]; const Value world_29028 = c.fn->held_()[5];  Value X_29071 = c[0]; Value i_29072 = c[1]; 
return ({ const Value t51956 = c2_29025; const Value t51957 = element(t51956, (truthy(i_29072) ? TX(257) : TX(258))); ({ const Value t51958[] = {({ const Value t51959[] = {X_29071, Value(z_29034)}; call(PX_29029, undefined, t51959, uint32_t(2)); }), Value((f3219(X_29071, PY_29030, world_29028, z_29034, m3_29035) - (1.1 * m3_29035)))}; call(t51957, t51956, t51958, uint32_t(2)); }); });
}
// r4 104286
Value f3225(Value n3_29115, Value world_29089, Box* i_29109) { Globals& G = *now_; 
return ({ const Value t51985[] = {get(world_29089, NM(516), SITE(32620)), add(Value(2450.0), n3_29115), i_29109->v}; call(G.hash_268, undefined, t51985, uint32_t(3)); });
}
Value w3225(const Call& c) { (void)c; const Value world_29089 = c.fn->held_()[0]; Box* i_29109 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3225(c[0], world_29089, i_29109)); }
// out10 109854
bool f3291(double X_29704, Value gone2_29699, double G23_29693) { 
return (std::fabs((X_29704 - num(gone2_29699))) < (G23_29693 * 1.2));
}
// p 112485
Value f3372(double x_30490, double y_30491, Value a2_30484, double k_30487) { 
return listed({add(a2_30484, Value((x_30490 * k_30487))), Value((y_30491 * k_30487))});
}
// towers 117155
Value f3438(Value K2_30994, Value Q6_30995, Value z_30996, Value o_30997) { Globals& G = *now_; 
const Value t56121 = listOf(({ const Value t56120[] = {K2_30994, z_30996, Value(46.0)}; call(G.span3_3705, undefined, t56120, uint32_t(3)); })); Value x02_30998 = element(t56121, 0.0); Value x12_30999 = element(t56121, 1.0); Value a2_31000 = ({ const Value t56122 = Q6_30995; ({ const Value t56123[] = {z_30996}; invoke(t56122, NM(60), SITE(35021), t56123, uint32_t(1)); }); }); Value b_31001 = ({ const Value t56124 = Q6_30995; ({ const Value t56125[] = {z_30996}; invoke(t56124, NM(129), SITE(35022), t56125, uint32_t(1)); }); }); double i0_31002 = std::floor((Jmax(num(x02_30998), num(a2_31000)) / num(get(o_30997, NM(1734), SITE(35023))))); double i1_31003 = std::ceil((Jmin(num(x12_30999), num(b_31001)) / num(get(o_30997, NM(1734), SITE(35024)))));
{ Box* i_31004 = box(Value(i0_31002));
for (bool t56126 = false;; t56126 = true) { if (t56126) { i_31004 = box(i_31004->v); (i_31004->v = Value((num(i_31004->v) + 1.0)));
 } if (!less(i_31004->v, Value(i1_31003), 2)) break;
{

if (({ Value t56128 = f3439(0.0, Q6_30995, z_30996, i_31004); less(t56128, ({ const Value t56127 = get(o_30997, NM(87), SITE(35025)); !t56127.none() ? t56127 : Value(0.85); }), 1); })) {
continue;
}
double X_31007 = ({ Value t56130 = ({ Value t56129 = add(i_31004->v, Value(0.5)); add(t56129, Value((0.3 * (num(f3439(1.0, Q6_30995, z_30996, i_31004)) - 0.5)))); }); (num(t56130) * num(get(o_30997, NM(1734), SITE(35026)))); }); Value D11_31008 = ({ Obj* t56131 = object(1); copyInto(t56131, f3434(Q6_30995, z_30996, (({ double t56132 = f3440(num(i_31004->v), Q6_30995, z_30996, o_30997); (t56132 == f3440((num(i_31004->v) - 1.0), Q6_30995, z_30996, o_30997)); }) ? (f3440(num(i_31004->v), Q6_30995, z_30996, o_30997) + 1.0) : f3440(num(i_31004->v), Q6_30995, z_30996, o_30997)), o_30997)); Value{t56131}; });
if ((({ double t56133 = (X_31007 - (num(get(D11_31008, NM(4), SITE(35027))) / 2.0)); less(Value(t56133), add(a2_31000, Value(3.0)), 0); }) || ({ double t56134 = (X_31007 + (num(get(D11_31008, NM(4), SITE(35028))) / 2.0)); (t56134 > (num(b_31001) - 3.0)); }))) {
continue;
}
Value most2_31009 = ({ const Value t56135 = Q6_30995; ({ const Value t56136[] = {Value(X_31007), z_30996}; invoke(t56135, NM(1314), SITE(35029), t56136, uint32_t(2)); }); });
if (less(get(D11_31008, NM(140), SITE(35030)), most2_31009, 1)) {
{
if (less(most2_31009, Value(7.0), 0)) {
continue;
}
(void)({ const double t56137 = Jmax(6.0, (std::floor((num(most2_31009) / 12.0)) * 12.0)); set(D11_31008, NM(140), Value(t56137), SITE(35031)); t56137; });
}
}
(void)({ Value t56142 = ({ Value t56141 = ({ const Value t56138 = Q6_30995; ({ const Value t56139[] = {Value(X_31007)}; invoke(t56138, NM(611), SITE(35032), t56139, uint32_t(1)); }); }); add(t56141, ({ const Value t56140 = get(o_30997, NM(898), SITE(35033)); truthy(t56140) ? t56140 : Value(0.0); })); }); f3436(K2_30994, Q6_30995, D11_31008, Value(X_31007), z_30996, t56142, ((equal(get(o_30997, NM(83), SITE(35034)), TX(2297)) && less(f3439(8.0, Q6_30995, z_30996, i_31004), Value(0.5), 0)) ? made(SHAPE(551), {Value(true)}) : Value(object()))); });
if (({ Value t56143 = get(o_30997, NM(397), SITE(35035)); !equal(t56143, ({ 0.0; undefined; })); })) {
(void)f3441(K2_30994, Q6_30995, D11_31008, X_31007, z_30996, o_30997);
}
if (truthy(({ const Value t56146 = ({ const Value t56145 = get(o_30997, NM(1187), SITE(35036)); !truthy(t56145) ? t56145 : Value(({ Value t56144 = f3439(5.0, Q6_30995, z_30996, i_31004); less(t56144, get(o_30997, NM(1187), SITE(35037)), 0); })); }); !truthy(t56146) ? t56146 : Value(less(get(D11_31008, NM(140), SITE(35038)), Value(40.0), 1)); }))) {
(void)({ double t56152 = (X_31007 + (({ double t56147 = (num(f3439(6.0, Q6_30995, z_30996, i_31004)) - 0.5); (t56147 * num(get(D11_31008, NM(4), SITE(35039)))); }) * 0.8)); Value t56153 = ({ const Value t56148 = Q6_30995; ({ const Value t56149[] = {Value(X_31007)}; invoke(t56148, NM(611), SITE(35040), t56149, uint32_t(1)); }); }); double t56154 = ({ double t56151 = (num(get(D11_31008, NM(140), SITE(35041))) - 4.0); Jmin(t56151, num(({ const Value t56150[] = {K2_30994, z_30996}; call(G.up2_3718, undefined, t56150, uint32_t(2)); }))); }); f3442(K2_30994, t56152, z_30996, t56153, t56154, f3439(7.0, Q6_30995, z_30996, i_31004)); });
}
}
} }
return undefined;
}
// street4 117584
Value f3476(Value K2_31308, Value Q6_31309) { Globals& G = *now_; 
Value st6_31310 = ({ const Value t56789[] = {K2_31308, Q6_31309}; call(G.lookOf5_3735, undefined, t56789, uint32_t(2)); });
const Value t56790 = K2_31308; needObject(t56790); Value c2_31311 = get(t56790, NM(186), SITE(35464)); Value L5_31312 = get(t56790, NM(207), SITE(35465)); Value time_31313 = get(t56790, NM(507), SITE(35466)); double late3_31314 = ({ double t56793 = (1.0 - (0.7 * (1.0 - num(({ const Value t56791[] = {get(K2_31308, NM(633), SITE(35467)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56791, uint32_t(3)); }))))); (t56793 - (0.5 * num(({ const Value t56792[] = {get(K2_31308, NM(633), SITE(35468)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56792, uint32_t(3)); })))); }); Value busy3_31315 = ({ const Value t56794[] = {Value(late3_31314), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56794, uint32_t(3)); }); Value P15_31316 = Value(function(w3477, "P15", 1, {K2_31308, L5_31312}, 2)); bool rock3_31317 = !!truthy(get(Q6_31309, NM(566), SITE(35469))); Value seen4_31318 = Value(function(w3478, "seen4", 2, {K2_31308, Q6_31309}, 2)); Value cells4_31319 = Value(function(w3479, "cells4", 3, {K2_31308, Q6_31309}, 2)); Value thing2_31320 = Value(function(w3481, "thing2", 7, {seen4_31318, K2_31308, Q6_31309}, 2));
if (((!truthy(get(K2_31308, NM(1728), SITE(35470))) && !truthy(get(K2_31308, NM(1739), SITE(35471)))) && (equal(get(Q6_31309, NM(83), SITE(35472)), TX(572)) || equal(get(Q6_31309, NM(83), SITE(35473)), TX(273))))) {
(void)f3431(K2_31308, Q6_31309, 82.0);
}
if (truthy(({ const Value t56795 = get(st6_31310, NM(1491), SITE(35474)); !truthy(t56795) ? t56795 : Value(!truthy(get(K2_31308, NM(1728), SITE(35475)))); }))) {
{
double z_31345 = 60.0;
(void)f3479(Value(z_31345), Value(15.0), Value(function(w3483, "", 2, {seen4_31318, Value(z_31345), thing2_31320, Value(rock3_31317), Q6_31309, K2_31308, busy3_31315, time_31313}, 2)), K2_31308, Q6_31309);
}
}
if (truthy(get(K2_31308, NM(1739), SITE(35476)))) {
return undefined;
}
(void)f3447(K2_31308, Q6_31309, Value(58.5), f3477(({ const Value t56796 = get(st6_31310, NM(1109), SITE(35477)); truthy(t56796) ? t56796 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31308, L5_31312), MISSING);
if (truthy(get(st6_31310, NM(1740), SITE(35478)))) {
(void)f3447(K2_31308, Q6_31309, Value(53.0), f3477(get(st6_31310, NM(1740), SITE(35479)), K2_31308, L5_31312), MISSING);
}
(void)f3447(K2_31308, Q6_31309, Value(50.5), f3477(get(st6_31310, NM(1741), SITE(35480)), K2_31308, L5_31312), MISSING);
{
double z_31369 = 50.4; const Value t56798 = listOf(({ const Value t56797[] = {K2_31308, Value(z_31369), Value(4.0)}; call(G.span3_3705, undefined, t56797, uint32_t(3)); })); Value x02_31370 = element(t56798, 0.0); Value x12_31371 = element(t56798, 1.0); double a2_31372 = Jmax(num(x02_31370), num(({ const Value t56799 = Q6_31309; ({ const Value t56800[] = {Value(z_31369)}; invoke(t56799, NM(60), SITE(35481), t56800, uint32_t(1)); }); }))); double b_31373 = Jmin(num(x12_31371), num(({ const Value t56801 = Q6_31309; ({ const Value t56802[] = {Value(z_31369)}; invoke(t56801, NM(129), SITE(35482), t56802, uint32_t(1)); }); })));
if ((b_31373 > a2_31372)) {
{
(void)({ const Value t56803 = c2_31311; invoke(t56803, NM(119), SITE(35483), nullptr, uint32_t(0)); });
double J4_31374 = (truthy(get(st6_31310, NM(1742), SITE(35484))) ? 1.6 : 4.0);
{ double X_31375 = (std::ceil((a2_31372 / J4_31374)) * J4_31374);
for (; (X_31375 < b_31373); (void)(X_31375 = (X_31375 + J4_31374))) {
{
(void)({ const Value t56805 = c2_31311; ({ const Value t56806[] = {({ const Value t56807 = K2_31308; ({ const Value t56808[] = {Value(X_31375), Value(50.4)}; invoke(t56807, NM(523), SITE(35485), t56808, uint32_t(2)); }); }), ({ const Value t56809 = K2_31308; ({ const Value t56810[] = {add(({ const Value t56811 = Q6_31309; ({ const Value t56812[] = {Value(X_31375)}; invoke(t56811, NM(611), SITE(35486), t56812, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56809, NM(524), SITE(35487), t56810, uint32_t(2)); }); })}; invoke(t56805, NM(326), SITE(35488), t56806, uint32_t(2)); }); });
(void)({ const Value t56813 = c2_31311; ({ const Value t56814[] = {({ const Value t56815 = K2_31308; ({ const Value t56816[] = {Value(X_31375), Value(38.6)}; invoke(t56815, NM(523), SITE(35489), t56816, uint32_t(2)); }); }), ({ const Value t56817 = K2_31308; ({ const Value t56818[] = {add(({ const Value t56819 = Q6_31309; ({ const Value t56820[] = {Value(X_31375)}; invoke(t56819, NM(611), SITE(35490), t56820, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56817, NM(524), SITE(35491), t56818, uint32_t(2)); }); })}; invoke(t56813, NM(276), SITE(35492), t56814, uint32_t(2)); }); });
}
} }
(void)({ const Value t56826 = ({ const Value t56821 = K2_31308; ({ const Value t56822[] = {({ const Value t56823 = K2_31308; ({ const Value t56824[] = {f3477(get(st6_31310, NM(1741), SITE(35493)), K2_31308, L5_31312), get(L5_31312, NM(49), SITE(35494)), Value(0.4)}; invoke(t56823, NM(480), SITE(35495), t56824, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56825[] = {Value((num(get(K2_31308, NM(618), SITE(35496))) / 1.4))}; call(G.clamp4_264, undefined, t56825, uint32_t(1)); }))))))}; invoke(t56821, NM(479), SITE(35497), t56822, uint32_t(2)); }); }); set(c2_31311, NM(289), t56826, SITE(35498)); t56826; });
(void)({ const double t56827 = 0.8; set(c2_31311, NM(290), Value(t56827), SITE(35499)); t56827; });
(void)({ const Value t56828 = c2_31311; invoke(t56828, NM(291), SITE(35500), nullptr, uint32_t(0)); });
}
}
}
Value row9_31321 = Value(array());
Value at19_31322 = Value(function(w3487, "at19", 2, {row9_31321}, 2)); Value U2_31323 = made(SHAPE(560), {at19_31322, seen4_31318, cells4_31319, thing2_31320, busy3_31315, P15_31316});
if (truthy(get(K2_31308, NM(1728), SITE(35501)))) {
{
if (truthy(get(st6_31310, NM(1744), SITE(35502)))) {
(void)({ const Value t56829 = K2_31308; ({ const Value t56830[] = {TX(2004), made(SHAPE(561), {Value(47.6)})}; invoke(t56829, NM(1728), SITE(35503), t56830, uint32_t(2)); }); });
}
if (truthy(get(st6_31310, NM(1745), SITE(35504)))) {
(void)({ const Value t56831 = K2_31308; ({ const Value t56832[] = {TX(2314), made(SHAPE(561), {Value(46.3)})}; invoke(t56831, NM(1728), SITE(35505), t56832, uint32_t(2)); }); });
}
(void)({ const Value t56833 = K2_31308; ({ const Value t56834[] = {TX(597), st6_31310}; invoke(t56833, NM(1728), SITE(35506), t56834, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31310, NM(1744), SITE(35507)))) {
{
double z_31378 = 47.6; Value a2_31379 = ({ const Value t56835 = Q6_31309; ({ const Value t56836[] = {Value(z_31378)}; invoke(t56835, NM(60), SITE(35508), t56836, uint32_t(1)); }); }); double m3_31380 = ({ Value t56837 = get(K2_31308, NM(116), SITE(35509)); (num(t56837) / num(add(Value(z_31378), get(K2_31308, NM(517), SITE(35510))))); });
(void)({ const Value t56838 = c2_31311; invoke(t56838, NM(119), SITE(35511), nullptr, uint32_t(0)); });
for (Walk t56839(listed({Value((-0.7)), Value(0.7)})); t56839.next();) { Value e_31381 = t56839.now();
{
const Value t56841 = listOf(({ const Value t56840[] = {K2_31308, add(Value(z_31378), e_31381), Value(4.0)}; call(G.span3_3705, undefined, t56840, uint32_t(3)); })); Value x02_31382 = element(t56841, 0.0); Value x12_31383 = element(t56841, 1.0); double p_31384 = Jmax(num(x02_31382), num(a2_31379)); double q2_31385 = Jmin(num(x12_31383), num(({ const Value t56842 = Q6_31309; ({ const Value t56843[] = {Value(z_31378)}; invoke(t56842, NM(129), SITE(35512), t56843, uint32_t(1)); }); })));
if ((q2_31385 > p_31384)) {
{
(void)({ const Value t56844 = c2_31311; ({ const Value t56845[] = {({ const Value t56846 = K2_31308; ({ const Value t56847[] = {Value(p_31384), add(Value(z_31378), e_31381)}; invoke(t56846, NM(523), SITE(35513), t56847, uint32_t(2)); }); }), ({ const Value t56848 = K2_31308; ({ const Value t56849[] = {add(({ const Value t56850 = Q6_31309; ({ const Value t56851[] = {Value(p_31384)}; invoke(t56850, NM(611), SITE(35514), t56851, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31378), e_31381)}; invoke(t56848, NM(524), SITE(35515), t56849, uint32_t(2)); }); })}; invoke(t56844, NM(326), SITE(35516), t56845, uint32_t(2)); }); });
{ double X_31386 = (std::ceil((p_31384 / 20.0)) * 20.0);
for (; (X_31386 < q2_31385); (void)(X_31386 = (X_31386 + 20.0))) {
(void)({ const Value t56853 = c2_31311; ({ const Value t56854[] = {({ const Value t56855 = K2_31308; ({ const Value t56856[] = {Value(X_31386), add(Value(z_31378), e_31381)}; invoke(t56855, NM(523), SITE(35517), t56856, uint32_t(2)); }); }), ({ const Value t56857 = K2_31308; ({ const Value t56858[] = {add(({ const Value t56859 = Q6_31309; ({ const Value t56860[] = {Value(X_31386)}; invoke(t56859, NM(611), SITE(35518), t56860, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31378), e_31381)}; invoke(t56857, NM(524), SITE(35519), t56858, uint32_t(2)); }); })}; invoke(t56853, NM(276), SITE(35520), t56854, uint32_t(2)); }); });
} }
(void)({ const Value t56861 = c2_31311; ({ const Value t56862[] = {({ const Value t56863 = K2_31308; ({ const Value t56864[] = {Value(q2_31385), add(Value(z_31378), e_31381)}; invoke(t56863, NM(523), SITE(35521), t56864, uint32_t(2)); }); }), ({ const Value t56865 = K2_31308; ({ const Value t56866[] = {add(({ const Value t56867 = Q6_31309; ({ const Value t56868[] = {Value(q2_31385)}; invoke(t56867, NM(611), SITE(35522), t56868, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31378), e_31381)}; invoke(t56865, NM(524), SITE(35523), t56866, uint32_t(2)); }); })}; invoke(t56861, NM(276), SITE(35524), t56862, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56871 = ({ const Value t56869 = K2_31308; ({ const Value t56870[] = {f3477(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31308, L5_31312), Value(0.8)}; invoke(t56869, NM(479), SITE(35525), t56870, uint32_t(2)); }); }); set(c2_31311, NM(289), t56871, SITE(35526)); t56871; });
(void)({ const double t56872 = 1.0; set(c2_31311, NM(290), Value(t56872), SITE(35527)); t56872; });
(void)({ const Value t56873 = c2_31311; invoke(t56873, NM(291), SITE(35528), nullptr, uint32_t(0)); });
for (Walk t56874(({ const Value t56876[] = {Q6_31309, Value(z_31378), time_31313}; call(G.tramsAt_3708, undefined, t56876, uint32_t(3)); })); t56874.next();) { const Value t56875 = t56874.now(); needObject(t56875); Value X_31387 = get(t56875, NM(481), SITE(35529)); Value d_31388 = get(t56875, NM(473), SITE(35530)); Value j_31389 = get(t56875, NM(580), SITE(35531));
{
double zz_31390 = (z_31378 + (truthy(j_31389) ? 1.3 : (-1.3)));
(void)f3487(Value(zz_31390), Value(function(w3488, "", 0, {X_31387, d_31388, a2_31379, Q6_31309, Value(z_31378), K2_31308, j_31389, Value(zz_31390), L5_31312, Value(m3_31380)}, 2)), row9_31321);
}
}
}
}
}
(void)f3479(Value(54.0), Value(9.0), Value(function(w3490, "", 2, {st6_31310, seen4_31318, at19_31322, K2_31308, Q6_31309, U2_31323, thing2_31320, busy3_31315, time_31313, c2_31311, row9_31321}, 2)), K2_31308, Q6_31309);
double S44_31324 = (num(get(st6_31310, NM(200), SITE(35532))) * num(busy3_31315));
if (!equal(get(Q6_31309, NM(83), SITE(35533)), TX(1995))) {
(void)f3487(Value(51.0), Value(function(w3500, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
}
(void)f3487(Value(45.2), Value(function(w3501, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
(void)f3487(Value(41.4), Value(function(w3502, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
(void)f3487(Value(39.7), Value(function(w3503, "", 0, {K2_31308, Q6_31309, Value(S44_31324), st6_31310}, 2)), row9_31321);
if (truthy(get(st6_31310, NM(1746), SITE(35534)))) {
(void)f3487(Value(40.4), Value(function(w3504, "", 0, {K2_31308, Q6_31309, st6_31310}, 2)), row9_31321);
}
for (Walk t56877(({ const Value t56883 = ({ Value t56879; t56879 = ({ const Value t56880 = st6_31310; const Value t56881 = get(t56880, NM(147), SITE(35535)); if (t56881.none()) goto L56878; ({ const Value t56882[] = {K2_31308, Q6_31309, U2_31323}; call(t56881, t56880, t56882, uint32_t(3)); }); }); L56878: t56879; }); truthy(t56883) ? t56883 : Value(array()); })); t56877.next();) { Value q2_31415 = t56877.now();
(void)({ const Value t56884 = row9_31321; ({ const Value t56885[] = {q2_31415}; invoke(t56884, NM(2), SITE(35536), t56885, uint32_t(1)); }); });
}
if (truthy(get(st6_31310, NM(1747), SITE(35537)))) {
for (Walk t56886(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56886.next();) { const Value t56887 = listOf(t56886.now()); Value v_31416 = element(t56887, 0.0); Value G23_31417 = element(t56887, 1.0); Value k_31418 = element(t56887, 2.0);
(void)({ double t56888 = (less(v_31416, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31310, NM(1744), SITE(35538))) ? 1.0 : 0.0))); f3487(Value(t56888), Value(function(w3505, "", 0, {K2_31308, Q6_31309, v_31416, st6_31310, G23_31417, busy3_31315, k_31418}, 2)), row9_31321); });
}
}
if (truthy(get(st6_31310, NM(1748), SITE(35539)))) {
{ Box* e_31419 = box(Value(0.0));
for (bool t56889 = false;; t56889 = true) { if (t56889) { e_31419 = box(e_31419->v); (e_31419->v = Value((num(e_31419->v) + 1.0)));
 } if (!({ Value t56890 = e_31419->v; less(t56890, get(st6_31310, NM(1748), SITE(35540)), 0); })) break;
(void)({ double t56891 = (40.0 + (num(e_31419->v) * 0.7)); f3487(Value(t56891), Value(function(w3506, "", 0, {K2_31308, Q6_31309, Value(reinterpret_cast<uint64_t>(e_31419), 0), busy3_31315}, 2)), row9_31321); });
} }
}
if (truthy(({ const Value t56892 = get(st6_31310, NM(1745), SITE(35541)); !truthy(t56892) ? t56892 : Value(!truthy(get(K2_31308, NM(1728), SITE(35542)))); }))) {
(void)f3487(Value(46.3), Value(function(w3508, "", 0, {K2_31308, Q6_31309}, 2)), row9_31321);
}
(void)({ const Value t56893 = row9_31321; ({ const Value t56894[] = {Value(function(w3509, "", 2, {}, 2))}; invoke(t56893, NM(78), SITE(35543), t56894, uint32_t(1)); }); });
for (Walk t56895(row9_31321); t56895.next();) { Value q2_31423 = t56895.now();
(void)({ const Value t56896 = q2_31423; const Value t56897 = element(t56896, Value(1.0)); call(t56897, t56896, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117743
Value w3505(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value v_31416 = c.fn->held_()[2]; const Value st6_31310 = c.fn->held_()[3]; const Value G23_31417 = c.fn->held_()[4]; const Value busy3_31315 = c.fn->held_()[5]; const Value k_31418 = c.fn->held_()[6];   
return ({ double t57099 = (less(v_31416, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31310, NM(1744), SITE(35647))) ? 1.0 : 0.0))); f3510(K2_31308, Q6_31309, t57099, v_31416, G23_31417, ((num(get(st6_31310, NM(1747), SITE(35648))) * num(busy3_31315)) * 0.8), k_31418); });
}
// tram 117778
Value f3516(Value B14_31454, double end2_31455, Value j_31456) { Globals& G = *now_; 
Value q2_31457 = (truthy(j_31456) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t57170 = B14_31454; ({ const Value t57171[] = {(truthy(end2_31455) ? ({ const Value t57172 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t57173[] = {Value(function(w3517, "", 1, {Value(end2_31455)}, 2))}; invoke(t57172, NM(16), SITE(35691), t57173, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t57170, NM(487), SITE(35692), t57171, uint32_t(3)); }); });
(void)({ const Value t57174 = B14_31454; ({ const Value t57175[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_31457, Value(0.0)}; invoke(t57174, NM(488), SITE(35693), t57175, uint32_t(6)); }); });
(void)({ const Value t57176 = B14_31454; ({ const Value t57177[] = {Value((-4.4)), Value(1.35), Value((truthy(end2_31455) ? 7.4 : 8.8)), Value(1.3), ({ const Value t57178 = B14_31454; ({ const Value t57179[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t57178, NM(220), SITE(35694), t57179, uint32_t(3)); }); }), Value(0.6)}; invoke(t57176, NM(488), SITE(35695), t57177, uint32_t(6)); }); });
{ double x_31459 = (-3.2);
for (; (x_31459 < 3.0); (void)(x_31459 = (x_31459 + 2.2))) {
(void)({ const Value t57181 = B14_31454; ({ const Value t57182[] = {listed({listed({Value(x_31459), Value(1.35)}), listed({Value(x_31459), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t57181, NM(49), SITE(35696), t57182, uint32_t(3)); }); });
} }
{ double i_31460 = 0.0;
for (; (i_31460 < 6.0); (i_31460 = (i_31460 + 1.0))) {
if (less(({ const Value t57184[] = {j_31456, Value((end2_31455 + 3.0)), Value(i_31460)}; call(G.hash_268, undefined, t57184, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_31461 = ((-3.8) + (i_31460 * 1.3));
(void)({ const Value t57185 = B14_31454; ({ const Value t57186[] = {Value(x_31461), Value(2.02), Value(0.16), (truthy(get(B14_31454, NM(126), SITE(35697))) ? ({ const Value t57187[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_3728, undefined, t57187, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t57185, NM(349), SITE(35698), t57186, uint32_t(4)); }); });
(void)({ const Value t57188 = B14_31454; ({ const Value t57189[] = {Value((x_31461 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B14_31454, NM(126), SITE(35699))) ? ({ const Value t57190[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_3728, undefined, t57190, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t57188, NM(488), SITE(35700), t57189, uint32_t(6)); }); });
}
}
} }
if (truthy(end2_31455)) {
(void)({ const Value t57191 = B14_31454; ({ const Value t57192[] = {Value(((end2_31455 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B14_31454, NM(126), SITE(35701))) ? ({ const Value t57193[] = {((end2_31455 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_3728, undefined, t57193, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t57191, NM(488), SITE(35702), t57192, uint32_t(6)); }); });
}
return undefined;
}
// function 118716
Value w3610(const Call& c) { (void)c;   const double X_32108 = num(c.fn->held_()[0]);  Value q2_32117 = c[0]; 
return Value(((equal(get(q2_32117, NM(83), SITE(36712)), TX(54)) && (std::fabs((X_32108 - num(get(q2_32117, NM(103), SITE(36713))))) < 200.0)) || (equal(get(q2_32117, NM(83), SITE(36714)), TX(55)) && (std::fabs((X_32108 - num(get(q2_32117, NM(103), SITE(36715))))) < 120.0))));
}
// function 119155
Value w3654(const Call& c) { Globals& G = *now_; (void)c;   const double q2_32417 = num(c.fn->held_()[0]); const double d_32404 = num(c.fn->held_()[1]); const Value m3_32415 = c.fn->held_()[2]; const double R6_32416 = num(c.fn->held_()[3]);  Value i_32419 = c[0]; 
double a2_32420 = ((q2_32417 + ((d_32404 > 0.0) ? 0.0 : M_PI)) + ((num(i_32419) * G.TAU50_3750) / 3.0));
return listed({add(element(m3_32415, 0.0), Value(((std::cos(a2_32420) * R6_32416) * 1.25))), add(element(m3_32415, 1.0), Value(((std::sin(a2_32420) * R6_32416) * 0.52)))});
}
// kerb 119753
Value f3679(Value K2_32650, Value q2_32651) { Globals& G = *now_; 
const Value t59933 = K2_32650; needObject(t59933); Value c2_32652 = get(t59933, NM(186), SITE(37349)); Value PX_32653 = get(t59933, NM(523), SITE(37350)); Value PY_32654 = get(t59933, NM(524), SITE(37351)); Value f3_32655 = get(t59933, NM(116), SITE(37352)); Value dz_32656 = get(t59933, NM(517), SITE(37353)); double a2_32658 = ({ Value t59934 = get(q2_32651, NM(60), SITE(37354)); Jmax(num(t59934), (num(get(K2_32650, NM(613), SITE(37355))) - 3.0)); }); double b_32659 = ({ Value t59935 = get(q2_32651, NM(129), SITE(37356)); Jmin(num(t59935), num(add(get(K2_32650, NM(614), SITE(37357)), Value(3.0)))); });
if ((b_32659 <= a2_32658)) {
return undefined;
}
(void)({ double t59938 = (num(G.Z0_3771) - 0.1); f3681(t59938, 0.0, Value(26.9), 0.0, ({ const Value t59936[] = {K2_32650, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t59937[] = {K2_32650}; call(G.soft5_3780, undefined, t59937, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59936, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650); });
(void)f3681(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t59939[] = {K2_32650, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit5_3781, undefined, t59939, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650);
(void)({ const Value t59940 = c2_32652; invoke(t59940, NM(119), SITE(37358), nullptr, uint32_t(0)); });
{ double X_32669 = std::ceil(a2_32658);
for (; (X_32669 < b_32659); (void)(X_32669 = (X_32669 + 1.0))) {
{
(void)({ const Value t59942 = c2_32652; ({ const Value t59943[] = {({ const Value t59944[] = {Value(X_32669), Value(28.0)}; call(PX_32653, undefined, t59944, uint32_t(2)); }), ({ const Value t59945[] = {f3680(X_32669, K2_32650), Value(28.0)}; call(PY_32654, undefined, t59945, uint32_t(2)); })}; invoke(t59942, NM(326), SITE(37359), t59943, uint32_t(2)); }); });
(void)({ const Value t59946 = c2_32652; ({ const Value t59947[] = {({ const Value t59948[] = {Value((X_32669 + 0.6)), Value(27.0)}; call(PX_32653, undefined, t59948, uint32_t(2)); }), ({ const Value t59949[] = {f3680(X_32669, K2_32650), Value(27.0)}; call(PY_32654, undefined, t59949, uint32_t(2)); })}; invoke(t59946, NM(276), SITE(37360), t59947, uint32_t(2)); }); });
}
} }
(void)({ const Value t59953 = ({ const Value t59950 = K2_32650; ({ const Value t59951[] = {G.BLACK18_3776, Value((0.35 * (1.0 - (0.8 * num(({ const Value t59952[] = {get(K2_32650, NM(618), SITE(37361))}; call(G.clamp4_264, undefined, t59952, uint32_t(1)); }))))))}; invoke(t59950, NM(479), SITE(37362), t59951, uint32_t(2)); }); }); set(c2_32652, NM(289), t59953, SITE(37363)); t59953; });
(void)({ const double t59954 = 1.0; set(c2_32652, NM(290), Value(t59954), SITE(37364)); t59954; });
(void)({ const Value t59955 = c2_32652; invoke(t59955, NM(291), SITE(37365), nullptr, uint32_t(0)); });
(void)({ Value t59958 = G.Z1_3772; f3681(36.3, 0.22, t59958, 0.22, ({ const Value t59956[] = {K2_32650, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t59957[] = {K2_32650}; call(G.soft5_3780, undefined, t59957, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59956, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650); });
(void)f3681(36.3, 0.0, Value(36.3), 0.22, ({ const Value t59959[] = {K2_32650, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t59960[] = {K2_32650}; call(G.soft5_3780, undefined, t59960, uint32_t(1)); }))))}; call(G.lit5_3781, undefined, t59959, uint32_t(3)); }), c2_32652, PX_32653, a2_32658, PY_32654, b_32659, K2_32650);
double m3_32661 = (num(f3_32655) / num(add(Value(36.4), dz_32656))); double calm2_32662 = (1.0 - (0.8 * num(({ const Value t59961[] = {get(K2_32650, NM(618), SITE(37366))}; call(G.clamp4_264, undefined, t59961, uint32_t(1)); }))));
(void)({ const Value t59962 = c2_32652; invoke(t59962, NM(119), SITE(37367), nullptr, uint32_t(0)); });
for (Walk t59963(listed({Value(0.8), Value(1.25)})); t59963.next();) { Value h4_32670 = t59963.now();
{
(void)({ const Value t59964 = c2_32652; ({ const Value t59965[] = {({ const Value t59966[] = {Value(a2_32658), Value(36.4)}; call(PX_32653, undefined, t59966, uint32_t(2)); }), ({ const Value t59967[] = {add(f3680(a2_32658, K2_32650), h4_32670), Value(36.4)}; call(PY_32654, undefined, t59967, uint32_t(2)); })}; invoke(t59964, NM(326), SITE(37368), t59965, uint32_t(2)); }); });
(void)({ const Value t59968 = c2_32652; ({ const Value t59969[] = {({ const Value t59970[] = {Value(b_32659), Value(36.4)}; call(PX_32653, undefined, t59970, uint32_t(2)); }), ({ const Value t59971[] = {add(f3680(b_32659, K2_32650), h4_32670), Value(36.4)}; call(PY_32654, undefined, t59971, uint32_t(2)); })}; invoke(t59968, NM(276), SITE(37369), t59969, uint32_t(2)); }); });
}
}
{ double X_32671 = (std::ceil((a2_32658 / 2.4)) * 2.4);
for (; (X_32671 < b_32659); (void)(X_32671 = (X_32671 + 2.4))) {
{
(void)({ const Value t59973 = c2_32652; ({ const Value t59974[] = {({ const Value t59975[] = {Value(X_32671), Value(36.4)}; call(PX_32653, undefined, t59975, uint32_t(2)); }), ({ const Value t59976[] = {add(f3680(X_32671, K2_32650), Value(0.2)), Value(36.4)}; call(PY_32654, undefined, t59976, uint32_t(2)); })}; invoke(t59973, NM(326), SITE(37370), t59974, uint32_t(2)); }); });
(void)({ const Value t59977 = c2_32652; ({ const Value t59978[] = {({ const Value t59979[] = {Value(X_32671), Value(36.4)}; call(PX_32653, undefined, t59979, uint32_t(2)); }), ({ const Value t59980[] = {add(f3680(X_32671, K2_32650), Value(1.25)), Value(36.4)}; call(PY_32654, undefined, t59980, uint32_t(2)); })}; invoke(t59977, NM(276), SITE(37371), t59978, uint32_t(2)); }); });
}
} }
(void)({ const Value t59983 = ({ const Value t59981[] = {K2_32650, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t59982[] = {K2_32650}; call(G.soft5_3780, undefined, t59982, uint32_t(1)); })))), null, Value((0.8 * calm2_32662))}; call(G.lit5_3781, undefined, t59981, uint32_t(5)); }); set(c2_32652, NM(289), t59983, SITE(37372)); t59983; });
(void)({ const double t59984 = Jmax(1.0, (0.05 * m3_32661)); set(c2_32652, NM(290), Value(t59984), SITE(37373)); t59984; });
(void)({ const Value t59985 = c2_32652; invoke(t59985, NM(291), SITE(37374), nullptr, uint32_t(0)); });
return undefined;
}
// function 120890
Value w3716(const Call& c) { (void)c;     Value v_32920 = c[0]; 
return Value((num(v_32920) * 0.62));
}
// baybridge 123349
Value f3835(Value K2_33876, Value X_33877, double D11_33878) { Globals& G = *now_; if (missing(D11_33878)) D11_33878 = 960.0; 
const Value t62479 = K2_33876; needObject(t62479); Value L5_33879 = get(t62479, NM(207), SITE(38946)); Value mixc18_33880 = get(t62479, NM(480), SITE(38947)); Value css12_33881 = get(t62479, NM(479), SITE(38948)); Value tone3_33882 = get(t62479, NM(372), SITE(38949)); double m3_33883 = ({ Value t62480 = get(K2_33876, NM(116), SITE(38950)); (num(t62480) / num(add(Value(D11_33878), get(K2_33876, NM(517), SITE(38951))))); }); Value x_33884 = ({ const Value t62481 = K2_33876; ({ const Value t62482[] = {X_33877, Value(D11_33878)}; invoke(t62481, NM(523), SITE(38952), t62482, uint32_t(2)); }); }); double W9_33885 = 760.0;
if ((less(x_33884, Value((num(get(get(K2_33876, NM(488), SITE(38953)), NM(7), SITE(38954))) - (W9_33885 * m3_33883))), 0) || less(x_33884, add(get(K2_33876, NM(526), SITE(38955)), Value((W9_33885 * m3_33883))), 1))) {
return undefined;
}
Value n3_33886 = ({ const Value t62483[] = {K2_33876}; call(G.eve3_3928, undefined, t62483, uint32_t(1)); }); double dim15_33887 = (0.3 * (1.0 - num(get(L5_33879, NM(502), SITE(38956))))); Value pale2_33888 = ({ const Value t62484[] = {({ const Value t62485[] = {({ const Value t62486[] = {({ const Value t62487[] = {Value(D11_33878), ({ const Value t62488 = L5_33879; ({ const Value t62489[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t62488, NM(193), SITE(38957), t62489, uint32_t(1)); }); })}; call(tone3_33882, undefined, t62487, uint32_t(2)); }), get(L5_33879, NM(104), SITE(38958)), Value(dim15_33887)}; call(mixc18_33880, undefined, t62486, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_33886)))}; call(mixc18_33880, undefined, t62485, uint32_t(3)); })}; call(css12_33881, undefined, t62484, uint32_t(1)); }); Value steel_33889 = ({ const Value t62490[] = {({ const Value t62491[] = {({ const Value t62492[] = {({ const Value t62493[] = {Value(D11_33878), ({ const Value t62494 = L5_33879; ({ const Value t62495[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t62494, NM(193), SITE(38959), t62495, uint32_t(1)); }); })}; call(tone3_33882, undefined, t62493, uint32_t(2)); }), get(L5_33879, NM(104), SITE(38960)), Value(dim15_33887)}; call(mixc18_33880, undefined, t62492, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_33886)))}; call(mixc18_33880, undefined, t62491, uint32_t(3)); })}; call(css12_33881, undefined, t62490, uint32_t(1)); }); Value P15_33890 = ({ const Value t62496[] = {K2_33876, x_33884, ({ const Value t62497 = K2_33876; ({ const Value t62498[] = {Value(0.0), Value(D11_33878)}; invoke(t62497, NM(524), SITE(38961), t62498, uint32_t(2)); }); }), Value(m3_33883), TX(308)}; call(G.pen6_3919, undefined, t62496, uint32_t(5)); }); double T6_33891 = 285.0; Value cab3_33892 = Value(array()); Value han_33893 = Value(array()); Value beads_33894 = Value(array());
{ double a2_33899 = (-399.0);
for (; (a2_33899 <= 399.0); (void)(a2_33899 = (a2_33899 + 14.25))) {
{
(void)({ const Value t62500 = cab3_33892; ({ const Value t62501[] = {listed({Value(a2_33899), f3836(a2_33899, T6_33891)})}; invoke(t62500, NM(2), SITE(38962), t62501, uint32_t(1)); }); });
if ((std::fabs(a2_33899) < 392.0)) {
{
(void)({ const Value t62502 = han_33893; ({ const Value t62503[] = {listed({listed({Value(a2_33899), f3836(a2_33899, T6_33891)}), listed({Value(a2_33899), Value(55.0)})})}; invoke(t62502, NM(2), SITE(38963), t62503, uint32_t(1)); }); });
(void)({ const Value t62504 = beads_33894; ({ const Value t62505[] = {listed({Value(a2_33899), f3836(a2_33899, T6_33891)})}; invoke(t62504, NM(2), SITE(38964), t62505, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t62506 = P15_33890; ({ const Value t62507[] = {listed({listed({Value((-W9_33885)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_33885), Value(4.0)}), listed({Value(W9_33885), Value(0.0)}), listed({Value((W9_33885 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_33885) + 40.0)), Value(0.0)}), listed({Value((-W9_33885)), Value(0.0)})}), steel_33889, Value(false)}; invoke(t62506, NM(487), SITE(38965), t62507, uint32_t(3)); }); });
(void)({ const Value t62508 = P15_33890; ({ const Value t62509[] = {listed({listed({listed({Value((-W9_33885)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_33885), Value(8.0)})})}), pale2_33888, Value(Jmax(1.0, (3.0 * m3_33883)))}; invoke(t62508, NM(210), SITE(38966), t62509, uint32_t(3)); }); });
{ double a2_33900 = ((-W9_33885) + 90.0);
for (; (a2_33900 < W9_33885); (void)(a2_33900 = (a2_33900 + 60.0))) {
if ((std::fabs(a2_33900) > 405.0)) {
(void)({ const Value t62511 = P15_33890; ({ const Value t62512[] = {Value((a2_33900 - 3.0)), Value(0.0), Value(6.0), ({ const Value t62513[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_33900) - 399.0) / (W9_33885 - 399.0)))}; call(G.mix3_265, undefined, t62513, uint32_t(3)); }), steel_33889, Value(false)}; invoke(t62511, NM(488), SITE(38967), t62512, uint32_t(6)); }); });
}
} }
Value tr_33896 = Value(array());
{ double a2_33901 = (-399.0);
for (; (a2_33901 < 399.0); (void)(a2_33901 = (a2_33901 + 14.25))) {
(void)({ const Value t62515 = tr_33896; ({ const Value t62516[] = {listed({listed({Value(a2_33901), Value(44.0)}), listed({Value((a2_33901 + 7.0)), Value(52.0)}), listed({Value((a2_33901 + 14.25)), Value(44.0)})})}; invoke(t62515, NM(2), SITE(38968), t62516, uint32_t(1)); }); });
} }
(void)({ const Value t62517 = P15_33890; ({ const Value t62518[] = {tr_33896, ({ const Value t62519[] = {({ const Value t62520[] = {get(L5_33879, NM(104), SITE(38969)), get(L5_33879, NM(506), SITE(38970)), Value(0.4)}; call(mixc18_33880, undefined, t62520, uint32_t(3)); }), Value(0.5)}; call(css12_33881, undefined, t62519, uint32_t(2)); }), Value(0.5)}; invoke(t62517, NM(210), SITE(38971), t62518, uint32_t(3)); }); });
(void)({ const Value t62521 = P15_33890; ({ const Value t62522[] = {han_33893, pale2_33888, Value(0.45)}; invoke(t62521, NM(210), SITE(38972), t62522, uint32_t(3)); }); });
(void)({ const Value t62523 = P15_33890; ({ const Value t62524[] = {listed({cab3_33892}), pale2_33888, Value(Jmax(1.0, (2.2 * m3_33883)))}; invoke(t62523, NM(210), SITE(38973), t62524, uint32_t(3)); }); });
for (Walk t62525(listed({Value((-1.0)), Value(1.0)})); t62525.next();) { Value d_33902 = t62525.now();
{
(void)({ const Value t62526 = P15_33890; ({ const Value t62527[] = {listed({listed({Value(((num(d_33902) * T6_33891) - 9.0)), Value(0.0)}), listed({Value(((num(d_33902) * T6_33891) - 5.0)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) - 1.6)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) - 3.6)), Value(0.0)})}), pale2_33888, Value(false)}; invoke(t62526, NM(487), SITE(38974), t62527, uint32_t(3)); }); });
(void)({ const Value t62528 = P15_33890; ({ const Value t62529[] = {listed({listed({Value(((num(d_33902) * T6_33891) + 9.0)), Value(0.0)}), listed({Value(((num(d_33902) * T6_33891) + 5.0)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) + 1.6)), Value(126.0)}), listed({Value(((num(d_33902) * T6_33891) + 3.6)), Value(0.0)})}), pale2_33888, Value(false)}; invoke(t62528, NM(487), SITE(38975), t62529, uint32_t(3)); }); });
for (Walk t62530(listed({Value(62.0), Value(96.0), Value(118.0)})); t62530.next();) { Value h4_33903 = t62530.now();
(void)({ const Value t62531 = P15_33890; ({ const Value t62532[] = {Value(((num(d_33902) * T6_33891) - 6.0)), h4_33903, Value(12.0), Value(4.0), pale2_33888, Value(false)}; invoke(t62531, NM(488), SITE(38976), t62532, uint32_t(6)); }); });
}
(void)({ const Value t62533 = P15_33890; ({ const Value t62534[] = {Value(((num(d_33902) * T6_33891) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_33889, Value(false)}; invoke(t62533, NM(488), SITE(38977), t62534, uint32_t(6)); }); });
}
}
if (less(n3_33886, Value(0.03), 1)) {
{
Value d_33904 = ({ const Value t62535[] = {K2_33876}; call(G.dayOf2_3916, undefined, t62535, uint32_t(1)); }); Value q2_33905 = ((less(d_33904, Value(80.0), 1) && less(d_33904, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_33906 = ({ Value t62537 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t62537, Jmod(std::floor((num(({ const Value t62536[] = {K2_33876}; call(G.hourOf_3917, undefined, t62536, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t62538[] = {K2_33876, P15_33890, ({ const Value t62539 = beads_33894; ({ const Value t62540[] = {Value(function(w3837, "", 2, {}, 2))}; invoke(t62539, NM(70), SITE(38978), t62540, uint32_t(1)); }); }), ((less(d_33904, Value(334.0), 1) || less(d_33904, Value(6.0), 0)) ? q22_33906 : q2_33905), n3_33886, Value(1.1)}; call(G.lampRow_3258, undefined, t62538, uint32_t(6)); });
const Value t62541 = K2_33876; needObject(t62541); Value c2_33907 = get(t62541, NM(186), SITE(38979));
(void)({ const Value t62543 = ({ const Value t62542[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_33886)))}; call(css12_33881, undefined, t62542, uint32_t(2)); }); set(c2_33907, NM(27), t62543, SITE(38980)); t62543; });
{ double e_33910 = 0.0;
for (; (e_33910 < 26.0); (e_33910 = (e_33910 + 1.0))) {
{
double u_33911 = (Jmod((Jmod(({ double t62548 = ({ double t62546 = ({ Value t62545 = get(K2_33876, NM(507), SITE(38981)); (num(t62545) * (truthy(double(i32(e_33910) & i32(1.0))) ? 17.0 : (-15.0))); }); (t62546 + (e_33910 * 61.0)); }); (t62548 + (9.0 * num(({ const Value t62547[] = {Value(4.0), Value(e_33910)}; call(G.hash_268, undefined, t62547, uint32_t(2)); })))); }), (2.0 * W9_33885)) + (2.0 * W9_33885)), (2.0 * W9_33885)) - W9_33885);
(void)({ const Value t62552 = ({ const Value t62549[] = {(truthy(double(i32(e_33910) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t62551 = (0.85 * num(n3_33886)); (t62551 * num(({ const Value t62550[] = {Value(((W9_33885 - std::fabs(u_33911)) / 80.0))}; call(G.clamp4_264, undefined, t62550, uint32_t(1)); }))); }))}; call(css12_33881, undefined, t62549, uint32_t(2)); }); set(c2_33907, NM(27), t62552, SITE(38982)); t62552; });
(void)({ const Value t62553 = c2_33907; ({ const Value t62554[] = {({ const Value t62555 = P15_33890; ({ const Value t62556[] = {Value(u_33911)}; invoke(t62555, NM(481), SITE(38983), t62556, uint32_t(1)); }); }), Value((num(({ const Value t62557 = P15_33890; ({ const Value t62558[] = {({ const Value t62559[] = {Value(54.0), Value(10.0), ({ const Value t62560[] = {Value(std::fabs(u_33911)), Value(399.0), Value(W9_33885)}; call(G.ease_267, undefined, t62560, uint32_t(3)); })}; call(G.mix3_265, undefined, t62559, uint32_t(3)); })}; invoke(t62557, NM(485), SITE(38984), t62558, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t62553, NM(46), SITE(38985), t62554, uint32_t(4)); }); });
}
} }
for (Walk t62561(listed({Value((-1.0)), Value(1.0)})); t62561.next();) { Value e_33912 = t62561.now();
{
(void)({ const Value t62562[] = {K2_33876, ({ const Value t62563 = P15_33890; ({ const Value t62564[] = {Value((num(e_33912) * T6_33891))}; invoke(t62563, NM(481), SITE(38986), t62564, uint32_t(1)); }); }), ({ const Value t62565 = P15_33890; ({ const Value t62566[] = {Value(90.0)}; invoke(t62565, NM(485), SITE(38987), t62566, uint32_t(1)); }); }), Value((60.0 * m3_33883)), G.WHITE25_3908, Value((0.3 * num(n3_33886)))}; call(G.glow3_3199, undefined, t62562, uint32_t(6)); });
(void)({ const Value t62567[] = {K2_33876, ({ const Value t62568 = P15_33890; ({ const Value t62569[] = {Value((num(e_33912) * T6_33891))}; invoke(t62568, NM(481), SITE(38988), t62569, uint32_t(1)); }); }), ({ const Value t62570 = K2_33876; ({ const Value t62571[] = {Value(0.0), Value(D11_33878)}; invoke(t62570, NM(524), SITE(38989), t62571, uint32_t(2)); }); }), Value((12.0 * m3_33883)), Value(26.0), G.WHITE25_3908, Value((0.3 * num(n3_33886)))}; call(G.mirror8_4003, undefined, t62567, uint32_t(7)); });
}
}
}
}
return undefined;
}
// function 123758
Value w3881(const Call& c) { (void)c;     Value v_34170 = c[0]; 
return Value((num(v_34170) * 0.76));
}
// function 124719
Value w3969(const Call& c) { (void)c;     Value w_34777 = c[0]; 
return Value(less(lengthOf(w_34777, SITE(40048)), Value(4.0), 0));
}
// function 126334
Value w4027(const Call& c) { (void)c;     Value r4_35316 = c[0]; 
return ({ const Value t66486 = get(r4_35316, NM(1784), SITE(40836)); truthy(t66486) ? t66486 : Value(0.0); });
}
// function 129857
Value w4117(const Call& c) { (void)c;     Value t_36049 = c[0]; 
return get(t_36049, NM(140), SITE(41450));
}
// function 130136
Value w4162(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_36281 = c.fn->held_()[0]; const Value sc_36278 = c.fn->held_()[1];  Value e_36309 = c[0]; 
Value c2_36310 = get(get(e_36309, NM(1204), SITE(41963)), NM(1082), SITE(41964));
if (!truthy(c2_36310)) {
{
for (Walk t68209(K2_36281); t68209.next();) { Value k_36311 = t68209.now();
if (truthy(get(k_36311, NM(1082), SITE(41965)))) {
{
(void)(c2_36310 = get(k_36311, NM(1082), SITE(41966)));
break;
}
}
}
}
}
return ({ const Value t68210[] = {({ const Value t68211 = sc_36278; ({ const Value t68212[] = {c2_36310, Value(0.5)}; invoke(t68211, NM(512), SITE(41967), t68212, uint32_t(2)); }); }), get(get(e_36309, NM(1204), SITE(41968)), NM(259), SITE(41969))}; call(G.dim6_4215, undefined, t68210, uint32_t(2)); });
}
// function 130553
Value w4242(const Call& c) { (void)c;   const Value r4_36797 = c.fn->held_()[0]; Box* m3_36819 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36783 = c.fn->held_()[2]; Box* i_36796 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36792 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36794 = c.fn->held_()[5];  Value e_36824 = c[0]; 
return f4237(add(e_36824, Value((60.0 * num(m3_36819->v)))), sd_36783, i_36796, j_36792, side8_36794);
}
// face7 131346
Value f4346(Value d0_37579, Value d1_37580, Value c2_37581, double z_37582, Value S44_37542, double mid6_37550, Value p_37575, Value q2_37576, Value L5_37540, Value a2_37543, Value m3_37545, Value k_37577) { Globals& G = *now_; if (missing(z_37582)) z_37582 = 0.0; 
Value u_37584 = f4347(p_37575, S44_37542, z_37582, mid6_37550); Value w_37585 = f4347(q2_37576, S44_37542, z_37582, mid6_37550);
(void)({ const Value t70210 = L5_37540; ({ const Value t70211[] = {({ const Value t70212[] = {add(m3_37545, element(w_37585, 0.0)), element(w_37585, 1.0), add(({ const Value t70213 = S44_37542; ({ const Value t70214[] = {element(q2_37576, 1.0)}; invoke(t70213, NM(140), SITE(43424), t70214, uint32_t(1)); }); }), d0_37579)}; call(a2_37543, undefined, t70212, uint32_t(3)); }), ({ const Value t70215[] = {add(m3_37545, element(u_37584, 0.0)), element(u_37584, 1.0), add(({ const Value t70216 = S44_37542; ({ const Value t70217[] = {element(p_37575, 1.0)}; invoke(t70216, NM(140), SITE(43425), t70217, uint32_t(1)); }); }), d0_37579)}; call(a2_37543, undefined, t70215, uint32_t(3)); }), ({ const Value t70218[] = {add(m3_37545, element(u_37584, 0.0)), element(u_37584, 1.0), add(({ const Value t70219 = S44_37542; ({ const Value t70220[] = {element(p_37575, 1.0)}; invoke(t70219, NM(140), SITE(43426), t70220, uint32_t(1)); }); }), d1_37580)}; call(a2_37543, undefined, t70218, uint32_t(3)); }), ({ const Value t70221[] = {add(m3_37545, element(w_37585, 0.0)), element(w_37585, 1.0), add(({ const Value t70222 = S44_37542; ({ const Value t70223[] = {element(q2_37576, 1.0)}; invoke(t70222, NM(140), SITE(43427), t70223, uint32_t(1)); }); }), d1_37580)}; call(a2_37543, undefined, t70221, uint32_t(3)); }), ({ const Value t70224[] = {c2_37581, k_37577}; call(G.dim7_4295, undefined, t70224, uint32_t(2)); }), Value(3.0)}; invoke(t70210, NM(767), SITE(43428), t70211, uint32_t(6)); }); });
return undefined;
}
// vapour 131672
Value f4366(Value A3_37751, Value st6_37752, Value light5_37753) { Globals& G = *now_; 
Value l_37754 = Value(array()); Value e_37755 = get(A3_37751, NM(287), SITE(43571)); Value s2_37756 = get(st6_37752, NM(103), SITE(43572)); Value time_37757 = ({ const Value t70464 = get(st6_37752, NM(507), SITE(43573)); truthy(t70464) ? t70464 : Value(0.0); });
for (Walk t70465(({ const Value t70466 = get(get(A3_37751, NM(173), SITE(43574)), NM(450), SITE(43575)); invoke(t70466, NM(1419), SITE(43576), nullptr, uint32_t(0)); })); t70465.next();) { Value q2_37764 = t70465.now();
if ((({ Value t70467 = get(q2_37764, NM(103), SITE(43577)); less(t70467, Value((num(s2_37756) - 130.0)), 1); }) && ({ Value t70468 = get(q2_37764, NM(103), SITE(43578)); less(t70468, add(s2_37756, Value(1500.0)), 0); }))) {
{
for (Walk t70469(get(q2_37764, NM(637), SITE(43579))); t70469.next();) { Value i_37765 = t70469.now();
if (truthy(({ Value t70471; t70471 = ({ const Value t70472 = i_37765; if (t70472.none()) goto L70470; get(t70472, NM(1822), SITE(43580)); }); L70470: t70471; }))) {
for (Walk t70473(get(i_37765, NM(1822), SITE(43581))); t70473.next();) { Value p_37766 = t70473.now();
{
double x_37767 = ({ Value t70475 = ({ Value t70474 = element(p_37766, 0.0); add(t70474, get(q2_37764, NM(7), SITE(43582))); }); (num(t70475) - num(element(e_37755, 0.0))); }); double z_37768 = ({ Value t70477 = ({ Value t70476 = element(p_37766, 2.0); add(t70476, get(q2_37764, NM(522), SITE(43583))); }); (num(t70477) - num(element(e_37755, 2.0))); }); double d_37769 = Jhypot(x_37767, z_37768);
Value far8_37770 = ({ const Value t70478[] = {p_37766}; call(G.FAR7_4327, undefined, t70478, uint32_t(1)); });
if ((less(Value(d_37769), far8_37770, 0) && ({ double t70480 = ({ double t70479 = (x_37767 * num(element(get(A3_37751, NM(1823), SITE(43584)), 0.0))); (t70479 + (z_37768 * num(element(get(A3_37751, NM(1823), SITE(43585)), 2.0)))); }); (t70480 > (-num(element(p_37766, 7.0)))); }))) {
(void)({ const Value t70481 = l_37754; ({ const Value t70482[] = {listed({Value((d_37769 / num(far8_37770))), Value(x_37767), Value(({ Value t70484 = ({ Value t70483 = element(p_37766, 1.0); add(t70483, get(q2_37764, NM(8), SITE(43586))); }); (num(t70484) - num(element(e_37755, 1.0))); })), Value(z_37768), p_37766, get(i_37765, NM(66), SITE(43587)), Value(d_37769)})}; invoke(t70481, NM(2), SITE(43588), t70482, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const double t70485 = 0.0; set(A3_37751, NM(1824), Value(t70485), SITE(43589)); t70485; });
if (!truthy(lengthOf(l_37754, SITE(43590)))) {
return undefined;
}
(void)({ const Value t70486 = l_37754; ({ const Value t70487[] = {Value(function(w4367, "", 2, {}, 2))}; invoke(t70486, NM(78), SITE(43591), t70487, uint32_t(1)); }); });
double n3_37758 = 0.0; double k_37759 = 0.0;
{ for (; (({ double t70489 = k_37759; less(Value(t70489), lengthOf(l_37754, SITE(43592)), 0); }) && ({ double t70490 = n3_37758; (t70490 < G.MOST11_4326); })); (k_37759 = (k_37759 + 1.0))) {
(void)(n3_37758 = ({ double t70491 = n3_37758; (t70491 + (less(element(element(l_37754, k_37759), 6.0), Value(90.0), 0) ? 8.0 : 5.0)); }));
} }
(void)({ const double t70492 = k_37759; set(l_37754, NM(82), Value(t70492), SITE(43593)); t70492; });
Value g_37760 = get(get(A3_37751, NM(537), SITE(43594)), NM(127), SITE(43595)); Value X_37761 = get(A3_37751, NM(1600), SITE(43596)); Value b_37762 = ({ const Value t70494 = A3_37751; Value t70493 = get(t70494, NM(1825), SITE(43597)); if (!truthy(t70493)) { t70493 = ({ const Value t70495[] = {Value(((9.0 * 6.0) * (G.MOST11_4326 + 8.0)))}; construct(global(NM(205), SITE(43599)), t70495, uint32_t(1)); }); set(t70494, NM(1825), t70493, SITE(43598)); } t70493; });
double j_37763 = 0.0;
{ Value i_37773 = lengthOf(l_37754, SITE(43600));
for (; truthy(({ const double t70497 = num(i_37773); i_37773 = Value((t70497 - 1.0)); t70497; })); ) {
{
const Value t70498 = listOf(element(l_37754, i_37773)); Value part3_37774 = element(t70498, 0.0); Value x_37775 = element(t70498, 1.0); Value y_37776 = element(t70498, 2.0); Value z_37777 = element(t70498, 3.0); Value p_37778 = element(t70498, 4.0); Value lit8_37779 = element(t70498, 5.0); Value d_37780 = element(t70498, 6.0); double N8_37781 = (less(d_37780, Value(90.0), 0) ? 8.0 : 5.0); double dx_37782 = ({ Value t70499 = element(p_37778, 3.0); (num(t70499) - num(element(p_37778, 0.0))); }); double dy_37783 = ({ Value t70500 = element(p_37778, 4.0); (num(t70500) - num(element(p_37778, 1.0))); }); double dz_37784 = ({ Value t70501 = element(p_37778, 5.0); (num(t70501) - num(element(p_37778, 2.0))); }); double long4_37785 = Jhypot({dx_37782, dy_37783, dz_37784}); double seed2_37786 = std::fabs(Jround(({ double t70502 = (num(element(p_37778, 0.0)) * 7.0); (t70502 + (num(element(p_37778, 2.0)) * 13.0)); }))); double rate_37787 = ((1.1 + (0.5 * num(({ const Value t70503[] = {Value(seed2_37786), Value(1.0)}; call(G.hash_268, undefined, t70503, uint32_t(2)); })))) / Jmax(2.2, long4_37785)); double near14_37788 = (1.0 - num(({ const Value t70504[] = {part3_37774, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t70504, uint32_t(3)); }))); Value was_37789 = (truthy(({ const Value t70507 = lit8_37779; !truthy(t70507) ? t70507 : Value(less(element(lit8_37779, 0.0), Value(0.0), 3)); })) ? ({ const Value t70505 = light5_37753; ({ const Value t70506[] = {Value(function(w4368, "", 2, {lit8_37779}, 2))}; invoke(t70505, NM(16), SITE(43601), t70506, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}));
{ double o_37792 = 0.0;
for (; (o_37792 < N8_37781); (o_37792 = (o_37792 + 1.0))) {
{
double u_37793 = Jmod(num(({ double t70513 = ({ double t70511 = (num(time_37757) * rate_37787); (t70511 + (({ double t70510 = o_37792; (t70510 + (0.5 * num(({ const Value t70509[] = {Value(seed2_37786), Value(2.0), Value(o_37792)}; call(G.hash_268, undefined, t70509, uint32_t(3)); })))); }) / N8_37781)); }); add(Value(t70513), ({ const Value t70512[] = {Value(seed2_37786), Value(3.0)}; call(G.hash_268, undefined, t70512, uint32_t(2)); })); })), 1.0); Value r4_37794 = ({ const Value t70514[] = {element(p_37778, 6.0), element(p_37778, 7.0), Value(Jpow(u_37793, 0.8))}; call(G.mix3_265, undefined, t70514, uint32_t(3)); }); double a2_37795 = ({ double t70519 = (({ double t70517 = ((num(({ const Value t70515[] = {Value((num(element(p_37778, 9.0)) * 1.05)), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t70515, uint32_t(3)); })) * Jpow((8.0 / N8_37781), 0.5)) * Jpow((1.0 - u_37793), 1.4)); (t70517 * num(({ const Value t70516[] = {Value(u_37793), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t70516, uint32_t(3)); }))); }) * near14_37788); (t70519 * num(({ const Value t70518[] = {d_37780, Value(0.8), Value(3.4)}; call(G.ease_267, undefined, t70518, uint32_t(3)); }))); });
if ((a2_37795 < 0.006)) {
continue;
}
double w_37796 = ((((0.22 * long4_37785) * u_37793) * std::sin((({ double t70520 = ((u_37793 * 4.0) + (num(time_37757) * 0.5)); (t70520 + (o_37792 * 2.4)); }) + seed2_37786))) * 0.4); Value cx_37797 = ({ Value t70521 = add(x_37775, Value((dx_37782 * Jpow(u_37793, 1.4)))); add(t70521, Value((num(element(X_37761, 0.0)) * w_37796))); }); Value cy_37798 = add(y_37776, Value((dy_37783 * u_37793))); Value cz_37799 = ({ Value t70522 = add(z_37777, Value((dz_37784 * Jpow(u_37793, 1.4)))); add(t70522, Value((num(element(X_37761, 2.0)) * w_37796))); });
for (Walk t70523(G.CORNER_4325); t70523.next();) { const Value t70524 = listOf(t70523.now()); Value U2_37800 = element(t70524, 0.0); Value V5_37801 = element(t70524, 1.0);
{
(void)({ double t70527 = ({ const double t70525 = j_37763; j_37763 = (t70525 + 1.0); t70525; }); ({ const Value t70526 = add(cx_37797, Value(((num(element(X_37761, 0.0)) * num(U2_37800)) * num(r4_37794)))); put(b_37762, Value(t70527), t70526); t70526; }); });
(void)({ double t70530 = ({ const double t70528 = j_37763; j_37763 = (t70528 + 1.0); t70528; }); ({ const Value t70529 = add(cy_37798, Value((num(V5_37801) * num(r4_37794)))); put(b_37762, Value(t70530), t70529); t70529; }); });
(void)({ double t70533 = ({ const double t70531 = j_37763; j_37763 = (t70531 + 1.0); t70531; }); ({ const Value t70532 = add(cz_37799, Value(((num(element(X_37761, 2.0)) * num(U2_37800)) * num(r4_37794)))); put(b_37762, Value(t70533), t70532); t70532; }); });
(void)({ const Value t70535 = U2_37800; put(b_37762, Value(({ const double t70534 = j_37763; j_37763 = (t70534 + 1.0); t70534; })), t70535); t70535; });
(void)({ const Value t70537 = V5_37801; put(b_37762, Value(({ const double t70536 = j_37763; j_37763 = (t70536 + 1.0); t70536; })), t70537); t70537; });
{ double c2_37802 = 0.0;
for (; (c2_37802 < 3.0); (c2_37802 = (c2_37802 + 1.0))) {
(void)({ double t70543 = ({ const double t70541 = j_37763; j_37763 = (t70541 + 1.0); t70541; }); ({ const double t70542 = Jmin(1.2, ({ double t70540 = (num(({ Value t70539 = element(p_37778, 8.0); element(t70539, c2_37802); })) / 255.0); (t70540 * num(element(was_37789, c2_37802))); })); put(b_37762, Value(t70543), Value(t70542)); t70542; }); });
} }
(void)({ const double t70545 = a2_37795; put(b_37762, Value(({ const double t70544 = j_37763; j_37763 = (t70544 + 1.0); t70544; })), Value(t70545)); t70545; });
}
}
}
} }
}
} }
(void)({ const double t70546 = (j_37763 / 54.0); set(A3_37751, NM(1824), Value(t70546), SITE(43602)); t70546; });
if (!truthy(j_37763)) {
return undefined;
}
(void)({ const Value t70547 = g_37760; ({ const Value t70548[] = {get(g_37760, NM(1826), SITE(43603))}; invoke(t70547, NM(1827), SITE(43604), t70548, uint32_t(1)); }); });
(void)({ const Value t70549 = g_37760; ({ const Value t70550[] = {Value(false)}; invoke(t70549, NM(1828), SITE(43605), t70550, uint32_t(1)); }); });
(void)({ const Value t70551 = get(A3_37751, NM(537), SITE(43606)); ({ const Value t70552[] = {TX(2577)}; invoke(t70551, NM(855), SITE(43607), t70552, uint32_t(1)); }); });
(void)({ const Value t70553 = g_37760; ({ const Value t70554[] = {element(get(get(get(get(get(A3_37751, NM(537), SITE(43608)), NM(124), SITE(43609)), NM(211), SITE(43610)), NM(125), SITE(43611)), NM(81), SITE(43612)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t70553, NM(1829), SITE(43613), t70554, uint32_t(4)); }); });
(void)({ const Value t70555 = get(A3_37751, NM(537), SITE(43614)); ({ const Value t70556[] = {TX(2578), Value(1.0)}; invoke(t70555, NM(76), SITE(43615), t70556, uint32_t(2)); }); });
(void)({ const Value t70557 = get(A3_37751, NM(537), SITE(43616)); ({ const Value t70558[] = {TX(2577), b_37762, Value(j_37763)}; invoke(t70557, NM(780), SITE(43617), t70558, uint32_t(3)); }); });
(void)({ const Value t70559 = get(A3_37751, NM(537), SITE(43618)); ({ const Value t70560[] = {TX(2578), Value(0.0)}; invoke(t70559, NM(76), SITE(43619), t70560, uint32_t(2)); }); });
(void)({ const Value t70561 = g_37760; ({ const Value t70562[] = {Value(true)}; invoke(t70561, NM(1828), SITE(43620), t70562, uint32_t(1)); }); });
return undefined;
}
// slab4 132245
Value f4384(double x02_37944, Value x12_37945, double y_37946, double h4_37947, Value col_37948, double e0_37949, double e1_37950, Value at19_37854, Value sc_37841, Value L5_37842) { Globals& G = *now_; if (missing(e0_37949)) e0_37949 = (-0.75); if (missing(e1_37950)) e1_37950 = 0.35; 
(void)({ Value t70836 = ({ const Value t70832[] = {Value(x02_37944), Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70832, uint32_t(3)); }); Value t70837 = ({ const Value t70833[] = {x12_37945, Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70833, uint32_t(3)); }); Value t70838 = ({ const Value t70834[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70834, uint32_t(3)); }); f4378(t70836, t70837, t70838, ({ const Value t70835[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70835, uint32_t(3)); }), col_37948, L5_37842); });
(void)({ Value t70846 = ({ const Value t70839[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70839, uint32_t(3)); }); Value t70847 = ({ const Value t70840[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70840, uint32_t(3)); }); Value t70848 = ({ const Value t70841[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70841, uint32_t(3)); }); Value t70849 = ({ const Value t70842[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70842, uint32_t(3)); }); f4378(t70846, t70847, t70848, t70849, ({ const Value t70843 = sc_37841; ({ const Value t70844[] = {({ const Value t70845[] = {col_37948, Value(1.06)}; call(G.dim8_4353, undefined, t70845, uint32_t(2)); })}; invoke(t70843, NM(512), SITE(43735), t70844, uint32_t(1)); }); }), L5_37842); });
(void)({ Value t70855 = ({ const Value t70850[] = {Value(x02_37944), Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70850, uint32_t(3)); }); Value t70856 = ({ const Value t70851[] = {x12_37945, Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70851, uint32_t(3)); }); Value t70857 = ({ const Value t70852[] = {x12_37945, Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70852, uint32_t(3)); }); Value t70858 = ({ const Value t70853[] = {Value(x02_37944), Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70853, uint32_t(3)); }); f4378(t70855, t70856, t70857, t70858, ({ const Value t70854[] = {col_37948, Value(0.55)}; call(G.dim8_4353, undefined, t70854, uint32_t(2)); }), L5_37842); });
(void)({ Value t70864 = ({ const Value t70859[] = {Value(x02_37944), Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70859, uint32_t(3)); }); Value t70865 = ({ const Value t70860[] = {Value(x02_37944), Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70860, uint32_t(3)); }); Value t70866 = ({ const Value t70861[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70861, uint32_t(3)); }); Value t70867 = ({ const Value t70862[] = {Value(x02_37944), Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70862, uint32_t(3)); }); f4378(t70864, t70865, t70866, t70867, ({ const Value t70863[] = {col_37948, Value(0.82)}; call(G.dim8_4353, undefined, t70863, uint32_t(2)); }), L5_37842); });
(void)({ Value t70873 = ({ const Value t70868[] = {x12_37945, Value(y_37946), Value(e0_37949)}; call(at19_37854, undefined, t70868, uint32_t(3)); }); Value t70874 = ({ const Value t70869[] = {x12_37945, Value(y_37946), Value(e1_37950)}; call(at19_37854, undefined, t70869, uint32_t(3)); }); Value t70875 = ({ const Value t70870[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e1_37950)}; call(at19_37854, undefined, t70870, uint32_t(3)); }); Value t70876 = ({ const Value t70871[] = {x12_37945, Value((y_37946 + h4_37947)), Value(e0_37949)}; call(at19_37854, undefined, t70871, uint32_t(3)); }); f4378(t70873, t70874, t70875, t70876, ({ const Value t70872[] = {col_37948, Value(0.74)}; call(G.dim8_4353, undefined, t70872, uint32_t(2)); }), L5_37842); });
return undefined;
}
// y 132785
double f4440(double t_38455, Value a2_38447, Value b_38448) { 
return (num(({ Value t71573 = element(a2_38447, 1.0); add(t71573, Value((({ Value t71572 = element(b_38448, 1.0); (num(t71572) - num(element(a2_38447, 1.0))); }) * t_38455))); })) - (0.08 * std::sin((t_38455 * M_PI))));
}
// function 134881
Value w4461(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value R6_38550 = c.fn->held_()[2];  Value i_38596 = c[0]; Value X_38597 = c[1]; Value h4_38598 = c[2]; 
if (less(({ const Value t71920[] = {Value(0.0)}; call(h4_38598, undefined, t71920, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t71921 = out10_38548; ({ const Value t71922[] = {made(SHAPE(684), {listed({listed({X_38597, L5_38549}), listed({add(X_38597, Value(0.5)), add(Value((-3.0)), ({ const Value t71923[] = {Value(1.0)}; call(h4_38598, undefined, t71923, uint32_t(1)); }))}), listed({add(X_38597, Value(0.2)), R6_38550})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t71921, NM(2), SITE(44235), t71922, uint32_t(1)); }); });
}
return undefined;
}
// function 137434
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_39540 = c.fn->held_()[0]; const Value L5_39544 = c.fn->held_()[1]; const Value roofs_39546 = c.fn->held_()[2];  Value r4_39554 = c[0]; Value i_39555 = c[1]; 
Value up6_39556 = ({ const Value t73440[] = {get(r4_39554, NM(124), SITE(45078)), ({ Value t73441 = get(r4_39554, NM(368), SITE(45079)); add(t73441, Value((0.16 * num(get(r4_39554, NM(140), SITE(45080)))))); })}; call(G.span5_4511, undefined, t73440, uint32_t(2)); });
if (truthy(({ const Value t73456 = ({ const Value t73452 = ({ const Value t73450 = ({ const Value t73449 = ({ const Value t73448 = ({ const Value t73447 = ({ const Value t73446 = ({ const bool t73443 = (({ Value t73442 = get(r4_39554, NM(13), SITE(45081)); less(t73442, Value((0.3 * num(get(r4_39554, NM(433), SITE(45082))))), 0); }) && less(get(r4_39554, NM(4), SITE(45083)), Value(5.0), 1)); !t73443 ? Value(t73443) : up6_39556; }); !truthy(t73446) ? t73446 : Value(({ double t73445 = ({ Value t73444 = element(up6_39556, 1.0); (num(t73444) - num(element(up6_39556, 0.0))); }); (t73445 > (0.985 * num(get(r4_39554, NM(4), SITE(45084))))); })); }); truthy(t73447) ? t73447 : get(r4_39554, NM(1082), SITE(45085)); }); truthy(t73448) ? t73448 : get(r4_39554, NM(1399), SITE(45086)); }); truthy(t73449) ? t73449 : Value(less(get(r4_39554, NM(4), SITE(45087)), Value(1.8), 0)); }); truthy(t73450) ? t73450 : Value(less(get(r4_39554, NM(140), SITE(45088)), Value(0.7), 0)); }); truthy(t73452) ? t73452 : Value(({ Value t73451 = get(r4_39554, NM(368), SITE(45089)); less(t73451, add(get(r4_39554, NM(127), SITE(45090)), Value(1.3)), 0); })); }); truthy(t73456) ? t73456 : Value(({ Value t73455 = get(r4_39554, NM(204), SITE(45091)); less(t73455, Value(((({ Value t73453 = get(r4_39554, NM(140), SITE(45092)); less(t73453, get(r4_39554, NM(4), SITE(45093)), 1); }) && ({ Value t73454 = get(r4_39554, NM(13), SITE(45094)); less(t73454, Value((0.2 * num(get(r4_39554, NM(433), SITE(45095))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean6_39557 = ({ Value t73457 = get(r4_39554, NM(13), SITE(45096)); less(t73457, Value((num(get(r4_39554, NM(433), SITE(45097))) * 0.985)), 0); }); bool flat12_39558 = (equal(lengthOf(get(r4_39554, NM(124), SITE(45098)), SITE(45099)), Value(4.0)) && less(get(r4_39554, NM(204), SITE(45100)), Value(0.97), 1)); Value told6_39559 = ({ Value t73459; t73459 = ({ const Value t73460 = get(notes_39540, NM(477), SITE(45101)); if (t73460.none()) goto L73458; ({ const Value t73461[] = {Value(function(w4576, "", 1, {r4_39554}, 2))}; invoke(t73460, NM(73), SITE(45102), t73461, uint32_t(1)); }); }); L73458: t73459; });
Value best2_39560 = null; double d_39561 = 0.95;
if (((((lean6_39557 && ({ Value t73462 = get(r4_39554, NM(140), SITE(45103)); less(t73462, Value((0.5 * num(get(r4_39554, NM(4), SITE(45104))))), 1); })) && less(get(r4_39554, NM(204), SITE(45105)), Value(0.7), 1)) && !truthy(({ const Value t73463[] = {r4_39554}; call(G.taper2_4522, undefined, t73463, uint32_t(1)); }))) || ((({ Value t73464 = get(r4_39554, NM(140), SITE(45106)); less(t73464, Value((1.6 * num(get(r4_39554, NM(4), SITE(45107))))), 1); }) && ({ Value t73465 = get(r4_39554, NM(13), SITE(45108)); less(t73465, Value((0.3 * num(get(r4_39554, NM(433), SITE(45109))))), 1); })) && less(get(r4_39554, NM(4), SITE(45110)), Value(6.0), 1)))) {
return undefined;
}
{ double e_39564 = Jmax(0.0, (num(i_39555) - 60.0));
for (; ({ double t73468 = e_39564; (t73468 < ({ Value t73467 = lengthOf(L5_39544, SITE(45111)); Jmin(num(t73467), num(add(i_39555, Value(7.0)))); })); }); (e_39564 = (e_39564 + 1.0))) {
{
Value q2_39565 = element(L5_39544, e_39564);
if (((equal(Value(e_39564), i_39555) || !f4574(q2_39565)) || less(get(q2_39565, NM(140), SITE(45112)), Value(1.5), 0))) {
continue;
}
Value g_39566 = ({ const Value t73469[] = {Value(({ Value t73470 = get(q2_39565, NM(369), SITE(45113)); (num(t73470) - num(get(r4_39554, NM(368), SITE(45114)))); }))}; call(G.abs10_4509, undefined, t73469, uint32_t(1)); });
if (((((lean6_39557 && ({ Value t73471 = get(r4_39554, NM(13), SITE(45115)); less(t73471, Value((0.3 * num(get(r4_39554, NM(433), SITE(45116))))), 0); })) && less(lengthOf(get(r4_39554, NM(124), SITE(45117)), SITE(45118)), Value(6.0), 0)) && less(get(r4_39554, NM(4), SITE(45119)), Value(3.5), 1)) && less(({ const Value t73472[] = {get(q2_39565, NM(186), SITE(45120)), get(r4_39554, NM(186), SITE(45121))}; call(G.far5_4515, undefined, t73472, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t73473 = get(r4_39554, NM(1032), SITE(45122)); equal(t73473, ({ 0.0; undefined; })); })) {
(void)({ const Value t73475 = ({ const Value t73474[] = {r4_39554}; call(G.curled_4520, undefined, t73474, uint32_t(1)); }); set(r4_39554, NM(1032), t73475, SITE(45123)); t73475; });
}
if (truthy(({ const Value t73486 = ({ const Value t73482 = ({ const Value t73481 = ({ const Value t73479 = ({ const Value t73478 = ({ const Value t73477 = ({ const Value t73476 = get(r4_39554, NM(1032), SITE(45124)); !truthy(t73476) ? t73476 : Value(lean6_39557); }); !truthy(t73477) ? t73477 : Value(less(get(q2_39565, NM(4), SITE(45125)), Value(4.5), 1)); }); !truthy(t73478) ? t73478 : Value(less(get(q2_39565, NM(368), SITE(45126)), Value(1.35), 0)); }); !truthy(t73479) ? t73479 : Value(less(get(q2_39565, NM(204), SITE(45127)), Value(0.9), 1)); }); !truthy(t73481) ? t73481 : Value(less(({ const Value t73480[] = {get(q2_39565, NM(186), SITE(45128)), get(r4_39554, NM(186), SITE(45129))}; call(G.far5_4515, undefined, t73480, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t73482) ? t73482 : Value(less(g_39566, Value(d_39561), 2)); }); !truthy(t73486) ? t73486 : Value(({ Value t73485 = ({ const Value t73483[] = {get(q2_39565, NM(321), SITE(45130)), get(q2_39565, NM(322), SITE(45131)), get(r4_39554, NM(321), SITE(45132)), get(r4_39554, NM(322), SITE(45133))}; call(G.cross4_4518, undefined, t73483, uint32_t(4)); }); less(t73485, Value((0.85 * ({ Value t73484 = get(q2_39565, NM(4), SITE(45134)); Jmax(num(t73484), num(get(r4_39554, NM(4), SITE(45135)))); }))), 1); })); }))) {
{
(void)({ const double t73487 = 1.0; set(r4_39554, NM(1874), Value(t73487), SITE(45136)); t73487; });
(void)(best2_39560 = null);
break;
}
}
if (((less(g_39566, Value(d_39561), 1) || ({ Value t73490 = ({ const Value t73488[] = {get(q2_39565, NM(321), SITE(45137)), get(q2_39565, NM(322), SITE(45138)), get(r4_39554, NM(321), SITE(45139)), get(r4_39554, NM(322), SITE(45140))}; call(G.cross4_4518, undefined, t73488, uint32_t(4)); }); less(t73490, Value((0.72 * ({ Value t73489 = get(q2_39565, NM(4), SITE(45141)); Jmax(num(t73489), num(get(r4_39554, NM(4), SITE(45142)))); }))), 0); })) || ({ Value t73491 = get(q2_39565, NM(369), SITE(45143)); less(t73491, Value((num(get(r4_39554, NM(369), SITE(45144))) - 0.4)), 1); }))) {
continue;
}
if ((flat12_39558 && ((less(({ const Value t73492[] = {get(q2_39565, NM(186), SITE(45145)), get(r4_39554, NM(186), SITE(45146))}; call(G.far5_4515, undefined, t73492, uint32_t(2)); }), Value(26.0), 0) || less(get(r4_39554, NM(140), SITE(45147)), Value(1.1), 0)) || ({ Value t73493 = get(r4_39554, NM(140), SITE(45148)); less(t73493, Value((num(get(q2_39565, NM(4), SITE(45149))) * 0.5)), 1); })))) {
continue;
}
if ((!lean6_39557 && !flat12_39558)) {
continue;
}
if (truthy(({ const Value t73497 = ({ const Value t73495 = told6_39559; !truthy(t73495) ? t73495 : Value((flat12_39558 || less(({ const Value t73494[] = {get(q2_39565, NM(186), SITE(45150)), get(r4_39554, NM(186), SITE(45151))}; call(G.far5_4515, undefined, t73494, uint32_t(2)); }), Value(34.0), 0))); }); !truthy(t73497) ? t73497 : Value(less(({ const Value t73496[] = {L5_39544, r4_39554}; call(G.lit32_4519, undefined, t73496, uint32_t(2)); }), Value(4.0), 0)); }))) {
{
(void)({ const double t73498 = 1.0; set(r4_39554, NM(1868), Value(t73498), SITE(45152)); t73498; });
(void)(best2_39560 = null);
break;
}
}
(void)(d_39561 = (num(g_39566) - (less(Value(e_39564), i_39555, 0) ? 0.05 : 0.0)));
(void)(best2_39560 = q2_39565);
}
} }
if (truthy(({ const Value t73501 = best2_39560; !truthy(t73501) ? t73501 : Value(!truthy(({ const Value t73499 = roofs_39546; ({ const Value t73500[] = {best2_39560}; invoke(t73499, NM(84), SITE(45153), t73500, uint32_t(1)); }); }))); }))) {
{
Value n3_39567 = lengthOf(({ const Value t73502 = L5_39544; ({ const Value t73503[] = {Value(function(w4577, "", 1, {r4_39554}, 2))}; invoke(t73502, NM(70), SITE(45154), t73503, uint32_t(1)); }); }), SITE(45155));
if ((flat12_39558 && less(n3_39567, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t73504 = roofs_39546; ({ const Value t73505[] = {best2_39560, r4_39554}; invoke(t73504, NM(76), SITE(45156), t73505, uint32_t(2)); }); });
(void)({ const Value t73506 = best2_39560; set(r4_39554, NM(1867), t73506, SITE(45157)); t73506; });
}
}
return undefined;
}
// function 137558
Value w4584(const Call& c) { (void)c;     Value s2_39599 = c[0]; 
return get(s2_39599, NM(176), SITE(45250));
}
// P32 138024
Value f4654(Value t_39914, Value w2_39915, Value y2_39916, double xs_39886, Value z_39887) { 
return listed({Value((xs_39886 + (num(w2_39915) * std::sin(num(t_39914))))), y2_39916, Value((num(z_39887) - (num(w2_39915) * std::cos(num(t_39914)))))});
}
// clusters 138513
Value f4727(Value f3_40338) { 
Value g_40339 = ({ const Value t74789 = get(f3_40338, NM(117), SITE(46357)); ({ const Value t74790[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t74789, NM(70), SITE(46358), t74790, uint32_t(1)); }); });
(void)({ const Value t74791 = g_40339; ({ const Value t74792[] = {Value(function(w4729, "", 2, {}, 2))}; invoke(t74791, NM(21), SITE(46359), t74792, uint32_t(1)); }); });
{ double r4_40344 = 0.0;
for (; (r4_40344 < 4.0); (r4_40344 = (r4_40344 + 1.0))) {
for (Walk t74794(g_40339); t74794.next();) { Value s2_40345 = t74794.now();
for (Walk t74795(g_40339); t74795.next();) { Value q2_40346 = t74795.now();
if (((({ Value t74796 = get(s2_40345, NM(1318), SITE(46360)); !equal(t74796, get(q2_40346, NM(1318), SITE(46361))); }) && (({ double t74799 = ({ Value t74797 = get(s2_40345, NM(322), SITE(46362)); Jmin(num(t74797), num(get(q2_40346, NM(322), SITE(46363)))); }); (t74799 - ({ Value t74798 = get(s2_40345, NM(321), SITE(46364)); Jmax(num(t74798), num(get(q2_40346, NM(321), SITE(46365)))); })); }) > (-0.6))) && (({ double t74804 = ({ Value t74802 = ({ Value t74800 = get(s2_40345, NM(129), SITE(46366)); add(t74800, get(s2_40345, NM(1084), SITE(46367))); }); Jmin(num(t74802), num(({ Value t74801 = get(q2_40346, NM(129), SITE(46368)); add(t74801, get(q2_40346, NM(1084), SITE(46369))); }))); }); (t74804 - ({ Value t74803 = get(s2_40345, NM(129), SITE(46370)); Jmax(num(t74803), num(get(q2_40346, NM(129), SITE(46371)))); })); }) > (-0.9)))) {
{
double n3_40347 = ({ Value t74805 = get(s2_40345, NM(1318), SITE(46372)); Jmin(num(t74805), num(get(q2_40346, NM(1318), SITE(46373)))); });
(void)({ const double t74807 = ({ const double t74806 = n3_40347; set(q2_40346, NM(1318), Value(t74806), SITE(46374)); t74806; }); set(s2_40345, NM(1318), Value(t74807), SITE(46375)); t74807; });
}
}
}
}
} }

for (Walk t74808(get(f3_40338, NM(117), SITE(46376))); t74808.next();) { Value s2_40350 = t74808.now();
(void)({ const Value t74809 = f4730(s2_40350); set(s2_40350, NM(1318), t74809, SITE(46377)); t74809; });
}
return undefined;
}
// body 138579
Value w4739(const Call& c) { (void)c;   const Value lots_40385 = c.fn->held_()[0]; const Value out10_40353 = c.fn->held_()[1]; const Value ex_40382 = c.fn->held_()[2]; const Value eb_40383 = c.fn->held_()[3]; const Value H7_40361 = c.fn->held_()[4]; const Value swim2_40356 = c.fn->held_()[5]; const Value sc_40351 = c.fn->held_()[6]; const Value X_40376 = c.fn->held_()[7]; const Value Z7_40377 = c.fn->held_()[8]; const Value i_40352 = c.fn->held_()[9]; const Value sg_40359 = c.fn->held_()[10]; const double cs2_40368 = num(c.fn->held_()[11]); const double sn_40369 = num(c.fn->held_()[12]);  Value s2_40422 = c[0]; 
Value e_40423 = ({ const Value t74922 = ({ const Value t74920 = lots_40385; ({ const Value t74921[] = {get(s2_40422, NM(1318), SITE(46468))}; invoke(t74920, NM(75), SITE(46469), t74921, uint32_t(1)); }); }); truthy(t74922) ? t74922 : listed({Value(0.0), Value(0.0), f4736(Value(0.0), Value(0.0), swim2_40356, sc_40351, out10_40353, X_40376, ex_40382, eb_40383, Z7_40377, i_40352, sg_40359, cs2_40368, sn_40369)}); }); double y02_40424 = ({ Value t74923 = element(e_40423, 2.0); (num(t74923) - num(get(out10_40353, NM(8), SITE(46470)))); });
return made(SHAPE(708), {Value(function(w4740, "at", 3, {Value(y02_40424), X_40376, ex_40382, eb_40383, Z7_40377}, 2)), ex_40382, eb_40383, get(H7_40361, NM(566), SITE(46471)), Value((truthy(({ const bool t74928 = !equal(swim2_40356, ({ 0.0; undefined; })); t74928 ? Value(t74928) : get(H7_40361, NM(732), SITE(46476)); })) ? 0.0 : (truthy(({ const Value t74927 = ({ const Value t74926 = get(s2_40422, NM(176), SITE(46473)); truthy(t74926) ? t74926 : Value(equal(get(s2_40422, NM(1870), SITE(46474)), TX(2612))); }); truthy(t74927) ? t74927 : Value(equal(get(s2_40422, NM(1870), SITE(46475)), TX(2301))); })) ? 0.0 : ({ double t74925 = (({ Value t74924 = element(e_40423, 2.0); (num(t74924) - num(element(e_40423, 0.0))); }) + 0.35); (t74925 + Jmax(0.0, num(get(s2_40422, NM(368), SITE(46472))))); }))))});
}
// carla 139437
Value w4799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_40812 = c[0]; const Value t75581 = c[1]; needObject(t75581); Value X_40813 = get(t75581, NM(481), SITE(47022)); Value d_40814 = get(t75581, NM(473), SITE(47023)); 
(void)({ const Value t75582 = K2_40812; ({ const Value t75583[] = {X_40813, d_40814}; invoke(t75582, NM(81), SITE(47024), t75583, uint32_t(2)); }); });

(void)({ Value t75584 = listed({listed({Value((-0.03)), Value(0.86)}), listed({Value(0.12), Value(0.86)}), listed({Value(0.05), Value(0.05)}), listed({Value((-0.09)), Value(0.05)})}); f4800(t75584, get(G.C3_4597, NM(258), SITE(47025)), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75586 = listed({listed({Value(0.02), Value(0.88)}), listed({Value(0.15), Value(0.84)}), listed({Value(0.24), Value(0.46)}), listed({Value(0.13), Value(0.46)})}); f4800(t75586, ({ const Value t75585[] = {get(G.C3_4597, NM(258), SITE(47026)), Value(0.9)}; call(G.dim13_4596, undefined, t75585, uint32_t(2)); }), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75588 = listed({listed({Value(0.13), Value(0.47)}), listed({Value(0.24), Value(0.47)}), listed({Value(0.2), Value(0.05)}), listed({Value(0.1), Value(0.05)})}); f4800(t75588, ({ const Value t75587[] = {get(G.C3_4597, NM(258), SITE(47027)), Value(0.9)}; call(G.dim13_4596, undefined, t75587, uint32_t(2)); }), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75589 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.05), Value(0.09)}), listed({Value((-0.1)), Value(0.09)})}); f4800(t75589, get(G.C3_4597, NM(1898), SITE(47028)), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75590 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.22), Value(0.0)}), listed({Value(0.21), Value(0.09)}), listed({Value(0.09), Value(0.09)})}); f4800(t75590, get(G.C3_4597, NM(1898), SITE(47029)), MISSING, K2_40812, X_40813, d_40814); });
(void)({ Value t75591 = listed({listed({Value((-0.16)), Value(0.74)}), listed({Value(0.19), Value(0.74)}), listed({Value(0.17), Value(1.12)}), listed({Value(0.18), Value(1.4)}), listed({Value(0.05), Value(1.49)}), listed({Value((-0.08)), Value(1.46)}), listed({Value((-0.15)), Value(1.2)})}); f4800(t75591, get(G.C3_4597, NM(1232), SITE(47030)), 0.01, K2_40812, X_40813, d_40814); });
(void)({ Value t75592 = listed({listed({Value((-0.16)), Value(0.76)}), listed({Value((-0.1)), Value(0.76)}), listed({Value((-0.05)), Value(1.44)}), listed({Value((-0.09)), Value(1.45)}), listed({Value((-0.15)), Value(1.2)})}); f4800(t75592, get(G.C3_4597, NM(588), SITE(47031)), 0.015, K2_40812, X_40813, d_40814); });
(void)({ Value t75594 = listed({listed({Value(0.02), Value(1.4)}), listed({Value(0.17), Value(1.38)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.08), Value(1.14)})}); f4800(t75594, ({ const Value t75593[] = {get(G.C3_4597, NM(1232), SITE(47032)), Value(0.84)}; call(G.dim13_4596, undefined, t75593, uint32_t(2)); }), 0.02, K2_40812, X_40813, d_40814); });
(void)({ Value t75596 = listed({listed({Value(0.08), Value(1.16)}), listed({Value(0.22), Value(1.12)}), listed({Value(0.02), Value(0.86)}), listed({Value((-0.05)), Value(0.95)})}); f4800(t75596, ({ const Value t75595[] = {get(G.C3_4597, NM(1232), SITE(47033)), Value(0.9)}; call(G.dim13_4596, undefined, t75595, uint32_t(2)); }), 0.025, K2_40812, X_40813, d_40814); });
(void)({ const Value t75597 = K2_40812; ({ const Value t75598[] = {add(X_40813, Value(0.11)), Value(1.27), Value(0.045), Value((num(d_40814) - 0.035)), get(G.C3_4597, NM(909), SITE(47034))}; invoke(t75597, NM(349), SITE(47035), t75598, uint32_t(5)); }); });
(void)({ Value t75600 = listed({listed({Value((-0.05)), Value(1.44)}), listed({Value(0.07), Value(1.44)}), listed({Value(0.06), Value(1.55)}), listed({Value((-0.04)), Value(1.55)})}); f4800(t75600, ({ const Value t75599[] = {get(G.C3_4597, NM(284), SITE(47036)), Value(0.85)}; call(G.dim13_4596, undefined, t75599, uint32_t(2)); }), 0.01, K2_40812, X_40813, d_40814); });
(void)({ const Value t75601 = K2_40812; ({ const Value t75602[] = {add(X_40813, Value(0.06)), Value(1.65), Value(0.125), Value((num(d_40814) - 0.012)), get(G.C3_4597, NM(283), SITE(47037))}; invoke(t75601, NM(349), SITE(47038), t75602, uint32_t(5)); }); });
(void)({ const Value t75603 = K2_40812; ({ const Value t75604[] = {Value((num(X_40813) - 0.01)), Value(1.63), Value(0.105), Value((num(d_40814) - 0.02)), get(G.C3_4597, NM(284), SITE(47039))}; invoke(t75603, NM(349), SITE(47040), t75604, uint32_t(5)); }); });
(void)({ Value t75605 = listed({listed({Value((-0.12)), Value(1.68)}), listed({Value((-0.09)), Value(1.72)}), listed({Value(0.1), Value(1.76)}), listed({Value(0.12), Value(1.64)}), listed({Value(0.0), Value(1.67)})}); f4800(t75605, get(G.C3_4597, NM(283), SITE(47041)), 0.03, K2_40812, X_40813, d_40814); });
(void)({ Value t75607 = listed({listed({Value(0.15), Value(1.7)}), listed({Value(0.19), Value(1.62)}), listed({Value(0.29), Value(1.42)}), listed({Value(0.22), Value(1.44)}), listed({Value(0.13), Value(1.6)})}); f4800(t75607, ({ const Value t75606[] = {get(G.C3_4597, NM(283), SITE(47042)), Value(0.9)}; call(G.dim13_4596, undefined, t75606, uint32_t(2)); }), 0.008, K2_40812, X_40813, d_40814); });
return undefined;
}
// Y 139540
double f4811(Value y_40883, Value d_40884, Value V5_40863) { 
return ({ double t75763 = ({ Value t75761 = get(V5_40863, NM(8), SITE(47161)); (num(t75761) - ({ Value t75760 = get(V5_40863, NM(898), SITE(47162)); (num(t75760) * (1.0 - f4810(d_40884))); })); }); (t75763 - ({ double t75762 = (num(y_40883) * num(get(V5_40863, NM(302), SITE(47163)))); (t75762 * f4810(d_40884)); })); });
}
// dim15 139868
Value f4854(Value c2_41090, double f3_41091) { 
return listed({Value((num(element(c2_41090, 0.0)) * f3_41091)), Value((num(element(c2_41090, 1.0)) * f3_41091)), Value((num(element(c2_41090, 2.0)) * f3_41091))});
}
// dice6 141012
double f5000(double X_42122, Value side8_42117, Value sd_41993, Value n3_42119, Value free4_41991, Value sc_41985, Value z_42118, Value w_41992) { Globals& G = *now_; 
double j_42123 = (std::floor((X_42122 / 260.0)) + (less(side8_42117, Value(0.0), 1) ? G.OTHER4_4689 : 0.0));
return ((((less(({ const Value t77738[] = {sd_41993, add(Value(1773.0), n3_42119), Value(j_42123)}; call(G.hash_268, undefined, t77738, uint32_t(3)); }), Value(0.9), 1) || less(f4985(Value(X_42122), TX(2253), w_41992), Value(0.6), 0)) || !truthy(({ const Value t77739[] = {Value(X_42122), Value(24.0)}; call(free4_41991, undefined, t77739, uint32_t(2)); }))) || less(({ const Value t77740 = get(sc_41985, NM(104), SITE(48335)); ({ const Value t77741[] = {Value(X_42122), z_42118}; invoke(t77740, NM(531), SITE(48336), t77741, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77737[] = {sd_41993, add(Value(1770.0), n3_42119), Value(j_42123)}; call(G.hash_268, undefined, t77737, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 144650
Value w5104(const Call& c) { (void)c;   const Value wideH_42592 = c.fn->held_()[0]; const Value Lh_42584 = c.fn->held_()[1]; const double zH_42585 = num(c.fn->held_()[2]); const Value E2_42547 = c.fn->held_()[3]; const Value w_42560 = c.fn->held_()[4]; const Value len3_42562 = c.fn->held_()[5]; const Value Ol_42570 = c.fn->held_()[6];  Value __42668 = c[0]; Value y_42669 = c[1]; 
return Value(f5102(Value(Jmin(num(y_42669), (num(Lh_42584) - 2.0))), zH_42585, E2_42547, w_42560, len3_42562, Ol_42570));
}
// U2 144754
Value f5120(Value p_42799, double xA_42580, double tw_42566, double kA_42579, double S44_42556, double sideY_42565, double TT_42558) { 
return listed({Value((((xA_42580 + (tw_42566 / 2.0)) + (num(element(p_42799, 0.0)) * kA_42579)) / S44_42556)), Value((((sideY_42565 - 2.0) - (num(element(p_42799, 1.0)) * kA_42579)) / TT_42558))});
}
// function 144777
Value w5125(const Call& c) { (void)c;     Value p_42853 = c[0]; Value q2_42854 = c[1]; 
return Value((num(p_42853) - num(q2_42854)));
}
// function 144818
Value w5132(const Call& c) { (void)c;   const Value ring7_42818 = c.fn->held_()[0]; const Value n3_42820 = c.fn->held_()[1]; const Value m3_42821 = c.fn->held_()[2]; const double M7_42814 = num(c.fn->held_()[3]);  Value l_42885 = c[0]; Value i_42886 = c[1]; 
return ({ const Value t79441 = l_42885; ({ const Value t79442[] = {Value(function(w5133, "", 2, {ring7_42818, i_42886, n3_42820, l_42885, m3_42821, Value(M7_42814)}, 2))}; invoke(t79441, NM(16), SITE(49340), t79442, uint32_t(1)); }); });
}
// function 145081
Value w5206(const Call& c) { (void)c;   const double zH_42585 = num(c.fn->held_()[0]); const Value Ol_42570 = c.fn->held_()[1]; const Value len3_42562 = c.fn->held_()[2];  const Value t79798 = listOf(c[0]); Value y_43214 = element(t79798, 0.0); Value e_43215 = element(t79798, 1.0); 
return listed({add(Value(zH_42585), y_43214), add(f5101(add(Value(zH_42585), y_43214), Ol_42570, len3_42562), e_43215), Value((num(f5101(add(Value(zH_42585), y_43214), Ol_42570, len3_42562)) - 2.0))});
}
// function 145607
Value w5276(const Call& c) { (void)c;     Value q2_43651 = c[0]; 
return element(q2_43651, 0.0);
}
// function 154848
Value w5377(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  Value p_44525 = c[0]; Value n4_44526 = c[1]; 
return ({ const Value t81863 = x_44493; const Value t81864 = element(t81863, (truthy(n4_44526) ? TX(257) : TX(258))); ({ Arr* t81865 = array(1); spread(t81865, ({ Arr* t81866 = array(1); spread(t81866, p_44525); const Value t81866r = call(P15_44508, undefined, t81866->a, uint32_t(t81866->n)); keep(t81866); t81866r; })); const Value t81865r = call(t81864, t81863, t81865->a, uint32_t(t81865->n)); keep(t81865); t81865r; }); });
}
// sheet8 156093
Value f5392(Value i_44627) { Globals& G = *now_; 
Value b_44628 = element(G.BOOK_5143, i_44627);
if (!truthy(b_44628)) {
return TX(2);
}
Value table11_44630 = Value(function(w5394, "table11", 1, {}, 2));
bool mph_44632 = less(get(G.U_21, NM(152), SITE(50970)), Value(1.0), 0); Value sprint_44633 = (truthy(({ const bool t82051 = mph_44632; !t82051 ? Value(t82051) : get(b_44628, NM(1995), SITE(50976)); })) ? listed({TX(2797), get(b_44628, NM(1995), SITE(50971))}) : (truthy(get(b_44628, NM(1996), SITE(50975))) ? listed({(mph_44632 ? TX(2798) : TX(2799)), get(b_44628, NM(1996), SITE(50972))}) : (truthy(get(b_44628, NM(1995), SITE(50974))) ? listed({(mph_44632 ? TX(2797) : TX(2800)), get(b_44628, NM(1995), SITE(50973))}) : null)));
return ({ Value t82112 = ({ Value t82110 = ({ Value t82103 = ({ Value t82086 = ({ Value t82073 = glue({TX(2801), ({ const Value t82052[] = {get(b_44628, NM(91), SITE(50977))}; call(G.esc_5145, undefined, t82052, uint32_t(1)); }), TX(2802), (truthy(get(b_44628, NM(1997), SITE(50979))) ? glue({TX(2803), ({ const Value t82053[] = {get(b_44628, NM(1997), SITE(50978))}; call(G.esc_5145, undefined, t82053, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t82057 = ({ const Value t82055 = ({ const Value t82054 = get(b_44628, NM(1998), SITE(50980)); truthy(t82054) ? t82054 : Value(array()); }); ({ const Value t82056[] = {Value(function(w5396, "", 1, {}, 2))}; invoke(t82055, NM(16), SITE(50981), t82056, uint32_t(1)); }); }); ({ const Value t82058[] = {TX(2)}; invoke(t82057, NM(17), SITE(50982), t82058, uint32_t(1)); }); }), TX(2805)}); add(t82073, ({ const Value t82059[] = {TX(2806), f5393(TX(2807), get(b_44628, NM(123), SITE(50983))), f5393(TX(2808), get(b_44628, NM(1999), SITE(50984))), f5393(TX(2809), (truthy(get(b_44628, NM(177), SITE(50989))) ? ({ Value t82063 = ({ const Value t82060 = element(get(b_44628, NM(177), SITE(50985)), 0.0); invoke(t82060, NM(1697), SITE(50986), nullptr, uint32_t(0)); }); add(t82063, ({ const Value t82061 = get(b_44628, NM(177), SITE(50987)); ({ const Value t82062[] = {Value(1.0)}; invoke(t82061, NM(74), SITE(50988), t82062, uint32_t(1)); }); })); }) : TX(2))), f5393(TX(2810), (equal(Value(kindOf(get(b_44628, NM(1952), SITE(50995)))), TX(495)) ? ({ Value t82067 = ({ const Value t82064 = element(get(b_44628, NM(1952), SITE(50990)), 0.0); invoke(t82064, NM(1697), SITE(50991), nullptr, uint32_t(0)); }); add(t82067, ({ const Value t82065 = get(b_44628, NM(1952), SITE(50992)); ({ const Value t82066[] = {Value(1.0)}; invoke(t82065, NM(74), SITE(50993), t82066, uint32_t(1)); }); })); }) : ({ const Value t82068[] = {get(b_44628, NM(1952), SITE(50994))}; call(G.th_5146, undefined, t82068, uint32_t(1)); }))), f5393(TX(2811), get(b_44628, NM(2000), SITE(50996))), f5393(TX(2812), (truthy(get(b_44628, NM(1143), SITE(51001))) ? ({ Value t82072 = ({ const Value t82069 = element(get(b_44628, NM(1143), SITE(50997)), 0.0); invoke(t82069, NM(1697), SITE(50998), nullptr, uint32_t(0)); }); add(t82072, ({ const Value t82070 = get(b_44628, NM(1143), SITE(50999)); ({ const Value t82071[] = {Value(1.0)}; invoke(t82070, NM(74), SITE(51000), t82071, uint32_t(1)); }); })); }) : TX(2))), f5393(TX(2813), get(b_44628, NM(718), SITE(51002)))}; call(table11_44630, undefined, t82059, uint32_t(8)); })); }); add(t82086, ({ const Value t82074[] = {TX(2814), f5393(TX(2815), get(b_44628, NM(2001), SITE(51003))), f5393(TX(2816), get(b_44628, NM(1379), SITE(51004))), f5393(TX(2817), (truthy(({ const Value t82075 = get(b_44628, NM(1988), SITE(51007)); !truthy(t82075) ? t82075 : get(b_44628, NM(291), SITE(51008)); })) ? glue({get(b_44628, NM(1988), SITE(51005)), TX(2818), get(b_44628, NM(291), SITE(51006)), TX(2819)}) : TX(2))), f5393(TX(2820), (truthy(get(b_44628, NM(1768), SITE(51010))) ? glue({get(b_44628, NM(1768), SITE(51009)), TX(2821)}) : TX(2))), ({ Value t82079 = (truthy(get(b_44628, NM(2002), SITE(51011))) ? TX(2822) : TX(2823)); f5393(t82079, (truthy(get(b_44628, NM(2003), SITE(51015))) ? ({ Value t82078 = ({ const Value t82076 = G.U_21; ({ const Value t82077[] = {TX(2824), get(b_44628, NM(2003), SITE(51012))}; invoke(t82076, NM(103), SITE(51013), t82077, uint32_t(2)); }); }); add(t82078, f5395(get(b_44628, NM(2004), SITE(51014)))); }) : TX(2))); }), ({ Value t82083 = (truthy(get(b_44628, NM(2002), SITE(51016))) ? TX(2825) : TX(2826)); f5393(t82083, (truthy(get(b_44628, NM(1), SITE(51020))) ? ({ Value t82082 = ({ const Value t82080 = G.U_21; ({ const Value t82081[] = {TX(2827), get(b_44628, NM(1), SITE(51017))}; invoke(t82080, NM(103), SITE(51018), t82081, uint32_t(2)); }); }); add(t82082, f5395(get(b_44628, NM(2005), SITE(51019)))); }) : TX(2))); }), f5393(TX(2828), (truthy(get(b_44628, NM(2006), SITE(51024))) ? glue({({ const Value t82084[] = {get(b_44628, NM(2006), SITE(51021))}; call(G.th_5146, undefined, t82084, uint32_t(1)); }), TX(2829), (truthy(get(b_44628, NM(2007), SITE(51023))) ? glue({TX(2830), ({ const Value t82085[] = {get(b_44628, NM(2007), SITE(51022))}; call(G.th_5146, undefined, t82085, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_44630, undefined, t82074, uint32_t(8)); })); }); add(t82103, ({ const Value t82087[] = {TX(2831), f5393(TX(2832), get(b_44628, NM(2008), SITE(51025))), f5393(TX(2833), (truthy(get(b_44628, NM(2009), SITE(51030))) ? ({ Value t82091 = ({ const Value t82088 = element(get(b_44628, NM(2009), SITE(51026)), 0.0); invoke(t82088, NM(1697), SITE(51027), nullptr, uint32_t(0)); }); add(t82091, ({ const Value t82089 = get(b_44628, NM(2009), SITE(51028)); ({ const Value t82090[] = {Value(1.0)}; invoke(t82089, NM(74), SITE(51029), t82090, uint32_t(1)); }); })); }) : TX(2))), ({ Value t82094 = glue({TX(2834), (truthy(get(b_44628, NM(2010), SITE(51032))) ? add(TX(2835), get(b_44628, NM(2010), SITE(51031))) : TX(2))}); f5393(t82094, (truthy(get(b_44628, NM(2011), SITE(51035))) ? ({ const Value t82092 = G.U_21; ({ const Value t82093[] = {TX(2836), get(b_44628, NM(2011), SITE(51033))}; invoke(t82092, NM(103), SITE(51034), t82093, uint32_t(2)); }); }) : TX(2))); }), f5393(TX(2837), (truthy(get(b_44628, NM(2012), SITE(51039))) ? glue({({ const Value t82095 = G.U_21; ({ const Value t82096[] = {get(b_44628, NM(2012), SITE(51036))}; invoke(t82095, NM(296), SITE(51037), t82096, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(51038))}) : TX(2))), (truthy(sprint_44633) ? ({ Value t82099 = element(sprint_44633, 0.0); f5393(t82099, add(({ const Value t82097 = element(sprint_44633, 1.0); ({ const Value t82098[] = {Value(1.0)}; invoke(t82097, NM(437), SITE(51040), t82098, uint32_t(1)); }); }), TX(2838))); }) : TX(2)), (truthy(get(b_44628, NM(2013), SITE(51043))) ? f5393(TX(2839), add(({ const Value t82100 = get(b_44628, NM(2013), SITE(51041)); ({ const Value t82101[] = {Value(1.0)}; invoke(t82100, NM(437), SITE(51042), t82101, uint32_t(1)); }); }), TX(2838))) : TX(2)), (truthy(({ const Value t82102 = get(b_44628, NM(2013), SITE(51045)); !truthy(t82102) ? t82102 : get(b_44628, NM(2014), SITE(51046)); })) ? f5393(TX(2840), get(b_44628, NM(2014), SITE(51044))) : TX(2))}; call(table11_44630, undefined, t82087, uint32_t(8)); })); }); add(t82110, ({ const Value t82104[] = {TX(2841), f5393(TX(2842), (truthy(get(b_44628, NM(282), SITE(51048))) ? ({ const Value t82105[] = {get(b_44628, NM(282), SITE(51047))}; call(G.len2_5147, undefined, t82105, uint32_t(1)); }) : TX(2))), f5393(TX(2843), (truthy(get(b_44628, NM(62), SITE(51050))) ? ({ const Value t82106[] = {get(b_44628, NM(62), SITE(51049))}; call(G.len2_5147, undefined, t82106, uint32_t(1)); }) : TX(2))), f5393(TX(2844), (truthy(get(b_44628, NM(227), SITE(51052))) ? ({ const Value t82107[] = {get(b_44628, NM(227), SITE(51051))}; call(G.len2_5147, undefined, t82107, uint32_t(1)); }) : TX(2))), f5393(TX(2845), (truthy(get(b_44628, NM(456), SITE(51054))) ? ({ const Value t82108[] = {get(b_44628, NM(456), SITE(51053))}; call(G.len2_5147, undefined, t82108, uint32_t(1)); }) : TX(2))), ({ Value t82109 = (truthy(get(b_44628, NM(2015), SITE(51055))) ? TX(2846) : TX(2847)); f5393(t82109, get(b_44628, NM(1845), SITE(51056))); }), f5393(TX(2848), get(b_44628, NM(2015), SITE(51057)))}; call(table11_44630, undefined, t82104, uint32_t(7)); })); }); add(t82112, glue({TX(2849), (equal(i_44627, Value(1.0)) ? TX(2) : glue({TX(2850), (truthy(get(b_44628, NM(2002), SITE(51058))) ? TX(2851) : TX(2)), (truthy(({ const bool t82111 = less(i_44627, Value(0.0), 0); !t82111 ? Value(t82111) : get(b_44628, NM(1997), SITE(51059)); })) ? TX(2852) : TX(2853)), TX(2804)})), TX(2854)})); });
}
// function 156702
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44721 = num(c.fn->held_()[0]); const Value G23_44712 = c.fn->held_()[1];  Value p2_44737 = c[0]; Value w_44738 = c[1]; 
return Value(({ double t82329 = (num(w_44738) * top3_44721); (t82329 * (1.0 + ({ double t82328 = (num(get(G23_44712, NM(183), SITE(51201))) - 1.0); (t82328 * num(({ const Value t82327[] = {Value(((num(p2_44737) - num(get(G23_44712, NM(2021), SITE(51202)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82327, uint32_t(3)); }))); }))); }));
}
// rub 157053
Value f5444(Value o_44918, Value foe_44919, double x_44920) { Globals& G = *now_; 
if ((({ Value t82608 = get(o_44918, NM(2034), SITE(51360)); equal(t82608, ({ 0.0; undefined; })); }) || less(get(o_44918, NM(507), SITE(51361)), Value(0.0), 1))) {
return undefined;
}
if ((!equal(get(o_44918, NM(2043), SITE(51362)), foe_44919) || (({ Value t82609 = G.T4_5224; (num(t82609) - num(get(o_44918, NM(2044), SITE(51363)))); }) > 5.0))) {
{
(void)({ const Value t82610 = foe_44919; set(o_44918, NM(2043), t82610, SITE(51364)); t82610; });
(void)({ const double t82611 = 0.0; set(o_44918, NM(2045), Value(t82611), SITE(51365)); t82611; });
}
}
(void)({ const Value t82612 = G.T4_5224; set(o_44918, NM(2044), t82612, SITE(51366)); t82612; });
(void)(x_44920 = ({ double t82613 = x_44920; Jmin(t82613, (3.0 - num(get(o_44918, NM(2045), SITE(51367))))); }));
if ((x_44920 > 0.0)) {
{
(void)({ const Value t82614 = o_44918; const Value t82616 = get(t82614, NM(2045), SITE(51368)); const Value t82617 = add(t82616, Value(x_44920)); set(t82614, NM(2045), t82617, SITE(51369)); t82617; });
(void)({ const double t82619 = Jmax(0.0, ({ Value t82618 = get(o_44918, NM(2034), SITE(51370)); (num(t82618) - x_44920); })); set(o_44918, NM(2034), Value(t82619), SITE(51371)); t82619; });
}
}
return undefined;
}
// unswap 171929
Value w5642(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45667 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45666 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45659 = c.fn->held_()[6];  Value s2_46011 = c[0]; Value id_46012 = c[1]; 
(void)({ const Value t84888[] = {s2_46011}; call(free4_45698, undefined, t84888, uint32_t(1)); });
Value c2_46013 = ({ const Value t84889[] = {s2_46011, id_46012}; call(own9_45673->v, undefined, t84889, uint32_t(2)); });
(void)({ const Value t84890[] = {({ const Value t84902 = ({ const Value t84898 = ({ const Value t84895 = ({ const Value t84894 = ({ Value t84892; t84892 = ({ const Value t84893 = c2_46013; if (t84893.none()) goto L84891; get(t84893, NM(584), SITE(53483)); }); L84891: t84892; }); !truthy(t84894) ? t84894 : get(c2_46013, NM(692), SITE(53484)); }); !truthy(t84895) ? t84895 : Value(!truthy(get(c2_46013, NM(2161), SITE(53485)))); }); !truthy(t84898) ? t84898 : Value(({ Value t84897 = get(c2_46013, NM(143), SITE(53486)); less(t84897, ({ const Value t84896[] = {s2_46011}; call(stamp3_45672->v, undefined, t84896, uint32_t(1)); }), 2); })); }); !truthy(t84902) ? t84902 : Value(!truthy(({ Value t84900; t84900 = ({ const Value t84901 = get(c2_46013, NM(2148), SITE(53487)); if (t84901.none()) goto L84899; get(t84901, NM(12), SITE(53488)); }); L84899: t84900; }))); }), TX(3086)}; call(need3_45669, undefined, t84890, uint32_t(2)); });
(void)({ const Value t84903[] = {Value(!truthy(get(c2_46013, NM(2189), SITE(53489)))), TX(3099)}; call(need3_45669, undefined, t84903, uint32_t(2)); });
(void)({ const Value t84904[] = {Value(less(lengthOf(f5598(s2_46011), SITE(53490)), Value(2.0), 0)), TX(3189)}; call(need3_45669, undefined, t84904, uint32_t(2)); });
(void)({ const Value t84905[] = {Value(less(get(s2_46011, NM(2188), SITE(53491)), Value(0.0), 1)), TX(3200)}; call(need3_45669, undefined, t84905, uint32_t(2)); });
double p_46014 = (truthy(f5603(c2_46013)) ? 0.0 : G.GASKETS_5705);
(void)({ const Value t84906[] = {s2_46011, Value(p_46014)}; call(cash3_45667->v, undefined, t84906, uint32_t(2)); });
if (truthy(p_46014)) {
(void)({ const Value t84907[] = {s2_46011, Value((-p_46014)), TX(3194)}; call(pay3_45666->v, undefined, t84907, uint32_t(3)); });
}
(void)({ const Value t84910 = ({ const Value t84908 = get(s2_46011, NM(2166), SITE(53492)); ({ const Value t84909[] = {Value(function(w5643, "", 1, {c2_46013}, 2))}; invoke(t84908, NM(70), SITE(53493), t84909, uint32_t(1)); }); }); set(s2_46011, NM(2166), t84910, SITE(53494)); t84910; });
(void)({ const Value t84911 = made(SHAPE(869), {TX(3020), TX(272), Value((truthy(f5603(c2_46013)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_46013, NM(2148), t84911, SITE(53495)); t84911; });
(void)({ const Value t84912 = get(K2_45659, NM(2205), SITE(53496)); ({ const Value t84913[] = {s2_46011, id_46012}; invoke(t84912, NM(2206), SITE(53497), t84913, uint32_t(2)); }); });
return undefined;
}
// function 173675
Value w5764(const Call& c) { (void)c;     Value c2_46408 = c[0]; 
return listed({get(c2_46408, NM(532), SITE(54410)), made(SHAPE(906), {get(get(c2_46408, NM(1274), SITE(54411)), NM(91), SITE(54412)), ({ const Value t85824 = get(c2_46408, NM(1458), SITE(54413)); ({ const Value t85825[] = {Value(function(w5765, "", 1, {}, 2))}; invoke(t85824, NM(16), SITE(54414), t85825, uint32_t(1)); }); }), ({ const Value t85826 = get(c2_46408, NM(1458), SITE(54415)); ({ const Value t85827[] = {Value(function(w5766, "", 1, {}, 2))}; invoke(t85826, NM(16), SITE(54416), t85827, uint32_t(1)); }); }), get(get(c2_46408, NM(1274), SITE(54417)), NM(2073), SITE(54418)), ({ const Value t85828 = get(c2_46408, NM(1458), SITE(54419)); ({ const Value t85829[] = {Value(function(w5767, "", 1, {}, 2))}; invoke(t85828, NM(16), SITE(54420), t85829, uint32_t(1)); }); }), get(c2_46408, NM(1198), SITE(54421)), get(get(c2_46408, NM(1274), SITE(54422)), NM(755), SITE(54423)), Value(!!truthy(get(get(c2_46408, NM(1274), SITE(54424)), NM(2281), SITE(54425))))})});
}
// you 173989
Value f5781(Value k_46490, Value s2_46478, Value out10_46486) { 
if (!truthy(element(get(s2_46478, NM(38), SITE(54595)), k_46490))) {
(void)({ const Value t86053 = out10_46486; ({ const Value t86054[] = {k_46490}; invoke(t86053, NM(2), SITE(54596), t86054, uint32_t(1)); }); });
}
return undefined;
}
// age 174108
Value f5795(Value s2_46545, Value car3_46546, Value k_46547) { Globals& G = *now_; 
if (truthy(({ const Value t86176 = get(car3_46546, NM(2182), SITE(54674)); truthy(t86176) ? t86176 : Value(!truthy(({ Value t86175 = G.CARS6_5767; element(t86175, get(car3_46546, NM(532), SITE(54675))); }))); }))) {
return undefined;
}
for (Walk t86177(get(car3_46546, NM(2147), SITE(54676))); t86177.next();) { Value x_46548 = t86177.now();
if (!looseEqual(get(x_46548, NM(127), SITE(54677)), null)) {
(void)({ const double t86180 = Jmin(1.0, num(({ const Value t86178[] = {({ Value t86179 = get(x_46548, NM(127), SITE(54678)); add(t86179, Value((0.035 * num(k_46547)))); })}; call(G.r3_5754, undefined, t86178, uint32_t(1)); }))); set(x_46548, NM(127), Value(t86180), SITE(54679)); t86180; });
}
}
if (truthy(({ const bool t86182 = less(lengthOf(get(car3_46546, NM(2147), SITE(54680)), SITE(54681)), Value(3.0), 0); !t86182 ? Value(t86182) : ({ const Value t86181[] = {s2_46545, Value((0.035 * num(k_46547)))}; call(G.hit_5763, undefined, t86181, uint32_t(2)); }); }))) {
{
Value f3_46549 = ({ const Value t86183[] = {s2_46545, ({ const Value t86185 = ({ const Value t86184[] = {get(car3_46546, NM(532), SITE(54682))}; call(G.canHave_5794, undefined, t86184, uint32_t(1)); }); ({ const Value t86186[] = {Value(function(w5796, "", 1, {car3_46546}, 2))}; invoke(t86185, NM(70), SITE(54683), t86186, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86183, uint32_t(2)); });
if (truthy(f3_46549)) {
(void)({ const Value t86187 = get(car3_46546, NM(2147), SITE(54684)); ({ const Value t86188[] = {made(SHAPE(920), {f3_46549, Value(false), Value(0.1)})}; invoke(t86187, NM(2), SITE(54685), t86188, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w5795(const Call& c) { (void)c;  return Value(f5795(c[0], c[1], c[2])); }
// function 174200
Value w5816(const Call& c) { (void)c;   const Value trip4_46583 = c.fn->held_()[0];  Value x_46614 = c[0]; 
return Value(({ Value t86558 = get(x_46614, NM(80), SITE(55018)); equal(t86558, Value(num(get(trip4_46583, NM(2148), SITE(55019))))); }));
}
// function 174359
Value w5831(const Call& c) { (void)c;   const Value here3_46655 = c.fn->held_()[0]; const Value had_46654 = c.fn->held_()[1];  Value t_46662 = c[0]; 
return Value((!truthy(({ const Value t86619 = here3_46655; ({ const Value t86620[] = {t_46662}; invoke(t86619, NM(443), SITE(55061), t86620, uint32_t(1)); }); })) && !truthy(({ const Value t86621 = had_46654; ({ const Value t86622[] = {t_46662}; invoke(t86621, NM(443), SITE(55062), t86622, uint32_t(1)); }); }))));
}
// function 176223
Value w5931(const Call& c) { (void)c;     Value x_47053 = c[0]; 
return Value(!looseEqual(get(x_47053, NM(2105), SITE(56830)), null));
}
// function 176229
Value w5933(const Call& c) { (void)c;     Value x_47057 = c[0]; 
return ({ const Value t88333 = regex(TX(3815), ""); ({ const Value t88334[] = {x_47057}; invoke(t88333, NM(72), SITE(56832), t88334, uint32_t(1)); }); });
}
// function 176581
Value w6002(const Call& c) { Globals& G = *now_; (void)c;     Value k_47226 = c[0]; 
return get(element(G.GEAR_5872, k_47226), NM(718), SITE(57444));
}
// function 177311
Value w6014(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47258 = c.fn->held_()[0]; const double x02_47262 = num(c.fn->held_()[1]); const double W9_47260 = num(c.fn->held_()[2]); const double S44_47259 = num(c.fn->held_()[3]); const double y02_47263 = num(c.fn->held_()[4]); const double H7_47261 = num(c.fn->held_()[5]); const Value i_47255 = c.fn->held_()[6]; const Value coat3_47256 = c.fn->held_()[7]; const Value m3_47253 = c.fn->held_()[8];  Value p2_47268 = c[0]; 
double mid6_47269 = (num(({ Value t89108 = get(A3_47258, NM(394), SITE(57568)); add(t89108, get(A3_47258, NM(166), SITE(57569))); })) / 2.0); double at19_47270 = ((x02_47262 + (W9_47260 / 2.0)) - (mid6_47269 * S44_47259)); double g_47271 = (y02_47263 + 0.052);
if (equal(m3_47253, Value(0.0))) {
{
(void)f6015(TX(4001), TX(4002), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)({ const Value t89109 = p2_47268; ({ const Value t89110[] = {glue({TX(89), Value(x02_47262), TX(67), Value((y02_47263 + 0.15)), TX(4003), Value((y02_47263 + 0.21)), TX(4004), Value((y02_47263 + 0.17)), TX(4005), Value((y02_47263 + 0.23)), TX(4006), Value((y02_47263 + 0.18)), TX(4007), Value((y02_47263 + 0.22)), TX(1829), Value(y02_47263), TX(2092), Value(x02_47262), TX(4008)}), TX(4009), Value(0.0)}; invoke(t89109, NM(473), SITE(57570), t89110, uint32_t(3)); }); });
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89111 = p2_47268; ({ const Value t89112[] = {glue({TX(89), Value(x02_47262), TX(67), Value(y02_47263), TX(1829), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57571))) * S44_47259) * 0.23))), TX(4010), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57572))) * S44_47259) * 0.33))), TX(4011), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57573))) * S44_47259) * 0.24))), TX(4012), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57574))) * S44_47259) * 0.33))), TX(4013), Value((g_47271 + ((num(get(A3_47258, NM(42), SITE(57575))) * S44_47259) * 0.25))), TX(1829), Value(y02_47263), TX(4008)}), TX(4014), Value(0.0)}; invoke(t89111, NM(473), SITE(57576), t89112, uint32_t(3)); }); });
{ double n4_47284 = 0.0;
for (; (n4_47284 < 26.0); (n4_47284 = (n4_47284 + 1.0))) {
(void)({ const Value t89114 = p2_47268; ({ const Value t89115[] = {Value((x02_47262 + ((Jmod((n4_47284 * 73.0), 100.0) / 100.0) * W9_47260))), Value((y02_47263 + ((Jmod((n4_47284 * 41.0), 97.0) / 97.0) * H7_47261))), Value(0.003), TX(309), Value(0.0)}; invoke(t89114, NM(171), SITE(57577), t89115, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47253, Value(1.0))) {
{
(void)f6015(TX(4015), TX(2716), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4016), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
for (Walk t89116(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t89116.next();) { Value a3_47288 = t89116.now();
(void)({ const Value t89117 = p2_47268; ({ const Value t89118[] = {listed({listed({a3_47288, Value(g_47271)}), listed({a3_47288, Value((g_47271 + 0.13))}), listed({Value((num(a3_47288) - 0.02)), Value((g_47271 + 0.17))}), listed({a3_47288, Value((g_47271 + 0.12))}), listed({add(a3_47288, Value(0.02)), Value((g_47271 + 0.18))})}), TX(4017), Value(0.005)}; invoke(t89117, NM(117), SITE(57578), t89118, uint32_t(3)); }); });
}
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89119 = listOf(f6018(Value(1.75), 1.525, at19_47270, S44_47259, g_47271)); Value a2_47285 = element(t89119, 0.0); Value b_47286 = element(t89119, 1.0); const Value t89120 = listOf(f6018(Value(0.35), 1.5, at19_47270, S44_47259, g_47271)); Value c2_47287 = element(t89120, 0.0);
(void)({ const Value t89121 = p2_47268; ({ const Value t89122[] = {c2_47287, Value((num(b_47286) - 0.002)), Value((num(a2_47285) - num(c2_47287))), Value(0.02), TX(4018), Value(0.0)}; invoke(t89121, NM(61), SITE(57579), t89122, uint32_t(6)); }); });
(void)({ const Value t89123 = p2_47268; ({ const Value t89124[] = {c2_47287, add(b_47286, Value(0.002)), Value(0.009), TX(4019)}; invoke(t89123, NM(171), SITE(57580), t89124, uint32_t(4)); }); });
(void)({ const Value t89125 = p2_47268; ({ const Value t89126[] = {c2_47287, add(b_47286, Value(0.002)), Value(0.004), TX(1843)}; invoke(t89125, NM(171), SITE(57581), t89126, uint32_t(4)); }); });
{ double n4_47289 = 0.0;
for (; (n4_47289 < 14.0); (n4_47289 = (n4_47289 + 1.0))) {
(void)({ const Value t89128 = p2_47268; ({ const Value t89129[] = {listed({listed({Value((x02_47262 + (n4_47289 * 0.028))), Value(((y02_47263 + 0.25) - (Jmod(n4_47289, 3.0) * 0.02)))}), listed({Value(((x02_47262 + (n4_47289 * 0.028)) - 0.006)), Value(((y02_47263 + 0.235) - (Jmod(n4_47289, 3.0) * 0.02)))})}), TX(4020), Value(0.002)}; invoke(t89128, NM(117), SITE(57582), t89129, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47253, Value(2.0))) {
{
(void)f6015(TX(4021), TX(4022), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4023), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89130 = listOf(f6018(add(get(A3_47258, NM(394), SITE(57583)), Value(0.02)), 0.96, at19_47270, S44_47259, g_47271)); Value a2_47290 = element(t89130, 0.0); Value b_47291 = element(t89130, 1.0);
(void)({ const Value t89131 = p2_47268; ({ const Value t89132[] = {listed({listed({a2_47290, b_47291}), listed({Value((num(a2_47290) - 0.036)), add(b_47291, Value(0.012))}), listed({Value((num(a2_47290) - 0.038)), add(b_47291, Value(0.02))}), listed({a2_47290, add(b_47291, Value(0.01))})}), TX(1838)}; invoke(t89131, NM(124), SITE(57584), t89132, uint32_t(2)); }); });
(void)({ const Value t89133 = p2_47268; ({ const Value t89134[] = {Value((num(a2_47290) - 0.003)), Value((num(b_47291) - 0.034)), Value(0.013), Value(0.034), TX(4024), Value(0.0)}; invoke(t89133, NM(61), SITE(57585), t89134, uint32_t(6)); }); });
(void)({ const Value t89135 = p2_47268; ({ const Value t89136[] = {add(a2_47290, Value(0.003)), Value((num(b_47291) - 0.018)), Value(0.008), TX(1838)}; invoke(t89135, NM(171), SITE(57586), t89136, uint32_t(4)); }); });
}
}
if (equal(m3_47253, Value(3.0))) {
{
(void)f6015(TX(4025), TX(4026), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4027), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
{ double n4_47292 = 0.0;
for (; (n4_47292 < 46.0); (n4_47292 = (n4_47292 + 1.0))) {
{
double a2_47293 = (x02_47262 + ((Jmod((n4_47292 * 61.0), 100.0) / 100.0) * W9_47260)); double b_47294 = (y02_47263 + ((Jmod((n4_47292 * 37.0), 89.0) / 89.0) * H7_47261));
(void)({ const Value t89138 = p2_47268; ({ const Value t89139[] = {listed({listed({Value(a2_47293), Value(b_47294)}), listed({Value((a2_47293 - 0.006)), Value((b_47294 - 0.022))})}), TX(4028), Value(0.0018)}; invoke(t89138, NM(117), SITE(57587), t89139, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47253, Value(4.0))) {
{
(void)f6015(TX(4029), TX(4030), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4031), MISSING, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
const Value t89140 = listOf(f6018(Value(2.02), 0.0, at19_47270, S44_47259, g_47271)); Value a2_47295 = element(t89140, 0.0); const Value t89141 = listOf(f6018(Value((num(get(A3_47258, NM(166), SITE(57588))) - 0.25)), 0.42, at19_47270, S44_47259, g_47271)); Value n4_47296 = element(t89141, 0.0); Value z_47297 = element(t89141, 1.0); Value x_47298 = get(p2_47268, NM(7), SITE(57589));
(void)({ const Value t89142 = x_47298; invoke(t89142, NM(35), SITE(57590), nullptr, uint32_t(0)); });
(void)({ const Value t89143 = x_47298; invoke(t89143, NM(119), SITE(57591), nullptr, uint32_t(0)); });
(void)({ const Value t89144 = x_47298; ({ const Value t89145[] = {Value(x02_47262), Value(y02_47263), Value((num(a2_47295) - x02_47262)), Value(H7_47261)}; invoke(t89144, NM(120), SITE(57592), t89145, uint32_t(4)); }); });
(void)({ const Value t89146 = x_47298; invoke(t89146, NM(121), SITE(57593), nullptr, uint32_t(0)); });
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89147 = x_47298; invoke(t89147, NM(40), SITE(57594), nullptr, uint32_t(0)); });
const Value t89150 = listOf(f6018(get(({ const Value t89148 = get(A3_47258, NM(236), SITE(57595)); ({ const Value t89149[] = {Value((-1.0))}; invoke(t89148, NM(81), SITE(57596), t89149, uint32_t(1)); }); }), NM(7), SITE(57597)), 0.32, at19_47270, S44_47259, g_47271)); Value f3_47299 = element(t89150, 0.0); Value q2_47300 = element(t89150, 1.0);
(void)({ const Value t89151 = p2_47268; ({ const Value t89152[] = {a2_47295, Value((num(q2_47300) - 0.004)), Value((num(n4_47296) - num(a2_47295))), Value(0.014), TX(1842), Value(0.0)}; invoke(t89151, NM(61), SITE(57598), t89152, uint32_t(6)); }); });
(void)({ const Value t89153 = p2_47268; ({ const Value t89154[] = {element(f6018(Value(2.2), 0.0, at19_47270, S44_47259, g_47271), 0.0), add(q2_47300, Value(0.01)), Value(function(w6020, "", 1, {}, 2))}; invoke(t89153, NM(638), SITE(57599), t89154, uint32_t(3)); }); });
(void)({ const Value t89155 = p2_47268; ({ const Value t89156[] = {f3_47299, q2_47300, Value(function(w6021, "", 1, {i_47255, A3_47258, Value(S44_47259), coat3_47256}, 2))}; invoke(t89155, NM(638), SITE(57600), t89156, uint32_t(3)); }); });
(void)({ const Value t89157 = x_47298; invoke(t89157, NM(35), SITE(57601), nullptr, uint32_t(0)); });
(void)({ const Value t89158 = x_47298; ({ const Value t89159[] = {n4_47296, z_47297}; invoke(t89158, NM(187), SITE(57602), t89159, uint32_t(2)); }); });
(void)({ const Value t89160 = x_47298; ({ const Value t89161[] = {Value((-0.92))}; invoke(t89160, NM(279), SITE(57603), t89161, uint32_t(1)); }); });
(void)({ const Value t89162 = x_47298; ({ const Value t89163[] = {Value((-num(n4_47296))), Value((-num(z_47297)))}; invoke(t89162, NM(187), SITE(57604), t89163, uint32_t(2)); }); });
(void)({ const Value t89164 = x_47298; invoke(t89164, NM(119), SITE(57605), nullptr, uint32_t(0)); });
(void)({ const Value t89165 = x_47298; ({ const Value t89166[] = {a2_47295, Value((g_47271 + (0.2 * S44_47259))), Value(0.3), Value((1.1 * S44_47259))}; invoke(t89165, NM(120), SITE(57606), t89166, uint32_t(4)); }); });
(void)({ const Value t89167 = x_47298; invoke(t89167, NM(121), SITE(57607), nullptr, uint32_t(0)); });
(void)f6017(made(SHAPE(945), {({ const Value t89168 = get(A3_47258, NM(236), SITE(57608)); ({ const Value t89169[] = {Value(function(w6022, "", 2, {}, 2))}; invoke(t89168, NM(16), SITE(57609), t89169, uint32_t(1)); }); })}), p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89170 = x_47298; invoke(t89170, NM(40), SITE(57610), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47253, Value(5.0))) {
{
(void)({ const Value t89171 = p2_47268; ({ const Value t89172[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4032), Value(0.0)}; invoke(t89171, NM(61), SITE(57611), t89172, uint32_t(6)); }); });
(void)({ const Value t89173 = p2_47268; ({ const Value t89174[] = {Value((x02_47262 + (W9_47260 / 2.0))), Value((g_47271 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t89173, NM(470), SITE(57612), t89174, uint32_t(6)); }); });
(void)f6016(TX(4033), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
double k_47305 = (S44_47259 * 0.33);
(void)({ const Value t89175 = p2_47268; ({ const Value t89176[] = {i_47255, Value(((x02_47262 + 0.05) - (num(get(A3_47258, NM(394), SITE(57613))) * k_47305))), Value((y02_47263 + 0.215)), Value(k_47305), made(SHAPE(986), {coat3_47256, Value(1.0)})}; invoke(t89175, NM(1146), SITE(57614), t89176, uint32_t(5)); }); });
(void)({ const Value t89177 = p2_47268; ({ const Value t89178[] = {i_47255, Value((((x02_47262 + W9_47260) - 0.05) + (num(get(A3_47258, NM(394), SITE(57615))) * k_47305))), Value((y02_47263 + 0.215)), Value(k_47305), made(SHAPE(987), {coat3_47256, Value(1.0), Value((-1.0))})}; invoke(t89177, NM(1146), SITE(57616), t89178, uint32_t(5)); }); });
}
}
if (equal(m3_47253, Value(6.0))) {
{
(void)f6015(TX(4034), TX(4035), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)({ const Value t89179 = p2_47268; ({ const Value t89180[] = {Value((x02_47262 + 0.29)), Value((y02_47263 + 0.13)), Value(0.035), TX(4036), Value(0.0)}; invoke(t89179, NM(171), SITE(57617), t89180, uint32_t(5)); }); });
(void)f6016(TX(4037), 0.07, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(made(SHAPE(988), {Value(true)}), p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89181 = listOf(f6018(get(get(element(G.ART2_708, 11.0), NM(842), SITE(57618)), NM(7), SITE(57619)), 0.68, at19_47270, S44_47259, g_47271)); Value a2_47306 = element(t89181, 0.0); Value b_47307 = element(t89181, 1.0);
(void)({ const Value t89182 = p2_47268; ({ const Value t89183[] = {add(a2_47306, Value(0.02)), b_47307, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t89182, NM(470), SITE(57620), t89183, uint32_t(5)); }); });
(void)({ const Value t89184 = p2_47268; ({ const Value t89185[] = {listed({listed({Value((num(a2_47306) - 0.002)), add(b_47307, Value(0.014))}), listed({add(a2_47306, Value(0.004)), add(b_47307, Value(0.021))})}), G.INK4_2425, Value(0.002)}; invoke(t89184, NM(117), SITE(57621), t89185, uint32_t(3)); }); });
(void)({ const Value t89186 = p2_47268; ({ const Value t89187[] = {listed({listed({add(a2_47306, Value(0.004)), add(b_47307, Value(0.012))}), listed({add(a2_47306, Value(0.012)), add(b_47307, Value(0.019))})}), G.INK4_2425, Value(0.002)}; invoke(t89186, NM(117), SITE(57622), t89187, uint32_t(3)); }); });
}
}
if (equal(m3_47253, Value(7.0))) {
{
(void)f6015(TX(4038), TX(4039), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)({ const Value t89188 = p2_47268; ({ const Value t89189[] = {Value(x02_47262), Value((y02_47263 + 0.062)), Value(W9_47260), Value(0.05), TX(4040), Value(0.0)}; invoke(t89188, NM(61), SITE(57623), t89189, uint32_t(6)); }); });
(void)f6016(TX(4041), 0.075, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89190 = p2_47268; ({ const Value t89191[] = {Value(0.36), Value((y02_47263 + 0.24)), Value(0.018), TX(4042), Value(0.0)}; invoke(t89190, NM(171), SITE(57624), t89191, uint32_t(5)); }); });
(void)({ const Value t89192 = p2_47268; ({ const Value t89193[] = {listed({listed({Value(0.075), Value((y02_47263 + 0.04))}), listed({Value(0.085), Value((y02_47263 + 0.19))})}), TX(4043), Value(0.004)}; invoke(t89192, NM(117), SITE(57625), t89193, uint32_t(3)); }); });
(void)({ const Value t89194 = p2_47268; ({ const Value t89195[] = {glue({TX(4044), Value((y02_47263 + 0.175)), TX(4045), Value((y02_47263 + 0.24)), TX(4046), Value((y02_47263 + 0.185)), TX(4008)}), TX(4047)}; invoke(t89194, NM(473), SITE(57626), t89195, uint32_t(2)); }); });
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89196 = listOf(f6018(Value(1.0), 1.43, at19_47270, S44_47259, g_47271)); Value a2_47308 = element(t89196, 0.0); Value b_47309 = element(t89196, 1.0);
(void)({ const Value t89197 = p2_47268; ({ const Value t89198[] = {glue({TX(89), a2_47308, TX(67), b_47309, TX(473), add(a2_47308, Value(0.05)), TX(67), b_47309, TX(473), add(a2_47308, Value(0.047)), TX(67), Value((num(b_47309) - 0.05)), TX(473), add(a2_47308, Value(0.003)), TX(67), Value((num(b_47309) - 0.05)), TX(4008)}), TX(798)}; invoke(t89197, NM(473), SITE(57627), t89198, uint32_t(2)); }); });
for (Walk t89199(listed({Value(0.01), Value(0.024), Value(0.038)})); t89199.next();) { Value q2_47310 = t89199.now();
(void)({ const Value t89200 = p2_47268; ({ const Value t89201[] = {add(a2_47308, q2_47310), Value((num(b_47309) - 0.05)), Value(0.006), Value(0.05), TX(4048), Value(0.0)}; invoke(t89200, NM(61), SITE(57628), t89201, uint32_t(6)); }); });
}
}
}
if (equal(m3_47253, Value(8.0))) {
{
(void)({ const Value t89202 = p2_47268; ({ const Value t89203[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4049), Value(0.0)}; invoke(t89202, NM(61), SITE(57629), t89203, uint32_t(6)); }); });
(void)({ const Value t89204 = p2_47268; ({ const Value t89205[] = {glue({TX(4050), Value((y02_47263 + H7_47261)), TX(4051), Value((y02_47263 + H7_47261)), TX(4052), Value((y02_47263 + 0.03)), TX(4053)}), TX(4054), Value(0.0)}; invoke(t89204, NM(473), SITE(57630), t89205, uint32_t(3)); }); });
(void)f6016(TX(4055), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89206 = listOf(f6018(Value(0.0), 0.78, at19_47270, S44_47259, g_47271)); Value a2_47311 = element(t89206, 0.0); Value b_47312 = element(t89206, 1.0);
(void)({ const Value t89207 = p2_47268; ({ const Value t89208[] = {glue({TX(89), Value((num(a2_47311) - 0.035)), TX(67), Value((num(b_47312) - 0.025)), TX(393), a2_47311, TX(67), add(b_47312, Value(0.035)), TX(67), add(a2_47311, Value(0.045)), TX(67), Value((num(b_47312) - 0.01))}), Value(0.0), TX(2053), Value(0.004)}; invoke(t89207, NM(473), SITE(57631), t89208, uint32_t(4)); }); });
}
}
if (equal(m3_47253, Value(9.0))) {
{
(void)({ const Value t89209 = p2_47268; ({ const Value t89210[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4056), Value(0.0)}; invoke(t89209, NM(61), SITE(57632), t89210, uint32_t(6)); }); });
(void)f6016(TX(4057), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89211 = p2_47268; ({ const Value t89212[] = {Value(0.13), Value((g_47271 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t89211, NM(470), SITE(57633), t89212, uint32_t(5)); }); });
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
{ double n4_47313 = 0.0;
for (; (n4_47313 < 7.0); (n4_47313 = (n4_47313 + 1.0))) {
(void)({ const Value t89214 = p2_47268; ({ const Value t89215[] = {Value((0.275 + (n4_47313 * 0.019))), Value(y02_47263), Value(0.0195), Value(H7_47261), (truthy(double(i32(n4_47313) & i32(1.0))) ? TX(4058) : TX(4059)), Value(0.0)}; invoke(t89214, NM(61), SITE(57634), t89215, uint32_t(6)); }); });
} }
(void)({ const Value t89216 = p2_47268; ({ const Value t89217[] = {listed({listed({Value(0.275), Value(y02_47263)}), listed({Value(0.268), Value(y02_47263)}), listed({Value(0.272), Value((y02_47263 + H7_47261))}), listed({Value(0.275), Value((y02_47263 + H7_47261))})}), TX(4060), Value(0.0)}; invoke(t89216, NM(124), SITE(57635), t89217, uint32_t(3)); }); });
}
}
if (equal(m3_47253, Value(10.0))) {
{
(void)({ const Value t89218 = p2_47268; ({ const Value t89219[] = {Value(x02_47262), Value(y02_47263), Value(W9_47260), Value(H7_47261), TX(4061), Value(0.0)}; invoke(t89218, NM(61), SITE(57636), t89219, uint32_t(6)); }); });
{ double n4_47314 = 0.0;
for (; (n4_47314 < 10.0); (n4_47314 = (n4_47314 + 1.0))) {
(void)({ const Value t89221 = p2_47268; ({ const Value t89222[] = {Value((x02_47262 + (n4_47314 * 0.04))), Value(y02_47263), Value(0.018), Value(H7_47261), TX(4062), Value(0.0)}; invoke(t89221, NM(61), SITE(57637), t89222, uint32_t(6)); }); });
} }
(void)f6016(TX(4063), 0.055, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89223 = p2_47268; ({ const Value t89224[] = {Value(0.35), Value((y02_47263 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t89223, NM(470), SITE(57638), t89224, uint32_t(5)); }); });
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
(void)({ const Value t89225 = p2_47268; ({ const Value t89226[] = {Value(0.345), Value(g_47271), Value(0.01), Value(0.045), TX(4064)}; invoke(t89225, NM(61), SITE(57639), t89226, uint32_t(5)); }); });
(void)({ const Value t89227 = p2_47268; ({ const Value t89228[] = {TX(4065), TX(4066), Value(0.0)}; invoke(t89227, NM(473), SITE(57640), t89228, uint32_t(3)); }); });
(void)({ const Value t89229 = p2_47268; ({ const Value t89230[] = {TX(4067), TX(4068), TX(4069), Value(0.002)}; invoke(t89229, NM(473), SITE(57641), t89230, uint32_t(4)); }); });
}
}
if (equal(m3_47253, Value(11.0))) {
{
(void)f6015(TX(4070), TX(4071), p2_47268, x02_47262, y02_47263, W9_47260, H7_47261);
(void)f6016(TX(4072), 0.062, p2_47268, x02_47262, y02_47263, W9_47260);
(void)({ const Value t89231 = p2_47268; ({ const Value t89232[] = {listed({listed({Value(0.32), Value(g_47271)}), listed({Value(0.4), Value(g_47271)}), listed({Value(0.36), Value((g_47271 + 0.15))})}), TX(4073)}; invoke(t89231, NM(124), SITE(57642), t89232, uint32_t(2)); }); });
for (Walk t89233(listed({listed({Value(0.345), Value(0.03), TX(4074)}), listed({Value(0.37), Value(0.05), TX(4047)}), listed({Value(0.36), Value(0.09), TX(4074)})})); t89233.next();) { const Value t89234 = listOf(t89233.now()); Value a3_47318 = element(t89234, 0.0); Value b2_47319 = element(t89234, 1.0); Value c3_47320 = element(t89234, 2.0);
(void)({ const Value t89235 = p2_47268; ({ const Value t89236[] = {a3_47318, add(Value(g_47271), b2_47319), Value(0.005), c3_47320, Value(0.0)}; invoke(t89235, NM(171), SITE(57643), t89236, uint32_t(5)); }); });
}
(void)f6019(p2_47268, x02_47262, W9_47260, g_47271, A3_47258, S44_47259);
(void)f6017(undefined, p2_47268, i_47255, at19_47270, g_47271, S44_47259, coat3_47256, A3_47258);
const Value t89237 = listOf(f6018(Value(1.1), 1.13, at19_47270, S44_47259, g_47271)); Value a2_47315 = element(t89237, 0.0); Value b_47316 = element(t89237, 1.0); const Value t89238 = listOf(f6018(Value(1.1), 0.1, at19_47270, S44_47259, g_47271)); Value c2_47317 = element(t89238, 0.0);
(void)({ const Value t89239 = p2_47268; ({ const Value t89240[] = {Value((num(a2_47315) - 0.006)), Value((g_47271 + (0.15 * S44_47259))), Value(0.012), Value(((num(b_47316) - g_47271) - (0.15 * S44_47259))), TX(4075), Value(0.0)}; invoke(t89239, NM(61), SITE(57644), t89240, uint32_t(6)); }); });
(void)({ const Value t89241 = p2_47268; ({ const Value t89242[] = {glue({TX(89), a2_47315, TX(67), b_47316, TX(393), Value((num(a2_47315) - 0.05)), TX(67), add(b_47316, Value(0.045)), TX(67), Value((num(a2_47315) - 0.045)), TX(67), add(b_47316, Value(0.008)), TX(393), Value((num(a2_47315) - 0.04)), TX(67), Value((num(b_47316) - 0.01)), TX(67), a2_47315, TX(67), b_47316, TX(393), add(a2_47315, Value(0.05)), TX(67), add(b_47316, Value(0.045)), TX(67), add(a2_47315, Value(0.045)), TX(67), add(b_47316, Value(0.008)), TX(393), add(a2_47315, Value(0.04)), TX(67), Value((num(b_47316) - 0.01)), TX(67), a2_47315, TX(67), b_47316, TX(4008)}), TX(4076), TX(4077), Value(0.002)}; invoke(t89241, NM(473), SITE(57645), t89242, uint32_t(4)); }); });
(void)({ const Value t89243 = p2_47268; ({ const Value t89244[] = {a2_47315, b_47316, Value(0.008), TX(4078)}; invoke(t89243, NM(171), SITE(57646), t89244, uint32_t(4)); }); });
}
}
return undefined;
}
// function 177797
Value w6089(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47535 = c[0]; 
return ({ const Value t89745[] = {p3_47535, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1835), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(4165), TX(2)})})}; call(G.tins_2476, undefined, t89745, uint32_t(2)); });
}
// function 178640
Value w6139(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47751 = c[0]; 
return ({ const Value t90158[] = {p2_47751}; call(G.silencer_2453, undefined, t90158, uint32_t(1)); });
}
// function 179065
Value w6178(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47897 = c.fn->held_()[1];  Value r4_47899 = c[0]; Value n3_47900 = c[1]; 
bool last4_47901 = equal(n3_47900, Value(6.0));
(void)(a2_47898->v = add(a2_47898->v, r4_47899));
if (!last4_47901) {
{
{ double q3_47902 = 0.0;
for (; ({ double t90523 = q3_47902; (t90523 < (12.0 + (num(n3_47900) * 3.0))); }); (q3_47902 = (q3_47902 + 1.0))) {
(void)({ const Value t90524 = p2_47897; ({ const Value t90525[] = {a2_47898->v, Value(0.27), Value(function(w6179, "", 1, {r4_47899}, 2)), Value(({ double t90527 = ({ double t90526 = q3_47902; (t90526 * num(G.TAU73_6099)); }); (t90527 / (12.0 + (num(n3_47900) * 3.0))); }))}; invoke(t90524, NM(638), SITE(58411), t90525, uint32_t(4)); }); });
} }
(void)({ const Value t90528 = p2_47897; ({ const Value t90529[] = {a2_47898->v, Value(0.27), r4_47899, TX(1903), G.INK11_6103, Value(0.008)}; invoke(t90528, NM(171), SITE(58412), t90529, uint32_t(6)); }); });
(void)({ const Value t90530 = p2_47897; ({ const Value t90531[] = {a2_47898->v, Value(0.27), Value((num(r4_47899) * 0.62)), TX(1832), Value(0.0)}; invoke(t90530, NM(171), SITE(58413), t90531, uint32_t(5)); }); });
}
}
(void)({ const Value t90532 = p2_47897; ({ const Value t90533[] = {a2_47898->v, Value(0.27), Value(0.012), TX(4310)}; invoke(t90532, NM(171), SITE(58414), t90533, uint32_t(4)); }); });
(void)({ const Value t90534 = p2_47897; ({ const Value t90535[] = {element(listed({TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347), TX(4348)}), n3_47900), a2_47898->v, Value(0.055), Value(0.042), TX(4349)}; invoke(t90534, NM(174), SITE(58415), t90535, uint32_t(5)); }); });
if (last4_47901) {
{
(void)({ const Value t90536 = p2_47897; ({ const Value t90537[] = {a2_47898->v, Value(0.27), r4_47899, Value(0.0), TX(4350), Value(0.006)}; invoke(t90536, NM(171), SITE(58416), t90537, uint32_t(6)); }); });
(void)({ const Value t90538 = p2_47897; ({ const Value t90539[] = {TX(4351), a2_47898->v, Value(0.3), Value(0.036), TX(4352)}; invoke(t90538, NM(174), SITE(58417), t90539, uint32_t(5)); }); });
(void)({ const Value t90540 = p2_47897; ({ const Value t90541[] = {TX(4353), a2_47898->v, Value(0.24), Value(0.036), TX(4352)}; invoke(t90540, NM(174), SITE(58418), t90541, uint32_t(5)); }); });
}
}
(void)(a2_47898->v = ({ Value t90542 = a2_47898->v; add(t90542, add(r4_47899, Value(0.012))); }));
return undefined;
}
// function 179480
Value w6214(const Call& c) { (void)c;   const Value t_47975 = c.fn->held_()[0];  Value p3_47992 = c[0]; 
(void)({ const Value t90750 = p3_47992; ({ const Value t90751[] = {Value(0.0), Value(0.0), Value(function(w6215, "", 1, {t_47975}, 2)), Value(0.0), Value(1.1)}; invoke(t90750, NM(638), SITE(58535), t90751, uint32_t(5)); }); });
(void)({ const Value t90752 = p3_47992; ({ const Value t90753[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t90752, NM(470), SITE(58536), t90753, uint32_t(5)); }); });
return undefined;
}
// function 180624
Value w6284(const Call& c) { (void)c;     Value p2_48291 = c[0]; 
return ({ const Value t91763 = p2_48291; ({ const Value t91764[] = {TX(4539), Value(0.0), Value(0.0), Value(0.03), TX(4540)}; invoke(t91763, NM(174), SITE(59056), t91764, uint32_t(5)); }); });
}
// function 181963
Value w6405(const Call& c) { (void)c;   const Value p2_48580 = c.fn->held_()[0];  Value s2_48581 = c[0]; Value n3_48582 = c[1]; 
return ({ const Value t92637 = p2_48580; ({ const Value t92638[] = {s2_48581, Value(0.0), Value((0.2 - (num(n3_48582) * 0.045))), Value(0.036), TX(4702)}; invoke(t92637, NM(174), SITE(59521), t92638, uint32_t(5)); }); });
}
// function 182221
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48831 = c[0]; 
return ({ const Value t92991[] = {p2_48831, Value(0.5)}; call(G.sack_2512, undefined, t92991, uint32_t(2)); });
}
// function 182945
Value w6644(const Call& c) { (void)c;   const Value X_49442 = c.fn->held_()[0]; const double u_49456 = num(c.fn->held_()[1]); const double jack2_49457 = num(c.fn->held_()[2]); const double F6_49441 = num(c.fn->held_()[3]); const double y02_49443 = num(c.fn->held_()[4]); const double y12_49444 = num(c.fn->held_()[5]); const Value t_49450 = c.fn->held_()[6]; const Value y_49455 = c.fn->held_()[7]; const bool old3_49451 = truthy(c.fn->held_()[8]); const Value i1_49436 = c.fn->held_()[9]; const Value i2_49437 = c.fn->held_()[10]; const Value c2_49435 = c.fn->held_()[11]; const Value G23_49438 = c.fn->held_()[12];  Value p_49460 = c[0]; 
(void)({ const Value t94119 = p_49460; ({ const Value t94120[] = {add(add(X_49442, Value(u_49456)), Value(jack2_49457)), Value(F6_49441), Value(function(w6645, "", 1, {Value(jack2_49457), Value(y02_49443), Value(y12_49444), t_49450, y_49455, Value(F6_49441)}, 2))}; invoke(t94119, NM(638), SITE(60470), t94120, uint32_t(3)); }); });
(void)({ const Value t94121 = p_49460; ({ const Value t94122[] = {add(X_49442, Value(u_49456)), y_49455, Value(function(w6646, "", 1, {Value(old3_49451), i1_49436, i2_49437, c2_49435, G23_49438}, 2))}; invoke(t94121, NM(638), SITE(60471), t94122, uint32_t(3)); }); });
return undefined;
}
// function 185618
Value w6746(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49884 = c.fn->held_()[0]; const Value d_49883 = c.fn->held_()[1]; const Value t_49892 = c.fn->held_()[2]; const double A3_49888 = num(c.fn->held_()[3]);  Value p_49895 = c[0]; 
return ({ const Value t94874[] = {p_49895, get(P15_49884, NM(186), SITE(61040)), Value(1.3), d_49883, ({ const Value t94875[] = {t_49892, Value((A3_49888 + 0.5)), Value((A3_49888 + 2.6))}; call(G.S42_6412, undefined, t94875, uint32_t(3)); })}; call(G.page2_6421, undefined, t94874, uint32_t(5)); });
}
// howFar 194491
Value f6817() { Globals& G = *now_; 
if (!truthy(get(G.S43_6810, NM(654), SITE(61559)))) {
(void)({ Value t95556 = G.S43_6810; ({ const Value t95555 = ((equal(get(G.S43_6810, NM(1230), SITE(61562)), TX(52)) && !looseEqual(({ Value t95553; t95553 = ({ const Value t95554 = G.place8_6813; if (t95554.none()) goto L95552; get(t95554, NM(382), SITE(61563)); }); L95552: t95553; }), null)) ? get(G.place8_6813, NM(382), SITE(61560)) : get(G.S43_6810, NM(57), SITE(61561))); set(t95556, NM(1458), t95555, SITE(61564)); t95555; }); });
}
return undefined;
}
// reach 27
Value w6948(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// clamp 155
Value w6970(const Call& c) { (void)c;     Value x_50632 = c[0]; Value t98062 = c[1]; if (t98062.undef()) t98062 = Value(0.0); Value a2_50633 = t98062; Value t98063 = c[2]; if (t98063.undef()) t98063 = Value(1.0); Value b_50634 = t98063; 
return (less(x_50632, a2_50633, 0) ? a2_50633 : (less(x_50632, b_50634, 1) ? b_50634 : x_50632));
}
// finer 183
Value w6972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap5_50638 = (truthy(get(self, NM(2686), SITE(64354))) ? get(self, NM(374), SITE(64352)) : get(self, NM(13), SITE(64353)));
return (truthy(get(self, NM(2685), SITE(64359))) ? cap5_50638 : Value(({ double t98089 = ({ double t98088 = Jmin(num(cap5_50638), num(get(self, NM(1674), SITE(64355)))); Jmax(t98088, (num(cap5_50638) * num(get(self, NM(152), SITE(64356))))); }); (t98089 * num((truthy(get(self, NM(2686), SITE(64358))) ? get(G.WARM_37, NM(152), SITE(64357)) : Value(1.0)))); })));
}
// constructor 337
Value w6981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50663 = c[0]; Value onSize_50664 = c[1]; Value t98267 = c[2]; if (t98267.undef()) t98267 = G.LIVE_52; Value live3_50665 = t98267; 
(void)({ const Value t98268 = el2_50663; set(self, NM(547), t98268, SITE(64539)); t98268; });
(void)({ const Value t98269 = live3_50665; set(self, NM(780), t98269, SITE(64540)); t98269; });
(void)({ const Value t98272 = ({ const Value t98270 = el2_50663; ({ const Value t98271[] = {TX(20), live3_50665}; invoke(t98270, NM(43), SITE(64541), t98271, uint32_t(2)); }); }); set(self, NM(7), t98272, SITE(64542)); t98272; });
(void)({ const double t98275 = ({ const double t98274 = ({ const double t98273 = 0.0; set(self, NM(394), Value(t98273), SITE(64543)); t98273; }); set(self, NM(140), Value(t98274), SITE(64544)); t98274; }); set(self, NM(4), Value(t98275), SITE(64545)); t98275; });
(void)({ const Value t98276 = onSize_50664; set(self, NM(2699), t98276, SITE(64546)); t98276; });
(void)({ const Value t98278 = ({ const Value t98277[] = {Value(function(w6982, "", 0, {self}, 2))}; construct(global(NM(2700), SITE(64547)), t98277, uint32_t(1)); }); set(self, NM(287), t98278, SITE(64548)); t98278; });
(void)({ const Value t98279 = get(self, NM(287), SITE(64549)); ({ const Value t98280[] = {el2_50663}; invoke(t98279, NM(2701), SITE(64550), t98280, uint32_t(1)); }); });
(void)({ const Value t98281 = self; invoke(t98281, NM(1961), SITE(64551), nullptr, uint32_t(0)); });
return self;
}
// function 971
Value w7085(const Call& c) { (void)c;     Value c2_51022 = c[0]; 
return element(c2_51022, 0.0);
}
// seen 981
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_51025 = c[0]; Value cab3_51026 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(654), SITE(65270))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65264)) : (truthy(cab3_51026) ? get(self, NM(2713), SITE(65265)) : (less(n3_51025, lengthOf(get(self, NM(293), SITE(65268)), SITE(65269)), 0) ? get(self, NM(186), SITE(65266)) : get(self, NM(293), SITE(65267)))));
}
// function 1056
Value w7099(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const Value G23_51038 = c.fn->held_()[1]; const double cw_51084 = num(c.fn->held_()[2]); const Value more8_51089 = c.fn->held_()[3]; const double y2_51083 = num(c.fn->held_()[4]); const Value h4_51036 = c.fn->held_()[5]; const double fz_51085 = num(c.fn->held_()[6]); const Value grey2_51042 = c.fn->held_()[7];  Value q2_51092 = c[0]; Value i_51093 = c[1]; 
return ({ const Value t99248[] = {x_51058, q2_51092, add(add(get(G23_51038, NM(7), SITE(65493)), Value(cw_51084)), Value(6.0)), Value((truthy(({ const bool t99249 = less(lengthOf(more8_51089, SITE(65494)), Value(2.0), 0); t99249 ? Value(t99249) : i_51093; })) ? y2_51083 : (num(h4_51036) - 70.0))), Value(fz_51085), grey2_51042}; call(G.figure_105, undefined, t99248, uint32_t(6)); });
}
// max 3363
Value w7319(const Call& c) { (void)c;     Value r4_52532 = c[0]; 
return Value((std::ceil(((num(r4_52532) * 1.05) / 1000.0)) * 1000.0));
}
// function 7785
Value w7715(const Call& c) { Globals& G = *now_; (void)c;   const Value v_54622 = c.fn->held_()[0]; const Value p_54621 = c.fn->held_()[1];  const Value t107998 = listOf(c[0]); Value n3_54624 = element(t107998, 0.0); Value f3_54625 = element(t107998, 1.0); Value i_54626 = c[1]; 
bool hot3_54627 = ((equal(i_54626, Value(2.0)) && less(get(v_54622, NM(777), SITE(71508)), Value(112.0), 1)) || (equal(i_54626, Value(1.0)) && less(get(v_54622, NM(2544), SITE(71509)), Value(135.0), 1)));
(void)({ const Value t107999 = p_54621; ({ const Value t108000[] = {n3_54624, Value((-7.4)), Value(((-2.6) + (num(i_54626) * 2.6))), Value(1.1), TX(6749), TX(13)}; invoke(t107999, NM(2791), SITE(71510), t108000, uint32_t(6)); }); });
(void)({ const Value t108001[] = {p_54621, Value((-0.8)), Value(((-3.0) + (num(i_54626) * 2.6))), Value(8.2), Value(0.9), f3_54625, (hot3_54627 ? TX(6717) : element(listed({TX(6750), TX(6751), TX(6752)}), i_54626))}; call(G.bar_214, undefined, t108001, uint32_t(7)); });
return undefined;
}
// function 8640
Value w7818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55095 = c[0]; 
return ({ const Value t109169 = self; ({ const Value t109170[] = {TX(6813), ({ const Value t109174 = ({ Value t109172; t109172 = ({ const Value t109173 = get(e_55095, NM(2833), SITE(72650)); if (t109173.none()) goto L109171; get(t109173, NM(1620), SITE(72651)); }); L109171: t109172; }); truthy(t109174) ? t109174 : glue({get(e_55095, NM(2831), SITE(72652)), TX(67), get(e_55095, NM(2834), SITE(72653)), TX(115), get(e_55095, NM(2835), SITE(72654))}); })}; invoke(t109169, NM(2832), SITE(72655), t109170, uint32_t(2)); }); });
}
// base 9535
Value w7894(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55355 = c[0]; 
return ({ double t109813 = ({ double t109812 = G.OURS_289; (t109812 + ({ double t109811 = G.LANE_288; (t109811 * num(get(q2_55355, NM(126), SITE(73154)))); })); }); add(Value(t109813), get(q2_55355, NM(1430), SITE(73155))); });
}
// function 10506
Value w7973(const Call& c) { (void)c;   const Value g_55904 = c.fn->held_()[0];  const Value t110873 = listOf(c[0]); Value c2_55905 = element(t110873, 0.0); Value p_55906 = element(t110873, 1.0); 
return ({ const Value t110874 = g_55904; ({ const Value t110875[] = {p_55906, c2_55905}; invoke(t110874, NM(45), SITE(73972), t110875, uint32_t(2)); }); });
}
// deck 13548
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56740 = c[0]; Value y_56741 = c[1]; Value t113863 = c[2]; if (t113863.undef()) t113863 = Value(120.0); Value w_56742 = t113863; Value t113864 = c[3]; if (t113864.undef()) t113864 = TX(119); Value col_56743 = t113864; 
Value d_56744 = ({ const Value t113865[] = {Value((-num(w_56742))), y_56741, w_56742, add(y_56741, Value(13.0)), Value(1.5)}; call(G.bx3_445, undefined, t113865, uint32_t(5)); });
(void)({ const Value t113866 = P15_56740; ({ const Value t113867[] = {d_56744, col_56743}; invoke(t113866, NM(116), SITE(74852), t113867, uint32_t(2)); }); });
(void)({ const Value t113868 = P15_56740; ({ const Value t113869[] = {d_56744, y_56741, add(y_56741, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113868, NM(127), SITE(74853), t113869, uint32_t(4)); }); });
return undefined;
}
// back 13596
Value w8257(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56752 = c[0]; 
Value e_56753 = ({ const Value t113902[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113902, uint32_t(4)); });
(void)({ const Value t113903 = P15_56752; ({ const Value t113904[] = {e_56753, Value(0.9), TX(123), Value(0.6)}; invoke(t113903, NM(117), SITE(74862), t113904, uint32_t(4)); }); });
(void)({ const Value t113905 = P15_56752; ({ const Value t113906[] = {e_56753, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113905, NM(127), SITE(74863), t113906, uint32_t(4)); }); });
(void)({ const Value t113907 = P15_56752; ({ const Value t113908[] = {({ const Value t113909[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113909, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113907, NM(131), SITE(74864), t113908, uint32_t(4)); }); });
(void)({ const Value t113910[] = {P15_56752, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113910, uint32_t(6)); });
(void)({ const Value t113911 = P15_56752; ({ const Value t113912[] = {({ const Value t113913[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113913, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113911, NM(116), SITE(74865), t113912, uint32_t(2)); }); });
(void)({ const Value t113914 = P15_56752; ({ const Value t113915[] = {({ const Value t113916[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113916, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113914, NM(117), SITE(74866), t113915, uint32_t(4)); }); });
(void)({ const Value t113917 = P15_56752; ({ const Value t113918[] = {TX(7078), Value(1.6), TX(70), Value(0.9)}; invoke(t113917, NM(117), SITE(74867), t113918, uint32_t(4)); }); });
(void)({ const Value t113919 = P15_56752; ({ const Value t113920[] = {({ const Value t113921[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113921, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113919, NM(116), SITE(74868), t113920, uint32_t(2)); }); });
(void)({ const Value t113922 = P15_56752; ({ const Value t113923[] = {({ const Value t113924[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113924, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113922, NM(117), SITE(74869), t113923, uint32_t(4)); }); });
(void)({ const Value t113925 = P15_56752; ({ const Value t113926[] = {({ const Value t113927[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113927, uint32_t(3)); }), TX(129)}; invoke(t113925, NM(129), SITE(74870), t113926, uint32_t(2)); }); });
(void)({ const Value t113928 = P15_56752; ({ const Value t113929[] = {({ const Value t113930[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113930, uint32_t(3)); }), TX(70)}; invoke(t113928, NM(129), SITE(74871), t113929, uint32_t(2)); }); });
(void)({ const Value t113931 = P15_56752; ({ const Value t113932[] = {({ const Value t113933[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113933, uint32_t(5)); }), TX(128)}; invoke(t113931, NM(116), SITE(74872), t113932, uint32_t(2)); }); });
(void)({ const Value t113934 = P15_56752; ({ const Value t113935[] = {({ const Value t113936[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113936, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113934, NM(127), SITE(74873), t113935, uint32_t(4)); }); });
(void)({ const Value t113937 = P15_56752; ({ const Value t113938[] = {TX(7079), Value(0.7), TX(70), Value(0.7)}; invoke(t113937, NM(117), SITE(74874), t113938, uint32_t(4)); }); });
(void)({ const Value t113939 = P15_56752; ({ const Value t113940[] = {({ const Value t113941[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113941, uint32_t(3)); }), TX(129)}; invoke(t113939, NM(116), SITE(74875), t113940, uint32_t(2)); }); });
(void)({ const Value t113942 = P15_56752; ({ const Value t113943[] = {({ const Value t113944[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113944, uint32_t(3)); }), TX(129)}; invoke(t113942, NM(116), SITE(74876), t113943, uint32_t(2)); }); });
(void)f118(P15_56752, 118.0, undefined);
return undefined;
}
// back 13954
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56799 = c[0]; 
Value g_56800 = ({ const Value t114168[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t114168, uint32_t(4)); });
(void)({ const Value t114169 = P15_56799; ({ const Value t114170[] = {g_56800, Value(1.4), TX(123), Value(0.85)}; invoke(t114169, NM(117), SITE(74945), t114170, uint32_t(4)); }); });
(void)({ const Value t114171 = P15_56799; ({ const Value t114172[] = {g_56800, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114171, NM(127), SITE(74946), t114172, uint32_t(4)); }); });
for (Walk t114173(listed({Value(0.0), Value(58.0)})); t114173.next();) { Value x_56801 = t114173.now();
{
(void)({ const Value t114174 = P15_56799; ({ const Value t114175[] = {({ const Value t114176[] = {Value((num(x_56801) - (truthy(x_56801) ? 4.0 : 0.0))), Value(120.0), add(x_56801, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t114176, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114174, NM(129), SITE(74947), t114175, uint32_t(3)); }); });
(void)({ const Value t114177 = P15_56799; ({ const Value t114178[] = {glue({TX(89), add(x_56801, Value(4.0)), TX(7095), add(x_56801, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t114177, NM(128), SITE(74948), t114178, uint32_t(4)); }); });
}
}
for (Walk t114179(listed({Value(158.0), Value(214.0)})); t114179.next();) { Value y_56802 = t114179.now();
{
(void)({ const Value t114180 = P15_56799; ({ const Value t114181[] = {({ const Value t114182[] = {Value((-114.0)), y_56802, Value(114.0), add(y_56802, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t114182, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114180, NM(116), SITE(74949), t114181, uint32_t(3)); }); });
(void)({ const Value t114183 = P15_56799; ({ const Value t114184[] = {glue({TX(7097), y_56802, TX(7098), y_56802}), Value(0.8), TX(70), Value(0.45)}; invoke(t114183, NM(117), SITE(74950), t114184, uint32_t(4)); }); });
(void)({ const Value t114185 = P15_56799; ({ const Value t114186[] = {glue({TX(7097), add(y_56802, Value(7.0)), TX(7098), add(y_56802, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t114185, NM(117), SITE(74951), t114186, uint32_t(4)); }); });
}
}
(void)({ const Value t114187 = P15_56799; ({ const Value t114188[] = {({ const Value t114189[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t114189, uint32_t(3)); }), TX(128)}; invoke(t114187, NM(129), SITE(74952), t114188, uint32_t(2)); }); });
(void)({ const Value t114190 = P15_56799; ({ const Value t114191[] = {({ const Value t114192[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t114192, uint32_t(3)); }), TX(70)}; invoke(t114190, NM(129), SITE(74953), t114191, uint32_t(2)); }); });
(void)({ const Value t114193 = P15_56799; ({ const Value t114194[] = {({ const Value t114195[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t114195, uint32_t(5)); }), TX(128)}; invoke(t114193, NM(129), SITE(74954), t114194, uint32_t(2)); }); });
(void)({ const Value t114196 = P15_56799; ({ const Value t114197[] = {({ const Value t114198[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t114198, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t114196, NM(127), SITE(74955), t114197, uint32_t(4)); }); });
(void)f131(P15_56799, 104.0, undefined);
return undefined;
}
// over 14558
Value w8331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56935 = c[0]; Value back6_56936 = c[1]; 
if (!truthy(back6_56936)) {
return undefined;
}
for (Walk t114829(listed({Value(34.0)})); t114829.next();) { Value x_56937 = t114829.now();
{
(void)({ const Value t114830 = P15_56935; ({ const Value t114831[] = {glue({TX(89), x_56937, TX(7133), x_56937, TX(7134)}), Value(3.0), TX(152), Value(1.0)}; invoke(t114830, NM(128), SITE(75155), t114831, uint32_t(4)); }); });
(void)({ const Value t114832 = P15_56935; ({ const Value t114833[] = {glue({TX(89), add(x_56937, Value(1.0)), TX(7133), add(x_56937, Value(1.0)), TX(7134)}), Value(0.8), TX(70), Value(0.4)}; invoke(t114832, NM(128), SITE(75156), t114833, uint32_t(4)); }); });
}
}
(void)({ const Value t114834 = P15_56935; ({ const Value t114835[] = {({ const Value t114836[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx3_445, undefined, t114836, uint32_t(5)); }), TX(152)}; invoke(t114834, NM(116), SITE(75157), t114835, uint32_t(2)); }); });
(void)({ const Value t114837 = P15_56935; ({ const Value t114838[] = {({ const Value t114839[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t114839, uint32_t(5)); }), TX(129)}; invoke(t114837, NM(116), SITE(75158), t114838, uint32_t(2)); }); });
for (Walk t114840(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t114840.next();) { const Value t114841 = listOf(t114840.now()); Value dx_56938 = element(t114841, 0.0); Value y_56939 = element(t114841, 1.0); Value c2_56940 = element(t114841, 2.0);
{
for (Walk t114842(listed({add(Value((-52.0)), dx_56938), add(Value(52.0), dx_56938)})); t114842.next();) { Value x_56942 = t114842.now();
{
(void)({ const Value t114843 = P15_56935; ({ const Value t114844[] = {({ const Value t114845[] = {x_56942, add(y_56939, Value(33.0)), Value(32.0)}; call(G.ov3_446, undefined, t114845, uint32_t(3)); }), Value(2.4), TX(154), Value(1.0)}; invoke(t114843, NM(117), SITE(75159), t114844, uint32_t(4)); }); });
(void)({ const Value t114846 = P15_56935; ({ const Value t114847[] = {({ const Value t114848[] = {x_56942, add(y_56939, Value(33.0)), Value(29.6)}; call(G.ov3_446, undefined, t114848, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t114846, NM(117), SITE(75160), t114847, uint32_t(4)); }); });
(void)({ const Value t114849 = P15_56935; ({ const Value t114850[] = {({ const Value t114851[] = {x_56942, add(y_56939, Value(33.0)), Value(2.6)}; call(G.ov3_446, undefined, t114851, uint32_t(3)); }), TX(128)}; invoke(t114849, NM(116), SITE(75161), t114850, uint32_t(2)); }); });
{ double i_56943 = 0.0;
for (; (i_56943 < 9.0); (i_56943 = (i_56943 + 1.0))) {
(void)({ const Value t114853 = P15_56935; ({ const Value t114854[] = {glue({TX(89), x_56942, TX(1), add(y_56939, Value(33.0)), TX(69), ({ const Value t114855[] = {add(x_56942, Value((29.0 * std::cos((i_56943 * 0.698)))))}; call(G.N2_442, undefined, t114855, uint32_t(1)); }), TX(1), ({ const Value t114856[] = {({ Value t114857 = add(y_56939, Value(33.0)); add(t114857, Value((29.0 * std::sin((i_56943 * 0.698))))); })}; call(G.N2_442, undefined, t114856, uint32_t(1)); })}), Value(0.25), TX(152), Value(0.5)}; invoke(t114853, NM(117), SITE(75162), t114854, uint32_t(4)); }); });
} }
}
}
Value L5_56941 = Value(function(w8332, "L5", 0, {P15_56935, dx_56938, y_56939, c2_56940}, 2));
(void)({ const Value t114858[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L5_56941, undefined, t114858, uint32_t(4)); });
(void)({ const Value t114859[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L5_56941, undefined, t114859, uint32_t(3)); });
(void)({ const Value t114860[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L5_56941, undefined, t114860, uint32_t(3)); });
(void)({ const Value t114861 = P15_56935; ({ const Value t114862[] = {glue({TX(89), add(Value(33.0), dx_56938), TX(1), add(y_56939, Value(86.0)), TX(69), add(Value(42.0), dx_56938), TX(1), add(y_56939, Value(90.0))}), Value(2.4), TX(119), Value(1.0)}; invoke(t114861, NM(117), SITE(75163), t114862, uint32_t(4)); }); });
(void)({ const Value t114863 = P15_56935; ({ const Value t114864[] = {({ const Value t114865[] = {add(Value((-31.0)), dx_56938), add(y_56939, Value(78.0)), add(Value((-12.0)), dx_56938), add(y_56939, Value(82.0)), Value(1.6)}; call(G.bx3_445, undefined, t114865, uint32_t(5)); }), TX(119)}; invoke(t114863, NM(116), SITE(75164), t114864, uint32_t(2)); }); });
(void)({ const Value t114866 = P15_56935; ({ const Value t114867[] = {glue({TX(89), add(Value((-20.0)), dx_56938), TX(1), add(y_56939, Value(74.0)), TX(69), add(Value((-21.0)), dx_56938), TX(1), add(y_56939, Value(79.0))}), Value(2.2), TX(152), Value(1.0)}; invoke(t114866, NM(117), SITE(75165), t114867, uint32_t(4)); }); });
(void)({ const Value t114868 = P15_56935; ({ const Value t114869[] = {({ const Value t114870[] = {add(Value((-10.0)), dx_56938), add(y_56939, Value(30.0)), Value(8.0)}; call(G.ov3_446, undefined, t114870, uint32_t(3)); }), Value(2.0), TX(128), Value(1.0)}; invoke(t114868, NM(117), SITE(75166), t114869, uint32_t(4)); }); });
}
}
(void)f136(P15_56935);
return undefined;
}
// function 15924
Value w8428(const Call& c) { (void)c;   const Value P15_57207 = c.fn->held_()[0];   
return f132(P15_57207, 48.0, 60.0, 82.0);
}
// function 24016
Value w8679(const Call& c) { (void)c;     Value q2_58258 = c[0]; 
return ({ const Value t122114 = ({ const Value t122112 = q2_58258; ({ const Value t122113[] = {TX(1)}; invoke(t122112, NM(20), SITE(77899), t122113, uint32_t(1)); }); }); ({ const Value t122115[] = {global(NM(305), SITE(77900))}; invoke(t122114, NM(16), SITE(77901), t122115, uint32_t(1)); }); });
}
// pane2 25454
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58389 = c[0]; Value frame5_58390 = c[1]; Value glass3_58391 = c[2]; Value y02_58392 = c[3]; Value y12_58393 = c[4]; 
(void)({ const Value t122332 = P15_58389; ({ const Value t122333[] = {frame5_58390, TX(70)}; invoke(t122332, NM(116), SITE(77973), t122333, uint32_t(2)); }); });
(void)({ const Value t122334 = P15_58389; ({ const Value t122335[] = {glass3_58391, y02_58392, y12_58393, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t122334, NM(127), SITE(77974), t122335, uint32_t(4)); }); });
return undefined;
}
// vent2 25478
Value w8729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58421 = c[0]; Value x_58422 = c[1]; Value y_58423 = c[2]; Value w_58424 = c[3]; Value h4_58425 = c[4]; Value t122375 = c[5]; if (t122375.undef()) t122375 = Value(3.0); Value n3_58426 = t122375; Value t122376 = c[6]; if (t122376.undef()) t122376 = Value(1.0); Value m3_58427 = t122376; 
(void)({ const Value t122377 = P15_58421; ({ const Value t122378[] = {({ const Value t122379[] = {x_58422, y_58423, w_58424, h4_58425, Value(0.8)}; call(G.box4_742, undefined, t122379, uint32_t(5)); }), TX(70)}; invoke(t122377, NM(116), SITE(77986), t122378, uint32_t(2)); }); });
(void)({ const Value t122380 = P15_58421; ({ const Value t122381[] = {({ const Value t122382[] = {x_58422, y_58423, w_58424, h4_58425, Value(0.8)}; call(G.box4_742, undefined, t122382, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t122380, NM(117), SITE(77987), t122381, uint32_t(4)); }); });
{ double i_58428 = 1.0;
for (; less(Value(i_58428), n3_58426, 2); (i_58428 = (i_58428 + 1.0))) {
(void)({ const Value t122384 = P15_58421; ({ const Value t122385[] = {glue({TX(89), add(x_58422, Value(0.6)), TX(1), ({ const Value t122386[] = {add(y_58423, Value(({ double t122387 = (num(h4_58425) * i_58428); (t122387 / num(add(n3_58426, Value(1.0)))); })))}; call(G.R_733, undefined, t122386, uint32_t(1)); }), TX(2726), Value((num(w_58424) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122384, NM(117), SITE(77988), t122385, uint32_t(4)); }); });
} }
{ double i_58429 = 1.0;
for (; less(Value(i_58429), m3_58427, 2); (i_58429 = (i_58429 + 1.0))) {
(void)({ const Value t122389 = P15_58421; ({ const Value t122390[] = {glue({TX(89), ({ const Value t122391[] = {add(x_58422, Value(({ double t122392 = (num(w_58424) * i_58429); (t122392 / num(add(m3_58427, Value(1.0)))); })))}; call(G.R_733, undefined, t122391, uint32_t(1)); }), TX(1), add(y_58423, Value(0.6)), TX(2727), Value((num(h4_58425) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t122389, NM(117), SITE(77989), t122390, uint32_t(4)); }); });
} }
return undefined;
}
// num4 27347
Value w8801(const Call& c) { (void)c;     Value s2_58763 = c[0]; 
return ({ const Value t126171 = ({ const Value t126169 = s2_58763; ({ const Value t126170[] = {TX(1)}; invoke(t126169, NM(20), SITE(79250), t126170, uint32_t(1)); }); }); ({ const Value t126172[] = {global(NM(305), SITE(79251))}; invoke(t126171, NM(16), SITE(79252), t126172, uint32_t(1)); }); });
}
// dash 29072
Value w8891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59183 = c[0]; 
(void)({ const Value t128292 = P15_59183; ({ const Value t128293[] = {TX(9288), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t128292, NM(116), SITE(80088), t128293, uint32_t(2)); }); });
(void)({ const Value t128294 = P15_59183; ({ const Value t128295[] = {TX(9289), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t128294, NM(127), SITE(80089), t128295, uint32_t(4)); }); });
Value A3_59184 = TX(9290); Value M7_59185 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t128296 = P15_59183; ({ const Value t128297[] = {A3_59184, Value((-36.0)), Value((-18.0)), M7_59185}; invoke(t128296, NM(127), SITE(80090), t128297, uint32_t(4)); }); });
(void)({ const Value t128298 = P15_59183; ({ const Value t128299[] = {A3_59184, Value(0.6), TX(152), Value(0.8)}; invoke(t128298, NM(117), SITE(80091), t128299, uint32_t(4)); }); });
(void)({ const Value t128300[] = {P15_59183, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t128300, uint32_t(7)); });
(void)({ const Value t128301 = P15_59183; ({ const Value t128302[] = {TX(9291), Value((-35.0)), Value((-20.0)), M7_59185}; invoke(t128301, NM(127), SITE(80092), t128302, uint32_t(4)); }); });
(void)({ const Value t128303 = P15_59183; ({ const Value t128304[] = {TX(9292), Value(0.6), TX(152), Value(0.7)}; invoke(t128303, NM(117), SITE(80093), t128304, uint32_t(4)); }); });
(void)({ const Value t128305 = P15_59183; ({ const Value t128306[] = {TX(9293), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t128305, NM(116), SITE(80094), t128306, uint32_t(2)); }); });
(void)({ const Value t128307 = P15_59183; ({ const Value t128308[] = {TX(9294), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128307, NM(116), SITE(80095), t128308, uint32_t(2)); }); });
(void)({ const Value t128309 = P15_59183; ({ const Value t128310[] = {TX(9295), Value(0.7), TX(152), Value(0.7)}; invoke(t128309, NM(117), SITE(80096), t128310, uint32_t(4)); }); });
(void)({ const Value t128311 = P15_59183; ({ const Value t128312[] = {({ const Value t128313[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box5_806, undefined, t128313, uint32_t(5)); }), TX(70)}; invoke(t128311, NM(116), SITE(80097), t128312, uint32_t(2)); }); });
(void)({ const Value t128314 = P15_59183; ({ const Value t128315[] = {({ const Value t128316[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t128316, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t128314, NM(116), SITE(80098), t128315, uint32_t(2)); }); });
for (Walk t128317(listed({Value(33.6), Value(48.4)})); t128317.next();) { Value x_59186 = t128317.now();
{
(void)({ const Value t128318 = P15_59183; ({ const Value t128319[] = {({ const Value t128320[] = {x_59186, Value((-35.6)), Value(1.7)}; call(G.ell_805, undefined, t128320, uint32_t(3)); }), TX(152)}; invoke(t128318, NM(116), SITE(80099), t128319, uint32_t(2)); }); });
(void)({ const Value t128321 = P15_59183; ({ const Value t128322[] = {({ const Value t128323[] = {x_59186, Value((-35.6)), Value(0.8)}; call(G.ell_805, undefined, t128323, uint32_t(3)); }), TX(129)}; invoke(t128321, NM(116), SITE(80100), t128322, uint32_t(2)); }); });
}
}
(void)({ const Value t128324 = P15_59183; ({ const Value t128325[] = {({ const Value t128326[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box5_806, undefined, t128326, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t128324, NM(116), SITE(80101), t128325, uint32_t(3)); }); });
{ double x_59187 = 34.6;
for (; (x_59187 < 48.0); (void)(x_59187 = (x_59187 + 1.6))) {
(void)({ const Value t128328 = P15_59183; ({ const Value t128329[] = {glue({TX(89), Value(x_59187), TX(9296)}), Value(0.4), TX(129), Value(0.6)}; invoke(t128328, NM(117), SITE(80102), t128329, uint32_t(4)); }); });
} }
(void)({ const Value t128330[] = {P15_59183, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror_811, undefined, t128330, uint32_t(5)); });
return undefined;
}
// el 29772
Value w8927(const Call& c) { (void)c;     Value x_59388 = c[0]; Value y_59389 = c[1]; Value a2_59390 = c[2]; Value t129479 = c[3]; if (t129479.undef()) t129479 = a2_59390; Value b_59391 = t129479; 
return glue({TX(89), Value((num(x_59388) - num(a2_59390))), TX(1), y_59389, TX(6931), a2_59390, TX(1), b_59391, TX(2758), Value((2.0 * num(a2_59390))), TX(6932), a2_59390, TX(1), b_59391, TX(2758), Value(((-2.0) * num(a2_59390))), TX(6905)});
}
// form 31511
Value w9004(const Call& c) { (void)c;     Value x_59813 = c[0]; Value y_59814 = c[1]; Value w_59815 = c[2]; Value h4_59816 = c[3]; 
double c2_59817 = (Jmin(num(w_59815), num(h4_59816)) * 0.24);
return glue({TX(89), Value(((num(x_59813) - (num(w_59815) / 2.0)) + c2_59817)), TX(1), Value((num(y_59814) - (num(h4_59816) / 2.0))), TX(2726), Value((num(w_59815) - (2.0 * c2_59817))), TX(155), Value(c2_59817), TX(1), Value(c2_59817), TX(2727), Value((num(h4_59816) - (2.0 * c2_59817))), TX(155), Value((-c2_59817)), TX(1), Value(c2_59817), TX(2726), Value(((2.0 * c2_59817) - num(w_59815))), TX(155), Value((-c2_59817)), TX(1), Value((-c2_59817)), TX(2727), Value(((2.0 * c2_59817) - num(h4_59816))), TX(91)});
}
// draw 33503
Value w9073(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60369 = c[0]; 
Value c2_60370 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60371 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135950[] = {P15_60369, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135950, uint32_t(3)); });
for (Walk t135951(listed({Value((-1.0)), Value(1.0)})); t135951.next();) { Value k_60373 = t135951.now();
{
(void)({ const Value t135952[] = {P15_60369, listed({listed({Value((num(k_60373) * 4.0)), Value(0.4)}), listed({Value((num(k_60373) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60370}; call(G.spoke2_749, undefined, t135952, uint32_t(5)); });
(void)({ const Value t135953[] = {P15_60369, listed({listed({Value((num(k_60373) * 3.0)), Value((-3.0))}), listed({Value((num(k_60373) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60370}; call(G.spoke2_749, undefined, t135953, uint32_t(5)); });
(void)({ const Value t135954 = P15_60369; ({ const Value t135955[] = {glue({TX(89), Value((num(k_60373) * 7.0)), TX(10797), Value((num(k_60373) * 17.0)), TX(10798)}), Value(0.8), e_60371, Value(0.9)}; invoke(t135954, NM(117), SITE(83061), t135955, uint32_t(4)); }); });
(void)({ const Value t135956 = P15_60369; ({ const Value t135957[] = {glue({TX(89), Value((num(k_60373) * 5.6)), TX(10799), Value((num(k_60373) * 10.4)), TX(10800)}), Value(0.8), e_60371, Value(0.9)}; invoke(t135956, NM(117), SITE(83062), t135957, uint32_t(4)); }); });
}
}
(void)({ const Value t135958[] = {P15_60369, Value(19.4), Value(2.5), c2_60370}; call(G.rim_748, undefined, t135958, uint32_t(4)); });
Value h4_60372 = ({ const Value t135959[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135959, uint32_t(3)); });
(void)({ const Value t135960 = P15_60369; ({ const Value t135961[] = {h4_60372, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135960, NM(127), SITE(83063), t135961, uint32_t(4)); }); });
(void)({ const Value t135962 = P15_60369; ({ const Value t135963[] = {h4_60372, Value(0.4), TX(70), Value(0.8)}; invoke(t135962, NM(117), SITE(83064), t135963, uint32_t(4)); }); });
(void)({ const Value t135964 = P15_60369; ({ const Value t135965[] = {({ const Value t135966[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135966, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135964, NM(117), SITE(83065), t135965, uint32_t(4)); }); });
return undefined;
}
// front 34704
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60639 = c[0]; 
(void)({ const Value t138290 = P15_60639; ({ const Value t138291[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t138290, NM(150), SITE(83879), t138291, uint32_t(3)); }); });
if (!truthy(get(get(P15_60639, NM(171), SITE(83880)), NM(1194), SITE(83881)))) {
{
Value W9_60648 = TX(11221);
(void)({ const Value t138292 = P15_60639; ({ const Value t138293[] = {W9_60648, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t138292, NM(116), SITE(83882), t138293, uint32_t(2)); }); });
(void)({ const Value t138294 = P15_60639; ({ const Value t138295[] = {W9_60648, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t138294, NM(127), SITE(83883), t138295, uint32_t(4)); }); });
(void)({ const Value t138296 = P15_60639; ({ const Value t138297[] = {TX(11220), TX(120)}; invoke(t138296, NM(129), SITE(83884), t138297, uint32_t(2)); }); });
}
}
Value H7_60640 = ({ const Value t138298[] = {TX(11222)}; call(G.half_737, undefined, t138298, uint32_t(1)); });
(void)({ const Value t138299 = P15_60639; ({ const Value t138300[] = {H7_60640, TX(120)}; invoke(t138299, NM(116), SITE(83885), t138300, uint32_t(2)); }); });
(void)({ const Value t138301 = P15_60639; ({ const Value t138302[] = {H7_60640, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t138301, NM(127), SITE(83886), t138302, uint32_t(4)); }); });
Value B14_60641 = ({ const Value t138303[] = {TX(11223)}; call(G.half_737, undefined, t138303, uint32_t(1)); });
(void)({ const Value t138304 = P15_60639; ({ const Value t138305[] = {B14_60641, TX(120)}; invoke(t138304, NM(116), SITE(83887), t138305, uint32_t(2)); }); });
(void)({ const Value t138306 = P15_60639; ({ const Value t138307[] = {B14_60641, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138306, NM(127), SITE(83888), t138307, uint32_t(4)); }); });
(void)({ const Value t138308 = P15_60639; ({ const Value t138309[] = {B14_60641, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t138308, NM(131), SITE(83889), t138309, uint32_t(4)); }); });
for (Walk t138310(listed({Value(1.0), Value((-1.0))})); t138310.next();) { Value s2_60649 = t138310.now();
(void)({ const Value t138311 = P15_60639; ({ const Value t138312[] = {({ const Value t138313[] = {glue({Value((num(s2_60649) * 58.0)), TX(11224), Value((num(s2_60649) * 64.0)), TX(11225), Value((num(s2_60649) * 58.0)), TX(11226), Value((num(s2_60649) * 50.0)), TX(11227), Value((num(s2_60649) * 43.0)), TX(11227), Value((num(s2_60649) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t138313, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t138311, NM(127), SITE(83890), t138312, uint32_t(4)); }); });
}
(void)({ const Value t138314 = P15_60639; ({ const Value t138315[] = {({ const Value t138316[] = {TX(11228)}; call(G.run2_740, undefined, t138316, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t138314, NM(117), SITE(83891), t138315, uint32_t(4)); }); });
Value n3_60642 = ({ const Value t138317[] = {TX(11229)}; call(G.shut_739, undefined, t138317, uint32_t(1)); });
(void)({ const Value t138318 = P15_60639; ({ const Value t138319[] = {n3_60642, TX(281)}; invoke(t138318, NM(116), SITE(83892), t138319, uint32_t(2)); }); });
(void)({ const Value t138320 = P15_60639; ({ const Value t138321[] = {n3_60642, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t138320, NM(127), SITE(83893), t138321, uint32_t(4)); }); });
Value F6_60643 = ({ const Value t138322[] = {TX(11230)}; call(G.half_737, undefined, t138322, uint32_t(1)); }); Value g_60644 = ({ const Value t138323[] = {TX(11231)}; call(G.half_737, undefined, t138323, uint32_t(1)); });
(void)({ const Value t138324[] = {P15_60639, F6_60643, g_60644, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t138324, uint32_t(5)); });
(void)({ const Value t138325 = P15_60639; ({ const Value t138326[] = {({ const Value t138327[] = {TX(11232)}; call(G.shut_739, undefined, t138327, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t138325, NM(127), SITE(83894), t138326, uint32_t(4)); }); });
(void)({ const Value t138328 = P15_60639; ({ const Value t138329[] = {({ const Value t138330[] = {TX(11233)}; call(G.run2_740, undefined, t138330, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t138328, NM(117), SITE(83895), t138329, uint32_t(4)); }); });
(void)({ const Value t138331 = P15_60639; ({ const Value t138332[] = {({ const Value t138333[] = {TX(11234)}; call(G.run2_740, undefined, t138333, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t138331, NM(117), SITE(83896), t138332, uint32_t(4)); }); });
{ double i_60650 = 0.0;
for (; (i_60650 < 5.0); (i_60650 = (i_60650 + 1.0))) {
{
double y_60651 = (57.6 + (i_60650 * 1.75)); double a2_60652 = (66.0 + (i_60650 * 0.6)); double b_60653 = (92.0 - (i_60650 * 1.7));
(void)({ const Value t138335 = P15_60639; ({ const Value t138336[] = {glue({TX(89), Value(a2_60652), TX(1), Value(y_60651), TX(69), Value(b_60653), TX(1), Value((y_60651 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t138335, NM(128), SITE(83897), t138336, uint32_t(4)); }); });
(void)({ const Value t138337 = P15_60639; ({ const Value t138338[] = {glue({TX(89), Value(a2_60652), TX(1), Value((y_60651 + 0.55)), TX(69), Value(b_60653), TX(1), Value((y_60651 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t138337, NM(128), SITE(83898), t138338, uint32_t(4)); }); });
}
} }
Value L5_60645 = ({ const Value t138339[] = {TX(11235)}; call(G.shut_739, undefined, t138339, uint32_t(1)); });
(void)({ const Value t138340 = P15_60639; ({ const Value t138341[] = {L5_60645, TX(120)}; invoke(t138340, NM(129), SITE(83899), t138341, uint32_t(2)); }); });
(void)({ const Value t138342 = P15_60639; ({ const Value t138343[] = {L5_60645, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t138342, NM(135), SITE(83900), t138343, uint32_t(4)); }); });
(void)({ const Value t138344 = P15_60639; ({ const Value t138345[] = {({ const Value t138346[] = {TX(11236)}; call(G.shut_739, undefined, t138346, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t138344, NM(129), SITE(83901), t138345, uint32_t(3)); }); });
for (Walk t138347(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t138347.next();) { const Value t138348 = listOf(t138347.now()); Value r4_60654 = element(t138348, 0.0); Value c2_60655 = element(t138348, 1.0);
(void)({ const Value t138349 = P15_60639; ({ const Value t138350[] = {({ const Value t138351[] = {Value(86.0), Value(43.0), r4_60654}; call(G.ov4_741, undefined, t138351, uint32_t(3)); }), c2_60655}; invoke(t138349, NM(129), SITE(83902), t138350, uint32_t(2)); }); });
}
(void)({ const Value t138352 = P15_60639; ({ const Value t138353[] = {TX(117), ({ const Value t138354[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138354, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138352, NM(133), SITE(83903), t138353, uint32_t(3)); }); });
(void)({ const Value t138355 = P15_60639; ({ const Value t138356[] = {({ const Value t138357[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138357, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138355, NM(135), SITE(83904), t138356, uint32_t(4)); }); });
(void)({ const Value t138358 = P15_60639; ({ const Value t138359[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138358, NM(128), SITE(83905), t138359, uint32_t(4)); }); });
(void)({ const Value t138360 = P15_60639; ({ const Value t138361[] = {TX(143), ({ const Value t138362[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138362, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138360, NM(133), SITE(83906), t138361, uint32_t(3)); }); });
(void)({ const Value t138363 = P15_60639; ({ const Value t138364[] = {({ const Value t138365[] = {TX(11238)}; call(G.shut_739, undefined, t138365, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138363, NM(135), SITE(83907), t138364, uint32_t(4)); }); });
(void)({ const Value t138366 = P15_60639; ({ const Value t138367[] = {({ const Value t138368[] = {TX(11239)}; call(G.shut_739, undefined, t138368, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138366, NM(135), SITE(83908), t138367, uint32_t(4)); }); });
(void)({ const Value t138369 = P15_60639; ({ const Value t138370[] = {L5_60645, Value(0.5), TX(70), Value(0.7)}; invoke(t138369, NM(128), SITE(83909), t138370, uint32_t(4)); }); });
for (Walk t138371(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138371.next();) { const Value t138372 = listOf(t138371.now()); Value x_60656 = element(t138372, 0.0); Value y_60657 = element(t138372, 1.0);
(void)({ const Value t138373 = P15_60639; ({ const Value t138374[] = {({ const Value t138375[] = {x_60656, y_60657, Value(0.5)}; call(G.ov4_741, undefined, t138375, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138373, NM(129), SITE(83910), t138374, uint32_t(3)); }); });
}
Value M7_60646 = ({ const Value t138376[] = {TX(11240)}; call(G.half_737, undefined, t138376, uint32_t(1)); });
(void)({ const Value t138377 = P15_60639; ({ const Value t138378[] = {M7_60646, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138377, NM(116), SITE(83911), t138378, uint32_t(2)); }); });
(void)({ const Value t138379 = P15_60639; ({ const Value t138380[] = {M7_60646, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138379, NM(127), SITE(83912), t138380, uint32_t(4)); }); });
(void)({ const Value t138381 = P15_60639; ({ const Value t138382[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138381, NM(128), SITE(83913), t138382, uint32_t(4)); }); });
(void)({ const Value t138383 = P15_60639; ({ const Value t138384[] = {({ const Value t138385[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138385, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138383, NM(116), SITE(83914), t138384, uint32_t(2)); }); });
(void)({ const Value t138386 = P15_60639; ({ const Value t138387[] = {({ const Value t138388[] = {TX(11242)}; call(G.half_737, undefined, t138388, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138386, NM(117), SITE(83915), t138387, uint32_t(4)); }); });
Value S44_60647 = ({ const Value t138389[] = {TX(11243)}; call(G.half_737, undefined, t138389, uint32_t(1)); });
(void)({ const Value t138390 = P15_60639; ({ const Value t138391[] = {S44_60647, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138390, NM(116), SITE(83916), t138391, uint32_t(2)); }); });
(void)({ const Value t138392 = P15_60639; ({ const Value t138393[] = {S44_60647, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138392, NM(127), SITE(83917), t138393, uint32_t(4)); }); });
return undefined;
}
// two3 35131
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60844 = c[0]; Value y02_60845 = c[1]; Value x12_60846 = c[2]; Value y12_60847 = c[3]; Value t139091 = c[4]; if (t139091.undef()) t139091 = Value(0.0); Value b_60848 = t139091; 
return glue({TX(89), ({ const Value t139092[] = {x02_60844}; call(G.N3_922, undefined, t139092, uint32_t(1)); }), TX(1), ({ const Value t139093[] = {y02_60845}; call(G.N3_922, undefined, t139093, uint32_t(1)); }), TX(90), ({ const Value t139094[] = {add(Value((num(add(x02_60844, x12_60846)) / 2.0)), b_60848)}; call(G.N3_922, undefined, t139094, uint32_t(1)); }), TX(1), ({ const Value t139095[] = {Value((num(add(y02_60845, y12_60847)) / 2.0))}; call(G.N3_922, undefined, t139095, uint32_t(1)); }), TX(67), ({ const Value t139096[] = {x12_60846}; call(G.N3_922, undefined, t139096, uint32_t(1)); }), TX(1), ({ const Value t139097[] = {y12_60847}; call(G.N3_922, undefined, t139097, uint32_t(1)); })});
}
// plain 35134
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60854 = c[0]; Value L5_60855 = c[1]; Value X_60856 = c[2]; Value t139106 = c[3]; if (t139106.undef()) t139106 = Value(object()); Value o_60857 = t139106; 
const Value t139108 = listOf(({ const Value t139107[] = {P15_60854, L5_60855, X_60856, o_60857}; call(G.gap_926, undefined, t139107, uint32_t(4)); })); Value x_60858 = element(t139108, 0.0); Value y_60859 = element(t139108, 1.0); double a2_60860 = (num(x_60858) * num(({ const Value t139109 = get(o_60857, NM(2745), SITE(84167)); !t139109.none() ? t139109 : Value(0.66); }))); double b_60861 = (num(x_60858) * num(({ const Value t139110 = get(o_60857, NM(1872), SITE(84168)); !t139110.none() ? t139110 : Value(0.46); }))); Value q2_60862 = ({ const Value t139111 = get(o_60857, NM(368), SITE(84169)); !t139111.none() ? t139111 : Value(0.0); });
if (truthy(({ const Value t139112 = get(o_60857, NM(13), SITE(84170)); truthy(t139112) ? t139112 : get(get(P15_60854, NM(171), SITE(84171)), NM(628), SITE(84172)); }))) {
(void)({ const Value t139113[] = {P15_60854, ({ const Value t139114[] = {Value(a2_60860), q2_60862, Value(b_60861), Value((num(y_60859) - 2.0)), ({ const Value t139115 = get(o_60857, NM(2898), SITE(84173)); truthy(t139115) ? t139115 : Value(0.0); })}; call(G.between_937, undefined, t139114, uint32_t(5)); }), q2_60862, y_60859, ({ const Value t139116 = get(o_60857, NM(13), SITE(84174)); truthy(t139116) ? t139116 : Value(0.05); })}; call(G.raise_929, undefined, t139113, uint32_t(5)); });
}
(void)({ const Value t139117[] = {P15_60854, ({ const Value t139118[] = {Value(a2_60860), q2_60862, Value(b_60861), Value((num(y_60859) - 2.0)), ({ const Value t139119 = get(o_60857, NM(2898), SITE(84175)); truthy(t139119) ? t139119 : Value(0.0); })}; call(G.two3_935, undefined, t139118, uint32_t(5)); }), ({ const Value t139120 = get(o_60857, NM(116), SITE(84176)); !t139120.none() ? t139120 : Value(0.3); })}; call(G.fold_928, undefined, t139117, uint32_t(3)); });
if (truthy(get(o_60857, NM(2899), SITE(84177)))) {
(void)({ const Value t139121[] = {P15_60854, Value((num(x_60858) * 0.42)), get(o_60857, NM(2899), SITE(84178))}; call(G.jets_934, undefined, t139121, uint32_t(3)); });
}
return listed({x_60858, y_60859});
}
// ln 35752
Value w9259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61379 = c[0]; 
return ({ const Value t140214[] = {({ const Value t140215 = a2_61379; ({ const Value t140216[] = {Value(function(w9260, "", 1, {self}, 2))}; invoke(t140215, NM(16), SITE(84432), t140216, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t140214, uint32_t(2)); });
}
// over 37504
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61780 = c[0]; Value n3_61781 = c[1]; 
Value L5_61782 = ({ Value t142258; t142258 = ({ const Value t142260 = ({ Value t142259 = G.COWL_973; element(t142259, get(self, NM(1146), SITE(85448))); }); if (t142260.none()) goto L142257; element(t142260, n3_61781); }); L142257: t142258; });
if (!truthy(L5_61782)) {
return Value((-16.0));
}
double q2_61783 = ((({ double t142261 = (-num(x_61780)); (t142261 * num(get(self, NM(103), SITE(85449)))); }) + 60.0) / 3.0); double i_61784 = Jmax(0.0, Jmin((num(lengthOf(L5_61782, SITE(85450))) - 2.0), std::floor(q2_61783))); Value a2_61785 = element(L5_61782, i_61784); Value b_61786 = element(L5_61782, (i_61784 + 1.0)); double t_61787 = Jmax(0.0, Jmin(1.0, (q2_61783 - i_61784)));
return Value((num(add(a2_61785, Value(((num(b_61786) - num(a2_61785)) * t_61787)))) / 10.0));
}
// make3 37980
Value w9398(const Call& c) { Globals& G = *now_; (void)c;     Value r4_61898 = c[0]; Value g_61899 = c[1]; Value b_61900 = c[2]; Value n3_61901 = c[3]; 
Value cv_61902 = ({ const Value t142457 = global(NM(5), SITE(85627)); ({ const Value t142458[] = {TX(19)}; invoke(t142457, NM(41), SITE(85628), t142458, uint32_t(1)); }); });
(void)({ const double t142460 = ({ const double t142459 = G.S9_1018; set(cv_61902, NM(42), Value(t142459), SITE(85629)); t142459; }); set(cv_61902, NM(29), Value(t142460), SITE(85630)); t142460; });
Value c2_61903 = ({ const Value t142461 = cv_61902; ({ const Value t142462[] = {TX(20)}; invoke(t142461, NM(43), SITE(85631), t142462, uint32_t(1)); }); });
if (!truthy(({ Value t142464; t142464 = ({ const Value t142465 = c2_61903; if (t142465.none()) goto L142463; get(t142465, NM(44), SITE(85632)); }); L142463: t142464; }))) {
return null;
}
double turn8_61904 = (num(n3_61901) * 2.1); double q2_61905 = (1.0 + (0.12 * (num(n3_61901) - 1.0)));
for (Walk t142466(({ const Value t142469 = G.LOBES_1019; invoke(t142469, NM(71), SITE(85633), nullptr, uint32_t(0)); })); t142466.next();) { const Value t142467 = listOf(t142466.now()); Value i_61906 = element(t142467, 0.0); const Value t142468 = listOf(element(t142467, 1.0)); Value x_61907 = element(t142468, 0.0); Value y_61908 = element(t142468, 1.0); Value w_61909 = element(t142468, 2.0);
{
double X_61910 = ({ double t142472 = (G.S9_1018 / 2.0); (t142472 + ((({ double t142471 = ({ double t142470 = (num(x_61907) * std::cos(turn8_61904)); (t142470 - (num(y_61908) * std::sin(turn8_61904))); }); (t142471 * G.S9_1018); }) / 2.0) * q2_61905)); }); double Y_61911 = ({ double t142475 = (G.S9_1018 / 2.0); (t142475 + (({ double t142474 = ({ double t142473 = (num(x_61907) * std::sin(turn8_61904)); (t142473 + (num(y_61908) * std::cos(turn8_61904))); }); (t142474 * G.S9_1018); }) / 2.0)); }); double R6_61912 = ({ double t142477 = ((num(w_61909) * G.S9_1018) / 2.0); (t142477 * (1.0 + (0.1 * (Jmod(({ double t142476 = (num(i_61906) * 7.0); (t142476 + (num(n3_61901) * 3.0)); }), 3.0) - 1.0)))); }); Value t_61913 = ({ const Value t142478 = c2_61903; ({ const Value t142479[] = {Value(X_61910), Value(Y_61911), Value(0.0), Value(X_61910), Value(Y_61911), Value(R6_61912)}; invoke(t142478, NM(44), SITE(85634), t142479, uint32_t(6)); }); });
(void)({ const Value t142480 = t_61913; ({ const Value t142481[] = {Value(0.0), glue({TX(218), r4_61898, TX(1), g_61899, TX(1), b_61900, TX(11591)})}; invoke(t142480, NM(45), SITE(85635), t142481, uint32_t(2)); }); });
(void)({ const Value t142482 = t_61913; ({ const Value t142483[] = {Value(0.55), glue({TX(218), r4_61898, TX(1), g_61899, TX(1), b_61900, TX(219)})}; invoke(t142482, NM(45), SITE(85636), t142483, uint32_t(2)); }); });
(void)({ const Value t142484 = t_61913; ({ const Value t142485[] = {Value(1.0), glue({TX(218), r4_61898, TX(1), g_61899, TX(1), b_61900, TX(469)})}; invoke(t142484, NM(45), SITE(85637), t142485, uint32_t(2)); }); });
(void)({ const Value t142486 = t_61913; set(c2_61903, NM(27), t142486, SITE(85638)); t142486; });
(void)({ const Value t142487 = c2_61903; ({ const Value t142488[] = {Value(0.0), Value(0.0), Value(G.S9_1018), Value(G.S9_1018)}; invoke(t142487, NM(46), SITE(85639), t142488, uint32_t(4)); }); });
}
}
return cv_61902;
}
// list 38959
Value w9454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62127 = c[0]; Value b_62128 = c[1]; 
Value out10_62129 = Value(array()); Value w_62130 = get(self, NM(4), SITE(85908));
if (((({ Value t142798 = get(self, NM(60), SITE(85909)); !equal(t142798, ({ 0.0; undefined; })); }) && less(a2_62127, get(self, NM(60), SITE(85910)), 3)) && less(b_62128, get(self, NM(129), SITE(85911)), 2))) {
{
for (Walk t142799(get(self, NM(117), SITE(85912))); t142799.next();) { Value q2_62134 = t142799.now();
if ((less(({ Value t142801 = get(q2_62134, NM(103), SITE(85913)); add(t142801, ({ const Value t142800[] = {q2_62134}; call(G.wide_1085, undefined, t142800, uint32_t(1)); })); }), a2_62127, 1) && less(Value(({ Value t142803 = get(q2_62134, NM(103), SITE(85914)); (num(t142803) - num(({ const Value t142802[] = {q2_62134}; call(G.wide_1085, undefined, t142802, uint32_t(1)); }))); })), b_62128, 0))) {
(void)({ const Value t142804 = out10_62129; ({ const Value t142805[] = {q2_62134}; invoke(t142804, NM(2), SITE(85915), t142805, uint32_t(1)); }); });
}
}
return out10_62129;
}
}
double a0_62131 = (num(a2_62127) - 3000.0); Value b0_62132 = add(b_62128, Value(3000.0)); Value l_62133 = Value(array());
{ double i_62135 = std::floor(((a0_62131 - 12000.0) / G.CELL3_1080));
for (; ({ double t142808 = i_62135; (t142808 <= ({ Value t142807 = add(b0_62132, Value(12000.0)); (num(t142807) / G.CELL3_1080); })); }); (i_62135 = (i_62135 + 1.0))) {
{
Value q2_62136 = ({ const Value t142809 = self; ({ const Value t142810[] = {Value(i_62135)}; invoke(t142809, NM(1734), SITE(85916), t142810, uint32_t(1)); }); });
if (truthy(({ const Value t142816 = ({ const Value t142813 = q2_62136; !truthy(t142813) ? t142813 : Value(less(({ Value t142812 = get(q2_62136, NM(103), SITE(85917)); add(t142812, ({ const Value t142811[] = {q2_62136}; call(G.wide_1085, undefined, t142811, uint32_t(1)); })); }), Value(a0_62131), 1)); }); !truthy(t142816) ? t142816 : Value(less(Value(({ Value t142815 = get(q2_62136, NM(103), SITE(85918)); (num(t142815) - num(({ const Value t142814[] = {q2_62136}; call(G.wide_1085, undefined, t142814, uint32_t(1)); }))); })), b0_62132, 0)); }))) {
(void)({ const Value t142817 = l_62133; ({ const Value t142818[] = {q2_62136}; invoke(t142817, NM(2), SITE(85919), t142818, uint32_t(1)); }); });
}
}
} }
for (Walk t142819(({ const Value t142820 = w_62130; ({ const Value t142821[] = {Value((a0_62131 - 700.0)), add(b0_62132, Value(700.0)), TX(587)}; invoke(t142820, NM(100), SITE(85920), t142821, uint32_t(3)); }); })); t142819.next();) { Value i_62137 = t142819.now();
if ((equal(get(i_62137, NM(603), SITE(85921)), TX(599)) && !truthy(get(get(w_62130, NM(104), SITE(85922)), NM(1079), SITE(85923))))) {
{
Value q2_62138 = ({ const Value t142822 = self; ({ const Value t142823[] = {i_62137}; invoke(t142822, NM(2917), SITE(85924), t142823, uint32_t(1)); }); });
if (truthy(q2_62138)) {
(void)({ const Value t142824 = l_62133; ({ const Value t142825[] = {q2_62138}; invoke(t142824, NM(2), SITE(85925), t142825, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t142826 = l_62133; ({ const Value t142827[] = {Value(function(w9455, "", 2, {}, 2))}; invoke(t142826, NM(78), SITE(85926), t142827, uint32_t(1)); }); });
(void)({ const Value t142832 = ({ const Value t142830 = ({ const Value t142828 = l_62133; ({ const Value t142829[] = {Value(function(w9456, "", 2, {l_62133}, 2))}; invoke(t142828, NM(70), SITE(85927), t142829, uint32_t(1)); }); }); ({ const Value t142831[] = {Value(function(w9458, "", 2, {}, 2))}; invoke(t142830, NM(78), SITE(85928), t142831, uint32_t(1)); }); }); set(self, NM(117), t142832, SITE(85929)); t142832; });
(void)({ const double t142833 = a0_62131; set(self, NM(60), Value(t142833), SITE(85930)); t142833; });
(void)({ const Value t142834 = b0_62132; set(self, NM(129), t142834, SITE(85931)); t142834; });
return ({ const Value t142835 = self; ({ const Value t142836[] = {a2_62127, b_62128}; invoke(t142835, NM(100), SITE(85932), t142836, uint32_t(2)); }); });
}
// whiteship 39457
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62307 = c[0]; Value i_62308 = c[1]; Value T6_62309 = c[2]; 
const Value t143252 = T6_62309; needObject(t143252); Value r4_62310 = get(t143252, NM(61), SITE(86231)); Value R6_62311 = ({ const Value t143253[] = {K2_62307}; call(G.river_1106, undefined, t143253, uint32_t(1)); });
if (!truthy(R6_62311)) {
return undefined;
}
double dir_62312 = (less(({ const Value t143254[] = {Value(2.0)}; call(r4_62310, undefined, t143254, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_62313 = ({ Value t143257 = get(i_62308, NM(103), SITE(86232)); add(t143257, ({ const Value t143255[] = {K2_62307, Value(480.0), Value(4.4), ({ const Value t143256[] = {Value(3.0)}; call(r4_62310, undefined, t143256, uint32_t(1)); }), Value(dir_62312)}; call(G.run4_1107, undefined, t143255, uint32_t(5)); })); }); Value z_62314 = get(i_62308, NM(522), SITE(86233)); double m3_62315 = ({ Value t143258 = get(K2_62307, NM(116), SITE(86234)); (num(t143258) / num(add(z_62314, get(K2_62307, NM(517), SITE(86235))))); }); Value X_62316 = ({ const Value t143259 = K2_62307; ({ const Value t143260[] = {x_62313, z_62314}; invoke(t143259, NM(523), SITE(86236), t143260, uint32_t(2)); }); });
if ((less(X_62316, Value((num(get(get(K2_62307, NM(488), SITE(86237)), NM(7), SITE(86238))) - (60.0 * m3_62315))), 0) || less(X_62316, add(get(K2_62307, NM(526), SITE(86239)), Value((60.0 * m3_62315))), 1))) {
return undefined;
}
Value y_62317 = ({ const Value t143261 = K2_62307; ({ const Value t143262[] = {get(R6_62311, NM(677), SITE(86240)), z_62314}; invoke(t143261, NM(524), SITE(86241), t143262, uint32_t(2)); }); }); Value P15_62318 = ({ const Value t143263[] = {K2_62307, X_62316, y_62317, Value(m3_62315), get(T6_62309, NM(49), SITE(86242)), Value(dir_62312)}; call(G.pen_1102, undefined, t143263, uint32_t(6)); }); Value wh_62319 = ({ const Value t143264 = T6_62309; ({ const Value t143265[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t143264, NM(484), SITE(86243), t143265, uint32_t(1)); }); });
(void)({ const double t143266 = 0.9; set(get(K2_62307, NM(186), SITE(86244)), NM(290), Value(t143266), SITE(86245)); t143266; });
(void)({ const Value t143267[] = {K2_62307, Value((num(X_62316) - ((dir_62312 * 25.0) * m3_62315))), y_62317, Value(m3_62315), Value(dir_62312), Value(22.0)}; call(G.wake_1108, undefined, t143267, uint32_t(6)); });
(void)({ const Value t143268 = P15_62318; ({ const Value t143269[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t143270 = T6_62309; ({ const Value t143271[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t143270, NM(484), SITE(86246), t143271, uint32_t(1)); }); })}; invoke(t143268, NM(487), SITE(86247), t143269, uint32_t(2)); }); });
(void)({ const Value t143272 = P15_62318; ({ const Value t143273[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_62319}; invoke(t143272, NM(487), SITE(86248), t143273, uint32_t(2)); }); });
(void)({ const Value t143274 = P15_62318; ({ const Value t143275[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_62319}; invoke(t143274, NM(487), SITE(86249), t143275, uint32_t(2)); }); });
{ double a2_62320 = (-22.6);
for (; (a2_62320 < 16.0); (void)(a2_62320 = (a2_62320 + 2.6))) {
(void)({ const Value t143277 = P15_62318; ({ const Value t143278[] = {Value(a2_62320), Value(2.6), Value(2.0), Value(1.1), ({ const Value t143279[] = {K2_62307, Value(0.1)}; call(G.pane5_1103, undefined, t143279, uint32_t(2)); }), Value(false)}; invoke(t143277, NM(488), SITE(86250), t143278, uint32_t(6)); }); });
} }
{ double a2_62321 = (-20.6);
for (; (a2_62321 < 8.0); (void)(a2_62321 = (a2_62321 + 2.6))) {
(void)({ const Value t143281 = P15_62318; ({ const Value t143282[] = {Value(a2_62321), Value(5.1), Value(2.0), Value(1.1), ({ const Value t143283[] = {K2_62307, Value(0.1)}; call(G.pane5_1103, undefined, t143283, uint32_t(2)); }), Value(false)}; invoke(t143281, NM(488), SITE(86251), t143282, uint32_t(6)); }); });
} }
(void)({ const Value t143284 = P15_62318; ({ const Value t143285[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T6_62309, NM(49), SITE(86252)), Value(0.7)}; invoke(t143284, NM(210), SITE(86253), t143285, uint32_t(3)); }); });
{ double e_62322 = 0.0;
for (; (e_62322 < 14.0); (e_62322 = (e_62322 + 1.0))) {
if (((less(({ const Value t143287[] = {Value(10.0), Value(e_62322)}; call(r4_62310, undefined, t143287, uint32_t(2)); }), Value(0.7), 0) && ({ Value t143289 = get(get(K2_62307, NM(207), SITE(86254)), NM(577), SITE(86255)); less(t143289, Value((1.0 - (5.0 * num(({ const Value t143288[] = {Value(12.0), Value(e_62322)}; call(r4_62310, undefined, t143288, uint32_t(2)); }))))), 1); })) && ({ Value t143291 = get(get(K2_62307, NM(504), SITE(86256)), NM(542), SITE(86257)); less(t143291, Value((0.05 + (0.1 * num(({ const Value t143290[] = {Value(13.0), Value(e_62322)}; call(r4_62310, undefined, t143290, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t143297 = get(K2_62307, NM(186), SITE(86259)); ({ const Value t143296 = ({ const Value t143292 = T6_62309; ({ const Value t143293[] = {({ Value t143295 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t143295, double(i32((num(({ const Value t143294[] = {Value(11.0), Value(e_62322)}; call(r4_62310, undefined, t143294, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t143292, NM(484), SITE(86258), t143293, uint32_t(1)); }); }); set(t143297, NM(27), t143296, SITE(86260)); t143296; }); });
(void)({ const Value t143298 = get(K2_62307, NM(186), SITE(86261)); ({ const Value t143299[] = {({ const Value t143300 = P15_62318; ({ const Value t143301[] = {Value(((-20.5) + (e_62322 * 2.1)))}; invoke(t143300, NM(481), SITE(86262), t143301, uint32_t(1)); }); }), ({ const Value t143302 = P15_62318; ({ const Value t143303[] = {Value(8.0)}; invoke(t143302, NM(485), SITE(86263), t143303, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_62315))), Value(Jmax(1.2, (1.1 * m3_62315)))}; invoke(t143298, NM(46), SITE(86264), t143299, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143304 = P15_62318; ({ const Value t143305[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_62319}; invoke(t143304, NM(488), SITE(86265), t143305, uint32_t(5)); }); });
(void)({ const Value t143306[] = {K2_62307, Value((num(X_62316) - (25.0 * m3_62315))), add(X_62316, Value((25.0 * m3_62315))), y_62317, Value((1.4 * m3_62315))}; call(G.mirror4_1109, undefined, t143306, uint32_t(5)); });
return undefined;
}
// archbridge 40550
Value w9594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62905 = c[0]; Value i_62906 = c[1]; Value T6_62907 = c[2]; 
Value R6_62908 = ({ const Value t144735[] = {K2_62905}; call(G.wet_1163, undefined, t144735, uint32_t(1)); });
if ((!truthy(R6_62908) || ({ Value t144738 = ({ const Value t144736 = get(K2_62905, NM(104), SITE(87175)); ({ const Value t144737[] = {get(i_62906, NM(103), SITE(87176)), Value(150.0)}; invoke(t144736, NM(81), SITE(87177), t144737, uint32_t(2)); }); }); less(t144738, get(R6_62908, NM(677), SITE(87178)), 1); }))) {
return undefined;
}
const Value t144739 = K2_62905; needObject(t144739); Value c2_62909 = get(t144739, NM(186), SITE(87179)); Value L5_62910 = get(t144739, NM(207), SITE(87180)); Value B14_62911 = add(({ const Value t144740[] = {get(K2_62905, NM(515), SITE(87181)), get(i_62906, NM(103), SITE(87182))}; call(G.far3_1114, undefined, t144740, uint32_t(2)); }), Value(6.0)); double z0_62912 = 80.0; double wide4_62913 = 24.0; Value H7_62914 = add(get(R6_62908, NM(677), SITE(87183)), Value(12.0)); Value mat5_62915 = ({ const Value t144741[] = {K2_62905, Value(130.0)}; call(G.matAt_1150, undefined, t144741, uint32_t(2)); }); Value steel_62916 = ({ const Value t144742[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_62915, undefined, t144742, uint32_t(1)); }); Value dark5_62917 = ({ const Value t144743[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_62915, undefined, t144743, uint32_t(1)); }); Value stone3_62918 = ({ const Value t144744[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_62915, undefined, t144744, uint32_t(1)); }); Value deckq_62919 = ({ const Value t144745[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_62915, undefined, t144745, uint32_t(1)); }); double x02_62922 = (num(get(i_62906, NM(103), SITE(87184))) - (wide4_62913 / 2.0)); Value x12_62923 = add(get(i_62906, NM(103), SITE(87185)), Value((wide4_62913 / 2.0)));
if ((({ double t144747 = ({ Value t144746 = element(f9595(x12_62923, H7_62914, Value(z0_62912), K2_62905), 0.0); Jmax(num(t144746), num(element(f9595(x12_62923, H7_62914, B14_62911, K2_62905), 0.0))); }); (t144747 < (num(get(get(K2_62905, NM(488), SITE(87186)), NM(7), SITE(87187))) - 60.0)); }) || ({ double t144749 = ({ Value t144748 = element(f9595(Value(x02_62922), H7_62914, Value(z0_62912), K2_62905), 0.0); Jmin(num(t144748), num(element(f9595(Value(x02_62922), H7_62914, B14_62911, K2_62905), 0.0))); }); less(Value(t144749), add(get(K2_62905, NM(526), SITE(87188)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_62924 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_62926 = 14.0;
Value near__62928 = (({ Value t144754 = ({ const Value t144750 = K2_62905; ({ const Value t144751[] = {get(i_62906, NM(103), SITE(87189)), Value(130.0)}; invoke(t144750, NM(523), SITE(87190), t144751, uint32_t(2)); }); }); less(t144754, ({ const Value t144752 = K2_62905; ({ const Value t144753[] = {get(K2_62905, NM(103), SITE(87191)), Value(130.0)}; invoke(t144752, NM(523), SITE(87192), t144753, uint32_t(2)); }); }), 1); }) ? Value(x02_62922) : x12_62923); Value far_2_62929 = (equal(near__62928, Value(x02_62922)) ? x12_62923 : Value(x02_62922));
for (Walk t144755(listed({element(cut3_62924, 2.0), element(cut3_62924, 1.0)})); t144755.next();) { Value u_62956 = t144755.now();
{
Value z_62957 = f9598(u_62956, z0_62912, B14_62911);
(void)f9596(listed({({ double t144756 = (num(get(R6_62908, NM(677), SITE(87193))) - 1.0); f9595(Value((x02_62922 - 2.0)), Value(t144756), add(z_62957, Value(4.0)), K2_62905); }), ({ double t144757 = (num(H7_62914) - 2.0); f9595(Value((x02_62922 - 2.0)), Value(t144757), add(z_62957, Value(4.0)), K2_62905); }), ({ Value t144758 = add(x12_62923, Value(2.0)); double t144759 = (num(H7_62914) - 2.0); f9595(t144758, Value(t144759), add(z_62957, Value(4.0)), K2_62905); }), ({ Value t144760 = add(x12_62923, Value(2.0)); double t144761 = (num(get(R6_62908, NM(677), SITE(87194))) - 1.0); f9595(t144760, Value(t144761), add(z_62957, Value(4.0)), K2_62905); })}), stone3_62918, undefined, c2_62909, K2_62905);
(void)({ Value t144767 = listed({({ double t144762 = (num(get(R6_62908, NM(677), SITE(87195))) - 1.0); f9595(near__62928, Value(t144762), Value((num(z_62957) - 4.0)), K2_62905); }), ({ double t144763 = (num(H7_62914) - 2.0); f9595(near__62928, Value(t144763), Value((num(z_62957) - 4.0)), K2_62905); }), ({ double t144764 = (num(H7_62914) - 2.0); f9595(near__62928, Value(t144764), add(z_62957, Value(4.0)), K2_62905); }), ({ double t144765 = (num(get(R6_62908, NM(677), SITE(87196))) - 1.0); f9595(near__62928, Value(t144765), add(z_62957, Value(4.0)), K2_62905); })}); f9596(t144767, ({ const Value t144766[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_62915, undefined, t144766, uint32_t(1)); }), undefined, c2_62909, K2_62905); });
(void)f9596(listed({({ double t144768 = (num(get(R6_62908, NM(677), SITE(87197))) - 1.0); f9595(Value((x02_62922 - 2.0)), Value(t144768), Value((num(z_62957) - 4.0)), K2_62905); }), ({ double t144769 = (num(H7_62914) - 2.0); f9595(Value((x02_62922 - 2.0)), Value(t144769), Value((num(z_62957) - 4.0)), K2_62905); }), ({ Value t144770 = add(x12_62923, Value(2.0)); double t144771 = (num(H7_62914) - 2.0); f9595(t144770, Value(t144771), Value((num(z_62957) - 4.0)), K2_62905); }), ({ Value t144772 = add(x12_62923, Value(2.0)); double t144773 = (num(get(R6_62908, NM(677), SITE(87198))) - 1.0); f9595(t144772, Value(t144773), Value((num(z_62957) - 4.0)), K2_62905); })}), stone3_62918, undefined, c2_62909, K2_62905);
}
}
(void)f9599(far_2_62929, dark5_62917, 1.0, cut3_62924, N8_62926, H7_62914, c2_62909, z0_62912, B14_62911, K2_62905);
(void)({ Value t144776 = listed({f9595(Value(x02_62922), Value((num(H7_62914) - 2.0)), Value(z0_62912), K2_62905), f9595(Value(x02_62922), Value((num(H7_62914) - 2.0)), B14_62911, K2_62905), f9595(x12_62923, Value((num(H7_62914) - 2.0)), B14_62911, K2_62905), f9595(x12_62923, Value((num(H7_62914) - 2.0)), Value(z0_62912), K2_62905)}); f9596(t144776, ({ const Value t144774 = K2_62905; ({ const Value t144775[] = {G.BLACK3_1032, Value(0.35)}; invoke(t144774, NM(479), SITE(87199), t144775, uint32_t(2)); }); }), Value(false), c2_62909, K2_62905); });
(void)f9596(listed({f9595(near__62928, Value((num(H7_62914) - 2.2)), Value(z0_62912), K2_62905), f9595(near__62928, Value((num(H7_62914) - 2.2)), B14_62911, K2_62905), f9595(near__62928, H7_62914, B14_62911, K2_62905), f9595(near__62928, H7_62914, Value(z0_62912), K2_62905)}), deckq_62919, undefined, c2_62909, K2_62905);
{
double len3_62958 = 70.0; double way4_62959 = ((num(B14_62911) - z0_62912) + (len3_62958 * 2.0)); double t_62960 = Jmod(num(({ double t144777 = (num(get(K2_62905, NM(507), SITE(87200))) * 9.0); add(Value(t144777), get(i_62906, NM(516), SITE(87201))); })), (way4_62959 * 2.0)); double dir_62961 = ((t_62960 < way4_62959) ? 1.0 : (-1.0)); double a2_62962 = ((dir_62961 > 0.0) ? ((z0_62912 - len3_62958) + t_62960) : (num(add(B14_62911, Value(len3_62958))) - (t_62960 - way4_62959))); Value za_62963 = ({ const Value t144778[] = {Value(a2_62962), Value(z0_62912), B14_62911}; call(G.clamp4_264, undefined, t144778, uint32_t(3)); }); Value zb_62964 = ({ const Value t144779[] = {Value((a2_62962 + len3_62958)), Value(z0_62912), B14_62911}; call(G.clamp4_264, undefined, t144779, uint32_t(3)); }); Value X_62965 = get(i_62906, NM(103), SITE(87202));
if (((num(zb_62964) - num(za_62963)) > 2.0)) {
{
(void)({ Value t144781 = listed({f9595(X_62965, H7_62914, za_62963, K2_62905), f9595(X_62965, add(H7_62914, Value(3.7)), za_62963, K2_62905), f9595(X_62965, add(H7_62914, Value(3.7)), zb_62964, K2_62905), f9595(X_62965, H7_62914, zb_62964, K2_62905)}); f9596(t144781, ({ const Value t144780[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_62915, undefined, t144780, uint32_t(1)); }), undefined, c2_62909, K2_62905); });
Value w_62966 = Value(array());
{ Value z_62967 = add(za_62963, Value(3.0));
for (; ({ Value t144783 = z_62967; less(t144783, Value((num(zb_62964) - 3.0)), 0); }); (void)(z_62967 = add(z_62967, Value(6.0)))) {
(void)({ const Value t144784 = w_62966; ({ const Value t144785[] = {listed({({ Value t144786 = add(H7_62914, Value(1.7)); f9595(X_62965, t144786, z_62967, K2_62905); }), ({ Value t144787 = add(H7_62914, Value(2.9)); f9595(X_62965, t144787, z_62967, K2_62905); }), ({ Value t144788 = add(H7_62914, Value(2.9)); f9595(X_62965, t144788, add(z_62967, Value(4.0)), K2_62905); }), ({ Value t144789 = add(H7_62914, Value(1.7)); f9595(X_62965, t144789, add(z_62967, Value(4.0)), K2_62905); })})}; invoke(t144784, NM(2), SITE(87203), t144785, uint32_t(1)); }); });
} }
for (Walk t144790(w_62966); t144790.next();) { Value q2_62968 = t144790.now();
(void)f9596(q2_62968, ({ const Value t144791 = K2_62905; ({ const Value t144792[] = {({ const Value t144793 = K2_62905; ({ const Value t144794[] = {({ const Value t144795 = L5_62910; ({ const Value t144796[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t144795, NM(193), SITE(87204), t144796, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t144797 = L5_62910; ({ const Value t144798[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144797, NM(220), SITE(87205), t144798, uint32_t(4)); }); }))))}; invoke(t144793, NM(480), SITE(87206), t144794, uint32_t(3)); }); })}; invoke(t144791, NM(479), SITE(87207), t144792, uint32_t(1)); }); }), Value(false), c2_62909, K2_62905);
}
}
}
}
(void)f9599(near__62928, steel_62916, 1.4, cut3_62924, N8_62926, H7_62914, c2_62909, z0_62912, B14_62911, K2_62905);
if (less(get(L5_62910, NM(65), SITE(87208)), Value(0.02), 1)) {
{ double e_62969 = 0.0;
for (; (e_62969 <= 24.0); (e_62969 = (e_62969 + 1.0))) {
{
Value z_62970 = f9598(Value((e_62969 / 24.0)), z0_62912, B14_62911); const Value t144800 = listOf(f9595(near__62928, add(H7_62914, Value(1.4)), z_62970, K2_62905)); Value x_62971 = element(t144800, 0.0); Value y_62972 = element(t144800, 1.0); Value r4_62973 = ({ const Value t144801[] = {Value(((70.0 / num(z_62970)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t144801, uint32_t(3)); });
(void)({ const Value t144806 = ({ const Value t144802 = K2_62905; ({ const Value t144803[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t144804 = L5_62910; ({ const Value t144805[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t144804, NM(220), SITE(87209), t144805, uint32_t(4)); }); }))))}; invoke(t144802, NM(479), SITE(87210), t144803, uint32_t(2)); }); }); set(c2_62909, NM(27), t144806, SITE(87211)); t144806; });
(void)({ const Value t144807 = c2_62909; ({ const Value t144808[] = {Value((num(x_62971) - (num(r4_62973) / 2.0))), Value((num(y_62972) - (num(r4_62973) / 2.0))), r4_62973, r4_62973}; invoke(t144807, NM(46), SITE(87212), t144808, uint32_t(4)); }); });
}
} }
}
double zr_62930 = (z0_62912 - 3.0);
(void)({ Value t144810 = listed({f9595(Value(x02_62922), H7_62914, Value(zr_62930), K2_62905), f9595(Value((x02_62922 - 96.0)), add(get(R6_62908, NM(677), SITE(87213)), Value(4.0)), Value(zr_62930), K2_62905), f9595(Value((x02_62922 - 96.0)), Value((num(get(R6_62908, NM(677), SITE(87214))) - 1.0)), Value(zr_62930), K2_62905), f9595(Value(x02_62922), Value((num(get(R6_62908, NM(677), SITE(87215))) - 1.0)), Value(zr_62930), K2_62905)}); f9596(t144810, ({ const Value t144809[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_62915, undefined, t144809, uint32_t(1)); }), undefined, c2_62909, K2_62905); });
for (Walk t144811(listed({x12_62923, Value(x02_62922)})); t144811.next();) { Value X_62974 = t144811.now();
{
Value P15_62975 = f419(K2_62905, made(SHAPE(76), {({ const Value t144812 = K2_62905; ({ const Value t144813[] = {X_62974, Value((z0_62912 - 2.0))}; invoke(t144812, NM(523), SITE(87216), t144813, uint32_t(2)); }); }), ({ const Value t144814 = K2_62905; ({ const Value t144815[] = {H7_62914, Value((z0_62912 - 2.0))}; invoke(t144814, NM(524), SITE(87217), t144815, uint32_t(2)); }); }), Value(({ Value t144816 = get(K2_62905, NM(116), SITE(87218)); (num(t144816) / num(add(Value((z0_62912 - 2.0)), get(K2_62905, NM(517), SITE(87219))))); })), mat5_62915, ({ const Value t144817 = K2_62905; ({ const Value t144818[] = {get(K2_62905, NM(49), SITE(87220)), Value(0.6)}; invoke(t144817, NM(479), SITE(87221), t144818, uint32_t(2)); }); }), get(T6_62907, NM(61), SITE(87222))}), undefined);
(void)({ const Value t144819 = P15_62975; ({ const Value t144820[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t144819, NM(488), SITE(87223), t144820, uint32_t(5)); }); });
(void)({ const Value t144821 = P15_62975; ({ const Value t144822[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t144823 = P15_62975; ({ const Value t144824[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t144823, NM(491), SITE(87224), t144824, uint32_t(1)); }); })}; invoke(t144821, NM(487), SITE(87225), t144822, uint32_t(2)); }); });
(void)({ const Value t144825 = P15_62975; ({ const Value t144826[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_62906, NM(516), SITE(87226)))) & i32(511.0))), made(SHAPE(511), {Value(1.0), Value(0.3)})}; invoke(t144825, NM(495), SITE(87227), t144826, uint32_t(10)); }); });
}
}
{
Value l_62976 = Value(array());
{ double e_62977 = 0.0;
for (; (e_62977 < 7.0); (e_62977 = (e_62977 + 1.0))) {
{
double a2_62978 = ((x02_62922 - 12.0) - (e_62977 * 11.0)); double h4_62979 = (num(({ const Value t144828[] = {H7_62914, add(get(R6_62908, NM(677), SITE(87228)), Value(4.0)), Value((((e_62977 * 11.0) + 9.0) / 93.0))}; call(G.mix3_265, undefined, t144828, uint32_t(3)); })) - 2.4); Value f0_62980 = ({ const Value t144829 = get(K2_62905, NM(104), SITE(87229)); ({ const Value t144830[] = {Value(a2_62978), Value(zr_62930)}; invoke(t144829, NM(81), SITE(87230), t144830, uint32_t(2)); }); });
if (((h4_62979 - num(f0_62980)) > 2.6)) {
(void)({ const Value t144831 = l_62976; ({ const Value t144832[] = {listed({Value(a2_62978), f0_62980, Value(h4_62979)})}; invoke(t144831, NM(2), SITE(87231), t144832, uint32_t(1)); }); });
}
}
} }
for (Walk t144833(l_62976); t144833.next();) { const Value t144834 = listOf(t144833.now()); Value a2_62981 = element(t144834, 0.0); Value f0_62982 = element(t144834, 1.0); Value h4_62983 = element(t144834, 2.0);
{
(void)({ const Value t144835 = c2_62909; invoke(t144835, NM(119), SITE(87232), nullptr, uint32_t(0)); });
(void)({ const Value t144836 = c2_62909; ({ Arr* t144837 = array(1); spread(t144837, f9595(Value((num(a2_62981) - 3.4)), f0_62982, Value(zr_62930), K2_62905)); const Value t144837r = invoke(t144836, NM(326), SITE(87233), t144837->a, uint32_t(t144837->n)); keep(t144837); t144837r; }); });
(void)({ const Value t144838 = c2_62909; ({ Arr* t144839 = array(1); spread(t144839, ({ double t144840 = (num(a2_62981) - 3.4); f9595(Value(t144840), Value((num(add(f0_62982, h4_62983)) / 2.0)), Value(zr_62930), K2_62905); })); const Value t144839r = invoke(t144838, NM(276), SITE(87234), t144839->a, uint32_t(t144839->n)); keep(t144839); t144839r; }); });
(void)({ const Value t144841 = c2_62909; ({ Arr* t144842 = array(2); spread(t144842, f9595(Value((num(a2_62981) - 3.0)), h4_62983, Value(zr_62930), K2_62905)); spread(t144842, f9595(a2_62981, h4_62983, Value(zr_62930), K2_62905)); const Value t144842r = invoke(t144841, NM(327), SITE(87235), t144842->a, uint32_t(t144842->n)); keep(t144842); t144842r; }); });
(void)({ const Value t144843 = c2_62909; ({ Arr* t144844 = array(2); spread(t144844, f9595(add(a2_62981, Value(3.0)), h4_62983, Value(zr_62930), K2_62905)); spread(t144844, ({ Value t144845 = add(a2_62981, Value(3.4)); f9595(t144845, Value((num(add(f0_62982, h4_62983)) / 2.0)), Value(zr_62930), K2_62905); })); const Value t144844r = invoke(t144843, NM(327), SITE(87236), t144844->a, uint32_t(t144844->n)); keep(t144844); t144844r; }); });
(void)({ const Value t144846 = c2_62909; ({ Arr* t144847 = array(1); spread(t144847, f9595(add(a2_62981, Value(3.4)), f0_62982, Value(zr_62930), K2_62905)); const Value t144847r = invoke(t144846, NM(276), SITE(87237), t144847->a, uint32_t(t144847->n)); keep(t144847); t144847r; }); });
(void)({ const Value t144848 = c2_62909; invoke(t144848, NM(277), SITE(87238), nullptr, uint32_t(0)); });
(void)({ const Value t144850 = ({ const Value t144849[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_62915, undefined, t144849, uint32_t(1)); }); set(c2_62909, NM(27), t144850, SITE(87239)); t144850; });
(void)({ const Value t144851 = c2_62909; invoke(t144851, NM(204), SITE(87240), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 40668
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63002 = c[0]; Value i_63003 = c[1]; Value T6_63004 = c[2]; 
Value P15_63005 = f419(K2_63002, T6_63004, undefined); const Value t144960 = K2_63002; needObject(t144960); Value c2_63006 = get(t144960, NM(186), SITE(87310)); Value L5_63007 = get(t144960, NM(207), SITE(87311)); double W9_63008 = 8.4; double D11_63009 = 13.0;
(void)({ const Value t144961 = P15_63005; ({ const Value t144962[] = {listed({listed({Value((-W9_63008)), Value(0.0)}), f9603(Value((-W9_63008)), 0.0, Value(f9602(Value(D11_63009)))), f9603(Value(W9_63008), 0.0, Value(f9602(Value(D11_63009)))), listed({Value(W9_63008), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t144961, NM(487), SITE(87312), t144962, uint32_t(2)); }); });
{
double u_63018 = f9602(Value(D11_63009)); const Value t144963 = listOf(f9603(Value((-W9_63008)), 0.0, Value(u_63018))); Value a2_63019 = element(t144963, 0.0); Value b_63020 = element(t144963, 1.0); const Value t144964 = listOf(f9603(Value(W9_63008), 0.0, Value(u_63018))); Value d_63021 = element(t144964, 0.0);
(void)({ const Value t144965 = P15_63005; ({ const Value t144966[] = {listed({listed({a2_63019, b_63020}), listed({a2_63019, add(b_63020, Value(4.0))}), listed({d_63021, add(b_63020, Value(4.0))}), listed({d_63021, b_63020})}), ({ const Value t144967 = K2_63002; ({ const Value t144968[] = {get(get(K2_63002, NM(207), SITE(87313)), NM(506), SITE(87314))}; invoke(t144967, NM(479), SITE(87315), t144968, uint32_t(1)); }); })}; invoke(t144965, NM(487), SITE(87316), t144966, uint32_t(2)); }); });
(void)({ const Value t144969 = P15_63005; ({ const Value t144970[] = {listed({listed({Value((-0.7)), b_63020}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_63020})}), ({ const Value t144971[] = {Value(0.86)}; call(G.stone_1157, undefined, t144971, uint32_t(1)); })}; invoke(t144969, NM(487), SITE(87317), t144970, uint32_t(2)); }); });
(void)({ const Value t144972 = P15_63005; ({ const Value t144973[] = {Value((-0.35)), b_63020, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t144972, NM(488), SITE(87318), t144973, uint32_t(6)); }); });
for (Walk t144974(listed({Value((-1.35)), Value(0.55)})); t144974.next();) { Value q2_63022 = t144974.now();
{
(void)({ const Value t144975 = P15_63005; ({ const Value t144976[] = {q2_63022, b_63020, Value(0.9), Value((6.2 - num(b_63020))), ({ const Value t144977[] = {Value(0.94)}; call(G.stone_1157, undefined, t144977, uint32_t(1)); })}; invoke(t144975, NM(488), SITE(87319), t144976, uint32_t(5)); }); });
(void)({ const Value t144978 = P15_63005; ({ const Value t144979[] = {add(q2_63022, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t144978, NM(488), SITE(87320), t144979, uint32_t(6)); }); });
(void)({ const Value t144980 = P15_63005; ({ const Value t144981[] = {listed({listed({q2_63022, Value(6.2)}), listed({add(q2_63022, Value(0.45)), Value(9.4)}), listed({add(q2_63022, Value(0.9)), Value(6.2)})}), ({ const Value t144982[] = {Value(0.8)}; call(G.stone_1157, undefined, t144982, uint32_t(1)); })}; invoke(t144980, NM(487), SITE(87321), t144981, uint32_t(2)); }); });
}
}
}
{ double e_63023 = (D11_63009 - 1.0);
for (; (e_63023 >= 0.0); (e_63023 = (e_63023 - 1.0))) {
for (Walk t144984(listed({Value((-1.0)), Value(1.0)})); t144984.next();) { Value d_63024 = t144984.now();
{
double u0_63025 = f9602(Value(e_63023)); double u1_63026 = f9602(Value((e_63023 + 1.0))); double h4_63027 = (12.0 + (5.0 * num(({ const Value t144985[] = {get(i_63003, NM(516), SITE(87322)), Value(e_63023), add(d_63024, Value(2.0))}; call(G.hash_268, undefined, t144985, uint32_t(3)); })))); Value q2_63028 = ({ Value t144987 = G.TINTS_1158; element(t144987, double(i32((num(({ const Value t144986[] = {get(i_63003, NM(516), SITE(87323)), Value(e_63023), add(d_63024, Value(5.0))}; call(G.hash_268, undefined, t144986, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_63029 = f9603(Value((num(d_63024) * W9_63008)), 0.0, Value(u0_63025)); Value B14_63030 = f9603(Value((num(d_63024) * W9_63008)), h4_63027, Value(u0_63025)); Value C7_63031 = f9603(Value((num(d_63024) * W9_63008)), h4_63027, Value(u1_63026)); Value E2_63032 = f9603(Value((num(d_63024) * W9_63008)), 0.0, Value(u1_63026));
(void)({ const Value t144988 = P15_63005; ({ const Value t144989[] = {listed({A3_63029, B14_63030, C7_63031, E2_63032}), q2_63028}; invoke(t144988, NM(487), SITE(87324), t144989, uint32_t(2)); }); });
(void)({ const Value t144990 = P15_63005; ({ const Value t144991[] = {listed({A3_63029, B14_63030, C7_63031, E2_63032}), Value((less(d_63024, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t144990, NM(215), SITE(87325), t144991, uint32_t(2)); }); });
Value s2_63033 = listed({({ double t144993 = (num(d_63024) * W9_63008); f9603(Value(t144993), 0.3, ({ const Value t144992[] = {Value(u0_63025), Value(u1_63026), Value(0.1)}; call(G.mix3_265, undefined, t144992, uint32_t(3)); })); }), ({ double t144995 = (num(d_63024) * W9_63008); f9603(Value(t144995), 3.2, ({ const Value t144994[] = {Value(u0_63025), Value(u1_63026), Value(0.1)}; call(G.mix3_265, undefined, t144994, uint32_t(3)); })); }), ({ double t144997 = (num(d_63024) * W9_63008); f9603(Value(t144997), 3.2, ({ const Value t144996[] = {Value(u0_63025), Value(u1_63026), Value(0.9)}; call(G.mix3_265, undefined, t144996, uint32_t(3)); })); }), ({ double t144999 = (num(d_63024) * W9_63008); f9603(Value(t144999), 0.3, ({ const Value t144998[] = {Value(u0_63025), Value(u1_63026), Value(0.9)}; call(G.mix3_265, undefined, t144998, uint32_t(3)); })); })});
(void)({ const Value t145000 = P15_63005; ({ const Value t145001[] = {s2_63033, ({ const Value t145002 = K2_63002; ({ const Value t145003[] = {({ const Value t145004 = K2_63002; ({ const Value t145005[] = {({ const Value t145006 = L5_63007; ({ const Value t145007[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145006, NM(193), SITE(87326), t145007, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t145010 = (0.85 * num(({ const Value t145008 = L5_63007; ({ const Value t145009[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145008, NM(220), SITE(87327), t145009, uint32_t(4)); }); }))); (t145010 * ((less(get(K2_63002, NM(633), SITE(87328)), Value(21.5), 1) || less(get(K2_63002, NM(633), SITE(87329)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t145004, NM(480), SITE(87330), t145005, uint32_t(3)); }); })}; invoke(t145002, NM(479), SITE(87331), t145003, uint32_t(1)); }); }), Value((e_63023 < 4.0))}; invoke(t145000, NM(487), SITE(87332), t145001, uint32_t(3)); }); });
(void)({ const Value t145011 = P15_63005; ({ const Value t145012[] = {listed({({ double t145014 = (num(d_63024) * W9_63008); f9603(Value(t145014), 3.3, ({ const Value t145013[] = {Value(u0_63025), Value(u1_63026), Value(0.06)}; call(G.mix3_265, undefined, t145013, uint32_t(3)); })); }), ({ double t145016 = (num(d_63024) * W9_63008); f9603(Value(t145016), 4.0, ({ const Value t145015[] = {Value(u0_63025), Value(u1_63026), Value(0.06)}; call(G.mix3_265, undefined, t145015, uint32_t(3)); })); }), ({ double t145018 = (num(d_63024) * W9_63008); f9603(Value(t145018), 4.0, ({ const Value t145017[] = {Value(u0_63025), Value(u1_63026), Value(0.94)}; call(G.mix3_265, undefined, t145017, uint32_t(3)); })); }), ({ double t145020 = (num(d_63024) * W9_63008); f9603(Value(t145020), 3.3, ({ const Value t145019[] = {Value(u0_63025), Value(u1_63026), Value(0.94)}; call(G.mix3_265, undefined, t145019, uint32_t(3)); })); })}), ({ Value t145021 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t145021, Jmod(num(add(add(Value((e_63023 * 2.0)), d_63024), Value(7.0))), 5.0)); }), Value(false)}; invoke(t145011, NM(487), SITE(87333), t145012, uint32_t(3)); }); });
if ((e_63023 < 6.0)) {
{ double f3_63034 = 0.0;
for (; (f3_63034 < 3.0); (f3_63034 = (f3_63034 + 1.0))) {
{ double k_63035 = 0.0;
for (; (k_63035 < 2.0); (k_63035 = (k_63035 + 1.0))) {
{
Value g_63036 = ({ const Value t145024[] = {Value(u0_63025), Value(u1_63026), Value((0.2 + (k_63035 * 0.42)))}; call(G.mix3_265, undefined, t145024, uint32_t(3)); }); Value g2_63037 = ({ const Value t145025[] = {Value(u0_63025), Value(u1_63026), Value((0.4 + (k_63035 * 0.42)))}; call(G.mix3_265, undefined, t145025, uint32_t(3)); }); double y_63038 = (5.0 + (f3_63034 * 3.0));
if (((y_63038 + 1.8) > h4_63027)) {
continue;
}
(void)({ const Value t145026 = P15_63005; ({ const Value t145027[] = {listed({f9603(Value((num(d_63024) * W9_63008)), y_63038, g_63036), f9603(Value((num(d_63024) * W9_63008)), (y_63038 + 1.7), g_63036), f9603(Value((num(d_63024) * W9_63008)), (y_63038 + 1.7), g2_63037), f9603(Value((num(d_63024) * W9_63008)), y_63038, g2_63037)}), ({ const Value t145028 = K2_63002; ({ const Value t145029[] = {({ const Value t145030 = K2_63002; ({ const Value t145031[] = {({ const Value t145032 = L5_63007; ({ const Value t145033[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t145032, NM(193), SITE(87334), t145033, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t145034 = L5_63007; ({ const Value t145035[] = {({ const Value t145036[] = {get(i_63003, NM(516), SITE(87335)), Value(e_63023), Value(f3_63034)}; call(G.hash_268, undefined, t145036, uint32_t(3)); }), ({ const Value t145037[] = {get(i_63003, NM(516), SITE(87336)), Value(e_63023), Value((f3_63034 + 4.0))}; call(G.hash_268, undefined, t145037, uint32_t(3)); })}; invoke(t145034, NM(154), SITE(87337), t145035, uint32_t(2)); }); }))))}; invoke(t145030, NM(480), SITE(87338), t145031, uint32_t(3)); }); })}; invoke(t145028, NM(479), SITE(87339), t145029, uint32_t(1)); }); }), Value(false)}; invoke(t145026, NM(487), SITE(87340), t145027, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_63012 = ({ const Value t145038[] = {K2_63002}; call(G.doyOf_1039, undefined, t145038, uint32_t(1)); }); bool xmas_63013 = (less(doy_63012, Value(328.0), 1) || less(doy_63012, Value(6.0), 0));
for (Walk t145039(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t145039.next();) { Value e_63039 = t145039.now();
{
double u_63040 = f9602(e_63039); Value l_63041 = Value(array());
{ double k_63042 = 0.0;
for (; (k_63042 <= 12.0); (k_63042 = (k_63042 + 1.0))) {
(void)({ const Value t145041 = l_63041; ({ const Value t145042[] = {({ double t145043 = ((-W9_63008) + (((2.0 * W9_63008) * k_63042) / 12.0)); f9603(Value(t145043), (8.6 - (1.4 * std::sin(((k_63042 / 12.0) * M_PI)))), Value(u_63040)); })}; invoke(t145041, NM(2), SITE(87341), t145042, uint32_t(1)); }); });
} }
(void)({ const Value t145044 = P15_63005; ({ const Value t145045[] = {listed({l_63041}), get(P15_63005, NM(190), SITE(87342)), Value(0.8)}; invoke(t145044, NM(210), SITE(87343), t145045, uint32_t(3)); }); });
if (xmas_63013) {
{ double k_63043 = 1.0;
for (; (k_63043 < 12.0); (k_63043 = (k_63043 + 1.0))) {
{
(void)({ const Value t145047 = P15_63005; ({ Arr* t145048 = array(4); spread(t145048, element(l_63041, k_63043)); t145048->push(Value(Jmax(1.2, ((0.3 * num(get(P15_63005, NM(302), SITE(87344)))) * (1.0 - u_63040))))); t145048->push(({ Value t145049 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t145049, Jmod(k_63043, 3.0)); })); t145048->push(Value(0.95)); const Value t145048r = invoke(t145047, NM(133), SITE(87345), t145048->a, uint32_t(t145048->n)); keep(t145048); t145048r; }); });
}
} }
}
}
}
if (less(get(get(K2_63002, NM(207), SITE(87346)), NM(577), SITE(87347)), Value((-12.0)), 1)) {
{ double e_63044 = 0.0;
for (; (e_63044 < 16.0); (e_63044 = (e_63044 + 1.0))) {
{
double u_63045 = f9602(Value(((6.4 * (1.0 - (e_63044 / 16.0))) + 0.1))); Value v_63046 = ({ const Value t145051[] = {K2_63002, Value(0.8), Value(0.3), ({ const Value t145052[] = {Value(e_63044), Value(4.0)}; call(G.hash_268, undefined, t145052, uint32_t(2)); })}; call(G.toFro_1038, undefined, t145051, uint32_t(4)); }); const Value t145055 = listOf(f9603(({ double t145054 = (((num(({ const Value t145053[] = {Value(e_63044), get(i_63003, NM(516), SITE(87348))}; call(G.hash_268, undefined, t145053, uint32_t(2)); })) - 0.5) * W9_63008) * 1.7); add(Value(t145054), get(v_63046, NM(7), SITE(87349))); }), 0.0, Value(u_63045))); Value x_63047 = element(t145055, 0.0); Value y_63048 = element(t145055, 1.0); double k_63049 = (1.0 - u_63045); const Value t145058 = listOf(listed({({ const Value t145056 = P15_63005; ({ const Value t145057[] = {x_63047}; invoke(t145056, NM(481), SITE(87350), t145057, uint32_t(1)); }); })})); Value X_63050 = element(t145058, 0.0); double h4_63051 = ((1.72 * k_63049) * num(get(P15_63005, NM(302), SITE(87351))));
for (Walk t145059(listed({Value((-1.0)), Value(1.0)})); t145059.next();) { Value q2_63052 = t145059.now();
{
(void)({ const Value t145060 = c2_63006; invoke(t145060, NM(119), SITE(87352), nullptr, uint32_t(0)); });
(void)({ const Value t145061 = c2_63006; ({ const Value t145062[] = {add(X_63050, Value(((num(q2_63052) * h4_63051) * 0.02))), Value((num(({ const Value t145063 = P15_63005; ({ const Value t145064[] = {y_63048}; invoke(t145063, NM(485), SITE(87353), t145064, uint32_t(1)); }); })) - (h4_63051 * 0.5)))}; invoke(t145061, NM(326), SITE(87354), t145062, uint32_t(2)); }); });
(void)({ const Value t145065 = c2_63006; ({ const Value t145066[] = {add(X_63050, Value(({ double t145068 = (num(q2_63052) * h4_63051); (t145068 * (0.05 + (0.05 * std::fabs(std::sin(({ double t145067 = (num(get(K2_63002, NM(507), SITE(87355))) * 2.6); (t145067 + e_63044); })))))); }))), ({ const Value t145069 = P15_63005; ({ const Value t145070[] = {y_63048}; invoke(t145069, NM(485), SITE(87356), t145070, uint32_t(1)); }); })}; invoke(t145065, NM(276), SITE(87357), t145066, uint32_t(2)); }); });
(void)({ const Value t145073 = ({ const Value t145071 = P15_63005; ({ const Value t145072[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t145071, NM(178), SITE(87358), t145072, uint32_t(1)); }); }); set(c2_63006, NM(289), t145073, SITE(87359)); t145073; });
(void)({ const double t145074 = Jmax(0.8, (h4_63051 * 0.085)); set(c2_63006, NM(290), Value(t145074), SITE(87360)); t145074; });
(void)({ const Value t145075 = c2_63006; invoke(t145075, NM(291), SITE(87361), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145076 = c2_63006; invoke(t145076, NM(119), SITE(87362), nullptr, uint32_t(0)); });
(void)({ const Value t145077 = c2_63006; ({ const Value t145078[] = {X_63050, Value((num(({ const Value t145079 = P15_63005; ({ const Value t145080[] = {y_63048}; invoke(t145079, NM(485), SITE(87363), t145080, uint32_t(1)); }); })) - (h4_63051 * 0.65))), Value((h4_63051 * 0.12)), Value((h4_63051 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t145077, NM(324), SITE(87364), t145078, uint32_t(7)); }); });
(void)({ const Value t145084 = ({ const Value t145081 = P15_63005; ({ const Value t145082[] = {({ Value t145083 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t145083, Jmod(e_63044, 5.0)); })}; invoke(t145081, NM(178), SITE(87365), t145082, uint32_t(1)); }); }); set(c2_63006, NM(27), t145084, SITE(87366)); t145084; });
(void)({ const Value t145085 = c2_63006; invoke(t145085, NM(204), SITE(87367), nullptr, uint32_t(0)); });
(void)({ const Value t145086 = c2_63006; invoke(t145086, NM(119), SITE(87368), nullptr, uint32_t(0)); });
(void)({ const Value t145087 = c2_63006; ({ const Value t145088[] = {X_63050, Value((num(({ const Value t145089 = P15_63005; ({ const Value t145090[] = {y_63048}; invoke(t145089, NM(485), SITE(87369), t145090, uint32_t(1)); }); })) - (h4_63051 * 0.92))), Value((h4_63051 * 0.085)), Value(0.0), Value(G.TAU7_1029)}; invoke(t145087, NM(275), SITE(87370), t145088, uint32_t(5)); }); });
(void)({ const Value t145093 = ({ const Value t145091 = P15_63005; ({ const Value t145092[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t145091, NM(178), SITE(87371), t145092, uint32_t(1)); }); }); set(c2_63006, NM(27), t145093, SITE(87372)); t145093; });
(void)({ const Value t145094 = c2_63006; invoke(t145094, NM(204), SITE(87373), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t145095[] = {K2_63002, i_63003, Value((num(get(i_63003, NM(522), SITE(87374))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(182), {TX(1078)})}), listed({Value((-1.0)), made(SHAPE(1524), {Value(1.0), Value((num(get(K2_63002, NM(507), SITE(87375))) * 5.0))})}), listed({Value(3.4), made(SHAPE(636), {TX(636)})}), listed({Value(6.0), made(SHAPE(273), {Value((-1.0))})})})}; call(G.people_1164, undefined, t145095, uint32_t(4)); });
(void)({ const Value t145096 = P15_63005; ({ const Value t145097[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t145096, NM(498), SITE(87376), t145097, uint32_t(5)); }); });
for (Walk t145098(listed({Value((-1.0)), Value(1.0)})); t145098.next();) { Value d_63053 = t145098.now();
{
double a2_63054 = (less(d_63053, Value(0.0), 0) ? ((-W9_63008) - 15.0) : W9_63008);
(void)({ double t145099 = (16.5 + (2.0 * num(d_63053))); double t145100 = double(i32(num(add(get(i_63003, NM(516), SITE(87377)), d_63053))) & i32(1023.0)); f520(P15_63005, a2_63054, 15.0, t145099, t145100, get(P15_63005, NM(302), SITE(87378)), Value(true)); });
(void)({ const Value t145101 = P15_63005; ({ const Value t145102[] = {Value((a2_63054 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t145103 = K2_63002; ({ const Value t145104[] = {({ const Value t145105 = K2_63002; ({ const Value t145106[] = {({ const Value t145107 = L5_63007; ({ const Value t145108[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t145107, NM(193), SITE(87379), t145108, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t145109 = L5_63007; ({ const Value t145110[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t145109, NM(220), SITE(87380), t145110, uint32_t(4)); }); }))))}; invoke(t145105, NM(480), SITE(87381), t145106, uint32_t(3)); }); })}; invoke(t145103, NM(479), SITE(87382), t145104, uint32_t(1)); }); })}; invoke(t145101, NM(488), SITE(87383), t145102, uint32_t(5)); }); });
(void)({ const Value t145111 = P15_63005; ({ const Value t145112[] = {Value(a2_63054), Value(3.1), Value(15.0), Value(1.3), (less(d_63053, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t145111, NM(488), SITE(87384), t145112, uint32_t(5)); }); });
(void)({ const Value t145113 = P15_63005; ({ const Value t145114[] = {(less(d_63053, Value(0.0), 0) ? TX(11612) : TX(11613)), Value((a2_63054 + 7.5)), Value(3.34), Value(1.12)}; invoke(t145113, NM(39), SITE(87385), t145114, uint32_t(4)); }); });
}
}
return undefined;
}
// P15 42220
Value f9805(double t_63824, Value z_63818, double z2_63820, Value i_63813, double up6_63819, Value K2_63812, double w_63821) { Globals& G = *now_; 
Value Z7_63825 = ({ const Value t147089[] = {z_63818, Value(z2_63820), Value(t_63824)}; call(G.mix3_265, undefined, t147089, uint32_t(3)); }); Value X_63826 = ({ Value t147090 = add(get(i_63813, NM(103), SITE(88673)), Value(((up6_63819 * 150.0) * t_63824))); add(t147090, Value(((26.0 * std::sin(num(add(Value((t_63824 * 7.0)), get(i_63813, NM(516), SITE(88674)))))) * t_63824))); });
return listed({({ const Value t147091 = K2_63812; ({ const Value t147092[] = {X_63826, Z7_63825}; invoke(t147091, NM(523), SITE(88675), t147092, uint32_t(2)); }); }), ({ const Value t147093 = K2_63812; ({ const Value t147094[] = {add(({ const Value t147095 = get(K2_63812, NM(104), SITE(88676)); ({ const Value t147096[] = {X_63826, Z7_63825}; invoke(t147095, NM(81), SITE(88677), t147096, uint32_t(2)); }); }), Value(1.0)), Z7_63825}; invoke(t147093, NM(524), SITE(88678), t147094, uint32_t(2)); }); }), Value((({ double t147097 = (w_63821 * num(get(K2_63812, NM(116), SITE(88679)))); (t147097 / num(add(Z7_63825, get(K2_63812, NM(517), SITE(88680))))); }) * (0.7 + (0.3 * std::cos((t_63824 * 5.0))))))});
}
// side8 43680
Value f9880(double d_64382, Value l_64376, Value a2_64371, Value w_64372) { 
return ({ const Value t148947 = l_64376; ({ const Value t148948[] = {Value(function(w9881, "", 1, {a2_64371, Value(d_64382), w_64372}, 2))}; invoke(t148947, NM(16), SITE(90083), t148948, uint32_t(1)); }); });
}
// function 44343
Value w9922(const Call& c) { (void)c;     const Value t150120 = listOf(c[0]); Value a2_64783 = element(t150120, 0.0); Value b_64784 = element(t150120, 1.0); 
return listed({a2_64783, Value((num(b_64784) - 7.0))});
}
// function 45670
Value w10034(const Call& c) { (void)c;   const double mid6_65529 = num(c.fn->held_()[0]);  Value e_65530 = c[0]; 
return add(Value(mid6_65529), e_65530);
}
// gate 45758
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65539 = c[0]; Value X_65540 = c[1]; Value z_65541 = c[2]; Value m3_65542 = c[3]; Value h4_65543 = c[4]; 
Value P15_65544 = f419(K2_65539, made(SHAPE(76), {({ const Value t152073 = K2_65539; ({ const Value t152074[] = {X_65540, z_65541}; invoke(t152073, NM(523), SITE(91950), t152074, uint32_t(2)); }); }), add(({ const Value t152075 = K2_65539; ({ const Value t152076[] = {({ const Value t152077 = get(K2_65539, NM(515), SITE(91951)); ({ const Value t152078[] = {add(X_65540, Value(20.0))}; invoke(t152077, NM(42), SITE(91952), t152078, uint32_t(1)); }); }), z_65541}; invoke(t152075, NM(524), SITE(91953), t152076, uint32_t(2)); }); }), Value(2.0)), m3_65542, ({ const Value t152079[] = {K2_65539}; call(G.near_1101, undefined, t152079, uint32_t(1)); }), get(K2_65539, NM(190), SITE(91954)), Value(function(w10039, "r", 1, {h4_65543}, 2))}), undefined); Value s2_65545 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t152080 = P15_65544; ({ const Value t152081[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_65545}; invoke(t152080, NM(488), SITE(91955), t152081, uint32_t(5)); }); });
(void)({ const Value t152082 = P15_65544; ({ const Value t152083[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t152084 = P15_65544; ({ const Value t152085[] = {G.TILE_1035}; invoke(t152084, NM(491), SITE(91956), t152085, uint32_t(1)); }); })}; invoke(t152082, NM(487), SITE(91957), t152083, uint32_t(2)); }); });
(void)({ const Value t152086 = P15_65544; ({ const Value t152087[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152086, NM(495), SITE(91958), t152087, uint32_t(10)); }); });
for (Walk t152088(listed({Value((-7.0)), Value(45.6)})); t152088.next();) { Value a2_65547 = t152088.now();
{
(void)({ const Value t152089 = P15_65544; ({ const Value t152090[] = {a2_65547, Value((-0.3)), Value(5.0), Value(9.4), s2_65545}; invoke(t152089, NM(496), SITE(91959), t152090, uint32_t(5)); }); });
(void)({ const Value t152091 = P15_65544; ({ const Value t152092[] = {listed({listed({Value((num(a2_65547) - 0.5)), Value(9.0)}), listed({add(a2_65547, Value(2.5)), Value(14.0)}), listed({add(a2_65547, Value(5.5)), Value(9.0)})}), ({ const Value t152093 = P15_65544; ({ const Value t152094[] = {G.TILE_1035}; invoke(t152093, NM(491), SITE(91960), t152094, uint32_t(1)); }); })}; invoke(t152091, NM(487), SITE(91961), t152092, uint32_t(2)); }); });
(void)({ const Value t152095 = P15_65544; ({ const Value t152096[] = {add(a2_65547, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1564), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t152095, NM(495), SITE(91962), t152096, uint32_t(10)); }); });
}
}
(void)({ const Value t152097 = P15_65544; ({ const Value t152098[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_65545}; invoke(t152097, NM(488), SITE(91963), t152098, uint32_t(5)); }); });
(void)({ const Value t152099 = P15_65544; ({ const Value t152100[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t152099, NM(493), SITE(91964), t152100, uint32_t(3)); }); });
(void)({ const Value t152101 = P15_65544; ({ const Value t152102[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t152101, NM(210), SITE(91965), t152102, uint32_t(3)); }); });
(void)({ const Value t152103 = P15_65544; ({ const Value t152104[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t152103, NM(495), SITE(91966), t152104, uint32_t(9)); }); });
(void)({ const Value t152105 = P15_65544; ({ const Value t152106[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t152107 = P15_65544; ({ const Value t152108[] = {G.TILE_1035}; invoke(t152107, NM(491), SITE(91967), t152108, uint32_t(1)); }); })}; invoke(t152105, NM(487), SITE(91968), t152106, uint32_t(2)); }); });
(void)({ const Value t152109 = P15_65544; ({ const Value t152110[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152109, NM(488), SITE(91969), t152110, uint32_t(5)); }); });
(void)({ const Value t152111 = P15_65544; ({ const Value t152112[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t152111, NM(487), SITE(91970), t152112, uint32_t(2)); }); });
(void)({ const Value t152113 = P15_65544; ({ const Value t152114[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t152113, NM(349), SITE(91971), t152114, uint32_t(4)); }); });
(void)({ const Value t152115 = P15_65544; ({ const Value t152116[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_65542))))}; invoke(t152115, NM(210), SITE(91972), t152116, uint32_t(3)); }); });
return undefined;
}
// function 48547
Value w10201(const Call& c) { (void)c;   const Value s2_66240 = c.fn->held_()[0];  Value g_66241 = c[0]; 
return Value((less(s2_66240, get(g_66241, NM(103), SITE(93019)), 1) && less(s2_66240, get(g_66241, NM(101), SITE(93020)), 0)));
}
// signOff 48741
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66276 = c[0]; Value side8_66277 = c[1]; Value rail4_66278 = c[2]; 
return (truthy(rail4_66278) ? add(({ const Value t153775[] = {q2_66276, side8_66277}; call(G.railOff_1512, undefined, t153775, uint32_t(2)); }), Value(0.5)) : add(({ const Value t153776[] = {q2_66276, side8_66277}; call(G.postOff_1513, undefined, t153776, uint32_t(2)); }), Value(0.2)));
}
// function 48846
Value w10225(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_66336 = c.fn->held_()[0]; const Value side8_66337 = c.fn->held_()[1];   
if (truthy(get(get(self, NM(4), SITE(93142)), NM(457), SITE(93143)))) {
return Value(array());
}
double m3_66338 = ({ double t153905 = G.CELL5_1502; (t153905 / G.STEP_1503); }); double N8_66339 = (m3_66338 + (2.0 * G.PAD_1504));
Value v_66341 = ({ const Value t153906 = global(NM(122), SITE(93144)); ({ const Value t153907[] = {made(SHAPE(6), {Value(N8_66339)}), Value(function(w10227, "", 2, {side8_66337, n3_66336, Value(m3_66338), self}, 2))}; invoke(t153906, NM(123), SITE(93145), t153907, uint32_t(2)); }); });

(void)(v_66341 = ({ Value t153909 = ({ Value t153908 = v_66341; f10228(t153908, G.HOLE_1505, true); }); f10228(t153909, G.HOLE_1505, false); }));
(void)(v_66341 = ({ Value t153911 = ({ Value t153910 = v_66341; f10228(t153910, G.LONG2_1506, false); }); f10228(t153911, G.LONG2_1506, true); }));
Value cut3_66343 = ({ const Value t153912 = v_66341; ({ const Value t153913[] = {Value(function(w10230, "", 2, {side8_66337, n3_66336, Value(m3_66338), self}, 2))}; invoke(t153912, NM(16), SITE(93146), t153913, uint32_t(1)); }); });
return ({ const Value t153914 = cut3_66343; ({ const Value t153915[] = {Value(G.PAD_1504), Value((N8_66339 - G.PAD_1504))}; invoke(t153914, NM(74), SITE(93147), t153915, uint32_t(2)); }); });
}
// leads 48921
Value w10240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_66420 = c[0]; 
return ({ const Value t154074 = ({ const Value t154072 = G.TRACKS_1518; ({ const Value t154073[] = {name_66420}; invoke(t154072, NM(84), SITE(93260), t154073, uint32_t(1)); }); }); !truthy(t154074) ? t154074 : Value(!(equal(name_66420, TX(11795)) && !equal(get(get(get(self, NM(4), SITE(93261)), NM(104), SITE(93262)), NM(80), SITE(93263)), TX(487)))); });
}
// R6 49566
double f10296(double e_66703, Value round14_66690, bool crown3_66693, bool stone3_66694, Value n3_66692, Value kind3_66689) { 
return (truthy(({ const Value t154633 = ({ const Value t154632 = round14_66690; !truthy(t154632) ? t154632 : Value(!crown3_66693); }); !truthy(t154633) ? t154633 : Value(!stone3_66694); })) ? (0.95 + (0.08 * num(f10295(e_66703, n3_66692, kind3_66689)))) : (0.87 + (0.22 * num(f10295(e_66703, n3_66692, kind3_66689)))));
}
// do 51638
Value w10469(const Call& c) { (void)c;     Value q2_67400 = c[0]; 
(void)({ const double t155940 = 0.7; set(q2_67400, NM(66), Value(t155940), SITE(94555)); t155940; });
return undefined;
}
// solve 52746
Value w10591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67890 = c[0]; Value dt_67891 = c[1]; Value st6_67892 = c[2]; Value s2_67893 = c[3]; Value v_67894 = c[4]; 
Value T6_67895 = get(self, NM(807), SITE(95866)); Value l_67896 = get(T6_67895, NM(117), SITE(95867)); bool me_67897 = equal(M7_67890, T6_67895); Value dir_67898 = get(M7_67890, NM(370), SITE(95868)); Value sm_67899 = get(M7_67890, NM(103), SITE(95869)); double vm_67900 = Jmax(0.0, num(get(M7_67890, NM(296), SITE(95870)))); Value all6_67901 = (me_67897 ? l_67896 : ({ Arr* t157206 = array(2); spread(t157206, l_67896); t157206->push(T6_67895); Value{t157206}; }));
Value E2_67902 = null; double tm_67903 = 99.0;
Value foes_67904 = Value(array());
for (Walk t157207(all6_67901); t157207.next();) { Value o_67914 = t157207.now();
{
if (truthy(({ const Value t157211 = ({ const bool t157208 = (equal(o_67914, M7_67890) || equal(get(o_67914, NM(370), SITE(95871)), dir_67898)); t157208 ? Value(t157208) : get(o_67914, NM(757), SITE(95872)); }); truthy(t157211) ? t157211 : ({ const bool t157210 = equal(o_67914, T6_67895); !t157210 ? Value(t157210) : ({ const Value t157209 = get(st6_67892, NM(442), SITE(95873)); truthy(t157209) ? t157209 : Value((less(get(T6_67895, NM(143), SITE(95874)), Value((-0.9)), 0) && less(v_67894, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t157212 = self; ({ const Value t157213[] = {o_67914}; invoke(t157212, NM(753), SITE(95875), t157213, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67914, NM(296), SITE(95876)), Value(1.0), 1))) {
continue;
}
double d_67915 = ({ double t157215 = ((num(get(o_67914, NM(103), SITE(95877))) - num(sm_67899)) * num(dir_67898)); (t157215 - (num(({ Value t157214 = get(o_67914, NM(85), SITE(95878)); add(t157214, get(M7_67890, NM(85), SITE(95879))); })) / 2.0)); });
if ((d_67915 < ((-num(({ Value t157216 = get(o_67914, NM(85), SITE(95880)); add(t157216, get(M7_67890, NM(85), SITE(95881))); }))) - 1.0))) {
continue;
}
double t_67916 = (d_67915 / Jmax(2.0, (vm_67900 + Jmax(0.0, num(get(o_67914, NM(296), SITE(95882)))))));
(void)({ const Value t157217 = foes_67904; ({ const Value t157218[] = {listed({o_67914, Value(t_67916)})}; invoke(t157217, NM(2), SITE(95883), t157218, uint32_t(1)); }); });
if ((t_67916 < tm_67903)) {
{
(void)(tm_67903 = t_67916);
(void)(E2_67902 = o_67914);
}
}
}
}
if ((!truthy(E2_67902) || (tm_67903 > 3.6))) {
return undefined;
}

Value by3_67906 = null; Value soon2_67907 = null; Value ahead3_67908 = null;
double ma_67909 = Jmax(0.0, tm_67903);
for (Walk t157219(all6_67901); t157219.next();) { Value o_67918 = t157219.now();
{
if (truthy(({ const Value t157224 = ({ const Value t157221 = ({ const bool t157220 = (equal(o_67918, M7_67890) || !equal(get(o_67918, NM(370), SITE(95884)), dir_67898)); t157220 ? Value(t157220) : get(o_67918, NM(757), SITE(95885)); }); truthy(t157221) ? t157221 : Value(((equal(o_67918, T6_67895) && less(get(T6_67895, NM(143), SITE(95886)), Value((-0.9)), 0)) && less(v_67894, Value(2.0), 0))); }); truthy(t157224) ? t157224 : Value(less(({ const Value t157222 = self; ({ const Value t157223[] = {o_67918}; invoke(t157222, NM(753), SITE(95887), t157223, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67919 = ((num(get(o_67918, NM(103), SITE(95888))) - num(sm_67899)) * num(dir_67898)); double rel_67920 = (Jmax(0.0, num(get(o_67918, NM(296), SITE(95889)))) - vm_67900);
if ((std::fabs(d_67919) < (f10592(o_67918, M7_67890) + 1.2))) {
(void)(by3_67906 = o_67918);
} else {
if (((d_67919 > 0.0) && (!truthy(ahead3_67908) || (d_67919 < ((num(get(ahead3_67908, NM(103), SITE(95890))) - num(sm_67899)) * num(dir_67898)))))) {
(void)(ahead3_67908 = o_67918);
}
}
if (((std::fabs((d_67919 + (rel_67920 * ma_67909))) < (f10592(o_67918, M7_67890) + 2.4)) || ((d_67919 > 0.0) && ((d_67919 + (rel_67920 * ma_67909)) < f10592(o_67918, M7_67890))))) {
(void)(soon2_67907 = o_67918);
}
}
}
if (!equal(E2_67902, T6_67895)) {
{
Value f3_67921 = (me_67897 ? ({ const Value t157225 = T6_67895; ({ const Value t157226[] = {E2_67902, Value(tm_67903)}; invoke(t157225, NM(3020), SITE(95891), t157226, uint32_t(2)); }); }) : Value((tm_67903 < 2.4)));
(void)({ Value t157230 = E2_67902; ({ const double t157229 = ({ Value t157228 = ({ const Value t157227 = get(E2_67902, NM(66), SITE(95892)); truthy(t157227) ? t157227 : Value(0.0); }); Jmax(num(t157228), (truthy(f3_67921) ? 0.12 : 0.0)); }); set(t157230, NM(66), Value(t157229), SITE(95893)); t157229; }); });
if (truthy(({ const bool t157231 = me_67897; !t157231 ? Value(t157231) : f3_67921; }))) {
(void)({ const bool t157232 = true; set(E2_67902, NM(1529), Value(t157232), SITE(95894)); t157232; });
}
}
}
bool clear2_67910 = (!truthy(by3_67906) && !truthy(soon2_67907)); Value B14_67911 = ({ const Value t157233 = by3_67906; truthy(t157233) ? t157233 : soon2_67907; }); double tail4_67912 = (truthy(B14_67911) ? ({ double t157235 = ({ double t157234 = (f10592(B14_67911, M7_67890) + 1.6); (t157234 + ((num(get(B14_67911, NM(103), SITE(95895))) - num(sm_67899)) * num(dir_67898))); }); (t157235 / Jmax(0.5, (vm_67900 - Jmax(0.0, num(get(B14_67911, NM(296), SITE(95896))))))); }) : 0.0);
if (clear2_67910) {
{
if (((tm_67903 < 3.4) || (me_67897 && less(get(T6_67895, NM(809), SITE(95897)), Value(0.3), 0)))) {
{
if (({ double t157238 = tm_67903; (t157238 < (me_67897 ? 2.6 : Jmax(2.6, num(add(({ const Value t157236 = self; ({ const Value t157237[] = {M7_67890, Value(0.0)}; invoke(t157236, NM(2758), SITE(95898), t157237, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t157239 = self; ({ const Value t157240[] = {M7_67890, Value(tm_67903)}; invoke(t157239, NM(158), SITE(95899), t157240, uint32_t(2)); }); });
}
}
}
if ((tm_67903 < (me_67897 ? 1.3 : 1.9))) {
(void)({ const Value t157241 = self; ({ const Value t157242[] = {E2_67902, Value(tm_67903)}; invoke(t157241, NM(162), SITE(95900), t157242, uint32_t(2)); }); });
}
(void)({ const Value t157243 = self; ({ const Value t157244[] = {M7_67890, E2_67902, Value(tm_67903), st6_67892}; invoke(t157243, NM(1028), SITE(95901), t157244, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t157245 = self; ({ const Value t157246[] = {M7_67890, E2_67902, Value(tm_67903), st6_67892}; invoke(t157245, NM(1028), SITE(95902), t157246, uint32_t(4)); }); });
if (truthy(({ const Value t157247 = B14_67911; !truthy(t157247) ? t157247 : Value(((tail4_67912 + 0.55) < tm_67903)); }))) {
return undefined;
}
if (truthy(({ const Value t157253 = ({ const Value t157249 = ({ const Value t157248 = B14_67911; !truthy(t157248) ? t157248 : Value(!equal(B14_67911, T6_67895)); }); !truthy(t157249) ? t157249 : Value(equal(get(B14_67911, NM(370), SITE(95903)), dir_67898)); }); !truthy(t157253) ? t157253 : Value(({ double t157252 = tm_67903; less(Value(t157252), add(({ const Value t157250 = self; ({ const Value t157251[] = {B14_67911, Value(G.OUT_1781)}; invoke(t157250, NM(2758), SITE(95904), t157251, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t157254 = self; ({ const Value t157255[] = {B14_67911, Value(G.OUT_1781), Value(0.3), Value(true)}; invoke(t157254, NM(2222), SITE(95905), t157255, uint32_t(4)); }); });
}
if ((tm_67903 > 1.75)) {
return undefined;
}
Value q2_67913 = get(self, NM(1850), SITE(95906));
if (((!truthy(q2_67913) || !equal(get(q2_67913, NM(1424), SITE(95907)), M7_67890)) || ({ Value t157256 = get(q2_67913, NM(679), SITE(95908)); !equal(t157256, E2_67902); }))) {
{
if (((me_67897 || equal(E2_67902, T6_67895)) || equal(B14_67911, T6_67895))) {
({ const Value t157257 = get(self, NM(1973), SITE(95909)); const Value t157259 = get(t157257, NM(1850), SITE(95910)); const double t157260 = (num(t157259) + 1.0); set(t157257, NM(1850), Value(t157260), SITE(95911)); t157260; });
}
(void)(q2_67913 = ({ const Value t157263 = made(SHAPE(1644), {M7_67890, E2_67902, B14_67911, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t157261 = self; invoke(t157261, NM(1391), SITE(95912), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t157262 = self; invoke(t157262, NM(1391), SITE(95913), nullptr, uint32_t(0)); })))))}); set(self, NM(1850), t157263, SITE(95914)); t157263; }));
}
} else {
(void)({ Value t157265 = q2_67913; ({ const double t157264 = Jmax(num(get(q2_67913, NM(174), SITE(95915))), 0.6); set(t157265, NM(174), Value(t157264), SITE(95916)); t157264; }); });
}
(void)({ const Value t157266 = self; ({ const Value t157267[] = {M7_67890, Value(G.LEFT_1780), Value(0.3), Value(true)}; invoke(t157266, NM(2222), SITE(95917), t157267, uint32_t(4)); }); });
(void)({ const Value t157268 = self; ({ const Value t157269[] = {B14_67911, Value(G.OUT_1781), get(q2_67913, NM(129), SITE(95918)), Value(true)}; invoke(t157268, NM(2222), SITE(95919), t157269, uint32_t(4)); }); });
for (Walk t157270(foes_67904); t157270.next();) { const Value t157271 = listOf(t157270.now()); Value o_67922 = element(t157271, 0.0); Value t_67923 = element(t157271, 1.0);
if (less(t_67923, Value(Jmax(1.75, num((equal(o_67922, T6_67895) ? Value(0.0) : add(({ const Value t157272 = self; ({ const Value t157273[] = {o_67922, Value(G.OUT_1781)}; invoke(t157272, NM(2758), SITE(95920), t157273, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t157274 = self; ({ const Value t157275[] = {o_67922, Value(G.OUT_1781), get(q2_67913, NM(472), SITE(95921)), Value(true)}; invoke(t157274, NM(2222), SITE(95922), t157275, uint32_t(4)); }); });
}
}
if ((!equal(B14_67911, T6_67895) && less(get(B14_67911, NM(296), SITE(95923)), Value((vm_67900 - 4.0)), 1))) {
(void)({ const double t157277 = Jmax(num(({ const Value t157276 = get(B14_67911, NM(2153), SITE(95924)); truthy(t157276) ? t157276 : Value(0.0); })), 0.2); set(B14_67911, NM(2153), Value(t157277), SITE(95925)); t157277; });
}
if (!equal(E2_67902, T6_67895)) {
(void)({ Value t157280 = E2_67902; ({ const double t157279 = Jmax(num(({ const Value t157278 = get(E2_67902, NM(2153), SITE(95926)); truthy(t157278) ? t157278 : Value(0.0); })), 0.4); set(t157280, NM(2153), Value(t157279), SITE(95927)); t157279; }); });
}
return undefined;
}
// others 53351
Value w10642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68158 = c[0]; Value W9_68159 = c[1]; Value but_68160 = c[2]; 
Value T6_68161 = get(self, NM(807), SITE(96549)); Value out10_68162 = Value(array());
for (Walk t157860(get(T6_68161, NM(117), SITE(96550))); t157860.next();) { Value q2_68163 = t157860.now();
{
if ((equal(q2_68163, o_68158) || equal(q2_68163, but_68160))) {
continue;
}
double d_68164 = ({ Value t157861 = get(q2_68163, NM(103), SITE(96551)); (num(t157861) - num(get(o_68158, NM(103), SITE(96552)))); });
if ((std::fabs(d_68164) > (40.0 + (num(({ Value t157862 = get(q2_68163, NM(296), SITE(96553)); add(t157862, get(o_68158, NM(296), SITE(96554))); })) * num(W9_68159))))) {
continue;
}
Value m3_68165 = ({ const Value t157863 = self; ({ const Value t157864[] = {o_68158, q2_68163, W9_68159}; invoke(t157863, NM(457), SITE(96555), t157864, uint32_t(3)); }); });
if (!truthy(m3_68165)) {
continue;
}
if (((({ Value t157865 = get(q2_68163, NM(370), SITE(96556)); equal(t157865, get(o_68158, NM(370), SITE(96557))); }) && !truthy(get(q2_68163, NM(757), SITE(96558)))) && less(element(m3_68165, 0.0), Value(0.0), 1))) {
{
double u_68169 = std::fabs(({ Value t157866 = get(q2_68163, NM(296), SITE(96559)); (num(t157866) - num(get(o_68158, NM(296), SITE(96560)))); }));
if (less(element(m3_68165, 0.0), Value((0.7 + (u_68169 / 9.0))), 1)) {
continue;
}
}
}
Value h4_68166 = ({ const Value t157867[] = {q2_68163}; call(G.halfOf_1802, undefined, t157867, uint32_t(1)); }); Value z0_68167 = ({ const Value t157870 = get(q2_68163, NM(224), SITE(96561)); !t157870.none() ? t157870 : ({ const Value t157868 = get(T6_68161, NM(4), SITE(96562)); ({ const Value t157869[] = {get(q2_68163, NM(103), SITE(96563)), get(q2_68163, NM(81), SITE(96564)), get(q2_68163, NM(370), SITE(96565))}; invoke(t157868, NM(522), SITE(96566), t157869, uint32_t(3)); }); }); }); Value z1_68168 = ({ const Value t157875 = get(q2_68163, NM(224), SITE(96567)); !t157875.none() ? t157875 : (truthy(({ const Value t157874 = get(q2_68163, NM(757), SITE(96573)); truthy(t157874) ? t157874 : Value(({ Value t157873 = get(q2_68163, NM(428), SITE(96574)); equal(t157873, ({ 0.0; undefined; })); })); })) ? z0_68167 : ({ const Value t157871 = get(T6_68161, NM(4), SITE(96568)); ({ const Value t157872[] = {get(q2_68163, NM(103), SITE(96569)), get(q2_68163, NM(428), SITE(96570)), get(q2_68163, NM(370), SITE(96571))}; invoke(t157871, NM(522), SITE(96572), t157872, uint32_t(3)); }); })); });
(void)({ const Value t157876 = out10_68162; ({ const Value t157877[] = {made(SHAPE(1654), {q2_68163, Value((Jmin(num(z0_68167), num(z1_68168)) - num(h4_68166))), add(Value(Jmax(num(z0_68167), num(z1_68168))), h4_68166), element(m3_68165, 0.0), element(m3_68165, 1.0)})}; invoke(t157876, NM(2), SITE(96575), t157877, uint32_t(1)); }); });
}
}
return out10_68162;
}
// gone 54114
Value w10704(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_68591 = c[0]; Value half6_68592 = c[1]; Value rel_68593 = c[2]; 
return Value((less(d_68591, Value(0.0), 0) && (less(d_68591, Value((-num(half6_68592))), 0) || (less(rel_68593, Value(0.5), 1) && ((num(add(d_68591, half6_68592)) / num(rel_68593)) < 0.5)))));
}
// swing 55318
Value w10800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69105 = c[0]; 
return Value(Jmin(0.2, (({ double t160681 = std::fabs(num(({ const Value t160680 = ({ Value t160678; t160678 = ({ const Value t160679 = get(o_69105, NM(639), SITE(99418)); if (t160679.none()) goto L160677; get(t160679, NM(857), SITE(99419)); }); L160677: t160678; }); truthy(t160680) ? t160680 : Value(0.0); }))); (t160681 * num(get(o_69105, NM(85), SITE(99420)))); }) * 0.1)));
}
// function 55646
Value w10833(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_69270 = c[0]; 
return Value((((((less(get(o_69270, NM(370), SITE(100047)), Value(0.0), 1) && !truthy(get(o_69270, NM(757), SITE(100048)))) && less(get(o_69270, NM(81), SITE(100049)), Value(0.6), 0)) && ({ Value t161180 = get(o_69270, NM(103), SITE(100050)); less(t161180, get(self, NM(103), SITE(100051)), 1); })) && ({ Value t161181 = get(self, NM(296), SITE(100052)); less(t161181, add(get(o_69270, NM(296), SITE(100053)), Value(0.5)), 1); })) && (({ double t161184 = ({ Value t161182 = get(o_69270, NM(103), SITE(100054)); (num(t161182) - num(get(self, NM(103), SITE(100055)))); }); (t161184 / ({ Value t161183 = get(self, NM(296), SITE(100056)); (num(t161183) - num(get(o_69270, NM(296), SITE(100057)))); })); }) < 9.0)));
}
// end 56963
Value w10887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69645 = c[0]; 
return Value(({ Value t162483 = ({ const Value t162477[] = {Value(({ double t162482 = ({ Value t162481 = ({ Value t162480 = add(i_69645, Value(0.15)); add(t162480, Value((0.7 * num(({ const Value t162478 = self; ({ const Value t162479[] = {Value(0.0), i_69645}; invoke(t162478, NM(140), SITE(101694), t162479, uint32_t(2)); }); }))))); }); (num(t162481) * G.G7_1909); }); (t162482 / G.STEP5_1904); }))}; call(G.round7_1911, undefined, t162477, uint32_t(1)); }); (num(t162483) * G.STEP5_1904); }));
}
// free4 57071
Value w10915(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69782 = c[0]; Value b_69783 = c[1]; 
Value p_69784 = ({ const Value t162814 = self; ({ const Value t162815[] = {a2_69782}; invoke(t162814, NM(256), SITE(101893), t162815, uint32_t(1)); }); }); Value q2_69785 = ({ const Value t162816 = self; ({ const Value t162817[] = {b_69783}; invoke(t162816, NM(256), SITE(101894), t162817, uint32_t(1)); }); });
return (({ Value t162818 = get(p_69784, NM(221), SITE(101895)); equal(t162818, get(q2_69785, NM(221), SITE(101896))); }) ? p_69784 : null);
}
// function 57108
Value w10926(const Call& c) { (void)c;   const Value X_69821 = c.fn->held_()[0]; const Value o_69822 = c.fn->held_()[1];  const Value t162867 = listOf(c[0]); Value x_69830 = element(t162867, 0.0); Value y_69831 = element(t162867, 1.0); 
return listed({add(X_69821, y_69831), Value((num(o_69822) - num(x_69830)))});
}
// g 57174
Value w10940(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_69738 = c.fn->held_()[0]; Box* e_69909 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69903 = c.fn->held_()[2];  Value q2_69913 = c[0]; 
return ({ const Value t163005 = self; ({ const Value t163006[] = {add(Value(213.0), q2_69913), ({ double t163007 = (num(j_69738) * 8.0); add(Value(t163007), e_69909->v); }), ({ const Value t163008[] = {Value((num(({ const Value t163009[] = {Value(6.0)}; call(h4_69903, undefined, t163009, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163008, uint32_t(1)); })}; invoke(t163005, NM(140), SITE(101931), t163006, uint32_t(3)); }); });
}
// function 57247
Value w10949(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69973 = c.fn->held_()[0]; const Value someLane_69978 = c.fn->held_()[1]; const Value on14_69976 = c.fn->held_()[2]; const Value line10_69977 = c.fn->held_()[3];  Value h4_69979 = c[0]; 
Value X_69980 = add(S03_69973, Value(({ Value t163103 = ({ const Value t163102[] = {Value(0.0)}; call(h4_69979, undefined, t163102, uint32_t(1)); }); (num(t163103) * G.CELL8_1903); }))); double l_69981 = (9.0 + (22.0 * num(({ const Value t163104[] = {Value(1.0)}; call(h4_69979, undefined, t163104, uint32_t(1)); })))); Value c2_69982 = ({ const Value t163105[] = {X_69980, ({ const Value t163106[] = {Value(2.0)}; call(h4_69979, undefined, t163106, uint32_t(1)); })}; call(someLane_69978, undefined, t163105, uint32_t(2)); }); double k_69983 = ((num(({ const Value t163107[] = {Value(3.0)}; call(h4_69979, undefined, t163107, uint32_t(1)); })) - 0.5) * 1.5); double b_69984 = (less(({ const Value t163108[] = {Value(4.0)}; call(h4_69979, undefined, t163108, uint32_t(1)); }), Value(0.4), 0) ? 0.5 : 1.0);
if (!truthy(({ const Value t163109[] = {X_69980, add(X_69980, Value(l_69981))}; call(on14_69976, undefined, t163109, uint32_t(2)); }))) {
return undefined;
}
for (Walk t163110(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t163110.next();) { Value u_69985 = t163110.now();
{
Value p_69986 = Value(array()); double e_69987 = (less(u_69985, Value(0.0), 1) ? (l_69981 * b_69984) : l_69981);
{ double i_69988 = 0.0;
for (; (i_69988 <= 5.0); (i_69988 = (i_69988 + 1.0))) {
{
Value s2_69989 = add(X_69980, Value(((e_69987 * i_69988) / 5.0))); Value q2_69990 = ({ const Value t163112 = get(self, NM(4), SITE(101951)); ({ const Value t163113[] = {s2_69989}; invoke(t163112, NM(661), SITE(101952), t163113, uint32_t(1)); }); });
(void)({ const Value t163114 = p_69986; ({ const Value t163115[] = {listed({s2_69989, ({ const Value t163116[] = {({ Value t163117 = add(c2_69982, u_69985); add(t163117, Value((k_69983 * Jpow((((i_69988 / 5.0) * e_69987) / l_69981), 2.0)))); }), Value((({ Value t163119 = ({ const Value t163118[] = {q2_69990}; call(G.nearOf_298, undefined, t163118, uint32_t(1)); }); (num(t163119) - G.OURS_289); }) + 0.2)), Value((({ Value t163121 = ({ const Value t163120[] = {q2_69990}; call(G.farOf_299, undefined, t163120, uint32_t(1)); }); (num(t163121) - G.OURS_289); }) - 0.2))}; call(G.clamp4_264, undefined, t163116, uint32_t(3)); })})}; invoke(t163114, NM(2), SITE(101953), t163115, uint32_t(1)); }); });
}
} }
(void)({ const Value t163122[] = {p_69986, Value(0.19), Value(0.7), made(SHAPE(1701), {Value(1.0)})}; call(line10_69977, undefined, t163122, uint32_t(4)); });
}
}
return undefined;
}
// sittalk 57507
Value w11023(const Call& c) { Globals& G = *now_; (void)c;     Value t_70228 = c[0]; 
return made(SHAPE(1717), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t163539[] = {Value((num(t_70228) * 2.2))}; call(G.sin4_1932, undefined, t163539, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t163540[] = {Value((num(t_70228) * 3.0))}; call(G.sin4_1932, undefined, t163540, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t163541[] = {Value((num(t_70228) * 2.0))}; call(G.sin4_1932, undefined, t163541, uint32_t(1)); }))))});
}
// lie 57511
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value t_70232 = c[0]; 
return made(SHAPE(1718), {Value(0.14), Value(((-num(G.PI3_1937)) / 2.0)), Value(1.0), listed({Value(0.05), Value(0.3)}), listed({Value(0.01), Value((-0.545))}), listed({listed({Value(0.06), Value((-0.72))}), listed({Value((-0.04)), Value((-0.74))})}), Value(0.0), Value((0.02 * num(({ const Value t163545[] = {Value((num(t_70232) * 1.1))}; call(G.sin4_1932, undefined, t163545, uint32_t(1)); }))))});
}
// hold 57569
Value w11058(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// kiss 57585
Value w11074(const Call& c) { (void)c;      
return made(SHAPE(1720), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// shake 57586
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value t_70283 = c[0]; 
return made(SHAPE(714), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t163638[] = {Value((num(t_70283) * 9.0))}; call(G.sin4_1932, undefined, t163638, uint32_t(1)); })))))}), G.E_1946, Value(0.05)});
}
// overone 57638
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value t_70321 = c[0]; 
return made(SHAPE(1706), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t163705[] = {Value((num(t_70321) * 5.0))}; call(G.sin4_1932, undefined, t163705, uint32_t(1)); }))))), Value(0.47)}), G.E_1946, Value((-0.4))});
}
// monkey 61246
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70541 = c[0]; Value x_70542 = c[1]; Value y_70543 = c[2]; Value m3_70544 = c[3]; Value o_70545 = c[4]; 
return f1149(c2_70541, x_70542, y_70543, m3_70544, o_70545, get(G.KINDS4_2024, NM(3135), SITE(102241)), 0.0);
}
// dome 61290
Value w11165(const Call& c) { (void)c;     Value s2_70565 = c[0]; 
Value n3_70566 = ({ const Value t164102 = ({ const Value t164101 = ({ const Value t164099 = s2_70565; ({ const Value t164100[] = {regex(TX(7215), "g")}; invoke(t164099, NM(309), SITE(102255), t164100, uint32_t(1)); }); }); truthy(t164101) ? t164101 : Value(array()); }); ({ const Value t164103[] = {global(NM(305), SITE(102256))}; invoke(t164102, NM(16), SITE(102257), t164103, uint32_t(1)); }); }); Value l_70567 = Value(array());
{ double i_70572 = 0.0;
for (; ({ double t164105 = (i_70572 + 1.0); less(Value(t164105), lengthOf(n3_70566, SITE(102258)), 0); }); (void)(i_70572 = (i_70572 + 2.0))) {
if (less(element(n3_70566, (i_70572 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t164106 = l_70567; ({ const Value t164107[] = {listed({element(n3_70566, i_70572), element(n3_70566, (i_70572 + 1.0))})}; invoke(t164106, NM(2), SITE(102259), t164107, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_70567, SITE(102260)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_70568 = ({ const Value t164108 = l_70567; ({ const Value t164109[] = {Value(function(w11166, "", 1, {}, 2))}; invoke(t164108, NM(16), SITE(102261), t164109, uint32_t(1)); }); }); Value b_70569 = ({ const Value t164110 = l_70567; ({ const Value t164111[] = {Value(function(w11167, "", 1, {}, 2))}; invoke(t164110, NM(16), SITE(102262), t164111, uint32_t(1)); }); }); double X_70570 = (num(({ Value t164116 = ({ const Value t164112 = global(NM(14), SITE(102263)); ({ Arr* t164113 = array(1); spread(t164113, a2_70568); const Value t164113r = invoke(t164112, NM(134), SITE(102264), t164113->a, uint32_t(t164113->n)); keep(t164113); t164113r; }); }); add(t164116, ({ const Value t164114 = global(NM(14), SITE(102265)); ({ Arr* t164115 = array(1); spread(t164115, a2_70568); const Value t164115r = invoke(t164114, NM(130), SITE(102266), t164115->a, uint32_t(t164115->n)); keep(t164115); t164115r; }); })); })) / 2.0); double Y_70571 = (num(({ Value t164121 = ({ const Value t164117 = global(NM(14), SITE(102267)); ({ Arr* t164118 = array(1); spread(t164118, b_70569); const Value t164118r = invoke(t164117, NM(134), SITE(102268), t164118->a, uint32_t(t164118->n)); keep(t164118); t164118r; }); }); add(t164121, ({ const Value t164119 = global(NM(14), SITE(102269)); ({ Arr* t164120 = array(1); spread(t164120, b_70569); const Value t164120r = invoke(t164119, NM(130), SITE(102270), t164120->a, uint32_t(t164120->n)); keep(t164120); t164120r; }); })); })) / 2.0);
return listed({Value(X_70570), Value(Y_70571), Value(((num(({ const Value t164122 = global(NM(14), SITE(102271)); ({ Arr* t164123 = array(1); spread(t164123, ({ const Value t164124 = l_70567; ({ const Value t164125[] = {Value(function(w11168, "", 1, {Value(X_70570), Value(Y_70571)}, 2))}; invoke(t164124, NM(16), SITE(102272), t164125, uint32_t(1)); }); })); const Value t164123r = invoke(t164122, NM(130), SITE(102273), t164123->a, uint32_t(t164123->n)); keep(t164123); t164123r; }); })) * 0.9) + 0.012))});
}
// knee 61608
Value w11178(const Call& c) { (void)c;     Value r4_70619 = c[0]; Value k_70620 = c[1]; Value s2_70621 = c[2]; 
return (less(r4_70619, k_70620, 2) ? r4_70619 : add(k_70620, Value(((num(r4_70619) - num(k_70620)) * num(s2_70621)))));
}
// function 61769
Value w11201(const Call& c) { (void)c;     Value a2_70665 = c[0]; 
return (truthy(({ const Value t164301 = ({ const Value t164300 = a2_70665; !truthy(t164300) ? t164300 : Value(!truthy(get(a2_70665, NM(1144), SITE(102416)))); }); !truthy(t164301) ? t164301 : lengthOf(get(get(a2_70665, NM(863), SITE(102417)), NM(1623), SITE(102418)), SITE(102419)); })) ? a2_70665 : null);
}
// flat4 63038
Value w11273(const Call& c) { (void)c;     Value h4_71035 = c[0]; Value th2_71036 = c[1]; Value t165537 = c[2]; if (t165537.undef()) t165537 = Value(17.0); Value w_71037 = t165537; Value t165538 = c[3]; if (t165538.undef()) t165538 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_71038 = t165538; 
return Value(function(w11274, "", 5, {w_71037, th2_71036, q2_71038}, 2));
}
// berth 63268
Value w11299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_71144 = c[0]; Value len3_71145 = c[1]; Value t165973 = c[2]; if (t165973.undef()) t165973 = Value(less(({ const Value t165974 = self; invoke(t165974, NM(61), SITE(103457), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_71146 = t165973; Value t165975 = c[3]; if (t165975.undef()) t165975 = null; Value but_71147 = t165975; 
Value i_71148 = get(self, NM(532), SITE(103458)); Value row9_71149 = get(self, NM(1502), SITE(103459)); bool rest5_71150 = equal(get(i_71148, NM(83), SITE(103460)), TX(55)); Value us_71151 = (less(get(self, NM(1107), SITE(103462)), Value(0.0), 3) ? get(self, NM(1107), SITE(103461)) : Value(2.0)); Value l_71152 = ({ const Value t165978 = ({ const Value t165976 = get(self, NM(117), SITE(103463)); ({ const Value t165977[] = {Value(function(w11300, "", 1, {but_71147, lane3_71144}, 2))}; invoke(t165976, NM(70), SITE(103464), t165977, uint32_t(1)); }); }); ({ const Value t165979[] = {Value(function(w11301, "", 1, {lane3_71144, row9_71149, self}, 2))}; invoke(t165978, NM(16), SITE(103465), t165979, uint32_t(1)); }); });
if (truthy(({ const Value t165981 = ({ const Value t165980 = get(self, NM(1077), SITE(103466)); !truthy(t165980) ? t165980 : Value(equal(lane3_71144, row9_71149)); }); !truthy(t165981) ? t165981 : Value(less(get(get(self, NM(1077), SITE(103467)), NM(442), SITE(103468)), Value(4.0), 1)); }))) {
(void)({ const Value t165982 = l_71152; ({ const Value t165983[] = {listed({get(get(self, NM(1077), SITE(103469)), NM(103), SITE(103470)), get(get(self, NM(1077), SITE(103471)), NM(85), SITE(103472))})}; invoke(t165982, NM(2), SITE(103473), t165983, uint32_t(1)); }); });
}
if (rest5_71150) {
{
for (Walk t165984(get(self, NM(117), SITE(103474))); t165984.next();) { Value g_71160 = t165984.now();
if (truthy(get(g_71160, NM(1594), SITE(103475)))) {
(void)({ const Value t165985 = l_71152; ({ const Value t165986[] = {listed({get(g_71160, NM(103), SITE(103476)), Value((num(get(g_71160, NM(85), SITE(103477))) - 4.0))})}; invoke(t165985, NM(2), SITE(103478), t165986, uint32_t(1)); }); });
}
}
}
}
Value docks_71154 = (rest5_71150 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165991 = ({ const Value t165990 = ({ Arr* t165987 = array(1); spread(t165987, ({ const Value t165989 = ({ const Value t165988[] = {get(G.STOP_1423, NM(1099), SITE(103480))}; call(global(NM(122), SITE(103479)), undefined, t165988, uint32_t(1)); }); invoke(t165989, NM(112), SITE(103481), nullptr, uint32_t(0)); })); Value{t165987}; }); invoke(t165990, NM(59), SITE(103482), nullptr, uint32_t(0)); }); ({ const Value t165992[] = {Value(function(w11305, "", 1, {lane3_71144, us_71151, ahead3_71146}, 2))}; invoke(t165991, NM(70), SITE(103483), t165992, uint32_t(1)); }); })); Value beside8_71156 = Value(function(w11307, "beside8", 1, {len3_71145, l_71152, self}, 2));
for (Walk t165993(docks_71154); t165993.next();) { Value q2_71170 = t165993.now();
{
Box* x_71171 = box(f11306(q2_71170, i_71148));
for (Walk t165994(l_71152); t165994.next();) { const Value t165995 = listOf(t165994.now()); Value s2_71172 = element(t165995, 0.0); Value n3_71173 = element(t165995, 1.0); Value t165996 = element(t165995, 2.0); if (t165996.undef()) t165996 = Value(0.0); Value in__71174 = t165996;
if (less(s2_71172, x_71171->v, 1)) {
(void)(x_71171->v = Value(({ Value t166000 = x_71171->v; Jmin(num(t166000), ({ double t165999 = (num(s2_71172) - (num(add(n3_71173, len3_71145)) / 2.0)); (t165999 - ({ double t165998 = G.KEEP2_1745; Jmax(Jmax(t165998, num(add(({ const Value t165997[] = {len3_71145}; call(G.need_1770, undefined, t165997, uint32_t(1)); }), Value(0.15)))), num(in__71174)); })); })); })));
}
}
if (truthy(({ const Value t166012 = ({ const Value t166007 = ({ const Value t166004 = ({ const bool t166002 = (({ Value t166001 = f11306(q2_71170, i_71148); (num(t166001) - num(x_71171->v)); }) < 1.6); !t166002 ? Value(t166002) : f11303(x_71171->v, l_71152, len3_71145, lane3_71144, rest5_71150); }); !truthy(t166004) ? t166004 : Value(((!equal(lane3_71144, TX(1565)) || rest5_71150) || !truthy(({ const Value t166003[] = {x_71171->v}; call(beside8_71156, undefined, t166003, uint32_t(1)); })))); }); !truthy(t166007) ? t166007 : ({ const bool t166006 = (!equal(lane3_71144, TX(11838)) || rest5_71150); t166006 ? Value(t166006) : ({ const Value t166005[] = {x_71171->v, len3_71145, get(i_71148, NM(103), SITE(103484)), get(self, NM(1001), SITE(103485))}; call(G.opens_1771, undefined, t166005, uint32_t(4)); }); }); }); !truthy(t166012) ? t166012 : ({ const Value t166011 = ({ const Value t166008 = ahead3_71146; truthy(t166008) ? t166008 : Value(rest5_71150); }); truthy(t166011) ? t166011 : Value(!truthy(({ const Value t166009 = l_71152; ({ const Value t166010[] = {Value(function(w11310, "", 1, {Value(reinterpret_cast<uint64_t>(x_71171), 0)}, 2))}; invoke(t166009, NM(73), SITE(103486), t166010, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1761), {q2_71170, x_71171->v});
}
}
}
return null;
}
// function 63425
Value w11322(const Call& c) { (void)c;   const Value t_71259 = c.fn->held_()[0];  Value e_71260 = c[0]; 
return Value(({ Value t166480 = get(e_71260, NM(488), SITE(104015)); f918(t166480, get(t_71259, NM(488), SITE(104016)), Value(0.05), Value(0.05)); }));
}
// function 68565
static Sleeper g11442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71629 = c[0]; 
Value l_71630 = listed({({ const Value t168337 = S44_71629; ({ const Value t168338[] = {TX(1135), TX(13)}; invoke(t168337, NM(1138), SITE(105408), t168338, uint32_t(2)); }); }), ({ const Value t168339 = S44_71629; ({ const Value t168340[] = {TX(1135), TX(13)}; invoke(t168339, NM(1138), SITE(105409), t168340, uint32_t(2)); }); })});
(void)({ const Value t168341 = element(l_71630, 1.0); const Value t168343 = get(t168341, NM(7), SITE(105410)); const double t168344 = (num(t168343) - 1.2); set(t168341, NM(7), Value(t168344), SITE(105411)); t168344; });
(void)(co_await Each{({ const Value t168345 = S44_71629; ({ Arr* t168346 = array(1); spread(t168346, ({ const Value t168347 = l_71630; ({ const Value t168348[] = {Value(function(w11443, "", 2, {S44_71629}, 2))}; invoke(t168347, NM(16), SITE(105412), t168348, uint32_t(1)); }); })); const Value t168346r = invoke(t168345, NM(292), SITE(105413), t168346->a, uint32_t(t168346->n)); keep(t168346); t168346r; }); })});
for (Walk t168349(listed({TX(1182), TX(1511), ({ const Value t168350 = S44_71629; ({ const Value t168351[] = {TX(1498), TX(1493)}; invoke(t168350, NM(1137), SITE(105414), t168351, uint32_t(2)); }); }), TX(1182)})); t168349.next();) { Value p_71633 = t168349.now();
(void)(co_await Each{({ const Value t168352 = S44_71629; ({ Arr* t168353 = array(1); spread(t168353, ({ const Value t168354 = l_71630; ({ const Value t168355[] = {Value(function(w11444, "", 1, {p_71633}, 2))}; invoke(t168354, NM(16), SITE(105415), t168355, uint32_t(1)); }); })); const Value t168353r = invoke(t168352, NM(292), SITE(105416), t168353->a, uint32_t(t168353->n)); keep(t168353); t168353r; }); })});
}
(void)(co_await Each{({ const Value t168356 = S44_71629; ({ Arr* t168357 = array(1); spread(t168357, ({ const Value t168358 = l_71630; ({ const Value t168359[] = {Value(function(w11445, "", 1, {}, 2))}; invoke(t168358, NM(16), SITE(105417), t168359, uint32_t(1)); }); })); const Value t168357r = invoke(t168356, NM(292), SITE(105418), t168357->a, uint32_t(t168357->n)); keep(t168357); t168357r; }); })});
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68611
static Sleeper g11449(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71644 = c[0]; 
Value a2_71645 = ({ const Value t168430 = S44_71644; ({ const Value t168431[] = {TX(1135)}; invoke(t168430, NM(1138), SITE(105467), t168431, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168432 = a2_71645; ({ const Value t168433[] = {get(S44_71644, NM(7), SITE(105468)), get(S44_71644, NM(522), SITE(105469))}; invoke(t168432, NM(1136), SITE(105470), t168433, uint32_t(2)); }); })});
(void)({ const Value t168434 = S44_71644; ({ const Value t168435[] = {TX(1409), Value((-24.0)), a2_71645}; invoke(t168434, NM(1122), SITE(105471), t168435, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168436 = a2_71645; ({ const Value t168437[] = {TX(1142), Value(2.2)}; invoke(t168436, NM(1140), SITE(105472), t168437, uint32_t(2)); }); })});
if (truthy(({ const Value t168438 = S44_71644; ({ const Value t168439[] = {Value(0.35)}; invoke(t168438, NM(124), SITE(105473), t168439, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168440 = a2_71645; ({ const Value t168441[] = {TX(1213), Value(2.0)}; invoke(t168440, NM(1140), SITE(105474), t168441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168442 = a2_71645; ({ const Value t168443[] = {TX(1605), Value(1.6)}; invoke(t168442, NM(1140), SITE(105475), t168443, uint32_t(2)); }); })});
(void)({ const Value t168444 = S44_71644; ({ const Value t168445[] = {TX(1442), Value((-16.0)), a2_71645}; invoke(t168444, NM(1122), SITE(105476), t168445, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168446 = a2_71645; ({ const Value t168447[] = {TX(1216), Value(1.6)}; invoke(t168446, NM(1140), SITE(105477), t168447, uint32_t(2)); }); })});
(void)({ const Value t168448 = S44_71644; ({ const Value t168449[] = {TX(1442), Value((-16.0)), a2_71645}; invoke(t168448, NM(1122), SITE(105478), t168449, uint32_t(3)); }); });
}
}
(void)({ const Value t168450 = S44_71644; ({ const Value t168451[] = {TX(1512), Value((-18.0)), a2_71645, Value(0.4)}; invoke(t168450, NM(1122), SITE(105479), t168451, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168452 = a2_71645; ({ const Value t168453[] = {TX(1238), Value(1.8)}; invoke(t168452, NM(1140), SITE(105480), t168453, uint32_t(2)); }); })});
(void)({ const Value t168454 = S44_71644; ({ const Value t168455[] = {TX(1234), Value((-24.0)), a2_71645, Value(0.6)}; invoke(t168454, NM(1122), SITE(105481), t168455, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t168456 = a2_71645; ({ const Value t168457[] = {TX(1125), ({ const Value t168458 = S44_71644; ({ const Value t168459[] = {Value(5.0), Value(10.0)}; invoke(t168458, NM(126), SITE(105482), t168459, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t168456, NM(1140), SITE(105483), t168457, uint32_t(3)); }); })});
if (truthy(({ const Value t168460 = S44_71644; ({ const Value t168461[] = {Value(0.15)}; invoke(t168460, NM(124), SITE(105484), t168461, uint32_t(1)); }); }))) {
(void)({ const Value t168462 = S44_71644; ({ const Value t168463[] = {TX(1395), Value((-22.0)), a2_71645}; invoke(t168462, NM(1122), SITE(105485), t168463, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168464 = a2_71645; invoke(t168464, NM(143), SITE(105486), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11449(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11449(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68826
static Sleeper g11476(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71718 = c[0]; 
Value a2_71719 = ({ const Value t168904 = S44_71718; ({ const Value t168905[] = {TX(1135)}; invoke(t168904, NM(1138), SITE(105796), t168905, uint32_t(1)); }); });
(void)({ const Value t168906 = TX(647); set(a2_71719, NM(84), t168906, SITE(105797)); t168906; });
(void)({ const Value t168909 = ({ const Value t168907 = S44_71718; ({ const Value t168908[] = {TX(648), TX(11933), TX(850), TX(11934)}; invoke(t168907, NM(1137), SITE(105798), t168908, uint32_t(4)); }); }); set(a2_71719, NM(792), t168909, SITE(105799)); t168909; });
(void)({ const Value t168910 = TX(1379); set(a2_71719, NM(698), t168910, SITE(105800)); t168910; });
(void)(co_await Each{({ const Value t168911 = a2_71719; ({ const Value t168912[] = {get(S44_71718, NM(7), SITE(105801)), get(S44_71718, NM(522), SITE(105802))}; invoke(t168911, NM(1136), SITE(105803), t168912, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168913 = a2_71719; ({ const Value t168914[] = {({ const Value t168915 = S44_71718; ({ const Value t168916[] = {TX(637), TX(1379)}; invoke(t168915, NM(1137), SITE(105804), t168916, uint32_t(2)); }); }), ({ const Value t168917 = S44_71718; ({ const Value t168918[] = {Value(6.0), Value(14.0)}; invoke(t168917, NM(126), SITE(105805), t168918, uint32_t(2)); }); })}; invoke(t168913, NM(1140), SITE(105806), t168914, uint32_t(2)); }); })});
if (truthy(({ const bool t168921 = less(get(get(S44_71718, NM(219), SITE(105807)), NM(505), SITE(105808)), Value(9.0), 1); !t168921 ? Value(t168921) : ({ const Value t168919 = S44_71718; ({ const Value t168920[] = {Value(0.5)}; invoke(t168919, NM(124), SITE(105809), t168920, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t168922 = a2_71719; ({ const Value t168923[] = {TX(1387), Value(3.0)}; invoke(t168922, NM(1140), SITE(105810), t168923, uint32_t(2)); }); })});
(void)({ const Value t168924 = ({ 0.0; undefined; }); set(a2_71719, NM(84), t168924, SITE(105811)); t168924; });
(void)({ const Value t168925 = S44_71718; ({ const Value t168926[] = {TX(1444), Value((-20.0)), a2_71719}; invoke(t168925, NM(1122), SITE(105812), t168926, uint32_t(3)); }); });
(void)({ const double t168927 = 0.0; set(a2_71719, NM(698), Value(t168927), SITE(105813)); t168927; });
(void)(co_await Each{({ const Value t168928 = a2_71719; ({ const Value t168929[] = {TX(1386), Value(1.5)}; invoke(t168928, NM(1140), SITE(105814), t168929, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168930 = a2_71719; ({ const Value t168931[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168930, NM(143), SITE(105815), t168931, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t168932 = a2_71719; invoke(t168932, NM(143), SITE(105816), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 69966
static Sleeper g11527(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_71898 = c[0]; 
Value P15_71899 = get(get(self, NM(1093), SITE(106436)), NM(1145), SITE(106437)); Value R6_71900 = get(get(self, NM(1093), SITE(106438)), NM(647), SITE(106439));
(void)(co_await Each{({ const Value t169726 = self; ({ const Value t169727[] = {({ const Value t169728 = get(P15_71899, NM(1083), SITE(106440)); !t169728.none() ? t169728 : Value(0.0); }), get(G.Z2_2220, NM(568), SITE(106441)), o_71898}; invoke(t169726, NM(1136), SITE(106442), t169727, uint32_t(3)); }); })});
if (truthy(R6_71900)) {
{
(void)({ const Value t169729 = get(self, NM(863), SITE(106443)); ({ const Value t169730[] = {TX(1593), Value((-22.0)), self}; invoke(t169729, NM(1122), SITE(106444), t169730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169731 = self; ({ const Value t169732[] = {get(get(R6_71900, NM(124), SITE(106445)), NM(781), SITE(106446)), add(get(G.IN_2080, NM(158), SITE(106447)), Value(0.1)), ({ Obj* t169733 = object(2); copyInto(t169733, o_71898); t169733->put(NM(638), Value(true)); Value{t169733}; })}; invoke(t169731, NM(1136), SITE(106448), t169732, uint32_t(3)); }); })});
}
}
(void)({ const bool t169734 = true; set(self, NM(1144), Value(t169734), SITE(106449)); t169734; });
co_return undefined;
}
Value w11527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70621
Value w11624(const Call& c) { (void)c;     Value a2_72186 = c[0]; Value b_72187 = c[1]; 
return Value(({ const double t170784 = ({ Value t170782 = element(get(a2_72186, NM(140), SITE(107409)), 0.0); (num(t170782) - num(element(get(b_72187, NM(140), SITE(107410)), 0.0))); }); truthy(t170784) ? t170784 : ({ Value t170783 = element(get(a2_72186, NM(140), SITE(107411)), 1.0); (num(t170783) - num(element(get(b_72187, NM(140), SITE(107412)), 1.0))); }); }));
}
// function 70623
Value w11625(const Call& c) { (void)c;   const Value L5_72175 = c.fn->held_()[0];  Value q2_72188 = c[0]; 
return Value(({ Value t170785 = element(get(q2_72188, NM(140), SITE(107413)), 0.0); equal(t170785, element(get(element(L5_72175, 0.0), NM(140), SITE(107414)), 0.0)); }));
}
// pieces 70811
Value w11666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72345 = c[0]; 
Value out10_72346 = Value(array()); Value P15_72347 = get(self, NM(1145), SITE(107721));
if (!truthy(P15_72347)) {
return out10_72346;
}
Value at19_72348 = Value(function(w11667, "at19", 1, {P15_72347, K2_72345, out10_72346, self}, 2));
for (Walk t171126(get(self, NM(12), SITE(107722))); t171126.next();) { Value a2_72354 = t171126.now();
(void)({ const Value t171127[] = {a2_72354}; call(at19_72348, undefined, t171127, uint32_t(1)); });
}
for (Walk t171128(({ const Value t171129 = self; invoke(t171129, NM(292), SITE(107723), nullptr, uint32_t(0)); })); t171128.next();) { Value a2_72355 = t171128.now();
(void)({ const Value t171130[] = {a2_72355}; call(at19_72348, undefined, t171130, uint32_t(1)); });
}
for (Walk t171131(({ const Value t171132 = self; invoke(t171132, NM(292), SITE(107724), nullptr, uint32_t(0)); })); t171131.next();) { Value a2_72356 = t171131.now();
if (truthy(({ const Value t171137 = ({ const Value t171136 = ({ const Value t171135 = ({ const Value t171134 = ({ const Value t171133 = get(a2_72356, NM(1143), SITE(107725)); !truthy(t171133) ? t171133 : get(a2_72356, NM(1172), SITE(107726)); }); !truthy(t171134) ? t171134 : Value(!truthy(get(a2_72356, NM(1167), SITE(107727)))); }); !truthy(t171135) ? t171135 : Value(!truthy(get(a2_72356, NM(1144), SITE(107728)))); }); !truthy(t171136) ? t171136 : Value(!truthy(get(a2_72356, NM(710), SITE(107729)))); }); !truthy(t171137) ? t171137 : Value(!truthy(get(a2_72356, NM(638), SITE(107730)))); }))) {
(void)({ const Value t171138 = out10_72346; ({ const Value t171139[] = {listed({add(get(a2_72356, NM(522), SITE(107731)), Value(0.01)), Value(function(w11669, "", 0, {K2_72345, P15_72347, a2_72356}, 2))})}; invoke(t171138, NM(2), SITE(107732), t171139, uint32_t(1)); }); });
}
}
return out10_72346;
}
// flash 71253
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72826 = c[0]; Value a2_72827 = c[1]; Value x_72828 = c[2]; Value y_72829 = c[3]; Value m3_72830 = c[4]; 
double u_72831 = ({ Value t171823 = get(a2_72827, NM(174), SITE(108092)); Jmod(num(t171823), num(({ const Value t171822 = get(a2_72827, NM(529), SITE(108093)); truthy(t171822) ? t171822 : Value(1.1); }))); });
if ((u_72831 < 0.09)) {
{
Value P15_72832 = ({ const Value t171824[] = {K2_72826, a2_72827, x_72828, y_72829, m3_72830}; call(G.pen2_2236, undefined, t171824, uint32_t(5)); });
(void)({ const Value t171825 = P15_72832; ({ const Value t171826[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t171827 = K2_72826; ({ const Value t171828[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t171827, NM(479), SITE(108094), t171828, uint32_t(2)); }); }), Value(false)}; invoke(t171825, NM(349), SITE(108095), t171826, uint32_t(5)); }); });
}
}
return undefined;
}
// net 71773
Value w11770(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73028 = c[0]; Value x12_73029 = c[1]; Value y02_73030 = c[2]; Value y12_73031 = c[3]; Value g_73032 = c[4]; Value sd_73033 = c[5]; 
Value t_73034 = TX(2);
{ double j_73035 = 0.0; Value y_73036 = y02_73030;
for (; less(y_73036, y12_73031, 0); (void)(y_73036 = ({ Value t172551 = y_73036; add(t172551, Value((num(g_73032) * 0.86))); })), (j_73035 = (j_73035 + 1.0))) {
{ double i_73037 = 0.0; Value x_73038 = add(x02_73028, Value(((double(i32(j_73035) & i32(1.0)) * num(g_73032)) / 2.0)));
for (; less(x_73038, x12_73029, 0); (void)(x_73038 = add(x_73038, g_73032)), (i_73037 = (i_73037 + 1.0))) {
{
Value p_73039 = TX(2);
{ double e_73040 = 0.0;
for (; (e_73040 < 6.0); (e_73040 = (e_73040 + 1.0))) {
{
double a2_73041 = ((({ double t172555 = e_73040; (t172555 * G.TAU22_2246); }) / 6.0) + 0.5); double r4_73042 = (num(g_73032) * (0.41 + (0.12 * num(({ const Value t172556[] = {sd_73033, Value(i_73037), Value(j_73035), Value(e_73040)}; call(G.hash_268, undefined, t172556, uint32_t(4)); })))));
(void)(p_73039 = ({ Value t172566 = p_73039; add(t172566, ({ Value t172565 = add(({ Value t172562 = (truthy(e_73040) ? TX(473) : TX(89)); add(t172562, ({ const Value t172560 = ({ Value t172559 = add(x_73038, Value((std::cos(a2_73041) * r4_73042))); add(t172559, Value(({ double t172558 = (num(g_73032) * 0.12); (t172558 * (num(({ const Value t172557[] = {sd_73033, Value(i_73037), Value(j_73035)}; call(G.hash_268, undefined, t172557, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t172561[] = {Value(3.0)}; invoke(t172560, NM(437), SITE(108642), t172561, uint32_t(1)); }); })); }), TX(67)); add(t172565, ({ const Value t172563 = add(y_73036, Value((std::sin(a2_73041) * r4_73042))); ({ const Value t172564[] = {Value(3.0)}; invoke(t172563, NM(437), SITE(108643), t172564, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_73034 = ({ Value t172567 = t_73034; add(t172567, add(p_73039, TX(4008))); }));
}
} }
} }
return t_73034;
}
// plane 72906
Value w11815(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7626;
}
// pegboard 72960
Value w11864(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2464;
}
// frac2 76905
Value w12136(const Call& c) { (void)c;     Value x_74851 = c[0]; 
return Value((num(x_74851) - std::floor(num(x_74851))));
}
// fires 78141
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75888 = c[0]; 
Value i_75889 = ({ const Value t178914[] = {place9_75888}; call(G.engineOf_128, undefined, t178914, uint32_t(1)); });
if (truthy(element(G.OWN5_2447, i_75889))) {
return element(G.OWN5_2447, i_75889);
}
const Value t178916 = listOf(({ const Value t178915 = element(G.ENGINES_2445, i_75889); truthy(t178915) ? t178915 : listed({Value(4.0), TX(1828)}); })); Value n3_75890 = element(t178916, 0.0); Value k_75891 = element(t178916, 1.0);
return ({ const Value t178918 = ({ Value t178917 = G.FIRES_2446; element(t178917, add(k_75891, n3_75890)); }); truthy(t178918) ? t178918 : TX(2); });
}
// function 78464
Value w12266(const Call& c) { (void)c;   const Value s2_75981 = c.fn->held_()[0];  Value p2_75985 = c[0]; 
Value q2_75986 = ({ const Value t179277 = get(s2_75981, NM(1962), SITE(113691)); !t179277.none() ? t179277 : Value(0.7); }); Value u_75987 = get(s2_75981, NM(174), SITE(113692));
(void)({ const Value t179278 = p2_75985; ({ const Value t179279[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(12150), Value(0.0)}; invoke(t179278, NM(61), SITE(113693), t179279, uint32_t(6)); }); });
(void)({ const Value t179280 = p2_75985; ({ const Value t179281[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(12151), Value(0.0)}; invoke(t179280, NM(61), SITE(113694), t179281, uint32_t(6)); }); });
(void)({ const Value t179282 = p2_75985; ({ const Value t179283[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(12152), Value(0.0)}; invoke(t179282, NM(61), SITE(113695), t179283, uint32_t(6)); }); });
{ double n3_75992 = 0.0;
for (; (n3_75992 < 9.0); (n3_75992 = (n3_75992 + 1.0))) {
{
double X_75993 = ((0.05 + Jmod((Jmod(({ double t179285 = (n3_75992 * 0.06); (t179285 - (num(u_75987) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t179286 = p2_75985; ({ const Value t179287[] = {Value(X_75993), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_75992) & i32(1.0))) ? TX(1838) : TX(1835)), Value(0.0)}; invoke(t179286, NM(61), SITE(113696), t179287, uint32_t(6)); }); });
}
} }
(void)({ const Value t179288 = p2_75985; ({ const Value t179289[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(12153), Value(0.006)}; invoke(t179288, NM(117), SITE(113697), t179289, uint32_t(3)); }); });
double a2_75988 = (0.16 + (0.03 * std::sin((num(u_75987) * 0.7)))); double b_75989 = (0.15 + (0.04 * std::sin(((num(u_75987) * 0.53) + 1.0))));
(void)({ const Value t179290 = p2_75985; ({ const Value t179291[] = {({ const Value t179292 = get(s2_75981, NM(129), SITE(113698)); !t179292.none() ? t179292 : Value(36.0); }), Value(b_75989), Value(0.2), Value(0.055), made(SHAPE(1873), {({ const Value t179293 = get(s2_75981, NM(3254), SITE(113699)); !t179293.none() ? t179293 : Value(0.0); }), Value(1.0), Value(((-num(u_75987)) * 30.0))})}; invoke(t179290, NM(1146), SITE(113700), t179291, uint32_t(5)); }); });
(void)({ const Value t179294 = p2_75985; ({ const Value t179295[] = {({ const Value t179296 = get(s2_75981, NM(60), SITE(113701)); !t179296.none() ? t179296 : Value(0.0); }), Value(a2_75988), Value(0.125), Value(0.068), made(SHAPE(1873), {({ const Value t179297 = get(s2_75981, NM(3174), SITE(113702)); !t179297.none() ? t179297 : Value(0.0); }), Value(1.0), Value(((-num(u_75987)) * 30.0))})}; invoke(t179294, NM(1146), SITE(113703), t179295, uint32_t(5)); }); });
if (truthy(get(s2_75981, NM(459), SITE(113704)))) {
{
(void)({ const Value t179298 = p2_75985; ({ const Value t179299[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(12154), Value(0.0)}; invoke(t179298, NM(61), SITE(113705), t179299, uint32_t(6)); }); });
(void)({ const Value t179300 = p2_75985; ({ const Value t179301[] = {get(s2_75981, NM(459), SITE(113706)), Value(0.16), Value(0.355), Value(0.036), TX(328)}; invoke(t179300, NM(174), SITE(113707), t179301, uint32_t(5)); }); });
}
}
double bad_75990 = (1.0 - num(q2_75986));
{ double n3_75994 = 0.0;
for (; (n3_75994 < (70.0 * bad_75990)); (n3_75994 = (n3_75994 + 1.0))) {
{
double r4_75995 = Jmod(std::fabs((std::sin(({ double t179303 = (n3_75994 * 91.7); (t179303 + (std::floor((num(u_75987) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_75996 = Jmod(std::fabs((std::sin(({ double t179304 = (n3_75994 * 47.3); (t179304 + (std::floor((num(u_75987) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t179305 = p2_75985; ({ const Value t179306[] = {Value((0.05 + (r4_75995 * 0.39))), Value((0.095 + (z_75996 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_75994) & i32(1.0))) ? TX(12155) : TX(12156)), Value(0.0)}; invoke(t179305, NM(61), SITE(113708), t179306, uint32_t(6)); }); });
}
} }
double y_75991 = (0.095 + (0.31 - Jmod((num(u_75987) * (0.05 + (0.2 * bad_75990))), 0.31)));
(void)({ const Value t179307 = p2_75985; ({ const Value t179308[] = {Value(0.05), Value(y_75991), Value(0.39), Value((0.02 + (0.03 * bad_75990))), TX(5764), Value(0.0)}; invoke(t179307, NM(61), SITE(113709), t179308, uint32_t(6)); }); });
if (less(get(p2_75985, NM(152), SITE(113710)), Value(55.0), 1)) {
{ double n3_75997 = 0.0;
for (; (n3_75997 < 15.0); (n3_75997 = (n3_75997 + 1.0))) {
(void)({ const Value t179310 = p2_75985; ({ const Value t179311[] = {Value(0.05), Value((0.1 + (n3_75997 * 0.0205))), Value(0.39), Value(0.006), TX(949), Value(0.0)}; invoke(t179310, NM(61), SITE(113711), t179311, uint32_t(6)); }); });
} }
}
return undefined;
}
// constructor 79705
Value w12396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180138 = Value(array()); set(self, NM(117), t180138, SITE(114129)); t180138; });
(void)({ const Value t180139 = null; set(self, NM(174), t180139, SITE(114130)); t180139; });
(void)({ const Value t180140 = construct(global(NM(653), SITE(114131)), nullptr, uint32_t(0)); set(self, NM(3025), t180140, SITE(114132)); t180140; });
(void)({ const double t180141 = 0.0; set(self, NM(126), Value(t180141), SITE(114133)); t180141; });
(void)({ const Value t180143 = ({ const Value t180142[] = {Value(5370791.0)}; call(G.dice4_2546, undefined, t180142, uint32_t(1)); }); set(self, NM(1391), t180143, SITE(114134)); t180143; });
return self;
}
// open 81751
Value w12507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77055 = c[0]; Value z_77056 = c[1]; 
Value seen4_77057 = ({ const Value t181503 = get(self, NM(561), SITE(115044)); ({ const Value t181504[] = {X_77055, z_77056}; invoke(t181503, NM(545), SITE(115045), t181504, uint32_t(2)); }); });
if (less(seen4_77057, Value(1.0), 0)) {
return seen4_77057;
}
(void)({ const Value t181505 = self; ({ const Value t181506[] = {X_77055, Value(1000000000.0), Value(0.0)}; invoke(t181505, NM(569), SITE(115046), t181506, uint32_t(3)); }); });
for (Walk t181507(get(self, NM(478), SITE(115047))); t181507.next();) { Value i_77058 = t181507.now();
if ((less(z_77056, ({ Value t181508 = get(i_77058, NM(522), SITE(115048)); add(t181508, Value((truthy(get(i_77058, NM(450), SITE(115049))) ? 25.0 : 0.0))); }), 0) && ({ double t181510 = std::fabs((num(X_77055) - num(get(i_77058, NM(103), SITE(115050))))); (t181510 < ({ double t181509 = (equal(get(i_77058, NM(603), SITE(115051)), TX(599)) ? 230.0 : 45.0); (t181509 + (num(z_77056) * 0.42)); })); }))) {
return Value((((equal(get(i_77058, NM(603), SITE(115053)), TX(599)) || equal(get(i_77058, NM(603), SITE(115054)), TX(12330))) || equal(get(i_77058, NM(603), SITE(115055)), TX(12331))) ? 0.12 : (truthy(get(i_77058, NM(450), SITE(115052))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// at19 87171
double f12571(double u_77439, double w_77434, Value n3_77433) { Globals& G = *now_; 
return (((w_77434 * Jmin(1.0, (0.5 + (u_77439 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77439 - 0.22) / 0.78), 2.0) * double((u_77439 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t182295[] = {n3_77433, Value(double(i32((u_77439 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t182295, uint32_t(3)); })) - 0.5))));
}
// room2 88035
Value w12643(const Call& c) { (void)c;     Value K2_78015 = c[0]; Value X_78016 = c[1]; Value wide4_78017 = c[2]; 
return ({ const Value t183844 = get(K2_78015, NM(450), SITE(116468)); ({ const Value t183845[] = {Value(function(w12644, "", 1, {X_78016, wide4_78017}, 2))}; invoke(t183844, NM(73), SITE(116469), t183845, uint32_t(1)); }); });
}
// z 88268
double f12671(double u_78144) { 
return (96.0 + (280.0 * u_78144));
}
// r4 88659
Value f12729(Value n3_78422, Value o_78411) { Globals& G = *now_; 
return ({ const Value t184801[] = {get(o_78411, NM(516), SITE(117038)), n3_78422}; call(G.hash_268, undefined, t184801, uint32_t(2)); });
}
Value w12729(const Call& c) { (void)c; const Value o_78411 = c.fn->held_()[0]; return Value(f12729(c[0], o_78411)); }
// species 89017
Value w12759(const Call& c) { (void)c;     Value r4_78495 = c[0]; Value d_78496 = c[1]; Value H7_78497 = c[2]; 
return (less(H7_78497, Value(1650.0), 1) ? (less(r4_78495, Value(0.2), 0) ? listed({TX(1985), Value(6.0), Value(13.0)}) : (less(r4_78495, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(504), Value(0.8), Value(3.2)}))) : (less(r4_78495, Value(0.5), 0) ? listed({TX(499), Value(10.0), Value(22.0)}) : (less(r4_78495, Value(0.7), 0) ? listed({TX(1985), Value(10.0), Value(20.0)}) : listed({TX(504), Value(0.8), Value(3.0)}))));
}
// chestnuts 89166
Value w12784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78591 = c[0]; Value q2_78592 = c[1]; Value T6_78593 = c[2]; 
Value P15_78594 = f419(K2_78591, T6_78593, undefined); double glow4_78595 = (0.4 + (0.4 * num(get(get(K2_78591, NM(207), SITE(117214)), NM(65), SITE(117215)))));
(void)({ const Value t185030 = P15_78594; ({ const Value t185031[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t185030, NM(496), SITE(117216), t185031, uint32_t(5)); }); });
(void)({ const Value t185032 = P15_78594; ({ const Value t185033[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t185032, NM(490), SITE(117217), t185033, uint32_t(5)); }); });
(void)({ const Value t185034 = P15_78594; ({ const Value t185035[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t185036 = K2_78591; ({ const Value t185037[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78595)}; invoke(t185036, NM(479), SITE(117218), t185037, uint32_t(2)); }); })}; invoke(t185034, NM(488), SITE(117219), t185035, uint32_t(5)); }); });
(void)({ const Value t185038 = P15_78594; ({ const Value t185039[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t185038, NM(499), SITE(117220), t185039, uint32_t(7)); }); });
(void)({ const Value t185040[] = {P15_78594, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2822, undefined, t185040, uint32_t(7)); });
if (less(get(get(K2_78591, NM(504), SITE(117221)), NM(542), SITE(117222)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t185041[] = {K2_78591, q2_78592, Value((-1.6)), made(SHAPE(1907), {Value(1.0), Value(3.0), TX(12461), TX(1080)})}; call(G.one6_2816, undefined, t185041, uint32_t(4)); });
{ double e_78596 = 0.0;
for (; (e_78596 < 3.0); (e_78596 = (e_78596 + 1.0))) {
(void)({ const Value t185043[] = {K2_78591, q2_78592, Value((3.4 + e_78596)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(11747), ((e_78596 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_78596 + 1.0))}; call(G.one6_2816, undefined, t185043, uint32_t(5)); });
} }
return undefined;
}
// ranch 90906
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79316 = c[0]; Value i_79317 = c[1]; Value T6_79318 = c[2]; 
const Value t186759 = T6_79318; needObject(t186759); Value r4_79319 = get(t186759, NM(61), SITE(118188)); Value P15_79320 = ({ const Value t186760[] = {K2_79316, get(T6_79318, NM(481), SITE(118189)), add(get(T6_79318, NM(8), SITE(118190)), Value(1.0)), get(T6_79318, NM(302), SITE(118191)), get(T6_79318, NM(49), SITE(118192))}; call(G.pen4_2849, undefined, t186760, uint32_t(5)); }); Value wood5_79321 = ({ const Value t186761 = T6_79318; ({ const Value t186762[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t186761, NM(484), SITE(118193), t186762, uint32_t(1)); }); }); Value roof6_79322 = ({ const Value t186763 = T6_79318; ({ const Value t186764[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t186763, NM(484), SITE(118194), t186764, uint32_t(1)); }); }); const Value t186765 = K2_79316; needObject(t186765); Value c2_79323 = get(t186765, NM(186), SITE(118195)); Value wind_79324 = ({ const Value t186766[] = {get(get(K2_79316, NM(504), SITE(118196)), NM(541), SITE(118197)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t186766, uint32_t(3)); });
(void)({ const double t186767 = 0.9; set(c2_79323, NM(290), Value(t186767), SITE(118198)); t186767; });
(void)({ const Value t186768 = P15_79320; ({ const Value t186769[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t186770 = T6_79318; ({ const Value t186771[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t186770, NM(484), SITE(118199), t186771, uint32_t(1)); }); })}; invoke(t186768, NM(488), SITE(118200), t186769, uint32_t(5)); }); });
(void)({ const Value t186772 = P15_79320; ({ const Value t186773[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_79322}; invoke(t186772, NM(487), SITE(118201), t186773, uint32_t(2)); }); });
(void)({ const Value t186774 = P15_79320; ({ const Value t186775[] = {({ const Value t186776 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t186777[] = {Value(function(w12930, "", 1, {}, 2))}; invoke(t186776, NM(16), SITE(118202), t186777, uint32_t(1)); }); }), wood5_79321, Value(Jmax(1.0, (0.16 * num(get(T6_79318, NM(302), SITE(118203))))))}; invoke(t186774, NM(210), SITE(118204), t186775, uint32_t(3)); }); });
for (Walk t186778(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t186778.next();) { const Value t186779 = listOf(t186778.now()); Value a2_79327 = element(t186779, 0.0); Value b_79328 = element(t186779, 1.0);
(void)({ const Value t186780 = P15_79320; ({ const Value t186781[] = {a2_79327, Value(0.9), b_79328, Value(1.1), ({ const Value t186782[] = {K2_79316, ({ const Value t186783[] = {Value(double(i32(num(add(a2_79327, Value(40.0)))) | i32(0.0)))}; call(r4_79319, undefined, t186783, uint32_t(1)); })}; call(G.pane6_2848, undefined, t186782, uint32_t(2)); })}; invoke(t186780, NM(488), SITE(118205), t186781, uint32_t(5)); }); });
}
(void)({ const Value t186784 = P15_79320; ({ const Value t186785[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186786 = T6_79318; ({ const Value t186787[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t186786, NM(484), SITE(118206), t186787, uint32_t(1)); }); })}; invoke(t186784, NM(488), SITE(118207), t186785, uint32_t(5)); }); });
(void)({ const Value t186788 = P15_79320; ({ const Value t186789[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t186790 = T6_79318; ({ const Value t186791[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t186790, NM(484), SITE(118208), t186791, uint32_t(1)); }); })}; invoke(t186788, NM(488), SITE(118209), t186789, uint32_t(5)); }); });
(void)({ const Value t186792 = P15_79320; ({ const Value t186793[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186794 = T6_79318; ({ const Value t186795[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186794, NM(484), SITE(118210), t186795, uint32_t(1)); }); })}; invoke(t186792, NM(488), SITE(118211), t186793, uint32_t(5)); }); });
(void)({ const Value t186796 = P15_79320; ({ const Value t186797[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186798 = T6_79318; ({ const Value t186799[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186798, NM(484), SITE(118212), t186799, uint32_t(1)); }); })}; invoke(t186796, NM(487), SITE(118213), t186797, uint32_t(2)); }); });
(void)({ const Value t186800 = P15_79320; ({ const Value t186801[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186802 = T6_79318; ({ const Value t186803[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186802, NM(484), SITE(118214), t186803, uint32_t(1)); }); })}; invoke(t186800, NM(488), SITE(118215), t186801, uint32_t(5)); }); });
(void)({ const Value t186804 = P15_79320; ({ const Value t186805[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186806 = T6_79318; ({ const Value t186807[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186806, NM(484), SITE(118216), t186807, uint32_t(1)); }); }), Value(0.9)}; invoke(t186804, NM(210), SITE(118217), t186805, uint32_t(3)); }); });
Value f3_79325 = Value(array());
for (Walk t186808(listed({Value(0.6), Value(1.2)})); t186808.next();) { Value b_79329 = t186808.now();
(void)({ const Value t186809 = f3_79325; ({ const Value t186810[] = {listed({listed({Value(20.0), b_79329}), listed({Value(44.0), b_79329})})}; invoke(t186809, NM(2), SITE(118218), t186810, uint32_t(1)); }); });
}
{ double a2_79330 = 20.0;
for (; (a2_79330 <= 44.0); (void)(a2_79330 = (a2_79330 + 3.0))) {
(void)({ const Value t186812 = f3_79325; ({ const Value t186813[] = {listed({listed({Value(a2_79330), Value(0.0)}), listed({Value(a2_79330), Value(1.5)})})}; invoke(t186812, NM(2), SITE(118219), t186813, uint32_t(1)); }); });
} }
(void)({ const Value t186814 = P15_79320; ({ const Value t186815[] = {f3_79325, wood5_79321, Value(1.0)}; invoke(t186814, NM(210), SITE(118220), t186815, uint32_t(3)); }); });
(void)({ const Value t186816 = P15_79320; ({ const Value t186817[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186816, NM(210), SITE(118221), t186817, uint32_t(1)); }); });
{ double e_79331 = 0.0;
for (; (e_79331 < 10.0); (e_79331 = (e_79331 + 1.0))) {
{
Value t_79332 = ({ Value t186822 = ({ const Value t186819 = K2_79316; ({ const Value t186820[] = {TX(12511), Value((num(wind_79324) * 0.34))}; invoke(t186819, NM(610), SITE(118222), t186820, uint32_t(2)); }); }); add(t186822, Value((({ double t186821 = e_79331; (t186821 * G.TAU36_2841); }) / 10.0))); });
(void)({ const Value t186823 = P15_79320; ({ const Value t186824[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_79332)) * 1.6))), Value((10.4 + (std::sin(num(t_79332)) * 1.7)))})})}), get(T6_79318, NM(49), SITE(118223)), Value(0.8)}; invoke(t186823, NM(210), SITE(118224), t186824, uint32_t(3)); }); });
}
} }
(void)({ const Value t186825 = P15_79320; ({ const Value t186826[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186827 = T6_79318; ({ const Value t186828[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186827, NM(484), SITE(118225), t186828, uint32_t(1)); }); })}; invoke(t186825, NM(487), SITE(118226), t186826, uint32_t(2)); }); });
(void)({ const Value t186829 = P15_79320; ({ const Value t186830[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186831 = T6_79318; ({ const Value t186832[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186831, NM(484), SITE(118227), t186832, uint32_t(1)); }); })}; invoke(t186829, NM(488), SITE(118228), t186830, uint32_t(5)); }); });
(void)({ const Value t186833 = P15_79320; ({ const Value t186834[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_79321, Value(Jmax(1.3, (0.3 * num(get(T6_79318, NM(302), SITE(118229))))))}; invoke(t186833, NM(210), SITE(118230), t186834, uint32_t(3)); }); });
if (less(get(T6_79318, NM(302), SITE(118231)), Value(2.0), 1)) {
{
(void)({ const Value t186835 = P15_79320; ({ const Value t186836[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186837 = T6_79318; ({ const Value t186838[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186837, NM(484), SITE(118232), t186838, uint32_t(1)); }); }), Value(false)}; invoke(t186835, NM(487), SITE(118233), t186836, uint32_t(3)); }); });
(void)({ const Value t186839 = P15_79320; ({ const Value t186840[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186841 = T6_79318; ({ const Value t186842[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186841, NM(484), SITE(118234), t186842, uint32_t(1)); }); }), Value(1.2)}; invoke(t186839, NM(210), SITE(118235), t186840, uint32_t(3)); }); });
}
}
{ Box* e_79333 = box(Value(0.0));
for (bool t186843 = false;; t186843 = true) { if (t186843) { e_79333 = box(e_79333->v); (e_79333->v = Value((num(e_79333->v) + 1.0)));
 } if (!less(e_79333->v, Value(3.0), 0)) break;
if (less(({ const Value t186844[] = {add(Value(60.0), e_79333->v)}; call(r4_79319, undefined, t186844, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186845[] = {K2_79316, Value((1.0 - num(({ const Value t186846[] = {K2_79316, ({ const Value t186847[] = {add(Value(64.0), e_79333->v)}; call(r4_79319, undefined, t186847, uint32_t(1)); })}; call(G.night__2883, undefined, t186846, uint32_t(2)); })))), Value(function(w12931, "", 0, {K2_79316, i_79317, Value(reinterpret_cast<uint64_t>(e_79333), 0), r4_79319}, 2))}; call(G.shown_2884, undefined, t186845, uint32_t(3)); });
}
} }
(void)({ const Value t186848[] = {K2_79316, i_79317, Value((num(get(i_79317, NM(522), SITE(118236))) - 3.0)), listed({listed({Value(3.0), TX(1738), TX(12512), Value(1.0)})})}; call(G.cars_2882, undefined, t186848, uint32_t(4)); });
return undefined;
}
// hogans 91094
Value w12945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79417 = c[0]; Value i_79418 = c[1]; Value T6_79419 = c[2]; 
const Value t187220 = T6_79419; needObject(t187220); Value r4_79420 = get(t187220, NM(61), SITE(118459)); Value P15_79421 = ({ const Value t187221[] = {K2_79417, get(T6_79419, NM(481), SITE(118460)), add(get(T6_79419, NM(8), SITE(118461)), Value(1.0)), get(T6_79419, NM(302), SITE(118462)), get(T6_79419, NM(49), SITE(118463))}; call(G.pen4_2849, undefined, t187221, uint32_t(5)); }); Value earth2_79422 = ({ const Value t187222 = T6_79419; ({ const Value t187223[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t187222, NM(484), SITE(118464), t187223, uint32_t(1)); }); }); Value wood5_79423 = ({ const Value t187224 = T6_79419; ({ const Value t187225[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t187224, NM(484), SITE(118465), t187225, uint32_t(1)); }); });
(void)({ const double t187226 = 0.9; set(get(K2_79417, NM(186), SITE(118466)), NM(290), Value(t187226), SITE(118467)); t187226; });
for (Walk t187227(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t187227.next();) { const Value t187228 = listOf(t187227.now()); Value a2_79424 = element(t187228, 0.0); Value k_79425 = element(t187228, 1.0);
{
(void)({ const Value t187229 = P15_79421; ({ const Value t187230[] = {listed({listed({Value((num(a2_79424) - (3.4 * num(k_79425)))), Value(0.0)}), listed({Value((num(a2_79424) - (3.2 * num(k_79425)))), Value((2.1 * num(k_79425)))}), listed({add(a2_79424, Value((3.2 * num(k_79425)))), Value((2.1 * num(k_79425)))}), listed({add(a2_79424, Value((3.4 * num(k_79425)))), Value(0.0)})}), wood5_79423}; invoke(t187229, NM(487), SITE(118468), t187230, uint32_t(2)); }); });
(void)({ const Value t187231 = P15_79421; ({ const Value t187232[] = {({ const Value t187233 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t187234[] = {Value(function(w12946, "", 1, {a2_79424, k_79425}, 2))}; invoke(t187233, NM(16), SITE(118469), t187234, uint32_t(1)); }); }), ({ const Value t187235 = K2_79417; ({ const Value t187236[] = {G.BLACK9_2844, Value(0.22)}; invoke(t187235, NM(479), SITE(118470), t187236, uint32_t(2)); }); }), Value(0.7)}; invoke(t187231, NM(210), SITE(118471), t187232, uint32_t(3)); }); });
(void)({ const Value t187237 = P15_79421; ({ const Value t187238[] = {listed({listed({Value((num(a2_79424) - (3.7 * num(k_79425)))), Value((2.0 * num(k_79425)))}), listed({Value((num(a2_79424) - (2.2 * num(k_79425)))), Value((3.4 * num(k_79425)))}), listed({a2_79424, Value((3.9 * num(k_79425)))}), listed({add(a2_79424, Value((2.2 * num(k_79425)))), Value((3.4 * num(k_79425)))}), listed({add(a2_79424, Value((3.7 * num(k_79425)))), Value((2.0 * num(k_79425)))})}), earth2_79422}; invoke(t187237, NM(487), SITE(118472), t187238, uint32_t(2)); }); });
(void)({ const Value t187239 = P15_79421; ({ const Value t187240[] = {add(a2_79424, Value((0.6 * num(k_79425)))), Value(0.0), Value((1.0 * num(k_79425))), Value((1.7 * num(k_79425))), ({ const Value t187241 = T6_79419; ({ const Value t187242[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t187241, NM(484), SITE(118473), t187242, uint32_t(1)); }); })}; invoke(t187239, NM(488), SITE(118474), t187240, uint32_t(5)); }); });
(void)({ const Value t187243 = P15_79421; ({ const Value t187244[] = {listed({listed({listed({Value((num(a2_79424) - 0.2)), Value((3.9 * num(k_79425)))}), listed({Value((num(a2_79424) - 0.2)), Value((4.7 * num(k_79425)))})})})}; invoke(t187243, NM(210), SITE(118475), t187244, uint32_t(1)); }); });
if ((less(({ const Value t187245[] = {Value(5.0)}; call(r4_79420, undefined, t187245, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79417, NM(504), SITE(118476)), NM(608), SITE(118477)), Value(16.0), 0))) {
{ double e_79427 = 0.0;
for (; (e_79427 < 4.0); (e_79427 = (e_79427 + 1.0))) {
{
Value u_79428 = ({ Value t187247 = get(K2_79417, NM(507), SITE(118478)); f379(t187247, 0.12, e_79427, Value(4.0), undefined); });
(void)({ Value t187257 = get(K2_79417, NM(186), SITE(118479)); Value t187258 = ({ const Value t187248 = P15_79421; ({ const Value t187249[] = {Value(({ double t187250 = (num(a2_79424) - 0.2); (t187250 + (num(u_79428) * 3.0)); }))}; invoke(t187248, NM(481), SITE(118480), t187249, uint32_t(1)); }); }); Value t187259 = ({ const Value t187251 = P15_79421; ({ const Value t187252[] = {Value(({ double t187253 = (4.8 * num(k_79425)); (t187253 + (num(u_79428) * 3.4)); }))}; invoke(t187251, NM(485), SITE(118481), t187252, uint32_t(1)); }); }); double t187260 = ({ double t187254 = (0.25 + (0.6 * num(u_79428))); (t187254 * num(get(P15_79421, NM(302), SITE(118482)))); }); Value t187261 = ({ const Value t187255 = K2_79417; ({ const Value t187256[] = {get(get(K2_79417, NM(207), SITE(118483)), NM(506), SITE(118484)), G.WHITE11_2842, Value(0.3)}; invoke(t187255, NM(480), SITE(118485), t187256, uint32_t(3)); }); }); f417(t187257, t187258, t187259, t187260, t187261, Value((0.44 * (1.0 - num(u_79428)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t187262 = P15_79421; ({ const Value t187263[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t187264 = T6_79419; ({ const Value t187265[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t187264, NM(484), SITE(118486), t187265, uint32_t(1)); }); })}; invoke(t187262, NM(488), SITE(118487), t187263, uint32_t(5)); }); });
(void)({ const Value t187266 = P15_79421; ({ const Value t187267[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t187268 = T6_79419; ({ const Value t187269[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t187268, NM(484), SITE(118488), t187269, uint32_t(1)); }); })}; invoke(t187266, NM(487), SITE(118489), t187267, uint32_t(2)); }); });
(void)({ const Value t187270 = P15_79421; ({ const Value t187271[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187272[] = {K2_79417, Value(0.1)}; call(G.pane6_2848, undefined, t187272, uint32_t(2)); })}; invoke(t187270, NM(488), SITE(118490), t187271, uint32_t(5)); }); });
(void)({ const Value t187273 = P15_79421; ({ const Value t187274[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t187275 = T6_79419; ({ const Value t187276[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t187275, NM(484), SITE(118491), t187276, uint32_t(1)); }); })}; invoke(t187273, NM(488), SITE(118492), t187274, uint32_t(5)); }); });
(void)({ const Value t187277 = P15_79421; ({ const Value t187278[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t187279[] = {K2_79417, Value(0.4)}; call(G.pane6_2848, undefined, t187279, uint32_t(2)); })}; invoke(t187277, NM(488), SITE(118493), t187278, uint32_t(5)); }); });
(void)({ const Value t187280[] = {K2_79417, i_79418, Value((num(get(i_79418, NM(522), SITE(118494))) - 3.0)), listed({listed({Value(24.0), TX(1738), TX(12519), Value((-1.0))})})}; call(G.cars_2882, undefined, t187280, uint32_t(4)); });
{ Box* e_79429 = box(Value(0.0));
for (bool t187281 = false;; t187281 = true) { if (t187281) { e_79429 = box(e_79429->v); (e_79429->v = Value((num(e_79429->v) + 1.0)));
 } if (!less(e_79429->v, Value(5.0), 0)) break;
(void)({ const Value t187282[] = {K2_79417, Value((1.0 - num(({ const Value t187283[] = {K2_79417, ({ const Value t187284[] = {add(Value(64.0), e_79429->v)}; call(r4_79420, undefined, t187284, uint32_t(1)); })}; call(G.night__2883, undefined, t187283, uint32_t(2)); })))), Value(function(w12947, "", 0, {K2_79417, i_79418, Value(reinterpret_cast<uint64_t>(e_79429), 0), r4_79420}, 2))}; call(G.shown_2884, undefined, t187282, uint32_t(3)); });
} }
return undefined;
}
// roadrunner 91300
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79583 = c[0]; Value q2_79584 = c[1]; Value T6_79585 = c[2]; 
double span7_79586 = 60.0; double u_79587 = Jmod(num(({ double t187714 = (num(get(K2_79583, NM(507), SITE(118827))) * 0.08); add(Value(t187714), ({ const Value t187712 = T6_79585; ({ const Value t187713[] = {Value(1.0)}; invoke(t187712, NM(61), SITE(118828), t187713, uint32_t(1)); }); })); })), 2.0); double a2_79588 = ((u_79587 < 1.0) ? u_79587 : (2.0 - u_79587)); double s2_79589 = ({ double t187717 = (num(({ const Value t187715[] = {Value(a2_79588), Value(0.1), Value(0.38)}; call(G.ease_267, undefined, t187715, uint32_t(3)); })) * 0.5); (t187717 + (num(({ const Value t187716[] = {Value(a2_79588), Value(0.6), Value(0.9)}; call(G.ease_267, undefined, t187716, uint32_t(3)); })) * 0.5)); }); bool run9_79590 = (((a2_79588 > 0.1) && (a2_79588 < 0.38)) || ((a2_79588 > 0.6) && (a2_79588 < 0.9))); double dir_79591 = ((u_79587 < 1.0) ? 1.0 : (-1.0)); Value X_79592 = add(get(q2_79584, NM(103), SITE(118829)), Value(((s2_79589 - 0.5) * span7_79586)));
(void)({ const Value t187718 = K2_79583; ({ const Value t187719[] = {TX(1228), X_79592, get(q2_79584, NM(522), SITE(118830)), made(SHAPE(482), {Value(dir_79591), (run9_79590 ? Value((((s2_79589 * span7_79586) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(12571), Value(0.0)})}; invoke(t187718, NM(1161), SITE(118831), t187719, uint32_t(4)); }); });
if ((run9_79590 && less(get(get(K2_79583, NM(504), SITE(118832)), NM(729), SITE(118833)), Value(0.2), 0))) {
(void)({ const Value t187720 = K2_79583; ({ const Value t187721[] = {Value((num(X_79592) - (dir_79591 * 0.4))), get(get(K2_79583, NM(515), SITE(118834)), NM(42), SITE(118835)), get(q2_79584, NM(522), SITE(118836)), Value(dir_79591), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t187720, NM(915), SITE(118837), t187721, uint32_t(9)); }); });
}
return undefined;
}
// shoetree 91474
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79723 = c[0]; Value q2_79724 = c[1]; Value T6_79725 = c[2]; 
Value P15_79726 = ({ const Value t188141[] = {K2_79723, q2_79724, T6_79725}; call(G.straight2_2888, undefined, t188141, uint32_t(3)); }); const Value t188142 = K2_79723; needObject(t188142); Value c2_79727 = get(t188142, NM(186), SITE(119133)); Value wood5_79728 = ({ const Value t188143 = T6_79725; ({ const Value t188144[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t188143, NM(204), SITE(119134), t188144, uint32_t(1)); }); });
(void)({ const Value t188145 = T6_79725; ({ const Value t188146[] = {get(T6_79725, NM(7), SITE(119135)), get(T6_79725, NM(8), SITE(119136)), Value(3.4)}; invoke(t188145, NM(239), SITE(119137), t188146, uint32_t(3)); }); });
Value B14_79729 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t188147 = TX(225); set(c2_79727, NM(325), t188147, SITE(119138)); t188147; });
(void)({ const Value t188148 = P15_79726; ({ const Value t188149[] = {listed({({ const Value t188150 = element(B14_79729, 0.0); ({ const Value t188151[] = {Value(0.0), Value(3.0)}; invoke(t188150, NM(74), SITE(119139), t188151, uint32_t(2)); }); })}), wood5_79728, Value(Jmax(3.0, (0.5 * num(get(T6_79725, NM(302), SITE(119140))))))}; invoke(t188148, NM(210), SITE(119141), t188149, uint32_t(3)); }); });
(void)({ const Value t188152 = P15_79726; ({ const Value t188153[] = {B14_79729, wood5_79728, Value(Jmax(1.5, (0.16 * num(get(T6_79725, NM(302), SITE(119142))))))}; invoke(t188152, NM(210), SITE(119143), t188153, uint32_t(3)); }); });
(void)({ const Value t188154 = TX(241); set(c2_79727, NM(325), t188154, SITE(119144)); t188154; });
{ double j_79730 = 0.0;
for (; (j_79730 < 34.0); (j_79730 = (j_79730 + 1.0))) {
{
Value b_79731 = element(B14_79729, Jmod(j_79730, 7.0)); double e_79732 = double(i32((1.0 + ({ Value t188158 = ({ const Value t188156 = T6_79725; ({ const Value t188157[] = {Value((10.0 + j_79730))}; invoke(t188156, NM(61), SITE(119145), t188157, uint32_t(1)); }); }); (num(t188158) * (num(lengthOf(b_79731, SITE(119146))) - 1.0)); }))) | i32(0.0)); Value u_79733 = ({ const Value t188159 = T6_79725; ({ const Value t188160[] = {Value((50.0 + j_79730))}; invoke(t188159, NM(61), SITE(119147), t188160, uint32_t(1)); }); }); Value a2_79734 = ({ const Value t188161[] = {element(element(b_79731, (e_79732 - 1.0)), 0.0), element(({ const Value t188162 = element(b_79731, e_79732); truthy(t188162) ? t188162 : element(b_79731, (e_79732 - 1.0)); }), 0.0), u_79733}; call(G.mix3_265, undefined, t188161, uint32_t(3)); }); Value h4_79735 = ({ const Value t188163[] = {element(element(b_79731, (e_79732 - 1.0)), 1.0), element(({ const Value t188164 = element(b_79731, e_79732); truthy(t188164) ? t188164 : element(b_79731, (e_79732 - 1.0)); }), 1.0), u_79733}; call(G.mix3_265, undefined, t188163, uint32_t(3)); }); double l_79736 = (0.25 + (0.5 * num(({ const Value t188165 = T6_79725; ({ const Value t188166[] = {Value((90.0 + j_79730))}; invoke(t188165, NM(61), SITE(119148), t188166, uint32_t(1)); }); }))));
if (less(h4_79735, Value(1.8), 0)) {
continue;
}
double sw_79737 = (0.06 * std::sin(({ double t188167 = (num(get(K2_79723, NM(507), SITE(119149))) * 1.3); (t188167 + j_79730); })));
(void)({ const Value t188168 = P15_79726; ({ const Value t188169[] = {listed({listed({listed({a2_79734, h4_79735}), listed({add(a2_79734, Value(sw_79737)), Value((num(h4_79735) - l_79736))})})}), ({ const Value t188170 = K2_79723; ({ const Value t188171[] = {G.BLACK9_2844, Value(0.4)}; invoke(t188170, NM(479), SITE(119150), t188171, uint32_t(2)); }); }), Value(0.6)}; invoke(t188168, NM(210), SITE(119151), t188169, uint32_t(3)); }); });
(void)({ const Value t188172 = P15_79726; ({ const Value t188173[] = {listed({listed({Value((num(add(a2_79734, Value(sw_79737))) - 0.07)), Value((num(h4_79735) - l_79736))}), listed({Value((num(add(a2_79734, Value(sw_79737))) - 0.07)), Value(((num(h4_79735) - l_79736) - 0.2))}), listed({add(add(a2_79734, Value(sw_79737)), Value(0.22)), Value(((num(h4_79735) - l_79736) - 0.2))}), listed({add(add(a2_79734, Value(sw_79737)), Value(0.2)), Value(((num(h4_79735) - l_79736) - 0.12))}), listed({add(add(a2_79734, Value(sw_79737)), Value(0.06)), Value((num(h4_79735) - l_79736))})}), ({ const Value t188174 = T6_79725; ({ const Value t188175[] = {({ Value t188178 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t188178, double(i32((num(({ const Value t188176 = T6_79725; ({ const Value t188177[] = {Value((130.0 + j_79730))}; invoke(t188176, NM(61), SITE(119152), t188177, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t188174, NM(204), SITE(119153), t188175, uint32_t(1)); }); }), Value(false)}; invoke(t188172, NM(487), SITE(119154), t188173, uint32_t(3)); }); });
}
} }
return undefined;
}
// duel 91533
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79776 = c[0]; Value q2_79777 = c[1]; Value T6_79778 = c[2]; 
double t_79779 = Jmod(num(get(K2_79776, NM(507), SITE(119212))), 24.0); bool down5_79780 = ((t_79779 > 15.0) && (t_79779 < 21.0)); bool shot3_79781 = ((t_79779 > 14.7) && (t_79779 < 15.0));
for (Walk t188273(listed({Value((-1.0)), Value(1.0)})); t188273.next();) { Value d_79782 = t188273.now();
{
Value X_79783 = ({ Value t188274 = get(q2_79777, NM(103), SITE(119213)); add(t188274, Value((num(d_79782) * 6.5))); }); bool fall3_79784 = (less(d_79782, Value(0.0), 1) && down5_79780);
if (!fall3_79784) {
(void)({ const Value t188275 = K2_79776; ({ const Value t188276[] = {X_79783, get(q2_79777, NM(522), SITE(119214)), made(SHAPE(1936), {(less(d_79782, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79782, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79779 > 14.4) && (t_79779 < 21.0)) ? TX(490) : TX(509)), Value((-num(d_79782)))})}; invoke(t188275, NM(579), SITE(119215), t188276, uint32_t(3)); }); });
} else {
{
Value P15_79785 = ({ const Value t188277[] = {K2_79776, ({ const Value t188278 = K2_79776; ({ const Value t188279[] = {X_79783, get(q2_79777, NM(522), SITE(119216))}; invoke(t188278, NM(523), SITE(119217), t188279, uint32_t(2)); }); }), get(T6_79778, NM(8), SITE(119218)), get(T6_79778, NM(302), SITE(119219)), get(T6_79778, NM(190), SITE(119220))}; call(G.pen4_2849, undefined, t188277, uint32_t(5)); });
(void)({ const Value t188280 = P15_79785; ({ const Value t188281[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t188282 = T6_79778; ({ const Value t188283[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t188282, NM(204), SITE(119221), t188283, uint32_t(1)); }); })}; invoke(t188280, NM(487), SITE(119222), t188281, uint32_t(2)); }); });
(void)({ const Value t188284 = P15_79785; ({ const Value t188285[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t188286 = T6_79778; ({ const Value t188287[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t188286, NM(204), SITE(119223), t188287, uint32_t(1)); }); }), Value(true)}; invoke(t188284, NM(349), SITE(119224), t188285, uint32_t(5)); }); });
(void)({ const Value t188288 = P15_79785; ({ const Value t188289[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t188290 = T6_79778; ({ const Value t188291[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t188290, NM(204), SITE(119225), t188291, uint32_t(1)); }); })}; invoke(t188288, NM(487), SITE(119226), t188289, uint32_t(2)); }); });
}
}
if (shot3_79781) {
{
Value P15_79786 = ({ const Value t188292[] = {K2_79776, ({ const Value t188293 = K2_79776; ({ const Value t188294[] = {X_79783, get(q2_79777, NM(522), SITE(119227))}; invoke(t188293, NM(523), SITE(119228), t188294, uint32_t(2)); }); }), get(T6_79778, NM(8), SITE(119229)), get(T6_79778, NM(302), SITE(119230)), get(T6_79778, NM(190), SITE(119231)), Value((-num(d_79782)))}; call(G.pen4_2849, undefined, t188292, uint32_t(6)); });
(void)({ const Value t188295[] = {K2_79776, ({ const Value t188296 = P15_79786; ({ const Value t188297[] = {Value(0.8)}; invoke(t188296, NM(481), SITE(119232), t188297, uint32_t(1)); }); }), ({ const Value t188298 = P15_79786; ({ const Value t188299[] = {Value(1.15)}; invoke(t188298, NM(485), SITE(119233), t188299, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79778, NM(302), SITE(119234))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2850, undefined, t188295, uint32_t(6)); });
}
}
}
}
{ double j_79787 = 0.0;
for (; (j_79787 < 6.0); (j_79787 = (j_79787 + 1.0))) {
(void)({ const Value t188301 = K2_79776; ({ const Value t188302[] = {Value(({ double t188303 = (num(get(q2_79777, NM(103), SITE(119235))) - 5.0); (t188303 + (j_79787 * 1.9)); })), add(get(q2_79777, NM(522), SITE(119236)), Value(2.4)), ({ Obj* t188304 = object(6); copyInto(t188304, ({ const Value t188305 = K2_79776; ({ const Value t188306[] = {({ Value t188307 = get(q2_79777, NM(532), SITE(119237)); add(t188307, Value(j_79787)); })}; invoke(t188305, NM(578), SITE(119238), t188306, uint32_t(1)); }); })); t188304->put(NM(297), Value(double(i32(j_79787) & i32(1.0)))); t188304->put(NM(597), TX(12602)); t188304->put(NM(361), (truthy(({ const bool t188308 = down5_79780; !t188308 ? Value(t188308) : Value(Jmod(j_79787, 2.0)); })) ? TX(1417) : TX(509))); t188304->put(NM(84), ((j_79787 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); t188304->put(NM(370), Value(((j_79787 < 3.0) ? 1.0 : (-1.0)))); Value{t188304}; })}; invoke(t188301, NM(579), SITE(119239), t188302, uint32_t(3)); }); });
} }
return undefined;
}
// dry 92696
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value e_80146 = c[0]; 
return ({ const Value t188909 = ({ const Value t188908[] = {e_80146}; call(G.day4_2960, undefined, t188908, uint32_t(1)); }); !truthy(t188909) ? t188909 : Value(less(get(get(e_80146, NM(504), SITE(119571)), NM(542), SITE(119572)), Value(0.1), 0)); });
}
// shade5 93813
Value w13164(const Call& c) { (void)c;     Value K2_80357 = c[0]; Value P15_80358 = c[1]; Value l_80359 = c[2]; Value d_80360 = c[3]; Value al_80361 = c[4]; 
Value c2_80362 = get(K2_80357, NM(186), SITE(119741));
(void)({ const Value t189202 = c2_80362; invoke(t189202, NM(35), SITE(119742), nullptr, uint32_t(0)); });
(void)({ const Value t189203 = P15_80358; ({ const Value t189204[] = {l_80359}; invoke(t189203, NM(314), SITE(119743), t189204, uint32_t(1)); }); });
(void)({ const Value t189205 = c2_80362; invoke(t189205, NM(121), SITE(119744), nullptr, uint32_t(0)); });
(void)({ const Value t189206 = P15_80358; ({ const Value t189207[] = {d_80360, al_80361}; invoke(t189206, NM(215), SITE(119745), t189207, uint32_t(2)); }); });
(void)({ const Value t189208 = c2_80362; invoke(t189208, NM(40), SITE(119746), nullptr, uint32_t(0)); });
return undefined;
}
// needle 94229
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80647 = c[0]; Value i_80648 = c[1]; Value T6_80649 = c[2]; 
double g_80650 = Jmin(1.0, ((158.0 / num(get(T6_80649, NM(302), SITE(120160)))) / 260.0)); Value P15_80651 = ({ const Value t189963[] = {K2_80647, T6_80649, made(SHAPE(965), {Value(g_80650)})}; call(G.kit3_3002, undefined, t189963, uint32_t(3)); }); Value q2_80652 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t189964 = P15_80651; ({ const Value t189965[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_80652}; invoke(t189964, NM(487), SITE(120161), t189965, uint32_t(2)); }); });
(void)({ const Value t189966 = P15_80651; ({ const Value t189967[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t189966, NM(215), SITE(120162), t189967, uint32_t(2)); }); });
(void)({ const Value t189968 = P15_80651; ({ const Value t189969[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t189968, NM(210), SITE(120163), t189969, uint32_t(3)); }); });
(void)({ const Value t189970 = P15_80651; ({ const Value t189971[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t189970, NM(487), SITE(120164), t189971, uint32_t(2)); }); });
(void)({ const Value t189972 = P15_80651; ({ const Value t189973[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_80648, NM(516), SITE(120165)), made(SHAPE(511), {Value(1.0), Value(0.95)})}; invoke(t189972, NM(495), SITE(120166), t189973, uint32_t(10)); }); });
(void)({ const Value t189974 = P15_80651; ({ const Value t189975[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_80652}; invoke(t189974, NM(487), SITE(120167), t189975, uint32_t(2)); }); });
if (less(get(get(K2_80647, NM(207), SITE(120168)), NM(65), SITE(120169)), Value(0.02), 1)) {
{
Value C7_80653 = ({ const Value t189976[] = {K2_80647, Value(3.0), Value(18.0)}; call(G.hue2_2936, undefined, t189976, uint32_t(3)); });
(void)({ const Value t189977 = P15_80651; ({ const Value t189978[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t189979 = K2_80647; ({ const Value t189980[] = {C7_80653, Value((0.9 * num(get(get(K2_80647, NM(207), SITE(120170)), NM(65), SITE(120171)))))}; invoke(t189979, NM(479), SITE(120172), t189980, uint32_t(2)); }); }), Value(2.0)}; invoke(t189977, NM(210), SITE(120173), t189978, uint32_t(3)); }); });
(void)({ const Value t189981 = P15_80651; ({ const Value t189982[] = {Value(0.0), Value(218.0), Value(46.0), C7_80653, Value(0.24)}; invoke(t189981, NM(498), SITE(120174), t189982, uint32_t(5)); }); });
}
}
(void)({ const Value t189983 = P15_80651; ({ const Value t189984[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t189983, NM(133), SITE(120175), t189984, uint32_t(5)); }); });
return undefined;
}
// petroglyphs 95517
Value w13342(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81450 = c[0]; Value q2_81451 = c[1]; Value T6_81452 = c[2]; 
Value P15_81453 = f419(K2_81450, T6_81452, undefined);
(void)({ const Value t192186 = P15_81453; ({ const Value t192187[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t192186, NM(487), SITE(121566), t192187, uint32_t(2)); }); });
Value c2_81454 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81455 = Jmax(1.0, (0.09 * num(get(T6_81452, NM(302), SITE(121567)))));
(void)({ const Value t192188 = P15_81453; ({ const Value t192189[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81454, Value(w_81455)}; invoke(t192188, NM(210), SITE(121568), t192189, uint32_t(3)); }); });
Value s2_81456 = Value(array());
{ double e_81457 = 0.0;
for (; (e_81457 < 18.0); (e_81457 = (e_81457 + 1.0))) {
(void)({ const Value t192191 = s2_81456; ({ const Value t192192[] = {listed({Value((0.1 + (({ double t192193 = std::cos((e_81457 * 0.62)); (t192193 * e_81457); }) * 0.035))), Value((2.1 + (({ double t192194 = std::sin((e_81457 * 0.62)); (t192194 * e_81457); }) * 0.035)))})}; invoke(t192191, NM(2), SITE(121569), t192192, uint32_t(1)); }); });
} }
(void)({ const Value t192195 = P15_81453; ({ const Value t192196[] = {listed({s2_81456}), c2_81454, Value(w_81455)}; invoke(t192195, NM(210), SITE(121570), t192196, uint32_t(3)); }); });
if (truthy(({ const Value t192197[] = {K2_81450}; call(G.out5_3025, undefined, t192197, uint32_t(1)); }))) {
(void)({ const Value t192198[] = {K2_81450, q2_81451, Value((-5.0)), made(SHAPE(299), {TX(1079), Value(1.0)})}; call(G.one7_3028, undefined, t192198, uint32_t(4)); });
}
return undefined;
}
// limo 95649
Value w13357(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81537 = c[0]; Value q2_81538 = c[1]; Value T6_81539 = c[2]; 
Value P15_81540 = f419(K2_81537, T6_81539, made(SHAPE(273), {Value((less(({ const Value t192362 = T6_81539; ({ const Value t192363[] = {Value(1.0)}; invoke(t192362, NM(61), SITE(121677), t192363, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192364 = T6_81539; ({ const Value t192365[] = {get(T6_81539, NM(7), SITE(121678)), get(T6_81539, NM(8), SITE(121679)), Value(4.6)}; invoke(t192364, NM(239), SITE(121680), t192365, uint32_t(3)); }); });
(void)({ const Value t192366[] = {P15_81540, Value(0.0), Value(9.2), (less(({ const Value t192367 = T6_81539; ({ const Value t192368[] = {Value(2.0)}; invoke(t192367, NM(61), SITE(121681), t192368, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(915), {Value(0.28)})}; call(G.car2_3041, undefined, t192366, uint32_t(6)); });
(void)({ const Value t192369 = P15_81540; ({ const Value t192370[] = {({ const Value t192371 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t192372[] = {Value(function(w13358, "", 1, {}, 2))}; invoke(t192371, NM(16), SITE(121682), t192372, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t192369, NM(210), SITE(121683), t192370, uint32_t(3)); }); });
(void)({ const Value t192373[] = {K2_81537, q2_81538, Value((5.8 * num(get(P15_81540, NM(370), SITE(121684))))), made(SHAPE(1975), {Value((-num(get(P15_81540, NM(370), SITE(121685))))), TX(12898), TX(12898), Value(1.0), TX(12898)})}; call(G.one7_3028, undefined, t192373, uint32_t(4)); });
if ((less(get(get(K2_81537, NM(504), SITE(121686)), NM(542), SITE(121687)), Value(0.4), 0) && less(({ const Value t192374 = T6_81539; ({ const Value t192375[] = {Value(4.0)}; invoke(t192374, NM(61), SITE(121688), t192375, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t192376[] = {K2_81537, q2_81538, Value(((-5.8) * num(get(P15_81540, NM(370), SITE(121689))))), made(SHAPE(1574), {get(P15_81540, NM(370), SITE(121690)), TX(1417)}), Value(1.0)}; call(G.one7_3028, undefined, t192376, uint32_t(5)); });
(void)({ const Value t192377[] = {K2_81537, q2_81538, Value(((-6.8) * num(get(P15_81540, NM(370), SITE(121691))))), made(SHAPE(277), {get(P15_81540, NM(370), SITE(121692)), TX(1078)}), Value(2.0)}; call(G.one7_3028, undefined, t192377, uint32_t(5)); });
}
}
return undefined;
}
// prospector 96201
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81859 = c[0]; Value q2_81860 = c[1]; Value T6_81861 = c[2]; 
Value P15_81862 = f419(K2_81859, T6_81861, undefined);
(void)({ const Value t193204[] = {P15_81862, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_3037, undefined, t193204, uint32_t(5)); });
(void)({ const Value t193205[] = {K2_81859, P15_81862, Value((-4.6)), Value(1.4), get(q2_81860, NM(532), SITE(122182))}; call(G.creek_3031, undefined, t193205, uint32_t(5)); });
(void)({ const Value t193206[] = {K2_81859, q2_81860, Value((-0.3)), made(SHAPE(2005), {TX(1239), Value((-1.0)), Value(2.0), TX(12502), TX(12953)})}; call(G.doer_3030, undefined, t193206, uint32_t(4)); });
(void)({ const Value t193207 = P15_81862; ({ const Value t193208[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t193207, NM(487), SITE(122183), t193208, uint32_t(2)); }); });
(void)({ const Value t193209 = K2_81859; ({ const Value t193210[] = {TX(1222), add(get(q2_81860, NM(103), SITE(122184)), Value(2.4)), get(q2_81860, NM(522), SITE(122185)), made(SHAPE(2006), {Value(1.0), TX(12954), Value(0.3), get(K2_81859, NM(507), SITE(122186))})}; invoke(t193209, NM(1161), SITE(122187), t193210, uint32_t(4)); }); });
(void)({ const Value t193211 = P15_81862; ({ const Value t193212[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t193211, NM(488), SITE(122188), t193212, uint32_t(5)); }); });
(void)({ const Value t193213 = P15_81862; ({ const Value t193214[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P15_81862, NM(190), SITE(122189)), Value(1.0)}; invoke(t193213, NM(210), SITE(122190), t193214, uint32_t(3)); }); });
return undefined;
}
// people4 96492
Value w13454(const Call& c) { (void)c;     Value K2_82052 = c[0]; Value i_82053 = c[1]; Value z_82054 = c[2]; Value l_82055 = c[3]; 
if (((less(get(get(K2_82052, NM(504), SITE(122501)), NM(542), SITE(122502)), Value(0.3), 1) && !truthy(get(({ Value t193697 = get(K2_82052, NM(619), SITE(122503)); element(t193697, get(K2_82052, NM(620), SITE(122504))); }), NM(462), SITE(122505)))) || (less(get(get(K2_82052, NM(207), SITE(122506)), NM(577), SITE(122507)), Value((-6.0)), 0) && !truthy(get(({ Value t193698 = get(K2_82052, NM(619), SITE(122508)); element(t193698, get(K2_82052, NM(620), SITE(122509))); }), NM(462), SITE(122510)))))) {
return undefined;
}
(void)({ const Value t193699 = l_82055; ({ const Value t193700[] = {Value(function(w13455, "", 2, {K2_82052, i_82053, z_82054}, 2))}; invoke(t193699, NM(21), SITE(122511), t193700, uint32_t(1)); }); });
return undefined;
}
// rimpoint 96968
Value w13496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82365 = c[0]; Value i_82366 = c[1]; Value T6_82367 = c[2]; 
Value P15_82368 = ({ const Value t194566[] = {K2_82365, ({ const Value t194567[] = {K2_82365, i_82366, T6_82367}; call(G.atRoad_3046, undefined, t194567, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194566, uint32_t(2)); });
for (Walk t194568(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t194568.next();) { const Value t194569 = listOf(t194568.now()); Value a2_82369 = element(t194569, 0.0); Value h4_82370 = element(t194569, 1.0); Value n3_82371 = element(t194569, 2.0);
(void)({ const Value t194570 = P15_82368; ({ const Value t194571[] = {a2_82369, Value((-0.2)), h4_82370, TX(503), n3_82371}; invoke(t194570, NM(500), SITE(123011), t194571, uint32_t(5)); }); });
}
(void)({ const Value t194572 = P15_82368; ({ const Value t194573[] = {({ Arr* t194574 = array(5); t194574->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t194574->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t194574->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t194574->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t194574, ({ const Value t194575 = global(NM(122), SITE(123012)); ({ const Value t194576[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w13497, "", 2, {}, 2))}; invoke(t194575, NM(123), SITE(123013), t194576, uint32_t(2)); }); })); Value{t194574}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P15_82368, NM(302), SITE(123014))))))}; invoke(t194572, NM(210), SITE(123015), t194573, uint32_t(3)); }); });
(void)({ const Value t194577 = P15_82368; ({ const Value t194578[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t194577, NM(210), SITE(123016), t194578, uint32_t(3)); }); });
(void)({ const Value t194579 = P15_82368; ({ const Value t194580[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t194579, NM(487), SITE(123017), t194580, uint32_t(2)); }); });
(void)({ const Value t194581 = P15_82368; ({ const Value t194582[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t194581, NM(487), SITE(123018), t194582, uint32_t(2)); }); });
(void)({ const Value t194583 = P15_82368; ({ const Value t194584[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P15_82368, NM(190), SITE(123019)), Value(1.2)}; invoke(t194583, NM(210), SITE(123020), t194584, uint32_t(3)); }); });
(void)({ const Value t194585[] = {K2_82365, i_82366, Value((num(get(i_82366, NM(522), SITE(123021))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(277), {Value(1.0), TX(1079)})}), listed({Value((-2.4)), made(SHAPE(1574), {Value(1.0), TX(509)})}), listed({Value(0.6), made(SHAPE(1574), {Value((-1.0)), TX(1417)})}), listed({Value(4.6), made(SHAPE(1574), {Value(1.0), TX(1080)})}), listed({Value(7.4), made(SHAPE(1904), {Value(1.0), Value(2.0), TX(12955)})}), listed({Value(8.3), made(SHAPE(1951), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_3047, undefined, t194585, uint32_t(4)); });
return undefined;
}
// h4 97990
Value f13568(double n4_82770, Value s2_82764) { Globals& G = *now_; 
return ({ const Value t195214[] = {s2_82764, Value(n4_82770)}; call(G.hash_268, undefined, t195214, uint32_t(2)); });
}
// baobab 99030
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83469 = c[0]; Value i_83470 = c[1]; Value T6_83471 = c[2]; 
if (!truthy(({ const Value t196812[] = {K2_83469, i_83470, Value((-14.0)), Value(14.0)}; call(G.wide2_3142, undefined, t196812, uint32_t(4)); }))) {
return undefined;
}
Value P15_83472 = ({ const Value t196813[] = {K2_83469, i_83470, T6_83471}; call(G.at9_3141, undefined, t196813, uint32_t(3)); }); double h4_83473 = (11.0 + (4.0 * num(({ const Value t196814 = T6_83471; ({ const Value t196815[] = {Value(1.0)}; invoke(t196814, NM(61), SITE(124285), t196815, uint32_t(1)); }); })))); double w_83474 = (2.1 + (0.8 * num(({ const Value t196816 = T6_83471; ({ const Value t196817[] = {Value(2.0)}; invoke(t196816, NM(61), SITE(124286), t196817, uint32_t(1)); }); })))); Value bark2_83475 = ({ const Value t196818 = T6_83471; ({ const Value t196819[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t196818, NM(484), SITE(124287), t196819, uint32_t(1)); }); }); Value ends4_83477 = Value(array());
(void)({ Value t196821; t196821 = ({ const Value t196822 = T6_83471; const Value t196823 = get(t196822, NM(239), SITE(124288)); if (t196823.none()) goto L196820; ({ const Value t196824[] = {({ const Value t196825 = P15_83472; ({ const Value t196826[] = {Value(0.0)}; invoke(t196825, NM(481), SITE(124289), t196826, uint32_t(1)); }); }), ({ const Value t196827 = P15_83472; ({ const Value t196828[] = {Value(0.0)}; invoke(t196827, NM(485), SITE(124290), t196828, uint32_t(1)); }); }), Value(4.0)}; call(t196823, t196822, t196824, uint32_t(3)); }); }); L196820: t196821; });
for (Walk t196829(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t196829.next();) { Value a2_83488 = t196829.now();
(void)f13734(((num(a2_83488) * w_83474) * 0.62), (h4_83473 * 0.56), a2_83488, ((h4_83473 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_83488))))), 0.62, 2.0, P15_83472, bark2_83475, T6_83471, ends4_83477);
}
(void)({ const Value t196830 = P15_83472; ({ const Value t196831[] = {listed({listed({Value(((-w_83474) * 1.3)), Value(0.0)}), listed({Value((-w_83474)), Value((h4_83473 * 0.06))}), listed({Value(((-w_83474) * 0.92)), Value((h4_83473 * 0.2))}), listed({Value(((-w_83474) * 0.98)), Value((h4_83473 * 0.36))}), listed({Value(((-w_83474) * 0.8)), Value((h4_83473 * 0.5))}), listed({Value(((-w_83474) * 0.5)), Value((h4_83473 * 0.6))}), listed({Value(((-w_83474) * 0.16)), Value((h4_83473 * 0.57))}), listed({Value((w_83474 * 0.2)), Value((h4_83473 * 0.61))}), listed({Value((w_83474 * 0.58)), Value((h4_83473 * 0.57))}), listed({Value((w_83474 * 0.84)), Value((h4_83473 * 0.48))}), listed({Value((w_83474 * 1.02)), Value((h4_83473 * 0.33))}), listed({Value((w_83474 * 0.94)), Value((h4_83473 * 0.16))}), listed({Value((w_83474 * 1.04)), Value((h4_83473 * 0.05))}), listed({Value((w_83474 * 1.36)), Value(0.0)})}), bark2_83475}; invoke(t196830, NM(487), SITE(124291), t196831, uint32_t(2)); }); });
(void)({ const Value t196832 = P15_83472; ({ const Value t196833[] = {listed({listed({Value((w_83474 * 0.3)), Value(0.0)}), listed({Value((w_83474 * 0.42)), Value((h4_83473 * 0.3))}), listed({Value((w_83474 * 0.34)), Value((h4_83473 * 0.59))}), listed({Value((w_83474 * 0.58)), Value((h4_83473 * 0.57))}), listed({Value((w_83474 * 0.84)), Value((h4_83473 * 0.48))}), listed({Value((w_83474 * 1.02)), Value((h4_83473 * 0.33))}), listed({Value((w_83474 * 0.94)), Value((h4_83473 * 0.16))}), listed({Value((w_83474 * 1.04)), Value((h4_83473 * 0.05))}), listed({Value((w_83474 * 1.36)), Value(0.0)})}), ({ const Value t196834 = K2_83469; ({ const Value t196835[] = {G.BLACK10_3111, Value(0.14)}; invoke(t196834, NM(479), SITE(124292), t196835, uint32_t(2)); }); }), Value(false)}; invoke(t196832, NM(487), SITE(124293), t196833, uint32_t(3)); }); });
if (less(get(P15_83472, NM(302), SITE(124294)), Value(3.0), 1)) {
(void)({ const Value t196836 = P15_83472; ({ const Value t196837[] = {({ const Value t196838 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t196839[] = {Value(function(w13735, "", 1, {Value(w_83474), Value(h4_83473)}, 2))}; invoke(t196838, NM(16), SITE(124295), t196839, uint32_t(1)); }); }), ({ const Value t196840 = K2_83469; ({ const Value t196841[] = {G.BLACK10_3111, Value(0.2)}; invoke(t196840, NM(479), SITE(124296), t196841, uint32_t(2)); }); }), Value(0.8)}; invoke(t196836, NM(210), SITE(124297), t196837, uint32_t(3)); }); });
}
Value g_83478 = ({ const Value t196842[] = {K2_83469}; call(G.green2_3151, undefined, t196842, uint32_t(1)); });
if (less(g_83478, Value(0.15), 1)) {
{
for (Walk t196843(ends4_83477); t196843.next();) { const Value t196844 = listOf(t196843.now()); Value a2_83490 = element(t196844, 0.0); Value b_83491 = element(t196844, 1.0);
if (less(b_83491, Value((h4_83473 * 0.74)), 1)) {
{
(void)({ const Value t196845 = P15_83472; ({ const Value t196846[] = {listed({listed({Value((num(a2_83490) - 1.1)), b_83491}), listed({Value((num(a2_83490) - 0.7)), add(b_83491, Value(0.7))}), listed({a2_83490, add(b_83491, Value(0.9))}), listed({add(a2_83490, Value(0.8)), add(b_83491, Value(0.6))}), listed({add(a2_83490, Value(1.1)), b_83491}), listed({a2_83490, Value((num(b_83491) - 0.3))})}), ({ const Value t196847 = T6_83471; ({ const Value t196848[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_83478)))}; invoke(t196847, NM(484), SITE(124298), t196848, uint32_t(2)); }); }), Value(false)}; invoke(t196845, NM(487), SITE(124299), t196846, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t196849 = K2_83469; ({ const Value t196850[] = {Value((num(get(i_83470, NM(103), SITE(124300))) - 3.4)), Value((num(get(i_83470, NM(522), SITE(124301))) - 1.0)), ({ Obj* t196851 = object(3); copyInto(t196851, ({ const Value t196852 = K2_83469; ({ const Value t196853[] = {Value(Jmod(num(get(i_83470, NM(516), SITE(124302))), 97.0))}; invoke(t196852, NM(578), SITE(124303), t196853, uint32_t(1)); }); })); t196851->put(NM(361), TX(1324)); t196851->put(NM(818), TX(2173)); Value{t196851}; })}; invoke(t196849, NM(579), SITE(124304), t196850, uint32_t(3)); }); });
(void)({ const Value t196854 = K2_83469; ({ const Value t196855[] = {Value((num(get(i_83470, NM(103), SITE(124305))) - 4.6)), Value((num(get(i_83470, NM(522), SITE(124306))) - 1.0)), ({ Obj* t196856 = object(4); copyInto(t196856, ({ const Value t196857 = K2_83469; ({ const Value t196858[] = {Value(Jmod(num(get(i_83470, NM(516), SITE(124307))), 91.0))}; invoke(t196857, NM(578), SITE(124308), t196858, uint32_t(1)); }); })); t196856->put(NM(361), TX(1324)); t196856->put(NM(818), TX(2173)); t196856->put(NM(370), Value(1.0)); Value{t196856}; })}; invoke(t196854, NM(579), SITE(124309), t196855, uint32_t(3)); }); });
return undefined;
}
// function 100238
Value w13843(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_84054 = c.fn->held_()[0];  Value k_84056 = c[0]; Value P15_84057 = c[1]; 
return ({ const Value t198692[] = {({ const Value t198693[] = {k_84056}; call(G.onPavement_3165, undefined, t198693, uint32_t(1)); }), P15_84057}; call(paint4_84054, undefined, t198692, uint32_t(2)); });
}
// function 100518
Value w13875(const Call& c) { (void)c;   const Value K2_84154 = c.fn->held_()[0]; const Value S44_84151 = c.fn->held_()[1]; const Value P15_84152 = c.fn->held_()[2]; const Value mat5_84153 = c.fn->held_()[3];   
(void)({ const Value t198982 = K2_84154; ({ const Value t198983[] = {made(SHAPE(1892), {Value((num(get(S44_84151, NM(481), SITE(125729))) - 0.2)), get(S44_84151, NM(522), SITE(125730)), Value(double(i32(num(get(S44_84151, NM(532), SITE(125731)))) & i32(4095.0))), get(S44_84151, NM(61), SITE(125732))}), TX(1146), made(SHAPE(1539), {Value(4.0), Value(4.4)})}; invoke(t198982, NM(1579), SITE(125733), t198983, uint32_t(3)); }); });
(void)f3066(S44_84151, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198984 = P15_84152; ({ const Value t198985[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198986[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_84153, undefined, t198986, uint32_t(1)); })}; invoke(t198984, NM(487), SITE(125734), t198985, uint32_t(2)); }); });
(void)({ const Value t198987 = P15_84152; ({ const Value t198988[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198989 = K2_84154; ({ const Value t198990[] = {({ const Value t198991 = K2_84154; ({ const Value t198992[] = {get(get(K2_84154, NM(207), SITE(125735)), NM(506), SITE(125736)), get(get(K2_84154, NM(207), SITE(125737)), NM(13), SITE(125738)), Value(0.4)}; invoke(t198991, NM(480), SITE(125739), t198992, uint32_t(3)); }); })}; invoke(t198989, NM(479), SITE(125740), t198990, uint32_t(1)); }); }), Value(false)}; invoke(t198987, NM(488), SITE(125741), t198988, uint32_t(6)); }); });
(void)({ const Value t198993 = K2_84154; ({ const Value t198994[] = {add(get(S44_84151, NM(481), SITE(125742)), Value(3.0)), Value((num(get(S44_84151, NM(522), SITE(125743))) - 0.4)), ({ Obj* t198995 = object(5); copyInto(t198995, ({ const Value t198996 = K2_84154; ({ const Value t198997[] = {Value(double(i32(num(get(S44_84151, NM(532), SITE(125744)))) & i32(1023.0)))}; invoke(t198996, NM(578), SITE(125745), t198997, uint32_t(1)); }); })); t198995->put(NM(84), TX(1393)); t198995->put(NM(370), Value((-1.0))); t198995->put(NM(297), Value(2.0)); t198995->put(NM(597), TX(2174)); Value{t198995}; })}; invoke(t198993, NM(579), SITE(125746), t198994, uint32_t(3)); }); });
return undefined;
}
// function 100577
Value w13884(const Call& c) { (void)c;   const Value P15_84176 = c.fn->held_()[0]; const Value S44_84175 = c.fn->held_()[1]; const Value K2_84178 = c.fn->held_()[2];   
(void)({ const Value t199109 = P15_84176; ({ const Value t199110[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_84175, NM(53), SITE(125817))}; invoke(t199109, NM(488), SITE(125818), t199110, uint32_t(5)); }); });
{ double e_84179 = 0.0;
for (; (e_84179 < 3.0); (e_84179 = (e_84179 + 1.0))) {
(void)({ const Value t199112 = K2_84178; ({ const Value t199113[] = {({ Value t199114 = add(get(S44_84175, NM(481), SITE(125819)), Value(0.5)); add(t199114, Value((e_84179 * 0.62))); }), Value((num(get(S44_84175, NM(522), SITE(125820))) - 0.1)), ({ Obj* t199115 = object(5); copyInto(t199115, ({ const Value t199116 = K2_84178; ({ const Value t199117[] = {Value(double(i32(num(({ Value t199118 = get(S44_84175, NM(532), SITE(125821)); add(t199118, Value(e_84179)); }))) & i32(1023.0)))}; invoke(t199116, NM(578), SITE(125822), t199117, uint32_t(1)); }); })); t199115->put(NM(361), TX(1324)); t199115->put(NM(818), TX(1388)); t199115->put(NM(370), Value((truthy(double(i32(e_84179) & i32(1.0))) ? 1.0 : (-1.0)))); t199115->put(NM(84), (truthy(e_84179) ? TX(1078) : ({ 0.0; undefined; }))); Value{t199115}; })}; invoke(t199112, NM(579), SITE(125823), t199113, uint32_t(3)); }); });
} }
(void)({ const Value t199119 = S44_84175; ({ const Value t199120[] = {Value((-1.3)), made(SHAPE(2072), {Value((-0.2)), TX(1080), Value(1.0)}), Value(5.0)}; invoke(t199119, NM(579), SITE(125824), t199120, uint32_t(3)); }); });
return undefined;
}
// lines 100914
Value w13927(const Call& c) { (void)c;   const Value c2_84306 = c.fn->held_()[0]; const Value X_84307 = c.fn->held_()[1]; const Value Y_84308 = c.fn->held_()[2]; const Value ink2_84304 = c.fn->held_()[3]; const Value x_84301 = c.fn->held_()[4]; const Value m3_84303 = c.fn->held_()[5]; const Value dir_84305 = c.fn->held_()[6]; const Value y_84302 = c.fn->held_()[7];  Value l_84315 = c[0]; Value col_84316 = c[1]; Value w_84317 = c[2]; 
(void)({ const Value t199517 = c2_84306; invoke(t199517, NM(119), SITE(126055), nullptr, uint32_t(0)); });
for (Walk t199518(l_84315); t199518.next();) { Value q2_84319 = t199518.now();
{ double i_84320 = 0.0;
for (; ({ double t199520 = i_84320; less(Value(t199520), lengthOf(q2_84319, SITE(126056)), 0); }); (i_84320 = (i_84320 + 1.0))) {
(void)({ const Value t199521 = c2_84306; const Value t199522 = element(t199521, (truthy(i_84320) ? TX(257) : TX(258))); ({ const Value t199523[] = {f13924(element(element(q2_84319, i_84320), 0.0), x_84301, m3_84303, dir_84305), Value(f13925(element(element(q2_84319, i_84320), 1.0), y_84302, m3_84303))}; call(t199522, t199521, t199523, uint32_t(2)); }); });
} }
}
(void)({ const Value t199525 = ({ const Value t199524 = col_84316; truthy(t199524) ? t199524 : ink2_84304; }); set(c2_84306, NM(289), t199525, SITE(126057)); t199525; });
Value o_84318 = get(c2_84306, NM(290), SITE(126058));
(void)({ const Value t199527 = ({ const Value t199526 = w_84317; truthy(t199526) ? t199526 : o_84318; }); set(c2_84306, NM(290), t199527, SITE(126059)); t199527; });
(void)({ const Value t199528 = c2_84306; invoke(t199528, NM(291), SITE(126060), nullptr, uint32_t(0)); });
(void)({ const Value t199529 = o_84318; set(c2_84306, NM(290), t199529, SITE(126061)); t199529; });
return undefined;
}
// plant4 101952
Value w14004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84684 = c[0]; Value P15_84685 = c[1]; Value a2_84686 = c[2]; Value h4_84687 = c[3]; Value s2_84688 = c[4]; Value q2_84689 = c[5]; 
const Value t200140 = K2_84684; needObject(t200140); Value c2_84690 = get(t200140, NM(186), SITE(126323)); Value G23_84691 = ({ const Value t200141[] = {s2_84688}; call(G.palm4_3213, undefined, t200141, uint32_t(1)); });
(void)({ const Value t200148 = ({ const Value t200142 = K2_84684; ({ const Value t200143[] = {({ const Value t200144 = K2_84684; ({ const Value t200145[] = {({ const Value t200146 = get(K2_84684, NM(207), SITE(126324)); ({ const Value t200147[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t200146, NM(193), SITE(126325), t200147, uint32_t(1)); }); }), get(get(K2_84684, NM(207), SITE(126326)), NM(104), SITE(126327)), Value((0.35 * num(get(get(K2_84684, NM(207), SITE(126328)), NM(65), SITE(126329)))))}; invoke(t200144, NM(480), SITE(126330), t200145, uint32_t(3)); }); })}; invoke(t200142, NM(479), SITE(126331), t200143, uint32_t(1)); }); }); set(c2_84690, NM(27), t200148, SITE(126332)); t200148; });
(void)f14005(listed({get(G23_84691, NM(52), SITE(126333))}), c2_84690, P15_84685, a2_84686, h4_84687);
(void)({ const Value t200149 = q2_84689; set(c2_84690, NM(27), t200149, SITE(126334)); t200149; });
(void)f14005(({ const Value t200150 = get(G23_84691, NM(51), SITE(126335)); ({ const Value t200151[] = {Value(function(w14006, "", 1, {G23_84691}, 2))}; invoke(t200150, NM(70), SITE(126336), t200151, uint32_t(1)); }); }), c2_84690, P15_84685, a2_84686, h4_84687);
return undefined;
}
// graves 102186
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84868 = c[0]; Value i_84869 = c[1]; Value T6_84870 = c[2]; 
const Value t200586 = T6_84870; needObject(t200586); Value r4_84871 = get(t200586, NM(61), SITE(126605)); Value P15_84872 = ({ const Value t200587[] = {K2_84868, get(T6_84870, NM(481), SITE(126606)), add(get(T6_84870, NM(8), SITE(126607)), Value(1.0)), get(T6_84870, NM(302), SITE(126608)), get(T6_84870, NM(49), SITE(126609))}; call(G.pen5_3198, undefined, t200587, uint32_t(5)); });
(void)({ const double t200588 = 0.9; set(get(K2_84868, NM(186), SITE(126610)), NM(290), Value(t200588), SITE(126611)); t200588; });
{ double j_84873 = 0.0;
for (; (j_84873 < 9.0); (j_84873 = (j_84873 + 1.0))) {
{
Value a2_84874 = ({ double t200591 = ((j_84873 - 4.5) * 3.0); add(Value(t200591), ({ const Value t200590[] = {Value(j_84873)}; call(r4_84871, undefined, t200590, uint32_t(1)); })); }); double h4_84875 = (1.0 + (0.9 * num(({ const Value t200592[] = {Value((10.0 + j_84873))}; call(r4_84871, undefined, t200592, uint32_t(1)); })))); Value q2_84876 = ({ const Value t200593 = T6_84870; ({ const Value t200594[] = {({ Value t200596 = G.WASH_3246; element(t200596, double(i32((num(({ const Value t200595[] = {Value((20.0 + j_84873))}; call(r4_84871, undefined, t200595, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t200593, NM(484), SITE(126612), t200594, uint32_t(1)); }); });
(void)({ const Value t200597 = P15_84872; ({ const Value t200598[] = {a2_84874, Value(0.0), Value(1.8), Value(0.5), ({ const Value t200599 = T6_84870; ({ const Value t200600[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t200599, NM(484), SITE(126613), t200600, uint32_t(1)); }); })}; invoke(t200597, NM(488), SITE(126614), t200598, uint32_t(5)); }); });
(void)({ const Value t200601 = P15_84872; ({ const Value t200602[] = {add(a2_84874, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84875), q2_84876}; invoke(t200601, NM(488), SITE(126615), t200602, uint32_t(5)); }); });
(void)({ const Value t200603 = P15_84872; ({ const Value t200604[] = {listed({listed({a2_84874, Value((0.5 + h4_84875))}), listed({add(a2_84874, Value(0.3)), Value((0.6 + h4_84875)), add(a2_84874, Value(0.8)), Value((1.1 + h4_84875))}), listed({add(a2_84874, Value(1.4)), Value((0.6 + h4_84875)), add(a2_84874, Value(1.8)), Value((0.5 + h4_84875))})}), ({ const Value t200605 = T6_84870; ({ const Value t200606[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t200605, NM(484), SITE(126616), t200606, uint32_t(1)); }); })}; invoke(t200603, NM(722), SITE(126617), t200604, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 104991
Value w14202(const Call& c) { (void)c;     const Value t205095 = listOf(c[0]); Value a2_86354 = element(t205095, 0.0); Value b_86355 = element(t205095, 1.0); 
return listed({a2_86354, add(b_86355, Value(1.1))});
}
// beachhuts 105944
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86775 = c[0]; Value i_86776 = c[1]; Value T6_86777 = c[2]; 
double n3_86778 = 9.0; Value P15_86779 = ({ const Value t206089[] = {K2_86775, get(T6_86777, NM(481), SITE(130088)), add(get(T6_86777, NM(8), SITE(130089)), Value(1.0)), get(T6_86777, NM(302), SITE(130090)), get(T6_86777, NM(49), SITE(130091))}; call(G.pen5_3198, undefined, t206089, uint32_t(5)); }); Value col_86780 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t206090 = 0.9; set(get(K2_86775, NM(186), SITE(130092)), NM(290), Value(t206090), SITE(130093)); t206090; });
{ double e_86781 = 0.0;
for (; (e_86781 < n3_86778); (e_86781 = (e_86781 + 1.0))) {
{
double a2_86782 = ((e_86781 - (n3_86778 / 2.0)) * 3.5); Value q2_86783 = ({ const Value t206092 = T6_86777; ({ const Value t206093[] = {element(col_86780, Jmod(num(({ double t206094 = (e_86781 * 5.0); add(Value(t206094), get(i_86776, NM(516), SITE(130094))); })), 6.0))}; invoke(t206092, NM(484), SITE(130095), t206093, uint32_t(1)); }); });
(void)({ const Value t206095 = P15_86779; ({ const Value t206096[] = {listed({listed({listed({Value((a2_86782 + 0.2)), Value(0.0)}), listed({Value((a2_86782 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86782 + 2.2)), Value(0.0)}), listed({Value((a2_86782 + 2.2)), Value(0.7)})})}), ({ const Value t206097 = T6_86777; ({ const Value t206098[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t206097, NM(484), SITE(130096), t206098, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86777, NM(302), SITE(130097))))))}; invoke(t206095, NM(210), SITE(130098), t206096, uint32_t(3)); }); });
(void)({ const Value t206099 = P15_86779; ({ const Value t206100[] = {Value(a2_86782), Value(0.6), Value(2.4), Value(2.0), q2_86783}; invoke(t206099, NM(488), SITE(130099), t206100, uint32_t(5)); }); });
(void)({ const Value t206101 = P15_86779; ({ const Value t206102[] = {listed({listed({Value((a2_86782 - 0.2)), Value(2.5)}), listed({Value((a2_86782 + 1.2)), Value(3.6)}), listed({Value((a2_86782 + 2.6)), Value(2.5)})}), q2_86783}; invoke(t206101, NM(487), SITE(130100), t206102, uint32_t(2)); }); });
(void)({ const Value t206103 = P15_86779; ({ const Value t206104[] = {Value((a2_86782 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t206105 = T6_86777; ({ const Value t206106[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t206105, NM(484), SITE(130101), t206106, uint32_t(1)); }); })}; invoke(t206103, NM(488), SITE(130102), t206104, uint32_t(5)); }); });
(void)({ const Value t206107 = P15_86779; ({ const Value t206108[] = {listed({listed({listed({Value((a2_86782 + 0.7)), Value(0.6)}), listed({Value((a2_86782 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86782 + 1.7)), Value(0.6)}), listed({Value((a2_86782 + 1.4)), Value(0.0)})})}), ({ const Value t206109 = T6_86777; ({ const Value t206110[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t206109, NM(484), SITE(130103), t206110, uint32_t(1)); }); }), Value(1.0)}; invoke(t206107, NM(210), SITE(130104), t206108, uint32_t(3)); }); });
}
} }
return undefined;
}
// rockart 106526
Value w14321(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87210 = c[0]; Value i_87211 = c[1]; Value T6_87212 = c[2]; 
const Value t207520 = T6_87212; needObject(t207520); Value r4_87213 = get(t207520, NM(61), SITE(130909)); Value P15_87214 = ({ const Value t207521[] = {K2_87210, T6_87212, ({ const Value t207522[] = {T6_87212}; call(G.flip2_3317, undefined, t207522, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207521, uint32_t(4)); }); Value st6_87215 = ({ const Value t207523 = T6_87212; ({ const Value t207524[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t207523, NM(484), SITE(130910), t207524, uint32_t(1)); }); }); Value ochre_87216 = ({ const Value t207525 = T6_87212; ({ const Value t207526[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t207525, NM(484), SITE(130911), t207526, uint32_t(1)); }); });
(void)({ const Value t207527 = P15_87214; ({ const Value t207528[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t207529 = T6_87212; ({ const Value t207530[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t207529, NM(484), SITE(130912), t207530, uint32_t(1)); }); })}; invoke(t207527, NM(487), SITE(130913), t207528, uint32_t(2)); }); });
(void)({ const Value t207531 = P15_87214; ({ const Value t207532[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_87215}; invoke(t207531, NM(487), SITE(130914), t207532, uint32_t(2)); }); });
(void)({ const Value t207533 = P15_87214; ({ const Value t207534[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t207535 = T6_87212; ({ const Value t207536[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t207535, NM(484), SITE(130915), t207536, uint32_t(1)); }); })}; invoke(t207533, NM(487), SITE(130916), t207534, uint32_t(2)); }); });
(void)({ const Value t207537 = P15_87214; ({ const Value t207538[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t207539[] = {K2_87210, Value(0.4)}; call(G.shade8_3316, undefined, t207539, uint32_t(2)); }), Value(false)}; invoke(t207537, NM(487), SITE(130917), t207538, uint32_t(3)); }); });
{ double e_87217 = 0.0;
for (; (e_87217 < 4.0); (e_87217 = (e_87217 + 1.0))) {
{
double a2_87218 = ((-9.6) + (e_87217 * 4.4)); double y_87219 = (2.2 + (0.5 * num(({ const Value t207541[] = {Value(e_87217)}; call(r4_87213, undefined, t207541, uint32_t(1)); }))));
(void)({ const Value t207542 = P15_87214; ({ const Value t207543[] = {listed({listed({Value((a2_87218 - 1.0)), Value(y_87219)}), listed({Value((a2_87218 - 0.9)), Value((y_87219 + 0.7)), Value((0.0 + a2_87218)), Value((y_87219 + 0.7))}), listed({Value((a2_87218 + 0.7)), Value((y_87219 + 0.8)), Value((a2_87218 + 1.0)), Value((y_87219 + 1.2))}), listed({Value((a2_87218 + 1.4)), Value((y_87219 + 1.0)), Value((a2_87218 + 1.0)), Value((y_87219 + 0.8))}), listed({Value((a2_87218 + 0.8)), Value((y_87219 + 0.2)), Value((a2_87218 + 0.7)), Value(y_87219)})}), ochre_87216}; invoke(t207542, NM(722), SITE(130918), t207543, uint32_t(2)); }); });
(void)({ const Value t207544 = P15_87214; ({ const Value t207545[] = {listed({listed({listed({Value((a2_87218 - 0.8)), Value(y_87219)}), listed({Value((a2_87218 - 0.9)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 - 0.6)), Value(y_87219)}), listed({Value((a2_87218 - 0.5)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 + 0.5)), Value(y_87219)}), listed({Value((a2_87218 + 0.4)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 + 0.7)), Value(y_87219)}), listed({Value((a2_87218 + 0.8)), Value((y_87219 - 0.8))})}), listed({listed({Value((a2_87218 + 1.1)), Value((y_87219 + 1.2))}), listed({Value((a2_87218 + 0.8)), Value((y_87219 + 1.7))})})}), ochre_87216, Value(Jmax(1.0, (0.1 * num(get(T6_87212, NM(302), SITE(130919))))))}; invoke(t207544, NM(210), SITE(130920), t207545, uint32_t(3)); }); });
}
} }
{ double e_87220 = 0.0;
for (; (e_87220 < 3.0); (e_87220 = (e_87220 + 1.0))) {
{
double a2_87221 = (9.0 + e_87220);
(void)({ const Value t207547 = P15_87214; ({ const Value t207548[] = {listed({listed({listed({Value(a2_87221), Value(1.2)}), listed({Value((a2_87221 + 0.2)), Value(1.9)}), listed({Value((a2_87221 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_87221 + 0.2)), Value(1.9)}), listed({Value((a2_87221 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_87221 - 0.3)), Value(2.2)}), listed({Value((a2_87221 + 0.9)), Value(2.4)})})}), ochre_87216, Value(Jmax(1.0, (0.1 * num(get(T6_87212, NM(302), SITE(130921))))))}; invoke(t207547, NM(210), SITE(130922), t207548, uint32_t(3)); }); });
}
} }
{ double e_87222 = 0.0;
for (; (e_87222 < 5.0); (e_87222 = (e_87222 + 1.0))) {
(void)({ const Value t207550 = P15_87214; ({ const Value t207551[] = {({ const Value t207552[] = {({ Value t207553 = get(i_87211, NM(516), SITE(130923)); add(t207553, Value(e_87222)); }), Value(((-21.0) + (e_87222 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3211, undefined, t207552, uint32_t(7)); }), ({ const Value t207554 = T6_87212; ({ const Value t207555[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t207554, NM(484), SITE(130924), t207555, uint32_t(1)); }); }), Value(false)}; invoke(t207550, NM(487), SITE(130925), t207551, uint32_t(3)); }); });
} }
if ((less(({ const Value t207556[] = {K2_87210, get(i_87211, NM(516), SITE(130926))}; call(G.day10_3104, undefined, t207556, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_87212, NM(302), SITE(130927)), Value(3.0), 1))) {
{
(void)({ const Value t207557 = K2_87210; ({ const Value t207558[] = {Value(({ Value t207559 = get(i_87211, NM(103), SITE(130928)); (num(t207559) - (num(get(P15_87214, NM(370), SITE(130929))) * 13.0)); })), Value((num(get(i_87211, NM(522), SITE(130930))) - 1.4)), ({ Obj* t207560 = object(3); copyInto(t207560, ({ const Value t207561 = K2_87210; ({ const Value t207562[] = {get(i_87211, NM(516), SITE(130931))}; invoke(t207561, NM(578), SITE(130932), t207562, uint32_t(1)); }); })); t207560->put(NM(84), TX(1393)); t207560->put(NM(370), get(P15_87214, NM(370), SITE(130933))); Value{t207560}; })}; invoke(t207557, NM(579), SITE(130934), t207558, uint32_t(3)); }); });
(void)({ const Value t207563 = K2_87210; ({ const Value t207564[] = {Value(({ Value t207565 = get(i_87211, NM(103), SITE(130935)); (num(t207565) - (num(get(P15_87214, NM(370), SITE(130936))) * 14.6)); })), Value((num(get(i_87211, NM(522), SITE(130937))) - 1.4)), ({ Obj* t207566 = object(3); copyInto(t207566, ({ const Value t207567 = K2_87210; ({ const Value t207568[] = {add(get(i_87211, NM(516), SITE(130938)), Value(1.0))}; invoke(t207567, NM(578), SITE(130939), t207568, uint32_t(1)); }); })); t207566->put(NM(84), TX(510)); t207566->put(NM(370), get(P15_87214, NM(370), SITE(130940))); Value{t207566}; })}; invoke(t207563, NM(579), SITE(130941), t207564, uint32_t(3)); }); });
}
}
return undefined;
}
// honeystand 106667
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87309 = c[0]; Value q2_87310 = c[1]; Value T6_87311 = c[2]; 
Value P15_87312 = ({ const Value t207796[] = {K2_87309, get(T6_87311, NM(7), SITE(131089)), get(T6_87311, NM(8), SITE(131090)), get(T6_87311, NM(302), SITE(131091)), get(T6_87311, NM(190), SITE(131092))}; call(G.pen5_3198, undefined, t207796, uint32_t(5)); }); Value f3_87313 = get(T6_87311, NM(204), SITE(131093));
(void)({ const Value t207797 = T6_87311; ({ const Value t207798[] = {get(T6_87311, NM(7), SITE(131094)), get(T6_87311, NM(8), SITE(131095)), Value(1.6)}; invoke(t207797, NM(239), SITE(131096), t207798, uint32_t(3)); }); });
(void)({ const Value t207799 = P15_87312; ({ const Value t207800[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t207801[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87313, undefined, t207801, uint32_t(1)); })}; invoke(t207799, NM(488), SITE(131097), t207800, uint32_t(5)); }); });
(void)({ const Value t207802 = P15_87312; ({ const Value t207803[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t207804[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_87313, undefined, t207804, uint32_t(1)); }), Value(1.3)}; invoke(t207802, NM(210), SITE(131098), t207803, uint32_t(3)); }); });
{ double e_87314 = 0.0;
for (; (e_87314 < 9.0); (e_87314 = (e_87314 + 1.0))) {
{
(void)({ const Value t207806 = P15_87312; ({ const Value t207807[] = {Value(((-1.45) + (e_87314 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t207808[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_87313, undefined, t207808, uint32_t(1)); })}; invoke(t207806, NM(488), SITE(131099), t207807, uint32_t(5)); }); });
(void)({ const Value t207809 = P15_87312; ({ const Value t207810[] = {Value(((-1.45) + (e_87314 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t207811[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_87313, undefined, t207811, uint32_t(1)); }), Value(false)}; invoke(t207809, NM(488), SITE(131100), t207810, uint32_t(6)); }); });
}
} }
{ double e_87315 = 0.0;
for (; (e_87315 < 3.0); (e_87315 = (e_87315 + 1.0))) {
{
(void)({ const Value t207813 = P15_87312; ({ const Value t207814[] = {listed({listed({Value((2.0 + (e_87315 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_87315 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_87315 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_87315 * 0.7))), Value(0.0)})}), ({ const Value t207815[] = {({ Value t207817 = G.STRONG_3112; element(t207817, Jmod(double(i32(num(({ double t207816 = e_87315; add(Value(t207816), get(q2_87310, NM(532), SITE(131101))); }))) & i32(255.0)), 9.0)); })}; call(f3_87313, undefined, t207815, uint32_t(1)); })}; invoke(t207813, NM(487), SITE(131102), t207814, uint32_t(2)); }); });
(void)({ const Value t207818 = P15_87312; ({ const Value t207819[] = {({ const Value t207820[] = {Value(e_87315), Value((2.2 + (e_87315 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t207820, uint32_t(7)); }), ({ const Value t207821[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_87313, undefined, t207821, uint32_t(1)); }), Value(false)}; invoke(t207818, NM(487), SITE(131103), t207819, uint32_t(3)); }); });
}
} }
(void)({ const Value t207822 = K2_87309; ({ const Value t207823[] = {Value((num(get(q2_87310, NM(103), SITE(131104))) - 2.2)), get(q2_87310, NM(522), SITE(131105)), ({ Obj* t207824 = object(3); copyInto(t207824, ({ const Value t207825 = K2_87309; ({ const Value t207826[] = {get(q2_87310, NM(532), SITE(131106))}; invoke(t207825, NM(578), SITE(131107), t207826, uint32_t(1)); }); })); t207824->put(NM(361), TX(1417)); t207824->put(NM(370), Value(1.0)); Value{t207824}; })}; invoke(t207822, NM(579), SITE(131108), t207823, uint32_t(3)); }); });
(void)({ const Value t207827 = K2_87309; ({ const Value t207828[] = {add(get(q2_87310, NM(103), SITE(131109)), Value(0.2)), add(get(q2_87310, NM(522), SITE(131110)), Value(0.4)), ({ Obj* t207829 = object(3); copyInto(t207829, ({ const Value t207830 = K2_87309; ({ const Value t207831[] = {add(get(q2_87310, NM(532), SITE(131111)), Value(1.0))}; invoke(t207830, NM(578), SITE(131112), t207831, uint32_t(1)); }); })); t207829->put(NM(361), TX(1324)); t207829->put(NM(818), TX(1388)); Value{t207829}; })}; invoke(t207827, NM(579), SITE(131113), t207828, uint32_t(3)); }); });
return undefined;
}
// school 106876
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value e_87475 = c[0]; 
return ({ const Value t208219 = ({ const Value t208218[] = {e_87475}; call(G.dryDay2_3353, undefined, t208218, uint32_t(1)); }); !truthy(t208219) ? t208219 : Value(less(get(e_87475, NM(546), SITE(131396)), Value(5.0), 1)); });
}
// function 108500
Value w14472(const Call& c) { (void)c;     Value e_87774 = c[0]; 
return Value(!equal(e_87774, TX(1127)));
}
// rail_ 110760
double f14650(double x_88671) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_88671 + 62.0) * 0.115))))) * (1.0 - ((x_88671 + 62.0) / 150.0))));
}
// gatorfloat 111407
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89145 = c[0]; Value q2_89146 = c[1]; Value T6_89147 = c[2]; 
Value lev_89148 = (truthy(get(({ Value t212619 = get(K2_89145, NM(619), SITE(133959)); element(t212619, get(K2_89145, NM(620), SITE(133960))); }), NM(3343), SITE(133961))) ? ({ const Value t212618[] = {K2_89145, get(q2_89146, NM(103), SITE(133958))}; call(G.lev__3484, undefined, t212618, uint32_t(2)); }) : Value(0.0)); Value z_89149 = get(q2_89146, NM(522), SITE(133962)); double m3_89150 = ({ Value t212620 = get(K2_89145, NM(116), SITE(133963)); (num(t212620) / num(add(z_89149, get(K2_89145, NM(517), SITE(133964))))); }); Value y_89151 = add(lev_89148, Value((0.05 * std::sin((num(get(K2_89145, NM(507), SITE(133965))) * 1.2))))); Value P15_89152 = ({ const Value t212621[] = {K2_89145, ({ const Value t212622 = K2_89145; ({ const Value t212623[] = {({ Value t212624 = get(q2_89146, NM(103), SITE(133966)); add(t212624, Value((2.0 * std::sin((num(get(K2_89145, NM(507), SITE(133967))) * 0.07))))); }), z_89149}; invoke(t212622, NM(523), SITE(133968), t212623, uint32_t(2)); }); }), ({ const Value t212625 = K2_89145; ({ const Value t212626[] = {y_89151, z_89149}; invoke(t212625, NM(524), SITE(133969), t212626, uint32_t(2)); }); }), Value((m3_89150 * 1.15)), get(T6_89147, NM(190), SITE(133970))}; call(G.pen5_3198, undefined, t212621, uint32_t(5)); }); Value pink_89153 = ({ const Value t212627 = T6_89147; ({ const Value t212628[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t212627, NM(204), SITE(133971), t212628, uint32_t(1)); }); });
(void)({ const Value t212629 = P15_89152; ({ const Value t212630[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_89153}; invoke(t212629, NM(722), SITE(133972), t212630, uint32_t(2)); }); });
(void)({ const Value t212631 = P15_89152; ({ const Value t212632[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t212633 = T6_89147; ({ const Value t212634[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t212633, NM(204), SITE(133973), t212634, uint32_t(1)); }); }), Value(false)}; invoke(t212631, NM(487), SITE(133974), t212632, uint32_t(3)); }); });
(void)({ const Value t212635 = P15_89152; ({ const Value t212636[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t212637 = K2_89145; ({ const Value t212638[] = {G.BLACK15_3436}; invoke(t212637, NM(479), SITE(133975), t212638, uint32_t(1)); }); }), Value(false)}; invoke(t212635, NM(349), SITE(133976), t212636, uint32_t(5)); }); });
(void)({ const Value t212639 = K2_89145; ({ const Value t212640[] = {TX(1454), Value((num(({ Value t212641 = get(q2_89146, NM(103), SITE(133977)); add(t212641, Value((2.0 * std::sin((num(get(K2_89145, NM(507), SITE(133978))) * 0.07))))); })) - 0.3)), z_89149, made(SHAPE(2127), {({ const Value t212642 = P15_89152; ({ const Value t212643[] = {Value(0.66)}; invoke(t212642, NM(485), SITE(133979), t212643, uint32_t(1)); }); }), Value(1.0), TX(13433), Value(0.72)})}; invoke(t212639, NM(1161), SITE(133980), t212640, uint32_t(4)); }); });
return undefined;
}
// function 113136
Value w14824(const Call& c) { (void)c;     Value x_89847 = c[0]; 
return listed({listed({x_89847, Value(0.0)}), listed({x_89847, Value(3.4)})});
}
// function 113248
Value w14836(const Call& c) { (void)c;   const double H7_89940 = num(c.fn->held_()[0]);  Value __89945 = c[0]; Value e_89946 = c[1]; 
return listed({listed({f14834((num(e_89946) * 5.0), H7_89940), Value((num(e_89946) * 5.0))}), listed({Value((-num(f14834(((num(e_89946) * 5.0) + 5.0), H7_89940)))), Value(((num(e_89946) * 5.0) + 5.0))})});
}
// regions8 114379
Value w14960(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90664 = c[0]; Value deco_90665 = c[1]; 
return made(SHAPE(2137), {({ Obj* t217187 = object(42); copyInto(t217187, base11_90664); t217187->put(NM(91), TX(13494)); t217187->put(NM(1533), listed({Value(150.0), Value(140.0), Value(126.0)})); t217187->put(NM(677), Value(5.4)); t217187->put(NM(96), Value(4000.0)); t217187->put(NM(714), Value(0.4)); t217187->put(NM(655), listed({Value(360.0), Value(480.0)})); t217187->put(NM(715), Value(0.3)); t217187->put(NM(130), Value(3.0)); t217187->put(NM(672), Value(60.0)); t217187->put(NM(673), Value(28.0)); t217187->put(NM(61), listed({Value(900.0), Value(3400.0)})); t217187->put(NM(682), Value(0.75)); t217187->put(NM(685), Value(5.0)); t217187->put(NM(505), Value(3.0)); t217187->put(NM(670), listed({TX(486)})); t217187->put(NM(462), Value(true)); t217187->put(NM(87), Value(2.2)); t217187->put(NM(721), Value(9.0)); t217187->put(NM(845), TX(572)); t217187->put(NM(704), Value(false)); t217187->put(NM(177), listed({Value(900.0), Value(1300.0)})); t217187->put(NM(699), Value(true)); t217187->put(NM(3346), Value(true)); t217187->put(NM(676), made(SHAPE(1226), {Value(0.0)})); t217187->put(NM(175), Value(4.0)); t217187->put(NM(701), Value(false)); t217187->put(NM(702), Value(true)); t217187->put(NM(192), G.city_3564); t217187->put(NM(692), Value(array())); t217187->put(NM(1416), Value(0.0)); t217187->put(NM(3347), Value(1.0)); t217187->put(NM(696), listed({listed({TX(13495), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13496), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13497), Value(1900.0), Value(4200.0)}), listed({TX(13498), Value(330.0), Value(520.0)}), listed({TX(12361), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13499), Value(420.0), Value(800.0)}), listed({TX(13500), Value(380.0), Value(700.0)})})); t217187->put(NM(611), listed({Value(156.0), Value(150.0), Value(118.0)})); t217187->put(NM(1081), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t217187->put(NM(104), listed({Value(0.002), Value(8.0)})); t217187->put(NM(475), Value(0.0)); t217187->put(NM(454), Value(0.0)); t217187->put(NM(1114), get(deco_90665, NM(1114), SITE(136505))); t217187->put(NM(732), listed({listed({TX(11631), Value(5.0)}), listed({TX(13501), Value(3.0)}), listed({TX(12011), Value(0.8)}), listed({TX(11632), Value(1.0)}), listed({TX(12618), Value(0.5)})})); t217187->put(NM(589), listed({listed({TX(13502), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3580}), listed({TX(1267), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3580}), listed({TX(13503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3580}), listed({TX(13504), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14961, "", 1, {}, 2))}), listed({TX(13505), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3579}), listed({TX(13506), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3579}), listed({TX(13509), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t217187->put(NM(1563), listed({listed({TX(13510), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13511), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t217187}; })});
}
// function 114554
Value w14978(const Call& c) { (void)c;     Value e_90718 = c[0]; 
return Value(less(get(get(e_90718, NM(504), SITE(136522)), NM(542), SITE(136523)), Value(0.3), 0));
}
// css32 117520
Value w15248(const Call& c) { (void)c;     Value q2_91760 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91760, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91760, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91760, 2.0))) | i32(0.0))), TX(22)});
}
// seen2 119249
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91907 = c[0]; 
return ({ const Value t219521 = ({ const Value t219520[] = {get(K2_91907, NM(515), SITE(137911)), Value((num(get(K2_91907, NM(613), SITE(137912))) - 30.0)), add(get(K2_91907, NM(614), SITE(137913)), Value(30.0))}; call(G.locksNear_3614, undefined, t219520, uint32_t(3)); }); ({ const Value t219522[] = {Value(function(w15306, "", 1, {K2_91907}, 2))}; invoke(t219521, NM(70), SITE(137914), t219522, uint32_t(1)); }); });
}
// function 121297
Value w15443(const Call& c) { (void)c;   const double W9_92650 = num(c.fn->held_()[0]);  Value __92655 = c[0]; Value e_92656 = c[1]; 
double x_92657 = ((-W9_92650) + (((2.0 * W9_92650) * num(e_92656)) / 30.0));
return listed({Value(x_92657), Value(f15442(x_92657, W9_92650))});
}
// function 121503
Value w15461(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_92806 = c.fn->held_()[0]; const Value sd_92805 = c.fn->held_()[1]; const Value k_92807 = c.fn->held_()[2];  Value __92808 = c[0]; Value e_92809 = c[1]; 
double a2_92810 = ({ double t222023 = (num(e_92809) / num(n3_92806)); (t222023 * G.TAU53_3850); }); double r4_92811 = (0.78 + (0.34 * num(({ const Value t222024[] = {sd_92805, e_92809, k_92807}; call(G.hash_268, undefined, t222024, uint32_t(3)); }))));
return listed({Value((std::cos(a2_92810) * r4_92811)), Value(((std::sin(a2_92810) * r4_92811) * 0.86))});
}
// footprints 121592
Value w15470(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92864 = c[0]; Value q2_92865 = c[1]; Value T6_92866 = c[2]; 
const Value t222160 = K2_92864; needObject(t222160); Value c2_92867 = get(t222160, NM(186), SITE(139421)); Value ink2_92868 = ({ const Value t222161 = K2_92864; ({ const Value t222162[] = {G.BLACK20_3853, Value((0.34 + (0.2 * num(get(get(K2_92864, NM(207), SITE(139422)), NM(502), SITE(139423))))))}; invoke(t222161, NM(479), SITE(139424), t222162, uint32_t(2)); }); }); Value rim4_92869 = ({ const Value t222163 = K2_92864; ({ const Value t222164[] = {G.WHITE24_3852, Value((0.1 + (0.1 * num(get(get(K2_92864, NM(207), SITE(139425)), NM(502), SITE(139426))))))}; invoke(t222163, NM(479), SITE(139427), t222164, uint32_t(2)); }); });
{ double e_92870 = 0.0;
for (; (e_92870 < 17.0); (e_92870 = (e_92870 + 1.0))) {
{
double X_92871 = ({ double t222167 = ({ double t222166 = (num(get(q2_92865, NM(103), SITE(139428))) - 8.0); (t222166 + (e_92870 * 1.12)); }); (t222167 + (truthy(double(i32(e_92870) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_92872 = ({ Value t222169 = ({ Value t222168 = get(q2_92865, NM(522), SITE(139429)); add(t222168, Value((truthy(double(i32(e_92870) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t222169, Value((0.12 * std::sin((e_92870 * 0.7))))); }); Value y_92873 = ({ const Value t222170 = K2_92864; ({ const Value t222171[] = {({ const Value t222172 = get(K2_92864, NM(515), SITE(139430)); ({ const Value t222173[] = {Value(X_92871)}; invoke(t222172, NM(42), SITE(139431), t222173, uint32_t(1)); }); }), z_92872}; invoke(t222170, NM(524), SITE(139432), t222171, uint32_t(2)); }); }); double m3_92874 = ({ Value t222174 = get(K2_92864, NM(116), SITE(139433)); (num(t222174) / num(add(z_92872, get(K2_92864, NM(517), SITE(139434))))); }); Value x_92875 = ({ const Value t222175 = K2_92864; ({ const Value t222176[] = {Value(X_92871), z_92872}; invoke(t222175, NM(523), SITE(139435), t222176, uint32_t(2)); }); }); double L5_92876 = (0.36 * m3_92874); double h4_92877 = Jmax(1.0, ((0.15 * m3_92874) * 0.42));
(void)({ const Value t222177 = rim4_92869; set(c2_92867, NM(27), t222177, SITE(139436)); t222177; });
(void)({ const Value t222178 = c2_92867; invoke(t222178, NM(119), SITE(139437), nullptr, uint32_t(0)); });
(void)({ const Value t222179 = c2_92867; ({ const Value t222180[] = {x_92875, add(y_92873, Value((h4_92877 * 0.28))), Value((L5_92876 * 0.54)), Value((h4_92877 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222179, NM(324), SITE(139438), t222180, uint32_t(7)); }); });
(void)({ const Value t222181 = c2_92867; invoke(t222181, NM(204), SITE(139439), nullptr, uint32_t(0)); });
(void)({ const Value t222182 = ink2_92868; set(c2_92867, NM(27), t222182, SITE(139440)); t222182; });
(void)({ const Value t222183 = c2_92867; invoke(t222183, NM(119), SITE(139441), nullptr, uint32_t(0)); });
(void)({ const Value t222184 = c2_92867; ({ const Value t222185[] = {add(x_92875, Value((L5_92876 * 0.14))), y_92873, Value((L5_92876 * 0.36)), Value((h4_92877 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222184, NM(324), SITE(139442), t222185, uint32_t(7)); }); });
(void)({ const Value t222186 = c2_92867; invoke(t222186, NM(204), SITE(139443), nullptr, uint32_t(0)); });
(void)({ const Value t222187 = c2_92867; invoke(t222187, NM(119), SITE(139444), nullptr, uint32_t(0)); });
(void)({ const Value t222188 = c2_92867; ({ const Value t222189[] = {Value((num(x_92875) - (L5_92876 * 0.32))), y_92873, Value((L5_92876 * 0.18)), Value((h4_92877 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t222188, NM(324), SITE(139445), t222189, uint32_t(7)); }); });
(void)({ const Value t222190 = c2_92867; invoke(t222190, NM(204), SITE(139446), nullptr, uint32_t(0)); });
if ((L5_92876 > 13.0)) {
{
(void)({ const Value t222191 = rim4_92869; set(c2_92867, NM(289), t222191, SITE(139447)); t222191; });
(void)({ const double t222192 = Jmax(0.6, (L5_92876 * 0.03)); set(c2_92867, NM(290), Value(t222192), SITE(139448)); t222192; });
(void)({ const Value t222193 = c2_92867; invoke(t222193, NM(119), SITE(139449), nullptr, uint32_t(0)); });
{ double r4_92878 = (-1.0);
for (; (r4_92878 < 4.0); (r4_92878 = (r4_92878 + 1.0))) {
{
Value u_92879 = add(x_92875, Value((L5_92876 * (0.02 + (r4_92878 * 0.1)))));
(void)({ const Value t222195 = c2_92867; ({ const Value t222196[] = {u_92879, Value((num(y_92873) - (h4_92877 * 0.34)))}; invoke(t222195, NM(326), SITE(139450), t222196, uint32_t(2)); }); });
(void)({ const Value t222197 = c2_92867; ({ const Value t222198[] = {u_92879, add(y_92873, Value((h4_92877 * 0.34)))}; invoke(t222197, NM(276), SITE(139451), t222198, uint32_t(2)); }); });
}
} }
(void)({ const Value t222199 = c2_92867; invoke(t222199, NM(291), SITE(139452), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t222200 = q2_92865; ({ const Value t222201[] = {Value(1.0)}; invoke(t222200, NM(61), SITE(139453), t222201, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t222202[] = {K2_92864, add(get(q2_92865, NM(103), SITE(139454)), Value(12.0)), get(q2_92865, NM(522), SITE(139455)), made(SHAPE(1574), {Value(1.0), (less(({ const Value t222203 = q2_92865; ({ const Value t222204[] = {Value(2.0)}; invoke(t222203, NM(61), SITE(139456), t222204, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1417) : ({ 0.0; undefined; }))})}; call(G.who_3872, undefined, t222202, uint32_t(4)); });
}
(void)({ T6_92866; undefined; });
return undefined;
}
// pen6 122110
Value w15505(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93028 = c[0]; Value x_93029 = c[1]; Value y_93030 = c[2]; Value m3_93031 = c[3]; Value ink2_93032 = c[4]; Value dir_93033 = c[5]; 
Value P15_93034 = ({ const Value t222516[] = {K2_93028, x_93029, y_93030, m3_93031, ({ const Value t222519 = ink2_93032; !t222519.none() ? t222519 : ({ const Value t222517 = K2_93028; ({ const Value t222518[] = {get(K2_93028, NM(49), SITE(139637)), Value(0.6)}; invoke(t222517, NM(479), SITE(139638), t222518, uint32_t(2)); }); }); }), dir_93033}; call(G.pen5_3198, undefined, t222516, uint32_t(6)); });
(void)({ const Value t222520 = Value(function(w15506, "", 5, {m3_93031, K2_93028, P15_93034}, 2)); set(P15_93034, NM(39), t222520, SITE(139639)); t222520; });
return P15_93034;
}
// ajisai 122127
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value d_93050 = c[0]; 
return ({ const Value t222540[] = {d_93050, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3920, undefined, t222540, uint32_t(5)); });
}
// function 124173
Value w15647(const Call& c) { (void)c;     Value q2_93723 = c[0]; 
return Value((num(({ const Value t223628 = ({ const Value t223627 = get(q2_93723, NM(1703), SITE(140139)); truthy(t223627) ? t223627 : get(q2_93723, NM(1765), SITE(140140)); }); truthy(t223628) ? t223628 : Value(0.0); })) * 0.7));
}
// function 124603
Value w15671(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93877 = c.fn->held_()[0]; const double w_93879 = num(c.fn->held_()[1]); const Value K2_93873 = c.fn->held_()[2];  Value q2_93882 = c[0]; Value e_93883 = c[1]; 
return ({ const Value t223898 = P15_93877; ({ const Value t223899[] = {Value(((w_93879 / 2.0) + 3.1)), Value((7.0 - (num(e_93883) * 0.54))), Value(2.6), Value(0.55), ({ const Value t223900[] = {K2_93873, q2_93882, Value((0.3 + (0.7 * num(({ const Value t223901[] = {K2_93873}; call(G.eve3_3928, undefined, t223901, uint32_t(1)); })))))}; call(G.lit6_3930, undefined, t223900, uint32_t(3)); }), Value(false)}; invoke(t223898, NM(488), SITE(140265), t223899, uint32_t(6)); }); });
}
// zengarden 125937
Value w15741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94435 = c[0]; Value i_94436 = c[1]; Value T6_94437 = c[2]; 
Value P15_94438 = ({ const Value t225620[] = {K2_94435, T6_94437}; call(G.at10_4036, undefined, t225620, uint32_t(2)); }); Value f3_94439 = ({ const Value t225621[] = {K2_94435}; call(G.near6_3195, undefined, t225621, uint32_t(1)); }); Value s2_94440 = get(i_94436, NM(516), SITE(141170));
(void)({ const Value t225622 = P15_94438; ({ const Value t225623[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225624[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94439, undefined, t225624, uint32_t(1)); })}; invoke(t225622, NM(488), SITE(141171), t225623, uint32_t(5)); }); });
(void)({ const Value t225625 = P15_94438; ({ const Value t225626[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225627[] = {element(G.TILE5_4024, 0.0)}; call(f3_94439, undefined, t225627, uint32_t(1)); })}; invoke(t225625, NM(487), SITE(141172), t225626, uint32_t(2)); }); });
(void)({ const Value t225628[] = {K2_94435, P15_94438, listed({listed({Value((-13.0)), Value(7.0), TX(2479)}), listed({Value((-4.0)), Value(8.0), TX(2441)}), listed({Value(9.0), Value(7.0), TX(1823)}), listed({Value(14.0), Value(9.0), TX(2441)})}), s2_94440}; call(G.trees_4041, undefined, t225628, uint32_t(4)); });
(void)({ const Value t225629 = P15_94438; ({ const Value t225630[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t225631[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94439, undefined, t225631, uint32_t(1)); })}; invoke(t225629, NM(488), SITE(141173), t225630, uint32_t(5)); }); });
(void)({ const Value t225632 = P15_94438; ({ const Value t225633[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t225634[] = {element(G.TILE5_4024, 0.0)}; call(f3_94439, undefined, t225634, uint32_t(1)); })}; invoke(t225632, NM(487), SITE(141174), t225633, uint32_t(2)); }); });
(void)({ const Value t225635 = P15_94438; ({ const Value t225636[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t225637[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94439, undefined, t225637, uint32_t(1)); })}; invoke(t225635, NM(487), SITE(141175), t225636, uint32_t(2)); }); });
Value l_94441 = Value(array());
{ double e_94442 = 1.0;
for (; (e_94442 < 8.0); (e_94442 = (e_94442 + 1.0))) {
(void)({ const Value t225639 = l_94441; ({ const Value t225640[] = {listed({listed({Value(((-15.0) - (e_94442 * 0.31))), Value((0.3 - (e_94442 * 0.19)))}), listed({Value((15.0 + (e_94442 * 0.31))), Value((0.3 - (e_94442 * 0.19)))})})}; invoke(t225639, NM(2), SITE(141176), t225640, uint32_t(1)); }); });
} }
(void)({ const Value t225641 = P15_94438; ({ const Value t225642[] = {l_94441, ({ const Value t225643[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94439, undefined, t225643, uint32_t(1)); }), Value(0.8)}; invoke(t225641, NM(210), SITE(141177), t225642, uint32_t(3)); }); });
for (Walk t225644(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t225644.next();) { const Value t225645 = listOf(t225644.now()); Value a2_94443 = element(t225645, 0.0); Value b_94444 = element(t225645, 1.0); Value r4_94445 = element(t225645, 2.0);
{
(void)({ const Value t225646 = P15_94438; ({ const Value t225647[] = {({ const Value t225648[] = {s2_94440, a2_94443, Value((num(b_94444) - 0.2)), Value((num(r4_94445) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3211, undefined, t225648, uint32_t(7)); }), ({ const Value t225649[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94439, undefined, t225649, uint32_t(1)); }), Value(false)}; invoke(t225646, NM(487), SITE(141178), t225647, uint32_t(3)); }); });
(void)({ const Value t225650 = P15_94438; ({ const Value t225651[] = {({ const Value t225652[] = {add(s2_94440, a2_94443), a2_94443, add(b_94444, Value((num(r4_94445) * 0.4))), r4_94445, Value((num(r4_94445) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3211, undefined, t225652, uint32_t(7)); }), ({ const Value t225653[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94439, undefined, t225653, uint32_t(1)); })}; invoke(t225650, NM(487), SITE(141179), t225651, uint32_t(2)); }); });
}
}
return undefined;
}
// function 126134
Value w15757(const Call& c) { Globals& G = *now_; (void)c;   const Value x_94576 = c.fn->held_()[0]; const double w_94575 = num(c.fn->held_()[1]); const Value seed2_94571 = c.fn->held_()[2]; Box* e_94574 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value y_94570 = c.fn->held_()[4]; const double h4_94577 = num(c.fn->held_()[5]);  const Value t226012 = listOf(c[0]); Value p_94578 = element(t226012, 0.0); Value q2_94579 = element(t226012, 1.0); Value j_94580 = c[1]; 
return listed({add(x_94576, Value(({ double t226014 = (num(p_94578) * w_94575); (t226014 * (0.9 + (0.2 * num(({ const Value t226013[] = {seed2_94571, e_94574->v, j_94580}; call(G.hash_268, undefined, t226013, uint32_t(3)); }))))); }))), add(y_94570, Value((num(q2_94579) * h4_94577)))});
}
// drummers 127103
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95181 = c[0]; Value q2_95182 = c[1]; Value T6_95183 = c[2]; 
Value f3_95184 = ({ const Value t227734[] = {K2_95181}; call(G.near6_3195, undefined, t227734, uint32_t(1)); }); Value P15_95185 = ({ const Value t227735[] = {K2_95181, T6_95183}; call(G.at11_4075, undefined, t227735, uint32_t(2)); });
(void)({ const Value t227736 = T6_95183; ({ const Value t227737[] = {get(T6_95183, NM(7), SITE(142361)), get(T6_95183, NM(8), SITE(142362)), Value(4.0)}; invoke(t227736, NM(239), SITE(142363), t227737, uint32_t(3)); }); });
{ double e_95186 = 0.0;
for (; (e_95186 < 3.0); (e_95186 = (e_95186 + 1.0))) {
{
double a2_95187 = ((e_95186 - 1.0) * 2.6); bool big4_95188 = (e_95186 == 1.0); double r4_95189 = (big4_95188 ? 0.75 : 0.5); double hit3_95190 = Jpow(Jmax(0.0, std::sin(({ double t227739 = (num(get(K2_95181, NM(507), SITE(142364))) * 8.4); (t227739 + (e_95186 * 2.1)); }))), 6.0);
(void)({ const Value t227740 = P15_95185; ({ const Value t227741[] = {listed({listed({listed({Value((a2_95187 - 0.5)), Value(0.0)}), listed({Value(a2_95187), Value((r4_95189 + 0.5))})}), listed({listed({Value((a2_95187 + 0.5)), Value(0.0)}), listed({Value(a2_95187), Value((r4_95189 + 0.5))})})}), ({ const Value t227742[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_95184, undefined, t227742, uint32_t(1)); }), Value(1.6)}; invoke(t227740, NM(210), SITE(142365), t227741, uint32_t(3)); }); });
(void)({ const Value t227743 = P15_95185; ({ const Value t227744[] = {Value(a2_95187), Value((r4_95189 + 0.6)), Value(r4_95189), ({ const Value t227745[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_95184, undefined, t227745, uint32_t(1)); })}; invoke(t227743, NM(349), SITE(142366), t227744, uint32_t(4)); }); });
(void)({ const Value t227746 = P15_95185; ({ const Value t227747[] = {Value(a2_95187), Value((r4_95189 + 0.6)), Value((r4_95189 * 0.86)), ({ const Value t227748[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_95184, undefined, t227748, uint32_t(1)); }), Value(false)}; invoke(t227746, NM(349), SITE(142367), t227747, uint32_t(5)); }); });
(void)({ const Value t227749 = K2_95181; ({ const Value t227750[] = {Value(((num(add(get(q2_95182, NM(103), SITE(142368)), Value(a2_95187))) - r4_95189) - 0.5)), get(q2_95182, NM(522), SITE(142369)), ({ Obj* t227751 = object(5); copyInto(t227751, ({ const Value t227752 = K2_95181; ({ const Value t227753[] = {({ Value t227754 = get(q2_95182, NM(532), SITE(142370)); add(t227754, Value(e_95186)); })}; invoke(t227752, NM(578), SITE(142371), t227753, uint32_t(1)); }); })); t227751->put(NM(588), TX(13755)); t227751->put(NM(258), TX(654)); t227751->put(NM(370), Value(1.0)); t227751->put(NM(361), TX(490)); Value{t227751}; })}; invoke(t227749, NM(579), SITE(142372), t227750, uint32_t(3)); }); });
(void)({ const Value t227755 = P15_95185; ({ const Value t227756[] = {listed({listed({listed({Value(((a2_95187 - r4_95189) - 0.1)), Value(1.2)}), listed({Value((a2_95187 - 0.2)), Value(((r4_95189 + 0.75) + (0.5 * (1.0 - hit3_95190))))})})}), ({ const Value t227757[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_95184, undefined, t227757, uint32_t(1)); }), Value(1.4)}; invoke(t227755, NM(210), SITE(142373), t227756, uint32_t(3)); }); });
}
} }
(void)({ const Value t227758[] = {K2_95181, add(get(q2_95182, NM(103), SITE(142374)), Value(6.0)), get(q2_95182, NM(522), SITE(142375)), Value(5.0), get(q2_95182, NM(532), SITE(142376)), Value(4.0), made(SHAPE(273), {Value((-1.0))})}; call(G.crowd3_4038, undefined, t227758, uint32_t(7)); });
return undefined;
}
// species 128266
Value w15963(const Call& c) { (void)c;     Value r4_95713 = c[0]; 
return (less(r4_95713, Value(0.3), 0) ? listed({TX(2479), Value(4.0), Value(8.0)}) : (less(r4_95713, Value(0.56), 0) ? listed({TX(2441), Value(6.0), Value(12.0)}) : (less(r4_95713, Value(0.78), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : (less(r4_95713, Value(0.9), 0) ? listed({TX(2390), Value(6.0), Value(11.0)}) : listed({TX(2389), Value(10.0), Value(16.0)})))));
}
// function 128604
Value w15973(const Call& c) { (void)c;     Value r4_95723 = c[0]; 
return listed({r4_95723, ({ const Value t228885 = get(r4_95723, NM(1414), SITE(142934)); !t228885.none() ? t228885 : Value(1.0); })});
}
// reset 128645
Value w15980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95741 = c[0]; 
(void)({ const Value t228909 = construct(global(NM(653), SITE(142942)), nullptr, uint32_t(0)); set(self, NM(1302), t228909, SITE(142943)); t228909; });
(void)({ const Value t228910 = construct(global(NM(653), SITE(142944)), nullptr, uint32_t(0)); set(self, NM(817), t228910, SITE(142945)); t228910; });
(void)({ const double t228911 = (std::floor((num(s2_95741) / 50.0)) * 50.0); set(self, NM(461), Value(t228911), SITE(142946)); t228911; });
const Value t228914 = listOf(({ const Value t228912 = self; ({ const Value t228913[] = {get(self, NM(461), SITE(142947))}; invoke(t228912, NM(1143), SITE(142948), t228913, uint32_t(1)); }); })); Value a2_95742 = element(t228914, 0.0); Value k0_95743 = element(t228914, 1.0); Value x02_95744 = element(t228914, 2.0); Value z0_95745 = element(t228914, 3.0);
(void)({ const double t228915 = 1.0; set(self, NM(126), Value(t228915), SITE(142949)); t228915; });
(void)({ const double t228916 = 0.0; set(self, NM(302), Value(t228916), SITE(142950)); t228916; });
(void)({ const double t228917 = G.BLOCK2_4155; set(self, NM(171), Value(t228917), SITE(142951)); t228917; });
double N8_95746 = (G.BLOCK2_4155 * 2.0);
if (truthy(get(self, NM(1754), SITE(142952)))) {
{
for (Walk t228918(listed({TX(304), TX(393), TX(13822), TX(1829)})); t228918.next();) { Value k_95747 = t228918.now();
(void)({ const Value t228920 = ({ const Value t228919[] = {Value(N8_95746)}; construct(global(NM(213), SITE(142953)), t228919, uint32_t(1)); }); put(self, k_95747, t228920); t228920; });
}
}
}
(void)({ const Value t228922 = ({ const Value t228921[] = {Value(N8_95746)}; construct(global(NM(213), SITE(142954)), t228921, uint32_t(1)); }); set(self, NM(481), t228922, SITE(142955)); t228922; });
(void)({ const Value t228924 = ({ const Value t228923[] = {Value(N8_95746)}; construct(global(NM(213), SITE(142956)), t228923, uint32_t(1)); }); set(self, NM(883), t228924, SITE(142957)); t228924; });
(void)({ const Value t228926 = ({ const Value t228925[] = {Value(N8_95746)}; construct(global(NM(213), SITE(142958)), t228925, uint32_t(1)); }); set(self, NM(1510), t228926, SITE(142959)); t228926; });
(void)({ const Value t228928 = ({ const Value t228927[] = {Value(N8_95746)}; construct(global(NM(213), SITE(142960)), t228927, uint32_t(1)); }); set(self, NM(1204), t228928, SITE(142961)); t228928; });
(void)({ Value t228930 = get(self, NM(1510), SITE(142962)); ({ const Value t228929 = a2_95742; put(t228930, get(self, NM(171), SITE(142963)), t228929); t228929; }); });
(void)({ Value t228932 = get(self, NM(1204), SITE(142964)); ({ const Value t228931 = k0_95743; put(t228932, get(self, NM(171), SITE(142965)), t228931); t228931; }); });
(void)({ Value t228934 = get(self, NM(481), SITE(142966)); ({ const Value t228933 = x02_95744; put(t228934, get(self, NM(171), SITE(142967)), t228933); t228933; }); });
(void)({ Value t228936 = get(self, NM(883), SITE(142968)); ({ const Value t228935 = z0_95745; put(t228936, get(self, NM(171), SITE(142969)), t228935); t228935; }); });
return undefined;
}
// sheet 128961
Value w16012(const Call& c) { (void)c;     Value w_95931 = c[0]; Value h4_95932 = c[1]; 
Value k_95933 = ({ const Value t229373 = global(NM(5), SITE(143255)); ({ const Value t229374[] = {TX(19)}; invoke(t229373, NM(41), SITE(143256), t229374, uint32_t(1)); }); });
(void)({ const Value t229375 = w_95931; set(k_95933, NM(29), t229375, SITE(143257)); t229375; });
(void)({ const Value t229376 = h4_95932; set(k_95933, NM(42), t229376, SITE(143258)); t229376; });
return ({ const Value t229377 = k_95933; ({ const Value t229378[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t229377, NM(43), SITE(143259), t229378, uint32_t(2)); }); });
}
// run_ 129036
Value w16027(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95953 = c.fn->held_()[0]; Box* leaf4_95964 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95963 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95962 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95954 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95961 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_96015 = c[0]; Value W10_96016 = c[1]; Value H8_96017 = c[2]; Value m4_96018 = c[3]; Value ox2_96019 = c[4]; Value oy2_96020 = c[5]; Value k2_96021 = c[6]; Value t229494 = c[7]; if (t229494.undef()) t229494 = k2_96021; Value k22_96022 = t229494; Value see3_96023 = c[8]; 
double f3_96024 = (num(m4_96018) * num(get(at19_95953, NM(522), SITE(143359)))); double low9_96025 = 0.5;
(void)({ const Value t229495 = c3_96015; ({ const Value t229496[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t229495, NM(118), SITE(143360), t229496, uint32_t(6)); }); });
(void)({ const Value t229497 = c3_96015; ({ const Value t229498[] = {Value(0.0), Value(0.0), get(get(c3_96015, NM(1626), SITE(143361)), NM(29), SITE(143362)), get(get(c3_96015, NM(1626), SITE(143363)), NM(42), SITE(143364))}; invoke(t229497, NM(1928), SITE(143365), t229498, uint32_t(4)); }); });
(void)({ const Value t229499 = c3_96015; ({ const Value t229500[] = {k2_96021, Value(0.0), Value(0.0), k22_96022, Value(0.0), Value(0.0)}; invoke(t229499, NM(118), SITE(143366), t229500, uint32_t(6)); }); });
(void)({ const Value t229501 = self; ({ const Value t229502[] = {c3_96015, Value(4000.0), Value(3000.0), made(SHAPE(2239), {get(at19_95953, NM(103), SITE(143367)), Value((f3_96024 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w16028, "", 1, {at19_95953, c3_96015, k2_96021, k22_96022, ox2_96019, oy2_96020, see3_96023, Value(reinterpret_cast<uint64_t>(leaf4_95964), 0), Value(reinterpret_cast<uint64_t>(hue3_95963), 0), Value(reinterpret_cast<uint64_t>(tone3_95962), 0), Value(reinterpret_cast<uint64_t>(draw5_95954), 0), m4_96018, Value(reinterpret_cast<uint64_t>(notes_95961), 0), self}, 2))}; invoke(t229501, NM(2041), SITE(143368), t229502, uint32_t(5)); }); });
return undefined;
}
// see3 129220
Value f16049(Value q2_96101, Box* w_96098, Box* h4_96099) { 
if (!truthy(q2_96101)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_96101, 0.0))), TX(1963))) {
{
(void)(w_96098->v = Value(({ Value t229665 = w_96098->v; double t229666 = std::fabs(num(element(q2_96101, 0.0))); Jmax(Jmax(num(t229665), t229666), (less(lengthOf(q2_96101, SITE(143521)), Value(2.0), 1) ? std::fabs(num(element(q2_96101, 2.0))) : 0.0)); })));
(void)(h4_96099->v = Value(({ Value t229667 = h4_96099->v; Value t229668 = element(q2_96101, 1.0); Jmax(Jmax(num(t229667), num(t229668)), num((less(lengthOf(q2_96101, SITE(143522)), Value(3.0), 1) ? element(q2_96101, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t229669 = global(NM(122), SITE(143523)); ({ const Value t229670[] = {q2_96101}; invoke(t229669, NM(773), SITE(143524), t229670, uint32_t(1)); }); }))) {
for (Walk t229671(q2_96101); t229671.next();) { Value p_96102 = t229671.now();
(void)f16049(p_96102, w_96098, h4_96099);
}
}
(void)f16049(get(q2_96101, NM(51), SITE(143525)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(53), SITE(143526)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(52), SITE(143527)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(58), SITE(143528)), w_96098, h4_96099);
(void)f16049(get(q2_96101, NM(57), SITE(143529)), w_96098, h4_96099);
return undefined;
}
// needles 129933
Value w16090(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96225 = c[0]; Value K2_96226 = c[1]; Value k_96227 = c[2]; 
Value d_96228 = ({ const Value t229855 = get(sc_96225, NM(560), SITE(143699)); !t229855.none() ? t229855 : Value(200.0); });
(void)({ const Value t229863 = ({ const Value t229856[] = {get(K2_96226, NM(186), SITE(143700)), ({ const Value t229857[] = {G.STRAW3_4222, G.RAINS_4223, Value(({ Value t229860 = ({ const Value t229858[] = {d_96228, Value(172.0), Value(192.0)}; call(G.ease_267, undefined, t229858, uint32_t(3)); }); (num(t229860) * (1.0 - num(({ const Value t229859[] = {d_96228, Value(265.0), Value(292.0)}; call(G.ease_267, undefined, t229859, uint32_t(3)); })))); }))}; call(G.mixc7_4214, undefined, t229857, uint32_t(3)); }), Value(({ double t229862 = (0.85 * num(k_96227)); (t229862 * num(({ const Value t229861[] = {get(K2_96226, NM(675), SITE(143701)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t229861, uint32_t(3)); }))); }))}; call(G.mixc7_4214, undefined, t229856, uint32_t(3)); }); set(K2_96226, NM(186), t229863, SITE(143702)); t229863; });
(void)({ const Value t229864 = K2_96226; const Value t229866 = get(t229864, NM(1413), SITE(143703)); const double t229867 = (num(t229866) * (1.0 - (0.8 * num(k_96227)))); set(t229864, NM(1413), Value(t229867), SITE(143704)); t229867; });
if (truthy(get(K2_96226, NM(1082), SITE(143705)))) {
(void)({ const Value t229869 = ({ const Value t229868[] = {get(K2_96226, NM(1082), SITE(143706)), G.CHIR_4224, k_96227}; call(G.mixc7_4214, undefined, t229868, uint32_t(3)); }); set(K2_96226, NM(1082), t229869, SITE(143707)); t229869; });
}
return undefined;
}
// H_2 130076
Value w16101(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96266 = c[0]; Value K2_96267 = c[1]; 
return (truthy(({ const bool t229939 = less(get(K2_96267, NM(334), SITE(143773)), Value(0.01), 1); !t229939 ? Value(t229939) : get(K2_96267, NM(1082), SITE(143774)); })) ? ({ const Value t229932[] = {({ const Value t229933[] = {sc_96266, K2_96267}; call(G.S_2_4235, undefined, t229933, uint32_t(2)); }), ({ const Value t229934[] = {({ const Value t229935 = sc_96266; ({ const Value t229936[] = {get(K2_96267, NM(1082), SITE(143769)), Value(0.5)}; invoke(t229935, NM(512), SITE(143770), t229936, uint32_t(2)); }); }), get(K2_96267, NM(259), SITE(143771))}; call(G.dim6_4215, undefined, t229934, uint32_t(2)); }), ({ const Value t229937[] = {get(K2_96267, NM(334), SITE(143772)), Value(0.12), Value(0.78)}; call(G.ease_267, undefined, t229937, uint32_t(3)); })}; call(G.mixc7_4214, undefined, t229932, uint32_t(3)); }) : ({ const Value t229938[] = {sc_96266, K2_96267}; call(G.S_2_4235, undefined, t229938, uint32_t(2)); }));
}
// spot4 130701
Value w16117(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96316 = c[0]; Value out10_96317 = c[1]; Value X_96318 = c[2]; Value d_96319 = c[3]; Value side8_96320 = c[4]; 
Value p_96321 = ({ const Value t229982 = sc_96316; ({ const Value t229983[] = {X_96318, out10_96317}; invoke(t229982, NM(178), SITE(143793), t229983, uint32_t(2)); }); }); Value o_96322 = add((less(side8_96320, Value(0.0), 0) ? get(p_96321, NM(768), SITE(143794)) : get(p_96321, NM(774), SITE(143795))), d_96319); Value h4_96323 = ({ const Value t229984 = sc_96316; ({ const Value t229985[] = {p_96321, side8_96320, o_96322, X_96318}; invoke(t229984, NM(775), SITE(143796), t229985, uint32_t(4)); }); }); Value v_96324 = ({ const Value t229986[] = {p_96321, Value((num(side8_96320) * num(o_96322)))}; call(G.lay3_4171, undefined, t229986, uint32_t(2)); });
return made(SHAPE(2245), {h4_96323, Value(function(w16118, "at", 2, {p_96321, v_96324, h4_96323, out10_96317}, 2)), ({ const Value t229987 = sc_96316; ({ const Value t229988[] = {p_96321, Value((num(side8_96320) * num(o_96322)))}; invoke(t229987, NM(776), SITE(143797), t229988, uint32_t(2)); }); })});
}
// f3 131273
Value f16160(double x02_96649, double y02_96650, double x12_96651, double y12_96652, Value c2_96653, double d_96654, Value L5_96599, Value a2_96601, double s2_96614, double o_96615, Value g_96616) { Globals& G = *now_; if (missing(d_96654)) d_96654 = 0.0; 
(void)({ const Value t230456 = L5_96599; ({ const Value t230457[] = {({ const Value t230458[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230458, uint32_t(3)); }), ({ const Value t230459[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230459, uint32_t(3)); }), ({ const Value t230460[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230460, uint32_t(3)); }), ({ const Value t230461[] = {Value((s2_96614 - d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230461, uint32_t(3)); }), c2_96653, Value(3.0)}; invoke(t230456, NM(767), SITE(144025), t230457, uint32_t(6)); }); });
(void)({ const Value t230462 = L5_96599; ({ const Value t230463[] = {({ const Value t230464[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230464, uint32_t(3)); }), ({ const Value t230465[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y02_96650))}; call(a2_96601, undefined, t230465, uint32_t(3)); }), ({ const Value t230466[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x02_96649)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230466, uint32_t(3)); }), ({ const Value t230467[] = {Value(((s2_96614 + 0.2) + d_96654)), Value((o_96615 + x12_96651)), add(g_96616, Value(y12_96652))}; call(a2_96601, undefined, t230467, uint32_t(3)); }), ({ const Value t230468[] = {c2_96653, Value(0.7)}; call(G.dim7_4295, undefined, t230468, uint32_t(2)); }), Value(3.0)}; invoke(t230462, NM(767), SITE(144026), t230463, uint32_t(6)); }); });
return undefined;
}
// wet7 131786
bool f16204(Value z_96871, double a2_96864, Value b_96865, Value c2_96862) { 
{ double X_96872 = a2_96864;
for (; less(Value(X_96872), b_96865, 2); (void)(X_96872 = (X_96872 + 150.0))) {
{
Value p_96873 = ({ Obj* t230787 = object(2); t230787->put(NM(103), Value(X_96872)); copyInto(t230787, ({ const Value t230788 = get(c2_96862, NM(174), SITE(144197)); ({ const Value t230789[] = {Value(X_96872), Value(object())}; invoke(t230788, NM(1197), SITE(144198), t230789, uint32_t(2)); }); })); Value{t230787}; }); Value h4_96874 = ({ const Value t230790 = c2_96862; ({ const Value t230791[] = {Value(X_96872), z_96871}; invoke(t230790, NM(12), SITE(144199), t230791, uint32_t(2)); }); });
(void)({ p_96873; undefined; });
if (!equal(({ const Value t230792 = c2_96862; ({ const Value t230793[] = {Value(X_96872), z_96871, h4_96874}; invoke(t230792, NM(777), SITE(144200), t230793, uint32_t(3)); }); }), null)) {
return true;
}
}
} }
return false;
}
// lamp8 131968
Value w16239(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_97064 = c.fn->held_()[0]; const Value m3_97058 = c.fn->held_()[1]; const Value U2_97056 = c.fn->held_()[2]; const Value V5_97057 = c.fn->held_()[3];  Value u_97111 = c[0]; Value y_97112 = c[1]; 
if (less(dim15_97064, Value(0.05), 1)) {
(void)({ const Value t231117 = get(self, NM(197), SITE(144417)); ({ const Value t231118[] = {listed({f16232(u_97111, y_97112, Value(0.0), m3_97058, U2_97056, V5_97057), (less(u_97111, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_97111, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t231117, NM(2), SITE(144418), t231118, uint32_t(1)); }); });
}
return undefined;
}
// conc 133661
Value w16336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97793 = c[0]; Value a2_97794 = c[1]; Value b_97795 = c[2]; 
{ Value X_97796 = a2_97794;
for (; ({ Value t232315 = X_97796; less(t232315, Value((num(b_97795) - 0.1)), 0); }); (void)(X_97796 = add(X_97796, Value(10.0)))) {
{
double i_97797 = Jround((num(X_97796) / 10.0)); Value p_97798 = ((less(X_97796, Value(140.0), 0) || (std::fabs(({ Value t232316 = X_97796; (num(t232316) - num(get(K2_97793, NM(514), SITE(145010)))); })) < 90.0)) ? Value(double(i32(i_97797) & i32(1.0))) : Value((Jmod(i_97797, 5.0) == 0.0))); Value c2_97799 = (truthy(p_97798) ? ({ const Value t232317[] = {({ Value t232319 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t232319, double(i32((num(({ const Value t232318[] = {Value(77.0), Value(i_97797), add(get(K2_97793, NM(103), SITE(145011)), Value(2.0))}; call(G.hash_268, undefined, t232318, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4391, undefined, t232317, uint32_t(2)); }) : ({ const Value t232320[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4391, undefined, t232320, uint32_t(2)); }));
(void)({ const Value t232321 = K2_97793; ({ const Value t232322[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t232323[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4391, undefined, t232323, uint32_t(2)); })}; invoke(t232321, NM(568), SITE(145012), t232322, uint32_t(6)); }); });
(void)({ const Value t232324 = K2_97793; ({ const Value t232325[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97799}; invoke(t232324, NM(568), SITE(145013), t232325, uint32_t(6)); }); });
(void)({ const Value t232326 = K2_97793; ({ const Value t232327[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t232328[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4391, undefined, t232328, uint32_t(2)); })}; invoke(t232326, NM(675), SITE(145014), t232327, uint32_t(7)); }); });
(void)({ const Value t232329 = K2_97793; ({ const Value t232330[] = {X_97796, Value(Jmin(num(b_97795), num(add(X_97796, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t232331[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4391, undefined, t232331, uint32_t(2)); })}; invoke(t232329, NM(568), SITE(145015), t232330, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 133818
Value w16365(const Call& c) { (void)c;   const Value K2_97841 = c.fn->held_()[0]; const Value bam_97846 = c.fn->held_()[1];  Value X_97953 = c[0]; Value i_97954 = c[1]; Value h4_97955 = c[2]; 
Value c2_97956 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_97957 = add(X_97953, Value(1.9));
(void)f16348(X_97953, 0.22, 1.5, 0.04, K2_97841, bam_97846);
{ double e_97958 = 0.0;
for (; (e_97958 < 4.0); (e_97958 = (e_97958 + 1.0))) {
{
Value u_97959 = add(X_97953, Value((e_97958 * 0.475))); double y_97960 = (0.12 + (0.06 * std::sin((num(u_97959) * 2.1))));
(void)({ const Value t232589 = K2_97841; ({ const Value t232590[] = {listed({listed({u_97959, Value(y_97960), Value((0.2 + (0.05 * double(i32(e_97958) & i32(1.0)))))}), listed({add(u_97959, Value(0.475)), Value((y_97960 + 0.02)), Value((0.25 - (0.05 * double(i32(e_97958) & i32(1.0)))))}), listed({add(u_97959, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_97958) & i32(1.0)))))}), listed({u_97959, Value(1.2), Value((0.2 + (0.05 * double(i32(e_97958) & i32(1.0)))))})}), element(c2_97956, Jmod(({ double t232591 = (num(i_97954) * 4.0); (t232591 + e_97958); }), 4.0))}; invoke(t232589, NM(169), SITE(145104), t232590, uint32_t(2)); }); });
}
} }
(void)({ const Value t232592 = K2_97841; ({ const Value t232593[] = {X_97953, E2_97957, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t232592, NM(568), SITE(145105), t232593, uint32_t(6)); }); });
return undefined;
}
// a2 133888
Value f16375(double i_98007) { 
return listed({Value(std::sin(((i_98007 * M_PI) / 8.0))), Value(std::cos(((i_98007 * M_PI) / 8.0)))});
}
// function 136105
Value w16494(const Call& c) { (void)c;     Value a2_98621 = c[0]; Value b_98622 = c[1]; 
return Value(({ const double t234555 = ({ Value t234553 = element(b_98622, 0.0); (num(t234553) - num(element(a2_98621, 0.0))); }); truthy(t234555) ? t234555 : ({ Value t234554 = element(b_98622, 1.0); (num(t234554) - num(element(a2_98621, 1.0))); }); }));
}
// function 136404
Value w16561(const Call& c) { (void)c;   const Value fine2_98863 = c.fn->held_()[0];  Value f3_98903 = c[0]; 
return f16548(f3_98903, listed({Value(84.0), Value(78.0), Value(52.0)}), fine2_98863);
}
// function 136579
Value w16595(const Call& c) { (void)c;     Value f3_99144 = c[0]; 
return get(f3_99144, NM(770), SITE(146750));
}
// work 136982
Value w16719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99759 = c[0]; Value s2_99760 = c[1]; Value budget_99761 = c[2]; 
Value t0_99762 = ({ const Value t236102 = global(NM(218), SITE(147201)); invoke(t236102, NM(219), SITE(147202), nullptr, uint32_t(0)); });
double n3_99764 = 0.0;
if ((({ Value t236103 = get(self, NM(633), SITE(147203)); equal(t236103, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t236105 = get(self, NM(633), SITE(147204)); (num(t236105) - num(({ const Value t236104 = get(get(self, NM(268), SITE(147205)), NM(633), SITE(147206)); !t236104.none() ? t236104 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t236107 = ({ const Value t236106 = get(get(self, NM(268), SITE(147207)), NM(633), SITE(147208)); !t236106.none() ? t236106 : Value(13.0); }); set(self, NM(633), t236107, SITE(147209)); t236107; });
for (Walk t236108(({ const Value t236109 = get(self, NM(2810), SITE(147210)); invoke(t236109, NM(1419), SITE(147211), nullptr, uint32_t(0)); })); t236108.next();) { Value A3_99766 = t236108.now();
(void)({ const Value t236110 = A3_99766; invoke(t236110, NM(256), SITE(147212), nullptr, uint32_t(0)); });
}
}
}
Value l_99765 = ({ const Value t236113 = ({ Arr* t236111 = array(1); spread(t236111, ({ const Value t236112 = get(self, NM(2810), SITE(147213)); invoke(t236112, NM(1419), SITE(147214), nullptr, uint32_t(0)); })); Value{t236111}; }); ({ const Value t236114[] = {Value(function(w16721, "", 2, {s2_99760}, 2))}; invoke(t236113, NM(78), SITE(147215), t236114, uint32_t(1)); }); });
for (Walk t236115(l_99765); t236115.next();) { Value A3_99769 = t236115.now();
while ((!truthy(get(A3_99769, NM(2113), SITE(147216))) && f16720(t0_99762, budget_99761))) {
{
(void)({ const Value t236116 = A3_99769; invoke(t236116, NM(655), SITE(147217), nullptr, uint32_t(0)); });
(n3_99764 = (n3_99764 + 1.0));
}
}
}
for (Walk t236117(listed({get(sc_99759, NM(450), SITE(147218)), get(sc_99759, NM(62), SITE(147219))})); t236117.next();) { Value map_99770 = t236117.now();
for (Walk t236118(({ const Value t236119 = map_99770; invoke(t236119, NM(1419), SITE(147220), nullptr, uint32_t(0)); })); t236118.next();) { Value q2_99771 = t236118.now();
for (Walk t236120(get(q2_99771, NM(637), SITE(147221))); t236120.next();) { Value i_99772 = t236120.now();
if ((!truthy(get(i_99772, NM(862), SITE(147222))) && f16720(t0_99762, budget_99761))) {
{
if (truthy(({ const bool t236121 = equal(get(i_99772, NM(83), SITE(147223)), TX(2836)); !t236121 ? Value(t236121) : get(get(i_99772, NM(1510), SITE(147224)), NM(2113), SITE(147225)); }))) {
{
(void)({ const bool t236122 = true; set(i_99772, NM(862), Value(t236122), SITE(147226)); t236122; });
Value v_99773 = ({ const Value t236123 = get(i_99772, NM(1510), SITE(147227)); ({ const Value t236124[] = {sc_99759, q2_99771, i_99772}; invoke(t236123, NM(1890), SITE(147228), t236124, uint32_t(3)); }); });
if (truthy(lengthOf(v_99773, SITE(147229)))) {
{
(void)({ const Value t236125 = made(SHAPE(2292), {get(get(i_99772, NM(1510), SITE(147230)), NM(174), SITE(147231)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16722, "free", 0, {}, 0))}); set(i_99772, NM(778), t236125, SITE(147232)); t236125; });
(void)({ const Value t236129 = ({ const Value t236126 = get(self, NM(537), SITE(147233)); ({ const Value t236127[] = {TX(13615), ({ const Value t236128[] = {v_99773}; construct(global(NM(205), SITE(147234)), t236128, uint32_t(1)); })}; invoke(t236126, NM(1890), SITE(147235), t236127, uint32_t(2)); }); }); set(i_99772, NM(302), t236129, SITE(147236)); t236129; });
}
}
(n3_99764 = (n3_99764 + 1.0));
}
} else {
if ((equal(get(i_99772, NM(83), SITE(147237)), TX(627)) && equal(map_99770, get(sc_99759, NM(450), SITE(147238))))) {
{
(void)({ const Value t236130 = self; ({ const Value t236131[] = {sc_99759, q2_99771, i_99772}; invoke(t236130, NM(1628), SITE(147239), t236131, uint32_t(3)); }); });
(n3_99764 = (n3_99764 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t236132(l_99765); t236132.next();) { Value A3_99774 = t236132.now();
while (truthy(({ const Value t236137 = ({ const Value t236136 = get(A3_99774, NM(2113), SITE(147240)); !truthy(t236136) ? t236136 : ({ Value t236134; t236134 = ({ const Value t236135 = get(A3_99774, NM(1763), SITE(147241)); if (t236135.none()) goto L236133; lengthOf(t236135, SITE(147242)); }); L236133: t236134; }); }); !truthy(t236137) ? t236137 : Value(f16720(t0_99762, budget_99761)); }))) {
{
(void)({ const Value t236138 = A3_99774; invoke(t236138, NM(3451), SITE(147243), nullptr, uint32_t(0)); });
(n3_99764 = (n3_99764 + 1.0));
}
}
}
return Value(n3_99764);
}
// function 136989
Value w16721(const Call& c) { (void)c;   const Value s2_99760 = c.fn->held_()[0];  Value p_99767 = c[0]; Value q2_99768 = c[1]; 
return Value(({ Value t236144 = ({ const Value t236140 = p_99767; ({ const Value t236141[] = {s2_99760}; invoke(t236140, NM(57), SITE(147246), t236141, uint32_t(1)); }); }); (num(t236144) - num(({ const Value t236142 = q2_99768; ({ const Value t236143[] = {s2_99760}; invoke(t236142, NM(57), SITE(147247), t236143, uint32_t(1)); }); }))); }));
}
// F6 137289
Value w16755(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_99911 = c.fn->held_()[0]; const Value V5_99898 = c.fn->held_()[1]; const Value x_99916 = c.fn->held_()[2]; const Value f3_99912 = c.fn->held_()[3]; const double y_99918 = num(c.fn->held_()[4]); const Value z_99917 = c.fn->held_()[5]; const Value b0_99922 = c.fn->held_()[6]; const Value t_99924 = c.fn->held_()[7]; const Value d_99909 = c.fn->held_()[8]; const Value e_99908 = c.fn->held_()[9]; const Value N8_99899 = c.fn->held_()[10]; const Value NH2_99900 = c.fn->held_()[11];  Value m3_99934 = c[0]; Value dp_99935 = c[1]; Value h4_99936 = c[2]; Value tex2_99937 = c[3]; Value sh4_99938 = c[4]; 
Value w_99939 = (less(side8_99911, Value(0.0), 0) ? m3_99934 : Value((-num(m3_99934))));
(void)({ const Value t236482 = V5_99898; ({ const Value t236483[] = {({ Value t236484 = add(x_99916, Value((num(get(f3_99912, NM(126), SITE(147625))) * num(w_99939)))); add(t236484, Value(((num(get(f3_99912, NM(186), SITE(147626))) * num(side8_99911)) * num(dp_99935)))); }), add(Value(y_99918), h4_99936), Value(({ double t236485 = (num(z_99917) - (num(get(f3_99912, NM(186), SITE(147627))) * num(w_99939))); (t236485 + ((num(get(f3_99912, NM(126), SITE(147628))) * num(side8_99911)) * num(dp_99935))); })), Value(f16753(tex2_99937, d_99909, e_99908, N8_99899)), Value(f16754(({ const Value t236486[] = {h4_99936, b0_99922, t_99924}; call(G.clamp4_264, undefined, t236486, uint32_t(3)); }), d_99909, NH2_99900)), Value(0.0), sh4_99938}; invoke(t236482, NM(2), SITE(147629), t236483, uint32_t(7)); }); });
return undefined;
}
// helper 138809
Value w16839(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_8173;
}
// at19 141645
Value w17000(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  Box* A3_100921 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value side8_100911 = c.fn->held_()[1]; Box* B14_100922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_100923 = num(c.fn->held_()[3]); const Value u_100925 = c.fn->held_()[4];  Value j2_100939 = c[0]; 
(void)({ const Value t238535 = self; ({ const Value t238536[] = {A3_100921->v, side8_100911, j2_100939}; invoke(t238535, NM(3491), SITE(149169), t238536, uint32_t(3)); }); });
(void)({ const Value t238537 = self; ({ const Value t238538[] = {B14_100922->v, side8_100911, j2_100939}; invoke(t238537, NM(3491), SITE(149170), t238538, uint32_t(3)); }); });
return ({ const Value t238539[] = {element(element(get(A3_100921->v, NM(61), SITE(149171)), n3_100923), j2_100939), element(element(get(B14_100922->v, NM(61), SITE(149172)), n3_100923), j2_100939), u_100925}; call(G.mix3_265, undefined, t238539, uint32_t(3)); });
}
// function 141819
Value w17031(const Call& c) { (void)c;   const double s2_101148 = num(c.fn->held_()[0]);  Value i_101149 = c[0]; 
return Value((less(Value(s2_101148), get(i_101149, NM(103), SITE(149798)), 1) && less(Value(s2_101148), get(i_101149, NM(101), SITE(149799)), 0)));
}
// function 142812
Value w17209(const Call& c) { (void)c;     Value i_102096 = c[0]; 
return Value((equal(get(i_102096, NM(83), SITE(151217)), TX(486)) && !truthy(get(i_102096, NM(459), SITE(151218)))));
}
// turnOf3 145373
Value w17371(const Call& c) { (void)c;     Value a2_103029 = c[0]; Value t243073 = c[1]; if (t243073.undef()) t243073 = Value(0.0); Value pitch_103030 = t243073; Value t243074 = c[2]; if (t243074.undef()) t243074 = Value(0.0); Value roll6_103031 = t243074; 
double ca_103032 = std::cos(num(a2_103029)); double sa_103033 = std::sin(num(a2_103029)); double cp_103034 = std::cos(num(pitch_103030)); double sp_103035 = std::sin(num(pitch_103030)); double cr_103036 = std::cos(num(roll6_103031)); double sr_103037 = std::sin(num(roll6_103031));
Value f3_103038 = listed({Value((sa_103033 * cp_103034)), Value(sp_103035), Value(((-ca_103032) * cp_103034))}); Value x02_103039 = listed({Value(ca_103032), Value(0.0), Value(sa_103033)}); Value y02_103040 = listed({Value(((-sa_103033) * sp_103035)), Value(cp_103034), Value((ca_103032 * sp_103035))}); Value x_103041 = ({ const Value t243075 = x02_103039; ({ const Value t243076[] = {Value(function(w17372, "", 2, {Value(cr_103036), y02_103040, Value(sr_103037)}, 2))}; invoke(t243075, NM(16), SITE(153610), t243076, uint32_t(1)); }); }); Value y_103042 = ({ const Value t243077 = y02_103040; ({ const Value t243078[] = {Value(function(w17373, "", 2, {Value(cr_103036), x02_103039, Value(sr_103037)}, 2))}; invoke(t243077, NM(16), SITE(153611), t243078, uint32_t(1)); }); });
return ({ const Value t243079[] = {({ Arr* t243080 = array(12); spread(t243080, x_103041); t243080->push(Value(0.0)); spread(t243080, y_103042); t243080->push(Value(0.0)); t243080->push(Value((-num(element(f3_103038, 0.0))))); t243080->push(Value((-num(element(f3_103038, 1.0))))); t243080->push(Value((-num(element(f3_103038, 2.0))))); t243080->push(Value(0.0)); t243080->push(Value(0.0)); t243080->push(Value(0.0)); t243080->push(Value(0.0)); t243080->push(Value(1.0)); Value{t243080}; })}; construct(global(NM(205), SITE(153612)), t243079, uint32_t(1)); });
}
// T6 145545
Value f17426(double a3_103263, double b2_103264, double u_103265, Value d_103259, double C7_103260, double y_103244) { 
return listed({Value((num(d_103259) * ((18.0 + (a3_103263 * C7_103260)) + (b2_103264 * C7_103260)))), Value((((y_103244 + 34.0) - (a3_103263 * C7_103260)) + (b2_103264 * C7_103260))), Value(f17424(Value(u_103265)))});
}
// function 146433
Value w17529(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103588 = c[0]; 
return Value((!truthy(get(q2_103588, NM(174), SITE(154835))) || (!truthy(get(q2_103588, NM(757), SITE(154836))) && ({ Value t244434 = get(q2_103588, NM(1245), SITE(154837)); less(t244434, ({ const Value t244433[] = {q2_103588}; call(G.beat_4826, undefined, t244433, uint32_t(1)); }), 3); }))));
}
// css 150282
Value w17853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105633 = c[0]; Value t249693 = c[1]; if (t249693.undef()) t249693 = Value(1.0); Value a2_105634 = t249693; 
Value v_105635 = (equal(Value(kindOf(q2_105633)), TX(495)) ? element(get(self, NM(152), SITE(159355)), q2_105633) : q2_105633);
if (!truthy(v_105635)) {
throw Thrown{({ const Value t249694[] = {add(TX(13925), q2_105633)}; call(global(NM(1619), SITE(159356)), undefined, t249694, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t249697 = ({ const Value t249695 = self; ({ const Value t249696[] = {v_105635}; invoke(t249695, NM(372), SITE(159357), t249696, uint32_t(1)); }); }); ({ const Value t249698[] = {Value(function(w17854, "", 1, {}, 2))}; invoke(t249697, NM(16), SITE(159358), t249698, uint32_t(1)); }); }), TX(1), a2_105634, TX(22)});
}
// crossed 151794
Value w17964(const Call& c) { Globals& G = *now_; (void)c;     Value o_106385 = c[0]; Value u_106386 = c[1]; 
(void)({ const Value t251367[] = {o_106385, Value(G.STAND2_5056), Value((-3.0)), Value(8.0), TX(1400), TX(1400)}; call(G.pose3_5072, undefined, t251367, uint32_t(6)); });
(void)({ const Value t251368 = o_106385; const Value t251369 = Value(2.0); const Value t251370 = element(t251368, t251369); const Value t251371 = add(t251370, Value(({ double t251372 = (std::sin((num(u_106386) * 3.0)) * 2.0); (t251372 * G.D6_5033); }))); put(t251368, t251369, t251371); t251371; });
return undefined;
}
// sh4 154676
Value f18150(Value v_107714, Value k_107715) { 
return ({ const Value t255463 = v_107714; ({ const Value t255464[] = {Value(function(w18151, "", 1, {k_107715}, 2))}; invoke(t255463, NM(16), SITE(164291), t255464, uint32_t(1)); }); });
}
// bulbs 155901
Value w18254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_108337 = c[0]; Value high4_108338 = c[1]; Value w_108339 = c[2]; Value h4_108340 = c[3]; 
Value v_108341 = ({ Value t257481; t257481 = ({ const Value t257482 = get(get(A3_108337, NM(537), SITE(166313)), NM(3595), SITE(166314)); if (t257482.none()) goto L257480; get(t257482, NM(545), SITE(166315)); }); L257480: t257481; }); Value m3_108342 = get(get(A3_108337, NM(4), SITE(166316)), NM(457), SITE(166317));
if ((!truthy(v_108341) || !truthy(m3_108342))) {
return null;
}
double a2_108343 = 1000000000.0; double b_108344 = (-1000000000.0);
for (Walk t257483(listed({Value(0.86), Value(2.74)})); t257483.next();) { Value u_108345 = t257483.now();
{
Value p_108346 = ({ const Value t257484 = get(A3_108337, NM(1565), SITE(166318)); ({ const Value t257485[] = {add(get(m3_108342, NM(103), SITE(166319)), Value(11.0)), Value((-1.85)), u_108345}; invoke(t257484, NM(1059), SITE(166320), t257485, uint32_t(3)); }); }); double x_108347 = ({ Value t257486 = element(p_108346, 0.0); (num(t257486) - num(element(get(A3_108337, NM(287), SITE(166321)), 0.0))); }); double y_108348 = ({ Value t257487 = element(p_108346, 1.0); (num(t257487) - num(element(get(A3_108337, NM(287), SITE(166322)), 1.0))); }); double z_108349 = ({ Value t257488 = element(p_108346, 2.0); (num(t257488) - num(element(get(A3_108337, NM(287), SITE(166323)), 2.0))); }); Value k_108350 = ({ double t257491 = ({ double t257490 = ({ double t257489 = (num(element(v_108341, 3.0)) * x_108347); (t257489 + (num(element(v_108341, 7.0)) * y_108348)); }); (t257490 + (num(element(v_108341, 11.0)) * z_108349)); }); add(Value(t257491), element(v_108341, 15.0)); });
if (less(k_108350, Value(1.0), 0)) {
return null;
}
Value q2_108351 = add(high4_108338, Value(({ double t257495 = ((1.0 - (num(({ double t257494 = ({ double t257493 = ({ double t257492 = (num(element(v_108341, 1.0)) * x_108347); (t257492 + (num(element(v_108341, 5.0)) * y_108348)); }); (t257493 + (num(element(v_108341, 9.0)) * z_108349)); }); add(Value(t257494), element(v_108341, 13.0)); })) / num(k_108350))) / 2.0); (t257495 * (num(h4_108340) - num(high4_108338))); })));
(void)(a2_108343 = Jmin(a2_108343, num(q2_108351)));
(void)(b_108344 = Jmax(b_108344, num(q2_108351)));
}
}
return listed({Value(a2_108343), Value(b_108344)});
}
// clean2 156226
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value v_108444 = c[0]; 
return ({ const Value t257784 = ({ const Value t257782 = ({ const Value t257781 = ({ const Value t257779 = ({ const Value t257777 = Value(toStr(({ const Value t257776 = v_108444; !t257776.none() ? t257776 : TX(2); }))); ({ const Value t257778[] = {regex(TX(14138), "g"), TX(67)}; invoke(t257777, NM(1662), SITE(166574), t257778, uint32_t(2)); }); }); ({ const Value t257780[] = {regex(TX(244), "g"), TX(67)}; invoke(t257779, NM(1662), SITE(166575), t257780, uint32_t(2)); }); }); invoke(t257781, NM(328), SITE(166576), nullptr, uint32_t(0)); }); ({ const Value t257783[] = {Value(0.0), Value(G.LONG9_5174)}; invoke(t257782, NM(74), SITE(166577), t257783, uint32_t(2)); }); }); invoke(t257784, NM(328), SITE(166578), nullptr, uint32_t(0)); });
}
// at19 156353
Value w18316(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257846 = get(self, NM(488), SITE(166671)); ({ const Value t257847[] = {TX(14151)}; invoke(t257846, NM(2586), SITE(166672), t257847, uint32_t(1)); }); });
}
// again 156576
Value w18353(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258254 = self; invoke(t258254, NM(271), SITE(167081), nullptr, uint32_t(0)); });
}
// coatOf 156864
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_108649 = c[0]; Value s2_108650 = c[1]; 
Value v_108651 = (truthy(({ const Value t258414 = regex(TX(14286), "i"); ({ const Value t258415[] = {s2_108650}; invoke(t258414, NM(72), SITE(167249), t258415, uint32_t(1)); }); })) ? add(TX(1791), s2_108650) : (truthy(({ const Value t258412 = regex(TX(14285), ""); ({ const Value t258413[] = {s2_108650}; invoke(t258412, NM(72), SITE(167248), t258413, uint32_t(1)); }); })) ? s2_108650 : Value((truthy(({ const Value t258410 = regex(TX(14284), ""); ({ const Value t258411[] = {s2_108650}; invoke(t258410, NM(72), SITE(167247), t258411, uint32_t(1)); }); })) ? num(s2_108650) : 0.0)))); Value p_108652 = ({ const Value t258416[] = {kind3_108649, v_108651}; call(G.paintOf_378, undefined, t258416, uint32_t(2)); });
return (truthy(({ const Value t258417 = p_108652; !truthy(t258417) ? t258417 : Value(equal(Value(kindOf(get(p_108652, NM(186), SITE(167250)))), TX(495))); })) ? p_108652 : element(element(G.PAINTS_371, kind3_108649), 0.0));
}
// tail3 156922
Value w18389(const Call& c) { Globals& G = *now_; (void)c;     Value o_108669 = c[0]; Value foe_108670 = c[1]; 
return Value((!equal(foe_108670, G.WALL6_5223) && ({ double t258454 = ({ Value t258452 = get(o_108669, NM(103), SITE(167262)); (num(t258452) - num(get(foe_108670, NM(103), SITE(167263)))); }); (t258454 > (0.35 * num(({ Value t258453 = get(o_108669, NM(85), SITE(167264)); add(t258453, get(foe_108670, NM(85), SITE(167265))); })))); })));
}
// cast 158585
Value w18501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109274 = c[0]; Value l_109275 = c[1]; 
(void)({ const Value t260065 = get(self, NM(126), SITE(168756)); ({ const Value t260066[] = {s2_109274, l_109275}; invoke(t260065, NM(234), SITE(168757), t260066, uint32_t(2)); }); });
return undefined;
}
// function 159566
Value w18593(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109538 = c[0]; 
return ({ const Value t261220 = get(v_109538, NM(51), SITE(170058)); !truthy(t261220) ? t261220 : Value((({ Value t261219 = get(self, NM(174), SITE(170059)); (num(t261219) - num(get(v_109538, NM(123), SITE(170060)))); }) < 1.6)); });
}
// maybe 159780
Value w18610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109596 = c[0]; Value pri_109597 = c[1]; Value g_109598 = c[2]; Value o_109599 = c[3]; 
if (({ Value t261542 = ({ const Value t261539 = self; invoke(t261539, NM(1391), SITE(170373), nullptr, uint32_t(0)); }); less(t261542, Value((1.0 - ({ double t261541 = (1.0 - num(({ const Value t261540[] = {p_109596, Value(0.0), Value(0.98)}; call(G.lim2_5359, undefined, t261540, uint32_t(3)); }))); Jpow(t261541, (2.0 * num(get(self, NM(4002), SITE(170374))))); }))), 0); })) {
return ({ const Value t261543 = self; ({ const Value t261544[] = {pri_109597, g_109598, o_109599}; invoke(t261543, NM(1112), SITE(170375), t261544, uint32_t(3)); }); });
}
return undefined;
}
// function 160270
Value w18729(const Call& c) { Globals& G = *now_; (void)c;     Value e_109870 = c[0]; 
return Value(({ double t262734 = ({ double t262732 = ({ Value t262729 = ({ const Value t262725 = e_109870; ({ const Value t262726[] = {TX(14457)}; invoke(t262725, NM(81), SITE(171334), t262726, uint32_t(1)); }); }); (num(t262729) * num(({ Value t262728 = ({ Value t262727 = get(e_109870, NM(549), SITE(171335)); add(t262727, Value((0.7 * num(get(e_109870, NM(426), SITE(171336)))))); }); add(t262728, Value((0.15 * num(get(e_109870, NM(502), SITE(171337)))))); }))); }); (t262732 * num(({ const Value t262730 = e_109870; ({ const Value t262731[] = {Value(62.0), Value(270.0)}; invoke(t262730, NM(652), SITE(171338), t262731, uint32_t(2)); }); }))); }); (t262734 * num(({ const Value t262733[] = {get(e_109870, NM(608), SITE(171339)), Value(16.0), Value(21.0)}; call(G.up3_5365, undefined, t262733, uint32_t(3)); }))); }));
}
// function 160295
Value w18753(const Call& c) { Globals& G = *now_; (void)c;     Value e_109894 = c[0]; 
return Value((({ double t262893 = ({ double t262890 = ({ double t262888 = ({ Value t262885 = ({ const Value t262881 = G.SOUTH2_5373; ({ const Value t262882[] = {get(e_109894, NM(623), SITE(171406))}; invoke(t262881, NM(443), SITE(171407), t262882, uint32_t(1)); }); }); (num(t262885) * num(({ const Value t262883 = e_109894; ({ const Value t262884[] = {TX(13078), TX(179), TX(486), TX(24), TX(1969), TX(1955)}; invoke(t262883, NM(81), SITE(171408), t262884, uint32_t(6)); }); }))); }); (t262888 * (truthy(({ const Value t262886 = e_109894; ({ const Value t262887[] = {TX(1952)}; invoke(t262886, NM(81), SITE(171409), t262887, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t262890 * num(({ Value t262889 = get(e_109894, NM(549), SITE(171410)); add(t262889, Value((0.4 * num(get(e_109894, NM(426), SITE(171411)))))); }))); }); (t262893 * num(add(Value(0.4), ({ const Value t262891 = e_109894; ({ const Value t262892[] = {Value(100.0), Value(240.0)}; invoke(t262891, NM(652), SITE(171412), t262892, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160339
Value w18793(const Call& c) { (void)c;     Value e_109934 = c[0]; 
return Value(({ double t263139 = ({ double t263138 = ({ Value t263135 = ({ const Value t263131 = e_109934; ({ const Value t263132[] = {TX(3654), TX(600)}; invoke(t263131, NM(81), SITE(171534), t263132, uint32_t(2)); }); }); (num(t263135) * num(({ const Value t263133 = e_109934; ({ const Value t263134[] = {Value(0.0), Value(5.0)}; invoke(t263133, NM(624), SITE(171535), t263134, uint32_t(2)); }); }))); }); (t263138 * num(add(({ const Value t263136 = e_109934; ({ const Value t263137[] = {Value(262.0), Value(335.0)}; invoke(t263136, NM(652), SITE(171536), t263137, uint32_t(2)); }); }), Value(0.1)))); }); (t263139 * (truthy(get(e_109934, NM(4087), SITE(171537))) ? 1.2 : 0.6)); }));
}
// function 160520
Value w18912(const Call& c) { (void)c;     Value e_110061 = c[0]; 
return Value((({ double t263864 = ({ Value t263861 = ({ const Value t263857 = e_110061; ({ const Value t263858[] = {TX(486), TX(14445)}; invoke(t263857, NM(81), SITE(171856), t263858, uint32_t(2)); }); }); (num(t263861) * num(({ const Value t263859 = e_110061; ({ const Value t263860[] = {Value(0.0), Value(5.0)}; invoke(t263859, NM(624), SITE(171857), t263860, uint32_t(2)); }); }))); }); (t263864 * num(({ const Value t263862 = e_110061; ({ const Value t263863[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t263862, NM(652), SITE(171858), t263863, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160551
Value w18942(const Call& c) { (void)c;     Value e_110091 = c[0]; 
return Value((({ bool t264091 = equal(get(e_110091, NM(623), SITE(171982)), TX(11895)); (double(t264091) * num(({ const Value t264089 = e_110091; ({ const Value t264090[] = {Value(0.0), Value(5.0)}; invoke(t264089, NM(624), SITE(171983), t264090, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160564
Value w18953(const Call& c) { (void)c;     Value e_110102 = c[0]; 
return Value(({ Value t264171 = ({ const Value t264167 = e_110102; ({ const Value t264168[] = {TX(486), TX(600), TX(13078), TX(179)}; invoke(t264167, NM(81), SITE(172023), t264168, uint32_t(4)); }); }); (num(t264171) * num(({ const Value t264169 = e_110102; ({ const Value t264170[] = {Value((-2.0)), Value(3.0)}; invoke(t264169, NM(624), SITE(172024), t264170, uint32_t(2)); }); }))); }));
}
// function 160595
Value w18983(const Call& c) { (void)c;     Value e_110132 = c[0]; 
return Value((({ Value t264346 = ({ const Value t264342 = e_110132; ({ const Value t264343[] = {TX(34)}; invoke(t264342, NM(81), SITE(172123), t264343, uint32_t(1)); }); }); (num(t264346) * ({ double t264345 = (num(get(e_110132, NM(4086), SITE(172124))) * 1.8); (t264345 + ({ double t264344 = (0.5 * num(get(e_110132, NM(4087), SITE(172125)))); (t264344 * num(get(e_110132, NM(502), SITE(172126)))); })); })); }) * 1.2));
}
// function 161845
Value w19188(const Call& c) { (void)c;   const Value p_110734 = c.fn->held_()[0];  Value v2_110739 = c[0]; 
return ({ const bool t266854 = !equal(get(get(v2_110739, NM(124), SITE(174317)), NM(2342), SITE(174318)), TX(622)); !t266854 ? Value(t266854) : ({ const Value t266853 = f19187(p_110734); truthy(t266853) ? t266853 : Value(!truthy(f19187(get(v2_110739, NM(124), SITE(174319))))); }); });
}
// n3 162289
Value f19227(double k_110923, double p_110924, Value t_110914) { Globals& G = *now_; 
return ({ const Value t267534[] = {Value(83.0), Value(k_110923), Value((num(t_110914) / p_110924))}; call(G.noise_269, undefined, t267534, uint32_t(3)); });
}
// function 162508
Value w19251(const Call& c) { (void)c;   const Value style_111026 = c.fn->held_()[0]; const Value m3_111022 = c.fn->held_()[1];  Value k_111029 = c[0]; 
return made(SHAPE(2648), {k_111029, style_111026, get(element(m3_111022, k_111029), NM(1633), SITE(175266))});
}
// function 162731
Value w19281(const Call& c) { (void)c;      
return Value(object());
}
// function 162855
Value w19309(const Call& c) { (void)c;   const Value w_111209 = c.fn->held_()[0];  Value q2_111213 = c[0]; 
return Value(equal(element(q2_111213, 0.0), w_111209));
}
// idle 163013
Value w19364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_111344 = restArgs(c, 0); 
if (truthy(({ const Value t268750 = ({ const bool t268743 = (!truthy(get(self, NM(2113), SITE(175993))) || !truthy(get(get(self, NM(76), SITE(175994)), NM(2515), SITE(175995)))); t268743 ? Value(t268743) : ({ const Value t268742 = self; invoke(t268742, NM(1141), SITE(175996), nullptr, uint32_t(0)); }); }); truthy(t268750) ? t268750 : Value(({ double t268749 = ({ Value t268745 = ({ const Value t268744 = global(NM(218), SITE(175997)); invoke(t268744, NM(219), SITE(175998), nullptr, uint32_t(0)); }); (num(t268745) - num(get(self, NM(2349), SITE(175999)))); }); (t268749 < ({ double t268748 = (num(({ Value t268746 = G.IDLE4_5431; element(t268746, get(get(self, NM(76), SITE(176000)), NM(2515), SITE(176001))); })) * 1000.0); (t268748 * (0.7 + (num(({ const Value t268747 = self; invoke(t268747, NM(1391), SITE(176002), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t268755 = ({ const Value t268751 = groups_111344; ({ const Value t268752[] = {TX(637)}; invoke(t268751, NM(443), SITE(176003), t268752, uint32_t(1)); }); }); !truthy(t268755) ? t268755 : ({ const Value t268753 = self; ({ const Value t268754[] = {TX(637), Value(0.3)}; invoke(t268753, NM(4178), SITE(176004), t268754, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t268760 = ({ Value t268757; t268757 = get(({ const Value t268758 = get(self, NM(892), SITE(176005)); if (t268758.none()) goto L268756; get(t268758, NM(806), SITE(176006)); }), NM(2320), SITE(176007)); L268756: t268757; }); !truthy(t268760) ? t268760 : Value(less(({ const Value t268759 = self; invoke(t268759, NM(1391), SITE(176008), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_111346 = ({ const Value t268761 = self; ({ const Value t268762[] = {TX(14568)}; invoke(t268761, NM(3579), SITE(176009), t268762, uint32_t(1)); }); });
if (truthy(c2_111346)) {
{
(void)({ const Value t268763 = self; ({ const Value t268764[] = {listed({c2_111346}), Value(false), get(get(self, NM(892), SITE(176010)), NM(80), SITE(176011))}; invoke(t268763, NM(1112), SITE(176012), t268764, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_111345 = ({ const Value t268765 = groups_111344; ({ const Value t268766[] = {Value(function(w19365, "", 1, {self}, 2))}; invoke(t268765, NM(70), SITE(176013), t268766, uint32_t(1)); }); });
if (truthy(lengthOf(g_111345, SITE(176014)))) {
{
Value n3_111348 = ({ const Value t268767 = g_111345; ({ const Value t268768[] = {Value(function(w19366, "", 1, {self}, 2))}; invoke(t268767, NM(16), SITE(176015), t268768, uint32_t(1)); }); });
double r4_111349 = ({ Value t268772 = ({ const Value t268769 = self; invoke(t268769, NM(1391), SITE(176016), nullptr, uint32_t(0)); }); (num(t268772) * num(({ const Value t268770 = n3_111348; ({ const Value t268771[] = {Value(function(w19369, "", 2, {}, 2)), Value(0.0)}; invoke(t268770, NM(132), SITE(176017), t268771, uint32_t(2)); }); }))); }); double j_111350 = 0.0;
while ((({ double t268773 = j_111350; (t268773 < (num(lengthOf(g_111345, SITE(176018))) - 1.0)); }) && ((r4_111349 = ({ double t268774 = r4_111349; (t268774 - num(element(n3_111348, j_111350))); })) > 0.0))) {
(j_111350 = (j_111350 + 1.0));
}
Value k_111351 = element(g_111345, j_111350); Value who3_111352 = ({ const Value t268775 = self; ({ const Value t268776[] = {k_111351}; invoke(t268775, NM(4177), SITE(176019), t268776, uint32_t(1)); }); }); Value c2_111353 = ({ const Value t268777 = self; ({ const Value t268778[] = {who3_111352, k_111351}; invoke(t268777, NM(1137), SITE(176020), t268778, uint32_t(2)); }); });
if (truthy(c2_111353)) {
(void)({ const Value t268779 = self; ({ const Value t268780[] = {listed({c2_111353}), Value(false), who3_111352}; invoke(t268779, NM(1112), SITE(176021), t268780, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t268782 = ({ const Value t268781 = global(NM(218), SITE(176022)); invoke(t268781, NM(219), SITE(176023), nullptr, uint32_t(0)); }); set(self, NM(2349), t268782, SITE(176024)); t268782; });
}
return undefined;
}
// best 163376
Value w19400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_111481 = ({ const Value t269161 = ({ const Value t269159 = listed({get(self, NM(2052), SITE(176475)), get(self, NM(1294), SITE(176476))}); ({ const Value t269160[] = {Value(function(w19401, "", 1, {}, 2))}; invoke(t269159, NM(16), SITE(176477), t269160, uint32_t(1)); }); }); ({ const Value t269162[] = {Value(function(w19402, "", 1, {}, 2))}; invoke(t269161, NM(208), SITE(176478), t269162, uint32_t(1)); }); });
if ((!truthy(l_111481) || !truthy(get(self, NM(2252), SITE(176479))))) {
return null;
}
Value B14_111482 = ({ const Value t269163 = listed({Value(0.0), Value(1.0)}); ({ const Value t269164[] = {Value(function(w19404, "", 1, {l_111481}, 2))}; invoke(t269163, NM(16), SITE(176480), t269164, uint32_t(1)); }); }); Value own9_111483 = ({ const Value t269165[] = {get(self, NM(2252), SITE(176481))}; call(G.peaks_57, undefined, t269165, uint32_t(1)); });
return (truthy(({ const Value t269166 = B14_111482; ({ const Value t269167[] = {Value(function(w19406, "", 2, {own9_111483}, 2))}; invoke(t269166, NM(529), SITE(176482), t269167, uint32_t(1)); }); })) ? own9_111483 : B14_111482);
}
// function 163984
Value w19437(const Call& c) { (void)c;   const Value x_111719 = c.fn->held_()[0]; const double a2_111732 = num(c.fn->held_()[1]); const Value k_111721 = c.fn->held_()[2]; const double y_111733 = num(c.fn->held_()[3]); const double b_111734 = num(c.fn->held_()[4]); const double shake_111728 = num(c.fn->held_()[5]);   
(void)({ const Value t269972 = x_111719; invoke(t269972, NM(119), SITE(177051), nullptr, uint32_t(0)); });
(void)({ const Value t269973 = x_111719; ({ const Value t269974[] = {Value((a2_111732 - (0.17 * num(k_111721)))), Value(y_111733)}; invoke(t269973, NM(326), SITE(177052), t269974, uint32_t(2)); }); });
(void)({ const Value t269975 = x_111719; ({ const Value t269976[] = {Value((b_111734 + (0.1 * num(k_111721)))), Value(((y_111733 + (0.1 * num(k_111721))) + shake_111728)), Value(b_111734), Value((y_111733 - (0.1 * num(k_111721)))), Value(b_111734), Value((y_111733 - (0.75 * num(k_111721))))}; invoke(t269975, NM(338), SITE(177053), t269976, uint32_t(6)); }); });
(void)({ const Value t269977 = x_111719; ({ const Value t269978[] = {Value((b_111734 + (shake_111728 * 0.4))), Value((-9.0))}; invoke(t269977, NM(276), SITE(177054), t269978, uint32_t(2)); }); });
return undefined;
}
// function 164268
Value w19449(const Call& c) { (void)c;   const Value h4_111862 = c.fn->held_()[0];  Value i_111863 = c[0]; 
return ({ const Value t270361[] = {({ const Value t270362 = h4_111862; ({ const Value t270363[] = {i_111863, add(i_111863, Value(2.0))}; invoke(t270362, NM(74), SITE(177362), t270363, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177361)), undefined, t270361, uint32_t(2)); });
}
// function 164269
Value w19450(const Call& c) { (void)c;     Value h4_111864 = c[0]; 
return ({ const Value t270364 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t270365[] = {Value(function(w19451, "", 1, {h4_111864}, 2))}; invoke(t270364, NM(16), SITE(177363), t270365, uint32_t(1)); }); });
}
// PX 164502
Value f19489(Value X_111990, Value z_111991, Value b_111950, Value at19_111955, Value own9_111967, double f3_111964, double dz_111965) { 
return ({ Value t270862 = ({ Value t270860 = get(b_111950, NM(7), SITE(177832)); add(t270860, Value((num(get(b_111950, NM(4), SITE(177833))) * num(at19_111955)))); }); add(t270862, Value(({ double t270861 = ((num(X_111990) - num(own9_111967)) * f3_111964); (t270861 / num(add(z_111991, Value(dz_111965)))); }))); });
}
Value w19489(const Call& c) { (void)c; const Value b_111950 = c.fn->held_()[0]; const Value at19_111955 = c.fn->held_()[1]; const Value own9_111967 = c.fn->held_()[2]; const double f3_111964 = num(c.fn->held_()[3]); const double dz_111965 = num(c.fn->held_()[4]); return Value(f19489(c[0], c[1], b_111950, at19_111955, own9_111967, f3_111964, dz_111965)); }
// function 164747
Value w19513(const Call& c) { (void)c;     Value f3_112173 = c[0]; Value i_112174 = c[1]; 
return ({ const Value t271209 = i_112174; set(f3_112173, NM(532), t271209, SITE(178104)); t271209; });
}
// function 164789
Value w19527(const Call& c) { (void)c;     Value q2_112245 = c[0]; 
return get(q2_112245, NM(220), SITE(178267));
}
// skin 164939
Value w19544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112370 = c[0]; Value y12_112371 = c[1]; 
Value K2_112372 = get(self, NM(1204), SITE(178385)); const Value t271570 = K2_112372; needObject(t271570); Value c2_112373 = get(t271570, NM(186), SITE(178386)); Value box11_112374 = get(t271570, NM(488), SITE(178387)); Value right3_112375 = get(t271570, NM(526), SITE(178388)); Value s2_112376 = get(t271570, NM(103), SITE(178389)); Value k_112377 = get(t271570, NM(152), SITE(178390)); Value S44_112378 = get(t271570, NM(1903), SITE(178391)); Value here3_112379 = get(t271570, NM(504), SITE(178392));
if ((!truthy(get(S44_112378, NM(724), SITE(178393))) || less(get(here3_112379, NM(1393), SITE(178394)), Value(0.5), 1))) {
return undefined;
}
Value at19_112380 = listed({({ const Value t271571 = get(self, NM(57), SITE(178395)); !t271571.none() ? t271571 : add(y02_112370, Value(14.0)); }), ({ const Value t271572 = get(self, NM(450), SITE(178396)); !t271572.none() ? t271572 : add(y02_112370, Value(60.0)); })}); double a2_112383 = (num(s2_112376) - (({ Value t271573 = get(box11_112374, NM(4), SITE(178397)); (num(t271573) * num(get(K2_112372, NM(81), SITE(178398)))); }) / num(k_112377))); double b_112384 = (a2_112383 + (num(get(box11_112374, NM(4), SITE(178399))) / num(k_112377))); double n0_112385 = std::floor((a2_112383 / 50.0)); double n12_112386 = std::floor((b_112384 / 50.0)); bool old3_112387 = equal(get(S44_112378, NM(724), SITE(178400)), TX(917)); double thin4_112388 = (1.0 - (num(({ const Value t271574[] = {get(K2_112372, NM(296), SITE(178401)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t271574, uint32_t(3)); })) * (old3_112387 ? 0.3 : 0.6))); Value by3_112389 = construct(global(NM(653), SITE(178402)), nullptr, uint32_t(0));
if (old3_112387) {
{
(void)({ const Value t271579 = ({ const Value t271575[] = {({ const Value t271576[] = {get(self, NM(1428), SITE(178403)), ({ const Value t271577 = self; ({ const Value t271578[] = {get(S44_112378, NM(907), SITE(178404))}; invoke(t271577, NM(3187), SITE(178405), t271578, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2579, undefined, t271576, uint32_t(3)); })}; call(G.css2_2578, undefined, t271575, uint32_t(1)); }); set(c2_112373, NM(27), t271579, SITE(178406)); t271579; });
(void)({ const Value t271580 = c2_112373; ({ const Value t271581[] = {get(box11_112374, NM(7), SITE(178407)), f19546(Value(3.25), at19_112380, y02_112370, y12_112371), get(box11_112374, NM(4), SITE(178408)), Value((num(y12_112371) - num(f19546(Value(3.25), at19_112380, y02_112370, y12_112371))))}; invoke(t271580, NM(46), SITE(178409), t271581, uint32_t(4)); }); });
}
}
{ double n3_112392 = n0_112385;
for (; (n3_112392 <= n12_112386); (n3_112392 = (n3_112392 + 1.0))) {
for (Walk t271583(({ const Value t271584 = self; ({ const Value t271585[] = {Value(n3_112392), S44_112378}; invoke(t271584, NM(800), SITE(178410), t271585, uint32_t(2)); }); })); t271583.next();) { Value q2_112393 = t271583.now();
{
if (truthy(({ const Value t271592 = ({ const Value t271589 = ({ const Value t271588 = ({ const Value t271587 = ({ const Value t271586 = get(q2_112393, NM(186), SITE(178411)); !truthy(t271586) ? t271586 : Value(less(element(element(get(q2_112393, NM(124), SITE(178412)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t271587) ? t271587 : Value(!old3_112387); }); !truthy(t271588) ? t271588 : Value(!truthy(get(S44_112378, NM(491), SITE(178413)))); }); truthy(t271589) ? t271589 : get(q2_112393, NM(1850), SITE(178414)); }); truthy(t271592) ? t271592 : ({ const Value t271591 = ({ const Value t271590 = get(q2_112393, NM(117), SITE(178415)); !truthy(t271590) ? t271590 : Value(old3_112387); }); !truthy(t271591) ? t271591 : Value(((num(get(q2_112393, NM(4), SITE(178416))) * num(k_112377)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t271595 = ({ const Value t271594 = ({ const bool t271593 = old3_112387; !t271593 ? Value(t271593) : get(q2_112393, NM(124), SITE(178417)); }); !truthy(t271594) ? t271594 : get(q2_112393, NM(116), SITE(178418)); }); !truthy(t271595) ? t271595 : Value(!truthy(get(q2_112393, NM(211), SITE(178419)))); }))) {
{
(void)({ const double t271596 = 1.0; set(q2_112393, NM(211), Value(t271596), SITE(178420)); t271596; });
(void)({ const Value t271599 = ({ const Value t271597 = get(q2_112393, NM(116), SITE(178421)); ({ const Value t271598[] = {Value(function(w19547, "", 1, {}, 2))}; invoke(t271597, NM(16), SITE(178422), t271598, uint32_t(1)); }); }); set(q2_112393, NM(116), t271599, SITE(178423)); t271599; });
}
}
Value id_112394 = ({ const Value t271601 = q2_112393; Value t271600 = get(t271601, NM(80), SITE(178424)); if (!truthy(t271600)) { t271600 = ({ Value t271610 = ({ Value t271608 = ({ const Value t271607 = ({ const Value t271605 = ({ const Value t271604 = get(q2_112393, NM(186), SITE(178426)); truthy(t271604) ? t271604 : ({ const Value t271602 = get(q2_112393, NM(116), SITE(178427)); ({ const Value t271603[] = {Value(function(w19548, "", 1, {}, 2))}; invoke(t271602, NM(16), SITE(178428), t271603, uint32_t(1)); }); }); }); ({ const Value t271606[] = {get(global(NM(14), SITE(178429)), NM(15), SITE(178430))}; invoke(t271605, NM(16), SITE(178431), t271606, uint32_t(1)); }); }); invoke(t271607, NM(17), SITE(178432), nullptr, uint32_t(0)); }); add(t271608, Value(!!truthy(get(q2_112393, NM(186), SITE(178433))))); }); add(t271610, ({ const Value t271609 = get(q2_112393, NM(522), SITE(178434)); truthy(t271609) ? t271609 : TX(2); })); }); set(t271601, NM(80), t271600, SITE(178425)); } t271600; });
Value l_112395 = ({ const Value t271611 = by3_112389; ({ const Value t271612[] = {id_112394}; invoke(t271611, NM(75), SITE(178435), t271612, uint32_t(1)); }); });
if (!truthy(l_112395)) {
(void)({ const Value t271613 = by3_112389; ({ const Value t271614[] = {id_112394, (l_112395 = made(SHAPE(2695), {get(q2_112393, NM(116), SITE(178436)), get(q2_112393, NM(186), SITE(178437)), Value(array()), ({ const Value t271615 = get(q2_112393, NM(522), SITE(178438)); truthy(t271615) ? t271615 : Value(0.0); })}))}; invoke(t271613, NM(76), SITE(178439), t271614, uint32_t(2)); }); });
}
(void)({ const Value t271616 = get(l_112395, NM(117), SITE(178440)); ({ const Value t271617[] = {q2_112393}; invoke(t271616, NM(2), SITE(178441), t271617, uint32_t(1)); }); });
}
}
} }
for (Walk t271618((old3_112387 ? ({ const Value t271622 = ({ Arr* t271620 = array(1); spread(t271620, ({ const Value t271621 = by3_112389; invoke(t271621, NM(1419), SITE(178445), nullptr, uint32_t(0)); })); Value{t271620}; }); ({ const Value t271623[] = {Value(function(w19549, "", 2, {}, 2))}; invoke(t271622, NM(78), SITE(178446), t271623, uint32_t(1)); }); }) : ({ const Value t271624 = by3_112389; invoke(t271624, NM(1419), SITE(178447), nullptr, uint32_t(0)); }))); t271618.next();) { const Value t271619 = t271618.now(); needObject(t271619); Value f3_112400 = get(t271619, NM(116), SITE(178442)); Value l_112401 = get(t271619, NM(117), SITE(178443)); Value own9_112402 = get(t271619, NM(186), SITE(178444));
{
(void)({ const Value t271635 = (truthy(own9_112402) ? ({ const Value t271625[] = {({ const Value t271626[] = {get(self, NM(1428), SITE(178448)), ({ const Value t271627[] = {({ const Value t271628 = get(K2_112372, NM(207), SITE(178449)); ({ const Value t271629[] = {own9_112402}; invoke(t271628, NM(193), SITE(178450), t271629, uint32_t(1)); }); }), own9_112402, Value((0.2 * num(get(K2_112372, NM(66), SITE(178451)))))}; call(G.mixc3_2579, undefined, t271627, uint32_t(3)); }), Value(((old3_112387 ? 0.94 : 0.8) * thin4_112388))}; call(G.mixc3_2579, undefined, t271626, uint32_t(3)); })}; call(G.css2_2578, undefined, t271625, uint32_t(1)); }) : ({ const Value t271630[] = {({ const Value t271631[] = {get(self, NM(1428), SITE(178452)), ({ const Value t271632 = get(self, NM(1428), SITE(178453)); ({ const Value t271633[] = {Value(function(w19550, "", 2, {f3_112400}, 2))}; invoke(t271632, NM(16), SITE(178454), t271633, uint32_t(1)); }); }), Value((thin4_112388 * (truthy(({ const Value t271634 = get(element(l_112401, 0.0), NM(124), SITE(178455)); !truthy(t271634) ? t271634 : Value(!old3_112387); })) ? 0.7 : 1.0)))}; call(G.mixc3_2579, undefined, t271631, uint32_t(3)); })}; call(G.css2_2578, undefined, t271630, uint32_t(1)); })); set(c2_112373, NM(27), t271635, SITE(178456)); t271635; });
(void)({ const Value t271636 = c2_112373; invoke(t271636, NM(119), SITE(178457), nullptr, uint32_t(0)); });
for (Walk t271637(l_112401); t271637.next();) { Value q2_112405 = t271637.now();
{
if (truthy(get(q2_112405, NM(124), SITE(178458)))) {
{
if ((less(f19545(element(element(get(q2_112405, NM(124), SITE(178459)), 0.0), 0.0), box11_112374, K2_112372, s2_112376, k_112377), right3_112375, 1) || ({ Value t271638 = f19545(element(element(get(q2_112405, NM(124), SITE(178460)), 2.0), 0.0), box11_112374, K2_112372, s2_112376, k_112377); less(t271638, get(box11_112374, NM(7), SITE(178461)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_112405, NM(124), SITE(178462)), SITE(178463)), Value(4.0))) {
{
const Value t271639 = listOf(get(q2_112405, NM(124), SITE(178464))); Value e_112406 = element(t271639, 0.0); Value g_112407 = element(t271639, 1.0); Value h4_112408 = element(t271639, 2.0); Value u_112409 = element(t271639, 3.0);
(void)({ const Value t271640[] = {c2_112373, f19545(element(e_112406, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(e_112406, 1.0), at19_112380, y02_112370, y12_112371), f19545(element(g_112407, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(g_112407, 1.0), at19_112380, y02_112370, y12_112371), f19545(element(h4_112408, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(h4_112408, 1.0), at19_112380, y02_112370, y12_112371), f19545(element(u_112409, 0.0), box11_112374, K2_112372, s2_112376, k_112377), f19546(element(u_112409, 1.0), at19_112380, y02_112370, y12_112371)}; call(G.four3_5467, undefined, t271640, uint32_t(9)); });
continue;
}
}
(void)({ const Value t271641 = get(q2_112405, NM(124), SITE(178465)); ({ const Value t271642[] = {Value(function(w19551, "", 2, {c2_112373, box11_112374, K2_112372, s2_112376, k_112377, at19_112380, y02_112370, y12_112371}, 2))}; invoke(t271641, NM(21), SITE(178466), t271642, uint32_t(1)); }); });
(void)({ const Value t271643 = c2_112373; invoke(t271643, NM(277), SITE(178467), nullptr, uint32_t(0)); });
}
} else {
{ double i_112412 = 1.0;
for (; ({ double t271645 = i_112412; less(Value(t271645), lengthOf(get(q2_112405, NM(117), SITE(178468)), SITE(178469)), 0); }); (i_112412 = (i_112412 + 1.0))) {
{
Value u_112413 = ({ Value t271646 = get(q2_112405, NM(117), SITE(178470)); element(t271646, (i_112412 - 1.0)); }); Value v_112414 = ({ Value t271647 = get(q2_112405, NM(117), SITE(178471)); element(t271647, i_112412); }); Value x02_112415 = f19545(element(u_112413, 0.0), box11_112374, K2_112372, s2_112376, k_112377); Value x12_112416 = f19545(element(v_112414, 0.0), box11_112374, K2_112372, s2_112376, k_112377);
if ((less(Value(Jmin(num(x02_112415), num(x12_112416))), right3_112375, 1) || less(Value(Jmax(num(x02_112415), num(x12_112416))), get(box11_112374, NM(7), SITE(178472)), 0))) {
continue;
}
bool up6_112417 = ({ double t271650 = std::fabs(({ Value t271648 = element(v_112414, 1.0); (num(t271648) - num(element(u_112413, 1.0))); })); (t271650 > std::fabs(({ Value t271649 = element(v_112414, 0.0); (num(t271649) - num(element(u_112413, 0.0))); }))); }); double w_112418 = (up6_112417 ? (Jmax(1.0, (num(get(q2_112405, NM(4), SITE(178473))) * num(k_112377))) / 2.0) : (Jmax(1.0, ((num(get(q2_112405, NM(4), SITE(178474))) * num(k_112377)) * 0.5)) / 2.0)); Value y2_112419 = (less(element(u_112413, 1.0), Value((-6.9)), 2) ? y02_112370 : f19546(element(u_112413, 1.0), at19_112380, y02_112370, y12_112371)); Value y3_112420 = ((less(element(v_112414, 1.0), Value(3.2), 3) && !old3_112387) ? y12_112371 : f19546(element(v_112414, 1.0), at19_112380, y02_112370, y12_112371));
if (up6_112417) {
(void)({ const Value t271651[] = {c2_112373, Value((num(x02_112415) - w_112418)), y2_112419, add(x02_112415, Value(w_112418)), y2_112419, add(x12_112416, Value(w_112418)), y3_112420, Value((num(x12_112416) - w_112418)), y3_112420}; call(G.four3_5467, undefined, t271651, uint32_t(9)); });
} else {
(void)({ const Value t271652[] = {c2_112373, x02_112415, Value((num(y2_112419) - w_112418)), x12_112416, Value((num(y3_112420) - w_112418)), x12_112416, add(y3_112420, Value(w_112418)), x02_112415, add(y2_112419, Value(w_112418))}; call(G.four3_5467, undefined, t271652, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t271653 = c2_112373; invoke(t271653, NM(204), SITE(178475), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_112378, NM(491), SITE(178476)))) {
{
Value y_112421 = f19546(Value(3.25), at19_112380, y02_112370, y12_112371); double t_112422 = Jmax(2.0, (0.09 * num(k_112377))); Value q2_112423 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t271657 = ({ const Value t271654[] = {({ const Value t271655 = get(K2_112372, NM(207), SITE(178477)); ({ const Value t271656[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t271655, NM(193), SITE(178478), t271656, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271654, uint32_t(1)); }); set(c2_112373, NM(27), t271657, SITE(178479)); t271657; });
(void)({ const Value t271658 = c2_112373; ({ const Value t271659[] = {get(box11_112374, NM(7), SITE(178480)), y_112421, get(box11_112374, NM(4), SITE(178481)), Value((num(y12_112371) - num(y_112421)))}; invoke(t271658, NM(46), SITE(178482), t271659, uint32_t(4)); }); });
(void)({ const Value t271664 = ({ const Value t271660[] = {({ const Value t271661[] = {({ const Value t271662 = get(K2_112372, NM(207), SITE(178483)); ({ const Value t271663[] = {q2_112423}; invoke(t271662, NM(193), SITE(178484), t271663, uint32_t(1)); }); }), q2_112423, Value((0.2 * num(get(K2_112372, NM(66), SITE(178485)))))}; call(G.mixc3_2579, undefined, t271661, uint32_t(3)); })}; call(G.css2_2578, undefined, t271660, uint32_t(1)); }); set(c2_112373, NM(27), t271664, SITE(178486)); t271664; });
(void)({ const Value t271665 = c2_112373; ({ const Value t271666[] = {get(box11_112374, NM(7), SITE(178487)), y_112421, get(box11_112374, NM(4), SITE(178488)), Value(t_112422)}; invoke(t271665, NM(46), SITE(178489), t271666, uint32_t(4)); }); });
(void)({ const Value t271671 = ({ const Value t271667[] = {({ const Value t271668 = get(K2_112372, NM(207), SITE(178490)); ({ const Value t271669[] = {({ const Value t271670[] = {q2_112423, Value(0.55)}; call(G.dim14_5465, undefined, t271670, uint32_t(2)); })}; invoke(t271668, NM(193), SITE(178491), t271669, uint32_t(1)); }); })}; call(G.css2_2578, undefined, t271667, uint32_t(1)); }); set(c2_112373, NM(27), t271671, SITE(178492)); t271671; });
(void)({ const Value t271672 = c2_112373; ({ const Value t271673[] = {get(box11_112374, NM(7), SITE(178493)), add(y_112421, Value(t_112422)), get(box11_112374, NM(4), SITE(178494)), Value((t_112422 * 0.7))}; invoke(t271672, NM(46), SITE(178495), t271673, uint32_t(4)); }); });
}
}
return undefined;
}
// function 164958
Value w19549(const Call& c) { (void)c;     Value p_112398 = c[0]; Value q2_112399 = c[1]; 
return Value(({ Value t271683 = get(p_112398, NM(522), SITE(178499)); (num(t271683) - num(get(q2_112399, NM(522), SITE(178500)))); }));
}
// pools 165111
Value w19568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_112510 = c[0]; Value k_112511 = c[1]; 
(void)({ const Value t271842 = element(element(ys_112510, 0.0), 0.0); set(self, NM(57), t271842, SITE(178616)); t271842; });
(void)({ const Value t271843 = element(element(ys_112510, 1.0), 0.0); set(self, NM(450), t271843, SITE(178617)); t271843; });
const Value t271844 = get(self, NM(1204), SITE(178618)); needObject(t271844); Value c2_112512 = get(t271844, NM(186), SITE(178619)); Value lit8_112513 = get(t271844, NM(66), SITE(178620));
if (less(lit8_112513, Value(0.04), 0)) {
return undefined;
}
Value shut3_112514 = ({ Value t271846; t271846 = ({ const Value t271847 = get(get(self, NM(1204), SITE(178621)), NM(1903), SITE(178622)); if (t271847.none()) goto L271845; get(t271847, NM(491), SITE(178623)); }); L271845: t271846; });
if (truthy(shut3_112514)) {
{
for (Walk t271848(({ const Value t271850 = get(self, NM(1932), SITE(178624)); truthy(t271850) ? t271850 : Value(array()); })); t271848.next();) { const Value t271849 = listOf(t271848.now()); Value x_112515 = element(t271849, 0.0); Value e_112516 = element(t271849, 2.0);
if (truthy(({ Value t271852; t271852 = ({ const Value t271853 = get(e_112516, NM(147), SITE(178625)); if (t271853.none()) goto L271851; get(t271853, NM(228), SITE(178626)); }); L271851: t271852; }))) {
for (Walk t271854(ys_112510); t271854.next();) { const Value t271855 = listOf(t271854.now()); Value y_112517 = element(t271855, 0.0); Value r4_112518 = element(t271855, 1.0);
{
(void)({ double t271856 = ((num(r4_112518) * 0.9) * num(k_112511)); double t271857 = (0.9 * num(k_112511)); f2046(c2_112512, x_112515, y_112517, Value(t271856), Value(t271857), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t271858 = add(y_112517, Value((0.32 * num(k_112511)))); double t271859 = (1.5 * num(k_112511)); double t271860 = (0.13 * num(k_112511)); f2046(c2_112512, x_112515, t271858, Value(t271859), Value(t271860), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t271861(({ const Value t271863 = get(self, NM(1932), SITE(178627)); truthy(t271863) ? t271863 : Value(array()); })); t271861.next();) { const Value t271862 = listOf(t271861.now()); Value x_112519 = element(t271862, 0.0);
for (Walk t271864(ys_112510); t271864.next();) { const Value t271865 = listOf(t271864.now()); Value y_112520 = element(t271865, 0.0); Value r4_112521 = element(t271865, 1.0);
(void)({ double t271866 = (num(r4_112521) * num(k_112511)); double t271867 = (0.85 * num(k_112511)); Value t271868 = G.LAMP9_5458; f2046(c2_112512, x_112519, y_112520, Value(t271866), Value(t271867), t271868, Value((0.27 * num(lit8_112513)))); });
}
}
return undefined;
}
// function 165247
Value w19587(const Call& c) { (void)c;     Value q2_112585 = c[0]; 
return element(q2_112585, 0.0);
}
// function 168022
Value w19799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113577 = c[0]; 
(void)({ const Value t275338 = global(NM(2510), SITE(182122)); ({ const Value t275339[] = {TX(14088), get(e_113577, NM(2831), SITE(182123))}; invoke(t275338, NM(32), SITE(182124), t275339, uint32_t(2)); }); });
(void)({ const Value t275340 = null; set(self, NM(2977), t275340, SITE(182125)); t275340; });
(void)({ const Value t275341 = TX(14091); set(self, NM(2604), t275341, SITE(182126)); t275341; });
return undefined;
}
// function 168449
Value w19835(const Call& c) { Globals& G = *now_; (void)c;     Value m3_113738 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(182996)), Value(1.0), 0) ? (less(m3_113738, Value(800.0), 1) ? add(({ const Value t276104 = Value((num(m3_113738) / 1609.34)); ({ const Value t276105[] = {Value(1.0)}; invoke(t276104, NM(437), SITE(182994), t276105, uint32_t(1)); }); }), TX(2038)) : add(Value((Jround(((num(m3_113738) * 1.0936) / 10.0)) * 10.0)), TX(14646))) : (less(m3_113738, Value(1000.0), 3) ? add(({ const Value t276106 = Value((num(m3_113738) / 1000.0)); ({ const Value t276107[] = {Value(1.0)}; invoke(t276106, NM(437), SITE(182995), t276107, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(m3_113738) / 10.0)) * 10.0)), TX(1967))));
}
// function 168754
Value w19867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_113975 = c[0]; Value v_113976 = c[1]; 
return ({ const Value t277193 = ({ const Value t277190 = get(self, NM(2540), SITE(184460)); !truthy(t277190) ? t277190 : Value(equal(k_113975, Value(115.0))); }); truthy(t277193) ? t277193 : ({ const Value t277191 = get(self, NM(3876), SITE(184461)); ({ const Value t277192[] = {TX(3010), made(SHAPE(1211), {k_113975, v_113976})}; invoke(t277191, NM(2539), SITE(184462), t277192, uint32_t(2)); }); }); });
}
// need3 168968
Value f19894(Box* L5_114075, Value x_113866) { 
return ({ const Value t277340 = L5_114075->v; ({ const Value t277341[] = {Value(function(w19895, "", 2, {x_113866}, 2)), Value((-7.0))}; invoke(t277340, NM(132), SITE(184557), t277341, uint32_t(2)); }); });
}
// function 169554
Value w19954(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t277849 = self; invoke(t277849, NM(4295), SITE(184954), nullptr, uint32_t(0)); });
}
// codes 170068
Value w20000(const Call& c) { (void)c;     Value s2_114555 = c[0]; 
return (truthy(s2_114555) ? ({ const Value t278409 = s2_114555; ({ const Value t278410[] = {TX(1)}; invoke(t278409, NM(20), SITE(185514), t278410, uint32_t(1)); }); }) : Value(array()));
}
// function 170207
Value w20030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114610 = c.fn->held_()[0]; const Value p_114608 = c.fn->held_()[1];  Value q2_114617 = c[0]; 
return (truthy(({ const Value t278701 = get(get(self, NM(3595), SITE(185757)), NM(220), SITE(185758)); ({ const Value t278702[] = {q2_114617}; invoke(t278701, NM(84), SITE(185759), t278702, uint32_t(1)); }); })) ? ({ Value t278697 = get(self, NM(4301), SITE(185754)); element(t278697, ({ const Value t278695 = q2_114617; ({ const Value t278696[] = {Value(1.0)}; invoke(t278695, NM(74), SITE(185755), t278696, uint32_t(1)); }); })); }) : Value((f20028(q2_114617, p_114608) && ({ Value t278700 = ({ const Value t278698 = self; ({ const Value t278699[] = {p_114608, q2_114617}; invoke(t278698, NM(1757), SITE(185756), t278699, uint32_t(2)); }); }); less(t278700, Value(G.ON2_5641), 1); }))));
}
// ask 172564
Value w20252(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2651), TX(15388), TX(15389)}), listed({TX(15390), TX(15391), TX(15392)})})});
}
// ask 172757
Value w20315(const Call& c) { (void)c;     Value x_115269 = c[0]; 
return (truthy(get(get(x_115269, NM(116), SITE(187700)), NM(1899), SITE(187701))) ? listed({TX(15604), listed({listed({TX(265), TX(15605), TX(15606)}), listed({TX(3143), TX(15607), TX(15608)})})}) : null);
}
// none 172858
Value w20336(const Call& c) { (void)c;     Value x_115294 = c[0]; Value D11_115295 = c[1]; 
(void)({ const Value t280445 = TX(2595); set(get(get(x_115294, NM(103), SITE(187747)), NM(2212), SITE(187748)), NM(101), t280445, SITE(187749)); t280445; });
(void)({ const double t280446 = 1.0; set(get(x_115294, NM(116), SITE(187750)), NM(2230), Value(t280446), SITE(187751)); t280446; });
(void)({ const Value t280447 = D11_115295; ({ const Value t280448[] = {get(x_115294, NM(103), SITE(187752))}; invoke(t280447, NM(2744), SITE(187753), t280448, uint32_t(1)); }); });
return TX(15696);
}
// log 172946
Value w20359(const Call& c) { (void)c;     Value x_115327 = c[0]; Value k_115328 = c[1]; 
return glue({TX(15804), (equal(k_115328, TX(14959)) ? TX(15805) : TX(15806)), TX(15807)});
}
// lines 172955
Value w20362(const Call& c) { Globals& G = *now_; (void)c;     Value x_115329 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_115329, NM(116), SITE(187812)), NM(2210), SITE(187813)), TX(3234)) ? TX(15810) : (truthy(({ const Value t280478[] = {x_115329}; call(G.told3_5713, undefined, t280478, uint32_t(1)); })) ? TX(15811) : TX(15812)))}), listed({TX(3235), TX(15813), TX(15814)}), listed({TX(2), (truthy(get(get(x_115329, NM(116), SITE(187814)), NM(4341), SITE(187815))) ? TX(15815) : TX(15816))}), listed({TX(2679), (equal(get(get(x_115329, NM(116), SITE(187818)), NM(4341), SITE(187819)), TX(3992)) ? TX(15817) : (equal(get(get(x_115329, NM(116), SITE(187816)), NM(4341), SITE(187817)), TX(15489)) ? TX(15818) : TX(15819))), TX(15820)})});
}
// money 173583
Value w20444(const Call& c) { (void)c;     Value v_115408 = c[0]; 
return ({ Value t280544 = add((less(v_115408, Value(0.0), 0) ? TX(5096) : TX(2)), TX(15929)); add(t280544, ({ const Value t280542 = ({ const Value t280541 = Value(std::fabs(Jround(num(v_115408)))); invoke(t280541, NM(1202), SITE(187953), nullptr, uint32_t(0)); }); ({ const Value t280543[] = {regex(TX(15930), "g"), TX(1)}; invoke(t280542, NM(1662), SITE(187954), t280543, uint32_t(2)); }); })); });
}
// function 174350
Value w20593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115686 = c[0]; 
return ({ const Value t281033 = G.LOWDOWN_5920; ({ const Value t281034[] = {get(q2_115686, NM(532), SITE(188271))}; invoke(t281033, NM(443), SITE(188272), t281034, uint32_t(1)); }); });
}
// function 174351
Value w20597(const Call& c) { (void)c;     Value q2_115690 = c[0]; 
return Value(equal(get(q2_115690, NM(152), SITE(188277)), TX(770)));
}
// text 174530
Value w20644(const Call& c) { (void)c;      
return TX(15995);
}
// title 174531
Value w20646(const Call& c) { (void)c;      
return TX(15996);
}
// show3 174585
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115777 = c[0]; Value place9_115778 = c[1]; Value i_115779 = c[2]; Value what_115780 = c[3]; Value parts5_115781 = c[4]; Value hours2_115782 = c[5]; Value t281198 = c[6]; if (t281198.undef()) t281198 = null; Value botched_115783 = t281198; 
(void)({ const Value t281200 = made(SHAPE(2834), {place9_115778, i_115779, what_115780, parts5_115781, Value(Jround(num(({ const Value t281199[] = {Value((3.0 + (num(hours2_115782) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp43_5752, undefined, t281199, uint32_t(3)); })))), botched_115783}); set(s2_115777, NM(233), t281200, SITE(188419)); t281200; });
return undefined;
}
// gear 174959
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115924 = c[0]; Value k_115925 = c[1]; Value id_115926 = c[2]; 
(void)({ const Value t281729[] = {s2_115924}; call(G.free2_5944, undefined, t281729, uint32_t(1)); });
Value g_115927 = element(G.GEAR_5872, k_115925);
(void)({ const Value t281730[] = {s2_115924, get(g_115927, NM(718), SITE(188808))}; call(G.cash_5946, undefined, t281730, uint32_t(2)); });
if (equal(get(g_115927, NM(425), SITE(188809)), TX(3155))) {
{
(void)({ const Value t281731[] = {Value(!truthy(element(get(s2_115924, NM(38), SITE(188810)), k_115925))), TX(16100)}; call(G.need2_5943, undefined, t281731, uint32_t(2)); });
if (truthy(get(g_115927, NM(2188), SITE(188811)))) {
(void)({ const Value t281732[] = {s2_115924, get(g_115927, NM(2188), SITE(188812))}; call(G.evening_5945, undefined, t281732, uint32_t(2)); });
}
(void)({ const bool t281733 = true; put(get(s2_115924, NM(38), SITE(188813)), k_115925, Value(t281733)); t281733; });
}
} else {
{
Value c2_115928 = ({ const Value t281734[] = {s2_115924, id_115926}; call(G.own8_5871, undefined, t281734, uint32_t(2)); });
(void)({ const Value t281735[] = {({ const Value t281736 = c2_115928; !truthy(t281736) ? t281736 : Value(!truthy(element(get(c2_115928, NM(2074), SITE(188814)), k_115925))); }), TX(16101)}; call(G.need2_5943, undefined, t281735, uint32_t(2)); });
(void)({ const double t281737 = 1.0; put(get(c2_115928, NM(2074), SITE(188815)), k_115925, Value(t281737)); t281737; });
}
}
(void)f5774(s2_115924, Value((-num(get(g_115927, NM(718), SITE(188816))))), TX(16102));
if (equal(k_115925, TX(3360))) {
(void)({ const Value t281738[] = {s2_115924, TX(16103), TX(3062)}; call(G.note_5833, undefined, t281738, uint32_t(3)); });
}
return undefined;
}
// winter 175454
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116069 = c[0]; Value k_116070 = c[1]; 
(void)({ const Value t282397[] = {({ const Value t282398 = get(s2_116069, NM(159), SITE(189321)); !truthy(t282398) ? t282398 : Value(!truthy(get(s2_116069, NM(2222), SITE(189322)))); }), TX(16232)}; call(G.need2_5943, undefined, t282397, uint32_t(2)); });
(void)f5953(s2_116069, k_116070);
return undefined;
}
// pays 176537
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116203 = c[0]; Value v_116204 = c[1]; 
return Value(Jround((num(v_116204) * num(({ Value t282654 = G.LEVELPAY_5806; element(t282654, get(s2_116203, NM(677), SITE(189551))); })))));
}
// f 176881
Value w21046(const Call& c) { (void)c;     Value v_116547 = c[0]; Value t284129 = c[1]; if (t284129.undef()) t284129 = Value(3.0); Value d_116548 = t284129; 
return (looseEqual(v_116547, null) ? TX(2921) : ({ const Value t284130 = v_116547; ({ const Value t284131[] = {d_116548}; invoke(t284130, NM(437), SITE(191074), t284131, uint32_t(1)); }); }));
}
// to 176992
Value w21070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land3_116606 = c[0]; 
Value n3_116607 = (truthy(({ const Value t284308 = ({ const Value t284307 = land3_116606; !truthy(t284307) ? t284307 : Value(less(lengthOf(G.LANDS8_6028, SITE(191309)), Value(1.0), 1)); }); !truthy(t284308) ? t284308 : Value(!equal(get(self, NM(104), SITE(191310)), land3_116606)); })) ? ({ const Value t284305 = G.LANDS8_6028; ({ const Value t284306[] = {Value(function(w21071, "", 1, {land3_116606}, 2))}; invoke(t284305, NM(686), SITE(191308), t284306, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_116607, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_116607);
}
// function 177896
Value w21160(const Call& c) { (void)c;   const double L5_116817 = num(c.fn->held_()[0]); const Value c2_116815 = c.fn->held_()[1]; const double a2_116816 = num(c.fn->held_()[2]);  Value p_116820 = c[0]; 
return ({ const Value t284928 = p_116820; ({ const Value t284929[] = {Value(0.0), Value(0.0), Value(function(w21161, "", 1, {Value(L5_116817), c2_116815}, 2)), Value(a2_116816)}; invoke(t284928, NM(638), SITE(192121), t284929, uint32_t(4)); }); });
}
// function 178456
Value w21232(const Call& c) { (void)c;   const Value t_117041 = c.fn->held_()[0];  Value q2_117044 = c[0]; 
return Value((less(t_117041, q2_117044, 0) ? ((num(q2_117044) - num(t_117041)) / 0.09) : ((num(t_117041) - num(q2_117044)) / 0.2)));
}
// lidAt 179392
Value w21370(const Call& c) { (void)c;     Value shop2_117340 = c[0]; Value x_117341 = c[1]; 
Value L5_117342 = get(get(get(shop2_117340, NM(1146), SITE(193175)), NM(1254), SITE(193176)), NM(1082), SITE(193177)); Value q2_117343 = ({ const Value t286247 = L5_117342; !truthy(t286247) ? t286247 : (truthy(get(get(shop2_117340, NM(678), SITE(193180)), NM(148), SITE(193181))) ? get(L5_117342, NM(408), SITE(193178)) : get(L5_117342, NM(164), SITE(193179))); });
Value y_117344 = Value(0.0); double r4_117345 = 0.0;
if (truthy(q2_117343)) {
{ double n3_117346 = 1.0;
for (; ({ double t286249 = n3_117346; less(Value(t286249), lengthOf(q2_117343, SITE(193182)), 0); }); (n3_117346 = (n3_117346 + 1.0))) {
{
const Value t286250 = listOf(element(q2_117343, (n3_117346 - 1.0))); Value a2_117347 = element(t286250, 0.0); Value b_117348 = element(t286250, 1.0); const Value t286251 = listOf(element(q2_117343, n3_117346)); Value c2_117349 = element(t286251, 0.0); Value d_117350 = element(t286251, 1.0);
if ((((std::fabs((num(c2_117349) - num(a2_117347))) > 0.01) && less(x_117341, Value(Jmin(num(a2_117347), num(c2_117349))), 3)) && less(x_117341, Value(Jmax(num(a2_117347), num(c2_117349))), 2))) {
{
Value v_117351 = add(b_117348, Value(({ double t286253 = ({ double t286252 = (num(d_117350) - num(b_117348)); (t286252 * (num(x_117341) - num(a2_117347))); }); (t286253 / (num(c2_117349) - num(a2_117347))); })));
if (less(v_117351, y_117344, 1)) {
{
(void)(y_117344 = v_117351);
(void)(r4_117345 = std::atan(({ double t286254 = (num(d_117350) - num(b_117348)); (t286254 / (num(c2_117349) - num(a2_117347))); })));
}
}
}
}
}
} }
}
return (less(y_117344, Value(0.3), 1) ? listed({y_117344, Value(r4_117345)}) : null);
}
// function 179622
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117443 = c[0]; 
const Value t286472 = c2_117443; needObject(t286472); Value P15_117444 = get(t286472, NM(892), SITE(193350)); double x_117445 = (num(get(get(get(P15_117444, NM(81), SITE(193351)), NM(4409), SITE(193352)), NM(7), SITE(193353))) - 0.16); Value w_117446 = ({ const Value t286473[] = {TX(3160), get(P15_117444, NM(690), SITE(193354)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286473, uint32_t(3)); });
(void)({ const Value t286476 = ({ const Value t286474 = w_117446; ({ const Value t286475[] = {Value(x_117445), Value(1.0)}; invoke(t286474, NM(1136), SITE(193355), t286475, uint32_t(2)); }); }); ({ const Value t286477[] = {Value(1.0)}; invoke(t286476, NM(169), SITE(193356), t286477, uint32_t(1)); }); });
Value t0_117447 = get(w_117446, NM(174), SITE(193357));
(void)({ const Value t286484 = ({ const Value t286482 = ({ const Value t286480 = ({ const Value t286478 = w_117446; ({ const Value t286479[] = {TX(4392), Value(3.2), made(SHAPE(1041), {made(SHAPE(1720), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.3), Value((-0.36))}), Value(0.4), Value(0.2)})})}; invoke(t286478, NM(1140), SITE(193358), t286479, uint32_t(3)); }); }); ({ const Value t286481[] = {TX(1213), Value(1.6)}; invoke(t286480, NM(1140), SITE(193359), t286481, uint32_t(2)); }); }); ({ const Value t286483[] = {get(P15_117444, NM(690), SITE(193360)), Value(1.0)}; invoke(t286482, NM(1136), SITE(193361), t286483, uint32_t(2)); }); }); invoke(t286484, NM(101), SITE(193362), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117446, NM(174), SITE(193363)), listed({listed({add(t0_117447, Value(2.4)), TX(3160), TX(16954)})}), Value(array()), Value(function(w21408, "at", 1, {t0_117447, w_117446, P15_117444}, 2))});
}
// host 179742
Value w21460(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6197;
}
// extras2 180285
Value w21522(const Call& c) { (void)c;      
return undefined;
}
// function 180430
Value w21547(const Call& c) { (void)c;   const Value p_117679 = c.fn->held_()[0];  const Value t287160 = listOf(c[0]); Value a2_117680 = element(t287160, 0.0); Value c2_117681 = element(t287160, 1.0); Value q2_117682 = element(t287160, 2.0); Value n3_117683 = c[1]; 
(void)({ const Value t287161 = p_117679; ({ const Value t287162[] = {a2_117680, Value(0.175), Value(0.18), Value(0.19), TX(5891), Value(1.0), Value(0.01)}; invoke(t287161, NM(61), SITE(193890), t287162, uint32_t(7)); }); });
(void)({ const Value t287163 = p_117679; ({ const Value t287164[] = {a2_117680, Value(0.225), Value(0.18), Value(0.09), c2_117681, Value(0.0)}; invoke(t287163, NM(61), SITE(193891), t287164, uint32_t(6)); }); });
(void)({ const Value t287165 = p_117679; ({ const Value t287166[] = {q2_117682, add(a2_117680, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_117683, Value(1.0)) ? TX(2721) : TX(4485))}; invoke(t287165, NM(174), SITE(193892), t287166, uint32_t(5)); }); });
return undefined;
}
// function 180841
Value w21566(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117720 = c.fn->held_()[0]; const Value h4_117721 = c.fn->held_()[1]; const Value up6_117727 = c.fn->held_()[2]; const Value d_117724 = c.fn->held_()[3]; const Value wet7_117725 = c.fn->held_()[4]; const Value s2_117722 = c.fn->held_()[5]; const Value t_117723 = c.fn->held_()[6];  Value p2_117731 = c[0]; 
(void)({ const Value t287350 = p2_117731; ({ const Value t287351[] = {Value(0.0), Value(0.0), w_117720, h4_117721, ({ const Value t287352[] = {up6_117727}; call(G.css11_6178, undefined, t287352, uint32_t(1)); }), Value(0.0)}; invoke(t287350, NM(61), SITE(193991), t287351, uint32_t(6)); }); });
if ((less(d_117724, Value(0.35), 0) && !truthy(wet7_117725))) {
{
{ double n3_117736 = 0.0;
for (; (n3_117736 < 7.0); (n3_117736 = (n3_117736 + 1.0))) {
(void)({ const Value t287354 = p2_117731; ({ const Value t287355[] = {Value(((Jmod((n3_117736 * 37.0), 100.0) / 100.0) * num(w_117720))), Value((num(h4_117721) * (0.62 + (Jmod((n3_117736 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(17077), Value(0.0)}; invoke(t287354, NM(61), SITE(193992), t287355, uint32_t(6)); }); });
} }
if (truthy(get(s2_117722, NM(343), SITE(193993)))) {
{
double u_117737 = Jmod(num(t_117723), 5.0);
if ((u_117737 < 0.5)) {
(void)({ const Value t287356 = p2_117731; ({ const Value t287357[] = {listed({listed({Value(({ double t287358 = (num(w_117720) * 0.1); (t287358 + (u_117737 * num(w_117720))); })), Value(((num(h4_117721) * 0.95) - (u_117737 * 0.2)))}), listed({Value((({ double t287359 = (num(w_117720) * 0.1); (t287359 + (u_117737 * num(w_117720))); }) - 0.12)), Value((((num(h4_117721) * 0.95) - (u_117737 * 0.2)) + 0.05))})}), TX(309), Value(0.008)}; invoke(t287356, NM(117), SITE(193994), t287357, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t287360 = p2_117731; ({ const Value t287361[] = {listed({listed({Value((num(w_117720) * 0.3)), Value((num(h4_117721) * 0.62))}), listed({Value((num(w_117720) * 0.72)), Value((num(h4_117721) * 0.92))}), listed({Value((num(w_117720) * 1.2)), Value((num(h4_117721) * 0.62))})}), f21563((equal(wet7_117725, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_117724), Value(0.0)}; invoke(t287360, NM(124), SITE(193995), t287361, uint32_t(3)); }); });
(void)({ const Value t287362 = p2_117731; ({ const Value t287363[] = {Value((num(w_117720) * 0.36)), Value(0.0), w_117720, Value((num(h4_117721) * 0.63)), f21563(listed({Value(196.0), Value(180.0), Value(150.0)}), d_117724), Value(0.0)}; invoke(t287362, NM(61), SITE(193996), t287363, uint32_t(6)); }); });
(void)({ const Value t287364 = p2_117731; ({ const Value t287365[] = {Value((num(w_117720) * 0.8)), Value((num(h4_117721) * 0.74)), Value(0.07), Value(0.2), f21563(listed({Value(128.0), Value(78.0), Value(62.0)}), d_117724), Value(0.0)}; invoke(t287364, NM(61), SITE(193997), t287365, uint32_t(6)); }); });
bool lit8_117732 = less(d_117724, Value(0.5), 0);
(void)({ const Value t287366 = p2_117731; ({ const Value t287367[] = {Value((num(w_117720) * 0.5)), Value((num(h4_117721) * 0.2)), Value(0.3), Value(0.28), (lit8_117732 ? TX(17078) : f21563(listed({Value(90.0), Value(106.0), Value(116.0)}), d_117724)), f21563(listed({Value(240.0), Value(236.0), Value(224.0)}), d_117724), Value(0.0), Value(0.02)}; invoke(t287366, NM(61), SITE(193998), t287367, uint32_t(8)); }); });
double a2_117733 = (0.5 + (0.5 * std::sin((num(t_117723) * 0.17)))); Value there2_117734 = ({ const Value t287368 = get(s2_117722, NM(3802), SITE(193999)); truthy(t287368) ? t287368 : Value(((Jmod(num(t_117723), 47.0) > 20.0) && (Jmod(num(t_117723), 47.0) < 34.0))); });
if (truthy(there2_117734)) {
{
(void)({ const Value t287369 = p2_117731; ({ const Value t287370[] = {Value((((num(w_117720) * 0.5) + 0.1) + (a2_117733 * 0.08))), Value(((num(h4_117721) * 0.2) + 0.1)), Value(0.042), (lit8_117732 ? TX(17079) : f21563(listed({Value(190.0), Value(150.0), Value(124.0)}), d_117724)), Value(0.0)}; invoke(t287369, NM(171), SITE(194000), t287370, uint32_t(5)); }); });
(void)({ const Value t287371 = p2_117731; ({ const Value t287372[] = {Value((((num(w_117720) * 0.5) + 0.04) + (a2_117733 * 0.08))), Value((num(h4_117721) * 0.2)), Value(0.12), Value(0.07), (lit8_117732 ? TX(17079) : f21563(listed({Value(110.0), Value(96.0), Value(120.0)}), d_117724)), Value(0.0)}; invoke(t287371, NM(61), SITE(194001), t287372, uint32_t(6)); }); });
}
}
(void)({ const Value t287373 = p2_117731; ({ const Value t287374[] = {listed({listed({Value((num(w_117720) * 0.5)), Value(((num(h4_117721) * 0.2) + 0.28))}), listed({Value((num(w_117720) * 0.5)), Value((num(h4_117721) * 0.2))}), listed({Value(({ double t287375 = (num(w_117720) * 0.5); (t287375 + (truthy(there2_117734) ? 0.03 : 0.07)); })), Value(((num(h4_117721) * 0.2) + 0.28))})}), f21563(listed({Value(222.0), Value(214.0), Value(196.0)}), d_117724), Value(0.0)}; invoke(t287373, NM(124), SITE(194002), t287374, uint32_t(3)); }); });
(void)({ const Value t287376 = p2_117731; ({ const Value t287377[] = {glue({TX(17080), Value((num(h4_117721) * 0.26)), TX(393), Value((num(w_117720) * 0.08)), TX(67), Value((num(h4_117721) * 0.36)), TX(67), Value((num(w_117720) * 0.16)), TX(67), Value((num(h4_117721) * 0.27)), TX(393), Value((num(w_117720) * 0.26)), TX(67), Value((num(h4_117721) * 0.34)), TX(67), Value((num(w_117720) * 0.34)), TX(67), Value((num(h4_117721) * 0.24)), TX(17081)}), f21563((equal(wet7_117725, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_117722, NM(1468), SITE(194003)), TX(4370)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_117724), Value(0.0)}; invoke(t287376, NM(473), SITE(194004), t287377, uint32_t(3)); }); });
double sw_117735 = (std::sin((num(t_117723) * 1.2)) * 0.06);
(void)({ const Value t287378 = p2_117731; ({ const Value t287379[] = {listed({listed({Value(0.0), Value((num(h4_117721) * 0.58))}), listed({Value((num(w_117720) * 0.36)), Value((num(h4_117721) * 0.56))})}), f21563(listed({Value(210.0), Value(210.0), Value(206.0)}), d_117724), Value(0.005)}; invoke(t287378, NM(117), SITE(194005), t287379, uint32_t(3)); }); });
if (!truthy(wet7_117725)) {
for (Walk t287380(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(17082)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(17083)})})); t287380.next();) { const Value t287381 = listOf(t287380.now()); Value x_117738 = element(t287381, 0.0); Value c2_117739 = element(t287381, 1.0); Value q2_117740 = element(t287381, 2.0);
(void)({ const Value t287382 = p2_117731; ({ const Value t287383[] = {x_117738, Value((num(h4_117721) * 0.57)), Value(function(w21567, "", 1, {q2_117740, c2_117739, d_117724}, 2)), Value(sw_117735)}; invoke(t287382, NM(638), SITE(194006), t287383, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t287384 = get(s2_117722, NM(4413), SITE(194007)); !truthy(t287384) ? t287384 : Value(!truthy(wet7_117725)); }))) {
{
double u_117742 = Jmod((num(t_117723) * 0.012), 1.0);
(void)({ const Value t287385 = p2_117731; ({ const Value t287386[] = {Value((num(w_117720) * (0.1 + (u_117742 * 0.3)))), Value((num(h4_117721) * 0.27)), Value(function(w21568, "", 1, {d_117724}, 2))}; invoke(t287385, NM(638), SITE(194008), t287386, uint32_t(3)); }); });
}
}
if (equal(wet7_117725, Value(1.0))) {
{ double n3_117744 = 0.0;
for (; (n3_117744 < 24.0); (n3_117744 = (n3_117744 + 1.0))) {
{
double a3_117745 = ((Jmod((n3_117744 * 61.0), 100.0) / 100.0) * num(w_117720)); double b_117746 = (num(h4_117721) - Jmod(({ double t287388 = ((Jmod((n3_117744 * 37.0), 100.0) / 100.0) * num(h4_117721)); (t287388 + (num(t_117723) * 2.6)); }), num(h4_117721)));
(void)({ const Value t287389 = p2_117731; ({ const Value t287390[] = {listed({listed({Value(a3_117745), Value(b_117746)}), listed({Value((a3_117745 - 0.008)), Value((b_117746 - 0.05))})}), TX(4086), Value(0.004)}; invoke(t287389, NM(117), SITE(194009), t287390, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_117725, Value(2.0))) {
{ double n3_117747 = 0.0;
for (; (n3_117747 < 24.0); (n3_117747 = (n3_117747 + 1.0))) {
(void)({ const Value t287392 = p2_117731; ({ const Value t287393[] = {Value(Jmod(({ double t287395 = ((Jmod((n3_117747 * 61.0), 100.0) / 100.0) * num(w_117720)); (t287395 + (0.03 * std::sin(({ double t287394 = (num(t_117723) * 0.8); (t287394 + n3_117747); })))); }), num(w_117720))), Value((num(h4_117721) - Jmod(({ double t287396 = ((Jmod((n3_117747 * 37.0), 100.0) / 100.0) * num(h4_117721)); (t287396 + (num(t_117723) * 0.22)); }), num(h4_117721)))), Value(0.012), Value(0.012), TX(4087), Value(0.0)}; invoke(t287392, NM(61), SITE(194010), t287393, uint32_t(6)); }); });
} }
}
if (equal(wet7_117725, Value(3.0))) {
(void)({ const Value t287397 = p2_117731; ({ const Value t287398[] = {Value(0.0), Value(0.0), w_117720, h4_117721, ({ const Value t287399[] = {({ const Value t287400[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_117724}; call(G.mixc17_6177, undefined, t287400, uint32_t(3)); }), Value(0.55)}; call(G.css11_6178, undefined, t287399, uint32_t(2)); }), Value(0.0)}; invoke(t287397, NM(61), SITE(194011), t287398, uint32_t(6)); }); });
}
return undefined;
}
// function 180943
Value w21592(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117791 = c.fn->held_()[0];  Value p_117792 = c[0]; 
(void)({ const Value t287503[] = {p_117792, made(SHAPE(1035), {TX(17093)})}; call(G.radio_2470, undefined, t287503, uint32_t(2)); });
if (truthy(get(get(c2_117791, NM(103), SITE(194110)), NM(2553), SITE(194111)))) {
{ double n3_117793 = 0.0;
for (; (n3_117793 < 3.0); (n3_117793 = (n3_117793 + 1.0))) {
{
const Value t287506 = listOf(({ Value t287505 = get(c2_117791, NM(174), SITE(194112)); f380(t287505, Value(0.4), Value(n3_117793), Value(9.0)); })); Value f3_117794 = element(t287506, 0.0); Value r4_117795 = element(t287506, 1.0);
(void)({ const Value t287507 = p_117792; ({ const Value t287508[] = {(less(({ const Value t287509[] = {Value(1.0)}; call(r4_117795, undefined, t287509, uint32_t(1)); }), Value(0.5), 0) ? TX(17094) : TX(17095)), Value(({ double t287512 = (0.08 + (num(({ const Value t287510[] = {Value(2.0)}; call(r4_117795, undefined, t287510, uint32_t(1)); })) * 0.16)); (t287512 + (0.05 * std::sin(({ double t287511 = (num(get(c2_117791, NM(174), SITE(194113))) * 2.0); (t287511 + n3_117793); })))); })), Value((0.24 + (num(f3_117794) * 0.4))), Value(0.11), glue({TX(17096), Value((0.8 * std::sin((num(f3_117794) * M_PI)))), TX(22)})}; invoke(t287507, NM(174), SITE(194114), t287508, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// still 181391
Value w21677(const Call& c) { Globals& G = *now_; (void)c;     Value x_117977 = c[0]; Value V5_117978 = c[1]; Value P15_117979 = c[2]; Value s2_117980 = c[3]; Value shop2_117981 = c[4]; 
const Value t288039 = V5_117978; needObject(t288039); Value k_117982 = get(t288039, NM(152), SITE(194501)); Value X_117983 = get(t288039, NM(481), SITE(194502)); Value g_117984 = get(t288039, NM(8), SITE(194503)); Value w_117985 = get(t288039, NM(4), SITE(194504)); Value h4_117986 = get(t288039, NM(140), SITE(194505)); Value B14_117987 = get(V5_117978, NM(456), SITE(194506)); Value R6_117988 = ({ const Value t288040[] = {Value(23.0)}; call(G.rng6_6244, undefined, t288040, uint32_t(1)); }); Value p_117989 = ({ const Value t288041[] = {x_117977, k_117982}; construct(G.Pen2_2429, t288041, uint32_t(2)); }); double L5_117990 = ({ Value t288042 = get(P15_117979, NM(186), SITE(194507)); (num(t288042) - G.HALL3_6250); }); Value E2_117991 = ({ Value t288043 = get(P15_117979, NM(186), SITE(194508)); add(t288043, Value(G.HALL3_6250)); }); Value day17_117992 = ({ const Value t288044[] = {get(s2_117980, NM(633), SITE(194509))}; call(G.dayOf4_6042, undefined, t288044, uint32_t(1)); }); bool truck3_117993 = equal(get(get(shop2_117981, NM(779), SITE(194510)), NM(2161), SITE(194511)), TX(770)); Value out10_117994 = glue({TX(470), Value(double(i32(num(({ const Value t288045[] = {Value(16.0), Value(150.0), day17_117992}; call(G.mix24_6237, undefined, t288045, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t288046[] = {Value(22.0), Value(178.0), day17_117992}; call(G.mix24_6237, undefined, t288046, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t288047[] = {Value(34.0), Value(190.0), day17_117992}; call(G.mix24_6237, undefined, t288047, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t288048 = TX(17129); set(x_117977, NM(27), t288048, SITE(194512)); t288048; });
(void)({ const Value t288049 = x_117977; ({ const Value t288050[] = {Value(0.0), Value(0.0), w_117985, h4_117986}; invoke(t288049, NM(46), SITE(194513), t288050, uint32_t(4)); }); });
(void)({ const Value t288051 = out10_117994; set(x_117977, NM(27), t288051, SITE(194514)); t288051; });
(void)({ const Value t288052 = x_117977; ({ const Value t288053[] = {Value(({ Value t288055 = ({ const Value t288054[] = {Value(L5_117990)}; call(X_117983, undefined, t288054, uint32_t(1)); }); (num(t288055) - (0.6 * num(k_117982))); })), Value(0.0), Value((((num(E2_117991) - L5_117990) + 1.2) * num(k_117982))), B14_117987}; invoke(t288052, NM(46), SITE(194515), t288053, uint32_t(4)); }); });
(void)({ const Value t288056 = p_117989; ({ const Value t288057[] = {({ const Value t288058[] = {Value(L5_117990)}; call(X_117983, undefined, t288058, uint32_t(1)); }), B14_117987, Value(function(w21678, "", 1, {E2_117991, Value(L5_117990), R6_117988, Value(truck3_117993), day17_117992, shop2_117981}, 2))}; invoke(t288056, NM(81), SITE(194516), t288057, uint32_t(3)); }); });
(void)({ const Value t288059 = p_117989; ({ const Value t288060[] = {({ const Value t288061[] = {get(P15_117979, NM(186), SITE(194517))}; call(X_117983, undefined, t288061, uint32_t(1)); }), B14_117987, Value(function(w21684, "", 1, {Value(truck3_117993), shop2_117981}, 2))}; invoke(t288059, NM(81), SITE(194518), t288060, uint32_t(3)); }); });
Value G23_117995 = ({ const Value t288062 = x_117977; ({ const Value t288063[] = {Value(0.0), B14_117987, Value(0.0), g_117984}; invoke(t288062, NM(301), SITE(194519), t288063, uint32_t(4)); }); });
(void)({ const Value t288064 = G23_117995; ({ const Value t288065[] = {Value(0.0), TX(17130)}; invoke(t288064, NM(45), SITE(194520), t288065, uint32_t(2)); }); });
(void)({ const Value t288066 = G23_117995; ({ const Value t288067[] = {Value(1.0), TX(17131)}; invoke(t288066, NM(45), SITE(194521), t288067, uint32_t(2)); }); });
(void)({ const Value t288068 = G23_117995; set(x_117977, NM(27), t288068, SITE(194522)); t288068; });
(void)({ const Value t288069 = x_117977; ({ const Value t288070[] = {({ const Value t288071[] = {Value(L5_117990)}; call(X_117983, undefined, t288071, uint32_t(1)); }), B14_117987, Value(((num(E2_117991) - L5_117990) * num(k_117982))), Value((num(g_117984) - num(B14_117987)))}; invoke(t288069, NM(46), SITE(194523), t288070, uint32_t(4)); }); });
{ double n3_118032 = 0.0;
for (; (n3_118032 < 160.0); (n3_118032 = (n3_118032 + 1.0))) {
{
(void)({ const Value t288073 = (less(call(R6_117988, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17132) : TX(17133)); set(x_117977, NM(27), t288073, SITE(194524)); t288073; });
(void)({ const Value t288074 = x_117977; ({ const Value t288075[] = {({ Value t288078 = ({ const Value t288076[] = {Value(L5_117990)}; call(X_117983, undefined, t288076, uint32_t(1)); }); add(t288078, Value((({ Value t288077 = call(R6_117988, undefined, nullptr, uint32_t(0)); (num(t288077) * (num(E2_117991) - L5_117990)); }) * num(k_117982)))); }), add(B14_117987, Value(({ Value t288079 = call(R6_117988, undefined, nullptr, uint32_t(0)); (num(t288079) * (num(g_117984) - num(B14_117987))); }))), Value(5.0), Value(1.2)}; invoke(t288074, NM(46), SITE(194525), t288075, uint32_t(4)); }); });
}
} }
(void)({ const Value t288080 = TX(17134); set(x_117977, NM(27), t288080, SITE(194526)); t288080; });
(void)({ const Value t288081 = x_117977; ({ const Value t288082[] = {Value(0.0), g_117984, w_117985, Value((num(h4_117986) - num(g_117984)))}; invoke(t288081, NM(46), SITE(194527), t288082, uint32_t(4)); }); });
(void)({ const Value t288083 = TX(17135); set(x_117977, NM(27), t288083, SITE(194528)); t288083; });
(void)({ const Value t288084 = x_117977; ({ const Value t288085[] = {({ const Value t288086[] = {Value(L5_117990)}; call(X_117983, undefined, t288086, uint32_t(1)); }), g_117984, Value(((num(E2_117991) - L5_117990) * num(k_117982))), Value(1.0)}; invoke(t288084, NM(46), SITE(194529), t288085, uint32_t(4)); }); });
(void)({ const Value t288087 = p_117989; ({ const Value t288088[] = {({ const Value t288089[] = {get(P15_117979, NM(186), SITE(194530))}; call(X_117983, undefined, t288089, uint32_t(1)); }), g_117984, Value(function(w21692, "", 1, {shop2_117981, Value(truck3_117993)}, 2))}; invoke(t288087, NM(81), SITE(194531), t288088, uint32_t(3)); }); });
return undefined;
}
// dead 181910
Value w21774(const Call& c) { Globals& G = *now_; (void)c;     Value d_118261 = c[0]; Value G23_118262 = c[1]; Value t288809 = c[2]; if (t288809.undef()) t288809 = Value(0.0); Value t_118263 = t288809; Value run9_118264 = c[3]; 
return made(SHAPE(2978), {({ const Value t288810[] = {d_118261, G23_118262}; call(G.wrecked_6277, undefined, t288810, uint32_t(2)); }), (equal(get(d_118261, NM(152), SITE(194952)), TX(4700)) ? listed({({ const Value t288811[] = {d_118261, G23_118262, Value(G.UP_6266), Value(0.0), Value(0.0), made(SHAPE(1061), {Value(1.0)})}; call(G.ghost_6267, undefined, t288811, uint32_t(6)); }), Value(function(w21775, "", 1, {G23_118262, t_118263, run9_118264}, 2))}) : listed({({ const Value t288812[] = {d_118261, G23_118262, (equal(get(d_118261, NM(152), SITE(194951)), TX(2748)) ? get(({ const Value t288813[] = {d_118261}; call(G.low7_6264, undefined, t288813, uint32_t(1)); }), NM(380), SITE(194950)) : Value(G.CHIN_6263)), Value(0.0), Value(0.0), made(SHAPE(1068), {Value(0.25)})}; call(G.ghost_6267, undefined, t288812, uint32_t(6)); })}))});
}
// S39 182579
Value w21802(const Call& c) { Globals& G = *now_; (void)c;     Value t_118354 = c[0]; Value a2_118355 = c[1]; Value b_118356 = c[2]; 
return ({ const Value t288977[] = {Value(({ double t288978 = (num(t_118354) - num(a2_118355)); (t288978 / (num(b_118356) - num(a2_118355))); }))}; call(G.ease23_6298, undefined, t288977, uint32_t(1)); });
}
// function 183504
Value w21898(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118597 = c.fn->held_()[0]; const Value x_118611 = c.fn->held_()[1]; const Value r4_118598 = c.fn->held_()[2]; const Value c2_118595 = c.fn->held_()[3];  Value p2_118613 = c[0]; 
return ({ const Value t289499[] = {p2_118613, get(G23_118597, NM(532), SITE(195464)), get(G23_118597, NM(150), SITE(195465)), Value(((-num(x_118611)) / num(r4_118598))), get(c2_118595, NM(1232), SITE(195466))}; call(G.wheel4_2437, undefined, t289499, uint32_t(5)); });
}
// at 183564
Value w21918(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118668 = c.fn->held_()[0]; const double x_118667 = num(c.fn->held_()[1]); const double d_118666 = num(c.fn->held_()[2]); const Value G23_118665 = c.fn->held_()[3]; const Value t0_118669 = c.fn->held_()[4];  Value t_118670 = c[0]; 
Value m3_118671 = ({ const Value t289673 = w_118668; ({ const Value t289674[] = {t_118670}; invoke(t289673, NM(81), SITE(195599), t289674, uint32_t(1)); }); });
if (equal(get(m3_118671, NM(361), SITE(195600)), TX(4670))) {
(void)f6116(m3_118671, Value((x_118667 - (d_118666 * 0.5))), get(G23_118665, NM(2419), SITE(195601)), undefined);
}
return made(SHAPE(2997), {m3_118671, made(SHAPE(3007), {Value(({ Value t289677 = ({ const Value t289675[] = {t_118670, Value(0.2), Value(0.8)}; call(G.S40_6327, undefined, t289675, uint32_t(3)); }); (num(t289677) * (1.0 - num(({ const Value t289676[] = {t_118670, Value((num(get(w_118668, NM(174), SITE(195602))) - 1.4)), Value((num(get(w_118668, NM(174), SITE(195603))) - 0.7))}; call(G.S40_6327, undefined, t289676, uint32_t(3)); })))); })), Value((truthy(({ const Value t289678[] = {t_118670, Value((num(t0_118669) - 0.5)), add(t0_118669, Value(4.0))}; call(G.on10_6328, undefined, t289678, uint32_t(3)); })) ? (0.005 * std::sin((num(t_118670) * 77.0))) : 0.0))})});
}
// function 183570
Value w21920(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118673 = c[0]; 
const Value t289679 = c2_118673; needObject(t289679); Value P15_118674 = get(t289679, NM(892), SITE(195606)); Value G23_118675 = get(t289679, NM(678), SITE(195607)); double a2_118676 = (num(get(G23_118675, NM(394), SITE(195608))) - 0.12); Value b_118677 = add(get(G23_118675, NM(166), SITE(195609)), Value(0.1)); Value k_118678 = ({ const Value t289680[] = {TX(1403), Value((num(get(P15_118674, NM(12), SITE(195610))) - 0.5))}; construct(G.Way2_6083, t289680, uint32_t(2)); });
(void)({ const Value t289685 = ({ const Value t289683 = ({ const Value t289681 = k_118678; ({ const Value t289682[] = {Value(a2_118676), Value(1.4)}; invoke(t289681, NM(1136), SITE(195611), t289682, uint32_t(2)); }); }); ({ const Value t289684[] = {Value(1.0)}; invoke(t289683, NM(169), SITE(195612), t289684, uint32_t(1)); }); }); ({ const Value t289686[] = {TX(1239), Value(1.0)}; invoke(t289685, NM(1140), SITE(195613), t289686, uint32_t(2)); }); });
Value t0_118679 = get(k_118678, NM(174), SITE(195614));
(void)({ const Value t289689 = ({ const Value t289687 = k_118678; ({ const Value t289688[] = {b_118677, Value(0.95)}; invoke(t289687, NM(1136), SITE(195615), t289688, uint32_t(2)); }); }); ({ const Value t289690[] = {Value((-1.0))}; invoke(t289689, NM(169), SITE(195616), t289690, uint32_t(1)); }); });
Value t1_118680 = get(k_118678, NM(174), SITE(195617));
(void)({ const Value t289695 = ({ const Value t289693 = ({ const Value t289691 = k_118678; ({ const Value t289692[] = {TX(1239), Value(2.8)}; invoke(t289691, NM(1140), SITE(195618), t289692, uint32_t(2)); }); }); ({ const Value t289694[] = {Value((num(get(P15_118674, NM(12), SITE(195619))) - 0.5)), Value(1.6)}; invoke(t289693, NM(1136), SITE(195620), t289694, uint32_t(2)); }); }); ({ const Value t289696[] = {Value(1.0)}; invoke(t289695, NM(101), SITE(195621), t289696, uint32_t(1)); }); });
return made(SHAPE(2942), {get(k_118678, NM(174), SITE(195622)), listed({listed({add(t1_118680, Value(0.5)), TX(1403), TX(17288)})}), Value(array()), Value(function(w21921, "at", 1, {k_118678, t0_118679, t1_118680, Value(a2_118676)}, 2))});
}
// skip 184497
Value w22051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_119014 = get(self, NM(563), SITE(196619));
if (!truthy(r4_119014)) {
return Value(false);
}
(void)({ const Value t290760 = null; set(self, NM(2253), t290760, SITE(196620)); t290760; });
(void)({ Value t290762; t290762 = ({ const Value t290763 = get(self, NM(2428), SITE(196621)); const Value t290764 = get(t290763, NM(2349), SITE(196622)); if (t290764.none()) goto L290761; call(t290764, t290763, nullptr, uint32_t(0)); }); L290761: t290762; });
(void)({ const double t290765 = 1.0; set(r4_119014, NM(4439), Value(t290765), SITE(196623)); t290765; });
(void)({ const Value t290766 = self; ({ const Value t290767[] = {Value(true)}; invoke(t290766, NM(225), SITE(196624), t290767, uint32_t(1)); }); });
(void)({ Value t290769; t290769 = ({ const Value t290770 = get(self, NM(2428), SITE(196625)); const Value t290771 = get(t290770, NM(1315), SITE(196626)); if (t290771.none()) goto L290768; ({ const Value t290772[] = {Value(array())}; call(t290771, t290770, t290772, uint32_t(1)); }); }); L290768: t290769; });
return Value(true);
}
// pipe5 185234
Value w22195(const Call& c) { Globals& G = *now_; (void)c;     Value G23_119416 = c[0]; 
return ({ const Value t292201 = ({ Value t292198; t292198 = ({ const Value t292200 = get(({ Value t292199 = G.ART2_708; element(t292199, get(G23_119416, NM(532), SITE(198051))); }), NM(313), SITE(198052)); if (t292200.none()) goto L292197; element(t292200, 0.0); }); L292197: t292198; }); truthy(t292201) ? t292201 : made(SHAPE(33), {add(get(G23_119416, NM(394), SITE(198053)), Value(0.1)), Value(0.3)}); });
}
// function 185712
Value w22263(const Call& c) { Globals& G = *now_; (void)c;   const Value play_119599 = c.fn->held_()[0]; const Value d_119598 = c.fn->held_()[1];  Value c2_119600 = c[0]; 
Value a2_119601 = ({ const Value t292512[] = {c2_119600, d_119598}; call(play_119599, undefined, t292512, uint32_t(2)); }); Value b_119602 = ({ const Value t292513[] = {get(d_119598, NM(532), SITE(198276))}; call(G.bodyOf_127, undefined, t292513, uint32_t(1)); }); Value q2_119603 = ({ const Value t292514[] = {b_119602, get(({ const Value t292515[] = {get(d_119598, NM(532), SITE(198277)), get(d_119598, NM(1232), SITE(198278))}; call(G.paintOf_378, undefined, t292515, uint32_t(2)); }), NM(186), SITE(198279))}; call(G.dress_726, undefined, t292514, uint32_t(2)); }); Value own9_119604 = ({ Obj* t292516 = object(5); t292516->put(NM(588), get(q2_119603, NM(204), SITE(198280))); t292516->put(NM(258), get(q2_119603, NM(204), SITE(198281))); t292516->put(NM(273), TX(376)); copyInto(t292516, (truthy(get(q2_119603, NM(49), SITE(198283))) ? made(SHAPE(2268), {get(q2_119603, NM(49), SITE(198282))}) : Value(0.0))); t292516->put(NM(160), ({ const Value t292517 = get(q2_119603, NM(297), SITE(198284)); truthy(t292517) ? t292517 : (truthy(get(element(G.ART2_708, b_119602), NM(137), SITE(198285))) ? TX(314) : TX(438)); })); Value{t292516}; }); Value was_119605 = get(a2_119601, NM(81), SITE(198286));
return ({ Obj* t292518 = object(2); copyInto(t292518, a2_119601); t292518->put(NM(81), Value(function(w22264, "at", 1, {was_119605, own9_119604}, 2))); Value{t292518}; });
}
// function 185973
Value w22313(const Call& c) { (void)c;   const Value look7_119698 = c.fn->held_()[0]; const Value m3_119697 = c.fn->held_()[1]; const Value T6_119699 = c.fn->held_()[2];  Value x_119700 = c[0]; Value k_119701 = c[1]; 
return f959(x_119700, Value(0.0), Value(0.0), k_119701, ({ Obj* t292855 = object(3); copyInto(t292855, look7_119698); copyInto(t292855, m3_119697); t292855->put(NM(507), T6_119699); Value{t292855}; }));
}
// function 186404
Value w22367(const Call& c) { (void)c;   const Value p_119985 = c.fn->held_()[0];  Value a2_120005 = c[0]; 
(void)({ const Value t293495 = p_119985; ({ const Value t293496[] = {Value((num(a2_120005) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17535)}; invoke(t293495, NM(61), SITE(198879), t293496, uint32_t(5)); }); });
(void)({ const Value t293497 = p_119985; ({ const Value t293498[] = {listed({listed({a2_120005, Value(0.3)}), listed({a2_120005, Value(4.7)})}), TX(17536), Value(0.1)}; invoke(t293497, NM(496), SITE(198880), t293498, uint32_t(3)); }); });
(void)({ const Value t293499 = p_119985; ({ const Value t293500[] = {listed({listed({Value((num(a2_120005) - 0.62)), Value(4.74)}), listed({add(a2_120005, Value(0.62)), Value(4.74)})}), TX(17536), Value(0.07)}; invoke(t293499, NM(496), SITE(198881), t293500, uint32_t(3)); }); });
for (Walk t293501(listed({Value((-1.0)), Value(1.0)})); t293501.next();) { Value s2_120006 = t293501.now();
(void)({ const Value t293502 = p_119985; ({ const Value t293503[] = {listed({listed({add(a2_120005, Value((num(s2_120006) * 0.42))), Value(4.7)}), listed({add(a2_120005, Value((num(s2_120006) * 0.95))), Value(4.62)}), listed({add(a2_120005, Value((num(s2_120006) * 0.95))), Value(4.84)}), listed({add(a2_120005, Value((num(s2_120006) * 0.42))), Value(4.86)})}), TX(1885)}; invoke(t293502, NM(124), SITE(198882), t293503, uint32_t(2)); }); });
}
return undefined;
}
// function 186423
Value w22375(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120014 = c.fn->held_()[0];  Value a2_120019 = c[0]; Value n3_120020 = c[1]; 
Value o_120021 = ({ const Value t293523 = G.lot3_6479; ({ const Value t293524[] = {c2_120014, n3_120020}; invoke(t293523, NM(220), SITE(198897), t293524, uint32_t(2)); }); });
return (less(o_120021, Value(0.01), 0) ? Value(array()) : listed({listed({a2_120019, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_120021)))}), listed({Value((num(a2_120019) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_120021)))}), listed({a2_120019, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_120021)))})}));
}
// over 186428
Value w22376(const Call& c) { Globals& G = *now_; (void)c;     Value p_120022 = c[0]; Value c2_120023 = c[1]; 
Value l_120024 = ({ const Value t293525 = G.lot3_6479; ({ const Value t293526[] = {c2_120023}; invoke(t293525, NM(1037), SITE(198898), t293526, uint32_t(1)); }); }); Value G23_120025 = ({ const Value t293527 = G.lot3_6479; ({ const Value t293528[] = {c2_120023}; invoke(t293527, NM(66), SITE(198899), t293528, uint32_t(1)); }); }); Value X_120026 = ({ const Value t293529 = G.lot3_6479; ({ const Value t293530[] = {l_120024}; invoke(t293529, NM(626), SITE(198900), t293530, uint32_t(1)); }); }); Value T6_120027 = get(c2_120023, NM(807), SITE(198901));
(void)({ const Value t293533 = ({ const Value t293531 = G.lot3_6479; ({ const Value t293532[] = {l_120024}; invoke(t293531, NM(1098), SITE(198902), t293532, uint32_t(1)); }); }); ({ const Value t293534[] = {Value(function(w22377, "", 2, {c2_120023, p_120022}, 2))}; invoke(t293533, NM(21), SITE(198903), t293534, uint32_t(1)); }); });

(void)({ const Value t293535 = p_120022; ({ const Value t293536[] = {TX(17537), X_120026, Value(3.24), Value(0.43), f22379(listed({Value(255.0), Value(226.0), Value(150.0)}), G23_120025)}; invoke(t293535, NM(174), SITE(198904), t293536, uint32_t(5)); }); });
(void)({ const Value t293537 = p_120022; ({ const Value t293538[] = {TX(17538), X_120026, Value(2.86), Value(0.2), f22379(listed({Value(255.0), Value(240.0), Value(214.0)}), G23_120025), TX(11), Value(600.0)}; invoke(t293537, NM(174), SITE(198905), t293538, uint32_t(7)); }); });
if (less(G23_120025, Value(0.01), 1)) {
{
{ double i_120042 = 0.0;
for (; (i_120042 < 15.0); (i_120042 = (i_120042 + 1.0))) {
for (Walk t293540(listed({Value(2.67), Value(3.67)})); t293540.next();) { Value y_120043 = t293540.now();
(void)({ const Value t293541 = p_120022; ({ const Value t293542[] = {Value(({ double t293543 = (num(X_120026) - 1.62); (t293543 + (i_120042 * 0.2315)); })), y_120043, Value(0.034), f22379(listed({Value(255.0), Value(232.0), Value(170.0)}), G23_120025), Value(0.0)}; invoke(t293541, NM(171), SITE(198906), t293542, uint32_t(5)); }); });
}
} }
(void)({ const Value t293544 = p_120022; ({ const Value t293545[] = {X_120026, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G23_120025))), Value(1.3)}; invoke(t293544, NM(470), SITE(198907), t293545, uint32_t(6)); }); });
}
}
Value P15_120029 = ({ const Value t293546 = G.lot3_6479; ({ const Value t293547[] = {l_120024}; invoke(t293546, NM(1098), SITE(198908), t293547, uint32_t(1)); }); }); Value cols3_120030 = listed({TX(4383), TX(17539), TX(17540), TX(17541)});
{ double n3_120044 = 0.0;
for (; ({ double t293549 = (n3_120044 + 1.0); less(Value(t293549), lengthOf(P15_120029, SITE(198909)), 0); }); (n3_120044 = (n3_120044 + 1.0))) {
{ double i_120045 = 1.0;
for (; (i_120045 < 14.0); (i_120045 = (i_120045 + 1.0))) {
{
double u_120046 = (i_120045 / 14.0); Value a2_120047 = ({ const Value t293551[] = {element(P15_120029, n3_120044), element(P15_120029, (n3_120044 + 1.0)), Value(u_120046)}; call(G.mix31_6440, undefined, t293551, uint32_t(3)); }); double y_120048 = (4.5 - (((0.62 * 4.0) * u_120046) * (1.0 - u_120046))); double o_120049 = ((({ double t293556 = (num(({ const Value t293552 = G.lot3_6479; ({ const Value t293553[] = {c2_120023, Value(n3_120044)}; invoke(t293552, NM(220), SITE(198910), t293553, uint32_t(2)); }); })) * (1.0 - u_120046)); Jmax(t293556, (num(({ const Value t293554 = G.lot3_6479; ({ const Value t293555[] = {c2_120023, Value((n3_120044 + 1.0))}; invoke(t293554, NM(220), SITE(198911), t293555, uint32_t(2)); }); })) * u_120046)); }) * 0.75) + 0.13); double w2_120050 = ({ double t293560 = (0.05 * std::sin(({ double t293558 = ({ double t293557 = (num(T6_120027) * 2.1); (t293557 + (i_120045 * 1.7)); }); (t293558 + n3_120044); }))); (t293560 + (0.03 * std::sin(({ double t293559 = (num(T6_120027) * 3.7); (t293559 + i_120045); })))); });
(void)({ Value t293565 = get(p_120022, NM(7), SITE(198913)); ({ const Value t293564 = ({ const Value t293562 = element(cols3_120030, Jmod(({ double t293561 = i_120045; (t293561 + n3_120044); }), 4.0)); ({ const Value t293563[] = {regex(TX(11784), "g"), Value(function(w22381, "", 1, {Value(o_120049)}, 2))}; invoke(t293562, NM(1662), SITE(198912), t293563, uint32_t(2)); }); }); set(t293565, NM(27), t293564, SITE(198914)); t293564; }); });
(void)({ const Value t293566 = get(p_120022, NM(7), SITE(198915)); invoke(t293566, NM(119), SITE(198916), nullptr, uint32_t(0)); });
(void)({ const Value t293567 = get(p_120022, NM(7), SITE(198917)); ({ const Value t293568[] = {Value((num(a2_120047) - 0.09)), Value(y_120048)}; invoke(t293567, NM(326), SITE(198918), t293568, uint32_t(2)); }); });
(void)({ const Value t293569 = get(p_120022, NM(7), SITE(198919)); ({ const Value t293570[] = {add(a2_120047, Value(0.09)), Value((y_120048 - 0.01))}; invoke(t293569, NM(276), SITE(198920), t293570, uint32_t(2)); }); });
(void)({ const Value t293571 = get(p_120022, NM(7), SITE(198921)); ({ const Value t293572[] = {add(a2_120047, Value(w2_120050)), Value((y_120048 - 0.26))}; invoke(t293571, NM(276), SITE(198922), t293572, uint32_t(2)); }); });
(void)({ const Value t293573 = get(p_120022, NM(7), SITE(198923)); invoke(t293573, NM(277), SITE(198924), nullptr, uint32_t(0)); });
(void)({ const Value t293574 = get(p_120022, NM(7), SITE(198925)); invoke(t293574, NM(204), SITE(198926), nullptr, uint32_t(0)); });
}
} }
} }
double H7_120031 = (num(get(element(l_120024, 3.0), NM(302), SITE(198927))) - 3.2); Value w_120032 = ({ const Value t293575[] = {get(c2_120023, NM(174), SITE(198928)), Value(0.5), Value(0.7)}; call(G.st3_6442, undefined, t293575, uint32_t(3)); });
if (truthy(w_120032)) {
{
(void)({ const Value t293576 = p_120022; ({ const Value t293577[] = {w_120032, Value(function(w22382, "", 1, {Value(H7_120031)}, 2))}; invoke(t293576, NM(1200), SITE(198929), t293577, uint32_t(2)); }); });
}
}
(void)({ const Value t293578 = l_120024; ({ const Value t293579[] = {Value(function(w22383, "", 2, {c2_120023, p_120022}, 2))}; invoke(t293578, NM(21), SITE(198930), t293579, uint32_t(1)); }); });
return undefined;
}
// function 187334
Value w22466(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_120442 = c.fn->held_()[0];  Value p2_120446 = c[0]; 
(void)({ const Value t294878 = p2_120446; ({ const Value t294879[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t294880 = p2_120446; ({ const Value t294881[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17658)}), listed({Value(0.5), TX(17659)}), listed({Value(1.0), TX(17660)})}; invoke(t294880, NM(127), SITE(200116), t294881, uint32_t(7)); }); })}; invoke(t294878, NM(124), SITE(200117), t294879, uint32_t(2)); }); });
(void)({ const Value t294882 = p2_120446; ({ const Value t294883[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17661)}; invoke(t294882, NM(61), SITE(200118), t294883, uint32_t(5)); }); });
{ double i_120447 = 0.0;
for (; (i_120447 < 11.0); (i_120447 = (i_120447 + 1.0))) {
{
double a2_120448 = ({ double t294886 = ((-1.0) + (i_120447 * 0.2)); (t294886 + (0.02 * std::sin(({ double t294885 = (num(T6_120442) * 0.6); (t294885 + i_120447); })))); }); double l_120449 = (0.07 + (0.05 * num(({ const Value t294887[] = {Value(4.0), Value(i_120447)}; call(G.hash_268, undefined, t294887, uint32_t(2)); })))); Value e_120450 = listed({Value((std::sin(a2_120448) * l_120449)), Value((0.1 + (std::cos(a2_120448) * l_120449)))});
(void)({ const Value t294888 = p2_120446; ({ const Value t294889[] = {listed({listed({Value((std::sin(a2_120448) * 0.015)), Value(0.095)}), e_120450}), TX(17662), Value(0.006)}; invoke(t294888, NM(117), SITE(200119), t294889, uint32_t(3)); }); });
for (Walk t294890(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t294890.next();) { const Value t294891 = listOf(t294890.now()); Value u_120451 = element(t294891, 0.0); Value v_120452 = element(t294891, 1.0);
(void)({ const Value t294892 = p2_120446; ({ const Value t294893[] = {add(element(e_120450, 0.0), u_120451), add(element(e_120450, 1.0), v_120452), Value(0.0125), ({ Value t294894 = listed({TX(17663), TX(17664), TX(17665)}); element(t294894, Jmod(i_120447, 3.0)); }), Value(0.0)}; invoke(t294892, NM(171), SITE(200120), t294893, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// back 188796
Value w22675(const Call& c) { (void)c;     Value p_121330 = c[0]; 
(void)({ const Value t296960 = p_121330; ({ const Value t296961[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(4470)}; invoke(t296960, NM(61), SITE(201383), t296961, uint32_t(5)); }); });
return undefined;
}
// ptip 189030
Value w22721(const Call& c) { (void)c;     Value q2_121433 = c[0]; 
return made(SHAPE(3099), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4811), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4709), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4709), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1409), Value((-12.0)), Value(0.4)})}), Value(function(w22722, "back", 3, {}, 2)), Value(function(w22723, "live", 2, {}, 2))});
}
// function 189665
Value w22823(const Call& c) { (void)c;   const Value draw5_121683 = c.fn->held_()[0];  Value p3_121706 = c[0]; 
return ({ const Value t298051[] = {p3_121706}; call(draw5_121683, undefined, t298051, uint32_t(1)); });
}
// function 189702
Value w22830(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121712 = c.fn->held_()[0];  Value p2_121715 = c[0]; 
double a2_121716 = ({ double t298082 = (0.16 * num(({ const Value t298081[] = {Value((num(t_121712) * 5.0))}; call(G.sin10_6572, undefined, t298081, uint32_t(1)); }))); (t298082 * (less(t_121712, Value(7.0), 0) ? std::exp(((-(num(t_121712) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t298083 = p2_121715; ({ const Value t298084[] = {Value(0.0), Value(0.0), Value(function(w22831, "", 1, {}, 2)), Value(a2_121716)}; invoke(t298083, NM(638), SITE(201811), t298084, uint32_t(4)); }); });
return undefined;
}
// stars 190196
Value w22877(const Call& c) { Globals& G = *now_; (void)c;     Value p_121885 = c[0]; Value w_121886 = c[1]; Value h4_121887 = c[2]; Value y_121888 = c[3]; Value t298408 = c[4]; if (t298408.undef()) t298408 = Value(40.0); Value n3_121889 = t298408; 
{ double i_121890 = 0.0;
for (; less(Value(i_121890), n3_121889, 0); (i_121890 = (i_121890 + 1.0))) {
(void)({ const Value t298410 = p_121885; ({ const Value t298411[] = {Value((num(({ const Value t298412[] = {Value(7.0), Value(i_121890)}; call(G.hash_268, undefined, t298412, uint32_t(2)); })) * num(w_121886))), ({ const Value t298413[] = {y_121888, h4_121887, ({ const Value t298414[] = {Value(8.0), Value(i_121890)}; call(G.hash_268, undefined, t298414, uint32_t(2)); })}; call(G.mix38_6624, undefined, t298413, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18128), Value((0.3 + (0.5 * num(({ const Value t298415[] = {Value(9.0), Value(i_121890)}; call(G.hash_268, undefined, t298415, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t298410, NM(61), SITE(202044), t298411, uint32_t(6)); }); });
} }
return undefined;
}
// function 190284
Value w22897(const Call& c) { (void)c;     Value p2_121979 = c[0]; 
(void)({ const Value t298570 = p2_121979; ({ const Value t298571[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(18148), Value(0.02)}; invoke(t298570, NM(117), SITE(202112), t298571, uint32_t(3)); }); });
for (Walk t298572(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t298572.next();) { const Value t298573 = listOf(t298572.now()); Value x_121980 = element(t298573, 0.0); Value y_121981 = element(t298573, 1.0); Value d_121982 = element(t298573, 2.0);
(void)({ const Value t298574 = p2_121979; ({ const Value t298575[] = {listed({listed({x_121980, y_121981}), listed({add(x_121980, Value((num(d_121982) * 0.11))), add(y_121981, Value(0.05))}), listed({add(x_121980, Value((num(d_121982) * 0.05))), add(y_121981, Value(0.01))}), listed({add(x_121980, Value((num(d_121982) * 0.1))), Value((num(y_121981) - 0.01))})}), TX(18149)}; invoke(t298574, NM(124), SITE(202113), t298575, uint32_t(2)); }); });
}
(void)({ const Value t298576 = p2_121979; ({ const Value t298577[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(18149)}; invoke(t298576, NM(171), SITE(202114), t298577, uint32_t(4)); }); });
(void)({ const Value t298578 = p2_121979; ({ const Value t298579[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(18150)}; invoke(t298578, NM(124), SITE(202115), t298579, uint32_t(2)); }); });
return undefined;
}
// live 190599
Value w22951(const Call& c) { Globals& G = *now_; (void)c;     Value p_122137 = c[0]; Value t_122138 = c[1]; Value q2_122139 = c[2]; 
if (equal(get(q2_122139, NM(1137), SITE(202350)), TX(1113))) {
(void)({ const Value t299023[] = {p_122137, Value(0.56), Value(0.03), TX(4383), Value(0.9)}; call(G.MUG_6683, undefined, t299023, uint32_t(5)); });
}
if (equal(get(q2_122139, NM(1137), SITE(202351)), TX(272))) {
{
(void)({ const Value t299024 = p_122137; ({ const Value t299025[] = {Value(0.095), Value(0.183), Value(0.05), Value(0.0145), TX(18173), G.INK22_6622, Value(0.003), Value(0.001)}; invoke(t299024, NM(61), SITE(202352), t299025, uint32_t(8)); }); });
(void)({ const Value t299026 = p_122137; ({ const Value t299027[] = {Value(0.103), Value(0.183), Value(0.018), Value(0.0145), TX(4786), Value(0.0)}; invoke(t299026, NM(61), SITE(202353), t299027, uint32_t(6)); }); });
}
}
return undefined;
}
// live 191675
Value w23139(const Call& c) { Globals& G = *now_; (void)c;     Value p_122641 = c[0]; Value t_122642 = c[1]; Value q3_122643 = c[2]; 
if (less(({ Value t300530; t300530 = ({ const Value t300531 = get(q3_122643, NM(473), SITE(203003)); if (t300531.none()) goto L300529; get(t300531, NM(126), SITE(203004)); }); L300529: t300530; }), Value(20.0), 1)) {
{
(void)({ const Value t300532 = p_122641; ({ const Value t300533[] = {Value(0.8), Value(((num(get(q3_122643, NM(552), SITE(203005))) * 0.02) + 0.025)), Value(function(w23140, "", 1, {t_122642}, 2))}; invoke(t300532, NM(638), SITE(203006), t300533, uint32_t(3)); }); });
return undefined;
}
}
Value u_122644 = ({ const Value t300534[] = {q3_122643, t_122642, Value(0.6), Value(2.4)}; call(G.since2_6671, undefined, t300534, uint32_t(4)); });
(void)({ double t300537 = (0.98 - (0.16 * num(u_122644))); double t300538 = ((num(get(q3_122643, NM(552), SITE(203007))) * 0.5) - 0.1); double t300539 = ((-0.12) + (0.02 * num(({ const Value t300535[] = {Value((num(t_122642) * 1.4))}; call(G.sin12_6625, undefined, t300535, uint32_t(1)); })))); f6786(p_122641, TX(265), Value(t300537), Value(t300538), Value(t300539), 1.0, ({ Obj* t300536 = object(2); copyInto(t300536, get(G.CUFF_6675, NM(2232), SITE(203008))); t300536->put(NM(370), Value((-1.0))); Value{t300536}; })); });
return undefined;
}
// field 192757
Value w23340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123223 = c[0]; 
Value e_123224 = get(s2_123223, NM(2255), SITE(204115)); Value car3_123225 = ({ const Value t302130 = get(s2_123223, NM(1516), SITE(204116)); ({ const Value t302131[] = {Value(function(w23341, "", 1, {e_123224}, 2))}; invoke(t302130, NM(208), SITE(204117), t302131, uint32_t(1)); }); }); Value key7_123226 = ({ const Value t302132 = listed({get(s2_123223, NM(516), SITE(204118)), get(e_123224, NM(516), SITE(204119)), get(e_123224, NM(80), SITE(204120)), get(car3_123225, NM(80), SITE(204121)), get(s2_123223, NM(677), SITE(204122))}); invoke(t302132, NM(17), SITE(204123), nullptr, uint32_t(0)); });
if (equal(({ Value t302134; t302134 = ({ const Value t302135 = get(self, NM(219), SITE(204124)); if (t302135.none()) goto L302133; get(t302135, NM(221), SITE(204125)); }); L302133: t302134; }), key7_123226)) {
return get(self, NM(219), SITE(204126));
}
Value q2_123227 = ({ const Value t302136 = self; ({ const Value t302137[] = {get(e_123224, NM(80), SITE(204127))}; invoke(t302136, NM(1831), SITE(204128), t302137, uint32_t(1)); }); }); Value me_123228 = ({ const Value t302138 = self; ({ const Value t302139[] = {car3_123225}; invoke(t302138, NM(1077), SITE(204129), t302139, uint32_t(1)); }); }); Value picks_123229 = ({ Value t302141 = get(q2_123227, NM(1565), SITE(204130)); Value t302142 = get(s2_123223, NM(677), SITE(204131)); f6803(me_123228, t302141, e_123224, t302142, ({ const Value t302140 = self; invoke(t302140, NM(4487), SITE(204132), nullptr, uint32_t(0)); })); });
Box* n3_123230 = box(Value(0.0));
Value mine7_123231 = ({ const Value t302149 = ({ const Value t302143[] = {get(me_123228, NM(532), SITE(204133)), (truthy(({ const Value t302146 = regex(TX(6775), ""); ({ const Value t302147[] = {Value(toStr(({ const Value t302148[] = {car3_123225}; call(G.coatOf2_5846, undefined, t302148, uint32_t(1)); })))}; invoke(t302146, NM(72), SITE(204134), t302147, uint32_t(1)); }); })) ? Value(num(({ const Value t302144[] = {car3_123225}; call(G.coatOf2_5846, undefined, t302144, uint32_t(1)); }))) : ({ const Value t302145[] = {car3_123225}; call(G.coatOf2_5846, undefined, t302145, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t302143, uint32_t(2)); }); truthy(t302149) ? t302149 : made(SHAPE(1035), {TX(18665)}); }); Value l_123232 = ({ Value t302152 = ({ const Value t302150 = picks_123229; ({ const Value t302151[] = {Value(function(w23342, "", 1, {}, 2))}; invoke(t302150, NM(16), SITE(204135), t302151, uint32_t(1)); }); }); f5541(t302152, mine7_123231, Value(function(w23343, "", 0, {e_123224, Value(reinterpret_cast<uint64_t>(n3_123230), 0)}, 2)), undefined); });
(void)({ const Value t302153 = picks_123229; ({ const Value t302154[] = {Value(function(w23344, "", 2, {l_123232}, 2))}; invoke(t302153, NM(21), SITE(204136), t302154, uint32_t(1)); }); });
return ({ const Value t302156 = made(SHAPE(3228), {key7_123226, me_123228, picks_123229, l_123232, ({ const Value t302155[] = {me_123228, get(q2_123227, NM(1565), SITE(204137))}; call(G.timeFor_6693, undefined, t302155, uint32_t(2)); })}); set(self, NM(219), t302156, SITE(204138)); t302156; });
}
// spruce 192880
Value w23377(const Call& c) { (void)c;     Value p_123365 = c[0]; Value a2_123366 = c[1]; Value y_123367 = c[2]; Value s2_123368 = c[3]; Value t302475 = c[4]; if (t302475.undef()) t302475 = TX(18749); Value c2_123369 = t302475; 
(void)({ const Value t302476 = p_123365; ({ const Value t302477[] = {Value((num(a2_123366) - (0.035 * num(s2_123368)))), y_123367, Value((0.07 * num(s2_123368))), Value((0.2 * num(s2_123368))), TX(18596), Value(0.0)}; invoke(t302476, NM(61), SITE(204457), t302477, uint32_t(6)); }); });
{ double i_123370 = 0.0;
for (; (i_123370 < 4.0); (i_123370 = (i_123370 + 1.0))) {
{
Value b_123371 = add(y_123367, Value(((0.16 + (i_123370 * 0.3)) * num(s2_123368)))); double r4_123372 = ((0.42 - (i_123370 * 0.09)) * num(s2_123368));
(void)({ const Value t302479 = p_123365; ({ const Value t302480[] = {listed({listed({Value((num(a2_123366) - r4_123372)), b_123371}), listed({add(a2_123366, Value(r4_123372)), b_123371}), listed({a2_123366, add(b_123371, Value((0.52 * num(s2_123368))))})}), c2_123369, Value(0.0)}; invoke(t302479, NM(124), SITE(204458), t302480, uint32_t(3)); }); });
(void)({ const Value t302481 = p_123365; ({ const Value t302482[] = {listed({listed({a2_123366, b_123371}), listed({add(a2_123366, Value(r4_123372)), b_123371}), listed({a2_123366, add(b_123371, Value((0.52 * num(s2_123368))))})}), TX(18750), Value(0.0)}; invoke(t302481, NM(124), SITE(204459), t302482, uint32_t(3)); }); });
}
} }
return undefined;
}
// fit4 193117
Value w23412(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123531 = c[0]; Value w_123532 = c[1]; 
return Value(Jmax(num(w_123532), (num(add(({ const Value t302832[] = {get(q2_123531, NM(1077), SITE(204589))}; call(G.long3_6579, undefined, t302832, uint32_t(1)); }), w_123532)) - 4.6)));
}
// base10 193120
Value w23415(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123542 = c[0]; Value W9_123543 = c[1]; Value o_123544 = c[2]; Value t302840 = c[3]; if (t302840.undef()) t302840 = Value(Jmax(1.0, (num(W9_123543) / 10.0))); Value z_123545 = t302840; 
return ({ Obj* t302841 = object(8); t302841->put(NM(4), W9_123543); t302841->put(NM(433), Value(0.5)); t302841->put(NM(1252), ({ const Value t302843 = ({ Value t302842 = G.AMB_6733; element(t302842, get(q2_123542, NM(633), SITE(204594))); }); truthy(t302843) ? t302843 : element(G.AMB_6733, 2.0); })); t302841->put(NM(197), (equal(get(q2_123542, NM(633), SITE(204595)), Value(6.0)) ? listed({listed({Value((num(W9_123543) * 0.5)), Value(0.9), Value((num(W9_123543) * 0.6)), Value(1.7), listed({Value(255.0), Value(232.0), Value(196.0)}), Value(0.75)})}) : Value(array()))); t302841->put(NM(101), Value(7.0)); copyInto(t302841, o_123544); t302841->put(NM(158), Value(function(w23416, "back", 3, {q2_123542, z_123545, o_123544}, 2))); t302841->put(NM(780), Value(function(w23418, "live", 2, {q2_123542, z_123545, o_123544}, 2))); Value{t302841}; });
}
// over 193395
Value w23467(const Call& c) { (void)c;   const Value W9_123678 = c.fn->held_()[0];  Value p_123684 = c[0]; Value t_123685 = c[1]; 
if (less(t_123685, Value(0.5), 1)) {
(void)({ const Value t303168 = p_123684; ({ const Value t303169[] = {Value((num(W9_123678) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t303168, NM(470), SITE(204736), t303169, uint32_t(5)); }); });
}
return undefined;
}
// function 193538
Value w23504(const Call& c) { Globals& G = *now_; (void)c;     Value __123768 = c[0]; Value n3_123769 = c[1]; 
return glue({TX(15929), ({ const Value t303362 = Value(({ double t303361 = num(n3_123769); (t303361 / num(element(get(get(G.U_21, NM(779), SITE(204863)), NM(2551), SITE(204864)), 0.0))); })); ({ const Value t303363[] = {Value(2.0)}; invoke(t303362, NM(437), SITE(204865), t303363, uint32_t(1)); }); }), TX(18893)});
}
// function 193753
Value w23536(const Call& c) { (void)c;   const double id_123810 = num(c.fn->held_()[0]);  Value l_123812 = c[0]; 
return Value(equal(get(l_123812, NM(80), SITE(205155)), Value(id_123810)));
}
// words 194058
Value w23593(const Call& c) { (void)c;     Value k_123930 = c[0]; 
return ({ Value t304181 = ({ const Value t304178 = element(k_123930, 0.0); invoke(t304178, NM(1697), SITE(205782), nullptr, uint32_t(0)); }); add(t304181, ({ const Value t304179 = k_123930; ({ const Value t304180[] = {Value(1.0)}; invoke(t304179, NM(74), SITE(205783), t304180, uint32_t(1)); }); })); });
}
// function 194085
Value w23602(const Call& c) { (void)c;   const Value id_123943 = c.fn->held_()[0];  Value x_123950 = c[0]; 
return Value(equal(get(get(x_123950, NM(105), SITE(205849)), NM(1991), SITE(205850)), id_123943));
}
// function 194130
Value w23625(const Call& c) { Globals& G = *now_; (void)c;     const Value t304443 = listOf(c[0]); Value to2_124000 = element(t304443, 0.0); Value a2_124001 = element(t304443, 1.0); Value b_124002 = element(t304443, 2.0); 
return glue({TX(19009), to2_124000, TX(19010), ({ const Value t304444[] = {b_124002}; call(G.h3_6769, undefined, t304444, uint32_t(1)); }), TX(6835), ({ const Value t304445[] = {a2_124001}; call(G.h3_6769, undefined, t304445, uint32_t(1)); }), TX(5149)});
}
// stop 194380
Value w23732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t305187 = self; const Value t305189 = get(t305187, NM(610), SITE(206767)); const double t305190 = (num(t305189) + 1.0); set(t305187, NM(610), Value(t305190), SITE(206768)); t305190; });
(void)({ const Value t305191[] = {get(self, NM(113), SITE(206770))}; call(global(NM(1335), SITE(206769)), undefined, t305191, uint32_t(1)); });
(void)({ const Value t305192 = get(self, NM(296), SITE(206771)); invoke(t305192, NM(1159), SITE(206772), nullptr, uint32_t(0)); });
return undefined;
}
// function 194710
Value w23771(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const bool t305362 = equal(get(G.S43_6810, NM(1230), SITE(206970)), TX(52)); !t305362 ? Value(t305362) : ({ Value t305360; t305360 = ({ const Value t305361 = G.place8_6813; if (t305361.none()) goto L305359; get(t305361, NM(504), SITE(206971)); }); L305359: t305360; }); })) ? get(G.place8_6813, NM(2297), SITE(206969)) : null);
}
// nosOn 195308
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S43_6810, NM(1146), SITE(207333)), NM(2359), SITE(207334)), NM(2304), SITE(207335)), Value(0.0), 1) && !truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S43_6810, NM(1230), SITE(207336)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// boxNow 195485
Value w23825(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(1230), SITE(207512)), TX(52)) ? ({ const Value t305953 = get(G.S43_6810, NM(2583), SITE(207507)); truthy(t305953) ? t305953 : Value(Jmax(1.0, num(get(get(G.S43_6810, NM(2548), SITE(207508)), NM(488), SITE(207509))))); }) : get(get(G.S43_6810, NM(2548), SITE(207510)), NM(488), SITE(207511)));
}
// newDriver 197301
Value w24187(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6829();
(void)({ const Value t307899 = G.drivers_5173; ({ const Value t307900[] = {TX(2)}; invoke(t307899, NM(307), SITE(209239), t307900, uint32_t(1)); }); });
(void)({ const Value t307901 = G.store4_5170; ({ const Value t307902[] = {TX(19764), Value(1.0)}; invoke(t307901, NM(76), SITE(209240), t307902, uint32_t(2)); }); });
(void)({ const Value t307903 = global(NM(2815), SITE(209241)); invoke(t307903, NM(4515), SITE(209242), nullptr, uint32_t(0)); });
return undefined;
}
// par 198949
Value w24353(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308796 = ({ Value t308794; t308794 = get(({ const Value t308795 = get(G.S43_6810, NM(1146), SITE(209999)); if (t308795.none()) goto L308793; get(t308795, NM(1565), SITE(210000)); }), NM(2022), SITE(210001)); L308793: t308794; }); truthy(t308796) ? t308796 : Value(0.0); });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w102, "traffic.js:49 rear"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)f204, "bones.js:73 P15"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)w357, "carart.js:1639 function"},
{(const void*)w372, "sides.js:10 function"},
{(const void*)w414, "mould.js:44 function"},
{(const void*)f512, "germanydom.js:13 tower"},
{(const void*)f607, "bends.js:13 least"},
{(const void*)f723, "road.js:48 nameOf3"},
{(const void*)w781, "road.js:240 orbit"},
{(const void*)f879, "roadfine.js:60 aboard"},
{(const void*)f884, "roadcars.js:72 kindOf4"},
{(const void*)f927, "roadsolid.js:26 inside5"},
{(const void*)f959, "figure.js:145 figure2"},
{(const void*)w1009, "figure.js:207 bowl"},
{(const void*)w1044, "figure.js:212 rod"},
{(const void*)w1130, "fauna.js:275 function"},
{(const void*)f1140, "fauna.js:294 trunk3"},
{(const void*)f1153, "wildkin.js:53 neck"},
{(const void*)g1485, "stationlocal.js:134 function"}, {(const void*)w1485, "stationlocal.js:134 function"},
{(const void*)g1533, "stationlocal.js:168 function"}, {(const void*)w1533, "stationlocal.js:168 function"},
{(const void*)g1568, "stationwild.js:21 function"}, {(const void*)w1568, "stationwild.js:21 function"},
{(const void*)w1572, "stationwild.js:24 function"},
{(const void*)w1579, "stationwild.js:28 function"},
{(const void*)g1669, "stationwild.js:62 function"}, {(const void*)w1669, "stationwild.js:62 function"},
{(const void*)g1676, "stationwild.js:64 function"}, {(const void*)w1676, "stationwild.js:64 function"},
{(const void*)g1704, "stationrest.js:51 function"}, {(const void*)w1704, "stationrest.js:51 function"},
{(const void*)g1764, "stationrest.js:74 function"}, {(const void*)w1764, "stationrest.js:74 function"},
{(const void*)g1835, "stationmoon.js:9 bound"}, {(const void*)w1835, "stationmoon.js:9 bound"},
{(const void*)w1931, "stationway.js:58 function"},
{(const void*)w2000, "clouds.js:109 function"},
{(const void*)f2020, "clouds.js:294 flash"},
{(const void*)w2081, "crops.js:37 function"},
{(const void*)f2144, "roadpaint.js:30 trace5"},
{(const void*)w2153, "roadpaint.js:38 function"},
{(const void*)f2200, "roadpaint.js:78 mine7"},
{(const void*)f2219, "roadpaint.js:88 wall6"}, {(const void*)w2219, "roadpaint.js:88 wall6"},
{(const void*)w2247, "light.js:111 function"},
{(const void*)f2269, "lightview.js:26 halo2"},
{(const void*)f2273, "lightview.js:36 dazzle"},
{(const void*)f2430, "roadview.js:579 top3"},
{(const void*)f2582, "roadview.js:893 rope3"},
{(const void*)w2959, "nevadacity.js:132 function"},
{(const void*)w2960, "nevadacity.js:133 function"},
{(const void*)w2981, "nevadacity.js:160 r"},
{(const void*)w2991, "africahouses.js:23 tinhouse"},
{(const void*)f3011, "africalittles.js:104 weaver"},
{(const void*)w3163, "asiaview.js:427 function"},
{(const void*)w3220, "asiaplaces.js:131 function"},
{(const void*)f3225, "asiaplaces.js:137 r4"}, {(const void*)w3225, "asiaplaces.js:137 r4"},
{(const void*)f3291, "floridaview.js:85 out10"},
{(const void*)f3372, "floridaplaces.js:122 p"},
{(const void*)f3438, "mooncity.js:29 towers"},
{(const void*)f3476, "mooncity.js:93 street4"},
{(const void*)w3505, "mooncity.js:111 function"},
{(const void*)f3516, "mooncity.js:117 tram"},
{(const void*)w3610, "mooncity.js:231 function"},
{(const void*)w3654, "moonsky.js:80 function"},
{(const void*)f3679, "moonlockview.js:95 kerb"},
{(const void*)w3716, "dreamview.js:21 function"},
{(const void*)f3835, "japantokyo.js:81 baybridge"},
{(const void*)w3881, "japantokyo.js:164 function"},
{(const void*)w3969, "japansights.js:39 function"},
{(const void*)w4027, "japanroad.js:34 function"},
{(const void*)w4117, "bridges.js:48 function"},
{(const void*)w4162, "earth.js:75 function"},
{(const void*)w4242, "gorge.js:59 function"},
{(const void*)f4346, "roofs.js:90 face7"},
{(const void*)f4366, "steam.js:5 vapour"},
{(const void*)f4384, "portal.js:49 slab4"},
{(const void*)f4440, "fans.js:50 y"},
{(const void*)w4461, "sites.js:315 function"},
{(const void*)w4575, "form3.js:21 function"},
{(const void*)w4584, "form3.js:39 function"},
{(const void*)f4654, "form3.js:159 P32"},
{(const void*)f4727, "houses.js:13 clusters"},
{(const void*)w4739, "houses.js:23 body"},
{(const void*)w4799, "storypeople.js:15 carla"},
{(const void*)f4811, "storypeople.js:36 Y"},
{(const void*)f4854, "meet.js:17 dim15"},
{(const void*)f5000, "wetland.js:26 dice6"},
{(const void*)w5104, "solid.js:49 function"},
{(const void*)f5120, "solid.js:61 U2"},
{(const void*)w5125, "solid.js:65 function"},
{(const void*)w5132, "solid.js:69 function"},
{(const void*)w5206, "solid.js:108 function"},
{(const void*)w5276, "out.js:81 function"},
{(const void*)w5377, "crash.js:131 function"},
{(const void*)f5392, "carbook.js:17 sheet8"},
{(const void*)w5420, "ground.js:29 function"},
{(const void*)f5444, "body.js:45 rub"},
{(const void*)w5642, "builder.js:53 unswap"},
{(const void*)w5764, "career.js:75 function"},
{(const void*)f5781, "career.js:258 you"},
{(const void*)f5795, "career.js:324 age"}, {(const void*)w5795, "career.js:324 age"},
{(const void*)w5816, "career.js:370 function"},
{(const void*)w5831, "career.js:415 function"},
{(const void*)w5931, "career.js:843 function"},
{(const void*)w5933, "career.js:843 function"},
{(const void*)w6002, "career.js:942 function"},
{(const void*)w6014, "shopcal.js:9 function"},
{(const void*)w6089, "shoprudy.js:53 function"},
{(const void*)w6139, "shopunder.js:39 function"},
{(const void*)w6178, "shopollie.js:69 function"},
{(const void*)w6214, "shopollie.js:132 function"},
{(const void*)w6284, "shophome.js:50 function"},
{(const void*)w6405, "shopshed.js:173 function"},
{(const void*)w6484, "shopshed.js:263 function"},
{(const void*)w6644, "shopacts.js:162 function"},
{(const void*)w6746, "shopbig.js:43 function"},
{(const void*)f6817, "main.js:37 howFar"},
{(const void*)w6948, "clocks.js:1 reach"},
{(const void*)w6970, "draw.js:8 clamp"},
{(const void*)w6972, "draw.js:16 finer"},
{(const void*)w6981, "draw.js:48 constructor"},
{(const void*)w7085, "draw.js:256 function"},
{(const void*)w7087, "draw.js:259 seen"},
{(const void*)w7099, "draw.js:277 function"},
{(const void*)w7319, "dials2.js:392 max"},
{(const void*)w7715, "clocks.js:121 function"},
{(const void*)w7818, "report.js:17 function"},
{(const void*)w7894, "roadshape.js:17 base"},
{(const void*)w7973, "paint.js:84 function"},
{(const void*)w8251, "traffic.js:351 deck"},
{(const void*)w8257, "traffic.js:360 back"},
{(const void*)w8280, "traffic.js:410 back"},
{(const void*)w8331, "traffic.js:492 over"},
{(const void*)w8428, "traffic.js:651 function"},
{(const void*)w8679, "carart.js:1495 function"},
{(const void*)w8723, "young.js:20 pane2"},
{(const void*)w8729, "young.js:27 vent2"},
{(const void*)w8801, "bikes.js:8 num4"},
{(const void*)w8891, "street.js:305 dash"},
{(const void*)w8927, "icons.js:7 el"},
{(const void*)w9004, "tells.js:6 form"},
{(const void*)w9073, "cars2.js:137 draw"},
{(const void*)w9124, "groupc.js:98 front"},
{(const void*)w9151, "hoods.js:28 two3"},
{(const void*)w9153, "hoods.js:31 plain"},
{(const void*)w9259, "room.js:52 ln"},
{(const void*)w9364, "blades.js:36 over"},
{(const void*)w9398, "puff.js:3 make3"},
{(const void*)w9454, "water.js:60 list"},
{(const void*)w9486, "germanyview.js:52 whiteship"},
{(const void*)w9594, "germanydom.js:65 archbridge"},
{(const void*)w9601, "germanydom.js:80 shopstreet"},
{(const void*)f9805, "alpsview.js:79 P15"},
{(const void*)f9880, "germanysights.js:6 side8"},
{(const void*)w9922, "germanysights.js:97 function"},
{(const void*)w10034, "germanyland.js:145 function"},
{(const void*)w10038, "germanyland.js:164 gate"},
{(const void*)w10201, "gallery.js:6 function"},
{(const void*)w10213, "roadside.js:19 signOff"},
{(const void*)w10225, "roadside.js:54 function"},
{(const void*)w10240, "roadside.js:82 leads"},
{(const void*)f10296, "townside.js:18 R6"},
{(const void*)w10469, "roadhorn.js:62 do"},
{(const void*)w10591, "roadclose.js:62 solve"},
{(const void*)w10642, "roadroom.js:29 others"},
{(const void*)w10704, "roadhand.js:109 gone"},
{(const void*)w10800, "traffic.js:62 swing"},
{(const void*)w10833, "traffic.js:140 function"},
{(const void*)w10887, "roadage.js:55 end"},
{(const void*)w10915, "roadage.js:90 free4"},
{(const void*)w10926, "roadage.js:99 function"},
{(const void*)w10940, "roadage.js:121 g"},
{(const void*)w10949, "roadage.js:141 function"},
{(const void*)w11023, "figure.js:46 sittalk"},
{(const void*)w11027, "figure.js:50 lie"},
{(const void*)w11058, "figure.js:81 hold"},
{(const void*)w11074, "figure.js:97 kiss"},
{(const void*)w11075, "figure.js:98 shake"},
{(const void*)w11105, "figure.js:129 overone"},
{(const void*)w11155, "wildkin.js:137 monkey"},
{(const void*)w11165, "roadbeasts.js:31 dome"},
{(const void*)w11178, "nature.js:6 knee"},
{(const void*)w11201, "stationroom.js:24 function"},
{(const void*)w11273, "roadstop.js:74 flat4"},
{(const void*)w11299, "roadstop.js:131 berth"},
{(const void*)w11322, "roadstop.js:168 function"},
{(const void*)g11442, "stationplays.js:98 function"}, {(const void*)w11442, "stationplays.js:98 function"},
{(const void*)g11449, "stationplays.js:102 function"}, {(const void*)w11449, "stationplays.js:102 function"},
{(const void*)g11476, "stationplays.js:114 function"}, {(const void*)w11476, "stationplays.js:114 function"},
{(const void*)g11527, "stationlife.js:55 home"}, {(const void*)w11527, "stationlife.js:55 home"},
{(const void*)w11624, "stationlife.js:177 function"},
{(const void*)w11625, "stationlife.js:178 function"},
{(const void*)w11666, "stationlife.js:223 pieces"},
{(const void*)w11737, "stationlife.js:267 flash"},
{(const void*)w11770, "africabeasts.js:8 net"},
{(const void*)w11815, "shopwrecks.js:1 plane"},
{(const void*)w11864, "shopthings.js:1 pegboard"},
{(const void*)w12136, "weatherview.js:5 frac2"},
{(const void*)w12239, "shopthings.js:68 fires"},
{(const void*)w12266, "shopthings.js:110 function"},
{(const void*)w12396, "roaddust.js:18 constructor"},
{(const void*)w12507, "roadview.js:84 open"},
{(const void*)f12571, "alpssights.js:10 at19"},
{(const void*)w12643, "alpsvillage.js:13 room2"},
{(const void*)f12671, "alpsvillage.js:67 z"},
{(const void*)f12729, "alpsland.js:70 r4"}, {(const void*)w12729, "alpsland.js:70 r4"},
{(const void*)w12759, "alpsregions.js:40 species"},
{(const void*)w12784, "alpslittles.js:27 chestnuts"},
{(const void*)w12929, "nevadaview.js:208 ranch"},
{(const void*)w12945, "nevadaview.js:235 hogans"},
{(const void*)w12977, "nevadaview.js:276 roadrunner"},
{(const void*)w13000, "nevadaview.js:300 shoetree"},
{(const void*)w13007, "nevadaview.js:304 duel"},
{(const void*)w13100, "nevadaregions.js:6 dry"},
{(const void*)w13164, "nevadasights.js:19 shade5"},
{(const void*)w13209, "nevadasights.js:64 needle"},
{(const void*)w13342, "nevadalittles.js:60 petroglyphs"},
{(const void*)w13357, "nevadalittles.js:80 limo"},
{(const void*)w13419, "nevadalittles.js:149 prospector"},
{(const void*)w13454, "nevadacity.js:7 people4"},
{(const void*)w13496, "nevadacity.js:88 rimpoint"},
{(const void*)f13568, "africaplants.js:31 h4"},
{(const void*)w13733, "africaview.js:20 baobab"},
{(const void*)w13843, "stalls.js:23 function"},
{(const void*)w13875, "africamarket.js:25 function"},
{(const void*)w13884, "africamarket.js:31 function"},
{(const void*)w13927, "asiaview.js:13 lines"},
{(const void*)w14004, "asiaview.js:220 plant4"},
{(const void*)w14024, "asiaview.js:272 graves"},
{(const void*)w14202, "asiaplaces.js:212 function"},
{(const void*)w14263, "africaplaces.js:124 beachhuts"},
{(const void*)w14321, "africaplaces.js:186 rockart"},
{(const void*)w14338, "africaplaces.js:211 honeystand"},
{(const void*)w14367, "africa.js:9 school"},
{(const void*)w14472, "asiabazaar.js:53 function"},
{(const void*)f14650, "floridaview.js:203 rail_"},
{(const void*)w14714, "floridaview.js:276 gatorfloat"},
{(const void*)w14824, "floridaplaces.js:194 function"},
{(const void*)w14836, "floridaplaces.js:206 function"},
{(const void*)w14960, "floridacity.js:58 regions8"},
{(const void*)w14978, "florida.js:36 function"},
{(const void*)w15248, "mooncity.js:85 css32"},
{(const void*)w15305, "moonlockview.js:13 seen2"},
{(const void*)w15443, "dreamview.js:111 function"},
{(const void*)w15461, "dreamview.js:130 function"},
{(const void*)w15470, "dreamview.js:147 footprints"},
{(const void*)w15505, "japankit.js:10 pen6"},
{(const void*)w15510, "japankit.js:15 ajisai"},
{(const void*)w15647, "japantokyo.js:230 function"},
{(const void*)w15671, "japansights.js:23 function"},
{(const void*)w15741, "japanplaces.js:77 zengarden"},
{(const void*)w15757, "japanplaces.js:98 function"},
{(const void*)w15856, "japanlittles.js:110 drummers"},
{(const void*)w15963, "japan.js:73 species"},
{(const void*)w15973, "japan.js:129 function"},
{(const void*)w15980, "track.js:14 reset"},
{(const void*)w16012, "stamps.js:5 sheet"},
{(const void*)w16027, "stamps.js:22 run_"},
{(const void*)f16049, "stamps.js:49 see3"},
{(const void*)w16090, "earth.js:22 needles"},
{(const void*)w16101, "earth.js:52 H_2"},
{(const void*)w16117, "sown.js:5 spot4"},
{(const void*)f16160, "roofs.js:70 f3"},
{(const void*)f16204, "rails.js:19 wet7"},
{(const void*)w16239, "rails.js:78 lamp8"},
{(const void*)w16336, "sites.js:125 conc"},
{(const void*)w16365, "sites.js:147 function"},
{(const void*)f16375, "sites.js:165 a2"},
{(const void*)w16494, "close.js:42 function"},
{(const void*)w16561, "moon.js:74 function"},
{(const void*)w16595, "moon.js:112 function"},
{(const void*)w16719, "moon.js:172 work"},
{(const void*)w16721, "moon.js:174 function"},
{(const void*)w16755, "moon.js:224 F6"},
{(const void*)w16839, "meet.js:1 helper"},
{(const void*)w17000, "scene.js:146 at19"},
{(const void*)w17031, "scene.js:191 function"},
{(const void*)w17209, "scene.js:367 function"},
{(const void*)w17371, "solid.js:168 turnOf3"},
{(const void*)f17426, "out.js:62 T6"},
{(const void*)w17529, "herd.js:28 function"},
{(const void*)w17853, "cab.js:28 css"},
{(const void*)w17964, "scene.js:133 crossed"},
{(const void*)f18150, "crash.js:95 sh4"},
{(const void*)w18254, "strip.js:110 bulbs"},
{(const void*)w18305, "names.js:4 clean2"},
{(const void*)w18316, "garage.js:31 at19"},
{(const void*)w18353, "garage.js:76 again"},
{(const void*)w18381, "together.js:9 coatOf"},
{(const void*)w18389, "body.js:10 tail3"},
{(const void*)w18501, "eveningroad.js:5 cast"},
{(const void*)w18593, "crowd.js:140 function"},
{(const void*)w18610, "crowd.js:210 maybe"},
{(const void*)w18729, "surroundlife.js:63 function"},
{(const void*)w18753, "surroundlife.js:88 function"},
{(const void*)w18793, "surroundlife.js:130 function"},
{(const void*)w18912, "surround.js:45 function"},
{(const void*)w18942, "surround.js:76 function"},
{(const void*)w18953, "surround.js:88 function"},
{(const void*)w18983, "surround.js:119 function"},
{(const void*)w19188, "station.js:145 function"},
{(const void*)f19227, "station.js:218 n3"},
{(const void*)w19251, "radio.js:34 function"},
{(const void*)w19281, "announcer.js:39 function"},
{(const void*)w19309, "announcer.js:70 function"},
{(const void*)w19364, "announcer.js:117 idle"},
{(const void*)w19400, "stage.js:75 best"},
{(const void*)w19437, "stage.js:148 function"},
{(const void*)w19449, "venue.js:7 function"},
{(const void*)w19450, "venue.js:7 function"},
{(const void*)f19489, "venue.js:76 PX"}, {(const void*)w19489, "venue.js:76 PX"},
{(const void*)w19513, "venue.js:119 function"},
{(const void*)w19527, "venue.js:127 function"},
{(const void*)w19544, "venue.js:155 skin"},
{(const void*)w19549, "venue.js:158 function"},
{(const void*)w19568, "venue.js:177 pools"},
{(const void*)w19587, "board.js:39 function"},
{(const void*)w19799, "tour.js:77 function"},
{(const void*)w19835, "tour.js:169 function"},
{(const void*)w19867, "tour.js:250 function"},
{(const void*)f19894, "tour.js:299 need3"},
{(const void*)w19954, "hello.js:32 function"},
{(const void*)w20000, "pad.js:11 codes"},
{(const void*)w20030, "pad.js:56 function"},
{(const void*)w20252, "story.js:233 ask"},
{(const void*)w20315, "story.js:332 ask"},
{(const void*)w20336, "story.js:363 none"},
{(const void*)w20359, "story.js:404 log"},
{(const void*)w20362, "story.js:411 lines"},
{(const void*)w20444, "career.js:15 money"},
{(const void*)w20593, "career.js:409 function"},
{(const void*)w20597, "career.js:410 function"},
{(const void*)w20644, "career.js:493 text"},
{(const void*)w20646, "career.js:494 title"},
{(const void*)w20697, "career.js:532 show3"},
{(const void*)w20746, "career.js:580 gear"},
{(const void*)w20796, "career.js:640 winter"},
{(const void*)w20864, "career.js:918 pays"},
{(const void*)w21046, "careerrun.js:7 f"},
{(const void*)w21070, "careerrun.js:51 to"},
{(const void*)w21160, "shoprudy.js:72 function"},
{(const void*)w21232, "shopway.js:17 function"},
{(const void*)w21370, "shopollie.js:118 lidAt"},
{(const void*)w21407, "shopollie.js:181 function"},
{(const void*)w21460, "shophome.js:1 host"},
{(const void*)w21522, "shopdrive.js:70 extras2"},
{(const void*)w21547, "shophome.js:30 function"},
{(const void*)w21566, "shophome.js:77 function"},
{(const void*)w21592, "shophome.js:95 function"},
{(const void*)w21677, "shopshed.js:41 still"},
{(const void*)w21774, "shopshed.js:161 dead"},
{(const void*)w21802, "shopacts.js:8 S39"},
{(const void*)w21898, "shoplife.js:36 function"},
{(const void*)w21918, "shoplife.js:43 at"},
{(const void*)w21920, "shoplife.js:44 function"},
{(const void*)w22051, "shop.js:32 skip"},
{(const void*)w22195, "shopdeal.js:17 pipe5"},
{(const void*)w22263, "shopbig.js:60 function"},
{(const void*)w22313, "firstplaces.js:12 function"},
{(const void*)w22367, "firstplaces.js:113 function"},
{(const void*)w22375, "firstplaces.js:119 function"},
{(const void*)w22376, "firstplaces.js:120 over"},
{(const void*)w22466, "firstevening.js:143 function"},
{(const void*)w22675, "weekcard.js:81 back"},
{(const void*)w22721, "weekcard.js:115 ptip"},
{(const void*)w22823, "weekcard.js:182 function"},
{(const void*)w22830, "weekcard.js:186 function"},
{(const void*)w22877, "storyart.js:24 stars"},
{(const void*)w22897, "storyart.js:40 function"},
{(const void*)w22951, "storyart.js:91 live"},
{(const void*)w23139, "storyart.js:188 live"},
{(const void*)w23340, "roadpages.js:27 field"},
{(const void*)w23377, "roadcards.js:26 spruce"},
{(const void*)w23412, "roadcards.js:58 fit4"},
{(const void*)w23415, "roadcards.js:59 base10"},
{(const void*)w23467, "roadcards.js:99 over"},
{(const void*)w23504, "careerview.js:13 function"},
{(const void*)w23536, "careerview.js:94 function"},
{(const void*)w23593, "careerview.js:158 words"},
{(const void*)w23602, "careerview.js:173 function"},
{(const void*)w23625, "careerview.js:198 function"},
{(const void*)w23732, "storyvoice.js:29 stop"},
{(const void*)w23771, "main.js:93 function"},
{(const void*)w23807, "main.js:229 nosOn"},
{(const void*)w23825, "main.js:259 boxNow"},
{(const void*)w24187, "main.js:553 newDriver"},
{(const void*)w24353, "main.js:831 par"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
