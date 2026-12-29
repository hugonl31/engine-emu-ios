#include "game.hpp"
// dab 7922
Value f60(Value c2_7065, Value x_7066, Value y_7067, double rx_7068, Value ry_7069, Value paint4_7070, double a2_7071) { Globals& G = *now_; 
(void)({ const Value t542 = ({ const Value t540[] = {({ const Value t541[] = {Value(a2_7071), Value(5.0)}; call(G.each_254, undefined, t541, uint32_t(2)); })}; call(paint4_7070, undefined, t540, uint32_t(1)); }); set(c2_7065, NM(49), t542, SITE(453)); t542; });
{ double e_7072 = 0.0;
for (; (e_7072 < 5.0); (e_7072 = (e_7072 + 1.0))) {
{
double k_7073 = (0.5 + (0.22 * e_7072));
(void)({ const Value t544 = c2_7065; invoke(t544, NM(141), SITE(454), nullptr, uint32_t(0)); });
(void)({ const Value t545 = c2_7065; ({ const Value t546[] = {x_7066, y_7067, Value((rx_7068 * k_7073)), Value((num(ry_7069) * k_7073)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t545, NM(142), SITE(455), t546, uint32_t(7)); }); });
(void)({ const Value t547 = c2_7065; invoke(t547, NM(143), SITE(456), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lines 8350
Value w100(const Call& c) { (void)c;   const Value ink_7374 = c.fn->held_()[0]; const double w0_7378 = num(c.fn->held_()[1]); const Value c2_7365 = c.fn->held_()[2]; const Value X_7376 = c.fn->held_()[3]; const Value Y_7377 = c.fn->held_()[4]; const Value col_7381 = c.fn->held_()[5]; const Value x_7372 = c.fn->held_()[6]; Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_7370 = num(c.fn->held_()[8]); const Value dir_7371 = c.fn->held_()[9]; const double y_7373 = num(c.fn->held_()[10]); const Value mat5_7375 = c.fn->held_()[11];  Value l_7400 = c[0]; Value t933 = c[1]; if (t933.undef()) t933 = ink_7374; Value q2_7401 = t933; Value t934 = c[2]; if (t934.undef()) t934 = Value(w0_7378); Value w_7402 = t934; 
(void)({ const Value t935 = c2_7365; invoke(t935, NM(141), SITE(663), nullptr, uint32_t(0)); });
for (Walk t936(l_7400); t936.next();) { Value p_7403 = t936.now();
{ double i_7404 = 0.0;
for (; ({ double t938 = i_7404; less(Value(t938), lengthOf(p_7403, SITE(664)), 0); }); (i_7404 = (i_7404 + 1.0))) {
(void)({ const Value t939 = c2_7365; const Value t940 = element(t939, (truthy(i_7404) ? TX(89) : TX(90))); ({ const Value t941[] = {f93(element(element(p_7403, i_7404), 0.0), x_7372, ox_7382, m3_7370, dir_7371), Value(f94(element(element(p_7403, i_7404), 1.0), y_7373, m3_7370))}; call(t940, t939, t941, uint32_t(2)); }); });
} }
}
(void)({ const Value t942 = f95(q2_7401, mat5_7375); set(c2_7365, NM(140), t942, SITE(665)); t942; });
(void)({ const Value t943 = w_7402; set(c2_7365, NM(144), t943, SITE(666)); t943; });
(void)({ const Value t944 = c2_7365; invoke(t944, NM(145), SITE(667), nullptr, uint32_t(0)); });
return undefined;
}
// paint 8819
Value f132(bool rect_7690) { Globals& G = *now_; 
Value f3_7691 = get(G.c_290, NM(49), SITE(1000));
if (!equal(Value(kindOf(f3_7691)), TX(88))) {
return undefined;
}
double w_7692 = ({ Value t1529 = G.x1_293; (num(t1529) - num(G.x0_291)); }); double h4_7693 = ({ Value t1530 = G.y1_294; (num(t1530) - num(G.y0_292)); }); double W8_7694 = (w_7692 * std::fabs(num(G.kx_298))); double H6_7695 = (h4_7693 * std::fabs(num(G.ky_299)));
if ((((((less(Value(W8_7694), get(G.S3_295, NM(271), SITE(1001)), 1) && !G.up_317) || (W8_7694 < 4.0)) || (H6_7695 < 6.0)) || !truthy(({ const Value t1531[] = {f3_7691}; call(G.solid_316, undefined, t1531, uint32_t(1)); }))) || !equal(get(G.c_290, NM(281), SITE(1002)), TX(99)))) {
return undefined;
}
double a2_7696 = ((Jmin(1.0, ((H6_7695 - 6.0) / 10.0)) * Jmin(1.0, ((W8_7694 - 4.0) / 6.0))) * num(({ const Value t1532[] = {Value(W8_7694)}; call(G.less_318, undefined, t1532, uint32_t(1)); })));
if ((a2_7696 < 0.05)) {
return undefined;
}
(G.n_297 = Value((num(G.n_297) + 1.0)));
double mx_7697 = (num(({ Value t1533 = G.x0_291; add(t1533, G.x1_293); })) / 2.0); double my_7698 = (num(({ Value t1534 = G.y0_292; add(t1534, G.y1_294); })) / 2.0); Value sx_7699 = (G.up_317 ? Value(0.0) : (less(G.kx_298, Value(0.0), 0) ? Value((-num(get(G.S3_295, NM(0), SITE(1003))))) : get(G.S3_295, NM(0), SITE(1004)))); double sy_7700 = ({ double t1535 = (less(G.ky_299, Value(0.0), 0) ? 1.0 : (-1.0)); (t1535 * num((G.up_317 ? Value(1.0) : get(G.S3_295, NM(33), SITE(1005))))); }); double r_7701 = (((std::fabs(num(sx_7699)) * w_7692) + (std::fabs(sy_7700) * h4_7693)) / 2.0); Value g_7702 = ({ const Value t1536 = get(G.P_288, NM(233), SITE(1006)); ({ const Value t1537[] = {G.c_290, Value((mx_7697 + (num(sx_7699) * r_7701))), Value((my_7698 + (sy_7700 * r_7701))), Value((mx_7697 - (num(sx_7699) * r_7701))), Value((my_7698 - (sy_7700 * r_7701)))}; invoke(t1536, NM(280), SITE(1007), t1537, uint32_t(5)); }); });
(void)({ const Value t1538 = g_7702; ({ const Value t1539[] = {Value(0.0), get(G.S3_295, NM(282), SITE(1008))}; invoke(t1538, NM(234), SITE(1009), t1539, uint32_t(2)); }); });
(void)({ const Value t1540 = g_7702; ({ const Value t1541[] = {Value(0.38), get(G.S3_295, NM(283), SITE(1010))}; invoke(t1540, NM(234), SITE(1011), t1541, uint32_t(2)); }); });
(void)({ const Value t1542 = g_7702; ({ const Value t1543[] = {Value(0.5), get(G.S3_295, NM(284), SITE(1012))}; invoke(t1542, NM(234), SITE(1013), t1543, uint32_t(2)); }); });
(void)({ const Value t1544 = g_7702; ({ const Value t1545[] = {Value(1.0), get(G.S3_295, NM(285), SITE(1014))}; invoke(t1544, NM(234), SITE(1015), t1545, uint32_t(2)); }); });
Value A3_7703 = get(G.c_290, NM(163), SITE(1016));
(void)({ Value t1547 = G.c_290; ({ const double t1546 = (num(A3_7703) * a2_7696); set(t1547, NM(163), Value(t1546), SITE(1017)); t1546; }); });
(void)({ const Value t1548 = g_7702; set(G.c_290, NM(49), t1548, SITE(1018)); t1548; });
if (rect_7690) {
(void)({ const Value t1549 = get(G.P_288, NM(243), SITE(1019)); ({ const Value t1550[] = {G.c_290, G.x0_291, G.y0_292, Value(w_7692), Value(h4_7693)}; invoke(t1549, NM(280), SITE(1020), t1550, uint32_t(5)); }); });
} else {
(void)({ const Value t1551 = get(G.P_288, NM(143), SITE(1021)); ({ const Value t1552[] = {G.c_290}; invoke(t1551, NM(280), SITE(1022), t1552, uint32_t(1)); }); });
}
(void)({ const Value t1553 = f3_7691; set(G.c_290, NM(49), t1553, SITE(1023)); t1553; });
(void)({ const Value t1554 = A3_7703; set(G.c_290, NM(163), t1554, SITE(1024)); t1554; });
return undefined;
}
// lit 8990
Value f133(Value ctx_7704, Value L3_7705) { Globals& G = *now_; 
if ((!truthy(G.P_288) || (!equal(get(ctx_7704, NM(286), SITE(1025)), Value(true)) && !instanceOf(ctx_7704, global(NM(287), SITE(1026)))))) {
return undefined;
}
if (truthy(G.c_290)) {
(void)f135();
}
(void)(G.c_290 = ctx_7704);
(void)(G.kx_298 = (G.ky_299 = Value(1.0)));
(void)({ const double t1555 = 0.0; set(G.stack_300, NM(7), Value(t1555), SITE(1027)); t1555; });
(void)(G.x0_291 = (G.y0_292 = Value(1000000000.0)));
(void)(G.x1_293 = (G.y1_294 = Value((-1000000000.0))));
(void)(G.off_296 = num((G.n_297 = Value(0.0))));
Value q2_7706 = ({ const Value t1558 = ({ const Value t1556 = get(L3_7705, NM(241), SITE(1028)); ({ const Value t1557[] = {Value(function(w134, "", 1, {}, 2))}; invoke(t1556, NM(41), SITE(1029), t1557, uint32_t(1)); }); }); ({ const Value t1559[] = {TX(25)}; invoke(t1558, NM(42), SITE(1030), t1559, uint32_t(1)); }); }); double l_7707 = ({ const double t1561 = ({ Value t1560 = get(L3_7705, NM(0), SITE(1031)); Jhypot(num(t1560), num(get(L3_7705, NM(33), SITE(1032)))); }); truthy(t1561) ? t1561 : 1.0; });
(void)(G.S3_295 = made(SHAPE(21), {Value((num(get(L3_7705, NM(0), SITE(1033))) / l_7707)), Value((num(get(L3_7705, NM(33), SITE(1034))) / l_7707)), get(L3_7705, NM(271), SITE(1035)), Value((less(get(L3_7705, NM(189), SITE(1036)), Value(0.25), 1) ? 150.0 : 256.0)), glue({TX(75), q2_7706, TX(25), ({ const Value t1562 = get(L3_7705, NM(75), SITE(1037)); ({ const Value t1563[] = {Value(3.0)}; invoke(t1562, NM(157), SITE(1038), t1563, uint32_t(1)); }); }), TX(76)}), glue({TX(75), q2_7706, TX(25), ({ const Value t1564 = Value((num(get(L3_7705, NM(75), SITE(1039))) * 0.25)); ({ const Value t1565[] = {Value(3.0)}; invoke(t1564, NM(157), SITE(1040), t1565, uint32_t(1)); }); }), TX(76)}), TX(100), glue({TX(101), ({ const Value t1566 = get(L3_7705, NM(289), SITE(1041)); ({ const Value t1567[] = {Value(3.0)}; invoke(t1566, NM(157), SITE(1042), t1567, uint32_t(1)); }); }), TX(76)})}));
if (equal(get(ctx_7704, NM(286), SITE(1043)), Value(true))) {
{
(void)({ const Value t1568 = global(NM(290), SITE(1044)); ({ const Value t1569[] = {ctx_7704, get(G.S3_295, NM(0), SITE(1045)), get(G.S3_295, NM(33), SITE(1046)), get(G.S3_295, NM(271), SITE(1047)), get(G.S3_295, NM(288), SITE(1048)), get(G.S3_295, NM(282), SITE(1049)), get(G.S3_295, NM(283), SITE(1050)), get(G.S3_295, NM(284), SITE(1051)), get(G.S3_295, NM(285), SITE(1052))}; invoke(t1568, NM(81), SITE(1053), t1569, uint32_t(9)); }); });
return undefined;
}
}
for (Walk t1570(G.NAMES_289); t1570.next();) { Value k_7709 = t1570.now();
(void)({ const Value t1571 = element(G.OWN2_320, k_7709); put(ctx_7704, k_7709, t1571); t1571; });
}
return undefined;
}
// chop 9269
Value f137(Value here3_7719, Value t_7720) { Globals& G = *now_; 
double h4_7721 = Jmod((Jmod(num(t_7720), 24.0) + 24.0), 24.0); double day17_7722 = (0.16 + (0.84 * std::exp((-Jpow(((h4_7721 - 14.8) / 4.3), 2.0))))); Value v_7723 = ({ const Value t1592 = get(here3_7719, NM(293), SITE(1066)); !t1592.none() ? t1592 : Value(2.0); }); Value k_7724 = ({ const Value t1593[] = {Value(day17_7722), Value(1.0), ({ const Value t1594[] = {v_7723, Value(5.0), Value(11.0)}; call(G.ease_28, undefined, t1594, uint32_t(3)); })}; call(G.mix_26, undefined, t1593, uint32_t(3)); });
return ({ const Value t1595[] = {({ const Value t1596[] = {Value(({ double t1598 = (num(v_7723) * num(k_7724)); (t1598 + (0.5 * num(({ const Value t1597 = get(here3_7719, NM(83), SITE(1067)); truthy(t1597) ? t1597 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_28, undefined, t1596, uint32_t(3)); })}; call(G.clamp_25, undefined, t1595, uint32_t(1)); });
}
// path4 9401
Value f149(Value c2_7851, Value P14_7873) { 
(void)({ const Value t1961 = c2_7851; invoke(t1961, NM(141), SITE(1352), nullptr, uint32_t(0)); });
(void)({ const Value t1962 = P14_7873; ({ const Value t1963[] = {Value(function(w150, "", 2, {c2_7851}, 2))}; invoke(t1962, NM(12), SITE(1353), t1963, uint32_t(1)); }); });
{ Value i_7912 = lengthOf(P14_7873, SITE(1354));
for (; truthy(({ const double t1965 = num(i_7912); i_7912 = Value((t1965 - 1.0)); t1965; })); ) {
(void)({ const Value t1966 = c2_7851; ({ const Value t1967[] = {element(element(P14_7873, i_7912), 0.0), element(element(P14_7873, i_7912), 1.0)}; invoke(t1966, NM(147), SITE(1355), t1967, uint32_t(2)); }); });
} }
(void)({ const Value t1968 = c2_7851; invoke(t1968, NM(146), SITE(1356), nullptr, uint32_t(0)); });
return undefined;
}
// vary 16968
Value f274(Value x2_9000, Box* seed2_8851, Value id_8918) { Globals& G = *now_; 
return ({ const Value t4493[] = {Value(0.35), Value(1.55), ({ const Value t4494[] = {({ const Value t4495[] = {seed2_8851->v, add(Value(51.0), id_8918), Value((num(x2_9000) / 6500.0))}; call(G.noise_30, undefined, t4495, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4494, uint32_t(3)); })}; call(G.mix_26, undefined, t4493, uint32_t(3)); });
}
// end0 17326
Value f373(Value c2_9345, Box* land_8853, Box* REG_8854, Box* seed2_8851) { Globals& G = *now_; 
return ({ const Value t4881 = c2_9345; Value t4880 = get(t4881, NM(482), SITE(3115)); if (!truthy(t4880)) { t4880 = ({ const Value t4882[] = {land_8853->v, element(REG_8854->v, get(c2_9345, NM(68), SITE(3117))), f372(c2_9345, REG_8854, seed2_8851)}; call(G.usual_54, undefined, t4882, uint32_t(3)); }); set(t4881, NM(482), t4880, SITE(3116)); } t4880; });
}
// regionOf 17389
Value f379(Value s2_9387, Box* REG_8854, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { 
return element(REG_8854->v, get(f368(s2_9387, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887), NM(68), SITE(3199)));
}
Value w379(const Call& c) { (void)c; Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f379(c[0], REG_8854, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// function 17415
Value w389(const Call& c) { (void)c;     Value R3_9423 = c[0]; 
return Value((truthy(get(R3_9423, NM(458), SITE(3224))) ? 1.0 : 0.0));
}
// function 17491
Value w402(const Call& c) { (void)c;   const Value s2_9453 = c.fn->held_()[0];  Value i_9458 = c[0]; 
return Value(less(get(i_9458, NM(64), SITE(3252)), s2_9453, 1));
}
// r 18418
double f452(double q2_9855, double t_9853) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_9853 + q2_9855) * G.TAU12_588))), 2.0);
}
// hose 22989
Value w546(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value tint4_10392 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value w_10390 = c.fn->held_()[4]; const Value time_10399 = c.fn->held_()[5]; const Value line8_10393 = c.fn->held_()[6];   
(void)({ Value t7476 = listed({listed({Value((num(x_10400) - 0.4)), Value(0.02)}), listed({Value((num(x_10400) - 0.2)), Value((num(y_10401) - 0.4))}), listed({x_10400, y_10401}), listed({add(x_10400, Value(0.1)), add(y_10401, Value(0.04))})}); f516(t7476, 0.035, ({ const Value t7475[] = {TX(363)}; call(tint4_10392, undefined, t7475, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7478 = ({ const Value t7477[] = {TX(337)}; call(tint4_10392, undefined, t7477, uint32_t(1)); }); set(c2_10389, NM(140), t7478, SITE(5052)); t7478; });
(void)({ const Value t7480 = ({ const Value t7479[] = {Value(0.02), Value((0.9 * num(w_10390)))}; call(G.max2_712, undefined, t7479, uint32_t(2)); }); set(c2_10389, NM(144), t7480, SITE(5053)); t7480; });
(void)({ const Value t7481 = c2_10389; invoke(t7481, NM(141), SITE(5054), nullptr, uint32_t(0)); });
{ double i_10428 = 0.0;
for (; (i_10428 < 6.0); (i_10428 = (i_10428 + 1.0))) {
{
Value u_10429 = f47(time_10399, 2.2, i_10428, Value(6.0), undefined); Value X_10430 = ({ Value t7483 = add(x_10400, Value(0.12)); add(t7483, Value((num(u_10429) * 1.3))); }); double Y_10431 = ({ Value t7485 = ({ Value t7484 = add(y_10401, Value(0.05)); add(t7484, Value((num(u_10429) * 0.25))); }); (num(t7485) - ((num(u_10429) * num(u_10429)) * 0.8)); });
(void)({ const Value t7486 = c2_10389; ({ const Value t7487[] = {X_10430, Value(Y_10431)}; invoke(t7486, NM(148), SITE(5055), t7487, uint32_t(2)); }); });
(void)({ const Value t7488 = c2_10389; ({ const Value t7489[] = {add(X_10430, Value(0.1)), Value((Y_10431 - 0.02))}; invoke(t7488, NM(147), SITE(5056), t7489, uint32_t(2)); }); });
}
} }
(void)({ const Value t7490 = c2_10389; invoke(t7490, NM(145), SITE(5057), nullptr, uint32_t(0)); });
return undefined;
}
// function 26038
Value w695(const Call& c) { (void)c;     Value l_11311 = c[0]; 
return element(l_11311, 1.0);
}
// filler 28067
Value f791(Value K_11940, Value i_11941, Value me_11942, Value s2_11943, Value len_11944, Value ahead2_11945) { Globals& G = *now_; if (missing(ahead2_11945)) ahead2_11945 = Value(false); 
if ((!truthy(me_11942) || (!equal(get(me_11942, NM(499), SITE(8099)), TX(648)) && !truthy(({ const bool t12638 = equal(get(me_11942, NM(499), SITE(8100)), TX(649)); !t12638 ? Value(t12638) : get(me_11942, NM(183), SITE(8101)); }))))) {
return null;
}
const Value t12639 = K_11940; needObject(t12639); Value c2_11946 = get(t12639, NM(110), SITE(8102)); double z_11947 = 17.35; double x_11948 = ((-num(len_11944)) * 0.3); double px3_11949 = ({ Value t12641 = ({ const Value t12640[] = {i_11941, get(me_11942, NM(864), SITE(8103))}; call(G.dockAt_556, undefined, t12640, uint32_t(2)); }); (num(t12641) - num(get(i_11941, NM(64), SITE(8104)))); });
return listed({Value(z_11947), Value(function(w792, "", 0, {K_11940, Value(z_11947), i_11941, s2_11943, Value(x_11948), Value(px3_11949), ahead2_11945, c2_11946, me_11942}, 2))});
}
// board 28403
Value f844(Value K_12193, Value B12_12194, Value look7_12195, Value P14_12196, Value r_12197) { Globals& G = *now_; 
double x_12198 = G.BOARD_948;
for (Walk t13181(listed({Value((-0.95)), Value(0.95)})); t13181.next();) { Value q2_12199 = t13181.now();
(void)({ const Value t13182 = B12_12194; ({ const Value t13183[] = {Value((num(add(Value(x_12198), q2_12199)) - 0.05)), Value(0.0), Value(0.1), Value(2.2), ({ const Value t13184[] = {({ const Value t13185 = get(look7_12195, NM(596), SITE(8470)); ({ const Value t13186[] = {Value(function(w845, "", 1, {}, 2))}; invoke(t13185, NM(41), SITE(8471), t13186, uint32_t(1)); }); })}; call(P14_12196, undefined, t13184, uint32_t(1)); })}; invoke(t13182, NM(235), SITE(8472), t13183, uint32_t(5)); }); });
}
(void)({ const Value t13187 = B12_12194; ({ const Value t13188[] = {Value((x_12198 - 0.9)), Value(0.75), Value(1.8), Value(1.25), ({ const Value t13189[] = {listed({Value(214.0), Value(212.0), Value(196.0)})}; call(P14_12196, undefined, t13189, uint32_t(1)); })}; invoke(t13187, NM(235), SITE(8473), t13188, uint32_t(5)); }); });
(void)({ const Value t13190 = B12_12194; ({ const Value t13191[] = {listed({listed({Value((x_12198 - 0.8)), Value(0.85)}), listed({Value((x_12198 - 0.8)), Value(1.5)}), listed({Value((x_12198 - 0.3)), Value(1.72)}), listed({Value((x_12198 + 0.2)), Value(1.4)}), listed({Value((x_12198 + 0.8)), Value(1.6)}), listed({Value((x_12198 + 0.8)), Value(0.85)})}), ({ const Value t13192[] = {listed({Value(132.0), Value(158.0), Value(116.0)})}; call(P14_12196, undefined, t13192, uint32_t(1)); }), Value(false)}; invoke(t13190, NM(250), SITE(8474), t13191, uint32_t(3)); }); });
(void)({ const Value t13193 = B12_12194; ({ const Value t13194[] = {listed({listed({listed({Value((x_12198 - 0.8)), Value(1.2)}), listed({Value((x_12198 - 0.2)), Value(1.05)}), listed({Value((x_12198 + 0.3)), Value(1.3)}), listed({Value((x_12198 + 0.8)), Value(1.1)})})}), Value(1.4), Value(0.9), listed({Value(196.0), Value(74.0), Value(60.0)})}; invoke(t13193, NM(213), SITE(8475), t13194, uint32_t(4)); }); });
(void)({ const Value t13195 = B12_12194; ({ const Value t13196[] = {add(Value((x_12198 - 0.5)), ({ const Value t13197[] = {Value(12.0)}; call(r_12197, undefined, t13197, uint32_t(1)); })), Value(1.18), Value(0.05), ({ const Value t13198 = K_12193; ({ const Value t13199[] = {listed({Value(196.0), Value(74.0), Value(60.0)}), Value(1.0)}; invoke(t13198, NM(198), SITE(8476), t13199, uint32_t(2)); }); })}; invoke(t13195, NM(215), SITE(8477), t13196, uint32_t(4)); }); });
(void)({ const Value t13200 = B12_12194; ({ const Value t13201[] = {listed({listed({Value((x_12198 - 1.2)), Value(2.16)}), listed({Value(x_12198), Value(2.55)}), listed({Value((x_12198 + 1.2)), Value(2.16)})}), ({ const Value t13202[] = {get(look7_12195, NM(217), SITE(8478))}; call(P14_12196, undefined, t13202, uint32_t(1)); })}; invoke(t13200, NM(250), SITE(8479), t13201, uint32_t(2)); }); });
return undefined;
}
// n 28890
Value w884(const Call& c) { (void)c;     Value S37_12318 = c[0]; 
return ({ const Value t13936 = S37_12318; ({ const Value t13937[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13936, NM(901), SITE(8847), t13937, uint32_t(3)); }); });
}
// function 29295
static Sleeper g952(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_12455 = c.fn->held_()[0]; const Value a2_12457 = c.fn->held_()[1];  
while (less(get(t_12455, NM(616), SITE(9456)), Value(0.0), 1)) {
{
(void)({ const Value t14819 = ({ Value t14818 = get(a2_12457, NM(0), SITE(9457)); add(t14818, Value((num(get(a2_12457, NM(96), SITE(9458))) * 0.42))); }); set(t_12455, NM(0), t14819, SITE(9459)); t14819; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29368
Value w969(const Call& c) { (void)c;   const Value S37_12484 = c.fn->held_()[0];  Value a2_12486 = c[0]; Value i_12487 = c[1]; 
return ({ const Value t14984 = a2_12486; ({ const Value t14985[] = {add(Value((num(get(S37_12484, NM(0), SITE(9567))) - 1.0)), i_12487), get(S37_12484, NM(88), SITE(9568))}; invoke(t14984, NM(900), SITE(9569), t14985, uint32_t(2)); }); });
}
// function 29606
static Sleeper g1010(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_12570 = c.fn->held_()[0]; const Value s2_12569 = c.fn->held_()[1]; const Value S37_12568 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t15497 = o_12570; ({ const Value t15498[] = {(less(s2_12569, Value(0.0), 1) ? Value((num(element(get(S37_12568, NM(296), SITE(9935)), 0.0)) - 3.0)) : add(element(get(S37_12568, NM(296), SITE(9936)), 1.0), Value(3.0))), get(S37_12568, NM(88), SITE(9937)), made(SHAPE(175), {Value(4.6)})}; invoke(t15497, NM(900), SITE(9938), t15498, uint32_t(3)); }); })});
(void)({ const bool t15499 = true; set(o_12570, NM(910), Value(t15499), SITE(9939)); t15499; });
co_return undefined;
}
Value w1010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 29615
Value w1011(const Call& c) { (void)c;     Value S37_12572 = c[0]; 
return ({ const Value t15500 = S37_12572; ({ const Value t15501[] = {Value(3.0), Value(4.0)}; invoke(t15500, NM(901), SITE(9940), t15501, uint32_t(2)); }); });
}
// function 30831
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12902 = c.fn->held_()[0]; const Value g_12904 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18191 = S37_12902; ({ const Value t18192[] = {Value(1.0)}; invoke(t18191, NM(837), SITE(11750), t18192, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18193 = g_12904; ({ const Value t18194[] = {Value((num(element(get(S37_12902, NM(296), SITE(11751)), 0.0)) - 4.0)), get(G.Z_987, NM(93), SITE(11752)), made(SHAPE(175), {Value(0.8)})}; invoke(t18193, NM(900), SITE(11753), t18194, uint32_t(3)); }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31058
Value w1193(const Call& c) { (void)c;     Value a2_12972 = c[0]; 
return ({ const Value t18668 = a2_12972; ({ const Value t18669[] = {TX(173), Value(3.0)}; invoke(t18668, NM(904), SITE(12088), t18669, uint32_t(2)); }); });
}
// function 32149
Value w1322(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13348 = c[0]; 
return ({ const Value t20973 = a2_13348; ({ const Value t20974[] = {Value((-1.0)), G.slow_981}; invoke(t20973, NM(906), SITE(13530), t20974, uint32_t(2)); }); });
}
// function 33877
Value w1389(const Call& c) { (void)c;     Value a2_13584 = c[0]; 
return ({ const Value t22462 = a2_13584; ({ const Value t22463[] = {TX(50), Value(4.0)}; invoke(t22462, NM(904), SITE(14513), t22463, uint32_t(2)); }); });
}
// cast 38049
Value f1487(Value list4_14140, double W8_14141, double H6_14142, double s2_14143, double x02_14144, Value high4_14145) { Globals& G = *now_; 
Value out9_14146 = listed({({ const Value t23898[] = {Value((W8_14141 * H6_14142))}; construct(global(NM(490), SITE(15750)), t23898, uint32_t(1)); }), ({ const Value t23899[] = {Value((W8_14141 * H6_14142))}; construct(global(NM(490), SITE(15751)), t23899, uint32_t(1)); }), null, null});
for (Walk t23900(list4_14140); t23900.next();) { Value f3_14147 = t23900.now();
{
if (equal(get(f3_14147, NM(9), SITE(15752)), TX(1342))) {
{
(void)({ const Value t23901 = listed({get(f3_14147, NM(117), SITE(15753)), get(f3_14147, NM(184), SITE(15754))}); put(out9_14146, Value(3.0), t23901); t23901; });
continue;
}
}
if (!truthy(({ const Value t23902 = regex(TX(1343), ""); ({ const Value t23903[] = {get(f3_14147, NM(9), SITE(15755))}; invoke(t23902, NM(196), SITE(15756), t23903, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_14147, NM(9), SITE(15757)), TX(1344))) {
(void)({ const Value t23905 = out9_14146; const Value t23906 = Value(2.0); Value t23904 = element(t23905, t23906); if (!truthy(t23904)) { t23904 = ({ const Value t23907[] = {Value((W8_14141 * H6_14142))}; construct(global(NM(490), SITE(15758)), t23907, uint32_t(1)); }); put(t23905, t23906, t23904); } t23904; });
}
(void)f1480(f3_14147, W8_14141, H6_14142, s2_14143, x02_14144, high4_14145, element(out9_14146, ({ Value t23908 = made(SHAPE(282), {Value(0.0), Value(1.0), Value(2.0)}); element(t23908, get(f3_14147, NM(9), SITE(15759))); })));
}
}
for (Walk t23909(list4_14140); t23909.next();) { Value f3_14148 = t23909.now();
if ((equal(get(f3_14148, NM(9), SITE(15760)), TX(1345)) || equal(get(f3_14148, NM(9), SITE(15761)), TX(1346)))) {
for (Walk t23910(get(f3_14148, NM(213), SITE(15762))); t23910.next();) { Value L3_14149 = t23910.now();
{
if (less(lengthOf(L3_14149, SITE(15763)), Value(2.0), 0)) {
continue;
}
Value at14_14150 = listed({Value(0.0)});
{ double n3_14163 = 1.0;
for (; ({ double t23912 = n3_14163; less(Value(t23912), lengthOf(L3_14149, SITE(15764)), 0); }); (n3_14163 = (n3_14163 + 1.0))) {
(void)({ const Value t23913 = at14_14150; ({ const Value t23914[] = {({ Value t23918 = element(at14_14150, (n3_14163 - 1.0)); add(t23918, Value(({ double t23917 = ({ Value t23915 = element(element(L3_14149, n3_14163), 0.0); (num(t23915) - num(element(element(L3_14149, (n3_14163 - 1.0)), 0.0))); }); Jhypot(t23917, ({ Value t23916 = element(element(L3_14149, n3_14163), 1.0); (num(t23916) - num(element(element(L3_14149, (n3_14163 - 1.0)), 1.0))); })); }))); })}; invoke(t23913, NM(5), SITE(15765), t23914, uint32_t(1)); }); });
} }
Value all6_14151 = ({ const Value t23919 = element(at14_14150, (num(lengthOf(at14_14150, SITE(15766))) - 1.0)); truthy(t23919) ? t23919 : Value(1.0); }); Value R3_14152 = ({ Value t23920 = get(f3_14148, NM(184), SITE(15767)); add(t23920, get(f3_14148, NM(59), SITE(15768))); }); Value lx2_14153 = ({ const Value t23921 = L3_14149; ({ const Value t23922[] = {Value(function(w1488, "", 1, {}, 2))}; invoke(t23921, NM(41), SITE(15769), t23922, uint32_t(1)); }); }); Value ly2_14154 = ({ const Value t23923 = L3_14149; ({ const Value t23924[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t23923, NM(41), SITE(15770), t23924, uint32_t(1)); }); }); double bx2_14155 = Jmax(0.0, (std::floor((((num(({ const Value t23925 = global(NM(39), SITE(15771)); ({ Arr* t23926 = array(1); spread(t23926, lx2_14153); const Value t23926r = invoke(t23925, NM(259), SITE(15772), t23926->a, uint32_t(t23926->n)); keep(t23926); t23926r; }); })) - num(R3_14152)) - x02_14144) * s2_14143)) - 1.0)); double by2_14156 = Jmax(0.0, (std::floor((((num(high4_14145) - num(({ const Value t23927 = global(NM(39), SITE(15773)); ({ Arr* t23928 = array(1); spread(t23928, ly2_14154); const Value t23928r = invoke(t23927, NM(260), SITE(15774), t23928->a, uint32_t(t23928->n)); keep(t23928); t23928r; }); }))) - num(R3_14152)) * s2_14143)) - 1.0)); double bw_14157 = (Jmin(W8_14141, (std::ceil(((num(add(({ const Value t23929 = global(NM(39), SITE(15775)); ({ Arr* t23930 = array(1); spread(t23930, lx2_14153); const Value t23930r = invoke(t23929, NM(260), SITE(15776), t23930->a, uint32_t(t23930->n)); keep(t23930); t23930r; }); }), R3_14152)) - x02_14144) * s2_14143)) + 2.0)) - bx2_14155); double bh_14158 = (Jmin(H6_14142, (std::ceil((num(add(Value((num(high4_14145) - num(({ const Value t23931 = global(NM(39), SITE(15777)); ({ Arr* t23932 = array(1); spread(t23932, ly2_14154); const Value t23932r = invoke(t23931, NM(259), SITE(15778), t23932->a, uint32_t(t23932->n)); keep(t23932); t23932r; }); })))), R3_14152)) * s2_14143)) + 2.0)) - by2_14156);
if (!((bw_14157 > 0.0) && (bh_14158 > 0.0))) {
continue;
}
Value DM_14159 = ({ const Value t23934 = ({ const Value t23933[] = {Value((bw_14157 * bh_14158))}; construct(global(NM(403), SITE(15779)), t23933, uint32_t(1)); }); ({ const Value t23935[] = {Value((-1.0))}; invoke(t23934, NM(143), SITE(15780), t23935, uint32_t(1)); }); }); Value DS_14160 = ({ const Value t23936[] = {Value((bw_14157 * bh_14158))}; construct(global(NM(1009), SITE(15781)), t23936, uint32_t(1)); }); Value DU_14161 = ({ const Value t23937[] = {Value((bw_14157 * bh_14158))}; construct(global(NM(403), SITE(15782)), t23937, uint32_t(1)); });
{ double n3_14166 = 1.0;
for (; ({ double t23939 = n3_14166; less(Value(t23939), lengthOf(L3_14149, SITE(15783)), 0); }); (n3_14166 = (n3_14166 + 1.0))) {
{
const Value t23940 = listOf(element(L3_14149, (n3_14166 - 1.0))); Value a2_14167 = element(t23940, 0.0); Value b_14168 = element(t23940, 1.0); const Value t23941 = listOf(element(L3_14149, n3_14166)); Value c2_14169 = element(t23941, 0.0); Value d_14170 = element(t23941, 1.0); double ux_14171 = (num(c2_14169) - num(a2_14167)); double uy_14172 = (num(d_14170) - num(b_14168)); double l2_14173 = ((ux_14171 * ux_14171) + (uy_14172 * uy_14172));
if ((l2_14173 < 0.000001)) {
continue;
}
double X02_14174 = Jmax(0.0, std::floor((((Jmin(num(a2_14167), num(c2_14169)) - num(R3_14152)) - x02_14144) * s2_14143))); double X12_14175 = Jmin((W8_14141 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_14167), num(c2_14169))), R3_14152)) - x02_14144) * s2_14143))); double Y02_14176 = Jmax(0.0, std::floor((((num(high4_14145) - Jmax(num(b_14168), num(d_14170))) - num(R3_14152)) * s2_14143))); double Y12_14177 = Jmin((H6_14142 - 1.0), std::ceil((num(add(Value((num(high4_14145) - Jmin(num(b_14168), num(d_14170)))), R3_14152)) * s2_14143)));
{ double Y_14178 = Y02_14176;
for (; (Y_14178 <= Y12_14177); (Y_14178 = (Y_14178 + 1.0))) {
{ double X_14179 = X02_14174;
for (; (X_14179 <= X12_14175); (X_14179 = (X_14179 + 1.0))) {
{
double x_14180 = (x02_14144 + (X_14179 / s2_14143)); double y_14181 = (num(high4_14145) - (Y_14178 / s2_14143)); double t0_14182 = (({ double t23944 = ((x_14180 - num(a2_14167)) * ux_14171); (t23944 + ((y_14181 - num(b_14168)) * uy_14172)); }) / l2_14173); double t_14183 = ((t0_14182 < 0.0) ? 0.0 : ((t0_14182 > 1.0) ? 1.0 : t0_14182)); double dx_14184 = ((x_14180 - num(a2_14167)) - (ux_14171 * t_14183)); double dy_14185 = ((y_14181 - num(b_14168)) - (uy_14172 * t_14183)); double m3_14186 = ((dx_14184 * dx_14184) + (dy_14185 * dy_14185));
if ((m3_14186 > (num(R3_14152) * num(R3_14152)))) {
continue;
}
double o_14187 = (({ double t23945 = ((Y_14178 - by2_14156) * bw_14157); (t23945 + X_14179); }) - bx2_14155); Value q2_14188 = element(DM_14159, o_14187);
if ((less(q2_14188, Value(0.0), 3) && less(q2_14188, Value(m3_14186), 2))) {
continue;
}
bool past_14189 = (((t0_14182 < 0.0) && (n3_14166 == 1.0)) || ((t0_14182 > 1.0) && ({ double t23946 = n3_14166; (t23946 == (num(lengthOf(L3_14149, SITE(15784))) - 1.0)); })));
(void)({ const double t23947 = m3_14186; put(DM_14159, Value(o_14187), Value(t23947)); t23947; });
(void)({ const double t23948 = (past_14189 ? 0.0 : (((((dy_14185 * ux_14171) - (dx_14184 * uy_14172)) / std::sqrt(l2_14173)) < 0.0) ? 1.0 : (-1.0))); put(DS_14160, Value(o_14187), Value(t23948)); t23948; });
(void)({ const double t23949 = (num(add(element(at14_14150, (n3_14166 - 1.0)), Value((t_14183 * std::sqrt(l2_14173))))) / num(all6_14151)); put(DU_14161, Value(o_14187), Value(t23949)); t23949; });
}
} }
} }
}
} }
Value to_14162 = element(out9_14146, (equal(get(f3_14148, NM(9), SITE(15785)), TX(1345)) ? 0.0 : 1.0));
{ double k_14190 = 0.0;
for (; ({ double t23951 = k_14190; less(Value(t23951), lengthOf(DM_14159, SITE(15786)), 0); }); (k_14190 = (k_14190 + 1.0))) {
{
Value m3_14191 = element(DM_14159, k_14190); Value side7_14192 = element(DS_14160, k_14190); Value u_14193 = element(DU_14161, k_14190);
if ((less(m3_14191, Value(0.0), 0) || !truthy(side7_14192))) {
continue;
}
double o_14194 = (({ double t23952 = ((double(i32((k_14190 / bw_14157)) | i32(0.0)) + by2_14156) * W8_14141); (t23952 + Jmod(k_14190, bw_14157)); }) + bx2_14155); double e_14195 = (std::sqrt(num(m3_14191)) * num(side7_14192)); double on13_14196 = ({ double t23961 = ({ double t23958 = ({ Value t23956 = ({ const Value t23953[] = {Value(({ double t23954 = (e_14195 + (num(get(f3_14148, NM(59), SITE(15787))) / 2.0)); (t23954 / num(get(f3_14148, NM(59), SITE(15788)))); }))}; call(G.ease4_1092, undefined, t23953, uint32_t(1)); }); (num(t23956) * (1.0 - num(({ const Value t23955[] = {Value((e_14195 / num(get(f3_14148, NM(184), SITE(15789)))))}; call(G.ease4_1092, undefined, t23955, uint32_t(1)); })))); }); (t23958 * num((less(get(f3_14148, NM(75), SITE(15791)), Value(0.0), 1) ? ({ const Value t23957[] = {Value((num(u_14193) / num(get(f3_14148, NM(75), SITE(15790)))))}; call(G.ease4_1092, undefined, t23957, uint32_t(1)); }) : Value(1.0)))); }); (t23961 * num((less(get(f3_14148, NM(76), SITE(15793)), Value(0.0), 1) ? ({ const Value t23959[] = {Value(({ double t23960 = (1.0 - num(u_14193)); (t23960 / num(get(f3_14148, NM(76), SITE(15792)))); }))}; call(G.ease4_1092, undefined, t23959, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t23963 = (1.0 - ({ double t23962 = (1.0 - num(element(to_14162, o_14194))); (t23962 * (1.0 - (num(get(f3_14148, NM(117), SITE(15794))) * on13_14196))); })); put(to_14162, Value(o_14194), Value(t23963)); t23963; });
}
} }
}
}
}
}
return out9_14146;
}
// function 38916
Value w1513(const Call& c) { (void)c;   const double x02_14452 = num(c.fn->held_()[0]); const double x12_14453 = num(c.fn->held_()[1]); const double y02_14454 = num(c.fn->held_()[2]); const double y12_14455 = num(c.fn->held_()[3]);  const Value t24566 = listOf(c[0]); Value x_14473 = element(t24566, 0.0); Value y_14474 = element(t24566, 1.0); 
return Value((((less(x_14473, Value((x02_14452 - 7.0)), 1) && less(x_14473, Value((x12_14453 + 7.0)), 0)) && less(y_14474, Value((y02_14454 - 5.0)), 1)) && less(y_14474, Value((y12_14455 + 5.0)), 0)));
}
// m3 41834
Value f1568(Value s2_14895, Value ax2_14887) { Globals& G = *now_; 
return ({ const Value t25364[] = {s2_14895, ax2_14887}; call(G.make3_1152, undefined, t25364, uint32_t(2)); });
}
// function 41838
Value w1570(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14887 = c.fn->held_()[0];  Value l_14898 = c[0]; 
return ({ const Value t25367 = ({ const Value t25366[] = {l_14898}; call(G.split_1132, undefined, t25366, uint32_t(1)); }); ({ const Value t25368[] = {Value(function(w1571, "", 1, {ax2_14887}, 2))}; invoke(t25367, NM(41), SITE(16597), t25368, uint32_t(1)); }); });
}
// coat_ 42116
Value f1605(Value q2_15084, double w_15085, double al_15086, Value c2_15087, Value P14_14961, Value fill_14964, Value base9_14972, Value ctx_14944, Value o_14949, Value lv_14957, Value d_14951, Value edge5_14977, Value grey_14983, Value ink_14963, double u_14970, Value sun_14966, Value lum2_14965, Value topL_14975, Value footL_14976, Value rgb8_14982) { 
if (!truthy(P14_14961)) {
return f1590(q2_15084, fill_14964, Value(w_15085), Value(al_15086), base9_14972, ctx_14944, P14_14961, grey_14983, edge5_14977, ink_14963, u_14970);
}
if (!truthy(q2_15084)) {
return undefined;
}
(void)({ const Value t25912 = base9_14972; set(ctx_14944, NM(163), t25912, SITE(17097)); t25912; });
(void)({ const Value t25914 = ({ const Value t25913 = c2_15087; truthy(t25913) ? t25913 : fill_14964; }); set(ctx_14944, NM(49), t25914, SITE(17098)); t25914; });
(void)({ const Value t25915 = ctx_14944; ({ const Value t25916[] = {q2_15084}; invoke(t25915, NM(143), SITE(17099), t25916, uint32_t(1)); }); });
{
Value m3_15088 = ({ const Value t25919 = ({ const Value t25917 = get(o_14949, NM(1016), SITE(17100)); !truthy(t25917) ? t25917 : lv_14957; }); !truthy(t25919) ? t25919 : ({ double t25918 = Jmin(3.0, (1500.0 / num(get(d_14951, NM(11), SITE(17101))))); f1502(q2_15084, d_14951, t25918, Value(((less(get(d_14951, NM(11), SITE(17102)), Value(800.0), 1) && !truthy(get(d_14951, NM(748), SITE(17103)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_15088)) {
(void)f1601(m3_15088, 1.0, ctx_14944, base9_14972, o_14949, P14_14961, sun_14966, lum2_14965);
} else {
(void)f1600(q2_15084, MISSING, ctx_14944, topL_14975, footL_14976, P14_14961, o_14949, rgb8_14982, lum2_14965, base9_14972);
}
}
(void)f1589(Value(w_15085), Value(al_15086), u_14970, ctx_14944, base9_14972);
(void)({ const Value t25920 = edge5_14977; set(ctx_14944, NM(140), t25920, SITE(17104)); t25920; });
(void)({ const Value t25921 = ctx_14944; ({ const Value t25922[] = {q2_15084}; invoke(t25921, NM(145), SITE(17105), t25922, uint32_t(1)); }); });
return undefined;
}
// still11 42633
Value f1624(Value f3_15216, Value ctx_14944, double turn5_15208) { 
(void)({ const Value t26558 = ctx_14944; invoke(t26558, NM(54), SITE(17587), nullptr, uint32_t(0)); });
(void)({ const Value t26559 = ctx_14944; ({ const Value t26560[] = {Value(turn5_15208)}; invoke(t26559, NM(531), SITE(17588), t26560, uint32_t(1)); }); });
(void)call(f3_15216, undefined, nullptr, uint32_t(0));
(void)({ const Value t26561 = ctx_14944; invoke(t26561, NM(61), SITE(17589), nullptr, uint32_t(0)); });
return undefined;
}
// function 44110
Value w1658(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15532 = c.fn->held_()[0]; const Value cx_15537 = c.fn->held_()[1]; const double ar_15548 = num(c.fn->held_()[2]); const double al_15547 = num(c.fn->held_()[3]); const Value ice_15545 = c.fn->held_()[4]; const Value s1_15543 = c.fn->held_()[5]; const Value s2_15544 = c.fn->held_()[6]; const Value k_15539 = c.fn->held_()[7]; const Value gone2_15546 = c.fn->held_()[8]; const Value ph_15535 = c.fn->held_()[9]; const Value wa_15538 = c.fn->held_()[10]; const Value top0_15549 = c.fn->held_()[11]; const double dome3_15550 = num(c.fn->held_()[12]); const Value thin2_15552 = c.fn->held_()[13]; const Value droop_15551 = c.fn->held_()[14]; const Value foot7_15540 = c.fn->held_()[15]; const double rain2_15553 = num(c.fn->held_()[16]); const double rx_15554 = num(c.fn->held_()[17]); const double rw_15555 = num(c.fn->held_()[18]);  Value X_15556 = c[0]; Value Y_15557 = c[1]; Value o_15558 = c[2]; 
(void)({ const Value t27266[] = {X_15556, Y_15557, o_15558}; call(body3_15532, undefined, t27266, uint32_t(3)); });
Value a2_15559 = G.A_1222; Value h4_15560 = G.H2_1223; Value q2_15561 = G.O_1224; Value v__15562 = G.F__1225;
double d_15563 = (num(X_15556) - num(cx_15537)); double D9_15564 = std::sqrt(((d_15563 * d_15563) + 0.0025)); double lee_15565 = (0.5 - (0.5 * std::tanh((d_15563 / 0.07)))); Value reach6_15566 = ({ const Value t27267[] = {Value(ar_15548), Value(al_15547), Value(lee_15565)}; call(G.mix_26, undefined, t27267, uint32_t(3)); }); double side7_15567 = (D9_15564 / num(reach6_15566)); double soft9_15568 = (num(({ const Value t27268[] = {Y_15557, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t27268, uint32_t(3)); })) * num(ice_15545));
if (((soft9_15568 > 0.0) && less(a2_15559, Value(0.0), 1))) {
{
Value v_15569 = ({ const Value t27269[] = {({ Value t27271 = add(Value((num(X_15556) * 1.5)), s1_15543); add(t27271, Value((0.1 * num(({ const Value t27270[] = {Value((num(X_15556) * 3.0)), Value((num(Y_15557) * 2.0))}; call(G.fb_1220, undefined, t27270, uint32_t(2)); }))))); }), add(Value((num(Y_15557) * 0.42)), s2_15544)}; call(G.fb_1220, undefined, t27269, uint32_t(2)); });
(void)(h4_15560 = ({ const Value t27272[] = {h4_15560, Value(({ double t27273 = ((0.5 * num(h4_15560)) + 0.1); (t27273 + (0.05 * num(v_15569))); })), Value((0.8 * soft9_15568))}; call(G.mix_26, undefined, t27272, uint32_t(3)); }));
(void)(q2_15561 = ({ const Value t27274[] = {q2_15561, Value((0.1 + (0.22 * num(({ const Value t27275[] = {Value((0.4 - num(v_15569)))}; call(G.clamp_25, undefined, t27275, uint32_t(1)); }))))), Value((0.55 * soft9_15568))}; call(G.mix_26, undefined, t27274, uint32_t(3)); }));
(void)(a2_15559 = Value(({ Value t27277 = a2_15559; (num(t27277) * (1.0 - ((0.25 * soft9_15568) * num(({ const Value t27276[] = {Value((0.16 - num(v_15569))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t27276, uint32_t(3)); }))))); })));
(void)(v__15562 = Value((num(v__15562) * (1.0 - (0.72 * soft9_15568)))));
(void)(a2_15559 = Value(({ Value t27279 = a2_15559; (num(t27279) * (1.0 - (num(ice_15545) * num(({ const Value t27278[] = {Y_15557, Value((num(k_15539) - 0.13)), add(k_15539, Value(0.01))}; call(G.ease_28, undefined, t27278, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15546, Value(0.0), 1)) {
(void)(a2_15559 = Value(({ Value t27283 = a2_15559; (num(t27283) * (1.0 - (num(gone2_15546) * num(({ const Value t27280[] = {Value(({ double t27282 = (1.12 - num(Y_15557)); (t27282 + (0.5 * num(({ const Value t27281[] = {add(Value((num(X_15556) * 0.8)), s1_15543), add(Value((num(Y_15557) * 0.8)), s2_15544)}; call(G.fb_1220, undefined, t27281, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t27280, uint32_t(3)); }))))); })));
}
if (((less(ice_15545, Value(0.0), 1) && less(Y_15557, Value(0.5), 1)) && (side7_15567 < 1.4))) {
{
Value m3_15570 = ({ const Value t27284[] = {add(Value((num(X_15556) * 0.22)), s1_15543), Value(({ double t27285 = (num(Y_15557) * 0.5); (t27285 + (num(ph_15535) * 0.01)); }))}; call(G.fb_1220, undefined, t27284, uint32_t(2)); }); Value m22_15571 = ({ const Value t27286[] = {add(Value((num(X_15556) * 0.8)), s2_15544), add(Value((num(Y_15557) * 1.1)), s1_15543)}; call(G.fb_1220, undefined, t27286, uint32_t(2)); }); double up6_15572 = std::exp((-Jpow((d_15563 / (num(wa_15538) * 0.6)), 2.0))); double top2_15573 = ({ double t27291 = ({ double t27289 = ({ double t27288 = (num(top0_15549) - ((num(({ const Value t27287[] = {Value(0.05), Value(0.022), Value(lee_15565)}; call(G.mix_26, undefined, t27287, uint32_t(3)); })) * side7_15567) * side7_15567)); (t27288 - (0.016 * num(m3_15570))); }); (t27289 + (0.012 * num(m22_15571))); }); (t27291 + ((dome3_15550 * up6_15572) * (0.7 + (0.9 * num(({ const Value t27290[] = {add(Value((num(X_15556) * 1.2)), s1_15543), Value((num(Y_15557) * 1.2))}; call(G.wo_1221, undefined, t27290, uint32_t(2)); })))))); }); double bell5_15574 = std::exp(({ double t27293 = (-Jmax(0.0, (D9_15564 - (num(wa_15538) * 0.62)))); (t27293 / num(({ const Value t27292[] = {Value(0.05), Value(0.1), Value(lee_15565)}; call(G.mix_26, undefined, t27292, uint32_t(3)); }))); })); double thick_15575 = ({ Value t27294 = add(add(thin2_15552, Value((0.055 * (1.0 - Jmin(1.0, side7_15567))))), Value((0.16 * bell5_15574))); (num(t27294) * (1.0 - (0.35 * num(gone2_15546)))); }); double low9_15576 = ({ double t27296 = ({ double t27295 = ((top2_15573 - thick_15575) - ((num(droop_15551) * side7_15567) * lee_15565)); (t27295 + (0.034 * num(m22_15571))); }); (t27296 + (0.02 * num(m3_15570))); }); Value t_15577 = ({ const Value t27297[] = {Value(((num(Y_15557) - low9_15576) / Jmax(0.01, thick_15575)))}; call(G.clamp_25, undefined, t27297, uint32_t(1)); });
Value fan3_15578 = ({ const Value t27298[] = {add(Value((d_15563 * 0.2)), s1_15543), add(Value((({ double t27299 = (num(t_15577) * 0.22); (t27299 + (0.1 * num(m3_15570))); }) * (1.0 + (0.4 * side7_15567)))), s2_15544)}; call(G.fb_1220, undefined, t27298, uint32_t(2)); }); Value fine_15579 = ({ const Value t27300[] = {add(Value((d_15563 * 0.42)), s2_15544), add(Value(({ double t27301 = (num(t_15577) * 0.62); (t27301 + (0.08 * num(m22_15571))); })), s1_15543)}; call(G.fb_1220, undefined, t27300, uint32_t(2)); }); double rag_15580 = ({ double t27303 = ({ double t27302 = (side7_15567 + (0.34 * num(m3_15570))); (t27302 + (0.3 * num(fan3_15578))); }); (t27303 + (0.12 * num(m22_15571))); }); double e_15581 = (({ double t27313 = ({ double t27308 = ({ Value t27306 = ({ const Value t27304[] = {Y_15557, Value(((low9_15576 - 0.03) - (0.045 * side7_15567))), Value((low9_15576 + 0.06))}; call(G.ease_28, undefined, t27304, uint32_t(3)); }); (num(t27306) * (1.0 - num(({ const Value t27305[] = {Y_15557, Value((top2_15573 - 0.022)), Value((top2_15573 + 0.014))}; call(G.ease_28, undefined, t27305, uint32_t(3)); })))); }); (t27308 * (1.0 - num(({ const Value t27307[] = {Value(rag_15580), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t27307, uint32_t(3)); })))); }); (t27313 * num(({ const Value t27309[] = {Value((1.02 + ({ double t27312 = ({ double t27310 = (0.7 * num(fan3_15578)); (t27310 + (0.55 * num(fine_15579))); }); (t27312 * num(({ const Value t27311[] = {Value(side7_15567), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t27311, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t27309, uint32_t(1)); }))); }) * num(ice_15545));
if ((e_15581 > 0.004)) {
{
double e__15582 = ({ Value t27315 = ({ const Value t27314[] = {Value(e_15581), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t27314, uint32_t(3)); }); (num(t27315) * (1.0 - ((0.55 * up6_15572) * num(a2_15559)))); }); double w_15583 = (e__15582 / ((e__15582 + (num(a2_15559) * (1.0 - e__15582))) + 0.001)); Value a0_15584 = a2_15559;
(void)(v__15562 = ({ const Value t27316[] = {v__15562, Value(0.3), ({ const Value t27317[] = {Value(e_15581), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t27317, uint32_t(3)); })}; call(G.mix_26, undefined, t27316, uint32_t(3)); }));
(void)(h4_15560 = ({ const Value t27318[] = {h4_15560, Value(({ double t27320 = ({ double t27319 = (0.26 + (0.07 * num(t_15577))); (t27319 + (0.018 * num(fan3_15578))); }); (t27320 + (0.005 * num(fine_15579))); })), Value(w_15583)}; call(G.mix_26, undefined, t27318, uint32_t(3)); }));
(void)(q2_15561 = ({ const Value t27321[] = {q2_15561, Value(({ double t27327 = ({ double t27325 = (({ double t27323 = (0.5 * (1.0 - (0.9 * num(a0_15584)))); (t27323 * (1.0 - num(({ const Value t27322[] = {t_15577, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t27322, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15567)))); (t27325 + (0.26 * num(({ const Value t27324[] = {Value((0.35 - num(fan3_15578)))}; call(G.clamp_25, undefined, t27324, uint32_t(1)); })))); }); (t27327 + (0.2 * num(({ const Value t27326[] = {Value((0.3 - num(fine_15579)))}; call(G.clamp_25, undefined, t27326, uint32_t(1)); })))); })), Value(w_15583)}; call(G.mix_26, undefined, t27321, uint32_t(3)); }));
(void)(a2_15559 = Value((1.0 - ({ double t27330 = (1.0 - num(a2_15559)); (t27330 * (1.0 - ({ Value t27329 = ({ const Value t27328[] = {Value(e_15581)}; call(G.clamp_25, undefined, t27328, uint32_t(1)); }); (num(t27329) * ((0.96 - (0.34 * Jmin(1.0, side7_15567))) - (0.28 * num(gone2_15546)))); }))); }))));
}
}
}
}
if ((less(Y_15557, add(foot7_15540, Value(0.05)), 0) && (rain2_15553 > 0.0))) {
{
double u_15585 = (({ double t27331 = (num(X_15556) - rx_15554); (t27331 + ((num(Y_15557) - num(foot7_15540)) * 0.5)); }) / rw_15555); Value st4_15586 = ({ const Value t27332[] = {add(Value(({ double t27333 = (num(X_15556) * 1.1); (t27333 + (num(Y_15557) * 0.55)); })), s1_15543), Value((num(Y_15557) * 0.05))}; call(G.fb_1220, undefined, t27332, uint32_t(2)); }); double v_15587 = ({ double t27338 = ({ double t27336 = (((std::exp((((-u_15585) * u_15585) * 1.3)) * num(({ const Value t27334[] = {Value((0.7 + (0.7 * num(st4_15586))))}; call(G.clamp_25, undefined, t27334, uint32_t(1)); }))) * rain2_15553) * 0.78); (t27336 * num(({ const Value t27335[] = {Y_15557, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t27335, uint32_t(3)); }))); }); (t27338 * (1.0 - num(({ const Value t27337[] = {Y_15557, Value((num(foot7_15540) - 0.02)), add(foot7_15540, Value(0.05))}; call(G.ease_28, undefined, t27337, uint32_t(3)); })))); });
if ((v_15587 > 0.003)) {
{
(void)(v__15562 = Value(({ Value t27340 = v__15562; (num(t27340) * (1.0 - ({ double t27339 = (v_15587 * (1.0 - num(a2_15559))); (t27339 / (1.0 - ((1.0 - num(a2_15559)) * (1.0 - v_15587)))); }))); })));
(void)(h4_15560 = ({ const Value t27341[] = {h4_15560, Value(0.2), Value((v_15587 * (1.0 - num(a2_15559))))}; call(G.mix_26, undefined, t27341, uint32_t(3)); }));
(void)(q2_15561 = ({ const Value t27342[] = {q2_15561, Value(0.62), Value((v_15587 * (1.0 - num(a2_15559))))}; call(G.mix_26, undefined, t27342, uint32_t(3)); }));
(void)(a2_15559 = Value((1.0 - ((1.0 - num(a2_15559)) * (1.0 - v_15587)))));
}
}
}
}
(void)(G.A_1222 = Value(({ Value t27345 = a2_15559; (num(t27345) * num(({ const Value t27343[] = {Value(0.62), Value(1.0), ({ const Value t27344[] = {Y_15557, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t27344, uint32_t(3)); })}; call(G.mix_26, undefined, t27343, uint32_t(3)); }))); })));
(void)(G.H2_1223 = h4_15560);
(void)(G.O_1224 = ({ const Value t27346[] = {q2_15561}; call(G.clamp_25, undefined, t27346, uint32_t(1)); }));
(void)(G.F__1225 = v__15562);
return undefined;
}
// tint3 44490
Value w1663(const Call& c) { Globals& G = *now_; (void)c;     Value a2_15643 = c[0]; Value b_15644 = c[1]; Value u_15645 = c[2]; Value dst_15646 = c[3]; Value lut_15647 = c[4]; const Value t27423 = c[5]; needObject(t27423); Value lx2_15648 = get(t27423, NM(1123), SITE(17949)); Value ly2_15649 = get(t27423, NM(1124), SITE(17950)); Value lz_15650 = get(t27423, NM(1125), SITE(17951)); Value t27424 = get(t27423, NM(74), SITE(17952)); if (t27424.undef()) t27424 = Value(1.0); Value own8_15651 = t27424; Value t27425 = get(t27423, NM(192), SITE(17953)); if (t27425.undef()) t27425 = Value(0.0); Value rim4_15652 = t27425; Value t27426 = get(t27423, NM(1126), SITE(17954)); if (t27426.undef()) t27426 = Value(0.5); Value amb_15653 = t27426; Value t27427 = get(t27423, NM(603), SITE(17955)); if (t27427.undef()) t27427 = Value(0.5); Value gain2_15654 = t27427; Value t27428 = get(t27423, NM(320), SITE(17956)); if (t27428.undef()) t27428 = Value(1.0); Value thin2_15655 = t27428; Value from3_15656 = c[6]; Value to_15657 = c[7]; 
double amp_15658 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_15655)))); double U2_15659 = (truthy(b_15644) ? double(i32((num(u_15645) * 256.0)) | i32(0.0)) : 0.0); double V3_15660 = (256.0 - U2_15659); double kx2_15661 = ((num(lx2_15648) * num(gain2_15654)) * 2.0); double ky2_15662 = ((num(ly2_15649) * num(gain2_15654)) * 2.0); double kz_15663 = ((num(lz_15650) * num(gain2_15654)) * 2.0); double k0_15664 = (num(amb_15653) * 256.0); Value ko_15665 = own8_15651; Value kr_15666 = rim4_15652;
{ double i_15667 = (num(from3_15656) * 4.0); double e_15668 = (num(to_15657) * 4.0);
for (; (i_15667 < e_15668); (void)(i_15667 = (i_15667 + 4.0))) {
{
Value A3_15669 = element(a2_15643, i_15667); Value x_15670 = element(a2_15643, (i_15667 + 1.0)); Value y_15671 = element(a2_15643, (i_15667 + 2.0)); Value o_15672 = element(a2_15643, (i_15667 + 3.0));
if (truthy(U2_15659)) {
{
(void)(A3_15669 = Value(double(i32(({ double t27430 = (num(A3_15669) * V3_15660); (t27430 + (num(element(b_15644, i_15667)) * U2_15659)); })) >> (u32(8.0) & 31))));
(void)(x_15670 = Value(double(i32(({ double t27431 = (num(x_15670) * V3_15660); (t27431 + (num(element(b_15644, (i_15667 + 1.0))) * U2_15659)); })) >> (u32(8.0) & 31))));
(void)(y_15671 = Value(double(i32(({ double t27432 = (num(y_15671) * V3_15660); (t27432 + (num(element(b_15644, (i_15667 + 2.0))) * U2_15659)); })) >> (u32(8.0) & 31))));
(void)(o_15672 = Value(double(i32(({ double t27433 = (num(o_15672) * V3_15660); (t27433 + (num(element(b_15644, (i_15667 + 3.0))) * U2_15659)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_15669)) {
{
(void)({ const double t27434 = 0.0; put(dst_15646, Value((i_15667 + 3.0)), Value(t27434)); t27434; });
continue;
}
}
(void)({ double t27442 = (i_15667 + 3.0); ({ const Value t27441 = (less(A3_15669, Value(250.0), 1) ? A3_15669 : ({ Value t27440 = A3_15669; add(t27440, Value(({ double t27439 = (num(({ Value t27436 = G.GRAIN_31; element(t27436, double(i32(({ double t27435 = (double(i32(i_15667) >> (u32(2.0) & 31)) * 5.0); (t27435 + (double(i32(i_15667) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27439 * num((less(({ Value t27438 = A3_15669; add(t27438, A3_15669); }), Value(amp_15658), 0) ? ({ Value t27437 = A3_15669; add(t27437, A3_15669); }) : Value(amp_15658)))); }))); })); put(dst_15646, Value(t27442), t27441); t27441; }); });
(void)(x_15670 = Value((num(x_15670) - 128.0)));
(void)(y_15671 = Value((num(y_15671) - 128.0)));
Value n3_15673 = ({ Value t27444 = G.NZ_1235; element(t27444, ({ double t27443 = (num((less(y_15671, Value(0.0), 0) ? Value((-num(y_15671))) : y_15671)) * 129.0); add(Value(t27443), (less(x_15670, Value(0.0), 0) ? Value((-num(x_15670))) : x_15670)); })); });
double v_15674 = double(i32(({ double t27448 = ({ double t27447 = ({ double t27446 = ({ double t27445 = (k0_15664 + (num(x_15670) * kx2_15661)); (t27445 + (num(y_15671) * ky2_15662)); }); (t27446 + (num(n3_15673) * kz_15663)); }); (t27447 - (num(o_15672) * num(ko_15665))); }); (t27448 + ((255.0 - num(A3_15669)) * num(kr_15666))); })) | i32(0.0));
(void)(v_15674 = ((v_15674 < 0.0) ? 0.0 : ((v_15674 > 255.0) ? 255.0 : v_15674)));
(void)(v_15674 = (v_15674 * 3.0));
(void)({ double t27450 = i_15667; ({ const Value t27449 = element(lut_15647, v_15674); put(dst_15646, Value(t27450), t27449); t27449; }); });
(void)({ double t27452 = (i_15667 + 1.0); ({ const Value t27451 = element(lut_15647, (v_15674 + 1.0)); put(dst_15646, Value(t27452), t27451); t27451; }); });
(void)({ double t27454 = (i_15667 + 2.0); ({ const Value t27453 = element(lut_15647, (v_15674 + 2.0)); put(dst_15646, Value(t27454), t27453); t27453; }); });
}
} }
return undefined;
}
// above 44578
Value f1666(Value K_15688, double on13_15689, Value rain2_15690) { Globals& G = *now_; 
if ((on13_15689 < 0.02)) {
return undefined;
}
const Value t27480 = K_15688; needObject(t27480); Value c2_15691 = get(t27480, NM(110), SITE(17975)); Value css11_15692 = get(t27480, NM(198), SITE(17976)); Value mixc14_15693 = get(t27480, NM(199), SITE(17977)); Value L3_15694 = get(t27480, NM(154), SITE(17978)); Value box10_15695 = get(t27480, NM(212), SITE(17979)); Value right_15696 = get(t27480, NM(272), SITE(17980)); Value yh_15697 = get(t27480, NM(587), SITE(17981)); Value el2_15698 = get(L3_15694, NM(298), SITE(17982)); Value P14_15699 = ({ const Value t27481[] = {K_15688}; call(G.place2_1254, undefined, t27481, uint32_t(1)); }); Value up6_15700 = ({ const Value t27482[] = {el2_15698, Value((-5.0)), Value(6.0)}; call(G.ease_28, undefined, t27482, uint32_t(3)); }); double low9_15701 = ({ Value t27485 = ({ const Value t27483[] = {el2_15698, Value((-5.0)), Value(0.0)}; call(G.ease_28, undefined, t27483, uint32_t(3)); }); (num(t27485) * (1.0 - num(({ const Value t27484[] = {el2_15698, Value(7.0), Value(17.0)}; call(G.ease_28, undefined, t27484, uint32_t(3)); })))); }); double w_15702 = (num(right_15696) - num(get(box10_15695, NM(0), SITE(17983)))); double dim11_15703 = (1.0 - (0.55 * num(rain2_15690)));
Value base9_15704 = ({ const Value t27486[] = {({ const Value t27487 = L3_15694; ({ const Value t27488[] = {Value(0.0), Value(22.0)}; invoke(t27487, NM(295), SITE(17984), t27488, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_15700)) * dim11_15703) * (1.0 - (0.5 * low9_15701))))}; call(mixc14_15693, undefined, t27486, uint32_t(3)); }); Value hor_15705 = ({ const Value t27489[] = {({ const Value t27490[] = {({ const Value t27491 = L3_15694; ({ const Value t27492[] = {Value(0.0), Value(3.0)}; invoke(t27491, NM(295), SITE(17985), t27492, uint32_t(2)); }); }), base9_15704, Value(0.4)}; call(mixc14_15693, undefined, t27490, uint32_t(3)); }), get(L3_15694, NM(215), SITE(17986)), Value(((0.16 * low9_15701) * dim11_15703))}; call(mixc14_15693, undefined, t27489, uint32_t(3)); }); Value g_15706 = ({ const Value t27493 = c2_15691; ({ const Value t27494[] = {Value(0.0), get(box10_15695, NM(33), SITE(17987)), Value(0.0), yh_15697}; invoke(t27493, NM(233), SITE(17988), t27494, uint32_t(4)); }); });
(void)({ const Value t27495 = g_15706; ({ const Value t27496[] = {Value(0.0), ({ const Value t27497[] = {base9_15704, Value((0.92 * on13_15689))}; call(css11_15692, undefined, t27497, uint32_t(2)); })}; invoke(t27495, NM(234), SITE(17989), t27496, uint32_t(2)); }); });
(void)({ const Value t27498 = g_15706; ({ const Value t27499[] = {Value(0.62), ({ const Value t27500[] = {base9_15704, Value((0.88 * on13_15689))}; call(css11_15692, undefined, t27500, uint32_t(2)); })}; invoke(t27498, NM(234), SITE(17990), t27499, uint32_t(2)); }); });
(void)({ const Value t27501 = g_15706; ({ const Value t27502[] = {Value(1.0), ({ const Value t27503[] = {hor_15705, Value((0.3 * on13_15689))}; call(css11_15692, undefined, t27503, uint32_t(2)); })}; invoke(t27501, NM(234), SITE(17991), t27502, uint32_t(2)); }); });
(void)({ const Value t27504 = g_15706; set(c2_15691, NM(49), t27504, SITE(17992)); t27504; });
(void)({ const Value t27505 = c2_15691; ({ const Value t27506[] = {get(box10_15695, NM(0), SITE(17993)), get(box10_15695, NM(33), SITE(17994)), Value(w_15702), Value((num(yh_15697) - num(get(box10_15695, NM(33), SITE(17995)))))}; invoke(t27505, NM(243), SITE(17996), t27506, uint32_t(4)); }); });
double k_15707 = ({ double t27508 = ((on13_15689 * dim11_15703) * num(get(P14_15699, NM(183), SITE(17997)))); (t27508 * num(({ const Value t27507[] = {el2_15698, Value((-4.0)), Value(2.0)}; call(G.ease_28, undefined, t27507, uint32_t(3)); }))); });
if ((k_15707 > 0.02)) {
{
double R3_15708 = (Jmax(w_15702, (num(yh_15697) - num(get(box10_15695, NM(33), SITE(17998))))) * 0.8); Value r_15709 = ({ const Value t27509 = c2_15691; ({ const Value t27510[] = {get(P14_15699, NM(90), SITE(17999)), get(P14_15699, NM(207), SITE(18000)), Value(0.0), get(P14_15699, NM(90), SITE(18001)), get(P14_15699, NM(207), SITE(18002)), Value(R3_15708)}; invoke(t27509, NM(244), SITE(18003), t27510, uint32_t(6)); }); }); Value q2_15710 = ({ const Value t27511[] = {get(L3_15694, NM(215), SITE(18004)), G.WHITE7_1244, Value((0.35 + (0.35 * num(({ const Value t27512[] = {el2_15698, Value(6.0), Value(25.0)}; call(G.ease_28, undefined, t27512, uint32_t(3)); })))))}; call(mixc14_15693, undefined, t27511, uint32_t(3)); });
for (Walk t27513(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t27513.next();) { const Value t27514 = listOf(t27513.now()); Value u_15711 = element(t27514, 0.0); Value a2_15712 = element(t27514, 1.0);
(void)({ const Value t27515 = r_15709; ({ const Value t27516[] = {u_15711, ({ const Value t27517[] = {q2_15710, Value((num(a2_15712) * k_15707))}; call(css11_15692, undefined, t27517, uint32_t(2)); })}; invoke(t27515, NM(234), SITE(18005), t27516, uint32_t(2)); }); });
}
(void)({ const Value t27518 = r_15709; set(c2_15691, NM(49), t27518, SITE(18006)); t27518; });
(void)({ const Value t27519 = c2_15691; ({ const Value t27520[] = {get(box10_15695, NM(0), SITE(18007)), get(box10_15695, NM(33), SITE(18008)), Value(w_15702), Value((num(yh_15697) - num(get(box10_15695, NM(33), SITE(18009)))))}; invoke(t27519, NM(243), SITE(18010), t27520, uint32_t(4)); }); });
}
}
return undefined;
}
// flash 45491
Value f1689(Value K_16143, Value H6_16144, Value q2_16145, double i_16146, double x_16147, double y_16148, double W8_16149, double T4_16150, double al_16151) { Globals& G = *now_; 
const Value t28351 = K_16143; needObject(t28351); Value c2_16152 = get(t28351, NM(110), SITE(18503)); Value L3_16153 = get(t28351, NM(154), SITE(18504)); Value time_16154 = get(t28351, NM(105), SITE(18505)); Value dark4_16155 = ({ const Value t28352[] = {get(L3_16153, NM(189), SITE(18506)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t28352, uint32_t(3)); });
if (less(dark4_16155, Value(0.05), 0)) {
return undefined;
}
double P14_16156 = 5.5; double n3_16157 = std::floor(num(({ double t28354 = (num(time_16154) / P14_16156); add(Value(t28354), ({ const Value t28353[] = {get(H6_16144, NM(86), SITE(18507)), Value(3301.0), Value(i_16146)}; call(G.hash_29, undefined, t28353, uint32_t(3)); })); }))); double u_16158 = ({ double t28358 = ((num(({ double t28356 = (num(time_16154) / P14_16156); add(Value(t28356), ({ const Value t28355[] = {get(H6_16144, NM(86), SITE(18508)), Value(3301.0), Value(i_16146)}; call(G.hash_29, undefined, t28355, uint32_t(3)); })); })) - n3_16157) * P14_16156); (t28358 - (4.0 * num(({ const Value t28357[] = {get(H6_16144, NM(86), SITE(18509)), Value(3302.0), Value(i_16146), Value(n3_16157)}; call(G.hash_29, undefined, t28357, uint32_t(4)); })))); });
if (((less(({ const Value t28359[] = {get(H6_16144, NM(86), SITE(18510)), Value(3303.0), Value(i_16146), Value(n3_16157)}; call(G.hash_29, undefined, t28359, uint32_t(4)); }), Value(0.62), 1) || (u_16158 < 0.0)) || (u_16158 > 0.7))) {
return undefined;
}
double k_16159 = ({ double t28366 = ({ double t28364 = (num(({ const Value t28360[] = {Value(u_16158), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t28360, uint32_t(3)); })) * std::exp(((-u_16158) * 6.0))); (t28364 * (1.0 - ({ double t28363 = (0.6 * num(({ const Value t28361[] = {Value(u_16158), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t28361, uint32_t(3)); }))); (t28363 * (1.0 - num(({ const Value t28362[] = {Value(u_16158), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t28362, uint32_t(3)); })))); }))); }); (t28366 + ((0.55 * num(({ const Value t28365[] = {Value(u_16158), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t28365, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16158) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16145, NM(1188), SITE(18511))) || ({ Value t28367 = get(get(q2_16145, NM(1188), SITE(18512)), NM(274), SITE(18513)); !equal(t28367, get(q2_16145, NM(75), SITE(18514))); }))) {
{
double n4_16160 = 144.0; double m3_16161 = 96.0; Value e_16162 = ({ Value t28374 = ({ Value t28369; t28369 = ({ const Value t28370 = get(q2_16145, NM(1188), SITE(18515)); if (t28370.none()) goto L28368; get(t28370, NM(655), SITE(18516)); }); L28368: t28369; }); f1665(Value(n4_16160), Value(m3_16161), t28374, ({ Value t28372; t28372 = ({ const Value t28373 = get(q2_16145, NM(1188), SITE(18517)); if (t28373.none()) goto L28371; get(t28373, NM(201), SITE(18518)); }); L28371: t28372; })); }); Value g_16163 = get(e_16162, NM(201), SITE(18519));
(void)({ const Value t28375 = made(SHAPE(317), {get(e_16162, NM(655), SITE(18520)), g_16163, get(q2_16145, NM(75), SITE(18521))}); set(q2_16145, NM(1188), t28375, SITE(18522)); t28375; });
Value d_16164 = ({ Value t28377; t28377 = ({ const Value t28378 = g_16163; const Value t28379 = get(t28378, NM(606), SITE(18523)); if (t28379.none()) goto L28376; ({ const Value t28380[] = {Value(n4_16160), Value(m3_16161)}; call(t28379, t28378, t28380, uint32_t(2)); }); }); L28376: t28377; });
if (!truthy(({ Value t28382; t28382 = ({ const Value t28383 = d_16164; if (t28383.none()) goto L28381; get(t28383, NM(607), SITE(18524)); }); L28381: t28382; }))) {
return undefined;
}
Value at14_16165 = ({ const Value t28384[] = {get(q2_16145, NM(86), SITE(18525)), Value(3304.0)}; call(G.hash_29, undefined, t28384, uint32_t(2)); }); double X_16166 = (0.5 + (0.16 * num(at14_16165))); double Y_16167 = (0.42 + (0.2 * num(({ const Value t28385[] = {get(q2_16145, NM(86), SITE(18526)), Value(3305.0)}; call(G.hash_29, undefined, t28385, uint32_t(2)); }))));
{ double j_16168 = 0.0;
for (; (j_16168 < m3_16161); (j_16168 = (j_16168 + 1.0))) {
{ double l_16169 = 0.0;
for (; (l_16169 < n4_16160); (l_16169 = (l_16169 + 1.0))) {
{
double o_16170 = (({ double t28391 = ({ double t28389 = double(i32((({ double t28388 = j_16168; (t28388 * num(get(q2_16145, NM(1135), SITE(18527)))); }) / m3_16161)) | i32(0.0)); (t28389 * num(get(q2_16145, NM(594), SITE(18528)))); }); (t28391 + double(i32((({ double t28390 = l_16169; (t28390 * num(get(q2_16145, NM(594), SITE(18529)))); }) / n4_16160)) | i32(0.0))); }) * 4.0); double u2_16171 = ((l_16169 / n4_16160) - X_16166); double v_16172 = (((j_16168 / m3_16161) - Y_16167) * 0.8); double d2_16173 = (((u2_16171 * u2_16171) * 1.5) + (v_16172 * v_16172)); double w_16174 = (((0.72 * std::exp(((-d2_16173) * 60.0))) + (0.3 * std::exp(((-d2_16173) * 16.0)))) - 0.012); double p_16175 = (({ double t28392 = (j_16168 * n4_16160); (t28392 + l_16169); }) * 4.0); Value b_16176 = ({ const Value t28393[] = {Value((w_16174 * ({ double t28395 = ({ double t28394 = (0.62 + ((0.55 * (num(element(get(q2_16145, NM(75), SITE(18530)), (o_16170 + 2.0))) - 128.0)) / 128.0)); (t28394 + ((0.35 * std::fabs((num(element(get(q2_16145, NM(75), SITE(18531)), (o_16170 + 1.0))) - 128.0))) / 128.0)); }); (t28395 + (0.25 * (1.0 - (num(element(get(q2_16145, NM(75), SITE(18532)), (o_16170 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t28393, uint32_t(3)); });
(void)({ Value t28397 = get(d_16164, NM(607), SITE(18533)); ({ const double t28396 = (196.0 + (55.0 * num(b_16176))); put(t28397, Value(p_16175), Value(t28396)); t28396; }); });
(void)({ Value t28399 = get(d_16164, NM(607), SITE(18534)); ({ const double t28398 = (186.0 + (60.0 * num(b_16176))); put(t28399, Value((p_16175 + 1.0)), Value(t28398)); t28398; }); });
(void)({ Value t28401 = get(d_16164, NM(607), SITE(18535)); ({ const double t28400 = (236.0 + (18.0 * num(b_16176))); put(t28401, Value((p_16175 + 2.0)), Value(t28400)); t28400; }); });
(void)({ Value t28403 = get(d_16164, NM(607), SITE(18537)); ({ const double t28402 = (num(element(get(q2_16145, NM(75), SITE(18536)), o_16170)) * num(b_16176)); put(t28403, Value((p_16175 + 3.0)), Value(t28402)); t28402; }); });
}
} }
} }
(void)({ const Value t28404 = g_16163; ({ const Value t28405[] = {d_16164, Value(0.0), Value(0.0)}; invoke(t28404, NM(608), SITE(18538), t28405, uint32_t(3)); }); });
}
}
(void)({ const Value t28407 = ({ const Value t28406[] = {Value((((0.8 * k_16159) * num(dark4_16155)) * al_16151))}; call(G.clamp_25, undefined, t28406, uint32_t(1)); }); set(c2_16152, NM(163), t28407, SITE(18539)); t28407; });
(void)({ const Value t28408 = c2_16152; ({ const Value t28409[] = {get(get(q2_16145, NM(1188), SITE(18540)), NM(655), SITE(18541)), Value(x_16147), Value(y_16148), Value(W8_16149), Value(T4_16150)}; invoke(t28408, NM(164), SITE(18542), t28409, uint32_t(5)); }); });
(void)({ const double t28410 = 1.0; set(c2_16152, NM(163), Value(t28410), SITE(18543)); t28410; });
return undefined;
}
// function 47171
Value w1715(const Call& c) { (void)c;     Value a2_16353 = c[0]; Value b_16354 = c[1]; 
return (({ Value t28648 = element(b_16354, 0.0); less(t28648, element(a2_16353, 0.0), 1); }) ? b_16354 : a2_16353);
}
// function 48949
Value w1723(const Call& c) { (void)c;     Value p2_16415 = c[0]; 
(void)({ const Value t28884 = p2_16415; ({ const Value t28885[] = {Value(0.0), Value(0.0), Value(0.06), TX(1640)}; invoke(t28884, NM(94), SITE(18837), t28885, uint32_t(4)); }); });
(void)({ const Value t28886 = p2_16415; ({ const Value t28887[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1644)}; invoke(t28886, NM(584), SITE(18838), t28887, uint32_t(2)); }); });
{ double e_16416 = 0.0;
for (; (e_16416 < 4.0); (e_16416 = (e_16416 + 1.0))) {
(void)({ const Value t28889 = p2_16415; ({ const Value t28890[] = {listed({listed({Value(((-0.01) + (e_16416 * 0.014))), Value(0.02)}), listed({Value((e_16416 * 0.014)), Value(0.1)})}), TX(1661), Value(0.004)}; invoke(t28889, NM(168), SITE(18839), t28890, uint32_t(3)); }); });
} }
return undefined;
}
// function 49304
Value w1738(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16480 = c.fn->held_()[0]; const Value A3_16481 = c.fn->held_()[1]; const Value o_16479 = c.fn->held_()[2];  Value p_16482 = c[0]; 
return ({ const Value t29088 = get(G.W_1425, NM(1260), SITE(18933)); const Value t29089 = element(t29088, element(q2_16480, 0.0)); ({ const Value t29090[] = {p_16482, made(SHAPE(326), {get(A3_16481, NM(512), SITE(18934)), get(A3_16481, NM(514), SITE(18935)), get(element(get(A3_16481, NM(557), SITE(18936)), 0.0), NM(108), SITE(18937))}), ({ const Value t29091 = get(o_16479, NM(152), SITE(18938)); truthy(t29091) ? t29091 : Value(0.0); }), Value(0.0), made(SHAPE(327), {Value(!!truthy(get(o_16479, NM(311), SITE(18939)))), ({ const Value t29092 = get(o_16479, NM(104), SITE(18940)); truthy(t29092) ? t29092 : Value(0.0); }), Value(1.0), get(o_16479, NM(1003), SITE(18941)), ({ const Value t29093 = get(o_16479, NM(1261), SITE(18942)); truthy(t29093) ? t29093 : Value(0.0); }), get(o_16479, NM(248), SITE(18943))})}; call(t29089, t29088, t29090, uint32_t(5)); }); });
}
// function 50223
Value w1838(const Call& c) { (void)c;     Value q2_17183 = c[0]; 
return Value(less(get(q2_17183, NM(172), SITE(19667)), Value(0.3), 1));
}
// mountain 54929
Value f2093(Value t_19450, Value world_17913, Box* X02_18043, Box* X12_18044, Box* L3_17968, Box* c2_17911, Box* PX_17947, Box* bot_17945, Box* ground4_18001, Box* PY_17948, Box* s2_17934, Box* pale2_18003, Box* v_17921, Box* k_17931, Box* smear_18009, Box* carX_17942, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* now4_17990, Box* RG_17925, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* doy_17957) { Globals& G = *now_; 
double TZ2_19451 = 29.0;
Value a2_19452 = get(t_19450, NM(64), SITE(23264)); Value b_19453 = get(t_19450, NM(65), SITE(23265)); double xa_19455 = Jmax(num(X02_18043->v), (num(a2_19452) - 8.0)); double xb_19456 = Jmin(num(X12_18044->v), num(add(b_19453, Value(8.0))));
if ((xb_19456 <= xa_19455)) {
return undefined;
}
double n3_19457 = Jmax(2.0, std::ceil(((xb_19456 - xa_19455) / 2.5)));
Value top2_19458 = f2092(t_19450, X02_18043, X12_18044, PX_17947, PY_17948, world_17913, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941); Value stone2_19459 = ({ const Value t36353[] = {({ const Value t36354 = L3_17968->v; ({ const Value t36355[] = {f2167(TX(1744), now4_17990, RG_17925, ra_17963, rb_17964, rt_17965, doy_17957)}; invoke(t36354, NM(237), SITE(23266), t36355, uint32_t(1)); }); }), G.BLACK7_1547, Value(0.62)}; call(G.mixc_1469, undefined, t36353, uint32_t(3)); }); Value rock4_19460 = ({ const Value t36356[] = {stone2_19459}; call(G.css_1468, undefined, t36356, uint32_t(1)); });
(void)({ const Value t36357 = c2_17911->v; invoke(t36357, NM(141), SITE(23267), nullptr, uint32_t(0)); });
(void)({ const Value t36358 = top2_19458; ({ const Value t36359[] = {Value(function(w2095, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t36358, NM(12), SITE(23268), t36359, uint32_t(1)); }); });
(void)({ const Value t36360 = c2_17911->v; ({ const Value t36361[] = {f2154(Value(xb_19456), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t36360, NM(147), SITE(23269), t36361, uint32_t(2)); }); });
(void)({ const Value t36362 = c2_17911->v; ({ const Value t36363[] = {f2154(Value(xa_19455), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t36362, NM(147), SITE(23270), t36363, uint32_t(2)); }); });
(void)({ const Value t36364 = c2_17911->v; invoke(t36364, NM(146), SITE(23271), nullptr, uint32_t(0)); });
(void)({ const Value t36365 = rock4_19460; set(c2_17911->v, NM(49), t36365, SITE(23272)); t36365; });
(void)({ const Value t36366[] = {Value(function(w2096, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.row_319, undefined, t36366, uint32_t(1)); });
(void)({ Value t36370 = c2_17911->v; ({ const Value t36369 = ({ const Value t36367[] = {({ const Value t36368[] = {stone2_19459, ground4_18001->v, Value(0.35)}; call(G.mixc_1469, undefined, t36368, uint32_t(3)); }), Value(0.5)}; call(G.css_1468, undefined, t36367, uint32_t(2)); }); set(t36370, NM(140), t36369, SITE(23273)); t36369; }); });
(void)({ const double t36371 = 1.2; set(c2_17911->v, NM(144), Value(t36371), SITE(23274)); t36371; });
(void)({ const Value t36372 = c2_17911->v; invoke(t36372, NM(141), SITE(23275), nullptr, uint32_t(0)); });
(void)({ const Value t36373 = top2_19458; ({ const Value t36374[] = {Value(function(w2097, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t36373, NM(12), SITE(23276), t36374, uint32_t(1)); }); });
(void)({ const Value t36375 = c2_17911->v; invoke(t36375, NM(145), SITE(23277), nullptr, uint32_t(0)); });
(void)({ const Value t36376 = c2_17911->v; invoke(t36376, NM(54), SITE(23278), nullptr, uint32_t(0)); });
(void)({ const Value t36377 = c2_17911->v; invoke(t36377, NM(141), SITE(23279), nullptr, uint32_t(0)); });
(void)({ const Value t36378 = top2_19458; ({ const Value t36379[] = {Value(function(w2098, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t36378, NM(12), SITE(23280), t36379, uint32_t(1)); }); });
(void)({ const Value t36380 = c2_17911->v; ({ const Value t36381[] = {f2154(Value(xb_19456), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t36380, NM(147), SITE(23281), t36381, uint32_t(2)); }); });
(void)({ const Value t36382 = c2_17911->v; ({ const Value t36383[] = {f2154(Value(xa_19455), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), add(bot_17945->v, Value(2.0))}; invoke(t36382, NM(147), SITE(23282), t36383, uint32_t(2)); }); });
(void)({ const Value t36384 = c2_17911->v; invoke(t36384, NM(146), SITE(23283), nullptr, uint32_t(0)); });
(void)({ const Value t36385 = c2_17911->v; invoke(t36385, NM(262), SITE(23284), nullptr, uint32_t(0)); });

double y02_19463 = (std::floor(((({ double t36386 = (num(f2094(s2_17934->v, world_17913)) - 4.0); (t36386 - f2100(s2_17934->v, world_17913, a2_19452)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t36387 = c2_17911->v; invoke(t36387, NM(141), SITE(23285), nullptr, uint32_t(0)); });
{ double y_19481 = (y02_19463 - 1.0);
for (; (y_19481 < (y02_19463 + 22.0)); (y_19481 = (y_19481 + 1.0))) {
{
if (less(({ const Value t36389[] = {get(world_17913, NM(86), SITE(23286)), Value(688.0), Value(y_19481)}; call(G.hash_29, undefined, t36389, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_19482 = 0.0;
for (; (i_19482 <= n3_19457); (i_19482 = (i_19482 + 1.0))) {
{
double X_19483 = (xa_19455 + (((xb_19456 - xa_19455) * i_19482) / n3_19457));
(void)({ const Value t36391 = c2_17911->v; const Value t36392 = element(t36391, (truthy(i_19482) ? TX(89) : TX(90))); ({ const Value t36393[] = {f2154(Value(X_19483), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2099(y_19481, X_19483, PY_17948, world_17913, TZ2_19451, a2_19452, yh_17944, H0_17941, f3_17932, dz_17924))}; call(t36392, t36391, t36393, uint32_t(2)); }); });
}
} }
{ double i_19484 = n3_19457;
for (; (i_19484 >= 0.0); (i_19484 = (i_19484 - 1.0))) {
{
double X_19485 = (xa_19455 + (((xb_19456 - xa_19455) * i_19484) / n3_19457));
(void)({ const Value t36395 = c2_17911->v; ({ const Value t36396[] = {f2154(Value(X_19485), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2099(({ double t36398 = (y_19481 + 0.35); (t36398 + (0.6 * num(({ const Value t36397[] = {get(world_17913, NM(86), SITE(23287)), Value(689.0), Value(y_19481)}; call(G.hash_29, undefined, t36397, uint32_t(3)); })))); }), X_19485, PY_17948, world_17913, TZ2_19451, a2_19452, yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t36395, NM(147), SITE(23288), t36396, uint32_t(2)); }); });
}
} }
(void)({ const Value t36399 = c2_17911->v; invoke(t36399, NM(146), SITE(23289), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t36403 = c2_17911->v; ({ const Value t36402 = ({ const Value t36400[] = {({ const Value t36401[] = {stone2_19459, pale2_18003->v, Value(0.17)}; call(G.mixc_1469, undefined, t36401, uint32_t(3)); }), Value(0.8)}; call(G.css_1468, undefined, t36400, uint32_t(2)); }); set(t36403, NM(49), t36402, SITE(23290)); t36402; }); });
(void)({ const Value t36404 = c2_17911->v; invoke(t36404, NM(143), SITE(23291), nullptr, uint32_t(0)); });
(void)({ Value t36409 = c2_17911->v; ({ const Value t36408 = ({ const Value t36405[] = {({ const Value t36406[] = {get(L3_17968->v, NM(204), SITE(23292)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc_1469, undefined, t36406, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t36407[] = {Value((num(v_17921->v) / 90.0))}; call(G.clamp_25, undefined, t36407, uint32_t(1)); }))))))}; call(G.css_1468, undefined, t36405, uint32_t(2)); }); set(t36409, NM(140), t36408, SITE(23293)); t36408; }); });
(void)({ const double t36410 = 0.7; set(c2_17911->v, NM(144), Value(t36410), SITE(23294)); t36410; });
(void)({ const Value t36411 = c2_17911->v; invoke(t36411, NM(141), SITE(23295), nullptr, uint32_t(0)); });
{ double y_19486 = (-3.0);
for (; (y_19486 < 8.0); (y_19486 = (y_19486 + 1.0))) {
{
bool pen7_19487 = false;
{ double i_19488 = 0.0;
for (; (i_19488 <= n3_19457); (i_19488 = (i_19488 + 1.0))) {
{
double X_19489 = (xa_19455 + (((xb_19456 - xa_19455) * i_19488) / n3_19457)); Value H6_19490 = ({ Value t36417 = ({ Value t36416 = ({ Value t36414 = add(f2094(s2_17934->v, world_17913), Value(9.0)); add(t36414, Value((y_19486 * 4.6))); }); add(t36416, Value((3.4 * num(({ const Value t36415[] = {get(world_17913, NM(86), SITE(23296)), Value((680.0 + y_19486)), Value((X_19489 / 46.0))}; call(G.noise_30, undefined, t36415, uint32_t(3)); }))))); }); add(t36417, Value((0.06 * (X_19489 - num(s2_17934->v))))); });
if (less(({ const Value t36418[] = {get(world_17913, NM(86), SITE(23297)), Value((690.0 + y_19486)), Value((X_19489 / 26.0))}; call(G.noise_30, undefined, t36418, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_19487 = false);
continue;
}
}
Value p_19491 = listed({f2154(Value(X_19489), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(H6_19490, Value(TZ2_19451), yh_17944, H0_17941, f3_17932, dz_17924))});
if (pen7_19487) { (void)({ const Value t36419 = c2_17911->v; ({ Arr* t36420 = array(1); spread(t36420, p_19491); const Value t36420r = invoke(t36419, NM(147), SITE(23298), t36420->a, uint32_t(t36420->n)); keep(t36420); t36420r; }); });
 } else { (void)({ const Value t36421 = c2_17911->v; ({ Arr* t36422 = array(1); spread(t36422, p_19491); const Value t36422r = invoke(t36421, NM(148), SITE(23299), t36422->a, uint32_t(t36422->n)); keep(t36422); t36422r; }); });
 }
(void)(pen7_19487 = true);
}
} }
}
} }
(void)({ const Value t36423 = c2_17911->v; invoke(t36423, NM(145), SITE(23300), nullptr, uint32_t(0)); });
(void)({ const Value t36424 = c2_17911->v; invoke(t36424, NM(61), SITE(23301), nullptr, uint32_t(0)); });
double ia_19464 = Jmax(num(a2_19452), num(X02_18043->v)); double ib_19465 = Jmin(num(b_19453), num(X12_18044->v));
if ((ib_19465 <= ia_19464)) {
return undefined;
}
double q2_19466 = Jmax(2.0, std::ceil(((ib_19465 - ia_19464) / 4.0))); double roof4_19467 = 6.2;
(void)({ const Value t36425 = c2_17911->v; invoke(t36425, NM(141), SITE(23302), nullptr, uint32_t(0)); });
{ double i_19492 = 0.0;
for (; (i_19492 <= q2_19466); (i_19492 = (i_19492 + 1.0))) {
{
double X_19493 = (ia_19464 + (((ib_19465 - ia_19464) * i_19492) / q2_19466));
(void)({ const Value t36427 = c2_17911->v; ({ const Value t36428[] = {f2154(Value(X_19493), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(add(({ const Value t36429 = world_17913; ({ const Value t36430[] = {Value(X_19493)}; invoke(t36429, NM(344), SITE(23303), t36430, uint32_t(1)); }); }), Value(roof4_19467)), Value(TZ2_19451), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t36427, NM(147), SITE(23304), t36428, uint32_t(2)); }); });
}
} }
{ double i_19494 = q2_19466;
for (; (i_19494 >= 0.0); (i_19494 = (i_19494 - 1.0))) {
{
double X_19495 = (ia_19464 + (((ib_19465 - ia_19464) * i_19494) / q2_19466));
(void)({ const Value t36432 = c2_17911->v; ({ const Value t36433[] = {f2154(Value(X_19495), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(Value((num(({ const Value t36434 = world_17913; ({ const Value t36435[] = {Value(X_19495)}; invoke(t36434, NM(344), SITE(23305), t36435, uint32_t(1)); }); })) - 0.4)), Value(TZ2_19451), yh_17944, H0_17941, f3_17932, dz_17924))}; invoke(t36432, NM(147), SITE(23306), t36433, uint32_t(2)); }); });
}
} }
(void)({ const Value t36436 = c2_17911->v; invoke(t36436, NM(146), SITE(23307), nullptr, uint32_t(0)); });
Value warm14_19468 = ((Jmod(num(get(t_19450, NM(11), SITE(23308))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t36440 = c2_17911->v; ({ const Value t36439 = ({ const Value t36437[] = {({ const Value t36438[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm14_19468, Value(0.13)}; call(G.mixc_1469, undefined, t36438, uint32_t(3)); })}; call(G.css_1468, undefined, t36437, uint32_t(1)); }); set(t36440, NM(49), t36439, SITE(23309)); t36439; }); });
(void)({ const Value t36441 = c2_17911->v; invoke(t36441, NM(143), SITE(23310), nullptr, uint32_t(0)); });
(void)({ Value t36445 = c2_17911->v; ({ const Value t36444 = ({ const Value t36442[] = {({ const Value t36443[] = {get(L3_17968->v, NM(204), SITE(23311)), warm14_19468, Value(0.3)}; call(G.mixc_1469, undefined, t36443, uint32_t(3)); }), Value(0.9)}; call(G.css_1468, undefined, t36442, uint32_t(2)); }); set(t36445, NM(140), t36444, SITE(23312)); t36444; }); });
(void)({ const double t36446 = 1.0; set(c2_17911->v, NM(144), Value(t36446), SITE(23313)); t36446; });
(void)({ const Value t36447 = c2_17911->v; invoke(t36447, NM(145), SITE(23314), nullptr, uint32_t(0)); });
double calm2_19469 = (1.0 / (1.0 + Jpow((num(v_17921->v) / 14.0), 2.0))); double gap3_19470 = 12.0;
(void)({ Value t36450 = c2_17911->v; ({ const Value t36449 = ({ const Value t36448[] = {warm14_19468, Value((0.9 - (0.35 * (1.0 - calm2_19469))))}; call(G.css_1468, undefined, t36448, uint32_t(2)); }); set(t36450, NM(49), t36449, SITE(23315)); t36449; }); });
(void)({ Value t36453 = c2_17911->v; ({ const Value t36452 = ({ const Value t36451[] = {warm14_19468, Value(((0.16 * calm2_19469) + 0.02))}; call(G.css_1468, undefined, t36451, uint32_t(2)); }); set(t36453, NM(140), t36452, SITE(23316)); t36452; }); });
{ double X_19496 = (std::ceil((ia_19464 / gap3_19470)) * gap3_19470);
for (; (X_19496 < ib_19465); (void)(X_19496 = (X_19496 + gap3_19470))) {
{
Value x_19497 = f2154(Value(X_19496), Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924); double y_19498 = f2155(Value((num(add(({ const Value t36455 = world_17913; ({ const Value t36456[] = {Value(X_19496)}; invoke(t36455, NM(344), SITE(23317), t36456, uint32_t(1)); }); }), Value(roof4_19467))) - 0.7)), Value(TZ2_19451), yh_17944, H0_17941, f3_17932, dz_17924); double W8_19499 = ({ double t36458 = (gap3_19470 * num(k_17931->v)); Jmin(t36458, ({ double t36457 = ((2.2 * num(k_17931->v)) * 0.5); (t36457 + ((num(smear_18009->v) * num(k_17931->v)) * 2.2)); })); });
(void)({ Value t36460 = c2_17911->v; ({ const double t36459 = (1.0 / (1.0 + ((W8_19499 / ((9.0 * num(k_17931->v)) / 6.0)) * 0.35))); set(t36460, NM(163), Value(t36459), SITE(23318)); t36459; }); });
(void)({ const Value t36461 = c2_17911->v; ({ const Value t36462[] = {Value((num(x_19497) - (W8_19499 / 2.0))), Value(y_19498), Value(W8_19499), Value(1.4)}; invoke(t36461, NM(243), SITE(23319), t36462, uint32_t(4)); }); });
(void)({ const double t36463 = calm2_19469; set(c2_17911->v, NM(163), Value(t36463), SITE(23320)); t36463; });
Value g_19500 = ({ const Value t36464 = c2_17911->v; ({ const Value t36465[] = {x_19497, Value(y_19498), Value(0.0), x_19497, Value(y_19498), Value((5.6 * num(k_17931->v)))}; invoke(t36464, NM(244), SITE(23321), t36465, uint32_t(6)); }); });
(void)({ const Value t36466 = g_19500; ({ const Value t36467[] = {Value(0.0), ({ const Value t36468[] = {warm14_19468, Value(0.2)}; call(G.css_1468, undefined, t36468, uint32_t(2)); })}; invoke(t36466, NM(234), SITE(23322), t36467, uint32_t(2)); }); });
(void)({ const Value t36469 = g_19500; ({ const Value t36470[] = {Value(1.0), ({ const Value t36471[] = {warm14_19468, Value(0.0)}; call(G.css_1468, undefined, t36471, uint32_t(2)); })}; invoke(t36469, NM(234), SITE(23323), t36470, uint32_t(2)); }); });
Value old3_19501 = get(c2_17911->v, NM(49), SITE(23324));
(void)({ const Value t36472 = g_19500; set(c2_17911->v, NM(49), t36472, SITE(23325)); t36472; });
(void)({ const Value t36473 = c2_17911->v; ({ const Value t36474[] = {Value((num(x_19497) - (5.6 * num(k_17931->v)))), Value(y_19498), Value((11.2 * num(k_17931->v))), Value(((roof4_19467 - 0.7) * num(k_17931->v)))}; invoke(t36473, NM(243), SITE(23326), t36474, uint32_t(4)); }); });
(void)({ const Value t36475 = old3_19501; set(c2_17911->v, NM(49), t36475, SITE(23327)); t36475; });
}
} }
(void)({ const double t36476 = 1.0; set(c2_17911->v, NM(163), Value(t36476), SITE(23328)); t36476; });
for (Walk t36477(listed({listed({a2_19452, Value(1.0)}), listed({b_19453, Value((-1.0))})})); t36477.next();) { const Value t36478 = listOf(t36477.now()); Value X_19502 = element(t36478, 0.0); Value d_19503 = element(t36478, 1.0);
if ((less(X_19502, X02_18043->v, 1) && less(X_19502, X12_18044->v, 0))) {
{
Value x_19504 = f2154(X_19502, Value(TZ2_19451), carX_17942, s2_17934, f3_17932, dz_17924); double y_19505 = f2155(({ const Value t36479 = world_17913; ({ const Value t36480[] = {X_19502}; invoke(t36479, NM(344), SITE(23329), t36480, uint32_t(1)); }); }), Value(TZ2_19451), yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ Value t36484 = c2_17911->v; ({ const Value t36483 = ({ const Value t36481[] = {({ const Value t36482[] = {get(L3_17968->v, NM(63), SITE(23330)), get(L3_17968->v, NM(204), SITE(23331)), Value(0.45)}; call(G.mixc_1469, undefined, t36482, uint32_t(3)); })}; call(G.css_1468, undefined, t36481, uint32_t(1)); }); set(t36484, NM(49), t36483, SITE(23332)); t36483; }); });
(void)({ const Value t36485 = c2_17911->v; ({ const Value t36486[] = {(less(d_19503, Value(0.0), 1) ? Value((num(x_19504) - (0.9 * num(k_17931->v)))) : x_19504), Value((y_19505 - ((roof4_19467 + 1.6) * num(k_17931->v)))), Value((0.9 * num(k_17931->v))), Value(((roof4_19467 + 1.6) * num(k_17931->v)))}; invoke(t36485, NM(243), SITE(23333), t36486, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 55069
Value w2104(const Call& c) { (void)c;   Box* X_19526 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_19537 = c[0]; 
return Value((((equal(get(i_19537, NM(9), SITE(23405)), TX(45)) || equal(get(i_19537, NM(9), SITE(23406)), TX(44))) && ({ Value t36650 = X_19526->v; less(t36650, Value((num(get(i_19537, NM(64), SITE(23407))) - 5.0)), 1); })) && ({ Value t36651 = X_19526->v; less(t36651, add(get(i_19537, NM(65), SITE(23408)), Value(5.0)), 0); })));
}
// fade 52006
double f2173(Value z_19979, Box* airy2_18006, Box* L3_17968, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
return ({ double t37773 = (f2172(z_19979, st4_17914, here3_17939) * 0.92); (t37773 + ({ double t37772 = ({ double t37771 = (0.2 * num(get(L3_17968->v, NM(231), SITE(24104)))); (t37771 * num(({ const Value t37770[] = {z_19979, Value(200.0), Value(9000.0)}; call(G.ease_28, undefined, t37770, uint32_t(3)); }))); }); (t37772 * (1.0 - f2172(z_19979, st4_17914, here3_17939))); })); });
}
// function 52538
Value w2214(const Call& c) { (void)c;   Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17912 = c.fn->held_()[8]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17913 = c.fn->held_()[10]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17914 = c.fn->held_()[12]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20140 = c[0]; 
return made(SHAPE(354), {Value((num(get(b_20140, NM(183), SITE(24279))) * 0.985)), Value(function(w2215, "draw", 0, {b_20140, Value(reinterpret_cast<uint64_t>(keep4_18019), 0), Value(reinterpret_cast<uint64_t>(big3_18012), 0), Value(reinterpret_cast<uint64_t>(turn5_17928), 0), Value(reinterpret_cast<uint64_t>(sunX_17953), 0), Value(reinterpret_cast<uint64_t>(view10_17949), 0), Value(reinterpret_cast<uint64_t>(along3_18118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18025), 0), Value(reinterpret_cast<uint64_t>(c2_17911), 0), box10_17912, Value(reinterpret_cast<uint64_t>(right_17946), 0), world_17913, Value(reinterpret_cast<uint64_t>(land_17929), 0), st4_17914, Value(reinterpret_cast<uint64_t>(s2_17934), 0), Value(reinterpret_cast<uint64_t>(v_17921), 0), Value(reinterpret_cast<uint64_t>(vel_17920), 0), Value(reinterpret_cast<uint64_t>(f3_17932), 0), Value(reinterpret_cast<uint64_t>(k_17931), 0), Value(reinterpret_cast<uint64_t>(dz_17924), 0), Value(reinterpret_cast<uint64_t>(PX_17947), 0), Value(reinterpret_cast<uint64_t>(PY_17948), 0), Value(reinterpret_cast<uint64_t>(H0_17941), 0), Value(reinterpret_cast<uint64_t>(yh_17944), 0), Value(reinterpret_cast<uint64_t>(bot_17945), 0), Value(reinterpret_cast<uint64_t>(X02_18043), 0), Value(reinterpret_cast<uint64_t>(X12_18044), 0), Value(reinterpret_cast<uint64_t>(L3_17968), 0), Value(reinterpret_cast<uint64_t>(line8_18004), 0), Value(reinterpret_cast<uint64_t>(pale2_18003), 0), Value(reinterpret_cast<uint64_t>(white2_17962), 0), Value(reinterpret_cast<uint64_t>(here3_17939), 0), Value(reinterpret_cast<uint64_t>(here__17966), 0), Value(reinterpret_cast<uint64_t>(time_17926), 0), Value(reinterpret_cast<uint64_t>(sky2_17950), 0), Value(reinterpret_cast<uint64_t>(lamps3_17981), 0), Value(reinterpret_cast<uint64_t>(lampK_17978), 0), Value(reinterpret_cast<uint64_t>(glare_17983), 0), Value(reinterpret_cast<uint64_t>(thick_17985), 0), Value(reinterpret_cast<uint64_t>(win3_17988), 0), Value(reinterpret_cast<uint64_t>(hour_17984), 0), Value(reinterpret_cast<uint64_t>(dew_18011), 0), Value(reinterpret_cast<uint64_t>(doy_17957), 0), Value(reinterpret_cast<uint64_t>(sunEl_17951), 0), Value(reinterpret_cast<uint64_t>(bare6_17959), 0), Value(reinterpret_cast<uint64_t>(autumn2_17958), 0), Value(reinterpret_cast<uint64_t>(snow2_17960), 0), Value(reinterpret_cast<uint64_t>(ra_17963), 0), Value(reinterpret_cast<uint64_t>(rb_17964), 0), Value(reinterpret_cast<uint64_t>(rt_17965), 0), Value(reinterpret_cast<uint64_t>(RG_17925), 0), Value(reinterpret_cast<uint64_t>(now4_17990), 0), Value(reinterpret_cast<uint64_t>(own8_17919), 0), Value(reinterpret_cast<uint64_t>(len_17930), 0), Value(reinterpret_cast<uint64_t>(water5_18024), 0), Value(reinterpret_cast<uint64_t>(seaNow_18033), 0), Value(reinterpret_cast<uint64_t>(FARS2_18038), 0), Value(reinterpret_cast<uint64_t>(motor_18039), 0), Value(reinterpret_cast<uint64_t>(tone3_18008), 0), Value(reinterpret_cast<uint64_t>(across2_18079), 0), Value(reinterpret_cast<uint64_t>(airy2_18006), 0), Value(reinterpret_cast<uint64_t>(frost_17998), 0), Value(reinterpret_cast<uint64_t>(dry6_17999), 0), Value(reinterpret_cast<uint64_t>(ground4_18001), 0), Value(reinterpret_cast<uint64_t>(rock3_18002), 0), Value(reinterpret_cast<uint64_t>(smear_18009), 0), Value(reinterpret_cast<uint64_t>(ride4_18155), 0), Value(reinterpret_cast<uint64_t>(veh_18157), 0), Value(reinterpret_cast<uint64_t>(folk3_18111), 0), Value(reinterpret_cast<uint64_t>(lives_18107), 0), Value(reinterpret_cast<uint64_t>(herd_18115), 0), Value(reinterpret_cast<uint64_t>(animal_18113), 0), Value(reinterpret_cast<uint64_t>(stroll2_18112), 0), Value(reinterpret_cast<uint64_t>(looks_18110), 0), Value(reinterpret_cast<uint64_t>(dust2_18116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18117), 0), Value(reinterpret_cast<uint64_t>(headlamp_18159), 0), Value(reinterpret_cast<uint64_t>(near13_18051), 0), Value(reinterpret_cast<uint64_t>(clearOf_18058), 0), Value(reinterpret_cast<uint64_t>(kit__18015), 0)}, 2))});
}
// draw 52538
Value w2215(const Call& c) { (void)c;   const Value b_20140 = c.fn->held_()[0]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17912 = c.fn->held_()[9]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17913 = c.fn->held_()[11]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17914 = c.fn->held_()[13]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f146(f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), b_20140);
}
// asphaltOf 52583
Value w2223(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17997 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t38072[] = {f2170(({ const Value t38073 = L3_17968->v; ({ const Value t38074[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t38073, NM(237), SITE(24287), t38074, uint32_t(1)); }); }), Value(0.3), snowy7_17997, white2_17962), get(L3_17968->v, NM(204), SITE(24288)), Value((0.1 + (0.06 * (1.0 - num(get(L3_17968->v, NM(300), SITE(24289)))))))}; call(G.mixc_1469, undefined, t38072, uint32_t(3)); });
}
// chimney2 59101
Value f2328(Value K_20765, Value x_20766, Value y_20767, double w_20768, double h4_20769, Value o_20770) { Globals& G = *now_; 
const Value t39053 = K_20765; needObject(t39053); Value c2_20771 = get(t39053, NM(110), SITE(25033)); Value L3_20772 = get(t39053, NM(154), SITE(25034)); Value css11_20773 = get(t39053, NM(198), SITE(25035)); Value mixc14_20774 = get(t39053, NM(199), SITE(25036)); Value l_20776 = ({ Value t39054 = G.PROFILE_1756; element(t39054, get(o_20770, NM(9), SITE(25037))); }); Value z_20777 = get(o_20770, NM(88), SITE(25038)); Value d_20778 = get(o_20770, NM(230), SITE(25039)); Value face4_20779 = get(o_20770, NM(625), SITE(25040)); Value glowK_20781 = get(o_20770, NM(288), SITE(25041)); Value Q_20784 = ({ const Value t39055 = l_20776; ({ const Value t39056[] = {Value(function(w2333, "", 2, {x_20766, Value(w_20768), y_20767, Value(h4_20769), o_20770}, 2))}; invoke(t39055, NM(41), SITE(25042), t39056, uint32_t(1)); }); });

(void)({ const Value t39057 = c2_20771; invoke(t39057, NM(54), SITE(25043), nullptr, uint32_t(0)); });
(void)f2334(c2_20771, Q_20784, o_20770, y_20767);
(void)({ const Value t39059 = ({ const Value t39058[] = {f2331(face4_20779, mixc14_20774, L3_20772, glowK_20781, K_20765, z_20777)}; call(css11_20773, undefined, t39058, uint32_t(1)); }); set(c2_20771, NM(49), t39059, SITE(25044)); t39059; });
(void)({ const Value t39060 = c2_20771; invoke(t39060, NM(143), SITE(25045), nullptr, uint32_t(0)); });
(void)({ const Value t39061 = c2_20771; invoke(t39061, NM(262), SITE(25046), nullptr, uint32_t(0)); });
Value X02_20786 = element(element(Q_20784, 0.0), 0.0); double W8_20787 = (num(element(({ const Value t39062 = Q_20784; ({ const Value t39063[] = {Value((-1.0))}; invoke(t39062, NM(6), SITE(25047), t39063, uint32_t(1)); }); }), 0.0)) - num(X02_20786)); double foot7_20788 = (equal(get(o_20770, NM(9), SITE(25048)), TX(1868)) ? 0.48 : 0.44);
(void)({ const Value t39065 = ({ const Value t39064[] = {f2331(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc14_20774, L3_20772, glowK_20781, K_20765, z_20777)}; call(css11_20773, undefined, t39064, uint32_t(1)); }); set(c2_20771, NM(49), t39065, SITE(25049)); t39065; });
(void)({ const Value t39066 = c2_20771; invoke(t39066, NM(141), SITE(25050), nullptr, uint32_t(0)); });
(void)({ const Value t39067 = c2_20771; ({ const Value t39068[] = {X02_20786, add(y_20767, Value(6.0))}; invoke(t39067, NM(148), SITE(25051), t39068, uint32_t(2)); }); });
(void)({ const Value t39069 = c2_20771; ({ const Value t39070[] = {X02_20786, Value((num(y_20767) - ((h4_20769 * foot7_20788) * 0.9)))}; invoke(t39069, NM(147), SITE(25052), t39070, uint32_t(2)); }); });
double n3_20789 = 14.0;
{ double i_20805 = 0.0;
for (; (i_20805 <= n3_20789); (i_20805 = (i_20805 + 1.0))) {
(void)({ const Value t39072 = c2_20771; ({ const Value t39073[] = {add(X02_20786, Value(((W8_20787 * i_20805) / n3_20789))), Value((num(y_20767) - (h4_20769 * ((foot7_20788 - 0.03) + (0.07 * num(({ const Value t39074[] = {get(o_20770, NM(86), SITE(25053)), Value((60.0 + i_20805))}; call(G.hash_29, undefined, t39074, uint32_t(2)); })))))))}; invoke(t39072, NM(147), SITE(25054), t39073, uint32_t(2)); }); });
} }
(void)({ const Value t39075 = c2_20771; ({ const Value t39076[] = {add(X02_20786, Value(W8_20787)), add(y_20767, Value(6.0))}; invoke(t39075, NM(147), SITE(25055), t39076, uint32_t(2)); }); });
(void)({ const Value t39077 = c2_20771; invoke(t39077, NM(143), SITE(25056), nullptr, uint32_t(0)); });
(void)({ const Value t39078 = c2_20771; invoke(t39078, NM(141), SITE(25057), nullptr, uint32_t(0)); });
{ double i_20806 = 0.0;
for (; (i_20806 < 4.0); (i_20806 = (i_20806 + 1.0))) {
{
double b_20807 = (foot7_20788 * ({ double t39080 = (0.2 + (0.2 * i_20806)); (t39080 + (0.06 * num(f2329((70.0 + i_20806), o_20770)))); }));
(void)({ const Value t39081 = c2_20771; ({ const Value t39082[] = {X02_20786, Value((num(y_20767) - (h4_20769 * b_20807)))}; invoke(t39081, NM(148), SITE(25058), t39082, uint32_t(2)); }); });
{ double e_20808 = 1.0;
for (; (e_20808 <= 9.0); (e_20808 = (e_20808 + 1.0))) {
(void)({ const Value t39084 = c2_20771; ({ const Value t39085[] = {add(X02_20786, Value(((W8_20787 * e_20808) / 9.0))), Value((num(y_20767) - (h4_20769 * (b_20807 + (0.016 * (num(({ const Value t39086[] = {get(o_20770, NM(86), SITE(25059)), Value((80.0 + i_20806)), Value(e_20808)}; call(G.hash_29, undefined, t39086, uint32_t(3)); })) - 0.5))))))}; invoke(t39084, NM(147), SITE(25060), t39085, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t39088 = ({ const Value t39087[] = {f2331(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc14_20774, L3_20772, glowK_20781, K_20765, z_20777), Value(0.55)}; call(css11_20773, undefined, t39087, uint32_t(2)); }); set(c2_20771, NM(140), t39088, SITE(25061)); t39088; });
(void)({ const double t39089 = Jmax(0.7, (h4_20769 * 0.016)); set(c2_20771, NM(144), Value(t39089), SITE(25062)); t39089; });
(void)({ const Value t39090 = c2_20771; invoke(t39090, NM(145), SITE(25063), nullptr, uint32_t(0)); });
(void)({ const Value t39091 = c2_20771; invoke(t39091, NM(141), SITE(25064), nullptr, uint32_t(0)); });
{ double i_20809 = 0.0;
for (; (i_20809 < 3.0); (i_20809 = (i_20809 + 1.0))) {
(void)({ const Value t39093 = c2_20771; ({ const Value t39094[] = {X02_20786, Value((num(y_20767) - (h4_20769 * ({ double t39095 = (0.6 + (0.13 * i_20809)); (t39095 + (0.05 * num(f2329((90.0 + i_20809), o_20770)))); })))), Value(W8_20787), Value(Jmax(0.6, (h4_20769 * 0.018)))}; invoke(t39093, NM(235), SITE(25065), t39094, uint32_t(4)); }); });
} }
(void)({ const Value t39096 = c2_20771; ({ const Value t39097[] = {X02_20786, Value((num(y_20767) - (h4_20769 * 1.02))), Value(W8_20787), Value((h4_20769 * 0.075))}; invoke(t39096, NM(235), SITE(25066), t39097, uint32_t(4)); }); });
(void)({ const Value t39099 = ({ const Value t39098[] = {f2331(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc14_20774, L3_20772, glowK_20781, K_20765, z_20777), Value(0.5)}; call(css11_20773, undefined, t39098, uint32_t(2)); }); set(c2_20771, NM(49), t39099, SITE(25067)); t39099; });
(void)({ const Value t39100 = c2_20771; invoke(t39100, NM(143), SITE(25068), nullptr, uint32_t(0)); });
Value shade8_20790 = f2331(({ const Value t39101[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face4_20779, Value(0.18)}; call(mixc14_20774, undefined, t39101, uint32_t(3)); }), mixc14_20774, L3_20772, glowK_20781, K_20765, z_20777); double hard_20791 = ({ double t39103 = ({ double t39102 = (0.24 + (0.66 * num(get(L3_20772, NM(230), SITE(25069))))); (t39102 * (0.3 + (0.7 * num(get(L3_20772, NM(231), SITE(25070)))))); }); double t39104 = (0.7 * num(glowK_20781)); Jmax(Jmax(t39103, t39104), (0.5 * num(get(L3_20772, NM(231), SITE(25071))))); });
(void)({ const Value t39105 = c2_20771; invoke(t39105, NM(141), SITE(25072), nullptr, uint32_t(0)); });
double cx_20792 = (num(x_20766) - ({ double t39106 = (num(d_20778) * w_20768); (t39106 * (0.02 + (0.06 * num(f2329(5.0, o_20770))))); })); double side7_20793 = (-num(d_20778));
(void)({ const Value t39107 = c2_20771; ({ const Value t39108[] = {Value((cx_20792 + ((side7_20793 * w_20768) * 0.04))), Value((num(y_20767) - (h4_20769 * 1.1)))}; invoke(t39107, NM(148), SITE(25073), t39108, uint32_t(2)); }); });
(void)({ const Value t39109 = c2_20771; ({ const Value t39110[] = {Value(cx_20792), Value((num(y_20767) - (h4_20769 * 0.8)))}; invoke(t39109, NM(147), SITE(25074), t39110, uint32_t(2)); }); });
(void)({ const Value t39111 = c2_20771; ({ const Value t39112[] = {Value((cx_20792 + ((side7_20793 * w_20768) * 0.05))), Value((num(y_20767) - (h4_20769 * 0.62)))}; invoke(t39111, NM(147), SITE(25075), t39112, uint32_t(2)); }); });
(void)({ const Value t39113 = c2_20771; ({ const Value t39114[] = {Value((cx_20792 - ((side7_20793 * w_20768) * 0.02))), Value((num(y_20767) - (h4_20769 * foot7_20788)))}; invoke(t39113, NM(147), SITE(25076), t39114, uint32_t(2)); }); });
(void)({ const Value t39115 = c2_20771; ({ const Value t39116[] = {Value((cx_20792 + ((side7_20793 * w_20768) * 0.12))), Value((num(y_20767) - ((h4_20769 * foot7_20788) * 0.55)))}; invoke(t39115, NM(147), SITE(25077), t39116, uint32_t(2)); }); });
(void)({ const Value t39117 = c2_20771; ({ const Value t39118[] = {Value((cx_20792 + ((side7_20793 * w_20768) * 0.06))), add(y_20767, Value(6.0))}; invoke(t39117, NM(147), SITE(25078), t39118, uint32_t(2)); }); });
(void)({ const Value t39119 = c2_20771; ({ const Value t39120[] = {Value((cx_20792 + ((side7_20793 * w_20768) * 1.2))), add(y_20767, Value(6.0))}; invoke(t39119, NM(147), SITE(25079), t39120, uint32_t(2)); }); });
(void)({ const Value t39121 = c2_20771; ({ const Value t39122[] = {Value((cx_20792 + ((side7_20793 * w_20768) * 1.2))), Value((num(y_20767) - (h4_20769 * 1.1)))}; invoke(t39121, NM(147), SITE(25080), t39122, uint32_t(2)); }); });
(void)({ const Value t39123 = c2_20771; invoke(t39123, NM(146), SITE(25081), nullptr, uint32_t(0)); });
(void)({ const Value t39125 = ({ const Value t39124[] = {shade8_20790, Value((0.72 * hard_20791))}; call(css11_20773, undefined, t39124, uint32_t(2)); }); set(c2_20771, NM(49), t39125, SITE(25082)); t39125; });
(void)({ const Value t39126 = c2_20771; invoke(t39126, NM(143), SITE(25083), nullptr, uint32_t(0)); });
(void)({ const Value t39127 = c2_20771; invoke(t39127, NM(141), SITE(25084), nullptr, uint32_t(0)); });
double m3_20794 = Jround(num(({ const Value t39128[] = {Value((w_20768 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp_25, undefined, t39128, uint32_t(3)); })));
{ double i_20810 = 0.0;
for (; (i_20810 < m3_20794); (i_20810 = (i_20810 + 1.0))) {
{
double a2_20811 = (((({ double t39130 = (i_20810 + 0.2); (t39130 + (0.6 * num(f2329((100.0 + i_20810), o_20770)))); }) / m3_20794) * 1.8) - 0.9); Value xx_20812 = add(x_20766, Value(((a2_20811 * w_20768) * 0.5))); double y02_20813 = (num(y_20767) - (h4_20769 * (0.97 - (0.06 * num(f2329((130.0 + i_20810), o_20770)))))); double y12_20814 = (num(y_20767) - (h4_20769 * ((foot7_20788 + 0.02) + (0.12 * num(f2329((150.0 + i_20810), o_20770)))))); double t_20815 = Jmax(0.7, (w_20768 * (0.006 + (0.014 * num(f2329((170.0 + i_20810), o_20770))))));
(void)({ const Value t39131 = c2_20771; ({ const Value t39132[] = {xx_20812, Value(y02_20813)}; invoke(t39131, NM(148), SITE(25085), t39132, uint32_t(2)); }); });
(void)({ const Value t39133 = c2_20771; ({ const Value t39134[] = {add(xx_20812, Value((side7_20793 * t_20815))), Value((y02_20813 + 2.0))}; invoke(t39133, NM(147), SITE(25086), t39134, uint32_t(2)); }); });
(void)({ const Value t39135 = c2_20771; ({ const Value t39136[] = {add(xx_20812, Value(((side7_20793 * t_20815) * 1.4))), Value(y12_20814)}; invoke(t39135, NM(147), SITE(25087), t39136, uint32_t(2)); }); });
(void)({ const Value t39137 = c2_20771; ({ const Value t39138[] = {xx_20812, Value((y12_20814 + (h4_20769 * 0.03)))}; invoke(t39137, NM(147), SITE(25088), t39138, uint32_t(2)); }); });
(void)({ const Value t39139 = c2_20771; invoke(t39139, NM(146), SITE(25089), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39141 = ({ const Value t39140[] = {shade8_20790, Value(((0.6 * hard_20791) + 0.12))}; call(css11_20773, undefined, t39140, uint32_t(2)); }); set(c2_20771, NM(49), t39141, SITE(25090)); t39141; });
(void)({ const Value t39142 = c2_20771; invoke(t39142, NM(143), SITE(25091), nullptr, uint32_t(0)); });
(void)({ const Value t39143 = c2_20771; invoke(t39143, NM(141), SITE(25092), nullptr, uint32_t(0)); });
{ double i_20816 = 0.0;
for (; (i_20816 < 7.0); (i_20816 = (i_20816 + 1.0))) {
{
double a2_20817 = ((-1.0) + ((2.0 * num(({ double t39145 = i_20816; add(Value(t39145), f2329((190.0 + i_20816), o_20770)); }))) / 7.0)); Value xx_20818 = add(x_20766, Value(((a2_20817 * w_20768) * 0.5))); double y02_20819 = (num(y_20767) - ((h4_20769 * foot7_20788) * (1.0 - (0.5 * std::fabs(a2_20817)))));
(void)({ const Value t39146 = c2_20771; ({ const Value t39147[] = {xx_20818, Value(y02_20819)}; invoke(t39146, NM(148), SITE(25093), t39147, uint32_t(2)); }); });
(void)({ const Value t39148 = c2_20771; ({ const Value t39149[] = {add(xx_20818, Value(((a2_20817 * w_20768) * 0.09))), Value((y02_20819 + (h4_20769 * 0.14)))}; invoke(t39148, NM(147), SITE(25094), t39149, uint32_t(2)); }); });
(void)({ const Value t39150 = c2_20771; ({ const Value t39151[] = {add(add(xx_20818, Value(((a2_20817 * w_20768) * 0.2))), Value(2.0)), Value((y02_20819 + (h4_20769 * 0.34)))}; invoke(t39150, NM(147), SITE(25095), t39151, uint32_t(2)); }); });
(void)({ const Value t39152 = c2_20771; ({ const Value t39153[] = {add(xx_20818, Value(((a2_20817 * w_20768) * 0.1))), Value((y02_20819 + (h4_20769 * 0.2)))}; invoke(t39152, NM(147), SITE(25096), t39153, uint32_t(2)); }); });
(void)({ const Value t39154 = c2_20771; invoke(t39154, NM(146), SITE(25097), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t39156 = ({ const Value t39155[] = {shade8_20790, Value((0.42 * hard_20791))}; call(css11_20773, undefined, t39155, uint32_t(2)); }); set(c2_20771, NM(49), t39156, SITE(25098)); t39156; });
(void)({ const Value t39157 = c2_20771; invoke(t39157, NM(143), SITE(25099), nullptr, uint32_t(0)); });
if (truthy(({ const bool t39158 = less(get(K_20765, NM(307), SITE(25100)), Value(0.15), 1); t39158 ? Value(t39158) : get(o_20770, NM(209), SITE(25101)); }))) {
{
(void)({ const Value t39159 = c2_20771; invoke(t39159, NM(141), SITE(25102), nullptr, uint32_t(0)); });
{ double i_20820 = 0.0;
for (; (i_20820 < 9.0); (i_20820 = (i_20820 + 1.0))) {
{
Value xx_20821 = add(X02_20786, Value(((W8_20787 * num(({ double t39161 = i_20820; add(Value(t39161), f2329((210.0 + i_20820), o_20770)); }))) / 9.0)));
(void)({ const Value t39162 = c2_20771; ({ const Value t39163[] = {xx_20821, Value((num(y_20767) - (h4_20769 * (foot7_20788 * num(f2329((220.0 + i_20820), o_20770)))))), Value((W8_20787 * 0.09)), Value(1.0)}; invoke(t39162, NM(235), SITE(25103), t39163, uint32_t(4)); }); });
}
} }
(void)({ const Value t39164 = c2_20771; ({ const Value t39165[] = {X02_20786, Value((num(y_20767) - (h4_20769 * 1.02))), Value(W8_20787), Value((h4_20769 * 0.05))}; invoke(t39164, NM(235), SITE(25104), t39165, uint32_t(4)); }); });
(void)({ const Value t39168 = ({ const Value t39166[] = {({ const Value t39167[] = {get(L3_20772, NM(63), SITE(25105)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_20772, NM(231), SITE(25106))))))}; call(mixc14_20774, undefined, t39167, uint32_t(3)); }), Value(0.85)}; call(css11_20773, undefined, t39166, uint32_t(2)); }); set(c2_20771, NM(49), t39168, SITE(25107)); t39168; });
(void)({ const Value t39169 = c2_20771; invoke(t39169, NM(143), SITE(25108), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39170 = c2_20771; invoke(t39170, NM(61), SITE(25109), nullptr, uint32_t(0)); });
(void)f2334(c2_20771, Q_20784, o_20770, y_20767);
(void)({ const Value t39175 = ({ const Value t39171[] = {({ const Value t39172[] = {get(K_20765, NM(204), SITE(25110)), get(L3_20772, NM(246), SITE(25111)), Value(((num(({ const Value t39173 = K_20765; ({ const Value t39174[] = {z_20777}; invoke(t39173, NM(264), SITE(25112), t39174, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc14_20774, undefined, t39172, uint32_t(3)); }), Value(0.7)}; call(css11_20773, undefined, t39171, uint32_t(2)); }); set(c2_20771, NM(140), t39175, SITE(25113)); t39175; });
(void)({ const double t39176 = 0.9; set(c2_20771, NM(144), Value(t39176), SITE(25114)); t39176; });
(void)({ const Value t39177 = c2_20771; invoke(t39177, NM(145), SITE(25115), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 59318
bool f2348(double X_20952, Value K_20915) { 
return less(({ const Value t39433 = get(K_20915, NM(101), SITE(25286)); ({ const Value t39434[] = {Value(X_20952), Value(function(w2349, "", 1, {}, 2))}; invoke(t39433, NM(274), SITE(25287), t39434, uint32_t(2)); }); }), Value(0.5), 1);
}
// house2 60435
Value f2374(Value K_21105, Value P14_21106, Value r_21107, Value mat5_21108, double i_21109) { Globals& G = *now_; 
const Value t39682 = K_21105; needObject(t39682); Value L3_21110 = get(t39682, NM(154), SITE(25441)); Value c2_21111 = get(t39682, NM(110), SITE(25442)); double W8_21112 = (9.5 + (4.6 * num(({ const Value t39683[] = {Value(1.0)}; call(r_21107, undefined, t39683, uint32_t(1)); })))); Value k_21113 = ({ const Value t39684[] = {Value(2.0)}; call(r_21107, undefined, t39684, uint32_t(1)); }); Value wood4_21114 = ({ const Value t39685[] = {({ Value t39687 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t39687, double(i32((num(({ const Value t39686[] = {Value(3.0)}; call(r_21107, undefined, t39686, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21108, undefined, t39685, uint32_t(1)); }); Value trim_21115 = ({ const Value t39688[] = {({ Value t39690 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t39690, double(i32((num(({ const Value t39689[] = {Value(4.0)}; call(r_21107, undefined, t39689, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21108, undefined, t39688, uint32_t(1)); }); Value dark4_21116 = ({ const Value t39691[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21108, undefined, t39691, uint32_t(1)); }); bool all6_21117 = less(get(P14_21106, NM(200), SITE(25443)), Value(3.4), 1);


if (less(k_21113, Value(0.3), 0)) {
{
double H6_21140 = 3.3; double top2_21141 = (5.6 + (1.2 * num(({ const Value t39692[] = {Value(5.0)}; call(r_21107, undefined, t39692, uint32_t(1)); })))); Value n3_21142 = ({ Value t39695 = get(G.NAMES5_1760, NM(1498), SITE(25444)); element(t39695, double(i32(({ Value t39694 = ({ const Value t39693[] = {Value(6.0)}; call(r_21107, undefined, t39693, uint32_t(1)); }); (num(t39694) * num(lengthOf(get(G.NAMES5_1760, NM(1498), SITE(25445)), SITE(25446)))); })) | i32(0.0))); }); Value cut3_21143 = ({ const Value t39696[] = {Value(7.0)}; call(r_21107, undefined, t39696, uint32_t(1)); });
(void)({ const Value t39697 = P14_21106; ({ const Value t39698[] = {Value(0.0), Value(0.0), Value(W8_21112), Value(H6_21140), wood4_21114}; invoke(t39697, NM(212), SITE(25447), t39698, uint32_t(5)); }); });
(void)({ const Value t39699 = P14_21106; ({ const Value t39700[] = {(less(cut3_21143, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21140)}), listed({Value(0.0), Value(top2_21141)}), listed({Value(W8_21112), Value(top2_21141)}), listed({Value(W8_21112), Value(H6_21140)})}) : (less(cut3_21143, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21140)}), listed({Value(0.0), Value((top2_21141 - 0.8))}), listed({Value((W8_21112 * 0.22)), Value((top2_21141 - 0.8))}), listed({Value((W8_21112 * 0.22)), Value(top2_21141)}), listed({Value((W8_21112 * 0.78)), Value(top2_21141)}), listed({Value((W8_21112 * 0.78)), Value((top2_21141 - 0.8))}), listed({Value(W8_21112), Value((top2_21141 - 0.8))}), listed({Value(W8_21112), Value(H6_21140)})}) : listed({listed({Value(0.0), Value(H6_21140)}), listed({Value(0.0), Value((top2_21141 - 0.5))}), listed({Value((W8_21112 * 0.3)), Value((top2_21141 - 0.5))}), listed({Value((W8_21112 * 0.5)), Value((top2_21141 + 0.4))}), listed({Value((W8_21112 * 0.7)), Value((top2_21141 - 0.5))}), listed({Value(W8_21112), Value((top2_21141 - 0.5))}), listed({Value(W8_21112), Value(H6_21140)})}))), wood4_21114}; invoke(t39699, NM(211), SITE(25448), t39700, uint32_t(2)); }); });
(void)f2375(0.0, W8_21112, 0.0, (top2_21141 - 0.8), all6_21117, P14_21106, K_21105);
(void)f2378(0.8, (W8_21112 * 0.34), 8.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)f2378(((W8_21112 - 0.8) - (W8_21112 * 0.34)), (W8_21112 * 0.34), 9.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)({ const Value t39701 = P14_21106; ({ const Value t39702[] = {Value(((W8_21112 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark4_21116}; invoke(t39701, NM(212), SITE(25449), t39702, uint32_t(5)); }); });
(void)({ const Value t39703 = P14_21106; ({ const Value t39704[] = {Value((W8_21112 * 0.12)), Value((H6_21140 + 0.75)), Value((W8_21112 * 0.76)), Value(1.15), trim_21115}; invoke(t39703, NM(212), SITE(25450), t39704, uint32_t(5)); }); });
(void)({ const Value t39705 = P14_21106; ({ const Value t39706[] = {n3_21142, Value((W8_21112 / 2.0)), Value((H6_21140 + 1.03)), Value(Jmin(0.86, (((W8_21112 * 0.76) / num(lengthOf(n3_21142, SITE(25451)))) * 1.6))), ({ const Value t39707 = K_21105; ({ const Value t39708[] = {(truthy(({ const Value t39709[] = {trim_21115}; call(G.cutColor_1782, undefined, t39709, uint32_t(1)); })) ? G.BLACK8_1726 : G.WHITE9_1724), Value(0.9)}; invoke(t39707, NM(198), SITE(25452), t39708, uint32_t(2)); }); })}; invoke(t39705, NM(60), SITE(25453), t39706, uint32_t(5)); }); });
(void)f2377(2.75, ({ const Value t39710[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21108, undefined, t39710, uint32_t(1)); }), P14_21106, W8_21112, trim_21115, mat5_21108, L3_21110, K_21105, c2_21111);
if (less(({ const Value t39711[] = {Value(10.0)}; call(r_21107, undefined, t39711, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t39712[] = {K_21105, ({ Obj* t39713 = object(3); copyInto(t39713, P14_21106); t39713->put(NM(90), Value(function(w2379, "X", 1, {P14_21106}, 2))); t39713->put(NM(207), Value(function(w2380, "Y", 1, {P14_21106}, 2))); Value{t39713}; }), Value((W8_21112 * 0.28)), Value(double(i32(i_21109) & i32(63.0)))}; call(G.sleeper_1772, undefined, t39712, uint32_t(4)); });
}
}
} else {
if (less(k_21113, Value(0.46), 0)) {
{
double H6_21146 = 6.6; Value n3_21147 = ({ Value t39715 = get(G.NAMES5_1760, NM(566), SITE(25454)); element(t39715, double(i32((num(({ const Value t39714[] = {Value(6.0)}; call(r_21107, undefined, t39714, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21148 = ({ const Value t39716[] = {K_21105, Value(i_21109)}; call(G.flick_1735, undefined, t39716, uint32_t(2)); });
(void)({ const Value t39717 = P14_21106; ({ const Value t39718[] = {Value(0.0), Value(0.0), Value(W8_21112), Value(H6_21146), wood4_21114}; invoke(t39717, NM(212), SITE(25455), t39718, uint32_t(5)); }); });
(void)f2375(0.0, W8_21112, 3.6, H6_21146, all6_21117, P14_21106, K_21105);
(void)({ const Value t39719 = P14_21106; ({ const Value t39720[] = {listed({listed({Value((-0.3)), Value(H6_21146)}), listed({Value((-0.3)), Value((H6_21146 + 0.5))}), listed({Value((W8_21112 * 0.3)), Value((H6_21146 + 0.5))}), listed({Value((W8_21112 * 0.5)), Value((H6_21146 + 1.6))}), listed({Value((W8_21112 * 0.7)), Value((H6_21146 + 0.5))}), listed({Value((W8_21112 + 0.3)), Value((H6_21146 + 0.5))}), listed({Value((W8_21112 + 0.3)), Value(H6_21146)})}), trim_21115}; invoke(t39719, NM(211), SITE(25456), t39720, uint32_t(2)); }); });
{ double e_21150 = 0.0;
for (; (e_21150 < 3.0); (e_21150 = (e_21150 + 1.0))) {
(void)({ double t39722 = (W8_21112 * (0.14 + (0.29 * e_21150))); f2376(t39722, 3.95, 1.25, 1.9, (11.0 + e_21150), P14_21106, K_21105, r_21107, all6_21117); });
} }
(void)f2378(0.7, (W8_21112 * 0.28), 8.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)f2378(((W8_21112 - 0.7) - (W8_21112 * 0.28)), (W8_21112 * 0.28), 9.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)({ const Value t39723 = P14_21106; ({ const Value t39724[] = {Value(((W8_21112 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t39725 = K_21105; ({ const Value t39726[] = {({ const Value t39727 = K_21105; ({ const Value t39728[] = {({ const Value t39729 = L3_21110; ({ const Value t39730[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t39729, NM(237), SITE(25457), t39730, uint32_t(1)); }); }), G.WARM8_1725, Value((0.75 * num(get(L3_21110, NM(189), SITE(25458)))))}; invoke(t39727, NM(199), SITE(25459), t39728, uint32_t(3)); }); })}; invoke(t39725, NM(198), SITE(25460), t39726, uint32_t(1)); }); })}; invoke(t39723, NM(212), SITE(25461), t39724, uint32_t(5)); }); });
(void)({ const Value t39731 = P14_21106; ({ const Value t39732[] = {listed({listed({Value(((W8_21112 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21112 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21112 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21112 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t39733[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21108, undefined, t39733, uint32_t(1)); })}; invoke(t39731, NM(211), SITE(25462), t39732, uint32_t(2)); }); });
(void)({ const Value t39734 = P14_21106; ({ const Value t39735[] = {listed({listed({Value(((W8_21112 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21112 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21112 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21112 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t39736[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21108, undefined, t39736, uint32_t(1)); })}; invoke(t39734, NM(211), SITE(25463), t39735, uint32_t(2)); }); });
(void)f2377(3.0, ({ const Value t39737[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21108, undefined, t39737, uint32_t(1)); }), P14_21106, W8_21112, trim_21115, mat5_21108, L3_21110, K_21105, c2_21111);
Value l_21149 = Value(array());
{ double e_21151 = 0.0;
for (; (e_21151 <= 14.0); (e_21151 = (e_21151 + 1.0))) {
(void)({ const Value t39739 = l_21149; ({ const Value t39740[] = {listed({listed({Value(((W8_21112 * e_21151) / 14.0)), Value(3.75)}), listed({Value(((W8_21112 * e_21151) / 14.0)), Value(4.6)})})}; invoke(t39739, NM(5), SITE(25464), t39740, uint32_t(1)); }); });
} }
(void)({ const Value t39741 = P14_21106; ({ const Value t39742[] = {({ Arr* t39743 = array(2); spread(t39743, l_21149); t39743->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21112), Value(4.62)})})); Value{t39743}; }), trim_21115, Value(0.9)}; invoke(t39741, NM(213), SITE(25465), t39742, uint32_t(3)); }); });
(void)({ const Value t39744 = P14_21106; ({ const Value t39745[] = {Value((W8_21112 * 0.2)), Value(5.98), Value((W8_21112 * 0.6)), Value(0.82), ({ const Value t39746[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21108, undefined, t39746, uint32_t(1)); })}; invoke(t39744, NM(212), SITE(25466), t39745, uint32_t(5)); }); });
(void)({ const Value t39747[] = {K_21105, P14_21106, n3_21147, Value((W8_21112 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21112 * 0.6) / num(lengthOf(n3_21147, SITE(25467)))) * 1.6))), get(G.NEON2_1728, NM(1080), SITE(25468)), on13_21148}; call(G.neonText_1734, undefined, t39747, uint32_t(8)); });
if (less(get(L3_21110, NM(189), SITE(25469)), Value(0.01), 1)) {
(void)({ const Value t39748[] = {K_21105, ({ const Value t39749 = P14_21106; ({ const Value t39750[] = {Value((W8_21112 / 2.0))}; invoke(t39749, NM(90), SITE(25470), t39750, uint32_t(1)); }); }), ({ const Value t39751 = P14_21106; ({ const Value t39752[] = {Value(6.0)}; invoke(t39751, NM(207), SITE(25471), t39752, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21106, NM(200), SITE(25472))))), get(G.NEON2_1728, NM(1080), SITE(25473)), Value(((0.22 * num(get(L3_21110, NM(189), SITE(25474)))) * num(on13_21148)))}; call(G.glow_1732, undefined, t39748, uint32_t(6)); });
}
}
} else {
if (less(k_21113, Value(0.62), 0)) {
{
double fl_21152 = (2.0 + (less(({ const Value t39753[] = {Value(5.0)}; call(r_21107, undefined, t39753, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21153 = (3.3 + ((fl_21152 - 1.0) * 2.9)); Value brick2_21154 = ({ const Value t39754[] = {({ Value t39756 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t39756, double(i32((num(({ const Value t39755[] = {Value(6.0)}; call(r_21107, undefined, t39755, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21108, undefined, t39754, uint32_t(1)); });
(void)({ const Value t39757 = P14_21106; ({ const Value t39758[] = {Value(0.0), Value(0.0), Value(W8_21112), Value(H6_21153), brick2_21154}; invoke(t39757, NM(212), SITE(25475), t39758, uint32_t(5)); }); });
(void)({ const Value t39759 = P14_21106; ({ const Value t39760[] = {Value((-0.2)), Value((H6_21153 - 0.1)), Value((W8_21112 + 0.4)), Value(0.7), trim_21115}; invoke(t39759, NM(212), SITE(25476), t39760, uint32_t(5)); }); });
{ double u_21155 = 1.0;
for (; (u_21155 < fl_21152); (u_21155 = (u_21155 + 1.0))) {
{ double e_21156 = 0.0;
for (; (e_21156 < 4.0); (e_21156 = (e_21156 + 1.0))) {
(void)({ double t39764 = (W8_21112 * (0.08 + (0.235 * e_21156))); double t39765 = (3.7 + ((u_21155 - 1.0) * 2.9)); f2376(t39764, t39765, 1.15, 1.7, ({ double t39763 = (12.0 + (u_21155 * 5.0)); (t39763 + e_21156); }), P14_21106, K_21105, r_21107, all6_21117); });
} }
} }
(void)f2378(0.6, (W8_21112 * 0.36), 8.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)f2378((W8_21112 * 0.56), (W8_21112 * 0.36), 9.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)({ const Value t39766 = P14_21106; ({ const Value t39767[] = {Value((W8_21112 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark4_21116}; invoke(t39766, NM(212), SITE(25477), t39767, uint32_t(5)); }); });
(void)({ const Value t39768 = P14_21106; ({ const Value t39769[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21112 - 0.3)), Value(3.0)}), listed({Value((W8_21112 - 0.3)), Value(2.6)})}), ({ const Value t39770[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21108, undefined, t39770, uint32_t(1)); })}; invoke(t39768, NM(211), SITE(25478), t39769, uint32_t(2)); }); });
if (less(({ const Value t39771[] = {Value(7.0)}; call(r_21107, undefined, t39771, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21157 = (W8_21112 + 0.25); Value on13_21158 = ({ const Value t39772[] = {K_21105, Value(i_21109)}; call(G.flick_1735, undefined, t39772, uint32_t(2)); }); Value w_21159 = listed({TX(1876), TX(1877), TX(1509), TX(1878), TX(1879)});
(void)({ const Value t39773 = P14_21106; ({ const Value t39774[] = {Value(a2_21157), Value((H6_21153 - 4.6)), Value(1.15), Value(4.9), ({ const Value t39775[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21108, undefined, t39775, uint32_t(1)); })}; invoke(t39773, NM(212), SITE(25479), t39774, uint32_t(5)); }); });
(void)({ const Value t39776 = w_21159; ({ const Value t39777[] = {Value(function(w2381, "", 2, {K_21105, P14_21106, Value(a2_21157), Value(H6_21153), Value(i_21109), on13_21158}, 2))}; invoke(t39776, NM(12), SITE(25480), t39777, uint32_t(1)); }); });
if (less(get(L3_21110, NM(189), SITE(25481)), Value(0.01), 1)) {
(void)({ const Value t39778[] = {K_21105, ({ const Value t39779 = P14_21106; ({ const Value t39780[] = {Value((a2_21157 + 0.5))}; invoke(t39779, NM(90), SITE(25482), t39780, uint32_t(1)); }); }), ({ const Value t39781 = P14_21106; ({ const Value t39782[] = {Value((H6_21153 - 2.0))}; invoke(t39781, NM(207), SITE(25483), t39782, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21106, NM(200), SITE(25484))))), ({ Value t39783 = G.NEON2_1728; element(t39783, element(G.COLS2_1761, 0.0)); }), Value(((0.2 * num(get(L3_21110, NM(189), SITE(25485)))) * num(on13_21158)))}; call(G.glow_1732, undefined, t39778, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21113, Value(0.74), 0)) {
{
double H6_21162 = (3.6 + (0.6 * num(({ const Value t39784[] = {Value(5.0)}; call(r_21107, undefined, t39784, uint32_t(1)); })))); Value wall4_21163 = ({ const Value t39785[] = {({ Value t39787 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t39787, double(i32((num(({ const Value t39786[] = {Value(6.0)}; call(r_21107, undefined, t39786, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21108, undefined, t39785, uint32_t(1)); });
(void)({ const Value t39788 = P14_21106; ({ const Value t39789[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21162)}), listed({Value((W8_21112 * 0.3)), Value((H6_21162 + 0.5))}), listed({Value((W8_21112 * 0.7)), Value((H6_21162 + 0.5))}), listed({Value(W8_21112), Value(H6_21162)}), listed({Value((W8_21112 + 0.2)), Value(0.0)})}), wall4_21163}; invoke(t39788, NM(211), SITE(25486), t39789, uint32_t(2)); }); });
{ double e_21164 = 0.0;
for (; (e_21164 < 7.0); (e_21164 = (e_21164 + 1.0))) {
(void)({ const Value t39791 = P14_21106; ({ const Value t39792[] = {Value((W8_21112 * (0.08 + (0.14 * e_21164)))), Value((H6_21162 - 0.55)), Value(0.13), ({ const Value t39793[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21108, undefined, t39793, uint32_t(1)); }), Value(true)}; invoke(t39791, NM(215), SITE(25487), t39792, uint32_t(5)); }); });
} }
(void)f2376(1.1, 0.95, 1.3, 1.3, 11.0, P14_21106, K_21105, r_21107, all6_21117);
(void)f2376((W8_21112 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21106, K_21105, r_21107, all6_21117);
(void)({ const Value t39794 = P14_21106; ({ const Value t39795[] = {Value(((W8_21112 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t39796[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21108, undefined, t39796, uint32_t(1)); })}; invoke(t39794, NM(212), SITE(25488), t39795, uint32_t(5)); }); });
{ double e_21165 = 0.0;
for (; (e_21165 < 5.0); (e_21165 = (e_21165 + 1.0))) {
(void)({ const Value t39798 = P14_21106; ({ const Value t39799[] = {Value(((W8_21112 / 2.0) + 0.9)), Value((1.1 + (e_21165 * 0.16))), Value(0.22), Value(0.18), ({ const Value t39800[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21108, undefined, t39800, uint32_t(1)); }), Value(false)}; invoke(t39798, NM(212), SITE(25489), t39799, uint32_t(6)); }); });
} }
(void)({ const Value t39801 = P14_21106; ({ const Value t39802[] = {({ Value t39804 = listed({TX(1880), TX(1881), TX(1882), TX(1883)}); element(t39804, double(i32((num(({ const Value t39803[] = {Value(7.0)}; call(r_21107, undefined, t39803, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21112 / 2.0)), Value((H6_21162 - 0.15)), Value(0.62), ({ const Value t39805 = K_21105; ({ const Value t39806[] = {G.BLACK8_1726, Value(0.6)}; invoke(t39805, NM(198), SITE(25490), t39806, uint32_t(2)); }); })}; invoke(t39801, NM(60), SITE(25491), t39802, uint32_t(5)); }); });
(void)({ const Value t39807 = P14_21106; ({ const Value t39808[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t39809[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21108, undefined, t39809, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21106, NM(200), SITE(25492))))))}; invoke(t39807, NM(213), SITE(25493), t39808, uint32_t(3)); }); });
}
} else {
if (less(k_21113, Value(0.88), 0)) {
{
bool cafe_21166 = less(({ const Value t39810[] = {Value(5.0)}; call(r_21107, undefined, t39810, uint32_t(1)); }), Value(0.6), 0); double H6_21167 = 3.5; Value wall4_21168 = ({ const Value t39811[] = {(cafe_21166 ? ({ Value t39813 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t39813, double(i32((num(({ const Value t39812[] = {Value(6.0)}; call(r_21107, undefined, t39812, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21108, undefined, t39811, uint32_t(1)); }); Value n3_21169 = (cafe_21166 ? ({ Value t39815 = get(G.NAMES5_1760, NM(1499), SITE(25494)); element(t39815, double(i32((num(({ const Value t39814[] = {Value(7.0)}; call(r_21107, undefined, t39814, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1884)); Value on13_21170 = ({ const Value t39816[] = {K_21105, Value(i_21109)}; call(G.flick_1735, undefined, t39816, uint32_t(2)); }); Value col_21171 = ({ Value t39819 = G.NEON2_1728; element(t39819, ({ Value t39818 = G.COLS2_1761; element(t39818, double(i32((num(({ const Value t39817[] = {Value(8.0)}; call(r_21107, undefined, t39817, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t39820 = P14_21106; ({ const Value t39821[] = {Value(0.0), Value(0.0), Value(W8_21112), Value(H6_21167), wall4_21168}; invoke(t39820, NM(212), SITE(25495), t39821, uint32_t(5)); }); });
(void)({ const Value t39822 = P14_21106; ({ const Value t39823[] = {Value((-0.2)), Value(H6_21167), Value((W8_21112 + 0.4)), Value(0.35), ({ const Value t39824[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21108, undefined, t39824, uint32_t(1)); })}; invoke(t39822, NM(212), SITE(25496), t39823, uint32_t(5)); }); });
if (cafe_21166) {
{
(void)f2378(0.6, (W8_21112 * 0.55), 8.0, P14_21106, K_21105, L3_21110, r_21107, all6_21117);
(void)({ const Value t39825 = P14_21106; ({ const Value t39826[] = {Value((W8_21112 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t39827[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21108, undefined, t39827, uint32_t(1)); })}; invoke(t39825, NM(212), SITE(25497), t39826, uint32_t(5)); }); });
(void)({ const Value t39828 = P14_21106; ({ const Value t39829[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21112 * 0.62)), Value(2.1)}), listed({Value((W8_21112 * 0.6)), Value(2.5)})}), ({ const Value t39830[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21108, undefined, t39830, uint32_t(1)); })}; invoke(t39828, NM(211), SITE(25498), t39829, uint32_t(2)); }); });
}
} else {
{
{ double e_21172 = 0.0;
for (; (e_21172 < 2.0); (e_21172 = (e_21172 + 1.0))) {
{
(void)({ const Value t39832 = P14_21106; ({ const Value t39833[] = {Value((0.6 + (e_21172 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t39834 = K_21105; ({ const Value t39835[] = {({ const Value t39836 = K_21105; ({ const Value t39837[] = {({ const Value t39838 = L3_21110; ({ const Value t39839[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t39838, NM(237), SITE(25499), t39839, uint32_t(1)); }); }), G.WARM8_1725, Value((0.3 * num(get(L3_21110, NM(189), SITE(25500)))))}; invoke(t39836, NM(199), SITE(25501), t39837, uint32_t(3)); }); })}; invoke(t39834, NM(198), SITE(25502), t39835, uint32_t(1)); }); })}; invoke(t39832, NM(212), SITE(25503), t39833, uint32_t(5)); }); });
}
} }
(void)({ const Value t39840 = P14_21106; ({ const Value t39841[] = {Value((W8_21112 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t39842[] = {K_21105, ({ const Value t39843[] = {Value(9.0)}; call(r_21107, undefined, t39843, uint32_t(1)); })}; call(G.pane2_1730, undefined, t39842, uint32_t(2)); })}; invoke(t39840, NM(212), SITE(25504), t39841, uint32_t(5)); }); });
{ double e_21173 = 0.0;
for (; (e_21173 < 4.0); (e_21173 = (e_21173 + 1.0))) {
(void)({ const Value t39845 = P14_21106; ({ const Value t39846[] = {Value((W8_21112 + 0.2)), Value((e_21173 * 0.22)), Value(0.74), Value(0.22), ({ const Value t39847[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21108, undefined, t39847, uint32_t(1)); })}; invoke(t39845, NM(212), SITE(25505), t39846, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t39848 = P14_21106; ({ const Value t39849[] = {listed({listed({listed({Value((W8_21112 * 0.22)), Value((H6_21167 + 0.3))}), listed({Value((W8_21112 * 0.22)), Value((H6_21167 + 1.0))})}), listed({listed({Value((W8_21112 * 0.78)), Value((H6_21167 + 0.3))}), listed({Value((W8_21112 * 0.78)), Value((H6_21167 + 1.0))})})})}; invoke(t39848, NM(213), SITE(25506), t39849, uint32_t(1)); }); });
(void)({ const Value t39850 = P14_21106; ({ const Value t39851[] = {Value((W8_21112 * 0.1)), Value((H6_21167 + 0.9)), Value((W8_21112 * 0.8)), Value(1.3), ({ const Value t39852[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21108, undefined, t39852, uint32_t(1)); })}; invoke(t39850, NM(212), SITE(25507), t39851, uint32_t(5)); }); });
(void)({ const Value t39853[] = {K_21105, P14_21106, n3_21169, Value((W8_21112 / 2.0)), Value((H6_21167 + 1.2)), Value(Jmin(1.0, (((W8_21112 * 0.8) / num(lengthOf(n3_21169, SITE(25508)))) * 1.5))), col_21171, on13_21170}; call(G.neonText_1734, undefined, t39853, uint32_t(8)); });
if (less(get(L3_21110, NM(189), SITE(25509)), Value(0.01), 1)) {
(void)({ const Value t39854[] = {K_21105, ({ const Value t39855 = P14_21106; ({ const Value t39856[] = {Value((W8_21112 / 2.0))}; invoke(t39855, NM(90), SITE(25510), t39856, uint32_t(1)); }); }), ({ const Value t39857 = P14_21106; ({ const Value t39858[] = {Value((H6_21167 + 1.4))}; invoke(t39857, NM(207), SITE(25511), t39858, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21106, NM(200), SITE(25512))))), col_21171, Value(((0.26 * num(get(L3_21110, NM(189), SITE(25513)))) * num(on13_21170)))}; call(G.glow_1732, undefined, t39854, uint32_t(6)); });
}
}
} else {
if (less(k_21113, Value(0.94), 0)) {
{
Value white2_21174 = ({ const Value t39859[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21108, undefined, t39859, uint32_t(1)); });
(void)({ const Value t39860 = P14_21106; ({ const Value t39861[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21174}; invoke(t39860, NM(212), SITE(25514), t39861, uint32_t(5)); }); });
(void)({ const Value t39862 = P14_21106; ({ const Value t39863[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t39864[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21108, undefined, t39864, uint32_t(1)); })}; invoke(t39862, NM(211), SITE(25515), t39863, uint32_t(2)); }); });
(void)({ const Value t39865 = P14_21106; ({ const Value t39866[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21174}; invoke(t39865, NM(211), SITE(25516), t39866, uint32_t(2)); }); });
(void)f2375(1.0, 9.0, 0.0, 4.0, all6_21117, P14_21106, K_21105);
(void)({ const Value t39867 = P14_21106; ({ const Value t39868[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21174}; invoke(t39867, NM(212), SITE(25517), t39868, uint32_t(5)); }); });
(void)({ const Value t39869 = P14_21106; ({ const Value t39870[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t39871[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21108, undefined, t39871, uint32_t(1)); })}; invoke(t39869, NM(211), SITE(25518), t39870, uint32_t(2)); }); });
(void)({ const Value t39872 = P14_21106; ({ const Value t39873[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t39872, NM(213), SITE(25519), t39873, uint32_t(1)); }); });
(void)({ const Value t39874 = P14_21106; ({ const Value t39875[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t39876[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21108, undefined, t39876, uint32_t(1)); })}; invoke(t39874, NM(212), SITE(25520), t39875, uint32_t(5)); }); });
(void)f2376(1.8, 1.1, 0.9, 1.9, 11.0, P14_21106, K_21105, r_21107, all6_21117);
(void)f2376(7.3, 1.1, 0.9, 1.9, 12.0, P14_21106, K_21105, r_21107, all6_21117);
(void)({ const Value t39877 = P14_21106; ({ const Value t39878[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t39879[] = {K_21105, Value(0.2)}; call(G.pane2_1730, undefined, t39879, uint32_t(2)); }), Value(true)}; invoke(t39877, NM(215), SITE(25521), t39878, uint32_t(5)); }); });
}
} else {
{
Value Q_21175 = ({ const Value t39880[] = {K_21105, ({ const Value t39881 = P14_21106; ({ const Value t39882[] = {Value(6.0)}; invoke(t39881, NM(90), SITE(25522), t39882, uint32_t(1)); }); }), ({ const Value t39883 = P14_21106; ({ const Value t39884[] = {Value(0.0)}; invoke(t39883, NM(207), SITE(25523), t39884, uint32_t(1)); }); }), get(P14_21106, NM(200), SITE(25524)), get(P14_21106, NM(205), SITE(25525))}; call(G.pen4_1731, undefined, t39880, uint32_t(5)); }); Value rust2_21176 = ({ const Value t39885[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21108, undefined, t39885, uint32_t(1)); });
(void)({ const Value t39886 = Q_21175; ({ const Value t39887[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21176}; invoke(t39886, NM(211), SITE(25526), t39887, uint32_t(2)); }); });
(void)({ const Value t39888 = Q_21175; ({ const Value t39889[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark4_21116}; invoke(t39888, NM(211), SITE(25527), t39889, uint32_t(2)); }); });
for (Walk t39890(listed({Value((-1.9)), Value(1.6)})); t39890.next();) { Value a2_21177 = t39890.now();
{
(void)({ const Value t39891 = Q_21175; ({ const Value t39892[] = {a2_21177, Value(0.42), Value(0.42), ({ const Value t39893[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21108, undefined, t39893, uint32_t(1)); }), Value(true)}; invoke(t39891, NM(215), SITE(25528), t39892, uint32_t(5)); }); });
(void)({ const Value t39894 = Q_21175; ({ const Value t39895[] = {a2_21177, Value(0.42), Value(0.18), rust2_21176}; invoke(t39894, NM(215), SITE(25529), t39895, uint32_t(4)); }); });
}
}
(void)({ const Value t39896 = Q_21175; ({ const Value t39897[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t39896, NM(215), SITE(25530), t39897, uint32_t(5)); }); });
(void)({ const Value t39898 = Q_21175; ({ const Value t39899[] = {({ const Value t39900 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t39901[] = {Value(function(w2382, "", 1, {}, 2))}; invoke(t39900, NM(41), SITE(25531), t39901, uint32_t(1)); }); })}; invoke(t39898, NM(213), SITE(25532), t39899, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 61438
Value w2459(const Call& c) { (void)c;     Value b_21687 = c[0]; 
return listed({listed({Value(0.0), b_21687}), listed({Value(21.0), b_21687})});
}
// flush2 62187
Value f2476(Value l_21841, Value c2_21828, Value css11_21829, Value mixc14_21830, Value col_21840, Value L3_21831, Value K_21827, double m3_21835, Value sd_21833) { Globals& G = *now_; 
if (less(lengthOf(l_21841, SITE(26341)), Value(3.0), 0)) {
{
(void)({ const double t41248 = 0.0; set(l_21841, NM(7), Value(t41248), SITE(26342)); t41248; });
return undefined;
}
}
(void)({ const Value t41249 = c2_21828; invoke(t41249, NM(141), SITE(26343), nullptr, uint32_t(0)); });
for (Walk t41250(l_21841); t41250.next();) { const Value t41251 = listOf(t41250.now()); Value x_21843 = element(t41251, 0.0); Value y_21844 = element(t41251, 1.0); Value h4_21845 = element(t41251, 2.0);
(void)({ const Value t41252 = c2_21828; ({ const Value t41253[] = {x_21843, Value((num(y_21844) - num(h4_21845)))}; invoke(t41252, NM(147), SITE(26344), t41253, uint32_t(2)); }); });
}
{ double i_21846 = (num(lengthOf(l_21841, SITE(26345))) - 1.0);
for (; (i_21846 >= 0.0); (i_21846 = (i_21846 - 1.0))) {
(void)({ const Value t41255 = c2_21828; ({ const Value t41256[] = {element(element(l_21841, i_21846), 0.0), add(element(element(l_21841, i_21846), 1.0), Value(1.0))}; invoke(t41255, NM(147), SITE(26346), t41256, uint32_t(2)); }); });
} }
(void)({ const Value t41257 = c2_21828; invoke(t41257, NM(146), SITE(26347), nullptr, uint32_t(0)); });
(void)({ const Value t41260 = ({ const Value t41258[] = {({ const Value t41259[] = {col_21840, get(L3_21831, NM(63), SITE(26348)), Value((0.3 * num(get(L3_21831, NM(189), SITE(26349)))))}; call(mixc14_21830, undefined, t41259, uint32_t(3)); })}; call(css11_21829, undefined, t41258, uint32_t(1)); }); set(c2_21828, NM(49), t41260, SITE(26350)); t41260; });
(void)({ const Value t41261 = c2_21828; invoke(t41261, NM(143), SITE(26351), nullptr, uint32_t(0)); });
(void)({ const Value t41264 = ({ const Value t41262[] = {({ const Value t41263[] = {col_21840, G.BLACK2_277, Value(0.45)}; call(mixc14_21830, undefined, t41263, uint32_t(3)); }), Value(0.75)}; call(css11_21829, undefined, t41262, uint32_t(2)); }); set(c2_21828, NM(140), t41264, SITE(26352)); t41264; });
(void)({ const double t41265 = 1.0; set(c2_21828, NM(144), Value(t41265), SITE(26353)); t41265; });
(void)({ const Value t41266 = c2_21828; invoke(t41266, NM(145), SITE(26354), nullptr, uint32_t(0)); });
if (less(get(K_21827, NM(349), SITE(26355)), Value(1.2), 0)) {
{
(void)({ const Value t41267 = c2_21828; invoke(t41267, NM(141), SITE(26356), nullptr, uint32_t(0)); });
for (Walk t41268(l_21841); t41268.next();) { const Value t41269 = listOf(t41268.now()); Value x_21847 = element(t41269, 0.0); Value y_21848 = element(t41269, 1.0); Value h4_21849 = element(t41269, 2.0); Value j_21850 = element(t41269, 3.0);
{
double w_21851 = (1.6 * m3_21835);
(void)({ const Value t41270 = c2_21828; ({ const Value t41271[] = {x_21847, Value((num(y_21848) - (num(h4_21849) * 0.52)))}; invoke(t41270, NM(148), SITE(26357), t41271, uint32_t(2)); }); });
(void)({ const Value t41272 = c2_21828; ({ const Value t41273[] = {add(x_21847, Value(w_21851)), Value((num(y_21848) - (num(h4_21849) * (0.46 + (0.1 * num(({ const Value t41274[] = {sd_21833, Value(1.0), j_21850}; call(G.hash_29, undefined, t41274, uint32_t(3)); })))))))}; invoke(t41272, NM(147), SITE(26358), t41273, uint32_t(2)); }); });
(void)({ const Value t41275 = c2_21828; ({ const Value t41276[] = {add(x_21847, Value((w_21851 * (0.2 + (0.5 * num(({ const Value t41277[] = {sd_21833, Value(2.0), j_21850}; call(G.hash_29, undefined, t41277, uint32_t(3)); }))))))), Value((num(y_21848) - num(h4_21849)))}; invoke(t41275, NM(148), SITE(26359), t41276, uint32_t(2)); }); });
(void)({ const Value t41278 = c2_21828; ({ const Value t41279[] = {add(x_21847, Value((w_21851 * (0.24 + (0.5 * num(({ const Value t41280[] = {sd_21833, Value(2.0), j_21850}; call(G.hash_29, undefined, t41280, uint32_t(3)); }))))))), Value((num(y_21848) - (num(h4_21849) * 0.5)))}; invoke(t41278, NM(147), SITE(26360), t41279, uint32_t(2)); }); });
(void)({ const Value t41281 = c2_21828; ({ const Value t41282[] = {add(x_21847, Value((w_21851 * (0.1 + (0.7 * num(({ const Value t41283[] = {sd_21833, Value(3.0), j_21850}; call(G.hash_29, undefined, t41283, uint32_t(3)); }))))))), Value((num(y_21848) - (num(h4_21849) * 0.5)))}; invoke(t41281, NM(148), SITE(26361), t41282, uint32_t(2)); }); });
(void)({ const Value t41284 = c2_21828; ({ const Value t41285[] = {add(x_21847, Value((w_21851 * (0.1 + (0.7 * num(({ const Value t41286[] = {sd_21833, Value(3.0), j_21850}; call(G.hash_29, undefined, t41286, uint32_t(3)); }))))))), y_21848}; invoke(t41284, NM(147), SITE(26362), t41285, uint32_t(2)); }); });
}
}
(void)({ const Value t41289 = ({ const Value t41287[] = {({ const Value t41288[] = {col_21840, G.BLACK2_277, Value(0.5)}; call(mixc14_21830, undefined, t41288, uint32_t(3)); }), Value((0.4 * (1.0 - (num(get(K_21827, NM(349), SITE(26363))) / 1.2))))}; call(css11_21829, undefined, t41287, uint32_t(2)); }); set(c2_21828, NM(140), t41289, SITE(26364)); t41289; });
(void)({ const double t41290 = 0.8; set(c2_21828, NM(144), Value(t41290), SITE(26365)); t41290; });
(void)({ const Value t41291 = c2_21828; invoke(t41291, NM(145), SITE(26366), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41292 = c2_21828; invoke(t41292, NM(141), SITE(26367), nullptr, uint32_t(0)); });
for (Walk t41293(l_21841); t41293.next();) { const Value t41294 = listOf(t41293.now()); Value x_21852 = element(t41294, 0.0); Value y_21853 = element(t41294, 1.0); Value h4_21854 = element(t41294, 2.0);
(void)({ const Value t41295 = c2_21828; ({ const Value t41296[] = {x_21852, Value(((num(y_21853) - num(h4_21854)) + 1.2))}; invoke(t41295, NM(147), SITE(26368), t41296, uint32_t(2)); }); });
}
(void)({ const Value t41299 = ({ const Value t41297[] = {({ const Value t41298[] = {col_21840, G.WHITE2_275, Value(0.4)}; call(mixc14_21830, undefined, t41298, uint32_t(3)); }), Value((0.35 * num(get(L3_21831, NM(231), SITE(26369)))))}; call(css11_21829, undefined, t41297, uint32_t(2)); }); set(c2_21828, NM(140), t41299, SITE(26370)); t41299; });
(void)({ const Value t41300 = c2_21828; invoke(t41300, NM(145), SITE(26371), nullptr, uint32_t(0)); });
(void)({ const double t41301 = 0.0; set(l_21841, NM(7), Value(t41301), SITE(26372)); t41301; });
return undefined;
}
// heap3 68958
Value f2597(Value S37_22716, double x_22717, double y_22718, double w_22719, double h4_22720, Value col_22721, double n3_22722, double s2_22723) { if (missing(n3_22722)) n3_22722 = 5.0; if (missing(s2_22723)) s2_22723 = 0.0; 
const Value t43168 = S37_22716; needObject(t43168); Value P14_22724 = get(t43168, NM(614), SITE(27550)); Value mat5_22725 = get(t43168, NM(206), SITE(27551)); Value r_22726 = get(t43168, NM(108), SITE(27552)); Value l_22727 = listed({listed({Value((x_22717 - (w_22719 / 2.0))), Value(y_22718)})});
{ double e_22728 = 0.0;
for (; (e_22728 <= (n3_22722 * 2.0)); (e_22728 = (e_22728 + 1.0))) {
{
double u_22729 = (e_22728 / (n3_22722 * 2.0)); double a2_22730 = Jpow(std::sin((u_22729 * M_PI)), 0.7);
(void)({ const Value t43170 = l_22727; ({ const Value t43171[] = {listed({Value(((x_22717 - (w_22719 / 2.0)) + (w_22719 * u_22729))), Value(({ double t43173 = (y_22718 + ((h4_22720 * a2_22730) * (0.92 + (0.16 * num(({ const Value t43172[] = {Value(((50.0 + e_22728) + s2_22723))}; call(r_22726, undefined, t43172, uint32_t(1)); })))))); (t43173 + (truthy(double(i32(e_22728) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t43170, NM(5), SITE(27553), t43171, uint32_t(1)); }); });
}
} }
(void)({ const Value t43174 = l_22727; ({ const Value t43175[] = {listed({Value((x_22717 + (w_22719 / 2.0))), Value(y_22718)})}; invoke(t43174, NM(5), SITE(27554), t43175, uint32_t(1)); }); });
(void)({ const Value t43176 = P14_22724; ({ const Value t43177[] = {l_22727, ({ const Value t43178[] = {col_22721}; call(mat5_22725, undefined, t43178, uint32_t(1)); }), get(S37_22716, NM(356), SITE(27555))}; invoke(t43176, NM(211), SITE(27556), t43177, uint32_t(3)); }); });
if (truthy(get(S37_22716, NM(356), SITE(27557)))) {
{ double e_22731 = 0.0;
for (; (e_22731 < 3.0); (e_22731 = (e_22731 + 1.0))) {
(void)({ const Value t43180 = P14_22724; ({ const Value t43181[] = {Value((x_22717 + (w_22719 * ((0.5 * num(({ const Value t43182[] = {Value(((60.0 + e_22731) + s2_22723))}; call(r_22726, undefined, t43182, uint32_t(1)); }))) - 0.25)))), Value((y_22718 + (h4_22720 * (0.3 + (0.4 * num(({ const Value t43183[] = {Value(((64.0 + e_22731) + s2_22723))}; call(r_22726, undefined, t43183, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_22720 * 0.2))), ({ const Value t43184[] = {({ const Value t43185 = col_22721; ({ const Value t43186[] = {Value(function(w2598, "", 1, {}, 2))}; invoke(t43185, NM(41), SITE(27558), t43186, uint32_t(1)); }); })}; call(mat5_22725, undefined, t43184, uint32_t(1)); }), Value(false)}; invoke(t43180, NM(215), SITE(27559), t43181, uint32_t(5)); }); });
} }
}
return undefined;
}
// paddies 69863
Value f2626(Value K_22891, Value n3_22892, Value z_22893, Value i0_22894, Value N8_22895, Value x02_22896, Value dx_22897, Value SP_22898, Value Y_22899) { Globals& G = *now_; 
const Value t43501 = K_22891; needObject(t43501); Value c2_22900 = get(t43501, NM(110), SITE(27754)); Value L3_22901 = get(t43501, NM(154), SITE(27755)); Value css11_22902 = get(t43501, NM(198), SITE(27756)); Value mixc14_22903 = get(t43501, NM(199), SITE(27757)); Value world_22904 = get(t43501, NM(101), SITE(27758)); Value land_22905 = get(t43501, NM(63), SITE(27759)); Value PX_22906 = get(t43501, NM(268), SITE(27760)); Value PY_22907 = get(t43501, NM(269), SITE(27761)); Value tone3_22908 = get(t43501, NM(256), SITE(27762)); Value W8_22909 = element(G.PLOT_2109, z_22893); Value z2_22910 = ({ Value t43502 = G.ROWS4_2073; element(t43502, add(n3_22892, Value(1.0))); }); Value sd_22911 = get(world_22904, NM(86), SITE(27763)); Value d0_22912 = ({ const Value t43503[] = {K_22891}; call(G.dayOf_2077, undefined, t43503, uint32_t(1)); }); double dx2_22913 = ({ double t43504 = (num(get(K_22891, NM(1448), SITE(27764))) * num(z2_22910)); (t43504 / num(get(K_22891, NM(166), SITE(27765)))); }); Value bunds_22916 = Value(array()); Value row7_22917 = Value(object()); double m3_22918 = ({ Value t43505 = get(K_22891, NM(166), SITE(27766)); (num(t43505) / num(add(z2_22910, get(K_22891, NM(257), SITE(27767))))); });
{ Box* i_22924 = box(Value((std::floor(((num(i0_22894) * num(dx_22897)) / num(W8_22909))) - 1.0))); double b_22925 = (std::ceil(((num(add(i0_22894, N8_22895)) * num(dx_22897)) / num(W8_22909))) + 1.0);
for (bool t43506 = false;; t43506 = true) { if (t43506) { i_22924 = box(i_22924->v); (i_22924->v = Value((num(i_22924->v) + 1.0)));
 } if (!less(i_22924->v, Value(b_22925), 2)) break;
{
double X_22927 = (num(({ Value t43507 = i_22924->v; add(t43507, Value((0.22 * num(f2629(9.0, sd_22911, i_22924, n3_22892))))); })) * num(W8_22909)); double xb_22928 = (num(({ Value t43509 = add(i_22924->v, Value(1.0)); add(t43509, Value((0.22 * num(({ const Value t43508[] = {sd_22911, Value(1409.0), add(i_22924->v, Value(1.0)), n3_22892}; call(G.hash_29, undefined, t43508, uint32_t(4)); }))))); })) * num(W8_22909));
if (((less(({ const Value t43510 = world_22904; ({ const Value t43511[] = {Value(((X_22927 + xb_22928) / 2.0)), Value(function(w2630, "", 1, {}, 2))}; invoke(t43510, NM(274), SITE(27768), t43511, uint32_t(2)); }); }), Value(0.75), 0) || less(f2629(0.0, sd_22911, i_22924, n3_22892), Value(0.93), 1)) || less(({ const Value t43512 = land_22905; ({ const Value t43513[] = {Value(X_22927), z_22893}; invoke(t43512, NM(278), SITE(27769), t43513, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_22929 = ({ const Value t43514[] = {Value(X_22927), z_22893}; call(PX_22906, undefined, t43514, uint32_t(2)); }); Value r12_22930 = ({ const Value t43515[] = {Value(xb_22928), z_22893}; call(PX_22906, undefined, t43515, uint32_t(2)); }); Value l2_22931 = ({ const Value t43516[] = {Value(X_22927), z2_22910}; call(PX_22906, undefined, t43516, uint32_t(2)); }); Value r22_22932 = ({ const Value t43517[] = {Value(xb_22928), z2_22910}; call(PX_22906, undefined, t43517, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_22930), num(r22_22932))), get(get(K_22891, NM(212), SITE(27770)), NM(0), SITE(27771)), 0) || less(Value(Jmin(num(l1_22929), num(l2_22931))), get(K_22891, NM(272), SITE(27772)), 1))) {
continue;
}
Value ya_22933 = f2627(X_22927, dx_22897, i0_22894, N8_22895, Y_22899); Value yb_22934 = f2627(xb_22928, dx_22897, i0_22894, N8_22895, Y_22899); Value yc_22935 = f2628(X_22927, PY_22907, land_22905, n3_22892, K_22891, dx2_22913, z2_22910); Value yd_22936 = f2628(xb_22928, PY_22907, land_22905, n3_22892, K_22891, dx2_22913, z2_22910);
if ((less(yc_22935, add(ya_22933, Value(0.8)), 0) && less(yd_22936, add(yb_22934, Value(0.8)), 0))) {
continue;
}
const Value t43518 = listOf(f2625(add(d0_22912, Value(((num(f2629(1.0, sd_22911, i_22924, n3_22892)) - 0.5) * 34.0))), undefined)); Value k_22937 = element(t43518, 0.0); Value u_22938 = element(t43518, 1.0);
bool wet6_22941 = ((equal(k_22937, TX(47)) || equal(k_22937, TX(13))) || ((equal(k_22937, TX(1969)) && less(get(get(K_22891, NM(102), SITE(27773)), NM(468), SITE(27774)), Value(0.4), 1)) && less(f2629(2.0, sd_22911, i_22924, n3_22892), Value(0.6), 0)));
(void)f2632(0.0, 1.0, 0.0, 1.0, c2_22900, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936);
if (wet6_22941) {
{
(void)({ const Value t43520 = ({ const Value t43519[] = {K_22891}; call(G.sheen_2108, undefined, t43519, uint32_t(1)); }); set(c2_22900, NM(49), t43520, SITE(27775)); t43520; });
(void)({ const Value t43521[] = {Value(function(w2633, "", 0, {c2_22900}, 2))}; call(G.plain_322, undefined, t43521, uint32_t(1)); });
if (equal(k_22937, TX(13))) {
{
(void)({ const Value t43526 = ({ const Value t43522[] = {({ const Value t43523[] = {z_22893, ({ const Value t43524 = L3_22901; ({ const Value t43525[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t43524, NM(237), SITE(27776), t43525, uint32_t(1)); }); })}; call(tone3_22908, undefined, t43523, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_22938))))}; call(css11_22902, undefined, t43522, uint32_t(2)); }); set(c2_22900, NM(49), t43526, SITE(27777)); t43526; });
(void)({ const Value t43527[] = {Value(function(w2634, "", 0, {c2_22900}, 2))}; call(G.plain_322, undefined, t43527, uint32_t(1)); });
}
}
}
} else {
{
Value q2_22950 = (equal(k_22937, TX(20)) ? ({ const Value t43528[] = {({ const Value t43529[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_22938}; call(mixc14_22903, undefined, t43529, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2629(3.0, sd_22911, i_22924, n3_22892)) * 0.5))}; call(mixc14_22903, undefined, t43528, uint32_t(3)); }) : (equal(k_22937, TX(1968)) ? ({ const Value t43530[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t43531[] = {add(u_22938, Value((0.3 * (num(f2629(3.0, sd_22911, i_22924, n3_22892)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t43531, uint32_t(3)); })}; call(mixc14_22903, undefined, t43530, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t43538 = ({ const Value t43532[] = {({ const Value t43533[] = {z_22893, ({ const Value t43534 = L3_22901; ({ const Value t43535[] = {({ const Value t43536 = K_22891; ({ const Value t43537[] = {q2_22950}; invoke(t43536, NM(326), SITE(27778), t43537, uint32_t(1)); }); })}; invoke(t43534, NM(237), SITE(27779), t43535, uint32_t(1)); }); })}; call(tone3_22908, undefined, t43533, uint32_t(2)); })}; call(css11_22902, undefined, t43532, uint32_t(1)); }); set(c2_22900, NM(49), t43538, SITE(27780)); t43538; });
(void)({ const Value t43539[] = {Value(function(w2635, "", 0, {c2_22900}, 2))}; call(G.plain_322, undefined, t43539, uint32_t(1)); });
}
}
if ((less(z_22893, Value(260.0), 2) && less(get(L3_22901, NM(231), SITE(27781)), Value(0.05), 1))) {
{
Value e1_22951 = ({ const Value t43540[] = {Value(Jround(({ double t43541 = (num(r22_22932) - num(l2_22931)); (t43541 / (equal(k_22937, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_25, undefined, t43540, uint32_t(3)); }); Value col_22952 = (equal(k_22937, TX(13)) ? ({ const Value t43542 = L3_22901; ({ const Value t43543[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t43542, NM(237), SITE(27782), t43543, uint32_t(1)); }); }) : (equal(k_22937, TX(47)) ? ({ const Value t43544 = L3_22901; ({ const Value t43545[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t43544, NM(237), SITE(27783), t43545, uint32_t(1)); }); }) : (equal(k_22937, TX(1969)) ? ({ const Value t43546 = L3_22901; ({ const Value t43547[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t43546, NM(237), SITE(27784), t43547, uint32_t(1)); }); }) : (equal(k_22937, TX(1968)) ? ({ const Value t43548 = L3_22901; ({ const Value t43549[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t43548, NM(237), SITE(27785), t43549, uint32_t(1)); }); }) : ({ const Value t43550 = L3_22901; ({ const Value t43551[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t43550, NM(237), SITE(27786), t43551, uint32_t(1)); }); }))))); Value key7_22953 = k_22937;
Value G15_22954 = ({ const Value t43553 = row7_22917; const Value t43554 = key7_22953; Value t43552 = element(t43553, t43554); if (!truthy(t43552)) { t43552 = made(SHAPE(438), {col_22952, Value(array())}); put(t43553, t43554, t43552); } t43552; });
{ double e_22955 = 1.0;
for (; less(Value(e_22955), e1_22951, 0); (e_22955 = (e_22955 + 1.0))) {
if ((!equal(k_22937, TX(47)) || (Jmod(e_22955, 4.0) == 0.0))) {
(void)({ const Value t43556 = get(G15_22954, NM(168), SITE(27787)); ({ const Value t43557[] = {listed({f2631((e_22955 / num(e1_22951)), 0.04, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936), f2631(({ double t43558 = (e_22955 / num(e1_22951)); (t43558 + (0.012 * (num(f2629(4.0, sd_22911, i_22924, n3_22892)) - 0.5))); }), 0.97, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)})}; invoke(t43556, NM(5), SITE(27788), t43557, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t43559 = bunds_22916; ({ const Value t43560[] = {listed({f2631(0.0, 0.0, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936), f2631(0.0, 1.0, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)}), listed({f2631(0.0, 1.0, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936), f2631(1.0, 1.0, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)})}; invoke(t43559, NM(5), SITE(27789), t43560, uint32_t(2)); }); });
if ((less(f2629(5.0, sd_22911, i_22924, n3_22892), Value(0.5), 0) && less(z_22893, Value(400.0), 0))) {
(void)({ const Value t43561 = bunds_22916; ({ const Value t43562[] = {listed({f2631(0.0, 0.5, l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936), f2631(1.0, (0.46 + (0.1 * num(f2629(6.0, sd_22911, i_22924, n3_22892)))), l1_22929, r12_22930, l2_22931, r22_22932, ya_22933, yb_22934, yc_22935, yd_22936)})}; invoke(t43561, NM(5), SITE(27790), t43562, uint32_t(1)); }); });
}
}
} }
for (Keys t43563(row7_22917); t43563.next();) { Value k_22956 = t43563.now();
{
Value q2_22957 = element(row7_22917, k_22956);
(void)({ const Value t43564 = c2_22900; invoke(t43564, NM(141), SITE(27791), nullptr, uint32_t(0)); });
for (Walk t43565(get(q2_22957, NM(168), SITE(27792))); t43565.next();) { const Value t43566 = listOf(t43565.now()); Value a2_22958 = element(t43566, 0.0); Value b_22959 = element(t43566, 1.0);
{
(void)({ const Value t43567 = c2_22900; ({ const Value t43568[] = {element(a2_22958, 0.0), element(a2_22958, 1.0)}; invoke(t43567, NM(148), SITE(27793), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = c2_22900; ({ const Value t43570[] = {element(b_22959, 0.0), element(b_22959, 1.0)}; invoke(t43569, NM(147), SITE(27794), t43570, uint32_t(2)); }); });
}
}
if (equal(k_22956, TX(13))) {
(void)({ const Value t43571 = c2_22900; ({ const Value t43572[] = {listed({Value(1.4), Value(2.6)})}; invoke(t43571, NM(1106), SITE(27795), t43572, uint32_t(1)); }); });
}
(void)({ const Value t43574 = ({ const Value t43573[] = {get(q2_22957, NM(156), SITE(27796)), Value((equal(k_22956, TX(13)) ? 0.8 : 0.3))}; call(css11_22902, undefined, t43573, uint32_t(2)); }); set(c2_22900, NM(140), t43574, SITE(27797)); t43574; });
(void)({ const double t43575 = (equal(k_22956, TX(13)) ? 1.1 : 0.7); set(c2_22900, NM(144), Value(t43575), SITE(27798)); t43575; });
(void)({ const Value t43576 = c2_22900; invoke(t43576, NM(145), SITE(27799), nullptr, uint32_t(0)); });
(void)({ const Value t43577 = c2_22900; ({ const Value t43578[] = {Value(array())}; invoke(t43577, NM(1106), SITE(27800), t43578, uint32_t(1)); }); });
}
}
(void)({ const Value t43579 = c2_22900; invoke(t43579, NM(141), SITE(27801), nullptr, uint32_t(0)); });
for (Walk t43580(bunds_22916); t43580.next();) { const Value t43581 = listOf(t43580.now()); Value a2_22960 = element(t43581, 0.0); Value b_22961 = element(t43581, 1.0);
{
(void)({ const Value t43582 = c2_22900; ({ const Value t43583[] = {element(a2_22960, 0.0), element(a2_22960, 1.0)}; invoke(t43582, NM(148), SITE(27802), t43583, uint32_t(2)); }); });
(void)({ const Value t43584 = c2_22900; ({ const Value t43585[] = {element(b_22961, 0.0), element(b_22961, 1.0)}; invoke(t43584, NM(147), SITE(27803), t43585, uint32_t(2)); }); });
}
}
Value w_22919 = ({ const Value t43586[] = {Value((0.34 * m3_22918)), Value(0.8), Value(2.6)}; call(G.clamp_25, undefined, t43586, uint32_t(3)); });
(void)({ const Value t43592 = ({ const Value t43587[] = {({ const Value t43588[] = {({ const Value t43589[] = {z_22893, ({ const Value t43590 = L3_22901; ({ const Value t43591[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t43590, NM(237), SITE(27804), t43591, uint32_t(1)); }); })}; call(tone3_22908, undefined, t43589, uint32_t(2)); }), get(L3_22901, NM(63), SITE(27805)), Value(0.25)}; call(mixc14_22903, undefined, t43588, uint32_t(3)); }), Value(0.95)}; call(css11_22902, undefined, t43587, uint32_t(2)); }); set(c2_22900, NM(140), t43592, SITE(27806)); t43592; });
(void)({ const Value t43593 = w_22919; set(c2_22900, NM(144), t43593, SITE(27807)); t43593; });
(void)({ const Value t43594 = c2_22900; invoke(t43594, NM(145), SITE(27808), nullptr, uint32_t(0)); });
if (less(z_22893, Value(200.0), 0)) {
{
(void)({ const Value t43596 = ({ const Value t43595[] = {get(K_22891, NM(204), SITE(27809)), Value(0.22)}; call(css11_22902, undefined, t43595, uint32_t(2)); }); set(c2_22900, NM(140), t43596, SITE(27810)); t43596; });
(void)({ const double t43597 = 0.7; set(c2_22900, NM(144), Value(t43597), SITE(27811)); t43597; });
(void)({ const Value t43598 = c2_22900; invoke(t43598, NM(145), SITE(27812), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mist2 70265
Value f2670(Value K_23233, Value n3_23234, Value z_23235, Value i0_23236, Value N8_23237, Value x02_23238, Value dx_23239, Value SP_23240, Value Y_23241, bool high4_23242) { Globals& G = *now_; 
const Value t44207 = K_23233; needObject(t44207); Value c2_23243 = get(t44207, NM(110), SITE(28174)); Value L3_23244 = get(t44207, NM(154), SITE(28175)); Value css11_23245 = get(t44207, NM(198), SITE(28176)); Value mixc14_23246 = get(t44207, NM(199), SITE(28177)); Value here3_23247 = get(t44207, NM(102), SITE(28178)); double t_23248 = Jmod((Jmod(num(get(get(K_23233, NM(103), SITE(28179)), NM(104), SITE(28180))), 24.0) + 24.0), 24.0); double dawn_23249 = ({ Value t44210 = ({ const Value t44208[] = {Value(t_23248), Value(3.5), Value(5.6)}; call(G.ease_28, undefined, t44208, uint32_t(3)); }); (num(t44210) * (1.0 - num(({ const Value t44209[] = {Value(t_23248), Value(7.4), Value(10.0)}; call(G.ease_28, undefined, t44209, uint32_t(3)); })))); }); Value sd_23250 = get(get(K_23233, NM(101), SITE(28181)), NM(86), SITE(28182)); double G15_23251 = (num(z_23235) * (high4_23242 ? 0.75 : 0.55)); double T4_23252 = (num(get(K_23233, NM(105), SITE(28183))) * (high4_23242 ? 3.0 : 0.8)); Value col_23253 = ({ const Value t44211[] = {({ const Value t44212[] = {get(L3_23244, NM(246), SITE(28184)), ({ const Value t44213[] = {get(L3_23244, NM(204), SITE(28185)), G.WHITE12_2069, Value((0.8 * num(get(L3_23244, NM(231), SITE(28186)))))}; call(mixc14_23246, undefined, t44213, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_23244, NM(231), SITE(28187))))))}; call(mixc14_23246, undefined, t44212, uint32_t(3)); }), Value(1.0)}; call(css11_23245, undefined, t44211, uint32_t(2)); });
(void)({ const Value t44214 = col_23253; set(c2_23243, NM(49), t44214, SITE(28188)); t44214; });
(void)({ const Value t44215 = c2_23243; invoke(t44215, NM(54), SITE(28189), nullptr, uint32_t(0)); });
{ Box* i_23254 = box(Value((std::floor((((num(i0_23236) * num(dx_23239)) - T4_23252) / G15_23251)) - 1.0)));
for (bool t44216 = false;; t44216 = true) { if (t44216) { i_23254 = box(i_23254->v); (i_23254->v = Value((num(i_23254->v) + 1.0)));
 } if (!({ Value t44217 = i_23254->v; less(t44217, Value((std::ceil((((num(add(i0_23236, N8_23237)) * num(dx_23239)) - T4_23252) / G15_23251)) + 1.0)), 2); })) break;
{
double X_23256 = ((num(({ Value t44218 = i_23254->v; add(t44218, f2671(1.0, sd_23250, n3_23234, i_23254)); })) * G15_23251) + T4_23252); double a2_23257 = ({ double t44225 = ({ double t44224 = ({ Value t44222 = ({ const Value t44219 = get(K_23233, NM(101), SITE(28190)); ({ const Value t44220[] = {Value(X_23256), Value(function(w2672, "", 1, {}, 2))}; invoke(t44219, NM(274), SITE(28191), t44220, uint32_t(2)); }); }); (num(t44222) * ({ double t44221 = (((high4_23242 ? 0.3 : 0.08) + (0.62 * dawn_23249)) + (0.34 * num(get(here3_23247, NM(468), SITE(28192))))); (t44221 + (0.24 * num(get(here3_23247, NM(171), SITE(28193))))); })); }); (t44224 * ({ double t44223 = (0.4 + (0.6 * num(get(L3_23244, NM(231), SITE(28194))))); (t44223 + (0.2 * num(get(L3_23244, NM(299), SITE(28195))))); })); }); (t44225 - (num(f2671(0.0, sd_23250, n3_23234, i_23254)) * 0.55)); });
if ((a2_23257 < 0.04)) {
continue;
}
Value x_23258 = ({ const Value t44226 = K_23233; ({ const Value t44227[] = {Value(X_23256), z_23235}; invoke(t44226, NM(268), SITE(28196), t44227, uint32_t(2)); }); }); Value j_23259 = ({ const Value t44228[] = {Value(Jround(((num(x_23258) - num(x02_23238)) / num(SP_23240)))), Value(0.0), Value((num(N8_23237) - 1.0))}; call(G.clamp_25, undefined, t44228, uint32_t(3)); }); double foot7_23260 = ({ Value t44233 = get(K_23233, NM(266), SITE(28197)); Jmin(num(t44233), num(({ const Value t44229 = K_23233; ({ const Value t44230[] = {Value((num(({ const Value t44231 = get(K_23233, NM(101), SITE(28198)); ({ const Value t44232[] = {Value(X_23256)}; invoke(t44231, NM(344), SITE(28199), t44232, uint32_t(1)); }); })) - 1.0)), z_23235}; invoke(t44229, NM(269), SITE(28200), t44230, uint32_t(2)); }); }))); }); Value y_23261 = (high4_23242 ? ({ const Value t44234[] = {element(Y_23241, j_23259), Value(foot7_23260), Value((0.12 + (0.4 * num(f2671(2.0, sd_23250, n3_23234, i_23254)))))}; call(G.mix_26, undefined, t44234, uint32_t(3)); }) : ({ const Value t44235[] = {Value(foot7_23260), element(Y_23241, j_23259), Value((0.12 + (0.2 * num(f2671(2.0, sd_23250, n3_23234, i_23254)))))}; call(G.mix_26, undefined, t44235, uint32_t(3)); })); double w_23262 = ((46.0 + (90.0 * num(f2671(3.0, sd_23250, n3_23234, i_23254)))) * (high4_23242 ? 0.8 : 1.0)); double h4_23263 = ((high4_23242 ? 5.0 : 3.0) + (5.0 * num(f2671(4.0, sd_23250, n3_23234, i_23254))));
if (((less(x_23258, Value((num(get(get(K_23233, NM(212), SITE(28201)), NM(0), SITE(28202))) - w_23262)), 0) || less(x_23258, add(get(K_23233, NM(272), SITE(28203)), Value(w_23262)), 1)) || (high4_23242 && ((foot7_23260 - num(element(Y_23241, j_23259))) < 16.0)))) {
continue;
}
double A3_23264 = Jmin(0.5, a2_23257);
for (Walk t44236(listed({Value(1.0), Value(0.72), Value(0.46)})); t44236.next();) { Value q2_23267 = t44236.now();
{
(void)({ const double t44237 = (A3_23264 * 0.42); set(c2_23243, NM(163), Value(t44237), SITE(28204)); t44237; });
(void)({ const Value t44238 = c2_23243; invoke(t44238, NM(141), SITE(28205), nullptr, uint32_t(0)); });
(void)({ const Value t44239 = c2_23243; ({ const Value t44240[] = {Value((num(x_23258) - (w_23262 * num(q2_23267)))), y_23261}; invoke(t44239, NM(148), SITE(28206), t44240, uint32_t(2)); }); });
(void)({ const Value t44241 = c2_23243; ({ const Value t44242[] = {Value((num(x_23258) - ((w_23262 * 0.5) * num(q2_23267)))), Value((num(y_23261) - ({ double t44243 = (h4_23263 * num(q2_23267)); (t44243 * (1.1 + (0.5 * num(f2671(5.0, sd_23250, n3_23234, i_23254))))); }))), add(x_23258, Value(((w_23262 * 0.1) * num(q2_23267)))), Value((num(y_23261) - ({ double t44244 = (h4_23263 * num(q2_23267)); (t44244 * (0.7 + (0.7 * num(f2671(6.0, sd_23250, n3_23234, i_23254))))); }))), add(x_23258, Value((w_23262 * num(q2_23267)))), add(y_23261, Value((h4_23263 * 0.15)))}; invoke(t44241, NM(340), SITE(28207), t44242, uint32_t(6)); }); });
(void)({ const Value t44245 = c2_23243; ({ const Value t44246[] = {add(x_23258, Value(((w_23262 * 0.4) * num(q2_23267)))), add(y_23261, Value(((h4_23263 * 0.7) * num(q2_23267)))), Value((num(x_23258) - ((w_23262 * 0.5) * num(q2_23267)))), add(y_23261, Value(((h4_23263 * 0.6) * num(q2_23267)))), Value((num(x_23258) - (w_23262 * num(q2_23267)))), y_23261}; invoke(t44245, NM(340), SITE(28208), t44246, uint32_t(6)); }); });
(void)({ const Value t44247 = c2_23243; invoke(t44247, NM(143), SITE(28209), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t44248 = c2_23243; invoke(t44248, NM(61), SITE(28210), nullptr, uint32_t(0)); });
return undefined;
}
// fly2 83808
Value w2915(const Call& c) { Globals& G = *now_; (void)c;     Value world_25595 = c[0]; Value who4_25596 = c[1]; Value X_25597 = c[2]; Value v_25598 = c[3]; Value t_25599 = c[4]; const Value t49412 = c[5]; needObject(t49412); Value t49413 = get(t49412, NM(943), SITE(30991)); if (t49413.undef()) t49413 = Value(90.0); Value most_25600 = t49413; Value t49414 = get(t49412, NM(1563), SITE(30992)); if (t49414.undef()) t49414 = Value(function(w2916, "much2", 0, {}, 2)); Value much2_25601 = t49414; Value t49415 = get(t49412, NM(513), SITE(30993)); if (t49415.undef()) t49415 = Value(40.0); Value back4_25602 = t49415; Value r_25603 = get(t49412, NM(108), SITE(30994)); 
Value all6_25604 = ({ const Value t49416 = G.flights_2471; ({ const Value t49417[] = {world_25595}; invoke(t49416, NM(159), SITE(30995), t49417, uint32_t(1)); }); });
if (!truthy(all6_25604)) {
(void)({ const Value t49418 = G.flights_2471; ({ const Value t49419[] = {world_25595, (all6_25604 = construct(global(NM(375), SITE(30996)), nullptr, uint32_t(0)))}; invoke(t49418, NM(162), SITE(30997), t49419, uint32_t(2)); }); });
}
if (less(get(all6_25604, NM(160), SITE(30998)), Value(60.0), 1)) {
{
for (Walk t49420(all6_25604); t49420.next();) { const Value t49421 = listOf(t49420.now()); Value k_25608 = element(t49421, 0.0); Value q2_25609 = element(t49421, 1.0);
if ((std::fabs((num(t_25599) - num(get(q2_25609, NM(104), SITE(30999))))) > 4.0)) {
(void)({ const Value t49422 = all6_25604; ({ const Value t49423[] = {k_25608}; invoke(t49422, NM(476), SITE(31000), t49423, uint32_t(1)); }); });
}
}
}
}
Value f3_25605 = ({ const Value t49424 = all6_25604; ({ const Value t49425[] = {who4_25596}; invoke(t49424, NM(159), SITE(31001), t49425, uint32_t(1)); }); });
double dt_25606 = (truthy(f3_25605) ? (num(t_25599) - num(get(f3_25605, NM(104), SITE(31002)))) : 0.0); double run9_25607 = (truthy(f3_25605) ? (num(X_25597) - num(get(f3_25605, NM(90), SITE(31003)))) : 0.0);
if ((((!truthy(f3_25605) || (dt_25606 < 0.0)) || (dt_25606 > 0.5)) || (std::fabs(run9_25607) > (40.0 + std::fabs(num(v_25598)))))) {
{
(void)({ const Value t49426 = all6_25604; ({ const Value t49427[] = {who4_25596, (f3_25605 = ({ const Value t49428[] = {X_25597, t_25599}; call(G.fresh_2472, undefined, t49428, uint32_t(2)); }))}; invoke(t49426, NM(162), SITE(31004), t49427, uint32_t(2)); }); });
return get(f3_25605, NM(168), SITE(31005));
}
}
if ((dt_25606 > 0.0)) {
{
if ((std::fabs(num(v_25598)) > 3.0)) {
{
double s2_25610 = ({ const double t49429 = Jsign(run9_25607); truthy(t49429) ? t49429 : 1.0; }); double n0_25611 = std::floor(({ double t49430 = (num(get(f3_25605, NM(90), SITE(31006))) * s2_25610); (t49430 / G.STEP8_2474); })); double n1_25612 = std::floor(({ double t49431 = (num(X_25597) * s2_25610); (t49431 / G.STEP8_2474); })); double first3_25613 = Jmax((n0_25611 + 1.0), (n1_25612 - num(most_25600)));
{ double i_25614 = first3_25613;
for (; (i_25614 <= n1_25612); (i_25614 = (i_25614 + 1.0))) {
{
double at14_25615 = (({ double t49433 = i_25614; (t49433 * G.STEP8_2474); }) * s2_25610); double u_25616 = Jmin(1.0, Jmax(0.0, ({ double t49435 = (at14_25615 - num(get(f3_25605, NM(90), SITE(31007)))); (t49435 / ({ const double t49434 = run9_25607; truthy(t49434) ? t49434 : 1.0; })); }))); double id_25617 = ({ const Value t49436 = f3_25605; const double t49438 = num(get(t49436, NM(97), SITE(31008))); const double t49439 = (t49438 + 1.0); set(t49436, NM(97), Value(t49439), SITE(31009)); t49438; });
if (({ Value t49442 = ({ const Value t49440[] = {Value(id_25617), Value(1.0)}; call(r_25603, undefined, t49440, uint32_t(2)); }); less(t49442, ({ const Value t49441[] = {Value(at14_25615)}; call(much2_25601, undefined, t49441, uint32_t(1)); }), 1); })) {
continue;
}
double a2_25618 = (0.04 + (0.32 * Jpow(num(({ const Value t49443[] = {Value(id_25617), Value(2.0)}; call(r_25603, undefined, t49443, uint32_t(2)); })), 2.0))); double k_25619 = (std::fabs(num(v_25598)) * (0.45 + (0.55 * num(({ const Value t49444[] = {Value(id_25617), Value(3.0)}; call(r_25603, undefined, t49444, uint32_t(2)); })))));
(void)({ const Value t49445 = get(f3_25605, NM(168), SITE(31010)); ({ const Value t49446[] = {made(SHAPE(450), {Value(at14_25615), add(get(f3_25605, NM(104), SITE(31011)), Value((u_25616 * dt_25606))), Value(((s2_25610 * k_25619) * (1.0 - std::cos(a2_25618)))), Value((k_25619 * std::sin(a2_25618))), ({ const Value t49447[] = {Value(id_25617), Value(4.0)}; call(r_25603, undefined, t49447, uint32_t(2)); }), Value(id_25617)})}; invoke(t49445, NM(5), SITE(31012), t49446, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t49448 = X_25597; set(f3_25605, NM(90), t49448, SITE(31013)); t49448; });
(void)({ const Value t49449 = t_25599; set(f3_25605, NM(104), t49449, SITE(31014)); t49449; });
(void)({ Value t49453 = f3_25605; ({ const Value t49452 = ({ const Value t49450 = get(f3_25605, NM(168), SITE(31015)); ({ const Value t49451[] = {Value(function(w2917, "", 1, {t_25599, X_25597, back4_25602}, 2))}; invoke(t49450, NM(4), SITE(31016), t49451, uint32_t(1)); }); }); set(t49453, NM(168), t49452, SITE(31017)); t49452; }); });
if (less(lengthOf(get(f3_25605, NM(168), SITE(31018)), SITE(31019)), most_25600, 1)) {
(void)({ const Value t49454 = get(f3_25605, NM(168), SITE(31020)); ({ const Value t49455[] = {Value(0.0), Value((num(lengthOf(get(f3_25605, NM(168), SITE(31021)), SITE(31022))) - num(most_25600)))}; invoke(t49454, NM(292), SITE(31023), t49455, uint32_t(2)); }); });
}
}
}
return get(f3_25605, NM(168), SITE(31024));
}
// visit3 83937
Value f2926(Value s2_25688, Value v_25689, Value len_25690, bool own8_25691, Value o_25692, Box* A3_25646, Value n3_25655, Value q2_25652, Value held6_25658, Value eager_25656, Value mine5_25657, Value under10_25660, Value asks_25659, Box* S37_25653) { Globals& G = *now_; 
double h4_25693 = (num(len_25690) / 2.0); double u2_25694 = std::fabs(num(v_25689)); Value far6_25695 = (own8_25691 ? ({ const Value t49825[] = {Value(u2_25694), Value(({ Value t49827 = get(A3_25646->v, NM(75), SITE(31316)); (num(t49827) * Jsign(num(({ const Value t49826 = v_25689; truthy(t49826) ? t49826 : Value(1.0); })))); }))}; call(G.reach3_2494, undefined, t49825, uint32_t(2)); }) : Value((((u2_25694 * 2.3) + ((u2_25694 * u2_25694) / 16.0)) + 17.0)));
{ double k_25696 = 0.0;
for (; less(Value(k_25696), n3_25655, 0); (k_25696 = (k_25696 + 1.0))) {
{
double d_25697 = (num(({ Value t49829 = get(q2_25652, NM(1565), SITE(31317)); element(t49829, k_25696); })) - num(s2_25688)); bool slow4_25698 = (u2_25694 < 0.7); Value dirs_25699 = (own8_25691 ? (slow4_25698 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_25689)))})) : listed({get(o_25692, NM(96), SITE(31318))}));
if ((std::fabs(d_25697) < (h4_25693 + ((own8_25691 || ((d_25697 * num(get(o_25692, NM(96), SITE(31319)))) < 0.0)) ? 1.6 : 0.3)))) {
{
(void)({ const double t49830 = 1.0; put(held6_25658, Value(k_25696), Value(t49830)); t49830; });
(void)({ const double t49831 = 0.0; put(eager_25656, Value(k_25696), Value(t49831)); t49831; });
if (own8_25691) {
(void)({ const double t49832 = 1.0; put(mine5_25657, Value(k_25696), Value(t49832)); t49832; });
} else {
(void)({ const Value t49833 = element(under10_25660, k_25696); ({ const Value t49834[] = {o_25692}; invoke(t49833, NM(437), SITE(31320), t49834, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t49835(dirs_25699); t49835.next();) { Value g_25701 = t49835.now();
{
double x_25702 = ((d_25697 * num(g_25701)) - h4_25693);
if (((x_25702 > 0.0) && less(Value(x_25702), (slow4_25698 ? Value((own8_25691 ? 9.0 : 22.0)) : far6_25695), 0))) {
{
double t_25703 = (own8_25691 ? (x_25702 / Jmax((u2_25694 + (Jmax(0.0, num(get(A3_25646->v, NM(75), SITE(31321)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_25694 * u2_25694) + (5.0 * x_25702))) - u2_25694) / 2.5));
if (own8_25691) {
{
(void)({ const double t49836 = 1.0; put(mine5_25657, Value(k_25696), Value(t49836)); t49836; });
(void)({ double t49838 = k_25696; ({ const double t49837 = Jmin(num(element(eager_25656, k_25696)), t_25703); put(eager_25656, Value(t49838), Value(t49837)); t49837; }); });
}
} else {
(void)({ const Value t49839 = asks_25659; ({ const Value t49840[] = {listed({Value(t_25703), Value(k_25696), o_25692})}; invoke(t49839, NM(5), SITE(31322), t49840, uint32_t(1)); }); });
}
}
}
}
}
double past_25700 = (std::fabs(d_25697) - h4_25693);
if (((own8_25691 && less(({ Value t49841 = get(S37_25653->v, NM(94), SITE(31323)); element(t49841, k_25696); }), Value(0.5), 1)) && ((past_25700 < 2.6) || ((u2_25694 < 2.0) && (past_25700 < 5.0))))) {
{
(void)({ const double t49842 = 1.0; put(mine5_25657, Value(k_25696), Value(t49842)); t49842; });
(void)({ double t49844 = k_25696; ({ const double t49843 = Jmin(num(element(eager_25656, k_25696)), 2.0); put(eager_25656, Value(t49844), Value(t49843)); t49843; }); });
}
}
}
} }
return undefined;
}
// function 83991
Value w2930(const Call& c) { (void)c;   const Value W8_25670 = c.fn->held_()[0]; const Value now4_25671 = c.fn->held_()[1];  Value a2_25716 = c[0]; Value b_25717 = c[1]; 
return Value(({ const double t49855 = ({ double t49853 = f2929(element(b_25717, 2.0), W8_25670, now4_25671); (t49853 - f2929(element(a2_25716, 2.0), W8_25670, now4_25671)); }); truthy(t49855) ? t49855 : ({ Value t49854 = element(a2_25716, 0.0); (num(t49854) - num(element(b_25717, 0.0))); }); }));
}
// function 86215
Value w3026(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const double S37_26271 = num(c.fn->held_()[2]); const Value st4_26257 = c.fn->held_()[3];   
return f2994(K_26255, Q_26256, 45.2, (-1.25), 7.0, (0.55 * S37_26271), 2.0, st4_26257);
}
// tram 86255
Value f3041(Value B12_26401, double end_26402, Value j_26403) { Globals& G = *now_; 
Value q2_26404 = (truthy(j_26403) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(82.0), Value(132.0), Value(140.0)}));
(void)({ const Value t51237 = B12_26401; ({ const Value t51238[] = {(truthy(end_26402) ? ({ const Value t51239 = listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(2.8), Value(3.3)}), listed({Value(4.4), Value(2.6)}), listed({Value(4.8), Value(1.2)}), listed({Value(4.8), Value(0.4)})}); ({ const Value t51240[] = {Value(function(w3042, "", 1, {Value(end_26402)}, 2))}; invoke(t51239, NM(41), SITE(32252), t51240, uint32_t(1)); }); }) : listed({listed({Value((-4.8)), Value(0.4)}), listed({Value((-4.8)), Value(3.3)}), listed({Value(4.8), Value(3.3)}), listed({Value(4.8), Value(0.4)})})), listed({Value(220.0), Value(222.0), Value(218.0)}), Value(0.7)}; invoke(t51237, NM(211), SITE(32253), t51238, uint32_t(3)); }); });
(void)({ const Value t51241 = B12_26401; ({ const Value t51242[] = {Value((-4.7)), Value(0.5), Value(9.3), Value(0.55), q2_26404, Value(0.0)}; invoke(t51241, NM(212), SITE(32254), t51242, uint32_t(6)); }); });
(void)({ const Value t51243 = B12_26401; ({ const Value t51244[] = {Value((-4.4)), Value(1.35), Value((truthy(end_26402) ? 7.4 : 8.8)), Value(1.3), ({ const Value t51245 = B12_26401; ({ const Value t51246[] = {listed({Value(255.0), Value(230.0), Value(188.0)}), Value(1.0), Value(0.45)}; invoke(t51245, NM(81), SITE(32255), t51246, uint32_t(3)); }); }), Value(0.6)}; invoke(t51243, NM(212), SITE(32256), t51244, uint32_t(6)); }); });
{ double x_26406 = (-3.2);
for (; (x_26406 < 3.0); (void)(x_26406 = (x_26406 + 2.2))) {
(void)({ const Value t51248 = B12_26401; ({ const Value t51249[] = {listed({listed({Value(x_26406), Value(1.35)}), listed({Value(x_26406), Value(2.65)})}), listed({Value(90.0), Value(96.0), Value(102.0)}), Value(0.1)}; invoke(t51248, NM(204), SITE(32257), t51249, uint32_t(3)); }); });
} }
{ double i_26407 = 0.0;
for (; (i_26407 < 6.0); (i_26407 = (i_26407 + 1.0))) {
if (less(({ const Value t51251[] = {j_26403, Value((end_26402 + 3.0)), Value(i_26407)}; call(G.hash_29, undefined, t51251, uint32_t(3)); }), Value(0.7), 0)) {
{
double x_26408 = ((-3.8) + (i_26407 * 1.3));
(void)({ const Value t51252 = B12_26401; ({ const Value t51253[] = {Value(x_26408), Value(2.02), Value(0.16), (truthy(get(B12_26401, NM(97), SITE(32258))) ? ({ const Value t51254[] = {listed({Value(120.0), Value(84.0), Value(64.0)})}; call(G.css32_2600, undefined, t51254, uint32_t(1)); }) : listed({Value(140.0), Value(100.0), Value(78.0)}))}; invoke(t51252, NM(215), SITE(32259), t51253, uint32_t(4)); }); });
(void)({ const Value t51255 = B12_26401; ({ const Value t51256[] = {Value((x_26408 - 0.2)), Value(1.35), Value(0.4), Value(0.54), (truthy(get(B12_26401, NM(97), SITE(32260))) ? ({ const Value t51257[] = {listed({Value(70.0), Value(62.0), Value(66.0)})}; call(G.css32_2600, undefined, t51257, uint32_t(1)); }) : listed({Value(70.0), Value(78.0), Value(92.0)})), Value(0.0)}; invoke(t51255, NM(212), SITE(32261), t51256, uint32_t(6)); }); });
}
}
} }
if (truthy(end_26402)) {
(void)({ const Value t51258 = B12_26401; ({ const Value t51259[] = {Value(((end_26402 > 0.0) ? 4.3 : (-4.75))), Value(0.75), Value(0.45), Value(0.22), (truthy(get(B12_26401, NM(97), SITE(32262))) ? ({ const Value t51260[] = {((end_26402 > 0.0) ? listed({Value(255.0), Value(250.0), Value(230.0)}) : listed({Value(255.0), Value(80.0), Value(66.0)}))}; call(G.css32_2600, undefined, t51260, uint32_t(1)); }) : listed({Value(230.0), Value(230.0), Value(226.0)})), Value(0.0)}; invoke(t51258, NM(212), SITE(32263), t51259, uint32_t(6)); }); });
}
return undefined;
}
// basalt 86591
Value f3076(double z_26618, double hi_26619, Value K_26574, Value Q_26575) { 
return f2963(K_26574, Q_26575, Value(z_26618), made(SHAPE(484), {TX(2132), Value(33.0), Value(1.0), listed({Value((hi_26619 * 0.4)), Value(hi_26619)}), Value(7.0)}));
}
// r 86890
Value f3101(double i_26828, Value sd_26824) { Globals& G = *now_; 
return ({ const Value t52432[] = {sd_26824, Value(90.0), Value(i_26828)}; call(G.hash_29, undefined, t52432, uint32_t(3)); });
}
// function 86894
Value w3102(const Call& c) { (void)c;     Value v_26833 = c[0]; 
return Value((num(v_26833) * 0.5));
}
// function 87196
Value w3136(const Call& c) { Globals& G = *now_; (void)c;   Box* i_27053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_27048 = c.fn->held_()[1];  Value B12_27064 = c[0]; 
return ({ const Value t52936 = G.TOWER2_2537; ({ const Value t52937[] = {B12_27064, Value(2.0), Value(1.4), Value(f3134(6.0, i_27053, Q_27048))}; invoke(t52936, NM(1601), SITE(33277), t52937, uint32_t(4)); }); });
}
// function 88311
Value w3211(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27652 = c.fn->held_()[0]; const double i_27653 = num(c.fn->held_()[1]);   
Value l_27654 = Value(array()); Value u_27655 = ({ const Value t54154[] = {q2_27652, Value(i_27653)}; call(G.role_2655, undefined, t54154, uint32_t(2)); }); double n3_27656 = (equal(u_27655, Value(3.0)) ? 5.0 : (equal(u_27655, Value(4.0)) ? 2.0 : 1.0)); Value a2_27657 = add(element(get(q2_27652, NM(1565), SITE(33989)), i_27653), Value(7.0)); double w_27658 = (({ Value t54155 = element(get(q2_27652, NM(1565), SITE(33990)), (i_27653 + 1.0)); (num(t54155) - num(element(get(q2_27652, NM(1565), SITE(33991)), i_27653))); }) - 14.0); double sd_27659 = ((num(({ const Value t54156[] = {q2_27652}; call(G.sum2_2667, undefined, t54156, uint32_t(1)); })) * 10.0) + i_27653);
{ Box* e_27660 = box(Value(0.0));
for (bool t54157 = false;; t54157 = true) { if (t54157) { e_27660 = box(e_27660->v); (e_27660->v = Value((num(e_27660->v) + 1.0)));
 } if (!less(e_27660->v, Value(n3_27656), 0)) break;
{
Value X_27662 = add(a2_27657, Value(((w_27658 * num(({ Value t54158 = add(e_27660->v, Value(0.2)); add(t54158, Value((0.6 * num(f3212(1.0, sd_27659, e_27660))))); }))) / n3_27656)));
(void)({ const Value t54159 = l_27654; ({ const Value t54160[] = {made(SHAPE(501), {X_27662, Value((37.1 + (0.4 * num(f3212(2.0, sd_27659, e_27660))))), Value(std::floor((num(f3212(3.0, sd_27659, e_27660)) * 1000000.0))), Value((less(f3212(4.0, sd_27659, e_27660), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_27655, Value(3.0), 0) || (equal(u_27655, Value(3.0)) && (Jmod(num(e_27660->v), 2.0) == 0.0)))), (equal(u_27655, Value(3.0)) ? ({ Value t54161 = listed({TX(48), TX(50), TX(753), TX(49), TX(48)}); element(t54161, e_27660->v); }) : ({ Value t54162 = listed({TX(911), TX(753), TX(460), TX(173)}); element(t54162, std::floor((4.0 * num(f3212(5.0, sd_27659, e_27660))))); })), Value((equal(u_27655, Value(3.0)) && equal(e_27660->v, Value(1.0)))), Value(equal(u_27655, Value(4.0)))})}; invoke(t54159, NM(5), SITE(33992), t54160, uint32_t(1)); }); });
if ((equal(u_27655, Value(3.0)) && equal(e_27660->v, Value(0.0)))) {
(void)({ const Value t54163 = l_27654; ({ const Value t54164[] = {made(SHAPE(502), {add(X_27662, Value(1.1)), Value(37.3), Value(std::floor((num(f3212(6.0, sd_27659, e_27660)) * 1000000.0))), Value((-1.0)), TX(48)})}; invoke(t54163, NM(5), SITE(33993), t54164, uint32_t(1)); }); });
}
if ((equal(u_27655, Value(3.0)) && equal(e_27660->v, Value(3.0)))) {
(void)({ const Value t54165 = l_27654; ({ const Value t54166[] = {made(SHAPE(503), {Value((num(X_27662) - 1.0)), Value(37.2), Value(std::floor((num(f3212(7.0, sd_27659, e_27660)) * 1000000.0))), Value(1.0), TX(50), Value(1.0)})}; invoke(t54165, NM(5), SITE(33994), t54166, uint32_t(1)); }); });
}
}
} }
return l_27654;
}
// h4 91366
Value f3328(double e_28528, Value sd_28458, Value n3_28440, Box* i_28517, Box* q2_28515, Value H_2_28519) { Globals& G = *now_; 
return ({ const Value t56039 = H_2_28519; const Value t56040 = Value(((num(q2_28515->v) * 8.0) + e_28528)); Value t56038 = element(t56039, t56040); if (t56038.none()) { t56038 = ({ const Value t56041[] = {sd_28458, Value(((3590.0 + e_28528) + (num(n3_28440) * 7.0))), ({ double t56042 = (num(i_28517->v) * 5.0); add(Value(t56042), q2_28515->v); })}; call(G.hash_29, undefined, t56041, uint32_t(3)); }); put(t56039, t56040, t56038); } t56038; });
}
// function 92223
Value w3405(const Call& c) { (void)c;     Value v_29100 = c[0]; 
return Value((num(v_29100) * 0.76));
}
// r 92365
Value f3426(double n3_29240, double s2_29234) { Globals& G = *now_; 
return ({ const Value t57824[] = {Value(s2_29234), Value(n3_29240), Value(71.0)}; call(G.hash_29, undefined, t57824, uint32_t(3)); });
}
// yakatabune 93517
Value f3516(Value K_29953, Value i_29954, Value T4_29955) { Globals& G = *now_; 
{ double e_29956 = 0.0;
for (; (e_29956 < 3.0); (e_29956 = (e_29956 + 1.0))) {
{
const Value t59759 = listOf(({ const Value t59754[] = {({ Value t59758 = ({ Value t59755 = get(K_29953, NM(105), SITE(36953)); add(t59755, Value((150.0 * e_29956))); }); add(t59758, Value((90.0 * num(({ const Value t59756 = T4_29955; ({ const Value t59757[] = {Value(e_29956)}; invoke(t59756, NM(108), SITE(36954), t59757, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_29956))), Value(190.0), Value(12.0)}; call(G.lap_1875, undefined, t59754, uint32_t(4)); })); Value u_29957 = element(t59759, 0.0); Value off3_29958 = element(t59759, 1.0); Value h4_29959 = element(t59759, 2.0); Value z_29960 = add(({ Value t59760 = get(i_29954, NM(88), SITE(36955)); add(t59760, Value((e_29956 * 44.0))); }), off3_29958); Value P14_29961 = ({ const Value t59761[] = {K_29953, ({ const Value t59762 = K_29953; ({ const Value t59763[] = {add(get(i_29954, NM(64), SITE(36956)), u_29957), z_29960}; invoke(t59762, NM(268), SITE(36957), t59763, uint32_t(2)); }); }), ({ const Value t59764 = K_29953; ({ const Value t59765[] = {Value(0.0), z_29960}; invoke(t59764, NM(269), SITE(36958), t59765, uint32_t(2)); }); }), Value(({ Value t59766 = get(K_29953, NM(166), SITE(36959)); (num(t59766) / num(add(z_29960, get(K_29953, NM(257), SITE(36960))))); })), get(T4_29955, NM(204), SITE(36961)), ({ const Value t59767[] = {h4_29959, Value(0.26)}; call(G.broad_1876, undefined, t59767, uint32_t(2)); })}; call(G.pen6_2793, undefined, t59761, uint32_t(6)); }); Value g_29962 = get(get(K_29953, NM(110), SITE(36962)), NM(163), SITE(36963));
if ((({ Value t59770 = ({ const Value t59768 = P14_29961; ({ const Value t59769[] = {Value(0.0)}; invoke(t59768, NM(90), SITE(36964), t59769, uint32_t(1)); }); }); less(t59770, Value((num(get(get(K_29953, NM(212), SITE(36965)), NM(0), SITE(36966))) - 60.0)), 0); }) || ({ Value t59773 = ({ const Value t59771 = P14_29961; ({ const Value t59772[] = {Value(0.0)}; invoke(t59771, NM(90), SITE(36967), t59772, uint32_t(1)); }); }); less(t59773, add(get(K_29953, NM(272), SITE(36968)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t59774 = 0.8; set(get(K_29953, NM(110), SITE(36969)), NM(144), Value(t59774), SITE(36970)); t59774; });
Value q2_29963 = get(T4_29955, NM(206), SITE(36971));
(void)({ const Value t59775 = P14_29961; ({ const Value t59776[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t59777[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_29963, undefined, t59777, uint32_t(1)); })}; invoke(t59775, NM(461), SITE(36972), t59776, uint32_t(2)); }); });
(void)({ const Value t59778 = P14_29961; ({ const Value t59779[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t59780 = K_29953; ({ const Value t59781[] = {({ const Value t59782 = K_29953; ({ const Value t59783[] = {({ const Value t59784 = get(K_29953, NM(154), SITE(36973)); ({ const Value t59785[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t59784, NM(237), SITE(36974), t59785, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t59786[] = {K_29953}; call(G.eve3_2802, undefined, t59786, uint32_t(1)); }))))}; invoke(t59782, NM(199), SITE(36975), t59783, uint32_t(3)); }); })}; invoke(t59780, NM(198), SITE(36976), t59781, uint32_t(1)); }); })}; invoke(t59778, NM(212), SITE(36977), t59779, uint32_t(5)); }); });
(void)({ const Value t59787 = P14_29961; ({ const Value t59788[] = {({ const Value t59789 = global(NM(136), SITE(36978)); ({ const Value t59790[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w3517, "", 2, {}, 2))}; invoke(t59789, NM(80), SITE(36979), t59790, uint32_t(2)); }); }), ({ const Value t59791[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_29963, undefined, t59791, uint32_t(1)); }), Value(1.0)}; invoke(t59787, NM(213), SITE(36980), t59788, uint32_t(3)); }); });
(void)({ const Value t59792 = P14_29961; ({ const Value t59793[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t59794[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_29963, undefined, t59794, uint32_t(1)); })}; invoke(t59792, NM(211), SITE(36981), t59793, uint32_t(2)); }); });
Value l_29964 = Value(array());
{ double k_29967 = 0.0;
for (; (k_29967 < 14.0); (k_29967 = (k_29967 + 1.0))) {
(void)({ const Value t59796 = l_29964; ({ const Value t59797[] = {listed({Value(((-9.6) + (k_29967 * 1.42))), Value(2.55)})}; invoke(t59796, NM(5), SITE(36982), t59797, uint32_t(1)); }); });
} }
if (less(get(P14_29961, NM(200), SITE(36983)), Value(2.4), 1)) {
for (Walk t59798(l_29964); t59798.next();) { const Value t59799 = listOf(t59798.now()); Value x_29968 = element(t59799, 0.0); Value y_29969 = element(t59799, 1.0);
(void)({ const Value t59800 = P14_29961; ({ const Value t59801[] = {x_29968, y_29969, Value(0.3), ({ const Value t59802 = K_29953; ({ const Value t59803[] = {({ const Value t59804 = K_29953; ({ const Value t59805[] = {({ const Value t59806 = get(K_29953, NM(154), SITE(36984)); ({ const Value t59807[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t59806, NM(237), SITE(36985), t59807, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t59808[] = {K_29953}; call(G.eve3_2802, undefined, t59808, uint32_t(1)); })}; invoke(t59804, NM(199), SITE(36986), t59805, uint32_t(3)); }); })}; invoke(t59802, NM(198), SITE(36987), t59803, uint32_t(1)); }); }), Value(false)}; invoke(t59800, NM(215), SITE(36988), t59801, uint32_t(5)); }); });
}
}
(void)({ const Value t59809[] = {K_29953, P14_29961, l_29964, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t59810[] = {K_29953}; call(G.eve3_2802, undefined, t59810, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2129, undefined, t59809, uint32_t(6)); });
if (less(({ const Value t59811[] = {K_29953}; call(G.eve3_2802, undefined, t59811, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t59812 = get(K_29953, NM(110), SITE(36989)); invoke(t59812, NM(54), SITE(36990), nullptr, uint32_t(0)); });
(void)({ const Value t59813 = get(K_29953, NM(110), SITE(36991)); ({ const Value t59814[] = {({ const Value t59815 = P14_29961; ({ const Value t59816[] = {Value(0.0)}; invoke(t59815, NM(90), SITE(36992), t59816, uint32_t(1)); }); }), ({ const Value t59817 = P14_29961; ({ const Value t59818[] = {Value((-0.6))}; invoke(t59817, NM(207), SITE(36993), t59818, uint32_t(1)); }); })}; invoke(t59813, NM(165), SITE(36994), t59814, uint32_t(2)); }); });
(void)({ const Value t59819 = get(K_29953, NM(110), SITE(36995)); ({ const Value t59820[] = {Value(1.0), Value(0.16)}; invoke(t59819, NM(137), SITE(36996), t59820, uint32_t(2)); }); });
(void)({ const Value t59821[] = {K_29953, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_29961, NM(200), SITE(36997))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t59822[] = {K_29953}; call(G.eve3_2802, undefined, t59822, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t59821, uint32_t(6)); });
(void)({ const Value t59823 = get(K_29953, NM(110), SITE(36998)); invoke(t59823, NM(61), SITE(36999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59824 = g_29962; set(get(K_29953, NM(110), SITE(37000)), NM(163), t59824, SITE(37001)); t59824; });
}
} }
return undefined;
}
Value w3516(const Call& c) { (void)c;  return Value(f3516(c[0], c[1], c[2])); }
// H6 94746
Value f3549(Value X_30192, Value world_30183) { 
return ({ const Value t60475 = world_30183; ({ const Value t60476[] = {X_30192}; invoke(t60475, NM(344), SITE(37339), t60476, uint32_t(1)); }); });
}
// either3 96079
Value f3561(Value k_30317, Value A3_30314, Value B12_30315) { 
return ({ const Value t60770 = element(A3_30314, k_30317); truthy(t60770) ? t60770 : element(B12_30315, k_30317); });
}
// function 97291
Value w3584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_30333 = c.fn->held_()[0];  Value t_30435 = c[0]; Value q2_30436 = c[1]; 
if ((equal(Value(kindOf(q2_30436)), TX(88)) && (equal(q2_30436, TX(2364)) || less(element(({ const Value t60916[] = {q2_30436}; call(G.colourOf_3036, undefined, t60916, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t60917 = G.SOFT3_3034; ({ const Value t60918[] = {self}; invoke(t60917, NM(437), SITE(37585), t60918, uint32_t(1)); }); });
}
(void)({ const Value t60919 = stop2_30333; ({ const Value t60920[] = {self, t_30435, q2_30436}; invoke(t60919, NM(280), SITE(37586), t60920, uint32_t(3)); }); });
return undefined;
}
// function 101372
Value w3777(const Call& c) { (void)c;   const Value r_31795 = c.fn->held_()[0]; const Value q2_31794 = c.fn->held_()[1];  Value x_31799 = c[0]; Value y_31800 = c[1]; 
return Value(({ double t62894 = (num(x_31799) - num(y_31800)); (t62894 * Jsign(({ Value t62893 = element(r_31795, 1.0); (num(t62893) - num(element(q2_31794, 1.0))); }))); }));
}
// go4 103561
Value f3835(Value s2_32249) { 
if (truthy(get(s2_32249, NM(1693), SITE(39399)))) {
return get(s2_32249, NM(1693), SITE(39400));
}
Value u_32250 = get(s2_32249, NM(1272), SITE(39401)); Value d_32251 = (truthy(u_32250) ? (equal(get(u_32250, NM(1686), SITE(39403)), TX(2400)) ? f3835(u_32250) : get(u_32250, NM(76), SITE(39402))) : Value(0.0));
(void)({ const Value t63947 = ({ const Value t63946 = d_32251; truthy(t63946) ? t63946 : Value(1e-9); }); set(s2_32249, NM(1693), t63947, SITE(39404)); t63947; });
(void)({ const Value t63948 = s2_32249; const Value t63950 = get(t63948, NM(76), SITE(39405)); const Value t63951 = add(t63950, d_32251); set(t63948, NM(76), t63951, SITE(39406)); t63951; });
return get(s2_32249, NM(1693), SITE(39407));
}
// sheet 104310
Value w3965(const Call& c) { (void)c;   const Value at14_32915 = c.fn->held_()[0]; const Value out9_32905 = c.fn->held_()[1]; const Value off3_32907 = c.fn->held_()[2]; const Value sg_32911 = c.fn->held_()[3]; const Value cols_32913 = c.fn->held_()[4]; const Value sc_32903 = c.fn->held_()[5]; const Value M7_32912 = c.fn->held_()[6]; const Value lots_32917 = c.fn->held_()[7]; const Value drawn_32909 = c.fn->held_()[8]; const Value ground4_32908 = c.fn->held_()[9];  Value x_32948 = c[0]; Value b_32949 = c[1]; 
Value q2_32950 = f3959(x_32948, b_32949, off3_32907, sg_32911, cols_32913, sc_32903, M7_32912, out9_32905);
return listed({element(q2_32950, 0.0), Value(({ Value t64941 = element(f3961(x_32948, lots_32917, drawn_32909, ground4_32908, off3_32907, sg_32911, M7_32912, cols_32913, sc_32903, out9_32905), 0.0); (num(t64941) - num(get(out9_32905, NM(33), SITE(40216)))); })), element(q2_32950, 1.0)});
}
// function 105071
Value w4003(const Call& c) { (void)c;     Value f3_33220 = c[0]; Value i_33221 = c[1]; 
return ({ const Value t65543 = i_33221; set(f3_33220, NM(92), t65543, SITE(40640)); t65543; });
}
// doors2 105819
Value f4081(Value A3_33704, Value st4_33705) { Globals& G = *now_; 
Value c2_33706 = ({ Value t66486; t66486 = ({ const Value t66487 = get(st4_33705, NM(71), SITE(41168)); if (t66487.none()) goto L66485; get(t66487, NM(1017), SITE(41169)); }); L66485: t66486; }); Value m3_33707 = get(get(A3_33704, NM(30), SITE(41170)), NM(71), SITE(41171));
if ((((!truthy(c2_33706) || !equal(get(c2_33706, NM(911), SITE(41172)), TX(185))) || (({ Value t66488 = add(get(m3_33707, NM(64), SITE(41173)), Value(47.0)); (num(t66488) - num(get(st4_33705, NM(64), SITE(41174)))); }) > 160.0)) || ({ Value t66489 = add(get(m3_33707, NM(64), SITE(41175)), Value(47.0)); less(t66489, get(st4_33705, NM(64), SITE(41176)), 0); }))) {
return undefined;
}
Value H6_33708 = ({ const Value t66491 = A3_33704; Value t66490 = get(t66491, NM(1741), SITE(41177)); if (!truthy(t66490)) { t66490 = ({ const Value t66492[] = {Value(8.0)}; construct(G.Heap_3411, t66492, uint32_t(1)); }); set(t66491, NM(1741), t66490, SITE(41178)); } t66490; }); Value e_33709 = get(A3_33704, NM(785), SITE(41179)); double o_33710 = ((G.ER2_3331 + 0.15) + 13.94);
(void)({ const double t66493 = 0.0; set(H6_33708, NM(97), Value(t66493), SITE(41180)); t66493; });
double w_33712 = (1.0 - num(({ const Value t66494[] = {get(c2_33706, NM(841), SITE(41181)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t66494, uint32_t(3)); })));
if ((w_33712 > 0.02)) {
for (Walk t66495(listed({listed({Value(46.0), Value((46.0 + w_33712)), Value(0.0)}), listed({Value((48.0 - w_33712)), Value(48.0), Value(1.0)})})); t66495.next();) { const Value t66496 = listOf(t66495.now()); Value x02_33716 = element(t66496, 0.0); Value x12_33717 = element(t66496, 1.0); Value k_33718 = element(t66496, 2.0);
(void)({ const Value t66497 = H6_33708; ({ const Value t66498[] = {f4082(x02_33716, 0.0, A3_33704, m3_33707, o_33710, e_33709), f4082(x12_33717, 0.0, A3_33704, m3_33707, o_33710, e_33709), f4082(x12_33717, 2.25, A3_33704, m3_33707, o_33710, e_33709), f4082(x02_33716, 2.25, A3_33704, m3_33707, o_33710, e_33709), (truthy(k_33718) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t66497, NM(1606), SITE(41182), t66498, uint32_t(6)); }); });
}
}
if (truthy(get(H6_33708, NM(97), SITE(41183)))) {
{
(void)({ const Value t66499 = get(A3_33704, NM(286), SITE(41184)); ({ const Value t66500[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t66499, NM(162), SITE(41185), t66500, uint32_t(2)); }); });
(void)({ const Value t66501 = get(A3_33704, NM(286), SITE(41186)); ({ const Value t66502[] = {TX(1746), get(H6_33708, NM(166), SITE(41187)), Value((num(get(H6_33708, NM(97), SITE(41188))) * 6.0))}; invoke(t66501, NM(770), SITE(41189), t66502, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4081(const Call& c) { (void)c;  return Value(f4081(c[0], c[1])); }
// at14 105822
Value f4082(Value X_33713, double h4_33714, Value A3_33704, Value m3_33707, double o_33710, Value e_33709) { 
Value p_33715 = ({ const Value t66503 = get(A3_33704, NM(1416), SITE(41190)); ({ const Value t66504[] = {add(get(m3_33707, NM(64), SITE(41191)), X_33713), Value(o_33710), Value(h4_33714)}; invoke(t66503, NM(807), SITE(41192), t66504, uint32_t(3)); }); });
return listed({Value(({ Value t66505 = element(p_33715, 0.0); (num(t66505) - num(element(e_33709, 0.0))); })), Value(({ Value t66506 = element(p_33715, 1.0); (num(t66506) - num(element(e_33709, 1.0))); })), Value(({ Value t66507 = element(p_33715, 2.0); (num(t66507) - num(element(e_33709, 2.0))); }))});
}
// line6 114379
Value f4454(Value p_35733, Value shut3_35734) { Globals& G = *now_; 
Value n3_35735 = lengthOf(p_35733, SITE(43013));

Value o_35739 = glue({TX(1626), ({ const Value t70018[] = {get(element(p_35733, 0.0), NM(0), SITE(43014))}; call(G.n2_3578, undefined, t70018, uint32_t(1)); }), TX(25), ({ const Value t70019[] = {get(element(p_35733, 0.0), NM(33), SITE(43015))}; call(G.n2_3578, undefined, t70019, uint32_t(1)); })});
{ double i_35752 = 0.0;
for (; ({ double t70021 = i_35752; less(Value(t70021), (truthy(shut3_35734) ? n3_35735 : Value((num(n3_35735) - 1.0))), 0); }); (i_35752 = (i_35752 + 1.0))) {
{
Value a2_35753 = f4455(i_35752, shut3_35734, p_35733, n3_35735); Value b_35754 = f4455((i_35752 + 1.0), shut3_35734, p_35733, n3_35735); double l_35755 = (f4456(a2_35753, b_35754) / 3.0); Value g_35756 = f4457(i_35752, undefined, shut3_35734, p_35733, n3_35735); Value h4_35757 = f4457((i_35752 + 1.0), undefined, shut3_35734, p_35733, n3_35735);
(void)(o_35739 = ({ Value t70042 = o_35739; add(t70042, ((!truthy(g_35756) && !truthy(h4_35757)) ? glue({TX(2481), ({ const Value t70022[] = {get(b_35754, NM(0), SITE(43016))}; call(G.n2_3578, undefined, t70022, uint32_t(1)); }), TX(25), ({ const Value t70023[] = {get(b_35754, NM(33), SITE(43017))}; call(G.n2_3578, undefined, t70023, uint32_t(1)); })}) : glue({TX(2497), ({ const Value t70024[] = {(truthy(g_35756) ? ({ Value t70025 = get(a2_35753, NM(0), SITE(43018)); add(t70025, Value((num(element(g_35756, 0.0)) * l_35755))); }) : ({ Value t70027 = get(a2_35753, NM(0), SITE(43019)); add(t70027, Value((({ Value t70026 = get(b_35754, NM(0), SITE(43020)); (num(t70026) - num(get(a2_35753, NM(0), SITE(43021)))); }) / 3.0))); }))}; call(G.n2_3578, undefined, t70024, uint32_t(1)); }), TX(25), ({ const Value t70028[] = {(truthy(g_35756) ? ({ Value t70029 = get(a2_35753, NM(33), SITE(43022)); add(t70029, Value((num(element(g_35756, 1.0)) * l_35755))); }) : ({ Value t70031 = get(a2_35753, NM(33), SITE(43023)); add(t70031, Value((({ Value t70030 = get(b_35754, NM(33), SITE(43024)); (num(t70030) - num(get(a2_35753, NM(33), SITE(43025)))); }) / 3.0))); }))}; call(G.n2_3578, undefined, t70028, uint32_t(1)); }), TX(190), ({ const Value t70032[] = {Value((truthy(h4_35757) ? ({ Value t70033 = get(b_35754, NM(0), SITE(43026)); (num(t70033) - (num(element(h4_35757, 0.0)) * l_35755)); }) : ({ Value t70035 = get(b_35754, NM(0), SITE(43027)); (num(t70035) - (({ Value t70034 = get(b_35754, NM(0), SITE(43028)); (num(t70034) - num(get(a2_35753, NM(0), SITE(43029)))); }) / 3.0)); })))}; call(G.n2_3578, undefined, t70032, uint32_t(1)); }), TX(25), ({ const Value t70036[] = {Value((truthy(h4_35757) ? ({ Value t70037 = get(b_35754, NM(33), SITE(43030)); (num(t70037) - (num(element(h4_35757, 1.0)) * l_35755)); }) : ({ Value t70039 = get(b_35754, NM(33), SITE(43031)); (num(t70039) - (({ Value t70038 = get(b_35754, NM(33), SITE(43032)); (num(t70038) - num(get(a2_35753, NM(33), SITE(43033)))); }) / 3.0)); })))}; call(G.n2_3578, undefined, t70036, uint32_t(1)); }), TX(190), ({ const Value t70040[] = {get(b_35754, NM(0), SITE(43034))}; call(G.n2_3578, undefined, t70040, uint32_t(1)); }), TX(25), ({ const Value t70041[] = {get(b_35754, NM(33), SITE(43035))}; call(G.n2_3578, undefined, t70041, uint32_t(1)); })}))); }));
}
} }
return ({ Value t70043 = o_35739; add(t70043, (truthy(shut3_35734) ? TX(2482) : TX(26))); });
}
// leg2 133825
Value f4527(Value c2_36207, Value a2_36208, double i_36209, Value tint4_36210) { Globals& G = *now_; 
Value cloth4_36211 = (({ Value t70706 = tint4_36210; equal(t70706, get(get(a2_36208, NM(70), SITE(43405)), NM(204), SITE(43406))); }) ? get(get(a2_36208, NM(70), SITE(43401)), NM(143), SITE(43402)) : get(get(a2_36208, NM(70), SITE(43403)), NM(312), SITE(43404)));
(void)(tint4_36210 = get(get(a2_36208, NM(70), SITE(43407)), NM(204), SITE(43408)));
Value s2_36212 = get(a2_36208, NM(64), SITE(43409)); double r_36213 = (truthy(i_36209) ? 1.0 : (-1.0)); double b_36214 = (3.0 + (i_36209 * 3.0)); Value f3_36215 = element(s2_36212, (b_36214 + 2.0)); double C1_36216 = std::cos(num(f3_36215)); double S110_36217 = std::sin(num(f3_36215)); double sp_36218 = (r_36213 * 0.1);
(void)({ Value t70707 = element(s2_36212, 0.0); Value t70708 = element(s2_36212, b_36214); Value t70709 = element(s2_36212, (b_36214 + 1.0)); double t70710 = G.TH_4039; f4524(Value(0.0), t70707, t70708, t70709, Value(t70710), Value(G.SH2_4040), Value(1.0)); });
(void)({ Value t70717 = ({ const Value t70711[] = {Value(0.0), Value((r_36213 * 0.08))}; call(G.fx_4077, undefined, t70711, uint32_t(2)); }); Value t70718 = ({ const Value t70712[] = {Value((num(element(s2_36212, 0.0)) - 0.02))}; call(G.fy_4078, undefined, t70712, uint32_t(1)); }); Value t70719 = ({ const Value t70713[] = {element(G.J3_4071, 0.0), Value(sp_36218)}; call(G.fx_4077, undefined, t70713, uint32_t(2)); }); Value t70720 = ({ const Value t70714[] = {element(G.J3_4071, 1.0)}; call(G.fy_4078, undefined, t70714, uint32_t(1)); }); Value t70721 = ({ const Value t70715[] = {element(G.J3_4071, 2.0), Value(sp_36218)}; call(G.fx_4077, undefined, t70715, uint32_t(2)); }); Value t70722 = ({ const Value t70716[] = {element(G.J3_4071, 3.0)}; call(G.fy_4078, undefined, t70716, uint32_t(1)); }); f4525(c2_36207, 0.125, t70717, t70718, t70719, t70720, t70721, t70722, tint4_36210, cloth4_36211); });
double q2_36219 = (G.AN_4041 * 0.55); Value bx2_36220 = add(({ Value t70723 = element(G.J3_4071, 2.0); add(t70723, Value((G.BALL_4050 * C1_36216))); }), Value((q2_36219 * S110_36217))); double by2_36221 = (num(({ Value t70724 = element(G.J3_4071, 3.0); add(t70724, Value((G.BALL_4050 * S110_36217))); })) - (q2_36219 * C1_36216)); Value bend3_36222 = ((less(f3_36215, Value((-0.05)), 0) && (by2_36221 < 0.07)) ? Value(0.0) : f3_36215);
(void)({ const Value t70725 = c2_36207; invoke(t70725, NM(141), SITE(43410), nullptr, uint32_t(0)); });
(void)({ const Value t70726 = c2_36207; ({ const Value t70727[] = {({ const Value t70728[] = {add(({ Value t70729 = element(G.J3_4071, 2.0); add(t70729, Value((G.HEEL_4046 * C1_36216))); }), Value((q2_36219 * S110_36217))), Value(sp_36218)}; call(G.fx_4077, undefined, t70728, uint32_t(2)); }), ({ const Value t70730[] = {Value((num(({ Value t70731 = element(G.J3_4071, 3.0); add(t70731, Value((G.HEEL_4046 * S110_36217))); })) - (q2_36219 * C1_36216)))}; call(G.fy_4078, undefined, t70730, uint32_t(1)); })}; invoke(t70726, NM(148), SITE(43411), t70727, uint32_t(2)); }); });
(void)({ const Value t70732 = c2_36207; ({ const Value t70733[] = {({ const Value t70734[] = {bx2_36220, Value((sp_36218 + (r_36213 * 0.02)))}; call(G.fx_4077, undefined, t70734, uint32_t(2)); }), ({ const Value t70735[] = {Value(by2_36221)}; call(G.fy_4078, undefined, t70735, uint32_t(1)); })}; invoke(t70732, NM(147), SITE(43412), t70733, uint32_t(2)); }); });
(void)({ const Value t70736 = c2_36207; ({ const Value t70737[] = {({ const Value t70738[] = {add(bx2_36220, Value((({ double t70739 = G.TOE_4047; (t70739 - G.BALL_4050); }) * std::cos(num(bend3_36222))))), Value((sp_36218 + (r_36213 * 0.03)))}; call(G.fx_4077, undefined, t70738, uint32_t(2)); }), ({ const Value t70740[] = {Value((by2_36221 + (({ double t70741 = G.TOE_4047; (t70741 - G.BALL_4050); }) * std::sin(num(bend3_36222)))))}; call(G.fy_4078, undefined, t70740, uint32_t(1)); })}; invoke(t70736, NM(147), SITE(43413), t70737, uint32_t(2)); }); });
(void)({ const double t70744 = ({ double t70743 = ({ double t70742 = (less(G.Fk_4074, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t70742, (0.075 * num(G.Fk_4074))); }); (t70743 + (less(G.Fk_4074, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_36207, NM(144), Value(t70744), SITE(43414)); t70744; });
(void)({ const Value t70745 = (less(G.Fk_4074, Value(14.0), 0) ? get(get(a2_36208, NM(70), SITE(43415)), NM(1710), SITE(43416)) : tint4_36210); set(c2_36207, NM(140), t70745, SITE(43417)); t70745; });
(void)({ const Value t70746 = c2_36207; invoke(t70746, NM(145), SITE(43418), nullptr, uint32_t(0)); });
if (less(G.Fk_4074, Value(14.0), 3)) {
{
(void)({ const double t70747 = (0.075 * num(G.Fk_4074)); set(c2_36207, NM(144), Value(t70747), SITE(43419)); t70747; });
(void)({ const Value t70748 = get(get(a2_36208, NM(70), SITE(43420)), NM(1710), SITE(43421)); set(c2_36207, NM(140), t70748, SITE(43422)); t70748; });
(void)({ const Value t70749 = c2_36207; invoke(t70749, NM(145), SITE(43423), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// studio 137409
Value f4567(Value x_36458, Value i_36459, double X_36460, double Y_36461, double k_36462, Value w_36463, double d_36464, Value opt_36465, Value floor9_36466) { Globals& G = *now_; 
Value a2_36467 = element(G.ART_1168, i_36459); double m3_36468 = (X_36460 + ((num(({ Value t71280 = get(a2_36467, NM(512), SITE(43749)); add(t71280, get(a2_36467, NM(514), SITE(43750))); })) / 2.0) * k_36462)); double L3_36469 = (num(lengthOf(a2_36467, SITE(43751))) * k_36462); double H6_36470 = (num(get(a2_36467, NM(344), SITE(43752))) * k_36462);
(void)({ const Value t71281 = x_36458; invoke(t71281, NM(54), SITE(43753), nullptr, uint32_t(0)); });
(void)({ const Value t71282 = x_36458; invoke(t71282, NM(141), SITE(43754), nullptr, uint32_t(0)); });
(void)({ const Value t71283 = x_36458; ({ const Value t71284[] = {Value(0.0), Value(0.0), w_36463, Value((Y_36461 - 5.0))}; invoke(t71283, NM(235), SITE(43755), t71284, uint32_t(4)); }); });
(void)({ const Value t71285 = x_36458; invoke(t71285, NM(262), SITE(43756), nullptr, uint32_t(0)); });
(void)f4568(m3_36468, (Y_36461 - (H6_36470 * 0.62)), (L3_36469 * 0.74), (H6_36470 * 1.25), listed({listed({Value(0.0), TX(2611)}), listed({Value(0.45), TX(2612)}), listed({Value(1.0), TX(2613)})}), x_36458);
(void)({ const Value t71286 = x_36458; invoke(t71286, NM(61), SITE(43757), nullptr, uint32_t(0)); });
(void)({ const Value t71287 = x_36458; invoke(t71287, NM(54), SITE(43758), nullptr, uint32_t(0)); });
(void)({ const Value t71288 = x_36458; invoke(t71288, NM(141), SITE(43759), nullptr, uint32_t(0)); });
(void)({ const Value t71289 = x_36458; ({ const Value t71290[] = {Value(0.0), Value((Y_36461 - 5.0)), w_36463, add(floor9_36466, Value(5.0))}; invoke(t71289, NM(235), SITE(43760), t71290, uint32_t(4)); }); });
(void)({ const Value t71291 = x_36458; invoke(t71291, NM(262), SITE(43761), nullptr, uint32_t(0)); });
(void)({ double t71292 = (num(floor9_36466) * 1.05); f4568(m3_36468, (Y_36461 - 5.0), (L3_36469 * 0.72), t71292, listed({listed({Value(0.0), TX(2614)}), listed({Value(0.5), TX(2615)}), listed({Value(1.0), TX(2613)})}), x_36458); });
(void)({ const Value t71293 = x_36458; invoke(t71293, NM(61), SITE(43762), nullptr, uint32_t(0)); });
Value c2_36472 = ({ const Value t71294 = global(NM(31), SITE(43763)); ({ const Value t71295[] = {TX(310)}; invoke(t71294, NM(604), SITE(43764), t71295, uint32_t(1)); }); });
(void)({ const double t71296 = Jround((num(w_36463) * d_36464)); set(c2_36472, NM(51), Value(t71296), SITE(43765)); t71296; });
(void)({ const double t71297 = Jround((num(floor9_36466) * d_36464)); set(c2_36472, NM(344), Value(t71297), SITE(43766)); t71297; });
Value r_36473 = ({ const Value t71298 = c2_36472; ({ const Value t71299[] = {TX(311)}; invoke(t71298, NM(605), SITE(43767), t71299, uint32_t(1)); }); });
(void)({ const Value t71300 = r_36473; ({ const Value t71301[] = {Value(d_36464), Value(d_36464)}; invoke(t71300, NM(137), SITE(43768), t71301, uint32_t(2)); }); });
(void)({ const Value t71302 = r_36473; invoke(t71302, NM(54), SITE(43769), nullptr, uint32_t(0)); });
(void)({ const Value t71303 = r_36473; ({ const Value t71304[] = {Value(1.0), Value((-1.0))}; invoke(t71303, NM(137), SITE(43770), t71304, uint32_t(2)); }); });
(void)f1587(r_36473, i_36459, Value(X_36460), Value(0.0), Value(k_36462), opt_36465);
(void)({ const Value t71305 = r_36473; invoke(t71305, NM(61), SITE(43771), nullptr, uint32_t(0)); });
(void)({ const Value t71306 = TX(1851); set(r_36473, NM(281), t71306, SITE(43772)); t71306; });
Value g_36474 = ({ const Value t71307 = r_36473; ({ const Value t71308[] = {Value(0.0), Value(0.0), Value(0.0), floor9_36466}; invoke(t71307, NM(233), SITE(43773), t71308, uint32_t(4)); }); });
(void)({ const Value t71309 = g_36474; ({ const Value t71310[] = {Value(0.0), TX(2616)}; invoke(t71309, NM(234), SITE(43774), t71310, uint32_t(2)); }); });
(void)({ const Value t71311 = g_36474; ({ const Value t71312[] = {Value(0.45), TX(2617)}; invoke(t71311, NM(234), SITE(43775), t71312, uint32_t(2)); }); });
(void)({ const Value t71313 = g_36474; ({ const Value t71314[] = {Value(0.85), TX(1434)}; invoke(t71313, NM(234), SITE(43776), t71314, uint32_t(2)); }); });
(void)({ const Value t71315 = g_36474; set(r_36473, NM(49), t71315, SITE(43777)); t71315; });
(void)({ const Value t71316 = r_36473; ({ const Value t71317[] = {Value(0.0), Value(0.0), w_36463, floor9_36466}; invoke(t71316, NM(243), SITE(43778), t71317, uint32_t(4)); }); });
(void)({ const Value t71318 = x_36458; ({ const Value t71319[] = {c2_36472, Value(0.0), Value(Y_36461), w_36463, floor9_36466}; invoke(t71318, NM(164), SITE(43779), t71319, uint32_t(5)); }); });
(void)f4568(m3_36468, (Y_36461 + 0.5), (L3_36469 * 0.52), Jmax(3.0, (k_36462 * 0.1)), listed({listed({Value(0.0), TX(2618)}), listed({Value(0.75), TX(1487)}), listed({Value(1.0), TX(1434)})}), x_36458);
for (Walk t71320(get(a2_36467, NM(557), SITE(43780))); t71320.next();) { Value q2_36483 = t71320.now();
(void)({ double t71321 = (X_36460 + (num(get(q2_36483, NM(0), SITE(43781))) * k_36462)); double t71322 = ((num(get(q2_36483, NM(108), SITE(43782))) * k_36462) * 0.7); f4568(t71321, (Y_36461 + 0.5), t71322, 2.6, listed({listed({Value(0.0), TX(2619)}), listed({Value(1.0), TX(1434)})}), x_36458); });
}
return undefined;
}
// absorb 139339
double f4592(double f3_36614, Value T4_36615, Value hum2_36616) { if (missing(T4_36615)) T4_36615 = Value(15.0); if (missing(hum2_36616)) hum2_36616 = Value(65.0); 
Value K_36617 = add(T4_36615, Value(273.15)); double r_36618 = (num(K_36617) / 293.15); double sat_36619 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_36617)), 1.261)) + 4.6151)); double h4_36620 = (num(hum2_36616) * sat_36619); double fO_36621 = (24.0 + (((40400.0 * h4_36620) * (0.02 + h4_36620)) / (0.391 + h4_36620))); double fN_36622 = (Jpow(r_36618, (-0.5)) * (9.0 + ((280.0 * h4_36620) * std::exp(((-4.17) * (Jpow(r_36618, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_36614) * f3_36614) * ((1.84e-11 * std::sqrt(r_36618)) + (Jpow(r_36618, (-2.5)) * ({ double t71584 = ((0.01275 * std::exp(((-2239.1) / num(K_36617)))) / (fO_36621 + ((f3_36614 * f3_36614) / fO_36621))); (t71584 + ((0.1068 * std::exp(((-3352.0) / num(K_36617)))) / (fN_36622 + ((f3_36614 * f3_36614) / fN_36622)))); }))));
}
// shelfGroup 146427
Value f4731(Value s2_37132, Box* cap4_36764, Box* ch2_36753, Box* cond2_36755, Box* round53_36767) { 
Value e_37133 = f4664(s2_37132); Value t_37134 = f4665(s2_37132);
return (truthy(({ const Value t72741 = lengthOf(e_37133, SITE(45071)); truthy(t72741) ? t72741 : lengthOf(t_37134, SITE(45072)); })) ? ({ Arr* t72729 = array(2); t72729->push(made(SHAPE(717), {Value(1.0), TX(2855), TX(26), add(({ const Value t72735 = ({ Arr* t72730 = array(2); spread(t72730, ({ const Value t72731 = e_37133; ({ const Value t72732[] = {Value(function(w4732, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_36764), 0)}, 2))}; invoke(t72731, NM(41), SITE(45066), t72732, uint32_t(1)); }); })); spread(t72730, ({ const Value t72733 = t_37134; ({ const Value t72734[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t72733, NM(41), SITE(45067), t72734, uint32_t(1)); }); })); Value{t72730}; }); ({ const Value t72736[] = {TX(2661)}; invoke(t72735, NM(42), SITE(45068), t72736, uint32_t(1)); }); }), TX(2700)), ({ const Value t72737 = e_37133; ({ const Value t72738[] = {Value(function(w4734, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_36753), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(cond2_36755), 0), Value(reinterpret_cast<uint64_t>(round53_36767), 0)}, 2))}; invoke(t72737, NM(41), SITE(45069), t72738, uint32_t(1)); }); })})); spread(t72729, ({ const Value t72739 = t_37134; ({ const Value t72740[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t72739, NM(41), SITE(45070), t72740, uint32_t(1)); }); })); Value{t72729}; }) : Value(array()));
}
Value w4731(const Call& c) { (void)c; Box* cap4_36764 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_36755 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_36767 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4731(c[0], cap4_36764, ch2_36753, cond2_36755, round53_36767)); }
// function 147664
Value w4782(const Call& c) { (void)c;     Value d_37299 = c[0]; 
return get(d_37299, NM(1807), SITE(45454));
}
// function 148004
Value w4811(const Call& c) { (void)c;   const Value got_37429 = c.fn->held_()[0];  Value id_37430 = c[0]; 
return Value(({ const double t73445 = 16.0; put(got_37429, id_37430, Value(t73445)); t73445; }));
}
// function 151488
Value w5084(const Call& c) { (void)c;     Value p2_38358 = c[0]; 
(void)({ const Value t76768 = p2_38358; ({ const Value t76769[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3726), Value(0.035)}; invoke(t76768, NM(168), SITE(48738), t76769, uint32_t(3)); }); });
for (Walk t76770(listed({Value((-0.12)), Value(0.12)})); t76770.next();) { Value q2_38359 = t76770.now();
for (Walk t76771(listed({Value((-0.022)), Value(0.022)})); t76771.next();) { Value e_38360 = t76771.now();
(void)({ const Value t76772 = p2_38358; ({ const Value t76773[] = {q2_38359, e_38360, Value(0.024), TX(3726), Value(0.0)}; invoke(t76772, NM(94), SITE(48739), t76773, uint32_t(5)); }); });
}
}
return undefined;
}
// plan5 152440
Value f5154(Value i_38630, Value wide4_38631, Value G15_38632) { Globals& G = *now_; if (missing(wide4_38631)) wide4_38631 = Value(0.0); 
Value A3_38633 = element(G.ART_1168, i_38630); double c2_38634 = (num(({ Value t77280 = get(A3_38633, NM(514), SITE(49090)); add(t77280, get(A3_38633, NM(512), SITE(49091))); })) / 2.0); double h4_38635 = ({ double t77281 = G.HALF4_4719; Jmax(t77281, (num(lengthOf(A3_38633, SITE(49092))) / 2.0)); }); double l_38636 = ((c2_38634 - h4_38635) - 0.22); double r_38637 = ((c2_38634 + h4_38635) + 0.2); Value W8_38638 = Value(array());
(void)f5155(TX(3796), (l_38636 - 1.66), 0.0, TX(2394), undefined, W8_38638);
(void)f5155(TX(3797), (l_38636 - 1.6), 1.62, TX(1069), undefined, W8_38638);
(void)f5155(TX(3798), (c2_38634 - 2.16), 1.34, TX(1069), undefined, W8_38638);
(void)f5155(TX(3799), (c2_38634 - 0.88), 1.96, TX(1069), undefined, W8_38638);
(void)f5155(TX(3800), (c2_38634 - 0.22), 1.44, TX(1069), undefined, W8_38638);
(void)f5155(TX(3801), (c2_38634 - 0.16), 2.1, TX(3800), made(SHAPE(190), {listed({Value(1.06), Value(0.2)})}), W8_38638);
(void)f5155(TX(3802), (c2_38634 + 1.2), 1.5, TX(1069), undefined, W8_38638);
(void)f5155(TX(611), (c2_38634 + 1.36), 2.3, TX(1069), made(SHAPE(190), {listed({Value(0.4), Value(0.3)})}), W8_38638);
(void)f5155(TX(3803), (r_38637 + 0.06), 0.0, TX(2394), undefined, W8_38638);
(void)f5155(TX(3804), (r_38637 + 0.15), 0.74, TX(3803), undefined, W8_38638);
(void)f5155(TX(3805), (r_38637 + 0.64), 0.0, TX(2394), undefined, W8_38638);
(void)f5155(TX(3806), (r_38637 + 1.86), 0.0, TX(2394), undefined, W8_38638);
(void)f5155(TX(3807), (r_38637 + 0.7), 1.72, TX(1069), undefined, W8_38638);
if (less(wide4_38631, Value(0.8), 1)) {
(void)f5155(TX(3808), (l_38636 - 2.5), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.74), Value(0.8)})}), W8_38638);
}
if (less(wide4_38631, Value(1.7), 1)) {
(void)f5155(TX(3809), (r_38637 + 2.7), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.8), Value(0.9)})}), W8_38638);
}
Value R3_38640 = ({ const Value t77282[] = {({ const Value t77283 = G15_38632; truthy(t77283) ? t77283 : made(SHAPE(839), {Value(c2_38634), made(SHAPE(630), {Value(c2_38634), Value(0.0)}), made(SHAPE(630), {Value(c2_38634), Value(0.0)})}); })}; call(G.run8_4731, undefined, t77282, uint32_t(1)); });
return made(SHAPE(840), {W8_38638, ({ const Value t77284 = global(NM(2), SITE(49093)); ({ const Value t77285[] = {({ const Value t77286 = W8_38638; ({ const Value t77287[] = {Value(function(w5156, "", 1, {}, 2))}; invoke(t77286, NM(41), SITE(49094), t77287, uint32_t(1)); }); })}; invoke(t77284, NM(1066), SITE(49095), t77285, uint32_t(1)); }); }), Value(l_38636), Value(r_38637), Value(c2_38634), R3_38640, listed({Value(((c2_38634 - num(R3_38640)) - 0.13)), add(add(Value(c2_38634), R3_38640), Value(0.13))}), listed({Value((c2_38634 - 1.25)), Value((c2_38634 + 1.05))}), Value((r_38637 + 1.22)), Value((l_38636 - 0.58)), Value((l_38636 - 0.06)), ({ const bool t77289 = !!truthy(G15_38632); !t77289 ? Value(t77289) : ({ const Value t77288[] = {G15_38632}; call(G.fits_4729, undefined, t77288, uint32_t(1)); }); }), Value((r_38637 + 0.27)), Value(Jmin((c2_38634 - 0.5), 9.0))});
}
Value w5154(const Call& c) { (void)c;  return Value(f5154(c[0], c[1], c[2])); }
// inG 153596
bool f5244(Value a2_38978, Value y_38979, double E2_38975, double W8_38951) { 
return (less(y_38979, Value(E2_38975), 0) || less(y_38979, Value(((E2_38975 + (((W8_38951 / 2.0) - std::fabs((num(a2_38978) - (W8_38951 / 2.0)))) * 0.72)) - 0.06)), 0));
}
// function 153680
Value w5255(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p2_39010 = c[0]; 
(void)({ const Value t78287 = p2_39010; ({ const Value t78288[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t78287, NM(289), SITE(49628), t78288, uint32_t(3)); }); });
(void)({ const Value t78289 = p2_39010; ({ const Value t78290[] = {TX(3978), ({ const Value t78291 = p2_39010; ({ const Value t78292[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t78293[] = {TX(3979)}; call(dim11_38939, undefined, t78293, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t78294[] = {TX(3980)}; call(dim11_38939, undefined, t78294, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t78295[] = {TX(3837)}; call(dim11_38939, undefined, t78295, uint32_t(1)); })})}; invoke(t78291, NM(201), SITE(49629), t78292, uint32_t(7)); }); })}; invoke(t78289, NM(768), SITE(49630), t78290, uint32_t(2)); }); });
(void)({ const Value t78296 = p2_39010; ({ const Value t78297[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t78298[] = {TX(1680)}; call(dim11_38939, undefined, t78298, uint32_t(1)); })}; invoke(t78296, NM(108), SITE(49631), t78297, uint32_t(5)); }); });
return undefined;
}
// function 154056
Value w5277(const Call& c) { (void)c;   const double c2_39066 = num(c.fn->held_()[0]); const Value W8_39070 = c.fn->held_()[1];  Value n3_39081 = c[0]; Value k_39082 = c[1]; 
return ({ Value t78606 = add(TX(4048), k_39082); double t78607 = ((c2_39066 - 0.3) + (num(k_39082) * 0.38)); f5276(t78606, t78607, 1.93, TX(138), made(SHAPE(190), {listed({Value(0.34), Value(0.2)})}), W8_39070); });
}
// still9 154265
Value f5279(Value x_39085, Value V3_39086, Value P14_39087, Value s2_39088, Value shop2_39089) { Globals& G = *now_; 
if (truthy(get(P14_39087, NM(906), SITE(49754)))) {
return f5234(x_39085, V3_39086, P14_39087, s2_39088);
}
const Value t78608 = V3_39086; needObject(t78608); Value k_39090 = get(t78608, NM(117), SITE(49755)); Value X_39091 = get(t78608, NM(90), SITE(49756)); Value g_39092 = get(t78608, NM(33), SITE(49757)); Value w_39093 = get(t78608, NM(30), SITE(49758)); Value h4_39094 = get(t78608, NM(167), SITE(49759)); Value B12_39095 = get(V3_39086, NM(67), SITE(49760)); Value p_39096 = ({ const Value t78609[] = {x_39085, k_39090}; construct(G.Pen2_1336, t78609, uint32_t(2)); }); Value R3_39097 = ({ const Value t78610[] = {Value(41.0)}; call(G.rng5_4804, undefined, t78610, uint32_t(1)); }); Value H6_39098 = get(P14_39087, NM(186), SITE(49761)); double top2_39099 = (num(B12_39095) - (G.HIGH7_4806 * num(k_39090))); double y02_39100 = Jmax(0.0, top2_39099);
Value G15_39101 = undefined;
(void)({ const Value t78611 = TX(4049); set(x_39085, NM(49), t78611, SITE(49762)); t78611; });
(void)({ const Value t78612 = x_39085; ({ const Value t78613[] = {Value(0.0), Value(y02_39100), w_39093, Value((num(B12_39095) - y02_39100))}; invoke(t78612, NM(243), SITE(49763), t78613, uint32_t(4)); }); });
double bh_39102 = (0.2 * num(k_39090)); double bw_39103 = (0.4 * num(k_39090));
{ double r_39107 = 0.0;
for (; ({ double t78615 = (r_39107 * bh_39102); (t78615 < (num(B12_39095) - y02_39100)); }); (r_39107 = (r_39107 + 1.0))) {
{ double q2_39108 = (-1.0);
for (; ({ double t78617 = (q2_39108 * bw_39103); less(Value(t78617), add(w_39093, Value(bw_39103)), 0); }); (q2_39108 = (q2_39108 + 1.0))) {
{
double a2_39109 = ({ double t78618 = (q2_39108 * bw_39103); (t78618 + (truthy(double(i32(r_39107) & i32(1.0))) ? (bw_39103 / 2.0) : 0.0)); }); double b_39110 = (num(B12_39095) - ((r_39107 + 1.0) * bh_39102)); Value u_39111 = call(R3_39097, undefined, nullptr, uint32_t(0)); bool hi_39112 = ((((r_39107 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t78619 = (r_39107 * 7.0); (t78619 + (q2_39108 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t78620 = (hi_39112 ? glue({TX(2389), Value(double(i32((128.0 + (num(u_39111) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((125.0 + (num(u_39111) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((118.0 + (num(u_39111) * 14.0))) | i32(0.0))), TX(76)}) : glue({TX(2389), Value(double(i32((184.0 + (num(u_39111) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((182.0 + (num(u_39111) * 13.0))) | i32(0.0))), TX(25), Value(double(i32((170.0 + (num(u_39111) * 14.0))) | i32(0.0))), TX(76)})); set(x_39085, NM(49), t78620, SITE(49764)); t78620; });
(void)({ const Value t78621 = x_39085; ({ const Value t78622[] = {Value((a2_39109 + 0.6)), Value((b_39110 + 0.6)), Value((bw_39103 - 1.2)), Value((bh_39102 - 1.2))}; invoke(t78621, NM(243), SITE(49765), t78622, uint32_t(4)); }); });
}
} }
} }
(void)(G15_39101 = ({ const Value t78623 = x_39085; ({ const Value t78624[] = {Value(0.0), Value(y02_39100), Value(0.0), B12_39095}; invoke(t78623, NM(233), SITE(49766), t78624, uint32_t(4)); }); }));
(void)({ const Value t78625 = G15_39101; ({ const Value t78626[] = {Value(0.0), TX(4050)}; invoke(t78625, NM(234), SITE(49767), t78626, uint32_t(2)); }); });
(void)({ const Value t78627 = G15_39101; ({ const Value t78628[] = {Value(0.35), TX(4051)}; invoke(t78627, NM(234), SITE(49768), t78628, uint32_t(2)); }); });
(void)({ const Value t78629 = G15_39101; ({ const Value t78630[] = {Value(0.8), TX(4052)}; invoke(t78629, NM(234), SITE(49769), t78630, uint32_t(2)); }); });
(void)({ const Value t78631 = G15_39101; ({ const Value t78632[] = {Value(1.0), TX(1330)}; invoke(t78631, NM(234), SITE(49770), t78632, uint32_t(2)); }); });
(void)({ const Value t78633 = G15_39101; set(x_39085, NM(49), t78633, SITE(49771)); t78633; });
(void)({ const Value t78634 = x_39085; ({ const Value t78635[] = {Value(0.0), Value(y02_39100), w_39093, Value((num(B12_39095) - y02_39100))}; invoke(t78634, NM(243), SITE(49772), t78635, uint32_t(4)); }); });
if (!truthy(({ const Value t78636[] = {H6_39098, TX(4053)}; call(G.has7_4814, undefined, t78636, uint32_t(2)); }))) {
{
(void)(G15_39101 = ({ const Value t78637 = x_39085; ({ const Value t78638[] = {({ const Value t78639[] = {get(P14_39087, NM(225), SITE(49773))}; call(X_39091, undefined, t78639, uint32_t(1)); }), Value((num(B12_39095) - (2.1 * num(k_39090)))), Value((0.1 * num(k_39090))), ({ const Value t78640[] = {get(P14_39087, NM(225), SITE(49774))}; call(X_39091, undefined, t78640, uint32_t(1)); }), Value((num(B12_39095) - (1.6 * num(k_39090)))), Value((4.2 * num(k_39090)))}; invoke(t78637, NM(244), SITE(49775), t78638, uint32_t(6)); }); }));
(void)({ const Value t78641 = G15_39101; ({ const Value t78642[] = {Value(0.0), TX(4054)}; invoke(t78641, NM(234), SITE(49776), t78642, uint32_t(2)); }); });
(void)({ const Value t78643 = G15_39101; ({ const Value t78644[] = {Value(1.0), TX(4055)}; invoke(t78643, NM(234), SITE(49777), t78644, uint32_t(2)); }); });
(void)({ const Value t78645 = G15_39101; set(x_39085, NM(49), t78645, SITE(49778)); t78645; });
(void)({ const Value t78646 = x_39085; ({ const Value t78647[] = {Value(0.0), Value(y02_39100), w_39093, Value((num(B12_39095) - y02_39100))}; invoke(t78646, NM(243), SITE(49779), t78647, uint32_t(4)); }); });
}
}
if ((top2_39099 > 0.0)) {
{
(void)({ const Value t78648 = TX(4056); set(x_39085, NM(49), t78648, SITE(49780)); t78648; });
(void)({ const Value t78649 = x_39085; ({ const Value t78650[] = {Value(0.0), Value(0.0), w_39093, Value(top2_39099)}; invoke(t78649, NM(243), SITE(49781), t78650, uint32_t(4)); }); });
(void)({ const Value t78651 = p_39096; ({ const Value t78652[] = {Value(0.0), Value(top2_39099), Value(function(w5280, "", 1, {w_39093, k_39090, Value(top2_39099), X_39091, P14_39087}, 2))}; invoke(t78651, NM(6), SITE(49782), t78652, uint32_t(3)); }); });
(void)({ const Value t78653 = p_39096; ({ const Value t78654[] = {({ const Value t78655[] = {get(P14_39087, NM(110), SITE(49783))}; call(X_39091, undefined, t78655, uint32_t(1)); }), Value((top2_39099 + (0.02 * num(k_39090)))), Value(function(w5281, "", 1, {Value(top2_39099), k_39090, s2_39088}, 2))}; invoke(t78653, NM(6), SITE(49784), t78654, uint32_t(3)); }); });
}
}
(void)({ const Value t78656 = p_39096; ({ const Value t78657[] = {Value(0.0), Value(top2_39099), Value(function(w5285, "", 1, {w_39093, k_39090, X_39091, P14_39087}, 2))}; invoke(t78656, NM(6), SITE(49785), t78657, uint32_t(3)); }); });
(void)(G15_39101 = ({ const Value t78658 = x_39085; ({ const Value t78659[] = {Value(0.0), B12_39095, Value(0.0), g_39092}; invoke(t78658, NM(233), SITE(49786), t78659, uint32_t(4)); }); }));
(void)({ const Value t78660 = G15_39101; ({ const Value t78661[] = {Value(0.0), TX(4057)}; invoke(t78660, NM(234), SITE(49787), t78661, uint32_t(2)); }); });
(void)({ const Value t78662 = G15_39101; ({ const Value t78663[] = {Value(1.0), TX(4058)}; invoke(t78662, NM(234), SITE(49788), t78663, uint32_t(2)); }); });
(void)({ const Value t78664 = G15_39101; set(x_39085, NM(49), t78664, SITE(49789)); t78664; });
(void)({ const Value t78665 = x_39085; ({ const Value t78666[] = {Value(0.0), B12_39095, w_39093, Value((num(g_39092) - num(B12_39095)))}; invoke(t78665, NM(243), SITE(49790), t78666, uint32_t(4)); }); });
(void)({ const Value t78667 = TX(4059); set(x_39085, NM(140), t78667, SITE(49791)); t78667; });
(void)({ const double t78668 = Jmax(1.0, (0.008 * num(k_39090))); set(x_39085, NM(144), Value(t78668), SITE(49792)); t78668; });
(void)({ const Value t78669 = x_39085; invoke(t78669, NM(141), SITE(49793), nullptr, uint32_t(0)); });
(void)({ const Value t78670 = x_39085; ({ const Value t78671[] = {({ const Value t78672[] = {Value((num(get(P14_39087, NM(110), SITE(49794))) - 0.5))}; call(X_39091, undefined, t78672, uint32_t(1)); }), B12_39095}; invoke(t78670, NM(148), SITE(49795), t78671, uint32_t(2)); }); });
(void)({ const Value t78673 = x_39085; ({ const Value t78674[] = {({ const Value t78675[] = {Value((num(get(P14_39087, NM(110), SITE(49796))) - 0.42))}; call(X_39091, undefined, t78675, uint32_t(1)); }), add(B12_39095, Value((0.12 * num(k_39090))))}; invoke(t78673, NM(147), SITE(49797), t78674, uint32_t(2)); }); });
(void)({ const Value t78676 = x_39085; ({ const Value t78677[] = {({ const Value t78678[] = {Value((num(get(P14_39087, NM(110), SITE(49798))) - 0.6))}; call(X_39091, undefined, t78678, uint32_t(1)); }), add(B12_39095, Value((0.24 * num(k_39090))))}; invoke(t78676, NM(147), SITE(49799), t78677, uint32_t(2)); }); });
(void)({ const Value t78679 = x_39085; ({ const Value t78680[] = {({ const Value t78681[] = {Value((num(get(P14_39087, NM(110), SITE(49800))) - 0.5))}; call(X_39091, undefined, t78681, uint32_t(1)); }), g_39092}; invoke(t78679, NM(147), SITE(49801), t78680, uint32_t(2)); }); });
(void)({ const Value t78682 = x_39085; ({ const Value t78683[] = {({ const Value t78684[] = {Value((num(get(P14_39087, NM(110), SITE(49802))) - 0.6))}; call(X_39091, undefined, t78684, uint32_t(1)); }), add(B12_39095, Value((0.24 * num(k_39090))))}; invoke(t78682, NM(148), SITE(49803), t78683, uint32_t(2)); }); });
(void)({ const Value t78685 = x_39085; ({ const Value t78686[] = {({ const Value t78687[] = {Value((num(get(P14_39087, NM(110), SITE(49804))) - 0.95))}; call(X_39091, undefined, t78687, uint32_t(1)); }), add(B12_39095, Value((0.33 * num(k_39090))))}; invoke(t78685, NM(147), SITE(49805), t78686, uint32_t(2)); }); });
(void)({ const Value t78688 = x_39085; invoke(t78688, NM(145), SITE(49806), nullptr, uint32_t(0)); });
(void)({ const Value t78689 = p_39096; ({ const Value t78690[] = {({ const Value t78691[] = {Value((num(get(P14_39087, NM(110), SITE(49807))) - 0.72))}; call(X_39091, undefined, t78691, uint32_t(1)); }), Value((num(g_39092) - (0.12 * num(k_39090)))), Value(function(w5286, "", 1, {}, 2))}; invoke(t78689, NM(6), SITE(49808), t78690, uint32_t(3)); }); });
(void)({ const Value t78692 = TX(4060); set(x_39085, NM(49), t78692, SITE(49809)); t78692; });
for (Walk t78693(listed({listed({add(get(P14_39087, NM(110), SITE(49810)), Value(0.8)), Value(0.2)}), listed({add(get(P14_39087, NM(110), SITE(49811)), Value(1.05)), Value(0.1)}), listed({add(get(P14_39087, NM(168), SITE(49812)), Value(0.2)), Value(0.12)})})); t78693.next();) { const Value t78694 = listOf(t78693.now()); Value a2_39132 = element(t78694, 0.0); Value r_39133 = element(t78694, 1.0);
{
(void)({ const Value t78695 = x_39085; invoke(t78695, NM(141), SITE(49813), nullptr, uint32_t(0)); });
(void)({ const Value t78696 = x_39085; ({ const Value t78697[] = {({ const Value t78698[] = {a2_39132}; call(X_39091, undefined, t78698, uint32_t(1)); }), Value((num(g_39092) - (0.15 * num(k_39090)))), Value((num(r_39133) * num(k_39090))), Value((0.035 * num(k_39090))), Value(0.0), Value(0.0), G.TAU73_4796}; invoke(t78696, NM(142), SITE(49814), t78697, uint32_t(7)); }); });
(void)({ const Value t78699 = x_39085; invoke(t78699, NM(143), SITE(49815), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_39098, NM(1922), SITE(49816)), Value(40.0), 1)) {
{
(void)({ const Value t78700 = TX(4061); set(x_39085, NM(49), t78700, SITE(49817)); t78700; });
(void)({ const Value t78701 = x_39085; invoke(t78701, NM(141), SITE(49818), nullptr, uint32_t(0)); });
(void)({ const Value t78702 = x_39085; ({ const Value t78703[] = {({ const Value t78704[] = {add(get(P14_39087, NM(110), SITE(49819)), Value(0.9))}; call(X_39091, undefined, t78704, uint32_t(1)); }), Value((num(g_39092) - (0.16 * num(k_39090)))), Value((0.16 * num(k_39090))), Value((0.04 * num(k_39090))), Value(0.1), Value(0.0), G.TAU73_4796}; invoke(t78702, NM(142), SITE(49820), t78703, uint32_t(7)); }); });
(void)({ const Value t78705 = x_39085; invoke(t78705, NM(143), SITE(49821), nullptr, uint32_t(0)); });
}
}
(void)(G15_39101 = ({ const Value t78706 = x_39085; ({ const Value t78707[] = {Value(0.0), g_39092, Value(0.0), h4_39094}; invoke(t78706, NM(233), SITE(49822), t78707, uint32_t(4)); }); }));
(void)({ const Value t78708 = G15_39101; ({ const Value t78709[] = {Value(0.0), TX(4062)}; invoke(t78708, NM(234), SITE(49823), t78709, uint32_t(2)); }); });
(void)({ const Value t78710 = G15_39101; ({ const Value t78711[] = {Value(1.0), TX(4063)}; invoke(t78710, NM(234), SITE(49824), t78711, uint32_t(2)); }); });
(void)({ const Value t78712 = G15_39101; set(x_39085, NM(49), t78712, SITE(49825)); t78712; });
(void)({ const Value t78713 = x_39085; ({ const Value t78714[] = {Value(0.0), g_39092, w_39093, Value((0.12 * num(k_39090)))}; invoke(t78713, NM(243), SITE(49826), t78714, uint32_t(4)); }); });
(void)(G15_39101 = ({ const Value t78715 = x_39085; ({ const Value t78716[] = {Value(0.0), g_39092, Value(0.0), h4_39094}; invoke(t78715, NM(233), SITE(49827), t78716, uint32_t(4)); }); }));
(void)({ const Value t78717 = G15_39101; ({ const Value t78718[] = {Value(0.0), TX(4064)}; invoke(t78717, NM(234), SITE(49828), t78718, uint32_t(2)); }); });
(void)({ const Value t78719 = G15_39101; ({ const Value t78720[] = {Value(1.0), TX(4065)}; invoke(t78719, NM(234), SITE(49829), t78720, uint32_t(2)); }); });
(void)({ const Value t78721 = G15_39101; set(x_39085, NM(49), t78721, SITE(49830)); t78721; });
(void)({ const Value t78722 = x_39085; ({ const Value t78723[] = {Value(0.0), add(g_39092, Value((0.12 * num(k_39090)))), w_39093, h4_39094}; invoke(t78722, NM(243), SITE(49831), t78723, uint32_t(4)); }); });
{ double n3_39134 = double(i32(((num(w_39093) * (num(h4_39094) - num(g_39092))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t78725 = n3_39134; n3_39134 = (t78725 - 1.0); t78725; })); ) {
{
(void)({ const Value t78727 = ({ Value t78726 = listed({TX(4066), TX(3718)}); element(t78726, double(i32(n3_39134) & i32(1.0))); }); set(x_39085, NM(49), t78727, SITE(49832)); t78727; });
(void)({ const Value t78728 = x_39085; ({ const Value t78729[] = {Value((num(call(R3_39097, undefined, nullptr, uint32_t(0))) * num(w_39093))), ({ Value t78731 = add(g_39092, Value((0.13 * num(k_39090)))); add(t78731, Value(({ Value t78730 = call(R3_39097, undefined, nullptr, uint32_t(0)); (num(t78730) * (num(h4_39094) - num(g_39092))); }))); }), Value((1.0 + (num(call(R3_39097, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R3_39097, undefined, nullptr, uint32_t(0)))}; invoke(t78728, NM(243), SITE(49833), t78729, uint32_t(4)); }); });
}
} }
(void)({ const Value t78732 = TX(4067); set(x_39085, NM(49), t78732, SITE(49834)); t78732; });
(void)({ const Value t78733 = x_39085; ({ const Value t78734[] = {Value(0.0), g_39092, w_39093, Value(1.0)}; invoke(t78733, NM(243), SITE(49835), t78734, uint32_t(4)); }); });
(void)({ const Value t78735 = p_39096; ({ const Value t78736[] = {({ const Value t78737[] = {Value((num(get(P14_39087, NM(110), SITE(49836))) - 1.5))}; call(X_39091, undefined, t78737, uint32_t(1)); }), add(g_39092, Value((0.3 * num(k_39090)))), Value(function(w5287, "", 1, {}, 2))}; invoke(t78735, NM(6), SITE(49837), t78736, uint32_t(3)); }); });
(void)({ const Value t78738 = p_39096; ({ const Value t78739[] = {({ const Value t78740[] = {add(get(P14_39087, NM(108), SITE(49838)), Value(0.6))}; call(X_39091, undefined, t78740, uint32_t(1)); }), add(g_39092, Value((0.32 * num(k_39090)))), Value(function(w5288, "", 1, {}, 2))}; invoke(t78738, NM(6), SITE(49839), t78739, uint32_t(3)); }); });
Value sh3_39106 = Value(function(w5291, "sh3", 1, {}, 2));
(void)f5290(TX(3642), Value(function(w5292, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(3643), Value(function(w5293, "", 1, {s2_39088}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(138), sh3_39106, p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)({ const Value t78743 = ({ const Value t78741 = get(H6_39098, NM(1345), SITE(49840)); ({ const Value t78742[] = {Value((-2.0))}; invoke(t78741, NM(197), SITE(49841), t78742, uint32_t(1)); }); }); ({ const Value t78744[] = {Value(function(w5295, "", 2, {p_39096, X_39091, B12_39095, k_39090, P14_39087}, 2))}; invoke(t78743, NM(12), SITE(49842), t78744, uint32_t(1)); }); });
{ Box* n3_39148 = box(Value(0.0));
for (bool t78745 = false;; t78745 = true) { if (t78745) { n3_39148 = box(n3_39148->v); (n3_39148->v = Value((num(n3_39148->v) + 1.0)));
 } if (!less(n3_39148->v, Value(5.0), 0)) break;
(void)({ Value t78746 = add(TX(614), n3_39148->v); f5290(t78746, Value(function(w5296, "", 1, {H6_39098, Value(reinterpret_cast<uint64_t>(n3_39148), 0)}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087); });
} }
if (!truthy(get(H6_39098, NM(1987), SITE(49843)))) {
(void)({ const Value t78747 = p_39096; ({ const Value t78748[] = {({ const Value t78749[] = {add(get(get(get(P14_39087, NM(6), SITE(49844)), NM(851), SITE(49845)), NM(0), SITE(49846)), Value(1.18))}; call(X_39091, undefined, t78749, uint32_t(1)); }), Value((num(B12_39095) - (1.93 * num(k_39090)))), Value(function(w5298, "", 1, {}, 2))}; invoke(t78747, NM(6), SITE(49847), t78748, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_39098, NM(1345), SITE(49848)), SITE(49849)))) {
(void)({ const Value t78750 = p_39096; ({ const Value t78751[] = {({ const Value t78752[] = {add(get(get(get(P14_39087, NM(6), SITE(49850)), NM(851), SITE(49851)), NM(0), SITE(49852)), Value(0.16))}; call(X_39091, undefined, t78752, uint32_t(1)); }), Value((num(B12_39095) - (1.93 * num(k_39090)))), Value(function(w5299, "", 1, {}, 2))}; invoke(t78750, NM(6), SITE(49853), t78751, uint32_t(3)); }); });
}
(void)f5290(TX(3651), sh3_39106, p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(4039), Value(function(w5300, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(2589), Value(function(w5301, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(3801), Value(function(w5302, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(4040), Value(function(w5304, "", 1, {H6_39098}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(2647), Value(function(w5305, "", 1, {H6_39098}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(2933), Value(function(w5306, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(903), Value(function(w5307, "", 1, {H6_39098}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(1797), Value(function(w5308, "", 1, {H6_39098}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(4037), Value(function(w5309, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(3637), G.vice_1366, p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(4038), Value(function(w5310, "", 1, {H6_39098}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(4042), Value(function(w5322, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(16), Value(function(w5323, "", 1, {s2_39088, H6_39098}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(4046), Value(function(w5326, "", 1, {s2_39088}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(1116), Value(function(w5329, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
(void)f5290(TX(3756), G.chest2_4820, p_39096, X_39091, B12_39095, k_39090, P14_39087);
if (truthy(f5289(TX(3636), P14_39087))) {
(void)f5290(TX(3636), Value(function(w5331, "", 1, {}, 2)), p_39096, X_39091, B12_39095, k_39090, P14_39087);
}
if (truthy(({ const Value t78753[] = {H6_39098, TX(2140)}; call(G.has7_4814, undefined, t78753, uint32_t(2)); }))) {
(void)({ const Value t78754 = p_39096; ({ const Value t78755[] = {({ const Value t78756[] = {Value((num(get(P14_39087, NM(168), SITE(49854))) - 0.02))}; call(X_39091, undefined, t78756, uint32_t(1)); }), B12_39095, Value(function(w5332, "", 1, {}, 2))}; invoke(t78754, NM(6), SITE(49855), t78755, uint32_t(3)); }); });
} else {
(void)({ const Value t78757 = p_39096; ({ const Value t78758[] = {({ const Value t78759[] = {add(get(P14_39087, NM(168), SITE(49856)), Value(0.02))}; call(X_39091, undefined, t78759, uint32_t(1)); }), Value((num(B12_39095) - (1.18 * num(k_39090)))), Value(function(w5334, "", 1, {}, 2))}; invoke(t78757, NM(6), SITE(49857), t78758, uint32_t(3)); }); });
}
return undefined;
}
Value w5279(const Call& c) { (void)c;  return Value(f5279(c[0], c[1], c[2], c[3], c[4])); }
// function 154465
Value w5307(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_39098 = c.fn->held_()[0];  Value p2_39165 = c[0]; 
return ({ const Value t78940[] = {p2_39165, made(SHAPE(274), {Value((truthy(get(get(H6_39098, NM(57), SITE(49950)), NM(2166), SITE(49951))) ? 2.0 : (truthy(get(get(H6_39098, NM(57), SITE(49948)), NM(2171), SITE(49949))) ? 1.0 : 0.0)))})}; call(G.overall_4827, undefined, t78940, uint32_t(2)); });
}
// act4 154840
Value f5348(Value id_39247, Value c2_39248, Value ACTS3_39249) { Globals& G = *now_; 
Value G15_39250 = get(c2_39248, NM(404), SITE(50096)); Value me_39251 = ({ Obj* t79197 = object(3); copyInto(t79197, c2_39248); t79197->put(NM(891), TX(2781)); t79197->put(NM(1341), TX(4195)); Value{t79197}; });
Value own8_39252 = ({ const bool t79198 = !truthy(get(G15_39250, NM(1115), SITE(50097))); !t79198 ? Value(t79198) : f5119(id_39247, me_39251, ACTS3_39249); });
if (truthy(own8_39252)) {
return ({ const Value t79199[] = {own8_39252}; call(G.talk_4839, undefined, t79199, uint32_t(1)); });
}
if (truthy(({ const Value t79200 = get(G15_39250, NM(1115), SITE(50098)); truthy(t79200) ? t79200 : Value(!truthy(element(ACTS3_39249, id_39247))); }))) {
return (truthy(({ const Value t79201 = get(G15_39250, NM(1115), SITE(50099)); !truthy(t79201) ? t79201 : Value(equal(id_39247, TX(2641))); })) ? null : null);
}
Value a2_39253 = ({ const Value t79202 = ACTS3_39249; const Value t79203 = element(t79202, id_39247); ({ const Value t79204[] = {me_39251}; call(t79203, t79202, t79204, uint32_t(1)); }); });
return (truthy(get(a2_39253, NM(353), SITE(50102))) ? null : ({ const Value t79205[] = {({ const Value t79206[] = {a2_39253, ({ Value t79208; t79208 = ({ const Value t79209 = get(c2_39248, NM(529), SITE(50100)); if (t79209.none()) goto L79207; get(t79209, NM(426), SITE(50101)); }); L79207: t79208; })}; call(G.hired_4840, undefined, t79206, uint32_t(2)); })}; call(G.talk_4839, undefined, t79205, uint32_t(1)); }));
}
Value w5348(const Call& c) { (void)c;  return Value(f5348(c[0], c[1], c[2])); }
// function 155781
Value w5418(const Call& c) { (void)c;     Value p2_39471 = c[0]; 
return ({ const Value t79764 = p2_39471; ({ const Value t79765[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1608), Value(0.035)}; invoke(t79764, NM(223), SITE(50395), t79765, uint32_t(3)); }); });
}
// function 155783
Value w5419(const Call& c) { (void)c;   const double j_39468 = num(c.fn->held_()[0]);  Value p2_39472 = c[0]; 
{ double n3_39473 = 0.0;
for (; (n3_39473 < 3.0); (n3_39473 = (n3_39473 + 1.0))) {
(void)({ const Value t79767 = p2_39472; ({ const Value t79768[] = {Value(0.0), Value(((0.1 + (n3_39473 * 0.08)) + j_39468)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4262), Value((0.3 - (n3_39473 * 0.08))), TX(76)}), Value(0.012)}; invoke(t79767, NM(158), SITE(50396), t79768, uint32_t(7)); }); });
} }
return undefined;
}
// function 156089
Value w5525(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39780 = c[0]; 
return ({ const Value t80281 = p2_39780; ({ const Value t80282[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.06), Value((-0.01))}), listed({Value((-0.03)), Value(0.07)})}), TX(4311), G.INK14_4849, Value(0.005)}; invoke(t80281, NM(584), SITE(50771), t80282, uint32_t(4)); }); });
}
// garage 156176
Value f5535(Value c2_39829, Value from3_39830) { Globals& G = *now_; 
const Value t80385 = c2_39829; needObject(t80385); Value G15_39831 = get(t80385, NM(404), SITE(50853)); Value col_39832 = get(({ const Value t80386[] = {get(G15_39831, NM(92), SITE(50854)), get(c2_39829, NM(1003), SITE(50855))}; call(G.paintOf2_1122, undefined, t80386, uint32_t(2)); }), NM(110), SITE(50856)); double A3_39833 = 1.0; double B12_39834 = 2.28; double C5_39835 = B12_39834; double D9_39836 = 3.56; Value way2_39837 = f5531(G15_39831, (A3_39833 + 0.08), B12_39834, (C5_39835 + 0.04), (D9_39836 - 0.06)); Value mid6_39838 = (truthy(get(G15_39831, NM(841), SITE(50859))) ? add(element(get(G15_39831, NM(841), SITE(50857)), 0.0), Value(0.1)) : Value((num(get(G15_39831, NM(110), SITE(50858))) - 0.1))); Value px3_39839 = (truthy(get(G15_39831, NM(1115), SITE(50861))) ? add(get(G15_39831, NM(1865), SITE(50860)), Value(0.62)) : add(mid6_39838, Value(0.95))); Value drip2_39840 = (truthy(get(G15_39831, NM(1115), SITE(50864))) ? Value((num(get(G15_39831, NM(1865), SITE(50862))) - 0.05)) : add(get(G15_39831, NM(110), SITE(50863)), Value(0.12))); double dy_39841 = (truthy(get(G15_39831, NM(1115), SITE(50867))) ? (num(get(G15_39831, NM(407), SITE(50865))) * 0.74) : Jmin((num(get(G15_39831, NM(407), SITE(50866))) * 0.66), 1.5));
return made(SHAPE(922), {TX(4039), Value(5.0), listed({Value(A3_39833), Value(D9_39836)}), listed({Value(A3_39833), Value(B12_39834), Value(D9_39836)}), Value(function(w5536, "view", 1, {Value(A3_39833), px3_39839, G15_39831, Value(D9_39836), drip2_39840, Value(dy_39841)}, 2)), listed({listed({Value((A3_39833 + 0.3)), TX(2785), TX(4039)}), listed({Value((D9_39836 + 0.35)), TX(2785), TX(4319)})}), listed({listed({Value(0.04), TX(684)}), listed({Value(0.45), TX(2873)}), listed({Value((A3_39833 + 0.06)), TX(757), Value(0.0), Value(0.5), Value((B12_39834 - 0.02))}), listed({Value((C5_39835 + 0.06)), TX(757), Value(0.0), Value(0.5), Value((D9_39836 - 0.04))})}), Value(function(w5537, "at", 1, {G15_39831, Value(D9_39836), Value(A3_39833), px3_39839, from3_39830, way2_39837, Value(B12_39834), Value(C5_39835), col_39832, drip2_39840, Value(dy_39841)}, 0))});
}
// function 156470
Value w5595(const Call& c) { (void)c;   const Value i_40092 = c.fn->held_()[0]; const Value s2_40093 = c.fn->held_()[1];  Value p2_40097 = c[0]; 
return f1717(p2_40097, i_40092, ({ Obj* t80865 = object(2); t80865->put(NM(289), Value(0.0)); copyInto(t80865, s2_40093); Value{t80865}; }));
}
// view 159383
Value w5751(const Call& c) { Globals& G = *now_; (void)c;   const double A3_40747 = num(c.fn->held_()[0]); const double B12_40748 = num(c.fn->held_()[1]); const Value P14_40742 = c.fn->held_()[2]; const Value view10_40750 = c.fn->held_()[3];  Value t_40751 = c[0]; 
return (truthy(({ const Value t81949[] = {t_40751, Value(A3_40747), Value(B12_40748)}; call(G.on11_5021, undefined, t81949, uint32_t(3)); })) ? listed({get(P14_40742, NM(110), SITE(51882)), Value(1.3), Value((({ Value t81948 = get(P14_40742, NM(272), SITE(51883)); (num(t81948) - num(get(P14_40742, NM(37), SITE(51884)))); }) / 1.7))}) : view10_40750);
}
// function 159461
Value w5764(const Call& c) { (void)c;   const Value e_40786 = c.fn->held_()[0];  Value c2_40795 = c[0]; 
return Value(({ Value t82070 = get(c2_40795, NM(1), SITE(51992)); equal(t82070, Value(num(get(e_40786, NM(2047), SITE(51993))))); }));
}
// function 166896
Value w5804(const Call& c) { (void)c;   const Value l_40986 = c.fn->held_()[0];   
return ({ const Value t82512 = l_40986; const Value t82513 = element(t82512, get(global(NM(2251), SITE(52307)), NM(2252), SITE(52308))); call(t82513, t82512, nullptr, uint32_t(0)); });
}
// howFar 166970
Value f5806() { Globals& G = *now_; 
if (!truthy(get(G.S36_5332, NM(2253), SITE(52310)))) {
(void)({ Value t82520 = G.S36_5332; ({ const Value t82519 = ((equal(get(G.S36_5332, NM(1001), SITE(52313)), TX(15)) && !looseEqual(({ Value t82517; t82517 = ({ const Value t82518 = G.place7_5335; if (t82518.none()) goto L82516; get(t82518, NM(267), SITE(52314)); }); L82516: t82517; }), null)) ? get(G.place7_5335, NM(267), SITE(52311)) : get(G.S36_5332, NM(312), SITE(52312))); set(t82520, NM(1321), t82519, SITE(52315)); t82519; }); });
}
return undefined;
}
// function 167082
Value w5817(const Call& c) { Globals& G = *now_; (void)c;     Value v_41024 = c[0]; Value n3_41025 = c[1]; 
return ({ const Value t82663 = G.host3_5313; ({ const Value t82664[] = {TX(2631), made(SHAPE(1029), {add(Value(40.0), n3_41025), v_41024})}; invoke(t82663, NM(2269), SITE(52486), t82664, uint32_t(2)); }); });
}
// ring5 169466
Value f5880() { Globals& G = *now_; 
Value e_41241 = (truthy(({ const bool t83939 = (equal(get(G.S36_5332, NM(296), SITE(53964)), TX(15)) && equal(get(G.S36_5332, NM(1001), SITE(53965)), TX(15))); !t83939 ? Value(t83939) : get(G.venue_5511, NM(102), SITE(53966)); })) ? get(G.venue_5511, NM(185), SITE(53963)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_41242 = ({ const Value t83940 = e_41241; invoke(t83940, NM(42), SITE(53967), nullptr, uint32_t(0)); });
if (truthy(({ const bool t83942 = equal(k_41242, G.rung_5553); !t83942 ? Value(t83942) : ({ const bool t83941 = !truthy(element(e_41241, 0.0)); t83941 ? Value(t83941) : Value(Jmod((G.rings3_5554 = (G.rings3_5554 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t83943 = !equal(k_41242, G.rung_5553); t83943 ? Value(t83943) : element(e_41241, 0.0); }))) {
{
if ((equal(get(G.S36_5332, NM(1001), SITE(53968)), TX(2686)) && !truthy(element(e_41241, 0.0)))) {
(void)({ const Value t83944 = null; set(G.tour_5510, NM(185), t83944, SITE(53969)); t83944; });
}
(void)({ const Value t83945 = G.host3_5313; ({ const Value t83946[] = {TX(4850), made(SHAPE(1047), {element(e_41241, 0.0), element(e_41241, 1.0), element(e_41241, 2.0), element(e_41241, 3.0)})}; invoke(t83945, NM(2269), SITE(53970), t83946, uint32_t(2)); }); });
}
}
(void)(G.rung_5553 = k_41242);
return undefined;
}
// __export 2
Value w5890(const Call& c) { Globals& G = *now_; (void)c;     Value target_41264 = c[0]; Value all6_41265 = c[1]; Value name_41266{};
for (Keys t84160(all6_41265); t84160.next();) { name_41266 = t84160.now();
(void)({ const Value t84161[] = {target_41264, name_41266, made(SHAPE(1051), {element(all6_41265, name_41266), Value(true)})}; call(G.__defProp_1, undefined, t84161, uint32_t(3)); });
}
return undefined;
}
// getElementById 11
Value w5897(const Call& c) { (void)c;      
return null;
}
// function 246
Value w5936(const Call& c) { (void)c;     Value v_41345 = c[0]; 
return Value(less(v_41345, Value(21.5), 1));
}
// draw 1715
Value w6094(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_42093 = c[0]; 
Value x_42094 = ({ const Value t86160 = get(self, NM(64), SITE(55984)); invoke(t86160, NM(1170), SITE(55985), nullptr, uint32_t(0)); });
if (truthy(({ const bool t86162 = (!truthy(x_42094) || !truthy(get(self, NM(110), SITE(55986)))); t86162 ? Value(t86162) : ({ const Value t86161 = get(G.HUD_144, NM(1563), SITE(55987)); !truthy(t86161) ? t86161 : Value(!truthy(get(self, NM(542), SITE(55988)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t86163 = get(self, NM(542), SITE(55989)); truthy(t86163) ? t86163 : get(G.low_141, NM(2315), SITE(55990)); }))) {
return ({ const Value t86164 = self; ({ const Value t86165[] = {x_42094, t_42093}; invoke(t86164, NM(213), SITE(55991), t86165, uint32_t(2)); }); });
}
const Value t86166 = get(self, NM(64), SITE(55992)); needObject(t86166); Value w_42095 = get(t86166, NM(30), SITE(55993)); Value h4_42096 = get(t86166, NM(167), SITE(55994)); double L3_42097 = std::ceil((num(lengthOf(get(self, NM(110), SITE(55995)), SITE(55996))) / 2.0)); Value row7_42098 = ({ const Value t86167 = get(self, NM(1364), SITE(55997)); !truthy(t86167) ? t86167 : lengthOf(get(self, NM(110), SITE(55998)), SITE(55999)); }); Value cw_42099 = (truthy(row7_42098) ? Value(((num(w_42095) - (14.0 * (num(row7_42098) - 1.0))) / num(row7_42098))) : ({ const Value t86168[] = {w_42095}; call(G.flank_145, undefined, t86168, uint32_t(1)); })); double ch2_42100 = (truthy(row7_42098) ? 62.0 : Jmin(66.0, (num(h4_42096) / 4.0))); double y02_42101 = ((num(h4_42096) - (ch2_42100 * 4.0)) / 2.0); double fs_42103 = Jmin(Jmin(25.0, (ch2_42100 * 0.42)), Jmax(13.0, ((ch2_42100 - 31.0) / 0.82)));
if (truthy(({ const Value t86169 = get(get(self, NM(64), SITE(56000)), NM(2320), SITE(56001)); truthy(t86169) ? t86169 : Value(!truthy(get(self, NM(2502), SITE(56002)))); }))) {
{
(void)({ const Value t86171 = ({ const Value t86170[] = {Value(100.0), Value(600.0)}; call(G.F_115, undefined, t86170, uint32_t(2)); }); set(x_42094, NM(48), t86171, SITE(56003)); t86171; });
double n3_42105 = (num(get(({ const Value t86172 = x_42094; ({ const Value t86173[] = {TX(33)}; invoke(t86172, NM(50), SITE(56004), t86173, uint32_t(1)); }); }), NM(51), SITE(56005))) / 100.0); double dot3_42106 = (num(get(({ const Value t86174 = x_42094; ({ const Value t86175[] = {TX(2700)}; invoke(t86174, NM(50), SITE(56006), t86175, uint32_t(1)); }); }), NM(51), SITE(56007))) / 100.0); double minus_42107 = (num(get(({ const Value t86176 = x_42094; ({ const Value t86177[] = {TX(4649)}; invoke(t86176, NM(50), SITE(56008), t86177, uint32_t(1)); }); }), NM(51), SITE(56009))) / 100.0);
(void)({ const Value t86179 = ({ const Value t86178[] = {Value(12.0)}; call(G.F_115, undefined, t86178, uint32_t(1)); }); set(x_42094, NM(48), t86179, SITE(56010)); t86179; });
(void)({ const Value t86182 = ({ const Value t86180 = get(self, NM(110), SITE(56011)); ({ const Value t86181[] = {Value(function(w6096, "", 1, {Value(dot3_42106), Value(minus_42107), Value(n3_42105), Value(fs_42103), cw_42099, x_42094}, 2))}; invoke(t86180, NM(41), SITE(56012), t86181, uint32_t(1)); }); }); set(self, NM(2502), t86182, SITE(56013)); t86182; });
}
}
(void)({ const Value t86183 = get(self, NM(64), SITE(56014)); ({ const Value t86184[] = {Value(function(w6099, "", 1, {Value(ch2_42100), Value(fs_42103), cw_42099, row7_42098, h4_42096, Value(L3_42097), w_42095, Value(y02_42101), self}, 2))}; invoke(t86183, NM(2501), SITE(56015), t86184, uint32_t(1)); }); });
if (truthy(get(G.EYE_148, NM(81), SITE(56016)))) {
{
(void)({ const Value t86185 = TX(1851); set(x_42094, NM(281), t86185, SITE(56017)); t86185; });
(void)({ const Value t86186 = glue({TX(4966), Value((1.0 - (0.72 * num(get(G.EYE_148, NM(81), SITE(56018)))))), TX(76)}); set(x_42094, NM(49), t86186, SITE(56019)); t86186; });
(void)({ const Value t86187 = x_42094; ({ const Value t86188[] = {Value(0.0), Value(0.0), w_42095, h4_42096}; invoke(t86187, NM(243), SITE(56020), t86188, uint32_t(4)); }); });
(void)({ const Value t86189 = TX(99); set(x_42094, NM(281), t86189, SITE(56021)); t86189; });
}
}
(void)({ const Value t86190 = get(self, NM(110), SITE(56022)); ({ const Value t86191[] = {Value(function(w6101, "", 2, {Value(ch2_42100), t_42093, cw_42099, x_42094, row7_42098, h4_42096, Value(L3_42097), w_42095, Value(y02_42101), self}, 2))}; invoke(t86190, NM(12), SITE(56023), t86191, uint32_t(1)); }); });
(void)({ const double t86192 = 1.0; set(x_42094, NM(163), Value(t86192), SITE(56024)); t86192; });
return undefined;
}
// figured 2080
Value w6152(const Call& c) { (void)c;   const Value SANS3_42361 = c.fn->held_()[0]; const Value clk2_42348 = c.fn->held_()[1]; const Value mix40_42349 = c.fn->held_()[2]; const Value U2_42359 = c.fn->held_()[3];  Value p_42395 = c[0]; Value x_42396 = c[1]; Value y_42397 = c[2]; Value r_42398 = c[3]; Value km_42399 = c[4]; const Value t86697 = c[5]; needObject(t86697); Value a0_42400 = get(t86697, NM(2518), SITE(56441)); Value a1_42401 = get(t86697, NM(2519), SITE(56442)); Value t86698 = get(t86697, NM(276), SITE(56443)); if (t86698.undef()) t86698 = Value(20.0); Value every_42402 = t86698; Value t86699 = get(t86697, NM(167), SITE(56444)); if (t86699.undef()) t86699 = Value(9.0); Value h4_42403 = t86699; Value t86700 = get(t86697, NM(205), SITE(56445)); if (t86700.undef()) t86700 = TX(5030); Value ink_42404 = t86700; Value t86701 = get(t86697, NM(103), SITE(56446)); if (t86701.undef()) t86701 = SANS3_42361; Value st4_42405 = t86701; Value t86702 = get(t86697, NM(410), SITE(56447)); if (t86702.undef()) t86702 = Value(0.7); Value q2_42406 = t86702; Value t86703 = get(t86697, NM(154), SITE(56448)); if (t86703.undef()) t86703 = listed({Value(0.15), Value(0.1)}); Value L3_42407 = t86703; Value t86704 = get(t86697, NM(749), SITE(56449)); if (t86704.undef()) t86704 = listed({Value(2.6), Value(1.6)}); Value W8_42408 = t86704; Value t86705 = get(t86697, NM(320), SITE(56450)); if (t86705.undef()) t86705 = Value(999.0); Value thin2_42409 = t86705; Value t86706 = get(t86697, NM(2493), SITE(56451)); if (t86706.undef()) t86706 = Value(0.34); Value fit3_42410 = t86706; Value t86707 = get(t86697, NM(1618), SITE(56452)); if (t86707.undef()) t86707 = Value(0.0); Value skip_42411 = t86707; 
Value top2_42412 = f6150(km_42399, U2_42359); double n3_42413 = (num(top2_42412) / 10.0);
{ double i_42414 = 0.0;
for (; (i_42414 <= n3_42413); (i_42414 = (i_42414 + 1.0))) {
{
Value a2_42415 = ({ const Value t86709[] = {({ const Value t86710[] = {a0_42400, a1_42401, Value((i_42414 / n3_42413))}; call(mix40_42349, undefined, t86710, uint32_t(3)); })}; call(clk2_42348, undefined, t86709, uint32_t(1)); }); double c2_42416 = std::cos(num(a2_42415)); double s2_42417 = std::sin(num(a2_42415)); double b_42418 = Jmod(i_42414, 2.0);
(void)({ const Value t86711 = p_42395; ({ const Value t86712[] = {ink_42404, element(W8_42408, b_42418), add(x_42396, Value((c2_42416 * num(r_42398)))), add(y_42397, Value((s2_42417 * num(r_42398)))), add(x_42396, Value(({ double t86713 = (c2_42416 * num(r_42398)); (t86713 * (1.0 - num(element(L3_42407, b_42418)))); }))), add(y_42397, Value(({ double t86714 = (s2_42417 * num(r_42398)); (t86714 * (1.0 - num(element(L3_42407, b_42418)))); })))}; invoke(t86711, NM(204), SITE(56453), t86712, uint32_t(6)); }); });
if (truthy(({ const Value t86715 = skip_42411; !truthy(t86715) ? t86715 : Value((i_42414 == n3_42413)); }))) {
continue;
}
if ((less(Value((i_42414 * 10.0)), thin2_42409, 2) ? (Jmod((i_42414 * 10.0), num(every_42402)) == 0.0) : (({ double t86716 = ((i_42414 * 10.0) - num(thin2_42409)); Jmod(t86716, (2.0 * num(every_42402))); }) == 0.0))) {
(void)({ const Value t86717 = p_42395; ({ const Value t86718[] = {Value(toStr(Value((i_42414 * 10.0)))), add(x_42396, Value(((c2_42416 * num(r_42398)) * num(q2_42406)))), add(y_42397, Value(((s2_42417 * num(r_42398)) * num(q2_42406)))), h4_42403, ink_42404, ({ Obj* t86719 = object(2); copyInto(t86719, st4_42405); t86719->put(NM(2493), Value((num(r_42398) * num(fit3_42410)))); Value{t86719}; })}; invoke(t86717, NM(2521), SITE(56454), t86718, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 3086
Value w6229(const Call& c) { (void)c;      
return Value(10000.0);
}
// bowl 5022
Value w6359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43849 = c[0]; Value py2_43850 = c[1]; Value r_43851 = c[2]; Value c0_43852 = c[3]; Value c1_43853 = c[4]; 
Value g_43854 = ({ const Value t90147 = get(self, NM(0), SITE(58465)); ({ const Value t90148[] = {px3_43849, Value((num(py2_43850) - (num(r_43851) * 0.3))), Value((num(r_43851) * 0.1)), px3_43849, py2_43850, r_43851}; invoke(t90147, NM(244), SITE(58466), t90148, uint32_t(6)); }); });
(void)({ const Value t90149 = g_43854; ({ const Value t90150[] = {Value(0.0), c0_43852}; invoke(t90149, NM(234), SITE(58467), t90150, uint32_t(2)); }); });
(void)({ const Value t90151 = g_43854; ({ const Value t90152[] = {Value(1.0), c1_43853}; invoke(t90151, NM(234), SITE(58468), t90152, uint32_t(2)); }); });
(void)({ const Value t90153 = self; ({ const Value t90154[] = {px3_43849, py2_43850, r_43851, g_43854}; invoke(t90153, NM(215), SITE(58469), t90154, uint32_t(4)); }); });
return undefined;
}
// A 5141
Value w6368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_43912 = c[0]; Value v_43913 = c[1]; 
(void)(v_43913 = ({ const Value t90287[] = {v_43913, Value(((-num(get(S37_43912, NM(260), SITE(58551)))) * 0.012)), Value((num(get(S37_43912, NM(260), SITE(58552))) * 1.012))}; call(G.clamp3_170, undefined, t90287, uint32_t(3)); }));
if (truthy(get(S37_43912, NM(417), SITE(58553)))) {
{
Value b_43914 = get(S37_43912, NM(417), SITE(58554));
{ double i_43915 = 1.0;
for (; ({ double t90289 = i_43915; less(Value(t90289), lengthOf(b_43914, SITE(58555)), 0); }); (i_43915 = (i_43915 + 1.0))) {
if ((({ Value t90290 = v_43913; less(t90290, element(element(b_43914, i_43915), 0.0), 2); }) || ({ double t90291 = i_43915; (t90291 == (num(lengthOf(b_43914, SITE(58556))) - 1.0)); }))) {
return ({ const Value t90292[] = {({ Value t90298 = element(element(b_43914, (i_43915 - 1.0)), 1.0); add(t90298, Value(({ double t90297 = ({ double t90295 = ({ Value t90293 = element(element(b_43914, i_43915), 1.0); (num(t90293) - num(element(element(b_43914, (i_43915 - 1.0)), 1.0))); }); (t90295 * ({ Value t90294 = v_43913; (num(t90294) - num(element(element(b_43914, (i_43915 - 1.0)), 0.0))); })); }); (t90297 / ({ Value t90296 = element(element(b_43914, i_43915), 0.0); (num(t90296) - num(element(element(b_43914, (i_43915 - 1.0)), 0.0))); })); }))); })}; call(G.clk_171, undefined, t90292, uint32_t(1)); });
}
} }
}
}
return ({ const Value t90299[] = {({ Value t90303 = get(S37_43912, NM(2518), SITE(58557)); add(t90303, Value(({ double t90302 = ({ double t90301 = ({ Value t90300 = get(S37_43912, NM(2519), SITE(58558)); (num(t90300) - num(get(S37_43912, NM(2518), SITE(58559)))); }); (t90301 * num(v_43913)); }); (t90302 / num(get(S37_43912, NM(260), SITE(58560)))); }))); })}; call(G.clk_171, undefined, t90299, uint32_t(1)); });
}
// back 5921
Value w6434(const Call& c) { (void)c;     Value p_44283 = c[0]; Value S37_44284 = c[1]; 
(void)({ const Value t91535 = p_44283; ({ const Value t91536[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5876), TX(5877)}; invoke(t91535, NM(596), SITE(59342), t91536, uint32_t(7)); }); });
(void)({ const Value t91537 = p_44283; ({ const Value t91538[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5878), Value(1.2)}; invoke(t91537, NM(212), SITE(59343), t91538, uint32_t(8)); }); });
for (Walk t91539(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t91539.next();) { const Value t91540 = listOf(t91539.now()); Value a2_44286 = element(t91540, 0.0); Value b_44287 = element(t91540, 1.0);
(void)({ const Value t91541 = p_44283; ({ const Value t91542[] = {a2_44286, b_44287, Value(4.4), add(a2_44286, b_44287)}; invoke(t91541, NM(2536), SITE(59344), t91542, uint32_t(4)); }); });
}
(void)({ const Value t91543 = p_44283; ({ const Value t91544[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t91545 = p_44283; ({ const Value t91546[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t91545, NM(1029), SITE(59345), t91546, uint32_t(3)); }); })}; invoke(t91543, NM(215), SITE(59346), t91544, uint32_t(4)); }); });
(void)({ const Value t91547 = p_44283; ({ const Value t91548[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5054)}; invoke(t91547, NM(215), SITE(59347), t91548, uint32_t(4)); }); });
(void)({ const Value t91549 = p_44283; ({ const Value t91550[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5879), TX(5880)}; invoke(t91549, NM(663), SITE(59348), t91550, uint32_t(5)); }); });
Value S210_44285 = get(S37_44284, NM(1080), SITE(59349));
(void)({ const Value t91551 = p_44283; ({ const Value t91552[] = {S37_44284, Value((num(S210_44285) * 0.47)), Value((num(S210_44285) * 0.72)), Value(77.5), Value(7.0), TX(5881)}; invoke(t91551, NM(883), SITE(59350), t91552, uint32_t(6)); }); });
(void)({ const Value t91553 = p_44283; ({ const Value t91554[] = {S37_44284, Value((num(S210_44285) * 0.72)), Value((num(S210_44285) * 0.93)), Value(77.5), Value(7.0), TX(5882)}; invoke(t91553, NM(883), SITE(59351), t91554, uint32_t(6)); }); });
(void)({ const Value t91555 = p_44283; ({ const Value t91556[] = {S37_44284, Value((num(S210_44285) * 0.93)), get(S37_44284, NM(260), SITE(59352)), Value(77.5), Value(7.0), TX(5883)}; invoke(t91555, NM(883), SITE(59353), t91556, uint32_t(6)); }); });
(void)({ const Value t91557 = p_44283; ({ const Value t91558[] = {S37_44284, Value(73.0), made(SHAPE(1159), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5524), Value(0.0), TX(5884)})})}; invoke(t91557, NM(2522), SITE(59354), t91558, uint32_t(3)); }); });
(void)({ const Value t91559 = p_44283; ({ const Value t91560[] = {S37_44284, Value(49.0), Value(14.0), TX(5524), made(SHAPE(1119), {made(SHAPE(1080), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t91559, NM(2523), SITE(59355), t91560, uint32_t(5)); }); });
(void)({ const Value t91561 = p_44283; ({ const Value t91562[] = {add(TX(5291), get(S37_44284, NM(2524), SITE(59356))), Value((-36.0)), Value(23.0), Value(8.5), TX(5885), made(SHAPE(1146), {TX(5486), Value(700.0)})}; invoke(t91561, NM(570), SITE(59357), t91562, uint32_t(6)); }); });
(void)({ const Value t91563 = p_44283; ({ const Value t91564[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5062), TX(5838)}; invoke(t91563, NM(212), SITE(59358), t91564, uint32_t(7)); }); });
(void)({ const Value t91565 = p_44283; ({ const Value t91566[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5062), TX(5838)}; invoke(t91565, NM(212), SITE(59359), t91566, uint32_t(7)); }); });
for (Walk t91567(listed({listed({Value((-60.0)), TX(3693)}), listed({Value(0.0), TX(5005)}), listed({Value(60.0), TX(5001)})})); t91567.next();) { const Value t91568 = listOf(t91567.now()); Value y_44288 = element(t91568, 0.0); Value n3_44289 = element(t91568, 1.0);
{
(void)({ const Value t91569 = p_44283; ({ const Value t91570[] = {Value(94.0), y_44288, Value(28.5), ({ const Value t91571 = p_44283; ({ const Value t91572[] = {Value(94.0), y_44288, Value(28.5)}; invoke(t91571, NM(1029), SITE(59360), t91572, uint32_t(3)); }); })}; invoke(t91569, NM(215), SITE(59361), t91570, uint32_t(4)); }); });
(void)({ const Value t91573 = p_44283; ({ const Value t91574[] = {Value(94.0), y_44288, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1165), {Value(4.0), n3_44289, TX(5054), (equal(y_44288, Value(0.0)) ? TX(5883) : null), Value(8.0)})}; invoke(t91573, NM(1115), SITE(59362), t91574, uint32_t(6)); }); });
}
}
return undefined;
}
// place 7120
Value w6559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_44832 = c[0]; 
const Value t93261 = get(self, NM(64), SITE(60472)); needObject(t93261); Value w_44833 = get(t93261, NM(30), SITE(60473)); double h4_44834 = ({ Value t93263 = get(get(self, NM(64), SITE(60474)), NM(167), SITE(60475)); (num(t93263) - num(({ const Value t93262 = get(self, NM(356), SITE(60476)); truthy(t93262) ? t93262 : Value(0.0); }))); }); Value D9_44835 = get(self, NM(768), SITE(60477)); const Value t93265 = listOf((truthy(get(self, NM(356), SITE(60478))) ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93264[] = {w_44833}; call(G.berth_147, undefined, t93264, uint32_t(1)); }))); Value sl_44836 = element(t93265, 0.0); Value sr_44837 = element(t93265, 1.0); double W8_44838 = ({ double t93266 = ((num(w_44833) - num(sl_44836)) - num(sr_44837)); (t93266 - (truthy(sl_44836) ? 16.0 : 8.0)); }); double small10_44839 = (truthy(({ const Value t93268 = ({ const Value t93267 = sl_44836; !truthy(t93267) ? t93267 : Value(less(w_44833, Value(380.0), 0)); }); !truthy(t93268) ? t93268 : Value((h4_44834 < 220.0)); })) ? 80.0 : 118.0); double T4_44840 = (truthy(({ const Value t93269 = sl_44836; !truthy(t93269) ? t93269 : Value((h4_44834 < 140.0)); })) ? 3.0 : 17.0); double B12_44841 = 16.0; Value ar_44842 = get(D9_44835, NM(2516), SITE(60479)); Value bar3_44843 = ({ const Value t93270 = get(D9_44835, NM(524), SITE(60480)); !t93270.none() ? t93270 : Value((less(ar_44842, Value(1.02), 2) ? 62.0 : (num(ar_44842) * 100.0))); });
double H6_44844 = Jmin((((h4_44834 - T4_44840) - B12_44841) - 2.0), (W8_44838 / num(ar_44842)));
double up6_44845 = 0.0;
if ((!truthy(row7_44832) && ({ double t93271 = H6_44844; (t93271 < (W8_44838 / num(ar_44842))); }))) {
{
double G15_44850 = Jmin(((h4_44834 - B12_44841) - 3.0), (W8_44838 / num(ar_44842)));
if (({ double t93272 = (((num(bar3_44843) * G15_44850) / 200.0) + 48.0); (t93272 < Jmin(((W8_44838 / 2.0) + 2.0), Jmax(((G15_44850 * num(ar_44842)) / 2.0), small10_44839))); })) {
{
(void)(up6_44845 = 1.0);
(void)(H6_44844 = G15_44850);
}
}
}
}
(void)(H6_44844 = std::floor(H6_44844));
double all6_44846 = ({ double t93273 = (H6_44844 + B12_44841); (t93273 + (truthy(up6_44845) ? 1.0 : T4_44840)); }); double top2_44847 = Jmax(0.0, Jround(((h4_44834 - all6_44846) / 2.0))); double k_44848 = (H6_44844 / 200.0); double half5_44849 = Jmin(((W8_44838 / 2.0) + 2.0), Jmax(((H6_44844 * num(ar_44842)) / 2.0), small10_44839));
return made(SHAPE(1182), {Value(({ double t93275 = ((num(add(sl_44836, w_44833)) - num(sr_44837)) / 2.0); (t93275 + (truthy(({ const Value t93274 = sl_44836; !truthy(t93274) ? t93274 : Value(!truthy(sr_44837)); })) ? 4.0 : 0.0)); })), Value(({ double t93276 = (top2_44847 + (truthy(up6_44845) ? 1.0 : T4_44840)); (t93276 + (H6_44844 / 2.0)); })), Value(k_44848), Value(H6_44844), Value(half5_44849), Value((truthy(up6_44845) ? Jmax(0.0, top2_44847) : top2_44847)), Value((({ double t93277 = (top2_44847 + (truthy(up6_44845) ? 1.0 : T4_44840)); (t93277 + H6_44844); }) + B12_44841)), Value(W8_44838)});
}
// marks 7226
Value w6564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_44892 = c[0]; Value D9_44893 = c[1]; Value S37_44894 = c[2]; Value t_44895 = c[3]; Value o_44896 = c[4]; Value rpm_44897 = c[5]; Value on13_44898 = c[6]; 
Value x_44899 = get(p_44892, NM(0), SITE(60651)); double size2_44901 = Jmax(6.4, (5.4 / num(get(p_44892, NM(117), SITE(60652)))));
if (truthy(({ const Value t93432 = ({ const Value t93430 = on13_44898; !truthy(t93430) ? t93430 : Value(({ Value t93429 = get(self, NM(399), SITE(60653)); less(t93429, Value((num(get(S37_44894, NM(1080), SITE(60654))) * 0.08)), 1); })); }); !truthy(t93432) ? t93432 : Value(({ double t93431 = (num(get(self, NM(399), SITE(60655))) - num(rpm_44897)); (t93431 > (num(get(S37_44894, NM(260), SITE(60656))) * 0.004)); })); }))) {
{
Value q2_44907 = f6565(Value(({ Value t93433 = get(self, NM(399), SITE(60657)); Jmin(num(t93433), num(get(S37_44894, NM(260), SITE(60658)))); })), D9_44893, S37_44894, rpm_44897, p_44892);
if (truthy(q2_44907)) {
{
if (truthy(({ const Value t93434 = get(D9_44893, NM(2100), SITE(60659)); !truthy(t93434) ? t93434 : Value(!truthy(get(D9_44893, NM(1730), SITE(60660)))); }))) {
{
Value a2_44908 = ({ const Value t93435 = p_44892; ({ const Value t93436[] = {S37_44894, get(self, NM(399), SITE(60661))}; invoke(t93435, NM(1370), SITE(60662), t93436, uint32_t(2)); }); });
(void)({ const Value t93437 = p_44892; ({ const Value t93438[] = {get(S37_44894, NM(0), SITE(60663)), get(S37_44894, NM(33), SITE(60664)), a2_44908, TX(925), Value((num(get(S37_44894, NM(108), SITE(60665))) * 0.8)), Value(1.8), get(D9_44893, NM(2100), SITE(60666)), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t93437, NM(527), SITE(60667), t93438, uint32_t(9)); }); });
}
} else {
(void)({ const Value t93439 = p_44892; ({ const Value t93440[] = {({ const Value t93441 = get(D9_44893, NM(399), SITE(60668)); truthy(t93441) ? t93441 : TX(6179); }), Value(2.2), element(q2_44907, 0.0), element(q2_44907, 1.0), ({ Value t93442 = element(q2_44907, 0.0); add(t93442, Value((num(element(q2_44907, 2.0)) * size2_44901))); }), ({ Value t93443 = element(q2_44907, 1.0); add(t93443, Value((num(element(q2_44907, 3.0)) * size2_44901))); })}; invoke(t93439, NM(204), SITE(60669), t93440, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_44896, NM(241), SITE(60670)), Value(false)) && less(get(t_44895, NM(2347), SITE(60671)), Value(0.0), 1)) && ({ Value t93444 = get(t_44895, NM(2347), SITE(60672)); less(t93444, get(S37_44894, NM(260), SITE(60673)), 0); }))) {
{
Value q2_44909 = f6565(get(t_44895, NM(2347), SITE(60674)), D9_44893, S37_44894, rpm_44897, p_44892);
if (truthy(q2_44909)) {
{
const Value t93445 = listOf(q2_44909); Value a2_44910 = element(t93445, 0.0); Value b_44911 = element(t93445, 1.0); Value c2_44912 = element(t93445, 2.0); Value s2_44913 = element(t93445, 3.0);
(void)({ const Value t93446 = x_44899; invoke(t93446, NM(141), SITE(60675), nullptr, uint32_t(0)); });
(void)({ const Value t93447 = x_44899; ({ const Value t93448[] = {a2_44910, b_44911}; invoke(t93447, NM(148), SITE(60676), t93448, uint32_t(2)); }); });
(void)({ const Value t93449 = x_44899; ({ const Value t93450[] = {Value(({ Value t93451 = add(a2_44910, Value(((num(c2_44912) * size2_44901) * 1.5))); (num(t93451) - ((num(s2_44913) * size2_44901) * 0.85)); })), ({ Value t93452 = add(b_44911, Value(((num(s2_44913) * size2_44901) * 1.5))); add(t93452, Value(((num(c2_44912) * size2_44901) * 0.85))); })}; invoke(t93449, NM(147), SITE(60677), t93450, uint32_t(2)); }); });
(void)({ const Value t93453 = x_44899; ({ const Value t93454[] = {({ Value t93455 = add(a2_44910, Value(((num(c2_44912) * size2_44901) * 1.5))); add(t93455, Value(((num(s2_44913) * size2_44901) * 0.85))); }), Value(({ Value t93456 = add(b_44911, Value(((num(s2_44913) * size2_44901) * 1.5))); (num(t93456) - ((num(c2_44912) * size2_44901) * 0.85)); }))}; invoke(t93453, NM(147), SITE(60678), t93454, uint32_t(2)); }); });
(void)({ const Value t93457 = x_44899; invoke(t93457, NM(146), SITE(60679), nullptr, uint32_t(0)); });
(void)({ const Value t93458 = TX(72); set(x_44899, NM(138), t93458, SITE(60680)); t93458; });
(void)({ const Value t93460 = ({ const Value t93459 = get(D9_44893, NM(236), SITE(60681)); truthy(t93459) ? t93459 : TX(1517); }); set(x_44899, NM(140), t93460, SITE(60682)); t93460; });
(void)({ const double t93461 = 2.6; set(x_44899, NM(144), Value(t93461), SITE(60683)); t93461; });
(void)({ const Value t93462 = x_44899; invoke(t93462, NM(145), SITE(60684), nullptr, uint32_t(0)); });
(void)({ const Value t93464 = ({ const Value t93463 = get(D9_44893, NM(1957), SITE(60685)); truthy(t93463) ? t93463 : TX(6180); }); set(x_44899, NM(49), t93464, SITE(60686)); t93464; });
(void)({ const Value t93465 = x_44899; invoke(t93465, NM(143), SITE(60687), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// draw 10186
Value w6746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45815 = c[0]; Value r_45816 = c[1]; Value s2_45817 = c[2]; 
(void)({ const Value t95262 = P14_45815; ({ const Value t95263[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t95264 = G.TUFF_362; ({ const Value t95265[] = {Value(function(w6747, "", 1, {}, 2))}; invoke(t95264, NM(41), SITE(62032), t95265, uint32_t(1)); }); })}; invoke(t95262, NM(212), SITE(62033), t95263, uint32_t(5)); }); });
(void)({ const Value t95266 = P14_45815; ({ const Value t95267[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_362}; invoke(t95266, NM(212), SITE(62034), t95267, uint32_t(5)); }); });
(void)({ const Value t95268 = P14_45815; ({ const Value t95269[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t95270 = P14_45815; ({ const Value t95271[] = {G.LEAD_367}; invoke(t95270, NM(217), SITE(62035), t95271, uint32_t(1)); }); })}; invoke(t95268, NM(211), SITE(62036), t95269, uint32_t(2)); }); });
(void)({ const Value t95272[] = {P14_45815, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_45817}; call(G.win_373, undefined, t95272, uint32_t(8)); });
(void)({ const Value t95273[] = {P14_45815, Value(42.0), Value(12.0), Value(14.0), G.TUFF_362, G.LEAD_367, add(s2_45817, Value(1.0))}; call(G.apse_376, undefined, t95273, uint32_t(7)); });
(void)({ const Value t95274 = P14_45815; ({ const Value t95275[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_362}; invoke(t95274, NM(212), SITE(62037), t95275, uint32_t(5)); }); });
(void)({ const Value t95276 = P14_45815; ({ const Value t95277[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t95278 = P14_45815; ({ const Value t95279[] = {G.LEAD_367}; invoke(t95278, NM(217), SITE(62038), t95279, uint32_t(1)); }); })}; invoke(t95276, NM(211), SITE(62039), t95277, uint32_t(2)); }); });
(void)({ const Value t95280[] = {P14_45815, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_45817, Value(2.0))}; call(G.win_373, undefined, t95280, uint32_t(8)); });
for (Walk t95281(listed({Value(0.0), Value(9.0)})); t95281.next();) { Value a2_45819 = t95281.now();
{
(void)({ const Value t95282 = P14_45815; ({ const Value t95283[] = {a2_45819, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_362}; invoke(t95282, NM(212), SITE(62040), t95283, uint32_t(5)); }); });
for (Walk t95284(listed({Value(10.0), Value(20.0), Value(30.0)})); t95284.next();) { Value b_45820 = t95284.now();
(void)({ const Value t95285 = P14_45815; ({ const Value t95286[] = {listed({listed({listed({a2_45819, b_45820}), listed({add(a2_45819, Value(8.4)), b_45820})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_45815, NM(200), SITE(62041))))))}; invoke(t95285, NM(213), SITE(62042), t95286, uint32_t(3)); }); });
}
(void)({ const Value t95287 = P14_45815; ({ const Value t95288[] = {add(a2_45819, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_45817, a2_45819), made(SHAPE(420), {Value(1.0), Value(0.2)})}; invoke(t95287, NM(222), SITE(62043), t95288, uint32_t(10)); }); });
(void)({ const Value t95289 = P14_45815; ({ const Value t95290[] = {listed({listed({Value((num(a2_45819) - 0.2)), Value(38.8)}), listed({add(a2_45819, Value(2.1)), Value(45.0)}), listed({add(a2_45819, Value(4.2)), Value(53.0)}), listed({add(a2_45819, Value(6.3)), Value(45.0)}), listed({add(a2_45819, Value(8.6)), Value(38.8)})}), ({ const Value t95291 = P14_45815; ({ const Value t95292[] = {G.LEAD_367}; invoke(t95291, NM(217), SITE(62044), t95292, uint32_t(1)); }); })}; invoke(t95289, NM(211), SITE(62045), t95290, uint32_t(2)); }); });
(void)({ const Value t95293[] = {P14_45815, add(a2_45819, Value(4.2)), Value(53.0)}; call(G.cross_374, undefined, t95293, uint32_t(3)); });
}
}
return undefined;
}
// function 10416
Value w6763(const Call& c) { (void)c;   const Value l_45901 = c.fn->held_()[0]; const double at14_45902 = num(c.fn->held_()[1]);  Value __45906 = c[0]; Value e_45907 = c[1]; 
return element(l_45901, ({ Value t95596 = add(Value(at14_45902), e_45907); Jmod(num(t95596), num(lengthOf(l_45901, SITE(62179)))); }));
}
// people 10708
Value w6794(const Call& c) { (void)c;     Value K_46026 = c[0]; Value i_46027 = c[1]; Value z_46028 = c[2]; Value l_46029 = c[3]; 
if (less(get(get(K_46026, NM(154), SITE(62369)), NM(328), SITE(62370)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t95854(l_46029); t95854.next();) { const Value t95855 = listOf(t95854.now()); Value a2_46030 = element(t95855, 0.0); Value o_46031 = element(t95855, 1.0); Value t95856 = element(t95855, 2.0); if (t95856.undef()) t95856 = Value(0.0); Value e_46032 = t95856;
(void)({ const Value t95857 = K_46026; ({ const Value t95858[] = {add(get(i_46027, NM(64), SITE(62371)), a2_46030), z_46028, ({ Obj* t95859 = object(3); copyInto(t95859, ({ const Value t95860 = K_46026; ({ const Value t95861[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t95862 = get(i_46027, NM(86), SITE(62372)); add(t95862, Value((num(a2_46030) * 7.0))); }))) | i32(0.0))), e_46032))) & i32(4095.0)))}; invoke(t95860, NM(330), SITE(62373), t95861, uint32_t(1)); }); })); t95859->put(NM(96), Value((truthy(double(i32(num(a2_46030)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t95859, o_46031); Value{t95859}; })}; invoke(t95857, NM(107), SITE(62374), t95858, uint32_t(3)); }); });
}
return undefined;
}
// function 10747
Value w6802(const Call& c) { Globals& G = *now_; (void)c;   const Value i_46056 = c.fn->held_()[0]; const Value K_46055 = c.fn->held_()[1];  Value z_46061 = c[0]; 
{ double e_46062 = 0.0;
for (; (e_46062 < 6.0); (e_46062 = (e_46062 + 1.0))) {
if (less(({ const Value t95962[] = {get(i_46056, NM(86), SITE(62434)), Value(e_46062), Value(3.0)}; call(G.hash_29, undefined, t95962, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t95963[] = {K_46055, Value(({ double t95964 = (num(get(i_46056, NM(64), SITE(62435))) - 30.0); (t95964 + (e_46062 * 6.2)); })), z_46061, (truthy(double(i32(e_46062) & i32(1.0))) ? TX(1944) : TX(2043))}; call(G.cab_411, undefined, t95963, uint32_t(4)); });
}
} }
return undefined;
}
// css_ 11896
Value w6885(const Call& c) { Globals& G = *now_; (void)c;     Value K_46658 = c[0]; Value a2_46659 = c[1]; 
return ({ const Value t97492 = K_46658; ({ const Value t97493[] = {({ const Value t97494[] = {K_46658, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_46659) * num(({ const Value t97495 = get(K_46658, NM(154), SITE(63478)); ({ const Value t97496[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t97495, NM(81), SITE(63479), t97496, uint32_t(4)); }); }))))}; call(G.lamp_430, undefined, t97494, uint32_t(3)); })}; invoke(t97492, NM(198), SITE(63480), t97493, uint32_t(1)); }); });
}
// hopbarn 13539
Value w6966(const Call& c) { Globals& G = *now_; (void)c;     Value K_47340 = c[0]; Value i_47341 = c[1]; Value T4_47342 = c[2]; 
Value P14_47343 = f92(K_47340, T4_47342, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t99716 = T4_47342; ({ const Value t99717[] = {Value(1.0)}; invoke(t99716, NM(108), SITE(65073), t99717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t99718 = P14_47343; ({ const Value t99719[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_280, Value(0.0)}; invoke(t99718, NM(133), SITE(65074), t99719, uint32_t(8)); }); });
(void)({ const Value t99720 = P14_47343; ({ const Value t99721[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t99720, NM(212), SITE(65075), t99721, uint32_t(5)); }); });
(void)({ const Value t99722 = P14_47343; ({ const Value t99723[] = {({ const Value t99724 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t99725[] = {Value(function(w6967, "", 1, {}, 2))}; invoke(t99724, NM(41), SITE(65076), t99725, uint32_t(1)); }); }), get(P14_47343, NM(205), SITE(65077)), Value(0.6)}; invoke(t99722, NM(213), SITE(65078), t99723, uint32_t(3)); }); });
(void)({ const Value t99726 = P14_47343; ({ const Value t99727[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t99728 = P14_47343; ({ const Value t99729[] = {G.TILE_280}; invoke(t99728, NM(217), SITE(65079), t99729, uint32_t(1)); }); })}; invoke(t99726, NM(211), SITE(65080), t99727, uint32_t(2)); }); });
(void)({ const Value t99730 = P14_47343; ({ const Value t99731[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t99730, NM(212), SITE(65081), t99731, uint32_t(5)); }); });
(void)({ const Value t99732 = P14_47343; ({ const Value t99733[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_47341, NM(86), SITE(65082))}; invoke(t99732, NM(222), SITE(65083), t99733, uint32_t(9)); }); });
(void)({ const Value t99734 = P14_47343; ({ const Value t99735[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_280}; invoke(t99734, NM(221), SITE(65084), t99735, uint32_t(7)); }); });
(void)({ const Value t99736 = P14_47343; ({ const Value t99737[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_47341, NM(86), SITE(65085)), Value(2.0))}; invoke(t99736, NM(222), SITE(65086), t99737, uint32_t(9)); }); });
if ((less(get(get(K_47340, NM(154), SITE(65087)), NM(231), SITE(65088)), Value(0.1), 1) && less(get(K_47340, NM(307), SITE(65089)), Value(0.3), 0))) {
(void)({ const Value t99738 = P14_47343; ({ const Value t99739[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t99738, NM(212), SITE(65090), t99739, uint32_t(6)); }); });
}
(void)({ const Value t99740 = P14_47343; ({ const Value t99741[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t99740, NM(223), SITE(65091), t99741, uint32_t(5)); }); });
(void)({ const Value t99742 = P14_47343; ({ const Value t99743[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t99742, NM(216), SITE(65092), t99743, uint32_t(5)); }); });
return undefined;
}
// function 14318
Value w7020(const Call& c) { Globals& G = *now_; (void)c;     Value K_47787 = c[0]; Value i_47788 = c[1]; Value T4_47789 = c[2]; 
Value y_47790 = ({ const Value t101230 = K_47787; ({ const Value t101231[] = {Value(0.0), get(i_47788, NM(88), SITE(65965))}; invoke(t101230, NM(269), SITE(65966), t101231, uint32_t(2)); }); });
if (less(y_47790, get(K_47787, NM(266), SITE(65967)), 1)) {
return undefined;
}
double k_47791 = double(i32((num(({ const Value t101232 = T4_47789; ({ const Value t101233[] = {Value(1.0)}; invoke(t101232, NM(108), SITE(65968), t101233, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_47792 = (less(({ const Value t101234 = T4_47789; ({ const Value t101235[] = {Value(2.0)}; invoke(t101234, NM(108), SITE(65969), t101235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_47793 = ({ Value t101241 = get(i_47788, NM(64), SITE(65970)); add(t101241, ({ const Value t101236[] = {K_47787, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t101237 = T4_47789; ({ const Value t101238[] = {Value(3.0)}; invoke(t101237, NM(108), SITE(65971), t101238, uint32_t(1)); }); }))))), ({ const Value t101239 = T4_47789; ({ const Value t101240[] = {Value(4.0)}; invoke(t101239, NM(108), SITE(65972), t101240, uint32_t(1)); }); }), Value(dir_47792)}; call(G.run_282, undefined, t101236, uint32_t(5)); })); }); Value g_47794 = ({ const Value t101242 = K_47787; ({ const Value t101243[] = {Value(0.11), get(T4_47789, NM(200), SITE(65973))}; invoke(t101242, NM(356), SITE(65974), t101243, uint32_t(2)); }); }); Value P14_47795 = ({ Value t101247 = ({ Obj* t101244 = object(3); copyInto(t101244, T4_47789); t101244->put(NM(90), ({ const Value t101245 = K_47787; ({ const Value t101246[] = {x_47793, get(i_47788, NM(88), SITE(65975))}; invoke(t101245, NM(268), SITE(65976), t101246, uint32_t(2)); }); })); t101244->put(NM(33), y_47790); Value{t101244}; }); f92(K_47787, t101247, made(SHAPE(1233), {g_47794, Value(dir_47792)})); }); Value len_47796 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_47791);
if ((std::fabs((({ Value t101250 = ({ const Value t101248 = P14_47795; ({ const Value t101249[] = {Value(0.0)}; invoke(t101248, NM(90), SITE(65977), t101249, uint32_t(1)); }); }); (num(t101250) - num(get(get(K_47787, NM(212), SITE(65978)), NM(0), SITE(65979)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_47791 < 2.0)) {
{
(void)({ const Value t101251[] = {P14_47795, len_47796, Value(13.0), ({ Value t101254 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t101254, double(i32((num(({ const Value t101252 = T4_47789; ({ const Value t101253[] = {Value(5.0)}; invoke(t101252, NM(108), SITE(65980), t101253, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_456, undefined, t101251, uint32_t(5)); });
(void)({ const Value t101255 = P14_47795; ({ const Value t101256[] = {Value(((-num(len_47796)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t101255, NM(212), SITE(65981), t101256, uint32_t(5)); }); });
(void)({ const Value t101257 = P14_47795; ({ const Value t101258[] = {Value(((-num(len_47796)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t101257, NM(212), SITE(65982), t101258, uint32_t(5)); }); });
(void)({ const Value t101259 = P14_47795; ({ const Value t101260[] = {Value(((-num(len_47796)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_47788, NM(86), SITE(65983))}; invoke(t101259, NM(222), SITE(65984), t101260, uint32_t(9)); }); });
(void)({ const Value t101261 = P14_47795; ({ const Value t101262[] = {Value(((-num(len_47796)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t101261, NM(212), SITE(65985), t101262, uint32_t(6)); }); });
if (!truthy(k_47791)) {
{ double e_47797 = 0.0;
for (; (e_47797 < 9.0); (e_47797 = (e_47797 + 1.0))) {
{
double h4_47798 = (1.0 + double(i32((num(({ const Value t101264 = T4_47789; ({ const Value t101265[] = {Value(6.0), Value(e_47797)}; invoke(t101264, NM(108), SITE(65986), t101265, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_47799 = 0.0;
for (; (q2_47799 < h4_47798); (q2_47799 = (q2_47799 + 1.0))) {
(void)({ const Value t101267 = P14_47795; ({ const Value t101268[] = {Value(({ double t101269 = ((-num(len_47796)) * 0.34); (t101269 + (e_47797 * 14.4)); })), Value((13.4 + (q2_47799 * 5.0))), Value(13.4), Value(5.0), ({ Value t101273 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t101273, double(i32((num(({ const Value t101270 = T4_47789; ({ const Value t101271[] = {Value(7.0), Value(({ double t101272 = (e_47797 * 5.0); (t101272 + q2_47799); }))}; invoke(t101270, NM(108), SITE(65987), t101271, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_47789, NM(200), SITE(65988)), Value(0.5), 1))}; invoke(t101267, NM(212), SITE(65989), t101268, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t101274 = P14_47795; ({ const Value t101275[] = {listed({listed({listed({Value(((-num(len_47796)) * 0.34)), Value(15.6)}), listed({Value((num(len_47796) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_47796) * 0.3)), Value(13.0)}), listed({Value((num(len_47796) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_47789, NM(200), SITE(65990))))))}; invoke(t101274, NM(213), SITE(65991), t101275, uint32_t(3)); }); });
}
(void)({ const Value t101276 = P14_47795; ({ const Value t101277[] = {listed({listed({listed({Value((num(len_47796) * 0.44)), Value(14.0)}), listed({Value((num(len_47796) * 0.44)), Value(28.0)})})}), get(P14_47795, NM(205), SITE(65992)), Value(0.7)}; invoke(t101276, NM(213), SITE(65993), t101277, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t101278[] = {P14_47795, len_47796, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_456, undefined, t101278, uint32_t(5)); });
(void)({ const Value t101279 = P14_47795; ({ const Value t101280[] = {Value(((-num(len_47796)) * 0.42)), Value(11.0), Value((num(len_47796) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t101279, NM(212), SITE(65994), t101280, uint32_t(5)); }); });
(void)({ const Value t101281 = P14_47795; ({ const Value t101282[] = {Value(((-num(len_47796)) * 0.36)), Value(21.0), Value((num(len_47796) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t101281, NM(212), SITE(65995), t101282, uint32_t(5)); }); });
(void)({ const Value t101283 = P14_47795; ({ const Value t101284[] = {Value(((-num(len_47796)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_47796) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_47788, NM(86), SITE(65996)), made(SHAPE(420), {Value(1.0), Value(0.7)})}; invoke(t101283, NM(222), SITE(65997), t101284, uint32_t(10)); }); });
(void)({ const Value t101285 = P14_47795; ({ const Value t101286[] = {Value(((-num(len_47796)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t101285, NM(212), SITE(65998), t101286, uint32_t(5)); }); });
(void)({ const Value t101287 = P14_47795; ({ const Value t101288[] = {Value(((-num(len_47796)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t101287, NM(228), SITE(65999), t101288, uint32_t(8)); }); });
}
}
(void)({ const Value t101289 = P14_47795; ({ const Value t101290[] = {Value((num(len_47796) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_275, Value(0.9)}; invoke(t101289, NM(225), SITE(66000), t101290, uint32_t(5)); }); });
(void)({ const Value t101291 = P14_47795; ({ const Value t101292[] = {Value(((-num(len_47796)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_275, Value(0.9)}; invoke(t101291, NM(225), SITE(66001), t101292, uint32_t(5)); }); });
return undefined;
}
// lignite 14399
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value X_47864 = c[0]; Value z_47865 = c[1]; Value base9_47866 = c[2]; Value k_47867 = c[3]; Value sd_47868 = c[4]; 
Value P14_47869 = ({ const Value t101371[] = {sd_47868, X_47864}; call(G.pit_470, undefined, t101371, uint32_t(2)); }); Value R3_47870 = ({ const Value t101372[] = {sd_47868, add(Value(1430.0), k_47867), Value((num(X_47864) / ((num(z_47865) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t101372, uint32_t(3)); }); Value q2_47871 = ({ const Value t101373[] = {sd_47868, add(Value(1440.0), k_47867), Value((num(X_47864) / ((num(z_47865) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t101373, uint32_t(3)); }); Value flat10_47872 = ({ Value t101375 = ({ Value t101374 = add(base9_47866, Value((5.0 * num(R3_47870)))); add(t101374, Value((1.6 * num(q2_47871)))); }); add(t101375, Value((less(z_47865, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_47865, Value(62.0), 0)) {
return Value(({ double t101376 = (num(base9_47866) - (2.0 * num(P14_47869))); (t101376 + (0.5 * num(q2_47871))); }));
}
if (less(z_47865, Value(80.0), 0)) {
return Value(({ double t101377 = (num(base9_47866) - (6.0 * num(P14_47869))); (t101377 + (0.5 * num(q2_47871))); }));
}
double d_47873 = (less(z_47865, Value(100.0), 0) ? (-9.0) : (less(z_47865, Value(160.0), 0) ? (-14.0) : (less(z_47865, Value(300.0), 0) ? (-26.0) : (less(z_47865, Value(500.0), 0) ? (-50.0) : (less(z_47865, Value(1000.0), 0) ? (-98.0) : (less(z_47865, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R3_47870))) : (14.0 + (20.0 * num(R3_47870)))))))));
return ({ const Value t101378[] = {flat10_47872, ({ Value t101379 = add(base9_47866, Value(d_47873)); add(t101379, Value((1.4 * num(q2_47871)))); }), P14_47869}; call(G.mix_26, undefined, t101378, uint32_t(3)); });
}
// function 14413
Value w7036(const Call& c) { (void)c;     Value __47885 = c[0]; Value s2_47886 = c[1]; 
return ({ const Value t101387 = global(NM(136), SITE(66007)); ({ const Value t101388[] = {made(SHAPE(10), {Value(30.0)}), Value(function(w7037, "", 2, {s2_47886}, 2))}; invoke(t101387, NM(80), SITE(66008), t101388, uint32_t(2)); }); });
}
// LEAFY 15193
Value w7101(const Call& c) { (void)c;     Value r_48253 = c[0]; 
return (less(r_48253, Value(0.55), 0) ? listed({TX(72), Value(8.0), Value(16.0)}) : (less(r_48253, Value(0.72), 0) ? listed({TX(6320), Value(8.0), Value(15.0)}) : (less(r_48253, Value(0.84), 0) ? listed({TX(1756), Value(14.0), Value(22.0)}) : listed({TX(79), Value(1.5), Value(4.0)}))));
}
// horn 18840
Value w7290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t104135 = self; needObject(t104135); Value Q_49036 = get(t104135, NM(1136), SITE(67869)); Value T4_49037 = get(t104135, NM(811), SITE(67870)); Value A3_49038 = get(Q_49036, NM(1850), SITE(67871)); Value s2_49039 = get(T4_49037, NM(64), SITE(67872));
(void)({ const double t104136 = Jmin(6.0, num(add(get(self, NM(1961), SITE(67873)), Value(1.0)))); set(self, NM(1961), Value(t104136), SITE(67874)); t104136; });
bool still11_49040 = less(get(self, NM(1961), SITE(67875)), Value(3.4), 1); Value l_49041 = ({ const Value t104139 = ({ const Value t104137 = get(T4_49037, NM(168), SITE(67876)); ({ const Value t104138[] = {Value(function(w7291, "", 1, {s2_49039}, 2))}; invoke(t104137, NM(4), SITE(67877), t104138, uint32_t(1)); }); }); ({ const Value t104140[] = {Value(function(w7292, "", 2, {s2_49039}, 2))}; invoke(t104139, NM(21), SITE(67878), t104140, uint32_t(1)); }); });
Box* n3_49042 = box(Value(0.0));
Value soon2_49043 = Value(function(w7293, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_49042), 0), self}, 2));
if (!still11_49040) {
(void)({ const Value t104141 = self; ({ const Value t104142[] = {Value(false)}; invoke(t104141, NM(497), SITE(67879), t104142, uint32_t(1)); }); });
}
if (still11_49040) {
return Value(0.0);
}
for (Walk t104143(l_49041); t104143.next();) { Value o_49049 = t104143.now();
{
Value c2_49050 = ({ const Value t104144[] = {o_49049}; call(G.classOf_622, undefined, t104144, uint32_t(1)); }); Value r_49051 = ({ const Value t104145 = self; invoke(t104145, NM(1251), SITE(67880), nullptr, uint32_t(0)); }); bool truck3_49052 = (equal(c2_49050, TX(1276)) || equal(c2_49050, TX(1835)));
if (less(n3_49042->v, Value(2.0), 3)) {
break;
}
if (equal(c2_49050, TX(1217))) {
{
(void)({ const double t104146 = 2.4; set(o_49049, NM(526), Value(t104146), SITE(67881)); t104146; });
(n3_49042->v = Value((num(n3_49042->v) + 1.0)));
if (less(r_49051, get(A3_49038, NM(513), SITE(67882)), 0)) {
(void)({ const Value t104147[] = {o_49049, Value(function(w7294, "", 1, {self}, 2))}; call(soon2_49043, undefined, t104147, uint32_t(2)); });
}
continue;
}
}
if (({ Value t104149 = ({ const Value t104148 = self; invoke(t104148, NM(1251), SITE(67883), nullptr, uint32_t(0)); }); less(t104149, get(A3_49038, NM(548), SITE(67884)), 0); })) {
{
(n3_49042->v = Value((num(n3_49042->v) + 1.0)));
(void)({ const Value t104150[] = {o_49049, Value(function(w7295, "", 1, {}, 2))}; call(soon2_49043, undefined, t104150, uint32_t(2)); });
}
}
if (less(r_49051, (truck3_49052 ? ({ const Value t104151 = get(A3_49038, NM(1663), SITE(67885)); !t104151.none() ? t104151 : get(A3_49038, NM(513), SITE(67886)); }) : get(A3_49038, NM(513), SITE(67887))), 0)) {
{
(n3_49042->v = Value((num(n3_49042->v) + 1.0)));
(void)({ const Value t104152[] = {o_49049, Value(function(w7296, "", 1, {Value(truck3_49052), A3_49038, self}, 2))}; call(soon2_49043, undefined, t104152, uint32_t(2)); });
}
}
}
}
return n3_49042->v;
}
// step 19893
Value w7391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49500 = c[0]; Value s2_49501 = c[1]; Value v_49502 = c[2]; Value R3_49503 = c[3]; Value back4_49504 = c[4]; 
Value T4_49505 = get(self, NM(811), SITE(69199)); Value l_49506 = get(self, NM(168), SITE(69200));
if (!truthy(lengthOf(l_49506, SITE(69201)))) {
return undefined;
}
{ double i_49507 = (num(lengthOf(l_49506, SITE(69202))) - 1.0);
for (; (i_49507 >= 0.0); (i_49507 = (i_49507 - 1.0))) {
{
Value o_49508 = element(l_49506, i_49507);
if ((({ const Value t105352 = o_49508; const Value t105354 = get(t105352, NM(2364), SITE(69203)); const double t105355 = (num(t105354) - num(dt_49500)); set(t105352, NM(2364), Value(t105355), SITE(69204)); t105355; }) <= 0.0)) {
{
(void)({ const double t105356 = 0.4; set(o_49508, NM(2364), Value(t105356), SITE(69205)); t105356; });
(void)({ const Value t105359 = ({ const Value t105357 = T4_49505; ({ const Value t105358[] = {o_49508, get(o_49508, NM(64), SITE(69206))}; invoke(t105357, NM(2651), SITE(69207), t105358, uint32_t(2)); }); }); set(o_49508, NM(2264), t105359, SITE(69208)); t105359; });
}
}
(void)({ const Value t105360 = o_49508; const Value t105362 = get(t105360, NM(150), SITE(69209)); const Value t105363 = add(t105362, ({ const Value t105364[] = {Value(({ Value t105365 = get(o_49508, NM(2264), SITE(69210)); (num(t105365) - num(get(o_49508, NM(150), SITE(69211)))); })), Value(((-2.4) * num(dt_49500))), Value((0.9 * num(dt_49500)))}; call(G.clamp_25, undefined, t105364, uint32_t(3)); })); set(t105360, NM(150), t105363, SITE(69212)); t105363; });
(void)({ const Value t105366 = o_49508; const Value t105368 = get(t105366, NM(64), SITE(69213)); const Value t105369 = add(t105368, Value((num(get(o_49508, NM(150), SITE(69214))) * num(dt_49500)))); set(t105366, NM(64), t105369, SITE(69215)); t105369; });
(void)({ const Value t105370 = o_49508; const Value t105372 = get(t105370, NM(521), SITE(69216)); const Value t105373 = add(t105372, Value((num(get(o_49508, NM(150), SITE(69217))) * num(dt_49500)))); set(t105370, NM(521), t105373, SITE(69218)); t105373; });
(void)({ const Value t105374 = o_49508; const Value t105376 = get(t105374, NM(1118), SITE(69219)); const Value t105377 = add(t105376, dt_49500); set(t105374, NM(1118), t105377, SITE(69220)); t105377; });
double d_49509 = (num(get(o_49508, NM(64), SITE(69221))) - num(s2_49501));
if ((std::fabs(d_49509) > G.REACH_658)) {
{
(void)({ const Value t105378 = l_49506; ({ const Value t105379[] = {Value(i_49507), Value(1.0)}; invoke(t105378, NM(292), SITE(69222), t105379, uint32_t(2)); }); });
continue;
}
}
double dv2_49510 = (num(get(o_49508, NM(150), SITE(69223))) - num(v_49502)); bool ahead2_49511 = (d_49509 > 0.0); double edge5_49512 = (ahead2_49511 ? ({ Value t105381 = add(R3_49503, Value(20.0)); Jmax(num(t105381), (num(({ const Value t105380 = get(o_49508, NM(312), SITE(69224)); truthy(t105380) ? t105380 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back4_49504) - 6.0), ((dv2_49510 > 14.0) ? (40.0 + (dv2_49510 * 9.0)) : 0.0))));
if ((ahead2_49511 ? (d_49509 > edge5_49512) : (d_49509 < edge5_49512))) {
continue;
}
Value q2_49513 = ({ const Value t105382 = get(T4_49505, NM(30), SITE(69225)); ({ const Value t105383[] = {get(o_49508, NM(64), SITE(69226))}; invoke(t105382, NM(98), SITE(69227), t105383, uint32_t(1)); }); });
(void)({ const Value t105384 = q2_49513; set(o_49508, NM(529), t105384, SITE(69228)); t105384; });
(void)({ const Value t105386 = ({ const Value t105385[] = {q2_49513, Value(1.0)}; call(G.lanesOf_44, undefined, t105385, uint32_t(2)); }); set(o_49508, NM(2652), t105386, SITE(69229)); t105386; });
(void)({ const double t105387 = 0.0; set(o_49508, NM(498), Value(t105387), SITE(69230)); t105387; });
(void)({ const Value t105391 = ({ const Value t105390 = ({ const Value t105388 = T4_49505; ({ const Value t105389[] = {o_49508, Value(0.0), q2_49513}; invoke(t105388, NM(426), SITE(69231), t105389, uint32_t(3)); }); }); set(o_49508, NM(484), t105390, SITE(69232)); t105390; }); set(o_49508, NM(6), t105391, SITE(69233)); t105391; });
(void)({ const Value t105394 = ({ const Value t105392 = T4_49505; ({ const Value t105393[] = {o_49508, get(o_49508, NM(64), SITE(69234))}; invoke(t105392, NM(2651), SITE(69235), t105393, uint32_t(2)); }); }); set(o_49508, NM(2264), t105394, SITE(69236)); t105394; });
(void)({ const double t105396 = ({ Value t105395 = get(o_49508, NM(150), SITE(69237)); Jmin(num(t105395), num(get(o_49508, NM(2264), SITE(69238)))); }); set(o_49508, NM(150), Value(t105396), SITE(69239)); t105396; });
if (!truthy(({ const Value t105397 = T4_49505; ({ const Value t105398[] = {o_49508}; invoke(t105397, NM(2653), SITE(69240), t105398, uint32_t(1)); }); }))) {
{
(void)({ const double t105399 = 1.0; set(o_49508, NM(498), Value(t105399), SITE(69241)); t105399; });
if ((less(get(o_49508, NM(2652), SITE(69242)), Value(2.0), 0) || ({ ({ const Value t105403 = ({ const Value t105402 = ({ const Value t105400 = T4_49505; ({ const Value t105401[] = {o_49508, Value(1.0), q2_49513}; invoke(t105400, NM(426), SITE(69243), t105401, uint32_t(3)); }); }); set(o_49508, NM(484), t105402, SITE(69244)); t105402; }); set(o_49508, NM(6), t105403, SITE(69245)); t105403; }); (!truthy(({ const Value t105404 = T4_49505; ({ const Value t105405[] = {o_49508}; invoke(t105404, NM(2653), SITE(69246), t105405, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t105406 = add(add(s2_49501, Value(edge5_49512)), Value((ahead2_49511 ? 1.0 : (-1.0)))); set(o_49508, NM(64), t105406, SITE(69247)); t105406; });
continue;
}
}
}
}
if ((!ahead2_49511 && (dv2_49510 > 14.0))) {
(void)({ const double t105408 = Jmax(num(({ const Value t105407 = get(o_49508, NM(312), SITE(69248)); truthy(t105407) ? t105407 : Value(0.0); })), (90.0 + (dv2_49510 * 9.0))); set(o_49508, NM(312), Value(t105408), SITE(69249)); t105408; });
}
(void)({ const Value t105409 = global(NM(2), SITE(69250)); ({ const Value t105410[] = {o_49508, made(SHAPE(1293), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_49508, NM(2652), SITE(69251))) - 1.0)), Value(false)})}; invoke(t105409, NM(406), SITE(69252), t105410, uint32_t(2)); }); });
(void)({ const Value t105411 = l_49506; ({ const Value t105412[] = {Value(i_49507), Value(1.0)}; invoke(t105411, NM(292), SITE(69253), t105412, uint32_t(2)); }); });
(void)({ const Value t105413 = get(T4_49505, NM(168), SITE(69254)); ({ const Value t105414[] = {o_49508}; invoke(t105413, NM(5), SITE(69255), t105414, uint32_t(1)); }); });
(void)({ Value t105416 = get(self, NM(2650), SITE(69257)); ({ const double t105415 = Jmin(6.0, num(add(element(get(self, NM(2650), SITE(69256)), (ahead2_49511 ? 0.0 : 1.0)), Value(1.0)))); put(t105416, Value((ahead2_49511 ? 0.0 : 1.0)), Value(t105415)); t105415; }); });
({ const Value t105417 = self; const Value t105419 = get(t105417, NM(513), SITE(69258)); const double t105420 = (num(t105419) + 1.0); set(t105417, NM(513), Value(t105420), SITE(69259)); t105420; });
}
} }
return undefined;
}
// point 22228
Value w7538(const Call& c) { Globals& G = *now_; (void)c;     Value t_50469 = c[0]; 
return made(SHAPE(79), {listed({Value(0.55), Value((0.06 + (0.02 * num(({ const Value t108223[] = {Value((num(t_50469) * 3.0))}; call(G.sin2_709, undefined, t108223, uint32_t(1)); })))))}), G.E_723});
}
// brow 22305
Value w7572(const Call& c) { Globals& G = *now_; (void)c;     Value t_50518 = c[0]; 
Value u_50519 = ({ const Value t108293[] = {t_50518, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_720, undefined, t108293, uint32_t(4)); });
return made(SHAPE(1333), {({ const Value t108294[] = {G.D2_722, listed({Value(0.12), Value(0.24)}), u_50519}; call(G.mid2_721, undefined, t108294, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// sitguitar 22322
Value w7577(const Call& c) { Globals& G = *now_; (void)c;     Value t_50527 = c[0]; 
return made(SHAPE(1329), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t108317[] = {Value((num(t_50527) * 9.0))}; call(G.sin2_709, undefined, t108317, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t108318[] = {Value((num(t_50527) * 2.0))}; call(G.sin2_709, undefined, t108318, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t108319[] = {Value(0.0), ({ const Value t108320[] = {Value((num(t_50527) * 9.0))}; call(G.sin2_709, undefined, t108320, uint32_t(1)); })}; call(G.max2_712, undefined, t108319, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t108321[] = {Value((num(t_50527) * 4.5))}; call(G.sin2_709, undefined, t108321, uint32_t(1)); })))))});
}
// foot_ 23419
Value w7671(const Call& c) { Globals& G = *now_; (void)c;     Value ph_50693 = c[0]; Value S37_50694 = c[1]; Value duty_50695 = c[2]; Value up6_50696 = c[3]; 
double p_50697 = (num(ph_50693) - num(({ const Value t108611[] = {ph_50693}; call(G.floor_737, undefined, t108611, uint32_t(1)); })));
if (less(Value(p_50697), duty_50695, 0)) {
return listed({Value((num(S37_50694) * (1.0 - ((2.0 * p_50697) / num(duty_50695))))), Value(0.0)});
}
double q2_50698 = ({ double t108612 = (p_50697 - num(duty_50695)); (t108612 / (1.0 - num(duty_50695))); }); double e_50699 = ((q2_50698 * q2_50698) * (3.0 - (2.0 * q2_50698)));
return listed({Value((num(S37_50694) * ((-1.0) + (2.0 * e_50699)))), Value((num(up6_50696) * Jpow(num(({ const Value t108613[] = {Value((q2_50698 * num(G.PI4_738)))}; call(G.sin3_729, undefined, t108613, uint32_t(1)); })), 1.2)))});
}
// B_ 24644
Value w7680(const Call& c) { (void)c;     Value b_50741 = c[0]; Value h4_50742 = c[1]; Value hf_50743 = c[2]; Value n3_50744 = c[3]; Value bill_50745 = c[4]; Value leg3_50746 = c[5]; Value tail3_50747 = c[6]; Value span6_50748 = c[7]; Value chord_50749 = c[8]; Value hz_50750 = c[9]; Value cols_50751 = c[10]; Value o_50752 = c[11]; 
return ({ Obj* t108685 = object(13); t108685->put(NM(76), b_50741); t108685->put(NM(167), h4_50742); t108685->put(NM(798), hf_50743); t108685->put(NM(97), n3_50744); t108685->put(NM(799), bill_50745); t108685->put(NM(794), leg3_50746); t108685->put(NM(514), tail3_50747); t108685->put(NM(151), span6_50748); t108685->put(NM(808), chord_50749); t108685->put(NM(2498), hz_50750); t108685->put(NM(793), cols_50751); t108685->put(NM(376), Value((num(element(leg3_50746, 1.0)) * 1.1))); copyInto(t108685, o_50752); Value{t108685}; });
}
// function 25578
Value w7694(const Call& c) { Globals& G = *now_; (void)c;     Value X_50816 = c[0]; 
return ({ const Value t108826[] = {G.TOP2_801, X_50816}; call(G.at2_803, undefined, t108826, uint32_t(2)); });
}
// macaqueWalk 25914
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50836 = c[0]; Value x_50837 = c[1]; Value y_50838 = c[2]; Value m3_50839 = c[3]; Value o_50840 = c[4]; 
return f670(c2_50836, x_50837, y_50838, m3_50839, o_50840, get(G.KINDS3_799, NM(2696), SITE(72594)), 1.0);
}
// function 26750
Value w7785(const Call& c) { (void)c;     Value a2_51172 = c[0]; Value b_51173 = c[1]; 
return Value(({ Value t109486 = element(b_51173, 1.0); (num(t109486) - num(element(a2_51172, 1.0))); }));
}
// function 35077
Value w8183(const Call& c) { (void)c;   const Value L3_52410 = c.fn->held_()[0];  Value q2_52423 = c[0]; 
return Value(({ Value t115099 = element(get(q2_52423, NM(167), SITE(77650)), 0.0); equal(t115099, element(get(element(L3_52410, 0.0), NM(167), SITE(77651)), 0.0)); }));
}
// cooler 35508
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value K_52820 = c[0]; Value a2_52821 = c[1]; Value x_52822 = c[2]; Value y_52823 = c[3]; Value m3_52824 = c[4]; Value t_52825 = c[5]; Value line8_52826 = c[6]; 
Value P14_52827 = ({ const Value t115766[] = {K_52820, a2_52821, x_52822, y_52823, m3_52824, line8_52826}; call(G.pen2_1046, undefined, t115766, uint32_t(6)); });
(void)({ const Value t115767 = P14_52827; ({ const Value t115768[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t115769[] = {({ const Value t115770 = get(a2_52821, NM(131), SITE(78124)); truthy(t115770) ? t115770 : TX(820); })}; call(t_52825, undefined, t115769, uint32_t(1)); })}; invoke(t115767, NM(212), SITE(78125), t115768, uint32_t(5)); }); });
(void)({ const Value t115771 = P14_52827; ({ const Value t115772[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t115773[] = {TX(984)}; call(t_52825, undefined, t115773, uint32_t(1)); })}; invoke(t115771, NM(212), SITE(78126), t115772, uint32_t(5)); }); });
return undefined;
}
// closePath 37300
Value w8372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t117272; t117272 = ({ const Value t117273 = get(self, NM(529), SITE(79265)); if (t117273.none()) goto L117271; lengthOf(t117273, SITE(79266)); }); L117271: t117272; }))) {
(void)({ const Value t117274 = get(self, NM(529), SITE(79267)); ({ const Value t117275[] = {({ Arr* t117276 = array(1); spread(t117276, element(get(self, NM(529), SITE(79268)), 0.0)); Value{t117276}; })}; invoke(t117274, NM(5), SITE(79269), t117275, uint32_t(1)); }); });
}
return undefined;
}
// room 38126
Value w8382(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_53527 = 0.0;
for (Walk t117330(({ const Value t117331 = G.kept3_1101; invoke(t117331, NM(1278), SITE(79283), nullptr, uint32_t(0)); })); t117330.next();) { Value m3_53528 = t117330.now();
(void)(sum5_53527 = ({ double t117333 = sum5_53527; (t117333 + (truthy(m3_53528) ? (({ Value t117332 = get(get(m3_53528, NM(241), SITE(79284)), NM(51), SITE(79285)); (num(t117332) * num(get(get(m3_53528, NM(241), SITE(79286)), NM(344), SITE(79287)))); }) * 8.0) : 0.0)); }));
}
for (Walk t117334(G.kept3_1101); t117334.next();) { const Value t117335 = listOf(t117334.now()); Value k_53529 = element(t117335, 0.0); Value m3_53530 = element(t117335, 1.0);
{
if (({ double t117336 = sum5_53527; (t117336 <= G.ROOM2_1103); })) {
break;
}
if (truthy(({ const Value t117337 = m3_53530; !truthy(t117337) ? t117337 : Value(less(get(G.kept3_1101, NM(160), SITE(79288)), Value(1.0), 1)); }))) {
{
(void)(sum5_53527 = ({ double t117339 = sum5_53527; (t117339 - (({ Value t117338 = get(get(m3_53530, NM(241), SITE(79289)), NM(51), SITE(79290)); (num(t117338) * num(get(get(m3_53530, NM(241), SITE(79291)), NM(344), SITE(79292)))); }) * 8.0)); }));
(void)({ Value t117342 = get(m3_53530, NM(241), SITE(79295)); ({ const double t117341 = ({ const double t117340 = 0.0; set(get(m3_53530, NM(289), SITE(79293)), NM(51), Value(t117340), SITE(79294)); t117340; }); set(t117342, NM(51), Value(t117341), SITE(79296)); t117341; }); });
if (truthy(get(m3_53530, NM(1008), SITE(79297)))) {
(void)({ const double t117343 = 0.0; set(get(m3_53530, NM(1008), SITE(79298)), NM(51), Value(t117343), SITE(79299)); t117343; });
}
(void)({ const Value t117344 = G.kept3_1101; ({ const Value t117345[] = {k_53529}; invoke(t117344, NM(476), SITE(79300), t117345, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// first 38701
Value w8408(const Call& c) { Globals& G = *now_; (void)c;     Value i_53681 = c[0]; 
return ({ const Value t117617 = element(G.FIRST_1123, i_53681); !t117617.none() ? t117617 : Value(0.0); });
}
// without 38793
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value t_53716 = c[0]; Value S37_53717 = c[1]; 
return (truthy(S37_53717) ? ({ const Value t117704 = ({ const Value t117703[] = {t_53716}; call(G.split_1132, undefined, t117703, uint32_t(1)); }); ({ const Value t117705[] = {Value(function(w8418, "", 2, {S37_53717}, 2))}; invoke(t117704, NM(4), SITE(79462), t117705, uint32_t(1)); }); }) : t_53716);
}
// tinted 41775
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_53808 = c[0]; Value c2_53809 = c[1]; 
(void)({ Value t117868 = G.dye_1156; if (t117868.none()) { t117868 = ({ const Value t117869 = global(NM(31), SITE(79530)); ({ const Value t117870[] = {TX(310)}; invoke(t117869, NM(604), SITE(79531), t117870, uint32_t(1)); }); }); G.dye_1156 = t117868; } t117868; });
(void)({ Value t117872 = G.dye_1156; ({ const Value t117871 = get(pic2_53808, NM(51), SITE(79532)); set(t117872, NM(51), t117871, SITE(79533)); t117871; }); });
(void)({ Value t117874 = G.dye_1156; ({ const Value t117873 = get(pic2_53808, NM(344), SITE(79534)); set(t117874, NM(344), t117873, SITE(79535)); t117873; }); });
Value x_53810 = ({ const Value t117875 = G.dye_1156; ({ const Value t117876[] = {TX(311)}; invoke(t117875, NM(605), SITE(79536), t117876, uint32_t(1)); }); });
(void)({ const Value t117877 = x_53810; ({ const Value t117878[] = {pic2_53808, Value(0.0), Value(0.0)}; invoke(t117877, NM(164), SITE(79537), t117878, uint32_t(3)); }); });
(void)({ const Value t117879 = TX(6656); set(x_53810, NM(281), t117879, SITE(79538)); t117879; });
(void)({ const Value t117880 = c2_53809; set(x_53810, NM(49), t117880, SITE(79539)); t117880; });
(void)({ const Value t117881 = x_53810; ({ const Value t117882[] = {Value(0.0), Value(0.0), get(G.dye_1156, NM(51), SITE(79540)), get(G.dye_1156, NM(344), SITE(79541))}; invoke(t117881, NM(243), SITE(79542), t117882, uint32_t(4)); }); });
return G.dye_1156;
}
// can 43259
Value w8500(const Call& c) { Globals& G = *now_; (void)c;      
return G.can_1373;
}
// function 43565
Value w8606(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value area5_54027 = c.fn->held_()[3]; const Value w_54019 = c.fn->held_()[4]; const Value free4_54029 = c.fn->held_()[5]; const Value N8_54022 = c.fn->held_()[6]; const bool fresh4_54039 = truthy(c.fn->held_()[7]); const Value D9_54041 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54114 = c[0]; 
bool wide5_54115 = ({ Value t118502 = ({ const Value t118501[] = {Value(0.0)}; call(h4_54114, undefined, t118501, uint32_t(1)); }); less(t118502, Value((equal(get(self, NM(1), SITE(79925)), TX(644)) ? 0.5 : 0.32)), 0); }); double l_54116 = (wide5_54115 ? (4.0 + (16.0 * Jpow(num(({ const Value t118503[] = {Value(1.0)}; call(h4_54114, undefined, t118503, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t118504[] = {Value(1.0)}; call(h4_54114, undefined, t118504, uint32_t(1)); })), 1.5)))); double X_54117 = (S03_54021 + ({ Value t118506 = ({ const Value t118505[] = {Value(2.0)}; call(h4_54114, undefined, t118505, uint32_t(1)); }); (num(t118506) * G.CELL7_1182); })); double c2_54118 = f8601(Value(X_54117), ({ const Value t118507[] = {Value(3.0)}; call(h4_54114, undefined, t118507, uint32_t(1)); }), w_54019);
if (!truthy(f8603(Value((X_54117 - 3.0)), Value(((X_54117 + l_54116) + 3.0)), free4_54029, N8_54022))) {
return undefined;
}
double u_54119 = (wide5_54115 ? 1.72 : (0.45 + (0.5 * num(({ const Value t118508[] = {Value(4.0)}; call(h4_54114, undefined, t118508, uint32_t(1)); }))))); double o_54120 = (wide5_54115 ? c2_54118 : (c2_54118 + ({ double t118512 = ({ double t118510 = (less(({ const Value t118509[] = {Value(5.0)}; call(h4_54114, undefined, t118509, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t118510 * G.TRACK_60); }); (t118512 * (0.7 + (0.5 * num(({ const Value t118511[] = {Value(6.0)}; call(h4_54114, undefined, t118511, uint32_t(1)); }))))); }))); Value f3_54121 = f8602(({ const Value t118513[] = {Value(7.0)}; call(h4_54114, undefined, t118513, uint32_t(1)); }), fresh4_54039, D9_54041); double k_54122 = ({ double t118515 = (num(({ const Value t118514[] = {Value(8.0)}; call(h4_54114, undefined, t118514, uint32_t(1)); })) - 0.5); (t118515 * ((equal(get(self, NM(1), SITE(79926)), TX(644)) || equal(get(self, NM(1), SITE(79927)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t118519 = listed({listed({Value(X_54117), Value((o_54120 - u_54119))}), listed({Value((X_54117 + l_54116)), Value(((o_54120 - u_54119) + (k_54122 * 0.2)))}), listed({Value(((X_54117 + l_54116) + k_54122)), Value((o_54120 + u_54119))}), listed({Value((X_54117 + k_54122)), Value(((o_54120 + u_54119) - (k_54122 * 0.3)))})}); f8591(t118519, f3_54121, made(SHAPE(1465), {Value(((less(f3_54121, Value(0.8), 0) && less(({ const Value t118516[] = {Value(11.0)}; call(h4_54114, undefined, t118516, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t118517[] = {Value(9.0)}; call(h4_54114, undefined, t118517, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_54118 == 0.0) && less(f3_54121, Value(1.0), 0)) && (l_54116 > 2.0)) && less(({ const Value t118518[] = {Value(10.0)}; call(h4_54114, undefined, t118518, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out9_54018); });
return undefined;
}
// function 43577
Value w8608(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_54021 = num(c.fn->held_()[0]); const Value someLane_54035 = c.fn->held_()[1]; const Value on13_54044 = c.fn->held_()[2]; const Value area5_54027 = c.fn->held_()[3]; const Value w_54019 = c.fn->held_()[4]; const bool fresh4_54039 = truthy(c.fn->held_()[5]); const Value D9_54041 = c.fn->held_()[6]; const Value free4_54029 = c.fn->held_()[7]; const Value N8_54022 = c.fn->held_()[8]; const Value out9_54018 = c.fn->held_()[9];  Value h4_54132 = c[0]; 
double l_54133 = (16.0 + (55.0 * num(({ const Value t118531[] = {Value(0.0)}; call(h4_54132, undefined, t118531, uint32_t(1)); })))); double X_54134 = (S03_54021 + (({ Value t118533 = ({ const Value t118532[] = {Value(1.0)}; call(h4_54132, undefined, t118532, uint32_t(1)); }); (num(t118533) * G.CELL7_1182); }) * 0.5)); double c2_54135 = f8601(Value(X_54134), ({ const Value t118534[] = {Value(2.0)}; call(h4_54132, undefined, t118534, uint32_t(1)); }), w_54019); double o_54136 = (c2_54135 + ((num(({ const Value t118535[] = {Value(3.0)}; call(h4_54132, undefined, t118535, uint32_t(1)); })) - 0.5) * 1.9)); double u_54137 = (0.28 + (0.18 * num(({ const Value t118536[] = {Value(4.0)}; call(h4_54132, undefined, t118536, uint32_t(1)); })))); Value f3_54138 = f8602(Value((num(({ const Value t118537[] = {Value(5.0)}; call(h4_54132, undefined, t118537, uint32_t(1)); })) * 0.8)), fresh4_54039, D9_54041);
if ((!truthy(f8603(Value(X_54134), Value((X_54134 + l_54133)), free4_54029, N8_54022)) || equal(({ const Value t118538 = self; ({ const Value t118539[] = {Value(X_54134), Value(1.0), Value(0.0)}; invoke(t118538, NM(498), SITE(79932), t118539, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_54139 = add(Value(2.0), ({ const Value t118540[] = {Value((l_54133 / 10.0))}; call(G.floor4_1186, undefined, t118540, uint32_t(1)); })); Value up6_54140 = Value(array()); Value back4_54141 = Value(array());
{ double i_54142 = 0.0;
for (; less(Value(i_54142), n3_54139, 2); (i_54142 = (i_54142 + 1.0))) {
{
double s2_54143 = (X_54134 + ((l_54133 * i_54142) / num(n3_54139)));
(void)({ const Value t118542 = up6_54140; ({ const Value t118543[] = {listed({Value(s2_54143), Value((o_54136 - u_54137))})}; invoke(t118542, NM(5), SITE(79933), t118543, uint32_t(1)); }); });
(void)({ const Value t118544 = back4_54141; ({ const Value t118545[] = {listed({Value(s2_54143), Value((o_54136 + u_54137))})}; invoke(t118544, NM(956), SITE(79934), t118545, uint32_t(1)); }); });
}
} }
(void)({ Value t118547 = ({ Arr* t118546 = array(2); spread(t118546, up6_54140); spread(t118546, back4_54141); Value{t118546}; }); f8591(t118547, f3_54138, made(SHAPE(1467), {Value(0.7), Value(l_54133)}), out9_54018); });
return undefined;
}
// function 43714
Value w8629(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_54255 = c.fn->held_()[0]; const Value near13_54260 = c.fn->held_()[1]; const Value far6_54261 = c.fn->held_()[2]; const Value dirt2_54262 = c.fn->held_()[3]; const Value area5_54258 = c.fn->held_()[4]; const Value j_54254 = c.fn->held_()[5];  Value h4_54276 = c[0]; Value i_54277 = c[1]; 
Value X_54278 = add(S03_54255, Value(({ Value t118811 = ({ const Value t118810[] = {Value(0.0)}; call(h4_54276, undefined, t118810, uint32_t(1)); }); (num(t118811) * G.CELL7_1182); }))); Value o_54279 = ({ Value t118815 = listed({add(({ const Value t118812[] = {X_54278}; call(near13_54260, undefined, t118812, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t118813[] = {X_54278}; call(far6_54261, undefined, t118813, uint32_t(1)); })) - 0.6))}); element(t118815, double(i32((num(({ const Value t118814[] = {Value(1.0)}; call(h4_54276, undefined, t118814, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t118816[] = {X_54278}; call(dirt2_54262, undefined, t118816, uint32_t(1)); }))) {
{ double e_54280 = 0.0;
for (; (e_54280 < 3.0); (e_54280 = (e_54280 + 1.0))) {
(void)({ const Value t118818[] = {({ const Value t118819 = self; ({ const Value t118820[] = {add(X_54278, Value(({ double t118822 = (e_54280 - 1.0); (t118822 * (0.5 + (1.2 * num(({ const Value t118821[] = {Value(2.0)}; call(h4_54276, undefined, t118821, uint32_t(1)); }))))); }))), add(o_54279, Value(((num(({ const Value t118823 = self; ({ const Value t118824[] = {Value(210.0), add(Value((num(j_54254) * 8.0)), i_54277), Value(e_54280)}; invoke(t118823, NM(167), SITE(79983), t118824, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t118825 = self; ({ const Value t118826[] = {Value(211.0), add(Value((num(j_54254) * 8.0)), i_54277), Value(e_54280)}; invoke(t118825, NM(167), SITE(79984), t118826, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t118828 = ({ double t118827 = (num(j_54254) * 64.0); (t118827 + (num(i_54277) * 4.0)); }); (t118828 + e_54280); }))}; invoke(t118819, NM(1766), SITE(79985), t118820, uint32_t(5)); }); }), Value((truthy(double(i32(e_54280) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(190), {Value(0.3)})}; call(area5_54258, undefined, t118818, uint32_t(3)); });
} }
}
return undefined;
}
// eye 45806
Value w8758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(921), SITE(80910)), TX(6670)) ? ({ Value t120523 = ({ const Value t120521[] = {get(self, NM(1118), SITE(80908)), Value(G.EYE3_1305), Value((G.EYE3_1305 + 20.0))}; call(G.ease_28, undefined, t120521, uint32_t(3)); }); (num(t120523) * (1.0 - num(({ const Value t120522[] = {get(self, NM(1118), SITE(80909)), Value((G.EYE3_1305 + 170.0)), Value((G.EYE3_1305 + 185.0))}; call(G.ease_28, undefined, t120522, uint32_t(3)); })))); }) : 0.0));
}
// when 46162
Value w8781(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55306 = c[0]; 
return ({ const Value t121001[] = {get(q2_55306, NM(103), SITE(81379)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t121001, uint32_t(3)); });
}
// held 46826
Value w8833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55542 = c[0]; Value x_55543 = c[1]; Value y_55544 = c[2]; Value m3_55545 = c[3]; Value o_55546 = c[4]; 
const Value t121992 = K_55542; needObject(t121992); Value c2_55547 = get(t121992, NM(110), SITE(82111)); Value here3_55548 = get(t121992, NM(102), SITE(82112)); Value time_55549 = get(t121992, NM(105), SITE(82113)); Value d_55550 = ({ const Value t121993 = get(o_55546, NM(96), SITE(82114)); truthy(t121993) ? t121993 : Value(1.0); }); Value k_55551 = ({ const Value t121994 = get(o_55546, NM(117), SITE(82115)); truthy(t121994) ? t121994 : Value(1.0); });
if (truthy(get(o_55546, NM(130), SITE(82116)))) {
{
Value w_55552 = ({ const Value t121995[] = {Value(((-num(get(here3_55548, NM(245), SITE(82117)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp_25, undefined, t121995, uint32_t(3)); }); double sh3_55553 = (equal(get(o_55546, NM(130), SITE(82118)), Value(2.0)) ? (0.12 * std::sin(({ double t121996 = (num(time_55549) * 17.0); (t121996 + (num(x_55543) * 0.01)); }))) : 0.0);
(void)({ const Value t121997 = c2_55547; invoke(t121997, NM(54), SITE(82119), nullptr, uint32_t(0)); });
(void)({ const Value t121998 = c2_55547; ({ const Value t121999[] = {add(x_55543, Value((((num(d_55550) * 0.2) * num(m3_55545)) * num(k_55551)))), Value((num(y_55544) - (((equal(get(o_55546, NM(95), SITE(82120)), TX(857)) ? 0.98 : 1.32) * num(m3_55545)) * num(k_55551))))}; invoke(t121998, NM(165), SITE(82121), t121999, uint32_t(2)); }); });
(void)({ const Value t122000 = c2_55547; ({ const Value t122001[] = {Value((((-num(w_55552)) * 0.6) + sh3_55553))}; invoke(t122000, NM(531), SITE(82122), t122001, uint32_t(1)); }); });
(void)({ const Value t122002 = c2_55547; ({ const Value t122003[] = {Value(({ double t122006 = (num(m3_55545) * num(k_55551)); (t122006 * num(({ const Value t122004[] = {Value(0.12), Value(1.0), ({ const Value t122005 = get(o_55546, NM(350), SITE(82123)); !t122005.none() ? t122005 : Value(1.0); })}; call(G.mix_26, undefined, t122004, uint32_t(3)); }))); })), Value(((-num(m3_55545)) * num(k_55551)))}; invoke(t122002, NM(137), SITE(82124), t122003, uint32_t(2)); }); });
(void)({ const Value t122007 = c2_55547; const Value t122009 = get(t122007, NM(163), SITE(82125)); const double t122010 = (num(t122009) * num(({ const Value t122011[] = {({ const Value t122012 = get(o_55546, NM(350), SITE(82126)); !t122012.none() ? t122012 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_28, undefined, t122011, uint32_t(3)); }))); set(t122007, NM(163), Value(t122010), SITE(82127)); t122010; });
(void)({ const Value t122014 = ({ const Value t122013 = TX(72); set(c2_55547, NM(139), t122013, SITE(82128)); t122013; }); set(c2_55547, NM(138), t122014, SITE(82129)); t122014; });
(void)({ const double t122015 = (1.0 / num(m3_55545)); set(c2_55547, NM(144), Value(t122015), SITE(82130)); t122015; });
(void)({ const Value t122016 = get(K_55542, NM(205), SITE(82131)); set(c2_55547, NM(140), t122016, SITE(82132)); t122016; });
Value col_55554 = ({ const Value t122017 = K_55542; ({ const Value t122018[] = {({ const Value t122019 = K_55542; ({ const Value t122020[] = {({ const Value t122021 = get(K_55542, NM(154), SITE(82133)); ({ const Value t122022[] = {({ const Value t122023 = K_55542; ({ const Value t122024[] = {get(o_55546, NM(2241), SITE(82134))}; invoke(t122023, NM(1453), SITE(82135), t122024, uint32_t(1)); }); })}; invoke(t122021, NM(237), SITE(82136), t122022, uint32_t(1)); }); }), get(get(K_55542, NM(154), SITE(82137)), NM(63), SITE(82138)), Value((0.3 * num(get(get(K_55542, NM(154), SITE(82139)), NM(189), SITE(82140)))))}; invoke(t122019, NM(199), SITE(82141), t122020, uint32_t(3)); }); })}; invoke(t122017, NM(198), SITE(82142), t122018, uint32_t(1)); }); });
(void)({ const Value t122025 = c2_55547; invoke(t122025, NM(141), SITE(82143), nullptr, uint32_t(0)); });
(void)({ const Value t122026 = c2_55547; ({ const Value t122027[] = {Value(0.0), Value((-0.12))}; invoke(t122026, NM(148), SITE(82144), t122027, uint32_t(2)); }); });
(void)({ const Value t122028 = c2_55547; ({ const Value t122029[] = {Value(0.0), Value(0.85)}; invoke(t122028, NM(147), SITE(82145), t122029, uint32_t(2)); }); });
(void)({ const Value t122030 = c2_55547; invoke(t122030, NM(145), SITE(82146), nullptr, uint32_t(0)); });
if (equal(get(o_55546, NM(130), SITE(82147)), Value(2.0))) {
{
(void)({ const Value t122031 = c2_55547; ({ const Value t122032[] = {Value(0.0), Value(0.85)}; invoke(t122031, NM(165), SITE(82148), t122032, uint32_t(2)); }); });
(void)({ const Value t122033 = self; ({ const Value t122034[] = {c2_55547, col_55554, Value(0.0)}; invoke(t122033, NM(445), SITE(82149), t122034, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t122035 = c2_55547; ({ const Value t122036[] = {Value(0.0), Value(0.62)}; invoke(t122035, NM(165), SITE(82150), t122036, uint32_t(2)); }); });
(void)({ const Value t122037[] = {c2_55547, Value(0.56), Value(0.28)}; call(G.awning_1315, undefined, t122037, uint32_t(3)); });
(void)({ const Value t122038 = col_55554; set(c2_55547, NM(49), t122038, SITE(82151)); t122038; });
(void)({ const Value t122039 = c2_55547; invoke(t122039, NM(143), SITE(82152), nullptr, uint32_t(0)); });
(void)({ const Value t122040 = c2_55547; invoke(t122040, NM(145), SITE(82153), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122041 = c2_55547; invoke(t122041, NM(61), SITE(82154), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_55548, NM(84), SITE(82155)), Value(3.0), 0)) {
(void)({ const Value t122042 = self; ({ const Value t122043[] = {K_55542, add(x_55543, Value((((num(d_55550) * 0.22) * num(m3_55545)) * num(k_55551)))), Value((num(y_55544) - ((1.55 * num(m3_55545)) * num(k_55551)))), m3_55545, d_55550, Value((num(x_55543) * 0.13))}; invoke(t122042, NM(2802), SITE(82156), t122043, uint32_t(6)); }); });
}
return undefined;
}
// ease5 48019
Value w8928(const Call& c) { Globals& G = *now_; (void)c;     Value u_56609 = c[0]; 
(void)(u_56609 = ({ const Value t123958[] = {u_56609}; call(G.clamp7_1329, undefined, t123958, uint32_t(1)); }));
return Value(({ double t123960 = ({ Value t123959 = u_56609; (num(t123959) * num(u_56609)); }); (t123960 * (3.0 - (2.0 * num(u_56609)))); }));
}
// at 48077
Value w8932(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56615 = c[0]; Value Y_56616 = c[1]; Value f3_56617 = c[2]; Value t123969 = c[3]; if (t123969.undef()) t123969 = Value(object()); Value o_56618 = t123969; 
Value x_56619 = get(self, NM(0), SITE(83813));
(void)({ const Value t123970 = x_56619; invoke(t123970, NM(54), SITE(83814), nullptr, uint32_t(0)); });
(void)({ const Value t123971 = x_56619; ({ const Value t123972[] = {X_56615, Y_56616}; invoke(t123971, NM(165), SITE(83815), t123972, uint32_t(2)); }); });
(void)({ const Value t123973 = x_56619; ({ const Value t123974[] = {Value(({ double t123978 = ({ Value t123976 = get(self, NM(117), SITE(83816)); (num(t123976) * num(({ const Value t123975 = get(o_56618, NM(96), SITE(83817)); truthy(t123975) ? t123975 : Value(1.0); }))); }); (t123978 * num(({ const Value t123977 = get(o_56618, NM(64), SITE(83818)); truthy(t123977) ? t123977 : Value(1.0); }))); })), Value(({ double t123980 = (-num(get(self, NM(117), SITE(83819)))); (t123980 * num(({ const Value t123979 = get(o_56618, NM(64), SITE(83820)); truthy(t123979) ? t123979 : Value(1.0); }))); }))}; invoke(t123973, NM(137), SITE(83821), t123974, uint32_t(2)); }); });
if (truthy(get(o_56618, NM(617), SITE(83822)))) {
(void)({ const Value t123981 = x_56619; ({ const Value t123982[] = {get(o_56618, NM(617), SITE(83823))}; invoke(t123981, NM(531), SITE(83824), t123982, uint32_t(1)); }); });
}
Value was_56620 = get(self, NM(117), SITE(83825));
if (truthy(get(o_56618, NM(64), SITE(83826)))) {
(void)({ const Value t123983 = self; const Value t123985 = get(t123983, NM(117), SITE(83827)); const double t123986 = (num(t123985) * num(get(o_56618, NM(64), SITE(83828)))); set(t123983, NM(117), Value(t123986), SITE(83829)); t123986; });
}
(void)({ const Value t123988 = ({ const Value t123987 = TX(72); set(x_56619, NM(139), t123987, SITE(83830)); t123987; }); set(x_56619, NM(138), t123988, SITE(83831)); t123988; });
(void)({ const Value t123989[] = {self}; call(f3_56617, undefined, t123989, uint32_t(1)); });
(void)({ const Value t123990 = was_56620; set(self, NM(117), t123990, SITE(83832)); t123990; });
(void)({ const Value t123991 = x_56619; invoke(t123991, NM(61), SITE(83833), nullptr, uint32_t(0)); });
return undefined;
}
// function 48755
Value w9009(const Call& c) { (void)c;     Value p2_56931 = c[0]; 
(void)({ const Value t124842 = p2_56931; ({ const Value t124843[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(6753), Value(1.0)}; invoke(t124842, NM(108), SITE(84316), t124843, uint32_t(6)); }); });
(void)({ const Value t124844 = p2_56931; ({ const Value t124845[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4524), TX(3856), Value(0.01), Value(0.012)}; invoke(t124844, NM(108), SITE(84317), t124845, uint32_t(8)); }); });
(void)({ const Value t124846 = p2_56931; ({ const Value t124847[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(6814), Value(0.0)}; invoke(t124846, NM(599), SITE(84318), t124847, uint32_t(6)); }); });
return undefined;
}
// laptop 48841
Value w9023(const Call& c) { (void)c;     Value p_56974 = c[0]; 
(void)({ const Value t124969 = p_56974; ({ const Value t124970[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3770)}; invoke(t124969, NM(108), SITE(84394), t124970, uint32_t(5)); }); });
(void)({ const Value t124971 = p_56974; ({ const Value t124972[] = {Value(0.17), Value(0.018), Value(function(w9024, "", 1, {}, 2)), Value((-0.25))}; invoke(t124971, NM(410), SITE(84395), t124972, uint32_t(4)); }); });
return undefined;
}
// cloud 49856
Value w9108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_57262 = c[0]; 
const Value t125601 = K_57262; needObject(t125601); Value L3_57263 = get(t125601, NM(154), SITE(84782)); Value mixc14_57264 = get(t125601, NM(199), SITE(84783)); Value world_57265 = get(t125601, NM(101), SITE(84784)); Value S37_57266 = get(world_57265, NM(1716), SITE(84785)); Value t_57267 = get(S37_57266, NM(263), SITE(84786)); bool salt_57268 = equal(get(S37_57266, NM(463), SITE(84787)), TX(2395)); Value c2_57269 = ({ const Value t125602[] = {({ const Value t125603 = L3_57263; ({ const Value t125604[] = {(salt_57268 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t125605 = t_57267; ({ const Value t125606[] = {Value(function(w9109, "", 2, {}, 2))}; invoke(t125605, NM(41), SITE(84788), t125606, uint32_t(1)); }); }))}; invoke(t125603, NM(237), SITE(84789), t125604, uint32_t(1)); }); }), get(L3_57263, NM(246), SITE(84790)), Value((salt_57268 ? 0.06 : 0.08))}; call(mixc14_57264, undefined, t125602, uint32_t(3)); });
return ({ const Value t125607[] = {c2_57269, ({ const Value t125608 = t_57267; ({ const Value t125609[] = {Value(function(w9110, "", 1, {}, 2))}; invoke(t125608, NM(41), SITE(84791), t125609, uint32_t(1)); }); }), Value((0.8 * num(get(L3_57263, NM(189), SITE(84792)))))}; call(mixc14_57264, undefined, t125607, uint32_t(3)); });
}
// mixc_ 49933
Value w9122(const Call& c) { (void)c;     Value K_57358 = c[0]; Value q2_57359 = c[1]; Value t_57360 = c[2]; 
return ({ const Value t125723 = K_57358; ({ const Value t125724[] = {({ const Value t125725 = K_57358; ({ const Value t125726[] = {({ const Value t125727 = get(K_57358, NM(154), SITE(84912)); ({ const Value t125728[] = {q2_57359}; invoke(t125727, NM(237), SITE(84913), t125728, uint32_t(1)); }); }), Value(0.3)}; invoke(t125725, NM(253), SITE(84914), t125726, uint32_t(2)); }); }), get(get(K_57358, NM(154), SITE(84915)), NM(204), SITE(84916)), t_57360}; invoke(t125723, NM(199), SITE(84917), t125724, uint32_t(3)); }); });
}
// near4 50525
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value X_57431 = c[0]; Value x_57432 = c[1]; Value w_57433 = c[2]; 
Value n3_57434 = lengthOf(X_57431, SITE(84952));
(void)(x_57432 = ({ const Value t125804[] = {x_57432, element(X_57431, 0.0), element(X_57431, (num(n3_57434) - 1.0))}; call(G.clamp_25, undefined, t125804, uint32_t(3)); }));
double i_57435 = 0.0;
while ((({ double t125805 = i_57435; (t125805 < (num(n3_57434) - 2.0)); }) && ({ Value t125806 = x_57432; less(t125806, element(X_57431, (i_57435 + 1.0)), 1); }))) {
(i_57435 = (i_57435 + 1.0));
}
double h4_57436 = ({ Value t125807 = element(X_57431, (i_57435 + 1.0)); (num(t125807) - num(element(X_57431, i_57435))); }); double t_57437 = (({ Value t125808 = x_57432; (num(t125808) - num(element(X_57431, i_57435))); }) / h4_57436); double t2_57438 = (t_57437 * t_57437); double t3_57439 = (t2_57438 * t_57437); double a2_57440 = (((2.0 * t3_57439) - (3.0 * t2_57438)) + 1.0); double b_57441 = ((t3_57439 - (2.0 * t2_57438)) + t_57437); double c2_57442 = (((-2.0) * t3_57439) + (3.0 * t2_57438)); double d_57443 = (t3_57439 - t2_57438);
(void)({ const double t125810 = ({ const double t125809 = 0.0; put(w_57433, Value(3.0), Value(t125809)); t125809; }); put(w_57433, Value(0.0), Value(t125810)); t125810; });
(void)({ const double t125811 = a2_57440; put(w_57433, Value(1.0), Value(t125811)); t125811; });
(void)({ const double t125812 = c2_57442; put(w_57433, Value(2.0), Value(t125812)); t125812; });
double p_57444 = ((i_57435 > 0.0) ? (h4_57436 / ({ Value t125813 = element(X_57431, (i_57435 + 1.0)); (num(t125813) - num(element(X_57431, (i_57435 - 1.0)))); })) : 0.0); double q2_57445 = (({ double t125815 = i_57435; (t125815 < (num(n3_57434) - 2.0)); }) ? (h4_57436 / ({ Value t125814 = element(X_57431, (i_57435 + 2.0)); (num(t125814) - num(element(X_57431, i_57435))); })) : 0.0);
if (truthy(p_57444)) {
{
(void)({ const Value t125816 = w_57433; const Value t125817 = Value(0.0); const Value t125818 = element(t125816, t125817); const double t125819 = (num(t125818) - (b_57441 * p_57444)); put(t125816, t125817, Value(t125819)); t125819; });
(void)({ const Value t125820 = w_57433; const Value t125821 = Value(2.0); const Value t125822 = element(t125820, t125821); const Value t125823 = add(t125822, Value((b_57441 * p_57444))); put(t125820, t125821, t125823); t125823; });
}
} else {
{
(void)({ const Value t125824 = w_57433; const Value t125825 = Value(1.0); const Value t125826 = element(t125824, t125825); const double t125827 = (num(t125826) - b_57441); put(t125824, t125825, Value(t125827)); t125827; });
(void)({ const Value t125828 = w_57433; const Value t125829 = Value(2.0); const Value t125830 = element(t125828, t125829); const Value t125831 = add(t125830, Value(b_57441)); put(t125828, t125829, t125831); t125831; });
}
}
if (truthy(q2_57445)) {
{
(void)({ const Value t125832 = w_57433; const Value t125833 = Value(1.0); const Value t125834 = element(t125832, t125833); const double t125835 = (num(t125834) - (d_57443 * q2_57445)); put(t125832, t125833, Value(t125835)); t125835; });
(void)({ const Value t125836 = w_57433; const Value t125837 = Value(3.0); const Value t125838 = element(t125836, t125837); const Value t125839 = add(t125838, Value((d_57443 * q2_57445))); put(t125836, t125837, t125839); t125839; });
}
} else {
{
(void)({ const Value t125840 = w_57433; const Value t125841 = Value(1.0); const Value t125842 = element(t125840, t125841); const double t125843 = (num(t125842) - d_57443); put(t125840, t125841, Value(t125843)); t125843; });
(void)({ const Value t125844 = w_57433; const Value t125845 = Value(2.0); const Value t125846 = element(t125844, t125845); const Value t125847 = add(t125846, Value(d_57443)); put(t125844, t125845, t125847); t125847; });
}
}
return Value(i_57435);
}
// street 50913
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value L3_57493 = c[0]; Value r_57494 = c[1]; 
return ({ const Value t125931[] = {({ const Value t125932[] = {get(L3_57493, NM(328), SITE(84962)), r_57494, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1504, undefined, t125932, uint32_t(5)); })}; call(G.stutter_1506, undefined, t125931, uint32_t(1)); });
}
// poplar 51734
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57820 = c[0]; 
Value l_57821 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_57822 = 0.0;
for (; (i_57822 <= 6.0); (i_57822 = (i_57822 + 1.0))) {
(void)({ const Value t126646 = l_57821; ({ const Value t126647[] = {listed({Value(({ double t126649 = (-(0.085 + (0.03 * num(({ const Value t126648[] = {s2_57820, Value(i_57822)}; call(G.hash_29, undefined, t126648, uint32_t(2)); }))))); (t126649 * std::sin((M_PI * (0.12 + ((0.88 * i_57822) / 6.0))))); })), Value((0.1 + ((0.9 * i_57822) / 6.0)))})}; invoke(t126646, NM(5), SITE(85495), t126647, uint32_t(1)); }); });
} }
{ double i_57823 = 5.0;
for (; (i_57823 >= 0.0); (i_57823 = (i_57823 - 1.0))) {
(void)({ const Value t126651 = l_57821; ({ const Value t126652[] = {listed({Value(({ double t126654 = (0.085 + (0.03 * num(({ const Value t126653[] = {s2_57820, Value(i_57823), Value(1.0)}; call(G.hash_29, undefined, t126653, uint32_t(3)); })))); (t126654 * std::sin((M_PI * (0.12 + ((0.88 * i_57823) / 6.0))))); })), Value((0.1 + ((0.9 * i_57823) / 6.0)))})}; invoke(t126651, NM(5), SITE(85496), t126652, uint32_t(1)); }); });
} }
(void)({ const Value t126655 = l_57821; ({ const Value t126656[] = {listed({Value(0.015), Value(0.0)})}; invoke(t126655, NM(5), SITE(85497), t126656, uint32_t(1)); }); });
(void)({ const Value t126657 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_57821, NM(195), t126657, SITE(85498)); t126657; });
return l_57821;
}
// function 51803
Value w9222(const Call& c) { (void)c;     Value q2_57883 = c[0]; 
return element(q2_57883, 3.0);
}
// function 58042
Value w9457(const Call& c) { (void)c;     Value __59115 = c[0]; Value e_59116 = c[1]; 
return listed({add(Value((-4.0)), e_59116), Value((2.1 - (0.3 * std::sin(((num(e_59116) / 8.0) * M_PI)))))});
}
// function 59065
Value w9570(const Call& c) { (void)c;   const Value a2_59609 = c.fn->held_()[0]; const Value b_59610 = c.fn->held_()[1]; const Value n3_59611 = c.fn->held_()[2]; const Value y02_59612 = c.fn->held_()[3]; const Value y12_59613 = c.fn->held_()[4];  Value __59614 = c[0]; Value i_59615 = c[1]; 
return glue({TX(1626), ({ const Value t130730 = add(a2_59609, Value(({ double t130729 = ({ double t130728 = (num(b_59610) - num(a2_59609)); (t130728 * num(add(i_59615, Value(1.0)))); }); (t130729 / num(add(n3_59611, Value(1.0)))); }))); ({ const Value t130731[] = {Value(2.0)}; invoke(t130730, NM(157), SITE(87921), t130731, uint32_t(1)); }); }), TX(190), y02_59612, TX(1605), y12_59613});
}
// dusk 59195
Value w9574(const Call& c) { Globals& G = *now_; (void)c;     Value K_59625 = c[0]; 
double e_59626 = (num(get(get(get(K_59625, NM(295), SITE(87928)), NM(230), SITE(87929)), NM(298), SITE(87930))) / 0.01745);
return Value(({ double t130749 = ({ Value t130748 = ({ const Value t130746[] = {Value(e_59626), Value((-2.5)), Value(1.0)}; call(G.ease_28, undefined, t130746, uint32_t(3)); }); (num(t130748) * (1.0 - num(({ const Value t130747[] = {Value(e_59626), Value(5.0), Value(13.0)}; call(G.ease_28, undefined, t130747, uint32_t(3)); })))); }); (t130749 * (1.0 - (num(get(get(K_59625, NM(102), SITE(87931)), NM(171), SITE(87932))) * 0.8))); }));
}
// function 59504
Value w9581(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59650 = c.fn->held_()[0]; const Value i_59651 = c.fn->held_()[1]; const Value r_59653 = c.fn->held_()[2];   
return ({ const Value t130854[] = {K_59650, i_59651, Value((-0.6)), Value((num(get(i_59651, NM(88), SITE(87994))) - 5.0)), Value(Jmod(num(get(i_59651, NM(86), SITE(87995))), 97.0)), made(SHAPE(547), {(less(({ const Value t130855[] = {Value(7.0)}; call(r_59653, undefined, t130855, uint32_t(1)); }), Value(0.5), 0) ? TX(49) : TX(51))})}; call(G.people2_1765, undefined, t130854, uint32_t(6)); });
}
// oldstation 59542
Value w9586(const Call& c) { Globals& G = *now_; (void)c;     Value K_59685 = c[0]; Value i_59686 = c[1]; Value T4_59687 = c[2]; 
const Value t130935 = T4_59687; needObject(t130935); Value r_59688 = get(t130935, NM(108), SITE(88050)); double dir_59689 = (less(({ const Value t130936[] = {Value(1.0)}; call(r_59688, undefined, t130936, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_59690 = ({ const Value t130937[] = {K_59685, get(T4_59687, NM(90), SITE(88051)), add(get(T4_59687, NM(33), SITE(88052)), Value(1.0)), get(T4_59687, NM(200), SITE(88053)), get(T4_59687, NM(204), SITE(88054)), Value(dir_59689)}; call(G.pen4_1731, undefined, t130937, uint32_t(6)); }); Value mat5_59691 = ({ const Value t130938[] = {K_59685}; call(G.near5_1729, undefined, t130938, uint32_t(1)); }); Value wall4_59692 = ({ const Value t130939[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_59691, undefined, t130939, uint32_t(1)); }); Value rust2_59693 = ({ const Value t130940[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_59691, undefined, t130940, uint32_t(1)); }); Value dark4_59694 = ({ const Value t130941[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_59691, undefined, t130941, uint32_t(1)); }); const Value t130942 = K_59685; needObject(t130942); Value c2_59695 = get(t130942, NM(110), SITE(88055));
(void)({ const double t130943 = 1.0; set(c2_59695, NM(144), Value(t130943), SITE(88056)); t130943; });
(void)({ const Value t130944 = P14_59690; ({ const Value t130945[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_59692}; invoke(t130944, NM(212), SITE(88057), t130945, uint32_t(5)); }); });
(void)({ const Value t130946 = P14_59690; ({ const Value t130947[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t130948[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_59691, undefined, t130948, uint32_t(1)); })}; invoke(t130946, NM(211), SITE(88058), t130947, uint32_t(2)); }); });
(void)({ const Value t130949 = P14_59690; ({ const Value t130950[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark4_59694}; invoke(t130949, NM(212), SITE(88059), t130950, uint32_t(5)); }); });
(void)({ const Value t130951 = P14_59690; ({ const Value t130952[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark4_59694}; invoke(t130951, NM(212), SITE(88060), t130952, uint32_t(5)); }); });
(void)({ const Value t130953 = P14_59690; ({ const Value t130954[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t130955[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_59691, undefined, t130955, uint32_t(1)); }), Value(1.6)}; invoke(t130953, NM(213), SITE(88061), t130954, uint32_t(3)); }); });
(void)({ const Value t130956 = P14_59690; ({ const Value t130957[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark4_59694}; invoke(t130956, NM(212), SITE(88062), t130957, uint32_t(5)); }); });
if (less(get(T4_59687, NM(200), SITE(88063)), Value(3.4), 1)) {
{
(void)({ const Value t130958 = P14_59690; ({ const Value t130959[] = {TX(3970), Value(6.2), Value(3.35), Value(0.72), ({ const Value t130960 = K_59685; ({ const Value t130961[] = {G.WHITE9_1724, Value(0.42)}; invoke(t130960, NM(198), SITE(88064), t130961, uint32_t(2)); }); })}; invoke(t130958, NM(60), SITE(88065), t130959, uint32_t(5)); }); });
(void)({ const Value t130962 = P14_59690; ({ const Value t130963[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t130964 = K_59685; ({ const Value t130965[] = {G.BLACK8_1726, Value(0.35)}; invoke(t130964, NM(198), SITE(88066), t130965, uint32_t(2)); }); }), Value(0.8)}; invoke(t130962, NM(213), SITE(88067), t130963, uint32_t(3)); }); });
}
}
(void)({ const Value t130966 = P14_59690; ({ const Value t130967[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_59693}; invoke(t130966, NM(211), SITE(88068), t130967, uint32_t(2)); }); });
(void)({ const Value t130968 = P14_59690; ({ const Value t130969[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t130970[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_59691, undefined, t130970, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_59687, NM(200), SITE(88069))))))}; invoke(t130968, NM(213), SITE(88070), t130969, uint32_t(3)); }); });
for (Walk t130971(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t130971.next();) { const Value t130972 = listOf(t130971.now()); Value a2_59697 = element(t130972, 0.0); Value col_59698 = element(t130972, 1.0);
{
(void)({ const Value t130973 = P14_59690; ({ const Value t130974[] = {Value((num(a2_59697) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t130975[] = {col_59698}; call(mat5_59691, undefined, t130975, uint32_t(1)); })}; invoke(t130973, NM(212), SITE(88071), t130974, uint32_t(5)); }); });
(void)({ const Value t130976 = P14_59690; ({ const Value t130977[] = {Value((num(a2_59697) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t130978[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_59691, undefined, t130978, uint32_t(1)); })}; invoke(t130976, NM(212), SITE(88072), t130977, uint32_t(5)); }); });
(void)({ const Value t130979 = P14_59690; ({ const Value t130980[] = {a2_59697, Value(2.22), Value(0.28), ({ const Value t130981[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_59691, undefined, t130981, uint32_t(1)); }), Value(true)}; invoke(t130979, NM(215), SITE(88073), t130980, uint32_t(5)); }); });
(void)({ const Value t130982 = P14_59690; ({ const Value t130983[] = {listed({listed({listed({add(a2_59697, Value(0.3)), Value(1.3)}), listed({add(a2_59697, Value(0.62)), Value(0.8)}), listed({add(a2_59697, Value(0.5)), Value(0.25)})})}), dark4_59694, Value(1.0)}; invoke(t130982, NM(213), SITE(88074), t130983, uint32_t(3)); }); });
}
}
Value Q_59696 = ({ const Value t130984[] = {K_59685, ({ const Value t130985 = P14_59690; ({ const Value t130986[] = {Value((-13.5))}; invoke(t130985, NM(90), SITE(88075), t130986, uint32_t(1)); }); }), ({ const Value t130987 = P14_59690; ({ const Value t130988[] = {Value(0.0)}; invoke(t130987, NM(207), SITE(88076), t130988, uint32_t(1)); }); }), get(T4_59687, NM(200), SITE(88077)), get(T4_59687, NM(204), SITE(88078)), Value(dir_59689)}; call(G.pen4_1731, undefined, t130984, uint32_t(6)); });
(void)({ const Value t130989 = Q_59696; ({ const Value t130990[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_59693}; invoke(t130989, NM(211), SITE(88079), t130990, uint32_t(2)); }); });
(void)({ const Value t130991 = Q_59696; ({ const Value t130992[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark4_59694}; invoke(t130991, NM(211), SITE(88080), t130992, uint32_t(2)); }); });
(void)({ const Value t130993 = Q_59696; ({ const Value t130994[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t130995[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_59691, undefined, t130995, uint32_t(1)); })}; invoke(t130993, NM(212), SITE(88081), t130994, uint32_t(5)); }); });
(void)({ const Value t130996 = Q_59696; ({ const Value t130997[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t130998[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_59691, undefined, t130998, uint32_t(1)); })}; invoke(t130996, NM(212), SITE(88082), t130997, uint32_t(5)); }); });
(void)({ const Value t130999 = P14_59690; ({ const Value t131000[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t131001[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_59691, undefined, t131001, uint32_t(1)); })}; invoke(t130999, NM(212), SITE(88083), t131000, uint32_t(5)); }); });
(void)({ const Value t131002 = P14_59690; ({ const Value t131003[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t131004[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_59691, undefined, t131004, uint32_t(1)); })}; invoke(t131002, NM(211), SITE(88084), t131003, uint32_t(2)); }); });
return undefined;
}
// q2 59731
Value f9594(double a2_59804, double b_59805, double big3_59802) { 
return listed({Value((a2_59804 * big3_59802)), Value((b_59805 * big3_59802))});
}
// shoetree 60313
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value K_60211 = c[0]; Value q2_60212 = c[1]; Value T4_60213 = c[2]; 
Value P14_60214 = ({ const Value t132757[] = {K_60211, q2_60212, T4_60213}; call(G.straight_1768, undefined, t132757, uint32_t(3)); }); const Value t132758 = K_60211; needObject(t132758); Value c2_60215 = get(t132758, NM(110), SITE(89257)); Value wood4_60216 = ({ const Value t132759 = T4_60213; ({ const Value t132760[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t132759, NM(143), SITE(89258), t132760, uint32_t(1)); }); });
(void)({ const Value t132761 = T4_60213; ({ const Value t132762[] = {get(T4_60213, NM(0), SITE(89259)), get(T4_60213, NM(33), SITE(89260)), Value(3.4)}; invoke(t132761, NM(289), SITE(89261), t132762, uint32_t(3)); }); });
Value B12_60217 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t132763 = TX(72); set(c2_60215, NM(139), t132763, SITE(89262)); t132763; });
(void)({ const Value t132764 = P14_60214; ({ const Value t132765[] = {listed({({ const Value t132766 = element(B12_60217, 0.0); ({ const Value t132767[] = {Value(0.0), Value(3.0)}; invoke(t132766, NM(197), SITE(89263), t132767, uint32_t(2)); }); })}), wood4_60216, Value(Jmax(3.0, (0.5 * num(get(T4_60213, NM(200), SITE(89264))))))}; invoke(t132764, NM(213), SITE(89265), t132765, uint32_t(3)); }); });
(void)({ const Value t132768 = P14_60214; ({ const Value t132769[] = {B12_60217, wood4_60216, Value(Jmax(1.5, (0.16 * num(get(T4_60213, NM(200), SITE(89266))))))}; invoke(t132768, NM(213), SITE(89267), t132769, uint32_t(3)); }); });
(void)({ const Value t132770 = TX(657); set(c2_60215, NM(139), t132770, SITE(89268)); t132770; });
{ double j_60218 = 0.0;
for (; (j_60218 < 34.0); (j_60218 = (j_60218 + 1.0))) {
{
Value b_60219 = element(B12_60217, Jmod(j_60218, 7.0)); double e_60220 = double(i32((1.0 + ({ Value t132774 = ({ const Value t132772 = T4_60213; ({ const Value t132773[] = {Value((10.0 + j_60218))}; invoke(t132772, NM(108), SITE(89269), t132773, uint32_t(1)); }); }); (num(t132774) * (num(lengthOf(b_60219, SITE(89270))) - 1.0)); }))) | i32(0.0)); Value u_60221 = ({ const Value t132775 = T4_60213; ({ const Value t132776[] = {Value((50.0 + j_60218))}; invoke(t132775, NM(108), SITE(89271), t132776, uint32_t(1)); }); }); Value a2_60222 = ({ const Value t132777[] = {element(element(b_60219, (e_60220 - 1.0)), 0.0), element(({ const Value t132778 = element(b_60219, e_60220); truthy(t132778) ? t132778 : element(b_60219, (e_60220 - 1.0)); }), 0.0), u_60221}; call(G.mix_26, undefined, t132777, uint32_t(3)); }); Value h4_60223 = ({ const Value t132779[] = {element(element(b_60219, (e_60220 - 1.0)), 1.0), element(({ const Value t132780 = element(b_60219, e_60220); truthy(t132780) ? t132780 : element(b_60219, (e_60220 - 1.0)); }), 1.0), u_60221}; call(G.mix_26, undefined, t132779, uint32_t(3)); }); double l_60224 = (0.25 + (0.5 * num(({ const Value t132781 = T4_60213; ({ const Value t132782[] = {Value((90.0 + j_60218))}; invoke(t132781, NM(108), SITE(89272), t132782, uint32_t(1)); }); }))));
if (less(h4_60223, Value(1.8), 0)) {
continue;
}
double sw_60225 = (0.06 * std::sin(({ double t132783 = (num(get(K_60211, NM(105), SITE(89273))) * 1.3); (t132783 + j_60218); })));
(void)({ const Value t132784 = P14_60214; ({ const Value t132785[] = {listed({listed({listed({a2_60222, h4_60223}), listed({add(a2_60222, Value(sw_60225)), Value((num(h4_60223) - l_60224))})})}), ({ const Value t132786 = K_60211; ({ const Value t132787[] = {G.BLACK8_1726, Value(0.4)}; invoke(t132786, NM(198), SITE(89274), t132787, uint32_t(2)); }); }), Value(0.6)}; invoke(t132784, NM(213), SITE(89275), t132785, uint32_t(3)); }); });
(void)({ const Value t132788 = P14_60214; ({ const Value t132789[] = {listed({listed({Value((num(add(a2_60222, Value(sw_60225))) - 0.07)), Value((num(h4_60223) - l_60224))}), listed({Value((num(add(a2_60222, Value(sw_60225))) - 0.07)), Value(((num(h4_60223) - l_60224) - 0.2))}), listed({add(add(a2_60222, Value(sw_60225)), Value(0.22)), Value(((num(h4_60223) - l_60224) - 0.2))}), listed({add(add(a2_60222, Value(sw_60225)), Value(0.2)), Value(((num(h4_60223) - l_60224) - 0.12))}), listed({add(add(a2_60222, Value(sw_60225)), Value(0.06)), Value((num(h4_60223) - l_60224))})}), ({ const Value t132790 = T4_60213; ({ const Value t132791[] = {({ Value t132794 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t132794, double(i32((num(({ const Value t132792 = T4_60213; ({ const Value t132793[] = {Value((130.0 + j_60218))}; invoke(t132792, NM(108), SITE(89276), t132793, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t132790, NM(143), SITE(89277), t132791, uint32_t(1)); }); }), Value(false)}; invoke(t132788, NM(211), SITE(89278), t132789, uint32_t(3)); }); });
}
} }
return undefined;
}
// aspen 60745
Value w9721(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t133224[] = {Value(6.0), G.aspen_1800}; call(G.set4_1796, undefined, t133224, uint32_t(2)); });
}
// function 61469
Value w9760(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_60615 = c.fn->held_()[0];  Value K_60616 = c[0]; Value i_60617 = c[1]; Value T4_60618 = c[2]; 
if (!truthy(({ const Value t133454[] = {K_60616, i_60617}; call(G.wet3_1675, undefined, t133454, uint32_t(2)); }))) {
return ({ const Value t133455[] = {K_60616, i_60617, T4_60618}; call(f3_60615, undefined, t133455, uint32_t(3)); });
}
Value z_60619 = add(({ const Value t133456[] = {get(K_60616, NM(101), SITE(89648)), get(i_60617, NM(64), SITE(89649))}; call(G.far2_359, undefined, t133456, uint32_t(2)); }), Value(24.0));
if (less(z_60619, Value(200.0), 0)) {
return undefined;
}
double m3_60620 = ({ Value t133457 = get(K_60616, NM(166), SITE(89650)); (num(t133457) / num(add(z_60619, get(K_60616, NM(257), SITE(89651))))); });
(void)({ const Value t133458[] = {K_60616, ({ Obj* t133459 = object(2); copyInto(t133459, i_60617); t133459->put(NM(88), z_60619); Value{t133459}; }), ({ Obj* t133460 = object(5); copyInto(t133460, T4_60618); t133460->put(NM(90), ({ const Value t133461 = K_60616; ({ const Value t133462[] = {get(i_60617, NM(64), SITE(89652)), z_60619}; invoke(t133461, NM(268), SITE(89653), t133462, uint32_t(2)); }); })); t133460->put(NM(33), add(({ const Value t133463 = K_60616; ({ const Value t133464[] = {({ const Value t133465 = get(K_60616, NM(63), SITE(89654)); ({ const Value t133466[] = {get(i_60617, NM(64), SITE(89655)), z_60619}; invoke(t133465, NM(6), SITE(89656), t133466, uint32_t(2)); }); }), z_60619}; invoke(t133463, NM(269), SITE(89657), t133464, uint32_t(2)); }); }), Value(1.0))); t133460->put(NM(200), Value(m3_60620)); t133460->put(NM(206), ({ const Value t133467[] = {K_60616, z_60619}; call(G.near23_1664, undefined, t133467, uint32_t(2)); })); Value{t133460}; })}; call(f3_60615, undefined, t133458, uint32_t(3)); });
return undefined;
}
// warm8 62238
Value w9802(const Call& c) { Globals& G = *now_; (void)c;     Value e_60709 = c[0]; 
return ({ const Value t133583 = ({ const Value t133582[] = {e_60709}; call(G.dry2_1866, undefined, t133582, uint32_t(1)); }); !truthy(t133583) ? t133583 : Value(less(get(get(e_60709, NM(102), SITE(89713)), NM(84), SITE(89714)), Value(14.0), 1)); });
}
// loghill 63736
Value w9939(const Call& c) { Globals& G = *now_; (void)c;     Value K_61571 = c[0]; Value i_61572 = c[1]; Value T4_61573 = c[2]; 
Value P14_61574 = ({ const Value t135918[] = {K_61571, T4_61573, made(SHAPE(177), {Value((less(({ const Value t135919 = T4_61573; ({ const Value t135920[] = {Value(1.0)}; invoke(t135919, NM(108), SITE(91099), t135920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135918, uint32_t(3)); }); Value s2_61575 = get(i_61572, NM(86), SITE(91100));
(void)({ const Value t135921 = P14_61574; ({ const Value t135922[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t135923 = K_61571; ({ const Value t135924[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t135923, NM(253), SITE(91101), t135924, uint32_t(2)); }); })}; invoke(t135921, NM(211), SITE(91102), t135922, uint32_t(2)); }); });
(void)({ const Value t135925 = P14_61574; ({ const Value t135926[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t135925, NM(211), SITE(91103), t135926, uint32_t(3)); }); });
{ double e_61576 = 0.0;
for (; (e_61576 < 13.0); (e_61576 = (e_61576 + 1.0))) {
{
double a2_61577 = ({ double t135929 = ((-26.0) + (e_61576 * 4.4)); (t135929 + (2.0 * num(({ const Value t135928[] = {s2_61575, Value(e_61576)}; call(G.hash_29, undefined, t135928, uint32_t(2)); })))); }); double b_61578 = ((6.4 - (std::fabs(a2_61577) * 0.19)) * num(({ const Value t135930[] = {s2_61575, Value(e_61576), Value(1.0)}; call(G.hash_29, undefined, t135930, uint32_t(3)); }))); double len_61579 = (2.0 + (5.0 * num(({ const Value t135931[] = {s2_61575, Value(e_61576), Value(2.0)}; call(G.hash_29, undefined, t135931, uint32_t(3)); })))); double t_61580 = (0.7 + (0.5 * num(({ const Value t135932[] = {s2_61575, Value(e_61576), Value(3.0)}; call(G.hash_29, undefined, t135932, uint32_t(3)); })))); double u_61581 = (0.3 * (num(({ const Value t135933[] = {s2_61575, Value(e_61576), Value(4.0)}; call(G.hash_29, undefined, t135933, uint32_t(3)); })) - 0.5));
(void)({ const Value t135934 = P14_61574; ({ const Value t135935[] = {Value(a2_61577), Value((b_61578 + (t_61580 / 2.0))), Value((a2_61577 + len_61579)), Value(((b_61578 + (t_61580 / 2.0)) + (u_61581 * len_61579))), Value(t_61580), ({ Value t135936 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t135936, Jmod(e_61576, 3.0)); })}; invoke(t135934, NM(214), SITE(91104), t135935, uint32_t(6)); }); });
(void)({ const Value t135937 = P14_61574; ({ const Value t135938[] = {Value(a2_61577), Value((b_61578 + (t_61580 / 2.0))), Value((t_61580 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t135937, NM(215), SITE(91105), t135938, uint32_t(4)); }); });
(void)({ const Value t135939 = P14_61574; ({ const Value t135940[] = {Value(a2_61577), Value((b_61578 + (t_61580 / 2.0))), Value((t_61580 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t135939, NM(215), SITE(91106), t135940, uint32_t(5)); }); });
}
} }
(void)({ const Value t135941[] = {K_61571, i_61572, Value((num(get(i_61572, NM(88), SITE(91107))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(204), {TX(615), Value(1.0)})})})}; call(G.people3_1886, undefined, t135941, uint32_t(4)); });
return undefined;
}
// guardpost 64777
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value K_62245 = c[0]; Value q2_62246 = c[1]; Value T4_62247 = c[2]; 
Value P14_62248 = f92(K_62245, T4_62247, undefined);
(void)({ const Value t137556 = P14_62248; ({ const Value t137557[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t137556, NM(212), SITE(92149), t137557, uint32_t(5)); }); });
(void)({ const Value t137558 = P14_62248; ({ const Value t137559[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t137558, NM(212), SITE(92150), t137559, uint32_t(5)); }); });
(void)({ const Value t137560 = P14_62248; ({ const Value t137561[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_62246, NM(92), SITE(92151)), made(SHAPE(423), {Value(1.0)})}; invoke(t137560, NM(222), SITE(92152), t137561, uint32_t(10)); }); });
(void)({ const Value t137562 = P14_62248; ({ const Value t137563[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_62248, NM(205), SITE(92153)), Value(2.0)}; invoke(t137562, NM(213), SITE(92154), t137563, uint32_t(3)); }); });
{ double e_62250 = 0.0;
for (; (e_62250 < 7.0); (e_62250 = (e_62250 + 1.0))) {
(void)({ const Value t137565 = P14_62248; ({ const Value t137566[] = {Value((2.0 + (e_62250 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_62250) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t137565, NM(212), SITE(92155), t137566, uint32_t(6)); }); });
} }
Value l_62249 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_62251 = (-9.0);
for (; (a2_62251 <= (-2.0)); (void)(a2_62251 = (a2_62251 + 1.75))) {
(void)({ const Value t137568 = l_62249; ({ const Value t137569[] = {listed({listed({Value(a2_62251), Value(0.0)}), listed({Value(a2_62251), Value(2.2)}), listed({Value((a2_62251 - 0.3)), Value(2.5)})})}; invoke(t137568, NM(5), SITE(92156), t137569, uint32_t(1)); }); });
} }
(void)({ const Value t137570 = P14_62248; ({ const Value t137571[] = {l_62249, get(P14_62248, NM(205), SITE(92157)), Value(0.9)}; invoke(t137570, NM(213), SITE(92158), t137571, uint32_t(3)); }); });
(void)({ const Value t137572 = P14_62248; ({ const Value t137573[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t137572, NM(225), SITE(92159), t137573, uint32_t(4)); }); });
(void)({ const Value t137574[] = {K_62245, q2_62246, Value(1.7), made(SHAPE(1611), {Value(1.0), TX(7580), TX(7580), Value(1.0), TX(7581)})}; call(G.one4_1906, undefined, t137574, uint32_t(4)); });
return undefined;
}
// atRoad 65175
Value w10111(const Call& c) { (void)c;     Value K_62504 = c[0]; Value i_62505 = c[1]; Value T4_62506 = c[2]; 
return ({ Obj* t138219 = object(2); copyInto(t138219, T4_62506); t138219->put(NM(33), ({ const Value t138220 = K_62504; ({ const Value t138221[] = {({ const Value t138222 = get(K_62504, NM(101), SITE(92576)); ({ const Value t138223[] = {get(i_62505, NM(64), SITE(92577))}; invoke(t138222, NM(344), SITE(92578), t138223, uint32_t(1)); }); }), get(i_62505, NM(88), SITE(92579))}; invoke(t138220, NM(269), SITE(92580), t138221, uint32_t(2)); }); })); Value{t138219}; });
}
// dryDay 66072
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value e_62948 = c[0]; 
return ({ const Value t139431 = ({ const Value t139430[] = {e_62948}; call(G.day9_1942, undefined, t139430, uint32_t(1)); }); !truthy(t139431) ? t139431 : Value(less(get(get(e_62948, NM(102), SITE(93329)), NM(83), SITE(93330)), Value(0.1), 0)); });
}
// fever 66571
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63108 = c[0]; 
Value L3_63110 = Value(array()); Value W8_63111 = listed({({ const Value t139607[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_1957, undefined, t139607, uint32_t(6)); })}); double n3_63112 = 6.0;
{ double i_63114 = 0.0;
for (; (i_63114 < n3_63112); (i_63114 = (i_63114 + 1.0))) {
{
double u_63115 = (((i_63114 / (n3_63112 - 1.0)) * 2.0) - 1.0); double x_63116 = (u_63115 * 0.36); double y_63117 = ((0.62 + (0.28 * num(({ const Value t139609[] = {s2_63108, Value(i_63114), Value(5.0)}; call(G.hash_29, undefined, t139609, uint32_t(3)); })))) - (0.1 * std::fabs(u_63115)));
(void)({ const Value t139610 = W8_63111; ({ const Value t139611[] = {({ const Value t139612[] = {Value(0.02), Value(0.34), Value((x_63116 * 0.6)), Value((y_63117 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_1957, undefined, t139612, uint32_t(6)); }), ({ const Value t139613[] = {Value((x_63116 * 0.6)), Value((y_63117 - 0.12)), Value(x_63116), Value(y_63117), Value(0.01), Value(0.005)}; call(G.stick2_1957, undefined, t139613, uint32_t(6)); })}; invoke(t139610, NM(5), SITE(93375), t139611, uint32_t(2)); }); });
(void)({ const Value t139614 = L3_63110; ({ const Value t139615[] = {({ const Value t139616[] = {Value(({ double t139617 = (num(s2_63108) * 9.0); (t139617 + i_63114); })), Value(x_63116), Value(y_63117), Value((0.17 + (0.08 * num(f10210((20.0 + i_63114), s2_63108))))), Value((0.1 + (0.05 * num(f10210((30.0 + i_63114), s2_63108))))), Value(7.0)}; call(G.cushion_1959, undefined, t139616, uint32_t(6)); })}; invoke(t139614, NM(5), SITE(93376), t139615, uint32_t(1)); }); });
}
} }
return ({ const Value t139618[] = {({ const Value t139619[] = {L3_63110, W8_63111}; call(G.many2_1956, undefined, t139619, uint32_t(2)); }), G.ball_1962}; call(G.far3_1960, undefined, t139618, uint32_t(2)); });
}
// window2 66722
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value K_63243 = c[0]; Value P14_63244 = c[1]; Value x_63245 = c[2]; Value y_63246 = c[3]; Value w_63247 = c[4]; Value h4_63248 = c[5]; Value col_63249 = c[6]; Value s2_63250 = c[7]; Value lit6_63251 = c[8]; Value line8_63252 = c[9]; 
(void)({ const Value t139786 = P14_63244; ({ const Value t139787[] = {x_63245, y_63246, w_63247, h4_63248, col_63249, line8_63252}; invoke(t139786, NM(212), SITE(93409), t139787, uint32_t(6)); }); });
double a2_63253 = (less(lit6_63251, Value(0.0), 1) ? (num(lit6_63251) * num(({ const Value t139788 = get(K_63243, NM(154), SITE(93410)); ({ const Value t139789[] = {({ const Value t139790[] = {s2_63250, Value(773.0)}; call(G.hash_29, undefined, t139790, uint32_t(2)); }), ({ const Value t139791[] = {s2_63250, Value(774.0)}; call(G.hash_29, undefined, t139791, uint32_t(2)); })}; invoke(t139788, NM(239), SITE(93411), t139789, uint32_t(2)); }); }))) : 0.0);
if ((a2_63253 > 0.01)) {
(void)({ const Value t139792 = P14_63244; ({ const Value t139793[] = {x_63245, y_63246, w_63247, h4_63248, ({ const Value t139794 = K_63243; ({ const Value t139795[] = {G.WARM9_1988, Value((0.92 * a2_63253))}; invoke(t139794, NM(198), SITE(93412), t139795, uint32_t(2)); }); }), Value(false)}; invoke(t139792, NM(212), SITE(93413), t139793, uint32_t(6)); }); });
}
return undefined;
}
// X 67719
double f10392(double e_63928, double n3_63920, Value T4_63919) { 
return (((e_63928 - ((n3_63920 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t141425 = T4_63919; ({ const Value t141426[] = {Value((20.0 + e_63928))}; invoke(t141425, NM(108), SITE(94420), t141426, uint32_t(1)); }); }))));
}
// function 67746
Value w10395(const Call& c) { (void)c;   const Value K_63917 = c.fn->held_()[0]; const Value i_63918 = c.fn->held_()[1]; const double n3_63920 = num(c.fn->held_()[2]); const Value T4_63919 = c.fn->held_()[3];   
{ double j_63937 = 0.0;
for (; (j_63937 < 4.0); (j_63937 = (j_63937 + 1.0))) {
{
double u_63938 = ({ double t141451 = (num(get(K_63917, NM(105), SITE(94436))) * 0.06); (t141451 + j_63937); });
(void)({ const Value t141452 = K_63917; ({ const Value t141453[] = {({ Value t141455 = add(({ Value t141454 = get(i_63918, NM(64), SITE(94437)); add(t141454, Value(f10392(1.0, n3_63920, T4_63919))); }), Value(4.0)); add(t141455, Value((5.0 * std::sin((u_63938 + (j_63937 * 2.0)))))); }), Value((num(get(i_63918, NM(88), SITE(94438))) - 1.5)), ({ Obj* t141456 = object(4); copyInto(t141456, ({ const Value t141457 = K_63917; ({ const Value t141458[] = {Value(Jmod(num(({ Value t141459 = get(i_63918, NM(86), SITE(94439)); add(t141459, Value(j_63937)); })), 89.0))}; invoke(t141457, NM(330), SITE(94440), t141458, uint32_t(1)); }); })); t141456->put(NM(117), Value(((j_63937 > 1.0) ? 0.66 : 1.0))); t141456->put(NM(96), Value(((std::cos((u_63938 + (j_63937 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t141456->put(NM(93), ((j_63937 > 1.0) ? Value(({ double t141460 = (num(get(K_63917, NM(105), SITE(94441))) * 5.0); (t141460 + j_63937); })) : ({ 0.0; undefined; }))); Value{t141456}; })}; invoke(t141452, NM(107), SITE(94442), t141453, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 67944
Value w10421(const Call& c) { (void)c;   const Value K_64050 = c.fn->held_()[0]; const Value i_64051 = c.fn->held_()[1];   
{ double j_64058 = 0.0;
for (; (j_64058 < 5.0); (j_64058 = (j_64058 + 1.0))) {
(void)({ const Value t141913 = K_64050; ({ const Value t141914[] = {({ Value t141915 = add(get(i_64051, NM(64), SITE(94761)), Value(10.0)); add(t141915, Value((j_64058 * 1.3))); }), Value((num(get(i_64051, NM(88), SITE(94762))) - 1.0)), ({ Obj* t141916 = object(4); copyInto(t141916, ({ const Value t141917 = K_64050; ({ const Value t141918[] = {Value(Jmod(num(({ Value t141919 = get(i_64051, NM(86), SITE(94763)); add(t141919, Value(j_64058)); })), 67.0))}; invoke(t141917, NM(330), SITE(94764), t141918, uint32_t(1)); }); })); t141916->put(NM(112), ({ Value t141920 = listed({TX(7567), TX(7725), TX(7567), TX(7726), TX(704)}); element(t141920, j_64058); })); t141916->put(NM(117), Value(((j_64058 == 2.0) ? 0.7 : 1.0))); t141916->put(NM(96), Value((truthy(double(i32(j_64058) & i32(1.0))) ? (-1.0) : 1.0))); Value{t141916}; })}; invoke(t141913, NM(107), SITE(94765), t141914, uint32_t(3)); }); });
} }
return undefined;
}
// quivers 68284
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value K_64266 = c[0]; Value i_64267 = c[1]; Value T4_64268 = c[2]; 
if (!truthy(({ const Value t142615[] = {K_64266, i_64267, Value((-40.0)), Value(40.0)}; call(G.wide2_2020, undefined, t142615, uint32_t(4)); }))) {
return undefined;
}
Value P14_64269 = ({ const Value t142616[] = {K_64266, i_64267, T4_64268}; call(G.at5_2019, undefined, t142616, uint32_t(3)); }); Value l_64270 = Value(array());
{ double e_64271 = 0.0;
for (; (e_64271 < 11.0); (e_64271 = (e_64271 + 1.0))) {
{
bool big3_64272 = less(({ const Value t142618 = T4_64268; ({ const Value t142619[] = {Value((e_64271 + 50.0))}; invoke(t142618, NM(108), SITE(95267), t142619, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t142620 = l_64270; ({ const Value t142621[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t142624 = (e_64271 * 0.618); add(Value(t142624), ({ const Value t142622 = T4_64268; ({ const Value t142623[] = {Value(70.0)}; invoke(t142622, NM(108), SITE(95268), t142623, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_64272 ? (3.0 + (2.4 * num(({ const Value t142625 = T4_64268; ({ const Value t142626[] = {Value(e_64271)}; invoke(t142625, NM(108), SITE(95269), t142626, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t142627 = T4_64268; ({ const Value t142628[] = {Value(e_64271)}; invoke(t142627, NM(108), SITE(95270), t142628, uint32_t(1)); }); }))))))})}; invoke(t142620, NM(5), SITE(95271), t142621, uint32_t(1)); }); });
}
} }
(void)({ const Value t142629[] = {K_64266, P14_64269, get(T4_64268, NM(206), SITE(95272)), l_64270, get(i_64267, NM(86), SITE(95273)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2024, undefined, t142629, uint32_t(6)); });
{ double e_64273 = 0.0;
for (; (e_64273 < 8.0); (e_64273 = (e_64273 + 1.0))) {
(void)({ double t142638 = ({ double t142634 = ({ double t142631 = (num(get(i_64267, NM(64), SITE(95274))) - 30.0); (t142631 + (e_64273 * 8.4)); }); (t142634 + (3.0 * num(({ const Value t142632 = T4_64268; ({ const Value t142633[] = {Value((e_64273 + 20.0))}; invoke(t142632, NM(108), SITE(95275), t142633, uint32_t(1)); }); })))); }); double t142639 = (num(get(i_64267, NM(88), SITE(95276))) - 1.0); double t142640 = (4.5 + (3.0 * num(({ const Value t142635 = T4_64268; ({ const Value t142636[] = {Value((e_64273 + 30.0))}; invoke(t142635, NM(108), SITE(95277), t142636, uint32_t(1)); }); })))); Value t142641 = ({ Value t142637 = get(i_64267, NM(86), SITE(95278)); add(t142637, Value(e_64273)); }); f2531(K_64266, TX(7738), Value(t142638), Value(t142639), Value(t142640), t142641, get(T4_64268, NM(206), SITE(95279)), undefined, undefined); });
} }
return undefined;
}
// q2 68352
Value f10457(double a2_64328, double h4_64329, double x_64322, double d_64324, double k_64326, double b_64323) { 
return listed({Value((x_64322 + ((a2_64328 * d_64324) * k_64326))), Value((b_64323 + (h4_64329 * k_64326)))});
}
// function 68899
Value w10499(const Call& c) { (void)c;   const Value heap5_64475 = c.fn->held_()[0]; const Value land_64469 = c.fn->held_()[1]; const Value k_64471 = c.fn->held_()[2];   
return ({ const Value t143182 = ({ const Value t143178 = ({ const Value t143173 = heap5_64475; !truthy(t143173) ? t143173 : Value(!truthy(({ Value t143170; t143170 = ({ const Value t143171 = get(land_64469, NM(1412), SITE(95624)); if (t143171.none()) goto L143169; ({ const Value t143172[] = {k_64471}; invoke(t143171, NM(10), SITE(95625), t143172, uint32_t(1)); }); }); L143169: t143170; }))); }); !truthy(t143178) ? t143178 : Value(!truthy(({ Value t143175; t143175 = ({ const Value t143176 = get(land_64469, NM(1408), SITE(95626)); if (t143176.none()) goto L143174; ({ const Value t143177[] = {k_64471}; invoke(t143176, NM(10), SITE(95627), t143177, uint32_t(1)); }); }); L143174: t143175; }))); }); !truthy(t143182) ? t143182 : Value(!truthy(({ Value t143180; t143180 = ({ const Value t143181 = get(land_64469, NM(1473), SITE(95628)); if (t143181.none()) goto L143179; element(t143181, k_64471); }); L143179: t143180; }))); });
}
// junk 70978
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65334 = c[0]; Value i_65335 = c[1]; Value T4_65336 = c[2]; 
const Value t145513 = T4_65336; needObject(t145513); Value r_65337 = get(t145513, NM(108), SITE(97029)); const Value t145514 = K_65334; needObject(t145514); Value c2_65338 = get(t145514, NM(110), SITE(97030)); Value css11_65339 = get(t145514, NM(198), SITE(97031)); Value L3_65340 = get(t145514, NM(154), SITE(97032)); const Value t145518 = listOf(({ const Value t145515[] = {({ Value t145517 = get(K_65334, NM(105), SITE(97033)); add(t145517, Value((400.0 * num(({ const Value t145516[] = {Value(1.0)}; call(r_65337, undefined, t145516, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_1875, undefined, t145515, uint32_t(4)); })); Value u_65341 = element(t145518, 0.0); Value off3_65342 = element(t145518, 1.0); Value turned3_65343 = element(t145518, 2.0); Value y_65344 = ({ const Value t145519 = K_65334; ({ const Value t145520[] = {Value(0.0), add(get(i_65335, NM(88), SITE(97034)), off3_65342)}; invoke(t145519, NM(269), SITE(97035), t145520, uint32_t(2)); }); }); Value x_65345 = ({ const Value t145521 = K_65334; ({ const Value t145522[] = {add(get(i_65335, NM(64), SITE(97036)), u_65341), add(get(i_65335, NM(88), SITE(97037)), off3_65342)}; invoke(t145521, NM(268), SITE(97038), t145522, uint32_t(2)); }); }); double m3_65346 = Jmax((({ Value t145524 = get(K_65334, NM(166), SITE(97039)); (num(t145524) / num(({ Value t145523 = add(get(i_65335, NM(88), SITE(97040)), off3_65342); add(t145523, get(K_65334, NM(257), SITE(97041))); }))); }) * 1.25), 0.5); Value P14_65347 = ({ const Value t145525[] = {K_65334, x_65345, y_65344, Value(m3_65346), get(T4_65336, NM(204), SITE(97042)), ({ const Value t145526[] = {turned3_65343, Value(0.3)}; call(G.broad_1876, undefined, t145526, uint32_t(2)); })}; call(G.pen5_2079, undefined, t145525, uint32_t(6)); });
(void)({ const double t145527 = 0.9; set(c2_65338, NM(144), Value(t145527), SITE(97043)); t145527; });
(void)({ const Value t145528[] = {K_65334, x_65345, y_65344, Value((27.0 * m3_65346)), Value((3.0 * m3_65346)), Value(0.3)}; call(G.mirrorOf_2126, undefined, t145528, uint32_t(6)); });
(void)({ const Value t145529 = P14_65347; ({ const Value t145530[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t145531 = T4_65336; ({ const Value t145532[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t145531, NM(206), SITE(97044), t145532, uint32_t(1)); }); })}; invoke(t145529, NM(461), SITE(97045), t145530, uint32_t(2)); }); });
(void)({ const Value t145533 = P14_65347; ({ const Value t145534[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t145535 = T4_65336; ({ const Value t145536[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t145535, NM(206), SITE(97046), t145536, uint32_t(1)); }); })}; invoke(t145533, NM(212), SITE(97047), t145534, uint32_t(5)); }); });
if ((m3_65346 > 0.8)) {
{ double e_65353 = 0.0;
for (; (e_65353 < 7.0); (e_65353 = (e_65353 + 1.0))) {
(void)({ const Value t145538 = P14_65347; ({ const Value t145539[] = {Value(((-8.4) + (e_65353 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t145540[] = {K_65334, ({ const Value t145541[] = {Value((10.0 + e_65353))}; call(r_65337, undefined, t145541, uint32_t(1)); })}; call(G.pane3_2078, undefined, t145540, uint32_t(2)); }), Value(false)}; invoke(t145538, NM(212), SITE(97048), t145539, uint32_t(6)); }); });
} }
}
(void)f10663((-7.0), 14.0, 6.5, P14_65347, T4_65336, m3_65346, css11_65339);
(void)f10663(0.6, 19.0, 8.6, P14_65347, T4_65336, m3_65346, css11_65339);
(void)f10663(8.8, 13.0, 6.0, P14_65347, T4_65336, m3_65346, css11_65339);
if (less(get(L3_65340, NM(189), SITE(97049)), Value(0.01), 1)) {
{
(void)({ const Value t145542[] = {K_65334, P14_65347, ({ const Value t145543 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t145544[] = {Value(function(w10665, "", 1, {}, 2))}; invoke(t145543, NM(41), SITE(97050), t145544, uint32_t(1)); }); }), G.WARM11_2070, Value(1.0), Value(1.4)}; call(G.lampRow_2129, undefined, t145542, uint32_t(6)); });
(void)({ const Value t145546 = ({ const Value t145545[] = {G.WARM11_2070, Value((0.2 * num(get(L3_65340, NM(189), SITE(97051)))))}; call(css11_65339, undefined, t145545, uint32_t(2)); }); set(c2_65338, NM(49), t145546, SITE(97052)); t145546; });
for (Walk t145547(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t145547.next();) { Value a2_65355 = t145547.now();
(void)({ const Value t145548 = c2_65338; ({ const Value t145549[] = {({ const Value t145550 = P14_65347; ({ const Value t145551[] = {a2_65355}; invoke(t145550, NM(90), SITE(97053), t145551, uint32_t(1)); }); }), add(y_65344, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t145548, NM(243), SITE(97054), t145549, uint32_t(4)); }); });
}
}
}
return undefined;
}
// room 72030
Value w10733(const Call& c) { (void)c;      
return made(SHAPE(1727), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(634)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// squarefire 74761
Value w10918(const Call& c) { Globals& G = *now_; (void)c;     Value K_67311 = c[0]; Value i_67312 = c[1]; Value T4_67313 = c[2]; 
Value P14_67314 = ({ const Value t151165[] = {K_67311, i_67312, T4_67313}; call(G.PT2_2188, undefined, t151165, uint32_t(3)); }); const Value t151166 = K_67311; needObject(t151166); Value L3_67315 = get(t151166, NM(154), SITE(100533)); Value c2_67316 = get(t151166, NM(110), SITE(100534)); Value time_67317 = get(t151166, NM(105), SITE(100535)); double t_67318 = Jmod((Jmod(num(get(get(K_67311, NM(103), SITE(100536)), NM(104), SITE(100537))), 24.0) + 24.0), 24.0); Value eve6_67319 = ({ Value t151169 = ({ const Value t151167[] = {Value(t_67318), Value(16.5), Value(18.5)}; call(G.ease_28, undefined, t151167, uint32_t(3)); }); add(t151169, Value(((t_67318 < 6.0) ? (1.0 - num(({ const Value t151168[] = {Value(t_67318), Value(0.6), Value(2.0)}; call(G.ease_28, undefined, t151168, uint32_t(3)); }))) : 0.0))); });
{ double y_67320 = 1.0;
for (; (y_67320 >= 0.0); (y_67320 = (y_67320 - 1.0))) {
{ double e_67321 = 0.0;
for (; (e_67321 < 7.0); (e_67321 = (e_67321 + 1.0))) {
{
double a2_67322 = ({ double t151172 = ((-23.0) + (e_67321 * 6.6)); (t151172 + (y_67320 * 3.0)); }); double b_67323 = (y_67320 * 1.5);
(void)({ const Value t151173 = P14_67314; ({ const Value t151174[] = {listed({listed({listed({Value(a2_67322), Value(b_67323)}), listed({Value(a2_67322), Value((b_67323 + 2.4))})}), listed({listed({Value((a2_67322 + 5.0)), Value(b_67323)}), listed({Value((a2_67322 + 5.0)), Value((b_67323 + 2.4))})})}), ({ const Value t151175 = T4_67313; ({ const Value t151176[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t151175, NM(206), SITE(100538), t151176, uint32_t(1)); }); }), Value(1.0)}; invoke(t151173, NM(213), SITE(100539), t151174, uint32_t(3)); }); });
(void)({ const Value t151177 = P14_67314; ({ const Value t151178[] = {listed({listed({Value((a2_67322 - 0.3)), Value((b_67323 + 2.3))}), listed({Value(a2_67322), Value((b_67323 + 3.0))}), listed({Value((a2_67322 + 5.0)), Value((b_67323 + 3.0))}), listed({Value((a2_67322 + 5.3)), Value((b_67323 + 2.3))})}), ({ const Value t151179 = T4_67313; ({ const Value t151180[] = {({ Value t151182 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t151182, Jmod(({ double t151181 = e_67321; (t151181 + y_67320); }), 3.0)); })}; invoke(t151179, NM(206), SITE(100540), t151180, uint32_t(1)); }); })}; invoke(t151177, NM(211), SITE(100541), t151178, uint32_t(2)); }); });
(void)({ const Value t151183 = P14_67314; ({ const Value t151184[] = {Value((a2_67322 + 0.3)), Value(b_67323), Value(4.4), Value(0.9), ({ const Value t151185 = T4_67313; ({ const Value t151186[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t151185, NM(206), SITE(100542), t151186, uint32_t(1)); }); })}; invoke(t151183, NM(212), SITE(100543), t151184, uint32_t(5)); }); });
{ double k_67324 = 0.0;
for (; (k_67324 < 7.0); (k_67324 = (k_67324 + 1.0))) {
(void)({ const Value t151188 = P14_67314; ({ const Value t151189[] = {Value(((a2_67322 + 0.6) + (k_67324 * 0.62))), Value((b_67323 + 1.08)), Value(0.2), ({ const Value t151190 = T4_67313; ({ const Value t151191[] = {({ Value t151193 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t151193, Jmod(({ double t151192 = e_67321; (t151192 + double(i32(k_67324) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t151190, NM(206), SITE(100544), t151191, uint32_t(1)); }); }), Value(false)}; invoke(t151188, NM(215), SITE(100545), t151189, uint32_t(5)); }); });
} }
if (less(get(L3_67315, NM(189), SITE(100546)), Value(0.01), 1)) {
{
(void)({ const Value t151197 = ({ const Value t151194 = K_67311; ({ const Value t151195[] = {G.WARM13_2183, Value(({ double t151196 = (0.3 * num(eve6_67319)); (t151196 * num(get(L3_67315, NM(189), SITE(100547)))); }))}; invoke(t151194, NM(198), SITE(100548), t151195, uint32_t(2)); }); }); set(c2_67316, NM(49), t151197, SITE(100549)); t151197; });
(void)({ const Value t151198 = c2_67316; ({ const Value t151199[] = {({ const Value t151200 = P14_67314; ({ const Value t151201[] = {Value(a2_67322)}; invoke(t151200, NM(90), SITE(100550), t151201, uint32_t(1)); }); }), ({ const Value t151202 = P14_67314; ({ const Value t151203[] = {Value((b_67323 + 2.3))}; invoke(t151202, NM(207), SITE(100551), t151203, uint32_t(1)); }); }), Value((5.0 * num(get(T4_67313, NM(200), SITE(100552))))), Value((2.3 * num(get(T4_67313, NM(200), SITE(100553)))))}; invoke(t151198, NM(243), SITE(100554), t151199, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_67319, Value(0.05), 1)) {
{ double j_67325 = 0.0;
for (; (j_67325 < 4.0); (j_67325 = (j_67325 + 1.0))) {
{ double e_67326 = 0.0;
for (; (e_67326 < 6.0); (e_67326 = (e_67326 + 1.0))) {
{
Value u_67327 = ({ double t151206 = e_67326; f47(time_67317, 0.13, t151206, Value(6.0), Value((j_67325 * 0.1))); });
(void)({ Value t151216 = ({ const Value t151207 = P14_67314; ({ const Value t151208[] = {Value(({ double t151209 = ((-18.0) + (j_67325 * 12.0)); (t151209 + (3.0 * num(u_67327))); }))}; invoke(t151207, NM(90), SITE(100555), t151208, uint32_t(1)); }); }); Value t151217 = ({ const Value t151210 = P14_67314; ({ const Value t151211[] = {Value((2.6 + (9.0 * num(u_67327))))}; invoke(t151210, NM(207), SITE(100556), t151211, uint32_t(1)); }); }); double t151218 = ({ double t151212 = (0.6 + (2.8 * num(u_67327))); (t151212 * num(get(T4_67313, NM(200), SITE(100557)))); }); Value t151219 = ({ const Value t151213 = K_67311; ({ const Value t151214[] = {get(L3_67315, NM(246), SITE(100558)), G.WARM13_2183, Value((0.4 * num(get(L3_67315, NM(189), SITE(100559)))))}; invoke(t151213, NM(199), SITE(100560), t151214, uint32_t(3)); }); }); double t151220 = ({ double t151215 = (0.4 * num(eve6_67319)); (t151215 * (1.0 - num(u_67327))); }); f55(c2_67316, t151216, t151217, t151218, t151219, Value(t151220), Value(e_67326)); });
}
} }
} }
}
{ double e_67328 = 0.0;
for (; (e_67328 < 11.0); (e_67328 = (e_67328 + 1.0))) {
(void)({ double t151228 = ({ double t151224 = ({ double t151222 = (num(get(i_67312, NM(64), SITE(100561))) - 24.0); (t151222 + (e_67328 * 4.8)); }); (t151224 + (1.8 * std::sin(({ double t151223 = (num(time_67317) * 0.14); (t151223 + (e_67328 * 2.0)); })))); }); double t151229 = (num(get(i_67312, NM(88), SITE(100562))) - 2.0); Value t151230 = ({ Value t151225 = get(i_67312, NM(86), SITE(100563)); add(t151225, Value(e_67328)); }); double t151231 = ((std::cos(({ double t151226 = (num(time_67317) * 0.14); (t151226 + (e_67328 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2803(K_67311, Value(t151228), Value(t151229), t151230, Value(t151231), (truthy(Jmod(e_67328, 3.0)) ? Value(({ double t151227 = (num(time_67317) * 2.4); (t151227 + e_67328); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_67315, NM(189), SITE(100564)), Value(0.01), 1)) {
{
(void)({ const Value t151232[] = {K_67311, P14_67314, ({ const Value t151233 = global(NM(136), SITE(100565)); ({ const Value t151234[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w10919, "", 2, {}, 2))}; invoke(t151233, NM(80), SITE(100566), t151234, uint32_t(2)); }); }), G.WARM13_2183, eve6_67319, Value(2.4)}; call(G.lampRow_2129, undefined, t151232, uint32_t(6)); });
(void)({ const Value t151235[] = {K_67311, ({ const Value t151236 = P14_67314; ({ const Value t151237[] = {Value(0.0)}; invoke(t151236, NM(90), SITE(100567), t151237, uint32_t(1)); }); }), ({ const Value t151238 = P14_67314; ({ const Value t151239[] = {Value(4.0)}; invoke(t151238, NM(207), SITE(100568), t151239, uint32_t(1)); }); }), Value((27.0 * num(get(T4_67313, NM(200), SITE(100569))))), G.WARM13_2183, Value(({ double t151240 = (0.3 * num(eve6_67319)); (t151240 * num(get(L3_67315, NM(189), SITE(100570)))); }))}; call(G.glow2_2080, undefined, t151235, uint32_t(6)); });
}
}
return undefined;
}
// night4 75342
Value w10984(const Call& c) { (void)c;     Value e_67743 = c[0]; 
return Value(less(get(e_67743, NM(189), SITE(101367)), Value(0.75), 1));
}
// small5 78020
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value K_68292 = c[0]; Value T4_68293 = c[1]; 
(void)({ const double t153539 = 0.9; set(get(K_68292, NM(110), SITE(101932)), NM(144), Value(t153539), SITE(101933)); t153539; });
return ({ const Value t153540[] = {K_68292, get(T4_68293, NM(0), SITE(101934)), get(T4_68293, NM(33), SITE(101935)), get(T4_68293, NM(200), SITE(101936)), get(T4_68293, NM(205), SITE(101937))}; call(G.pen5_2079, undefined, t153540, uint32_t(5)); });
}
// slashpine 78183
Value w11191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153740[] = {Value(6.0), ({ const Value t153741[] = {G.slashpine_2326}; call(G.mid3_2104, undefined, t153741, uint32_t(1)); })}; call(G.set6_2087, undefined, t153740, uint32_t(2)); });
}
// whitechapel 79164
Value w11257(const Call& c) { Globals& G = *now_; (void)c;     Value K_68879 = c[0]; Value i_68880 = c[1]; Value T4_68881 = c[2]; 
const Value t155288 = T4_68881; needObject(t155288); Value r_68882 = get(t155288, NM(108), SITE(102933)); Value P14_68883 = ({ const Value t155289[] = {K_68879, i_68880, T4_68881}; call(G.begin_2316, undefined, t155289, uint32_t(3)); }); Value q2_68884 = ({ const Value t155290 = T4_68881; ({ const Value t155291[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t155290, NM(206), SITE(102934), t155291, uint32_t(1)); }); }); Value roof4_68885 = ({ const Value t155292 = T4_68881; ({ const Value t155293[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t155292, NM(206), SITE(102935), t155293, uint32_t(1)); }); });
(void)({ const Value t155294 = P14_68883; ({ const Value t155295[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_68884}; invoke(t155294, NM(212), SITE(102936), t155295, uint32_t(5)); }); });
(void)({ const Value t155296 = P14_68883; ({ const Value t155297[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_68885}; invoke(t155296, NM(211), SITE(102937), t155297, uint32_t(2)); }); });
(void)({ const Value t155298 = P14_68883; ({ const Value t155299[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_68884}; invoke(t155298, NM(212), SITE(102938), t155299, uint32_t(5)); }); });
(void)({ const Value t155300 = P14_68883; ({ const Value t155301[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_68885}; invoke(t155300, NM(211), SITE(102939), t155301, uint32_t(2)); }); });
(void)({ const Value t155302 = P14_68883; ({ const Value t155303[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_68884}; invoke(t155302, NM(212), SITE(102940), t155303, uint32_t(5)); }); });
(void)({ const Value t155304 = P14_68883; ({ const Value t155305[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_68885}; invoke(t155304, NM(211), SITE(102941), t155305, uint32_t(2)); }); });
(void)({ const Value t155306 = P14_68883; ({ const Value t155307[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t155306, NM(213), SITE(102942), t155307, uint32_t(1)); }); });
{ double e_68886 = 0.0;
for (; (e_68886 < 4.0); (e_68886 = (e_68886 + 1.0))) {
(void)({ const Value t155309 = P14_68883; ({ const Value t155310[] = {listed({listed({Value(((-1.6) + (e_68886 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_68886 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_68886 * 3.2))), Value(3.5), Value(((-0.4) + (e_68886 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_68886 * 3.2))), Value(1.2)})}), ({ const Value t155311[] = {K_68879, ({ const Value t155312[] = {Value(e_68886)}; call(r_68882, undefined, t155312, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane3_2078, undefined, t155311, uint32_t(3)); })}; invoke(t155309, NM(461), SITE(102943), t155310, uint32_t(2)); }); });
} }
(void)({ const Value t155313 = P14_68883; ({ const Value t155314[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t155315 = T4_68881; ({ const Value t155316[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t155315, NM(206), SITE(102944), t155316, uint32_t(1)); }); })}; invoke(t155313, NM(212), SITE(102945), t155314, uint32_t(5)); }); });
(void)({ Value t155319 = get(i_68880, NM(86), SITE(102946)); f2832(K_68879, P14_68883, Value(17.0), Value(11.0), t155319, ({ const Value t155317 = T4_68881; ({ const Value t155318[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t155317, NM(206), SITE(102947), t155318, uint32_t(1)); }); }), TX(2035)); });
return undefined;
}
// whitebirds 79837
Value w11320(const Call& c) { (void)c;     Value K_69374 = c[0]; Value q2_69375 = c[1]; Value T4_69376 = c[2]; 
double n3_69377 = (5.0 + double(i32((num(({ const Value t156759 = T4_69376; ({ const Value t156760[] = {Value(1.0)}; invoke(t156759, NM(108), SITE(103864), t156760, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_69378 = 0.0;
for (; (j_69378 < n3_69377); (j_69378 = (j_69378 + 1.0))) {
(void)({ const Value t156762 = K_69374; ({ const Value t156763[] = {(less(({ const Value t156764 = T4_69376; ({ const Value t156765[] = {Value((40.0 + j_69378))}; invoke(t156764, NM(108), SITE(103865), t156765, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7783) : TX(554)), ({ Value t156768 = get(q2_69375, NM(64), SITE(103866)); add(t156768, Value(((num(({ const Value t156766 = T4_69376; ({ const Value t156767[] = {Value((3.0 + j_69378))}; invoke(t156766, NM(108), SITE(103867), t156767, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t156771 = get(q2_69375, NM(88), SITE(103868)); (num(t156771) - (3.0 * num(({ const Value t156769 = T4_69376; ({ const Value t156770[] = {Value((14.0 + j_69378))}; invoke(t156769, NM(108), SITE(103869), t156770, uint32_t(1)); }); })))); })), made(SHAPE(1569), {Value((less(({ const Value t156772 = T4_69376; ({ const Value t156773[] = {Value((24.0 + j_69378))}; invoke(t156772, NM(108), SITE(103870), t156773, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8038)})}; invoke(t156762, NM(928), SITE(103871), t156763, uint32_t(4)); }); });
} }
return undefined;
}
// function 80251
Value w11350(const Call& c) { (void)c;     const Value t157316 = listOf(c[0]); Value k_69562 = element(t157316, 0.0); Value g_69563 = element(t157316, 1.0); 
return listed({k_69562, Value(function(w11351, "", 0, {g_69563}, 2))});
}
// function 81249
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value __69901 = c[0]; Value e_69902 = c[1]; 
double a2_69903 = ({ double t158174 = (num(e_69902) / 10.0); (t158174 * G.TAU42_2371); });
return listed({listed({Value(((-14.0) + (std::cos(a2_69903) * 1.3))), Value((2.0 + (std::sin(a2_69903) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_69903) * 1.65))), Value((2.0 + (std::sin(a2_69903) * 1.65)))})});
}
// function 81337
Value w11419(const Call& c) { (void)c;     Value __69955 = c[0]; Value e_69956 = c[1]; 
return listed({listed({Value((19.0 - (num(e_69956) * 0.09))), Value((0.5 + (num(e_69956) * 0.5)))}), listed({Value((19.7 - (num(e_69956) * 0.09))), Value((0.5 + (num(e_69956) * 0.5)))})});
}
// carriage 82397
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_70713 = c[0]; Value q2_70714 = c[1]; Value T4_70715 = c[2]; 
double dir_70716 = (less(({ const Value t160826 = T4_70715; ({ const Value t160827[] = {Value(1.0)}; invoke(t160826, NM(108), SITE(106151), t160827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t160829 = listOf(({ const Value t160828[] = {K_70713, T4_70715, Value(1.5), Value(36.0)}; call(G.pace3_2423, undefined, t160828, uint32_t(4)); })); Value u_70717 = element(t160829, 0.0); Value a2_70718 = element(t160829, 1.0); Value f3_70719 = get(T4_70715, NM(143), SITE(106152));
(void)({ const Value t160830[] = {K_70713, a2_70718, Value(function(w11525, "", 0, {q2_70714, Value(dir_70716), u_70717, K_70713, T4_70715, f3_70719}, 2))}; call(G.faded2_2424, undefined, t160830, uint32_t(3)); });
return undefined;
}
// function 83529
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value e_71031 = c[0]; 
return ({ const Value t161516 = ({ const Value t161515[] = {e_71031}; call(G.day15_2455, undefined, t161515, uint32_t(1)); }); !truthy(t161516) ? t161516 : Value(less(get(get(e_71031, NM(102), SITE(106553)), NM(83), SITE(106554)), Value(0.3), 0)); });
}
// green 84362
Value w11697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71302 = c[0]; Value y_71303 = c[1]; Value w_71304 = c[2]; Value h4_71305 = c[3]; Value sd_71306 = c[4]; Value t161935 = c[5]; if (t161935.undef()) t161935 = Value(1.0); Value dense_71307 = t161935; 
const Value t161936 = self; needObject(t161936); Value c2_71308 = get(t161936, NM(110), SITE(106883)); double n3_71309 = Jmax(2.0, Jround((((num(w_71304) / Jmax(num(h4_71305), 0.8)) * 1.5) * num(dense_71307))));
{ double e_71310 = 0.0;
for (; (e_71310 < 2.0); (e_71310 = (e_71310 + 1.0))) {
{
(void)({ const Value t161938 = c2_71308; invoke(t161938, NM(141), SITE(106884), nullptr, uint32_t(0)); });
{ double i_71311 = 0.0;
for (; (i_71311 < n3_71309); (i_71311 = (i_71311 + 1.0))) {
{
double r_71312 = (num(h4_71305) * (0.42 + (0.3 * num(({ const Value t161940[] = {sd_71306, Value(i_71311), Value(e_71310)}; call(G.hash_29, undefined, t161940, uint32_t(3)); }))))); Value X_71313 = add(x_71302, Value(((({ double t161942 = (i_71311 + 0.2); (t161942 + (0.6 * num(({ const Value t161941[] = {sd_71306, Value(i_71311), Value((e_71310 + 3.0))}; call(G.hash_29, undefined, t161941, uint32_t(3)); })))); }) * num(w_71304)) / n3_71309))); Value Y_71314 = ({ Value t161946 = add(y_71303, Value((r_71312 * 0.6))); add(t161946, Value(({ double t161945 = ({ double t161944 = (num(h4_71305) * 0.3); (t161944 * num(({ const Value t161943[] = {sd_71306, Value(i_71311), Value((e_71310 + 5.0))}; call(G.hash_29, undefined, t161943, uint32_t(3)); }))); }); (t161945 * (truthy(e_71310) ? 1.0 : 0.4)); }))); });
(void)({ const Value t161947 = c2_71308; ({ const Value t161948[] = {add(X_71313, Value(r_71312)), Y_71314}; invoke(t161947, NM(148), SITE(106885), t161948, uint32_t(2)); }); });
(void)({ const Value t161949 = c2_71308; ({ const Value t161950[] = {X_71313, Y_71314, Value(r_71312), Value(0.0), Value(G.TAU44_2516)}; invoke(t161949, NM(158), SITE(106886), t161950, uint32_t(5)); }); });
}
} }
(void)({ const Value t161954 = ({ const Value t161951 = self; ({ const Value t161952[] = {({ Value t161953 = G.LEAFS_2526; element(t161953, double(i32(num(add(sd_71306, Value(e_71310)))) & i32(3.0))); })}; invoke(t161951, NM(529), SITE(106887), t161952, uint32_t(1)); }); }); set(c2_71308, NM(49), t161954, SITE(106888)); t161954; });
(void)({ const Value t161955 = c2_71308; invoke(t161955, NM(143), SITE(106889), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ramp 85340
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value E2_71909 = c[0]; 
(void)({ const Value t163283 = E2_71909; ({ const Value t163284[] = {TX(1349), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t163283, NM(427), SITE(107529), t163284, uint32_t(5)); }); });
if ((less(get(E2_71909, NM(905), SITE(107530)), Value(0.3), 0) || !truthy(get(E2_71909, NM(231), SITE(107531))))) {
return undefined;
}
double T4_71910 = 9.0; double u_71911 = Jmod(num(({ double t163287 = (num(get(E2_71909, NM(104), SITE(107532))) / T4_71910); add(Value(t163287), ({ const Value t163285 = E2_71909; ({ const Value t163286[] = {Value(5.0)}; invoke(t163285, NM(108), SITE(107533), t163286, uint32_t(1)); }); })); })), 1.0); double s2_71912 = ((u_71911 < 0.5) ? 1.0 : (-1.0)); double q2_71913 = Jmod((u_71911 * 2.0), 1.0);
Value x_71914 = undefined; Value y_71915 = undefined; double up6_71916 = 0.0; double rot_71917 = 0.0;
if ((q2_71913 < 0.45)) {
{
Value a2_71921 = ({ const Value t163288[] = {Value((-1.0)), Value(1.0), Value((q2_71913 / 0.45))}; call(G.mix_26, undefined, t163288, uint32_t(3)); });
(void)(x_71914 = Value((num(a2_71921) * 3.4)));
(void)(y_71915 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_71921)), 3.4)))));
(void)(rot_71917 = ((num(a2_71921) * std::fabs(num(a2_71921))) * 1.1));
}
} else {
{
double f3_71922 = ((q2_71913 - 0.45) / 0.55);
(void)(x_71914 = Value(3.55));
(void)(y_71915 = Value(2.95));
(void)(up6_71916 = (((((G.G6_2539 / 2.0) * 2.7) * 2.7) * f3_71922) * (1.0 - f3_71922)));
(void)(rot_71917 = (1.2 - (2.4 * f3_71922)));
}
}
const Value t163289 = get(E2_71909, NM(970), SITE(107534)); needObject(t163289); Value c2_71918 = get(t163289, NM(110), SITE(107535)); Value X_71919 = ({ const Value t163290 = get(E2_71909, NM(614), SITE(107536)); ({ const Value t163291[] = {Value((s2_71912 * num(x_71914)))}; invoke(t163290, NM(90), SITE(107537), t163291, uint32_t(1)); }); }); Value Y_71920 = ({ const Value t163292 = get(E2_71909, NM(614), SITE(107538)); ({ const Value t163293[] = {({ Value t163294 = y_71915; add(t163294, Value(up6_71916)); })}; invoke(t163292, NM(207), SITE(107539), t163293, uint32_t(1)); }); });
(void)({ const Value t163295 = c2_71918; invoke(t163295, NM(54), SITE(107540), nullptr, uint32_t(0)); });
(void)({ const Value t163296 = c2_71918; ({ const Value t163297[] = {X_71919, Y_71920}; invoke(t163296, NM(165), SITE(107541), t163297, uint32_t(2)); }); });
(void)({ const Value t163298 = c2_71918; ({ const Value t163299[] = {Value((((-rot_71917) * s2_71912) * 0.8))}; invoke(t163298, NM(531), SITE(107542), t163299, uint32_t(1)); }); });
(void)({ const Value t163302 = ({ const Value t163300 = E2_71909; ({ const Value t163301[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t163300, NM(156), SITE(107543), t163301, uint32_t(1)); }); }); set(c2_71918, NM(49), t163302, SITE(107544)); t163302; });
(void)({ const Value t163303 = c2_71918; ({ const Value t163304[] = {Value(((-0.4) * num(get(E2_71909, NM(200), SITE(107545))))), Value(((-0.12) * num(get(E2_71909, NM(200), SITE(107546))))), Value((0.8 * num(get(E2_71909, NM(200), SITE(107547))))), Value(Jmax(1.4, (0.05 * num(get(E2_71909, NM(200), SITE(107548))))))}; invoke(t163303, NM(243), SITE(107549), t163304, uint32_t(4)); }); });
(void)({ const Value t163305 = E2_71909; ({ const Value t163306[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_71909, NM(200), SITE(107550))))), made(SHAPE(1803), {TX(995), Value(s2_71912), Value(4.0), TX(2175), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t163305, NM(1576), SITE(107551), t163306, uint32_t(4)); }); });
(void)({ const Value t163307 = c2_71918; invoke(t163307, NM(61), SITE(107552), nullptr, uint32_t(0)); });
(void)({ const Value t163308 = E2_71909; ({ const Value t163309[] = {Value(2.0), Value((-4.05)), made(SHAPE(1804), {TX(50), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t163308, NM(891), SITE(107553), t163309, uint32_t(3)); }); });
return undefined;
}
// may 85607
Value w11854(const Call& c) { (void)c;   const Value d_72016 = c.fn->held_()[0];  Value X_72022 = c[0]; Value z_72023 = c[1]; 
return Value(({ double t163495 = (num(get(d_72016, NM(407), SITE(107689))) * 0.8); (t163495 * std::sqrt(Jmax(0.0, (1.0 - ({ double t163494 = ({ double t163493 = Jpow((num(X_72022) - num(get(d_72016, NM(1040), SITE(107690)))), 2.0); (t163493 + Jpow((num(z_72023) - num(get(d_72016, NM(1602), SITE(107691)))), 2.0)); }); (t163494 / Jpow(num(get(d_72016, NM(69), SITE(107692))), 2.0)); }))))); }));
}
// s 87226
Value w11893(const Call& c) { (void)c;     Value X_72138 = c[0]; 
return X_72138;
}
// ajisai 90623
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value d_73326 = c[0]; 
return ({ const Value t166797[] = {d_73326, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_2794, undefined, t166797, uint32_t(5)); });
}
// gassho 94471
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value K_74740 = c[0]; Value i_74741 = c[1]; Value T4_74742 = c[2]; 
Value P14_74743 = ({ const Value t169970[] = {K_74740, T4_74742}; call(G.at6_2908, undefined, t169970, uint32_t(2)); }); Value s2_74744 = get(i_74741, NM(86), SITE(111207));
for (Walk t169971(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t169971.next();) { const Value t169972 = listOf(t169971.now()); Value a2_74745 = element(t169972, 0.0); Value k_74746 = element(t169972, 1.0); Value e_74747 = element(t169972, 2.0);
(void)f3539(K_74740, P14_74743, a2_74745, k_74746, add(s2_74744, e_74747));
}
(void)({ const Value t169973[] = {K_74740, P14_74743, listed({listed({Value((-24.0)), Value(15.0), TX(2315)}), listed({Value(25.0), Value(17.0), TX(2315)}), listed({Value(9.0), Value(5.0), TX(2341)})}), s2_74744}; call(G.trees_2913, undefined, t169973, uint32_t(4)); });
return undefined;
}
// koi 95399
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value K_75352 = c[0]; Value q2_75353 = c[1]; Value T4_75354 = c[2]; 
(void)({ Value t171669 = ({ const Value t171667[] = {K_75352, T4_75354}; call(G.at7_2947, undefined, t171667, uint32_t(2)); }); f3533(K_75352, t171669, 0.0, 8.0, ({ const Value t171668[] = {get(q2_75353, NM(92), SITE(112139)), Value(90.0)}; call(G.mod2_2856, undefined, t171668, uint32_t(2)); })); });
return undefined;
}
// wheels2 98323
Value f12686(double h4_76462, Value L3_76456, double near13_76464, Value m3_76461, Value U2_76459, Value V3_76460) { Globals& G = *now_; 
for (Walk t174045(listed({Value(((-h4_76462) * 0.64)), Value((h4_76462 * 0.64))})); t174045.next();) { Value u_76505 = t174045.now();
(void)({ double t174046 = (num(u_76505) - 1.5); Value t174047 = add(u_76505, Value(1.5)); f12684(Value(t174046), t174047, 0.0, 1.0, 1.05, G.DARK5_3075, MISSING, MISSING, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460); });
}
(void)f12684(Value(((-h4_76462) * 0.9)), Value((h4_76462 * 0.9)), 0.55, 1.0, 1.2, f12682(G.DARK5_3075, 0.8), MISSING, MISSING, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
return undefined;
}
// mixc5 98474
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76573 = c[0]; Value b_76574 = c[1]; Value t_76575 = c[2]; 
return listed({({ const Value t174061[] = {element(a2_76573, 0.0), element(b_76574, 0.0), t_76575}; call(G.mix_26, undefined, t174061, uint32_t(3)); }), ({ const Value t174062[] = {element(a2_76573, 1.0), element(b_76574, 1.0), t_76575}; call(G.mix_26, undefined, t174062, uint32_t(3)); }), ({ const Value t174063[] = {element(a2_76573, 2.0), element(b_76574, 2.0), t_76575}; call(G.mix_26, undefined, t174063, uint32_t(3)); })});
}
// disc 99190
Value w12720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76659 = c[0]; Value y_76660 = c[1]; Value r_76661 = c[2]; Value d_76662 = c[3]; Value c2_76663 = c[4]; Value t174174 = c[5]; if (t174174.undef()) t174174 = Value(3.0); Value k_76664 = t174174; 
if (!truthy(get(self, NM(1674), SITE(113737)))) {
{
(void)({ const Value t174175 = self; ({ const Value t174176[] = {listed({listed({Value((num(X_76659) - num(r_76661))), Value((num(y_76660) - num(r_76661))), d_76662}), listed({add(X_76659, r_76661), Value((num(y_76660) - num(r_76661))), d_76662}), listed({add(X_76659, r_76661), add(y_76660, r_76661), d_76662}), listed({Value((num(X_76659) - num(r_76661))), add(y_76660, r_76661), d_76662})}), c2_76663, k_76664}; invoke(t174175, NM(625), SITE(113738), t174176, uint32_t(3)); }); });
(void)({ const double t174178 = 1.0; set(({ Value t174177 = get(self, NM(166), SITE(113739)); element(t174177, (num(lengthOf(get(self, NM(166), SITE(113740)), SITE(113741))) - 1.0)); }), NM(94), Value(t174178), SITE(113742)); t174178; });
return undefined;
}
}
double a2_76665 = (num(r_76661) * 0.414);
(void)({ const Value t174179 = self; ({ const Value t174180[] = {listed({listed({Value((num(X_76659) - a2_76665)), Value((num(y_76660) - num(r_76661))), d_76662}), listed({add(X_76659, Value(a2_76665)), Value((num(y_76660) - num(r_76661))), d_76662}), listed({add(X_76659, r_76661), Value((num(y_76660) - a2_76665)), d_76662}), listed({Value((num(X_76659) - num(r_76661))), Value((num(y_76660) - a2_76665)), d_76662})}), c2_76663, k_76664}; invoke(t174179, NM(625), SITE(113743), t174180, uint32_t(3)); }); });
(void)({ const Value t174181 = self; ({ const Value t174182[] = {Value((num(X_76659) - num(r_76661))), add(X_76659, r_76661), Value((num(y_76660) - a2_76665)), add(y_76660, Value(a2_76665)), d_76662, c2_76663, k_76664}; invoke(t174181, NM(317), SITE(113744), t174182, uint32_t(7)); }); });
(void)({ const Value t174183 = self; ({ const Value t174184[] = {listed({listed({Value((num(X_76659) - num(r_76661))), add(y_76660, Value(a2_76665)), d_76662}), listed({add(X_76659, r_76661), add(y_76660, Value(a2_76665)), d_76662}), listed({add(X_76659, Value(a2_76665)), add(y_76660, r_76661), d_76662}), listed({Value((num(X_76659) - a2_76665)), add(y_76660, r_76661), d_76662})}), c2_76663, k_76664}; invoke(t174183, NM(625), SITE(113745), t174184, uint32_t(3)); }); });
return undefined;
}
// tea 99748
Value w12775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77106 = c[0]; Value d_77107 = c[1]; Value c2_77108 = c[2]; 
(void)({ const Value t175071 = self; ({ const Value t175072[] = {X_77106, d_77107, Value(2.6), c2_77108, made(SHAPE(1889), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t175071, NM(1664), SITE(114161), t175072, uint32_t(5)); }); });
(void)({ const Value t175073 = self; ({ const Value t175074[] = {add(X_77106, Value(0.6)), Value(1.18), Value(0.2), add(d_77107, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t175073, NM(215), SITE(114162), t175074, uint32_t(5)); }); });
(void)({ const Value t175075 = self; ({ const Value t175076[] = {add(X_77106, Value(0.78)), Value(1.2), add(d_77107, Value(0.16)), add(X_77106, Value(0.98)), Value(1.32), add(d_77107, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t175075, NM(550), SITE(114163), t175076, uint32_t(8)); }); });
{ double i_77109 = 0.0;
for (; (i_77109 < 4.0); (i_77109 = (i_77109 + 1.0))) {
(void)({ const Value t175078 = self; ({ const Value t175079[] = {({ Value t175080 = add(X_77106, Value(1.4)); add(t175080, Value((i_77109 * 0.16))); }), ({ Value t175081 = add(X_77106, Value(1.5)); add(t175081, Value((i_77109 * 0.16))); }), Value(0.97), Value(1.1), add(d_77107, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t175078, NM(317), SITE(114164), t175079, uint32_t(6)); }); });
} }
(void)({ const Value t175082 = get(self, NM(1738), SITE(114165)); ({ const Value t175083[] = {made(SHAPE(1888), {add(X_77106, Value(0.62)), add(d_77107, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t175082, NM(5), SITE(114166), t175083, uint32_t(1)); }); });
return undefined;
}
// bamboo 100008
Value w12809(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value bam_77254 = c.fn->held_()[1]; const Value a2_77250 = c.fn->held_()[2]; const Value b_77251 = c.fn->held_()[3]; const Value g_77252 = c.fn->held_()[4]; const Value S37_77255 = c.fn->held_()[5];  Value A3_77332 = c[0]; Value B12_77333 = c[1]; 
return f12796(A3_77332, B12_77333, 2.3, Value(function(w12810, "", 3, {K_77249, bam_77254}, 2)), a2_77250, b_77251, g_77252, S37_77255);
}
// at14 101961
Value f12931(Value d_77949, double f3_77950, Value cut3_77945, Value sc_77900, Value s2_77932, Value out9_77901, Box* p_77944, Value side7_77930, Value D9_77902) { Globals& G = *now_; 
if (((!equal(cut3_77945, null) && less(d_77949, Value(0.9), 1)) && less(d_77949, add(({ const Value t177391[] = {cut3_77945}; call(G.wing_3097, undefined, t177391, uint32_t(1)); }), Value(1.2)), 0))) {
return null;
}
(void)({ Value t177392 = p_77944->v; if (!truthy(t177392)) { t177392 = ({ const Value t177393 = sc_77900; ({ const Value t177394[] = {s2_77932, out9_77901}; invoke(t177393, NM(156), SITE(115429), t177394, uint32_t(2)); }); }); p_77944->v = t177392; } t177392; });
if ((less(side7_77930, Value(0.0), 1) && less(get(p_77944->v, NM(1648), SITE(115430)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_77951 = add(s2_77932, Value(f3_77950)); Value h4_77952 = f12928(p_77944->v, side7_77930, d_77949, sc_77900, D9_77902);
if ((less(side7_77930, Value(0.0), 0) && !equal(({ const Value t177395 = sc_77900; ({ const Value t177396[] = {X_77951, add(add(Value(30.0), get(p_77944->v, NM(1647), SITE(115431))), d_77949), h4_77952}; invoke(t177395, NM(1451), SITE(115432), t177396, uint32_t(3)); }); }), null))) {
return null;
}
Value o_77953 = ({ const Value t177397[] = {p_77944->v, Value((num(side7_77930) * num(add((less(side7_77930, Value(0.0), 0) ? get(p_77944->v, NM(1647), SITE(115433)) : get(p_77944->v, NM(1648), SITE(115434))), d_77949))))}; call(G.bow2_3029, undefined, t177397, uint32_t(2)); });
return listed({({ Value t177399 = ({ Value t177398 = get(p_77944->v, NM(0), SITE(115435)); add(t177398, Value((num(get(p_77944->v, NM(110), SITE(115436))) * num(o_77953)))); }); add(t177399, Value((num(get(p_77944->v, NM(97), SITE(115437))) * f3_77950))); }), Value(((num(h4_77952) - num(get(out9_77901, NM(33), SITE(115438)))) - 0.03)), Value(({ Value t177401 = ({ Value t177400 = get(p_77944->v, NM(88), SITE(115439)); add(t177400, Value((num(get(p_77944->v, NM(97), SITE(115440))) * num(o_77953)))); }); (num(t177401) - (num(get(p_77944->v, NM(110), SITE(115441))) * f3_77950)); })), d_77949});
}
// function 102055
Value w12941(const Call& c) { (void)c;   Box* l_78014 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_78017 = c[0]; Value e_78018 = c[1]; 
if (equal(what_78017, TX(2099))) {
(void)({ const Value t177437 = get(l_78014->v, NM(1026), SITE(115473)); ({ const Value t177438[] = {e_78018}; invoke(t177437, NM(5), SITE(115474), t177438, uint32_t(1)); }); });
} else {
if (equal(what_78017, TX(1776))) {
(void)({ Value t177440 = l_78014->v; ({ const Value t177439 = get(e_78018, NM(88), SITE(115475)); set(t177440, NM(1592), t177439, SITE(115476)); t177439; }); });
}
}
return undefined;
}
// ro 102414
Value f13041(Value f3_78463) { 
return add(get(f3_78463, NM(1651), SITE(115897)), Value(1.55));
}
Value w13041(const Call& c) { (void)c;  return Value(f13041(c[0])); }
// function 102669
Value w13119(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0]; const Value e_78853 = c.fn->held_()[1];  Value f3_78854 = c[0]; 
return add(({ const Value t178655[] = {f3_78854}; call(o_78845, undefined, t178655, uint32_t(1)); }), e_78853);
}
// bridge 102751
Value w13145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78985 = c[0]; Value h4_78986 = c[1]; Value Q_78987 = c[2]; Value l_78988 = c[3]; const Value t178772 = c[4]; needObject(t178772); Value z_78989 = get(t178772, NM(88), SITE(116277)); Value a2_78990 = c[5]; Value b_78991 = c[6]; 
const Value t178773 = k_78985; needObject(t178773); Value L3_78992 = get(t178773, NM(154), SITE(116278)); Value F6_78993 = get(t178773, NM(255), SITE(116279)); Value pt_78994 = get(t178773, NM(3014), SITE(116280)); Value band5_78995 = get(t178773, NM(542), SITE(116281)); Value sc_78996 = get(t178773, NM(1128), SITE(116282)); Value fine_78997 = get(t178773, NM(813), SITE(116283)); double H6_78998 = 13.0; double S37_78999 = 150.0; Value o_79000 = Value(function(w13146, "o", 1, {Q_78987, z_78989, self}, 2)); Value st4_79001 = listed({Value(190.0), Value(188.0), Value(180.0)}); Value at14_79002 = Value(function(w13147, "at14", 3, {pt_78994}, 2)); Value m3_79003 = ({ const Value t178774 = l_78988; ({ const Value t178775[] = {Value(function(w13148, "", 1, {h4_78986}, 2))}; invoke(t178774, NM(4), SITE(116284), t178775, uint32_t(1)); }); });
if (less(lengthOf(m3_79003, SITE(116285)), Value(2.0), 0)) {
return undefined;
}
for (Walk t178776(listed({Value((-3.4)), Value(3.4)})); t178776.next();) { Value e_79009 = t178776.now();
(void)({ const Value t178777[] = {m3_79003, Value(function(w13149, "", 1, {o_79000, e_79009}, 2)), Value((H6_78998 - 2.0)), Value(function(w13150, "", 1, {o_79000, e_79009}, 2)), Value(H6_78998), st4_79001, get(self, NM(3021), SITE(116286))}; call(band5_78995, undefined, t178777, uint32_t(7)); });
}
(void)({ const Value t178778[] = {m3_79003, Value(function(w13151, "", 1, {o_79000}, 2)), Value((H6_78998 - 2.0)), Value(function(w13152, "", 1, {o_79000}, 2)), Value((H6_78998 - 2.0)), ({ const Value t178779[] = {st4_79001, Value(0.5)}; call(G.dim6_3212, undefined, t178779, uint32_t(2)); }), get(self, NM(3021), SITE(116287))}; call(band5_78995, undefined, t178778, uint32_t(7)); });
{ double s2_79014 = (std::ceil((num(a2_78990) / S37_78999)) * S37_78999);
for (; less(Value(s2_79014), b_78991, 0); (void)(s2_79014 = (s2_79014 + S37_78999))) {
if ((({ double t178781 = s2_79014; less(Value(t178781), add(get(h4_78986, NM(75), SITE(116288)), Value(20.0)), 1); }) && ({ double t178782 = s2_79014; (t178782 < (num(get(h4_78986, NM(76), SITE(116289))) - 20.0)); }))) {
{
Value p_79015 = ({ const Value t178783[] = {Value(s2_79014)}; call(F6_78993, undefined, t178783, uint32_t(1)); });
for (Walk t178784(listed({Value((-3.8)), Value(3.8)})); t178784.next();) { Value e_79016 = t178784.now();
(void)({ const Value t178785 = sc_78996; ({ const Value t178786[] = {L3_78992, p_79015, at14_79002, add(({ const Value t178787[] = {p_79015}; call(o_79000, undefined, t178787, uint32_t(1)); }), e_79016), Value(1.3), Value(48.6), Value(2.0), st4_79001, Value((-2.6)), get(self, NM(3021), SITE(116290))}; invoke(t178785, NM(863), SITE(116291), t178786, uint32_t(10)); }); });
}
(void)({ const Value t178788 = sc_78996; ({ const Value t178789[] = {L3_78992, p_79015, at14_79002, ({ const Value t178790[] = {p_79015}; call(o_79000, undefined, t178790, uint32_t(1)); }), Value(7.0), Value(1.4), Value(1.6), st4_79001, Value(38.0), get(self, NM(3021), SITE(116292))}; invoke(t178788, NM(863), SITE(116293), t178789, uint32_t(10)); }); });
{ double e_79017 = 1.0;
for (; (e_79017 < 8.0); (e_79017 = (e_79017 + 1.0))) {
for (Walk t178792(listed({Value((-1.0)), Value(1.0)})); t178792.next();) { Value d_79018 = t178792.now();
for (Walk t178793(listed({Value((-3.6)), Value(3.6)})); t178793.next();) { Value x_79019 = t178793.now();
{
Value s1_79020 = ({ const Value t178794[] = {Value(({ double t178795 = s2_79014; (t178795 + (((num(d_79018) * e_79017) * S37_78999) * 0.062)); })), add(get(h4_78986, NM(75), SITE(116294)), Value(10.0)), Value((num(get(h4_78986, NM(76), SITE(116295))) - 10.0))}; call(G.clamp_25, undefined, t178794, uint32_t(3)); }); Value g_79021 = ({ const Value t178796[] = {s1_79020}; call(F6_78993, undefined, t178796, uint32_t(1)); }); double q2_79022 = (truthy(fine_78997) ? 0.09 : 0.2);
(void)({ const Value t178797 = L3_78992; ({ const Value t178798[] = {({ const Value t178799[] = {p_79015, add(({ const Value t178800[] = {p_79015}; call(o_79000, undefined, t178800, uint32_t(1)); }), x_79019), Value((45.0 - (e_79017 * 3.0)))}; call(pt_78994, undefined, t178799, uint32_t(3)); }), ({ const Value t178801[] = {g_79021, add(({ const Value t178802[] = {g_79021}; call(o_79000, undefined, t178802, uint32_t(1)); }), x_79019), Value(H6_78998)}; call(pt_78994, undefined, t178801, uint32_t(3)); }), ({ const Value t178803[] = {g_79021, add(({ const Value t178804[] = {g_79021}; call(o_79000, undefined, t178804, uint32_t(1)); }), x_79019), Value((H6_78998 + (q2_79022 * 2.4)))}; call(pt_78994, undefined, t178803, uint32_t(3)); }), ({ const Value t178805[] = {p_79015, add(({ const Value t178806[] = {p_79015}; call(o_79000, undefined, t178806, uint32_t(1)); }), x_79019), Value(((45.0 - (e_79017 * 3.0)) + (q2_79022 * 2.4)))}; call(pt_78994, undefined, t178805, uint32_t(3)); }), listed({Value(110.0), Value(110.0), Value(108.0)}), get(self, NM(3021), SITE(116296))}; invoke(t178797, NM(1606), SITE(116297), t178798, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
if (truthy(fine_78997)) {
{
{ double s2_79023 = (std::ceil((num(a2_78990) / 18.0)) * 18.0);
for (; less(Value(s2_79023), b_78991, 0); (void)(s2_79023 = (s2_79023 + 18.0))) {
if ((({ double t178808 = s2_79023; less(Value(t178808), add(get(h4_78986, NM(75), SITE(116298)), Value(18.0)), 1); }) && ({ double t178809 = s2_79023; (t178809 < (num(get(h4_78986, NM(76), SITE(116299))) - 18.0)); }))) {
{
Value p_79024 = ({ const Value t178810[] = {Value(s2_79023)}; call(F6_78993, undefined, t178810, uint32_t(1)); });
(void)({ const Value t178811 = sc_78996; ({ const Value t178812[] = {L3_78992, p_79024, at14_79002, Value(({ Value t178814 = ({ const Value t178813[] = {p_79024}; call(o_79000, undefined, t178813, uint32_t(1)); }); (num(t178814) - (num(get(Q_78987, NM(91), SITE(116300))) * 3.2)); })), Value(0.4), Value(0.4), Value(0.4), G.WARM17_2520, Value((H6_78998 + 2.6)), Value(2.0)}; invoke(t178811, NM(863), SITE(116301), t178812, uint32_t(10)); }); });
}
}
} }
}
}
return undefined;
}
// function 102755
Value w13151(const Call& c) { (void)c;   const Value o_79000 = c.fn->held_()[0];  Value f3_79012 = c[0]; 
return Value((num(({ const Value t178820[] = {f3_79012}; call(o_79000, undefined, t178820, uint32_t(1)); })) - 3.4));
}
// function 103124
Value w13196(const Call& c) { Globals& G = *now_; (void)c;   Box* i_79255 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_79256 = c[0]; 
return ({ const Value t179247[] = {i_79255->v, B12_79256}; call(G.lockHull_2675, undefined, t179247, uint32_t(2)); });
}
// arena 104377
Value w13258(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_6299;
}
// canopy 104381
Value w13262(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3358;
}
// function 106420
Value w13358(const Call& c) { (void)c;   const Value stamps_79806 = c.fn->held_()[0];  Value K_79808 = c[0]; 
(void)({ const Value t180408 = get(K_79808, NM(63), SITE(117608)); set(stamps_79806, NM(63), t180408, SITE(117609)); t180408; });
return Value(1.0);
}
// U2 106743
Value f13415(Value q3_80105) { 
return listed({element(get(q3_80105, NM(584), SITE(118339)), 0.0), add(element(get(q3_80105, NM(584), SITE(118340)), 1.0), Value(0.7)), element(get(q3_80105, NM(584), SITE(118341)), 2.0)});
}
// G15 106743
Value f13416(Value q3_80106, Value up6_80095, Value LG_80003, Box* i_80074, Value lp_80096, Value at14_80006, double o_80097, Value oy_79986) { 
Value p_80107 = (equal(q3_80106, up6_80095) ? (truthy(get(element(LG_80003, i_80074->v), NM(1756), SITE(118342))) ? element(LG_80003, i_80074->v) : element(LG_80003, add(i_80074->v, Value(1.0)))) : lp_80096);
return f13407(p_80107, Value(o_80097), Value((num(get(p_80107, NM(186), SITE(118343))) - 0.6)), oy_79986);
}
// function 107337
Value w13544(const Call& c) { (void)c;     Value i_80760 = c[0]; 
return Value(equal(get(i_80760, NM(9), SITE(119307)), TX(44)));
}
// free 107382
Value w13551(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_80802 = c.fn->held_()[0];   
return ({ const Value t182553 = get(self, NM(286), SITE(119720)); ({ const Value t182554[] = {t_80802}; invoke(t182553, NM(910), SITE(119721), t182554, uint32_t(1)); }); });
}
// g 108279
Value w13658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_81439 = c[0]; Value y02_81440 = c[1]; Value y12_81441 = c[2]; Value stops2_81442 = c[3]; 
if (truthy(({ const Value t183835 = get(self, NM(1148), SITE(121053)); !truthy(t183835) ? t183835 : ({ const Value t183833 = stops2_81442; ({ const Value t183834[] = {Value(function(w13659, "", 1, {}, 2))}; invoke(t183833, NM(8), SITE(121054), t183834, uint32_t(1)); }); }); }))) {
(void)({ const Value t183837 = element(({ const Value t183836[] = {d_81439}; call(G.path3_3430, undefined, t183836, uint32_t(1)); }), 0.0); set(self, NM(115), t183837, SITE(121055)); t183837; });
}
(void)({ const Value t183838 = self; ({ const Value t183839[] = {element(({ const Value t183840[] = {d_81439}; call(G.path3_3430, undefined, t183840, uint32_t(1)); }), 0.0), ({ const Value t183841 = get(self, NM(110), SITE(121056)); ({ const Value t183842[] = {Value(0.0), y02_81440, Value(0.0), y12_81441}; invoke(t183841, NM(233), SITE(121057), t183842, uint32_t(4)); }); }), stops2_81442}; invoke(t183838, NM(3112), SITE(121058), t183839, uint32_t(3)); }); });
return undefined;
}
// stand6 109341
Value w13683(const Call& c) { (void)c;     Value h4_81525 = c[0]; Value low9_81526 = c[1]; 
Value y02_81527 = element(get(h4_81525, NM(383), SITE(121133)), 0.0); Value F6_81528 = ({ Value t183991 = get(h4_81525, NM(383), SITE(121134)); element(t183991, ({ double t183990 = (num(lengthOf(get(h4_81525, NM(383), SITE(121135)), SITE(121136))) - 1.0); Jmin(t183990, Jmax(0.0, Jround((num(get(h4_81525, NM(173), SITE(121137))) * 20.0)))); })); });
Value b_81530 = get(h4_81525, NM(513), SITE(121138)); Value a2_81531 = Value(0.3);
{ double i_81536 = 0.0;
for (; (i_81536 < 9.0); (i_81536 = (i_81536 + 1.0))) {
{
(void)(a2_81531 = ({ double t183995 = ({ double t183993 = Jmin(Jmax(0.15, f13684(0.37, b_81530, h4_81525, y02_81527)), 0.34); double t183994 = f13684(0.13, b_81530, h4_81525, y02_81527); Jmax(Jmax(t183993, t183994), ((0.15 * num(low9_81526)) + 0.02)); }); add(Value(t183995), get(h4_81525, NM(616), SITE(121139))); }));
(void)(b_81530 = Value(({ Value t183997 = get(h4_81525, NM(513), SITE(121140)); Jmin(num(t183997), (({ double t183996 = ((num(add(a2_81531, y02_81527)) - num(F6_81528)) / num(low9_81526)); (t183996 - num(get(h4_81525, NM(173), SITE(121141)))); }) - 0.05)); })));
}
} }
return listed({({ Value t183998 = get(h4_81525, NM(88), SITE(121142)); add(t183998, b_81530); }), add(y02_81527, a2_81531)});
}
// dim8 109416
Value w13704(const Call& c) { (void)c;     Value P14_81623 = c[0]; 
return Value(!truthy(get(get(P14_81623, NM(94), SITE(121178)), NM(190), SITE(121179))));
}
// wipe2 109492
Value w13710(const Call& c) { (void)c;     Value P14_81647 = c[0]; Value y_81648 = c[1]; Value l_81649 = c[2]; Value t184173 = c[3]; if (t184173.undef()) t184173 = Value(true); Value two6_81650 = t184173; 
(void)({ const Value t184174 = P14_81647; ({ const Value t184175[] = {glue({TX(1626), Value(((-num(l_81649)) * 0.1)), TX(25), y_81648, TX(2481), Value(((-num(l_81649)) * 0.96)), TX(25), add(y_81648, Value(4.0))}), Value(1.0), TX(1415), Value(0.9)}; invoke(t184174, NM(168), SITE(121192), t184175, uint32_t(4)); }); });
if (truthy(two6_81650)) {
(void)({ const Value t184176 = P14_81647; ({ const Value t184177[] = {glue({TX(1626), Value((num(l_81649) * 0.9)), TX(25), y_81648, TX(2481), Value((num(l_81649) * 0.12)), TX(25), add(y_81648, Value(4.4))}), Value(1.0), TX(1415), Value(0.9)}; invoke(t184176, NM(168), SITE(121193), t184177, uint32_t(4)); }); });
}
return undefined;
}
// first 111275
Value w13840(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81952 = c[0]; 
(void)({ const Value t186033 = P14_81952; ({ const Value t186034[] = {({ const Value t186035[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3453, undefined, t186035, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t186033, NM(166), SITE(121714), t186034, uint32_t(2)); }); });
(void)({ const Value t186036 = P14_81952; ({ const Value t186037[] = {({ const Value t186038[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan2_3453, undefined, t186038, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t186036, NM(201), SITE(121715), t186037, uint32_t(4)); }); });
for (Walk t186039(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t186039.next();) { Value x_81953 = t186039.now();
{
(void)({ const Value t186040 = P14_81952; ({ const Value t186041[] = {({ const Value t186042[] = {Value((num(x_81953) - 11.0)), Value(301.0), add(x_81953, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3451, undefined, t186042, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t186040, NM(166), SITE(121716), t186041, uint32_t(2)); }); });
(void)({ const Value t186043 = P14_81952; ({ const Value t186044[] = {({ const Value t186045[] = {Value((num(x_81953) - 11.0)), Value(301.0), add(x_81953, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx_3451, undefined, t186045, uint32_t(5)); }), Value(0.8), TX(2534), Value(0.8)}; invoke(t186043, NM(168), SITE(121717), t186044, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 111600
Value w13866(const Call& c) { (void)c;   const Value q2_82002 = c.fn->held_()[0];  Value P14_82003 = c[0]; 
(void)({ Value t186329 = get(q2_82002, NM(64), SITE(121787)); f4423(P14_82003, t186329, get(q2_82002, NM(2530), SITE(121788))); });
return undefined;
}
// nose 111971
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82058 = c[0]; 
(void)f4434(P14_82058, made(SHAPE(1999), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(1437)}), Value(function(w13892, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t186583 = P14_82058; ({ const Value t186584[] = {TX(8706), Value(0.7), TX(2484), Value(0.6)}; invoke(t186583, NM(1775), SITE(121864), t186584, uint32_t(4)); }); });
(void)({ const Value t186585 = P14_82058; ({ const Value t186586[] = {TX(8707), Value(0.7), TX(2484), Value(0.6)}; invoke(t186585, NM(168), SITE(121865), t186586, uint32_t(4)); }); });
(void)({ const Value t186587 = P14_82058; ({ const Value t186588[] = {({ const Value t186589[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t186589, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.4), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t186587, NM(201), SITE(121866), t186588, uint32_t(4)); }); });
(void)({ const Value t186590 = P14_82058; ({ const Value t186591[] = {({ const Value t186592[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_3453, undefined, t186592, uint32_t(7)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t186590, NM(168), SITE(121867), t186591, uint32_t(4)); }); });
for (Walk t186593(listed({Value(82.0), Value(100.0)})); t186593.next();) { Value x_82060 = t186593.now();
(void)({ const Value t186594 = P14_82058; ({ const Value t186595[] = {({ const Value t186596[] = {Value((num(x_82060) - 5.0)), Value(370.0), add(x_82060, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx_3451, undefined, t186596, uint32_t(5)); }), TX(1417)}; invoke(t186594, NM(76), SITE(121868), t186595, uint32_t(2)); }); });
}
(void)({ const Value t186597 = P14_82058; ({ const Value t186598[] = {({ const Value t186599[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx_3451, undefined, t186599, uint32_t(5)); }), TX(1415), Value(0.6)}; invoke(t186597, NM(76), SITE(121869), t186598, uint32_t(3)); }); });
(void)({ const Value t186600 = P14_82058; ({ const Value t186601[] = {({ const Value t186602[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx_3451, undefined, t186602, uint32_t(5)); }), TX(1579), Value(0.7)}; invoke(t186600, NM(76), SITE(121870), t186601, uint32_t(3)); }); });
for (Walk t186603(listed({Value(52.0), Value(82.0)})); t186603.next();) { Value y_82061 = t186603.now();
(void)({ const Value t186604 = P14_82058; ({ const Value t186605[] = {({ const Value t186606[] = {Value(119.0), y_82061, Value(125.0), add(y_82061, Value(5.0)), Value(1.0)}; call(G.bx_3451, undefined, t186606, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t186604, NM(76), SITE(121871), t186605, uint32_t(3)); }); });
}
return undefined;
}
// rigbox 112461
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value h4_82159 = c[0]; Value more7_82160 = c[1]; 
return f4412(({ Obj* t187093 = object(9); t187093->put(NM(117), Value(0.2)); t187093->put(NM(424), G.BOX5_3473); t187093->put(NM(104), G.DUAL_3537); t187093->put(NM(636), Value(260.0)); t187093->put(NM(402), Value(80.0)); t187093->put(NM(1272), Value(26.0)); t187093->put(NM(64), ({ const Value t187094[] = {Value(129.5), h4_82159, Value(114.0), Value(2.0)}; call(G.TR_3532, undefined, t187094, uint32_t(4)); })); t187093->put(NM(512), Value(function(w13923, "nose", 1, {}, 0))); copyInto(t187093, more7_82160); Value{t187093}; }));
}
// trunk2 113034
Value w13975(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82283 = c[0]; Value y02_82284 = c[1]; Value y12_82285 = c[2]; Value x02_82286 = c[3]; Value x12_82287 = c[4]; Value col_82288 = c[5]; 
Value d_82289 = glue({TX(1626), Value((-num(x02_82286))), TX(25), y02_82284, TX(2497), Value(((-num(x02_82286)) * 0.9)), TX(25), ({ const Value t187781[] = {y02_82284, y12_82285, Value(0.35)}; call(G.I_3449, undefined, t187781, uint32_t(3)); }), TX(190), Value(((-num(x12_82287)) * 0.86)), TX(25), ({ const Value t187782[] = {y02_82284, y12_82285, Value(0.5)}; call(G.I_3449, undefined, t187782, uint32_t(3)); }), TX(190), Value((-num(x12_82287))), TX(25), Value((num(y12_82285) - 9.0)), TX(2497), Value(((-num(x12_82287)) * 0.96)), TX(25), Value((num(y12_82285) - 1.0)), TX(190), Value(((-num(x12_82287)) * 0.5)), TX(25), add(y12_82285, Value(2.0)), TX(2529), add(y12_82285, Value(4.0)), TX(2497), Value((num(x12_82287) * 0.5)), TX(25), add(y12_82285, Value(2.0)), TX(190), Value((num(x12_82287) * 0.96)), TX(25), Value((num(y12_82285) - 1.0)), TX(190), x12_82287, TX(25), Value((num(y12_82285) - 9.0)), TX(2497), Value((num(x12_82287) * 0.86)), TX(25), ({ const Value t187783[] = {y02_82284, y12_82285, Value(0.5)}; call(G.I_3449, undefined, t187783, uint32_t(3)); }), TX(190), Value((num(x02_82286) * 0.9)), TX(25), ({ const Value t187784[] = {y02_82284, y12_82285, Value(0.35)}; call(G.I_3449, undefined, t187784, uint32_t(3)); }), TX(190), x02_82286, TX(25), y02_82284, TX(2482)});
(void)({ const Value t187785 = P14_82283; ({ const Value t187786[] = {d_82289, col_82288}; invoke(t187785, NM(166), SITE(122246), t187786, uint32_t(2)); }); });
(void)({ const Value t187787 = P14_82283; ({ const Value t187788[] = {d_82289, y02_82284, add(y12_82285, Value(4.0)), listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(0.5), TX(1415), Value(0.08)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t187787, NM(201), SITE(122247), t187788, uint32_t(4)); }); });
(void)({ const Value t187789 = P14_82283; ({ const Value t187790[] = {d_82289, Value((-num(x12_82287))), x12_82287, listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(0.25), TX(1415), Value(0.0)}), listed({Value(0.75), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.34)})})}; invoke(t187789, NM(1774), SITE(122248), t187790, uint32_t(4)); }); });
return d_82289;
}
// box6 116598
Value w14169(const Call& c) { (void)c;     Value x_83138 = c[0]; Value y_83139 = c[1]; Value w_83140 = c[2]; Value h4_83141 = c[3]; Value t193919 = c[4]; if (t193919.undef()) t193919 = Value(0.0); Value q2_83142 = t193919; 
return (truthy(q2_83142) ? glue({TX(1626), add(x_83138, q2_83142), TX(25), y_83139, TX(2485), Value((num(w_83140) - (2.0 * num(q2_83142)))), TX(8547), q2_83142, TX(25), q2_83142, TX(9781), q2_83142, TX(25), q2_83142, TX(2486), Value((num(h4_83141) - (2.0 * num(q2_83142)))), TX(8547), q2_83142, TX(25), q2_83142, TX(9781), Value((-num(q2_83142))), TX(25), q2_83142, TX(2485), Value(((2.0 * num(q2_83142)) - num(w_83140))), TX(8547), q2_83142, TX(25), q2_83142, TX(9781), Value((-num(q2_83142))), TX(25), Value((-num(q2_83142))), TX(2486), Value(((2.0 * num(q2_83142)) - num(h4_83141))), TX(8547), q2_83142, TX(25), q2_83142, TX(9781), q2_83142, TX(25), Value((-num(q2_83142))), TX(2482)}) : glue({TX(1626), x_83138, TX(25), y_83139, TX(2485), w_83140, TX(2486), h4_83141, TX(2485), Value((-num(w_83140))), TX(2482)}));
}
// front 118005
Value w14235(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83479 = c[0]; 
(void)({ const Value t196887 = P14_83479; ({ const Value t196888[] = {({ const Value t196889[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box6_3610, undefined, t196889, uint32_t(4)); }), TX(1415)}; invoke(t196887, NM(166), SITE(125317), t196888, uint32_t(2)); }); });
(void)({ const Value t196890 = P14_83479; ({ const Value t196891[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t196890, NM(518), SITE(125318), t196891, uint32_t(3)); }); });
Value b_83480 = ({ const Value t196892[] = {TX(10364)}; call(G.half2_3605, undefined, t196892, uint32_t(1)); });
(void)({ const Value t196893[] = {P14_83479, b_83480, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3612, undefined, t196893, uint32_t(6)); });
(void)({ const Value t196894 = P14_83479; ({ const Value t196895[] = {({ const Value t196896[] = {TX(10365)}; call(G.half2_3605, undefined, t196896, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.25), TX(1346), Value(0.08)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t196894, NM(201), SITE(125319), t196895, uint32_t(4)); }); });
(void)({ const Value t196897 = P14_83479; ({ const Value t196898[] = {({ const Value t196899[] = {TX(10366)}; call(G.arch2_3606, undefined, t196899, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.55)}; invoke(t196897, NM(168), SITE(125320), t196898, uint32_t(4)); }); });
(void)({ const Value t196900[] = {P14_83479, ({ const Value t196901[] = {TX(10367)}; call(G.half2_3605, undefined, t196901, uint32_t(1)); }), ({ const Value t196902[] = {TX(10368)}; call(G.half2_3605, undefined, t196902, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3614, undefined, t196900, uint32_t(5)); });
(void)({ const Value t196903 = P14_83479; ({ const Value t196904[] = {({ const Value t196905[] = {TX(10369)}; call(G.shut_3607, undefined, t196905, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t196903, NM(76), SITE(125321), t196904, uint32_t(3)); }); });
(void)({ const Value t196906 = P14_83479; ({ const Value t196907[] = {({ const Value t196908[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box6_3610, undefined, t196908, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t196906, NM(166), SITE(125322), t196907, uint32_t(3)); }); });
(void)({ const Value t196909 = P14_83479; ({ const Value t196910[] = {({ const Value t196911[] = {TX(10370)}; call(G.shut_3607, undefined, t196911, uint32_t(1)); }), Value(1.1), TX(1415), Value(0.8)}; invoke(t196909, NM(168), SITE(125323), t196910, uint32_t(4)); }); });
(void)({ const Value t196912 = P14_83479; ({ const Value t196913[] = {({ const Value t196914[] = {TX(10371)}; call(G.run4_3608, undefined, t196914, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t196912, NM(168), SITE(125324), t196913, uint32_t(4)); }); });
(void)({ const Value t196915 = P14_83479; ({ const Value t196916[] = {({ const Value t196917[] = {TX(10372)}; call(G.run4_3608, undefined, t196917, uint32_t(1)); }), Value(0.9), TX(1415), Value(0.9)}; invoke(t196915, NM(168), SITE(125325), t196916, uint32_t(4)); }); });
(void)({ const Value t196918 = P14_83479; ({ const Value t196919[] = {({ const Value t196920[] = {TX(10373)}; call(G.half2_3605, undefined, t196920, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1346), Value(0.12)}), listed({Value(0.5), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.46)})})}; invoke(t196918, NM(201), SITE(125326), t196919, uint32_t(4)); }); });
(void)({ const Value t196921 = P14_83479; ({ const Value t196922[] = {({ const Value t196923[] = {TX(10374)}; call(G.arch2_3606, undefined, t196923, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t196921, NM(168), SITE(125327), t196922, uint32_t(4)); }); });
(void)({ const Value t196924 = P14_83479; ({ const Value t196925[] = {({ const Value t196926[] = {TX(10375)}; call(G.run4_3608, undefined, t196926, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t196924, NM(1775), SITE(125328), t196925, uint32_t(4)); }); });
(void)({ const Value t196927 = P14_83479; ({ const Value t196928[] = {({ const Value t196929[] = {TX(10376)}; call(G.arch2_3606, undefined, t196929, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t196927, NM(168), SITE(125329), t196928, uint32_t(4)); }); });
(void)({ const Value t196930 = P14_83479; ({ const Value t196931[] = {({ const Value t196932[] = {TX(10377)}; call(G.shut_3607, undefined, t196932, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t196930, NM(1776), SITE(125330), t196931, uint32_t(4)); }); });
(void)({ const Value t196933 = P14_83479; ({ const Value t196934[] = {({ const Value t196935[] = {TX(10378)}; call(G.half2_3605, undefined, t196935, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.06)})})}; invoke(t196933, NM(201), SITE(125331), t196934, uint32_t(4)); }); });
(void)({ const Value t196936 = P14_83479; ({ const Value t196937[] = {({ const Value t196938[] = {TX(10378)}; call(G.half2_3605, undefined, t196938, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.45)}; invoke(t196936, NM(168), SITE(125332), t196937, uint32_t(4)); }); });
(void)({ const Value t196939 = P14_83479; ({ const Value t196940[] = {({ const Value t196941[] = {TX(10379)}; call(G.half2_3605, undefined, t196941, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t196939, NM(201), SITE(125333), t196940, uint32_t(4)); }); });
(void)({ const Value t196942 = P14_83479; ({ const Value t196943[] = {({ const Value t196944[] = {TX(10380)}; call(G.half2_3605, undefined, t196944, uint32_t(1)); }), TX(1415)}; invoke(t196942, NM(166), SITE(125334), t196943, uint32_t(2)); }); });
{ double y_83482 = 50.6;
for (; (y_83482 < 64.0); (void)(y_83482 = (y_83482 + 2.3))) {
(void)({ const Value t196946 = P14_83479; ({ const Value t196947[] = {glue({TX(1626), ({ const Value t196948[] = {Value(((-45.6) + ((y_83482 - 50.0) * 0.2)))}; call(G.R_3601, undefined, t196948, uint32_t(1)); }), TX(25), ({ const Value t196949[] = {Value(y_83482)}; call(G.R_3601, undefined, t196949, uint32_t(1)); }), TX(8967), ({ const Value t196950[] = {Value((45.6 - ((y_83482 - 50.0) * 0.2)))}; call(G.R_3601, undefined, t196950, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t196946, NM(168), SITE(125335), t196947, uint32_t(4)); }); });
} }
{ double x_83483 = 5.6;
for (; (x_83483 < 44.0); (void)(x_83483 = (x_83483 + 5.6))) {
(void)({ const Value t196952 = P14_83479; ({ const Value t196953[] = {glue({TX(1626), ({ const Value t196954[] = {Value(x_83483)}; call(G.R_3601, undefined, t196954, uint32_t(1)); }), TX(10381), ({ const Value t196955[] = {Value((x_83483 * 0.97))}; call(G.R_3601, undefined, t196955, uint32_t(1)); }), TX(10382)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t196952, NM(1775), SITE(125336), t196953, uint32_t(4)); }); });
} }
(void)({ const Value t196956 = P14_83479; ({ const Value t196957[] = {({ const Value t196958[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3609, undefined, t196958, uint32_t(3)); }), TX(1346), Value(0.3)}; invoke(t196956, NM(76), SITE(125337), t196957, uint32_t(3)); }); });
(void)({ const Value t196959 = P14_83479; ({ const Value t196960[] = {({ const Value t196961[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3609, undefined, t196961, uint32_t(3)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t196959, NM(1775), SITE(125338), t196960, uint32_t(4)); }); });
(void)({ const Value t196962 = P14_83479; ({ const Value t196963[] = {({ const Value t196964[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3609, undefined, t196964, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t196962, NM(1776), SITE(125339), t196963, uint32_t(4)); }); });
(void)({ const Value t196965 = P14_83479; ({ const Value t196966[] = {({ const Value t196967[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3609, undefined, t196967, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.5)}; invoke(t196965, NM(1775), SITE(125340), t196966, uint32_t(4)); }); });
(void)({ const Value t196968 = P14_83479; ({ const Value t196969[] = {TX(173), ({ const Value t196970[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3609, undefined, t196970, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t196968, NM(225), SITE(125341), t196969, uint32_t(3)); }); });
(void)({ const Value t196971 = P14_83479; ({ const Value t196972[] = {({ const Value t196973[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3609, undefined, t196973, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1415), Value(0.26)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t196971, NM(1776), SITE(125342), t196972, uint32_t(4)); }); });
for (Walk t196974(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t196974.next();) { Value x_83484 = t196974.now();
(void)({ const Value t196975 = P14_83479; ({ const Value t196976[] = {glue({TX(1626), x_83484, TX(25), ({ const Value t196977[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_83484) - 60.0), 2.0)))))}; call(G.R_3601, undefined, t196977, uint32_t(1)); }), TX(9307), ({ const Value t196978[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_83484) - 60.0), 2.0)))))}; call(G.R_3601, undefined, t196978, uint32_t(1)); })}), Value(0.22), TX(2489), Value(0.4)}; invoke(t196975, NM(1775), SITE(125343), t196976, uint32_t(4)); }); });
}
(void)({ const Value t196979 = P14_83479; ({ const Value t196980[] = {({ const Value t196981[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box6_3610, undefined, t196981, uint32_t(5)); }), TX(1415), Value(0.85)}; invoke(t196979, NM(76), SITE(125344), t196980, uint32_t(3)); }); });
(void)({ const Value t196982 = P14_83479; ({ const Value t196983[] = {TX(1839), ({ const Value t196984[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box6_3610, undefined, t196984, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t196982, NM(225), SITE(125345), t196983, uint32_t(3)); }); });
Value u_83481 = ({ const Value t196985[] = {TX(10361)}; call(G.half2_3605, undefined, t196985, uint32_t(1)); });
(void)({ const Value t196986 = P14_83479; ({ const Value t196987[] = {u_83481, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t196986, NM(201), SITE(125346), t196987, uint32_t(4)); }); });
(void)({ const Value t196988 = P14_83479; ({ const Value t196989[] = {u_83481, Value(0.4), TX(1415), Value(0.7)}; invoke(t196988, NM(168), SITE(125347), t196989, uint32_t(4)); }); });
(void)({ const Value t196990 = P14_83479; ({ const Value t196991[] = {({ const Value t196992[] = {TX(10362)}; call(G.arch2_3606, undefined, t196992, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.6)}; invoke(t196990, NM(168), SITE(125348), t196991, uint32_t(4)); }); });
(void)({ const Value t196993 = P14_83479; ({ const Value t196994[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t196993, NM(547), SITE(125349), t196994, uint32_t(4)); }); });
(void)({ const Value t196995 = P14_83479; ({ const Value t196996[] = {({ const Value t196997[] = {TX(10383)}; call(G.run4_3608, undefined, t196997, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.65)}; invoke(t196995, NM(1775), SITE(125350), t196996, uint32_t(4)); }); });
return undefined;
}
// bonnet 118904
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83640 = c[0]; 
Value f3_83641 = ({ const Value t198631[] = {TX(10660)}; call(G.half2_3605, undefined, t198631, uint32_t(1)); });
(void)({ const Value t198632 = P14_83640; ({ const Value t198633[] = {f3_83641, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t198632, NM(166), SITE(125895), t198633, uint32_t(2)); }); });
(void)({ const Value t198634 = P14_83640; ({ const Value t198635[] = {f3_83641, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t198634, NM(201), SITE(125896), t198635, uint32_t(4)); }); });
(void)({ const Value t198636 = P14_83640; ({ const Value t198637[] = {({ const Value t198638[] = {TX(10661)}; call(G.arch2_3606, undefined, t198638, uint32_t(1)); }), Value(1.0), TX(1437), Value(1.0)}; invoke(t198636, NM(168), SITE(125897), t198637, uint32_t(4)); }); });
(void)({ const Value t198639 = P14_83640; ({ const Value t198640[] = {({ const Value t198641[] = {TX(10662)}; call(G.arch2_3606, undefined, t198641, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t198639, NM(168), SITE(125898), t198640, uint32_t(4)); }); });
return undefined;
}
// p 119858
Value f14310(Value r_83887, double t_83888, double c2_83883, double s2_83884) { 
return glue({({ const Value t200193 = Value(((num(r_83887) * c2_83883) - (t_83888 * s2_83884))); ({ const Value t200194[] = {Value(2.0)}; invoke(t200193, NM(157), SITE(126516), t200194, uint32_t(1)); }); }), TX(25), ({ const Value t200195 = Value(((num(r_83887) * s2_83884) + (t_83888 * c2_83883))); ({ const Value t200196[] = {Value(2.0)}; invoke(t200195, NM(157), SITE(126517), t200196, uint32_t(1)); }); })});
}
// seg 120520
Value w14336(const Call& c) { (void)c;     Value p_84048 = c[0]; 
Value s2_84049 = TX(26);
{ double i_84050 = 0.0;
for (; ({ double t201296 = (i_84050 + 1.0); less(Value(t201296), lengthOf(p_84048, SITE(126967)), 0); }); (i_84050 = (i_84050 + 1.0))) {
{
Value b_84051 = element(p_84048, i_84050); Value c2_84052 = element(p_84048, (i_84050 + 1.0)); Value a2_84053 = (truthy(element(b_84051, 2.0)) ? null : element(p_84048, (i_84050 - 1.0))); Value d_84054 = (truthy(element(c2_84052, 2.0)) ? null : element(p_84048, (i_84050 + 2.0))); double L3_84055 = ({ double t201299 = ({ Value t201297 = element(c2_84052, 0.0); (num(t201297) - num(element(b_84051, 0.0))); }); Jhypot(t201299, ({ Value t201298 = element(c2_84052, 1.0); (num(t201298) - num(element(b_84051, 1.0))); })); }); Value u_84057 = f14337(a2_84053, b_84051, c2_84052, L3_84055); Value v_84058 = f14337(b_84051, c2_84052, d_84054, L3_84055);
(void)(s2_84049 = ({ Value t201308 = s2_84049; add(t201308, glue({TX(923), ({ const Value t201306 = ({ const Value t201304 = listed({({ Value t201300 = element(b_84051, 0.0); add(t201300, element(u_84057, 0.0)); }), ({ Value t201301 = element(b_84051, 1.0); add(t201301, element(u_84057, 1.0)); }), Value(({ Value t201302 = element(c2_84052, 0.0); (num(t201302) - num(element(v_84058, 0.0))); })), Value(({ Value t201303 = element(c2_84052, 1.0); (num(t201303) - num(element(v_84058, 1.0))); })), element(c2_84052, 0.0), element(c2_84052, 1.0)}); ({ const Value t201305[] = {Value(function(w14338, "", 1, {}, 2))}; invoke(t201304, NM(41), SITE(126968), t201305, uint32_t(1)); }); }); ({ const Value t201307[] = {TX(25)}; invoke(t201306, NM(42), SITE(126969), t201307, uint32_t(1)); }); })})); }));
}
} }
return s2_84049;
}
// dash 121026
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84222 = c[0]; 
(void)({ const Value t202215[] = {P14_84222, TX(11422), Value((-28.0)), Value((-15.8))}; call(G.lid3_3702, undefined, t202215, uint32_t(4)); });
(void)({ const Value t202216 = P14_84222; ({ const Value t202217[] = {TX(11423), Value(0.5), TX(1415), Value(0.8)}; invoke(t202216, NM(168), SITE(127321), t202217, uint32_t(4)); }); });
(void)({ const Value t202218 = P14_84222; ({ const Value t202219[] = {TX(11424), Value(0.5), TX(1415), Value(0.7)}; invoke(t202218, NM(168), SITE(127322), t202219, uint32_t(4)); }); });
Value c2_84223 = TX(11425);
(void)({ const Value t202220 = P14_84222; ({ const Value t202221[] = {c2_84223, TX(1415)}; invoke(t202220, NM(166), SITE(127323), t202221, uint32_t(2)); }); });
(void)({ const Value t202222 = P14_84222; ({ const Value t202223[] = {c2_84223, Value((-41.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t202222, NM(201), SITE(127324), t202223, uint32_t(4)); }); });
(void)({ const Value t202224 = P14_84222; ({ const Value t202225[] = {c2_84223, Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t202224, NM(168), SITE(127325), t202225, uint32_t(4)); }); });
(void)({ const Value t202226 = P14_84222; ({ const Value t202227[] = {TX(11426), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t202226, NM(166), SITE(127326), t202227, uint32_t(2)); }); });
(void)({ const Value t202228 = P14_84222; ({ const Value t202229[] = {TX(11427), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t202228, NM(166), SITE(127327), t202229, uint32_t(2)); }); });
(void)({ const Value t202230 = P14_84222; ({ const Value t202231[] = {TX(11428), Value(0.5), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t202230, NM(168), SITE(127328), t202231, uint32_t(4)); }); });
(void)({ const Value t202232 = P14_84222; ({ const Value t202233[] = {({ const Value t202234[] = {Value((-58.0)), Value((-25.4)), Value(17.6), Value(9.4), Value(0.8)}; call(G.rr_3690, undefined, t202234, uint32_t(5)); }), TX(1415)}; invoke(t202232, NM(166), SITE(127329), t202233, uint32_t(2)); }); });
(void)({ const Value t202235 = P14_84222; ({ const Value t202236[] = {({ const Value t202237[] = {Value((-57.4)), Value((-24.8)), Value(16.4), Value(8.2), Value(0.5)}; call(G.rr_3690, undefined, t202237, uint32_t(5)); }), Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(30.0), Value(36.0)})}), listed({Value(1.0), listed({Value(44.0), Value(58.0), Value(66.0)})})})}; invoke(t202235, NM(201), SITE(127330), t202236, uint32_t(4)); }); });
(void)({ const Value t202238 = P14_84222; ({ const Value t202239[] = {({ const Value t202240[] = {Value((-36.0)), Value((-21.6)), Value(2.6)}; call(G.el_3691, undefined, t202240, uint32_t(3)); }), TX(2521)}; invoke(t202238, NM(166), SITE(127331), t202239, uint32_t(2)); }); });
(void)({ const Value t202241 = P14_84222; ({ const Value t202242[] = {({ const Value t202243[] = {Value((-36.0)), Value((-21.6)), Value(1.7)}; call(G.el_3691, undefined, t202243, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t202241, NM(166), SITE(127332), t202242, uint32_t(2)); }); });
for (Walk t202244(listed({Value((-38.0)), Value((-36.0)), Value((-34.0))})); t202244.next();) { Value x_84224 = t202244.now();
(void)({ const Value t202245 = P14_84222; ({ const Value t202246[] = {({ const Value t202247[] = {Value((num(x_84224) - 0.6)), Value((-17.6)), Value(1.2), Value(0.9), Value(0.2)}; call(G.rr_3690, undefined, t202247, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t202245, NM(166), SITE(127333), t202246, uint32_t(2)); }); });
}
(void)({ const Value t202248[] = {P14_84222, Value((-58.6)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3699, undefined, t202248, uint32_t(6)); });
(void)({ const Value t202249[] = {P14_84222, Value((-79.4)), Value((-36.4)), Value(9.0), Value(5.6), Value(4.0)}; call(G.vent4_3699, undefined, t202249, uint32_t(6)); });
(void)({ const Value t202250[] = {P14_84222, Value((-45.0)), Value((-36.6)), Value(12.6), Value(7.4), Value(4.0)}; call(G.vent4_3699, undefined, t202250, uint32_t(6)); });
(void)({ const Value t202251 = P14_84222; ({ const Value t202252[] = {({ const Value t202253[] = {Value((-58.0)), Value((-43.4)), Value(25.6), Value(5.0), Value(0.8)}; call(G.rr_3690, undefined, t202253, uint32_t(5)); }), TX(1415)}; invoke(t202251, NM(166), SITE(127334), t202252, uint32_t(2)); }); });
{ double i_84225 = 0.0;
for (; (i_84225 < 6.0); (i_84225 = (i_84225 + 1.0))) {
(void)({ const Value t202255 = P14_84222; ({ const Value t202256[] = {({ const Value t202257[] = {Value(((-56.0) + (i_84225 * 3.2))), Value((-42.4)), Value(2.4), Value(1.6), Value(0.3)}; call(G.rr_3690, undefined, t202257, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202255, NM(166), SITE(127335), t202256, uint32_t(2)); }); });
} }
(void)({ const Value t202258 = P14_84222; ({ const Value t202259[] = {({ const Value t202260[] = {Value((-56.0)), Value((-40.2)), Value(14.0), Value(1.2), Value(0.2)}; call(G.rr_3690, undefined, t202260, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(30.0)})}; invoke(t202258, NM(166), SITE(127336), t202259, uint32_t(2)); }); });
(void)({ const Value t202261 = P14_84222; ({ const Value t202262[] = {({ const Value t202263[] = {Value((-35.0)), Value((-41.0)), Value(1.8)}; call(G.el_3691, undefined, t202263, uint32_t(3)); }), TX(2521)}; invoke(t202261, NM(166), SITE(127337), t202262, uint32_t(2)); }); });
(void)({ const Value t202264 = P14_84222; ({ const Value t202265[] = {({ const Value t202266[] = {Value(33.0), Value((-39.0)), Value(11.6), Value(14.0), Value(2.0)}; call(G.rr_3690, undefined, t202266, uint32_t(5)); }), listed({Value(92.0), Value(97.0), Value(100.0)})}; invoke(t202264, NM(166), SITE(127338), t202265, uint32_t(2)); }); });
(void)({ const Value t202267[] = {P14_84222, Value(34.4), Value((-37.6)), Value(8.8), Value(11.4), Value(6.0)}; call(G.vent4_3699, undefined, t202267, uint32_t(6)); });
(void)({ const Value t202268 = P14_84222; ({ const Value t202269[] = {TX(11429), Value(0.5), TX(1415), Value(0.7)}; invoke(t202268, NM(168), SITE(127339), t202269, uint32_t(4)); }); });
(void)({ const Value t202270[] = {P14_84222, Value((-60.0)), Value(18.0), Value(25.0), Value(6.6)}; call(G.mirror8_3703, undefined, t202270, uint32_t(5)); });
return undefined;
}
// bonnet 121182
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84243 = c[0]; 
Value mid6_84244 = TX(11460); Value wl_84245 = TX(11461); Value wr_84246 = TX(11462);
(void)({ const Value t202511 = P14_84243; ({ const Value t202512[] = {mid6_84244, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.7), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t202511, NM(201), SITE(127425), t202512, uint32_t(4)); }); });
(void)({ const Value t202513 = P14_84243; ({ const Value t202514[] = {TX(11463), Value(0.4), TX(2484), Value(0.4)}; invoke(t202513, NM(168), SITE(127426), t202514, uint32_t(4)); }); });
for (Walk t202515(listed({wl_84245, wr_84246})); t202515.next();) { Value d_84247 = t202515.now();
{
(void)({ const Value t202516 = P14_84243; ({ const Value t202517[] = {d_84247, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1749)}), listed({Value(0.55), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t202516, NM(201), SITE(127427), t202517, uint32_t(4)); }); });
(void)({ const Value t202518 = P14_84243; ({ const Value t202519[] = {d_84247, Value(0.4), TX(2484), Value(0.5)}; invoke(t202518, NM(168), SITE(127428), t202519, uint32_t(4)); }); });
}
}
(void)({ const Value t202520 = P14_84243; ({ const Value t202521[] = {TX(11464), Value(0.7), TX(2502), Value(0.9)}; invoke(t202520, NM(168), SITE(127429), t202521, uint32_t(4)); }); });
(void)({ const Value t202522 = P14_84243; ({ const Value t202523[] = {TX(11465), Value(0.7), TX(2502), Value(0.9)}; invoke(t202522, NM(168), SITE(127430), t202523, uint32_t(4)); }); });
(void)({ const Value t202524 = P14_84243; ({ const Value t202525[] = {({ const Value t202526[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3691, undefined, t202526, uint32_t(4)); }), TX(1414)}; invoke(t202524, NM(166), SITE(127431), t202525, uint32_t(2)); }); });
(void)({ const Value t202527 = P14_84243; ({ const Value t202528[] = {({ const Value t202529[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3691, undefined, t202529, uint32_t(4)); }), TX(1414)}; invoke(t202527, NM(166), SITE(127432), t202528, uint32_t(2)); }); });
return undefined;
}
// front 121446
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84303 = c[0]; 
(void)({ const Value t202974 = P14_84303; ({ const Value t202975[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t202974, NM(518), SITE(127602), t202975, uint32_t(3)); }); });
(void)({ const Value t202976 = P14_84303; ({ const Value t202977[] = {TX(11552), TX(1415)}; invoke(t202976, NM(166), SITE(127603), t202977, uint32_t(2)); }); });
(void)({ const Value t202978 = P14_84303; ({ const Value t202979[] = {TX(11533), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t202978, NM(168), SITE(127604), t202979, uint32_t(4)); }); });
(void)({ const Value t202980 = P14_84303; ({ const Value t202981[] = {TX(11553), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t202980, NM(76), SITE(127605), t202981, uint32_t(2)); }); });
Value O2_84304 = ({ const Value t202982[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3688, undefined, t202982, uint32_t(1)); });
(void)({ const Value t202983[] = {P14_84303, O2_84304, Value(85.4), Value(111.0), made(SHAPE(2019), {Value(0.4), Value(0.34)})}; call(G.shell3_3692, undefined, t202983, uint32_t(5)); });
(void)({ const Value t202984[] = {P14_84303, ({ const Value t202985[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3688, undefined, t202985, uint32_t(1)); }), ({ const Value t202986[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3688, undefined, t202986, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3693, undefined, t202984, uint32_t(6)); });
(void)({ const Value t202987 = P14_84303; ({ const Value t202988[] = {TX(11554), TX(1415)}; invoke(t202987, NM(76), SITE(127606), t202988, uint32_t(2)); }); });
(void)({ const Value t202989 = P14_84303; ({ const Value t202990[] = {TX(11555), Value(1.0), TX(1415), Value(1.0)}; invoke(t202989, NM(168), SITE(127607), t202990, uint32_t(4)); }); });
(void)({ const Value t202991[] = {P14_84303, TX(11556), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.4), TX(1346), Value(0.3)}), listed({Value(0.75), TX(1407), Value(0.15)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; call(G.side4_3696, undefined, t202991, uint32_t(5)); });
(void)({ const Value t202992 = P14_84303; ({ const Value t202993[] = {TX(11557), Value(0.4), TX(2484), Value(0.4)}; invoke(t202992, NM(1775), SITE(127608), t202993, uint32_t(4)); }); });
(void)({ const Value t202994 = P14_84303; ({ const Value t202995[] = {({ const Value t202996[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3688, undefined, t202996, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1346), Value(0.6)}), listed({Value(0.35), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.15)})})}; invoke(t202994, NM(201), SITE(127609), t202995, uint32_t(4)); }); });
for (Walk t202997(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t202997.next();) { const Value t202998 = listOf(t202997.now()); Value a2_84306 = element(t202998, 0.0); Value b_84307 = element(t202998, 1.0); Value c2_84308 = element(t202998, 2.0); Value d_84309 = element(t202998, 3.0);
{
(void)({ const Value t202999 = P14_84303; ({ const Value t203000[] = {glue({TX(1626), a2_84306, TX(11558), b_84307, TX(11558), d_84309, TX(11559), c2_84308, TX(11560)}), Value(0.35), TX(2484), Value(0.6)}; invoke(t202999, NM(1775), SITE(127610), t203000, uint32_t(4)); }); });
{ double i_84310 = 0.0;
for (; (i_84310 < 8.0); (i_84310 = (i_84310 + 1.0))) {
{
double y_84311 = (65.4 + (i_84310 * 1.2)); double t_84312 = ((y_84311 - 64.4) / 10.6); Value l_84313 = add(add(a2_84306, Value(((num(c2_84308) - num(a2_84306)) * t_84312))), Value(1.0)); double r_84314 = (num(add(b_84307, Value(((num(d_84309) - num(b_84307)) * t_84312)))) - 1.0);
(void)({ const Value t203002 = P14_84303; ({ const Value t203003[] = {glue({TX(1626), l_84313, TX(25), Value(y_84311), TX(2481), Value(r_84314), TX(25), Value(y_84311)}), Value(0.5), TX(1749), Value(0.8)}; invoke(t203002, NM(1775), SITE(127611), t203003, uint32_t(4)); }); });
(void)({ const Value t203004 = P14_84303; ({ const Value t203005[] = {glue({TX(1626), l_84313, TX(25), Value((y_84311 + 0.5)), TX(2481), Value(r_84314), TX(25), Value((y_84311 + 0.5))}), Value(0.25), TX(1346), Value(0.6)}; invoke(t203004, NM(1775), SITE(127612), t203005, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t203006 = P14_84303; ({ const Value t203007[] = {TX(11561), Value(0.35), TX(2484), Value(0.3)}; invoke(t203006, NM(1775), SITE(127613), t203007, uint32_t(4)); }); });
if (truthy(({ const Value t203009 = get(get(P14_84303, NM(94), SITE(127614)), NM(456), SITE(127615)); !truthy(t203009) ? t203009 : Value(!truthy(({ const Value t203008[] = {P14_84303, TX(173)}; call(G.on2_3694, undefined, t203008, uint32_t(2)); }))); }))) {
(void)({ const Value t203010 = get(get(P14_84303, NM(94), SITE(127616)), NM(456), SITE(127617)); ({ const Value t203011[] = {made(SHAPE(1991), {TX(173), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t203010, NM(5), SITE(127618), t203011, uint32_t(1)); }); });
}
if (truthy(({ const Value t203012[] = {P14_84303, TX(173)}; call(G.on2_3694, undefined, t203012, uint32_t(2)); }))) {
{
(void)({ const Value t203013 = P14_84303; ({ const Value t203014[] = {TX(11562), TX(1407)}; invoke(t203013, NM(76), SITE(127619), t203014, uint32_t(2)); }); });
(void)({ const Value t203015 = P14_84303; ({ const Value t203016[] = {({ const Value t203017[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3690, undefined, t203017, uint32_t(5)); }), TX(1415)}; invoke(t203015, NM(76), SITE(127620), t203016, uint32_t(2)); }); });
(void)({ const Value t203018 = P14_84303; ({ const Value t203019[] = {TX(173), ({ const Value t203020[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3690, undefined, t203020, uint32_t(5)); })}; invoke(t203018, NM(225), SITE(127621), t203019, uint32_t(2)); }); });
}
} else {
{
Value l_84315 = TX(11563);
(void)({ const Value t203021 = P14_84303; ({ const Value t203022[] = {l_84315, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1407), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t203021, NM(1776), SITE(127622), t203022, uint32_t(4)); }); });
(void)({ const Value t203023 = P14_84303; ({ const Value t203024[] = {l_84315, Value(0.5), TX(2484), Value(0.8)}; invoke(t203023, NM(1775), SITE(127623), t203024, uint32_t(4)); }); });
}
}
(void)({ const Value t203025 = P14_84303; ({ const Value t203026[] = {({ const Value t203027[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3688, undefined, t203027, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.7), TX(1407), Value(0.55)}), listed({Value(1.0), TX(1407), Value(0.3)})})}; invoke(t203025, NM(201), SITE(127624), t203026, uint32_t(4)); }); });
(void)({ const Value t203028 = P14_84303; ({ const Value t203029[] = {TX(11564), Value(0.6), TX(2484), Value(0.7)}; invoke(t203028, NM(168), SITE(127625), t203029, uint32_t(4)); }); });
(void)({ const Value t203030 = P14_84303; ({ const Value t203031[] = {TX(11565), Value(0.4), TX(2484), Value(0.6)}; invoke(t203030, NM(1775), SITE(127626), t203031, uint32_t(4)); }); });
Value g_84305 = ({ const Value t203032[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3688, undefined, t203032, uint32_t(1)); });
(void)({ const Value t203033 = P14_84303; ({ const Value t203034[] = {g_84305, TX(1415)}; invoke(t203033, NM(166), SITE(127627), t203034, uint32_t(2)); }); });
(void)({ const Value t203035 = P14_84303; ({ const Value t203036[] = {g_84305, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1415)})})}; invoke(t203035, NM(201), SITE(127628), t203036, uint32_t(4)); }); });
{ double x_84316 = (-35.0);
for (; (x_84316 < 36.0); (void)(x_84316 = (x_84316 + 2.2))) {
(void)({ const Value t203038 = P14_84303; ({ const Value t203039[] = {glue({TX(1626), Value(x_84316), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_84316) - 31.0)) * 1.6))), TX(2481), Value(x_84316), TX(11566)}), Value(0.3), TX(1415), Value(0.5)}; invoke(t203038, NM(168), SITE(127629), t203039, uint32_t(4)); }); });
} }
{ double y_84317 = 34.0;
for (; (y_84317 < 48.0); (void)(y_84317 = (y_84317 + 2.0))) {
(void)({ const Value t203041 = P14_84303; ({ const Value t203042[] = {glue({TX(11567), Value(y_84317), TX(11568), Value(y_84317)}), Value(0.3), TX(1415), Value(0.5)}; invoke(t203041, NM(168), SITE(127630), t203042, uint32_t(4)); }); });
} }
(void)({ const Value t203043 = P14_84303; ({ const Value t203044[] = {g_84305, Value(0.5), TX(2484), Value(0.7)}; invoke(t203043, NM(168), SITE(127631), t203044, uint32_t(4)); }); });
(void)({ const Value t203045 = P14_84303; ({ const Value t203046[] = {({ const Value t203047[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3690, undefined, t203047, uint32_t(5)); }), TX(1415)}; invoke(t203045, NM(76), SITE(127632), t203046, uint32_t(2)); }); });
(void)({ const Value t203048 = P14_84303; ({ const Value t203049[] = {({ const Value t203050[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3690, undefined, t203050, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t203048, NM(76), SITE(127633), t203049, uint32_t(2)); }); });
(void)({ const Value t203051 = P14_84303; ({ const Value t203052[] = {({ const Value t203053[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3690, undefined, t203053, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1558), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t203051, NM(1776), SITE(127634), t203052, uint32_t(4)); }); });
{ double x_84318 = 42.8;
for (; (x_84318 < 55.0); (void)(x_84318 = (x_84318 + 1.5))) {
(void)({ const Value t203055 = P14_84303; ({ const Value t203056[] = {glue({TX(1626), Value(x_84318), TX(11569), Value(x_84318), TX(11570)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t203055, NM(1775), SITE(127635), t203056, uint32_t(4)); }); });
} }
(void)({ const Value t203057 = P14_84303; ({ const Value t203058[] = {TX(11571), TX(1415)}; invoke(t203057, NM(76), SITE(127636), t203058, uint32_t(2)); }); });
(void)({ const Value t203059 = P14_84303; ({ const Value t203060[] = {TX(1839), TX(11572), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t203059, NM(225), SITE(127637), t203060, uint32_t(3)); }); });
{ double i_84319 = 0.0;
for (; (i_84319 < 7.0); (i_84319 = (i_84319 + 1.0))) {
(void)({ const Value t203062 = P14_84303; ({ const Value t203063[] = {glue({TX(1626), Value((58.6 + (i_84319 * 1.6))), TX(11514), Value((58.8 + (i_84319 * 1.6))), TX(11573)}), Value(0.22), TX(1415), Value(0.3)}; invoke(t203062, NM(1775), SITE(127638), t203063, uint32_t(4)); }); });
} }
(void)({ const Value t203064 = P14_84303; ({ const Value t203065[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t203064, NM(547), SITE(127639), t203065, uint32_t(4)); }); });
return undefined;
}
// draw 126141
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85683 = c[0]; Value L3_85684 = c[1]; Value X_85685 = c[2]; 
const Value t211535 = listOf(({ const Value t211534[] = {P14_85683, L3_85684, X_85685, made(SHAPE(2025), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3770, undefined, t211534, uint32_t(4)); })); Value x_85686 = element(t211535, 0.0); Value y_85687 = element(t211535, 1.0);
(void)({ const Value t211536[] = {P14_85683, ({ const Value t211537[] = {Value((num(x_85686) * 0.72)), Value(0.0), Value((num(x_85686) * 0.4)), Value((num(y_85687) - 2.0))}; call(G.between4_3780, undefined, t211537, uint32_t(4)); }), Value(0.0), y_85687, Value(0.1)}; call(G.raise_3773, undefined, t211536, uint32_t(5)); });
(void)({ const Value t211538[] = {P14_85683, ({ const Value t211539[] = {Value((num(x_85686) * 0.72)), Value(0.0), Value((num(x_85686) * 0.4)), Value((num(y_85687) - 2.0))}; call(G.two5_3778, undefined, t211539, uint32_t(4)); }), Value(0.42)}; call(G.fold_3772, undefined, t211538, uint32_t(3)); });
(void)({ const Value t211540 = P14_85683; ({ const Value t211541[] = {({ const Value t211542[] = {Value(((-num(x_85686)) * 0.74)), Value(1.0), Value((num(x_85686) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3775, undefined, t211542, uint32_t(5)); }), TX(1415), Value(0.92)}; invoke(t211540, NM(166), SITE(130655), t211541, uint32_t(3)); }); });
return undefined;
}
// function 126496
Value w14647(const Call& c) { (void)c;   const Value s2_85947 = c.fn->held_()[0];  Value v_85949 = c[0]; 
return Value((num(v_85949) * num(s2_85947)));
}
// born 126899
Value w14701(const Call& c) { (void)c;      
return ({ const Value t212508[] = {({ const Value t212509[] = {TX(13118), TX(13119)}; construct(global(NM(3130), SITE(131208)), t212509, uint32_t(2)); }), made(SHAPE(2053), {TX(13120)})}; construct(global(NM(3131), SITE(131209)), t212508, uint32_t(2)); });
}
// draw 127283
Value w14744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_86258 = c[0]; Value K_86259 = c[1]; Value s2_86260 = c[2]; Value t212910 = c[3]; if (t212910.undef()) t212910 = Value(array()); Value more7_86261 = t212910; 
Value live3_86262 = ({ Value t212912; t212912 = ({ const Value t212913 = get(get(A3_86258, NM(30), SITE(131594)), NM(1375), SITE(131595)); if (t212913.none()) goto L212911; get(t212913, NM(770), SITE(131596)); }); L212911: t212912; });
(void)({ const Value t212914 = null; set(self, NM(906), t212914, SITE(131597)); t212914; });
if (((!truthy(({ Value t212916; t212916 = ({ const Value t212917 = live3_86262; if (t212917.none()) goto L212915; get(t212917, NM(160), SITE(131598)); }); L212915: t212916; })) && !truthy(get(get(self, NM(529), SITE(131599)), NM(160), SITE(131600)))) && !truthy(lengthOf(more7_86261, SITE(131601))))) {
return Value(0.0);
}
({ const Value t212918 = self; const Value t212920 = get(t212918, NM(97), SITE(131602)); const double t212921 = (num(t212920) + 1.0); set(t212918, NM(97), Value(t212921), SITE(131603)); t212921; });
const Value t212922 = A3_86258; needObject(t212922); Value T4_86263 = get(t212922, NM(1416), SITE(131604)); Value eye4_86264 = get(t212922, NM(785), SITE(131605)); Value w_86265 = get(t212922, NM(30), SITE(131606)); Value l_86266 = Value(array());
Value add10_86267 = Value(function(w14745, "add10", 8, {s2_86260, T4_86263, w_86265, eye4_86264, A3_86258, l_86266, self}, 2));
for (Walk t212923(more7_86261); t212923.next();) { Value m3_86284 = t212923.now();
{
Value q2_86285 = ({ const Value t212924[] = {get(m3_86284, NM(1), SITE(131607)), get(m3_86284, NM(90), SITE(131608)), Value((30.0 - num(get(m3_86284, NM(94), SITE(131609))))), get(m3_86284, NM(271), SITE(131610)), get(m3_86284, NM(616), SITE(131611)), get(m3_86284, NM(743), SITE(131612)), get(m3_86284, NM(237), SITE(131613))}; call(add10_86267, undefined, t212924, uint32_t(7)); });
if (truthy(q2_86285)) {
{
(void)({ const Value t212925 = get(m3_86284, NM(503), SITE(131614)); set(q2_86285, NM(503), t212925, SITE(131615)); t212925; });
if (({ Value t212926 = get(m3_86284, NM(173), SITE(131616)); !equal(t212926, ({ 0.0; undefined; })); })) {
(void)({ const Value t212927 = get(m3_86284, NM(173), SITE(131617)); set(q2_86285, NM(33), t212927, SITE(131618)); t212927; });
}
(void)({ const Value t212928 = get(m3_86284, NM(1734), SITE(131619)); set(q2_86285, NM(1734), t212928, SITE(131620)); t212928; });
(void)({ const Value t212929 = get(m3_86284, NM(1735), SITE(131621)); set(q2_86285, NM(1735), t212929, SITE(131622)); t212929; });
}
}
}
}
for (Walk t212930(({ const Value t212934 = ({ Value t212932; t212932 = ({ const Value t212933 = live3_86262; if (t212933.none()) goto L212931; invoke(t212933, NM(1278), SITE(131623), nullptr, uint32_t(0)); }); L212931: t212932; }); truthy(t212934) ? t212934 : Value(array()); })); t212930.next();) { Value g_86286 = t212930.now();
{
for (Walk t212935(get(g_86286, NM(168), SITE(131624))); t212935.next();) { Value b_86288 = t212935.now();
{
Value p_86289 = f1470(g_86286, b_86288, K_86259);
if (!truthy(p_86289)) {
continue;
}
Value k_86290 = get(b_86288, NM(160), SITE(131625)); Value B12_86291 = get(p_86289, NM(779), SITE(131626)); double half5_86292 = ((({ Value t212937 = ({ const Value t212936 = get(B12_86291, NM(271), SITE(131627)); truthy(t212936) ? t212936 : Value(0.0); }); Jmax(Jmax(num(t212937), (num(get(B12_86291, NM(407), SITE(131628))) * 0.85)), 0.6); }) * 1.3) * num(k_86290)); Value up6_86293 = add(({ double t212941 = ((({ Value t212939 = ({ const Value t212938 = get(B12_86291, NM(983), SITE(131629)); truthy(t212938) ? t212938 : Value(0.0); }); Jmax(num(t212939), (num(get(B12_86291, NM(407), SITE(131630))) * 1.25)); }) * 1.12) * num(k_86290)); add(Value(t212941), ({ const Value t212940 = get(get(p_86289, NM(94), SITE(131631)), NM(978), SITE(131632)); !t212940.none() ? t212940 : Value(0.0); })); }), Value(0.15));
Value id_86294 = ({ Value t212942 = add(get(g_86286, NM(97), SITE(131633)), TX(103)); add(t212942, get(b_86288, NM(333), SITE(131634))); });
(void)({ const Value t212943[] = {id_86294, get(b_86288, NM(90), SITE(131635)), get(b_86288, NM(88), SITE(131636)), Value((half5_86292 * 2.0)), up6_86293, Value(0.3), Value(function(w14746, "", 0, {K_86259, p_86289, b_86288, id_86294, g_86286, self}, 2))}; call(add10_86267, undefined, t212943, uint32_t(7)); });
}
}
if (truthy(get(g_86286, NM(1639), SITE(131637)))) {
{
Value m3_86295 = get(g_86286, NM(1639), SITE(131638)); Value id_86296 = add(get(g_86286, NM(97), SITE(131639)), TX(13126));
(void)({ const Value t212944[] = {id_86296, get(m3_86295, NM(90), SITE(131640)), get(m3_86295, NM(88), SITE(131641)), Value(2.2), Value(2.3), Value(0.2), Value(function(w14747, "", 0, {K_86259, m3_86295, id_86296, self}, 2))}; call(add10_86267, undefined, t212944, uint32_t(7)); });
}
}
Value e_86287 = ({ const Value t212945 = w_86265; ({ const Value t212946[] = {Value(({ Value t212947 = get(g_86286, NM(64), SITE(131642)); (num(t212947) - G.SIGN_1074); }))}; invoke(t212945, NM(98), SITE(131643), t212946, uint32_t(1)); }); });
(void)({ const Value t212948[] = {add(get(g_86286, NM(97), SITE(131644)), TX(13127)), Value(({ Value t212949 = get(g_86286, NM(64), SITE(131645)); (num(t212949) - G.SIGN_1074); })), Value(((30.0 - num(({ const Value t212950 = get(e_86287, NM(321), SITE(131646)); !t212950.none() ? t212950 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w14748, "", 0, {K_86259, g_86286}, 2)), Value(true)}; call(add10_86267, undefined, t212948, uint32_t(8)); });
}
}
for (Walk t212951(get(self, NM(529), SITE(131647))); t212951.next();) { const Value t212952 = listOf(t212951.now()); Value k_86297 = element(t212952, 0.0); Value q2_86298 = element(t212952, 1.0);
if (({ Value t212953 = get(q2_86298, NM(921), SITE(131648)); !equal(t212953, get(self, NM(97), SITE(131649))); })) {
(void)({ const Value t212954 = self; ({ const Value t212955[] = {k_86297}; invoke(t212954, NM(895), SITE(131650), t212955, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_86266, SITE(131651)))) {
return Value(0.0);
}
Value due2_86268 = ({ const Value t212958 = ({ const Value t212956 = l_86266; ({ const Value t212957[] = {Value(function(w14749, "", 1, {}, 2))}; invoke(t212956, NM(4), SITE(131652), t212957, uint32_t(1)); }); }); ({ const Value t212959[] = {Value(function(w14750, "", 2, {}, 2))}; invoke(t212958, NM(21), SITE(131653), t212959, uint32_t(1)); }); });
double n3_86269 = 0.0;
for (Walk t212960(due2_86268); t212960.next();) { Value q2_86302 = t212960.now();
{
if (({ double t212962 = ({ const double t212961 = n3_86269; n3_86269 = (t212961 + 1.0); t212961; }); (t212962 >= G.BUDGET_3827); })) {
break;
}
(void)({ const Value t212963 = self; ({ const Value t212964[] = {K_86259, q2_86302}; invoke(t212963, NM(237), SITE(131654), t212964, uint32_t(2)); }); });
}
}
const Value t212965 = self; needObject(t212965); Value gl_86270 = get(t212965, NM(286), SITE(131655)); Value d_86271 = get(t212965, NM(768), SITE(131656));
(void)({ const Value t212966 = l_86266; set(self, NM(906), t212966, SITE(131657)); t212966; });
(void)({ const Value t212967 = gl_86270; ({ const Value t212968[] = {TX(2477), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t212967, NM(162), SITE(131658), t212968, uint32_t(2)); }); });
(void)({ const Value t212969 = l_86266; ({ const Value t212970[] = {Value(function(w14751, "", 2, {}, 2))}; invoke(t212969, NM(21), SITE(131659), t212970, uint32_t(1)); }); });
for (Walk t212971(l_86266); t212971.next();) { Value q2_86305 = t212971.now();
{
if (!truthy(get(q2_86305, NM(104), SITE(131660)))) {
continue;
}
double S37_86306 = ({ Value t212972 = get(get(q2_86305, NM(104), SITE(131661)), NM(30), SITE(131662)); (num(t212972) / num(get(q2_86305, NM(1284), SITE(131663)))); }); double x02_86307 = ((-S37_86306) / 2.0); double x12_86308 = (S37_86306 / 2.0); double y02_86309 = (-num(get(q2_86305, NM(3140), SITE(131664)))); double y12_86310 = (S37_86306 - num(get(q2_86305, NM(3140), SITE(131665)))); double x_86311 = ({ Value t212973 = get(q2_86305, NM(0), SITE(131666)); (num(t212973) - num(element(eye4_86264, 0.0))); }); double y_86312 = ({ Value t212974 = get(q2_86305, NM(33), SITE(131667)); (num(t212974) - num(element(eye4_86264, 1.0))); }); double z_86313 = ({ Value t212975 = get(q2_86305, NM(30), SITE(131668)); (num(t212975) - num(element(eye4_86264, 2.0))); }); double a2_86314 = ({ const double t212976 = Jhypot(x_86311, z_86313); truthy(t212976) ? t212976 : 1.0; }); double cx_86315 = ((-z_86313) / a2_86314); double cz_86316 = (x_86311 / a2_86314);
double j_86317 = 0.0;
for (Walk t212977(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t212977.next();) { const Value t212978 = listOf(t212977.now()); Value u_86318 = element(t212978, 0.0); Value v_86319 = element(t212978, 1.0);
{
double X_86320 = (truthy(u_86318) ? x12_86308 : x02_86307);
(void)({ const double t212980 = (x_86311 + (cx_86315 * X_86320)); put(d_86271, Value(({ const double t212979 = j_86317; j_86317 = (t212979 + 1.0); t212979; })), Value(t212980)); t212980; });
(void)({ double t212983 = ({ const double t212981 = j_86317; j_86317 = (t212981 + 1.0); t212981; }); ({ const double t212982 = (y_86312 + (truthy(v_86319) ? y02_86309 : y12_86310)); put(d_86271, Value(t212983), Value(t212982)); t212982; }); });
(void)({ const double t212985 = (z_86313 + (cz_86316 * X_86320)); put(d_86271, Value(({ const double t212984 = j_86317; j_86317 = (t212984 + 1.0); t212984; })), Value(t212985)); t212985; });
(void)({ const Value t212987 = u_86318; put(d_86271, Value(({ const double t212986 = j_86317; j_86317 = (t212986 + 1.0); t212986; })), t212987); t212987; });
(void)({ const Value t212989 = v_86319; put(d_86271, Value(({ const double t212988 = j_86317; j_86317 = (t212988 + 1.0); t212988; })), t212989); t212989; });
}
}
(void)({ const Value t212990 = gl_86270; ({ const Value t212991[] = {get(q2_86305, NM(104), SITE(131669))}; invoke(t212990, NM(901), SITE(131670), t212991, uint32_t(1)); }); });
(void)({ const Value t212992 = gl_86270; ({ const Value t212993[] = {TX(2406), d_86271, Value(30.0)}; invoke(t212992, NM(770), SITE(131671), t212993, uint32_t(3)); }); });
}
}
return lengthOf(l_86266, SITE(131672));
}
// P14 127446
Value f14763(Value u_86391, Value T4_86362, Value side7_86370, Value z_86376, Value w_86355, Value off3_86381, Value E2_86363, Value H6_86377) { Globals& G = *now_; 
Value p_86392 = ({ const Value t213203 = T4_86362; ({ const Value t213204[] = {u_86391, Value(object())}; invoke(t213203, NM(6), SITE(131858), t213204, uint32_t(2)); }); }); Value o_86393 = ({ const Value t213205[] = {({ Obj* t213206 = object(2); copyInto(t213206, p_86392); copyInto(t213206, ({ const Value t213207 = T4_86362; ({ const Value t213208[] = {u_86391, Value(object())}; invoke(t213207, NM(963), SITE(131859), t213208, uint32_t(2)); }); })); Value{t213206}; }), add(Value((less(side7_86370, Value(0.0), 0) ? (30.0 - num(z_86376)) : (num(add(Value((30.0 - num(({ const Value t213209[] = {({ const Value t213210 = w_86355; ({ const Value t213211[] = {u_86391}; invoke(t213210, NM(98), SITE(131860), t213211, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t213209, uint32_t(1)); })))), z_86376)) - 35.6))), off3_86381)}; call(G.bow2_3029, undefined, t213205, uint32_t(2)); });
return listed({Value(({ Value t213213 = ({ Value t213212 = get(p_86392, NM(0), SITE(131861)); add(t213212, Value((std::cos(num(get(p_86392, NM(75), SITE(131862)))) * num(o_86393)))); }); (num(t213213) - num(element(E2_86363, 0.0))); })), Value(({ Value t213216 = add(({ const Value t213214 = w_86355; ({ const Value t213215[] = {u_86391}; invoke(t213214, NM(344), SITE(131863), t213215, uint32_t(1)); }); }), H6_86377); (num(t213216) - num(element(E2_86363, 1.0))); })), Value(({ Value t213218 = ({ Value t213217 = get(p_86392, NM(88), SITE(131864)); add(t213217, Value((std::sin(num(get(p_86392, NM(75), SITE(131865)))) * num(o_86393)))); }); (num(t213218) - num(element(E2_86363, 2.0))); }))});
}
// sheet 127621
Value w14786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1303), SITE(132017)))) {
return get(self, NM(1303), SITE(132018));
}
Value c2_86520 = ({ const Value t213419 = ({ const Value t213417 = ({ const Value t213415 = global(NM(31), SITE(132019)); ({ const Value t213416[] = {TX(310)}; invoke(t213415, NM(604), SITE(132020), t213416, uint32_t(1)); }); }); ({ const Value t213418[] = {TX(311)}; invoke(t213417, NM(605), SITE(132021), t213418, uint32_t(1)); }); }); set(self, NM(110), t213419, SITE(132022)); t213419; });
(void)({ const Value t213422 = ({ const Value t213420 = get(self, NM(286), SITE(132023)); ({ const Value t213421[] = {Value(1024.0), Value(1024.0)}; invoke(t213420, NM(1303), SITE(132024), t213421, uint32_t(2)); }); }); set(self, NM(1303), t213422, SITE(132025)); t213422; });
for (Walk t213423(listed({Value(0.0), Value(1.0)})); t213423.next();) { Value inner2_86521 = t213423.now();
{
(void)({ const double t213424 = 512.0; set(get(c2_86520, NM(1477), SITE(132026)), NM(51), Value(t213424), SITE(132027)); t213424; });
(void)({ const double t213425 = 280.0; set(get(c2_86520, NM(1477), SITE(132028)), NM(344), Value(t213425), SITE(132029)); t213425; });
(void)({ const Value t213426 = c2_86520; ({ const Value t213427[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t213426, NM(1021), SITE(132030), t213427, uint32_t(6)); }); });
(void)f3220(({ const Value t213428[] = {c2_86520, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2530, t213428, uint32_t(3)); }), 10.3, 5.6, inner2_86521);
(void)({ const Value t213429 = get(self, NM(286), SITE(132031)); ({ const Value t213430[] = {get(self, NM(1303), SITE(132032)), get(c2_86520, NM(1477), SITE(132033)), Value((num(inner2_86521) * 512.0)), Value(744.0), Value(false)}; invoke(t213429, NM(143), SITE(132034), t213430, uint32_t(5)); }); });
}
}
(void)({ const Value t213431 = get(self, NM(286), SITE(132035)); ({ const Value t213432[] = {get(self, NM(1303), SITE(132036))}; invoke(t213431, NM(2966), SITE(132037), t213432, uint32_t(1)); }); });
return get(self, NM(1303), SITE(132038));
}
// FS 128147
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value out9_86856 = c[0]; Value body3_86857 = c[1]; 
return glue({TX(13132), G.COMMON_3856, TX(190), ({ const Value t214255 = out9_86856; ({ const Value t214256[] = {regex(TX(13134), "g"), TX(1413)}; invoke(t214255, NM(1516), SITE(132678), t214256, uint32_t(2)); }); }), TX(13137), body3_86857});
}
// constructor 132490
Value w15227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t220418[] = {call(G.sheet6_3976, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t220418, uint32_t(1), fresh); });
(void)({ Value t220420 = get(self, NM(64), SITE(137364)); ({ const Value t220419 = Value(function(w15228, "", 0, {}, 2)); set(t220420, NM(2493), t220419, SITE(137365)); t220419; }); });
return self;
}
// hold 133702
Value w15343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89360 = c[0]; Value what_89361 = c[1]; 
if (((((equal(what_89361, TX(685)) || equal(what_89361, TX(49))) || equal(what_89361, TX(1275))) || equal(what_89361, TX(757))) || equal(what_89361, TX(618)))) {
return undefined;
}
if (equal(get(self, NM(10), SITE(138219)), TX(685))) {
{
(void)({ const double t221565 = ((num(element(n3_89360, 11.0)) * 0.2) + 0.02); put(n3_89360, Value(11.0), Value(t221565)); t221565; });
(void)({ const double t221566 = (-0.655); put(n3_89360, Value(12.0), Value(t221566)); t221566; });
if (equal(what_89361, TX(52))) {
(void)({ const double t221567 = ((-3.0) * G.D5_4021); put(n3_89360, Value(1.0), Value(t221567)); t221567; });
}
}
} else {
if ((equal(get(self, NM(10), SITE(138220)), TX(2589)) || equal(get(self, NM(10), SITE(138221)), TX(1396)))) {
{
if ((!equal(what_89361, TX(950)) && !equal(what_89361, TX(783)))) {
{
(void)({ const double t221568 = ((num(element(n3_89360, 9.0)) * 0.25) + 0.02); put(n3_89360, Value(9.0), Value(t221568)); t221568; });
(void)({ const double t221569 = (-0.6); put(n3_89360, Value(10.0), Value(t221569)); t221569; });
}
}
}
} else {
if (equal(get(self, NM(10), SITE(138222)), TX(2600))) {
{
(void)({ const Value t221570[] = {n3_89360, Value(0.0), TX(910)}; call(G.hand_4062, undefined, t221570, uint32_t(3)); });
(void)({ const Value t221571[] = {n3_89360, Value(1.0), TX(910)}; call(G.hand_4062, undefined, t221571, uint32_t(3)); });
}
}
}
}
return undefined;
}
// fx 133785
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89403 = c[0]; Value r_89404 = c[1]; 
return ({ Value t221626 = G.Fx_4072; add(t221626, Value(({ double t221625 = ({ double t221624 = (num(f3_89403) * G.Fc_4075); (t221624 - (num(r_89404) * G.Fs_4076)); }); (t221625 * num(G.Fk_4074)); }))); });
}
// function 134529
Value w15403(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_89657 = c.fn->held_()[0];  Value q2_89660 = c[0]; 
(void)({ Value t222523 = get(self, NM(779), SITE(138951)); ({ const double t222522 = 0.0; put(t222523, add(i_89657, Value(9.0)), Value(t222522)); t222522; }); });
(void)({ const Value t222524 = TX(2599); set(q2_89660, NM(10), t222524, SITE(138952)); t222524; });
return undefined;
}
// behind 134913
Value w15420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_89818 = c[0]; Value v_89819 = c[1]; 
if ((!truthy(get(self, NM(401), SITE(139638))) || !truthy(get(self, NM(3037), SITE(139639))))) {
return undefined;
}
Value y_89820 = get(v_89819, NM(33), SITE(139640)); Value X_89821 = get(v_89819, NM(90), SITE(139641)); Value M7_89822 = get(self, NM(1284), SITE(139642));
(void)({ const Value t223283 = x_89818; invoke(t223283, NM(54), SITE(139643), nullptr, uint32_t(0)); });
(void)({ const Value t223284 = TX(657); set(x_89818, NM(139), t223284, SITE(139644)); t223284; });
(void)({ const Value t223285 = TX(72); set(x_89818, NM(138), t223285, SITE(139645)); t223285; });
{ double i_89823 = 0.0;
for (; ({ double t223287 = i_89823; (t223287 < (G.NM3_3300 * 4.0)); }); (void)(i_89823 = (i_89823 + 4.0))) {
if (truthy(element(M7_89822, (i_89823 + 3.0)))) {
{
Value a2_89824 = ({ const Value t223288[] = {element(M7_89822, i_89823)}; call(X_89821, undefined, t223288, uint32_t(1)); }); Value b_89825 = ({ const Value t223289[] = {element(M7_89822, (i_89823 + 1.0))}; call(X_89821, undefined, t223289, uint32_t(1)); });
if ((less(b_89825, Value(0.0), 0) || less(a2_89824, get(v_89819, NM(30), SITE(139646)), 1))) {
continue;
}
bool oil3_89826 = equal(element(M7_89822, (i_89823 + 3.0)), Value(2.0));
(void)({ const Value t223290 = element(M7_89822, (i_89823 + 2.0)); set(x_89818, NM(163), t223290, SITE(139647)); t223290; });
(void)({ const Value t223295 = (truthy(get(self, NM(256), SITE(139649))) ? ({ const Value t223291 = self; ({ const Value t223292[] = {({ Value t223293 = G.MARKR_4100; element(t223293, (num(element(M7_89822, (i_89823 + 3.0))) - 1.0)); })}; invoke(t223291, NM(256), SITE(139648), t223292, uint32_t(1)); }); }) : ({ Value t223294 = G.MARK2_4099; element(t223294, (num(element(M7_89822, (i_89823 + 3.0))) - 1.0)); })); set(x_89818, NM(49), t223295, SITE(139650)); t223295; });
(void)({ const Value t223296 = x_89818; ({ const Value t223297[] = {a2_89824, add(y_89820, Value((oil3_89826 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_89825) - num(a2_89824)))), Value((oil3_89826 ? 1.5 : 2.0))}; invoke(t223296, NM(243), SITE(139651), t223297, uint32_t(4)); }); });
}
}
} }
(void)({ const double t223298 = 1.0; set(x_89818, NM(163), Value(t223298), SITE(139652)); t223298; });
if (truthy(get(self, NM(65), SITE(139653)))) {
{
Value p_89827 = ({ const Value t223299[] = {get(self, NM(65), SITE(139654))}; call(X_89821, undefined, t223299, uint32_t(1)); });
if ((less(p_89827, add(get(v_89819, NM(30), SITE(139655)), Value(20.0)), 0) && less(p_89827, Value((-400.0)), 1))) {
(void)({ const Value t223300 = self; ({ const Value t223301[] = {x_89818, v_89819, p_89827}; invoke(t223300, NM(317), SITE(139656), t223301, uint32_t(3)); }); });
}
if ((less(get(self, NM(512), SITE(139657)), Value(25.0), 0) && less(get(get(self, NM(921), SITE(139658)), NM(1731), SITE(139659)), Value(3.0), 0))) {
(void)({ const Value t223302 = self; ({ const Value t223303[] = {x_89818, v_89819}; invoke(t223302, NM(214), SITE(139660), t223303, uint32_t(2)); }); });
}
}
}
(void)({ const Value t223304 = self; ({ const Value t223305[] = {x_89818, v_89819}; invoke(t223304, NM(3263), SITE(139661), t223305, uint32_t(2)); }); });
(void)({ const Value t223306 = self; ({ const Value t223307[] = {x_89818, v_89819}; invoke(t223306, NM(1663), SITE(139662), t223307, uint32_t(2)); }); });
(void)({ const Value t223308 = self; ({ const Value t223309[] = {x_89818, v_89819, Value(0.0)}; invoke(t223308, NM(2828), SITE(139663), t223309, uint32_t(3)); }); });
{ double i_89828 = 0.0;
for (; ({ double t223311 = i_89828; less(Value(t223311), lengthOf(get(self, NM(111), SITE(139664)), SITE(139665)), 0); }); (i_89828 = (i_89828 + 1.0))) {
if (!truthy(get(({ Value t223312 = get(self, NM(111), SITE(139666)); element(t223312, i_89828); }), NM(2501), SITE(139667)))) {
(void)({ const Value t223313 = self; ({ const Value t223314[] = {x_89818, v_89819, ({ Value t223315 = get(self, NM(111), SITE(139668)); element(t223315, i_89828); })}; invoke(t223313, NM(833), SITE(139669), t223314, uint32_t(3)); }); });
}
} }
(void)({ const Value t223316 = x_89818; invoke(t223316, NM(61), SITE(139670), nullptr, uint32_t(0)); });
return undefined;
}
// strip5 136231
Value w15498(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_90517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_90513 = c.fn->held_()[1]; const Value A3_90508 = c.fn->held_()[2]; const Value q2_90509 = c.fn->held_()[3]; const Value e_90514 = c.fn->held_()[4];  Value x02_90522 = c[0]; Value z0_90523 = c[1]; Value x12_90524 = c[2]; Value z1_90525 = c[3]; Value w_90526 = c[4]; Value c2_90527 = c[5]; Value a2_90528 = c[6]; 
if (({ Value t225200 = add(j_90517->v, Value(54.0)); less(t225200, lengthOf(l_90513, SITE(141406)), 1); })) {
return undefined;
}
double n3_90529 = ({ const double t225202 = ({ double t225201 = (num(x12_90524) - num(x02_90522)); Jhypot(t225201, (num(z1_90525) - num(z0_90523))); }); truthy(t225202) ? t225202 : 1.0; }); double ox_90530 = (((-(num(z1_90525) - num(z0_90523))) / n3_90529) * num(w_90526)); double oz_90531 = (((num(x12_90524) - num(x02_90522)) / n3_90529) * num(w_90526)); Value p_90532 = listed({({ const Value t225203 = self; ({ const Value t225204[] = {A3_90508, q2_90509, Value((num(x02_90522) - ox_90530)), Value((num(z0_90523) - oz_90531)), Value(0.022)}; invoke(t225203, NM(6), SITE(141407), t225204, uint32_t(5)); }); }), ({ const Value t225205 = self; ({ const Value t225206[] = {A3_90508, q2_90509, Value((num(x12_90524) - ox_90530)), Value((num(z1_90525) - oz_90531)), Value(0.022)}; invoke(t225205, NM(6), SITE(141408), t225206, uint32_t(5)); }); }), ({ const Value t225207 = self; ({ const Value t225208[] = {A3_90508, q2_90509, add(x12_90524, Value(ox_90530)), add(z1_90525, Value(oz_90531)), Value(0.022)}; invoke(t225207, NM(6), SITE(141409), t225208, uint32_t(5)); }); }), ({ const Value t225209 = self; ({ const Value t225210[] = {A3_90508, q2_90509, add(x02_90522, Value(ox_90530)), add(z0_90523, Value(oz_90531)), Value(0.022)}; invoke(t225209, NM(6), SITE(141410), t225210, uint32_t(5)); }); })});
for (Walk t225211(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t225211.next();) { const Value t225212 = listOf(t225211.now()); Value i_90533 = element(t225212, 0.0); Value v_90534 = element(t225212, 1.0);
{
(void)({ double t225216 = ({ const double t225214 = num(j_90517->v); j_90517->v = Value((t225214 + 1.0)); t225214; }); ({ const double t225215 = ({ Value t225213 = element(element(p_90532, i_90533), 0.0); (num(t225213) - num(element(e_90514, 0.0))); }); put(l_90513, Value(t225216), Value(t225215)); t225215; }); });
(void)({ double t225220 = ({ const double t225218 = num(j_90517->v); j_90517->v = Value((t225218 + 1.0)); t225218; }); ({ const double t225219 = ({ Value t225217 = element(element(p_90532, i_90533), 1.0); (num(t225217) - num(element(e_90514, 1.0))); }); put(l_90513, Value(t225220), Value(t225219)); t225219; }); });
(void)({ double t225224 = ({ const double t225222 = num(j_90517->v); j_90517->v = Value((t225222 + 1.0)); t225222; }); ({ const double t225223 = ({ Value t225221 = element(element(p_90532, i_90533), 2.0); (num(t225221) - num(element(e_90514, 2.0))); }); put(l_90513, Value(t225224), Value(t225223)); t225223; }); });
(void)({ const double t225226 = 0.0; put(l_90513, Value(({ const double t225225 = num(j_90517->v); j_90517->v = Value((t225225 + 1.0)); t225225; })), Value(t225226)); t225226; });
(void)({ const Value t225228 = v_90534; put(l_90513, Value(({ const double t225227 = num(j_90517->v); j_90517->v = Value((t225227 + 1.0)); t225227; })), t225228); t225228; });
(void)({ double t225231 = ({ const double t225229 = num(j_90517->v); j_90517->v = Value((t225229 + 1.0)); t225229; }); ({ const Value t225230 = element(c2_90527, 0.0); put(l_90513, Value(t225231), t225230); t225230; }); });
(void)({ double t225234 = ({ const double t225232 = num(j_90517->v); j_90517->v = Value((t225232 + 1.0)); t225232; }); ({ const Value t225233 = element(c2_90527, 1.0); put(l_90513, Value(t225234), t225233); t225233; }); });
(void)({ double t225237 = ({ const double t225235 = num(j_90517->v); j_90517->v = Value((t225235 + 1.0)); t225235; }); ({ const Value t225236 = element(c2_90527, 2.0); put(l_90513, Value(t225237), t225236); t225236; }); });
(void)({ const Value t225239 = a2_90528; put(l_90513, Value(({ const double t225238 = num(j_90517->v); j_90517->v = Value((t225238 + 1.0)); t225238; })), t225239); t225239; });
}
}
return undefined;
}
// function 137324
Value w15617(const Call& c) { Globals& G = *now_; (void)c;     Value p_91124 = c[0]; 
return ({ Obj* t226806 = object(4); copyInto(t226806, p_91124); t226806->put(NM(921), Value(({ Value t226807 = get(p_91124, NM(1), SITE(142992)); equal(t226807, get(G.D7_4148, NM(921), SITE(142993))); }))); t226806->put(NM(3413), ({ const Value t226808[] = {add(({ const Value t226809[] = {get(p_91124, NM(1), SITE(142994))}; call(G.pre_4144, undefined, t226809, uint32_t(1)); }), TX(13616)), Value(object())}; call(G.read4_4141, undefined, t226808, uint32_t(2)); })); t226806->put(NM(3414), ({ const Value t226810[] = {add(({ const Value t226811[] = {get(p_91124, NM(1), SITE(142995))}; call(G.pre_4144, undefined, t226811, uint32_t(1)); }), TX(4656)), null}; call(G.read4_4141, undefined, t226810, uint32_t(2)); })); Value{t226806}; });
}
// function 137626
Value w15661(const Call& c) { Globals& G = *now_; (void)c;   const Value i_91205 = c.fn->held_()[0];  Value p_91229 = c[0]; Value n3_91230 = c[1]; 
return glue({TX(13718), n3_91230, TX(13719), ({ const Value t227201[] = {get(p_91229, NM(97), SITE(143403))}; call(G.h_4157, undefined, t227201, uint32_t(1)); }), TX(13696), Value(equal(p_91229, ({ const Value t227202[] = {i_91205}; call(G.worn_1127, undefined, t227202, uint32_t(1)); }))), TX(4686), (equal(p_91229, ({ const Value t227203[] = {i_91205}; call(G.worn_1127, undefined, t227203, uint32_t(1)); })) ? TX(2400) : TX(26)), TX(4652), ({ const Value t227204[] = {p_91229}; call(G.chip2_4159, undefined, t227204, uint32_t(1)); }), TX(4687)});
}
// function 138916
Value w15793(const Call& c) { (void)c;     Value o_91623 = c[0]; 
return get(o_91623, NM(194), SITE(144973));
}
// loop 138965
static Sleeper g15796(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_91629 = c[0]; 
Value L3_91630 = ({ const Value t228812 = get(get(self, NM(1485), SITE(144987)), NM(545), SITE(144988)); ({ const Value t228813[] = {Value(function(w15797, "", 1, {kind3_91629, self}, 2))}; invoke(t228812, NM(4), SITE(144989), t228813, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_91630, SITE(144990)))) {
co_return null;
}
Value m3_91631 = element(L3_91630, double(i32(({ Value t228815 = ({ const Value t228814 = self; invoke(t228814, NM(1251), SITE(144991), nullptr, uint32_t(0)); }); (num(t228815) * num(lengthOf(L3_91630, SITE(144992)))); })) | i32(0.0))); Value b_91632 = made(SHAPE(2212), {kind3_91629, get(m3_91631, NM(1), SITE(144993)), Value(true)});
if (!truthy(element(G.LAYER_4194, kind3_91629))) {
(void)({ const Value t228816 = get(m3_91631, NM(1), SITE(144994)); set(self, NM(3527), t228816, SITE(144995)); t228816; });
}
(void)({ const Value t228819 = ({ const Value t228817 = self; ({ const Value t228818[] = {get(m3_91631, NM(1), SITE(144996))}; invoke(t228817, NM(3518), SITE(144997), t228818, uint32_t(1)); }); }); ({ const Value t228820[] = {Value(function(w15798, "", 1, {b_91632, m3_91631, self}, 2))}; invoke(t228819, NM(1201), SITE(144998), t228820, uint32_t(1)); }); });
co_return b_91632;
}
Value w15796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139034
Value w15802(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_91655 = c[0]; 
(void)({ const Value t228968 = b_91655; set(self, NM(545), t228968, SITE(145146)); t228968; });
(void)({ const bool t228969 = false; set(self, NM(3082), Value(t228969), SITE(145147)); t228969; });
return undefined;
}
// function 139128
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value e_91723 = c[0]; 
return Value((({ Value t229370 = ({ const Value t229367[] = {e_91723, TX(1894), TX(1893), TX(801)}; call(G.at12_4200, undefined, t229367, uint32_t(4)); }); (num(t229370) * num(({ const Value t229368 = e_91723; ({ const Value t229369[] = {Value(0.0), Value(5.0)}; invoke(t229368, NM(357), SITE(145351), t229369, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139182
Value w15904(const Call& c) { (void)c;     Value e_91772 = c[0]; 
return Value(({ Value t229682 = ({ Value t229678 = ({ const Value t229674 = e_91772; ({ const Value t229675[] = {TX(3220), TX(47)}; invoke(t229674, NM(6), SITE(145498), t229675, uint32_t(2)); }); }); add(t229678, Value((0.4 * num(({ const Value t229676 = e_91772; ({ const Value t229677[] = {TX(175)}; invoke(t229676, NM(6), SITE(145499), t229677, uint32_t(1)); }); }))))); }); (num(t229682) * num(({ Value t229681 = ({ Value t229680 = ({ Value t229679 = get(e_91772, NM(3534), SITE(145500)); add(t229679, get(e_91772, NM(3535), SITE(145501))); }); add(t229680, Value((0.35 * num(get(e_91772, NM(300), SITE(145502)))))); }); add(t229681, Value((0.15 * num(get(e_91772, NM(231), SITE(145503)))))); }))); }));
}
// function 139247
Value w15965(const Call& c) { Globals& G = *now_; (void)c;     Value e_91833 = c[0]; 
return Value((({ double t230178 = ({ Value t230174 = ({ const Value t230171[] = {e_91833, TX(2023), TX(7714), TX(13810), TX(13843), TX(13811), TX(1888)}; call(G.at12_4200, undefined, t230171, uint32_t(7)); }); (num(t230174) * num(add(({ const Value t230172 = e_91833; ({ const Value t230173[] = {Value(1600.0)}; invoke(t230172, NM(183), SITE(145713), t230173, uint32_t(1)); }); }), Value(0.4)))); }); (t230178 * num(({ Value t230177 = ({ const Value t230175[] = {e_91833, Value(6.0), Value(9.0)}; call(G.hours_4201, undefined, t230175, uint32_t(3)); }); add(t230177, Value((0.8 * num(({ const Value t230176[] = {e_91833, Value(15.5), Value(18.4)}; call(G.hours_4201, undefined, t230176, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 139454
Value w16108(const Call& c) { (void)c;     Value e_91984 = c[0]; 
return Value((({ double t230991 = ({ Value t230990 = ({ Value t230987 = get(e_91984, NM(300), SITE(146136)); add(t230987, Value((0.6 * num(get(e_91984, NM(3535), SITE(146137)))))); }); (num(t230990) * num(({ const Value t230988 = e_91984; ({ const Value t230989[] = {TX(7879), TX(175), TX(3220), TX(40)}; invoke(t230988, NM(6), SITE(146138), t230989, uint32_t(4)); }); }))); }); (t230991 * double(less(get(e_91984, NM(84), SITE(146139)), Value(18.0), 1))); }) * 1.4));
}
// function 139885
Value w16226(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value v2_92233 = c[0]; 
return ({ const Value t232215 = element(element(G.VOX_4226, v2_92233), 0.0); ({ const Value t232216[] = {get(get(self, NM(599), SITE(147095)), NM(63), SITE(147096))}; invoke(t232215, NM(249), SITE(147097), t232216, uint32_t(1)); }); });
}
// function 140270
Value w16272(const Call& c) { (void)c;     Value r_92405 = c[0]; 
return ({ const Value t232795 = r_92405; invoke(t232795, NM(1198), SITE(147660), nullptr, uint32_t(0)); });
}
// function 140372
Value w16282(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_92460 = c[0]; 
return ({ const Value t233038 = self; ({ const Value t233039[] = {k2_92460}; invoke(t233038, NM(3558), SITE(147871), t233039, uint32_t(1)); }); });
}
// F6 140791
Value f16335(Value type_92624, Value f3_92625, Value q2_92626, Value c2_92615) { 
Value b_92627 = ({ const Value t233712 = c2_92615; invoke(t233712, NM(3515), SITE(148557), nullptr, uint32_t(0)); });
(void)({ const Value t233713 = type_92624; set(b_92627, NM(68), t233713, SITE(148558)); t233713; });
(void)({ const Value t233714 = f3_92625; set(get(b_92627, NM(3516), SITE(148559)), NM(475), t233714, SITE(148560)); t233714; });
if (truthy(q2_92626)) {
(void)({ const Value t233715 = q2_92626; set(get(b_92627, NM(1136), SITE(148561)), NM(475), t233715, SITE(148562)); t233715; });
}
return b_92627;
}
// function 141731
Value w16444(const Call& c) { (void)c;     Value w_93087 = c[0]; 
return Value(equal(Value(kindOf(w_93087)), TX(88)));
}
// function 141736
Value w16446(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_93091 = c[0]; 
return ({ const Value t235140 = ({ const Value t235138 = G.ONCE2_4270; ({ const Value t235139[] = {w_93091}; invoke(t235138, NM(10), SITE(149819), t235139, uint32_t(1)); }); }); !truthy(t235140) ? t235140 : element(get(get(self, NM(614), SITE(149820)), NM(2150), SITE(149821)), w_93091); });
}
// function 143645
Value w16637(const Call& c) { (void)c;     Value v_94088 = c[0]; 
return Value((num(v_94088) * 255.0));
}
// function 145357
Value w16812(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value el2_94866 = c.fn->held_()[0]; const Value done2_94868 = c.fn->held_()[1];   
(void)({ const bool t240259 = true; set(self, NM(459), Value(t240259), SITE(154799)); t240259; });
(void)({ const bool t240260 = true; set(el2_94866, NM(933), Value(t240260), SITE(154800)); t240260; });
(void)({ const Value t240261 = TX(26); set(el2_94866, NM(2306), t240261, SITE(154801)); t240261; });
(void)({ Value t240263; t240263 = ({ const Value t240264 = done2_94868; if (t240264.none()) goto L240262; call(t240264, undefined, nullptr, uint32_t(0)); }); L240262: t240263; });
return undefined;
}
// ask 146785
Value w16966(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(14205), TX(14527), TX(14528)}), listed({TX(857), TX(14529), TX(14530)})})});
}
// none 147114
Value w17061(const Call& c) { (void)c;     Value x_95233 = c[0]; Value D9_95234 = c[1]; 
(void)({ const Value t241001 = TX(2382); set(get(get(x_95233, NM(64), SITE(155498)), NM(1934), SITE(155499)), NM(65), t241001, SITE(155500)); t241001; });
(void)({ const double t241002 = 1.0; set(get(x_95233, NM(166), SITE(155501)), NM(1952), Value(t241002), SITE(155502)); t241002; });
(void)({ const Value t241003 = D9_95234; ({ const Value t241004[] = {get(x_95233, NM(64), SITE(155503))}; invoke(t241003, NM(2517), SITE(155504), t241004, uint32_t(1)); }); });
return TX(14875);
}
// r3 147572
Value w17148(const Call& c) { (void)c;     Value x_95322 = c[0]; 
return Value((Jround((num(x_95322) * 1000.0)) / 1000.0));
}
// own7 147934
Value w17225(const Call& c) { (void)c;     Value s2_95480 = c[0]; Value id_95481 = c[1]; 
return ({ const Value t241330 = get(s2_95480, NM(1376), SITE(155850)); ({ const Value t241331[] = {Value(function(w17226, "", 1, {id_95481}, 2))}; invoke(t241330, NM(332), SITE(155851), t241331, uint32_t(1)); }); });
}
// hornOf 148030
Value w17243(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95518 = c[0]; 
return (truthy(({ const Value t241387 = car3_95518; !truthy(t241387) ? t241387 : ({ const Value t241386[] = {get(car3_95518, NM(766), SITE(155883))}; call(G.hornAt_4515, undefined, t241386, uint32_t(1)); }); })) ? get(car3_95518, NM(766), SITE(155882)) : Value(0.0));
}
// set 148929
Value w17418(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95807 = c[0]; Value id_95808 = c[1]; Value k_95809 = c[2]; Value v_95810 = c[3]; 
Value e_95811 = get(s2_95807, NM(1985), SITE(156511)); Value c2_95812 = (truthy(e_95811) ? ({ const Value t242254[] = {s2_95807}; call(G.carOf_4586, undefined, t242254, uint32_t(1)); }) : ({ const Value t242255[] = {s2_95807, id_95808}; call(G.own7_4503, undefined, t242255, uint32_t(2)); }));
(void)({ const Value t242256[] = {({ const Value t242262 = ({ const Value t242258 = ({ const Value t242257 = c2_95812; !truthy(t242257) ? t242257 : Value((!truthy(e_95811) || equal(get(e_95811, NM(1731), SITE(156512)), TX(3202)))); }); !truthy(t242258) ? t242258 : Value(!truthy(get(c2_95812, NM(1901), SITE(156513)))); }); !truthy(t242262) ? t242262 : Value(!truthy(({ Value t242260; t242260 = ({ const Value t242261 = e_95811; if (t242261.none()) goto L242259; get(t242261, NM(1016), SITE(156514)); }); L242259: t242260; }))); }), TX(15252)}; call(G.need2_4567, undefined, t242256, uint32_t(2)); });
Value l_95813 = element(({ const Value t242263[] = {c2_95812}; call(G.tuneLimits_4601, undefined, t242263, uint32_t(1)); }), k_95809);
(void)({ const Value t242264[] = {({ const Value t242267 = l_95813; !truthy(t242267) ? t242267 : ({ const Value t242265 = listed({TX(4373), TX(4748)}); ({ const Value t242266[] = {k_95809}; invoke(t242265, NM(249), SITE(156515), t242266, uint32_t(1)); }); }); }), TX(15253)}; call(G.need2_4567, undefined, t242264, uint32_t(2)); });
(void)({ const Value t242271 = ({ Obj* t242268 = object(2); copyInto(t242268, get(c2_95812, NM(162), SITE(156516))); { const Name k_ = nameOf(k_95809); t242268->put(k_, ({ const Value t242269[] = {({ const Value t242270[] = {Value(num(v_95810)), element(l_95813, 0.0), element(l_95813, 1.0)}; call(G.clamp29_4397, undefined, t242270, uint32_t(3)); })}; call(G.r2_4398, undefined, t242269, uint32_t(1)); })); } Value{t242268}; }); set(c2_95812, NM(162), t242271, SITE(156517)); t242271; });
if (truthy(({ Value t242273; t242273 = ({ const Value t242274 = e_95811; if (t242274.none()) goto L242272; get(t242274, NM(2003), SITE(156518)); }); L242272: t242273; }))) {
(void)({ const Value t242278 = ({ const Value t242275[] = {e_95811, ({ const Value t242276[] = {c2_95812, get(e_95811, NM(1321), SITE(156519)), ({ const Value t242277[] = {e_95811}; call(G.groundOf_4492, undefined, t242277, uint32_t(1)); })}; call(G.expected_4499, undefined, t242276, uint32_t(3)); })}; call(G.clampDial_4602, undefined, t242275, uint32_t(2)); }); set(e_95811, NM(2004), t242278, SITE(156520)); t242278; });
}
return undefined;
}
// function 149088
Value w17438(const Call& c) { (void)c;   const Value c2_95855 = c.fn->held_()[0];  Value x_95858 = c[0]; 
return Value(!equal(x_95858, c2_95855));
}
// tyrePrice 149370
Value w17469(const Call& c) { Globals& G = *now_; (void)c;     Value i_95932 = c[0]; Value k_95933 = c[1]; Value wide4_95934 = c[2]; 
return ({ const Value t242826[] = {Value(({ double t242830 = ({ double t242829 = ({ Value t242827 = get(element(G.CARS4_4412, i_95932), NM(729), SITE(156978)); (num(t242827) * num(get(element(G.TYRES2_4426, k_95933), NM(457), SITE(156979)))); }); (t242829 / num(get(({ Value t242828 = G.TYRES2_4426; element(t242828, get(element(G.CARS4_4412, i_95932), NM(74), SITE(156980))); }), NM(457), SITE(156981)))); }); (t242830 * (truthy(wide4_95934) ? 1.2 : 1.0)); }))}; call(G.round52_4402, undefined, t242826, uint32_t(1)); });
}
// paid 150449
Value w17528(const Call& c) { (void)c;     Value q2_96051 = c[0]; Value s2_96052 = c[1]; 
Value l_96053 = ({ const Value t243069 = ({ const Value t243067 = ({ const Value t243066 = get(q2_96051, NM(1969), SITE(157237)); truthy(t243066) ? t243066 : Value(array()); }); ({ const Value t243068[] = {global(NM(481), SITE(157238))}; invoke(t243067, NM(4), SITE(157239), t243068, uint32_t(1)); }); }); ({ const Value t243070[] = {Value(function(w17529, "", 1, {q2_96051, s2_96052}, 2))}; invoke(t243069, NM(41), SITE(157240), t243070, uint32_t(1)); }); });
return (less(lengthOf(l_96053, SITE(157243)), Value(1.0), 1) ? glue({element(l_96053, 0.0), TX(15416), ({ const Value t243073 = ({ const Value t243071 = l_96053; ({ const Value t243072[] = {Value(1.0)}; invoke(t243071, NM(197), SITE(157241), t243072, uint32_t(1)); }); }); ({ const Value t243074[] = {TX(2756)}; invoke(t243073, NM(42), SITE(157242), t243074, uint32_t(1)); }); }), TX(15417)}) : TX(26));
}
// function 150537
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value x_96159 = c[0]; 
return ({ const Value t243597[] = {glue({TX(15598), ({ const Value t243598[] = {get(x_96159, NM(92), SITE(157808))}; call(G.the_4422, undefined, t243598, uint32_t(1)); })}), listed({TX(2686), get(x_96159, NM(1), SITE(157809))})}; call(G.go_4626, undefined, t243597, uint32_t(2)); });
}
// function 150542
Value w17578(const Call& c) { Globals& G = *now_; (void)c;     const Value t243648 = listOf(c[0]); Value k_96165 = element(t243648, 0.0); Value v_96166 = element(t243648, 1.0); 
return listed({({ const Value t243649[] = {k_96165}; call(G.cap3_4465, undefined, t243649, uint32_t(1)); }), ({ const Value t243650[] = {v_96166}; call(G.plus_4470, undefined, t243650, uint32_t(1)); })});
}
// function 150606
Value w17636(const Call& c) { (void)c;   const Value id_96264 = c.fn->held_()[0];  Value x_96269 = c[0]; 
return Value(({ Value t244157 = get(x_96269, NM(1), SITE(158366)); equal(t244157, Value(num(id_96264))); }));
}
// function 150607
Value w17638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96263 = c.fn->held_()[0];  Value x_96272 = c[0]; 
return made(SHAPE(2448), {TX(2496), get(get(x_96272, NM(912), SITE(158369)), NM(92), SITE(158370)), ({ const Value t244159[] = {get(x_96272, NM(912), SITE(158371))}; call(G.coatOf_4481, undefined, t244159, uint32_t(1)); }), ({ const Value t244160[] = {get(get(x_96272, NM(912), SITE(158372)), NM(92), SITE(158373))}; call(G.carName_4418, undefined, t244160, uint32_t(1)); }), glue({({ const Value t244161[] = {get(x_96272, NM(497), SITE(158374))}; call(G.money_4401, undefined, t244161, uint32_t(1)); }), TX(2756), get(({ Value t244162 = G.CARS4_4412; element(t244162, get(get(x_96272, NM(912), SITE(158375)), NM(92), SITE(158376))); }), NM(374), SITE(158377)), TX(2661), (({ Value t244163 = get(x_96272, NM(497), SITE(158379)); less(t244163, get(s2_96263, NM(866), SITE(158380)), 1); }) ? TX(15717) : get(x_96272, NM(80), SITE(158378)))}), listed({({ const Value t244164[] = {({ const Value t244165[] = {get(get(x_96272, NM(912), SITE(158381)), NM(92), SITE(158382))}; call(G.carName_4418, undefined, t244165, uint32_t(1)); }), listed({TX(3491), get(x_96272, NM(1), SITE(158383))})}; call(G.go_4626, undefined, t244164, uint32_t(2)); })})});
}
// add10 150835
bool f17703(Value k_96409, bool yes_96410, double need3_96411, Value n3_96402, double q2_96403) { 
(void)({ const Value t244603 = (yes_96410 ? add(({ const Value t244602 = element(n3_96402, k_96409); truthy(t244602) ? t244602 : Value(0.0); }), Value(q2_96403)) : Value(0.0)); put(n3_96402, k_96409, t244603); t244603; });
return less(element(n3_96402, k_96409), Value(need3_96411), 3);
}
// result 150958
Value w17722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96470 = c[0]; 
const Value t244726 = get(self, NM(3402), SITE(159113)); needObject(t244726); Value S37_96471 = get(t244726, NM(575), SITE(159114)); Value r_96472 = get(S37_96471, NM(311), SITE(159115)); bool left_96473 = ((!looseEqual(get(r_96472, NM(2002), SITE(159116)), null) || less(lengthOf(get(r_96472, NM(2293), SITE(159117)), SITE(159118)), Value(0.0), 1)) || less(get(t_96470, NM(1730), SITE(159119)), Value(0.4), 1));
return made(SHAPE(2469), {({ const Value t244727 = get(r_96472, NM(2002), SITE(159120)); !t244727.none() ? t244727 : null; }), ({ const Value t244728 = get(r_96472, NM(1808), SITE(159121)); !t244728.none() ? t244728 : null; }), ((left_96473 || less(get(t_96470, NM(1729), SITE(159123)), Value(0.0), 1)) ? get(t_96470, NM(1450), SITE(159122)) : Value(0.0)), get(t_96470, NM(1840), SITE(159124)), get(t_96470, NM(1860), SITE(159125)), get(t_96470, NM(1669), SITE(159126)), Value((less(get(t_96470, NM(1870), SITE(159127)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_96470, NM(2022), SITE(159128)), Value(0.0), 1)), ({ const Value t244729 = get(r_96472, NM(1932), SITE(159129)); truthy(t244729) ? t244729 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_96470, NM(656), SITE(159130))) / 100.0)))), get(get(S37_96471, NM(2253), SITE(159131)), NM(2020), SITE(159132)), get(get(S37_96471, NM(2253), SITE(159133)), NM(3772), SITE(159134)), ({ const Value t244730 = get(self, NM(3402), SITE(159135)); invoke(t244730, NM(3784), SITE(159136), nullptr, uint32_t(0)); })});
}
// function 151281
Value w17748(const Call& c) { (void)c;   Box* s2_96510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_96510->v = Value(Jmod((num(s2_96510->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// end 152223
Value w17862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_96818 = c[0]; 
(void)({ const Value t245608 = get(self, NM(117), SITE(160028)); ({ const Value t245609[] = {listed({get(self, NM(104), SITE(160029)), get(self, NM(0), SITE(160030)), TX(51), made(SHAPE(2482), {get(self, NM(96), SITE(160031)), gone2_96818})})}; invoke(t245608, NM(5), SITE(160032), t245609, uint32_t(1)); }); });
return self;
}
// at 152227
Value w17863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96819 = c[0]; 
Value m3_96820 = ({ Value t245610 = get(self, NM(891), SITE(160033)); Value t245611 = get(self, NM(117), SITE(160034)); f5117(t_96819, t245610, t245611, get(get(self, NM(94), SITE(160035)), NM(67), SITE(160036))); });
if (truthy(get(m3_96820, NM(910), SITE(160037)))) {
return null;
}
if (truthy(({ const Value t245613 = get(m3_96820, NM(10), SITE(160038)); !truthy(t245613) ? t245613 : Value(({ Value t245612 = get(m3_96820, NM(93), SITE(160039)); !equal(t245612, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t245614 = 1.0; set(m3_96820, NM(619), Value(t245614), SITE(160040)); t245614; });
}
return m3_96820;
}
// highFor 152380
Value w17911(const Call& c) { (void)c;     Value G15_96857 = c[0]; Value t245650 = c[1]; if (t245650.undef()) t245650 = get(G15_96857, NM(186), SITE(160059)); Value H6_96858 = t245650; 
return Value(Jmax(0.42, ({ Value t245651 = add(H6_96858, Value(0.27)); (num(t245651) - num(get(G15_96857, NM(508), SITE(160060)))); })));
}
// function 152573
Value w17928(const Call& c) { (void)c;     Value p2_96910 = c[0]; 
(void)({ const Value t245854 = p2_96910; ({ const Value t245855[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(15944)}; invoke(t245854, NM(108), SITE(160162), t245855, uint32_t(5)); }); });
(void)({ const Value t245856 = p2_96910; ({ const Value t245857[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3691), Value(0.006)}; invoke(t245856, NM(168), SITE(160163), t245857, uint32_t(3)); }); });
(void)({ const Value t245858 = p2_96910; ({ const Value t245859[] = {TX(15945), Value(0.0), Value(0.015), Value(0.05), TX(4155)}; invoke(t245858, NM(104), SITE(160164), t245859, uint32_t(5)); }); });
(void)({ const Value t245860 = p2_96910; ({ const Value t245861[] = {TX(7974), Value(0.0), Value((-0.045)), Value(0.05), TX(4155)}; invoke(t245860, NM(104), SITE(160165), t245861, uint32_t(5)); }); });
return undefined;
}
// function 153015
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97020 = c[0]; 
(void)({ const Value t246152 = p2_97020; ({ const Value t246153[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4724, Value(0.008)}; invoke(t246152, NM(168), SITE(160348), t246153, uint32_t(3)); }); });
(void)({ const Value t246154 = p2_97020; ({ const Value t246155[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4724}; invoke(t246154, NM(94), SITE(160349), t246155, uint32_t(4)); }); });
return undefined;
}
// function 153253
Value w18007(const Call& c) { (void)c;   const Value i_97145 = c.fn->held_()[0]; const Value s2_97151 = c.fn->held_()[1];  Value p2_97158 = c[0]; 
return f1717(p2_97158, i_97145, ({ Obj* t246424 = object(2); t246424->put(NM(289), Value(0.0)); copyInto(t246424, s2_97151); Value{t246424}; }));
}
// LIVE 153493
Value w18094(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_4791;
}
// function 153920
Value w18127(const Call& c) { (void)c;     Value c2_97316 = c[0]; 
if (!equal(get(get(c2_97316, NM(614), SITE(160959)), NM(911), SITE(160960)), TX(3202))) {
return undefined;
}
const Value t246905 = get(c2_97316, NM(2150), SITE(160961)); needObject(t246905); Value k_97317 = get(t246905, NM(117), SITE(160962)); Value B12_97318 = get(t246905, NM(67), SITE(160963)); Value w_97319 = get(t246905, NM(30), SITE(160964)); double L3_97320 = (num(w_97319) / num(k_97317)); double S03_97321 = (L3_97320 * 0.1); double T03_97322 = (L3_97320 * 0.56); Value u_97323 = ({ const Value t246906 = get(get(c2_97316, NM(64), SITE(160965)), NM(2226), SITE(160966)); truthy(t246906) ? t246906 : Value(0.0); });
if (truthy(u_97323)) {
(void)({ const Value t246907 = get(c2_97316, NM(584), SITE(160967)); ({ const Value t246908[] = {Value(0.0), B12_97318, Value(function(w18128, "", 1, {Value(S03_97321), u_97323, c2_97316}, 2))}; invoke(t246907, NM(6), SITE(160968), t246908, uint32_t(3)); }); });
}
if (({ Value t246909 = get(get(c2_97316, NM(64), SITE(160969)), NM(1684), SITE(160970)); !equal(t246909, ({ 0.0; undefined; })); })) {
(void)({ const Value t246910 = get(c2_97316, NM(584), SITE(160971)); ({ const Value t246911[] = {Value(((T03_97322 + 0.1) * num(k_97317))), Value((num(B12_97318) - (2.4 * num(k_97317)))), Value(function(w18129, "", 1, {c2_97316}, 2))}; invoke(t246910, NM(6), SITE(160972), t246911, uint32_t(3)); }); });
}
return undefined;
}
// homeOf 154036
Value w18152(const Call& c) { (void)c;     Value s2_97394 = c[0]; 
return made(SHAPE(2503), {Value(Jround(num(({ const Value t247052 = get(s2_97394, NM(1922), SITE(161108)); !t247052.none() ? t247052 : Value(25.0); })))), ({ Obj* t247053 = object(1); copyInto(t247053, get(s2_97394, NM(57), SITE(161109))); Value{t247053}; }), lengthOf(({ const Value t247054 = get(s2_97394, NM(1987), SITE(161110)); truthy(t247054) ? t247054 : Value(array()); }), SITE(161111)), lengthOf(({ const Value t247055 = global(NM(2), SITE(161112)); ({ const Value t247056[] = {({ const Value t247057 = get(s2_97394, NM(994), SITE(161113)); truthy(t247057) ? t247057 : Value(object()); })}; invoke(t247055, NM(421), SITE(161114), t247056, uint32_t(1)); }); }), SITE(161115)), ({ const Value t247062 = ({ const Value t247061 = ({ Value t247059; t247059 = ({ const Value t247060 = get(s2_97394, NM(1067), SITE(161116)); if (t247060.none()) goto L247058; get(t247060, NM(1920), SITE(161117)); }); L247058: t247059; }); truthy(t247061) ? t247061 : Value(array()); }); ({ const Value t247063[] = {Value(function(w18153, "", 1, {}, 2))}; invoke(t247062, NM(41), SITE(161118), t247063, uint32_t(1)); }); }), ({ const Value t247068 = ({ const Value t247067 = ({ Value t247065; t247065 = ({ const Value t247066 = get(s2_97394, NM(1067), SITE(161119)); if (t247066.none()) goto L247064; get(t247066, NM(1345), SITE(161120)); }); L247064: t247065; }); truthy(t247067) ? t247067 : Value(array()); }); ({ const Value t247069[] = {Value(function(w18154, "", 1, {}, 2))}; invoke(t247068, NM(41), SITE(161121), t247069, uint32_t(1)); }); }), ({ const Value t247074 = ({ Value t247071; t247071 = lengthOf(({ const Value t247072 = get(s2_97394, NM(1376), SITE(161122)); if (t247072.none()) goto L247070; ({ const Value t247073[] = {Value(function(w18155, "", 1, {}, 2))}; invoke(t247072, NM(4), SITE(161123), t247073, uint32_t(1)); }); }), SITE(161124)); L247070: t247071; }); truthy(t247074) ? t247074 : Value(0.0); })});
}
// function 154601
Value w18190(const Call& c) { (void)c;   const Value d_97480 = c.fn->held_()[0];  Value p3_97499 = c[0]; 
(void)({ const Value t247475 = p3_97499; ({ const Value t247476[] = {TX(16161), f18185(listed({Value(110.0), Value(100.0), Value(54.0)}), d_97480)}; invoke(t247475, NM(768), SITE(161336), t247476, uint32_t(2)); }); });
(void)({ const Value t247477 = p3_97499; ({ const Value t247478[] = {Value(0.064), Value(0.015), Value(0.014), f18185(listed({Value(140.0), Value(140.0), Value(90.0)}), d_97480), Value(0.0)}; invoke(t247477, NM(94), SITE(161337), t247478, uint32_t(5)); }); });
(void)({ const Value t247479 = p3_97499; ({ const Value t247480[] = {TX(1722), Value(0.0), Value(0.008), Value(0.035), TX(4033)}; invoke(t247479, NM(104), SITE(161338), t247480, uint32_t(5)); }); });
return undefined;
}
// function 154966
Value w18272(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97700 = c[0]; 
const Value t248051 = c2_97700; needObject(t248051); Value P14_97701 = get(t248051, NM(614), SITE(161790)); Value w_97702 = ({ const Value t248052[] = {TX(2781), get(P14_97701, NM(426), SITE(161791))}; construct(G.Way2_4691, t248052, uint32_t(2)); });
(void)({ const Value t248063 = ({ const Value t248061 = ({ const Value t248059 = ({ const Value t248057 = ({ const Value t248055 = ({ const Value t248053 = w_97702; ({ const Value t248054[] = {Value(1.0)}; invoke(t248053, NM(625), SITE(161792), t248054, uint32_t(1)); }); }); ({ const Value t248056[] = {TX(721), Value(3.0)}; invoke(t248055, NM(904), SITE(161793), t248056, uint32_t(2)); }); }); ({ const Value t248058[] = {TX(1208), Value(3.0)}; invoke(t248057, NM(904), SITE(161794), t248058, uint32_t(2)); }); }); ({ const Value t248060[] = {TX(941), Value(1.6)}; invoke(t248059, NM(904), SITE(161795), t248060, uint32_t(2)); }); }); ({ const Value t248062[] = {TX(1045), Value(2.6)}; invoke(t248061, NM(904), SITE(161796), t248062, uint32_t(2)); }); }); invoke(t248063, NM(65), SITE(161797), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_97702, NM(104), SITE(161798)), Value(array()), Value(array()), Value(function(w18273, "at", 1, {w_97702}, 2))});
}
// function 155297
Value w18323(const Call& c) { Globals& G = *now_; (void)c;   const double u_97810 = num(c.fn->held_()[0]);  Value p_97812 = c[0]; 
(void)({ const Value t248401 = p_97812; ({ const Value t248402[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16257), G.INK14_4849, Value(0.004)}; invoke(t248401, NM(599), SITE(161991), t248402, uint32_t(7)); }); });
(void)({ const Value t248403 = p_97812; ({ const Value t248404[] = {Value(0.035), Value(0.045), Value(0.014), TX(16258), G.INK14_4849, Value(0.003)}; invoke(t248403, NM(94), SITE(161992), t248404, uint32_t(6)); }); });
(void)({ const Value t248405 = p_97812; ({ const Value t248406[] = {TX(16259), Value(0.0), TX(16260), Value(0.006)}; invoke(t248405, NM(768), SITE(161993), t248406, uint32_t(4)); }); });
(void)({ const Value t248407 = p_97812; ({ const Value t248408[] = {Value(0.05), Value(0.03), Value(0.004), TX(16261), Value(0.0)}; invoke(t248407, NM(94), SITE(161994), t248408, uint32_t(5)); }); });
if (truthy(({ const Value t248409[] = {Value(u_97810), Value(3.0), Value(5.5)}; call(G.on6_4851, undefined, t248409, uint32_t(3)); }))) {
(void)({ const Value t248410 = p_97812; ({ const Value t248411[] = {Value(0.05), Value(0.03), Value(function(w18324, "", 1, {}, 2))}; invoke(t248410, NM(410), SITE(161995), t248411, uint32_t(3)); }); });
}
return undefined;
}
// nuts 156319
Value w18427(const Call& c) { Globals& G = *now_; (void)c;     Value p_98118 = c[0]; Value x_98119 = c[1]; Value y_98120 = c[2]; Value t_98121 = c[3]; Value t249052 = c[4]; if (t249052.undef()) t249052 = Value(0.054); Value r_98122 = t249052; Value one8_98123 = c[5]; 
if (truthy(one8_98123)) {
{
if (less(t_98121, Value(0.8), 0)) {
(void)({ const Value t249053 = p_98118; ({ const Value t249054[] = {x_98119, y_98120, Value(0.02), TX(3614), Value(0.8)}; invoke(t249053, NM(94), SITE(162371), t249054, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_98124 = 0.0;
for (; (n3_98124 < 5.0); (n3_98124 = (n3_98124 + 1.0))) {
if (less(t_98121, Value(({ double t249056 = (n3_98124 + 1.0); (t249056 * G.NUT_4910); })), 0)) {
{
double a2_98125 = ((({ double t249057 = n3_98124; (t249057 * num(G.TAU76_4907)); }) / 5.0) + 0.3);
(void)({ const Value t249058 = p_98118; ({ const Value t249059[] = {add(x_98119, Value((std::cos(a2_98125) * num(r_98122)))), add(y_98120, Value((std::sin(a2_98125) * num(r_98122)))), Value(0.012), TX(3614), Value(0.6)}; invoke(t249058, NM(94), SITE(162372), t249059, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 157105
Value w18482(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98250 = c.fn->held_()[0]; const Value x02_98248 = c.fn->held_()[1]; const Value x12_98249 = c.fn->held_()[2];  Value t_98251 = c[0]; 
bool back4_98252 = less(t_98251, Value((num(get(w_98250, NM(104), SITE(162538))) - 3.4)), 1); Value u_98253 = (back4_98252 ? Value((1.0 - num(({ const Value t249268[] = {Value((((num(t_98251) - num(get(w_98250, NM(104), SITE(162539)))) + 3.4) / 1.2))}; call(G.clamp41_4931, undefined, t249268, uint32_t(1)); })))) : ({ const Value t249269[] = {Value(((num(t_98251) - 0.8) / 1.2))}; call(G.clamp41_4931, undefined, t249269, uint32_t(1)); })); Value x_98254 = ({ const Value t249270[] = {add(x02_98248, Value(0.2)), x12_98249, u_98253}; call(G.mix28_4932, undefined, t249270, uint32_t(3)); }); bool sit2_98255 = (!back4_98252 && less(t_98251, Value(2.0), 1));
return made(SHAPE(2535), {({ const Value t249271 = w_98250; ({ const Value t249272[] = {t_98251}; invoke(t249271, NM(6), SITE(162540), t249272, uint32_t(1)); }); }), made(SHAPE(2536), {Value(1.0)}), listed({Value(function(w18483, "", 1, {x_98254, t_98251, Value(sit2_98255), u_98253, Value(back4_98252)}, 2))})});
}
// function 157813
Value w18617(const Call& c) { (void)c;   const Value I2_98603 = c.fn->held_()[0];  Value q2_98605 = c[0]; 
return element(I2_98603, q2_98605);
}
// gain 157837
Value w18622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(103), SITE(163365))) ? ({ double t250244 = (num(get(get(self, NM(103), SITE(163361)), NM(101), SITE(163362))) / 0.8); (t250244 * num(get(get(self, NM(103), SITE(163363)), NM(2283), SITE(163364)))); }) : 0.0));
}
// function 157857
Value w18625(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_98613 = c.fn->held_()[0];  Value e_98614 = c[0]; 
(void)({ const Value t250267 = get(self, NM(1661), SITE(163393)); ({ const Value t250268[] = {id_98613}; invoke(t250267, NM(476), SITE(163394), t250268, uint32_t(1)); }); });
(void)({ const Value t250270 = add(({ const Value t250269 = global(NM(491), SITE(163395)); invoke(t250269, NM(921), SITE(163396), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1538), t250270, SITE(163397)); t250270; });
(void)({ const Value t250271 = global(NM(2228), SITE(163398)); ({ const Value t250272[] = {TX(16376), e_98614}; invoke(t250271, NM(58), SITE(163399), t250272, uint32_t(2)); }); });
return undefined;
}
// skip 158233
Value w18674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98771 = get(self, NM(311), SITE(163939));
if (!truthy(r_98771)) {
return Value(false);
}
(void)({ const Value t250831 = null; set(self, NM(1989), t250831, SITE(163940)); t250831; });
(void)({ Value t250833; t250833 = ({ const Value t250834 = get(self, NM(2135), SITE(163941)); const Value t250835 = get(t250834, NM(2052), SITE(163942)); if (t250835.none()) goto L250832; call(t250835, t250834, nullptr, uint32_t(0)); }); L250832: t250833; });
(void)({ const double t250836 = 1.0; set(r_98771, NM(3844), Value(t250836), SITE(163943)); t250836; });
(void)({ const Value t250837 = self; ({ const Value t250838[] = {Value(true)}; invoke(t250837, NM(483), SITE(163944), t250838, uint32_t(1)); }); });
(void)({ Value t250840; t250840 = ({ const Value t250841 = get(self, NM(2135), SITE(163945)); const Value t250842 = get(t250841, NM(2364), SITE(163946)); if (t250842.none()) goto L250839; ({ const Value t250843[] = {Value(array())}; call(t250842, t250841, t250843, uint32_t(1)); }); }); L250839: t250840; });
return Value(true);
}
// function 158281
Value w18682(const Call& c) { (void)c;   const Value a2_98791 = c.fn->held_()[0]; const Value r_98784 = c.fn->held_()[1];  Value b_98792 = c[0]; 
return Value((less(a2_98791, b_98792, 0) && less(get(r_98784, NM(834), SITE(164112)), b_98792, 3)));
}
// function 158386
Value w18702(const Call& c) { (void)c;   const Value V3_98820 = c.fn->held_()[0];  Value q2_98828 = c[0]; 
return Value(((less(({ Value t251159 = get(q2_98828, NM(0), SITE(164269)); add(t251159, get(q2_98828, NM(30), SITE(164270))); }), Value(0.0), 1) && ({ Value t251160 = get(q2_98828, NM(0), SITE(164271)); less(t251160, get(V3_98820, NM(30), SITE(164272)), 0); })) && less(({ Value t251161 = get(q2_98828, NM(33), SITE(164273)); add(t251161, get(q2_98828, NM(167), SITE(164274))); }), Value(0.0), 1)));
}
// function 158412
Value w18708(const Call& c) { (void)c;     Value a2_98841 = c[0]; Value b_98842 = c[1]; 
return Value(({ double t251205 = ({ Value t251204 = ({ Value t251203 = get(a2_98841, NM(0), SITE(164312)); add(t251203, Value((num(get(a2_98841, NM(30), SITE(164313))) / 2.0))); }); (num(t251204) - num(get(b_98842, NM(0), SITE(164314)))); }); (t251205 - (num(get(b_98842, NM(30), SITE(164315))) / 2.0)); }));
}
// function 159113
Value w18844(const Call& c) { (void)c;   const Value t_99229 = c.fn->held_()[0]; const Value kick_99230 = c.fn->held_()[1];  Value p3_99251 = c[0]; 
(void)({ const Value t252406 = p3_99251; ({ const Value t252407[] = {TX(16462), TX(4029)}; invoke(t252406, NM(768), SITE(165479), t252407, uint32_t(2)); }); });
(void)({ const Value t252408 = p3_99251; ({ const Value t252409[] = {TX(16463), TX(1613)}; invoke(t252408, NM(768), SITE(165480), t252409, uint32_t(2)); }); });
(void)({ const Value t252410 = p3_99251; ({ const Value t252411[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(204), Value(0.02)}; invoke(t252410, NM(168), SITE(165481), t252411, uint32_t(3)); }); });
if ((less(t_99229, kick_99230, 1) && less(t_99229, add(kick_99230, Value(3.4)), 0))) {
{ double n3_99252 = 0.0;
for (; (n3_99252 < 3.0); (n3_99252 = (n3_99252 + 1.0))) {
(void)({ const Value t252413 = p3_99251; ({ const Value t252414[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_99252 * 0.07))), Value(0.2), Value(1.5), glue({TX(16464), Value((0.8 - (n3_99252 * 0.2))), TX(76)}), Value(0.018)}; invoke(t252413, NM(158), SITE(165482), t252414, uint32_t(7)); }); });
} }
}
return undefined;
}
// S35 159266
Value w18867(const Call& c) { Globals& G = *now_; (void)c;     Value t_99295 = c[0]; Value a2_99296 = c[1]; Value b_99297 = c[2]; 
return ({ const Value t252454[] = {Value(({ double t252455 = (num(t_99295) - num(a2_99296)); (t252455 / (num(b_99297) - num(a2_99296))); }))}; call(G.ease22_5018, undefined, t252454, uint32_t(1)); });
}
// live 159788
Value w18948(const Call& c) { (void)c;      
return undefined;
}
// land 161215
Value f19112(double i_100328) { Globals& G = *now_; 
double s2_100329 = double(i32((i_100328 / 10.0)) | i32(0.0)); double q2_100330 = Jmod(i_100328, 10.0);
return ({ const Value t255231[] = {f19111(s2_100329), Value((num(element(G.LOTTIME_5096, s2_100329)) - 0.02)), Value(((q2_100330 + 1.0) / 10.0))}; call(G.mix35_5102, undefined, t255231, uint32_t(3)); });
}
// function 161258
Value w19125(const Call& c) { (void)c;   const Value b_100326 = c.fn->held_()[0]; const double h4_100322 = num(c.fn->held_()[1]); Box* z_100356 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th_100320 = num(c.fn->held_()[3]); const double rot_100323 = num(c.fn->held_()[4]);  Value p_100357 = c[0]; 
return ({ const Value t255284 = p_100357; ({ const Value t255285[] = {Value(0.0), Value(0.0), Value(function(w19126, "", 1, {b_100326, Value(h4_100322), Value(reinterpret_cast<uint64_t>(z_100356), 0), Value(th_100320)}, 2)), Value(rot_100323)}; invoke(t255284, NM(410), SITE(167608), t255285, uint32_t(4)); }); });
}
// function 161339
Value w19142(const Call& c) { (void)c;     Value k_100430 = c[0]; 
return listed({k_100430, listed({TX(16816), TX(16817)})});
}
// function 161498
Value w19163(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_100469 = c.fn->held_()[0];   
return Value((num(till2_100469) - num(get(self, NM(104), SITE(167767)))));
}
// bake 161889
Value w19214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t256016 = listOf(({ const Value t256014 = self; ({ const Value t256015[] = {Value(G.HIGH10_5153), Value(G.LOW14_5154)}; invoke(t256014, NM(2384), SITE(168160), t256015, uint32_t(2)); }); })); Value b_100643 = element(t256016, 0.0); Value l_100644 = element(t256016, 1.0); Value d_100645 = element(t256016, 2.0); Value k_100646 = get(self, NM(117), SITE(168161)); Value x_100647 = ({ const Value t256017 = b_100643; ({ const Value t256018[] = {TX(311)}; invoke(t256017, NM(605), SITE(168162), t256018, uint32_t(1)); }); }); Value p_100648 = ({ const Value t256019[] = {x_100647, k_100646}; construct(G.Pen7_5148, t256019, uint32_t(2)); }); const Value t256020 = listOf(G.PANE2_5155); Value a2_100649 = element(t256020, 0.0); Value y02_100650 = element(t256020, 1.0); Value w_100651 = element(t256020, 2.0); Value h4_100652 = element(t256020, 3.0); double f3_100653 = 0.026; double g_100654 = 0.018;
(void)({ const bool t256021 = true; set(p_100648, NM(813), Value(t256021), SITE(168163)); t256021; });
(void)({ const Value t256022 = self; ({ const Value t256023[] = {x_100647, b_100643, d_100645}; invoke(t256022, NM(317), SITE(168164), t256023, uint32_t(3)); }); });
(void)({ const Value t256024 = p_100648; ({ const Value t256025[] = {Value(0.0), get(self, NM(611), SITE(168165)), Value(function(w19215, "", 1, {a2_100649, Value(f3_100653), Value(g_100654), y02_100650, w_100651, h4_100652, self}, 2))}; invoke(t256024, NM(6), SITE(168166), t256025, uint32_t(3)); }); });
(void)({ const Value t256026 = x_100647; ({ const Value t256027[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t256026, NM(1021), SITE(168167), t256027, uint32_t(6)); }); });
(void)({ const Value t256028 = x_100647; ({ const Value t256029[] = {Value((num(a2_100649) * num(k_100646))), Value(({ Value t256030 = get(self, NM(611), SITE(168168)); (num(t256030) - (num(add(y02_100650, h4_100652)) * num(k_100646))); })), Value((num(w_100651) * num(k_100646))), Value((num(h4_100652) * num(k_100646)))}; invoke(t256028, NM(1746), SITE(168169), t256029, uint32_t(4)); }); });
Value y_100655 = ({ const Value t256031 = l_100644; ({ const Value t256032[] = {TX(311)}; invoke(t256031, NM(605), SITE(168170), t256032, uint32_t(1)); }); });
(void)({ const Value t256033 = TX(16896); set(y_100655, NM(49), t256033, SITE(168171)); t256033; });
(void)({ const Value t256034 = y_100655; ({ const Value t256035[] = {Value(0.0), Value(0.0), get(l_100644, NM(51), SITE(168172)), get(l_100644, NM(344), SITE(168173))}; invoke(t256034, NM(243), SITE(168174), t256035, uint32_t(4)); }); });
(void)({ const Value t256036 = TX(290); set(y_100655, NM(281), t256036, SITE(168175)); t256036; });
(void)({ double t256037 = (num(get(l_100644, NM(51), SITE(168176))) * 0.66); double t256038 = (num(get(l_100644, NM(344), SITE(168177))) * 0.1); double t256039 = (num(get(l_100644, NM(51), SITE(168178))) * 0.72); double t256040 = (num(get(l_100644, NM(344), SITE(168179))) * 1.1); f1710(y_100655, Value(t256037), Value(t256038), Value(t256039), Value(t256040), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t256041 = (num(get(l_100644, NM(51), SITE(168180))) * 0.74); double t256042 = (num(get(l_100644, NM(344), SITE(168181))) * 0.4); double t256043 = (num(get(l_100644, NM(51), SITE(168182))) * 0.4); double t256044 = (num(get(l_100644, NM(344), SITE(168183))) * 0.7); f1710(y_100655, Value(t256041), Value(t256042), Value(t256043), Value(t256044), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t256045 = TX(99); set(y_100655, NM(281), t256045, SITE(168184)); t256045; });
(void)({ const Value t256046 = TX(16897); set(y_100655, NM(49), t256046, SITE(168185)); t256046; });
(void)({ const Value t256047 = y_100655; ({ const Value t256048[] = {Value((num(a2_100649) * num(k_100646))), Value(({ Value t256049 = get(self, NM(611), SITE(168186)); (num(t256049) - (num(add(y02_100650, h4_100652)) * num(k_100646))); })), Value((num(w_100651) * num(k_100646))), Value((num(h4_100652) * num(k_100646)))}; invoke(t256047, NM(243), SITE(168187), t256048, uint32_t(4)); }); });
(void)({ const Value t256050 = self; invoke(t256050, NM(2801), SITE(168188), nullptr, uint32_t(0)); });
return undefined;
}
// back 162384
Value w19283(const Call& c) { Globals& G = *now_; (void)c;     Value p_101026 = c[0]; Value w_101027 = c[1]; Value h4_101028 = c[2]; 
(void)({ const Value t256817[] = {p_101026, w_101027, h4_101028, TX(16975), TX(16976)}; call(G.night10_5191, undefined, t256817, uint32_t(5)); });
{ double i_101029 = 0.0;
for (; (i_101029 < 16.0); (i_101029 = (i_101029 + 1.0))) {
(void)({ const Value t256819 = p_101026; ({ const Value t256820[] = {Value((i_101029 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t256821[] = {Value(1.0), Value(i_101029)}; call(G.hash_29, undefined, t256821, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t256822[] = {Value(2.0), Value(i_101029)}; call(G.hash_29, undefined, t256822, uint32_t(2)); }))))), TX(16977), Value(0.0)}; invoke(t256819, NM(94), SITE(168582), t256820, uint32_t(5)); }); });
} }
{ double i_101030 = 0.0;
for (; (i_101030 < 9.0); (i_101030 = (i_101030 + 1.0))) {
(void)({ const Value t256824 = p_101026; ({ const Value t256825[] = {Value(({ double t256827 = (0.6 + (i_101030 * 1.2)); (t256827 + (0.5 * num(({ const Value t256826[] = {Value(3.0), Value(i_101030)}; call(G.hash_29, undefined, t256826, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t256828[] = {Value(4.0), Value(i_101030)}; call(G.hash_29, undefined, t256828, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_101030, 3.0)) ? TX(3965) : TX(16978)), Value(0.0)}; invoke(t256824, NM(108), SITE(168583), t256825, uint32_t(6)); }); });
} }
(void)({ const Value t256829 = p_101026; ({ const Value t256830[] = {Value((-0.1)), Value(0.3), add(w_101027, Value(0.2)), Value(0.32), TX(16979), Value(0.0)}; invoke(t256829, NM(108), SITE(168584), t256830, uint32_t(6)); }); });
(void)({ const Value t256831[] = {p_101026, w_101027, TX(16980), Value(0.34)}; call(G.tarmac2_5193, undefined, t256831, uint32_t(4)); });
(void)({ const Value t256832 = p_101026; ({ const Value t256833[] = {Value((-0.1)), Value(0.3), add(w_101027, Value(0.2)), Value(0.025), TX(3560), Value(0.0)}; invoke(t256832, NM(108), SITE(168585), t256833, uint32_t(6)); }); });
{ double a2_101031 = 0.3;
for (; less(Value(a2_101031), w_101027, 0); (void)(a2_101031 = (a2_101031 + 1.35))) {
(void)({ const Value t256835 = p_101026; ({ const Value t256836[] = {Value(a2_101031), Value(0.34), Value(0.07), Value(0.44), TX(4568)}; invoke(t256835, NM(108), SITE(168586), t256836, uint32_t(5)); }); });
} }
(void)({ const Value t256837 = p_101026; ({ const Value t256838[] = {Value((-0.1)), Value(0.62), add(w_101027, Value(0.2)), Value(0.17), ({ const Value t256839 = p_101026; ({ const Value t256840[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4568)}), listed({Value(0.5), TX(4163)}), listed({Value(1.0), TX(1608)})}; invoke(t256839, NM(201), SITE(168587), t256840, uint32_t(7)); }); })}; invoke(t256837, NM(108), SITE(168588), t256838, uint32_t(5)); }); });
(void)({ const Value t256841 = p_101026; ({ const Value t256842[] = {Value((-0.1)), Value(0.695), add(w_101027, Value(0.2)), Value(0.02), TX(1619), Value(0.0)}; invoke(t256841, NM(108), SITE(168589), t256842, uint32_t(6)); }); });
(void)({ const Value t256843 = p_101026; ({ const Value t256844[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4019)}; invoke(t256843, NM(108), SITE(168590), t256844, uint32_t(5)); }); });
(void)({ const Value t256845 = p_101026; ({ const Value t256846[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4019)}; invoke(t256845, NM(108), SITE(168591), t256846, uint32_t(5)); }); });
(void)({ const Value t256847 = p_101026; ({ const Value t256848[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(16981), G.INK21_5172, Value(0.04)}; invoke(t256847, NM(108), SITE(168592), t256848, uint32_t(7)); }); });
(void)({ const Value t256849 = p_101026; ({ const Value t256850[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4022), Value(0.03), Value(0.02)}; invoke(t256849, NM(108), SITE(168593), t256850, uint32_t(8)); }); });
(void)({ const Value t256851 = p_101026; ({ const Value t256852[] = {TX(16982), Value(0.8), Value(1.6), Value(0.3), TX(16983)}; invoke(t256851, NM(104), SITE(168594), t256852, uint32_t(5)); }); });
return undefined;
}
// function 162636
Value w19320(const Call& c) { (void)c;   const Value q2_101105 = c.fn->held_()[0];  Value p3_101116 = c[0]; 
return ({ Value t257125 = get(get(q2_101105, NM(827), SITE(168702)), NM(92), SITE(168703)); f1717(p3_101116, t257125, made(SHAPE(831), {Value(1.0)})); });
}
// live 162666
Value w19327(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101126 = c.fn->held_()[0];  Value p_101130 = c[0]; Value t_101131 = c[1]; 
double h4_101132 = (num(({ const Value t257139[] = {get(q2_101126, NM(827), SITE(168709))}; call(G.long2_5184, undefined, t257139, uint32_t(1)); })) / 2.0); double a2_101133 = (3.3 + h4_101132); double l_101134 = ((a2_101133 - h4_101132) - 0.55); double r_101135 = ((a2_101133 + h4_101132) + 0.5); bool back4_101136 = (less(t_101131, Value(2.7), 1) && less(t_101131, Value(4.9), 0));

if (less(t_101131, Value(2.7), 0)) {
{
(void)({ const Value t257140[] = {p_101130, get(q2_101126, NM(827), SITE(168710)), Value(a2_101133)}; call(G.auto_5186, undefined, t257140, uint32_t(3)); });
(void)f19328(back4_101136, p_101130, t_101131, r_101135, l_101134);
}
} else {
if (back4_101136) {
{
(void)f19328(back4_101136, p_101130, t_101131, r_101135, l_101134);
(void)({ const Value t257141[] = {p_101130, get(q2_101126, NM(827), SITE(168711)), Value(a2_101133)}; call(G.auto_5186, undefined, t257141, uint32_t(3)); });
}
} else {
{
(void)({ const Value t257142[] = {p_101130, get(q2_101126, NM(827), SITE(168712)), Value(a2_101133)}; call(G.auto_5186, undefined, t257142, uint32_t(3)); });
Value u_101139 = ({ const Value t257143[] = {t_101131, Value(6.2), Value(7.0)}; call(G.st3_5129, undefined, t257143, uint32_t(3)); });
(void)({ const Value t257144[] = {p_101130, Value(l_101134), TX(4432), ({ Obj* t257145 = object(4); t257145->put(NM(104), t_101131); t257145->put(NM(96), Value(1.0)); t257145->put(NM(95), TX(753)); copyInto(t257145, (truthy(u_101139) ? made(SHAPE(863), {made(SHAPE(1345), {listed({Value((0.1 + (0.24 * num(u_101139)))), Value(((-0.42) + (0.24 * num(u_101139))))}), listed({Value((0.2 * num(u_101139))), Value(((-0.42) + (0.16 * num(u_101139))))}), Value((less(u_101139, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t257145}; })}; call(G.man2_5182, undefined, t257144, uint32_t(4)); });
if (less(u_101139, Value(0.3), 1)) {
(void)({ const Value t257146 = p_101130; ({ const Value t257147[] = {Value(((l_101134 + 0.1) + (0.24 * num(u_101139)))), Value(((1.42 - 0.42) + (0.24 * num(u_101139)))), Value(function(w19330, "", 1, {}, 2))}; invoke(t257146, NM(410), SITE(168713), t257147, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t257148[] = {p_101130, Value(Jmin(9.7, (r_101135 + 1.1))), TX(2781), made(SHAPE(2648), {add(t_101131, Value(3.0)), Value((-1.0)), TX(932)})}; call(G.man2_5182, undefined, t257148, uint32_t(4)); });
return undefined;
}
// put 163469
Value w19462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_101475 = c[0]; 
(void)({ const Value t258162 = get(self, NM(212), SITE(169093)); ({ const Value t258163[] = {TX(4671), get(d_101475, NM(60), SITE(169094))}; invoke(t258162, NM(2309), SITE(169095), t258163, uint32_t(2)); }); });
if (({ Value t258167 = ({ Value t258165; t258165 = ({ const Value t258166 = get(self, NM(768), SITE(169096)); if (t258166.none()) goto L258164; get(t258166, NM(179), SITE(169097)); }); L258164: t258165; }); equal(t258167, get(d_101475, NM(179), SITE(169098))); })) {
return undefined;
}
Value E2_101476 = ({ const Value t258172 = ({ const Value t258168 = G.SHOW2_5206; const Value t258169 = element(t258168, ({ const Value t258170[] = {d_101475}; call(G.pick5_5207, undefined, t258170, uint32_t(1)); })); ({ const Value t258171[] = {d_101475}; call(t258169, t258168, t258171, uint32_t(1)); }); }); set(self, NM(405), t258172, SITE(169099)); t258172; }); Value P14_101477 = made(SHAPE(2672), {add(get(E2_101476, NM(65), SITE(169100)), Value(0.5)), ({ const Value t258174 = ({ const Value t258173 = get(E2_101476, NM(2065), SITE(169101)); truthy(t258173) ? t258173 : Value(array()); }); ({ const Value t258175[] = {Value(function(w19463, "", 1, {}, 2))}; invoke(t258174, NM(41), SITE(169102), t258175, uint32_t(1)); }); }), ({ const Value t258176 = get(E2_101476, NM(527), SITE(169103)); truthy(t258176) ? t258176 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t258177 = get(E2_101476, NM(891), SITE(169104)); truthy(t258177) ? t258177 : TX(2781); })})})});
(void)({ const Value t258182 = ({ Arr* t258178 = array(1); spread(t258178, ({ const Value t258179[] = {({ const Value t258180 = get(P14_101477, NM(2065), SITE(169105)); ({ const Value t258181[] = {Value(function(w19464, "", 1, {}, 2))}; invoke(t258180, NM(41), SITE(169106), t258181, uint32_t(1)); }); })}; construct(global(NM(433), SITE(169107)), t258179, uint32_t(1)); })); Value{t258178}; }); set(self, NM(1844), t258182, SITE(169108)); t258182; });
(void)({ const Value t258183 = self; ({ const Value t258184[] = {d_101475, P14_101477, Value(true)}; invoke(t258183, NM(1170), SITE(169109), t258184, uint32_t(3)); }); });
return undefined;
}
// function 163921
Value w19507(const Call& c) { (void)c;   const Value x02_101672 = c.fn->held_()[0]; const Value x12_101674 = c.fn->held_()[1]; const Value y02_101673 = c.fn->held_()[2]; const Value y12_101675 = c.fn->held_()[3]; const Value sag_101676 = c.fn->held_()[4];  Value __101681 = c[0]; Value i_101682 = c[1]; 
return f19506((num(i_101682) / 20.0), x02_101672, x12_101674, y02_101673, y12_101675, sag_101676);
}
// function 165127
Value w19722(const Call& c) { Globals& G = *now_; (void)c;     Value p_102256 = c[0]; Value w_102257 = c[1]; Value h4_102258 = c[2]; 
(void)({ const Value t260167 = p_102256; ({ const Value t260168[] = {Value((-0.1)), Value((-0.1)), add(w_102257, Value(0.2)), add(h4_102258, Value(0.2)), TX(17335), Value(0.0)}; invoke(t260167, NM(108), SITE(170085), t260168, uint32_t(6)); }); });
for (Walk t260169(listed({Value(0.12), Value(0.56)})); t260169.next();) { Value a2_102259 = t260169.now();
(void)({ const Value t260170 = p_102256; ({ const Value t260171[] = {a2_102259, Value((num(h4_102258) * 0.42)), Value(0.34), h4_102258, TX(17518), G.INK22_5224, Value(0.01), Value(0.003)}; invoke(t260170, NM(108), SITE(170086), t260171, uint32_t(8)); }); });
}
(void)({ const Value t260172 = p_102256; ({ const Value t260173[] = {Value((-0.1)), Value((-0.1)), add(w_102257, Value(0.2)), Value((num(h4_102258) * 0.4)), ({ const Value t260174 = p_102256; ({ const Value t260175[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_102258) * 0.3)), listed({Value(0.0), TX(17421)}), listed({Value(1.0), TX(17519)})}; invoke(t260174, NM(201), SITE(170087), t260175, uint32_t(6)); }); }), G.INK22_5224}; invoke(t260172, NM(108), SITE(170088), t260173, uint32_t(6)); }); });
(void)({ const Value t260176 = p_102256; ({ const Value t260177[] = {listed({listed({Value((-0.1)), Value((num(h4_102258) * 0.1))}), listed({add(w_102257, Value(0.1)), Value((num(h4_102258) * 0.1))}), listed({add(w_102257, Value(0.1)), Value((num(h4_102258) * 0.17))}), listed({Value((-0.1)), Value((num(h4_102258) * 0.17))})}), TX(17520), Value(0.0)}; invoke(t260176, NM(584), SITE(170089), t260177, uint32_t(3)); }); });
return undefined;
}
// began 166558
Value w19979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(64), SITE(171629)), NM(1985), SITE(171630)))) {
(void)({ const bool t262231 = true; set(get(get(self, NM(64), SITE(171631)), NM(1985), SITE(171632)), NM(1272), Value(t262231), SITE(171633)); t262231; });
}
(void)({ const Value t262232 = self; invoke(t262232, NM(54), SITE(171634), nullptr, uint32_t(0)); });
return undefined;
}
// mineNow 167026
Value w20128(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5332, NM(92), SITE(172771)), Value(0.0), 0) && !truthy(get(G.S36_5332, NM(2253), SITE(172772)))) && !truthy(({ const Value t263302 = call(G.built2_5311, undefined, nullptr, uint32_t(0)); ({ const Value t263303[] = {Value(function(w20129, "", 1, {}, 2))}; invoke(t263302, NM(8), SITE(172773), t263303, uint32_t(1)); }); })))) {
(void)({ Value t263306 = G.S36_5332; ({ const double t263305 = Jmax(0.0, num(({ const Value t263304[] = {get(G.S36_5332, NM(92), SITE(172774))}; call(G.bodyOf_161, undefined, t263304, uint32_t(1)); }))); set(t263306, NM(92), Value(t263305), SITE(172775)); t263305; }); });
}
(void)call(G.dress6_5347, undefined, nullptr, uint32_t(0));
return get(G.S36_5332, NM(92), SITE(172776));
}
// function 167766
Value w20188(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263742[] = {Value(true)}; call(G.horn2_5404, undefined, t263742, uint32_t(1)); });
}
// function 168286
Value w20323(const Call& c) { (void)c;     const Value t264420 = listOf(c[0]); Value w2_103452 = element(t264420, 0.0); Value q2_103453 = element(t264420, 1.0); 
return glue({w2_103452, TX(190), element(({ const Value t264421 = q2_103453; ({ const Value t264422[] = {regex(TX(18323), "")}; invoke(t264421, NM(45), SITE(173829), t264422, uint32_t(1)); }); }), 0.0)});
}
// race 168319
Value w20335(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t264469 = 2.0; set(G.S36_5332, NM(312), Value(t264469), SITE(173858)); t264469; });
(void)f5807(TX(26), Value(true));
(void)({ const Value t264470[] = {made(SHAPE(2797), {Value(2.0), TX(4600), Value(1.0), Value(0.0)})}; call(G.put5_5497, undefined, t264470, uint32_t(1)); });
(void)({ const double t264471 = 0.0; set(G.strip4_5324, NM(1707), Value(t264471), SITE(173859)); t264471; });
(void)f5820();
(void)f5812(undefined);
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f60, "shadows.js:14 dab"},
{(const void*)w100, "germanykit.js:12 lines"},
{(const void*)f132, "form.js:23 paint"},
{(const void*)f133, "form.js:49 lit"},
{(const void*)f137, "water.js:87 chop"},
{(const void*)f149, "waterface.js:36 path4"},
{(const void*)f274, "road.js:67 vary"},
{(const void*)f373, "road.js:172 end0"},
{(const void*)f379, "road.js:182 regionOf"}, {(const void*)w379, "road.js:182 regionOf"},
{(const void*)w389, "road.js:192 function"},
{(const void*)w402, "road.js:209 function"},
{(const void*)f452, "roadcars.js:131 r"},
{(const void*)w546, "figure.js:198 hose"},
{(const void*)w695, "roadbeasts.js:46 function"},
{(const void*)f791, "roadstop.js:188 filler"},
{(const void*)f844, "restplace.js:79 board"},
{(const void*)w884, "stationlocal.js:68 n"},
{(const void*)g952, "stationlocal.js:113 function"}, {(const void*)w952, "stationlocal.js:113 function"},
{(const void*)w969, "stationlocal.js:122 function"},
{(const void*)g1010, "stationlocal.js:142 function"}, {(const void*)w1010, "stationlocal.js:142 function"},
{(const void*)w1011, "stationlocal.js:146 n"},
{(const void*)g1162, "stationwild.js:57 function"}, {(const void*)w1162, "stationwild.js:57 function"},
{(const void*)w1193, "stationwild.js:65 function"},
{(const void*)w1322, "stationmoonrest.js:41 function"},
{(const void*)w1389, "stationmoon.js:30 function"},
{(const void*)f1487, "carforms.js:389 cast"},
{(const void*)w1513, "carpipes.js:24 function"},
{(const void*)f1568, "carart.js:1296 m3"},
{(const void*)w1570, "carart.js:1296 function"},
{(const void*)f1605, "carart.js:1365 coat_"},
{(const void*)f1624, "carart.js:1411 still11"},
{(const void*)w1658, "cloudpaint.js:100 function"},
{(const void*)w1663, "cloudpaint.js:202 tint3"},
{(const void*)f1666, "skylight.js:9 above"},
{(const void*)f1689, "clouds.js:233 flash"},
{(const void*)w1715, "weatherview.js:22 function"},
{(const void*)w1723, "shopwrecks.js:30 function"},
{(const void*)w1738, "outside.js:17 function"},
{(const void*)w1838, "roadpaint.js:67 function"},
{(const void*)f2093, "roadview.js:604 mountain"},
{(const void*)w2104, "roadview.js:626 function"},
{(const void*)f2173, "roadview.js:171 fade"},
{(const void*)w2214, "roadview.js:270 function"},
{(const void*)w2215, "roadview.js:270 draw"},
{(const void*)w2223, "roadview.js:279 asphaltOf"},
{(const void*)f2328, "nevadaview.js:75 chimney2"},
{(const void*)f2348, "nevadaview.js:115 ok2"},
{(const void*)f2374, "nevadaview.js:316 house2"},
{(const void*)w2459, "nevadaland.js:172 function"},
{(const void*)f2476, "nevadacanyon.js:55 flush2"},
{(const void*)f2597, "stalls.js:40 heap3"},
{(const void*)f2626, "asiaview.js:80 paddies"},
{(const void*)f2670, "asiaview.js:145 mist2"},
{(const void*)w2915, "grains.js:7 fly2"},
{(const void*)f2926, "moonlock.js:43 visit3"},
{(const void*)w2930, "moonlock.js:51 function"},
{(const void*)w3026, "mooncity.js:110 function"},
{(const void*)f3041, "mooncity.js:117 tram"},
{(const void*)f3076, "mooncity.js:164 basalt"},
{(const void*)f3101, "mooncity.js:188 r"},
{(const void*)w3102, "mooncity.js:188 function"},
{(const void*)w3136, "mooncity.js:231 function"},
{(const void*)w3211, "moonlockview.js:107 function"},
{(const void*)f3328, "japankit.js:177 h4"},
{(const void*)w3405, "japantokyo.js:164 function"},
{(const void*)f3426, "japantokyo.js:191 r"},
{(const void*)f3516, "japansights.js:82 yakatabune"}, {(const void*)w3516, "japansights.js:82 yakatabune"},
{(const void*)f3549, "japanroad.js:24 H6"},
{(const void*)f3561, "japanview.js:10 either3"},
{(const void*)w3584, "mould.js:24 function"},
{(const void*)w3777, "mend.js:18 function"},
{(const void*)f3835, "form3.js:78 go4"},
{(const void*)w3965, "houses.js:34 sheet"},
{(const void*)w4003, "storypeople.js:35 function"},
{(const void*)f4081, "meet.js:113 doors2"}, {(const void*)w4081, "meet.js:113 doors2"},
{(const void*)f4082, "meet.js:114 at14"},
{(const void*)f4454, "eight.js:5 line6"},
{(const void*)f4527, "scene.js:208 leg2"},
{(const void*)f4567, "garage.js:4 studio"},
{(const void*)f4592, "surround.js:10 absorb"},
{(const void*)f4731, "builder.js:135 shelfGroup"}, {(const void*)w4731, "builder.js:135 shelfGroup"},
{(const void*)w4782, "career.js:72 function"},
{(const void*)w4811, "career.js:276 function"},
{(const void*)w5084, "shoprudy.js:48 function"},
{(const void*)f5154, "shopollie.js:15 plan5"}, {(const void*)w5154, "shopollie.js:15 plan5"},
{(const void*)f5244, "shopdrive.js:35 inG"},
{(const void*)w5255, "shopdrive.js:39 function"},
{(const void*)w5277, "shophome.js:17 function"},
{(const void*)f5279, "shophome.js:41 still9"}, {(const void*)w5279, "shophome.js:41 still9"},
{(const void*)w5307, "shophome.js:61 function"},
{(const void*)f5348, "shophome.js:124 act4"}, {(const void*)w5348, "shophome.js:124 act4"},
{(const void*)w5418, "shopshed.js:193 function"},
{(const void*)w5419, "shopshed.js:193 function"},
{(const void*)w5525, "shopshed.js:296 function"},
{(const void*)f5535, "shoppaint.js:29 garage"},
{(const void*)w5595, "shopacts.js:62 function"},
{(const void*)w5751, "shopbig.js:52 view"},
{(const void*)w5764, "shopbig.js:70 function"},
{(const void*)w5804, "main.js:19 function"},
{(const void*)f5806, "main.js:36 howFar"},
{(const void*)w5817, "main.js:73 function"},
{(const void*)f5880, "main.js:561 ring5"},
{(const void*)w5890, "game:2 __export"},
{(const void*)w5897, "shim.js:2 getElementById"},
{(const void*)w5936, "report.js:42 function"},
{(const void*)w6094, "draw.js:162 draw"},
{(const void*)w6152, "dials2.js:11 figured"},
{(const void*)w6229, "dials2.js:217 max"},
{(const void*)w6359, "dials.js:71 bowl"},
{(const void*)w6368, "dials.js:93 A"},
{(const void*)w6434, "dials.js:251 back"},
{(const void*)w6559, "dials.js:437 place"},
{(const void*)w6564, "dials.js:464 marks"},
{(const void*)w6746, "germanchurches.js:17 draw"},
{(const void*)w6763, "germanchurches.js:62 function"},
{(const void*)w6794, "germanydom.js:52 people"},
{(const void*)w6802, "germanydom.js:58 function"},
{(const void*)w6885, "alpsview.js:103 css_"},
{(const void*)w6966, "germanysights.js:77 hopbarn"},
{(const void*)w7020, "germanysights.js:180 function"},
{(const void*)w7034, "germanyland.js:20 lignite"},
{(const void*)w7036, "germanyland.js:25 function"},
{(const void*)w7101, "germanyregions.js:5 LEAFY"},
{(const void*)w7290, "roadhorn.js:66 horn"},
{(const void*)w7391, "roadknown.js:12 step"},
{(const void*)w7538, "figure.js:20 point"},
{(const void*)w7572, "figure.js:55 brow"},
{(const void*)w7577, "figure.js:60 sitguitar"},
{(const void*)w7671, "fauna.js:111 foot_"},
{(const void*)w7680, "fauna.js:251 B_"},
{(const void*)w7694, "wildkin.js:92 function"},
{(const void*)w7698, "wildkin.js:137 macaqueWalk"},
{(const void*)w7785, "roadyard.js:66 function"},
{(const void*)w8183, "stationlife.js:175 function"},
{(const void*)w8264, "stationlife.js:256 cooler"},
{(const void*)w8372, "carlines.js:71 closePath"},
{(const void*)w8382, "bodylight.js:12 room"},
{(const void*)w8408, "paint.js:93 first"},
{(const void*)w8417, "carvents.js:42 without"},
{(const void*)w8439, "carart.js:1282 tinted"},
{(const void*)w8500, "shopthings.js:1 can"},
{(const void*)w8606, "roadage.js:107 function"},
{(const void*)w8608, "roadage.js:111 function"},
{(const void*)w8629, "roadage.js:142 function"},
{(const void*)w8758, "weather.js:86 eye"},
{(const void*)w8781, "wild.js:17 when"},
{(const void*)w8833, "wild.js:107 held"},
{(const void*)w8928, "shopthings.js:5 ease5"},
{(const void*)w8932, "shopthings.js:21 at"},
{(const void*)w9009, "shopthings.js:121 function"},
{(const void*)w9023, "shopthings.js:135 laptop"},
{(const void*)w9108, "roaddust.js:47 cloud"},
{(const void*)w9122, "roadpaint.js:13 mixc_"},
{(const void*)w9137, "light.js:25 near4"},
{(const void*)w9153, "light.js:145 street"},
{(const void*)w9212, "roadview.js:106 poplar"},
{(const void*)w9222, "roadview.js:117 function"},
{(const void*)w9457, "alpslittles.js:25 function"},
{(const void*)w9570, "nevadaview.js:59 function"},
{(const void*)w9574, "nevadaview.js:90 dusk"},
{(const void*)w9581, "nevadaview.js:159 function"},
{(const void*)w9586, "nevadaview.js:169 oldstation"},
{(const void*)f9594, "nevadaview.js:200 q2"},
{(const void*)w9665, "nevadaview.js:294 shoetree"},
{(const void*)w9721, "nevadaland.js:31 aspen"},
{(const void*)w9760, "nevadaland.js:178 function"},
{(const void*)w9802, "nevadathird.js:4 warm8"},
{(const void*)w9939, "nevadasights.js:150 loghill"},
{(const void*)w10065, "nevadalittles.js:135 guardpost"},
{(const void*)w10111, "nevadacity.js:6 atRoad"},
{(const void*)w10177, "nevada.js:4 dryDay"},
{(const void*)w10209, "africaplants.js:18 fever"},
{(const void*)w10257, "africahouses.js:7 window2"},
{(const void*)f10392, "africaview.js:24 X"},
{(const void*)w10395, "africaview.js:26 function"},
{(const void*)w10421, "africaview.js:47 function"},
{(const void*)w10451, "africaview.js:73 quivers"},
{(const void*)f10457, "africaview.js:80 q2"},
{(const void*)w10499, "stalls.js:24 function"},
{(const void*)w10662, "asiaview.js:270 junk"},
{(const void*)w10733, "asiaview.js:417 room"},
{(const void*)w10918, "africaplaces.js:158 squarefire"},
{(const void*)w10984, "africa.js:9 night4"},
{(const void*)w11169, "floridaview.js:12 small5"},
{(const void*)w11191, "floridaview.js:31 slashpine"},
{(const void*)w11257, "floridaview.js:193 whitechapel"},
{(const void*)w11320, "floridaview.js:264 whitebirds"},
{(const void*)w11350, "floridaview.js:347 function"},
{(const void*)w11410, "floridaplaces.js:161 function"},
{(const void*)w11419, "floridaplaces.js:167 function"},
{(const void*)w11524, "floridaplaces.js:278 carriage"},
{(const void*)w11622, "florida.js:89 function"},
{(const void*)w11697, "moonstamp.js:29 green"},
{(const void*)w11815, "moontown.js:106 ramp"},
{(const void*)w11854, "mooncity.js:16 may"},
{(const void*)w11893, "mooncity.js:240 s"},
{(const void*)w12122, "japankit.js:15 ajisai"},
{(const void*)w12353, "japanplaces.js:83 gassho"},
{(const void*)w12448, "japanlittles.js:97 koi"},
{(const void*)f12686, "rails.js:77 wheels2"},
{(const void*)w12692, "portal.js:6 mixc5"},
{(const void*)w12720, "sites.js:29 disc"},
{(const void*)w12775, "sites.js:108 tea"},
{(const void*)w12809, "sites.js:144 bamboo"},
{(const void*)f12931, "close.js:27 at14"},
{(const void*)w12941, "moon.js:17 function"},
{(const void*)f13041, "moon.js:103 ro"}, {(const void*)w13041, "moon.js:103 ro"},
{(const void*)w13119, "moon.js:146 function"},
{(const void*)w13145, "moon.js:155 bridge"},
{(const void*)w13151, "moon.js:155 function"},
{(const void*)w13196, "moon.js:223 function"},
{(const void*)w13258, "meet.js:1 arena"},
{(const void*)w13262, "meet.js:1 canopy"},
{(const void*)w13358, "scene.js:25 function"},
{(const void*)f13415, "scene.js:88 U2"},
{(const void*)f13416, "scene.js:88 G15"},
{(const void*)w13544, "scene.js:205 function"},
{(const void*)w13551, "scene.js:212 free"},
{(const void*)w13658, "pen.js:27 g"},
{(const void*)w13683, "solid.js:135 stand6"},
{(const void*)w13704, "traffic.js:17 dim8"},
{(const void*)w13710, "traffic.js:41 wipe2"},
{(const void*)w13840, "traffic.js:293 first"},
{(const void*)w13866, "traffic.js:345 nose"},
{(const void*)w13891, "traffic.js:402 nose"},
{(const void*)w13922, "traffic.js:460 rigbox"},
{(const void*)w13975, "traffic.js:537 trunk2"},
{(const void*)w14169, "young.js:14 box6"},
{(const void*)w14235, "young.js:509 front"},
{(const void*)w14264, "young.js:754 bonnet"},
{(const void*)f14310, "street.js:318 p"},
{(const void*)w14336, "icons.js:3 seg"},
{(const void*)w14372, "icons.js:228 dash"},
{(const void*)w14376, "icons.js:293 bonnet"},
{(const void*)w14388, "icons.js:402 front"},
{(const void*)w14586, "hoods.js:75 draw"},
{(const void*)w14647, "out.js:31 function"},
{(const void*)w14701, "mirror.js:3 born"},
{(const void*)w14744, "herd.js:12 draw"},
{(const void*)f14763, "moonview.js:11 P14"},
{(const void*)w14786, "moonview.js:66 sheet"},
{(const void*)w14820, "gl.js:52 FS"},
{(const void*)w15227, "cab.js:16 constructor"},
{(const void*)w15343, "scene.js:178 hold"},
{(const void*)w15347, "scene.js:199 fx"},
{(const void*)w15403, "scene.js:403 function"},
{(const void*)w15420, "scene.js:512 behind"},
{(const void*)w15498, "crash.js:87 strip5"},
{(const void*)w15617, "profile.js:11 function"},
{(const void*)w15661, "garage.js:51 function"},
{(const void*)w15793, "crowd.js:282 function"},
{(const void*)g15796, "crowd.js:288 loop"}, {(const void*)w15796, "crowd.js:288 loop"},
{(const void*)w15802, "crowd.js:310 function"},
{(const void*)w15855, "surroundlife.js:56 function"},
{(const void*)w15904, "surroundlife.js:108 function"},
{(const void*)w15965, "surroundlife.js:172 function"},
{(const void*)w16108, "surround.js:112 function"},
{(const void*)w16226, "surround.js:246 function"},
{(const void*)w16272, "station.js:44 function"},
{(const void*)w16282, "station.js:76 function"},
{(const void*)f16335, "station.js:162 F6"},
{(const void*)w16444, "announcer.js:78 function"},
{(const void*)w16446, "announcer.js:80 function"},
{(const void*)w16637, "venue.js:132 function"},
{(const void*)w16812, "hello.js:19 function"},
{(const void*)w16966, "story.js:207 ask"},
{(const void*)w17061, "story.js:362 none"},
{(const void*)w17148, "career.js:13 r3"},
{(const void*)w17225, "career.js:235 own7"},
{(const void*)w17243, "career.js:285 hornOf"},
{(const void*)w17418, "career.js:554 set"},
{(const void*)w17438, "career.js:573 function"},
{(const void*)w17469, "career.js:610 tyrePrice"},
{(const void*)w17528, "career.js:900 paid"},
{(const void*)w17574, "career.js:942 function"},
{(const void*)w17578, "career.js:945 function"},
{(const void*)w17636, "career.js:976 function"},
{(const void*)w17638, "career.js:976 function"},
{(const void*)f17703, "careerrun.js:58 add10"},
{(const void*)w17722, "careerrun.js:96 result"},
{(const void*)w17748, "shoprudy.js:6 function"},
{(const void*)w17862, "shopway.js:25 end"},
{(const void*)w17863, "shopway.js:26 at"},
{(const void*)w17911, "shopunder.js:43 highFor"},
{(const void*)w17928, "shopollie.js:37 function"},
{(const void*)w17961, "shopollie.js:102 function"},
{(const void*)w18007, "shopollie.js:148 function"},
{(const void*)w18094, "shopdrive.js:1 LIVE"},
{(const void*)w18127, "shopdrive.js:61 function"},
{(const void*)w18152, "shophome.js:8 homeOf"},
{(const void*)w18190, "shophome.js:81 function"},
{(const void*)w18272, "shophome.js:141 function"},
{(const void*)w18323, "shopshed.js:58 function"},
{(const void*)w18427, "shopacts.js:10 nuts"},
{(const void*)w18482, "shoplife.js:25 at"},
{(const void*)w18617, "shopsound.js:18 function"},
{(const void*)w18622, "shopsound.js:22 gain"},
{(const void*)w18625, "shopsound.js:27 function"},
{(const void*)w18674, "shop.js:32 skip"},
{(const void*)w18682, "shop.js:39 function"},
{(const void*)w18702, "shop.js:57 function"},
{(const void*)w18708, "shop.js:61 function"},
{(const void*)w18844, "shopdeal.js:55 function"},
{(const void*)w18867, "shopbig.js:4 S35"},
{(const void*)w18948, "firstplaces.js:36 live"},
{(const void*)f19112, "firstevening.js:173 land"},
{(const void*)w19125, "firstevening.js:179 function"},
{(const void*)w19142, "tin.js:12 function"},
{(const void*)w19163, "tin.js:50 function"},
{(const void*)w19214, "lastweek.js:28 bake"},
{(const void*)w19283, "weekcard.js:62 back"},
{(const void*)w19320, "weekcard.js:99 function"},
{(const void*)w19327, "weekcard.js:104 live"},
{(const void*)w19462, "weekcard.js:193 put"},
{(const void*)w19507, "storyart.js:35 function"},
{(const void*)w19722, "storyart.js:165 function"},
{(const void*)w19979, "careerview.js:123 began"},
{(const void*)w20128, "main.js:56 mineNow"},
{(const void*)w20188, "main.js:228 function"},
{(const void*)w20323, "main.js:339 function"},
{(const void*)w20335, "main.js:354 race"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
