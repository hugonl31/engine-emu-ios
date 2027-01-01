#include "game.hpp"
// folk 11853
Value f108(Value P15_9348, Value x_9349, Value y_9350, double s2_9351, Value coat3_9352, Value skin4_9353, Value hair_9354, Value face7_9355) { Globals& G = *now_; if (missing(s2_9351)) s2_9351 = 1.0; if (missing(coat3_9352)) coat3_9352 = TX(119); if (missing(skin4_9353)) skin4_9353 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9354)) hair_9354 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9355)) face7_9355 = Value(false); 
if (truthy(get(get(P15_9348, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9356 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9349) - (22.0 * s2_9351)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9350) - (38.0 * s2_9351)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9349) - (23.0 * s2_9351)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9350) - (20.0 * s2_9351)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9349) - (12.0 * s2_9351)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9350) - (16.0 * s2_9351)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9349, TX(1), ({ const Value t1214[] = {Value((num(y_9350) - (15.0 * s2_9351)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9349, Value((12.0 * s2_9351)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9350) - (16.0 * s2_9351)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9349, Value((23.0 * s2_9351)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9350) - (20.0 * s2_9351)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9349, Value((22.0 * s2_9351)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9350) - (38.0 * s2_9351)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9348; ({ const Value t1222[] = {d_9356, coat3_9352}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9348; ({ const Value t1224[] = {d_9356, Value((num(y_9350) - (38.0 * s2_9351))), Value((num(y_9350) - (14.0 * s2_9351))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9348; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9349) - (4.0 * s2_9351))), Value((num(y_9350) - (18.0 * s2_9351))), add(x_9349, Value((4.0 * s2_9351))), Value((num(y_9350) - (8.0 * s2_9351))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9353}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9348; ({ const Value t1229[] = {({ const Value t1230[] = {x_9349, y_9350, Value((8.0 * s2_9351)), Value((10.6 * s2_9351))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9355) ? skin4_9353 : hair_9354)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9355)) {
(void)({ const Value t1231 = P15_9348; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9349) - (8.4 * s2_9351)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9350, Value((1.0 * s2_9351)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9349) - (9.0 * s2_9351)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9350, Value((14.0 * s2_9351)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9349, Value((9.0 * s2_9351)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9350, Value((14.0 * s2_9351)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9349, Value((8.4 * s2_9351)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9350, Value((1.0 * s2_9351)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9349, Value((5.0 * s2_9351)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9350, Value((6.0 * s2_9351)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9349) - (5.0 * s2_9351)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9350, Value((6.0 * s2_9351)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9349) - (8.4 * s2_9351)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9350, Value((1.0 * s2_9351)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9354}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9348; ({ const Value t1248[] = {({ const Value t1249[] = {x_9349, Value((num(y_9350) - (8.6 * s2_9351))), Value((4.6 * s2_9351)), Value((3.0 * s2_9351))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9353}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// function 13546
Value w122(const Call& c) { (void)c;     Value v_9409 = c[0]; 
return Value((num(v_9409) * 0.7));
}
// cabface 13800
Value f130(Value P15_9442, Value q2_9443) { Globals& G = *now_; 
const Value t1568 = q2_9443; needObject(t1568); Value x_9444 = get(t1568, NM(7), SITE(723)); Value foot8_9445 = get(t1568, NM(191), SITE(724)); Value scr_9446 = get(t1568, NM(163), SITE(725)); Value c2_9447 = ({ const Value t1570 = get(q2_9443, NM(192), SITE(726)); truthy(t1570) ? t1570 : ({ const Value t1569[] = {listed({Value(((-num(x_9444)) + 3.0)), foot8_9445, Value(4.0)}), listed({Value((num(x_9444) - 3.0)), foot8_9445, Value(4.0)}), listed({x_9444, add(foot8_9445, Value(24.0)), Value(8.0)}), listed({x_9444, Value((num(element(scr_9446, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_9444) - 5.0)), add(element(scr_9446, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_9444) - 13.0)), get(q2_9443, NM(13), SITE(727)), Value(12.0)}), listed({Value(((-num(x_9444)) + 13.0)), get(q2_9443, NM(13), SITE(728)), Value(12.0)}), listed({Value(((-num(x_9444)) + 5.0)), add(element(scr_9446, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_9444))), Value((num(element(scr_9446, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_9444))), add(foot8_9445, Value(24.0)), Value(8.0)})}; call(G.pp_444, undefined, t1569, uint32_t(10)); }); }); Value col_9448 = ({ const Value t1571 = get(q2_9443, NM(193), SITE(729)); truthy(t1571) ? t1571 : TX(120); });
if (!equal(get(q2_9443, NM(192), SITE(730)), Value(0.0))) {
{
(void)({ const Value t1572 = P15_9442; ({ const Value t1573[] = {c2_9447, col_9448}; invoke(t1572, NM(116), SITE(731), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = P15_9442; ({ const Value t1575[] = {c2_9447, foot8_9445, get(q2_9443, NM(13), SITE(732)), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.3), G.SH_453, Value(0.05)}), listed({Value(0.42), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1574, NM(127), SITE(733), t1575, uint32_t(4)); }); });
(void)({ const Value t1576 = P15_9442; ({ const Value t1577[] = {c2_9447, Value((-num(x_9444))), x_9444, listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.08), G.SH_453, Value(0.08)}), listed({Value(0.16), G.SH_453, Value(0.0)}), listed({Value(0.84), G.SH_453, Value(0.0)}), listed({Value(0.92), G.SH_453, Value(0.08)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t1576, NM(131), SITE(734), t1577, uint32_t(4)); }); });
(void)({ const Value t1578 = P15_9442; ({ const Value t1579[] = {c2_9447, Value(0.6), TX(123), Value(0.6)}; invoke(t1578, NM(117), SITE(735), t1579, uint32_t(4)); }); });
}
}
(void)({ const Value t1580 = P15_9442; ({ const Value t1581[] = {({ const Value t1582[] = {Value((num(element(scr_9446, 0.0)) - 13.0)), Value((num(element(scr_9446, 1.0)) - 1.0)), Value((num(element(scr_9446, 0.0)) - 1.0)), add(element(scr_9446, 1.0), Value(1.0)), Value(3.0)}; call(G.pan_447, undefined, t1582, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t1580, NM(116), SITE(736), t1581, uint32_t(3)); }); });
(void)f115(P15_9442, scr_9446, made(SHAPE(11), {Value(0.0), Value(2.4)}));
if (truthy(get(q2_9443, NM(20), SITE(737)))) {
(void)({ const Value t1583 = P15_9442; ({ const Value t1584[] = {glue({TX(122), element(scr_9446, 0.0), TX(127), element(scr_9446, 2.0)}), Value(2.6), TX(70), Value(1.0)}; invoke(t1583, NM(117), SITE(738), t1584, uint32_t(4)); }); });
}
for (Walk t1585(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t1585.next();) { Value a2_9455 = t1585.now();
(void)({ const Value t1586 = P15_9442; ({ const Value t1587[] = {glue({TX(89), ({ const Value t1588[] = {Value((num(element(scr_9446, 1.0)) * num(a2_9455)))}; call(G.N2_442, undefined, t1588, uint32_t(1)); }), TX(1), Value((num(element(scr_9446, 0.0)) - 5.0)), TX(69), ({ const Value t1589[] = {Value(({ Value t1590 = element(scr_9446, 1.0); (num(t1590) * num(add(a2_9455, Value(0.52)))); }))}; call(G.N2_442, undefined, t1589, uint32_t(1)); }), TX(1), add(element(scr_9446, 0.0), Value(3.0))}), Value(1.2), TX(70), Value(0.95)}; invoke(t1586, NM(117), SITE(739), t1587, uint32_t(4)); }); });
}
if (truthy(get(q2_9443, NM(194), SITE(740)))) {
{
const Value t1591 = listOf(get(q2_9443, NM(194), SITE(741))); Value y02_9456 = element(t1591, 0.0); Value y12_9457 = element(t1591, 1.0); Value w0_9458 = element(t1591, 2.0); Value w1_9459 = element(t1591, 3.0); Value t1592 = element(t1591, 4.0); if (t1592.undef()) t1592 = Value(4.0); Value n3_9460 = t1592; Value d_9461 = ({ const Value t1593[] = {y02_9456, w0_9458, y12_9457, w1_9459, Value(5.0)}; call(G.pan_447, undefined, t1593, uint32_t(5)); });
(void)({ const Value t1594[] = {P15_9442, d_9461, y02_9456, y12_9457}; call(G.hole_470, undefined, t1594, uint32_t(4)); });
{ double i_9462 = 0.0;
for (; less(Value(i_9462), n3_9460, 0); (i_9462 = (i_9462 + 1.0))) {
{
Value y_9463 = ({ const Value t1596[] = {y02_9456, y12_9457, Value(((i_9462 + 0.5) / num(n3_9460)))}; call(G.I_443, undefined, t1596, uint32_t(3)); }); double h4_9464 = (((num(y12_9457) - num(y02_9456)) / num(n3_9460)) * 0.3); double w_9465 = (num(({ const Value t1597[] = {w0_9458, w1_9459, Value(((i_9462 + 0.5) / num(n3_9460)))}; call(G.I_443, undefined, t1597, uint32_t(3)); })) - 3.0); Value b_9466 = ({ const Value t1598[] = {Value((-w_9465)), Value((num(y_9463) - h4_9464)), Value(w_9465), add(y_9463, Value(h4_9464)), Value(1.5)}; call(G.bx3_445, undefined, t1598, uint32_t(5)); });
(void)({ const Value t1599 = P15_9442; ({ const Value t1600[] = {b_9466, ({ const Value t1601 = get(q2_9443, NM(195), SITE(742)); truthy(t1601) ? t1601 : TX(119); })}; invoke(t1599, NM(116), SITE(743), t1600, uint32_t(2)); }); });
(void)({ const Value t1602 = P15_9442; ({ const Value t1603[] = {b_9466, Value((num(y_9463) - h4_9464)), add(y_9463, Value(h4_9464)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1602, NM(127), SITE(744), t1603, uint32_t(4)); }); });
}
} }
(void)({ const Value t1604 = P15_9442; ({ const Value t1605[] = {d_9461, Value(0.8), TX(70), Value(0.7)}; invoke(t1604, NM(117), SITE(745), t1605, uint32_t(4)); }); });
}
}
const Value t1606 = listOf(get(q2_9443, NM(196), SITE(746))); Value b0_9449 = element(t1606, 0.0); Value b1_9450 = element(t1606, 1.0); Value t1607 = element(t1606, 2.0); if (t1607.undef()) t1607 = TX(119); Value kind3_9451 = t1607; Value B14_9452 = ({ const Value t1608[] = {Value(((-num(x_9444)) - 1.0)), b0_9449, add(x_9444, Value(1.0)), b1_9450, Value(6.0)}; call(G.bx3_445, undefined, t1608, uint32_t(5)); }); const Value t1609 = listOf(element(G.COLB_458, kind3_9451)); Value lo_9453 = element(t1609, 0.0); Value hi_9454 = element(t1609, 1.0);
if (equal(kind3_9451, TX(120))) {
(void)({ const Value t1610 = P15_9442; ({ const Value t1611[] = {B14_9452, col_9448}; invoke(t1610, NM(116), SITE(747), t1611, uint32_t(2)); }); });
} else {
(void)({ const Value t1612 = P15_9442; ({ const Value t1613[] = {B14_9452, lo_9453}; invoke(t1612, NM(116), SITE(748), t1613, uint32_t(2)); }); });
}
(void)({ const Value t1614 = P15_9442; ({ const Value t1615[] = {B14_9452, b0_9449, b1_9450, (equal(kind3_9451, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9454, Value(0.9)}), listed({Value(0.8), hi_9454, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})}))}; invoke(t1614, NM(127), SITE(749), t1615, uint32_t(4)); }); });
(void)({ const Value t1616 = P15_9442; ({ const Value t1617[] = {B14_9452, Value((-num(x_9444))), x_9444, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.08), TX(70), Value(0.0)}), listed({Value(0.92), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t1616, NM(131), SITE(750), t1617, uint32_t(4)); }); });
(void)({ const Value t1618 = P15_9442; ({ const Value t1619[] = {B14_9452, Value(0.6), TX(70), Value(0.6)}; invoke(t1618, NM(117), SITE(751), t1619, uint32_t(4)); }); });
(void)({ const Value t1620 = q2_9443; ({ const Value t1621[] = {P15_9442}; invoke(t1620, NM(197), SITE(752), t1621, uint32_t(1)); }); });
if (!equal(get(q2_9443, NM(167), SITE(753)), Value(0.0))) {
(void)({ const Value t1622[] = {P15_9442, add(b0_9449, Value(9.0)), ({ const Value t1623 = get(q2_9443, NM(167), SITE(754)); truthy(t1623) ? t1623 : TX(121); })}; call(G.plate_7234, undefined, t1622, uint32_t(3)); });
}
if (truthy(get(q2_9443, NM(198), SITE(755)))) {
{
Value d_9467 = ({ const Value t1624[] = {Value((num(element(scr_9446, 2.0)) - 12.0)), add(element(scr_9446, 1.0), Value(1.0)), add(element(scr_9446, 2.0), Value(8.0)), Value((num(element(scr_9446, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan_447, undefined, t1624, uint32_t(7)); });
(void)({ const Value t1625 = P15_9442; ({ const Value t1626[] = {d_9467, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t1625, NM(116), SITE(756), t1626, uint32_t(3)); }); });
(void)({ const Value t1627 = P15_9442; ({ const Value t1628[] = {d_9467, Value((num(element(scr_9446, 2.0)) - 12.0)), add(element(scr_9446, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t1627, NM(127), SITE(757), t1628, uint32_t(4)); }); });
}
}
return undefined;
}
// run9 16244
Value f152(double i_9576, Value side8_9577, Value shut3_9567, Value p_9566, Value n3_9568) { 
Value a2_9578 = f150((i_9576 - 1.0), shut3_9567, p_9566, n3_9568); Value b_9579 = f150(i_9576, shut3_9567, p_9566, n3_9568); Value c2_9580 = f150((i_9576 + 1.0), shut3_9567, p_9566, n3_9568);
if (truthy(({ const Value t2045 = ({ const Value t2044 = get(b_9579, NM(203), SITE(927)); truthy(t2044) ? t2044 : Value(!truthy(a2_9578)); }); truthy(t2045) ? t2045 : Value(!truthy(c2_9580)); }))) {
return null;
}
double u_9581 = f151(a2_9578, b_9579); double v_9582 = f151(b_9579, c2_9580); double x_9583 = (({ Value t2046 = get(c2_9580, NM(7), SITE(928)); (num(t2046) - num(get(a2_9578, NM(7), SITE(929)))); }) / (u_9581 + v_9582)); double y_9584 = (({ Value t2047 = get(c2_9580, NM(8), SITE(930)); (num(t2047) - num(get(a2_9578, NM(8), SITE(931)))); }) / (u_9581 + v_9582));
return listed({Value(x_9583), Value(y_9584)});
}
// moveTo 39488
Value w460(const Call& c) { (void)c; Value self = c.self;  Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1]; Box* subs_11746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_11745 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_11799 = c[0]; Value y_11800 = c[1]; 
(void)(cur_11747->v = null);
(void)f454(self, x_11799, y_11800, undefined, cur_11747, subs_11746, M7_11745);
(void)({ const Value t6616 = get(own9_11744, NM(326), SITE(4144)); ({ const Value t6617[] = {self, x_11799, y_11800}; invoke(t6616, NM(516), SITE(4145), t6617, uint32_t(3)); }); });
return undefined;
}
// disc 39660
Value w487(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11882 = c.fn->held_()[0]; const Value X_11893 = c.fn->held_()[1]; const Value Y_11894 = c.fn->held_()[2]; const double m3_11887 = num(c.fn->held_()[3]); const Value col_11898 = c.fn->held_()[4]; const bool edge7_11896 = truthy(c.fn->held_()[5]); const Value ink2_11891 = c.fn->held_()[6]; const double w0_11895 = num(c.fn->held_()[7]); const Value x_11889 = c.fn->held_()[8]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11888 = c.fn->held_()[10]; const double y_11890 = num(c.fn->held_()[11]); const Value mat5_11892 = c.fn->held_()[12];  Value a2_11931 = c[0]; Value b_11932 = c[1]; Value r4_11933 = c[2]; Value q2_11934 = c[3]; Value t6762 = c[4]; if (t6762.undef()) t6762 = Value(true); Value s2_11935 = t6762; 
(void)({ const Value t6763 = c2_11882; invoke(t6763, NM(119), SITE(4230), nullptr, uint32_t(0)); });
(void)({ const Value t6764 = c2_11882; ({ const Value t6765[] = {f478(a2_11931, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_11932, y_11890, m3_11887)), Value(Jmax(0.6, (num(r4_11933) * m3_11887))), Value(0.0), Value(G.TAU8_1155)}; invoke(t6764, NM(275), SITE(4231), t6765, uint32_t(5)); }); });
if (truthy(q2_11934)) {
{
(void)({ const Value t6766 = f480(q2_11934, mat5_11892); set(c2_11882, NM(27), t6766, SITE(4232)); t6766; });
(void)({ const Value t6767 = c2_11882; invoke(t6767, NM(204), SITE(4233), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6768 = s2_11935; !truthy(t6768) ? t6768 : Value((edge7_11896 || !truthy(q2_11934))); }))) {
{
(void)({ const Value t6769 = ink2_11891; set(c2_11882, NM(289), t6769, SITE(4234)); t6769; });
(void)({ const double t6770 = w0_11895; set(c2_11882, NM(290), Value(t6770), SITE(4235)); t6770; });
(void)({ const Value t6771 = c2_11882; invoke(t6771, NM(291), SITE(4236), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tree 39816
Value w505(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11887 = num(c.fn->held_()[0]); const Value K2_11879 = c.fn->held_()[1]; const Value c2_11882 = c.fn->held_()[2]; const Value X_11893 = c.fn->held_()[3]; const Value Y_11894 = c.fn->held_()[4]; const Value mat5_11892 = c.fn->held_()[5]; const Value col_11898 = c.fn->held_()[6]; const Value mixc18_11884 = c.fn->held_()[7]; const Value ink2_11891 = c.fn->held_()[8]; const Value L5_11885 = c.fn->held_()[9]; const Value css12_11883 = c.fn->held_()[10]; const Value x_11889 = c.fn->held_()[11]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11888 = c.fn->held_()[13]; const double y_11890 = num(c.fn->held_()[14]);  Value a2_12066 = c[0]; Value b_12067 = c[1]; Value h4_12068 = c[2]; Value t6993 = c[3]; if (t6993.undef()) t6993 = TX(225); Value kind3_12069 = t6993; Value t6994 = c[4]; if (t6994.undef()) t6994 = Value(1.0); Value n3_12070 = t6994; 
Value was_12071 = ({ const Value t6995[] = {Value(true)}; call(G.still3_1149, undefined, t6995, uint32_t(1)); }); Value s2_12072 = ({ const Value t6998 = ({ const bool t6997 = ((num(h4_12068) * m3_11887) > 40.0); !t6997 ? Value(t6997) : ({ Value t6996 = get(K2_11879, NM(580), SITE(4332)); element(t6996, add(kind3_12069, TX(536))); }); }); truthy(t6998) ? t6998 : element(get(K2_11879, NM(580), SITE(4333)), kind3_12069); }); bool leafless_12073 = (less(get(K2_11879, NM(294), SITE(4334)), Value(0.5), 1) && !truthy(({ const Value t6999 = listed({TX(537), TX(538), TX(539), TX(24), TX(540), TX(541), TX(542)}); ({ const Value t7000[] = {kind3_12069}; invoke(t6999, NM(443), SITE(4335), t7000, uint32_t(1)); }); })));
if (leafless_12073) {
{
Value l_12076 = ({ Value t7001 = get(get(K2_11879, NM(580), SITE(4336)), NM(294), SITE(4337)); element(t7001, Jmod(num(n3_12070), 6.0)); });
(void)({ const Value t7002 = c2_11882; invoke(t7002, NM(119), SITE(4338), nullptr, uint32_t(0)); });
for (Walk t7003(l_12076); t7003.next();) { const Value t7004 = listOf(t7003.now()); Value p_12077 = element(t7004, 0.0); Value q2_12078 = element(t7004, 1.0); Value e_12079 = element(t7004, 2.0); Value g_12080 = element(t7004, 3.0); Value deep4_12081 = element(t7004, 4.0);
if ((((num(h4_12068) * m3_11887) > 26.0) || less(deep4_12081, Value(1.0), 1))) {
{
(void)({ const Value t7005 = c2_11882; ({ const Value t7006[] = {f478(add(a2_12066, Value((num(p_12077) * num(h4_12068)))), x_11889, ox_11899, m3_11887, dir_11888), Value(f479(add(b_12067, Value((num(q2_12078) * num(h4_12068)))), y_11890, m3_11887))}; invoke(t7005, NM(326), SITE(4339), t7006, uint32_t(2)); }); });
(void)({ const Value t7007 = c2_11882; ({ const Value t7008[] = {f478(add(a2_12066, Value((num(e_12079) * num(h4_12068)))), x_11889, ox_11899, m3_11887, dir_11888), Value(f479(add(b_12067, Value((num(g_12080) * num(h4_12068)))), y_11890, m3_11887))}; invoke(t7007, NM(276), SITE(4340), t7008, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7010 = ({ const Value t7009[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11892, undefined, t7009, uint32_t(1)); }); set(c2_11882, NM(289), t7010, SITE(4341)); t7010; });
(void)({ const Value t7012 = ({ const Value t7011[] = {Value(((num(h4_12068) * m3_11887) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t7011, uint32_t(3)); }); set(c2_11882, NM(290), t7012, SITE(4342)); t7012; });
(void)({ const Value t7013 = c2_11882; invoke(t7013, NM(291), SITE(4343), nullptr, uint32_t(0)); });
(void)({ const Value t7014[] = {was_12071}; call(G.still3_1149, undefined, t7014, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t7015 = c2_11882; invoke(t7015, NM(119), SITE(4344), nullptr, uint32_t(0)); });
(void)({ const Value t7016[] = {c2_11882, f478(a2_12066, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_12067, y_11890, m3_11887)), Value((num(h4_12068) * m3_11887)), element(s2_12072, Jmod(num(n3_12070), num(lengthOf(s2_12072, SITE(4345)))))}; call(G.grown2_1150, undefined, t7016, uint32_t(5)); });
(void)({ const Value t7017 = K2_11879; ({ const Value t7018[] = {c2_11882, element(s2_12072, Jmod(num(n3_12070), num(lengthOf(s2_12072, SITE(4346))))), f478(a2_12066, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_12067, y_11890, m3_11887)), Value((num(h4_12068) * m3_11887))}; invoke(t7017, NM(581), SITE(4347), t7018, uint32_t(5)); }); });
(void)({ const Value t7025 = f480(({ const Value t7019 = K2_11879; ({ const Value t7020[] = {({ const Value t7021[] = {((equal(kind3_12069, TX(537)) || equal(kind3_12069, TX(539))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t7022 = element(made(SHAPE(73), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_12069); truthy(t7022) ? t7022 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t7024 = ({ double t7023 = (equal(kind3_12069, TX(541)) ? 0.0 : 1.0); (t7023 * num(get(K2_11879, NM(583), SITE(4348)))); }); (t7024 * ((equal(kind3_12069, TX(537)) || equal(kind3_12069, TX(539))) ? 0.0 : 0.7)); }))}; call(mixc18_11884, undefined, t7021, uint32_t(3)); }), Value(0.45)}; invoke(t7019, NM(584), SITE(4349), t7020, uint32_t(2)); }); }), mat5_11892); set(c2_11882, NM(27), t7025, SITE(4350)); t7025; });
(void)({ const Value t7026 = c2_11882; invoke(t7026, NM(204), SITE(4351), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = ink2_11891; set(c2_11882, NM(289), t7027, SITE(4352)); t7027; });
(void)({ const double t7028 = 0.7; set(c2_11882, NM(290), Value(t7028), SITE(4353)); t7028; });
(void)({ const Value t7029 = c2_11882; invoke(t7029, NM(35), SITE(4354), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = c2_11882; const Value t7032 = get(t7030, NM(30), SITE(4355)); const double t7033 = (num(t7032) * 0.5); set(t7030, NM(30), Value(t7033), SITE(4356)); t7033; });
(void)({ const Value t7034 = c2_11882; invoke(t7034, NM(291), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7035 = c2_11882; invoke(t7035, NM(40), SITE(4358), nullptr, uint32_t(0)); });
double T7_12074 = (num(h4_12068) * m3_11887); Value w_12075 = ({ const bool t7037 = (T7_12074 > 28.0); !t7037 ? Value(t7037) : ({ const Value t7036[] = {kind3_12069, element(s2_12072, Jmod(num(n3_12070), num(lengthOf(s2_12072, SITE(4359)))))}; call(G.workOf_284, undefined, t7036, uint32_t(2)); }); });
if (truthy(w_12075)) {
{
double A3_12082 = ({ Value t7039 = ({ const Value t7038[] = {Value(((T7_12074 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t7038, uint32_t(1)); }); (num(t7039) * (0.28 + (0.72 * num(get(L5_11885, NM(576), SITE(4360)))))); }); Value sun_12083 = ({ const Value t7040[] = {Value((0.45 + (0.55 * ({ Value t7042 = get(L5_11885, NM(575), SITE(4361)); Jmax(num(t7042), ({ const double t7041 = (0.7 * num(get(L5_11885, NM(585), SITE(4362)))); truthy(t7041) ? t7041 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t7040, uint32_t(1)); });
(void)({ Value t7043 = get(w_12075, NM(65), SITE(4363)); f506(t7043, G.BLACK3_1158, (0.2 * A3_12082), c2_11882, X_11893, a2_12066, T7_12074, Y_11894, b_12067, css12_11883, x_11889, ox_11899, m3_11887, dir_11888, y_11890); });
(void)({ const Value t7044[] = {({ const Value t7045[] = {({ const Value t7046 = get(L5_11885, NM(271), SITE(4364)); truthy(t7046) ? t7046 : Value(0.0); })}; call(G.sunLean_1152, undefined, t7045, uint32_t(1)); }), Value(function(w507, "", 2, {w_12075, Value(A3_12082), sun_12083, Value(T7_12074), c2_11882, X_11893, a2_12066, Y_11894, b_12067, css12_11883, x_11889, Value(reinterpret_cast<uint64_t>(ox_11899), 0), Value(m3_11887), dir_11888, Value(y_11890)}, 2))}; call(G.halves_1154, undefined, t7044, uint32_t(2)); });
if ((T7_12074 > 62.0)) {
(void)({ Value t7047 = get(w_12075, NM(69), SITE(4365)); f506(t7047, G.BLACK3_1158, (0.4 * A3_12082), c2_11882, X_11893, a2_12066, T7_12074, Y_11894, b_12067, css12_11883, x_11889, ox_11899, m3_11887, dir_11888, y_11890); });
}
}
}
if ((equal(kind3_12069, TX(225)) && (T7_12074 > 34.0))) {
{
(void)({ const Value t7049 = ({ const Value t7048[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11892, undefined, t7048, uint32_t(1)); }); set(c2_11882, NM(27), t7049, SITE(4366)); t7049; });
(void)({ const Value t7050 = c2_11882; ({ const Value t7051[] = {Value((num(f478(a2_12066, x_11889, ox_11899, m3_11887, dir_11888)) - (0.016 * T7_12074))), Value((f479(b_12067, y_11890, m3_11887) - (0.24 * T7_12074))), Value((0.032 * T7_12074)), Value((0.24 * T7_12074))}; invoke(t7050, NM(46), SITE(4367), t7051, uint32_t(4)); }); });
}
}
(void)({ const Value t7052[] = {was_12071}; call(G.still3_1149, undefined, t7052, uint32_t(1)); });
return undefined;
}
// cover 39955
bool f511(Value K2_12150, Value z_12151, Value i0_12152, Value N8_12153, Value x02_12154, Value dx_12155, Value SP_12156, Value Y_12157, Value col_12158, Value share9_12159, double al_12160) { Globals& G = *now_; if (missing(al_12160)) al_12160 = 1.0; 
const Value t7218 = K2_12150; needObject(t7218); Value c2_12161 = get(t7218, NM(186), SITE(4464)); Value css12_12162 = get(t7218, NM(555), SITE(4465)); Value q2_12163 = ({ const Value t7219 = K2_12150; ({ const Value t7220[] = {z_12151, ({ const Value t7221 = K2_12150; ({ const Value t7222[] = {({ const Value t7223 = get(K2_12150, NM(207), SITE(4466)); ({ const Value t7224[] = {col_12158}; invoke(t7223, NM(193), SITE(4467), t7224, uint32_t(1)); }); }), Value(0.8)}; invoke(t7221, NM(584), SITE(4468), t7222, uint32_t(2)); }); })}; invoke(t7219, NM(372), SITE(4469), t7220, uint32_t(2)); }); }); Value g_12164 = ({ const Value t7225 = c2_12161; ({ const Value t7226[] = {x02_12154, Value(0.0), add(x02_12154, Value(((num(N8_12153) - 1.0) * num(SP_12156)))), Value(0.0)}; invoke(t7225, NM(301), SITE(4470), t7226, uint32_t(4)); }); });
double any2_12165 = 0.0;
{ double e_12166 = 0.0;
for (; (e_12166 <= 12.0); (e_12166 = (e_12166 + 1.0))) {
{
Value v_12167 = ({ const Value t7228[] = {({ const Value t7229[] = {Value((num(add(i0_12152, Value(({ double t7230 = (e_12166 / 12.0); (t7230 * (num(N8_12153) - 1.0)); })))) * num(dx_12155)))}; call(share9_12159, undefined, t7229, uint32_t(1)); })}; call(G.clamp4_264, undefined, t7228, uint32_t(1)); });
(void)(any2_12165 = Jmax(any2_12165, num(v_12167)));
(void)({ const Value t7231 = g_12164; ({ const Value t7232[] = {Value((e_12166 / 12.0)), ({ const Value t7233[] = {q2_12163, Value((num(v_12167) * al_12160))}; call(css12_12162, undefined, t7233, uint32_t(2)); })}; invoke(t7231, NM(45), SITE(4471), t7232, uint32_t(2)); }); });
}
} }
if ((any2_12165 < 0.01)) {
return false;
}
(void)({ const Value t7234 = c2_12161; invoke(t7234, NM(119), SITE(4472), nullptr, uint32_t(0)); });
{ double i_12168 = 0.0;
for (; less(Value(i_12168), N8_12153, 0); (i_12168 = (i_12168 + 1.0))) {
(void)({ const Value t7236 = c2_12161; ({ const Value t7237[] = {add(x02_12154, Value((i_12168 * num(SP_12156)))), element(Y_12157, i_12168)}; invoke(t7236, NM(276), SITE(4473), t7237, uint32_t(2)); }); });
} }
(void)({ const Value t7238 = c2_12161; ({ const Value t7239[] = {add(x02_12154, Value(((num(N8_12153) - 1.0) * num(SP_12156)))), add(get(K2_12150, NM(591), SITE(4474)), Value(2.0))}; invoke(t7238, NM(276), SITE(4475), t7239, uint32_t(2)); }); });
(void)({ const Value t7240 = c2_12161; ({ const Value t7241[] = {x02_12154, add(get(K2_12150, NM(591), SITE(4476)), Value(2.0))}; invoke(t7240, NM(276), SITE(4477), t7241, uint32_t(2)); }); });
(void)({ const Value t7242 = c2_12161; invoke(t7242, NM(277), SITE(4478), nullptr, uint32_t(0)); });
(void)({ const Value t7243 = g_12164; set(c2_12161, NM(27), t7243, SITE(4479)); t7243; });
(void)({ const Value t7244 = c2_12161; invoke(t7244, NM(204), SITE(4480), nullptr, uint32_t(0)); });
return true;
}
// r4 44391
Value f603(double n3_12978, Value world_12958, Box* i_12968) { Globals& G = *now_; 
return ({ const Value t9006[] = {get(world_12958, NM(492), SITE(5639)), Value((940.0 + n3_12978)), i_12968->v}; call(G.hash_268, undefined, t9006, uint32_t(3)); });
}
// man4 44524
Value f614(double x_13082, double q2_13083, double up6_13084, Value P15_13047, Value a2_13048, Value b_13049, Value seed2_13053, Value K2_13046, Value L5_13055, double on14_13057) { Globals& G = *now_; if (missing(up6_13084)) up6_13084 = 0.5; 
double t_13085 = (1.6 + (0.16 * num(f609(q2_13083, 3.0, seed2_13053)))); double y_13086 = (-0.35);
(void)({ Value t9253; t9253 = ({ const Value t9254 = P15_13047; const Value t9255 = get(t9254, NM(349), SITE(5757)); if (t9255.none()) goto L9252; ({ const Value t9256[] = {add(a2_13048, Value(x_13082)), add(add(b_13049, Value(y_13086)), Value(t_13085)), Value(0.125), f610(G.SKIN2_1366, up6_13084, K2_13046, L5_13055, on14_13057), Value(false)}; call(t9255, t9254, t9256, uint32_t(5)); }); }); L9252: t9253; });
if (!truthy(get(P15_13047, NM(349), SITE(5758)))) {
(void)f613((x_13082 - 0.11), ((y_13086 + t_13085) - 0.12), Value(0.22), 0.24, G.SKIN2_1366, up6_13084, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
}
(void)f613((x_13082 - 0.22), (y_13086 + 0.72), Value(0.44), (t_13085 - 0.88), ({ Value t9257 = G.CLOTH2_1362; element(t9257, double(i32((num(f609(q2_13083, 4.0, seed2_13053)) * 6.0)) | i32(0.0))); }), up6_13084, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
(void)f613((x_13082 - 0.16), Jmax(0.0, y_13086), Value(0.32), (0.72 - Jmax(0.0, (-y_13086))), G.DARK5_1365, up6_13084, P15_13047, a2_13048, b_13049, K2_13046, L5_13055, on14_13057);
return undefined;
}
// function 48825
Value w702(const Call& c) { (void)c;   Box* top3_13512 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13710 = c[0]; 
return Value(({ Value t10593 = get(q2_13710, NM(7), SITE(6566)); less(t10593, top3_13512->v, 0); }));
}
// code 48599
Value f768(Value t_13923) { 
return ({ const Value t10821 = ({ Arr* t10820 = array(1); spread(t10820, t_13923); Value{t10820}; }); ({ const Value t10822[] = {Value(function(w769, "", 2, {}, 2)), Value(7.0)}; invoke(t10821, NM(132), SITE(6759), t10822, uint32_t(2)); }); });
}
// seek 48998
Value f784(Value l_13952, double x_13953) { 
double a2_13954 = 0.0;
while ((({ double t10863 = (a2_13954 + 1.0); less(Value(t10863), lengthOf(l_13952, SITE(6785)), 0); }) && less(get(element(l_13952, (a2_13954 + 1.0)), NM(7), SITE(6786)), Value(x_13953), 2))) {
(a2_13954 = (a2_13954 + 1.0));
}
return element(l_13952, a2_13954);
}
// function 49182
Value w817(const Call& c) { (void)c;   const Value s2_14072 = c.fn->held_()[0];  Value i_14077 = c[0]; 
return Value(less(get(i_14077, NM(103), SITE(6940)), s2_14072, 1));
}
// tubes 49894
Value f851(Value c2_14416, Value l_14417, Value T6_14418, Value paint4_14419, Value w_14420) { Globals& G = *now_; 
(void)({ const Value t11653 = TX(225); set(c2_14416, NM(325), t11653, SITE(7391)); t11653; });
for (Walk t11654(l_14417); t11654.next();) { const Value t11655 = listOf(t11654.now()); Value a2_14421 = element(t11655, 0.0); Value b_14422 = element(t11655, 1.0); Value x_14423 = element(t11655, 2.0); Value y_14424 = element(t11655, 3.0); Value t_14425 = element(t11655, 4.0); Value col_14426 = element(t11655, 5.0);
{
(void)({ const Value t11657 = (truthy(col_14426) ? ({ const Value t11656[] = {col_14426}; call(T6_14418, undefined, t11656, uint32_t(1)); }) : paint4_14419); set(c2_14416, NM(289), t11657, SITE(7392)); t11657; });
(void)({ const Value t11659 = ({ const Value t11658[] = {t_14425, Value((num(w_14420) * 0.9))}; call(G.max_1536, undefined, t11658, uint32_t(2)); }); set(c2_14416, NM(290), t11659, SITE(7393)); t11659; });
(void)({ const Value t11660[] = {c2_14416, listed({listed({a2_14421, b_14422}), listed({x_14423, y_14424})})}; call(G.line4_1550, undefined, t11660, uint32_t(2)); });
(void)({ const Value t11661 = c2_14416; invoke(t11661, NM(291), SITE(7394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// beacon2 50396
Value f870(Value kind3_14579, Value time_14580, Value id_14581) { if (missing(id_14581)) id_14581 = Value(0.0); 
double t_14582 = ({ double t12013 = (num(time_14580) * (equal(kind3_14579, TX(741)) ? 2.3 : 2.0)); (t12013 + (num(id_14581) * 0.37)); });
return listed({Value(f871(0.0, t_14582)), Value(f871((equal(kind3_14579, TX(59)) ? 0.4 : 0.5), t_14582))});
}
// function 51193
Value w890(const Call& c) { (void)c;   const Value q2_14747 = c.fn->held_()[0];  Value c3_14749 = c[0]; 
return Value((std::fabs(({ Value t12437 = get(c3_14749, NM(477), SITE(8067)); (num(t12437) - num(get(q2_14747, NM(477), SITE(8068)))); })) < 3.0));
}
// broom 57421
Value w992(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value area6_15330 = c.fn->held_()[3]; const Value line10_15328 = c.fn->held_()[4]; const Value c2_15324 = c.fn->held_()[5]; const Value w_15325 = c.fn->held_()[6];   
(void)({ Value t13996 = listed({listed({Value((num(x_15335) - 0.06)), add(y_15336, Value(0.5))}), listed({add(x_15335, Value(0.16)), Value(0.06)})}); f964(t13996, 0.03, ({ const Value t13995[] = {TX(826)}; call(tint4_15327, undefined, t13995, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ const Value t13997[] = {listed({listed({add(x_15335, Value(0.1)), Value(0.12)}), listed({add(x_15335, Value(0.2)), Value(0.12)}), listed({add(x_15335, Value(0.3)), Value(0.0)}), listed({add(x_15335, Value(0.06)), Value(0.0)})}), ({ const Value t13998[] = {TX(827)}; call(tint4_15327, undefined, t13998, uint32_t(1)); })}; call(area6_15330, undefined, t13997, uint32_t(2)); });
return undefined;
}
// stick 57478
Value w1008(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
return ({ Value t14059 = listed({listed({Value((num(x_15335) - 0.02)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.1)), Value(0.02)})}); f964(t14059, 0.028, ({ const Value t14058[] = {TX(489)}; call(tint4_15327, undefined, t14058, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
}
// function 63881
Value w1332(const Call& c) { (void)c;   const Value S44_17338 = c.fn->held_()[0];  Value a2_17351 = c[0]; Value i_17352 = c[1]; 
return ({ const Value t20464 = Value(function(w1333, "", 0, {S44_17338, i_17352, a2_17351}, 0)); call(t20464, undefined, nullptr, uint32_t(0)); });
}
// function 63931
Value w1340(const Call& c) { (void)c;     Value a2_17367 = c[0]; 
return ({ const Value t20570 = a2_17367; ({ const Value t20571[] = {Value(1.0), made(SHAPE(270), {Value(1.7)})}; invoke(t20570, NM(143), SITE(12978), t20571, uint32_t(2)); }); });
}
// function 64262
Value w1405(const Call& c) { (void)c;     Value S44_17496 = c[0]; 
return ({ Obj* t21311 = object(4); copyInto(t21311, ({ const Value t21312 = S44_17496; ({ const Value t21313[] = {({ const Value t21314 = S44_17496; ({ const Value t21315[] = {TX(1119), TX(1342), TX(1165)}; invoke(t21314, NM(1128), SITE(13469), t21315, uint32_t(3)); }); })}; invoke(t21312, NM(425), SITE(13470), t21313, uint32_t(1)); }); })); t21311->put(NM(462), Value(1.0)); t21311->put(NM(466), Value(1.0)); t21311->put(NM(286), Value(1.0)); Value{t21311}; });
}
// function 64473
Value w1433(const Call& c) { (void)c;   const Value cloth4_17557 = c.fn->held_()[0];  Value S45_17560 = c[0]; 
return ({ Obj* t21738 = object(12); copyInto(t21738, ({ const Value t21739 = S45_17560; ({ const Value t21740[] = {TX(1119)}; invoke(t21739, NM(425), SITE(13786), t21740, uint32_t(1)); }); })); t21738->put(NM(460), cloth4_17557); t21738->put(NM(258), cloth4_17557); t21738->put(NM(151), Value(1.0)); t21738->put(NM(900), Value(1.0)); t21738->put(NM(297), Value(0.0)); t21738->put(NM(506), Value(0.0)); t21738->put(NM(507), Value(0.0)); t21738->put(NM(466), Value(0.0)); t21738->put(NM(462), Value(0.0)); t21738->put(NM(286), Value(0.0)); t21738->put(NM(273), TX(1481)); Value{t21738}; });
}
// function 64638
static Sleeper g1469(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17628 = c.fn->held_()[0]; const Value S44_17621 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22097 = d_17628; ({ const Value t22098[] = {add(element(get(S44_17621, NM(603), SITE(14039)), 1.0), Value(7.0)), get(d_17628, NM(493), SITE(14040)), made(SHAPE(270), {Value(0.9)})}; invoke(t22097, NM(1127), SITE(14041), t22098, uint32_t(3)); }); })});
(void)({ const bool t22099 = true; set(d_17628, NM(1135), Value(t22099), SITE(14042)); t22099; });
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65203
Value w1555(const Call& c) { (void)c;     Value b_17818 = c[0]; 
return ({ const Value t23420 = b_17818; ({ const Value t23421[] = {TX(1179), Value(2.0)}; invoke(t23420, NM(1131), SITE(14883), t23421, uint32_t(2)); }); });
}
// function 65408
Value w1576(const Call& c) { (void)c;   const Value S44_17868 = c.fn->held_()[0];  Value r4_17877 = c[0]; 
return Value(({ const double t23866 = (truthy(({ const Value t23864 = S44_17868; ({ const Value t23865[] = {Value(0.8)}; invoke(t23864, NM(124), SITE(15208), t23865, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r4_17877, NM(990), Value(t23866), SITE(15209)); t23866; }));
}
// function 66858
Value w1740(const Call& c) { (void)c;     Value a2_18278 = c[0]; 
return ({ const Value t26800 = a2_18278; ({ const Value t26801[] = {Value((-1.0))}; invoke(t26800, NM(143), SITE(17181), t26801, uint32_t(1)); }); });
}
// function 66905
static Sleeper g1746(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18285 = c.fn->held_()[0]; const Value k_18286 = c.fn->held_()[1]; const Value l_18289 = c.fn->held_()[2];  
{ double i_18292 = 0.0;
for (; (i_18292 < 4.0); (i_18292 = (i_18292 + 1.0))) {
{
(void)(co_await Each{({ const Value t26912 = S44_18285; ({ const Value t26913[] = {({ const Value t26914 = S44_18285; ({ const Value t26915[] = {Value(4.0), Value(8.0)}; invoke(t26914, NM(126), SITE(17253), t26915, uint32_t(2)); }); })}; invoke(t26912, NM(1069), SITE(17254), t26913, uint32_t(1)); }); })});
(void)({ const Value t26916 = S44_18285; ({ const Value t26917[] = {k_18286, Value((-18.0)), ({ const Value t26918 = S44_18285; ({ const Value t26919[] = {l_18289}; invoke(t26918, NM(1128), SITE(17255), t26919, uint32_t(1)); }); })}; invoke(t26916, NM(1113), SITE(17256), t26917, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1746(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1746(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68829
Value w1828(const Call& c) { (void)c;   const Value S44_18597 = c.fn->held_()[0];  Value a2_18604 = c[0]; 
return ({ const Value t28768 = a2_18604; ({ const Value t28769[] = {({ const Value t28770 = S44_18597; ({ const Value t28771[] = {TX(1413), TX(1261), TX(1209), TX(286)}; invoke(t28770, NM(1128), SITE(18440), t28771, uint32_t(4)); }); }), Value(2.6)}; invoke(t28768, NM(1131), SITE(18441), t28769, uint32_t(2)); }); });
}
// function 69097
static Sleeper g1875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18713 = c[0]; 
Value l_18714 = ({ const Value t29404[] = {S44_18713, listed({TX(1119), TX(1342), TX(1399), TX(1368)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2164, undefined, t29404, uint32_t(5)); }); Value w_18715 = ({ const Value t29405 = S44_18713; ({ const Value t29406[] = {TX(1126), TX(9)}; invoke(t29405, NM(1129), SITE(18867), t29406, uint32_t(2)); }); }); Value s2_18716 = ({ const Value t29407 = S44_18713; ({ const Value t29408[] = {TX(1582), add(get(S44_18713, NM(7), SITE(18868)), Value(3.0)), get(S44_18713, NM(493), SITE(18869))}; invoke(t29407, NM(411), SITE(18870), t29408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29409 = S44_18713; ({ Arr* t29410 = array(2); t29410->push(({ const Value t29411 = w_18715; ({ const Value t29412[] = {add(get(S44_18713, NM(7), SITE(18871)), Value(2.6)), get(S44_18713, NM(493), SITE(18872))}; invoke(t29411, NM(1127), SITE(18873), t29412, uint32_t(2)); }); })); spread(t29410, ({ const Value t29413 = l_18714; ({ const Value t29414[] = {Value(function(w1876, "", 2, {S44_18713}, 2))}; invoke(t29413, NM(16), SITE(18874), t29414, uint32_t(1)); }); })); const Value t29410r = invoke(t29409, NM(292), SITE(18875), t29410->a, uint32_t(t29410->n)); keep(t29410); t29410r; }); })});
(void)({ const double t29415 = (-1.0); set(w_18715, NM(370), Value(t29415), SITE(18876)); t29415; });
(void)({ const Value t29416 = S44_18713; ({ const Value t29417[] = {TX(1592), Value((-20.0)), s2_18716}; invoke(t29416, NM(1113), SITE(18877), t29417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29418 = w_18715; ({ const Value t29419[] = {TX(286), Value(2.4)}; invoke(t29418, NM(1131), SITE(18878), t29419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29420 = S44_18713; ({ Arr* t29421 = array(2); t29421->push(({ const Value t29422 = w_18715; ({ const Value t29423[] = {TX(925), Value(3.0)}; invoke(t29422, NM(1131), SITE(18879), t29423, uint32_t(2)); }); })); spread(t29421, ({ const Value t29424 = l_18714; ({ const Value t29425[] = {Value(function(w1877, "", 1, {}, 2))}; invoke(t29424, NM(16), SITE(18880), t29425, uint32_t(1)); }); })); const Value t29421r = invoke(t29420, NM(292), SITE(18881), t29421->a, uint32_t(t29421->n)); keep(t29421); t29421r; }); })});
(void)(co_await Each{({ const Value t29426 = S44_18713; ({ Arr* t29427 = array(2); t29427->push(({ const Value t29428 = w_18715; ({ const Value t29429[] = {TX(1376), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t29428, NM(1131), SITE(18882), t29429, uint32_t(3)); }); })); spread(t29427, ({ const Value t29430 = l_18714; ({ const Value t29431[] = {Value(function(w1878, "", 1, {S44_18713}, 2))}; invoke(t29430, NM(16), SITE(18883), t29431, uint32_t(1)); }); })); const Value t29427r = invoke(t29426, NM(292), SITE(18884), t29427->a, uint32_t(t29427->n)); keep(t29427); t29427r; }); })});
(void)({ const bool t29432 = true; set(s2_18716, NM(1135), Value(t29432), SITE(18885)); t29432; });
(void)(co_await Each{({ const Value t29433 = w_18715; ({ const Value t29434[] = {TX(1261), Value(1.6)}; invoke(t29433, NM(1131), SITE(18886), t29434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29435 = S44_18713; ({ Arr* t29436 = array(1); spread(t29436, ({ const Value t29437 = l_18714; ({ const Value t29438[] = {Value(function(w1879, "", 1, {S44_18713}, 2))}; invoke(t29437, NM(16), SITE(18887), t29438, uint32_t(1)); }); })); const Value t29436r = invoke(t29435, NM(292), SITE(18888), t29436->a, uint32_t(t29436->n)); keep(t29436); t29436r; }); })});
(void)(co_await Each{({ const Value t29439 = S44_18713; ({ Arr* t29440 = array(2); t29440->push(({ const Value t29441 = w_18715; invoke(t29441, NM(715), SITE(18889), nullptr, uint32_t(0)); })); spread(t29440, ({ const Value t29442 = l_18714; ({ const Value t29443[] = {Value(function(w1880, "", 1, {}, 2))}; invoke(t29442, NM(16), SITE(18890), t29443, uint32_t(1)); }); })); const Value t29440r = invoke(t29439, NM(292), SITE(18891), t29440->a, uint32_t(t29440->n)); keep(t29440); t29440r; }); })});
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 70505
Value w1919(const Call& c) { (void)c;   const Value tint4_18912 = c.fn->held_()[0];  Value v_18919 = c[0]; 
return ({ const Value t29947[] = {add(TX(1788), ({ const Value t29950 = ({ const Value t29948 = v_18919; ({ const Value t29949[] = {Value(function(w1920, "", 1, {}, 2))}; invoke(t29948, NM(16), SITE(19291), t29949, uint32_t(1)); }); }); ({ const Value t29951[] = {TX(2)}; invoke(t29950, NM(17), SITE(19292), t29951, uint32_t(1)); }); }))}; call(tint4_18912, undefined, t29947, uint32_t(1)); });
}
// filled 74795
Value f2008(Value q2_20225, Value pool4_20226, double most2_20227) { Globals& G = *now_; if (missing(most2_20227)) most2_20227 = 1.0; 
double full_20228 = (Jround(((20.0 * num(({ const Value t32483[] = {Value((num(pool4_20226) - num(get(q2_20225, NM(1320), SITE(21021))))), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t32483, uint32_t(3)); }))) * most2_20227)) / 20.0);
if (!equal(get(q2_20225, NM(280), SITE(21022)), Value(full_20228))) {
{
(void)({ const double t32484 = full_20228; set(q2_20225, NM(280), Value(t32484), SITE(21023)); t32484; });
(void)({ const double t32485 = (2.0 + (4.0 * full_20228)); set(q2_20225, NM(64), Value(t32485), SITE(21024)); t32485; });
double k_20229 = (0.58 + (0.42 * full_20228));
(void)({ const Value t32488 = ({ const Value t32486 = get(q2_20225, NM(365), SITE(21025)); ({ const Value t32487[] = {Value(function(w2009, "", 2, {Value(k_20229)}, 2))}; invoke(t32486, NM(16), SITE(21026), t32487, uint32_t(1)); }); }); set(q2_20225, NM(129), t32488, SITE(21027)); t32488; });
}
}
return undefined;
}
// function 78953
Value w2069(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0];  Value X_20587 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t33505[] = {sd_20560, Value(1011.0), Value((num(X_20587) / 5.0))}; call(G.noise_269, undefined, t33505, uint32_t(3)); })))));
}
// loose3 79991
Value f2160(Value q2_21253, Value S44_21165) { 
return ({ const Value t34448 = ({ const Value t34446 = get(S44_21165, NM(97), SITE(22183)); !truthy(t34446) ? t34446 : Value(less(get(q2_21253, NM(58), SITE(22184)), Value(0.3), 0)); }); !truthy(t34448) ? t34448 : Value(less(({ Value t34447 = get(q2_21253, NM(126), SITE(22185)); add(t34447, get(q2_21253, NM(302), SITE(22186))); }), Value(2.1), 0)); });
}
Value w2160(const Call& c) { (void)c; const Value S44_21165 = c.fn->held_()[0]; return Value(f2160(c[0], S44_21165)); }
// function 83205
Value w2322(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38219 = c2_22019->v; invoke(t38219, NM(204), SITE(24420), nullptr, uint32_t(0)); });
}
// function 83281
Value w2328(const Call& c) { (void)c;     Value h__22866 = c[0]; 
return Value((less(h__22866, Value(0.36), 0) ? 0.2 : (0.7 + ((3.4 * Jpow((num(h__22866) - 0.36), 1.5)) * 1.6))));
}
// function 83847
Value w2380(const Call& c) { (void)c;   const double u_23242 = num(c.fn->held_()[0]);  Value v2_23246 = c[0]; 
return Value((num(v2_23246) * u_23242));
}
// function 84115
Value w2403(const Call& c) { (void)c;   Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39666 = c2_22019->v; invoke(t39666, NM(204), SITE(25207), nullptr, uint32_t(0)); });
}
// function 84276
Value w2423(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23497 = num(c.fn->held_()[0]); const Value lit8_23507 = c.fn->held_()[1]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23498 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23500 = c.fn->held_()[6]; Box* win3_22099 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23501 = num(c.fn->held_()[8]); const Value i_23496 = c.fn->held_()[9];  const Value t40449 = listOf(c[0]); Value a2_23538 = element(t40449, 0.0); Value b_23539 = element(t40449, 1.0); Value j_23540 = c[1]; 
Value q2_23541 = ({ const Value t40450[] = {Value((m3_23497 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40450, uint32_t(3)); });
(void)({ Value t40452 = c2_22019->v; ({ const Value t40451 = f2419(Value(0.9), j_23540, L5_22077, r4_23500, win3_22099, haze2_23501, i_23496); set(t40452, NM(27), t40451, SITE(25663)); t40451; }); });
(void)({ const Value t40453 = c2_22019->v; ({ const Value t40454[] = {({ Value t40455 = X_23498->v; add(t40455, Value((num(a2_23538) * m3_23497))); }), Value(({ Value t40456 = y_23499->v; (num(t40456) - (num(b_23539) * m3_23497)); })), q2_23541, q2_23541}; invoke(t40453, NM(46), SITE(25664), t40454, uint32_t(4)); }); });
return undefined;
}
// top3 85326
double f2467(double X_23947, Value world_22021, Box* white2_22071) { Globals& G = *now_; 
Value h5_23948 = ({ const Value t41279 = world_22021; ({ const Value t41280[] = {Value(X_23947)}; invoke(t41279, NM(42), SITE(26149), t41280, uint32_t(1)); }); }); double high4_23949 = ({ double t41285 = ({ Value t41284 = ({ const Value t41281[] = {h5_23948, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41281, uint32_t(3)); }); (num(t41284) * num(({ const Value t41282[] = {({ const Value t41283[] = {get(world_22021, NM(492), SITE(26150)), Value(830.0), Value((X_23947 / 700.0))}; call(G.noise_269, undefined, t41283, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41282, uint32_t(3)); }))); }); (t41285 * (less(white2_22071->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41290 = (({ double t41288 = (0.32 + (0.22 * num(({ const Value t41286[] = {get(world_22021, NM(492), SITE(26151)), Value(831.0), Value((X_23947 / 7.0))}; call(G.noise_269, undefined, t41286, uint32_t(3)); })))); (t41288 + (0.1 * num(({ const Value t41287[] = {get(world_22021, NM(492), SITE(26152)), Value(832.0), Value((X_23947 / 1.7))}; call(G.noise_269, undefined, t41287, uint32_t(3)); })))); }) * num(white2_22071->v)); (t41290 + (high4_23949 * (1.7 + (0.25 * num(({ const Value t41289[] = {get(world_22021, NM(492), SITE(26153)), Value(833.0), Value((X_23947 / 60.0))}; call(G.noise_269, undefined, t41289, uint32_t(3)); })))))); });
}
// puff3 86095
Value f2545(Value x_24411, Value y_24412, Value r4_24413, Value col_24414, Value a2_24415, Box* c2_22019) { Globals& G = *now_; 
Value g_24416 = ({ const Value t42555 = c2_22019->v; ({ const Value t42556[] = {x_24411, y_24412, Value(0.0), x_24411, y_24412, r4_24413}; invoke(t42555, NM(44), SITE(26935), t42556, uint32_t(6)); }); });
(void)({ const Value t42557 = g_24416; ({ const Value t42558[] = {Value(0.0), ({ const Value t42559[] = {col_24414, a2_24415}; call(G.css2_2554, undefined, t42559, uint32_t(2)); })}; invoke(t42557, NM(45), SITE(26936), t42558, uint32_t(2)); }); });
(void)({ const Value t42560 = g_24416; ({ const Value t42561[] = {Value(0.5), ({ const Value t42562[] = {col_24414, Value((num(a2_24415) * 0.55))}; call(G.css2_2554, undefined, t42562, uint32_t(2)); })}; invoke(t42560, NM(45), SITE(26937), t42561, uint32_t(2)); }); });
(void)({ const Value t42563 = g_24416; ({ const Value t42564[] = {Value(1.0), ({ const Value t42565[] = {col_24414, Value(0.0)}; call(G.css2_2554, undefined, t42565, uint32_t(2)); })}; invoke(t42563, NM(45), SITE(26938), t42564, uint32_t(2)); }); });
(void)({ const Value t42566 = g_24416; set(c2_22019->v, NM(27), t42566, SITE(26939)); t42566; });
(void)({ const Value t42567 = c2_22019->v; ({ const Value t42568[] = {Value((num(x_24411) - num(r4_24413))), Value((num(y_24412) - num(r4_24413))), Value((num(r4_24413) * 2.0)), Value((num(r4_24413) * 2.0))}; invoke(t42567, NM(46), SITE(26940), t42568, uint32_t(4)); }); });
return undefined;
}
// time 81964
Value w2599(const Call& c) { (void)c;   Box* moves_24687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_22034 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_24687->v = Value(true));
return time_22034->v;
}
// function 91216
Value w2809(const Call& c) { Globals& G = *now_; (void)c;   const double X_25856 = num(c.fn->held_()[0]);  Value q3_25862 = c[0]; 
return Value((((equal(get(q3_25862, NM(83), SITE(28624)), TX(616)) && less(get(q3_25862, NM(493), SITE(28625)), Value(90.0), 0)) && ((X_25856 + 14.0) > ({ Value t45104 = get(q3_25862, NM(103), SITE(28626)); (num(t45104) - num(element(({ const Value t45103 = ({ Value t45102 = G.WIDE5_2873; element(t45102, get(q3_25862, NM(478), SITE(28627))); }); truthy(t45103) ? t45103 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_25856), ({ Value t45107 = get(q3_25862, NM(103), SITE(28628)); add(t45107, element(({ const Value t45106 = ({ Value t45105 = G.WIDE5_2873; element(t45105, get(q3_25862, NM(478), SITE(28629))); }); truthy(t45106) ? t45106 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// function 92250
Value w2899(const Call& c) { (void)c;   const double w_26443 = num(c.fn->held_()[0]); const double g_26451 = num(c.fn->held_()[1]);  Value b_26463 = c[0]; 
return listed({listed({Value(((w_26443 - g_26451) + 0.7)), b_26463}), listed({Value((w_26443 - 0.7)), b_26463})});
}
// function 92302
Value w2904(const Call& c) { (void)c;   const double X_26492 = num(c.fn->held_()[0]); const double G22_26486 = num(c.fn->held_()[1]);  Value t_26495 = c[0]; 
return Value(((equal(get(t_26495, NM(83), SITE(29428)), TX(492)) && less(Value(X_26492), add(get(t_26495, NM(103), SITE(29429)), Value(60.0)), 1)) && ((X_26492 + G22_26486) < (num(get(t_26495, NM(101), SITE(29430))) - 60.0))));
}
// parapet 93108
Value f2924(Value K2_26686) { Globals& G = *now_; 
if (truthy(({ const bool t46852 = !(equal(get(({ Value t46850 = get(K2_26686, NM(646), SITE(29595)); element(t46850, get(K2_26686, NM(647), SITE(29596))); }), NM(1633), SITE(29597)), TX(2137)) || equal(get(({ Value t46851 = get(K2_26686, NM(646), SITE(29598)); element(t46851, get(K2_26686, NM(649), SITE(29599))); }), NM(1633), SITE(29600)), TX(2137))); t46852 ? Value(t46852) : get(K2_26686, NM(503), SITE(29601)); }))) {
return undefined;
}
const Value t46853 = K2_26686; needObject(t46853); Value c2_26687 = get(t46853, NM(186), SITE(29602)); Value css12_26688 = get(t46853, NM(555), SITE(29603)); Value mixc18_26689 = get(t46853, NM(556), SITE(29604)); Value L5_26690 = get(t46853, NM(207), SITE(29605)); Value world_26691 = get(t46853, NM(500), SITE(29606)); Value sd_26692 = get(world_26691, NM(492), SITE(29607)); double z_26693 = 41.6; double m3_26694 = ({ Value t46854 = get(K2_26686, NM(116), SITE(29608)); (num(t46854) / num(add(Value(z_26693), get(K2_26686, NM(587), SITE(29609))))); }); Value xl_26695 = ({ const Value t46855 = K2_26686; ({ const Value t46856[] = {get(K2_26686, NM(103), SITE(29610)), Value(z_26693)}; invoke(t46855, NM(592), SITE(29611), t46856, uint32_t(2)); }); }); double a2_26696 = (std::floor((({ Value t46857 = get(K2_26686, NM(103), SITE(29612)); (num(t46857) - ((num(xl_26695) - num(get(get(K2_26686, NM(476), SITE(29613)), NM(7), SITE(29614)))) / m3_26694)); }) / 1.6)) - 1.0); double b_26697 = (std::ceil((num(({ Value t46858 = get(K2_26686, NM(103), SITE(29615)); add(t46858, Value(((num(get(K2_26686, NM(595), SITE(29616))) - num(xl_26695)) / m3_26694))); })) / 1.6)) + 1.0); Value on14_26698 = ({ const Value t46859[] = {K2_26686, TX(1972)}; call(G.share4_2959, undefined, t46859, uint32_t(2)); }); Value col_26699 = ({ const Value t46860 = L5_26690; ({ const Value t46861[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t46860, NM(193), SITE(29617), t46861, uint32_t(1)); }); }); Value l_26700 = Value(array());

{ double j_26714 = a2_26696;
for (; (j_26714 <= b_26697); (j_26714 = (j_26714 + 1.0))) {
{
double X_26715 = (j_26714 * 1.6);
if ((((less(({ const Value t46863[] = {sd_26692, Value(X_26715)}; call(G.edge5_2956, undefined, t46863, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t46864[] = {Value(X_26715)}; call(on14_26698, undefined, t46864, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t46865 = K2_26686; ({ const Value t46866[] = {Value(X_26715), Value(20.0)}; invoke(t46865, NM(598), SITE(29618), t46866, uint32_t(2)); }); }))) || less(({ const Value t46867[] = {sd_26692, Value(1760.0), Value(std::floor((X_26715 / 46.0)))}; call(G.hash_268, undefined, t46867, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2925(l_26700, c2_26687, css12_26688, mixc18_26689, col_26699, L5_26690, K2_26686, m3_26694, sd_26692);
continue;
}
}
(void)({ const Value t46868 = l_26700; ({ const Value t46869[] = {listed({({ const Value t46870 = K2_26686; ({ const Value t46871[] = {Value(X_26715), Value(z_26693)}; invoke(t46870, NM(592), SITE(29619), t46871, uint32_t(2)); }); }), ({ const Value t46872 = K2_26686; ({ const Value t46873[] = {({ const Value t46874 = world_26691; ({ const Value t46875[] = {Value(X_26715)}; invoke(t46874, NM(42), SITE(29620), t46875, uint32_t(1)); }); }), Value(z_26693)}; invoke(t46872, NM(593), SITE(29621), t46873, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t46876[] = {sd_26692, Value(1761.0), Value(j_26714)}; call(G.hash_268, undefined, t46876, uint32_t(3)); })))) * m3_26694)), Value(j_26714)})}; invoke(t46868, NM(2), SITE(29622), t46869, uint32_t(1)); }); });
}
} }
(void)f2925(l_26700, c2_26687, css12_26688, mixc18_26689, col_26699, L5_26690, K2_26686, m3_26694, sd_26692);
return undefined;
}
// stallRow 99967
Value f3051(Value K2_27605, Value o_27606) { Globals& G = *now_; 
const Value t48830 = K2_27605; needObject(t48830); Value world_27607 = get(t48830, NM(500), SITE(30833)); Value box11_27608 = get(t48830, NM(476), SITE(30834)); Value right2_27609 = get(t48830, NM(595), SITE(30835)); Value PX_27610 = get(t48830, NM(592), SITE(30836)); Value around2_27611 = get(t48830, NM(450), SITE(30837)); Value z_27612 = ({ const Value t48831 = get(o_27606, NM(493), SITE(30838)); truthy(t48831) ? t48831 : Value(47.0); }); double m3_27613 = ({ Value t48832 = get(K2_27605, NM(116), SITE(30839)); (num(t48832) / num(add(z_27612, get(K2_27605, NM(587), SITE(30840))))); }); Value G22_27614 = ({ const Value t48833 = get(o_27606, NM(703), SITE(30841)); truthy(t48833) ? t48833 : Value(5.4); }); Value sd_27615 = ({ const Value t48834 = get(o_27606, NM(492), SITE(30842)); truthy(t48834) ? t48834 : Value(2700.0); }); Value xl_27616 = ({ const Value t48835[] = {get(K2_27605, NM(103), SITE(30843)), z_27612}; call(PX_27610, undefined, t48835, uint32_t(2)); }); double a2_27617 = (std::floor((({ Value t48836 = get(K2_27605, NM(103), SITE(30844)); (num(t48836) - ((num(xl_27616) - num(get(box11_27608, NM(7), SITE(30845)))) / m3_27613)); }) / num(G22_27614))) - 1.0); double b_27618 = (std::ceil((num(({ Value t48837 = get(K2_27605, NM(103), SITE(30846)); add(t48837, Value(((num(right2_27609) - num(xl_27616)) / m3_27613))); })) / num(G22_27614))) + 1.0);
(void)({ const double t48838 = 0.9; set(get(K2_27605, NM(186), SITE(30847)), NM(290), Value(t48838), SITE(30848)); t48838; });
(void)({ const Value t48839 = TX(225); set(get(K2_27605, NM(186), SITE(30849)), NM(303), t48839, SITE(30850)); t48839; });
{ double i_27619 = a2_27617;
for (; (i_27619 <= b_27618); (i_27619 = (i_27619 + 1.0))) {
{
double X_27620 = (({ double t48843 = (i_27619 + 0.5); (t48843 + ({ double t48842 = (truthy(get(get(K2_27605, NM(268), SITE(30851)), NM(1455), SITE(30852))) ? 0.0 : 0.24); (t48842 * (num(({ const Value t48841[] = {get(world_27607, NM(492), SITE(30853)), sd_27615, Value(i_27619)}; call(G.hash_268, undefined, t48841, uint32_t(3)); })) - 0.5)); })); }) * num(G22_27614)); Value t_27621 = ({ const Value t48844 = around2_27611; ({ const Value t48845[] = {Value(function(w3052, "", 1, {Value(X_27620)}, 2))}; invoke(t48844, NM(208), SITE(30854), t48845, uint32_t(1)); }); });
if (!truthy(t_27621)) {
continue;
}
Value kinds4_27622 = ({ const Value t48846 = o_27606; ({ const Value t48847[] = {({ Value t48850 = get(K2_27605, NM(646), SITE(30855)); element(t48850, get(({ const Value t48848 = world_27607; ({ const Value t48849[] = {Value(X_27620)}; invoke(t48848, NM(480), SITE(30856), t48849, uint32_t(1)); }); }), NM(199), SITE(30857))); })}; invoke(t48846, NM(1665), SITE(30858), t48847, uint32_t(1)); }); });
if (!truthy(kinds4_27622)) {
continue;
}
Value crowd6_27623 = ({ const Value t48851[] = {({ const Value t48852[] = {get(world_27607, NM(492), SITE(30859)), add(sd_27615, Value(1.0)), Value((X_27620 / 210.0))}; call(G.noise_269, undefined, t48852, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_267, undefined, t48851, uint32_t(3)); });
if (truthy(({ const bool t48864 = (({ Value t48859 = ({ const Value t48853[] = {get(world_27607, NM(492), SITE(30860)), add(sd_27615, Value(2.0)), Value(i_27619)}; call(G.hash_268, undefined, t48853, uint32_t(3)); }); less(t48859, Value(({ Value t48858 = ({ const Value t48854 = get(o_27606, NM(735), SITE(30861)); !t48854.none() ? t48854 : Value(0.86); }); (num(t48858) * num(({ Value t48857 = ({ const Value t48855 = get(o_27606, NM(1666), SITE(30862)); !t48855.none() ? t48855 : Value(0.22); }); add(t48857, Value(((1.0 - num(({ const Value t48856 = get(o_27606, NM(1666), SITE(30863)); !t48856.none() ? t48856 : Value(0.22); }))) * num(crowd6_27623)))); }))); })), 1); }) || !truthy(({ const Value t48860 = K2_27605; ({ const Value t48861[] = {Value(X_27620), Value(((num(G22_27614) * 0.6) + 9.0))}; invoke(t48860, NM(598), SITE(30864), t48861, uint32_t(2)); }); }))); t48864 ? Value(t48864) : ({ const Value t48862 = around2_27611; ({ const Value t48863[] = {Value(function(w3053, "", 1, {Value(X_27620), o_27606, G22_27614}, 2))}; invoke(t48862, NM(73), SITE(30865), t48863, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_27624 = lengthOf(kinds4_27622, SITE(30866)); double R6_27625 = std::floor((i_27619 / num(n3_27624))); double e_27626 = Jmod(num(add(Value(Jmod(i_27619, num(n3_27624))), n3_27624)), num(n3_27624)); double off3_27627 = double(i32((num(({ const Value t48865[] = {get(world_27607, NM(492), SITE(30867)), add(sd_27615, Value(3.0)), Value(R6_27625)}; call(G.hash_268, undefined, t48865, uint32_t(3)); })) * num(n3_27624))) | i32(0.0)); Value step5_27628 = ({ const Value t48866 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t48867[] = {Value(function(w3054, "", 1, {n3_27624}, 2))}; invoke(t48866, NM(208), SITE(30868), t48867, uint32_t(1)); }); }); Value name_27629 = element(kinds4_27622, Jmod(((e_27626 * num(step5_27628)) + off3_27627), num(n3_27624))); Value S44_27630 = ({ double t48868 = double(i32(num(add(Value((i_27619 * 7.0)), sd_27615))) & i32(65535.0)); f3035(K2_27605, Value(X_27620), z_27612, t48868, made(SHAPE(526), {get(o_27606, NM(505), SITE(30869)), get(o_27606, NM(656), SITE(30870))})); }); Value alone_27631 = get(get(K2_27605, NM(268), SITE(30871)), NM(1455), SITE(30872));
if (truthy(alone_27631)) {
{
(void)({ const Value t48869 = get(K2_27605, NM(186), SITE(30873)); invoke(t48869, NM(35), SITE(30874), nullptr, uint32_t(0)); });
(void)({ const Value t48870 = get(K2_27605, NM(186), SITE(30875)); invoke(t48870, NM(119), SITE(30876), nullptr, uint32_t(0)); });
(void)({ const Value t48871 = get(K2_27605, NM(186), SITE(30877)); ({ const Value t48872[] = {({ const Value t48873[] = {Value((i_27619 * num(G22_27614))), z_27612}; call(PX_27610, undefined, t48873, uint32_t(2)); }), Value((num(get(box11_27608, NM(8), SITE(30878))) - 4000.0)), Value((num(G22_27614) * m3_27613)), Value(9000.0)}; invoke(t48871, NM(120), SITE(30879), t48872, uint32_t(4)); }); });
(void)({ const Value t48874 = get(K2_27605, NM(186), SITE(30880)); invoke(t48874, NM(121), SITE(30881), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48875 = get(o_27606, NM(451), SITE(30882)); const Value t48876 = element(t48875, name_27629); ({ const Value t48877[] = {S44_27630}; call(t48876, t48875, t48877, uint32_t(1)); }); });
if (less(({ const Value t48878 = S44_27630; ({ const Value t48879[] = {Value(77.0)}; invoke(t48878, NM(61), SITE(30883), t48879, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t48880 = S44_27630; ({ const Value t48881[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t48880, NM(1664), SITE(30884), t48881, uint32_t(3)); }); });
}
if (truthy(alone_27631)) {
(void)({ const Value t48882 = get(K2_27605, NM(186), SITE(30885)); invoke(t48882, NM(40), SITE(30886), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// dark5 100389
bool f3056(Value c2_27654) { 
return less(({ Value t49015 = ({ Value t49014 = element(c2_27654, 0.0); add(t49014, element(c2_27654, 1.0)); }); add(t49015, element(c2_27654, 2.0)); }), Value(470.0), 0);
}
// ok2 103106
Value f3152(double X_28426, Value K2_28410) { Globals& G = *now_; 
return ({ const Value t50709 = ({ const Value t50706[] = {K2_28410, Value(X_28426)}; call(G.homeAt_1029, undefined, t50706, uint32_t(2)); }); !truthy(t50709) ? t50709 : ({ const Value t50707 = K2_28410; ({ const Value t50708[] = {Value(X_28426), Value(14.0)}; invoke(t50707, NM(598), SITE(31916), t50708, uint32_t(2)); }); }); });
}
// function 103410
Value w3163(const Call& c) { (void)c;     Value q2_28535 = c[0]; 
return ({ const Value t50859 = get(q2_28535, NM(1691), SITE(32019)); truthy(t50859) ? t50859 : Value(0.0); });
}
// kind3 103424
double f3167(double X_28561, Value sd_28553) { Globals& G = *now_; 
return (less(({ const Value t51014[] = {sd_28553, Value(2320.0), Value((X_28561 / 1900.0))}; call(G.noise_269, undefined, t51014, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// X 105508
Value w3249(const Call& c) { (void)c;   const Value P15_29317 = c.fn->held_()[0]; const Value w_29323 = c.fn->held_()[1];  Value a2_29327 = c[0]; 
return ({ const Value t52587 = P15_29317; ({ const Value t52588[] = {add(a2_29327, Value((num(w_29323) / 2.0)))}; invoke(t52587, NM(477), SITE(32894), t52588, uint32_t(1)); }); });
}
// r4 116784
Value f3418(double n3_30840, Value Q6_30825, Value z_30826, Box* i_30834) { Globals& G = *now_; 
return ({ const Value t55952[] = {get(Q6_30825, NM(492), SITE(34910)), Value((7120.0 + n3_30840)), Value(double(i32(num(z_30826)) | i32(0.0))), i_30834->v}; call(G.hash_268, undefined, t55952, uint32_t(4)); });
}
// lift2 116802
Value f3421(Value K2_30850, double X_30851, Value z_30852, Value g_30853, double h4_30854, Value r4_30855) { Globals& G = *now_; 
if (truthy(get(K2_30850, NM(1720), SITE(34915)))) {
return undefined;
}
double u_30856 = ({ double t55962 = ({ Value t55961 = get(K2_30850, NM(502), SITE(34916)); (num(t55961) * (0.05 + (0.04 * num(r4_30855)))); }); (t55962 + (num(r4_30855) * 9.0)); }); double q2_30857 = Jmod((Jmod(u_30856, 2.0) + 2.0), 2.0); double y_30858 = (h4_30854 * num(({ const Value t55963[] = {Value(((q2_30857 < 1.0) ? q2_30857 : (2.0 - q2_30857))), Value(0.12), Value(0.88)}; call(G.ease_267, undefined, t55963, uint32_t(3)); }))); double m3_30859 = ({ Value t55964 = get(K2_30850, NM(116), SITE(34917)); (num(t55964) / num(add(z_30852, get(K2_30850, NM(587), SITE(34918))))); }); Value x_30860 = ({ const Value t55965 = K2_30850; ({ const Value t55966[] = {Value(X_30851), z_30852}; invoke(t55965, NM(592), SITE(34919), t55966, uint32_t(2)); }); }); Value Y_30861 = ({ const Value t55967 = K2_30850; ({ const Value t55968[] = {add(g_30853, Value(y_30858)), z_30852}; invoke(t55967, NM(593), SITE(34920), t55968, uint32_t(2)); }); }); double e_30862 = Jmax(1.6, (2.4 * m3_30859));
(void)({ Value t55972 = get(K2_30850, NM(186), SITE(34922)); ({ const Value t55971 = ({ const Value t55969 = K2_30850; ({ const Value t55970[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t55969, NM(555), SITE(34921), t55970, uint32_t(2)); }); }); set(t55972, NM(27), t55971, SITE(34923)); t55971; }); });
(void)({ const Value t55973 = get(K2_30850, NM(186), SITE(34924)); ({ const Value t55974[] = {Value((num(x_30860) - (e_30862 / 2.0))), Value((num(Y_30861) - e_30862)), Value(e_30862), Value(e_30862)}; invoke(t55973, NM(46), SITE(34925), t55974, uint32_t(4)); }); });
(void)({ const Value t55975[] = {K2_30850, x_30860, Value((num(Y_30861) - (e_30862 / 2.0))), Value((3.2 * e_30862)), G.WARM21_3624, Value(0.45)}; call(G.glow3_3175, undefined, t55975, uint32_t(6)); });
return undefined;
}
// function 118235
Value w3577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31854 = c.fn->held_()[0]; const double u_31855 = num(c.fn->held_()[1]);  Value v_31857 = c[0]; Value i_31858 = c[1]; 
return ({ const Value t58575[] = {v_31857, element(q2_31854, i_31858), Value(u_31855)}; call(G.mix3_265, undefined, t58575, uint32_t(3)); });
}
// function 118442
Value w3612(const Call& c) { (void)c;   const Value cl_32009 = c.fn->held_()[0];  Value x_32019 = c[0]; Value e_32020 = c[1]; Value y_32021 = c[2]; 
return ({ const Value t58788 = ({ const Value t58787[] = {x_32019, e_32020, y_32021}; call(cl_32009, undefined, t58787, uint32_t(3)); }); ({ const Value t58789[] = {Value(function(w3613, "", 0, {e_32020}, 2))}; invoke(t58788, NM(16), SITE(36669), t58789, uint32_t(1)); }); });
}
// put3 118491
Value f3619(Value E2_32045, Value key7_32046, Value x_32047, Value y_32048, double w_32049, double h4_32050, double a2_32051, Value draw5_32052) { 
if ((((((a2_32051 < 0.01) || ({ Value t58831 = add(x_32047, Value((w_32049 / 2.0))); less(t58831, get(get(E2_32045, NM(476), SITE(36706)), NM(7), SITE(36707)), 0); })) || ({ double t58832 = (num(x_32047) - (w_32049 / 2.0)); less(Value(t58832), get(E2_32045, NM(595), SITE(36708)), 1); })) || ({ double t58834 = (num(y_32048) - (h4_32050 / 2.0)); less(Value(t58834), ({ Value t58833 = get(get(E2_32045, NM(476), SITE(36709)), NM(8), SITE(36710)); add(t58833, get(get(E2_32045, NM(476), SITE(36711)), NM(140), SITE(36712))); }), 1); })) || ({ Value t58835 = add(y_32048, Value((h4_32050 / 2.0))); less(t58835, get(get(E2_32045, NM(476), SITE(36713)), NM(8), SITE(36714)), 0); }))) {
return undefined;
}
Value q2_32053 = f3618(E2_32045, key7_32046, w_32049, h4_32050, draw5_32052);
if (!truthy(q2_32053)) {
return undefined;
}
const Value t58836 = E2_32045; needObject(t58836); Value c2_32054 = get(t58836, NM(186), SITE(36715)); Value o_32055 = get(c2_32054, NM(30), SITE(36716));
(void)({ const double t58837 = (num(o_32055) * a2_32051); set(c2_32054, NM(30), Value(t58837), SITE(36717)); t58837; });
(void)({ const Value t58838 = c2_32054; ({ const Value t58839[] = {q2_32053, Value((num(x_32047) - (w_32049 / 2.0))), Value((num(y_32048) - (h4_32050 / 2.0))), Value(w_32049), Value(h4_32050)}; invoke(t58838, NM(47), SITE(36718), t58839, uint32_t(5)); }); });
(void)({ const Value t58840 = o_32055; set(c2_32054, NM(30), t58840, SITE(36719)); t58840; });
return undefined;
}
// nebula 118612
Value f3625(Value sd_32119) { Globals& G = *now_; 
if (!equal(({ Value t58967; t58967 = ({ const Value t58968 = G.cloudy2_3739; if (t58968.none()) goto L58966; get(t58968, NM(1723), SITE(36782)); }); L58966: t58967; }), sd_32119)) {
{
(void)(G.cloudy2_3739 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_32123 = ({ const Value t58969 = global(NM(5), SITE(36783)); ({ const Value t58970[] = {TX(19)}; invoke(t58969, NM(41), SITE(36784), t58970, uint32_t(1)); }); });
(void)({ const double t58971 = G.NW_3740; set(el2_32123, NM(29), Value(t58971), SITE(36785)); t58971; });
(void)({ const double t58972 = G.NT_3742; set(el2_32123, NM(42), Value(t58972), SITE(36786)); t58972; });
Value g_32124 = ({ const Value t58973 = el2_32123; ({ const Value t58974[] = {TX(20)}; invoke(t58973, NM(43), SITE(36787), t58974, uint32_t(1)); }); }); Value im2_32125 = ({ Value t58976; t58976 = ({ const Value t58977 = g_32124; if (t58977.none()) goto L58975; const Value t58978 = get(t58977, NM(871), SITE(36788)); if (t58978.none()) goto L58975; ({ const Value t58979[] = {Value(G.NW_3740), Value(G.NT_3742)}; call(t58978, t58977, t58979, uint32_t(2)); }); }); L58975: t58976; });
if (!truthy(({ Value t58981; t58981 = ({ const Value t58982 = im2_32125; if (t58982.none()) goto L58980; get(t58982, NM(235), SITE(36789)); }); L58980: t58981; }))) {
return null;
}
(void)(G.cloudy2_3739 = made(SHAPE(584), {sd_32119, el2_32123, g_32124, im2_32125, Value(0.0)}));
}
}
Value q2_32120 = G.cloudy2_3739;
if (({ Value t58983 = get(q2_32120, NM(632), SITE(36790)); less(t58983, Value(G.NT_3742), 3); })) {
return get(q2_32120, NM(605), SITE(36791));
}
Value im_32122 = get(q2_32120, NM(1748), SITE(36792));
{ double n3_32135 = 0.0;
for (; ((n3_32135 < 6.0) && ({ Value t58989 = get(q2_32120, NM(632), SITE(36795)); less(t58989, Value(G.NT_3742), 0); })); (n3_32135 = (n3_32135 + 1.0)), ({ const Value t58984 = q2_32120; const Value t58986 = get(t58984, NM(632), SITE(36793)); const double t58987 = (num(t58986) + 1.0); set(t58984, NM(632), Value(t58987), SITE(36794)); t58987; })) {
{ double i_32136 = 0.0;
for (; ({ double t58991 = i_32136; (t58991 < G.NW_3740); }); (i_32136 = (i_32136 + 1.0))) {
{
Value j_32137 = get(q2_32120, NM(632), SITE(36796)); double x_32138 = ({ double t58993 = ({ double t58992 = i_32136; (t58992 / G.NW_3740); }); (t58993 * G.TAU50_3726); }); double y_32139 = (((num(j_32137) / G.NH_3741) - 0.5) * 2.0); double line10_32140 = ((y_32139 + 0.42) - (0.52 * std::sin((x_32138 + 1.0)))); double o_32141 = (({ double t58994 = (num(j_32137) * G.NW_3740); (t58994 + i_32136); }) * 4.0);
if ((std::fabs(line10_32140) > 0.75)) {
{
(void)({ const double t58995 = 0.0; put(get(im_32122, NM(235), SITE(36797)), Value((o_32141 + 3.0)), Value(t58995)); t58995; });
continue;
}
}
double f1_32142 = f3626(3300.0, (x_32138 * 1.4), (y_32139 * 2.4), sd_32119); double f22_32143 = f3626(3330.0, ((x_32138 * 2.0) + 2.0), (y_32139 * 3.0), sd_32119); double w_32144 = (line10_32140 + (0.07 * f1_32142)); double band7_32145 = ((0.62 * std::exp((-Jpow((w_32144 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_32140 / 0.3), 2.0))))); double core2_32146 = (std::exp((-Jpow((w_32144 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_32138 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_32147 = (num(({ const Value t58996[] = {Value((f22_32143 + (0.3 * f1_32142))), Value((-0.2)), Value(0.35)}; call(G.ease_267, undefined, t58996, uint32_t(3)); })) * std::exp((-Jpow(((line10_32140 - (0.06 * f22_32143)) / 0.07), 2.0)))); double k_32148 = (((band7_32145 + (0.45 * core2_32146)) * ({ double t58999 = (0.22 + (0.55 * num(({ const Value t58997[] = {Value(f1_32142), Value((-0.5)), Value(0.6)}; call(G.ease_267, undefined, t58997, uint32_t(3)); })))); (t58999 + (0.5 * num(({ const Value t58998[] = {Value(f22_32143), Value((-0.1)), Value(0.6)}; call(G.ease_267, undefined, t58998, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_32147)));
(void)({ const double t59000 = 150.0; put(get(im_32122, NM(235), SITE(36798)), Value(o_32141), Value(t59000)); t59000; });
(void)({ const double t59001 = (152.0 - (6.0 * core2_32146)); put(get(im_32122, NM(235), SITE(36799)), Value((o_32141 + 1.0)), Value(t59001)); t59001; });
(void)({ const double t59002 = (170.0 - (40.0 * core2_32146)); put(get(im_32122, NM(235), SITE(36800)), Value((o_32141 + 2.0)), Value(t59002)); t59002; });
(void)({ const double t59003 = (215.0 * (1.0 - std::exp(((-1.3) * k_32148)))); put(get(im_32122, NM(235), SITE(36801)), Value((o_32141 + 3.0)), Value(t59003)); t59003; });
}
} }
} }
if (({ Value t59004 = get(q2_32120, NM(632), SITE(36802)); less(t59004, Value(G.NT_3742), 3); })) {
(void)({ const Value t59005 = get(q2_32120, NM(127), SITE(36803)); ({ const Value t59006[] = {im_32122, Value(0.0), Value(0.0)}; invoke(t59005, NM(243), SITE(36804), t59006, uint32_t(3)); }); });
}
return null;
}
// slab2 119417
Value f3661(Value K2_32502, Value q2_32503, Value S44_32504, double k_32505) { Globals& G = *now_; 
Value X_32506 = element(get(q2_32503, NM(1710), SITE(37253)), k_32505); Value o_32507 = element(get(S44_32504, NM(171), SITE(37254)), k_32505); const Value t59805 = K2_32502; needObject(t59805); Value c2_32508 = get(t59805, NM(186), SITE(37255)); const Value t59807 = ({ const Value t59806[] = {K2_32502, X_32506}; call(G.quadOf_3775, undefined, t59806, uint32_t(2)); }); needObject(t59807); Value p_32509 = get(t59807, NM(124), SITE(37256)); Value quad2_32510 = get(t59807, NM(1749), SITE(37257)); double s2_32511 = (less(get(K2_32502, NM(103), SITE(37258)), X_32506, 1) ? G.T2_3776 : (-G.T2_3776)); Value inner_32512 = (truthy(get(q2_32503, NM(271), SITE(37260))) ? Value(equal(({ const Value t59808[] = {q2_32503, Value(Jmin((num(get(q2_32503, NM(1711), SITE(37259))) - 1.0), k_32505))}; call(G.role_3759, undefined, t59808, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32513 = (truthy(inner_32512) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32514 = (G.HALF4_3750 * num(o_32507)); double z1_32515 = (num(G.Z1_3748) - 0.5);
(void)({ const Value t59809 = c2_32508; invoke(t59809, NM(35), SITE(37261), nullptr, uint32_t(0)); });
(void)({ const Value t59810 = c2_32508; invoke(t59810, NM(119), SITE(37262), nullptr, uint32_t(0)); });
(void)({ const Value t59811 = c2_32508; ({ Arr* t59812 = array(1); spread(t59812, ({ const Value t59813[] = {G.Z0_3747, Value(0.0), Value(s2_32511)}; call(p_32509, undefined, t59813, uint32_t(3)); })); const Value t59812r = invoke(t59811, NM(326), SITE(37263), t59812->a, uint32_t(t59812->n)); keep(t59812); t59812r; }); });
(void)({ const Value t59814 = c2_32508; ({ Arr* t59815 = array(1); spread(t59815, ({ const Value t59816[] = {Value(z1_32515), Value(0.0), Value(s2_32511)}; call(p_32509, undefined, t59816, uint32_t(3)); })); const Value t59815r = invoke(t59814, NM(276), SITE(37264), t59815->a, uint32_t(t59815->n)); keep(t59815); t59815r; }); });
(void)({ const Value t59817 = c2_32508; ({ Arr* t59818 = array(1); spread(t59818, ({ const Value t59819[] = {Value(z1_32515), Value(G.H4_3749), Value(s2_32511)}; call(p_32509, undefined, t59819, uint32_t(3)); })); const Value t59818r = invoke(t59817, NM(276), SITE(37265), t59818->a, uint32_t(t59818->n)); keep(t59818); t59818r; }); });
(void)({ const Value t59820 = c2_32508; ({ Arr* t59821 = array(1); spread(t59821, ({ const Value t59822[] = {G.Z0_3747, Value(G.H4_3749), Value(s2_32511)}; call(p_32509, undefined, t59822, uint32_t(3)); })); const Value t59821r = invoke(t59820, NM(276), SITE(37266), t59821->a, uint32_t(t59821->n)); keep(t59821); t59821r; }); });
(void)({ const Value t59823 = c2_32508; invoke(t59823, NM(277), SITE(37267), nullptr, uint32_t(0)); });
(void)({ const Value t59824 = c2_32508; invoke(t59824, NM(121), SITE(37268), nullptr, uint32_t(0)); });
for (Walk t59825(listed({listed({Value((-up6_32514)), Value(0.0)}), listed({Value((G.HALF4_3750 + up6_32514)), Value(1.0)})})); t59825.next();) { const Value t59826 = listOf(t59825.now()); Value y_32516 = element(t59826, 0.0); Value e_32517 = element(t59826, 1.0);
{
(void)({ const Value t59827[] = {G.Z0_3747, Value(z1_32515), y_32516, add(y_32516, Value(G.HALF4_3750)), ({ const Value t59828[] = {K2_32502, face7_32513, Value((0.8 * num(({ const Value t59829[] = {K2_32502}; call(G.soft5_3756, undefined, t59829, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59828, uint32_t(3)); }), Value(s2_32511)}; call(quad2_32510, undefined, t59827, uint32_t(6)); });
(void)({ const Value t59830[] = {G.Z0_3747, Value(z1_32515), (truthy(e_32517) ? y_32516 : Value((num(add(y_32516, Value(G.HALF4_3750))) - 0.16))), (truthy(e_32517) ? add(y_32516, Value(0.16)) : add(y_32516, Value(G.HALF4_3750))), ({ const Value t59831[] = {K2_32502, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59831, uint32_t(3)); }), Value(s2_32511), Value(s2_32511), Value(0.0)}; call(quad2_32510, undefined, t59830, uint32_t(8)); });
Value h4_32518 = (truthy(e_32517) ? add(y_32516, Value(0.3)) : Value((num(add(y_32516, Value(G.HALF4_3750))) - 0.75)));
{ double i_32519 = 0.0;
for (; (i_32519 < 9.0); (i_32519 = (i_32519 + 1.0))) {
{
Value a2_32520 = ({ const Value t59833[] = {G.Z0_3747, Value(z1_32515), Value((i_32519 / 9.0))}; call(G.mix3_265, undefined, t59833, uint32_t(3)); }); Value b_32521 = ({ const Value t59834[] = {G.Z0_3747, Value(z1_32515), Value(((i_32519 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t59834, uint32_t(3)); }); Value g_32522 = ({ const Value t59835[] = {G.Z0_3747, Value(z1_32515), Value(Jmin(1.0, ((i_32519 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t59835, uint32_t(3)); }); Value d_32523 = ({ const Value t59836[] = {G.Z0_3747, Value(z1_32515), Value(((i_32519 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t59836, uint32_t(3)); });
(void)({ const Value t59837 = c2_32508; invoke(t59837, NM(119), SITE(37269), nullptr, uint32_t(0)); });
(void)({ const Value t59838 = c2_32508; ({ Arr* t59839 = array(1); spread(t59839, ({ const Value t59840[] = {a2_32520, h4_32518, Value(s2_32511)}; call(p_32509, undefined, t59840, uint32_t(3)); })); const Value t59839r = invoke(t59838, NM(326), SITE(37270), t59839->a, uint32_t(t59839->n)); keep(t59839); t59839r; }); });
(void)({ const Value t59841 = c2_32508; ({ Arr* t59842 = array(1); spread(t59842, ({ const Value t59843[] = {b_32521, h4_32518, Value(s2_32511)}; call(p_32509, undefined, t59843, uint32_t(3)); })); const Value t59842r = invoke(t59841, NM(276), SITE(37271), t59842->a, uint32_t(t59842->n)); keep(t59842); t59842r; }); });
(void)({ const Value t59844 = c2_32508; ({ Arr* t59845 = array(1); spread(t59845, ({ const Value t59846[] = {g_32522, add(h4_32518, Value(0.45)), Value(s2_32511)}; call(p_32509, undefined, t59846, uint32_t(3)); })); const Value t59845r = invoke(t59844, NM(276), SITE(37272), t59845->a, uint32_t(t59845->n)); keep(t59845); t59845r; }); });
(void)({ const Value t59847 = c2_32508; ({ Arr* t59848 = array(1); spread(t59848, ({ const Value t59849[] = {d_32523, add(h4_32518, Value(0.45)), Value(s2_32511)}; call(p_32509, undefined, t59849, uint32_t(3)); })); const Value t59848r = invoke(t59847, NM(276), SITE(37273), t59848->a, uint32_t(t59848->n)); keep(t59848); t59848r; }); });
(void)({ const Value t59850 = c2_32508; invoke(t59850, NM(277), SITE(37274), nullptr, uint32_t(0)); });
(void)({ const Value t59853 = ({ const Value t59851[] = {K2_32502, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t59852[] = {K2_32502}; call(G.soft5_3756, undefined, t59852, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59851, uint32_t(3)); }); set(c2_32508, NM(27), t59853, SITE(37275)); t59853; });
(void)({ const Value t59854 = c2_32508; invoke(t59854, NM(204), SITE(37276), nullptr, uint32_t(0)); });
}
} }
for (Walk t59855(listed({Value(0.9), Value(1.5), Value(2.1)})); t59855.next();) { Value r4_32524 = t59855.now();
{
Value hh_32525 = (truthy(e_32517) ? add(add(y_32516, r4_32524), Value(0.2)) : Value(((num(add(y_32516, Value(G.HALF4_3750))) - num(r4_32524)) - 0.4)));
(void)({ const Value t59856[] = {G.Z0_3747, Value(z1_32515), hh_32525, add(hh_32525, Value(0.14)), ({ const Value t59857[] = {K2_32502, ({ const Value t59858 = face7_32513; ({ const Value t59859[] = {Value(function(w3662, "", 1, {}, 2))}; invoke(t59858, NM(16), SITE(37277), t59859, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3757, undefined, t59857, uint32_t(3)); }), Value(s2_32511), Value(s2_32511), Value(0.3)}; call(quad2_32510, undefined, t59856, uint32_t(8)); });
}
}
}
}
(void)({ const Value t59861 = ({ const Value t59860[] = {K2_32502, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59860, uint32_t(3)); }); set(c2_32508, NM(27), t59861, SITE(37278)); t59861; });
for (Walk t59862(listed({Value(((G.HALF4_3750 + up6_32514) + 0.5)), Value(((G.HALF4_3750 + up6_32514) + 2.2)), Value(((G.HALF4_3750 - up6_32514) - 0.6))})); t59862.next();) { Value y_32527 = t59862.now();
{
const Value t59864 = listOf(({ const Value t59863[] = {Value(z1_32515), y_32527, Value(s2_32511)}; call(p_32509, undefined, t59863, uint32_t(3)); })); Value x_32528 = element(t59864, 0.0); Value yy_32529 = element(t59864, 1.0);
(void)({ const Value t59865 = c2_32508; invoke(t59865, NM(119), SITE(37279), nullptr, uint32_t(0)); });
(void)({ const Value t59866 = c2_32508; ({ const Value t59867[] = {x_32528, yy_32529, Value(Jmax(1.0, ({ double t59868 = (0.16 * num(get(K2_32502, NM(116), SITE(37280)))); (t59868 / num(add(Value(z1_32515), get(K2_32502, NM(587), SITE(37281))))); }))), Value(0.0), Value(7.0)}; invoke(t59866, NM(275), SITE(37282), t59867, uint32_t(5)); }); });
(void)({ const Value t59869 = c2_32508; invoke(t59869, NM(204), SITE(37283), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59870 = c2_32508; invoke(t59870, NM(40), SITE(37284), nullptr, uint32_t(0)); });
return undefined;
}
// boardFace 119564
Value f3678(Value B14_32619, Value w_32620, Value q2_32621, Value S44_32622, Value i_32623, Value k_32624, Value time_32625) { Globals& G = *now_; 
(void)({ const Value t60028 = G.PANEL_3768; const Value t60029 = element(t60028, k_32624); ({ const Value t60030[] = {B14_32619, Value(12.0), Value(G.H4_3749), i_32623}; call(t60029, t60028, t60030, uint32_t(4)); }); });
(void)({ const Value t60031[] = {B14_32619, Value(function(w3679, "", 1, {w_32620, time_32625, q2_32621, S44_32622, i_32623, k_32624}, 2))}; call(G.onto3_3778, undefined, t60031, uint32_t(2)); });
return undefined;
}
// function 120342
Value w3684(const Call& c) { (void)c;   const double N8_32656 = num(c.fn->held_()[0]); const Value a2_32650 = c.fn->held_()[1]; const Value b_32651 = c.fn->held_()[2]; const double H7_32655 = num(c.fn->held_()[3]);  Value __32659 = c[0]; Value q2_32660 = c[1]; 
double u_32661 = (num(q2_32660) / (N8_32656 - 1.0));
return listed({Value(({ double t60186 = (num(a2_32650) - 0.35); (t60186 + (((num(b_32651) - num(a2_32650)) + 0.7) * u_32661)); })), Value(((H7_32655 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32661) - 1.0)), 3.0))))});
}
// rocket 120840
Value f3726(Value K2_33003, Value P15_33004, Value x_33005, Value h4_33006, Value mat5_33007, Value o_33008) { Globals& G = *now_; if (missing(o_33008)) o_33008 = Value(object()); 
double w_33009 = (num(h4_33006) * 0.085);
(void)({ const Value t60845 = P15_33004; ({ const Value t60846[] = {listed({listed({Value((num(x_33005) - w_33009)), Value((num(h4_33006) * 0.1))}), listed({Value((num(x_33005) - w_33009)), Value((num(h4_33006) * 0.72))}), listed({Value((num(x_33005) - w_33009)), Value((num(h4_33006) * 0.93)), x_33005, h4_33006}), listed({add(x_33005, Value(w_33009)), Value((num(h4_33006) * 0.93)), add(x_33005, Value(w_33009)), Value((num(h4_33006) * 0.72))}), listed({add(x_33005, Value(w_33009)), Value((num(h4_33006) * 0.1))})}), ({ const Value t60847[] = {({ const Value t60848 = get(o_33008, NM(6), SITE(37920)); truthy(t60848) ? t60848 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33007, undefined, t60847, uint32_t(1)); })}; invoke(t60845, NM(747), SITE(37921), t60846, uint32_t(2)); }); });
for (Walk t60849(listed({Value((-1.0)), Value(1.0)})); t60849.next();) { Value s2_33010 = t60849.now();
{
(void)({ const Value t60850 = P15_33004; ({ const Value t60851[] = {listed({listed({add(x_33005, Value((num(s2_33010) * w_33009))), Value((num(h4_33006) * 0.3))}), listed({add(x_33005, Value(((num(s2_33010) * w_33009) * 2.5))), Value((num(h4_33006) * 0.04))}), listed({add(x_33005, Value(((num(s2_33010) * w_33009) * 2.5))), Value(0.0)}), listed({add(x_33005, Value(((num(s2_33010) * w_33009) * 1.9))), Value(0.0)}), listed({add(x_33005, Value((num(s2_33010) * w_33009))), Value((num(h4_33006) * 0.12))})}), ({ const Value t60852[] = {({ const Value t60853 = get(o_33008, NM(1751), SITE(37922)); truthy(t60853) ? t60853 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33007, undefined, t60852, uint32_t(1)); })}; invoke(t60850, NM(562), SITE(37923), t60851, uint32_t(2)); }); });
(void)({ const Value t60854 = P15_33004; ({ const Value t60855[] = {listed({listed({add(x_33005, Value((num(s2_33010) * w_33009))), Value((num(h4_33006) * 0.8))}), listed({add(x_33005, Value(((num(s2_33010) * w_33009) * 1.7))), Value((num(h4_33006) * 0.72))}), listed({add(x_33005, Value((num(s2_33010) * w_33009))), Value((num(h4_33006) * 0.7))})}), ({ const Value t60856[] = {({ const Value t60857 = get(o_33008, NM(1751), SITE(37924)); truthy(t60857) ? t60857 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33007, undefined, t60856, uint32_t(1)); })}; invoke(t60854, NM(562), SITE(37925), t60855, uint32_t(2)); }); });
}
}
(void)({ const Value t60858 = P15_33004; ({ const Value t60859[] = {Value((num(x_33005) - w_33009)), Value((num(h4_33006) * 0.46)), Value((2.0 * w_33009)), Value((num(h4_33006) * 0.04)), ({ const Value t60860[] = {({ const Value t60861 = get(o_33008, NM(1751), SITE(37926)); truthy(t60861) ? t60861 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33007, undefined, t60860, uint32_t(1)); }), Value(false)}; invoke(t60858, NM(476), SITE(37927), t60859, uint32_t(6)); }); });
for (Walk t60862(listed({Value(0.56), Value(0.64)})); t60862.next();) { Value y_33011 = t60862.now();
(void)({ const Value t60863 = P15_33004; ({ const Value t60864[] = {x_33005, Value((num(h4_33006) * num(y_33011))), Value((w_33009 * 0.3)), ({ const Value t60865 = K2_33003; ({ const Value t60866[] = {({ const Value t60867 = K2_33003; ({ const Value t60868[] = {({ const Value t60869 = mat5_33007; ({ const Value t60870[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t60869, NM(1750), SITE(37928), t60870, uint32_t(1)); }); }), G.WARM24_3827, Value((0.8 * num(get(get(K2_33003, NM(207), SITE(37929)), NM(65), SITE(37930)))))}; invoke(t60867, NM(556), SITE(37931), t60868, uint32_t(3)); }); })}; invoke(t60865, NM(555), SITE(37932), t60866, uint32_t(1)); }); }), Value(true)}; invoke(t60863, NM(349), SITE(37933), t60864, uint32_t(5)); }); });
}
(void)({ const Value t60871 = P15_33004; ({ const Value t60872[] = {listed({listed({Value((num(x_33005) - (w_33009 * 0.6))), Value((num(h4_33006) * 0.1))}), listed({add(x_33005, Value((w_33009 * 0.6))), Value((num(h4_33006) * 0.1))}), listed({add(x_33005, Value((w_33009 * 0.8))), Value((num(h4_33006) * 0.04))}), listed({Value((num(x_33005) - (w_33009 * 0.8))), Value((num(h4_33006) * 0.04))})}), ({ const Value t60873[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33007, undefined, t60873, uint32_t(1)); })}; invoke(t60871, NM(562), SITE(37934), t60872, uint32_t(2)); }); });
return undefined;
}
// tea 122373
Value f3761(Value K2_33245, Value n3_33246, Value z_33247, Value i0_33248, Value N8_33249, Value x02_33250, Value dx_33251, Value SP_33252, Value Y_33253) { Globals& G = *now_; 
const Value t61372 = K2_33245; needObject(t61372); Value c2_33254 = get(t61372, NM(186), SITE(38239)); Value L5_33255 = get(t61372, NM(207), SITE(38240)); Value css12_33256 = get(t61372, NM(555), SITE(38241)); Value mixc18_33257 = get(t61372, NM(556), SITE(38242)); Value world_33258 = get(t61372, NM(500), SITE(38243)); Value land2_33259 = get(t61372, NM(104), SITE(38244)); Value PY_33260 = get(t61372, NM(593), SITE(38245)); Value tone3_33261 = get(t61372, NM(372), SITE(38246)); Value z2_33262 = ({ Value t61373 = G.ROWS5_3890; element(t61373, add(n3_33246, Value(1.0))); }); Value sd_33263 = get(world_33258, NM(492), SITE(38247)); double dx2_33264 = ({ double t61374 = (num(get(K2_33245, NM(1589), SITE(38248))) * num(z2_33262)); (t61374 / num(get(K2_33245, NM(116), SITE(38249)))); }); Value flush2_33265 = ({ const Value t61375[] = {({ const Value t61376[] = {K2_33245}; call(G.dayOf2_3892, undefined, t61376, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3896, undefined, t61375, uint32_t(5)); }); Value H22_33266 = Value(array()); Value ok2_33267 = Value(array()); Value here3_33268 = Value(array());
bool any2_33269 = false;
{ double i_33277 = 0.0;
for (; less(Value(i_33277), N8_33249, 0); (i_33277 = (i_33277 + 1.0))) {
{
double X_33278 = (num(add(i0_33248, Value(i_33277))) * num(dx_33251)); Value x_33279 = add(x02_33250, Value((i_33277 * num(SP_33252)))); Value X2_33280 = ({ Value t61382 = get(K2_33245, NM(103), SITE(38250)); add(t61382, Value(({ double t61381 = ({ double t61380 = (num(x_33279) - num(({ const Value t61378 = K2_33245; ({ const Value t61379[] = {get(K2_33245, NM(103), SITE(38251)), z2_33262}; invoke(t61378, NM(592), SITE(38252), t61379, uint32_t(2)); }); }))); (t61380 * num(add(z2_33262, get(K2_33245, NM(587), SITE(38253))))); }); (t61381 / num(get(K2_33245, NM(116), SITE(38254)))); }))); });
(void)({ double t61387 = i_33277; ({ const Value t61386 = ({ const Value t61383[] = {({ const Value t61384 = land2_33259; ({ const Value t61385[] = {add(n3_33246, Value(1.0)), get(K2_33245, NM(116), SITE(38255)), Value((num(X2_33280) / dx2_33264))}; invoke(t61384, NM(1492), SITE(38256), t61385, uint32_t(3)); }); }), z2_33262}; call(PY_33260, undefined, t61383, uint32_t(2)); }); put(H22_33266, Value(t61387), t61386); t61386; }); });
Value a2_33281 = ({ const Value t61388 = world_33258; ({ const Value t61389[] = {Value(X_33278), Value(function(w3762, "", 1, {}, 2))}; invoke(t61388, NM(267), SITE(38257), t61389, uint32_t(2)); }); });
(void)({ double t61394 = i_33277; ({ const Value t61393 = (less(a2_33281, Value(0.5), 1) ? ({ const Value t61390[] = {({ Value t61392 = ({ const Value t61391[] = {sd_33263, add(Value(3500.0), n3_33246), Value((X_33278 / (90.0 + (num(z_33247) * 0.5))))}; call(G.noise_269, undefined, t61391, uint32_t(3)); }); add(t61392, Value((num(a2_33281) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61390, uint32_t(3)); }) : Value(0.0)); put(here3_33268, Value(t61394), t61393); t61393; }); });
(void)({ double t61397 = i_33277; ({ const Value t61396 = (({ Value t61395 = element(H22_33266, i_33277); less(t61395, add(element(Y_33253, i_33277), Value(2.5)), 1); }) ? element(here3_33268, i_33277) : Value(0.0)); put(ok2_33267, Value(t61397), t61396); t61396; }); });
if (less(element(ok2_33267, i_33277), Value(0.0), 1)) {
(void)(any2_33269 = true);
}
}
} }
if (!any2_33269) {
return undefined;
}
Value col_33271 = ({ const Value t61398[] = {z_33247, ({ const Value t61399 = K2_33245; ({ const Value t61400[] = {({ const Value t61401 = L5_33255; ({ const Value t61402[] = {({ const Value t61403[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33265)))}; call(G.rgb9_3899, undefined, t61403, uint32_t(3)); })}; invoke(t61401, NM(193), SITE(38258), t61402, uint32_t(1)); }); }), Value(1.0)}; invoke(t61399, NM(584), SITE(38259), t61400, uint32_t(2)); }); })}; call(tone3_33261, undefined, t61398, uint32_t(2)); }); Value dk_33272 = ({ const Value t61404[] = {({ const Value t61405[] = {({ const Value t61406[] = {z_33247, ({ const Value t61407 = L5_33255; ({ const Value t61408[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61407, NM(193), SITE(38260), t61408, uint32_t(1)); }); })}; call(tone3_33261, undefined, t61406, uint32_t(2)); }), get(L5_33255, NM(104), SITE(38261)), Value(0.2)}; call(mixc18_33257, undefined, t61405, uint32_t(3)); })}; call(css12_33256, undefined, t61404, uint32_t(1)); }); Value top3_33273 = ({ const Value t61409[] = {({ const Value t61410[] = {col_33271, ({ const Value t61411 = L5_33255; ({ const Value t61412[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61411, NM(66), SITE(38262), t61412, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33255, NM(576), SITE(38263)))))}; call(mixc18_33257, undefined, t61410, uint32_t(3)); })}; call(css12_33256, undefined, t61409, uint32_t(1)); });

(void)f3763(Value(function(w3765, "", 1, {N8_33249, c2_33254, x02_33250, SP_33252, Y_33253, H22_33266, css12_33256, col_33271, here3_33268}, 2)), N8_33249, ok2_33267);
Value G22_33275 = ({ const Value t61413[] = {Value(Jround((({ double t61414 = (less(z2_33262, Value(60.0), 0) ? 9.0 : 7.0); (t61414 * ((num(z_33247) / num(z2_33262)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61413, uint32_t(3)); });
for (Walk t61415(listed({listed({Value(0.0), dk_33272, Value(1.0)}), listed({Value((-0.32)), top3_33273, Value(0.55)})})); t61415.next();) { const Value t61416 = listOf(t61415.now()); Value o_33300 = element(t61416, 0.0); Value st6_33301 = element(t61416, 1.0); Value w_33302 = element(t61416, 2.0);
{
(void)({ const Value t61417 = c2_33254; invoke(t61417, NM(119), SITE(38264), nullptr, uint32_t(0)); });
(void)f3763(Value(function(w3767, "", 1, {G22_33275, o_33300, H22_33266, Y_33253, c2_33254, x02_33250, SP_33252, sd_33263, n3_33246, i0_33248, dx_33251, z_33247, here3_33268}, 2)), N8_33249, ok2_33267);
(void)({ const Value t61418 = st6_33301; set(c2_33254, NM(289), t61418, SITE(38265)); t61418; });
(void)({ const double t61419 = (truthy(o_33300) ? 0.5 : 0.75); set(c2_33254, NM(30), Value(t61419), SITE(38266)); t61419; });
(void)({ const double t61423 = (num(({ const Value t61420[] = {Value((({ double t61422 = ({ double t61421 = (truthy(o_33300) ? 0.34 : 0.5); (t61421 * num(get(K2_33245, NM(116), SITE(38267)))); }); (t61422 / num(add(z2_33262, get(K2_33245, NM(587), SITE(38268))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61420, uint32_t(3)); })) * num(w_33302)); set(c2_33254, NM(290), Value(t61423), SITE(38269)); t61423; });
(void)({ const Value t61424 = c2_33254; invoke(t61424, NM(291), SITE(38270), nullptr, uint32_t(0)); });
(void)({ const double t61425 = 1.0; set(c2_33254, NM(30), Value(t61425), SITE(38271)); t61425; });
}
}
if (less(z_33247, Value(480.0), 2)) {
{
double m3_33313 = ({ Value t61426 = get(K2_33245, NM(116), SITE(38272)); (num(t61426) / num(add(z_33247, get(K2_33245, NM(587), SITE(38273))))); }); double Q6_33314 = 46.0;
{ double j_33315 = std::floor(((num(i0_33248) * num(dx_33251)) / Q6_33314));
for (; ({ double t61428 = j_33315; (t61428 <= (((num(add(i0_33248, N8_33249)) * num(dx_33251)) / Q6_33314) + 1.0)); }); (j_33315 = (j_33315 + 1.0))) {
{
double X_33316 = (({ double t61430 = j_33315; (t61430 + (0.6 * num(({ const Value t61429[] = {sd_33263, add(Value(3520.0), n3_33246), Value(j_33315)}; call(G.hash_268, undefined, t61429, uint32_t(3)); })))); }) * Q6_33314); double i_33317 = (Jround((X_33316 / num(dx_33251))) - num(i0_33248));
if ((((i_33317 < 1.0) || (i_33317 >= (num(N8_33249) - 1.0))) || less(element(ok2_33267, i_33317), Value(0.5), 0))) {
continue;
}
Value P15_33318 = ({ const Value t61431[] = {K2_33245, add(x02_33250, Value((i_33317 * num(SP_33252)))), add(element(Y_33253, i_33317), Value(2.0)), Value((m3_33313 * num(({ const Value t61432[] = {Value(((({ Value t61433 = element(H22_33266, i_33317); (num(t61433) - num(element(Y_33253, i_33317))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61432, uint32_t(1)); })))), ({ const Value t61434[] = {get(K2_33245, NM(49), SITE(38274)), Value(0.5)}; call(css12_33256, undefined, t61434, uint32_t(2)); })}; call(G.pen6_3895, undefined, t61431, uint32_t(5)); }); Value q2_33319 = ({ const Value t61435[] = {({ const Value t61436[] = {z_33247, ({ const Value t61437 = L5_33255; ({ const Value t61438[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61437, NM(193), SITE(38275), t61438, uint32_t(1)); }); })}; call(tone3_33261, undefined, t61436, uint32_t(2)); })}; call(css12_33256, undefined, t61435, uint32_t(1)); }); Value a2_33320 = ({ const Value t61439 = K2_33245; ({ const Value t61440[] = {add(add(add(TX(1289), Value(j_33315)), TX(115)), n3_33246), Value((1.4 * (less(get(get(K2_33245, NM(501), SITE(38276)), NM(490), SITE(38277)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61439, NM(639), SITE(38278), t61440, uint32_t(2)); }); });
(void)({ const Value t61441 = P15_33318; ({ const Value t61442[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33319, Value(Jmax(1.0, (0.16 * m3_33313)))}; invoke(t61441, NM(210), SITE(38279), t61442, uint32_t(3)); }); });
if ((m3_33313 > 1.2)) {
(void)({ const Value t61443 = P15_33318; ({ const Value t61444[] = {({ const Value t61445 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61446[] = {Value(function(w3768, "", 1, {a2_33320}, 2))}; invoke(t61445, NM(16), SITE(38280), t61446, uint32_t(1)); }); }), q2_33319, Value(Jmax(0.8, (0.1 * m3_33313)))}; invoke(t61443, NM(210), SITE(38281), t61444, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 123384
Value w3860(const Call& c) { (void)c;     Value v_34000 = c[0]; 
return Value((num(v_34000) * 0.76));
}
// lanterngate 124423
Value f3954(Value K2_34658, Value i_34659, Value T6_34660) { Globals& G = *now_; 
Value P15_34661 = ({ const Value t64936[] = {K2_34658, T6_34660}; call(G.at10_4012, undefined, t64936, uint32_t(2)); }); Value s2_34662 = get(i_34659, NM(492), SITE(39993));
(void)f3921(K2_34658, P15_34661, 0.0, 11.6, made(SHAPE(638), {Value(1.0), TX(2494), TX(2495), s2_34662}));
for (Walk t64937(listed({Value((-1.0)), Value(1.0)})); t64937.next();) { Value d_34664 = t64937.now();
{
(void)({ const Value t64938[] = {K2_34658, P15_34661, Value((num(d_34664) * 9.0)), Value(2.4)}; call(G.lantern_4006, undefined, t64938, uint32_t(4)); });
}
}
Value t_34663 = ({ const Value t64939[] = {K2_34658}; call(G.hourOf_3893, undefined, t64939, uint32_t(1)); });
if ((less(t_34663, Value(6.0), 1) && less(t_34663, Value(22.0), 0))) {
{
{ double e_34665 = 0.0;
for (; (e_34665 < 5.0); (e_34665 = (e_34665 + 1.0))) {
(void)({ const Value t64941[] = {K2_34658, get(i_34659, NM(103), SITE(39994)), Value(({ double t64942 = (num(get(i_34659, NM(493), SITE(39995))) - 0.7); (t64942 - (0.2 * Jmod(e_34665, 3.0))); })), Value(({ double t64943 = (num(s2_34662) * 5.0); (t64943 + e_34665); })), Value(24.0), Value((0.7 + (0.1 * e_34665))), ((Jmod(e_34665, 3.0) == 0.0) ? made(SHAPE(637), {TX(2496)}) : Value(object()))}; call(G.goes_4016, undefined, t64941, uint32_t(7)); });
} }
(void)({ const Value t64944[] = {K2_34658, add(get(i_34659, NM(103), SITE(39996)), Value(7.0)), Value((num(get(i_34659, NM(493), SITE(39997))) - 0.7)), Value(2.0), s2_34662, Value(5.0), made(SHAPE(181), {TX(1075)})}; call(G.crowd3_4014, undefined, t64944, uint32_t(7)); });
}
}
return undefined;
}
Value w3954(const Call& c) { (void)c;  return Value(f3954(c[0], c[1], c[2])); }
// run9 125962
Value f4008(Value X_35148, double z_35149, double h4_35150, double w_35151, Value q2_35152, double a2_35153, Value PX_35136, double len3_35144, Value K2_35132, Value PY_35137, Value c2_35133, Value css12_35135, Value f3_35139, Value dz_35140, Value world_35138) { 
Value x02_35154 = ({ const Value t66286[] = {Value((num(X_35148) - len3_35144)), Value(z_35149)}; call(PX_35136, undefined, t66286, uint32_t(2)); }); Value x12_35155 = ({ const Value t66287[] = {add(X_35148, Value(len3_35144)), Value(z_35149)}; call(PX_35136, undefined, t66287, uint32_t(2)); });
if ((less(x12_35155, get(get(K2_35132, NM(476), SITE(40706)), NM(7), SITE(40707)), 0) || less(x02_35154, get(K2_35132, NM(595), SITE(40708)), 1))) {
return undefined;
}
Value y02_35156 = ({ const Value t66288[] = {add(f4007(Value((num(X_35148) - len3_35144)), world_35138), Value(h4_35150)), Value(z_35149)}; call(PY_35137, undefined, t66288, uint32_t(2)); }); Value y12_35157 = ({ const Value t66289[] = {add(f4007(add(X_35148, Value(len3_35144)), world_35138), Value(h4_35150)), Value(z_35149)}; call(PY_35137, undefined, t66289, uint32_t(2)); }); Value g_35158 = ({ const Value t66290 = c2_35133; ({ const Value t66291[] = {x02_35154, Value(0.0), x12_35155, Value(0.0)}; invoke(t66290, NM(301), SITE(40709), t66291, uint32_t(4)); }); });
(void)({ const Value t66292 = g_35158; ({ const Value t66293[] = {Value(0.0), ({ const Value t66294[] = {q2_35152, Value(0.0)}; call(css12_35135, undefined, t66294, uint32_t(2)); })}; invoke(t66292, NM(45), SITE(40710), t66293, uint32_t(2)); }); });
(void)({ const Value t66295 = g_35158; ({ const Value t66296[] = {Value(0.5), ({ const Value t66297[] = {q2_35152, Value(a2_35153)}; call(css12_35135, undefined, t66297, uint32_t(2)); })}; invoke(t66295, NM(45), SITE(40711), t66296, uint32_t(2)); }); });
(void)({ const Value t66298 = g_35158; ({ const Value t66299[] = {Value(1.0), ({ const Value t66300[] = {q2_35152, Value(0.0)}; call(css12_35135, undefined, t66300, uint32_t(2)); })}; invoke(t66298, NM(45), SITE(40712), t66299, uint32_t(2)); }); });
(void)({ const Value t66301 = c2_35133; invoke(t66301, NM(119), SITE(40713), nullptr, uint32_t(0)); });
(void)({ const Value t66302 = c2_35133; ({ const Value t66303[] = {x02_35154, y02_35156}; invoke(t66302, NM(326), SITE(40714), t66303, uint32_t(2)); }); });
(void)({ const Value t66304 = c2_35133; ({ const Value t66305[] = {x12_35155, y12_35157}; invoke(t66304, NM(276), SITE(40715), t66305, uint32_t(2)); }); });
(void)({ const Value t66306 = g_35158; set(c2_35133, NM(289), t66306, SITE(40716)); t66306; });
(void)({ const double t66308 = ({ double t66307 = (w_35151 * num(f3_35139)); (t66307 / num(add(Value(z_35149), dz_35140))); }); set(c2_35133, NM(290), Value(t66308), SITE(40717)); t66308; });
(void)({ const Value t66309 = c2_35133; invoke(t66309, NM(291), SITE(40718), nullptr, uint32_t(0)); });
return undefined;
}
// prime 129585
Value f4106(Value sc_35953, Value LG_35954, Value col_35955, Value side8_35956, Value o_35957) { Globals& G = *now_; 
Value humid_35958 = ({ Value t67486 = made(SHAPE(662), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67486, get(get(get(sc_35953, NM(4), SITE(41383)), NM(104), SITE(41384)), NM(80), SITE(41385))); }); Value w_35959 = get(sc_35953, NM(4), SITE(41386)); Value M7_35960 = ({ const Value t67487 = get(o_35957, NM(1416), SITE(41387)); truthy(t67487) ? t67487 : get(sc_35953, NM(606), SITE(41388)); }); Value dryness_35961 = (truthy(M7_35960) ? null : ({ const Value t67488[] = {get(get(w_35959, NM(104), SITE(41389)), NM(80), SITE(41390)), ({ const Value t67489 = get(sc_35953, NM(614), SITE(41391)); !t67489.none() ? t67489 : Value(200.0); })}; call(G.thirst_1512, undefined, t67488, uint32_t(2)); })); Value N8_35962 = lengthOf(LG_35954, SITE(41392)); Value sd_35963 = get(w_35959, NM(492), SITE(41393)); Value span7_35964 = (truthy(({ const Value t67496 = ({ const Value t67495 = ({ const Value t67494 = humid_35958; !truthy(t67494) ? t67494 : Value(equal(get(get(w_35959, NM(104), SITE(41398)), NM(80), SITE(41399)), TX(560))); }); !truthy(t67495) ? t67495 : get(o_35957, NM(1792), SITE(41400)); }); !truthy(t67496) ? t67496 : Value(!truthy(M7_35960)); })) ? ({ const Value t67492 = ({ const Value t67490 = w_35959; ({ const Value t67491[] = {Value((num(get(element(LG_35954, 0.0), NM(103), SITE(41394))) - 150.0)), add(get(element(LG_35954, (num(N8_35962) - 1.0)), NM(103), SITE(41395)), Value(150.0)), TX(495)}; invoke(t67490, NM(100), SITE(41396), t67491, uint32_t(3)); }); }); ({ const Value t67493[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t67492, NM(208), SITE(41397), t67493, uint32_t(1)); }); }) : null); double bed3_35965 = (truthy(span7_35964) ? ({ Value t67500 = ({ const Value t67497 = w_35959; ({ const Value t67498[] = {Value((num(({ Value t67499 = get(span7_35964, NM(103), SITE(41401)); add(t67499, get(span7_35964, NM(101), SITE(41402))); })) / 2.0))}; invoke(t67497, NM(42), SITE(41403), t67498, uint32_t(1)); }); }); (num(t67500) - num(get(span7_35964, NM(718), SITE(41404)))); }) : 0.0);
{ double i_35967 = 0.0;
for (; less(Value(i_35967), N8_35962, 0); (i_35967 = (i_35967 + 1.0))) {
{
Value l_35968 = element(col_35955, i_35967); Value p_35969 = element(LG_35954, i_35967); Value X_35970 = get(p_35969, NM(103), SITE(41405)); Value bridge2_35971 = ({ const Value t67502[] = {w_35959, X_35970}; call(G.at12_4188, undefined, t67502, uint32_t(2)); }); bool seam_35972 = ((i_35967 == 0.0) || ({ double t67503 = i_35967; (t67503 == (num(N8_35962) - 1.0)); })); Value chir2_35973 = (truthy(({ const Value t67505 = humid_35958; !truthy(t67505) ? t67505 : Value(!truthy(M7_35960)); })) ? ({ const Value t67504[] = {sc_35953, X_35970}; call(G.pines_4197, undefined, t67504, uint32_t(2)); }) : Value(0.0)); Value fan__35974 = (truthy(M7_35960) ? null : ({ const Value t67506[] = {sc_35953, p_35969, Value(40.0)}; call(G.fanOf_4203, undefined, t67506, uint32_t(3)); }));
double ia_35975 = (i_35967 - 1.0); double ib_35976 = (i_35967 + 1.0);
if (!truthy(i_35967)) {
while ((({ double t67507 = ib_35976; (t67507 < (num(N8_35962) - 1.0)); }) && ({ Value t67508 = get(element(LG_35954, ib_35976), NM(103), SITE(41406)); less(t67508, Value((num(add(X_35970, get(o_35957, NM(681), SITE(41407)))) - 0.01)), 0); }))) {
(ib_35976 = (ib_35976 + 1.0));
}
} else {
if (({ double t67509 = i_35967; (t67509 == (num(N8_35962) - 1.0)); })) {
while (((ia_35975 > 0.0) && ({ Value t67510 = get(element(LG_35954, ia_35975), NM(103), SITE(41408)); less(t67510, Value(((num(X_35970) - num(get(o_35957, NM(681), SITE(41409)))) + 0.01)), 1); }))) {
(ia_35975 = (ia_35975 - 1.0));
}
} else {
{
while (((ia_35975 > 0.0) && ((num(X_35970) - num(get(element(LG_35954, ia_35975), NM(103), SITE(41410)))) < 1.9))) {
(ia_35975 = (ia_35975 - 1.0));
}
while ((({ double t67511 = ib_35976; (t67511 < (num(N8_35962) - 1.0)); }) && ((num(get(element(LG_35954, ib_35976), NM(103), SITE(41411))) - num(X_35970)) < 1.9))) {
(ib_35976 = (ib_35976 + 1.0));
}
}
}
}
{ Box* j_35977 = box(Value(0.0));
for (bool t67512 = false;; t67512 = true) { if (t67512) { j_35977 = box(j_35977->v); (j_35977->v = Value((num(j_35977->v) + 1.0)));
 } if (!({ Value t67513 = j_35977->v; less(t67513, lengthOf(l_35968, SITE(41412)), 0); })) break;
{
Value e_35978 = element(l_35968, j_35977->v); Value under13_35979 = ({ const Value t67515 = ({ const bool t67514 = !truthy(M7_35960); !t67514 ? Value(t67514) : get(p_35969, NM(1793), SITE(41413)); }); !truthy(t67515) ? t67515 : Value(less(get(e_35978, NM(550), SITE(41414)), Value(17.0), 0)); }); Value z_35980 = (truthy(under13_35979) ? Value(55.0) : get(e_35978, NM(493), SITE(41415))); Value h4_35981 = get(e_35978, NM(140), SITE(41416)); double j0_35982 = (truthy(j_35977->v) ? (num(j_35977->v) - 1.0) : 0.0); double j1_35983 = ({ double t67516 = (num(lengthOf(l_35968, SITE(41417))) - 1.0); Jmin(t67516, num(add(j_35977->v, Value(1.0)))); }); double up__35984 = (({ Value t67520 = j_35977->v; less(t67520, Value((num(lengthOf(l_35968, SITE(41422))) - 3.0)), 0); }) ? ({ double t67519 = ({ Value t67517 = get(element(l_35968, j1_35983), NM(140), SITE(41418)); (num(t67517) - num(get(element(l_35968, j0_35982), NM(140), SITE(41419)))); }); (t67519 / Jmax(1.0, ({ Value t67518 = get(element(l_35968, j1_35983), NM(550), SITE(41420)); (num(t67518) - num(get(element(l_35968, j0_35982), NM(550), SITE(41421)))); }))); }) : 0.0);
Value a2_35985 = (truthy(i_35967) ? get(({ Value t67521 = element(col_35955, ia_35975); element(t67521, j_35977->v); }), NM(140), SITE(41423)) : (truthy(get(o_35957, NM(1291), SITE(41425))) ? ({ const Value t67523 = ({ Value t67522 = get(o_35957, NM(1291), SITE(41424)); element(t67522, j_35977->v); }); !t67523.none() ? t67523 : h4_35981; }) : h4_35981)); Value b_35986 = (({ double t67527 = i_35967; (t67527 < (num(N8_35962) - 1.0)); }) ? get(({ Value t67524 = element(col_35955, ib_35976); element(t67524, j_35977->v); }), NM(140), SITE(41426)) : (truthy(get(o_35957, NM(1441), SITE(41428))) ? ({ const Value t67526 = ({ Value t67525 = get(o_35957, NM(1441), SITE(41427)); element(t67525, j_35977->v); }); !t67526.none() ? t67526 : h4_35981; }) : h4_35981)); Value sa_35987 = (truthy(i_35967) ? get(element(LG_35954, ia_35975), NM(103), SITE(41429)) : (truthy(get(o_35957, NM(1291), SITE(41431))) ? Value((num(X_35970) - num(get(o_35957, NM(681), SITE(41430))))) : X_35970)); Value sb_35988 = (({ double t67528 = i_35967; (t67528 < (num(N8_35962) - 1.0)); }) ? get(element(LG_35954, ib_35976), NM(103), SITE(41432)) : (truthy(get(o_35957, NM(1441), SITE(41434))) ? add(X_35970, get(o_35957, NM(681), SITE(41433))) : X_35970));
if (truthy(get(e_35978, NM(1264), SITE(41435)))) {
(void)(a2_35985 = (b_35986 = h4_35981));
}
if ((({ Value t67529 = sb_35988; (num(t67529) - num(sa_35987)); }) < 1.0)) {
{
(void)(sa_35987 = X_35970);
(void)(sb_35988 = add(X_35970, Value(1.0)));
(void)(a2_35985 = (b_35986 = h4_35981));
}
}
double on14_35989 = ({ double t67538 = ({ double t67532 = ({ Value t67530 = b_35986; (num(t67530) - num(a2_35985)); }); (t67532 / Jmax(({ Value t67531 = sb_35988; (num(t67531) - num(sa_35987)); }), 6.0)); }); (t67538 / num((truthy(({ const bool t67537 = less(get(e_35978, NM(550), SITE(41440)), Value(420.0), 1); !t67537 ? Value(t67537) : fan__35974; })) ? ({ const Value t67533[] = {Value(1.0), ({ const Value t67534[] = {sc_35953, p_35969, Value((num(side8_35956) * num(({ Value t67535 = (less(side8_35956, Value(0.0), 0) ? get(p_35969, NM(1784), SITE(41436)) : get(p_35969, NM(1785), SITE(41437))); add(t67535, get(e_35978, NM(550), SITE(41438))); })))), Value(40.0), fan__35974}; call(G.fanned_4207, undefined, t67534, uint32_t(5)); }), ({ const Value t67536[] = {get(e_35978, NM(550), SITE(41439)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67536, uint32_t(3)); })}; call(G.mix3_265, undefined, t67533, uint32_t(3)); }) : Value(1.0)))); }); double up6_35990 = up__35984; Value steep3_35991 = Value(0.0); Value bulge_35992 = Value(0.0);
double net5_35995 = ({ double t67550 = ({ double t67541 = ({ Value t67539 = a2_35985; f4108(t67539, h4_35981, Value((num(X_35970) - num(sa_35987)))); }); double t67542 = ({ Value t67540 = b_35986; f4108(t67540, h4_35981, Value((num(sb_35988) - num(X_35970)))); }); double t67543 = (truthy(humid_35958) ? f4109((i_35967 - 1.0), N8_35962, LG_35954, X_35970, col_35955, j_35977, h4_35981) : 0.0); Jmax(Jmax(Jmax(t67541, t67542), t67543), (truthy(humid_35958) ? f4109((i_35967 + 1.0), N8_35962, LG_35954, X_35970, col_35955, j_35977, h4_35981) : 0.0)); }); Jhypot(t67550, (({ Value t67549 = j_35977->v; less(t67549, Value((num(lengthOf(l_35968, SITE(41447))) - 3.0)), 0); }) ? ({ double t67548 = (truthy(j_35977->v) ? ({ Value t67545 = get(element(l_35968, j0_35982), NM(140), SITE(41441)); f4108(t67545, h4_35981, Value(({ Value t67544 = get(element(l_35968, j_35977->v), NM(550), SITE(41442)); (num(t67544) - num(get(element(l_35968, j0_35982), NM(550), SITE(41443)))); }))); }) : 0.0); Jmax(t67548, ({ Value t67547 = get(element(l_35968, j1_35983), NM(140), SITE(41444)); f4108(t67547, h4_35981, Value(({ Value t67546 = get(element(l_35968, j1_35983), NM(550), SITE(41445)); (num(t67546) - num(get(element(l_35968, j_35977->v), NM(550), SITE(41446)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67554 = ({ const Value t67552 = ({ const Value t67551 = get(o_35957, NM(1792), SITE(41448)); !truthy(t67551) ? t67551 : Value(!truthy(get(p_35969, NM(1793), SITE(41449)))); }); !truthy(t67552) ? t67552 : Value(less(get(e_35978, NM(550), SITE(41450)), Value(420.0), 0)); }); !truthy(t67554) ? t67554 : Value((({ double t67553 = std::fabs(up6_35990); Jmax(t67553, std::fabs(on14_35989)); }) > 0.3)); }))) {
{
double s2_36018 = 3.0; double d2_36019 = (2.5 + (num(get(e_35978, NM(550), SITE(41451))) * 0.04)); double n3_36020 = Jmax(({ Value t67555 = sb_35988; (num(t67555) - num(sa_35987)); }), 6.0); double u_36021 = ({ const double t67557 = std::fabs(({ Value t67556 = get(element(l_35968, j1_35983), NM(493), SITE(41452)); (num(t67556) - num(get(element(l_35968, j0_35982), NM(493), SITE(41453)))); })); truthy(t67557) ? t67557 : 1.0; }); Value V0_36022 = get(e_35978, NM(296), SITE(41454)); Value G22_36023 = get(e_35978, NM(1058), SITE(41455)); Value xa_36024 = (truthy(G22_36023) ? element(G22_36023, 1.0) : f4110(Value((num(X_35970) - s2_36018)), z_35980, sc_35953, side8_35956)); Value xb_36025 = (truthy(G22_36023) ? element(G22_36023, 2.0) : f4110(add(X_35970, Value(s2_36018)), z_35980, sc_35953, side8_35956)); Value za_36026 = (truthy(G22_36023) ? element(G22_36023, 3.0) : f4110(X_35970, Value((num(z_35980) - d2_36019)), sc_35953, side8_35956)); Value zb_36027 = (truthy(G22_36023) ? element(G22_36023, 4.0) : f4110(X_35970, add(z_35980, Value(d2_36019)), sc_35953, side8_35956));
(void)(on14_35989 = ({ double t67562 = on14_35989; (t67562 + ({ double t67561 = (({ Value t67560 = (seam_35972 ? f4110(sb_35988, z_35980, sc_35953, side8_35956) : get(({ Value t67558 = element(col_35955, ib_35976); element(t67558, j_35977->v); }), NM(296), SITE(41456))); (num(t67560) - num((seam_35972 ? f4110(sa_35987, z_35980, sc_35953, side8_35956) : get(({ Value t67559 = element(col_35955, ia_35975); element(t67559, j_35977->v); }), NM(296), SITE(41457))))); }) / n3_36020); (t67561 - ((num(xb_36025) - num(xa_36024)) / (2.0 * s2_36018))); })); }));
if ((j1_35983 < (num(lengthOf(l_35968, SITE(41458))) - 3.0))) {
(void)(up6_35990 = ({ double t67565 = up6_35990; (t67565 + ({ double t67564 = (({ Value t67563 = get(element(l_35968, j1_35983), NM(296), SITE(41459)); (num(t67563) - num(get(element(l_35968, j0_35982), NM(296), SITE(41460)))); }) / u_36021); (t67564 - ((num(zb_36027) - num(za_36026)) / (2.0 * d2_36019))); })); }));
}
(void)(bulge_35992 = ({ const Value t67566[] = {Value((7.0 * ({ double t67569 = (({ Value t67567 = add(xa_36024, xb_36025); (num(t67567) - (2.0 * num(V0_36022))); }) / (s2_36018 * s2_36018)); (t67569 + (({ Value t67568 = add(za_36026, zb_36027); (num(t67568) - (2.0 * num(V0_36022))); }) / (d2_36019 * d2_36019))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67566, uint32_t(3)); }));
(void)(steep3_35991 = Value(({ double t67570 = up6_35990; Jhypot(t67570, on14_35989); })));
(void)(steep3_35991 = ({ const Value t67571[] = {steep3_35991, Value(net5_35995), (truthy(({ const double t67573 = i_35967; !truthy(t67573) ? Value(t67573) : Value(({ double t67572 = i_35967; (t67572 < (num(N8_35962) - 1.0)); })); })) ? G.FINE3_4196 : Value(0.0))}; call(G.mix3_265, undefined, t67571, uint32_t(3)); }));
(void)(on14_35989 = ({ double t67574 = on14_35989; (t67574 / (1.0 + (0.5 * std::fabs(on14_35989)))); }));
(void)(up6_35990 = ({ double t67575 = up6_35990; (t67575 / (1.0 + (0.5 * std::fabs(up6_35990)))); }));
}
}
if (truthy(M7_35960)) {
{
Value q2_36030 = ({ const Value t67576[] = {Value(1.0), Value(0.35), ({ const Value t67577[] = {get(e_35978, NM(550), SITE(41461)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67577, uint32_t(3)); })}; call(G.mix3_265, undefined, t67576, uint32_t(3)); });
(void)(on14_35989 = (on14_35989 * num(q2_36030)));
(void)(steep3_35991 = Value((num(steep3_35991) * num(q2_36030))));
}
}
Value C7_35996 = ({ const Value t67578 = sc_35953; ({ const Value t67579[] = {X_35970, z_35980, h4_35981, side8_35956}; invoke(t67578, NM(1787), SITE(41462), t67579, uint32_t(4)); }); }); double deep4_35997 = (truthy(({ const Value t67581 = ({ const Value t67580 = get(p_35969, NM(1793), SITE(41464)); truthy(t67580) ? t67580 : Value(less(get(e_35978, NM(550), SITE(41465)), Value(12.0), 1)); }); truthy(t67581) ? t67581 : Value(((num(get(p_35969, NM(542), SITE(41466))) - num(h4_35981)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_35969, NM(542), SITE(41463))) - num(h4_35981)) - 1.2))); double sh4_35998 = ({ Value t67587 = ({ const Value t67582[] = {side8_35956, Value(up6_35990), Value(on14_35989), get(C7_35996, NM(159), SITE(41467))}; call(G.light3_4193, undefined, t67582, uint32_t(4)); }); (num(t67587) * (truthy(deep4_35997) ? (1.0 - ({ double t67586 = ({ double t67585 = (0.34 * num(({ const Value t67583[] = {Value(deep4_35997), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67583, uint32_t(3)); }))); (t67585 * (1.0 - num(({ const Value t67584[] = {get(e_35978, NM(550), SITE(41468)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67584, uint32_t(3)); })))); }); (t67586 * (truthy(bridge2_35971) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_35999 = ({ const Value t67591 = steep3_35991; truthy(t67591) ? t67591 : (less(get(e_35978, NM(550), SITE(41469)), Value(420.0), 1) ? Value(({ double t67588 = up6_35990; Jhypot(t67588, on14_35989); })) : ({ const Value t67589[] = {Value(({ double t67590 = up6_35990; Jhypot(t67590, on14_35989); })), Value(net5_35995), G.FINE3_4196}; call(G.mix3_265, undefined, t67589, uint32_t(3)); })); }); double vale_36000 = (truthy(({ const Value t67609 = ({ const Value t67608 = ({ const Value t67607 = ({ const Value t67606 = ({ const Value t67605 = humid_35958; !truthy(t67605) ? t67605 : Value(!truthy(M7_35960)); }); !truthy(t67606) ? t67606 : Value(!truthy(get(C7_35996, NM(586), SITE(41476)))); }); !truthy(t67607) ? t67607 : Value(!truthy(get(p_35969, NM(1793), SITE(41477)))); }); !truthy(t67608) ? t67608 : Value(less(get(e_35978, NM(550), SITE(41478)), Value(3.0), 1)); }); !truthy(t67609) ? t67609 : Value(equal(get(e_35978, NM(754), SITE(41479)), null)); })) ? ({ double t67602 = (truthy(({ const Value t67595 = get(o_35957, NM(1792), SITE(41471)); !truthy(t67595) ? t67595 : Value(less(get(e_35978, NM(296), SITE(41472)), Value(2.0), 1)); })) ? ({ Value t67594 = ({ const Value t67592[] = {get(e_35978, NM(296), SITE(41470)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67592, uint32_t(3)); }); (num(t67594) * num(({ const Value t67593[] = {slope2_35999, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67593, uint32_t(3)); }))); }) : 0.0); double t67603 = ({ Value t67598 = ({ const Value t67596[] = {get(e_35978, NM(550), SITE(41473)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67596, uint32_t(3)); }); (num(t67598) * num(({ const Value t67597[] = {slope2_35999, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67597, uint32_t(3)); }))); }); double t67604 = ({ Value t67601 = ({ const Value t67599[] = {get(e_35978, NM(550), SITE(41474)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67599, uint32_t(3)); }); (num(t67601) * num(({ const Value t67600[] = {slope2_35999, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67600, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67602, t67603), t67604), f4036(sc_35953, X_35970, z_35980, get(e_35978, NM(550), SITE(41475)), slope2_35999)); }) : 0.0); double trees4_36001 = ({ double t67624 = ({ double t67616 = ({ double t67613 = Jmax(num(({ const Value t67610 = get(e_35978, NM(334), SITE(41480)); truthy(t67610) ? t67610 : Value(0.0); })), (vale_36000 * 0.96)); (t67613 * (1.0 - num((truthy(humid_35958) ? ({ const Value t67611[] = {slope2_35999, element(humid_35958, 0.0), element(humid_35958, 1.0)}; call(G.ease_267, undefined, t67611, uint32_t(3)); }) : ({ const Value t67612[] = {slope2_35999, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67612, uint32_t(3)); }))))); }); (t67616 * (1.0 - (num(chir2_35973) * (1.0 - num(({ const Value t67614[] = {Value(0.62), Value(0.12), ({ const Value t67615[] = {slope2_35999, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67615, uint32_t(3)); })}; call(G.mix3_265, undefined, t67614, uint32_t(3)); })))))); }); (t67624 * (1.0 - ({ const double t67623 = (truthy(({ const Value t67622 = span7_35964; !truthy(t67622) ? t67622 : Value(less(get(e_35978, NM(296), SITE(41481)), Value(2.0), 1)); })) ? ({ Value t67621 = ({ const Value t67617[] = {slope2_35999, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67617, uint32_t(3)); }); (num(t67621) * (1.0 - num(({ const Value t67618[] = {Value(({ double t67620 = (num(h4_35981) - bed3_35965); (t67620 + (2.4 * num(({ const Value t67619[] = {sd_35963, Value(80.0), Value((num(X_35970) / 11.0)), Value((num(z_35980) / 13.0))}; call(G.noise2_270, undefined, t67619, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67618, uint32_t(3)); })))); }) : 0.0); set(e_35978, NM(1794), Value(t67623), SITE(41482)); t67623; }))); }); double bare__36002 = (truthy(({ const Value t67640 = ({ const Value t67639 = ({ const Value t67638 = fan__35974; !truthy(t67638) ? t67638 : get(get(w_35959, NM(104), SITE(41488)), NM(854), SITE(41489)); }); !truthy(t67639) ? t67639 : Value(less(get(e_35978, NM(550), SITE(41490)), Value(420.0), 1)); }); !truthy(t67640) ? t67640 : Value((trees4_36001 > 0.01)); })) ? (trees4_36001 * num(({ const Value t67625[] = {Value(({ double t67637 = ({ double t67631 = ({ double t67628 = ({ Value t67626 = a2_35985; f4108(t67626, h4_35981, Value((num(X_35970) - num(sa_35987)))); }); Jmax(t67628, ({ Value t67627 = b_35986; f4108(t67627, h4_35981, Value((num(sb_35988) - num(X_35970)))); })); }); (t67631 / num(({ const Value t67629[] = {sc_35953, p_35969, Value((num(side8_35956) * num(({ Value t67630 = (less(side8_35956, Value(0.0), 0) ? get(p_35969, NM(1784), SITE(41483)) : get(p_35969, NM(1785), SITE(41484))); add(t67630, get(e_35978, NM(550), SITE(41485))); })))), Value(40.0), fan__35974}; call(G.spread2_4206, undefined, t67629, uint32_t(5)); }))); }); Jhypot(t67637, ({ double t67636 = ({ Value t67633 = get(element(l_35968, j0_35982), NM(140), SITE(41486)); f4108(t67633, h4_35981, ({ const Value t67632[] = {element(l_35968, j0_35982), e_35978}; call(G.far__4205, undefined, t67632, uint32_t(2)); })); }); Jmax(t67636, ({ Value t67635 = get(element(l_35968, j1_35983), NM(140), SITE(41487)); f4108(t67635, h4_35981, ({ const Value t67634[] = {element(l_35968, j1_35983), e_35978}; call(G.far__4205, undefined, t67634, uint32_t(2)); })); })); })); })), element(G.BARE3_4204, 0.0), element(G.BARE3_4204, 1.0)}; call(G.ease_267, undefined, t67625, uint32_t(3)); }))) : 0.0); double wo2_36003 = (trees4_36001 - bare__36002);
Value dry6_36004 = ({ const Value t67641 = get(get(C7_35996, NM(329), SITE(41491)), NM(1633), SITE(41492)); truthy(t67641) ? t67641 : get(get(C7_35996, NM(329), SITE(41493)), NM(744), SITE(41494)); }); Value tilt2_36005 = ({ const Value t67642[] = {Value((truthy(humid_35958) ? ({ double t67644 = (num(slope2_35999) - (num(element(humid_35958, 0.0)) * 0.85)); (t67644 / ({ Value t67643 = element(humid_35958, 1.0); (num(t67643) - num(element(humid_35958, 0.0))); })); }) : (truthy(dry6_36004) ? ((num(slope2_35999) - 0.47) / 0.26) : ((num(slope2_35999) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67642, uint32_t(1)); });
double r4_36006 = ({ double t67653 = (num(((less(get(e_35978, NM(550), SITE(41495)), Value(420.0), 1) && !truthy(humid_35958)) ? ({ const Value t67645[] = {slope2_35999, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67645, uint32_t(3)); }) : ({ const Value t67646[] = {add(tilt2_36005, Value(({ Value t67647 = bulge_35992; (num(t67647) * (1.0 - std::fabs(((2.0 * num(tilt2_36005)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67646, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36003))); (t67653 * (truthy(({ const Value t67652 = ({ const Value t67651 = get(o_35957, NM(1792), SITE(41496)); !truthy(t67651) ? t67651 : Value(!truthy(M7_35960)); }); !truthy(t67652) ? t67652 : Value(!truthy(dry6_36004)); })) ? (1.0 - ({ double t67650 = (0.62 * num(({ const Value t67648[] = {Value((-num(bulge_35992))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67648, uint32_t(3)); }))); (t67650 * (1.0 - num(({ const Value t67649[] = {slope2_35999, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67649, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36007 = 0.0;
(void)(r4_36006 = (1.0 - ((1.0 - r4_36006) * (1.0 - bare__36002))));
Value foot8_36008 = (truthy(({ const Value t67657 = ({ const Value t67656 = ({ const Value t67655 = get(o_35957, NM(1792), SITE(41498)); !truthy(t67655) ? t67655 : Value(!truthy(M7_35960)); }); !truthy(t67656) ? t67656 : Value(less(get(e_35978, NM(296), SITE(41499)), Value(9.0), 1)); }); !truthy(t67657) ? t67657 : Value(less(slope2_35999, Value(0.95), 0)); })) ? ({ const Value t67654 = get(e_35978, NM(1795), SITE(41497)); truthy(t67654) ? t67654 : Value(0.0); }) : Value(0.0));
if (less(foot8_36008, Value(0.02), 1)) {
{
(void)(fan2_36007 = (num(foot8_36008) * num(({ const Value t67658[] = {slope2_35999, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67658, uint32_t(3)); }))));
(void)(r4_36006 = ({ double t67659 = r4_36006; Jmax(t67659, fan2_36007); }));
}
}
if (truthy(({ const Value t67663 = ({ const Value t67662 = ({ const Value t67661 = ({ const Value t67660 = humid_35958; !truthy(t67660) ? t67660 : Value(!truthy(M7_35960)); }); !truthy(t67661) ? t67661 : Value(!truthy(get(C7_35996, NM(586), SITE(41500)))); }); !truthy(t67662) ? t67662 : Value(!truthy(get(p_35969, NM(1793), SITE(41501)))); }); !truthy(t67663) ? t67663 : Value(equal(get(e_35978, NM(754), SITE(41502)), null)); }))) {
{
Value crop3_36031 = ({ const Value t67664[] = {({ Value t67666 = ({ const Value t67665[] = {sd_35963, Value(81.0), Value((num(X_35970) / 17.0)), Value((num(z_35980) / 13.0))}; call(G.noise2_270, undefined, t67665, uint32_t(4)); }); add(t67666, Value((1.1 * num(bulge_35992)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67664, uint32_t(3)); });
(void)(r4_36006 = ({ Value t67672 = ({ const Value t67667 = get(e_35978, NM(1794), SITE(41503)); truthy(t67667) ? t67667 : Value(0.0); }); Jmax(num(t67672), (num(crop3_36031) * ({ double t67671 = r4_36006; Jmax(t67671, ({ Value t67670 = ({ const Value t67668[] = {slope2_35999, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67668, uint32_t(3)); }); (num(t67670) * (1.0 - num(({ const Value t67669[] = {Value(wo2_36003), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67669, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67675 = ({ const Value t67674 = ({ const Value t67673 = get(o_35957, NM(1792), SITE(41504)); !truthy(t67673) ? t67673 : Value(less(get(e_35978, NM(296), SITE(41505)), Value(1.0), 1)); }); !truthy(t67674) ? t67674 : Value(less(get(e_35978, NM(550), SITE(41506)), Value(420.0), 0)); }); !truthy(t67675) ? t67675 : Value(equal(get(get(get(sc_35953, NM(4), SITE(41507)), NM(104), SITE(41508)), NM(80), SITE(41509)), TX(48))); }))) {
{
(void)(fan2_36007 = ({ Value t67678 = ({ const Value t67676[] = {slope2_35999, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67676, uint32_t(3)); }); (num(t67678) * (1.0 - num(({ const Value t67677[] = {slope2_35999, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67677, uint32_t(3)); })))); }));
(void)(r4_36006 = ({ double t67679 = r4_36006; Jmax(t67679, fan2_36007); }));
}
}
if (((equal(get(get(C7_35996, NM(329), SITE(41510)), NM(1633), SITE(41511)), TX(2137)) && !truthy(M7_35960)) && less(get(e_35978, NM(550), SITE(41512)), Value(20.0), 1))) {
(void)(r4_36006 = ({ double t67681 = r4_36006; Jmax(t67681, (0.96 * num(({ const Value t67680[] = {Value((num(get(p_35969, NM(542), SITE(41513))) - num(h4_35981))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67680, uint32_t(3)); })))); }));
}
double wild3_36009 = (truthy(({ const Value t67687 = ({ const Value t67686 = ({ const Value t67685 = get(o_35957, NM(1792), SITE(41515)); !truthy(t67685) ? t67685 : Value(!truthy(M7_35960)); }); !truthy(t67686) ? t67686 : Value(less(get(e_35978, NM(296), SITE(41516)), Value(14.0), 1)); }); !truthy(t67687) ? t67687 : Value(equal(get(get(get(sc_35953, NM(4), SITE(41517)), NM(104), SITE(41518)), NM(80), SITE(41519)), TX(56))); })) ? ({ Value t67684 = ({ const Value t67682[] = {get(e_35978, NM(296), SITE(41514)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67682, uint32_t(3)); }); (num(t67684) * (1.0 - num(({ const Value t67683[] = {slope2_35999, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67683, uint32_t(3)); })))); }) : 0.0);
Value RK_36010 = ({ const Value t67688[] = {sc_35953, C7_35996}; call(G.bedOf_4195, undefined, t67688, uint32_t(2)); }); double sand3_36011 = (truthy(({ const Value t67693 = ({ const Value t67692 = get(o_35957, NM(1792), SITE(41521)); !truthy(t67692) ? t67692 : Value(!truthy(M7_35960)); }); !truthy(t67693) ? t67693 : Value(equal(get(get(get(sc_35953, NM(4), SITE(41522)), NM(104), SITE(41523)), NM(80), SITE(41524)), TX(48))); })) ? ({ Value t67691 = ({ const Value t67689[] = {get(e_35978, NM(296), SITE(41520)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67689, uint32_t(3)); }); (num(t67691) * (1.0 - num(({ const Value t67690[] = {slope2_35999, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67690, uint32_t(3)); })))); }) : 0.0);
Value K2_36012 = ({ const Value t67733 = made(SHAPE(663), {({ const Value t67694 = get(e_35978, NM(296), SITE(41525)); truthy(t67694) ? t67694 : Value(0.0); }), ((sand3_36011 > 0.0) ? ({ const Value t67695[] = {get(C7_35996, NM(186), SITE(41526)), (less(({ const Value t67696[] = {Value(({ Value t67697 = element(get(C7_35996, NM(186), SITE(41527)), 0.0); (num(t67697) / Jmax(1.0, num(element(get(C7_35996, NM(186), SITE(41528)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67696, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36011 * (0.86 + (0.14 * num(({ const Value t67698[] = {sd_35963, Value(78.0), Value((num(X_35970) / 19.0)), Value((num(z_35980) / 23.0))}; call(G.noise2_270, undefined, t67698, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67695, uint32_t(3)); }) : ((wild3_36009 > 0.0) ? ({ const Value t67699[] = {get(C7_35996, NM(186), SITE(41529)), ({ const Value t67700 = sc_35953; ({ const Value t67701[] = {({ const Value t67702[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67703[] = {add(({ const Value t67704[] = {sd_35963, Value(77.0), Value((num(X_35970) / 33.0)), Value((num(z_35980) / 41.0))}; call(G.noise2_270, undefined, t67704, uint32_t(4)); }), slope2_35999), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67703, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t67702, uint32_t(3)); })}; invoke(t67700, NM(584), SITE(41530), t67701, uint32_t(1)); }); }), Value((wild3_36009 * (0.93 + (0.07 * num(({ const Value t67705[] = {sd_35963, Value(78.0), Value((num(X_35970) / 19.0)), Value((num(z_35980) / 23.0))}; call(G.noise2_270, undefined, t67705, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67699, uint32_t(3)); }) : get(C7_35996, NM(186), SITE(41531)))), Value((truthy(({ const Value t67712 = ({ const Value t67711 = ({ const Value t67710 = ({ const Value t67709 = ({ const Value t67708 = humid_35958; !truthy(t67708) ? t67708 : Value(!truthy(M7_35960)); }); !truthy(t67709) ? t67709 : Value(!truthy(get(C7_35996, NM(586), SITE(41532)))); }); !truthy(t67710) ? t67710 : Value(!truthy(get(p_35969, NM(1793), SITE(41533)))); }); !truthy(t67711) ? t67711 : Value(equal(get(e_35978, NM(754), SITE(41534)), null)); }); !truthy(t67712) ? t67712 : Value(less(get(e_35978, NM(550), SITE(41535)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67706[] = {add(slope2_35999, Value((0.3 * num(({ const Value t67707[] = {sd_35963, Value(82.0), Value((num(X_35970) / 9.0)), Value((num(z_35980) / 11.0))}; call(G.noise2_270, undefined, t67707, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67706, uint32_t(3)); }))) : 0.0)), Value(sh4_35998), slope2_35999, Value(((deep4_35997 > 0.0) && less(get(e_35978, NM(550), SITE(41536)), Value(1.1), 0))), Value((num(side8_35956) * num(({ Value t67713 = (less(side8_35956, Value(0.0), 0) ? get(p_35969, NM(1784), SITE(41537)) : get(p_35969, NM(1785), SITE(41538))); add(t67713, get(e_35978, NM(550), SITE(41539))); })))), (truthy(({ const Value t67732 = humid_35958; !truthy(t67732) ? t67732 : Value(!truthy(M7_35960)); })) ? ({ const Value t67714[] = {({ const Value t67715[] = {({ const Value t67716 = get(C7_35996, NM(619), SITE(41540)); truthy(t67716) ? t67716 : G.STONE4_4192; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4190, undefined, t67715, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67717 = get(e_35978, NM(1794), SITE(41541)); truthy(t67717) ? t67717 : Value(0.0); })))))}; call(G.dim5_4191, undefined, t67714, uint32_t(2)); }) : (truthy(M7_35960) ? ({ const Value t67718 = get(C7_35996, NM(619), SITE(41542)); truthy(t67718) ? t67718 : G.STONE4_4192; }) : ((fan2_36007 > 0.02) ? ({ const Value t67719[] = {({ const Value t67720[] = {RK_36010}; call(G.warm12_4194, undefined, t67720, uint32_t(1)); }), (equal(get(get(get(sc_35953, NM(4), SITE(41550)), NM(104), SITE(41551)), NM(80), SITE(41552)), TX(48)) ? ({ const Value t67721[] = {({ const Value t67722[] = {RK_36010, get(C7_35996, NM(186), SITE(41543)), Value(0.35)}; call(G.mixc7_4190, undefined, t67722, uint32_t(3)); }), Value(1.02)}; call(G.dim5_4191, undefined, t67721, uint32_t(2)); }) : (equal(get(get(get(sc_35953, NM(4), SITE(41547)), NM(104), SITE(41548)), NM(80), SITE(41549)), TX(56)) ? ({ const Value t67723[] = {({ const Value t67724[] = {({ const Value t67725 = get(C7_35996, NM(619), SITE(41544)); truthy(t67725) ? t67725 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67724, uint32_t(1)); }), ({ const Value t67726 = sc_35953; ({ const Value t67727[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67726, NM(219), SITE(41545), t67727, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4190, undefined, t67723, uint32_t(3)); }) : ({ const Value t67728[] = {({ const Value t67729[] = {({ const Value t67730 = get(C7_35996, NM(619), SITE(41546)); truthy(t67730) ? t67730 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67729, uint32_t(1)); }), Value(1.12)}; call(G.dim5_4191, undefined, t67728, uint32_t(2)); }))), Value(fan2_36007)}; call(G.mixc7_4190, undefined, t67719, uint32_t(3)); }) : ({ const Value t67731[] = {RK_36010}; call(G.warm12_4194, undefined, t67731, uint32_t(1)); })))), Value(r4_36006), Value(fan2_36007), Value(wo2_36003), null, get(C7_35996, NM(586), SITE(41553)), (truthy(get(C7_35996, NM(586), SITE(41556))) ? get(get(C7_35996, NM(586), SITE(41554)), NM(80), SITE(41555)) : Value(0.0)), C7_35996, Value(0.0)}); set(e_35978, NM(1195), t67733, SITE(41557)); t67733; });
if (truthy(({ const bool t67735 = (wo2_36003 > 0.01); t67735 ? Value(t67735) : ({ const Value t67734 = humid_35958; !truthy(t67734) ? t67734 : get(o_35957, NM(1792), SITE(41558)); }); }))) {
(void)({ const Value t67750 = ({ const Value t67736[] = {((vale_36000 > 0.01) ? ({ const Value t67737[] = {({ const Value t67738 = sc_35953; ({ const Value t67739[] = {X_35970, z_35980, side8_35956}; invoke(t67738, NM(1534), SITE(41559), t67739, uint32_t(3)); }); }), ({ const Value t67740 = sc_35953; ({ const Value t67741[] = {element(humid_35958, 2.0)}; invoke(t67740, NM(219), SITE(41560), t67741, uint32_t(1)); }); }), Value((0.6 * vale_36000))}; call(G.mixc7_4190, undefined, t67737, uint32_t(3)); }) : ({ const Value t67742 = sc_35953; ({ const Value t67743[] = {X_35970, z_35980, side8_35956}; invoke(t67742, NM(1534), SITE(41561), t67743, uint32_t(3)); }); })), Value(({ double t67749 = ({ double t67747 = (0.92 + (0.16 * num(({ const Value t67744[] = {sd_35963, Value(79.0), Value((num(X_35970) / 37.0)), Value((num(z_35980) / 41.0))}; call(G.noise2_270, undefined, t67744, uint32_t(4)); })))); (t67747 * (1.0 - ((0.15 * vale_36000) * num(({ const Value t67745[] = {({ const Value t67746 = get(e_35978, NM(296), SITE(41562)); truthy(t67746) ? t67746 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67745, uint32_t(3)); }))))); }); (t67749 * (1.0 - ((0.24 * vale_36000) * (1.0 - num(({ const Value t67748[] = {get(e_35978, NM(550), SITE(41563)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67748, uint32_t(3)); })))))); }))}; call(G.dim5_4191, undefined, t67736, uint32_t(2)); }); set(K2_36012, NM(1067), t67750, SITE(41564)); t67750; });
}
if (truthy(({ const Value t67756 = ({ const Value t67755 = ({ const Value t67752 = ({ const Value t67751 = dryness_35961; !truthy(t67751) ? t67751 : Value(equal(get(e_35978, NM(754), SITE(41565)), null)); }); !truthy(t67752) ? t67752 : Value(!truthy(under13_35979)); }); !truthy(t67755) ? t67755 : Value(!truthy(({ const Value t67754 = get(C7_35996, NM(586), SITE(41566)); !truthy(t67754) ? t67754 : ({ const Value t67753 = get(get(C7_35996, NM(586), SITE(41567)), NM(855), SITE(41568)); truthy(t67753) ? t67753 : get(get(C7_35996, NM(586), SITE(41569)), NM(754), SITE(41570)); }); }))); }); !truthy(t67756) ? t67756 : Value(!truthy(get(C7_35996, NM(159), SITE(41571)))); }))) {
{
Value green5_36032 = ({ const Value t67757[] = {Value(({ Value t67759 = element(get(K2_36012, NM(186), SITE(41572)), 1.0); (num(t67759) - ({ Value t67758 = element(get(K2_36012, NM(186), SITE(41573)), 0.0); Jmax(num(t67758), num(element(get(K2_36012, NM(186), SITE(41574)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67757, uint32_t(3)); });
if (less(green5_36032, Value(0.0), 1)) {
(void)({ const Value t67763 = ({ const Value t67760[] = {get(K2_36012, NM(186), SITE(41575)), Value(({ double t67762 = (num(green5_36032) * (truthy(get(C7_35996, NM(586), SITE(41576))) ? 0.55 : 1.0)); (t67762 * ({ Value t67761 = j_35977->v; f4105(sc_35953, dryness_35961, l_35968, num(t67761), p_35969, side8_35956, up__35984, on14_35989); })); }))}; call(G.tinged_1516, undefined, t67760, uint32_t(2)); }); set(K2_36012, NM(186), t67763, SITE(41577)); t67763; });
}
}
}
if (((less(chir2_35973, Value(0.0), 1) && !truthy(get(C7_35996, NM(586), SITE(41578)))) && equal(get(e_35978, NM(754), SITE(41579)), null))) {
(void)({ const Value t67764[] = {sc_35953, K2_36012, chir2_35973}; call(G.needles_4201, undefined, t67764, uint32_t(3)); });
}
if (truthy(get(e_35978, NM(433), SITE(41580)))) {
(void)({ const Value t67765 = K2_36012; set(get(e_35978, NM(433), SITE(41581)), NM(1195), t67765, SITE(41582)); t67765; });
}
if (truthy(get(o_35957, NM(1797), SITE(41583)))) {
(void)({ const double t67768 = (truthy(({ const Value t67766 = o_35957; ({ const Value t67767[] = {X_35970, z_35980, get(e_35978, NM(550), SITE(41584))}; invoke(t67766, NM(1797), SITE(41585), t67767, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36012, NM(1733), Value(t67768), SITE(41586)); t67768; });
}
}
} }
}
} }
if (truthy(get(o_35957, NM(1792), SITE(41587)))) {
{
Value now4_36033 = Value(array()); Value lit8_36034 = Value(array());
{ double i_36040 = 0.0;
for (; less(Value(i_36040), N8_35962, 0); (i_36040 = (i_36040 + 1.0))) {
{
(void)({ const Value t67770 = now4_36033; ({ const Value t67771[] = {({ const Value t67772 = element(col_35955, i_36040); ({ const Value t67773[] = {Value(function(w4111, "", 1, {}, 2))}; invoke(t67772, NM(16), SITE(41588), t67773, uint32_t(1)); }); })}; invoke(t67770, NM(2), SITE(41589), t67771, uint32_t(1)); }); });
(void)({ const Value t67774 = lit8_36034; ({ const Value t67775[] = {({ const Value t67776 = element(col_35955, i_36040); ({ const Value t67777[] = {Value(function(w4112, "", 1, {}, 2))}; invoke(t67776, NM(16), SITE(41590), t67777, uint32_t(1)); }); })}; invoke(t67774, NM(2), SITE(41591), t67775, uint32_t(1)); }); });
}
} }

Value trees4_36037 = (truthy(humid_35958) ? f4114(({ const Value t67778 = col_35955; ({ const Value t67779[] = {Value(function(w4117, "", 1, {}, 2))}; invoke(t67778, NM(16), SITE(41592), t67779, uint32_t(1)); }); }), N8_35962) : null); Value bare6_36038 = (truthy(humid_35958) ? f4114(({ const Value t67780 = col_35955; ({ const Value t67781[] = {Value(function(w4119, "", 1, {}, 2))}; invoke(t67780, NM(16), SITE(41593), t67781, uint32_t(1)); }); }), N8_35962) : null); Value twice_36039 = (truthy(humid_35958) ? f4114(f4114(now4_36033, N8_35962), N8_35962) : null);
{ double i_36059 = (truthy(element(get(o_35957, NM(424), SITE(41594)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67783 = i_36059; less(Value(t67783), (truthy(element(get(o_35957, NM(424), SITE(41595)), 1.0)) ? Value((num(N8_35962) - 1.0)) : N8_35962), 0); }); (i_36059 = (i_36059 + 1.0))) {
{ double j_36060 = 4.0;
for (; ({ double t67785 = j_36060; (t67785 < (num(lengthOf(element(col_35955, i_36059), SITE(41596))) - 4.0)); }); (j_36060 = (j_36060 + 1.0))) {
{
Value q2_36061 = element(now4_36033, i_36059); double v_36062 = ({ double t67786 = i_36059; f4113(now4_36033, Value(t67786), Value(j_36060), N8_35962); }); Value K2_36063 = get(({ Value t67787 = element(col_35955, i_36059); element(t67787, j_36060); }), NM(1195), SITE(41597));
if (less(get(K2_36063, NM(700), SITE(41598)), Value(0.3), 1)) {
(void)({ const Value t67792 = ({ const Value t67788[] = {get(K2_36063, NM(259), SITE(41599)), Value((1.0 + ({ double t67790 = (({ double t67789 = i_36059; f4113(lit8_36034, Value(t67789), Value(j_36060), N8_35962); }) - 1.0); (t67790 * (truthy(M7_35960) ? 1.0 : 0.65)); }))), ({ const Value t67791[] = {get(K2_36063, NM(700), SITE(41600)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67791, uint32_t(3)); })}; call(G.mix3_265, undefined, t67788, uint32_t(3)); }); set(K2_36063, NM(259), t67792, SITE(41601)); t67792; });
}
(void)({ const Value t67796 = (truthy(humid_35958) ? ({ Value t67793 = element(twice_36039, i_36059); element(t67793, j_36060); }) : Value(Jmax(v_36062, ({ double t67795 = (0.8 * num(element(q2_36061, j_36060))); (t67795 * num(({ const Value t67794[] = {get(K2_36063, NM(700), SITE(41602)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67794, uint32_t(3)); }))); })))); set(K2_36063, NM(61), t67796, SITE(41603)); t67796; });
if (truthy(humid_35958)) {
{
(void)({ const double t67799 = Jmin(1.0, ({ double t67798 = ({ double t67797 = i_36059; f4113(trees4_36037, Value(t67797), Value(j_36060), N8_35962); }); (t67798 * (1.0 - (0.8 * num(get(K2_36063, NM(61), SITE(41604)))))); })); set(K2_36063, NM(334), Value(t67799), SITE(41605)); t67799; });
(void)({ const Value t67802 = ({ const Value t67800[] = {get(K2_36063, NM(1405), SITE(41606)), Value(({ double t67801 = i_36059; f4113(bare6_36038, Value(t67801), Value(j_36060), N8_35962); })), Value(0.85)}; call(G.mix3_265, undefined, t67800, uint32_t(3)); }); set(K2_36063, NM(1405), t67802, SITE(41607)); t67802; });
}
}
}
} }
} }
}
}
{ double i_36064 = 1.0;
for (; ({ double t67804 = i_36064; (t67804 < (num(N8_35962) - 2.0)); }); (i_36064 = (i_36064 + 1.0))) {
if ((({ Value t67805 = get(element(LG_35954, (i_36064 + 1.0)), NM(103), SITE(41608)); (num(t67805) - num(get(element(LG_35954, i_36064), NM(103), SITE(41609)))); }) < 0.1)) {
{ double j_36065 = 0.0;
for (; ({ double t67807 = j_36065; less(Value(t67807), lengthOf(element(col_35955, i_36064), SITE(41610)), 0); }); (j_36065 = (j_36065 + 1.0))) {
{
Value a2_36066 = ({ Value t67808 = element(col_35955, i_36064); element(t67808, j_36065); }); Value b_36067 = ({ Value t67809 = element(col_35955, (i_36064 + 1.0)); element(t67809, j_36065); });
if ((std::fabs(({ Value t67810 = get(a2_36066, NM(140), SITE(41611)); (num(t67810) - num(get(b_36067, NM(140), SITE(41612)))); })) < 1.6)) {
(void)({ Value t67815 = get(a2_36066, NM(1195), SITE(41619)); ({ const double t67814 = ({ Value t67813 = get(b_36067, NM(1195), SITE(41617)); ({ const double t67812 = (0.5 * num(({ Value t67811 = get(get(a2_36066, NM(1195), SITE(41613)), NM(259), SITE(41614)); add(t67811, get(get(b_36067, NM(1195), SITE(41615)), NM(259), SITE(41616))); }))); set(t67813, NM(259), Value(t67812), SITE(41618)); t67812; }); }); set(t67815, NM(259), Value(t67814), SITE(41620)); t67814; }); });
}
}
} }
}
} }
return undefined;
}
// function 129666
Value w4111(const Call& c) { (void)c;     Value e_36041 = c[0]; 
return get(get(e_36041, NM(1195), SITE(41627)), NM(61), SITE(41628));
}
// function 129756
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   const Value damp_36120 = c.fn->held_()[0]; const Value sc_36108 = c.fn->held_()[1];  Value e_36137 = c[0]; 
return (truthy(({ const Value t68004 = damp_36120; truthy(t68004) ? t68004 : Value(less(get(get(e_36137, NM(1195), SITE(41828)), NM(334), SITE(41829)), Value(0.12), 1)); })) ? ({ const Value t68002[] = {sc_36108, get(e_36137, NM(1195), SITE(41826))}; call(G.E__4212, undefined, t68002, uint32_t(2)); }) : ({ const Value t68003[] = {sc_36108, get(e_36137, NM(1195), SITE(41827))}; call(G.G__4210, undefined, t68003, uint32_t(2)); }));
}
// function 130120
Value w4212(const Call& c) { (void)c;   const Value r4_36530 = c.fn->held_()[0]; Box* m3_36589 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36511 = c.fn->held_()[2]; Box* i_36529 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36525 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36527 = c.fn->held_()[5];  Value e_36591 = c[0]; 
return f4211(add(e_36591, Value((40.0 * num(m3_36589->v)))), sd_36511, i_36529, j_36525, side8_36527);
}
// wall6 130649
Value f4318(double oa_37351, Value ha_37352, double ob_37353, Value hb_37354, Value c2_37355, Value at19_37326, Value side8_37349, Value L5_37325, Value A3_37344, Value B14_37345) { 

if (less(side8_37349, Value(0.0), 0)) {
(void)({ const Value t69931 = L5_37325; ({ const Value t69932[] = {f4319(A3_37344, oa_37351, ha_37352, at19_37326, side8_37349), f4319(B14_37345, oa_37351, ha_37352, at19_37326, side8_37349), f4319(B14_37345, ob_37353, hb_37354, at19_37326, side8_37349), f4319(A3_37344, ob_37353, hb_37354, at19_37326, side8_37349), c2_37355, Value(3.0)}; invoke(t69931, NM(1749), SITE(43240), t69932, uint32_t(6)); }); });
} else {
(void)({ const Value t69933 = L5_37325; ({ const Value t69934[] = {f4319(B14_37345, oa_37351, ha_37352, at19_37326, side8_37349), f4319(A3_37344, oa_37351, ha_37352, at19_37326, side8_37349), f4319(A3_37344, ob_37353, hb_37354, at19_37326, side8_37349), f4319(B14_37345, ob_37353, hb_37354, at19_37326, side8_37349), c2_37355, Value(3.0)}; invoke(t69933, NM(1749), SITE(43241), t69934, uint32_t(6)); }); });
}
return undefined;
}
// glow4 132080
double f4403(double o_38028, double h4_38029, Value s2_38030, Value t_37904, Value rowsOf2_37935) { Globals& G = *now_; 
double ds_38031 = std::fabs(({ double t71318 = ({ double t71317 = ({ double t71316 = ({ double t71315 = (num(s2_38030) - num(get(t_37904, NM(103), SITE(43933)))); Jmod(t71315, G.LAMPS2_1018); }); (t71316 + (G.LAMPS2_1018 * 1.5)); }); Jmod(t71317, G.LAMPS2_1018); }); (t71318 - (G.LAMPS2_1018 / 2.0)); }));
double g_38032 = 0.0;
for (Walk t71319(rowsOf2_37935); t71319.next();) { Value r4_38033 = t71319.now();
(void)(g_38032 = ({ double t71320 = g_38032; (t71320 + (1.0 / (1.0 + (((Jpow((o_38028 - num(r4_38033)), 2.0) + Jpow((h4_38029 - 5.2), 2.0)) + (ds_38031 * ds_38031)) / 3.2)))); }));
}
return g_38032;
}
// on14 134847
Value f4495(Value s2_38755, Value o_38756, Value P15_38738, double S03_38740, double step5_38745, Value at19_38739) { Globals& G = *now_; 
Value i_38757 = ({ const Value t72133[] = {Value(0.0), ({ const Value t72134[] = {Value((num(lengthOf(P15_38738, SITE(44260))) - 2.0)), ({ const Value t72135[] = {Value(((num(s2_38755) - S03_38740) / step5_38745))}; call(G.floor7_4407, undefined, t72135, uint32_t(1)); })}; call(G.min10_4405, undefined, t72134, uint32_t(2)); })}; call(G.max10_4406, undefined, t72133, uint32_t(2)); }); double u_38758 = ((num(s2_38755) - num(get(element(P15_38738, i_38757), NM(103), SITE(44261)))) / step5_38745); Value a2_38759 = ({ const Value t72136[] = {element(P15_38738, i_38757), Value((-num(o_38756))), get(element(P15_38738, i_38757), NM(542), SITE(44262))}; call(at19_38739, undefined, t72136, uint32_t(3)); }); Value b_38760 = ({ const Value t72137[] = {element(P15_38738, add(i_38757, Value(1.0))), Value((-num(o_38756))), get(element(P15_38738, add(i_38757, Value(1.0))), NM(542), SITE(44263))}; call(at19_38739, undefined, t72137, uint32_t(3)); });
return listed({({ Value t72139 = element(a2_38759, 0.0); add(t72139, Value((({ Value t72138 = element(b_38760, 0.0); (num(t72138) - num(element(a2_38759, 0.0))); }) * u_38758))); }), ({ Value t72141 = element(a2_38759, 1.0); add(t72141, Value((({ Value t72140 = element(b_38760, 1.0); (num(t72140) - num(element(a2_38759, 1.0))); }) * u_38758))); }), ({ Value t72143 = element(a2_38759, 2.0); add(t72143, Value((({ Value t72142 = element(b_38760, 2.0); (num(t72142) - num(element(a2_38759, 2.0))); }) * u_38758))); })});
}
// board6 135172
Value f4539(Value S44_39111, Value L5_39112, Value p_39113, Value at19_39114, double o_39115, Value side8_39116, Value out10_39117, Value big4_39118, Value look7_39119, Value bars7_39120) { if (missing(big4_39118)) big4_39118 = Value(1.0); if (missing(bars7_39120)) bars7_39120 = Value(0.0); 
Value f3_39121 = ({ const Value t72543 = S44_39111; ({ const Value t72544[] = {p_39113, Value(0.05)}; invoke(t72543, NM(158), SITE(44462), t72544, uint32_t(2)); }); }); Value g_39122 = ({ const Value t72545 = S44_39111; ({ const Value t72546[] = {p_39113, Value(0.07)}; invoke(t72545, NM(158), SITE(44463), t72546, uint32_t(2)); }); }); double w_39124 = (0.38 * num(big4_39118)); double y02_39125 = (less(big4_39118, Value(1.0), 1) ? 0.95 : 0.75); double y12_39126 = (y02_39125 + (0.76 * num(big4_39118))); double to2_39127 = (-num(side8_39116));
for (Walk t72547(listed({Value(((-0.22) * num(big4_39118))), Value((0.22 * num(big4_39118)))})); t72547.next();) { Value e_39134 = t72547.now();
(void)({ const Value t72548 = S44_39111; ({ const Value t72549[] = {L5_39112, p_39113, at19_39114, add(Value(o_39115), e_39134), Value(0.06), Value((y12_39126 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t72548, NM(1097), SITE(44464), t72549, uint32_t(8)); }); });
}
(void)({ const Value t72550 = L5_39112; ({ const Value t72551[] = {f4540(f3_39121, (o_39115 - w_39124), y02_39125, at19_39114, p_39113), f4540(f3_39121, (o_39115 + w_39124), y02_39125, at19_39114, p_39113), f4540(f3_39121, (o_39115 + w_39124), y12_39126, at19_39114, p_39113), f4540(f3_39121, (o_39115 - w_39124), y12_39126, at19_39114, p_39113), (truthy(look7_39119) ? element(look7_39119, 0.0) : listed({Value(232.0), Value(233.0), Value(229.0)})), Value(19.0)}; invoke(t72550, NM(1749), SITE(44465), t72551, uint32_t(6)); }); });
Value b_39128 = ({ const Value t72552 = S44_39111; ({ const Value t72553[] = {p_39113, Value(0.04)}; invoke(t72552, NM(158), SITE(44466), t72553, uint32_t(2)); }); });
(void)({ const Value t72554 = L5_39112; ({ const Value t72555[] = {f4540(b_39128, (o_39115 + w_39124), y02_39125, at19_39114, p_39113), f4540(b_39128, (o_39115 - w_39124), y02_39125, at19_39114, p_39113), f4540(b_39128, (o_39115 - w_39124), y12_39126, at19_39114, p_39113), f4540(b_39128, (o_39115 + w_39124), y12_39126, at19_39114, p_39113), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t72554, NM(1749), SITE(44467), t72555, uint32_t(6)); }); });
double m3_39129 = ((y02_39125 + y12_39126) / 2.0); Value RED22_39130 = (truthy(look7_39119) ? element(look7_39119, 1.0) : listed({Value(204.0), Value(44.0), Value(36.0)}));
if (truthy(bars7_39120)) {
{ double i_39135 = 0.0;
for (; less(Value(i_39135), bars7_39120, 0); (i_39135 = (i_39135 + 1.0))) {
{
double x_39136 = (o_39115 + ((({ double t72557 = i_39135; (t72557 - ((num(bars7_39120) - 1.0) / 2.0)); }) * 0.24) * num(big4_39118))); double t_39137 = (0.07 * num(big4_39118)); double s2_39138 = ((0.1 * num(big4_39118)) * to2_39127); double y_39139 = (0.29 * num(big4_39118));
(void)({ const Value t72558 = L5_39112; ({ const Value t72559[] = {f4540(g_39122, ((x_39136 - t_39137) - s2_39138), (m3_39129 - y_39139), at19_39114, p_39113), f4540(g_39122, ((x_39136 + t_39137) - s2_39138), (m3_39129 - y_39139), at19_39114, p_39113), f4540(g_39122, ((x_39136 + t_39137) + s2_39138), (m3_39129 + y_39139), at19_39114, p_39113), f4540(g_39122, ((x_39136 - t_39137) + s2_39138), (m3_39129 + y_39139), at19_39114, p_39113), RED22_39130, Value(19.0)}; invoke(t72558, NM(1749), SITE(44468), t72559, uint32_t(6)); }); });
}
} }
} else {
for (Walk t72560(listed({Value(((-0.36) * num(big4_39118))), Value(0.0)})); t72560.next();) { Value c2_39140 = t72560.now();
for (Walk t72561(listed({Value((-1.0)), Value(1.0)})); t72561.next();) { Value u_39141 = t72561.now();
{
double x02_39142 = (o_39115 + (to2_39127 * num(c2_39140))); double tip2_39143 = (0.2 * num(big4_39118)); double t_39144 = (0.18 * num(big4_39118)); double e_39145 = ((num(u_39141) * (y12_39126 - y02_39125)) / 2.0); Value q2_39146 = listed({f4540(g_39122, x02_39142, (m3_39129 + e_39145), at19_39114, p_39113), f4540(g_39122, (x02_39142 + (to2_39127 * t_39144)), (m3_39129 + e_39145), at19_39114, p_39113), f4540(g_39122, (x02_39142 + (to2_39127 * (t_39144 + tip2_39143))), m3_39129, at19_39114, p_39113), f4540(g_39122, (x02_39142 + (to2_39127 * tip2_39143)), m3_39129, at19_39114, p_39113)});
if (((to2_39127 * num(u_39141)) > 0.0)) {
(void)({ const Value t72562 = L5_39112; ({ const Value t72563[] = {element(q2_39146, 3.0), element(q2_39146, 2.0), element(q2_39146, 1.0), element(q2_39146, 0.0), RED22_39130, Value(19.0)}; invoke(t72562, NM(1749), SITE(44469), t72563, uint32_t(6)); }); });
} else {
(void)({ const Value t72564 = L5_39112; ({ Arr* t72565 = array(3); spread(t72565, q2_39146); t72565->push(RED22_39130); t72565->push(Value(19.0)); const Value t72565r = invoke(t72564, NM(1749), SITE(44470), t72565->a, uint32_t(t72565->n)); keep(t72565); t72565r; }); });
}
}
}
}
}
(void)({ const Value t72566 = get(out10_39117, NM(1088), SITE(44471)); ({ const Value t72567[] = {made(SHAPE(693), {({ const Value t72568[] = {({ const Value t72569 = S44_39111; ({ const Value t72570[] = {p_39113, Value(0.14)}; invoke(t72569, NM(158), SITE(44472), t72570, uint32_t(2)); }); }), Value(o_39115), add(get(p_39113, NM(542), SITE(44473)), Value(m3_39129))}; call(at19_39114, undefined, t72568, uint32_t(3)); }), side8_39116, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t72566, NM(2), SITE(44474), t72567, uint32_t(1)); }); });
return undefined;
}
// uv 137649
Value f4625(Value x_39717, Value y_39718, Value r5_39696, double g_39708, Value rise_39703) { 
return listed({x_39717, Value((((num(y_39718) - num(get(r5_39696, NM(368), SITE(45790)))) * g_39708) / num(rise_39703)))});
}
Value w4625(const Call& c) { (void)c; const Value r5_39696 = c.fn->held_()[0]; const double g_39708 = num(c.fn->held_()[1]); const Value rise_39703 = c.fn->held_()[2]; return Value(f4625(c[0], c[1], r5_39696, g_39708, rise_39703)); }
// skin4 137751
Value f4656(Value p_39864, Value b_39865, Value n3_39866, Value c2_39867, Value U2_39665, Box* over25_39693, Value s2_39675, Value f3_39653, Value V5_39657, Box* at19_39681) { Globals& G = *now_; 
Value l_39868 = ({ const Value t74187[] = {p_39864}; call(G.pieces2_4516, undefined, t74187, uint32_t(1)); }); Value gone2_39869 = Value(array());
for (Walk t74188(f4655(b_39865, over25_39693, s2_39675, f3_39653)); t74188.next();) { Value q2_39871 = t74188.now();
{
const Value t74190 = listOf(({ const Value t74189[] = {l_39868, q2_39871}; call(G.without3_4515, undefined, t74189, uint32_t(2)); })); Value a2_39872 = element(t74190, 0.0); Value g_39873 = element(t74190, 1.0);
(void)(l_39868 = a2_39872);
(void)({ const Value t74191 = gone2_39869; ({ Arr* t74192 = array(1); spread(t74192, g_39873); const Value t74192r = invoke(t74191, NM(2), SITE(45870), t74192->a, uint32_t(t74192->n)); keep(t74192); t74192r; }); });
}
}
Value z_39870 = Value(function(w4657, "z", 1, {b_39865}, 2));
for (Walk t74193(l_39868); t74193.next();) { Value q2_39875 = t74193.now();
(void)({ Value t74196 = ({ const Value t74194 = q2_39875; ({ const Value t74195[] = {z_39870}; invoke(t74194, NM(16), SITE(45871), t74195, uint32_t(1)); }); }); f4654(t74196, G.SKIN7_4523, c2_39867, n3_39866, U2_39665, undefined, V5_39657, at19_39681); });
}
for (Walk t74197(gone2_39869); t74197.next();) { Value q2_39876 = t74197.now();
(void)({ Value t74200 = ({ const Value t74198 = q2_39876; ({ const Value t74199[] = {z_39870}; invoke(t74198, NM(16), SITE(45872), t74199, uint32_t(1)); }); }); f4654(t74200, G.PLAIN6_4526, c2_39867, n3_39866, undefined, undefined, V5_39657, at19_39681); });
}
return undefined;
}
// function 137887
Value w4682(const Call& c) { (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40018 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40021 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40029 = c[0]; Value h4_40030 = c[1]; Value b_40031 = c[2]; 
return listed({Value((num(b_40031) - num(B14_39687->v))), Value(({ double t74306 = (num(a2_40029) - num(x_40018->v)); Jhypot(t74306, (num(h4_40030) - num(y_40021->v))); }))});
}
// slope2 138270
Value f4733(double dx_40330, double dz_40331, Value swim2_40266, Value sc_40261, Value out10_40263, Value X_40286, Value ex_40292, Value eb_40293, Value Z7_40287, Value i_40262, Value sg_40269, double cs2_40278, double sn_40279) { Globals& G = *now_; 
return ({ const Value t74824[] = {Value((({ Value t74825 = f4731(Value(dx_40330), Value(dz_40331), swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279); (num(t74825) - num(f4731(Value((-dx_40330)), Value((-dz_40331)), swim2_40266, sc_40261, out10_40263, X_40286, ex_40292, eb_40293, Z7_40287, i_40262, sg_40269, cs2_40278, sn_40279))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_264, undefined, t74824, uint32_t(3)); });
}
// lanes 139528
Value w4822(const Call& c) { (void)c;      
return Value(0.0);
}
// function 139636
Value w4833(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40924 = c[0]; 
return Value(({ Value t76201 = element(element(get(f3_40924, NM(124), SITE(47318)), 0.0), 0.0); less(t76201, Value(G.STALL_4396), 0); }));
}
// function 139657
Value w4838(const Call& c) { (void)c;   const Value seats3_40894 = c.fn->held_()[0]; const double a2_40879 = num(c.fn->held_()[1]); const Value b_40880 = c.fn->held_()[2]; const Value s2_40918 = c.fn->held_()[3]; const Value S44_40892 = c.fn->held_()[4]; const Value low9_40922 = c.fn->held_()[5]; const Value sc_40874 = c.fn->held_()[6]; const Value S03_40878 = c.fn->held_()[7]; const Value cache2_40881 = c.fn->held_()[8]; const Value out10_40876 = c.fn->held_()[9];  const Value t76215 = listOf(c[0]); Value X_40937 = element(t76215, 0.0); Value d_40938 = element(t76215, 1.0); Value y_40939 = element(t76215, 2.0); Value who3_40940 = element(t76215, 3.0); Value die2_40941 = element(t76215, 4.0); Value h4_40942 = element(t76215, 5.0); Value sit2_40943 = element(t76215, 6.0); 
if (f4850(X_40937, a2_40879, b_40880)) {
(void)({ const Value t76216 = seats3_40894; ({ const Value t76217[] = {listed({({ Value t76219 = f4834(d_40938, s2_40918); f4848(X_40937, t76219, ({ Value t76218 = (truthy(sit2_40943) ? Value((num(y_40939) - 0.46)) : y_40939); add(t76218, f4835((less(d_40938, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_40937) / 8.0)) * 8.0)), Value((Jround((num(d_40938) / 4.0)) * 4.0))})), S44_40892, low9_40922, a2_40879, b_40880, sc_40874, s2_40918, S03_40878, cache2_40881, out10_40876)); }), out10_40876, cache2_40881, sc_40874, S03_40878); }), who3_40940, die2_40941, h4_40942})}; invoke(t76216, NM(2), SITE(47325), t76217, uint32_t(1)); }); });
}
return undefined;
}
// quad2 140614
Value f4973(Value P42_41888, Value C42_41889, double k_41890, Value W42_41891, Value side8_41820, Value L5_41808) { 
for (Walk t77498((less(side8_41820, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t77498.next();) { Value v_41892 = t77498.now();
(void)({ const Value t77499 = L5_41808; ({ const Value t77500[] = {element(P42_41888, v_41892), element(C42_41889, v_41892), Value(k_41890), element(element(W42_41891, v_41892), 0.0), element(element(W42_41891, v_41892), 1.0)}; invoke(t77499, NM(716), SITE(48189), t77500, uint32_t(5)); }); });
}
return undefined;
}
// function 140662
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_41982 = c.fn->held_()[0]; const Value k_41991 = c.fn->held_()[1];  Value q2_41998 = c[0]; Value e_41999 = c[1]; 
return ({ Value t77640 = ({ const Value t77639[] = {element(mid6_41982, e_41999), q2_41998, k_41991}; call(G.mix3_265, undefined, t77639, uint32_t(3)); }); add(t77640, Value((equal(e_41999, Value(1.0)) ? 0.05 : 0.0))); });
}
// dice6 140704
double f4995(double X_42032, Value side8_42027, Value sd_41903, Value n3_42029, Value free4_41901, Value sc_41895, Value z_42028, Value w_41902) { Globals& G = *now_; 
double j_42033 = (std::floor((X_42032 / 260.0)) + (less(side8_42027, Value(0.0), 1) ? G.OTHER4_4676 : 0.0));
return ((((less(({ const Value t77644[] = {sd_41903, add(Value(1773.0), n3_42029), Value(j_42033)}; call(G.hash_268, undefined, t77644, uint32_t(3)); }), Value(0.9), 1) || less(f4980(Value(X_42032), TX(2251), w_41902), Value(0.6), 0)) || !truthy(({ const Value t77645[] = {Value(X_42032), Value(24.0)}; call(free4_41901, undefined, t77645, uint32_t(2)); }))) || less(({ const Value t77646 = get(sc_41895, NM(104), SITE(48255)); ({ const Value t77647[] = {Value(X_42032), z_42028}; invoke(t77646, NM(599), SITE(48256), t77647, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t77643[] = {sd_41903, add(Value(1770.0), n3_42029), Value(j_42033)}; call(G.hash_268, undefined, t77643, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// function 143824
Value w5010(const Call& c) { (void)c;   const Value poly2_42081 = c.fn->held_()[0]; const Value v_42083 = c.fn->held_()[1]; const Value a2_42084 = c.fn->held_()[2]; const Value b_42085 = c.fn->held_()[3];  Value q2_42089 = c[0]; Value i_42090 = c[1]; 
Value r4_42091 = element(poly2_42081, ({ Value t77693 = add(i_42090, Value(1.0)); Jmod(num(t77693), num(lengthOf(poly2_42081, SITE(48282)))); })); Value s2_42092 = element(v_42083, i_42090); Value t_42093 = element(v_42083, ({ Value t77694 = add(i_42090, Value(1.0)); Jmod(num(t77694), num(lengthOf(poly2_42081, SITE(48283)))); }));
if (less(s2_42092, Value(0.0), 2)) {
(void)({ const Value t77695 = a2_42084; ({ const Value t77696[] = {q2_42089}; invoke(t77695, NM(2), SITE(48284), t77696, uint32_t(1)); }); });
}
if (less(s2_42092, Value(0.0), 3)) {
(void)({ const Value t77697 = b_42085; ({ const Value t77698[] = {q2_42089}; invoke(t77697, NM(2), SITE(48285), t77698, uint32_t(1)); }); });
}
if (((num(s2_42092) * num(t_42093)) < 0.0)) {
{
double k_42094 = (num(s2_42092) / (num(s2_42092) - num(t_42093))); Value m3_42095 = made(SHAPE(741), {({ const Value t77699 = get(q2_42089, NM(124), SITE(48286)); ({ const Value t77700[] = {Value(function(w5011, "", 2, {r4_42091, Value(k_42094)}, 2))}; invoke(t77699, NM(16), SITE(48287), t77700, uint32_t(1)); }); }), ({ const Value t77701 = get(q2_42089, NM(126), SITE(48288)); ({ const Value t77702[] = {Value(function(w5012, "", 2, {r4_42091, Value(k_42094)}, 2))}; invoke(t77701, NM(16), SITE(48289), t77702, uint32_t(1)); }); })});
(void)({ const Value t77703 = a2_42084; ({ const Value t77704[] = {m3_42095}; invoke(t77703, NM(2), SITE(48290), t77704, uint32_t(1)); }); });
(void)({ const Value t77705 = b_42085; ({ const Value t77706[] = {m3_42095}; invoke(t77705, NM(2), SITE(48291), t77706, uint32_t(1)); }); });
}
}
return undefined;
}
// out10 144126
Value f5072(Value q2_42432, Value sec7_42428) { 
return add(add(TX(89), ({ const Value t78180 = ({ const Value t78178 = ({ Arr* t78171 = array(2); spread(t78171, ({ const Value t78172 = sec7_42428; ({ const Value t78173[] = {Value(function(w5073, "", 1, {}, 2))}; invoke(t78172, NM(16), SITE(48583), t78173, uint32_t(1)); }); })); spread(t78171, ({ const Value t78176 = ({ const Value t78175 = ({ const Value t78174 = sec7_42428; invoke(t78174, NM(74), SITE(48584), nullptr, uint32_t(0)); }); invoke(t78175, NM(59), SITE(48585), nullptr, uint32_t(0)); }); ({ const Value t78177[] = {Value(function(w5074, "", 1, {}, 2))}; invoke(t78176, NM(16), SITE(48586), t78177, uint32_t(1)); }); })); Value{t78171}; }); ({ const Value t78179[] = {Value(function(w5075, "", 1, {}, 2))}; invoke(t78178, NM(16), SITE(48587), t78179, uint32_t(1)); }); }); ({ const Value t78181[] = {TX(69)}; invoke(t78180, NM(17), SITE(48588), t78181, uint32_t(1)); }); })), TX(91));
}
// topH 144363
Value w5101(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42592 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42593 = num(c.fn->held_()[1]); const double zH_42479 = num(c.fn->held_()[2]); const Value Ol_42464 = c.fn->held_()[3]; Box* a2_42594 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42620 = c[0]; 
double v_42621 = (num(z_42620) - num(z0_42592->v));
if (((v_42621 >= n3_42593) || less(z_42620, Value((zH_42479 - 6.0)), 0))) {
return null;
}
if ((v_42621 <= 0.0)) {
return ({ const Value t79242 = Ol_42464; ({ const Value t79243[] = {z_42620}; invoke(t79242, NM(285), SITE(49208), t79243, uint32_t(1)); }); });
}
double i_42622 = std::floor(v_42621);
return ({ const Value t79244[] = {element(a2_42594->v, i_42622), element(a2_42594->v, (i_42622 + 1.0)), Value((v_42621 - i_42622))}; call(G.mix3_265, undefined, t79244, uint32_t(3)); });
}
// function 144592
Value w5158(const Call& c) { (void)c;   const Value skin4_42725 = c.fn->held_()[0];  Value p_42898 = c[0]; 
return Value(({ Value t79548 = element(p_42898, 2.0); (num(t79548) - num(({ const Value t79546 = skin4_42725; ({ const Value t79547[] = {element(p_42898, 1.0)}; invoke(t79546, NM(148), SITE(49362), t79547, uint32_t(1)); }); }))); }));
}
// function 144867
Value w5214(const Call& c) { (void)c;   const Value rod4_42732 = c.fn->held_()[0];   
return rod4_42732;
}
// function 145313
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43556 = c.fn->held_()[0]; const Value K2_43559 = c.fn->held_()[1]; const Value more8_43561 = c.fn->held_()[2]; const Value names6_43560 = c.fn->held_()[3]; const Value two11_43563 = c.fn->held_()[4]; const Value body3_43562 = c.fn->held_()[5]; const Value gl_43555 = c.fn->held_()[6]; const Value out10_43557 = c.fn->held_()[7];  Value p_43576 = c[0]; Value n3_43577 = c[1]; 
Value side8_43578 = f5044(made(SHAPE(781), {get(q2_43556, NM(83), SITE(49563)), get(q2_43556, NM(148), SITE(49564)), get(q2_43556, NM(373), SITE(49565)), get(q2_43556, NM(1949), SITE(49566)), (less(lengthOf(get(K2_43559, NM(798), SITE(49567)), SITE(49568)), Value(1.0), 1) ? n3_43577 : ({ 0.0; undefined; })), more8_43561})); double h4_43579 = (num(get(p_43576, NM(227), SITE(49569))) * 100.0); Value E2_43580 = ({ const Value t79985 = ({ Value t79984 = G.KINDS_471; element(t79984, element(names6_43560, n3_43577)); }); truthy(t79985) ? t79985 : f5071(((h4_43579 > 220.0) ? 245.0 : 180.0), h4_43579, ((h4_43579 > 220.0) ? 200.0 : 95.0), Value((h4_43579 > 220.0))); });
(void)({ const Value t79990 = ({ const bool t79989 = !!truthy(get(side8_43578, NM(294), SITE(49570))); !t79989 ? Value(t79989) : ({ const Value t79986 = regex(TX(2759), ""); ({ const Value t79987[] = {({ const Value t79988 = element(names6_43560, n3_43577); truthy(t79988) ? t79988 : TX(2); })}; invoke(t79986, NM(72), SITE(49571), t79987, uint32_t(1)); }); }); }); set(side8_43578, NM(294), t79990, SITE(49572)); t79990; });
(void)({ Value t79994 = (truthy(({ const Value t79992 = ({ const Value t79991 = n3_43577; !truthy(t79991) ? t79991 : two11_43563; }); !truthy(t79992) ? t79992 : Value(!truthy(get(p_43576, NM(284), SITE(49573)))); })) ? two11_43563 : body3_43562); Value t79995 = (truthy(n3_43577) ? null : two11_43563); f5271(side8_43578, E2_43580, t79994, t79995, more8_43561, (num(({ Value t79993 = get(p_43576, NM(166), SITE(49574)); add(t79993, get(p_43576, NM(158), SITE(49575))); })) / 2.0), n3_43577, gl_43555, q2_43556, out10_43557); });
return undefined;
}
// moonFolk 146161
Value f5284(Value w_43606, Value a2_43607, Value b_43608, Value time_43609, Value hour_43610) { Globals& G = *now_; 
Value out10_43611 = Value(array()); Value T6_43612 = ({ const Value t80027 = get(({ const Value t80023 = w_43606; ({ const Value t80024[] = {Value((num(add(a2_43607, b_43608)) / 2.0))}; invoke(t80023, NM(480), SITE(49593), t80024, uint32_t(1)); }); }), NM(176), SITE(49594)); truthy(t80027) ? t80027 : get(({ const Value t80025 = w_43606; ({ const Value t80026[] = {b_43608}; invoke(t80025, NM(480), SITE(49595), t80026, uint32_t(1)); }); }), NM(176), SITE(49596)); }); double day17_43613 = (0.25 + ({ double t80030 = (0.75 * num(({ const Value t80028[] = {hour_43610, Value(5.5), Value(8.5)}; call(G.ease_267, undefined, t80028, uint32_t(3)); }))); (t80030 * (1.0 - num(({ const Value t80029[] = {hour_43610, Value(20.0), Value(24.0)}; call(G.ease_267, undefined, t80029, uint32_t(3)); })))); })); Value places2_43614 = ({ Arr* t80031 = array(2); spread(t80031, ({ const Value t80034 = ({ const Value t80032 = (truthy(T6_43612) ? get(T6_43612, NM(102), SITE(49597)) : Value(array())); ({ const Value t80033[] = {Value(function(w5285, "", 1, {b_43608, a2_43607}, 2))}; invoke(t80032, NM(70), SITE(49598), t80033, uint32_t(1)); }); }); ({ const Value t80035[] = {Value(function(w5286, "", 1, {w_43606}, 2))}; invoke(t80034, NM(16), SITE(49599), t80035, uint32_t(1)); }); })); spread(t80031, ({ const Value t80037 = ({ const Value t80036[] = {w_43606, a2_43607, b_43608}; call(G.domesNear_3617, undefined, t80036, uint32_t(3)); }); ({ const Value t80038[] = {Value(function(w5287, "", 1, {w_43606}, 2))}; invoke(t80037, NM(16), SITE(49600), t80038, uint32_t(1)); }); })); Value{t80031}; });
for (Walk t80039(places2_43614); t80039.next();) { const Value t80040 = listOf(t80039.now()); Value x_43618 = element(t80040, 0.0); Value y_43619 = element(t80040, 1.0); Value many4_43620 = element(t80040, 2.0); Value tram2_43621 = element(t80040, 3.0);
{ Box* f3_43622 = box(Value((std::floor((Jmax(num(a2_43607), num(x_43618)) / 60.0)) - 1.0)));
for (bool t80041 = false;; t80041 = true) { if (t80041) { f3_43622 = box(f3_43622->v); (f3_43622->v = Value((num(f3_43622->v) + 1.0)));
 } if (!((num(f3_43622->v) * 60.0) < (Jmin(num(b_43608), num(y_43619)) + 60.0))) break;
for (Walk t80042(listed({Value((-1.0)), Value(1.0)})); t80042.next();) { Value side8_43623 = t80042.now();
{
double e_43624 = (less(side8_43623, Value(0.0), 1) ? 40.0 : 0.0); double n3_43625 = std::floor(num(({ double t80046 = ({ double t80044 = (num(many4_43620) * day17_43613); (t80044 * (0.4 + (1.2 * num(({ const Value t80043[] = {get(w_43606, NM(492), SITE(49601)), Value((7840.0 + e_43624)), f3_43622->v}; call(G.hash_268, undefined, t80043, uint32_t(3)); }))))); }); add(Value(t80046), ({ const Value t80045[] = {get(w_43606, NM(492), SITE(49602)), Value((7841.0 + e_43624)), f3_43622->v}; call(G.hash_268, undefined, t80045, uint32_t(3)); })); })));
{ Box* j_43626 = box(Value(0.0));
for (bool t80047 = false;; t80047 = true) { if (t80047) { j_43626 = box(j_43626->v); (j_43626->v = Value((num(j_43626->v) + 1.0)));
 } if (!less(j_43626->v, Value(n3_43625), 0)) break;
{
double L5_43628 = (40.0 + (90.0 * Jpow(num(f5288(0.0, w_43606, e_43624, f3_43622, j_43626)), 2.0))); double x02_43629 = (({ double t80048 = (num(f3_43622->v) * 60.0); (t80048 + (60.0 * num(f5288(1.0, w_43606, e_43624, f3_43622, j_43626)))); }) - (L5_43628 / 2.0)); double x12_43630 = (x02_43629 + L5_43628);
if (truthy(({ const Value t80053 = ({ const bool t80050 = (((less(Value(x02_43629), x_43618, 0) || less(Value(x12_43630), y_43619, 1)) || less(Value(x12_43630), a2_43607, 0)) || less(Value(x02_43629), b_43608, 1)); t80050 ? Value(t80050) : lengthOf(({ const Value t80049[] = {w_43606, Value((x02_43629 - 4.0)), Value((x12_43630 + 4.0))}; call(G.locksNear_3590, undefined, t80049, uint32_t(3)); }), SITE(49603)); }); truthy(t80053) ? t80053 : ({ const bool t80052 = less(side8_43623, Value(0.0), 1); !t80052 ? Value(t80052) : ({ const Value t80051[] = {w_43606, Value(x02_43629), Value(x12_43630)}; call(G.placeNear_1043, undefined, t80051, uint32_t(3)); }); }); }))) {
continue;
}
double n12_43631 = std::floor((num(f5288(2.0, w_43606, e_43624, f3_43622, j_43626)) * 16.0)); bool kid3_43632 = (Jmod(n12_43631, 8.0) == 7.0); Value v_43633 = (kid3_43632 ? Value(1.1) : ({ const Value t80054[] = {Value(1.0), Value(1.5), f5288(3.0, w_43606, e_43624, f3_43622, j_43626)}; call(G.mix3_265, undefined, t80054, uint32_t(3)); })); double u_43634 = Jmod(({ double t80055 = ((num(time_43609) * num(v_43633)) / L5_43628); (t80055 + (num(f5288(4.0, w_43606, e_43624, f3_43622, j_43626)) * 2.0)); }), 2.0); double dir_43635 = ((u_43634 < 1.0) ? 1.0 : (-1.0)); double X_43636 = (x02_43629 + (L5_43628 * ((u_43634 < 1.0) ? u_43634 : (2.0 - u_43634)))); Value m3_43637 = f5288(5.0, w_43606, e_43624, f3_43622, j_43626); double z_43638 = (truthy(({ const Value t80056 = tram2_43621; !truthy(t80056) ? t80056 : Value(less(side8_43623, Value(0.0), 0)); })) ? (less(m3_43637, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_43637))) : (50.4 + (4.0 * (num(m3_43637) - 0.7)))) : (41.0 + (9.5 * num(m3_43637)))); double id_43639 = num(({ Value t80058 = ({ double t80057 = (num(f3_43622->v) * 16.0); add(Value(t80057), j_43626->v); }); add(t80058, Value((less(side8_43623, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_43636), a2_43607, 0) || less(Value(X_43636), b_43608, 1))) {
continue;
}
double walk6_43641 = ((((Jmod(u_43634, 1.0) * L5_43628) / (0.72 * (kid3_43632 ? 0.66 : 1.0))) * M_PI) + (num(f5288(6.0, w_43606, e_43624, f3_43622, j_43626)) * 6.0));
(void)f5289(X_43636, z_43638, made(SHAPE(783), {Value(n12_43631), Value(walk6_43641), TX(501)}), side8_43623, w_43606, out10_43611, id_43639, dir_43635);
if (less(f5288(7.0, w_43606, e_43624, f3_43622, j_43626), Value(0.72), 1)) {
(void)f5289((X_43636 - (dir_43635 * 0.2)), (z_43638 + 0.75), made(SHAPE(784), {Value(Jmod((n12_43631 + 5.0), 16.0)), Value((walk6_43641 + 1.1)), TX(501), Value((id_43639 + 0.5))}), side8_43623, w_43606, out10_43611, id_43639, dir_43635);
}
}
} }
}
}
} }
}
return out10_43611;
}
// traces 147448
Value f5301(Value A3_43736, Value st6_43737, Value s2_43738, Value side8_43739, Value out10_43740) { Globals& G = *now_; 
(void)({ const double t80210 = 0.0; set(out10_43740, NM(82), Value(t80210), SITE(49694)); t80210; });
Value R6_43741 = get(st6_43737, NM(1971), SITE(49695)); Value m3_43742 = ({ Value t80212; t80212 = ({ const Value t80213 = R6_43741; if (t80213.none()) goto L80211; get(t80213, NM(302), SITE(49696)); }); L80211: t80212; });
if ((!truthy(m3_43742) || !truthy(get(m3_43742, NM(1972), SITE(49697))))) {
return out10_43740;
}
Value P15_43743 = get(m3_43742, NM(876), SITE(49698)); Value F6_43744 = ({ const Value t80214[] = {A3_43736, R6_43741}; call(G.feet2_4866, undefined, t80214, uint32_t(2)); }); double pair3_43745 = (truthy(get(R6_43741, NM(844), SITE(49699))) ? 1.0 : 2.0);
{ double i_43746 = 0.0;
for (; ({ double t80216 = i_43746; (t80216 < G.NR2_4851); }); (i_43746 = (i_43746 + 1.0))) {
{
if (!truthy(({ Value t80217 = get(m3_43742, NM(789), SITE(49700)); element(t80217, i_43746); }))) {
continue;
}
double j_43747 = ({ double t80218 = i_43746; (t80218 * G.RP_4852); }); double a2_43748 = ({ double t80219 = (num(s2_43738) - num(element(P15_43743, j_43747))); (t80219 - num(get(R6_43741, NM(103), SITE(49701)))); }); double b_43749 = ({ double t80220 = (num(s2_43738) - num(element(P15_43743, (j_43747 + 3.0)))); (t80220 - num(get(R6_43741, NM(103), SITE(49702)))); });
if (((Jmax(a2_43748, b_43749) < 2.2) || (Jmin(a2_43748, b_43749) > 60.0))) {
continue;
}
double k_43750 = ({ double t80224 = ({ Value t80221 = element(P15_43743, (j_43747 + 2.0)); Jmax(num(t80221), num(element(P15_43743, (j_43747 + 5.0)))); }); (t80224 * num(({ const Value t80222 = m3_43742; ({ const Value t80223[] = {Value(i_43746)}; invoke(t80222, NM(12), SITE(49703), t80223, uint32_t(1)); }); }))); });
if ((k_43750 < 0.06)) {
continue;
}
Value half6_43751 = element(F6_43744, (num(element(P15_43743, (j_43747 + 6.0))) * 2.0)); Value h4_43752 = element(F6_43744, ((num(element(P15_43743, (j_43747 + 6.0))) * 2.0) + 1.0));
{ double t_43753 = 0.0;
for (; (t_43753 < pair3_43745); (t_43753 = (t_43753 + 1.0))) {
{
Value g_43754 = ({ double t80226 = (num(get(R6_43741, NM(171), SITE(49704))) - num(side8_43739)); add(Value(t80226), ((pair3_43745 == 1.0) ? Value(0.0) : (truthy(t_43753) ? half6_43751 : Value((-num(half6_43751)))))); });
(void)({ const Value t80227 = out10_43740; ({ const Value t80228[] = {listed({Value(a2_43748), add(element(P15_43743, (j_43747 + 1.0)), g_43754), Value(b_43749), add(element(P15_43743, (j_43747 + 4.0)), g_43754), h4_43752, Value(k_43750)})}; invoke(t80227, NM(2), SITE(49705), t80228, uint32_t(1)); }); });
}
} }
}
} }
return out10_43740;
}
// knock 156459
Value f5433(Value a2_44772, Value b_44773, double ds_44774, double dy_44775, double ox_44776, double oy_44777, double hs_44778, Value hw_44779, Value dt_44780, Value damage_44781, Value hit3_44782) { Globals& G = *now_; 
if (truthy(({ const Value t82419 = ({ const Value t82418 = ({ const Value t82417 = get(a2_44772, NM(2038), SITE(51224)); truthy(t82417) ? t82417 : get(b_44773, NM(2038), SITE(51225)); }); !truthy(t82418) ? t82418 : Value(!truthy(get(a2_44772, NM(1062), SITE(51226)))); }); !truthy(t82419) ? t82419 : Value(!truthy(get(b_44773, NM(1062), SITE(51227)))); }))) {
{
if (({ Value t82420 = get(a2_44772, NM(2038), SITE(51228)); !equal(t82420, get(b_44773, NM(2038), SITE(51229))); })) {
(void)f5436(a2_44772, b_44773, ds_44774, dy_44775, ox_44776, oy_44777, hs_44778, hw_44779, undefined);
}
return undefined;
}
}
if (truthy(({ const Value t82421 = get(a2_44772, NM(2038), SITE(51230)); truthy(t82421) ? t82421 : get(b_44773, NM(2038), SITE(51231)); }))) {
(void)({ Value t82422 = (truthy(get(a2_44772, NM(1062), SITE(51232))) ? a2_44772 : b_44773); f5434(t82422, (truthy(get(a2_44772, NM(1062), SITE(51233))) ? b_44773 : a2_44772)); });
}
Value ma_44783 = get(a2_44772, NM(2010), SITE(51234)); Value mb_44784 = get(b_44773, NM(2010), SITE(51235)); double mu_44785 = ({ double t82423 = (num(ma_44783) * num(mb_44784)); (t82423 / num(add(ma_44783, mb_44784))); }); bool S44_44786 = f5432(a2_44772, b_44773, ds_44774, dy_44775, ox_44776, oy_44777, hs_44778, hw_44779); bool first4_44787 = !((equal(get(a2_44772, NM(2040), SITE(51236)), b_44773) && ({ double t82425 = ({ Value t82424 = G.T4_5196; (num(t82424) - num(get(a2_44772, NM(2041), SITE(51237)))); }); (t82425 < G.AGAIN_5185); })) || (equal(get(b_44773, NM(2040), SITE(51238)), a2_44772) && ({ double t82427 = ({ Value t82426 = G.T4_5196; (num(t82426) - num(get(b_44773, NM(2041), SITE(51239)))); }); (t82427 < G.AGAIN_5185); })));
(void)({ const Value t82428 = b_44773; set(a2_44772, NM(2040), t82428, SITE(51240)); t82428; });
(void)({ const Value t82429 = G.T4_5196; set(a2_44772, NM(2041), t82429, SITE(51241)); t82429; });
(void)({ const Value t82430 = a2_44772; set(b_44773, NM(2040), t82430, SITE(51242)); t82430; });
(void)({ const Value t82431 = G.T4_5196; set(b_44773, NM(2041), t82431, SITE(51243)); t82431; });
Value u_44788 = undefined; bool fresh5_44789 = false;
if (S44_44786) {
{
double d_44790 = ((ds_44774 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44788 = Value((({ Value t82432 = get(a2_44772, NM(296), SITE(51244)); (num(t82432) - num(get(b_44773, NM(296), SITE(51245)))); }) * d_44790)));
if (less(u_44788, Value(0.0), 1)) {
{
double J4_44791 = (({ double t82433 = (1.0 + (less(u_44788, Value(1.0), 1) ? G.BOUNCE2_5186 : 0.0)); (t82433 * num(u_44788)); }) * mu_44785); double da_44792 = (J4_44791 / num(ma_44783)); double db5_44793 = (J4_44791 / num(mb_44784));
(void)({ const Value t82434 = a2_44772; const Value t82436 = get(t82434, NM(296), SITE(51246)); const double t82437 = (num(t82436) - (d_44790 * da_44792)); set(t82434, NM(296), Value(t82437), SITE(51247)); t82437; });
(void)({ const Value t82438 = b_44773; const Value t82440 = get(t82438, NM(296), SITE(51248)); const Value t82441 = add(t82440, Value((d_44790 * db5_44793))); set(t82438, NM(296), t82441, SITE(51249)); t82441; });
if (({ Value t82442 = u_44788; less(t82442, Value(G.FREE2_5199), 3); })) {
{
bool p_44796 = f5430(a2_44772, b_44773, u_44788, damage_44781); bool q2_44797 = f5430(b_44773, a2_44772, u_44788, damage_44781);
(void)(fresh5_44789 = (truthy(get(a2_44772, NM(1062), SITE(51251))) ? p_44796 : (truthy(get(b_44773, NM(1062), SITE(51250))) ? q2_44797 : (p_44796 || q2_44797))));
}
}
double t_44794 = (0.12 * ({ Value t82443 = get(b_44773, NM(850), SITE(51252)); (num(t82443) - num(get(a2_44772, NM(850), SITE(51253)))); })); double off3_44795 = ({ Value t82445 = ({ const Value t82444[] = {Value((dy_44775 / num(hw_44779))), Value((-1.0)), Value(1.0)}; call(G.clamp23_5183, undefined, t82444, uint32_t(3)); }); (num(t82445) * Jmin(1.2, (num(u_44788) * 0.05))); });
(void)({ const Value t82446 = a2_44772; const Value t82448 = get(t82446, NM(850), SITE(51254)); const Value t82449 = add(t82448, Value(({ double t82450 = ((t_44794 - off3_44795) * num(mb_44784)); (t82450 / num(add(ma_44783, mb_44784))); }))); set(t82446, NM(850), t82449, SITE(51255)); t82449; });
(void)({ const Value t82451 = b_44773; const Value t82453 = get(t82451, NM(850), SITE(51256)); const Value t82454 = add(t82453, Value(({ double t82455 = ((off3_44795 - t_44794) * num(ma_44783)); (t82455 / num(add(ma_44783, mb_44784))); }))); set(t82451, NM(850), t82454, SITE(51257)); t82454; });
}
}
}
} else {
{
double d_44798 = ((dy_44775 >= 0.0) ? 1.0 : (-1.0));
(void)(u_44788 = Value((({ Value t82456 = get(a2_44772, NM(850), SITE(51258)); (num(t82456) - num(get(b_44773, NM(850), SITE(51259)))); }) * d_44798)));
if (less(u_44788, Value(0.0), 1)) {
{
double J4_44801 = (({ double t82457 = (1.0 + (less(u_44788, Value(0.6), 1) ? 0.22 : 0.0)); (t82457 * num(u_44788)); }) * mu_44785); double da_44802 = (J4_44801 / num(ma_44783)); double db5_44803 = (J4_44801 / num(mb_44784));
(void)({ const Value t82458 = a2_44772; const Value t82460 = get(t82458, NM(850), SITE(51260)); const double t82461 = (num(t82460) - (d_44798 * da_44802)); set(t82458, NM(850), Value(t82461), SITE(51261)); t82461; });
(void)({ const Value t82462 = b_44773; const Value t82464 = get(t82462, NM(850), SITE(51262)); const Value t82465 = add(t82464, Value((d_44798 * db5_44803))); set(t82462, NM(850), t82465, SITE(51263)); t82465; });
if (({ Value t82466 = u_44788; less(t82466, Value(G.FREE2_5199), 3); })) {
{
bool p_44804 = f5430(a2_44772, b_44773, u_44788, damage_44781); bool q2_44805 = f5430(b_44773, a2_44772, u_44788, damage_44781);
(void)(fresh5_44789 = (truthy(get(a2_44772, NM(1062), SITE(51265))) ? p_44804 : (truthy(get(b_44773, NM(1062), SITE(51264))) ? q2_44805 : (p_44804 || q2_44805))));
}
}
}
}
double r4_44799 = ({ Value t82467 = get(a2_44772, NM(296), SITE(51266)); (num(t82467) - num(get(b_44773, NM(296), SITE(51267)))); }); double f3_44800 = (Jsign(r4_44799) * Jmin((std::fabs(r4_44799) * mu_44785), (({ double t82469 = G.RUB_5184; (t82469 * ({ double t82468 = Jmax(0.0, num(u_44788)); (t82468 + ((9.81 * 0.25) * num(dt_44780))); })); }) * mu_44785)));
(void)({ const Value t82470 = a2_44772; const Value t82472 = get(t82470, NM(296), SITE(51268)); const double t82473 = (num(t82472) - (f3_44800 / num(ma_44783))); set(t82470, NM(296), Value(t82473), SITE(51269)); t82473; });
(void)({ const Value t82474 = b_44773; const Value t82476 = get(t82474, NM(296), SITE(51270)); const Value t82477 = add(t82476, Value((f3_44800 / num(mb_44784)))); set(t82474, NM(296), t82477, SITE(51271)); t82477; });
if (truthy(({ const Value t82478 = damage_44781; !truthy(t82478) ? t82478 : Value((std::fabs(r4_44799) > G.FREE2_5199)); }))) {
{
double x_44806 = (((num(damage_44781) * Jmin(8.0, std::fabs(r4_44799))) * 0.12) * num(dt_44780));
(void)f5435(a2_44772, b_44773, x_44806);
(void)f5435(b_44773, a2_44772, x_44806);
}
}
}
}
if (truthy(({ const bool t82479 = (first4_44787 || fresh5_44789); !t82479 ? Value(t82479) : hit3_44782; }))) {
(void)({ const Value t82480[] = {a2_44772, b_44773, Value(Jmax(0.0, num(u_44788))), Value(!S44_44786), Value(fresh5_44789)}; call(hit3_44782, undefined, t82480, uint32_t(5)); });
}
(void)f5436(a2_44772, b_44773, ds_44774, dy_44775, ox_44776, oy_44777, hs_44778, hw_44779, Value(S44_44786));
return undefined;
}
// moment 168373
Value f5524(Value t_45377) { Globals& G = *now_; 
(void)(t_45377 = Value(({ Value t83511 = t_45377; Jmod(num(t83511), G.ROUND_5569); })));
return made(SHAPE(826), {Value((24.0 * num(({ double t83518 = ({ double t83516 = ({ Value t83514 = ({ const Value t83512[] = {Value(0.7), Value(1.25), t_45377}; call(G.ease16_5567, undefined, t83512, uint32_t(3)); }); (num(t83514) - num(({ const Value t83513[] = {Value(2.0), Value(2.5), t_45377}; call(G.ease16_5567, undefined, t83513, uint32_t(3)); }))); }); (t83516 - num(({ const Value t83515[] = {Value(4.2), Value(4.75), t_45377}; call(G.ease16_5567, undefined, t83515, uint32_t(3)); }))); }); add(Value(t83518), ({ const Value t83517[] = {Value(5.5), Value(6.0), t_45377}; call(G.ease16_5567, undefined, t83517, uint32_t(3)); })); })))), Value(({ Value t83521 = add(Value(1.0), ({ const Value t83519[] = {Value(1.05), Value(1.95), t_45377}; call(G.ease16_5567, undefined, t83519, uint32_t(3)); })); (num(t83521) - num(({ const Value t83520[] = {Value(4.55), Value(5.45), t_45377}; call(G.ease16_5567, undefined, t83520, uint32_t(3)); }))); }))});
}
// function 170940
Value w5561(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_45605 = c.fn->held_()[0];  Value t2_45615 = c[0]; 
return Value((less(get(t2_45615, NM(81), SITE(52678)), now4_45605, 2) && ({ Value t83978 = get(t2_45615, NM(126), SITE(52679)); less(t83978, lengthOf(get(({ Value t83977 = G.DOOMED_131; element(t83977, get(t2_45615, NM(152), SITE(52680))); }), NM(2162), SITE(52681)), SITE(52682)), 0); })));
}
// u 172232
Value f5703(Value s2_46054, double k_46055, Value stamp3_46023) { Globals& G = *now_; 
return ({ const Value t84961[] = {({ const Value t84962 = get(s2_46054, NM(492), SITE(53669)); truthy(t84962) ? t84962 : Value(1.0); }), ({ const Value t84963[] = {s2_46054}; call(stamp3_46023, undefined, t84963, uint32_t(1)); }), Value((4100.0 + k_46055)), Value(7.0)}; call(G.hash_268, undefined, t84961, uint32_t(4)); });
}
// decide 172875
Value w5772(const Call& c) { (void)c;     Value me_46292 = c[0]; Value you_46293 = c[1]; Value t85689 = c[2]; if (t85689.undef()) t85689 = Value(object()); const Value t85690 = t85689; needObject(t85690); Value t85691 = get(t85690, NM(2290), SITE(54331)); if (t85691.undef()) t85691 = Value(false); Value bracket_46294 = t85691; Value t85692 = get(t85690, NM(1134), SITE(54332)); if (t85692.undef()) t85692 = Value(0.0); Value lead_46295 = t85692; Value t85693 = get(t85690, NM(211), SITE(54333)); if (t85693.undef()) t85693 = Value(false); Value soft9_46296 = t85693; 
double w_46297 = (truthy(bracket_46294) ? ({ Value t85694 = get(me_46292, NM(2291), SITE(54334)); Jmax(num(t85694), num(get(you_46293, NM(2291), SITE(54335)))); }) : 0.0); double wa_46298 = (truthy(bracket_46294) ? (w_46297 - num(get(me_46292, NM(2291), SITE(54336)))) : Jmax(0.0, (-num(lead_46295)))); double wb_46299 = (truthy(bracket_46294) ? (w_46297 - num(get(you_46293, NM(2291), SITE(54337)))) : Jmax(0.0, num(lead_46295)));
if ((less(get(me_46292, NM(1591), SITE(54338)), Value(0.0), 0) || less(get(you_46293, NM(1591), SITE(54339)), Value(0.0), 0))) {
{
if ((less(get(me_46292, NM(1591), SITE(54340)), Value(0.0), 0) && less(get(you_46293, NM(1591), SITE(54341)), Value(0.0), 0))) {
return (({ Value t85697 = get(me_46292, NM(1591), SITE(54346)); less(t85697, get(you_46293, NM(1591), SITE(54347)), 1); }) ? f5774(true, TX(3366), ({ Value t85695 = get(me_46292, NM(1591), SITE(54342)); (num(t85695) - num(get(you_46293, NM(1591), SITE(54343)))); })) : f5774(false, TX(3366), ({ Value t85696 = get(me_46292, NM(1591), SITE(54344)); (num(t85696) - num(get(you_46293, NM(1591), SITE(54345)))); })));
}
return ({ bool t85699 = less(get(you_46293, NM(1591), SITE(54348)), Value(0.0), 0); f5774(t85699, TX(59), ({ Value t85698 = get(me_46292, NM(1591), SITE(54349)); Jmin(num(t85698), num(get(you_46293, NM(1591), SITE(54350)))); })); });
}
}
if (truthy(({ const Value t85700 = f5773(me_46292); truthy(t85700) ? t85700 : f5773(you_46293); }))) {
return f5774(!truthy(f5773(me_46292)), TX(3233), MISSING);
}
double gap3_46302 = ({ Value t85703 = ({ Value t85701 = add(Value(wb_46299), get(you_46293, NM(1591), SITE(54351))); add(t85701, get(you_46293, NM(2090), SITE(54352))); }); (num(t85703) - num(({ Value t85702 = add(Value(wa_46298), get(me_46292, NM(1591), SITE(54353))); add(t85702, get(me_46292, NM(2090), SITE(54354))); }))); });
if (truthy(({ const Value t85704 = bracket_46294; !truthy(t85704) ? t85704 : Value(!truthy(soft9_46296)); }))) {
{
double ba_46307 = ({ Value t85705 = get(me_46292, NM(2291), SITE(54355)); (num(t85705) - num(get(me_46292, NM(2090), SITE(54356)))); }); double bb_46308 = ({ Value t85706 = get(you_46293, NM(2291), SITE(54357)); (num(t85706) - num(get(you_46293, NM(2090), SITE(54358)))); });
if (((ba_46307 > 0.000001) && (bb_46308 > 0.000001))) {
return f5774((ba_46307 < bb_46308), TX(3367), (ba_46307 - bb_46308));
}
if ((ba_46307 > 0.000001)) {
return f5774(false, TX(3368), ba_46307);
}
if ((bb_46308 > 0.000001)) {
return f5774(true, TX(3368), bb_46308);
}
}
}
return f5774((gap3_46302 > 0.0), TX(965), gap3_46302);
}
// function 173031
Value w5793(const Call& c) { (void)c;   const Value s2_46364 = c.fn->held_()[0]; const Value now4_46366 = c.fn->held_()[1];  Value id_46371 = c[0]; 
return Value(less(get(element(get(s2_46364, NM(2166), SITE(54494)), id_46371), NM(143), SITE(54495)), now4_46366, 2));
}
// function 173417
Value w5846(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46540 = c.fn->held_()[0]; const Value s2_46539 = c.fn->held_()[1];  Value k2_46546 = c[0]; 
return ({ const bool t86527 = (!truthy(get(element(G.SITS4_5887, k2_46546), NM(695), SITE(55039))) && !truthy(({ const Value t86523 = seen4_46540; ({ const Value t86524[] = {k2_46546}; invoke(t86523, NM(443), SITE(55040), t86524, uint32_t(1)); }); }))); !t86527 ? Value(t86527) : ({ const Value t86525 = element(G.SITS4_5887, k2_46546); ({ const Value t86526[] = {s2_46539}; invoke(t86525, NM(1328), SITE(55041), t86526, uint32_t(1)); }); }); });
}
// function 174661
Value w5898(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46724 = c[0]; Value x_46725 = c[1]; 
return Value((num(m3_46724) / ({ Value t87217 = ((equal(get(({ Value t87214 = G.FAULTS_5740; element(t87214, get(x_46725, NM(116), SITE(55719))); }), NM(1945), SITE(55720)), TX(3027)) || equal(get(({ Value t87215 = G.FAULTS_5740; element(t87215, get(x_46725, NM(116), SITE(55721))); }), NM(1945), SITE(55722)), TX(3028))) ? get(({ Value t87213 = G.FAULTS_5740; element(t87213, get(x_46725, NM(116), SITE(55717))); }), NM(746), SITE(55718)) : Value(1.0)); Jpow(num(t87217), (3.0 * num(({ const Value t87216 = get(x_46725, NM(127), SITE(55723)); !t87216.none() ? t87216 : Value(1.0); })))); })));
}
// function 175428
Value w5983(const Call& c) { (void)c;     Value c2_47013 = c[0]; 
return Value(!truthy(({ const Value t88591 = get(c2_47013, NM(442), SITE(57153)); !truthy(t88591) ? t88591 : ({ const Value t88589 = regex(TX(3972), ""); ({ const Value t88590[] = {get(c2_47013, NM(442), SITE(57154))}; invoke(t88589, NM(72), SITE(57155), t88590, uint32_t(1)); }); }); })));
}
// function 176528
Value w6032(const Call& c) { (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47252 = c[0]; 
return f6067(p2_47252);
}
// function 176592
Value w6066(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47212 = c.fn->held_()[0];  Value p2_47292 = c[0]; 
(void)({ const Value t89266[] = {p2_47292, made(SHAPE(998), {Value(1.0), ({ const Value t89267 = get(s2_47212, NM(2404), SITE(57599)); !t89267.none() ? t89267 : Value(3.0); })})}; call(G.pizza_2443, undefined, t89266, uint32_t(2)); });
return undefined;
}
// still9 177753
Value f6144(Value x_47609, Value V5_47610, Value P15_47611, Value s2_47612) { Globals& G = *now_; 
const Value t89866 = V5_47610; needObject(t89866); Value k_47613 = get(t89866, NM(152), SITE(57995)); Value X_47614 = get(t89866, NM(477), SITE(57996)); Value g_47615 = get(t89866, NM(8), SITE(57997)); Value w_47616 = get(t89866, NM(4), SITE(57998)); Value h4_47617 = get(t89866, NM(140), SITE(57999)); Value B14_47618 = get(V5_47610, NM(481), SITE(58000)); Value p_47619 = ({ const Value t89867[] = {x_47609, k_47613}; construct(G.Pen2_2405, t89867, uint32_t(2)); }); Value R6_47620 = ({ const Value t89868[] = {Value(29.0)}; call(G.rng3_6066, undefined, t89868, uint32_t(1)); }); double top3_47621 = (num(B14_47618) - (G.HIGH8_6059 * num(k_47613))); double y02_47622 = Jmax(0.0, top3_47621);
Value G22_47623 = undefined;
{ double a2_47628 = ((-0.2) * num(k_47613));
for (; less(Value(a2_47628), w_47616, 0); ) {
{
double b_47629 = ((0.11 + (num(call(R6_47620, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47613)); Value u_47630 = call(R6_47620, undefined, nullptr, uint32_t(0));
(void)({ const Value t89870 = glue({TX(470), Value(double(i32((88.0 + (num(u_47630) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47630) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47630) * 13.0))) | i32(0.0))), TX(22)}); set(x_47609, NM(27), t89870, SITE(58001)); t89870; });
(void)({ const Value t89871 = x_47609; ({ const Value t89872[] = {Value(a2_47628), Value(y02_47622), Value(b_47629), Value((num(B14_47618) - y02_47622))}; invoke(t89871, NM(46), SITE(58002), t89872, uint32_t(4)); }); });
(void)({ const Value t89873 = TX(4263); set(x_47609, NM(27), t89873, SITE(58003)); t89873; });
(void)({ const Value t89874 = x_47609; ({ const Value t89875[] = {Value(({ double t89876 = (a2_47628 + b_47629); (t89876 - Jmax(1.0, (0.008 * num(k_47613)))); })), Value(y02_47622), Value(Jmax(1.0, (0.008 * num(k_47613)))), Value((num(B14_47618) - y02_47622))}; invoke(t89874, NM(46), SITE(58004), t89875, uint32_t(4)); }); });
{ double n3_47631 = 0.0;
for (; (n3_47631 < 3.0); (n3_47631 = (n3_47631 + 1.0))) {
{
double q3_47632 = (y02_47622 + ({ Value t89878 = call(R6_47620, undefined, nullptr, uint32_t(0)); (num(t89878) * (num(B14_47618) - y02_47622)); }));
(void)({ const Value t89879 = TX(4264); set(x_47609, NM(27), t89879, SITE(58005)); t89879; });
(void)({ const Value t89880 = x_47609; invoke(t89880, NM(119), SITE(58006), nullptr, uint32_t(0)); });
(void)({ const Value t89881 = x_47609; ({ const Value t89882[] = {Value(({ double t89883 = a2_47628; (t89883 + (b_47629 * (0.3 + (0.4 * num(call(R6_47620, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47632), Value((0.012 * num(k_47613))), Value((0.02 * num(k_47613))), Value(0.0), Value(0.0), G.TAU73_6050}; invoke(t89881, NM(324), SITE(58007), t89882, uint32_t(7)); }); });
(void)({ const Value t89884 = x_47609; invoke(t89884, NM(204), SITE(58008), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47628 = (a2_47628 + b_47629));
}
} }
(void)(G22_47623 = ({ const Value t89885 = x_47609; ({ const Value t89886[] = {Value(0.0), Value(y02_47622), Value(0.0), B14_47618}; invoke(t89885, NM(301), SITE(58009), t89886, uint32_t(4)); }); }));
(void)({ const Value t89887 = G22_47623; ({ const Value t89888[] = {Value(0.0), TX(4265)}; invoke(t89887, NM(45), SITE(58010), t89888, uint32_t(2)); }); });
(void)({ const Value t89889 = G22_47623; ({ const Value t89890[] = {Value(0.4), TX(4266)}; invoke(t89889, NM(45), SITE(58011), t89890, uint32_t(2)); }); });
(void)({ const Value t89891 = G22_47623; ({ const Value t89892[] = {Value(1.0), TX(4267)}; invoke(t89891, NM(45), SITE(58012), t89892, uint32_t(2)); }); });
(void)({ const Value t89893 = G22_47623; set(x_47609, NM(27), t89893, SITE(58013)); t89893; });
(void)({ const Value t89894 = x_47609; ({ const Value t89895[] = {Value(0.0), Value(y02_47622), w_47616, Value((num(B14_47618) - y02_47622))}; invoke(t89894, NM(46), SITE(58014), t89895, uint32_t(4)); }); });
(void)({ const Value t89896 = p_47619; ({ const Value t89897[] = {Value(0.0), B14_47618, Value(function(w6145, "", 1, {w_47616, k_47613}, 2))}; invoke(t89896, NM(81), SITE(58015), t89897, uint32_t(3)); }); });
if ((top3_47621 > 0.0)) {
{
(void)({ const Value t89898 = TX(4268); set(x_47609, NM(27), t89898, SITE(58016)); t89898; });
(void)({ const Value t89899 = x_47609; ({ const Value t89900[] = {Value(0.0), Value(0.0), w_47616, Value(top3_47621)}; invoke(t89899, NM(46), SITE(58017), t89900, uint32_t(4)); }); });
(void)({ const Value t89901 = p_47619; ({ const Value t89902[] = {Value(0.0), Value(top3_47621), Value(function(w6146, "", 1, {w_47616, k_47613, Value(top3_47621), X_47614, P15_47611}, 2))}; invoke(t89901, NM(81), SITE(58018), t89902, uint32_t(3)); }); });
if ((top3_47621 > (0.55 * num(k_47613)))) {
(void)({ const Value t89903 = p_47619; ({ const Value t89904[] = {({ const Value t89905[] = {Value((num(get(P15_47611, NM(186), SITE(58019))) - 1.9))}; call(X_47614, undefined, t89905, uint32_t(1)); }), Value((top3_47621 - (0.15 * num(k_47613)))), Value(function(w6147, "", 1, {}, 2))}; invoke(t89903, NM(81), SITE(58020), t89904, uint32_t(3)); }); });
}
}
}
(void)({ const Value t89906 = p_47619; ({ const Value t89907[] = {Value(0.0), Value(top3_47621), Value(function(w6148, "", 1, {w_47616, k_47613, X_47614, P15_47611}, 2))}; invoke(t89906, NM(81), SITE(58021), t89907, uint32_t(3)); }); });
(void)({ const Value t89908 = p_47619; ({ const Value t89909[] = {Value(0.0), Value((num(g_47615) - (G.BEAM2_6064 * num(k_47613)))), Value(function(w6149, "", 1, {w_47616, k_47613, X_47614, P15_47611}, 2))}; invoke(t89908, NM(81), SITE(58022), t89909, uint32_t(3)); }); });
(void)(G22_47623 = ({ const Value t89910 = x_47609; ({ const Value t89911[] = {Value(0.0), B14_47618, Value(0.0), g_47615}; invoke(t89910, NM(301), SITE(58023), t89911, uint32_t(4)); }); }));
(void)({ const Value t89912 = G22_47623; ({ const Value t89913[] = {Value(0.0), TX(4269)}; invoke(t89912, NM(45), SITE(58024), t89913, uint32_t(2)); }); });
(void)({ const Value t89914 = G22_47623; ({ const Value t89915[] = {Value(1.0), TX(4270)}; invoke(t89914, NM(45), SITE(58025), t89915, uint32_t(2)); }); });
(void)({ const Value t89916 = G22_47623; set(x_47609, NM(27), t89916, SITE(58026)); t89916; });
(void)({ const Value t89917 = x_47609; ({ const Value t89918[] = {Value(0.0), B14_47618, w_47616, Value((num(g_47615) - num(B14_47618)))}; invoke(t89917, NM(46), SITE(58027), t89918, uint32_t(4)); }); });
{ double r4_47645 = 0.0;
for (; (r4_47645 < 4.0); (r4_47645 = (r4_47645 + 1.0))) {
{ double a2_47646 = 0.0;
for (; less(Value(a2_47646), w_47616, 0); (void)(a2_47646 = ({ double t89920 = a2_47646; (t89920 + (0.16 * num(k_47613))); }))) {
{
(void)({ const Value t89922 = glue({TX(218), (less(call(R6_47620, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4271) : TX(4272)), TX(1), Value((0.08 + (num(call(R6_47620, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47609, NM(27), t89922, SITE(58028)); t89922; });
(void)({ const Value t89923 = x_47609; ({ const Value t89924[] = {Value((({ double t89925 = a2_47646; (t89925 + (truthy(double(i32(r4_47645) & i32(1.0))) ? (0.08 * num(k_47613)) : 0.0)); }) + 0.5)), add(add(B14_47618, Value((({ double t89926 = r4_47645; (t89926 * (num(g_47615) - num(B14_47618))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47613)) - 1.0)), Value((((num(g_47615) - num(B14_47618)) / 4.0) - 1.0))}; invoke(t89923, NM(46), SITE(58029), t89924, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89927 = TX(4273); set(x_47609, NM(27), t89927, SITE(58030)); t89927; });
for (Walk t89928(listed({listed({add(get(P15_47611, NM(186), SITE(58031)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47611, NM(186), SITE(58032))) - 0.9)), Value(0.18)})})); t89928.next();) { const Value t89929 = listOf(t89928.now()); Value a2_47647 = element(t89929, 0.0); Value r4_47648 = element(t89929, 1.0);
{
(void)({ const Value t89930 = x_47609; invoke(t89930, NM(119), SITE(58033), nullptr, uint32_t(0)); });
(void)({ const Value t89931 = x_47609; ({ const Value t89932[] = {({ const Value t89933[] = {a2_47647}; call(X_47614, undefined, t89933, uint32_t(1)); }), Value((num(g_47615) - (0.17 * num(k_47613)))), Value((num(r4_47648) * num(k_47613))), Value((0.05 * num(k_47613))), Value(0.0), Value(0.0), G.TAU73_6050}; invoke(t89931, NM(324), SITE(58034), t89932, uint32_t(7)); }); });
(void)({ const Value t89934 = x_47609; invoke(t89934, NM(204), SITE(58035), nullptr, uint32_t(0)); });
}
}
(void)(G22_47623 = ({ const Value t89935 = x_47609; ({ const Value t89936[] = {Value(0.0), g_47615, Value(0.0), h4_47617}; invoke(t89935, NM(301), SITE(58036), t89936, uint32_t(4)); }); }));
(void)({ const Value t89937 = G22_47623; ({ const Value t89938[] = {Value(0.0), TX(4274)}; invoke(t89937, NM(45), SITE(58037), t89938, uint32_t(2)); }); });
(void)({ const Value t89939 = G22_47623; ({ const Value t89940[] = {Value(1.0), TX(4275)}; invoke(t89939, NM(45), SITE(58038), t89940, uint32_t(2)); }); });
(void)({ const Value t89941 = G22_47623; set(x_47609, NM(27), t89941, SITE(58039)); t89941; });
(void)({ const Value t89942 = x_47609; ({ const Value t89943[] = {Value(0.0), g_47615, w_47616, Value((num(h4_47617) - num(g_47615)))}; invoke(t89942, NM(46), SITE(58040), t89943, uint32_t(4)); }); });
{ double n3_47649 = double(i32(((num(w_47616) * (num(h4_47617) - num(g_47615))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t89945 = n3_47649; n3_47649 = (t89945 - 1.0); t89945; })); ) {
{
(void)({ const Value t89947 = ({ Value t89946 = listed({TX(4170), TX(4171), TX(4172)}); element(t89946, Jmod(n3_47649, 3.0)); }); set(x_47609, NM(27), t89947, SITE(58041)); t89947; });
double r4_47650 = (0.6 + (num(call(R6_47620, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89948 = x_47609; ({ const Value t89949[] = {Value((num(call(R6_47620, undefined, nullptr, uint32_t(0))) * num(w_47616))), ({ Value t89951 = add(g_47615, Value((0.12 * num(k_47613)))); add(t89951, Value(({ Value t89950 = call(R6_47620, undefined, nullptr, uint32_t(0)); (num(t89950) * (num(h4_47617) - num(g_47615))); }))); }), Value((r4_47650 * 1.7)), Value(r4_47650)}; invoke(t89948, NM(46), SITE(58042), t89949, uint32_t(4)); }); });
}
} }
{ double a2_47651 = 0.0;
for (; less(Value(a2_47651), w_47616, 0); (void)(a2_47651 = ({ double t89952 = a2_47651; (t89952 + (0.085 * num(k_47613))); }))) {
{
Value u_47652 = call(R6_47620, undefined, nullptr, uint32_t(0));
(void)({ const Value t89954 = glue({TX(470), Value(double(i32((104.0 + (num(u_47652) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47652) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47652) * 14.0))) | i32(0.0))), TX(22)}); set(x_47609, NM(27), t89954, SITE(58043)); t89954; });
(void)({ const Value t89955 = x_47609; ({ const Value t89956[] = {Value((a2_47651 + 0.5)), g_47615, Value(((0.085 * num(k_47613)) - 1.0)), Value((0.11 * num(k_47613)))}; invoke(t89955, NM(46), SITE(58044), t89956, uint32_t(4)); }); });
}
} }
(void)({ const Value t89957 = TX(4276); set(x_47609, NM(27), t89957, SITE(58045)); t89957; });
(void)({ const Value t89958 = x_47609; ({ const Value t89959[] = {Value(0.0), g_47615, w_47616, Value(1.0)}; invoke(t89958, NM(46), SITE(58046), t89959, uint32_t(4)); }); });

(void)({ Value t89960 = add(get(P15_47611, NM(61), SITE(58047)), Value(1.0)); f6150(t89960, 0.36, Value(function(w6152, "", 1, {}, 2)), 0.2, MISSING, p_47619, X_47614, g_47615, k_47613); });
(void)({ double t89961 = (num(get(P15_47611, NM(117), SITE(58048))) - 1.1); f6150(Value(t89961), 0.4, Value(function(w6154, "", 1, {}, 2)), 0.2, 1.2, p_47619, X_47614, g_47615, k_47613); });
(void)({ const Value t89962[] = {p_47619, V5_47610, P15_47611, s2_47612}; call(G.burrow_6089, undefined, t89962, uint32_t(4)); });

(void)f6156(TX(4251), Value(function(w6157, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4252), Value(function(w6158, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4253), Value(function(w6160, "", 1, {s2_47612}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4254), Value(function(w6161, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4255), Value(function(w6163, "", 1, {s2_47612}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(1071), Value(function(w6164, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4250), Value(function(w6166, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4260), Value(function(w6169, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
Value q2_47627 = f6155(TX(4256), P15_47611);
(void)({ const Value t89963 = p_47619; ({ const Value t89964[] = {({ const Value t89965[] = {add(get(q2_47627, NM(7), SITE(58049)), Value(0.21))}; call(X_47614, undefined, t89965, uint32_t(1)); }), B14_47618, Value(function(w6172, "", 1, {}, 2))}; invoke(t89963, NM(81), SITE(58050), t89964, uint32_t(3)); }); });
(void)f6156(TX(4258), Value(function(w6173, "", 1, {s2_47612}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4259), Value(function(w6174, "", 1, {s2_47612}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4262), Value(function(w6175, "", 1, {}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
(void)f6156(TX(4261), Value(function(w6176, "", 1, {s2_47612}, 2)), p_47619, X_47614, B14_47618, k_47613, P15_47611);
if (truthy(({ const Value t89966 = get(s2_47612, NM(294), SITE(58051)); !truthy(t89966) ? t89966 : f6155(TX(4258), P15_47611); }))) {
(void)({ const Value t89967 = p_47619; ({ const Value t89968[] = {({ const Value t89969[] = {add(get(f6155(TX(4258), P15_47611), NM(7), SITE(58052)), Value(1.06))}; call(X_47614, undefined, t89969, uint32_t(1)); }), Value((num(B14_47618) - (0.03 * num(k_47613)))), Value(function(w6177, "", 1, {}, 2))}; invoke(t89967, NM(81), SITE(58053), t89968, uint32_t(3)); }); });
}
if (!truthy(get(P15_47611, NM(882), SITE(58054)))) {
(void)({ const Value t89970[] = {p_47619, V5_47610, P15_47611, s2_47612}; call(G.parked_6090, undefined, t89970, uint32_t(4)); });
}
(void)({ const Value t89971[] = {p_47619, V5_47610, P15_47611, s2_47612}; call(G.cups_6088, undefined, t89971, uint32_t(4)); });
return undefined;
}
Value w6144(const Call& c) { (void)c;  return Value(f6144(c[0], c[1], c[2], c[3])); }
// function 177887
Value w6162(const Call& c) { (void)c;   const Value p2_47682 = c.fn->held_()[0];  const Value t90074 = listOf(c[0]); Value a2_47683 = element(t90074, 0.0); Value w2_47684 = element(t90074, 1.0); Value h5_47685 = element(t90074, 2.0); Value q3_47686 = element(t90074, 3.0); Value n3_47687 = c[1]; 
(void)({ const Value t90075 = p2_47682; ({ const Value t90076[] = {a2_47683, Value(0.0), w2_47684, h5_47685, TX(4318), TX(4319), Value(0.02)}; invoke(t90075, NM(61), SITE(58106), t90076, uint32_t(7)); }); });
(void)({ const Value t90077 = p2_47682; ({ const Value t90078[] = {add(a2_47683, Value(0.008)), Value(0.006), Value((num(w2_47684) - 0.016)), Value((num(h5_47685) * (0.35 + (0.1 * Jmod((num(n3_47687) * 3.0), 5.0))))), element(listed({TX(4320), TX(4147), TX(4057), TX(4321), TX(4322), TX(4320), TX(4323)}), n3_47687), Value(0.0)}; invoke(t90077, NM(61), SITE(58107), t90078, uint32_t(6)); }); });
(void)({ const Value t90079 = p2_47682; ({ const Value t90080[] = {Value((num(a2_47683) - 0.004)), Value((num(h5_47685) - 0.015)), add(w2_47684, Value(0.008)), Value(0.022), ({ Value t90081 = listed({TX(1832), TX(1840), TX(1834)}); element(t90081, Jmod(num(n3_47687), 3.0)); })}; invoke(t90079, NM(61), SITE(58108), t90080, uint32_t(5)); }); });
(void)({ const Value t90082 = p2_47682; ({ const Value t90083[] = {add(a2_47683, Value(0.012)), Value((num(h5_47685) * 0.3)), Value((num(w2_47684) - 0.024)), Value(0.042), TX(4307), Value(0.0)}; invoke(t90082, NM(61), SITE(58109), t90083, uint32_t(6)); }); });
(void)({ const Value t90084 = p2_47682; ({ const Value t90085[] = {q3_47686, add(a2_47683, Value((num(w2_47684) / 2.0))), Value(((num(h5_47685) * 0.3) + 0.01)), Value(0.026), TX(4309)}; invoke(t90084, NM(174), SITE(58110), t90085, uint32_t(5)); }); });
return undefined;
}
// function 179459
Value w6271(const Call& c) { (void)c;     Value p3_48085 = c[0]; 
(void)({ const Value t91379 = p3_48085; ({ const Value t91380[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4535), Value(1.0), Value(0.02)}; invoke(t91379, NM(61), SITE(58781), t91380, uint32_t(7)); }); });
(void)({ const Value t91381 = p3_48085; ({ const Value t91382[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(652), Value(1.0), Value(0.02)}; invoke(t91381, NM(61), SITE(58782), t91382, uint32_t(7)); }); });
{ double n3_48086 = 0.0;
for (; (n3_48086 < 4.0); (n3_48086 = (n3_48086 + 1.0))) {
(void)({ const Value t91384 = p3_48085; ({ const Value t91385[] = {Value((0.06 + (n3_48086 * 0.06))), Value(0.06), Value(0.014), TX(1864), Value(0.0)}; invoke(t91384, NM(171), SITE(58783), t91385, uint32_t(5)); }); });
} }
return undefined;
}
// function 179520
Value w6274(const Call& c) { (void)c;     Value p2_48095 = c[0]; 
(void)({ const Value t91396 = p2_48095; ({ const Value t91397[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4540), Value(0.02)}; invoke(t91396, NM(570), SITE(58789), t91397, uint32_t(3)); }); });
(void)({ const Value t91398 = p2_48095; ({ const Value t91399[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4541)}; invoke(t91398, NM(171), SITE(58790), t91399, uint32_t(4)); }); });
(void)({ const Value t91400 = p2_48095; ({ const Value t91401[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4542), Value(0.005)}; invoke(t91400, NM(117), SITE(58791), t91401, uint32_t(3)); }); });
return undefined;
}
// function 179588
Value w6293(const Call& c) { (void)c;     Value p2_48124 = c[0]; 
(void)({ const Value t91486 = p2_48124; ({ const Value t91487[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4563)}; invoke(t91486, NM(61), SITE(58836), t91487, uint32_t(5)); }); });
(void)({ const Value t91488 = p2_48124; ({ const Value t91489[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4568), Value(0.0)}; invoke(t91488, NM(61), SITE(58837), t91489, uint32_t(6)); }); });
(void)({ const Value t91490 = p2_48124; ({ const Value t91491[] = {TX(4573), Value(0.26), Value(0.23), Value(0.06), TX(4284)}; invoke(t91490, NM(174), SITE(58838), t91491, uint32_t(5)); }); });
(void)({ const Value t91492 = p2_48124; ({ const Value t91493[] = {TX(4574), Value(0.26), Value(0.16), Value(0.04), TX(4550)}; invoke(t91492, NM(174), SITE(58839), t91493, uint32_t(5)); }); });
(void)({ const Value t91494 = p2_48124; ({ const Value t91495[] = {TX(4575), Value(0.21), Value(0.045), Value(0.034), TX(4550)}; invoke(t91494, NM(174), SITE(58840), t91495, uint32_t(5)); }); });
(void)({ const Value t91496 = p2_48124; ({ const Value t91497[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4576), TX(4550), Value(0.0), Value(0.004)}; invoke(t91496, NM(61), SITE(58841), t91497, uint32_t(8)); }); });
(void)({ const Value t91498 = p2_48124; ({ const Value t91499[] = {Value(0.08), Value(0.19), Value(0.025), TX(4577), Value(0.0)}; invoke(t91498, NM(171), SITE(58842), t91499, uint32_t(5)); }); });
(void)({ const Value t91500 = p2_48124; ({ const Value t91501[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4578), Value(0.0)}; invoke(t91500, NM(61), SITE(58843), t91501, uint32_t(6)); }); });
return undefined;
}
// function 180692
Value w6355(const Call& c) { (void)c;     Value p2_48291 = c[0]; 
(void)({ const Value t91977 = p2_48291; ({ const Value t91978[] = {TX(4674), TX(4665)}; invoke(t91977, NM(550), SITE(59087), t91978, uint32_t(2)); }); });
(void)({ const Value t91979 = p2_48291; ({ const Value t91980[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4666), Value(0.02)}; invoke(t91979, NM(117), SITE(59088), t91980, uint32_t(3)); }); });
return undefined;
}
// function 180747
Value w6376(const Call& c) { (void)c;   const Value X_48322 = c.fn->held_()[0];  Value p_48329 = c[0]; 
return ({ const Value t92151 = p_48329; ({ const Value t92152[] = {X_48322, Value(0.19), Value(function(w6377, "", 1, {}, 2))}; invoke(t92151, NM(664), SITE(59156), t92152, uint32_t(3)); }); });
}
// function 181356
Value w6535(const Call& c) { (void)c;   const Value X_48857 = c.fn->held_()[0]; const double py2_48858 = num(c.fn->held_()[1]); const Value hot3_48856 = c.fn->held_()[2];  Value x_48864 = c[0]; Value V5_48865 = c[1]; Value X__48866 = c[2]; 
(void)({ const Value t93025 = x_48864; invoke(t93025, NM(35), SITE(59811), nullptr, uint32_t(0)); });
(void)({ const Value t93026 = TX(742); set(x_48864, NM(517), t93026, SITE(59812)); t93026; });
Value cx_48867 = ({ const Value t93027[] = {Value((num(X_48857) - 1.05))}; call(X__48866, undefined, t93027, uint32_t(1)); }); double y_48868 = ({ Value t93028 = get(V5_48865, NM(8), SITE(59813)); (num(t93028) - ((py2_48858 - 0.3) * num(get(V5_48865, NM(152), SITE(59814))))); });
(void)({ double t93029 = (0.85 * num(get(V5_48865, NM(152), SITE(59815)))); double t93030 = (0.5 * num(get(V5_48865, NM(152), SITE(59816)))); Value t93031 = listed({Value(255.0), Value(96.0), Value(30.0)}); f2028(x_48864, cx_48867, Value(y_48868), Value(t93029), Value(t93030), t93031, Value((0.4 * num(hot3_48856)))); });
(void)({ double t93033 = ({ Value t93032 = get(V5_48865, NM(8), SITE(59817)); (num(t93032) - ((py2_48858 - 0.06) * num(get(V5_48865, NM(152), SITE(59818))))); }); double t93034 = (0.55 * num(get(V5_48865, NM(152), SITE(59819)))); double t93035 = (0.12 * num(get(V5_48865, NM(152), SITE(59820)))); Value t93036 = listed({Value(255.0), Value(170.0), Value(90.0)}); f2028(x_48864, cx_48867, Value(t93033), Value(t93034), Value(t93035), t93036, Value((0.55 * num(hot3_48856)))); });
(void)({ const Value t93037 = x_48864; invoke(t93037, NM(40), SITE(59821), nullptr, uint32_t(0)); });
return undefined;
}
// describe 193404
Value f6809(Value i_49990, Value mode_49991) { Globals& G = *now_; 
Value c2_49992 = element(G.cars5_6739, i_49990); Value v_49993 = element(c2_49992, (equal(mode_49991, TX(52)) ? TX(52) : TX(5044))); Value t_49994 = ({ const Value t95210[] = {i_49990}; call(G.tuneOf_6769, undefined, t95210, uint32_t(1)); }); Value tuned_49995 = ({ const Value t95211[] = {i_49990}; call(G.curveOf_6770, undefined, t95211, uint32_t(1)); }); Value d_49996 = ({ const Value t95212 = tuned_49995; truthy(t95212) ? t95212 : get(c2_49992, NM(2050), SITE(61310)); }); double grow3_49997 = ({ Value t95213 = (equal(get(v_49993, NM(2058), SITE(61312)), TX(1326)) ? Value(1.0) : get(t_49994, NM(2054), SITE(61311))); (num(t95213) * num(add(Value(1.0), get(t_49994, NM(2289), SITE(61313))))); });
Value ratio_49998 = ({ const Value t95214 = get(v_49993, NM(2025), SITE(61314)); ({ const Value t95215[] = {Value(function(w6810, "", 2, {t_49994}, 2))}; invoke(t95214, NM(16), SITE(61315), t95215, uint32_t(1)); }); }); double kw_49999 = num(({ const Value t95216 = global(NM(14), SITE(61316)); ({ Arr* t95217 = array(1); spread(t95217, ({ const Value t95218 = get(d_49996, NM(0), SITE(61317)); ({ const Value t95219[] = {Value(function(w6811, "", 2, {d_49996}, 2))}; invoke(t95218, NM(16), SITE(61318), t95219, uint32_t(1)); }); })); const Value t95217r = invoke(t95216, NM(130), SITE(61319), t95217->a, uint32_t(t95217->n)); keep(t95217); t95217r; }); })); double nm_50000 = num(({ const Value t95220 = global(NM(14), SITE(61320)); ({ Arr* t95221 = array(1); spread(t95221, get(d_49996, NM(1), SITE(61321))); const Value t95221r = invoke(t95220, NM(130), SITE(61322), t95221->a, uint32_t(t95221->n)); keep(t95221); t95221r; }); }));
return ({ Obj* t95222 = object(15); t95222->put(NM(495), i_49990); copyInto(t95222, v_49993); t95222->put(NM(91), (truthy(get(G.S43_6761, NM(680), SITE(61327))) ? ({ const Value t95223 = get(get(get(G.S43_6761, NM(680), SITE(61323)), NM(1137), SITE(61324)), NM(91), SITE(61325)); truthy(t95223) ? t95223 : get(v_49993, NM(91), SITE(61326)); }) : ({ const Value t95224[] = {c2_49992}; call(G.called_5151, undefined, t95224, uint32_t(1)); }))); t95222->put(NM(1565), Value(equal(mode_49991, TX(2385)))); t95222->put(NM(2346), t_49994); t95222->put(NM(2025), ratio_49998); t95222->put(NM(2053), ({ Value t95225 = get(v_49993, NM(2005), SITE(61328)); f1(d_49996, ratio_49998, t95225, get(t_49994, NM(2006), SITE(61329))); })); t95222->put(NM(2521), Value((({ double t95226 = (kw_49999 * num(add(Value(1.0), get(t_49994, NM(2289), SITE(61330))))); Jmax(t95226, num(get(c2_49992, NM(2002), SITE(61331)))); }) * 1.2))); t95222->put(NM(2522), Value((({ double t95227 = (nm_50000 * num(add(Value(1.0), get(t_49994, NM(2289), SITE(61332))))); Jmax(t95227, num(get(c2_49992, NM(1), SITE(61333)))); }) * 1.2))); t95222->put(NM(2523), Value(((num(({ const Value t95228 = global(NM(14), SITE(61334)); ({ Arr* t95229 = array(1); spread(t95229, get(get(c2_49992, NM(2050), SITE(61335)), NM(2524), SITE(61336))); const Value t95229r = invoke(t95228, NM(130), SITE(61337), t95229->a, uint32_t(t95229->n)); keep(t95229); t95229r; }); })) * 1.5) * grow3_49997))); t95222->put(NM(2525), Value((equal(mode_49991, TX(52)) ? (num(get(({ Value t95230 = get(c2_49992, NM(1450), SITE(61338)); element(t95230, get(G.S43_6761, NM(1450), SITE(61339))); }), NM(2022), SITE(61340))) * 1.25) : ({ double t95233 = (num(get(v_49993, NM(2011), SITE(61341))) * 1.05); Jmax(Jmax(60.0, t95233), num((less(i_49990, Value((-10.0)), 0) ? get(({ const Value t95231 = get(c2_49992, NM(1450), SITE(61342)); ({ const Value t95232[] = {Value((-1.0))}; invoke(t95231, NM(81), SITE(61343), t95232, uint32_t(1)); }); }), NM(2022), SITE(61344)) : Value(0.0)))); })))); t95222->put(NM(2050), get(c2_49992, NM(2050), SITE(61345))); t95222->put(NM(2087), tuned_49995); t95222->put(NM(775), ({ const Value t95234[] = {v_49993}; call(G.tankOf_27, undefined, t95234, uint32_t(1)); })); t95222->put(NM(1556), ({ const Value t95235[] = {i_49990}; call(G.track2_6766, undefined, t95235, uint32_t(1)); })); Value{t95222}; });
}
Value w6809(const Call& c) { (void)c;  return Value(f6809(c[0], c[1])); }
// front6 195894
Value f6861() { Globals& G = *now_; 
(void)({ Value t96043 = ({ const Value t96041[] = {TX(5156)}; call(G.__6734, undefined, t96041, uint32_t(1)); }); ({ const Value t96042 = get(get(G.drivers_5146, NM(219), SITE(62254)), NM(91), SITE(62255)); set(t96043, NM(109), t96042, SITE(62256)); t96042; }); });
return undefined;
}
// function 343
Value w6971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t97920 = self; invoke(t97920, NM(1960), SITE(64297), nullptr, uint32_t(0)); });
}
// told 989
Value w7076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50824 = c[0]; Value n3_50825 = c[1]; Value l_50826 = c[2]; Value y_50827 = c[3]; Value v_50828 = c[4]; Value grey2_50829 = c[5]; Value close3_50830 = c[6]; 
(void)({ const Value t98737[] = {x_50824, n3_50825, l_50826, y_50827, Value(11.5), grey2_50829}; call(G.label_60, undefined, t98737, uint32_t(6)); });
(void)({ Value t98739 = add(l_50826, Value((truthy(close3_50830) ? 19.0 : 25.0))); Value t98740 = ({ const Value t98738[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t98738, uint32_t(2)); }); f4(x_50824, Value(std::ceil(num(v_50828))), t98739, y_50827, t98740, (less(v_50828, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65025)) : (less(v_50828, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65026)) : get(G.C_30, NM(24), SITE(65027)))), TX(13)); });
return undefined;
}
// function 1121
Value w7097(const Call& c) { (void)c;   const Value all6_50914 = c.fn->held_()[0]; const double ch2_50920 = num(c.fn->held_()[1]); const double foot8_50924 = num(c.fn->held_()[2]); const double fs_50923 = num(c.fn->held_()[3]); const double over25_50925 = num(c.fn->held_()[4]); const Value cw_50919 = c.fn->held_()[5]; const Value row9_50918 = c.fn->held_()[6]; const Value h4_50916 = c.fn->held_()[7]; const double L5_50917 = num(c.fn->held_()[8]); const Value w_50915 = c.fn->held_()[9]; const double y02_50921 = num(c.fn->held_()[10]);  Value b_50940 = c[0]; 
return ({ const Value t98966 = all6_50914; ({ const Value t98967[] = {Value(function(w7098, "", 2, {Value(ch2_50920), Value(foot8_50924), b_50940, Value(fs_50923), Value(over25_50925), cw_50919, row9_50918, h4_50916, Value(L5_50917), w_50915, Value(y02_50921)}, 2))}; invoke(t98966, NM(21), SITE(65307), t98967, uint32_t(1)); }); });
}
// live 2854
Value w7259(const Call& c) { (void)c; Value self = c.self;  const Value water5_51204 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value oilP2_51202 = c.fn->held_()[2]; const Value volt2_51207 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value clamp64_51201 = c.fn->held_()[5]; const Value press3_51206 = c.fn->held_()[6]; const Value SANS3_51213 = c.fn->held_()[7]; const Value SOFT11_51217 = c.fn->held_()[8]; const Value TOP17_51221 = c.fn->held_()[9]; const Value bodyOf3_51211 = c.fn->held_()[10]; const Value U2_51210 = c.fn->held_()[11];  Value p_51998 = c[0]; Value S44_51999 = c[1]; Value D11_52000 = c[2]; Value v_52001 = c[3]; 
Value t_52002 = get(v_52001, NM(174), SITE(66960)); Value N8_52003 = TX(5956); Value hub2_52004 = TX(5568);
(void)({ const Value t101527 = listed({listed({({ const Value t101523[] = {t_52002}; call(water5_51204, undefined, t101523, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101524[] = {t_52002, D11_52000}; call(fuel2_51205, undefined, t101524, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101525[] = {t_52002}; call(oilP2_51202, undefined, t101525, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101526[] = {t_52002}; call(volt2_51207, undefined, t101526, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101528[] = {Value(function(w7260, "", 1, {clk2_51199, clamp64_51201, p_51998, N8_52003, self}, 2))}; invoke(t101527, NM(21), SITE(66961), t101528, uint32_t(1)); }); });
for (Walk t101529(get(self, NM(1253), SITE(66962))); t101529.next();) { const Value t101530 = listOf(t101529.now()); Value X_52012 = element(t101530, 0.0); Value y_52013 = element(t101530, 1.0);
{
(void)({ const Value t101531 = p_51998; ({ const Value t101532[] = {X_52012, y_52013, Value(6.0), hub2_52004}; invoke(t101531, NM(349), SITE(66963), t101532, uint32_t(4)); }); });
(void)({ const Value t101533 = p_51998; ({ const Value t101534[] = {X_52012, y_52013, Value(6.0), Value(0.7), TX(5957)}; invoke(t101533, NM(48), SITE(66964), t101534, uint32_t(5)); }); });
}
}
Value b_52005 = ({ const Value t101535[] = {({ const Value t101536[] = {t_52002, D11_52000}; call(press3_51206, undefined, t101536, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51201, undefined, t101535, uint32_t(3)); });
{ double k_52014 = 0.0;
for (; (k_52014 < 8.0); (k_52014 = (k_52014 + 1.0))) {
{
Value w_52015 = ({ const Value t101538[] = {Value((210.0 - (7.6 * k_52014)))}; call(clk2_51199, undefined, t101538, uint32_t(1)); }); double c2_52016 = std::cos(num(w_52015)); double s2_52017 = std::sin(num(w_52015));
(void)({ const Value t101539 = p_51998; ({ const Value t101540[] = {(({ double t101541 = (num(b_52005) * 8.0); (t101541 > (k_52014 + 0.5)); }) ? TX(5557) : TX(5701)), Value(3.0), Value((58.0 + (c2_52016 * 48.5))), Value((2.0 + (s2_52017 * 48.5))), Value((58.0 + (c2_52016 * 44.5))), Value((2.0 + (s2_52017 * 44.5)))}; invoke(t101539, NM(49), SITE(66965), t101540, uint32_t(6)); }); });
}
} }
(void)({ const Value t101547 = listed({listed({TX(5833), ({ const Value t101542 = get(v_52001, NM(220), SITE(66966)); !truthy(t101542) ? t101542 : Value(!truthy(get(t_52002, NM(2532), SITE(66967)))); })}), listed({TX(5833), ({ const Value t101545 = ({ const Value t101543 = get(v_52001, NM(220), SITE(66968)); !truthy(t101543) ? t101543 : get(t_52002, NM(2532), SITE(66969)); }); !truthy(t101545) ? t101545 : Value(less(({ const Value t101544 = get(t_52002, NM(2695), SITE(66970)); truthy(t101544) ? t101544 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101546 = get(v_52001, NM(220), SITE(66971)); !truthy(t101546) ? t101546 : Value(!!truthy(get(t_52002, NM(2696), SITE(66972)))); })}), listed({TX(5833), Value(!!truthy(get(t_52002, NM(1512), SITE(66973))))})}); ({ const Value t101548[] = {Value(function(w7261, "", 2, {p_51998}, 2))}; invoke(t101547, NM(21), SITE(66974), t101548, uint32_t(1)); }); });
(void)f7148(p_51998, get(v_52001, NM(1110), SITE(66975)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t101549 = p_51998; ({ const Value t101550[] = {get(v_52001, NM(38), SITE(66976)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101551 = v_52001; ({ const Value t101552[] = {TX(5948), TX(5958)}; invoke(t101551, NM(190), SITE(66977), t101552, uint32_t(2)); }); }), ({ Obj* t101553 = object(2); copyInto(t101553, SANS3_51213); t101553->put(NM(1960), Value(15.0)); Value{t101553}; })}; invoke(t101549, NM(2732), SITE(66978), t101550, uint32_t(6)); }); });
for (Walk t101554(listed({listed({Value((-58.0)), ({ const Value t101556[] = {Value(((-132.0) + (264.0 * num(f7153(v_52001, f7149(D11_52000, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t101556, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101557 = p_51998; ({ const Value t101558[] = {S44_51999, get(v_52001, NM(0), SITE(66979))}; invoke(t101557, NM(1502), SITE(66980), t101558, uint32_t(2)); }); })})})); t101554.next();) { const Value t101555 = listOf(t101554.now()); Value X_52021 = element(t101555, 0.0); Value w_52022 = element(t101555, 1.0);
{
(void)({ const Value t101559 = p_51998; ({ const Value t101560[] = {X_52021, Value(2.0), w_52022, TX(5537), Value(51.0), Value(3.6), N8_52003, Value(0.0)}; invoke(t101559, NM(1512), SITE(66981), t101560, uint32_t(8)); }); });
(void)({ const Value t101561 = p_51998; ({ const Value t101562[] = {X_52021, Value(2.0), Value(10.4), hub2_52004}; invoke(t101561, NM(349), SITE(66982), t101562, uint32_t(4)); }); });
(void)({ const Value t101563 = p_51998; ({ const Value t101564[] = {X_52021, Value(2.0), Value(10.4), Value(0.9), TX(5957)}; invoke(t101563, NM(48), SITE(66983), t101564, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2989
Value w7270(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1];  Value p_52080 = c[0]; Value S44_52081 = c[1]; Value D11_52082 = c[2]; Value v_52083 = c[3]; 
Value t_52084 = get(v_52083, NM(174), SITE(67087)); Value I2_52085 = TX(6002); Value off3_52086 = TX(6003); Value on14_52087 = listed({({ const Value t101748 = get(v_52083, NM(220), SITE(67088)); !truthy(t101748) ? t101748 : Value((less(({ const Value t101746 = get(t_52084, NM(2694), SITE(67089)); !t101746.none() ? t101746 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t101747 = get(t_52084, NM(2695), SITE(67090)); truthy(t101747) ? t101747 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52084, NM(2696), SITE(67091))))});
(void)({ const Value t101749 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t101750[] = {Value(function(w7271, "", 2, {p_52080, v_52083, on14_52087}, 2))}; invoke(t101749, NM(21), SITE(67092), t101750, uint32_t(1)); }); });
(void)({ const Value t101751 = p_52080; ({ const Value t101752[] = {get(v_52083, NM(1110), SITE(67093)), Value(74.0), Value(56.0), Value(22.0), I2_52085, off3_52086, made(SHAPE(1331), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t101751, NM(2739), SITE(67094), t101752, uint32_t(7)); }); });
(void)({ const Value t101753 = p_52080; ({ const Value t101754[] = {get(v_52083, NM(38), SITE(67095)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t101755 = v_52083; ({ const Value t101756[] = {I2_52085, TX(6005)}; invoke(t101755, NM(190), SITE(67096), t101756, uint32_t(2)); }); }), off3_52086, made(SHAPE(1332), {Value(20.0), Value(0.08)})}; invoke(t101753, NM(2739), SITE(67097), t101754, uint32_t(7)); }); });
(void)({ const Value t101757 = p_52080; ({ const Value t101758[] = {Value(98.0), Value((-22.0)), ({ const Value t101759[] = {Value(((-120.0) + (240.0 * num(({ const Value t101760[] = {Value((num((truthy(get(v_52083, NM(220), SITE(67099))) ? ({ const Value t101761 = get(t_52084, NM(2054), SITE(67098)); truthy(t101761) ? t101761 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp64_51201, undefined, t101760, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101759, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t101757, NM(1512), SITE(67100), t101758, uint32_t(8)); }); });
(void)({ const Value t101762 = p_52080; ({ const Value t101763[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t101764 = p_52080; ({ const Value t101765[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4831)}; invoke(t101764, NM(335), SITE(67101), t101765, uint32_t(6)); }); })}; invoke(t101762, NM(349), SITE(67102), t101763, uint32_t(4)); }); });
(void)({ const Value t101766 = p_52080; ({ const Value t101767[] = {Value((-66.0)), Value((-2.0)), ({ const Value t101768 = p_52080; ({ const Value t101769[] = {S44_52081, get(v_52083, NM(0), SITE(67103))}; invoke(t101768, NM(1502), SITE(67104), t101769, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t101766, NM(1512), SITE(67105), t101767, uint32_t(8)); }); });
(void)({ const Value t101770 = p_52080; ({ const Value t101771[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t101772 = p_52080; ({ const Value t101773[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4831)}; invoke(t101772, NM(335), SITE(67106), t101773, uint32_t(6)); }); })}; invoke(t101770, NM(349), SITE(67107), t101771, uint32_t(4)); }); });
(void)({ const Value t101774 = p_52080; ({ const Value t101775[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t101774, NM(48), SITE(67108), t101775, uint32_t(5)); }); });
return undefined;
}
// setCar 6956
Value w7613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_53931 = c[0]; Value t106627 = c[1]; if (t106627.undef()) t106627 = Value(1.0); Value limiter_53932 = t106627; 
(void)({ const Value t106628 = car3_53931; set(self, NM(1137), t106628, SITE(70196)); t106628; });
(void)({ const Value t106629 = limiter_53932; set(self, NM(2765), t106629, SITE(70197)); t106629; });
Value D11_53933 = ({ const Value t106636 = (truthy(get(self, NM(424), SITE(70200))) ? G.PLAIN_172 : ({ const Value t106635 = ({ const Value t106634 = ({ const Value t106630 = G.EXTRA_176; ({ const Value t106631[] = {Value(function(w7614, "", 1, {self}, 2))}; invoke(t106630, NM(208), SITE(70198), t106631, uint32_t(1)); }); }); truthy(t106634) ? t106634 : ({ Value t106633 = G.DIALS_174; element(t106633, ({ const Value t106632[] = {get(car3_53931, NM(495), SITE(70199))}; call(G.bodyOf_127, undefined, t106632, uint32_t(1)); })); }); }); truthy(t106635) ? t106635 : G.PLAIN_172; })); set(self, NM(550), t106636, SITE(70201)); t106636; }); Value red_53934 = get(car3_53931, NM(2005), SITE(70202));
Value major_53935 = ({ const Value t106642 = ({ Value t106638; t106638 = ({ const Value t106639 = D11_53933; const Value t106640 = get(t106639, NM(2755), SITE(70203)); if (t106640.none()) goto L106637; ({ const Value t106641[] = {red_53934}; call(t106640, t106639, t106641, uint32_t(1)); }); }); L106637: t106638; }); truthy(t106642) ? t106642 : Value((less(red_53934, Value(12500.0), 1) ? 2000.0 : (less(red_53934, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_53936 = ({ const Value t106643 = get(D11_53933, NM(1625), SITE(70204)); truthy(t106643) ? t106643 : Value((less(red_53934, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_53937 = (truthy(({ const bool t106646 = ({ Value t106645 = ({ const Value t106644[] = {get(car3_53931, NM(495), SITE(70205))}; call(G.bodyOf_127, undefined, t106644, uint32_t(1)); }); !equal(t106645, get(car3_53931, NM(495), SITE(70206))); }); !t106646 ? Value(t106646) : Value(Jmod(num(major_53935), num(by3_53936))); })) ? Value(100.0) : by3_53936); Value max13_53938 = ({ const Value t106652 = ({ Value t106648; t106648 = ({ const Value t106649 = D11_53933; const Value t106650 = get(t106649, NM(130), SITE(70207)); if (t106650.none()) goto L106647; ({ const Value t106651[] = {red_53934, limiter_53932}; call(t106650, t106649, t106651, uint32_t(2)); }); }); L106647: t106648; }); truthy(t106652) ? t106652 : Value((std::ceil(((num(red_53934) * Jmax(1.1, (num(limiter_53932) * 1.05))) / num(major_53935))) * num(major_53935))); }); Value sc_53939 = ({ const Value t106653 = get(D11_53933, NM(1245), SITE(70208)); truthy(t106653) ? t106653 : Value(object()); });
(void)({ const Value t106663 = ({ Obj* t106654 = object(11); t106654->put(NM(7), Value(0.0)); t106654->put(NM(8), Value(0.0)); t106654->put(NM(61), Value(80.0)); t106654->put(NM(2730), Value((-130.0))); t106654->put(NM(2731), Value(130.0)); copyInto(t106654, sc_53939); t106654->put(NM(708), ({ const Value t106660 = ({ Value t106656; t106656 = ({ const Value t106657 = sc_53939; const Value t106658 = get(t106657, NM(708), SITE(70209)); if (t106658.none()) goto L106655; ({ const Value t106659[] = {red_53934}; call(t106658, t106657, t106659, uint32_t(1)); }); }); L106655: t106656; }); truthy(t106660) ? t106660 : null; })); t106654->put(NM(2755), major_53935); t106654->put(NM(2735), mult_53937); t106654->put(NM(130), max13_53938); t106654->put(NM(24), ({ const Value t106662 = ({ Value t106661 = G.RED_185; element(t106661, get(car3_53931, NM(495), SITE(70210))); }); truthy(t106662) ? t106662 : red_53934; })); Value{t106654}; }); set(self, NM(846), t106663, SITE(70211)); t106663; });
(void)({ const Value t106664 = max13_53938; set(self, NM(130), t106664, SITE(70212)); t106664; });
(void)({ const bool t106665 = true; set(get(self, NM(103), SITE(70213)), NM(2569), Value(t106665), SITE(70214)); t106665; });
(void)({ const double t106666 = 0.0; set(self, NM(298), Value(t106666), SITE(70215)); t106666; });
(void)({ const Value t106667 = get(self, NM(989), SITE(70216)); invoke(t106667, NM(530), SITE(70217), nullptr, uint32_t(0)); });
(void)({ const Value t106668 = get(self, NM(814), SITE(70218)); set(self, NM(610), t106668, SITE(70219)); t106668; });
(void)({ const Value t106669 = get(self, NM(424), SITE(70220)); set(self, NM(2766), t106669, SITE(70221)); t106669; });
return undefined;
}
// put7 7358
double f7647(Value i_54179, Value p2_54180, Value few2_54174, bool on14_54169, Value all6_54168, Value x_54165, double y_54172) { 
if (truthy(({ const Value t107256 = few2_54174; !truthy(t107256) ? t107256 : Value(!truthy(({ const bool t107255 = on14_54169; !t107255 ? Value(t107255) : ({ const Value t107254 = element(i_54179, 1.0); truthy(t107254) ? t107254 : all6_54168; }); }))); }))) {
return 0.0;
}
(void)({ const Value t107259 = (truthy(({ const bool t107258 = on14_54169; !t107258 ? Value(t107258) : ({ const Value t107257 = element(i_54179, 1.0); truthy(t107257) ? t107257 : all6_54168; }); })) ? element(i_54179, 2.0) : TX(6698)); set(x_54165, NM(27), t107259, SITE(70915)); t107259; });
(void)({ const Value t107260 = x_54165; ({ const Value t107261[] = {element(i_54179, 0.0), p2_54180, Value(y_54172)}; invoke(t107260, NM(33), SITE(70916), t107261, uint32_t(3)); }); });
return 1.0;
}
// function 8047
Value w7738(const Call& c) { (void)c;     Value c3_54532 = c[0]; 
return Value((equal(get(c3_54532, NM(152), SITE(71474)), TX(5464)) && less(get(c3_54532, NM(61), SITE(71475)), Value(7.4), 3)));
}
// function 8204
Value w7757(const Call& c) { (void)c;   const Value g_54611 = c.fn->held_()[0]; const Value ink2_54587 = c.fn->held_()[1]; const Value tone3_54579 = c.fn->held_()[2]; const Value glow4_54580 = c.fn->held_()[3];  const Value t108102 = listOf(c[0]); Value a2_54612 = element(t108102, 0.0); Value q2_54613 = element(t108102, 1.0); 
return ({ const Value t108103 = g_54611; ({ const Value t108104[] = {a2_54612, f7754(q2_54613, undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108103, NM(45), SITE(71718), t108104, uint32_t(2)); }); });
}
// zOf 9540
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55153 = c[0]; Value at19_55154 = c[1]; Value dir_55155 = c[2]; 
return (less(dir_55155, Value(0.0), 1) ? Value(({ double t109463 = G.OURS_289; (t109463 + (G.LANE_288 * num(at19_55154))); })) : ({ Value t109466 = ({ const Value t109464[] = {q2_55153}; call(G.base_295, undefined, t109464, uint32_t(1)); }); add(t109466, Value(({ double t109465 = G.LANE_288; (t109465 * ((-num(at19_55154)) - 1.0)); }))); }));
}
// soften 9704
Value w7902(const Call& c) { Globals& G = *now_; (void)c;     Value c2_55202 = c[0]; Value css12_55203 = c[1]; Value poly2_55204 = c[2]; Value l_55205 = c[3]; Value soft9_55206 = c[4]; Value paint4_55207 = c[5]; Value name_55208 = c[6]; 
if (!truthy(({ const Value t109538 = G.POINTED_338; ({ const Value t109539[] = {name_55208}; invoke(t109538, NM(72), SITE(72955), t109539, uint32_t(1)); }); }))) {
{
for (Walk t109540((less(soft9_55206, Value(9.0), 1) ? G.MANY_337 : G.FEW2_336)); t109540.next();) { const Value t109541 = listOf(t109540.now()); Value e_55210 = element(t109541, 0.0); Value a2_55211 = element(t109541, 1.0);
{
(void)({ const Value t109542 = c2_55202; invoke(t109542, NM(119), SITE(72956), nullptr, uint32_t(0)); });
{ double i_55212 = 0.0;
for (; ({ double t109544 = i_55212; less(Value(t109544), lengthOf(l_55205, SITE(72957)), 0); }); (void)(i_55212 = (i_55212 + 5.0))) {
(void)({ const Value t109545[] = {c2_55202, ({ const Value t109547 = element(l_55205, i_55212); Value t109546 = get(t109547, NM(424), SITE(72958)); if (!truthy(t109546)) { t109546 = f35(element(l_55205, i_55212), undefined); set(t109547, NM(424), t109546, SITE(72959)); } t109546; }), element(l_55205, (i_55212 + 1.0)), element(l_55205, (i_55212 + 2.0)), element(l_55205, (i_55212 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t109548 = (num(e_55210) * num(soft9_55206)); (t109548 / ((num(element(l_55205, (i_55212 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_55204, undefined, t109545, uint32_t(6)); });
} }
(void)({ const Value t109550 = ({ const Value t109549[] = {paint4_55207, a2_55211}; call(css12_55203, undefined, t109549, uint32_t(2)); }); set(c2_55202, NM(27), t109550, SITE(72960)); t109550; });
(void)({ const Value t109551 = c2_55202; invoke(t109551, NM(204), SITE(72961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_55209 = ({ const Value t109552[] = {Value((std::ceil((num(soft9_55206) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_264, undefined, t109552, uint32_t(3)); });
{ double k_55213 = 0.0;
for (; less(Value(k_55213), n3_55209, 0); (k_55213 = (k_55213 + 1.0))) {
{
double e_55214 = ({ double t109554 = (truthy(double(i32(k_55213) & i32(1.0))) ? 1.0 : (-1.0)); (t109554 * (0.5 - (((k_55213 + 0.5) / 2.0) / num(n3_55209)))); });
(void)({ const Value t109555 = c2_55202; invoke(t109555, NM(119), SITE(72962), nullptr, uint32_t(0)); });
{ double i_55215 = 0.0;
for (; ({ double t109557 = i_55215; less(Value(t109557), lengthOf(l_55205, SITE(72963)), 0); }); (void)(i_55215 = (i_55215 + 5.0))) {
(void)({ const Value t109558[] = {c2_55202, ({ const Value t109560 = element(l_55205, i_55215); Value t109559 = get(t109560, NM(424), SITE(72964)); if (!truthy(t109559)) { t109559 = f35(element(l_55205, i_55215), undefined); set(t109560, NM(424), t109559, SITE(72965)); } t109559; }), ({ Value t109561 = element(l_55205, (i_55215 + 1.0)); add(t109561, Value(((e_55214 * num(soft9_55206)) * 1.25))); }), element(l_55205, (i_55215 + 2.0)), element(l_55205, (i_55215 + 3.0))}; call(poly2_55204, undefined, t109558, uint32_t(5)); });
} }
(void)({ const Value t109564 = ({ const Value t109562[] = {paint4_55207, ({ const Value t109563[] = {Value((((1.15 - (2.0 * std::fabs(e_55214))) * 3.6) / num(n3_55209))), Value(0.08), Value(0.8)}; call(G.clamp4_264, undefined, t109563, uint32_t(3)); })}; call(css12_55203, undefined, t109562, uint32_t(2)); }); set(c2_55202, NM(27), t109564, SITE(72966)); t109564; });
(void)({ const Value t109565 = c2_55202; invoke(t109565, NM(204), SITE(72967), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// draw 10437
Value w7952(const Call& c) { (void)c;     Value x_55638 = c[0]; Value w_55639 = c[1]; Value h4_55640 = c[2]; Value r4_55641 = c[3]; 
double W9_55642 = 160.0; double H7_55643 = Jround(((160.0 * num(h4_55640)) / num(w_55639))); Value o_55644 = ({ const Value t110426 = x_55638; ({ const Value t110427[] = {Value(W9_55642), Value(H7_55643)}; invoke(t110426, NM(871), SITE(73678), t110427, uint32_t(2)); }); }); Value q2_55645 = ({ const Value t110428 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110429[] = {Value(function(w7953, "", 0, {r4_55641}, 2))}; invoke(t110428, NM(16), SITE(73679), t110429, uint32_t(1)); }); });
{ double j_55647 = 0.0;
for (; (j_55647 < H7_55643); (j_55647 = (j_55647 + 1.0))) {
{ double i_55648 = 0.0;
for (; (i_55648 < W9_55642); (i_55648 = (i_55648 + 1.0))) {
{
double u_55649 = (i_55648 / 26.0); double v_55650 = (j_55647 / 26.0);
for (Walk t110432(q2_55645); t110432.next();) { const Value t110433 = listOf(t110432.now()); Value a2_55654 = element(t110433, 0.0); Value b_55655 = element(t110433, 1.0); Value c3_55656 = element(t110433, 2.0); Value d_55657 = element(t110433, 3.0);
{
double U2_55658 = ({ double t110434 = u_55649; (t110434 + (0.8 * std::sin(num(add(Value(((v_55650 * num(c3_55656)) * 1.4)), a2_55654))))); });
(void)(v_55650 = ({ double t110435 = v_55650; (t110435 + (0.8 * std::sin(num(add(Value(((u_55649 * num(d_55657)) * 1.4)), b_55655))))); }));
(void)(u_55649 = U2_55658);
}
}
double t_55651 = ({ double t110436 = (u_55649 * 0.55); (t110436 + (v_55650 * 0.4)); }); double k_55652 = (({ double t110437 = (j_55647 * W9_55642); (t110437 + i_55648); }) * 4.0); double dark5_55653 = (0.62 + (0.2 * std::sin(v_55650)));
(void)({ const double t110438 = ((255.0 * dark5_55653) * (0.36 + (0.34 * std::cos((6.283 * t_55651))))); put(get(o_55644, NM(235), SITE(73680)), Value(k_55652), Value(t110438)); t110438; });
(void)({ const double t110439 = ((255.0 * dark5_55653) * (0.36 + (0.34 * std::cos((6.283 * (t_55651 + 0.33)))))); put(get(o_55644, NM(235), SITE(73681)), Value((k_55652 + 1.0)), Value(t110439)); t110439; });
(void)({ const double t110440 = ((255.0 * dark5_55653) * (0.45 + (0.36 * std::cos((6.283 * (t_55651 + 0.62)))))); put(get(o_55644, NM(235), SITE(73682)), Value((k_55652 + 2.0)), Value(t110440)); t110440; });
(void)({ const double t110441 = 255.0; put(get(o_55644, NM(235), SITE(73683)), Value((k_55652 + 3.0)), Value(t110441)); t110441; });
}
} }
} }
Value c2_55646 = ({ const Value t110442 = global(NM(5), SITE(73684)); ({ const Value t110443[] = {TX(19)}; invoke(t110442, NM(41), SITE(73685), t110443, uint32_t(1)); }); });
(void)({ const double t110444 = W9_55642; set(c2_55646, NM(29), Value(t110444), SITE(73686)); t110444; });
(void)({ const double t110445 = H7_55643; set(c2_55646, NM(42), Value(t110445), SITE(73687)); t110445; });
(void)({ const Value t110448 = ({ const Value t110446 = c2_55646; ({ const Value t110447[] = {TX(20)}; invoke(t110446, NM(43), SITE(73688), t110447, uint32_t(1)); }); }); ({ const Value t110449[] = {o_55644, Value(0.0), Value(0.0)}; invoke(t110448, NM(243), SITE(73689), t110449, uint32_t(3)); }); });
(void)({ const Value t110450 = TX(364); set(x_55638, NM(416), t110450, SITE(73690)); t110450; });
(void)({ const Value t110451 = x_55638; ({ const Value t110452[] = {c2_55646, Value(0.0), Value(0.0), w_55639, h4_55640}; invoke(t110451, NM(47), SITE(73691), t110452, uint32_t(5)); }); });
return undefined;
}
// draw 10494
Value w7959(const Call& c) { (void)c;     Value x_55687 = c[0]; Value w_55688 = c[1]; Value h4_55689 = c[2]; Value r4_55690 = c[3]; 
(void)({ const Value t110502 = TX(6868); set(x_55687, NM(27), t110502, SITE(73715)); t110502; });
(void)({ const Value t110503 = x_55687; ({ const Value t110504[] = {Value(0.0), Value(0.0), w_55688, h4_55689}; invoke(t110503, NM(46), SITE(73716), t110504, uint32_t(4)); }); });
for (Walk t110505(listed({TX(6869), TX(6870), TX(6871)})); t110505.next();) { Value c2_55691 = t110505.now();
{ double i_55692 = 0.0;
for (; (i_55692 < 13.0); (i_55692 = (i_55692 + 1.0))) {
{
double X_55693 = (num(call(r4_55690, undefined, nullptr, uint32_t(0))) * num(w_55688)); double Y_55694 = (num(call(r4_55690, undefined, nullptr, uint32_t(0))) * num(h4_55689));
(void)({ const Value t110507 = c2_55691; set(x_55687, NM(27), t110507, SITE(73717)); t110507; });
(void)({ const Value t110508 = x_55687; invoke(t110508, NM(119), SITE(73718), nullptr, uint32_t(0)); });
{ double k_55695 = 0.0;
for (; (k_55695 <= 9.0); (k_55695 = (k_55695 + 1.0))) {
{
double a2_55696 = (k_55695 * 0.698); double R6_55697 = (num(h4_55689) * (0.1 + (0.16 * num(call(r4_55690, undefined, nullptr, uint32_t(0))))));
if (truthy(k_55695)) { (void)({ const Value t110510 = x_55687; ({ const Value t110511[] = {Value((X_55693 + ((std::cos((a2_55696 - 0.35)) * R6_55697) * 2.6))), Value((Y_55694 + ((std::sin((a2_55696 - 0.35)) * R6_55697) * 1.1))), Value((X_55693 + ((std::cos(a2_55696) * R6_55697) * 1.8))), Value((Y_55694 + ((std::sin(a2_55696) * R6_55697) * 0.8)))}; invoke(t110510, NM(327), SITE(73719), t110511, uint32_t(4)); }); });
 } else { (void)({ const Value t110512 = x_55687; ({ const Value t110513[] = {Value((X_55693 + (R6_55697 * 1.8))), Value(Y_55694)}; invoke(t110512, NM(326), SITE(73720), t110513, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t110514 = x_55687; invoke(t110514, NM(204), SITE(73721), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// nose 11609
Value w8095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56207 = c[0]; 
Value d_56208 = TX(6938);
(void)f97(P15_56207, d_56208, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t111432 = P15_56207; ({ const Value t111433[] = {TX(143), TX(6939)}; invoke(t111432, NM(133), SITE(74015), t111433, uint32_t(2)); }); });
(void)({ const Value t111434[] = {P15_56207, ({ const Value t111435[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan_447, undefined, t111435, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole_470, undefined, t111434, uint32_t(4)); });
(void)({ const Value t111436[] = {P15_56207, ({ const Value t111437[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan_447, undefined, t111437, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole_470, undefined, t111436, uint32_t(4)); });
(void)({ const Value t111438 = P15_56207; ({ const Value t111439[] = {TX(6940), Value(0.5), TX(123), Value(0.7)}; invoke(t111438, NM(117), SITE(74016), t111439, uint32_t(4)); }); });
return undefined;
}
// back 12576
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56386 = c[0]; 
(void)({ const Value t112427 = P15_56386; ({ const Value t112428[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112427, NM(128), SITE(74306), t112428, uint32_t(4)); }); });
(void)({ const Value t112429 = P15_56386; ({ const Value t112430[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112429, NM(117), SITE(74307), t112430, uint32_t(4)); }); });
(void)({ const Value t112431 = P15_56386; ({ const Value t112432[] = {({ const Value t112433[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112433, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112431, NM(117), SITE(74308), t112432, uint32_t(4)); }); });
for (Walk t112434(listed({Value(80.0), Value(116.0), Value(160.0)})); t112434.next();) { Value y_56387 = t112434.now();
(void)({ const Value t112435 = P15_56386; ({ const Value t112436[] = {({ const Value t112437[] = {Value((-50.0)), y_56387, Value((-40.0)), add(y_56387, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112437, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112435, NM(116), SITE(74309), t112436, uint32_t(3)); }); });
}
(void)({ const Value t112438[] = {P15_56386, ({ const Value t112439[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112439, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112438, uint32_t(5)); });
(void)({ const Value t112440[] = {P15_56386, ({ const Value t112441[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112441, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112440, uint32_t(5)); });
(void)({ const Value t112442[] = {P15_56386, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112442, uint32_t(5)); });
(void)({ const Value t112443 = P15_56386; ({ const Value t112444[] = {({ const Value t112445[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112445, uint32_t(5)); }), TX(119)}; invoke(t112443, NM(116), SITE(74310), t112444, uint32_t(2)); }); });
(void)({ const Value t112446[] = {P15_56386, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112446, uint32_t(4)); });
(void)({ const Value t112447 = P15_56386; ({ const Value t112448[] = {TX(144), ({ const Value t112449[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112449, uint32_t(3)); })}; invoke(t112447, NM(133), SITE(74311), t112448, uint32_t(2)); }); });
(void)({ const Value t112450 = P15_56386; ({ const Value t112451[] = {({ const Value t112452[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112452, uint32_t(5)); }), TX(119)}; invoke(t112450, NM(116), SITE(74312), t112451, uint32_t(2)); }); });
(void)({ const Value t112453 = P15_56386; ({ const Value t112454[] = {({ const Value t112455[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112455, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112453, NM(127), SITE(74313), t112454, uint32_t(4)); }); });
(void)({ const Value t112456 = P15_56386; ({ const Value t112457[] = {({ const Value t112458[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112458, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112456, NM(129), SITE(74314), t112457, uint32_t(2)); }); });
(void)({ const Value t112459 = P15_56386; ({ const Value t112460[] = {({ const Value t112461[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112461, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112459, NM(116), SITE(74315), t112460, uint32_t(3)); }); });
(void)({ const Value t112462[] = {P15_56386, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7234, undefined, t112462, uint32_t(4)); });
(void)({ const Value t112463[] = {P15_56386, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112463, uint32_t(4)); });
return undefined;
}
// nose 12594
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56388 = c[0]; 
Value f3_56389 = ({ const Value t112464[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112464, uint32_t(6)); });
(void)({ const Value t112465 = P15_56388; ({ const Value t112466[] = {f3_56389}; invoke(t112465, NM(116), SITE(74316), t112466, uint32_t(1)); }); });
(void)({ const Value t112467 = P15_56388; ({ const Value t112468[] = {f3_56389, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112467, NM(127), SITE(74317), t112468, uint32_t(4)); }); });
(void)({ const Value t112469 = P15_56388; ({ const Value t112470[] = {f3_56389, Value(0.7), TX(123), Value(0.7)}; invoke(t112469, NM(117), SITE(74318), t112470, uint32_t(4)); }); });
(void)({ const Value t112471 = P15_56388; ({ const Value t112472[] = {({ const Value t112473[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112473, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112471, NM(127), SITE(74319), t112472, uint32_t(4)); }); });
(void)({ const Value t112474 = P15_56388; ({ const Value t112475[] = {({ const Value t112476[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112476, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112474, NM(117), SITE(74320), t112475, uint32_t(4)); }); });
(void)f115(P15_56388, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112477 = P15_56388; ({ const Value t112478[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112477, NM(117), SITE(74321), t112478, uint32_t(4)); }); });
Value g_56390 = ({ const Value t112479[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112479, uint32_t(5)); });
(void)({ const Value t112480[] = {P15_56388, g_56390, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112480, uint32_t(4)); });
(void)({ const Value t112481[] = {P15_56388, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112481, uint32_t(9)); });
(void)({ const Value t112482 = P15_56388; ({ const Value t112483[] = {g_56390, Value(1.2), TX(119), Value(0.9)}; invoke(t112482, NM(117), SITE(74322), t112483, uint32_t(4)); }); });
(void)f96(P15_56388, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112484[] = {P15_56388, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112484, uint32_t(4)); });
(void)({ const Value t112485 = P15_56388; ({ const Value t112486[] = {TX(7020), ({ const Value t112487[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112487, uint32_t(3)); })}; invoke(t112485, NM(133), SITE(74323), t112486, uint32_t(2)); }); });
(void)({ const Value t112488 = P15_56388; ({ const Value t112489[] = {({ const Value t112490[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112490, uint32_t(5)); }), TX(119)}; invoke(t112488, NM(116), SITE(74324), t112489, uint32_t(2)); }); });
(void)({ const Value t112491 = P15_56388; ({ const Value t112492[] = {({ const Value t112493[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112493, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112491, NM(127), SITE(74325), t112492, uint32_t(4)); }); });
(void)({ const Value t112494 = P15_56388; ({ const Value t112495[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112494, NM(117), SITE(74326), t112495, uint32_t(4)); }); });
(void)({ const Value t112496 = P15_56388; ({ const Value t112497[] = {({ const Value t112498[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112498, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112496, NM(116), SITE(74327), t112497, uint32_t(3)); }); });
(void)({ const Value t112499 = P15_56388; ({ const Value t112500[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112499, NM(117), SITE(74328), t112500, uint32_t(4)); }); });
(void)({ const Value t112501[] = {P15_56388, Value(75.0), TX(121)}; call(G.plate_7234, undefined, t112501, uint32_t(3)); });
(void)({ const Value t112502 = P15_56388; ({ const Value t112503[] = {({ const Value t112504[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112504, uint32_t(5)); }), TX(119)}; invoke(t112502, NM(116), SITE(74329), t112503, uint32_t(2)); }); });
(void)({ const Value t112505 = P15_56388; ({ const Value t112506[] = {({ const Value t112507[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112507, uint32_t(5)); }), TX(119)}; invoke(t112505, NM(116), SITE(74330), t112506, uint32_t(2)); }); });
(void)({ const Value t112508[] = {P15_56388, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112508, uint32_t(6)); });
(void)({ const Value t112509 = P15_56388; ({ const Value t112510[] = {({ const Value t112511[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112511, uint32_t(5)); }), TX(119)}; invoke(t112509, NM(129), SITE(74331), t112510, uint32_t(2)); }); });
(void)({ const Value t112512 = P15_56388; ({ const Value t112513[] = {({ const Value t112514[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112514, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112512, NM(129), SITE(74332), t112513, uint32_t(3)); }); });
return undefined;
}
// lid 12747
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56401 = c[0]; 
(void)({ const Value t112640 = P15_56401; ({ const Value t112641[] = {({ const Value t112642[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112642, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112640, NM(116), SITE(74364), t112641, uint32_t(3)); }); });
(void)({ const Value t112643 = P15_56401; ({ const Value t112644[] = {({ const Value t112645[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112645, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112643, NM(116), SITE(74365), t112644, uint32_t(3)); }); });
return undefined;
}
// nose 12847
Value w8185(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56416 = c[0]; 
(void)f115(P15_56416, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112742 = P15_56416; ({ const Value t112743[] = {({ const Value t112744[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112744, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112742, NM(127), SITE(74391), t112743, uint32_t(4)); }); });
(void)({ const Value t112745 = P15_56416; ({ const Value t112746[] = {({ const Value t112747[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112747, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112745, NM(117), SITE(74392), t112746, uint32_t(4)); }); });
Value d_56417 = ({ const Value t112748[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan_447, undefined, t112748, uint32_t(5)); });
(void)({ const Value t112749[] = {P15_56416, d_56417, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112749, uint32_t(4)); });
(void)({ const Value t112750[] = {P15_56416, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(152), Value(0.7), Value(1.0)}; call(G.slats_469, undefined, t112750, uint32_t(9)); });
(void)({ const Value t112751 = P15_56416; ({ const Value t112752[] = {d_56417, Value(1.2), TX(116), Value(0.8)}; invoke(t112751, NM(117), SITE(74393), t112752, uint32_t(4)); }); });
(void)f96(P15_56416, TX(117), Value(72.0), 90.0, 10.4, TX(116), undefined);
(void)({ const Value t112753 = P15_56416; ({ const Value t112754[] = {TX(143), ({ const Value t112755[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_445, undefined, t112755, uint32_t(5)); })}; invoke(t112753, NM(133), SITE(74394), t112754, uint32_t(2)); }); });
(void)({ const Value t112756[] = {P15_56416, Value(40.0), Value(60.0), TX(116), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7233, undefined, t112756, uint32_t(7)); });
(void)({ const Value t112757 = P15_56416; ({ const Value t112758[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t112757, NM(136), SITE(74395), t112758, uint32_t(4)); }); });
return undefined;
}
// function 12882
Value w8187(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56418 = c.fn->held_()[0];   
return ({ const Value t112781 = P15_56418; ({ const Value t112782[] = {({ const Value t112783[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx3_445, undefined, t112783, uint32_t(4)); }), TX(70), Value(0.5)}; invoke(t112781, NM(116), SITE(74403), t112782, uint32_t(3)); }); });
}
// nose 13179
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56477 = c[0]; 
Value v_56478 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56477, v_56478, made(SHAPE(1417), {Value(3.0), Value(0.0)}));
(void)({ const Value t113183[] = {P15_56477, ({ Arr* t113184 = array(1); spread(t113184, v_56478); const Value t113184r = call(G.pan_447, undefined, t113184->a, uint32_t(t113184->n)); keep(t113184); t113184r; }), Value(function(w8212, "", 0, {P15_56477}, 2))}; call(G.inside3_452, undefined, t113183, uint32_t(3)); });
(void)({ const Value t113185 = P15_56477; ({ const Value t113186[] = {({ const Value t113187[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113187, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113185, NM(116), SITE(74522), t113186, uint32_t(3)); }); });
(void)({ Value t113189 = ({ const Value t113188[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113188, uint32_t(5)); }); f97(P15_56477, t113189, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113190 = P15_56477; ({ const Value t113191[] = {TX(143), ({ const Value t113192[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113192, uint32_t(5)); })}; invoke(t113190, NM(133), SITE(74523), t113191, uint32_t(2)); }); });
(void)({ const Value t113193 = P15_56477; ({ const Value t113194[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113193, NM(117), SITE(74524), t113194, uint32_t(4)); }); });
(void)({ const Value t113195[] = {P15_56477, ({ const Value t113196[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113196, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113195, uint32_t(4)); });
(void)({ const Value t113197[] = {P15_56477, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113197, uint32_t(4)); });
return undefined;
}
// leg 14938
Value w8344(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56796 = c[0]; Value h4_56797 = c[1]; Value k_56798 = c[2]; Value f3_56799 = c[3]; Value col_56800 = c[4]; Value t114910 = c[5]; if (t114910.undef()) t114910 = Value(15.0); Value w_56801 = t114910; Value t114911 = c[6]; if (t114911.undef()) t114911 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_56802 = t114911; 
if (truthy(({ const Value t114912 = P15_56796; invoke(t114912, NM(200), SITE(75049), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t114913 = P15_56796; ({ const Value t114914[] = {glue({TX(89), element(f3_56799, 0.0), TX(1), add(element(f3_56799, 1.0), Value(5.0)), TX(69), element(k_56798, 0.0), TX(1), element(k_56798, 1.0)}), Value((num(w_56801) * 0.82)), col_56800, Value(1.0)}; invoke(t114913, NM(128), SITE(75050), t114914, uint32_t(4)); }); });
(void)({ const Value t114915 = P15_56796; ({ const Value t114916[] = {glue({TX(89), element(h4_56797, 0.0), TX(1), element(h4_56797, 1.0), TX(69), element(k_56798, 0.0), TX(1), element(k_56798, 1.0)}), w_56801, col_56800, Value(1.0)}; invoke(t114915, NM(128), SITE(75051), t114916, uint32_t(4)); }); });
(void)({ const Value t114917 = P15_56796; ({ const Value t114918[] = {glue({TX(89), ({ Value t114919 = element(f3_56799, 0.0); add(t114919, Value((num(w_56801) * 0.2))); }), TX(1), add(element(f3_56799, 1.0), Value(6.0)), TX(69), ({ Value t114920 = element(k_56798, 0.0); add(t114920, Value((num(w_56801) * 0.22))); }), TX(1), element(k_56798, 1.0), TX(69), ({ Value t114921 = element(h4_56797, 0.0); add(t114921, Value((num(w_56801) * 0.2))); }), TX(1), add(element(h4_56797, 1.0), Value(2.0))}), Value((num(w_56801) * 0.3)), TX(70), Value(0.22)}; invoke(t114917, NM(128), SITE(75052), t114918, uint32_t(4)); }); });
(void)({ const Value t114922 = P15_56796; ({ const Value t114923[] = {({ const Value t114924[] = {Value((num(element(f3_56799, 0.0)) - 5.0)), Value((num(element(f3_56799, 1.0)) - 4.0)), add(element(f3_56799, 0.0), Value(6.0)), add(element(f3_56799, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t114924, uint32_t(5)); }), shoe_56802}; invoke(t114922, NM(129), SITE(75053), t114923, uint32_t(2)); }); });
return undefined;
}
// flat2 14994
Value w8352(const Call& c) { (void)c;     Value q2_56837 = c[0]; 
return ({ Obj* t115007 = object(7); t115007->put(NM(4), get(q2_56837, NM(4), SITE(75090))); t115007->put(NM(140), get(q2_56837, NM(140), SITE(75091))); t115007->put(NM(138), ({ const Value t115008 = get(q2_56837, NM(138), SITE(75092)); truthy(t115008) ? t115008 : Value(100.0); })); t115007->put(NM(212), Value(true)); copyInto(t115007, ({ const Value t115009 = get(q2_56837, NM(147), SITE(75093)); truthy(t115009) ? t115009 : Value(object()); })); t115007->put(NM(148), get(q2_56837, NM(148), SITE(75094))); t115007->put(NM(149), get(q2_56837, NM(149), SITE(75095))); Value{t115007}; });
}
// bars2 14995
Value w8353(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56838 = c[0]; Value y_56839 = c[1]; Value w_56840 = c[2]; Value t115010 = c[3]; if (t115010.undef()) t115010 = Value(118.0); Value m3_56841 = t115010; 
(void)({ const Value t115011 = P15_56838; ({ const Value t115012[] = {glue({TX(89), Value((-num(w_56840))), TX(1), y_56839, TX(7164), Value((num(y_56839) - 3.0)), TX(7165), Value((num(y_56839) - 3.0)), TX(69), w_56840, TX(1), y_56839}), Value(3.0), TX(119), Value(1.0)}; invoke(t115011, NM(117), SITE(75096), t115012, uint32_t(4)); }); });
if (truthy(m3_56841)) {
{
(void)({ const Value t115013 = P15_56838; ({ const Value t115014[] = {glue({TX(89), Value((num(w_56840) * 0.74)), TX(1), y_56839, TX(69), Value((num(w_56840) * 0.92)), TX(1), Value((num(m3_56841) - 4.0))}), Value(1.6), TX(119), Value(1.0)}; invoke(t115013, NM(128), SITE(75097), t115014, uint32_t(4)); }); });
(void)({ const Value t115015 = P15_56838; ({ const Value t115016[] = {({ const Value t115017[] = {Value((num(w_56840) * 0.98)), m3_56841, Value(6.4), Value(4.4)}; call(G.ov3_446, undefined, t115017, uint32_t(4)); }), TX(119)}; invoke(t115015, NM(129), SITE(75098), t115016, uint32_t(2)); }); });
}
}
return undefined;
}
// mirrorglass 15002
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56842 = c[0]; Value x_56843 = c[1]; Value y_56844 = c[2]; 
return ({ const Value t115018 = P15_56842; ({ const Value t115019[] = {({ const Value t115020[] = {x_56843, y_56844, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115020, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115018, NM(129), SITE(75099), t115019, uint32_t(2)); }); });
}
// back 15755
Value w8402(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56977 = c[0]; 
(void)({ const Value t115922[] = {P15_56977, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t115922, uint32_t(5)); });
Value d_56978 = ({ const Value t115923[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t115923, uint32_t(5)); });
(void)({ const Value t115924 = P15_56977; ({ const Value t115925[] = {d_56978, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t115924, NM(116), SITE(75439), t115925, uint32_t(2)); }); });
(void)({ const Value t115926 = P15_56977; ({ const Value t115927[] = {d_56978, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115926, NM(127), SITE(75440), t115927, uint32_t(4)); }); });
(void)({ const Value t115928 = P15_56977; ({ const Value t115929[] = {d_56978, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t115928, NM(117), SITE(75441), t115929, uint32_t(4)); }); });
(void)({ const Value t115930 = P15_56977; ({ const Value t115931[] = {({ const Value t115932[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t115932, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t115930, NM(117), SITE(75442), t115931, uint32_t(4)); }); });
(void)({ const Value t115933[] = {P15_56977, ({ const Value t115934[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t115934, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t115933, uint32_t(5)); });
(void)({ const Value t115935 = P15_56977; ({ const Value t115936[] = {({ const Value t115937[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t115937, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t115935, NM(117), SITE(75443), t115936, uint32_t(4)); }); });
(void)({ const Value t115938 = P15_56977; ({ const Value t115939[] = {TX(7226), Value(2.0), TX(128), Value(1.0)}; invoke(t115938, NM(117), SITE(75444), t115939, uint32_t(4)); }); });
(void)({ const Value t115940 = P15_56977; ({ const Value t115941[] = {({ const Value t115942[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t115942, uint32_t(3)); }), TX(128)}; invoke(t115940, NM(129), SITE(75445), t115941, uint32_t(2)); }); });
(void)({ const Value t115943 = P15_56977; ({ const Value t115944[] = {({ const Value t115945[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t115945, uint32_t(3)); }), TX(128)}; invoke(t115943, NM(129), SITE(75446), t115944, uint32_t(2)); }); });
(void)({ const Value t115946[] = {P15_56977, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t115946, uint32_t(6)); });
(void)({ const Value t115947[] = {P15_56977, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7227), Value(false), Value(2.0)}; call(G.lam_7230, undefined, t115947, uint32_t(5)); });
(void)({ const Value t115948[] = {P15_56977, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t115948, uint32_t(6)); });
(void)({ const Value t115949 = P15_56977; ({ const Value t115950[] = {({ const Value t115951[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115951, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t115949, NM(116), SITE(75447), t115950, uint32_t(3)); }); });
(void)({ const Value t115952 = P15_56977; ({ const Value t115953[] = {({ const Value t115954[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t115954, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t115952, NM(117), SITE(75448), t115953, uint32_t(4)); }); });
return undefined;
}
// nose 15965
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57012 = c[0]; 
Value d_57013 = ({ const Value t116166[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116166, uint32_t(5)); });
(void)({ const Value t116167 = P15_57012; ({ const Value t116168[] = {d_57013, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116167, NM(116), SITE(75508), t116168, uint32_t(2)); }); });
(void)({ const Value t116169 = P15_57012; ({ const Value t116170[] = {d_57013, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116169, NM(127), SITE(75509), t116170, uint32_t(4)); }); });
(void)({ const Value t116171 = P15_57012; ({ const Value t116172[] = {d_57013, Value(0.6), TX(70), Value(0.8)}; invoke(t116171, NM(117), SITE(75510), t116172, uint32_t(4)); }); });
(void)({ const Value t116173 = P15_57012; ({ const Value t116174[] = {({ const Value t116175[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116175, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116173, NM(129), SITE(75511), t116174, uint32_t(2)); }); });
(void)({ const Value t116176 = P15_57012; ({ const Value t116177[] = {({ const Value t116178[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116178, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116176, NM(129), SITE(75512), t116177, uint32_t(3)); }); });
(void)({ const Value t116179[] = {P15_57012, TX(117), ({ const Value t116180[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116180, uint32_t(5)); })}; call(G.strip_564, undefined, t116179, uint32_t(3)); });
(void)({ const Value t116181[] = {P15_57012, TX(143), ({ const Value t116182[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116182, uint32_t(5)); })}; call(G.strip_564, undefined, t116181, uint32_t(3)); });
return undefined;
}
// add 19680
Value w8544(const Call& c) { (void)c;     Value a2_57697 = c[0]; Value b_57698 = c[1]; Value t121017 = c[2]; if (t121017.undef()) t121017 = Value(1.0); Value k_57699 = t121017; 
return listed({({ Value t121018 = element(a2_57697, 0.0); add(t121018, Value((num(element(b_57698, 0.0)) * num(k_57699)))); }), ({ Value t121019 = element(a2_57697, 1.0); add(t121019, Value((num(element(b_57698, 1.0)) * num(k_57699)))); }), ({ Value t121020 = element(a2_57697, 2.0); add(t121020, Value((num(element(b_57698, 2.0)) * num(k_57699)))); })});
}
// front 26663
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58435 = c[0]; 
(void)({ const Value t124518 = P15_58435; ({ const Value t124519[] = {({ const Value t124520[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124520, uint32_t(4)); }), TX(70)}; invoke(t124518, NM(116), SITE(78564), t124519, uint32_t(2)); }); });
(void)({ const Value t124521 = P15_58435; ({ const Value t124522[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124521, NM(150), SITE(78565), t124522, uint32_t(3)); }); });
(void)({ const Value t124523 = P15_58435; ({ const Value t124524[] = {({ const Value t124525[] = {G.E60f_772}; call(G.half_737, undefined, t124525, uint32_t(1)); })}; invoke(t124523, NM(116), SITE(78566), t124524, uint32_t(1)); }); });
(void)({ const Value t124526 = P15_58435; ({ const Value t124527[] = {({ const Value t124528[] = {G.E60f_772}; call(G.half_737, undefined, t124528, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t124526, NM(127), SITE(78567), t124527, uint32_t(4)); }); });
(void)({ const Value t124529[] = {P15_58435, get(get(P15_58435, NM(171), SITE(78568)), NM(328), SITE(78569)), Value(function(w8759, "", 0, {P15_58435}, 2))}; call(G.dress2_747, undefined, t124529, uint32_t(3)); });
(void)({ const Value t124530 = P15_58435; ({ const Value t124531[] = {({ const Value t124532[] = {TX(8676)}; call(G.half_737, undefined, t124532, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124530, NM(127), SITE(78570), t124531, uint32_t(4)); }); });
(void)({ const Value t124533 = P15_58435; ({ const Value t124534[] = {({ const Value t124535[] = {TX(8677)}; call(G.shut_739, undefined, t124535, uint32_t(1)); }), TX(70)}; invoke(t124533, NM(129), SITE(78571), t124534, uint32_t(2)); }); });
(void)({ const Value t124536 = P15_58435; ({ const Value t124537[] = {TX(143), ({ const Value t124538[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124538, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124536, NM(133), SITE(78572), t124537, uint32_t(3)); }); });
(void)({ const Value t124539 = P15_58435; ({ const Value t124540[] = {({ const Value t124541[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124541, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124539, NM(135), SITE(78573), t124540, uint32_t(4)); }); });
for (Walk t124542(listed({Value(45.0), Value(46.8), Value(48.6)})); t124542.next();) { Value y_58439 = t124542.now();
(void)({ const Value t124543 = P15_58435; ({ const Value t124544[] = {glue({TX(8678), y_58439, TX(8679)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124543, NM(128), SITE(78574), t124544, uint32_t(4)); }); });
}
(void)({ const Value t124545 = P15_58435; ({ const Value t124546[] = {({ const Value t124547[] = {TX(8680)}; call(G.half_737, undefined, t124547, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124545, NM(116), SITE(78575), t124546, uint32_t(3)); }); });
for (Walk t124548(listed({Value(33.2), Value(36.0), Value(38.8)})); t124548.next();) { Value y_58440 = t124548.now();
(void)({ const Value t124549 = P15_58435; ({ const Value t124550[] = {glue({TX(89), Value(((-34.0) - ((num(y_58440) - 31.0) * 0.4))), TX(1), y_58440, TX(7341), Value((34.0 + ((num(y_58440) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124549, NM(117), SITE(78576), t124550, uint32_t(4)); }); });
}
(void)({ const Value t124551 = P15_58435; ({ const Value t124552[] = {({ const Value t124553[] = {TX(8681)}; call(G.arch_738, undefined, t124553, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124551, NM(117), SITE(78577), t124552, uint32_t(4)); }); });
(void)({ const Value t124554 = P15_58435; ({ const Value t124555[] = {({ const Value t124556[] = {TX(8682)}; call(G.half_737, undefined, t124556, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124554, NM(127), SITE(78578), t124555, uint32_t(4)); }); });
(void)({ const Value t124557 = P15_58435; ({ const Value t124558[] = {({ const Value t124559[] = {TX(8683)}; call(G.arch_738, undefined, t124559, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124557, NM(117), SITE(78579), t124558, uint32_t(4)); }); });
(void)({ const Value t124560 = P15_58435; ({ const Value t124561[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124560, NM(136), SITE(78580), t124561, uint32_t(4)); }); });
(void)({ const Value t124562 = P15_58435; ({ const Value t124563[] = {({ const Value t124564[] = {TX(8684)}; call(G.run2_740, undefined, t124564, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124562, NM(128), SITE(78581), t124563, uint32_t(4)); }); });
return undefined;
}
// bonnet 26709
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58441 = c[0]; 
(void)({ const Value t124626[] = {P15_58441, get(get(P15_58441, NM(171), SITE(78600)), NM(328), SITE(78601)), Value(function(w8761, "", 0, {P15_58441}, 2))}; call(G.dress2_747, undefined, t124626, uint32_t(3)); });
return undefined;
}
// dash 27207
Value w8780(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58530 = c[0]; 
(void)({ const Value t125590 = P15_58530; ({ const Value t125591[] = {({ const Value t125592[] = {TX(8851)}; call(G.run2_740, undefined, t125592, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125590, NM(128), SITE(78925), t125591, uint32_t(4)); }); });
Value m3_58531 = ({ const Value t125593[] = {TX(8852)}; call(G.shut_739, undefined, t125593, uint32_t(1)); });
(void)({ const Value t125594 = P15_58530; ({ const Value t125595[] = {m3_58531, TX(70)}; invoke(t125594, NM(129), SITE(78926), t125595, uint32_t(2)); }); });
(void)({ const Value t125596 = P15_58530; ({ const Value t125597[] = {({ const Value t125598[] = {TX(8853)}; call(G.shut_739, undefined, t125598, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125596, NM(148), SITE(78927), t125597, uint32_t(4)); }); });
(void)({ const Value t125599 = P15_58530; ({ const Value t125600[] = {({ const Value t125601[] = {TX(8854)}; call(G.shut_739, undefined, t125601, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125599, NM(129), SITE(78928), t125600, uint32_t(2)); }); });
Value w_58532 = ({ const Value t125602[] = {TX(8855)}; call(G.shut_739, undefined, t125602, uint32_t(1)); });
(void)({ const Value t125603 = P15_58530; ({ const Value t125604[] = {w_58532}; invoke(t125603, NM(129), SITE(78929), t125604, uint32_t(1)); }); });
(void)({ const Value t125605 = P15_58530; ({ const Value t125606[] = {w_58532, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125605, NM(135), SITE(78930), t125606, uint32_t(4)); }); });
(void)({ const Value t125607 = P15_58530; ({ const Value t125608[] = {w_58532, Value(0.45), TX(123), Value(0.7)}; invoke(t125607, NM(128), SITE(78931), t125608, uint32_t(4)); }); });
Value h4_58533 = ({ const Value t125609[] = {TX(8856)}; call(G.half_737, undefined, t125609, uint32_t(1)); });
(void)({ const Value t125610 = P15_58530; ({ const Value t125611[] = {h4_58533, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125610, NM(116), SITE(78932), t125611, uint32_t(2)); }); });
(void)({ const Value t125612 = P15_58530; ({ const Value t125613[] = {h4_58533, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125612, NM(127), SITE(78933), t125613, uint32_t(4)); }); });
(void)({ const Value t125614 = P15_58530; ({ const Value t125615[] = {h4_58533, Value(0.4), TX(70), Value(0.8)}; invoke(t125614, NM(117), SITE(78934), t125615, uint32_t(4)); }); });
(void)({ const Value t125616 = P15_58530; ({ const Value t125617[] = {({ const Value t125618[] = {TX(8857)}; call(G.half_737, undefined, t125618, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125616, NM(116), SITE(78935), t125617, uint32_t(2)); }); });
for (Walk t125619(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125619.next();) { const Value t125620 = listOf(t125619.now()); Value x_58536 = element(t125620, 0.0); Value y2_58537 = element(t125620, 1.0); Value q2_58538 = element(t125620, 2.0);
(void)({ const Value t125621 = P15_58530; ({ const Value t125622[] = {({ const Value t125623[] = {x_58536, y2_58537, Value(0.8)}; call(G.ov4_741, undefined, t125623, uint32_t(3)); }), q2_58538, Value(0.75)}; invoke(t125621, NM(116), SITE(78936), t125622, uint32_t(3)); }); });
}
(void)({ const Value t125624 = P15_58530; ({ const Value t125625[] = {({ const Value t125626[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125626, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125624, NM(116), SITE(78937), t125625, uint32_t(2)); }); });
Value y_58534 = ({ const Value t125627[] = {TX(8858)}; call(G.half_737, undefined, t125627, uint32_t(1)); });
(void)({ const Value t125628 = P15_58530; ({ const Value t125629[] = {y_58534, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125628, NM(116), SITE(78938), t125629, uint32_t(2)); }); });
(void)({ const Value t125630 = P15_58530; ({ const Value t125631[] = {y_58534, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125630, NM(127), SITE(78939), t125631, uint32_t(4)); }); });
(void)({ const Value t125632 = P15_58530; ({ const Value t125633[] = {y_58534, Value(0.45), TX(70), Value(0.8)}; invoke(t125632, NM(117), SITE(78940), t125633, uint32_t(4)); }); });
(void)({ const Value t125634 = P15_58530; ({ const Value t125635[] = {({ const Value t125636[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125636, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125634, NM(129), SITE(78941), t125635, uint32_t(2)); }); });
(void)({ const Value t125637 = P15_58530; ({ const Value t125638[] = {({ const Value t125639[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125639, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125637, NM(135), SITE(78942), t125638, uint32_t(4)); }); });
(void)({ const Value t125640 = P15_58530; ({ const Value t125641[] = {({ const Value t125642[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125642, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125640, NM(129), SITE(78943), t125641, uint32_t(2)); }); });
(void)({ const Value t125643 = P15_58530; ({ const Value t125644[] = {({ const Value t125645[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125645, uint32_t(3)); }), TX(128)}; invoke(t125643, NM(116), SITE(78944), t125644, uint32_t(2)); }); });
(void)({ const Value t125646 = P15_58530; ({ const Value t125647[] = {({ const Value t125648[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125648, uint32_t(3)); }), TX(70)}; invoke(t125646, NM(116), SITE(78945), t125647, uint32_t(2)); }); });
Value t_58535 = ({ const Value t125649[] = {TX(8859)}; call(G.half_737, undefined, t125649, uint32_t(1)); });
(void)({ const Value t125650 = P15_58530; ({ const Value t125651[] = {t_58535}; invoke(t125650, NM(116), SITE(78946), t125651, uint32_t(1)); }); });
(void)({ const Value t125652 = P15_58530; ({ const Value t125653[] = {t_58535, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t125652, NM(127), SITE(78947), t125653, uint32_t(4)); }); });
(void)({ const Value t125654 = P15_58530; ({ const Value t125655[] = {t_58535, Value(0.45), TX(123), Value(0.7)}; invoke(t125654, NM(117), SITE(78948), t125655, uint32_t(4)); }); });
return undefined;
}
// function 27556
Value w8815(const Call& c) { (void)c;   const Value q2_58671 = c.fn->held_()[0];  Value v_58685 = c[0]; 
return f8814(v_58685, Value((-1.0)), q2_58671);
}
// dash 28146
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58734 = c[0]; 
(void)({ const Value t126423 = P15_58734; ({ const Value t126424[] = {({ const Value t126425[] = {TX(8972)}; call(G.half_737, undefined, t126425, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t126423, NM(116), SITE(79243), t126424, uint32_t(2)); }); });
Value in__58735 = ({ const Value t126426[] = {TX(8973)}; call(G.shut_739, undefined, t126426, uint32_t(1)); });
(void)({ const Value t126427 = P15_58734; ({ const Value t126428[] = {in__58735, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126427, NM(129), SITE(79244), t126428, uint32_t(2)); }); });
(void)({ const Value t126429 = P15_58734; ({ const Value t126430[] = {in__58735, Value((-40.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t126429, NM(135), SITE(79245), t126430, uint32_t(4)); }); });
(void)({ const Value t126431 = P15_58734; ({ const Value t126432[] = {in__58735, Value(0.4), TX(70), Value(0.8)}; invoke(t126431, NM(128), SITE(79246), t126432, uint32_t(4)); }); });
for (Walk t126433(listed({listed({Value(12.6), Value((-16.0))}), listed({Value(18.0), Value((-19.0))}), listed({Value(23.4), Value((-22.2))}), listed({Value(28.6), Value((-25.8))}), listed({Value(33.4), Value((-30.6))})})); t126433.next();) { const Value t126434 = listOf(t126433.now()); Value x_58740 = element(t126434, 0.0); Value y2_58741 = element(t126434, 1.0);
(void)({ const Value t126435 = P15_58734; ({ const Value t126436[] = {({ const Value t126437[] = {x_58740, y2_58741, Value(0.55)}; call(G.ov4_741, undefined, t126437, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t126435, NM(129), SITE(79247), t126436, uint32_t(2)); }); });
}
Value low9_58736 = ({ const Value t126438[] = {TX(8974)}; call(G.shut_739, undefined, t126438, uint32_t(1)); });
(void)({ const Value t126439 = P15_58734; ({ const Value t126440[] = {low9_58736, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126439, NM(129), SITE(79248), t126440, uint32_t(2)); }); });
(void)({ const Value t126441[] = {P15_58734, low9_58736, Value(23.0), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.2)})})}; call(G.side22_789, undefined, t126441, uint32_t(5)); });
(void)({ const Value t126442 = P15_58734; ({ const Value t126443[] = {({ const Value t126444[] = {Value(11.9), Value((-24.8)), Value(2.5)}; call(G.ov4_741, undefined, t126444, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t126442, NM(129), SITE(79249), t126443, uint32_t(2)); }); });
(void)({ const Value t126445 = P15_58734; ({ const Value t126446[] = {({ const Value t126447[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126447, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t126445, NM(116), SITE(79250), t126446, uint32_t(2)); }); });
(void)({ const Value t126448 = P15_58734; ({ const Value t126449[] = {({ const Value t126450[] = {Value(0.0), Value((-24.2)), Value(11.2), Value(11.4)}; call(G.ov4_741, undefined, t126450, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126448, NM(117), SITE(79251), t126449, uint32_t(4)); }); });
(void)({ const Value t126451 = P15_58734; ({ const Value t126452[] = {({ const Value t126453[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126453, uint32_t(3)); }), listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t126451, NM(129), SITE(79252), t126452, uint32_t(2)); }); });
(void)({ const Value t126454 = P15_58734; ({ const Value t126455[] = {({ const Value t126456[] = {Value(12.0), Value((-24.8)), Value(1.3)}; call(G.ov4_741, undefined, t126456, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t126454, NM(128), SITE(79253), t126455, uint32_t(4)); }); });
(void)({ const Value t126457 = P15_58734; ({ const Value t126458[] = {({ const Value t126459[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126459, uint32_t(3)); }), listed({Value(176.0), Value(181.0), Value(184.0)})}; invoke(t126457, NM(116), SITE(79254), t126458, uint32_t(2)); }); });
(void)({ const Value t126460 = P15_58734; ({ const Value t126461[] = {({ const Value t126462[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126462, uint32_t(3)); }), Value((-34.1)), Value((-14.3)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.55)})})}; invoke(t126460, NM(127), SITE(79255), t126461, uint32_t(4)); }); });
(void)({ const Value t126463 = P15_58734; ({ const Value t126464[] = {({ const Value t126465[] = {Value(0.0), Value((-24.2)), Value(9.9)}; call(G.ov4_741, undefined, t126465, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t126463, NM(117), SITE(79256), t126464, uint32_t(4)); }); });
(void)({ const Value t126466 = P15_58734; ({ const Value t126467[] = {({ const Value t126468[] = {TX(8975)}; call(G.run2_740, undefined, t126468, uint32_t(1)); }), Value(1.5), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126466, NM(117), SITE(79257), t126467, uint32_t(4)); }); });
(void)({ const Value t126469 = P15_58734; ({ const Value t126470[] = {({ const Value t126471[] = {TX(8976)}; call(G.run2_740, undefined, t126471, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126469, NM(117), SITE(79258), t126470, uint32_t(4)); }); });
(void)({ const Value t126472 = P15_58734; ({ const Value t126473[] = {TX(8977), Value(1.1), listed({Value(12.0), Value(13.0), Value(15.0)}), Value(1.0)}; invoke(t126472, NM(117), SITE(79259), t126473, uint32_t(4)); }); });
(void)({ const Value t126474 = P15_58734; ({ const Value t126475[] = {({ const Value t126476[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126476, uint32_t(4)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126474, NM(129), SITE(79260), t126475, uint32_t(2)); }); });
(void)({ const Value t126477[] = {P15_58734, ({ const Value t126478[] = {Value(10.0), Value((-74.0)), Value(7.2), Value(28.0)}; call(G.box4_742, undefined, t126478, uint32_t(4)); }), Value(10.0), Value(17.2), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126477, uint32_t(5)); });
Value y_58737 = ({ const Value t126479[] = {TX(8978)}; call(G.half_737, undefined, t126479, uint32_t(1)); });
(void)({ const Value t126480 = P15_58734; ({ const Value t126481[] = {y_58737, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t126480, NM(116), SITE(79261), t126481, uint32_t(2)); }); });
(void)({ const Value t126482 = P15_58734; ({ const Value t126483[] = {y_58737, Value((-54.0)), Value((-41.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126482, NM(127), SITE(79262), t126483, uint32_t(4)); }); });
(void)({ const Value t126484 = P15_58734; ({ const Value t126485[] = {y_58737, Value(0.4), TX(70), Value(0.8)}; invoke(t126484, NM(117), SITE(79263), t126485, uint32_t(4)); }); });
(void)({ const Value t126486 = P15_58734; ({ const Value t126487[] = {({ const Value t126488[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126488, uint32_t(4)); }), listed({Value(158.0), Value(163.0), Value(166.0)})}; invoke(t126486, NM(129), SITE(79264), t126487, uint32_t(2)); }); });
(void)({ const Value t126489 = P15_58734; ({ const Value t126490[] = {({ const Value t126491[] = {Value(13.6), Value((-46.0)), Value(4.0), Value(3.6)}; call(G.ov4_741, undefined, t126491, uint32_t(4)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126489, NM(128), SITE(79265), t126490, uint32_t(4)); }); });

(void)({ const Value t126492 = P15_58734; ({ const Value t126493[] = {f8835(13.6, (-45.6), 2.7, MISSING), listed({Value(204.0), Value(207.0), Value(207.0)})}; invoke(t126492, NM(129), SITE(79266), t126493, uint32_t(2)); }); });
(void)({ const Value t126494 = P15_58734; ({ const Value t126495[] = {f8835(13.6, (-45.6), 2.7, MISSING), Value(0.3), TX(70), Value(0.6)}; invoke(t126494, NM(128), SITE(79267), t126495, uint32_t(4)); }); });
(void)({ const Value t126496 = P15_58734; ({ const Value t126497[] = {({ const Value t126498[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126498, uint32_t(4)); }), listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t126496, NM(116), SITE(79268), t126497, uint32_t(2)); }); });
(void)({ const Value t126499 = P15_58734; ({ const Value t126500[] = {({ const Value t126501[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126501, uint32_t(4)); }), Value((-51.0)), Value((-44.2)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126499, NM(127), SITE(79269), t126500, uint32_t(4)); }); });
(void)({ const Value t126502 = P15_58734; ({ const Value t126503[] = {({ const Value t126504[] = {Value(0.0), Value((-47.6)), Value(3.9), Value(3.4)}; call(G.ov4_741, undefined, t126504, uint32_t(4)); }), Value(0.55), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.9)}; invoke(t126502, NM(117), SITE(79270), t126503, uint32_t(4)); }); });
(void)({ const Value t126505 = P15_58734; ({ const Value t126506[] = {({ const Value t126507[] = {Value(0.0), Value((-47.2)), Value(2.5), Value(2.2)}; call(G.ov4_741, undefined, t126507, uint32_t(4)); }), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t126505, NM(116), SITE(79271), t126506, uint32_t(2)); }); });
(void)({ const Value t126508 = P15_58734; ({ const Value t126509[] = {({ const Value t126510[] = {Value(0.0), Value((-47.2)), Value(1.0)}; call(G.ov4_741, undefined, t126510, uint32_t(3)); }), TX(70)}; invoke(t126508, NM(116), SITE(79272), t126509, uint32_t(2)); }); });
Value t_58739 = ({ const Value t126511[] = {TX(8979)}; call(G.half_737, undefined, t126511, uint32_t(1)); });
(void)({ const Value t126512 = P15_58734; ({ const Value t126513[] = {t_58739}; invoke(t126512, NM(116), SITE(79273), t126513, uint32_t(1)); }); });
(void)({ const Value t126514 = P15_58734; ({ const Value t126515[] = {t_58739, Value((-96.0)), Value((-56.4)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.85)})})}; invoke(t126514, NM(127), SITE(79274), t126515, uint32_t(4)); }); });
(void)({ const Value t126516 = P15_58734; ({ const Value t126517[] = {TX(8980), TX(165)}; invoke(t126516, NM(129), SITE(79275), t126517, uint32_t(2)); }); });
(void)({ const Value t126518 = P15_58734; ({ const Value t126519[] = {t_58739, Value(0.45), TX(123), Value(0.7)}; invoke(t126518, NM(117), SITE(79276), t126519, uint32_t(4)); }); });
(void)({ const Value t126520 = P15_58734; ({ const Value t126521[] = {({ const Value t126522[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126522, uint32_t(4)); }), listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t126520, NM(116), SITE(79277), t126521, uint32_t(2)); }); });
(void)({ const Value t126523 = P15_58734; ({ const Value t126524[] = {({ const Value t126525[] = {Value(0.0), Value((-84.0)), Value(11.0), Value(16.0)}; call(G.ov4_741, undefined, t126525, uint32_t(4)); }), Value((-100.0)), Value((-68.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t126523, NM(127), SITE(79278), t126524, uint32_t(4)); }); });
(void)({ const Value t126526 = P15_58734; ({ const Value t126527[] = {({ const Value t126528[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126528, uint32_t(4)); }), TX(120)}; invoke(t126526, NM(116), SITE(79279), t126527, uint32_t(2)); }); });
(void)({ const Value t126529 = P15_58734; ({ const Value t126530[] = {({ const Value t126531[] = {Value((-13.6)), Value((-63.4)), Value(4.9), Value(3.5)}; call(G.ov4_741, undefined, t126531, uint32_t(4)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t126529, NM(117), SITE(79280), t126530, uint32_t(4)); }); });
(void)({ const Value t126532 = P15_58734; ({ const Value t126533[] = {({ const Value t126534[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126534, uint32_t(4)); }), listed({Value(214.0), Value(198.0), Value(138.0)})}; invoke(t126532, NM(116), SITE(79281), t126533, uint32_t(2)); }); });
(void)({ const Value t126535 = P15_58734; ({ const Value t126536[] = {({ const Value t126537[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126537, uint32_t(4)); }), Value((-65.0)), Value((-58.6)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126535, NM(127), SITE(79282), t126536, uint32_t(4)); }); });
(void)({ const Value t126538 = P15_58734; ({ const Value t126539[] = {({ const Value t126540[] = {Value((-13.6)), Value((-61.8)), Value(4.7), Value(3.2)}; call(G.ov4_741, undefined, t126540, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t126538, NM(117), SITE(79283), t126539, uint32_t(4)); }); });
return undefined;
}
// rear 29413
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59053 = c[0]; 
Value D11_59054 = ({ const Value t128500[] = {G.B11_827}; call(G.sym_803, undefined, t128500, uint32_t(1)); });
(void)({ const Value t128501 = P15_59053; ({ const Value t128502[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128501, NM(150), SITE(80062), t128502, uint32_t(3)); }); });
(void)({ const Value t128503[] = {P15_59053, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128503, uint32_t(4)); });
(void)({ const Value t128504 = P15_59053; ({ const Value t128505[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128504, NM(153), SITE(80063), t128505, uint32_t(3)); }); });
(void)({ const Value t128506 = P15_59053; ({ const Value t128507[] = {D11_59054}; invoke(t128506, NM(116), SITE(80064), t128507, uint32_t(1)); }); });
(void)({ const Value t128508[] = {P15_59053, D11_59054, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128508, uint32_t(5)); });
(void)({ const Value t128509[] = {P15_59053, D11_59054, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128509, uint32_t(7)); });
(void)({ const Value t128510[] = {P15_59053, D11_59054, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128510, uint32_t(7)); });
Value W9_59055 = TX(9408);
(void)({ const Value t128511[] = {P15_59053, W9_59055, TX(9409), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128511, uint32_t(6)); });
(void)({ const Value t128512 = P15_59053; ({ const Value t128513[] = {W9_59055, Value(0.5), TX(123), Value(0.7)}; invoke(t128512, NM(117), SITE(80065), t128513, uint32_t(4)); }); });
(void)({ const Value t128514 = P15_59053; ({ const Value t128515[] = {({ const Value t128516[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128516, uint32_t(4)); }), TX(70)}; invoke(t128514, NM(116), SITE(80066), t128515, uint32_t(2)); }); });
(void)({ const Value t128517 = P15_59053; ({ const Value t128518[] = {TX(9410), Value(1.2), TX(70), Value(1.0)}; invoke(t128517, NM(117), SITE(80067), t128518, uint32_t(4)); }); });
(void)({ const Value t128519 = P15_59053; ({ const Value t128520[] = {TX(9411), Value(0.8), TX(70), Value(1.0)}; invoke(t128519, NM(117), SITE(80068), t128520, uint32_t(4)); }); });
(void)({ const Value t128521 = P15_59053; ({ const Value t128522[] = {TX(9412), Value(0.5), TX(281), Value(0.5)}; invoke(t128521, NM(128), SITE(80069), t128522, uint32_t(4)); }); });
(void)({ const Value t128523 = P15_59053; ({ const Value t128524[] = {TX(9413), Value(0.5), TX(123), Value(0.8)}; invoke(t128523, NM(128), SITE(80070), t128524, uint32_t(4)); }); });
(void)({ const Value t128525 = P15_59053; ({ const Value t128526[] = {TX(9414), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128525, NM(135), SITE(80071), t128526, uint32_t(4)); }); });
(void)({ const Value t128527 = P15_59053; ({ const Value t128528[] = {({ const Value t128529[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128529, uint32_t(5)); }), TX(70)}; invoke(t128527, NM(116), SITE(80072), t128528, uint32_t(2)); }); });
(void)({ const Value t128530 = P15_59053; ({ const Value t128531[] = {TX(287), ({ const Value t128532[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128532, uint32_t(5)); })}; invoke(t128530, NM(133), SITE(80073), t128531, uint32_t(2)); }); });
(void)({ const Value t128533 = P15_59053; ({ const Value t128534[] = {({ const Value t128535[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128535, uint32_t(3)); }), TX(70)}; invoke(t128533, NM(116), SITE(80074), t128534, uint32_t(2)); }); });
(void)({ const Value t128536 = P15_59053; ({ const Value t128537[] = {({ const Value t128538[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128538, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128536, NM(116), SITE(80075), t128537, uint32_t(3)); }); });
Value T6_59056 = ({ const Value t128539[] = {TX(9415)}; call(G.sym_803, undefined, t128539, uint32_t(1)); });
(void)({ const Value t128540 = P15_59053; ({ const Value t128541[] = {T6_59056, TX(70)}; invoke(t128540, NM(116), SITE(80076), t128541, uint32_t(2)); }); });
(void)({ const Value t128542 = P15_59053; ({ const Value t128543[] = {T6_59056, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128542, NM(127), SITE(80077), t128543, uint32_t(4)); }); });
(void)({ const Value t128544 = P15_59053; ({ const Value t128545[] = {T6_59056, Value(0.5), TX(123), Value(0.8)}; invoke(t128544, NM(117), SITE(80078), t128545, uint32_t(4)); }); });
(void)({ const Value t128546 = P15_59053; ({ const Value t128547[] = {({ const Value t128548[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128548, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128546, NM(116), SITE(80079), t128547, uint32_t(2)); }); });
(void)({ const Value t128549 = P15_59053; ({ const Value t128550[] = {({ const Value t128551[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128551, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128549, NM(117), SITE(80080), t128550, uint32_t(4)); }); });
(void)({ const Value t128552 = P15_59053; ({ const Value t128553[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128552, NM(136), SITE(80081), t128553, uint32_t(4)); }); });
(void)({ const Value t128554 = P15_59053; ({ const Value t128555[] = {TX(60), TX(9416), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128554, NM(133), SITE(80082), t128555, uint32_t(3)); }); });
(void)({ const Value t128556 = P15_59053; ({ const Value t128557[] = {TX(143), TX(9417), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128556, NM(133), SITE(80083), t128557, uint32_t(3)); }); });
(void)({ const Value t128558 = P15_59053; ({ const Value t128559[] = {TX(144), TX(9418), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128558, NM(133), SITE(80084), t128559, uint32_t(3)); }); });
(void)({ const Value t128560 = P15_59053; ({ const Value t128561[] = {TX(9419), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128560, NM(135), SITE(80085), t128561, uint32_t(4)); }); });
{ double x_59058 = 37.6;
for (; (x_59058 < 60.0); (void)(x_59058 = (x_59058 + 2.4))) {
(void)({ const Value t128563 = P15_59053; ({ const Value t128564[] = {glue({TX(89), Value(x_59058), TX(9420)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128563, NM(128), SITE(80086), t128564, uint32_t(4)); }); });
} }
(void)({ const Value t128565 = P15_59053; ({ const Value t128566[] = {TX(9421), Value(0.45), TX(123), Value(0.55)}; invoke(t128565, NM(117), SITE(80087), t128566, uint32_t(4)); }); });
Value S44_59057 = TX(9422);
(void)({ const Value t128567 = P15_59053; ({ const Value t128568[] = {S44_59057, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128567, NM(127), SITE(80088), t128568, uint32_t(4)); }); });
(void)({ const Value t128569 = P15_59053; ({ const Value t128570[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128569, NM(117), SITE(80089), t128570, uint32_t(4)); }); });
(void)({ const Value t128571 = P15_59053; ({ const Value t128572[] = {TX(9424), Value(0.5), TX(123), Value(0.5)}; invoke(t128571, NM(117), SITE(80090), t128572, uint32_t(4)); }); });
(void)({ const Value t128573 = P15_59053; ({ const Value t128574[] = {S44_59057, Value(0.4), TX(123), Value(0.6)}; invoke(t128573, NM(117), SITE(80091), t128574, uint32_t(4)); }); });
return undefined;
}
// function 29764
Value w8909(const Call& c) { (void)c;     Value n3_59169 = c[0]; 
return Value(num(({ const Value t129112 = n3_59169; ({ const Value t129113[] = {Value(2.0)}; invoke(t129112, NM(437), SITE(80311), t129113, uint32_t(1)); }); })));
}
// rear 29882
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59271 = c[0]; 
(void)({ const Value t129290 = P15_59271; ({ const Value t129291[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t129290, NM(150), SITE(80383), t129291, uint32_t(3)); }); });
(void)({ const Value t129292 = P15_59271; ({ const Value t129293[] = {TX(9546), TX(70)}; invoke(t129292, NM(116), SITE(80384), t129293, uint32_t(2)); }); });
(void)({ const Value t129294 = P15_59271; ({ const Value t129295[] = {TX(9547), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t129294, NM(116), SITE(80385), t129295, uint32_t(2)); }); });
(void)({ const Value t129296[] = {P15_59271, ({ const Value t129297[] = {G.S31_853}; call(G.hull2_835, undefined, t129297, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell2_839, undefined, t129296, uint32_t(4)); });
(void)({ const Value t129298[] = {P15_59271, ({ const Value t129299[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull2_835, undefined, t129299, uint32_t(1)); }), ({ const Value t129300[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull2_835, undefined, t129300, uint32_t(1)); }), Value(91.0), Value(130.0)}; call(G.pane4_840, undefined, t129298, uint32_t(5)); });
(void)({ const Value t129301 = P15_59271; ({ const Value t129302[] = {({ const Value t129303[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull2_835, undefined, t129303, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(281), Value(0.42)}), listed({Value(0.6), TX(120), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t129301, NM(127), SITE(80386), t129302, uint32_t(4)); }); });
(void)({ const Value t129304 = P15_59271; ({ const Value t129305[] = {TX(9548), Value(0.8), TX(123), Value(0.95)}; invoke(t129304, NM(117), SITE(80387), t129305, uint32_t(4)); }); });
(void)({ const Value t129306 = P15_59271; ({ const Value t129307[] = {TX(9549), Value(0.5), TX(123), Value(0.75)}; invoke(t129306, NM(128), SITE(80388), t129307, uint32_t(4)); }); });
(void)({ const Value t129308 = P15_59271; ({ const Value t129309[] = {TX(9550), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t129308, NM(127), SITE(80389), t129309, uint32_t(4)); }); });
(void)({ const Value t129310 = P15_59271; ({ const Value t129311[] = {TX(9551), Value(0.5), TX(123), Value(0.6)}; invoke(t129310, NM(117), SITE(80390), t129311, uint32_t(4)); }); });
(void)({ const Value t129312 = P15_59271; ({ const Value t129313[] = {({ const Value t129314[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_837, undefined, t129314, uint32_t(5)); }), TX(70)}; invoke(t129312, NM(116), SITE(80391), t129313, uint32_t(2)); }); });
(void)({ const Value t129315 = P15_59271; ({ const Value t129316[] = {({ const Value t129317[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_838, undefined, t129317, uint32_t(3)); }), TX(152)}; invoke(t129315, NM(116), SITE(80392), t129316, uint32_t(2)); }); });
(void)({ const Value t129318 = P15_59271; ({ const Value t129319[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t129318, NM(136), SITE(80393), t129319, uint32_t(4)); }); });
(void)({ const Value t129320 = P15_59271; ({ const Value t129321[] = {TX(9552), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t129320, NM(129), SITE(80394), t129321, uint32_t(2)); }); });
(void)({ const Value t129322 = P15_59271; ({ const Value t129323[] = {TX(143), TX(9553)}; invoke(t129322, NM(133), SITE(80395), t129323, uint32_t(2)); }); });
(void)({ const Value t129324 = P15_59271; ({ const Value t129325[] = {TX(60), TX(9554)}; invoke(t129324, NM(133), SITE(80396), t129325, uint32_t(2)); }); });
(void)({ const Value t129326 = P15_59271; ({ const Value t129327[] = {TX(9555), TX(59)}; invoke(t129326, NM(129), SITE(80397), t129327, uint32_t(2)); }); });
(void)({ const Value t129328 = P15_59271; ({ const Value t129329[] = {TX(60), TX(9556)}; invoke(t129328, NM(133), SITE(80398), t129329, uint32_t(2)); }); });
(void)({ const Value t129330 = P15_59271; ({ const Value t129331[] = {TX(144), TX(9557)}; invoke(t129330, NM(133), SITE(80399), t129331, uint32_t(2)); }); });
for (Walk t129332(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t129332.next();) { Value y_59272 = t129332.now();
(void)({ const Value t129333 = P15_59271; ({ const Value t129334[] = {glue({TX(9558), y_59272, TX(9559), y_59272}), Value(0.25), TX(70), Value(0.3)}; invoke(t129333, NM(128), SITE(80400), t129334, uint32_t(4)); }); });
}
(void)({ const Value t129335 = P15_59271; ({ const Value t129336[] = {TX(9560), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t129335, NM(135), SITE(80401), t129336, uint32_t(4)); }); });
(void)({ const Value t129337 = P15_59271; ({ const Value t129338[] = {TX(9561), Value(0.4), TX(123), Value(0.6)}; invoke(t129337, NM(128), SITE(80402), t129338, uint32_t(4)); }); });
(void)({ const Value t129339 = P15_59271; ({ const Value t129340[] = {TX(9562), Value(1.0), TX(123), Value(0.95)}; invoke(t129339, NM(117), SITE(80403), t129340, uint32_t(4)); }); });
(void)({ const Value t129341 = P15_59271; ({ const Value t129342[] = {({ const Value t129343[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull2_835, undefined, t129343, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t129341, NM(127), SITE(80404), t129342, uint32_t(4)); }); });
(void)({ const Value t129344 = P15_59271; ({ const Value t129345[] = {({ const Value t129346[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull2_835, undefined, t129346, uint32_t(1)); }), TX(70)}; invoke(t129344, NM(116), SITE(80405), t129345, uint32_t(2)); }); });
(void)({ const Value t129347 = P15_59271; ({ const Value t129348[] = {({ const Value t129349[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull2_835, undefined, t129349, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; invoke(t129347, NM(127), SITE(80406), t129348, uint32_t(4)); }); });
(void)({ const Value t129350 = P15_59271; ({ const Value t129351[] = {({ const Value t129352[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_837, undefined, t129352, uint32_t(5)); }), TX(70)}; invoke(t129350, NM(116), SITE(80407), t129351, uint32_t(2)); }); });
(void)({ const Value t129353 = P15_59271; ({ const Value t129354[] = {({ const Value t129355[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129355, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t129353, NM(129), SITE(80408), t129354, uint32_t(3)); }); });
(void)({ const Value t129356 = P15_59271; ({ const Value t129357[] = {({ const Value t129358[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_837, undefined, t129358, uint32_t(5)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t129356, NM(128), SITE(80409), t129357, uint32_t(4)); }); });
(void)({ const Value t129359 = P15_59271; ({ const Value t129360[] = {({ const Value t129361[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull2_835, undefined, t129361, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(281), Value(0.7)}), listed({Value(0.6), TX(120), Value(0.9)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t129359, NM(127), SITE(80410), t129360, uint32_t(4)); }); });
(void)({ const Value t129362 = P15_59271; ({ const Value t129363[] = {TX(9563), Value(0.4), TX(123), Value(0.5)}; invoke(t129362, NM(117), SITE(80411), t129363, uint32_t(4)); }); });
(void)({ const Value t129364 = P15_59271; ({ const Value t129365[] = {TX(9564), TX(70)}; invoke(t129364, NM(116), SITE(80412), t129365, uint32_t(2)); }); });
(void)({ const Value t129366 = P15_59271; ({ const Value t129367[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129366, NM(153), SITE(80413), t129367, uint32_t(5)); }); });
(void)({ const Value t129368 = P15_59271; ({ const Value t129369[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t129368, NM(153), SITE(80414), t129369, uint32_t(5)); }); });
(void)({ const Value t129370 = P15_59271; ({ const Value t129371[] = {TX(9565), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t129370, NM(135), SITE(80415), t129371, uint32_t(4)); }); });
(void)({ const Value t129372 = P15_59271; ({ const Value t129373[] = {({ const Value t129374[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull2_835, undefined, t129374, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t129372, NM(127), SITE(80416), t129373, uint32_t(4)); }); });
if (!truthy(get(get(P15_59271, NM(171), SITE(80417)), NM(1185), SITE(80418)))) {
{
(void)({ const Value t129375 = P15_59271; ({ const Value t129376[] = {TX(9566), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(120)})})}; invoke(t129375, NM(135), SITE(80419), t129376, uint32_t(4)); }); });
(void)({ const Value t129377 = P15_59271; ({ const Value t129378[] = {({ const Value t129379[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull2_835, undefined, t129379, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.45), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129377, NM(127), SITE(80420), t129378, uint32_t(4)); }); });
(void)({ const Value t129380 = P15_59271; ({ const Value t129381[] = {TX(9567), Value(0.35), TX(113), Value(0.6)}; invoke(t129380, NM(117), SITE(80421), t129381, uint32_t(4)); }); });
(void)({ const Value t129382 = P15_59271; ({ const Value t129383[] = {TX(9568), Value(0.4), TX(123), Value(0.8)}; invoke(t129382, NM(117), SITE(80422), t129383, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 33317
Value w9055(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60138 = c[0]; 
(void)({ const Value t135209 = P15_60138; ({ const Value t135210[] = {({ const Value t135211[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t135211, uint32_t(5)); }), TX(70)}; invoke(t135209, NM(116), SITE(82688), t135210, uint32_t(2)); }); });
(void)({ const Value t135212 = P15_60138; ({ const Value t135213[] = {({ const Value t135214[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box4_742, undefined, t135214, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135212, NM(127), SITE(82689), t135213, uint32_t(4)); }); });
(void)({ const Value t135215 = P15_60138; ({ const Value t135216[] = {({ const Value t135217[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135217, uint32_t(4)); }), TX(70)}; invoke(t135215, NM(116), SITE(82690), t135216, uint32_t(2)); }); });
Value d_60139 = ({ const Value t135218[] = {TX(10728)}; call(G.shut_739, undefined, t135218, uint32_t(1)); });
(void)({ const Value t135219 = P15_60138; ({ const Value t135220[] = {d_60139, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t135219, NM(116), SITE(82691), t135220, uint32_t(2)); }); });
(void)({ const Value t135221 = P15_60138; ({ const Value t135222[] = {d_60139, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t135221, NM(127), SITE(82692), t135222, uint32_t(4)); }); });
for (Walk t135223(listed({Value(46.0), Value(86.0)})); t135223.next();) { Value x_60141 = t135223.now();
{
(void)({ const Value t135224 = P15_60138; ({ const Value t135225[] = {({ const Value t135226[] = {x_60141, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov4_741, undefined, t135226, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t135224, NM(117), SITE(82693), t135225, uint32_t(4)); }); });
(void)({ const Value t135227 = P15_60138; ({ const Value t135228[] = {({ const Value t135229[] = {x_60141, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov4_741, undefined, t135229, uint32_t(4)); }), TX(70), Value(0.4)}; invoke(t135227, NM(116), SITE(82694), t135228, uint32_t(3)); }); });
}
}
(void)({ const Value t135230 = P15_60138; ({ const Value t135231[] = {({ const Value t135232[] = {TX(10729)}; call(G.shut_739, undefined, t135232, uint32_t(1)); }), TX(70)}; invoke(t135230, NM(116), SITE(82695), t135231, uint32_t(2)); }); });
(void)({ const Value t135233 = P15_60138; ({ const Value t135234[] = {({ const Value t135235[] = {TX(10730)}; call(G.shut_739, undefined, t135235, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t135233, NM(127), SITE(82696), t135234, uint32_t(4)); }); });
(void)({ const Value t135236 = P15_60138; ({ const Value t135237[] = {TX(10731), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t135236, NM(117), SITE(82697), t135237, uint32_t(4)); }); });
(void)({ const Value t135238 = P15_60138; ({ const Value t135239[] = {TX(10732), Value(0.6), TX(70), Value(0.7)}; invoke(t135238, NM(117), SITE(82698), t135239, uint32_t(4)); }); });
(void)({ const Value t135240 = P15_60138; ({ const Value t135241[] = {({ const Value t135242[] = {TX(10733)}; call(G.shut_739, undefined, t135242, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t135240, NM(127), SITE(82699), t135241, uint32_t(4)); }); });
(void)({ const Value t135243 = P15_60138; ({ const Value t135244[] = {({ const Value t135245[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135245, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135243, NM(116), SITE(82700), t135244, uint32_t(2)); }); });
(void)({ const Value t135246 = P15_60138; ({ const Value t135247[] = {({ const Value t135248[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135248, uint32_t(5)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t135246, NM(117), SITE(82701), t135247, uint32_t(4)); }); });
(void)({ const Value t135249 = P15_60138; ({ const Value t135250[] = {({ const Value t135251[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box4_742, undefined, t135251, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t135249, NM(116), SITE(82702), t135250, uint32_t(2)); }); });
for (Walk t135252(listed({Value(40.4), Value(54.8)})); t135252.next();) { Value x_60142 = t135252.now();
(void)({ const Value t135253 = P15_60138; ({ const Value t135254[] = {({ const Value t135255[] = {x_60142, Value((-41.6)), Value(1.3)}; call(G.ov4_741, undefined, t135255, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t135253, NM(116), SITE(82703), t135254, uint32_t(2)); }); });
}
(void)({ const Value t135256 = P15_60138; ({ const Value t135257[] = {({ const Value t135258[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box4_742, undefined, t135258, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135256, NM(116), SITE(82704), t135257, uint32_t(2)); }); });
for (Walk t135259(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t135259.next();) { const Value t135260 = listOf(t135259.now()); Value y_60143 = element(t135260, 0.0); Value x_60144 = element(t135260, 1.0);
{
(void)({ const Value t135261 = P15_60138; ({ const Value t135262[] = {glue({TX(10734), y_60143, TX(10735)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t135261, NM(117), SITE(82705), t135262, uint32_t(3)); }); });
(void)({ const Value t135263 = P15_60138; ({ const Value t135264[] = {({ const Value t135265[] = {x_60144, Value((num(y_60143) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box4_742, undefined, t135265, uint32_t(5)); }), TX(152)}; invoke(t135263, NM(116), SITE(82706), t135264, uint32_t(2)); }); });
}
}
for (Walk t135266(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t135266.next();) { Value x_60145 = t135266.now();
{
(void)({ const Value t135267 = P15_60138; ({ const Value t135268[] = {({ const Value t135269[] = {x_60145, Value((-41.4)), Value(2.1)}; call(G.ov4_741, undefined, t135269, uint32_t(3)); }), TX(70)}; invoke(t135267, NM(116), SITE(82707), t135268, uint32_t(2)); }); });
(void)({ const Value t135270 = P15_60138; ({ const Value t135271[] = {({ const Value t135272[] = {x_60145, Value((-41.4)), Value(1.9)}; call(G.ov4_741, undefined, t135272, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t135270, NM(117), SITE(82708), t135271, uint32_t(3)); }); });
(void)({ const Value t135273 = P15_60138; ({ const Value t135274[] = {({ const Value t135275[] = {x_60145, Value((-41.4)), Value(0.7)}; call(G.ov4_741, undefined, t135275, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t135273, NM(116), SITE(82709), t135274, uint32_t(3)); }); });
}
}
(void)({ const Value t135276[] = {P15_60138, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135276, uint32_t(7)); });
(void)({ const Value t135277[] = {P15_60138, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_750, undefined, t135277, uint32_t(7)); });
Value h4_60140 = ({ const Value t135278[] = {TX(10736)}; call(G.shut_739, undefined, t135278, uint32_t(1)); });
(void)({ const Value t135279 = P15_60138; ({ const Value t135280[] = {h4_60140, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t135279, NM(116), SITE(82710), t135280, uint32_t(2)); }); });
(void)({ const Value t135281 = P15_60138; ({ const Value t135282[] = {h4_60140, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t135281, NM(127), SITE(82711), t135282, uint32_t(4)); }); });
(void)({ const Value t135283 = P15_60138; ({ const Value t135284[] = {({ const Value t135285[] = {TX(10737)}; call(G.shut_739, undefined, t135285, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t135283, NM(127), SITE(82712), t135284, uint32_t(4)); }); });
(void)({ const Value t135286 = P15_60138; ({ const Value t135287[] = {({ const Value t135288[] = {TX(10738)}; call(G.run2_740, undefined, t135288, uint32_t(1)); }), Value(0.7), TX(70), Value(0.8)}; invoke(t135286, NM(117), SITE(82713), t135287, uint32_t(4)); }); });
(void)({ const Value t135289 = P15_60138; ({ const Value t135290[] = {({ const Value t135291[] = {TX(10739)}; call(G.shut_739, undefined, t135291, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t135289, NM(127), SITE(82714), t135290, uint32_t(4)); }); });
(void)({ const Value t135292 = P15_60138; ({ const Value t135293[] = {({ const Value t135294[] = {TX(10740)}; call(G.run2_740, undefined, t135294, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135292, NM(117), SITE(82715), t135293, uint32_t(4)); }); });
(void)({ const Value t135295 = P15_60138; ({ const Value t135296[] = {({ const Value t135297[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov4_741, undefined, t135297, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t135295, NM(127), SITE(82716), t135296, uint32_t(4)); }); });
(void)({ const Value t135298 = P15_60138; ({ const Value t135299[] = {({ const Value t135300[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov4_741, undefined, t135300, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t135298, NM(116), SITE(82717), t135299, uint32_t(3)); }); });
return undefined;
}
// rear 34863
Value w9116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60482 = c[0]; 
Value B14_60483 = ({ const Value t138192[] = {G.E44_915}; call(G.half_737, undefined, t138192, uint32_t(1)); });
(void)({ const Value t138193 = P15_60482; ({ const Value t138194[] = {B14_60483, TX(120)}; invoke(t138193, NM(116), SITE(83720), t138194, uint32_t(2)); }); });
(void)({ const Value t138195 = P15_60482; ({ const Value t138196[] = {B14_60483, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138195, NM(127), SITE(83721), t138196, uint32_t(4)); }); });
(void)({ const Value t138197 = P15_60482; ({ const Value t138198[] = {({ const Value t138199[] = {TX(11269)}; call(G.run2_740, undefined, t138199, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138197, NM(128), SITE(83722), t138198, uint32_t(4)); }); });
if (!truthy(get(get(P15_60482, NM(171), SITE(83723)), NM(172), SITE(83724)))) {
{
(void)({ const Value t138200 = P15_60482; ({ const Value t138201[] = {({ const Value t138202[] = {TX(11270)}; call(G.half_737, undefined, t138202, uint32_t(1)); }), ({ const Value t138203[] = {P15_60482}; call(G.CLOTH_920, undefined, t138203, uint32_t(1)); })}; invoke(t138200, NM(116), SITE(83725), t138201, uint32_t(2)); }); });
(void)({ const Value t138204 = P15_60482; ({ const Value t138205[] = {({ const Value t138206[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138206, uint32_t(4)); }), G.HELM2_919}; invoke(t138204, NM(116), SITE(83726), t138205, uint32_t(2)); }); });
(void)({ const Value t138207 = P15_60482; ({ const Value t138208[] = {({ const Value t138209[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138209, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138207, NM(127), SITE(83727), t138208, uint32_t(4)); }); });
}
}
(void)({ const Value t138210 = P15_60482; ({ const Value t138211[] = {({ const Value t138212[] = {TX(11271)}; call(G.half_737, undefined, t138212, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138210, NM(116), SITE(83728), t138211, uint32_t(2)); }); });
if (!truthy(get(get(P15_60482, NM(171), SITE(83729)), NM(1185), SITE(83730)))) {
{
(void)({ const Value t138213 = P15_60482; ({ const Value t138214[] = {({ const Value t138215[] = {TX(11272)}; call(G.run2_740, undefined, t138215, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138213, NM(117), SITE(83731), t138214, uint32_t(4)); }); });
(void)({ const Value t138216 = P15_60482; ({ const Value t138217[] = {({ const Value t138218[] = {TX(11273)}; call(G.run2_740, undefined, t138218, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138216, NM(117), SITE(83732), t138217, uint32_t(4)); }); });
}
}
(void)({ const Value t138219 = P15_60482; ({ const Value t138220[] = {({ const Value t138221[] = {TX(11274)}; call(G.half_737, undefined, t138221, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138219, NM(116), SITE(83733), t138220, uint32_t(2)); }); });
for (Walk t138222(listed({Value(1.0), Value((-1.0))})); t138222.next();) { Value s2_60486 = t138222.now();
{
Value c2_60487 = ({ const Value t138223[] = {glue({Value((num(s2_60486) * 13.0)), TX(11275), Value((num(s2_60486) * 25.4)), TX(11276), Value((num(s2_60486) * 30.6)), TX(11275), Value((num(s2_60486) * 18.6)), TX(11277)})}; call(G.shut_739, undefined, t138223, uint32_t(1)); });
(void)({ const Value t138224 = P15_60482; ({ const Value t138225[] = {c2_60487, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138224, NM(116), SITE(83734), t138225, uint32_t(2)); }); });
(void)({ const Value t138226 = P15_60482; ({ const Value t138227[] = {c2_60487, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138226, NM(127), SITE(83735), t138227, uint32_t(4)); }); });
(void)({ const Value t138228 = P15_60482; ({ const Value t138229[] = {c2_60487, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138228, NM(117), SITE(83736), t138229, uint32_t(4)); }); });
for (Walk t138230(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138230.next();) { const Value t138231 = listOf(t138230.now()); Value x_60488 = element(t138231, 0.0); Value y_60489 = element(t138231, 1.0);
(void)({ const Value t138232 = P15_60482; ({ const Value t138233[] = {({ const Value t138234[] = {Value((num(s2_60486) * num(x_60488))), y_60489, Value(0.7)}; call(G.ov4_741, undefined, t138234, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138232, NM(116), SITE(83737), t138233, uint32_t(2)); }); });
}
(void)({ const Value t138235 = P15_60482; ({ const Value t138236[] = {({ const Value t138237[] = {Value((num(s2_60486) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138237, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138235, NM(116), SITE(83738), t138236, uint32_t(2)); }); });
(void)({ const Value t138238 = P15_60482; ({ const Value t138239[] = {({ const Value t138240[] = {Value((num(s2_60486) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138240, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138238, NM(116), SITE(83739), t138239, uint32_t(2)); }); });
(void)({ const Value t138241 = P15_60482; ({ const Value t138242[] = {({ const Value t138243[] = {Value((num(s2_60486) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138243, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138241, NM(117), SITE(83740), t138242, uint32_t(4)); }); });
(void)({ const Value t138244 = P15_60482; ({ const Value t138245[] = {({ const Value t138246[] = {Value(((num(s2_60486) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138246, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138244, NM(127), SITE(83741), t138245, uint32_t(4)); }); });
}
}
for (Walk t138247(listed({Value(1.0), Value((-1.0))})); t138247.next();) { Value s2_60490 = t138247.now();
{
(void)({ const Value t138248 = P15_60482; ({ const Value t138249[] = {glue({TX(89), Value((num(s2_60490) * 34.0)), TX(11278), Value((num(s2_60490) * 43.0)), TX(11279)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138248, NM(128), SITE(83742), t138249, uint32_t(4)); }); });
{ double i_60491 = 0.0;
for (; (i_60491 < 7.0); (i_60491 = (i_60491 + 1.0))) {
(void)({ const Value t138251 = P15_60482; ({ const Value t138252[] = {glue({TX(89), Value((num(s2_60490) * (31.4 + (i_60491 * 1.35)))), TX(1), Value((47.4 - (i_60491 * 3.9))), TX(69), Value((num(s2_60490) * (39.0 + (i_60491 * 1.35)))), TX(1), Value((49.0 - (i_60491 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138251, NM(128), SITE(83743), t138252, uint32_t(4)); }); });
} }
(void)({ const Value t138253[] = {P15_60482, Value((num(s2_60490) * 12.0)), Value(54.0), Value((num(s2_60490) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138253, uint32_t(6)); });
(void)({ const Value t138254[] = {P15_60482, Value((num(s2_60490) * 15.0)), Value(33.0), Value((num(s2_60490) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138254, uint32_t(6)); });
(void)({ const Value t138255 = P15_60482; ({ const Value t138256[] = {({ const Value t138257[] = {Value((num(s2_60490) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138257, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138255, NM(129), SITE(83744), t138256, uint32_t(2)); }); });
(void)({ const Value t138258 = P15_60482; ({ const Value t138259[] = {({ const Value t138260[] = {Value((num(s2_60490) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138260, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138258, NM(129), SITE(83745), t138259, uint32_t(2)); }); });
(void)({ const Value t138261[] = {P15_60482, Value((num(s2_60490) * 12.0)), Value(17.0), Value((num(s2_60490) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138261, uint32_t(6)); });
(void)({ const Value t138262[] = {P15_60482, Value((num(s2_60490) * 14.0)), Value(24.0), Value((num(s2_60490) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138262, uint32_t(6)); });
(void)({ const Value t138263[] = {P15_60482, Value((num(s2_60490) * 57.0)), Value(53.0), Value((num(s2_60490) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138263, uint32_t(6)); });
}
}
Value G22_60484 = ({ const Value t138264[] = {TX(11280)}; call(G.half_737, undefined, t138264, uint32_t(1)); });
(void)({ const Value t138265 = P15_60482; ({ const Value t138266[] = {G22_60484, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138265, NM(116), SITE(83746), t138266, uint32_t(2)); }); });
(void)({ const Value t138267 = P15_60482; ({ const Value t138268[] = {G22_60484, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138267, NM(127), SITE(83747), t138268, uint32_t(4)); }); });
(void)({ const Value t138269 = P15_60482; ({ const Value t138270[] = {G22_60484, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138269, NM(131), SITE(83748), t138270, uint32_t(4)); }); });
(void)({ const Value t138271 = P15_60482; ({ const Value t138272[] = {G22_60484, Value(0.5), TX(70), Value(0.8)}; invoke(t138271, NM(117), SITE(83749), t138272, uint32_t(4)); }); });
for (Walk t138273(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138273.next();) { Value x_60492 = t138273.now();
(void)({ const Value t138274 = P15_60482; ({ const Value t138275[] = {glue({TX(89), x_60492, TX(11281)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138274, NM(128), SITE(83750), t138275, uint32_t(4)); }); });
}
for (Walk t138276(listed({Value(23.6), Value(31.0), Value(38.6)})); t138276.next();) { Value y_60493 = t138276.now();
(void)({ const Value t138277 = P15_60482; ({ const Value t138278[] = {glue({TX(11282), y_60493, TX(11283)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138277, NM(128), SITE(83751), t138278, uint32_t(4)); }); });
}
for (Walk t138279(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138279.next();) { const Value t138280 = listOf(t138279.now()); Value x_60494 = element(t138280, 0.0); Value y_60495 = element(t138280, 1.0);
(void)({ const Value t138281 = P15_60482; ({ const Value t138282[] = {({ const Value t138283[] = {x_60494, y_60495, Value(0.9)}; call(G.ov4_741, undefined, t138283, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138281, NM(116), SITE(83752), t138282, uint32_t(2)); }); });
}
Value C7_60485 = ({ const Value t138284[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138284, uint32_t(5)); });
(void)({ const Value t138285 = P15_60482; ({ const Value t138286[] = {C7_60485, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138285, NM(116), SITE(83753), t138286, uint32_t(2)); }); });
(void)({ const Value t138287 = P15_60482; ({ const Value t138288[] = {C7_60485, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138287, NM(127), SITE(83754), t138288, uint32_t(4)); }); });
(void)({ const Value t138289 = P15_60482; ({ const Value t138290[] = {C7_60485, Value(0.4), TX(70), Value(0.6)}; invoke(t138289, NM(117), SITE(83755), t138290, uint32_t(4)); }); });
(void)({ const Value t138291 = P15_60482; ({ const Value t138292[] = {TX(11284), Value(1.0), TX(70), Value(0.85)}; invoke(t138291, NM(128), SITE(83756), t138292, uint32_t(4)); }); });
(void)({ const Value t138293 = P15_60482; ({ const Value t138294[] = {({ const Value t138295[] = {TX(11285)}; call(G.run2_740, undefined, t138295, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138293, NM(117), SITE(83757), t138294, uint32_t(4)); }); });
(void)({ const Value t138296 = P15_60482; ({ const Value t138297[] = {({ const Value t138298[] = {TX(11286)}; call(G.run2_740, undefined, t138298, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138296, NM(117), SITE(83758), t138297, uint32_t(4)); }); });
(void)({ const Value t138299 = P15_60482; ({ const Value t138300[] = {({ const Value t138301[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138301, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138299, NM(116), SITE(83759), t138300, uint32_t(2)); }); });
(void)({ const Value t138302 = P15_60482; ({ const Value t138303[] = {TX(287), ({ const Value t138304[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138304, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138302, NM(133), SITE(83760), t138303, uint32_t(3)); }); });
if (!truthy(get(get(P15_60482, NM(171), SITE(83761)), NM(1185), SITE(83762)))) {
for (Walk t138305(listed({Value(1.0), Value((-1.0))})); t138305.next();) { Value s2_60496 = t138305.now();
{
(void)({ const Value t138306 = P15_60482; ({ const Value t138307[] = {glue({TX(89), Value((num(s2_60496) * 14.0)), TX(11287), Value((num(s2_60496) * 24.0)), TX(11288)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138306, NM(128), SITE(83763), t138307, uint32_t(4)); }); });
(void)({ const Value t138308 = P15_60482; ({ const Value t138309[] = {glue({TX(89), Value((num(s2_60496) * 13.4)), TX(11289), Value((num(s2_60496) * 23.0)), TX(11288)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138308, NM(128), SITE(83764), t138309, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138310 = P15_60482; ({ const Value t138311[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138310, NM(153), SITE(83765), t138311, uint32_t(3)); }); });
(void)({ const Value t138312 = P15_60482; ({ const Value t138313[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138312, NM(150), SITE(83766), t138313, uint32_t(3)); }); });
(void)({ const Value t138314 = P15_60482; ({ const Value t138315[] = {({ const Value t138316[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138316, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138314, NM(135), SITE(83767), t138315, uint32_t(4)); }); });
{ double y_60497 = 5.0;
for (; (y_60497 < 68.0); (void)(y_60497 = (y_60497 + 4.2))) {
for (Walk t138318(listed({Value(66.0), Value(74.4), Value(82.8)})); t138318.next();) { Value x_60498 = t138318.now();
(void)({ const Value t138319 = P15_60482; ({ const Value t138320[] = {glue({TX(89), x_60498, TX(1), Value(y_60497), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138319, NM(128), SITE(83768), t138320, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35224
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60705 = c[0]; Value L5_60706 = c[1]; Value X_60707 = c[2]; 
const Value t138878 = listOf(({ const Value t138877[] = {P15_60705, L5_60706, X_60707, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t138877, uint32_t(4)); })); Value x_60708 = element(t138878, 0.0); Value y_60709 = element(t138878, 1.0);
(void)({ const Value t138879[] = {P15_60705, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1486), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t138879, uint32_t(8)); });
if (!truthy(get(get(P15_60705, NM(171), SITE(83937)), NM(655), SITE(83938)))) {
(void)({ const Value t138880 = P15_60705; ({ const Value t138881[] = {({ const Value t138882[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t138882, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t138880, NM(127), SITE(83939), t138881, uint32_t(4)); }); });
}
(void)({ x_60708; undefined; });
(void)({ y_60709; undefined; });
return undefined;
}
// draw 35232
Value w9152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60710 = c[0]; Value L5_60711 = c[1]; Value X_60712 = c[2]; 
const Value t138884 = listOf(({ const Value t138883[] = {P15_60710, L5_60711, X_60712, made(SHAPE(1477), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap_926, undefined, t138883, uint32_t(4)); })); Value x_60713 = element(t138884, 0.0); Value y_60714 = element(t138884, 1.0);
(void)({ const Value t138885[] = {P15_60710, ({ const Value t138886[] = {Value((num(x_60713) * 0.84)), Value(0.0), Value((num(x_60713) * 0.52)), Value((num(y_60714) - 4.0))}; call(G.between_937, undefined, t138886, uint32_t(4)); }), Value(0.0), y_60714, Value(0.08)}; call(G.raise_929, undefined, t138885, uint32_t(5)); });
(void)({ const Value t138887[] = {P15_60710, ({ const Value t138888[] = {Value((num(x_60713) * 0.84)), Value(0.0), Value((num(x_60713) * 0.52)), Value((num(y_60714) - 4.0))}; call(G.two3_935, undefined, t138888, uint32_t(4)); }), Value(0.32)}; call(G.fold_928, undefined, t138887, uint32_t(3)); });
(void)({ const Value t138889[] = {P15_60710, Value(19.0), Value(18.0), Value((num(L5_60711) * 0.3)), Value((num(L5_60711) * 0.64)), Value(3.6), Value(5.0), made(SHAPE(1486), {Value(26.0), Value(3.0)})}; call(G.swell_923, undefined, t138889, uint32_t(8)); });
(void)({ const Value t138890[] = {P15_60710, glue({TX(11323), ({ const Value t138891[] = {Value((num(L5_60711) * 0.34))}; call(G.N3_922, undefined, t138891, uint32_t(1)); }), TX(11324), ({ const Value t138892[] = {Value((num(L5_60711) * 0.64))}; call(G.N3_922, undefined, t138892, uint32_t(1)); })}), Value(0.3), Value(1.2)}; call(G.fold_928, undefined, t138890, uint32_t(4)); });
(void)({ const Value t138893 = P15_60710; ({ const Value t138894[] = {({ const Value t138895[] = {Value((-16.4)), Value((num(L5_60711) * 0.645)), Value(16.4), Value(((num(L5_60711) * 0.645) + 3.4)), Value(1.2)}; call(G.box6_932, undefined, t138895, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t138893, NM(116), SITE(83940), t138894, uint32_t(3)); }); });
Value q2_60715 = ({ const Value t138896[] = {Value((num(L5_60711) - 24.0))}; call(X_60712, undefined, t138896, uint32_t(1)); });
(void)({ const Value t138897[] = {P15_60710, Value((num(q2_60715) * 0.56)), Value((num(q2_60715) * 0.9)), Value((num(L5_60711) - 34.0)), Value((num(L5_60711) - 13.0))}; call(G.lid3_933, undefined, t138897, uint32_t(5)); });
return undefined;
}
// D11 35623
double f9211(Value p_61003, Value q2_61004) { 
return ({ const double t139569 = ({ double t139568 = ({ Value t139566 = element(p_61003, 0.0); (num(t139566) - num(element(q2_61004, 0.0))); }); Jhypot(t139568, ({ Value t139567 = element(p_61003, 1.0); (num(t139567) - num(element(q2_61004, 1.0))); })); }); truthy(t139569) ? t139569 : 0.000001; });
}
// door 36231
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61315 = c[0]; 
(void)({ const Value t140454 = D11_61315; ({ const Value t140455[] = {TX(11402), TX(70)}; invoke(t140454, NM(116), SITE(84502), t140455, uint32_t(2)); }); });
(void)({ const Value t140456 = D11_61315; ({ const Value t140457[] = {TX(11403), Value(0.7), TX(152), Value(0.85)}; invoke(t140456, NM(117), SITE(84503), t140457, uint32_t(4)); }); });
(void)({ const Value t140458 = D11_61315; ({ const Value t140459[] = {({ const Value t140460 = D11_61315; ({ const Value t140461[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140460, NM(476), SITE(84504), t140461, uint32_t(5)); }); }), TX(70)}; invoke(t140458, NM(116), SITE(84505), t140459, uint32_t(2)); }); });
(void)({ const Value t140462 = D11_61315; ({ const Value t140463[] = {({ const Value t140464 = D11_61315; ({ const Value t140465[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t140464, NM(476), SITE(84506), t140465, uint32_t(5)); }); }), Value(0.5), TX(152), Value(0.85)}; invoke(t140462, NM(48), SITE(84507), t140463, uint32_t(4)); }); });
(void)({ const Value t140466 = D11_61315; ({ const Value t140467[] = {({ const Value t140468 = D11_61315; ({ const Value t140469[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t140468, NM(476), SITE(84508), t140469, uint32_t(5)); }); }), TX(116), Value(0.85), Value(1.2)}; invoke(t140466, NM(116), SITE(84509), t140467, uint32_t(4)); }); });
Value I2_61316 = TX(11404);
(void)({ const Value t140470 = D11_61315; ({ const Value t140471[] = {I2_61316, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t140470, NM(116), SITE(84510), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = D11_61315; ({ const Value t140473[] = {I2_61316, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140472, NM(127), SITE(84511), t140473, uint32_t(2)); }); });
(void)({ const Value t140474 = D11_61315; ({ const Value t140475[] = {TX(11405), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t140474, NM(116), SITE(84512), t140475, uint32_t(4)); }); });
(void)({ const Value t140476 = D11_61315; ({ const Value t140477[] = {TX(11406), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140476, NM(117), SITE(84513), t140477, uint32_t(5)); }); });
for (Walk t140478(listed({Value(18.0), Value(22.0), Value(26.0)})); t140478.next();) { Value b_61317 = t140478.now();
(void)({ const Value t140479 = D11_61315; ({ const Value t140480[] = {({ const Value t140481 = D11_61315; ({ const Value t140482[] = {b_61317, Value(20.6), add(b_61317, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t140481, NM(476), SITE(84514), t140482, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t140479, NM(116), SITE(84515), t140480, uint32_t(4)); }); });
}
(void)({ const Value t140483[] = {D11_61315, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_956, undefined, t140483, uint32_t(4)); });
return undefined;
}
// function 37476
Value w9346(const Call& c) { (void)c;     Value r4_61545 = c[0]; Value i_61546 = c[1]; 
return Value(({ Value t141849 = element(r4_61545, 8.0); (num(t141849) / num(element(r4_61545, i_61546))); }));
}
// za 37615
Value w9376(const Call& c) { (void)c;     Value p_61651 = c[0]; 
return ({ const Value t142031 = Value((num(p_61651) * 15.7)); ({ const Value t142032[] = {Value(2.0)}; invoke(t142031, NM(437), SITE(85276), t142032, uint32_t(1)); }); });
}
// bezierCurveTo 38273
Value w9417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61758 = c[0]; Value b_61759 = c[1]; Value d_61760 = c[2]; Value e_61761 = c[3]; Value x_61762 = c[4]; Value y_61763 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = true);
(void)(G.ax_1070 = x_61762);
(void)(G.ay_1071 = y_61763);
(void)({ const Value t142186[] = {Value((num(add(a2_61758, d_61760)) / 2.0)), Value((num(add(b_61759, e_61761)) / 2.0))}; call(G.see_1066, undefined, t142186, uint32_t(2)); });
(void)({ const Value t142187[] = {x_61762, y_61763}; call(G.see_1066, undefined, t142187, uint32_t(2)); });
(void)({ const Value t142188 = get(G.P_1053, NM(338), SITE(85410)); ({ const Value t142189[] = {self, a2_61758, b_61759, d_61760, e_61761, x_61762, y_61763}; invoke(t142188, NM(516), SITE(85411), t142189, uint32_t(7)); }); });
return undefined;
}
// on 38580
Value w9458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61893 = c[0]; 
for (Walk t142389(get(self, NM(329), SITE(85589))); t142389.next();) { Value r4_61894 = t142389.now();
if ((less(X_61893, element(r4_61894, 0.0), 1) && less(X_61893, element(r4_61894, 1.0), 0))) {
return Value(true);
}
}
return Value(false);
}
// BOX2 39106
Value w9523(const Call& c) { (void)c;     Value a2_62262 = c[0]; Value b_62263 = c[1]; Value d_62264 = c[2]; Value e_62265 = c[3]; 
return listed({listed({a2_62262, b_62263}), listed({a2_62262, e_62265}), listed({d_62264, e_62265}), listed({d_62264, b_62263}), listed({a2_62262, b_62263})});
}
// function 40137
Value w9566(const Call& c) { (void)c;     Value p_62428 = c[0]; Value q2_62429 = c[1]; 
return Value(({ bool t143249 = equal(get(q2_62429, NM(83), SITE(86238)), TX(2273)); (double(t143249) - double(equal(get(p_62428, NM(83), SITE(86239)), TX(2273)))); }));
}
// function 40810
Value w9615(const Call& c) { (void)c;     Value q2_62779 = c[0]; 
return Value((truthy(get(q2_62779, NM(1786), SITE(86921))) ? 1.0 : 0.0));
}
// function 42123
Value w9732(const Call& c) { (void)c;   const Value i_63399 = c.fn->held_()[0];  const Value t145709 = listOf(c[0]); Value s2_63401 = element(t145709, 1.0); 
return ({ const Value t145710 = s2_63401; ({ const Value t145711[] = {get(i_63399, NM(650), SITE(87853))}; invoke(t145710, NM(84), SITE(87854), t145711, uint32_t(1)); }); });
}
// rect 42251
Value w9776(const Call& c) { (void)c;   const Value B14_63453 = c.fn->held_()[0]; const Value y_63470 = c.fn->held_()[1];  Value x_63501 = c[0]; Value u_63502 = c[1]; Value w_63503 = c[2]; Value h4_63504 = c[3]; Value f3_63505 = c[4]; Value s2_63506 = c[5]; 
return ({ const Value t145956 = B14_63453; ({ const Value t145957[] = {Value((3.0 + (num(x_63501) * 1.5))), ({ Value t145958 = add(y_63470, Value(0.2)); add(t145958, Value((num(u_63502) * 1.5))); }), Value((num(w_63503) * 1.5)), Value((num(h4_63504) * 1.5)), f3_63505, s2_63506}; invoke(t145956, NM(120), SITE(87996), t145957, uint32_t(6)); }); });
}
// face7 42452
Value f9805(Value a2_63670, Value b_63671, Value fill_63672, Value c2_63668, Value N8_63664, Value W9_63662, Value F6_63665) { 
(void)({ const Value t146446 = c2_63668; invoke(t146446, NM(119), SITE(88290), nullptr, uint32_t(0)); });
(void)({ const Value t146447 = c2_63668; ({ const Value t146448[] = {({ const Value t146449 = N8_63664; ({ const Value t146450[] = {get(W9_63662, NM(60), SITE(88291))}; invoke(t146449, NM(477), SITE(88292), t146450, uint32_t(1)); }); }), ({ const Value t146451 = N8_63664; ({ const Value t146452[] = {a2_63670}; invoke(t146451, NM(560), SITE(88293), t146452, uint32_t(1)); }); })}; invoke(t146447, NM(326), SITE(88294), t146448, uint32_t(2)); }); });
(void)({ const Value t146453 = c2_63668; ({ const Value t146454[] = {({ const Value t146455 = N8_63664; ({ const Value t146456[] = {get(W9_63662, NM(129), SITE(88295))}; invoke(t146455, NM(477), SITE(88296), t146456, uint32_t(1)); }); }), ({ const Value t146457 = N8_63664; ({ const Value t146458[] = {a2_63670}; invoke(t146457, NM(560), SITE(88297), t146458, uint32_t(1)); }); })}; invoke(t146453, NM(276), SITE(88298), t146454, uint32_t(2)); }); });
(void)({ const Value t146459 = c2_63668; ({ const Value t146460[] = {({ const Value t146461 = F6_63665; ({ const Value t146462[] = {get(W9_63662, NM(129), SITE(88299))}; invoke(t146461, NM(477), SITE(88300), t146462, uint32_t(1)); }); }), ({ const Value t146463 = F6_63665; ({ const Value t146464[] = {b_63671}; invoke(t146463, NM(560), SITE(88301), t146464, uint32_t(1)); }); })}; invoke(t146459, NM(276), SITE(88302), t146460, uint32_t(2)); }); });
(void)({ const Value t146465 = c2_63668; ({ const Value t146466[] = {({ const Value t146467 = F6_63665; ({ const Value t146468[] = {get(W9_63662, NM(60), SITE(88303))}; invoke(t146467, NM(477), SITE(88304), t146468, uint32_t(1)); }); }), ({ const Value t146469 = F6_63665; ({ const Value t146470[] = {b_63671}; invoke(t146469, NM(560), SITE(88305), t146470, uint32_t(1)); }); })}; invoke(t146465, NM(276), SITE(88306), t146466, uint32_t(2)); }); });
(void)({ const Value t146471 = c2_63668; invoke(t146471, NM(277), SITE(88307), nullptr, uint32_t(0)); });
(void)({ const Value t146472 = fill_63672; set(c2_63668, NM(27), t146472, SITE(88308)); t146472; });
(void)({ const Value t146473 = c2_63668; invoke(t146473, NM(204), SITE(88309), nullptr, uint32_t(0)); });
return undefined;
}
// function 43130
Value w9867(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63960 = c.fn->held_()[0]; const Value lo_63989 = c.fn->held_()[1]; const Value hi_63990 = c.fn->held_()[2]; const Value i_63948 = c.fn->held_()[3]; const Value k_63991 = c.fn->held_()[4]; const Value K2_63947 = c.fn->held_()[5]; const Value P15_63950 = c.fn->held_()[6]; const double h4_63951 = num(c.fn->held_()[7]); const double peak3_63953 = num(c.fn->held_()[8]); const double W9_63952 = num(c.fn->held_()[9]);  Value a3_63992 = c[0]; 
return Value(({ double t147309 = f9858(a3_63992, K2_63947, i_63948, P15_63950); (t147309 + ({ double t147308 = ({ double t147304 = f9864(a3_63992, h4_63951, i_63948, K2_63947, P15_63950, peak3_63953, W9_63952); (t147304 - f9858(a3_63992, K2_63947, i_63948, P15_63950)); }); (t147308 * num(({ const Value t147305[] = {add(lo_63989, Value(({ double t147307 = (num(hi_63990) - num(lo_63989)); (t147307 * (0.5 + (0.9 * num(({ const Value t147306[] = {get(i_63948, NM(492), SITE(88867)), k_63991, Value((num(a3_63992) / 60.0))}; call(G.noise_269, undefined, t147306, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t147305, uint32_t(1)); }))); })); }));
}
// rhine 45934
Value w10047(const Call& c) { Globals& G = *now_; (void)c;     Value X_65386 = c[0]; Value z_65387 = c[1]; Value base11_65388 = c[2]; Value k_65389 = c[3]; Value sd_65390 = c[4]; Value w_65391 = c[5]; 
Value V5_65392 = get(G.LEVEL2_1385, NM(2922), SITE(91730)); Value B14_65393 = ({ const Value t151651[] = {w_65391, X_65386}; call(G.far3_1205, undefined, t151651, uint32_t(2)); }); Value R6_65394 = ({ const Value t151652[] = {sd_65390, add(Value(1430.0), k_65389), Value((num(X_65386) / ((num(z_65387) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151652, uint32_t(3)); }); Value q2_65395 = ({ const Value t151653[] = {sd_65390, add(Value(1440.0), k_65389), Value((num(X_65386) / ((num(z_65387) * 0.2) + 80.0)))}; call(G.noise_269, undefined, t151653, uint32_t(3)); });
if (less(z_65387, Value(62.0), 0)) {
return Value(({ double t151655 = ({ Value t151654 = add(V5_65392, Value(2.0)); Jmax(num(t151654), (num(base11_65388) - 6.5)); }); (t151655 + (0.5 * num(q2_65395))); }));
}
if (less(z_65387, Value(80.0), 0)) {
return ({ Value t151656 = add(V5_65392, Value(2.0)); add(t151656, Value((0.5 * num(q2_65395)))); });
}
if ((less(z_65387, Value(262.0), 0) && less(z_65387, B14_65393, 0))) {
return Value((num(V5_65392) - 4.0));
}
if (less(z_65387, Value(400.0), 0)) {
return ({ Value t151657 = add(V5_65392, Value(4.0)); add(t151657, Value((1.5 * num(q2_65395)))); });
}
if (less(z_65387, Value(700.0), 0)) {
return ({ Value t151658 = add(V5_65392, Value(9.0)); add(t151658, Value((2.0 * num(q2_65395)))); });
}
Value hill2_65396 = ({ const Value t151659[] = {sd_65390, Value(1462.0), Value((num(X_65386) / 1500.0))}; call(G.noise_269, undefined, t151659, uint32_t(3)); });
if (less(z_65387, Value(1200.0), 0)) {
return ({ Value t151661 = ({ Value t151660 = add(V5_65392, Value(118.0)); add(t151660, Value((46.0 * num(add(R6_65394, Value((num(hill2_65396) * 0.6))))))); }); add(t151661, Value((14.0 * num(q2_65395)))); });
}
if (less(z_65387, Value(2400.0), 0)) {
return ({ Value t151663 = ({ Value t151662 = add(V5_65392, Value(206.0)); add(t151662, Value((34.0 * num(R6_65394)))); }); add(t151663, Value((9.0 * num(q2_65395)))); });
}
return ({ Value t151665 = ({ Value t151664 = add(V5_65392, Value(300.0)); add(t151664, Value((40.0 * num(R6_65394)))); }); add(t151665, Value((9.0 * num(q2_65395)))); });
}
// has 46266
Value w10085(const Call& c) { (void)c;   const Value k_65645 = c.fn->held_()[0];  Value R6_65651 = c[0]; 
return element(R6_65651, k_65645);
}
// fishvan 47380
Value w10163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65933 = c[0]; Value q2_65934 = c[1]; Value T6_65935 = c[2]; 
Value P15_65936 = f477(K2_65933, T6_65935, undefined);
(void)({ const Value t152742 = T6_65935; ({ const Value t152743[] = {get(T6_65935, NM(7), SITE(92457)), get(T6_65935, NM(8), SITE(92458)), Value(3.0)}; invoke(t152742, NM(239), SITE(92459), t152743, uint32_t(3)); }); });
(void)({ const Value t152744 = P15_65936; ({ const Value t152745[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t152744, NM(562), SITE(92460), t152745, uint32_t(2)); }); });
for (Walk t152746(listed({Value((-2.0)), Value(1.9)})); t152746.next();) { Value a2_65937 = t152746.now();
(void)({ const Value t152747 = P15_65936; ({ const Value t152748[] = {a2_65937, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t152747, NM(349), SITE(92461), t152748, uint32_t(4)); }); });
}
(void)({ const Value t152749 = P15_65936; ({ const Value t152750[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t152751 = K2_65933; ({ const Value t152752[] = {({ const Value t152753 = K2_65933; ({ const Value t152754[] = {({ const Value t152755 = get(K2_65933, NM(207), SITE(92462)); ({ const Value t152756[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t152755, NM(193), SITE(92463), t152756, uint32_t(1)); }); }), G.WARM4_1157, Value((0.8 * num(({ const Value t152757 = get(K2_65933, NM(207), SITE(92464)); ({ const Value t152758[] = {({ const Value t152759 = T6_65935; ({ const Value t152760[] = {Value(2.0)}; invoke(t152759, NM(61), SITE(92465), t152760, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t152757, NM(220), SITE(92466), t152758, uint32_t(4)); }); }))))}; invoke(t152753, NM(556), SITE(92467), t152754, uint32_t(3)); }); })}; invoke(t152751, NM(555), SITE(92468), t152752, uint32_t(1)); }); })}; invoke(t152749, NM(476), SITE(92469), t152750, uint32_t(5)); }); });
(void)({ const Value t152761[] = {P15_65936, K2_65933, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_65934, NM(495), SITE(92470))}; call(G.inside4_1451, undefined, t152761, uint32_t(7)); });
(void)({ const Value t152762[] = {P15_65936, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes3_1447, undefined, t152762, uint32_t(9)); });
(void)({ const Value t152763 = P15_65936; ({ const Value t152764[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t152763, NM(476), SITE(92471), t152764, uint32_t(5)); }); });
(void)({ const Value t152765 = P15_65936; ({ const Value t152766[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t152765, NM(476), SITE(92472), t152766, uint32_t(5)); }); });
(void)({ const Value t152767 = P15_65936; ({ const Value t152768[] = {TX(11751), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t152767, NM(39), SITE(92473), t152768, uint32_t(5)); }); });
if ((less(get(get(K2_65933, NM(207), SITE(92474)), NM(630), SITE(92475)), Value((-8.0)), 1) && less(get(get(K2_65933, NM(501), SITE(92476)), NM(489), SITE(92477)), Value(0.4), 0))) {
{ double e_65938 = 0.0;
for (; (e_65938 < 4.0); (e_65938 = (e_65938 + 1.0))) {
(void)({ const Value t152770[] = {K2_65933, q2_65934, Value(((-2.0) + (e_65938 * 1.2))), made(SHAPE(276), {Value((truthy(double(i32(e_65938) & i32(1.0))) ? 1.0 : (-1.0))), ((e_65938 > 1.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_65938)}; call(G.one5_1445, undefined, t152770, uint32_t(5)); });
} }
}
return undefined;
}
// reedstacks 47619
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66072 = c[0]; Value q2_66073 = c[1]; Value T6_66074 = c[2]; 
Value P15_66075 = f477(K2_66072, T6_66074, undefined);
{ double e_66076 = 0.0;
for (; (e_66076 < 6.0); (e_66076 = (e_66076 + 1.0))) {
{
double a2_66077 = ((e_66076 - 2.5) * 2.2);
(void)({ const Value t153115 = P15_66075; ({ const Value t153116[] = {listed({listed({Value((a2_66077 - 0.9)), Value(0.0)}), listed({Value((a2_66077 - 0.16)), Value(2.2)}), listed({Value((a2_66077 - 0.3)), Value(2.8)}), listed({Value((a2_66077 + 0.3)), Value(2.8)}), listed({Value((a2_66077 + 0.16)), Value(2.2)}), listed({Value((a2_66077 + 0.9)), Value(0.0)})}), ({ Value t153117 = listed({listed({Value(188.0), Value(166.0), Value(112.0)}), listed({Value(172.0), Value(150.0), Value(100.0)})}); element(t153117, double(i32(e_66076) & i32(1.0))); })}; invoke(t153115, NM(562), SITE(92679), t153116, uint32_t(2)); }); });
(void)({ const Value t153118 = P15_66075; ({ const Value t153119[] = {listed({listed({listed({Value((a2_66077 - 0.2)), Value(2.1)}), listed({Value((a2_66077 + 0.2)), Value(2.1)})}), listed({listed({Value((a2_66077 - 0.5)), Value(0.1)}), listed({Value((a2_66077 - 0.1)), Value(2.0)})}), listed({listed({Value((a2_66077 + 0.5)), Value(0.1)}), listed({Value((a2_66077 + 0.1)), Value(2.0)})})}), get(P15_66075, NM(190), SITE(92680)), Value(0.7)}; invoke(t153118, NM(210), SITE(92681), t153119, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t153121 = less(get(K2_66072, NM(294), SITE(92682)), Value(0.5), 1); !t153121 ? Value(t153121) : ({ const Value t153120[] = {K2_66072}; call(G.out_1443, undefined, t153120, uint32_t(1)); }); }))) {
(void)({ const Value t153122[] = {K2_66072, q2_66073, Value(8.0), made(SHAPE(1590), {TX(1076), Value(3.0), TX(11768), Value((-1.0))})}; call(G.one5_1445, undefined, t153122, uint32_t(4)); });
}
return undefined;
}
// birch 48084
Value w10225(const Call& c) { (void)c;     Value set8_66338 = c[0]; Value h4_66339 = c[1]; 
return ({ const Value t153919[] = {Value(6.0), Value(function(w10226, "", 1, {h4_66339}, 2))}; call(set8_66338, undefined, t153919, uint32_t(2)); });
}
// function 49382
Value w10264(const Call& c) { Globals& G = *now_; (void)c;   const double sun_66441 = num(c.fn->held_()[0]); const Value a2_66437 = c.fn->held_()[1]; const Value b_66438 = c.fn->held_()[2]; const double t_66439 = num(c.fn->held_()[3]); const double grey2_66442 = num(c.fn->held_()[4]); const Value wet7_66440 = c.fn->held_()[5];  Value k_66443 = c[0]; 
return Value(({ double t154021 = (sun_66441 * num(({ const Value t154017[] = {element(a2_66437, k_66443), element(b_66438, k_66443), Value(t_66439)}; call(G.mix3_265, undefined, t154017, uint32_t(3)); }))); (t154021 + (grey2_66442 * num(({ const Value t154018[] = {({ Value t154019 = G.CLOUDY_1505; element(t154019, (num(k_66443) - 1.0)); }), ({ Value t154020 = G.RAIN_1506; element(t154020, (num(k_66443) - 1.0)); }), wet7_66440}; call(G.mix3_265, undefined, t154018, uint32_t(3)); })))); }));
}
// farm 49989
Value w10325(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2940), SITE(93337)), get(G.TOW_1593, NM(2941), SITE(93338))});
}
// good 51317
Value w10394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66835 = c[0]; Value v_66836 = c[1]; Value here3_66837 = c[2]; Value k_66838 = c[3]; 
if (truthy(({ const Value t154885 = ({ const Value t154884 = ({ const Value t154883 = ({ const Value t154882 = get(here3_66837, NM(487), SITE(93902)); truthy(t154882) ? t154882 : get(here3_66837, NM(720), SITE(93903)); }); truthy(t154883) ? t154883 : Value(equal(get(here3_66837, NM(695), SITE(93904)), TX(492))); }); truthy(t154884) ? t154884 : Value(((!equal(k_66838, TX(752)) && !equal(k_66838, TX(754))) && equal(get(here3_66837, NM(695), SITE(93905)), TX(622)))); }); truthy(t154885) ? t154885 : Value(((equal(k_66838, TX(752)) || equal(k_66838, TX(754))) && !truthy(get(get(self, NM(790), SITE(93906)), NM(346), SITE(93907))))); }))) {
return Value(false);
}
for (Walk t154886(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t154886.next();) { Value a2_66839 = t154886.now();
{
Value c2_66840 = ({ const Value t154887 = get(get(self, NM(790), SITE(93908)), NM(474), SITE(93909)); ({ const Value t154888[] = {add(s2_66835, a2_66839)}; invoke(t154887, NM(81), SITE(93910), t154888, uint32_t(1)); }); });
if (truthy(({ const Value t154891 = ({ const Value t154889 = get(c2_66840, NM(487), SITE(93911)); truthy(t154889) ? t154889 : Value((equal(get(c2_66840, NM(695), SITE(93912)), TX(622)) && equal(k_66838, TX(756)))); }); truthy(t154891) ? t154891 : ({ const Value t154890 = get(c2_66840, NM(720), SITE(93913)); !truthy(t154890) ? t154890 : Value(equal(k_66838, TX(756))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// fresh 51658
Value w10436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t155456 = null; set(self, NM(1245), t155456, SITE(94480)); t155456; });
(void)({ const Value t155457 = null; set(self, NM(2983), t155457, SITE(94481)); t155457; });
(void)({ const Value t155458 = null; set(self, NM(1849), t155458, SITE(94482)); t155458; });
(void)({ const double t155459 = 0.0; set(self, NM(1407), Value(t155459), SITE(94483)); t155459; });
(void)({ const Value t155460 = construct(global(NM(679), SITE(94484)), nullptr, uint32_t(0)); set(self, NM(2236), t155460, SITE(94485)); t155460; });
return undefined;
}
// at19 52541
Value w10514(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_67478 = c.fn->held_()[0]; const double hi_67479 = num(c.fn->held_()[1]); const Value o_67470 = c.fn->held_()[2]; const Value z0_67477 = c.fn->held_()[3]; const Value h4_67476 = c.fn->held_()[4]; const Value list5_67474 = c.fn->held_()[5]; const Value gap3_67480 = c.fn->held_()[6]; const Value E2_67475 = c.fn->held_()[7]; const Value me_67472 = c.fn->held_()[8]; Box* best2_67481 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_67483 = c[0]; Value k_67484 = c[1]; 
if ((less(z_67483, Value((num(lo_67478) - 0.000001)), 0) || less(z_67483, Value((hi_67479 + 0.000001)), 1))) {
return undefined;
}
Value slack_67485 = ({ const Value t156515 = self; ({ const Value t156516[] = {o_67470, z0_67477, z_67483, h4_67476, list5_67474, gap3_67480}; invoke(t156515, NM(72), SITE(95614), t156516, uint32_t(6)); }); });
if (truthy(({ const bool t156519 = equal(slack_67485, null); t156519 ? Value(t156519) : ({ const Value t156517 = self; ({ const Value t156518[] = {o_67470, z_67483, get(E2_67475, NM(58), SITE(95615))}; invoke(t156517, NM(3016), SITE(95616), t156518, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_67486 = (less(get(o_67470, NM(370), SITE(95619)), Value(0.0), 1) ? less(z_67483, get(E2_67475, NM(58), SITE(95617)), 1) : less(z_67483, get(E2_67475, NM(58), SITE(95618)), 0));
if (truthy(({ const Value t156521 = get(self, NM(484), SITE(95620)); !truthy(t156521) ? t156521 : Value((wrong_67486 || ({ Value t156520 = add(z_67483, h4_67476); less(t156520, add(get(E2_67475, NM(58), SITE(95621)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_67487 = ({ Value t156532 = ({ Value t156529 = add(({ Value t156525 = ({ const Value t156522 = self; ({ const Value t156523[] = {o_67470, Value((num(z_67483) - num(z0_67477)))}; invoke(t156522, NM(2743), SITE(95622), t156523, uint32_t(2)); }); }); add(t156525, Value((wrong_67486 ? (0.9 + (6.0 * num(({ const Value t156524 = get(self, NM(989), SITE(95623)); truthy(t156524) ? t156524 : Value(0.0); })))) : 0.0))); }), k_67484); add(t156529, Value(((({ double t156528 = (num(z_67483) - (num(({ Value t156526 = get(me_67472, NM(60), SITE(95624)); add(t156526, get(me_67472, NM(129), SITE(95625))); })) / 2.0)); (t156528 * (num(z0_67477) - (num(({ Value t156527 = get(me_67472, NM(60), SITE(95626)); add(t156527, get(me_67472, NM(129), SITE(95627))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t156532, Value((0.4 * Jmax(0.0, (1.0 - ({ double t156531 = ({ double t156530 = (num(z_67483) - num(h4_67476)); (t156530 - num(get(me_67472, NM(129), SITE(95628)))); }); Jmax(t156531, ((num(get(me_67472, NM(60), SITE(95629))) - num(z_67483)) - num(h4_67476))); })))))); });
if ((!truthy(best2_67481->v) || less(u_67487, get(best2_67481->v, NM(125), SITE(95630)), 0))) {
(void)(best2_67481->v = made(SHAPE(1644), {z_67483, slack_67485, u_67487, Value(wrong_67486), Value(false), get(self, NM(177), SITE(95631))}));
}
return undefined;
}
// function 52649
Value w10531(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_67567 = c.fn->held_()[0]; const Value e_67564 = c.fn->held_()[1]; const Value m3_67571 = c.fn->held_()[2]; const Value W9_67559 = c.fn->held_()[3]; const Value h4_67568 = c.fn->held_()[4]; const Value L5_67569 = c.fn->held_()[5]; const Value o_67556 = c.fn->held_()[6];   
return ({ const Value t156706 = ({ const Value t156702 = ({ const Value t156696 = self; ({ const Value t156697[] = {q2_67567, get(e_67564, NM(1237), SITE(95770)), ({ const Value t156698[] = {Value(1.85)}; call(m3_67571, undefined, t156698, uint32_t(1)); }), W9_67559, f10530(Value(1.85), L5_67569, o_67556, m3_67571, e_67564, W9_67559)}; invoke(t156696, NM(208), SITE(95771), t156697, uint32_t(5)); }); }); truthy(t156702) ? t156702 : ({ const Value t156699 = self; ({ const Value t156700[] = {q2_67567, get(e_67564, NM(1237), SITE(95772)), ({ const Value t156701[] = {Value(1.6)}; call(m3_67571, undefined, t156701, uint32_t(1)); }), W9_67559, f10530(h4_67568, L5_67569, o_67556, m3_67571, e_67564, W9_67559)}; invoke(t156699, NM(86), SITE(95773), t156700, uint32_t(5)); }); }); }); truthy(t156706) ? t156706 : ({ const Value t156703 = self; ({ const Value t156704[] = {q2_67567, get(e_67564, NM(1237), SITE(95774)), ({ const Value t156705[] = {h4_67568}; call(m3_67571, undefined, t156705, uint32_t(1)); }), W9_67559, f10530(h4_67568, L5_67569, o_67556, m3_67571, e_67564, W9_67559)}; invoke(t156703, NM(86), SITE(95775), t156704, uint32_t(5)); }); }); });
}
// fresh 53647
Value w10598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t158107 = null; set(self, NM(425), t158107, SITE(97240)); t158107; });
(void)({ const bool t158108 = false; set(self, NM(1764), Value(t158108), SITE(97241)); t158108; });
(void)({ const Value t158109 = made(SHAPE(1659), {Value(0.0), Value(0.0)}); set(self, NM(1972), t158109, SITE(97242)); t158109; });
return undefined;
}
// back_ 54486
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68412 = c[0]; 
return ({ Value t159264 = ({ Value t159262 = ({ Value t159261 = get(self, NM(103), SITE(98427)); add(t159261, Value((num(({ Value t159260 = get(self, NM(85), SITE(98428)); add(t159260, get(o_68412, NM(85), SITE(98429))); })) / 2.0))); }); add(t159262, Value(G.CLEAR2_1760)); }); add(t159264, Value((truthy(({ const Value t159263[] = {o_68412}; call(G.two5_1527, undefined, t159263, uint32_t(1)); })) ? 6.0 : 0.0))); });
}
// function 56091
Value w10764(const Call& c) { (void)c;   const double x_68916 = num(c.fn->held_()[0]);  Value t_68935 = c[0]; 
return Value((less(Value(x_68916), get(t_68935, NM(103), SITE(100679)), 1) && less(Value(x_68916), get(t_68935, NM(101), SITE(100680)), 0)));
}
// function 56151
Value w10779(const Call& c) { (void)c;   const Value o_68989 = c.fn->held_()[0];   
return Value((num(o_68989) - 0.3));
}
// guitar 56652
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value t_69510 = c[0]; 
return made(SHAPE(1712), {listed({Value((0.1 + (0.02 * num(({ const Value t162079[] = {Value((num(t_69510) * 9.0))}; call(G.sin3_1842, undefined, t162079, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t162080[] = {Value((num(t_69510) * 9.0))}; call(G.sin3_1842, undefined, t162080, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t162081[] = {Value((num(t_69510) * 2.0))}; call(G.sin3_1842, undefined, t162081, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t162082[] = {Value((num(t_69510) * 4.5))}; call(G.sin3_1842, undefined, t162082, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// wipe 56690
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value t_69536 = c[0]; 
return made(SHAPE(714), {listed({Value((0.44 + (0.08 * num(({ const Value t162131[] = {Value((num(t_69536) * 4.0))}; call(G.sin3_1842, undefined, t162131, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t162132[] = {Value((num(t_69536) * 2.6))}; call(G.sin3_1842, undefined, t162132, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// knees 56727
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value t_69564 = c[0]; 
return made(SHAPE(1728), {Value((0.74 + (0.1 * num(({ const Value t162173[] = {Value((num(t_69564) * 2.4))}; call(G.sin3_1842, undefined, t162173, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// weld 56757
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value t_69587 = c[0]; 
return made(SHAPE(1704), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t162214[] = {Value((num(t_69587) * 21.0))}; call(G.sin3_1842, undefined, t162214, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// torque 56765
Value w10983(const Call& c) { Globals& G = *now_; (void)c;     Value t_69593 = c[0]; 
double u_69594 = (0.5 - (0.5 * num(({ const Value t162218[] = {Value((num(t_69593) * 3.0))}; call(G.cos2_1843, undefined, t162218, uint32_t(1)); }))));
return made(SHAPE(1704), {Value(0.5), Value((0.2 + (0.1 * u_69594))), listed({Value(0.46), Value(((-0.12) - (0.24 * u_69594)))}), listed({Value(0.42), Value((-0.36))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.2)});
}
// function 62160
Value w11201(const Call& c) { (void)c;     Value v_70501 = c[0]; 
return Value((num(v_70501) * 0.8));
}
// function 63075
Value w11277(const Call& c) { (void)c;   const Value t_70853 = c.fn->held_()[0];  Value e_70854 = c[0]; 
return Value(({ Value t165681 = get(e_70854, NM(476), SITE(103479)); f1163(t165681, get(t_70853, NM(476), SITE(103480)), Value(0.05), Value(0.05)); }));
}
// function 63655
static Sleeper g11313(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_70980 = c.fn->held_()[0]; const Value eat_70981 = c.fn->held_()[1]; Value S44_70982 = c[0]; 
Value c2_70983 = ({ const Value t166037 = S44_70982; ({ const Value t166038[] = {TX(1613), get(S44_70982, NM(7), SITE(103773)), get(S44_70982, NM(493), SITE(103774)), ({ Obj* t166039 = object(3); t166039->put(NM(62), Value(1.6)); copyInto(t166039, get(o_70980, NM(1118), SITE(103775))); t166039->put(NM(39), ({ const Value t166048 = (({ Value t166044 = get(get(S44_70982, NM(1083), SITE(103782)), NM(81), SITE(103783)); equal(t166044, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t166040[] = {get(get(S44_70982, NM(1083), SITE(103776)), NM(4), SITE(103777)), get(get(S44_70982, NM(1083), SITE(103778)), NM(81), SITE(103779)), ({ Value t166042; t166042 = ({ const Value t166043 = get(o_70980, NM(1118), SITE(103780)); if (t166043.none()) goto L166041; get(t166043, NM(39), SITE(103781)); }); L166041: t166042; })}; call(G.wordAt_998, undefined, t166040, uint32_t(3)); })); !t166048.none() ? t166048 : ({ Value t166046; t166046 = ({ const Value t166047 = get(o_70980, NM(1118), SITE(103784)); if (t166047.none()) goto L166045; get(t166047, NM(39), SITE(103785)); }); L166045: t166046; }); })); Value{t166039}; })}; invoke(t166037, NM(411), SITE(103786), t166038, uint32_t(4)); }); }); Value a2_70984 = ({ const Value t166049 = S44_70982; ({ const Value t166050[] = {({ const Value t166051 = get(o_70980, NM(425), SITE(103787)); truthy(t166051) ? t166051 : TX(1161); }), TX(13), add(get(S44_70982, NM(493), SITE(103788)), Value(0.12))}; invoke(t166049, NM(1129), SITE(103789), t166050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166052 = a2_70984; ({ const Value t166053[] = {Value((num(get(S44_70982, NM(7), SITE(103790))) - 0.3)), add(get(S44_70982, NM(493), SITE(103791)), Value(0.12))}; invoke(t166052, NM(1127), SITE(103792), t166053, uint32_t(2)); }); })});
(void)({ const double t166054 = 1.0; set(a2_70984, NM(370), Value(t166054), SITE(103793)); t166054; });
{ double i_70985 = 0.0;
for (; ({ double t166058 = i_70985; less(Value(t166058), ({ const Value t166056 = S44_70982; ({ const Value t166057[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166056, NM(1128), SITE(103794), t166057, uint32_t(3)); }); }), 0); }); (i_70985 = (i_70985 + 1.0))) {
{
Value b_70986 = ({ const Value t166059 = S44_70982; ({ const Value t166060[] = {({ const Value t166061 = get(o_70980, NM(1119), SITE(103795)); truthy(t166061) ? t166061 : TX(1131); }), TX(9)}; invoke(t166059, NM(1129), SITE(103796), t166060, uint32_t(2)); }); });
if (truthy(get(o_70980, NM(1113), SITE(103797)))) {
(void)({ const Value t166062 = S44_70982; ({ const Value t166063[] = {get(o_70980, NM(1113), SITE(103798)), ({ const Value t166064 = get(o_70980, NM(1114), SITE(103799)); truthy(t166064) ? t166064 : Value((-24.0)); }), c2_70983}; invoke(t166062, NM(1113), SITE(103800), t166063, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166065 = S44_70982; ({ const Value t166066[] = {({ const Value t166067 = b_70986; ({ const Value t166068[] = {add(get(S44_70982, NM(7), SITE(103801)), Value(1.5)), get(S44_70982, NM(493), SITE(103802))}; invoke(t166067, NM(1127), SITE(103803), t166068, uint32_t(2)); }); }), ({ const Value t166069 = a2_70984; ({ const Value t166070[] = {({ const Value t166071 = S44_70982; ({ const Value t166072[] = {TX(117), TX(1138), TX(1209), TX(1242)}; invoke(t166071, NM(1128), SITE(103804), t166072, uint32_t(4)); }); }), ({ const Value t166073 = S44_70982; ({ const Value t166074[] = {Value(4.0), Value(8.0)}; invoke(t166073, NM(126), SITE(103805), t166074, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t166069, NM(1131), SITE(103806), t166070, uint32_t(3)); }); })}; invoke(t166065, NM(292), SITE(103807), t166066, uint32_t(2)); }); })});
(void)({ const double t166075 = (-1.0); set(b_70986, NM(370), Value(t166075), SITE(103808)); t166075; });
(void)(co_await Each{({ const Value t166076 = b_70986; ({ const Value t166077[] = {TX(925), Value(1.4)}; invoke(t166076, NM(1131), SITE(103809), t166077, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166078 = S44_70982; ({ const Value t166079[] = {({ const Value t166080 = a2_70984; ({ const Value t166081[] = {({ const Value t166082 = get(o_70980, NM(1288), SITE(103810)); truthy(t166082) ? t166082 : TX(117); }), ({ const Value t166083 = S44_70982; ({ const Value t166084[] = {Value(3.0), Value(6.0)}; invoke(t166083, NM(126), SITE(103811), t166084, uint32_t(2)); }); })}; invoke(t166080, NM(1131), SITE(103812), t166081, uint32_t(2)); }); }), ({ const Value t166085 = b_70986; ({ const Value t166086[] = {TX(499), ({ const Value t166087 = S44_70982; ({ const Value t166088[] = {Value(3.0), Value(5.0)}; invoke(t166087, NM(126), SITE(103813), t166088, uint32_t(2)); }); })}; invoke(t166085, NM(1131), SITE(103814), t166086, uint32_t(2)); }); })}; invoke(t166078, NM(292), SITE(103815), t166079, uint32_t(2)); }); })});
(void)({ const Value t166090 = ({ const Value t166089 = get(o_70980, NM(84), SITE(103816)); truthy(t166089) ? t166089 : TX(1279); }); set(b_70986, NM(84), t166090, SITE(103817)); t166090; });
if (truthy(get(o_70980, NM(512), SITE(103818)))) {
(void)({ const Value t166093 = ({ const Value t166091 = S44_70982; ({ const Value t166092[] = {get(o_70980, NM(512), SITE(103819))}; invoke(t166091, NM(1128), SITE(103820), t166092, uint32_t(1)); }); }); set(b_70986, NM(512), t166093, SITE(103821)); t166093; });
}
(void)(co_await Each{({ const Value t166094 = b_70986; ({ const Value t166095[] = {({ Value t166098 = get(S44_70982, NM(7), SITE(103822)); add(t166098, ({ const Value t166096 = S44_70982; ({ const Value t166097[] = {Value(2.0), Value(3.0)}; invoke(t166096, NM(126), SITE(103823), t166097, uint32_t(2)); }); })); }), get(S44_70982, NM(493), SITE(103824))}; invoke(t166094, NM(1127), SITE(103825), t166095, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166099 = b_70986; ({ const Value t166100[] = {eat_70981, ({ const Value t166101 = S44_70982; ({ const Value t166102[] = {Value(6.0), Value(14.0)}; invoke(t166101, NM(126), SITE(103826), t166102, uint32_t(2)); }); })}; invoke(t166099, NM(1131), SITE(103827), t166100, uint32_t(2)); }); })});
if (truthy(({ const Value t166103 = S44_70982; ({ const Value t166104[] = {Value(0.35)}; invoke(t166103, NM(124), SITE(103828), t166104, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166105 = b_70986; ({ const Value t166106[] = {TX(1261), Value(1.6)}; invoke(t166105, NM(1131), SITE(103829), t166106, uint32_t(2)); }); })});
}
(void)({ const Value t166107 = ({ 0.0; undefined; }); set(b_70986, NM(84), t166107, SITE(103830)); t166107; });
(void)({ const Value t166108 = S44_70982; ({ const Value t166109[] = {({ const Value t166110 = b_70986; ({ const Value t166111[] = {Value(1.0)}; invoke(t166110, NM(143), SITE(103831), t166111, uint32_t(1)); }); })}; invoke(t166108, NM(453), SITE(103832), t166109, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t166112 = a2_70984; ({ const Value t166113[] = {TX(1209), Value(3.0)}; invoke(t166112, NM(1131), SITE(103833), t166113, uint32_t(2)); }); })});
(void)({ const bool t166114 = true; set(c2_70983, NM(1135), Value(t166114), SITE(103834)); t166114; });
(void)(co_await Each{({ const Value t166115 = a2_70984; ({ const Value t166116[] = {Value((-1.0))}; invoke(t166115, NM(143), SITE(103835), t166116, uint32_t(1)); }); })});
co_return undefined;
}
Value w11313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67748
static Sleeper g11366(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71117 = c[0]; 
Value a2_71118 = ({ const Value t166647 = S44_71117; ({ const Value t166648[] = {({ const Value t166649 = S44_71117; ({ const Value t166650[] = {TX(1119), TX(1342), TX(1161), TX(1126), TX(53)}; invoke(t166649, NM(1128), SITE(104227), t166650, uint32_t(5)); }); })}; invoke(t166647, NM(1129), SITE(104228), t166648, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166651 = a2_71118; ({ const Value t166652[] = {get(S44_71117, NM(7), SITE(104229)), get(S44_71117, NM(493), SITE(104230))}; invoke(t166651, NM(1127), SITE(104231), t166652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166653[] = {S44_71117, a2_71118, ({ const Value t166654 = S44_71117; ({ const Value t166655[] = {Value(18.0), Value(40.0)}; invoke(t166654, NM(126), SITE(104232), t166655, uint32_t(2)); }); })}; call(G.smoker_7503, undefined, t166653, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166656 = a2_71118; invoke(t166656, NM(143), SITE(104233), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11366(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11366(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// heard 68322
bool f11410(Value S44_71250) { 
return less(get(get(S44_71250, NM(219), SITE(105044)), NM(1153), SITE(105045)), Value(0.5), 1);
}
// near3 70010
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value g_71651 = c[0]; Value s2_71652 = c[1]; Value z_71653 = c[2]; Value w_71654 = c[3]; Value more8_71655 = c[4]; 
double X_71656 = (num(s2_71652) - num(get(g_71651, NM(103), SITE(106373)))); double Y_71657 = ({ double t169513 = (30.0 - num(z_71653)); (t169513 - num(get(g_71651, NM(442), SITE(106374)))); }); Value a2_71658 = ({ const Value t169514 = get(g_71651, NM(847), SITE(106375)); truthy(t169514) ? t169514 : Value(0.0); }); double c2_71659 = std::cos(num(a2_71658)); double q2_71660 = std::sin(num(a2_71658));
return Value((less(({ const Value t169515[] = {Value(((Y_71657 * c2_71659) - (X_71656 * q2_71660)))}; call(G.abs8_2190, undefined, t169515, uint32_t(1)); }), w_71654, 0) && ({ Value t169517 = ({ const Value t169516[] = {Value(((X_71656 * c2_71659) + (Y_71657 * q2_71660)))}; call(G.abs8_2190, undefined, t169516, uint32_t(1)); }); less(t169517, add(Value((num(get(g_71651, NM(85), SITE(106376))) / 2.0)), more8_71655), 0); })));
}
// function 70273
Value w11583(const Call& c) { (void)c;   const Value late3_71771 = c.fn->held_()[0];  Value q2_71786 = c[0]; 
return Value(!truthy(({ const Value t169988 = late3_71771; ({ const Value t169989[] = {q2_71786}; invoke(t169988, NM(84), SITE(106882), t169989, uint32_t(1)); }); })));
}
// poly 70548
Value w11636(const Call& c) { (void)c;   const Value c2_71969 = c.fn->held_()[0]; const Value X_71971 = c.fn->held_()[1]; const Value Y_71972 = c.fn->held_()[2]; const Value line10_71968 = c.fn->held_()[3]; const Value x_71965 = c.fn->held_()[4]; const Value m3_71967 = c.fn->held_()[5]; const Value d_71970 = c.fn->held_()[6]; const Value y_71966 = c.fn->held_()[7];  Value p_71981 = c[0]; Value col_71982 = c[1]; Value t170412 = c[2]; if (t170412.undef()) t170412 = Value(true); Value ink2_71983 = t170412; 
(void)({ const Value t170413 = c2_71969; invoke(t170413, NM(119), SITE(107259), nullptr, uint32_t(0)); });
(void)({ const Value t170414 = p_71981; ({ const Value t170415[] = {Value(function(w11637, "", 2, {c2_71969, X_71971, Y_71972, x_71965, m3_71967, d_71970, y_71966}, 2))}; invoke(t170414, NM(21), SITE(107260), t170415, uint32_t(1)); }); });
(void)({ const Value t170416 = c2_71969; invoke(t170416, NM(277), SITE(107261), nullptr, uint32_t(0)); });
if (truthy(col_71982)) {
{
(void)({ const Value t170417 = col_71982; set(c2_71969, NM(27), t170417, SITE(107262)); t170417; });
(void)({ const Value t170418 = c2_71969; invoke(t170418, NM(204), SITE(107263), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_71983)) {
{
(void)({ const Value t170419 = line10_71968; set(c2_71969, NM(289), t170419, SITE(107264)); t170419; });
(void)({ const double t170420 = 0.8; set(c2_71969, NM(290), Value(t170420), SITE(107265)); t170420; });
(void)({ const Value t170421 = c2_71969; invoke(t170421, NM(291), SITE(107266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mower 70947
Value w11698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72470 = c[0]; Value a2_72471 = c[1]; Value x_72472 = c[2]; Value y_72473 = c[3]; Value m3_72474 = c[4]; Value t_72475 = c[5]; Value line10_72476 = c[6]; 
Value P15_72477 = ({ const Value t171096[] = {K2_72470, a2_72471, x_72472, y_72473, m3_72474, line10_72476}; call(G.pen2_2212, undefined, t171096, uint32_t(6)); });
(void)({ const Value t171097 = P15_72477; ({ const Value t171098[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t171099[] = {TX(1277)}; call(t_72475, undefined, t171099, uint32_t(1)); })}; invoke(t171097, NM(476), SITE(107603), t171098, uint32_t(5)); }); });
(void)({ const Value t171100[] = {P15_72477, t_72475, Value((-0.26)), Value(0.11)}; call(G.wheel3_2213, undefined, t171100, uint32_t(4)); });
(void)({ const Value t171101[] = {P15_72477, t_72475, Value(0.26), Value(0.11)}; call(G.wheel3_2213, undefined, t171101, uint32_t(4)); });
(void)({ const Value t171102 = P15_72477; ({ const Value t171103[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t171104[] = {TX(520)}; call(t_72475, undefined, t171104, uint32_t(1)); }), Value(0.035)}; invoke(t171102, NM(49), SITE(107604), t171103, uint32_t(3)); }); });
return undefined;
}
// TAU 72572
Value w11781(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2397);
}
// basket 72573
Value w11782(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_2454;
}
// pegboard 72610
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_2440;
}
// robot 72615
Value w11824(const Call& c) { Globals& G = *now_; (void)c;      
return G.robot_2459;
}
// tins 72620
Value w11829(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2452;
}
// function 76892
Value w12119(const Call& c) { (void)c;   const Value R6_74614 = c.fn->held_()[0];  Value i_74666 = c[0]; 
return add(element(get(R6_74614, NM(1503), SITE(111909)), i_74666), Value(0.1));
}
// function 78042
Value w12214(const Call& c) { Globals& G = *now_; (void)c;   const double L5_75557 = num(c.fn->held_()[0]); const Value n3_75554 = c.fn->held_()[1];  Value p2_75558 = c[0]; 
return ({ const Value t178392[] = {p2_75558, Value(L5_75557), (equal(n3_75554, Value(10.0)) ? TX(4386) : TX(4353))}; call(G.spanner_2439, undefined, t178392, uint32_t(3)); });
}
// doomed 78754
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75868 = c[0]; 
return Value(!!truthy(({ const Value t179215 = element(G.OUT2_2492, place9_75868); !truthy(t179215) ? t179215 : ({ Value t179214 = G.DOOM_2493; element(t179214, element(element(G.OUT2_2492, place9_75868), 0.0)); }); })));
}
// drag 79408
Value w12357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76022 = c[0]; Value X_76023 = c[1]; Value z_76024 = c[2]; Value v_76025 = c[3]; Value ds_76026 = c[4]; Value force2_76027 = c[5]; Value col_76028 = c[6]; Value dir_76029 = c[7]; Value wide4_76030 = c[8]; Value t179423 = c[9]; if (t179423.undef()) t179423 = Value(false); Value mist5_76031 = t179423; 
if (less(force2_76027, Value(0.02), 0)) {
return undefined;
}
Value rnd5_76032 = get(self, NM(1383), SITE(113633)); double a2_76033 = std::fabs(num(v_76025)); Value e_76034 = ({ const Value t179426 = ({ const Value t179424 = get(self, NM(3003), SITE(113634)); ({ const Value t179425[] = {add(TX(75), who3_76022)}; invoke(t179424, NM(75), SITE(113635), t179425, uint32_t(1)); }); }); truthy(t179426) ? t179426 : listed({call(rnd5_76032, undefined, nullptr, uint32_t(0)), call(rnd5_76032, undefined, nullptr, uint32_t(0))}); }); double f3_76035 = (0.42 + (0.58 * num(force2_76027)));
(void)({ const Value t179427 = e_76034; const Value t179428 = Value(0.0); const Value t179429 = element(t179427, t179428); const Value t179430 = add(t179429, Value(({ double t179431 = (2.9 * num(ds_76026)); (t179431 * Jmin(1.0, (num(force2_76027) * 1.7))); }))); put(t179427, t179428, t179430); t179430; });
(void)({ const Value t179432 = e_76034; const Value t179433 = Value(1.0); const Value t179434 = element(t179432, t179433); const Value t179435 = add(t179434, Value(({ double t179436 = ((0.22 + (9.0 / Jmax(12.0, a2_76033))) * num(ds_76026)); (t179436 * Jmin(1.0, (num(force2_76027) * 1.5))); }))); put(t179432, t179433, t179435); t179435; });
(void)({ const Value t179437 = get(self, NM(3003), SITE(113636)); ({ const Value t179438[] = {add(TX(75), who3_76022), e_76034}; invoke(t179437, NM(76), SITE(113637), t179438, uint32_t(2)); }); });
Value put7_76037 = Value(function(w12359, "put7", 1, {X_76023, dir_76029, rnd5_76032, ds_76026, col_76028, self}, 2));
if (truthy(mist5_76031)) {
{
{ double n3_76041 = f12358(0.0, e_76034, rnd5_76032);
for (; (({ const double t179440 = n3_76041; n3_76041 = (t179440 - 1.0); t179440; }) > 0.0); ) {
(void)({ const Value t179441[] = {made(SHAPE(1877), {add(z_76024, Value(({ double t179442 = ((less(call(rnd5_76032, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76030)); (t179442 * (0.85 + (0.5 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76025) * (0.15 + (0.3 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value((1.0 + (1.6 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))), Value((0.32 + (0.3 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))), Value((0.16 + (0.12 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))), Value(((0.42 * f3_76035) * (0.7 + (0.6 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value(1.9), Value(0.9)})}; call(put7_76037, undefined, t179441, uint32_t(1)); });
} }
return undefined;
}
}
{ double n3_76042 = f12358(0.0, e_76034, rnd5_76032);
for (; (({ const double t179444 = n3_76042; n3_76042 = (t179444 - 1.0); t179444; }) > 0.0); ) {
(void)({ const Value t179445[] = {made(SHAPE(1877), {add(z_76024, Value(({ double t179446 = ((less(call(rnd5_76032, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76030)); (t179446 * (0.85 + (0.4 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76025) * (0.1 + (0.22 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value(({ double t179448 = (0.4 + (0.8 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))); (t179448 * num(({ const Value t179447[] = {Value((a2_76033 / 22.0)), Value(0.4), Value(1.2)}; call(G.clamp10_2523, undefined, t179447, uint32_t(3)); }))); })), Value((Jmin(0.8, (14.0 / a2_76033)) * (0.7 + (0.5 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value((0.3 + (0.18 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))), Value(((0.9 * f3_76035) * (0.7 + (0.6 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value(((0.1 * a2_76033) * f3_76035)), Value(((1.45 + (0.6 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))) * f3_76035))})}; call(put7_76037, undefined, t179445, uint32_t(1)); });
} }
{ double n3_76043 = f12358(1.0, e_76034, rnd5_76032);
for (; (({ const double t179450 = n3_76043; n3_76043 = (t179450 - 1.0); t179450; }) > 0.0); ) {
(void)({ const Value t179451[] = {made(SHAPE(1877), {add(z_76024, Value(({ double t179452 = (num(call(rnd5_76032, undefined, nullptr, uint32_t(0))) - 0.5); (t179452 * ((num(wide4_76030) * 2.2) + 0.3)); }))), Value((num(v_76025) * (0.1 + (0.2 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value(((0.5 + (0.8 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))) * f3_76035)), Value(({ double t179453 = (1.5 + (1.9 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))); (t179453 * (0.55 + (0.45 * num(force2_76027)))); })), Value((0.4 + (0.22 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0)))))), Value(((0.7 * f3_76035) * (0.7 + (0.6 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))))), Value(((0.085 * a2_76033) * f3_76035)), Value(((1.7 + (1.3 * num(call(rnd5_76032, undefined, nullptr, uint32_t(0))))) * f3_76035))})}; call(put7_76037, undefined, t179451, uint32_t(1)); });
} }
return undefined;
}
// path2 79632
Value w12382(const Call& c) { (void)c;     Value K2_76237 = c[0]; Value R6_76238 = c[1]; Value z_76239 = c[2]; Value on14_76240 = c[3]; Value t179901 = c[4]; if (t179901.undef()) t179901 = Value(0.0); Value up6_76241 = t179901; 
const Value t179902 = K2_76237; needObject(t179902); Value c2_76242 = get(t179902, NM(186), SITE(114053)); Value PX_76243 = get(t179902, NM(592), SITE(114054)); Value PY_76244 = get(t179902, NM(593), SITE(114055));
bool pen7_76245 = false;
{ double i_76246 = 0.0;
for (; ({ double t179904 = i_76246; less(Value(t179904), get(R6_76238, NM(1416), SITE(114056)), 2); }); (i_76246 = (i_76246 + 1.0))) {
{
if (truthy(({ const Value t179906 = on14_76240; !truthy(t179906) ? t179906 : Value(!truthy(({ const Value t179905[] = {Value(i_76246)}; call(on14_76240, undefined, t179905, uint32_t(1)); }))); }))) {
{
(void)(pen7_76245 = false);
continue;
}
}
Value X_76247 = ({ Value t179908 = get(R6_76238, NM(498), SITE(114057)); add(t179908, Value(({ double t179907 = i_76246; (t179907 * num(get(R6_76238, NM(1414), SITE(114058)))); }))); }); Value q2_76248 = (equal(Value(kindOf(z_76239)), TX(1960)) ? z_76239 : ({ const Value t179909[] = {Value(i_76246)}; call(z_76239, undefined, t179909, uint32_t(1)); })); Value x_76249 = ({ const Value t179910[] = {X_76247, q2_76248}; call(PX_76243, undefined, t179910, uint32_t(2)); }); Value y_76250 = ({ const Value t179911[] = {add(({ Value t179912 = get(R6_76238, NM(876), SITE(114059)); element(t179912, i_76246); }), up6_76241), q2_76248}; call(PY_76244, undefined, t179911, uint32_t(2)); });
if (pen7_76245) { (void)({ const Value t179913 = c2_76242; ({ const Value t179914[] = {x_76249, y_76250}; invoke(t179913, NM(276), SITE(114060), t179914, uint32_t(2)); }); });
 } else { (void)({ const Value t179915 = c2_76242; ({ const Value t179916[] = {x_76249, y_76250}; invoke(t179915, NM(326), SITE(114061), t179916, uint32_t(2)); }); });
 }
(void)(pen7_76245 = true);
}
} }
return undefined;
}
// function 80397
Value w12409(const Call& c) { (void)c;     Value r4_76392 = c[0]; 
return element(r4_76392, 0.0);
}
// spans 81323
Value w12452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_76590 = c[0]; 
if ((({ Value t180590 = get(self, NM(1856), SITE(114412)); equal(t180590, ({ 0.0; undefined; })); }) || (std::fabs((num(s2_76590) - num(get(self, NM(1856), SITE(114413))))) > 1000.0))) {
{
(void)({ const Value t180591 = s2_76590; set(self, NM(1856), t180591, SITE(114414)); t180591; });
(void)({ const Value t180594 = ({ const Value t180592 = get(self, NM(4), SITE(114415)); ({ const Value t180593[] = {Value((num(s2_76590) - 6200.0)), add(s2_76590, Value(6200.0)), TX(495)}; invoke(t180592, NM(100), SITE(114416), t180593, uint32_t(3)); }); }); set(self, NM(1495), t180594, SITE(114417)); t180594; });
}
}
return undefined;
}
// function 81647
Value w12483(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76821 = c.fn->held_()[0];  const Value t181079 = listOf(c[0]); Value x_76828 = element(t181079, 0.0); Value y_76829 = element(t181079, 1.0); Value i_76830 = c[1]; 
return listed({Value((num(x_76828) * 0.9)), Value(({ double t181081 = (num(y_76829) - 0.16); (t181081 - (0.1 * num(({ const Value t181080[] = {s2_76821, add(Value(30.0), i_76830)}; call(G.hash_268, undefined, t181080, uint32_t(2)); })))); }))});
}
// alike 81735
Value w12499(const Call& c) { Globals& G = *now_; (void)c;     Value l_76907 = c[0]; 
for (Walk t181164(({ const Value t181165 = l_76907; truthy(t181165) ? t181165 : Value(array()); })); t181164.next();) { Value s2_76908 = t181164.now();
for (Walk t181166(listed({s2_76908, get(s2_76908, NM(58), SITE(114801)), get(s2_76908, NM(1542), SITE(114802)), get(s2_76908, NM(57), SITE(114803)), get(s2_76908, NM(1969), SITE(114804))})); t181166.next();) { Value q2_76909 = t181166.now();
{
for (Walk t181167(({ const Value t181171 = ({ Value t181169; t181169 = ({ const Value t181170 = q2_76909; if (t181170.none()) goto L181168; get(t181170, NM(51), SITE(114805)); }); L181168: t181169; }); truthy(t181171) ? t181171 : Value(array()); })); t181167.next();) { Value p_76910 = t181167.now();
if (less(({ const Value t181172[] = {p_76910}; call(G.turning_2656, undefined, t181172, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181173 = p_76910; invoke(t181173, NM(59), SITE(114806), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181175; t181175 = ({ const Value t181176 = q2_76909; if (t181176.none()) goto L181174; get(t181176, NM(51), SITE(114807)); }); L181174: t181175; }))) {
{
Value all6_76911 = ({ const Value t181177[] = {({ Arr* t181178 = array(3); spread(t181178, get(q2_76909, NM(51), SITE(114808))); spread(t181178, ({ const Value t181179 = get(q2_76909, NM(53), SITE(114809)); truthy(t181179) ? t181179 : Value(array()); })); spread(t181178, (truthy(get(q2_76909, NM(52), SITE(114811))) ? listed({get(q2_76909, NM(52), SITE(114810))}) : Value(array()))); Value{t181178}; })}; construct(global(NM(306), SITE(114812)), t181177, uint32_t(1)); });
double lo_76912 = 9.0; double hi_76913 = (-9.0);
for (Walk t181180(all6_76911); t181180.next();) { Value p_76914 = t181180.now();
for (Walk t181181(p_76914); t181181.next();) { const Value t181182 = listOf(t181181.now()); Value y_76915 = element(t181182, 1.0);
{
(void)(lo_76912 = Jmin(lo_76912, num(y_76915)));
(void)(hi_76913 = Jmax(hi_76913, num(y_76915)));
}
}
}
if ((lo_76912 > 0.08)) {
for (Walk t181183(({ const Value t181184[] = {({ const Value t181186 = ({ Arr* t181185 = array(1); spread(t181185, all6_76911); Value{t181185}; }); invoke(t181186, NM(212), SITE(114813), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(114814)), t181184, uint32_t(1)); })); t181183.next();) { Value o_76916 = t181183.now();
(void)({ const double t181191 = ({ double t181190 = ({ double t181189 = ({ Value t181187 = element(o_76916, 1.0); (num(t181187) - lo_76912); }); (t181189 / ({ double t181188 = hi_76913; (t181188 - lo_76912); })); }); (t181190 * hi_76913); }); put(o_76916, Value(1.0), Value(t181191)); t181191; });
}
}
}
}
}
}
}
return l_76907;
}
// airOf 81918
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value place9_76993 = c[0]; Value open11_76994 = c[1]; 
Value o_76995 = ({ Obj* t181398 = object(2); copyInto(t181398, place9_76993); t181398->put(NM(720), ({ 0.0; undefined; })); Value{t181398}; });
for (Walk t181399(G.AIRS_2688); t181399.next();) { Value k_76996 = t181399.now();
if (({ Value t181400 = element(open11_76994, k_76996); !equal(t181400, ({ 0.0; undefined; })); })) {
(void)({ const Value t181401 = element(open11_76994, k_76996); put(o_76995, k_76996, t181401); t181401; });
}
}
return o_76995;
}
// palewall 87177
Value w12554(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77282 = c[0]; Value i_77283 = c[1]; Value T6_77284 = c[2]; 
Value g_77285 = ({ const Value t182119 = K2_77282; ({ const Value t182120[] = {Value(0.3), get(T6_77284, NM(302), SITE(115343)), Value(3.2)}; invoke(t182119, NM(34), SITE(115344), t182120, uint32_t(3)); }); }); Value P15_77286 = f477(K2_77282, T6_77284, made(SHAPE(1565), {g_77285, Value((less(({ const Value t182121 = T6_77284; ({ const Value t182122[] = {Value(1.0)}; invoke(t182121, NM(61), SITE(115345), t182122, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77287 = get(i_77283, NM(492), SITE(115346)); Value l_77288 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77291 = 0.0;
for (; (e_77291 <= 34.0); (e_77291 = (e_77291 + 1.0))) {
{
double u_77292 = (e_77291 / 34.0);
(void)({ const Value t182124 = l_77288; ({ const Value t182125[] = {listed({Value(((-440.0) + (880.0 * u_77292))), Value(({ double t182128 = ((66.0 + (78.0 * Jpow(std::sin((u_77292 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182126[] = {h4_77287, Value((60.0 + double(i32(e_77291) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182126, uint32_t(2)); }))))); (t182128 + (16.0 * num(({ const Value t182127[] = {h4_77287, Value((90.0 + e_77291))}; call(G.hash_268, undefined, t182127, uint32_t(2)); })))); }))})}; invoke(t182124, NM(2), SITE(115347), t182125, uint32_t(1)); }); });
}
} }
(void)({ const Value t182129 = l_77288; ({ const Value t182130[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182129, NM(2), SITE(115348), t182130, uint32_t(2)); }); });
(void)({ const Value t182131 = P15_77286; ({ const Value t182132[] = {l_77288, ({ const Value t182133 = K2_77282; ({ const Value t182134[] = {({ const Value t182135 = G.PALE3_2697; ({ const Value t182136[] = {Value(function(w12555, "", 1, {}, 2))}; invoke(t182135, NM(16), SITE(115349), t182136, uint32_t(1)); }); }), Value(0.22)}; invoke(t182133, NM(584), SITE(115350), t182134, uint32_t(2)); }); })}; invoke(t182131, NM(562), SITE(115351), t182132, uint32_t(2)); }); });
Value v_77289 = Value(array());
{ double e_77294 = 0.0;
for (; (e_77294 < 24.0); (e_77294 = (e_77294 + 1.0))) {
{
double a3_77295 = ({ double t182139 = ((-410.0) + (e_77294 * 35.0)); (t182139 + (16.0 * num(({ const Value t182138[] = {h4_77287, Value((130.0 + e_77294))}; call(G.hash_268, undefined, t182138, uint32_t(2)); })))); }); double y_77296 = (30.0 + (60.0 * num(({ const Value t182140[] = {h4_77287, Value((160.0 + e_77294))}; call(G.hash_268, undefined, t182140, uint32_t(2)); }))));
(void)({ const Value t182141 = v_77289; ({ const Value t182142[] = {listed({listed({Value(a3_77295), Value(y_77296)}), listed({Value((a3_77295 + 3.0)), Value(((y_77296 + 26.0) + (26.0 * num(({ const Value t182143[] = {h4_77287, Value((190.0 + e_77294))}; call(G.hash_268, undefined, t182143, uint32_t(2)); })))))})})}; invoke(t182141, NM(2), SITE(115352), t182142, uint32_t(1)); }); });
}
} }
(void)({ const Value t182144 = P15_77286; ({ const Value t182145[] = {v_77289, ({ const Value t182146 = K2_77282; ({ const Value t182147[] = {G.BLACK3_1158, Value(0.2)}; invoke(t182146, NM(555), SITE(115353), t182147, uint32_t(2)); }); }), Value(0.8)}; invoke(t182144, NM(210), SITE(115354), t182145, uint32_t(3)); }); });
double a2_77290 = (-400.0);
{ double e_77297 = 0.0;
for (; ((a2_77290 < 380.0) && (e_77297 < 9.0)); (e_77297 = (e_77297 + 1.0))) {
{
double u_77298 = ((a2_77290 + 420.0) / 840.0); double w_77299 = (70.0 + (130.0 * Jpow(num(({ const Value t182149 = T6_77284; ({ const Value t182150[] = {Value(7.0), Value(e_77297)}; invoke(t182149, NM(61), SITE(115355), t182150, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182151[] = {K2_77282, P15_77286, Value((a2_77290 + (w_77299 / 2.0))), Value(w_77299), Value(((96.0 + (104.0 * std::sin((u_77298 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182152 = T6_77284; ({ const Value t182153[] = {Value(8.0), Value(e_77297)}; invoke(t182152, NM(61), SITE(115356), t182153, uint32_t(2)); }); })))))), add(h4_77287, Value((e_77297 * 3.0)))}; call(G.tower2_2707, undefined, t182151, uint32_t(6)); });
(void)(a2_77290 = ({ double t182156 = a2_77290; (t182156 + (((w_77299 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182154 = T6_77284; ({ const Value t182155[] = {Value(6.0), Value(e_77297)}; invoke(t182154, NM(61), SITE(115357), t182155, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182157[] = {K2_77282, P15_77286, Value(500.0), Value(40.0), add(h4_77287, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182157, uint32_t(6)); });
return undefined;
}
// function 87847
Value w12621(const Call& c) { (void)c;     Value e_77703 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_77703) * 5.2))), Value((0.4 + (num(e_77703) * 0.42)))}), listed({Value(((-20.0) + (num(e_77703) * 5.2))), Value((1.4 + (num(e_77703) * 0.42)))})});
}
// z 87894
double f12626(double u_77736) { 
return (96.0 + (280.0 * u_77736));
}
// skirack 89149
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78387 = c[0]; Value q2_78388 = c[1]; Value T6_78389 = c[2]; 
if (!truthy(({ const Value t184725[] = {K2_78387}; call(G.snowy3_2791, undefined, t184725, uint32_t(1)); }))) {
return undefined;
}
Value P15_78390 = f477(K2_78387, T6_78389, undefined);
(void)({ const Value t184726 = P15_78390; ({ const Value t184727[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t184726, NM(210), SITE(116987), t184727, uint32_t(3)); }); });
{ double e_78391 = 0.0;
for (; (e_78391 < 11.0); (e_78391 = (e_78391 + 1.0))) {
(void)({ const Value t184729 = P15_78390; ({ const Value t184730[] = {listed({listed({listed({Value(((-2.7) + (e_78391 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_78391 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_78391 * 0.5))), Value(1.85)})})}), ({ Value t184731 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t184731, double(i32(e_78391) & i32(3.0))); }), Value(1.6)}; invoke(t184729, NM(210), SITE(116988), t184730, uint32_t(3)); }); });
} }
if (truthy(({ const Value t184732[] = {K2_78387}; call(G.out4_2789, undefined, t184732, uint32_t(1)); }))) {
(void)({ const Value t184733[] = {K2_78387, q2_78388, Value(4.0), made(SHAPE(1595), {Value((-1.0)), TX(1078), Value(3.0), TX(11742)})}; call(G.one6_2792, undefined, t184733, uint32_t(4)); });
}
return undefined;
}
// function 89345
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value e_78423 = c[0]; 
return ({ const Value t184760 = ({ const Value t184759[] = {e_78423}; call(G.open4_2803, undefined, t184759, uint32_t(1)); }); !truthy(t184760) ? t184760 : Value(less(get(get(e_78423, NM(501), SITE(116994)), NM(42), SITE(116995)), Value(1450.0), 1)); });
}
// function 89587
Value w12809(const Call& c) { (void)c;   const Value h4_78490 = c.fn->held_()[0];  Value i_78491 = c[0]; 
return ({ const Value t184965[] = {({ const Value t184966 = h4_78490; ({ const Value t184967[] = {i_78491, add(i_78491, Value(2.0))}; invoke(t184966, NM(74), SITE(117120), t184967, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(117119)), undefined, t184965, uint32_t(2)); });
}
// disc 89629
Value w12820(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_78503 = c.fn->held_()[0]; const Value X_78504 = c.fn->held_()[1]; const Value Y_78505 = c.fn->held_()[2]; const Value m3_78500 = c.fn->held_()[3]; const Value ink2_78501 = c.fn->held_()[4]; const Value x_78498 = c.fn->held_()[5]; const Value dir_78502 = c.fn->held_()[6]; const Value y_78499 = c.fn->held_()[7];  Value a2_78524 = c[0]; Value b_78525 = c[1]; Value r4_78526 = c[2]; Value f3_78527 = c[3]; Value s2_78528 = c[4]; 
(void)({ const Value t185014 = c2_78503; invoke(t185014, NM(119), SITE(117153), nullptr, uint32_t(0)); });
(void)({ const Value t185015 = c2_78503; ({ const Value t185016[] = {f12815(a2_78524, x_78498, m3_78500, dir_78502), Value(f12816(b_78525, y_78499, m3_78500)), Value((num(r4_78526) * num(m3_78500))), Value(0.0), Value(G.TAU36_2817)}; invoke(t185015, NM(275), SITE(117154), t185016, uint32_t(5)); }); });
if (truthy(f3_78527)) {
{
(void)({ const Value t185017 = f3_78527; set(c2_78503, NM(27), t185017, SITE(117155)); t185017; });
(void)({ const Value t185018 = c2_78503; invoke(t185018, NM(204), SITE(117156), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_78528)) {
{
(void)({ const Value t185019 = ink2_78501; set(c2_78503, NM(289), t185019, SITE(117157)); t185019; });
(void)({ const Value t185020 = c2_78503; invoke(t185020, NM(291), SITE(117158), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paloverde 89827
Value w12852(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185280[] = {Value(5.0), G.paloverde_2837}; call(G.set4_2830, undefined, t185280, uint32_t(2)); });
}
// function 90978
Value w12940(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_79218 = c.fn->held_()[0]; const Value P15_79221 = c.fn->held_()[1]; const Value q2_79219 = c.fn->held_()[2]; const Value T6_79220 = c.fn->held_()[3];   
(void)({ const Value t187025[] = {K2_79218, P15_79221, Value(0.0), get(q2_79219, NM(495), SITE(118385))}; call(G.lyingDog_2869, undefined, t187025, uint32_t(4)); });
if (less(({ const Value t187026 = T6_79220; ({ const Value t187027[] = {Value(2.0)}; invoke(t187026, NM(61), SITE(118386), t187027, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t187028[] = {K2_79218, P15_79221, Value(2.4), add(get(q2_79219, NM(495), SITE(118387)), Value(1.0))}; call(G.lyingDog_2869, undefined, t187028, uint32_t(4)); });
}
return undefined;
}
// function 92119
Value w13042(const Call& c) { (void)c;   const double X_79710 = num(c.fn->held_()[0]); const Value G22_79700 = c.fn->held_()[1];  Value q2_79716 = c[0]; 
return Value((((equal(get(q2_79716, NM(83), SITE(118999)), TX(616)) && less(get(q2_79716, NM(493), SITE(119000)), Value(135.0), 0)) && ({ Value t188055 = add(Value(X_79710), G22_79700); less(t188055, Value((num(get(q2_79716, NM(103), SITE(119001))) - 34.0)), 1); })) && less(Value(X_79710), add(get(q2_79716, NM(103), SITE(119002)), Value(40.0)), 0)));
}
// hotspring 94823
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80803 = c[0]; Value i_80804 = c[1]; Value T6_80805 = c[2]; 
Value P15_80806 = ({ const Value t190859[] = {K2_80803, T6_80805}; call(G.kit3_2978, undefined, t190859, uint32_t(2)); });
(void)({ const Value t190860 = P15_80806; ({ const Value t190861[] = {listed({listed({Value((-12.0)), Value((-0.4))}), listed({Value((-6.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)}), listed({Value(14.0), Value((-0.4))})}), ({ const Value t190862 = K2_80803; ({ const Value t190863[] = {({ const Value t190864 = K2_80803; ({ const Value t190865[] = {get(get(K2_80803, NM(207), SITE(120648)), NM(579), SITE(120649)), ({ const Value t190866 = get(K2_80803, NM(207), SITE(120650)); ({ const Value t190867[] = {listed({Value(86.0), Value(130.0), Value(120.0)})}; invoke(t190866, NM(193), SITE(120651), t190867, uint32_t(1)); }); }), Value(0.5)}; invoke(t190864, NM(556), SITE(120652), t190865, uint32_t(3)); }); })}; invoke(t190862, NM(555), SITE(120653), t190863, uint32_t(1)); }); }), Value(false)}; invoke(t190860, NM(562), SITE(120654), t190861, uint32_t(3)); }); });
(void)({ const Value t190868 = P15_80806; ({ const Value t190869[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(1.1), listed({Value(170.0), Value(174.0), Value(174.0)})}; invoke(t190868, NM(476), SITE(120655), t190869, uint32_t(5)); }); });
(void)({ const Value t190870 = P15_80806; ({ const Value t190871[] = {listed({listed({listed({Value((-4.4)), Value(0.4)}), listed({Value(4.4), Value(0.4)})}), listed({listed({Value((-4.4)), Value(0.8)}), listed({Value(4.4), Value(0.8)})})}), listed({Value(140.0), Value(146.0), Value(148.0)}), Value(0.8)}; invoke(t190870, NM(210), SITE(120656), t190871, uint32_t(3)); }); });
(void)({ const Value t190872 = P15_80806; ({ const Value t190873[] = {listed({listed({listed({Value(4.4), Value(1.0)}), listed({Value(9.0), Value(1.6)}), listed({Value(13.0), Value(1.4)})})}), listed({Value(120.0), Value(100.0), Value(80.0)}), Value(1.4)}; invoke(t190872, NM(210), SITE(120657), t190873, uint32_t(3)); }); });
if (less(get(get(K2_80803, NM(207), SITE(120658)), NM(630), SITE(120659)), Value((-9.0)), 1)) {
for (Walk t190874(listed({listed({Value((-2.4)), TX(12502)}), listed({Value(0.4), TX(12503)}), listed({Value(2.6), null})})); t190874.next();) { const Value t190875 = listOf(t190874.now()); Value a2_80807 = element(t190875, 0.0); Value h4_80808 = element(t190875, 1.0);
{
(void)({ const Value t190876 = P15_80806; ({ const Value t190877[] = {Value((num(a2_80807) - 0.35)), Value(1.05), Value(0.7), Value(0.35), listed({Value(206.0), Value(160.0), Value(128.0)}), Value(false)}; invoke(t190876, NM(476), SITE(120660), t190877, uint32_t(6)); }); });
(void)({ const Value t190878 = P15_80806; ({ const Value t190879[] = {a2_80807, Value(1.62), Value(0.22), listed({Value(196.0), Value(152.0), Value(122.0)})}; invoke(t190878, NM(349), SITE(120661), t190879, uint32_t(4)); }); });
if (truthy(h4_80808)) {
(void)({ const Value t190880 = P15_80806; ({ const Value t190881[] = {listed({listed({Value((num(a2_80807) - 0.42)), Value(1.78)}), listed({add(a2_80807, Value(0.42)), Value(1.78)}), listed({add(a2_80807, Value(0.2)), Value(2.02)}), listed({Value((num(a2_80807) - 0.2)), Value(2.02)})}), ({ const Value t190882 = K2_80803; ({ const Value t190883[] = {h4_80808}; invoke(t190882, NM(1594), SITE(120662), t190883, uint32_t(1)); }); })}; invoke(t190880, NM(562), SITE(120663), t190881, uint32_t(2)); }); });
}
}
}
}
{ double e_80809 = 0.0;
for (; (e_80809 < 7.0); (e_80809 = (e_80809 + 1.0))) {
{
Value u_80810 = ({ Value t190885 = get(K2_80803, NM(502), SITE(120664)); f417(t190885, 0.09, e_80809, Value(7.0), undefined); });
(void)({ Value t190896 = get(K2_80803, NM(186), SITE(120665)); Value t190897 = ({ const Value t190886 = P15_80806; ({ const Value t190887[] = {Value(({ double t190888 = ((-3.0) + e_80809); (t190888 + (num(u_80810) * 2.0)); }))}; invoke(t190886, NM(477), SITE(120666), t190887, uint32_t(1)); }); }); Value t190898 = ({ const Value t190889 = P15_80806; ({ const Value t190890[] = {Value((1.4 + (num(u_80810) * 3.6)))}; invoke(t190889, NM(560), SITE(120667), t190890, uint32_t(1)); }); }); double t190899 = ({ double t190891 = (0.5 + (1.0 * num(u_80810))); (t190891 * num(get(P15_80806, NM(302), SITE(120668)))); }); Value t190900 = ({ const Value t190892 = K2_80803; ({ const Value t190893[] = {get(get(K2_80803, NM(207), SITE(120669)), NM(579), SITE(120670)), G.WHITE3_1156, Value(0.3)}; invoke(t190892, NM(556), SITE(120671), t190893, uint32_t(3)); }); }); double t190901 = ({ double t190895 = (0.26 * (1.0 - num(u_80810))); (t190895 * (1.0 - (0.5 * num(({ const Value t190894[] = {get(get(K2_80803, NM(501), SITE(120672)), NM(490), SITE(120673)), Value(10.0), Value(28.0)}; call(G.ease_267, undefined, t190894, uint32_t(3)); }))))); }); f425(t190896, t190897, t190898, t190899, t190900, Value(t190901), Value(e_80809)); });
}
} }
(void)({ const Value t190902[] = {K2_80803, i_80804, Value((num(get(i_80804, NM(493), SITE(120674))) - 1.0)), listed({listed({Value((-16.0)), TX(1735), ({ Value t190903 = G.PAINT_2988; element(t190903, Jmod(num(get(i_80804, NM(492), SITE(120675))), 7.0)); })})})}; call(G.cars2_2985, undefined, t190902, uint32_t(4)); });
return undefined;
}
// rockOf 94945
Value w13276(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80920 = c[0]; Value a2_80921 = c[1]; Value b_80922 = c[2]; Value w_80923 = c[3]; Value h4_80924 = c[4]; Value s2_80925 = c[5]; Value t191075 = c[6]; if (t191075.undef()) t191075 = listed({Value(206.0), Value(172.0), Value(140.0)}); Value q2_80926 = t191075; 
Value l_80927 = Value(array());
{ double e_80928 = 0.0;
for (; (e_80928 < 26.0); (e_80928 = (e_80928 + 1.0))) {
{
double t_80929 = ({ double t191077 = (e_80928 / 26.0); (t191077 * G.TAU8_1155); }); double u_80930 = std::cos(t_80929); double v_80931 = std::sin(t_80929); double k_80932 = (({ double t191079 = ({ double t191078 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_80929)), s2_80925))))); (t191078 + (0.04 * std::sin(((3.0 * t_80929) + (num(s2_80925) * 1.7))))); }); (t191079 + (0.02 * std::sin(((5.0 * t_80929) + (num(s2_80925) * 0.7))))); }) / Jpow((Jpow(std::fabs(u_80930), 1.4) + Jpow(std::fabs(v_80931), 1.4)), 0.55));
(void)({ const Value t191080 = l_80927; ({ const Value t191081[] = {listed({add(a2_80921, Value((((u_80930 * num(w_80923)) / 2.0) * k_80932))), Value(({ Value t191083 = add(b_80922, Value((num(h4_80924) * 0.08))); Jmax(num(t191083), num(({ Value t191082 = add(b_80922, Value((num(h4_80924) / 2.0))); add(t191082, Value((((v_80931 * num(h4_80924)) / 2.0) * k_80932))); }))); }))})}; invoke(t191080, NM(2), SITE(120823), t191081, uint32_t(1)); }); });
}
} }
(void)({ const Value t191084 = P15_80920; ({ const Value t191085[] = {l_80927, q2_80926}; invoke(t191084, NM(562), SITE(120824), t191085, uint32_t(2)); }); });
(void)({ const Value t191086 = get(P15_80920, NM(186), SITE(120825)); invoke(t191086, NM(35), SITE(120826), nullptr, uint32_t(0)); });
(void)({ const Value t191087 = P15_80920; ({ const Value t191088[] = {l_80927}; invoke(t191087, NM(314), SITE(120827), t191088, uint32_t(1)); }); });
(void)({ const Value t191089 = get(P15_80920, NM(186), SITE(120828)); invoke(t191089, NM(121), SITE(120829), nullptr, uint32_t(0)); });
(void)({ const Value t191090 = P15_80920; ({ const Value t191091[] = {listed({listed({add(a2_80921, Value((num(w_80923) * 0.06))), add(b_80922, Value((num(h4_80924) * 1.02)))}), listed({add(a2_80921, Value((num(w_80923) * 0.6))), add(b_80922, Value((num(h4_80924) * 1.02)))}), listed({add(a2_80921, Value((num(w_80923) * 0.6))), b_80922}), listed({add(a2_80921, Value((num(w_80923) * 0.1))), b_80922}), listed({add(a2_80921, Value((num(w_80923) * 0.26))), add(b_80922, Value((num(h4_80924) * 0.45)))})}), Value(0.16)}; invoke(t191090, NM(215), SITE(120830), t191091, uint32_t(2)); }); });
(void)({ const Value t191092 = get(P15_80920, NM(186), SITE(120831)); invoke(t191092, NM(40), SITE(120832), nullptr, uint32_t(0)); });
return undefined;
}
// outlets 96578
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81943 = c[0]; Value i_81944 = c[1]; Value T6_81945 = c[2]; 
Value P15_81946 = ({ const Value t193725[] = {K2_81943, T6_81945}; call(G.kit4_3020, undefined, t193725, uint32_t(2)); }); Value q2_81947 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_81948 = 0.0;
for (; (e_81948 < 6.0); (e_81948 = (e_81948 + 1.0))) {
{
double a2_81949 = ((-48.0) + (e_81948 * 16.0)); double h4_81950 = (6.0 + (2.0 * num(({ const Value t193727[] = {get(i_81944, NM(492), SITE(122454)), Value(e_81948)}; call(G.hash_268, undefined, t193727, uint32_t(2)); }))));
(void)({ const Value t193728 = P15_81946; ({ const Value t193729[] = {Value(a2_81949), Value((-3.0)), Value(16.0), Value((h4_81950 + 3.0)), element(q2_81947, Jmod(e_81948, 3.0))}; invoke(t193728, NM(476), SITE(122455), t193729, uint32_t(5)); }); });
(void)({ const Value t193730 = P15_81946; ({ const Value t193731[] = {Value((a2_81949 - 0.3)), Value(h4_81950), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t193730, NM(476), SITE(122456), t193731, uint32_t(5)); }); });
(void)({ const Value t193732 = P15_81946; ({ const Value t193733[] = {Value((a2_81949 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t193734 = get(i_81944, NM(492), SITE(122457)); add(t193734, Value(e_81948)); }), made(SHAPE(510), {Value(1.0), Value(0.8)})}; invoke(t193732, NM(569), SITE(122458), t193733, uint32_t(10)); }); });
(void)({ const Value t193735 = P15_81946; ({ const Value t193736[] = {({ Value t193738 = listed({TX(12986), TX(12987), TX(12988), TX(2268), TX(12989), TX(12990)}); element(t193738, Jmod(num(({ double t193737 = e_81948; add(Value(t193737), get(i_81944, NM(492), SITE(122459))); })), 6.0)); }), Value((a2_81949 + 8.0)), Value((h4_81950 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t193735, NM(39), SITE(122460), t193736, uint32_t(5)); }); });
}
} }
(void)({ const Value t193739 = P15_81946; ({ const Value t193740[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t193739, NM(476), SITE(122461), t193740, uint32_t(5)); }); });
(void)({ const Value t193741 = P15_81946; ({ const Value t193742[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t193743 = P15_81946; ({ const Value t193744[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t193743, NM(565), SITE(122462), t193744, uint32_t(1)); }); })}; invoke(t193741, NM(562), SITE(122463), t193742, uint32_t(2)); }); });
for (Walk t193745(listed({listed({Value((-34.0)), TX(186), TX(2158)}), listed({Value((-27.0)), TX(139), TX(817), Value((-1.0))}), listed({Value((-14.0)), TX(1735), TX(12506)}), listed({Value(8.0), TX(768), TX(820)}), listed({Value(16.0), TX(186), TX(2155), Value((-1.0))}), listed({Value(30.0), TX(139), TX(11723)})})); t193745.next();) { const Value t193746 = listOf(t193745.now()); Value d_81951 = element(t193746, 0.0); Value k_81952 = element(t193746, 1.0); Value paint4_81953 = element(t193746, 2.0); Value dir_81954 = element(t193746, 3.0);
(void)({ const Value t193747 = K2_81943; ({ const Value t193748[] = {made(SHAPE(520), {k_81952, add(get(i_81944, NM(103), SITE(122464)), d_81951), ({ const Value t193749 = dir_81954; truthy(t193749) ? t193749 : Value(1.0); }), Value(0.0), Value(4.7), paint4_81953, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81944, NM(493), SITE(122465))) - 1.0)), Value(function(w13450, "", 1, {K2_81943, i_81944}, 2))}; invoke(t193747, NM(1596), SITE(122466), t193748, uint32_t(3)); }); });
}
for (Walk t193750(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t193750.next();) { Value a2_81956 = t193750.now();
(void)({ const Value t193751[] = {P15_81946, a2_81956, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_81956)) & i32(15.0)))}; call(G.palm2_2703, undefined, t193751, uint32_t(5)); });
}
return undefined;
}
// flamingos 98147
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82701 = c[0]; Value q2_82702 = c[1]; Value T6_82703 = c[2]; 
const Value t194910 = K2_82701; needObject(t194910); Value c2_82704 = get(t194910, NM(186), SITE(123054)); Value L5_82705 = get(t194910, NM(207), SITE(123055)); Value e_82706 = Value(array());
{ double j_82708 = 0.0;
for (; (j_82708 <= 24.0); (j_82708 = (j_82708 + 1.0))) {
{
double a2_82709 = ({ double t194912 = (j_82708 / 24.0); (t194912 * G.TAU39_3084); }); Value X_82710 = ({ Value t194914 = get(q2_82702, NM(103), SITE(123056)); add(t194914, Value((std::cos(a2_82709) * ({ double t194913 = (21.0 + (3.0 * std::sin(num(add(Value((a2_82709 * 3.0)), get(q2_82702, NM(495), SITE(123057))))))); (t194913 + (2.0 * std::sin(((a2_82709 * 5.0) + (num(get(q2_82702, NM(495), SITE(123058))) * 2.0))))); })))); }); Value z_82711 = ({ Value t194915 = add(get(q2_82702, NM(493), SITE(123059)), Value(1.6)); add(t194915, Value((std::sin(a2_82709) * (4.2 + (0.7 * std::sin(num(add(Value((a2_82709 * 4.0)), get(q2_82702, NM(495), SITE(123060)))))))))); });
(void)({ const Value t194916 = e_82706; ({ const Value t194917[] = {listed({({ const Value t194918 = K2_82701; ({ const Value t194919[] = {X_82710, z_82711}; invoke(t194918, NM(592), SITE(123061), t194919, uint32_t(2)); }); }), ({ const Value t194920 = K2_82701; ({ const Value t194921[] = {({ const Value t194922 = get(K2_82701, NM(104), SITE(123062)); ({ const Value t194923[] = {X_82710, z_82711}; invoke(t194922, NM(81), SITE(123063), t194923, uint32_t(2)); }); }), z_82711}; invoke(t194920, NM(593), SITE(123064), t194921, uint32_t(2)); }); })})}; invoke(t194916, NM(2), SITE(123065), t194917, uint32_t(1)); }); });
}
} }

(void)f13624(({ const Value t194924 = K2_82701; ({ const Value t194925[] = {({ const Value t194926 = K2_82701; ({ const Value t194927[] = {({ const Value t194928 = K2_82701; ({ const Value t194929[] = {get(L5_82705, NM(13), SITE(123066)), get(L5_82705, NM(579), SITE(123067)), Value(0.7)}; invoke(t194928, NM(556), SITE(123068), t194929, uint32_t(3)); }); }), get(L5_82705, NM(104), SITE(123069)), Value(0.3)}; invoke(t194926, NM(556), SITE(123070), t194927, uint32_t(3)); }); }), Value(0.9)}; invoke(t194924, NM(555), SITE(123071), t194925, uint32_t(2)); }); }), c2_82704, e_82706);
(void)({ Value t194931 = ({ const Value t194930[] = {T6_82703, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3098, undefined, t194930, uint32_t(4)); }); f2981(K2_82701, q2_82702, T6_82703, TX(1244), t194931, 30.0, made(SHAPE(2026), {Value(1.0), Value(0.1)})); });
return undefined;
}
// sheepflock 98163
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82716 = c[0]; Value q2_82717 = c[1]; Value T6_82718 = c[2]; 
(void)({ const Value t194942 = K2_82716; ({ const Value t194943[] = {q2_82717, TX(1685), made(SHAPE(1544), {({ const Value t194944[] = {T6_82718, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_3098, undefined, t194944, uint32_t(4)); }), Value(24.0)})}; invoke(t194942, NM(1570), SITE(123077), t194943, uint32_t(3)); }); });
return undefined;
}
// function 98190
Value w13630(const Call& c) { (void)c;     Value y_82744 = c[0]; 
return listed({listed({Value((-1.5)), y_82744}), listed({Value(0.1), add(y_82744, Value(0.03))})});
}
// inside6 98566
Value w13675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82976 = c[0]; Value s2_82977 = c[1]; 
return ({ const Value t195828 = get(K2_82976, NM(207), SITE(123619)); ({ const Value t195829[] = {({ const Value t195830[] = {s2_82977, Value(773.0)}; call(G.hash_268, undefined, t195830, uint32_t(2)); }), ({ const Value t195831[] = {s2_82977, Value(774.0)}; call(G.hash_268, undefined, t195831, uint32_t(2)); })}; invoke(t195828, NM(154), SITE(123620), t195829, uint32_t(2)); }); });
}
// function 100303
Value w13852(const Call& c) { (void)c;   const Value S44_83812 = c.fn->held_()[0];   
{ double e_83816 = 0.0;
for (; (e_83816 < 3.0); (e_83816 = (e_83816 + 1.0))) {
(void)({ double t198440 = ((-1.1) + (e_83816 * 1.0)); Value t198441 = ((e_83816 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3045(S44_83812, t198440, 0.94, 0.98, 0.46, t198441, 5.0, (e_83816 * 11.0)); });
} }
(void)({ const Value t198442 = S44_83812; ({ const Value t198443[] = {Value(2.6), made(SHAPE(2072), {Value(0.0), Value((-1.0))})}; invoke(t198442, NM(505), SITE(125344), t198443, uint32_t(2)); }); });
return undefined;
}
// thicket 100845
Value w13921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84180 = c[0]; 
Value m3_84181 = Value(array());
(void)f13922(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84181, s2_84180);
(void)f13922(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84181, s2_84180);
(void)f13922(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199132[] = {s2_84180, Value(5.0)}; call(G.hash_268, undefined, t199132, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84181, s2_84180);
return ({ const Value t199133[] = {m3_84181}; call(G.many3_3183, undefined, t199133, uint32_t(1)); });
}
// banj 100890
Value w13941(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199206[] = {Value(6.0), ({ const Value t199207[] = {G.banj_3203}; call(G.mid3_3204, undefined, t199207, uint32_t(1)); })}; call(G.set7_3181, undefined, t199206, uint32_t(2)); });
}
// function 104169
Value w14115(const Call& c) { (void)c;     Value a2_85597 = c[0]; 
return listed({a2_85597, Value(4.4)});
}
// glasshouses 104299
Value w14130(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85698 = c[0]; Value i_85699 = c[1]; Value T6_85700 = c[2]; 
const Value t203551 = T6_85700; needObject(t203551); Value r4_85701 = get(t203551, NM(61), SITE(128495)); const Value t203552 = K2_85698; needObject(t203552); Value L5_85702 = get(t203552, NM(207), SITE(128496)); Value c2_85703 = get(t203552, NM(186), SITE(128497)); Value P15_85704 = ({ const Value t203553[] = {K2_85698, T6_85700}; call(G.P0_3254, undefined, t203553, uint32_t(2)); }); double n3_85705 = 9.0;
{ double y_85706 = 2.0;
for (; (y_85706 >= 0.0); (y_85706 = (y_85706 - 1.0))) {
{
double b_85707 = (y_85706 * 3.4);
{ double e_85708 = 0.0;
for (; (e_85708 < n3_85705); (e_85708 = (e_85708 + 1.0))) {
{
double a2_85709 = ({ double t203556 = ((e_85708 - (n3_85705 / 2.0)) * 8.4); (t203556 + (y_85706 * 2.0)); }); Value k_85710 = ({ const Value t203557[] = {get(i_85699, NM(492), SITE(128498)), Value(y_85706), Value(e_85708)}; call(G.hash_268, undefined, t203557, uint32_t(3)); }); Value q2_85711 = (less(k_85710, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_85710, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t203558 = P15_85704; ({ const Value t203559[] = {listed({listed({Value(a2_85709), Value(b_85707)}), listed({Value(a2_85709), Value((b_85707 + 2.4))}), listed({Value((a2_85709 + 0.4)), Value((b_85707 + 4.4)), Value((a2_85709 + 4.0)), Value((b_85707 + 4.5))}), listed({Value((a2_85709 + 7.6)), Value((b_85707 + 4.4)), Value((a2_85709 + 8.0)), Value((b_85707 + 2.4))}), listed({Value((a2_85709 + 8.0)), Value(b_85707)})}), ({ const Value t203560 = K2_85698; ({ const Value t203561[] = {({ const Value t203562 = K2_85698; ({ const Value t203563[] = {({ const Value t203564 = K2_85698; ({ const Value t203565[] = {({ const Value t203566 = L5_85702; ({ const Value t203567[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t203566, NM(193), SITE(128499), t203567, uint32_t(1)); }); }), get(L5_85702, NM(579), SITE(128500)), Value(0.25)}; invoke(t203564, NM(556), SITE(128501), t203565, uint32_t(3)); }); }), q2_85711, Value(({ double t203570 = (0.75 * num(get(L5_85702, NM(65), SITE(128502)))); (t203570 * num(({ const Value t203568 = L5_85702; ({ const Value t203569[] = {k_85710, Value(0.4)}; invoke(t203568, NM(154), SITE(128503), t203569, uint32_t(2)); }); }))); }))}; invoke(t203562, NM(556), SITE(128504), t203563, uint32_t(3)); }); })}; invoke(t203560, NM(555), SITE(128505), t203561, uint32_t(1)); }); })}; invoke(t203558, NM(747), SITE(128506), t203559, uint32_t(2)); }); });
if (less(get(T6_85700, NM(302), SITE(128507)), Value(1.8), 1)) {
(void)({ const Value t203571 = P15_85704; ({ const Value t203572[] = {listed({listed({listed({Value((a2_85709 + 2.6)), Value(b_85707)}), listed({Value((a2_85709 + 2.6)), Value((b_85707 + 4.3))})}), listed({listed({Value((a2_85709 + 5.4)), Value(b_85707)}), listed({Value((a2_85709 + 5.4)), Value((b_85707 + 4.3))})}), listed({listed({Value(a2_85709), Value((b_85707 + 2.4))}), listed({Value((a2_85709 + 8.0)), Value((b_85707 + 2.4))})})}), ({ const Value t203573 = K2_85698; ({ const Value t203574[] = {get(K2_85698, NM(49), SITE(128508)), Value(0.3)}; invoke(t203573, NM(555), SITE(128509), t203574, uint32_t(2)); }); }), Value(0.7)}; invoke(t203571, NM(210), SITE(128510), t203572, uint32_t(3)); }); });
}
(void)({ const Value t203575 = P15_85704; ({ const Value t203576[] = {Value((a2_85709 + 0.5)), Value((b_85707 + 0.1)), Value(7.0), Value(0.9), ({ const Value t203577 = T6_85700; ({ const Value t203578[] = {({ Value t203581 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t203581, Jmod(num(({ double t203580 = ({ double t203579 = e_85708; (t203579 + y_85706); }); add(Value(t203580), get(i_85699, NM(492), SITE(128511))); })), 4.0)); })}; invoke(t203577, NM(559), SITE(128512), t203578, uint32_t(1)); }); }), Value(false)}; invoke(t203575, NM(476), SITE(128513), t203576, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_85702, NM(65), SITE(128514)), Value(0.01), 1)) {
(void)({ const Value t203582[] = {K2_85698, ({ const Value t203583 = P15_85704; ({ const Value t203584[] = {Value(0.0)}; invoke(t203583, NM(477), SITE(128515), t203584, uint32_t(1)); }); }), ({ const Value t203585 = P15_85704; ({ const Value t203586[] = {Value(6.0)}; invoke(t203585, NM(560), SITE(128516), t203586, uint32_t(1)); }); }), Value((40.0 * num(get(T6_85700, NM(302), SITE(128517))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_85702, NM(65), SITE(128518)))))}; call(G.glow3_3175, undefined, t203582, uint32_t(6)); });
}
(void)({ r4_85701; undefined; });
(void)({ c2_85703; undefined; });
return undefined;
}
// function 104858
Value w14174(const Call& c) { (void)c;     Value a2_86110 = c[0]; 
return listed({listed({a2_86110, Value(0.0)}), listed({a2_86110, Value(2.0)})});
}
// shade8 105048
Value w14190(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86228 = c[0]; Value a2_86229 = c[1]; 
return ({ const Value t205050 = K2_86228; ({ const Value t205051[] = {G.BLACK14_3287, a2_86229}; invoke(t205050, NM(555), SITE(129466), t205051, uint32_t(2)); }); });
}
// function 105872
Value w14248(const Call& c) { (void)c;   const Value K2_86589 = c.fn->held_()[0]; const Value i_86590 = c.fn->held_()[1];   
{ double e_86600 = 0.0;
for (; (e_86600 < 10.0); (e_86600 = (e_86600 + 1.0))) {
(void)({ double t206005 = ({ double t206001 = ({ double t205999 = (num(get(i_86590, NM(103), SITE(129947))) - 28.0); (t205999 + (e_86600 * 6.0)); }); (t206001 + (1.6 * std::sin(({ double t206000 = (num(get(K2_86589, NM(502), SITE(129948))) * 0.13); (t206000 + (e_86600 * 2.0)); })))); }); double t206006 = (num(get(i_86590, NM(493), SITE(129949))) - 1.6); Value t206007 = ({ Value t206002 = get(i_86590, NM(492), SITE(129950)); add(t206002, Value(e_86600)); }); double t206008 = ((std::cos(({ double t206003 = (num(get(K2_86589, NM(502), SITE(129951))) * 0.13); (t206003 + (e_86600 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3255(K2_86589, Value(t206005), Value(t206006), t206007, Value(t206008), (truthy(Jmod(e_86600, 3.0)) ? Value(({ double t206004 = (num(get(K2_86589, NM(502), SITE(129952))) * 2.2); (t206004 + e_86600); })) : ({ 0.0; undefined; }))); });
} }
(void)({ const Value t206009 = K2_86589; ({ const Value t206010[] = {TX(13054), add(get(i_86590, NM(103), SITE(129953)), Value(33.0)), Value((num(get(i_86590, NM(493), SITE(129954))) - 1.0)), made(SHAPE(2098), {Value((-1.0)), get(K2_86589, NM(502), SITE(129955)), TX(13191)})}; invoke(t206009, NM(1152), SITE(129956), t206010, uint32_t(4)); }); });
(void)({ const Value t206011 = K2_86589; ({ const Value t206012[] = {TX(13054), add(get(i_86590, NM(103), SITE(129957)), Value(35.6)), Value((num(get(i_86590, NM(493), SITE(129958))) - 0.6)), made(SHAPE(2099), {Value(1.0), add(get(K2_86589, NM(502), SITE(129959)), Value(2.0)), TX(13192), Value(0.8)})}; invoke(t206011, NM(1152), SITE(129960), t206012, uint32_t(4)); }); });
return undefined;
}
// buyers2 107819
Value w14384(const Call& c) { (void)c;     Value S44_87230 = c[0]; Value l_87231 = c[1]; 
return ({ const Value t207575 = S44_87230; ({ const Value t207576[] = {Value(function(w14385, "", 0, {l_87231, S44_87230}, 2))}; invoke(t207575, NM(233), SITE(130898), t207576, uint32_t(1)); }); });
}
// table7 107822
Value w14387(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87234 = c[0]; Value x_87235 = c[1]; Value e_87236 = c[2]; 
const Value t207589 = S44_87234; needObject(t207589); Value P15_87237 = get(t207589, NM(876), SITE(130905)); Value mat5_87238 = get(t207589, NM(559), SITE(130906)); Value q2_87239 = ({ const Value t207590[] = {({ Value t207591 = listed({listed({Value(196.0), Value(52.0), Value(46.0)}), listed({Value(58.0), Value(104.0), Value(170.0)}), listed({Value(106.0), Value(135.0), Value(87.0)})}); element(t207591, Jmod(num(add(get(S44_87234, NM(495), SITE(130907)), e_87236)), 3.0)); })}; call(mat5_87238, undefined, t207590, uint32_t(1)); });
(void)({ const Value t207592 = P15_87237; ({ const Value t207593[] = {Value((num(x_87235) - 0.42)), Value(0.42), Value(0.84), Value(0.07), q2_87239}; invoke(t207592, NM(476), SITE(130908), t207593, uint32_t(5)); }); });
(void)({ const Value t207594 = P15_87237; ({ const Value t207595[] = {listed({listed({listed({Value((num(x_87235) - 0.34)), Value(0.0)}), listed({Value((num(x_87235) - 0.34)), Value(0.42)})}), listed({listed({add(x_87235, Value(0.34)), Value(0.0)}), listed({add(x_87235, Value(0.34)), Value(0.42)})})}), q2_87239, Value(1.1)}; invoke(t207594, NM(210), SITE(130909), t207595, uint32_t(3)); }); });
if (truthy(get(S44_87234, NM(34), SITE(130910)))) {
{
(void)({ const Value t207596 = P15_87237; ({ const Value t207597[] = {Value((num(x_87235) - 0.2)), Value(0.49), Value(0.1), Value(0.14), ({ const Value t207598[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(mat5_87238, undefined, t207598, uint32_t(1)); }), Value(false)}; invoke(t207596, NM(476), SITE(130911), t207597, uint32_t(6)); }); });
(void)({ const Value t207599 = P15_87237; ({ const Value t207600[] = {add(x_87235, Value(0.12)), Value(0.53), Value(0.07), ({ const Value t207601[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_87238, undefined, t207601, uint32_t(1)); }), Value(false)}; invoke(t207599, NM(349), SITE(130912), t207600, uint32_t(5)); }); });
}
}
(void)({ const Value t207602[] = {S44_87234, Value((num(x_87235) - 0.72)), Value((num(e_87236) * 2.0)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.sit_3357, undefined, t207602, uint32_t(4)); });
if (less(({ const Value t207603 = S44_87234; ({ const Value t207604[] = {add(Value(20.0), e_87236)}; invoke(t207603, NM(61), SITE(130913), t207604, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t207605[] = {S44_87234, add(x_87235, Value(0.72)), Value(((num(e_87236) * 2.0) + 1.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.sit_3357, undefined, t207605, uint32_t(4)); });
}
return undefined;
}
// function 107974
Value w14408(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87293 = c.fn->held_()[0]; const Value P15_87294 = c.fn->held_()[1]; const Value mat5_87295 = c.fn->held_()[2];   
{ double k_87297 = 0.0;
for (; (k_87297 < 3.0); (k_87297 = (k_87297 + 1.0))) {
{ double e_87298 = 0.0;
for (; (e_87298 < 7.0); (e_87298 = (e_87298 + 1.0))) {
{
double x_87299 = ((-1.5) + (e_87298 * 0.5)); double y_87300 = (0.52 + (k_87297 * 0.6)); Value q2_87301 = ({ Value t207845 = G.PLASTIC_3137; element(t207845, Jmod(double(i32(num(({ double t207844 = ({ double t207843 = (e_87298 * 3.0); (t207843 + (k_87297 * 2.0)); }); add(Value(t207844), get(S44_87293, NM(495), SITE(131048))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t207846 = P15_87294; ({ const Value t207847[] = {listed({listed({Value((x_87299 - 0.19)), Value(y_87300)}), listed({Value((x_87299 - 0.2)), Value((y_87300 + 0.16))}), listed({Value((x_87299 - 0.1)), Value((y_87300 + 0.3))}), listed({Value((x_87299 + 0.08)), Value((y_87300 + 0.31))}), listed({Value((x_87299 + 0.19)), Value((y_87300 + 0.18))}), listed({Value((x_87299 + 0.2)), Value((y_87300 + 0.06))})}), ({ const Value t207848[] = {q2_87301}; call(mat5_87295, undefined, t207848, uint32_t(1)); })}; invoke(t207846, NM(562), SITE(131049), t207847, uint32_t(2)); }); });
(void)({ const Value t207849 = P15_87294; ({ const Value t207850[] = {Value((x_87299 + 0.02)), Value((y_87300 + 0.1)), Value(0.17), Value(0.09), ({ const Value t207851 = get(S44_87293, NM(1195), SITE(131050)); ({ const Value t207852[] = {G.BLACK11_3136, Value(0.5)}; invoke(t207851, NM(555), SITE(131051), t207852, uint32_t(2)); }); }), Value(false)}; invoke(t207849, NM(476), SITE(131052), t207850, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// palmetto 109329
Value w14537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208686[] = {G.palmetto_3435}; call(G.soft4_3438, undefined, t208686, uint32_t(1)); });
}
// function 112874
Value w14792(const Call& c) { (void)c;   const double H7_89532 = num(c.fn->held_()[0]);  Value __89539 = c[0]; Value e_89540 = c[1]; 
return listed({listed({Value((-num(f14789(((num(e_89540) * 5.0) + 5.0), H7_89532)))), Value(((num(e_89540) * 5.0) + 5.0))}), listed({f14789(((num(e_89540) * 5.0) + 5.0), H7_89532), Value(((num(e_89540) * 5.0) + 5.0))})});
}
// function 113232
Value w14831(const Call& c) { Globals& G = *now_; (void)c;   const double k_89799 = num(c.fn->held_()[0]); const double R6_89788 = num(c.fn->held_()[1]); const double H7_89789 = num(c.fn->held_()[2]);  Value __89800 = c[0]; Value e_89801 = c[1]; 
return f14828(({ double t215074 = (num(e_89801) / 48.0); (t215074 * G.TAU45_3475); }), k_89799, R6_89788, H7_89789);
}
// species 114667
Value w14962(const Call& c) { (void)c;     Value r4_90339 = c[0]; 
return (less(r4_90339, Value(0.7), 0) ? listed({TX(2241), Value(11.0), Value(18.0)}) : (less(r4_90339, Value(0.86), 0) ? listed({TX(13515), Value(14.0), Value(22.0)}) : listed({TX(2247), Value(6.0), Value(10.0)})));
}
// crystal 115827
Value w15071(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90801 = c[0]; Value w_90802 = c[1]; Value h4_90803 = c[2]; Value sd_90804 = c[3]; 
Value col_90805 = ({ Value t217213 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t217213, Jmod(num(sd_90804), 4.0)); }); double n3_90806 = (5.0 + Jmod(num(sd_90804), 4.0));
if (truthy(get(B14_90801, NM(126), SITE(136490)))) {
(void)({ const Value t217214 = B14_90801; ({ const Value t217215[] = {Value(0.0), Value((num(h4_90803) * 0.25)), Value((num(w_90802) * 0.75)), col_90805, Value(0.4)}; invoke(t217214, NM(524), SITE(136491), t217215, uint32_t(5)); }); });
}
{ Box* i_90807 = box(Value(0.0));
for (bool t217216 = false;; t217216 = true) { if (t217216) { i_90807 = box(i_90807->v); (i_90807->v = Value((num(i_90807->v) + 1.0)));
 } if (!less(i_90807->v, Value(n3_90806), 0)) break;
{
double a2_90809 = ((num(f15072(1.0, sd_90804, i_90807)) - 0.5) * 1.5); double H7_90810 = ((num(h4_90803) * (0.4 + (0.6 * num(f15072(2.0, sd_90804, i_90807))))) * (1.0 - (0.3 * std::fabs(a2_90809)))); double W9_90811 = (H7_90810 * (0.07 + (0.05 * num(f15072(3.0, sd_90804, i_90807))))); double x_90812 = (((num(f15072(4.0, sd_90804, i_90807)) - 0.5) * num(w_90802)) * 0.5); Value t_90813 = listed({Value((x_90812 + (std::sin(a2_90809) * H7_90810))), Value((std::cos(a2_90809) * H7_90810))}); Value u_90814 = listed({Value(((std::cos(a2_90809) * W9_90811) / 2.0)), Value((((-std::sin(a2_90809)) * W9_90811) / 2.0))}); Value up6_90815 = listed({Value(((std::sin(a2_90809) * W9_90811) * 0.9)), Value(((std::cos(a2_90809) * W9_90811) * 0.9))});
Value p_90816 = listed({listed({Value((x_90812 - num(element(u_90814, 0.0)))), Value((-0.6))}), listed({Value(({ Value t217217 = element(t_90813, 0.0); (num(t217217) - num(element(u_90814, 0.0))); })), Value(({ Value t217218 = element(t_90813, 1.0); (num(t217218) - num(element(u_90814, 1.0))); }))}), listed({({ Value t217219 = element(t_90813, 0.0); add(t217219, element(up6_90815, 0.0)); }), ({ Value t217220 = element(t_90813, 1.0); add(t217220, element(up6_90815, 1.0)); })}), listed({({ Value t217221 = element(t_90813, 0.0); add(t217221, element(u_90814, 0.0)); }), ({ Value t217222 = element(t_90813, 1.0); add(t217222, element(u_90814, 1.0)); })}), listed({add(Value(x_90812), element(u_90814, 0.0)), Value((-0.6))})}); Value g_90817 = ({ const Value t217223 = get(B14_90801, NM(186), SITE(136492)); ({ const Value t217224[] = {Value(x_90812), Value(0.0), element(t_90813, 0.0), element(t_90813, 1.0)}; invoke(t217223, NM(301), SITE(136493), t217224, uint32_t(4)); }); });
Value c0_90818 = (truthy(get(B14_90801, NM(126), SITE(136494))) ? ({ const Value t217225[] = {col_90805, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc4_3623, undefined, t217225, uint32_t(3)); }) : ({ const Value t217226[] = {col_90805, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc4_3623, undefined, t217226, uint32_t(3)); })); Value c1_90819 = (truthy(get(B14_90801, NM(126), SITE(136495))) ? ({ const Value t217227[] = {col_90805, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc4_3623, undefined, t217227, uint32_t(3)); }) : ({ const Value t217228[] = {col_90805, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc4_3623, undefined, t217228, uint32_t(3)); }));
(void)({ const Value t217229 = g_90817; ({ const Value t217230[] = {Value(0.0), ({ const Value t217231[] = {c0_90818, Value(0.95)}; call(G.css3_3622, undefined, t217231, uint32_t(2)); })}; invoke(t217229, NM(45), SITE(136496), t217230, uint32_t(2)); }); });
(void)({ const Value t217232 = g_90817; ({ const Value t217233[] = {Value(0.5), ({ const Value t217234[] = {({ const Value t217235[] = {c0_90818, c1_90819, Value(0.6)}; call(G.mixc4_3623, undefined, t217235, uint32_t(3)); }), Value(0.92)}; call(G.css3_3622, undefined, t217234, uint32_t(2)); })}; invoke(t217232, NM(45), SITE(136497), t217233, uint32_t(2)); }); });
(void)({ const Value t217236 = g_90817; ({ const Value t217237[] = {Value(1.0), ({ const Value t217238[] = {({ const Value t217239[] = {c1_90819, c0_90818, Value(0.35)}; call(G.mixc4_3623, undefined, t217239, uint32_t(3)); }), Value(0.95)}; call(G.css3_3622, undefined, t217238, uint32_t(2)); })}; invoke(t217236, NM(45), SITE(136498), t217237, uint32_t(2)); }); });
(void)({ const Value t217240 = B14_90801; ({ const Value t217241[] = {p_90816, g_90817, Value(0.0)}; invoke(t217240, NM(562), SITE(136499), t217241, uint32_t(3)); }); });
(void)({ const Value t217242 = B14_90801; ({ const Value t217243[] = {listed({listed({Value(x_90812), Value((-0.6))}), listed({element(t_90813, 0.0), element(t_90813, 1.0)}), listed({({ Value t217244 = element(t_90813, 0.0); add(t217244, element(up6_90815, 0.0)); }), ({ Value t217245 = element(t_90813, 1.0); add(t217245, element(up6_90815, 1.0)); })}), listed({({ Value t217246 = element(t_90813, 0.0); add(t217246, element(u_90814, 0.0)); }), ({ Value t217247 = element(t_90813, 1.0); add(t217247, element(u_90814, 1.0)); })}), listed({add(Value(x_90812), element(u_90814, 0.0)), Value((-0.6))})}), ({ const Value t217248[] = {(truthy(get(B14_90801, NM(126), SITE(136500))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_3622, undefined, t217248, uint32_t(2)); }), Value(0.0)}; invoke(t217242, NM(562), SITE(136501), t217243, uint32_t(3)); }); });
(void)({ const Value t217249 = B14_90801; ({ const Value t217250[] = {listed({element(p_90816, 0.0), element(p_90816, 1.0), element(p_90816, 2.0), element(p_90816, 3.0), element(p_90816, 4.0)}), ({ const Value t217251[] = {({ const Value t217252[] = {col_90805, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217252, uint32_t(3)); }), Value(0.75)}; call(G.css3_3622, undefined, t217251, uint32_t(2)); })}; invoke(t217249, NM(49), SITE(136502), t217250, uint32_t(2)); }); });
(void)({ const Value t217253 = B14_90801; ({ const Value t217254[] = {listed({listed({Value(x_90812), Value(0.0)}), listed({element(t_90813, 0.0), element(t_90813, 1.0)}), element(p_90816, 2.0)}), ({ const Value t217255[] = {({ const Value t217256[] = {col_90805, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc4_3623, undefined, t217256, uint32_t(3)); }), Value(0.5)}; call(G.css3_3622, undefined, t217255, uint32_t(2)); })}; invoke(t217253, NM(49), SITE(136503), t217254, uint32_t(2)); }); });
}
} }
return undefined;
}
// pong 116203
Value w15116(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91056 = c[0]; 
(void)({ const Value t217784 = B14_91056; ({ const Value t217785[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t217784, NM(476), SITE(136713), t217785, uint32_t(5)); }); });
for (Walk t217786(listed({Value((-1.0)), Value(0.95)})); t217786.next();) { Value x_91057 = t217786.now();
(void)({ const Value t217787 = B14_91056; ({ const Value t217788[] = {listed({listed({x_91057, Value(0.0)}), listed({x_91057, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t217787, NM(49), SITE(136714), t217788, uint32_t(3)); }); });
}
(void)({ const Value t217789 = B14_91056; ({ const Value t217790[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE19_3644, Value(0.03)}; invoke(t217789, NM(49), SITE(136715), t217790, uint32_t(3)); }); });
return undefined;
}
// top 116752
Value w15187(const Call& c) { (void)c;   const Value h4_91314 = c.fn->held_()[0];  Value z_91321 = c[0]; 
return Value(({ Value t218408 = get(h4_91314, NM(227), SITE(137136)); (num(t218408) * (1.0 - (0.28 * Jpow((num(z_91321) / num(get(h4_91314, NM(64), SITE(137137)))), 2.0)))); }));
}
// crash 119738
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91794 = c[0]; Value i_91795 = c[1]; Value T6_91796 = c[2]; 
const Value t219434 = K2_91794; needObject(t219434); Value c2_91797 = get(t219434, NM(186), SITE(137749)); Value L5_91798 = get(t219434, NM(207), SITE(137750)); Value time_91799 = get(t219434, NM(502), SITE(137751)); Value P15_91800 = ({ const Value t219435[] = {K2_91794, i_91795, T6_91796}; call(G.begin2_3838, undefined, t219435, uint32_t(3)); }); Value mat5_91801 = ({ const Value t219436[] = {K2_91794, T6_91796}; call(G.matOf_3855, undefined, t219436, uint32_t(2)); }); Value n3_91802 = get(L5_91798, NM(65), SITE(137752)); double d_91803 = (truthy(double(i32(num(get(i_91795, NM(492), SITE(137753)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_91805 = ({ const Value t219437 = K2_91794; ({ const Value t219438[] = {get(i_91795, NM(493), SITE(137754)), get(K2_91794, NM(640), SITE(137755))}; invoke(t219437, NM(372), SITE(137756), t219438, uint32_t(2)); }); }); Value low9_91806 = ({ const Value t219439 = K2_91794; ({ const Value t219440[] = {({ const Value t219441 = K2_91794; ({ const Value t219442[] = {dust2_91805, G.BLACK19_3786, Value(0.42)}; invoke(t219441, NM(556), SITE(137757), t219442, uint32_t(3)); }); })}; invoke(t219439, NM(555), SITE(137758), t219440, uint32_t(1)); }); }); Value high4_91807 = ({ const Value t219443 = K2_91794; ({ const Value t219444[] = {({ const Value t219445 = K2_91794; ({ const Value t219446[] = {dust2_91805, G.WHITE22_3785, Value(0.12)}; invoke(t219445, NM(556), SITE(137759), t219446, uint32_t(3)); }); })}; invoke(t219443, NM(555), SITE(137760), t219444, uint32_t(1)); }); });
(void)({ const double t219447 = 0.9; set(c2_91797, NM(290), Value(t219447), SITE(137761)); t219447; });
(void)({ const Value t219448 = P15_91800; ({ const Value t219449[] = {listed({listed({Value(f15320((-150.0), d_91803)), Value(0.0)}), listed({Value(f15320((-96.0), d_91803)), Value(1.4), Value(f15320((-46.0), d_91803)), Value(8.0)}), listed({Value(f15320((-34.0), d_91803)), Value(4.0), Value(f15320((-30.0), d_91803)), Value(0.0)})}), high4_91807}; invoke(t219448, NM(747), SITE(137762), t219449, uint32_t(2)); }); });
(void)({ const Value t219450 = P15_91800; ({ const Value t219451[] = {listed({listed({Value(f15320((-138.0), d_91803)), Value(0.1)}), listed({Value(f15320((-90.0), d_91803)), Value(1.2), Value(f15320((-44.0), d_91803)), Value(5.4)}), listed({Value(f15320((-36.0), d_91803)), Value(2.0), Value(f15320((-32.0), d_91803)), Value(0.1)})}), low9_91806, Value(false)}; invoke(t219450, NM(747), SITE(137763), t219451, uint32_t(3)); }); });
(void)({ const Value t219452 = c2_91797; invoke(t219452, NM(35), SITE(137764), nullptr, uint32_t(0)); });
(void)({ const Value t219453 = c2_91797; invoke(t219453, NM(119), SITE(137765), nullptr, uint32_t(0)); });
(void)({ const Value t219454 = c2_91797; ({ const Value t219455[] = {({ const Value t219456 = P15_91800; ({ const Value t219457[] = {Value((-90.0))}; invoke(t219456, NM(477), SITE(137766), t219457, uint32_t(1)); }); }), ({ const Value t219458 = P15_91800; ({ const Value t219459[] = {Value(70.0)}; invoke(t219458, NM(560), SITE(137767), t219459, uint32_t(1)); }); }), Value((180.0 * num(get(P15_91800, NM(302), SITE(137768))))), Value((70.0 * num(get(P15_91800, NM(302), SITE(137769)))))}; invoke(t219454, NM(120), SITE(137770), t219455, uint32_t(4)); }); });
(void)({ const Value t219460 = c2_91797; invoke(t219460, NM(121), SITE(137771), nullptr, uint32_t(0)); });
(void)({ const Value t219461 = c2_91797; ({ const Value t219462[] = {({ const Value t219463 = P15_91800; ({ const Value t219464[] = {Value(f15320(4.0, d_91803))}; invoke(t219463, NM(477), SITE(137772), t219464, uint32_t(1)); }); }), ({ const Value t219465 = P15_91800; ({ const Value t219466[] = {Value(6.0)}; invoke(t219465, NM(560), SITE(137773), t219466, uint32_t(1)); }); })}; invoke(t219461, NM(187), SITE(137774), t219462, uint32_t(2)); }); });
(void)({ const Value t219467 = c2_91797; ({ const Value t219468[] = {Value(((-0.34) * d_91803))}; invoke(t219467, NM(279), SITE(137775), t219468, uint32_t(1)); }); });
double R6_91808 = (42.0 * num(get(P15_91800, NM(302), SITE(137776)))); Value g_91809 = ({ const Value t219469 = c2_91797; ({ const Value t219470[] = {Value(0.0), Value(((-R6_91808) * 0.32)), Value(0.0), Value((R6_91808 * 0.24))}; invoke(t219469, NM(301), SITE(137777), t219470, uint32_t(4)); }); });
(void)({ const Value t219471 = g_91809; ({ const Value t219472[] = {Value(0.0), ({ const Value t219473 = K2_91794; ({ const Value t219474[] = {({ const Value t219475 = K2_91794; ({ const Value t219476[] = {({ const Value t219477 = mat5_91801; ({ const Value t219478[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t219477, NM(1750), SITE(137778), t219478, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.25 * num(get(L5_91798, NM(576), SITE(137779)))))}; invoke(t219475, NM(556), SITE(137780), t219476, uint32_t(3)); }); })}; invoke(t219473, NM(555), SITE(137781), t219474, uint32_t(1)); }); })}; invoke(t219471, NM(45), SITE(137782), t219472, uint32_t(2)); }); });
(void)({ const Value t219479 = g_91809; ({ const Value t219480[] = {Value(0.55), ({ const Value t219481 = K2_91794; ({ const Value t219482[] = {({ const Value t219483 = mat5_91801; ({ const Value t219484[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t219483, NM(1750), SITE(137783), t219484, uint32_t(1)); }); })}; invoke(t219481, NM(555), SITE(137784), t219482, uint32_t(1)); }); })}; invoke(t219479, NM(45), SITE(137785), t219480, uint32_t(2)); }); });
(void)({ const Value t219485 = g_91809; ({ const Value t219486[] = {Value(0.62), ({ const Value t219487 = K2_91794; ({ const Value t219488[] = {({ const Value t219489 = mat5_91801; ({ const Value t219490[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t219489, NM(1750), SITE(137786), t219490, uint32_t(1)); }); })}; invoke(t219487, NM(555), SITE(137787), t219488, uint32_t(1)); }); })}; invoke(t219485, NM(45), SITE(137788), t219486, uint32_t(2)); }); });
(void)({ const Value t219491 = g_91809; ({ const Value t219492[] = {Value(1.0), ({ const Value t219493 = K2_91794; ({ const Value t219494[] = {({ const Value t219495 = mat5_91801; ({ const Value t219496[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t219495, NM(1750), SITE(137789), t219496, uint32_t(1)); }); })}; invoke(t219493, NM(555), SITE(137790), t219494, uint32_t(1)); }); })}; invoke(t219491, NM(45), SITE(137791), t219492, uint32_t(2)); }); });
(void)({ const Value t219497 = c2_91797; invoke(t219497, NM(119), SITE(137792), nullptr, uint32_t(0)); });
(void)({ const Value t219498 = c2_91797; ({ const Value t219499[] = {Value((-R6_91808)), Value(0.0)}; invoke(t219498, NM(326), SITE(137793), t219499, uint32_t(2)); }); });
(void)({ const Value t219500 = c2_91797; ({ const Value t219501[] = {Value(((-R6_91808) * 0.7)), Value(((-R6_91808) * 0.13)), Value(((-R6_91808) * 0.5)), Value(((-R6_91808) * 0.2)), Value(((-R6_91808) * 0.3)), Value(((-R6_91808) * 0.22))}; invoke(t219500, NM(338), SITE(137794), t219501, uint32_t(6)); }); });
(void)({ const Value t219502 = c2_91797; ({ const Value t219503[] = {Value(((-R6_91808) * 0.22)), Value(((-R6_91808) * 0.38)), Value((R6_91808 * 0.22)), Value(((-R6_91808) * 0.38)), Value((R6_91808 * 0.3)), Value(((-R6_91808) * 0.22))}; invoke(t219502, NM(338), SITE(137795), t219503, uint32_t(6)); }); });
(void)({ const Value t219504 = c2_91797; ({ const Value t219505[] = {Value((R6_91808 * 0.5)), Value(((-R6_91808) * 0.2)), Value((R6_91808 * 0.7)), Value(((-R6_91808) * 0.13)), Value(R6_91808), Value(0.0)}; invoke(t219504, NM(338), SITE(137796), t219505, uint32_t(6)); }); });
(void)({ const Value t219506 = c2_91797; ({ const Value t219507[] = {Value((R6_91808 * 0.6)), Value((R6_91808 * 0.15)), Value((R6_91808 * 0.3)), Value((R6_91808 * 0.2)), Value(0.0), Value((R6_91808 * 0.2))}; invoke(t219506, NM(338), SITE(137797), t219507, uint32_t(6)); }); });
(void)({ const Value t219508 = c2_91797; ({ const Value t219509[] = {Value(((-R6_91808) * 0.3)), Value((R6_91808 * 0.2)), Value(((-R6_91808) * 0.6)), Value((R6_91808 * 0.15)), Value((-R6_91808)), Value(0.0)}; invoke(t219508, NM(338), SITE(137798), t219509, uint32_t(6)); }); });
(void)({ const Value t219510 = c2_91797; invoke(t219510, NM(277), SITE(137799), nullptr, uint32_t(0)); });
(void)({ const Value t219511 = g_91809; set(c2_91797, NM(27), t219511, SITE(137800)); t219511; });
(void)({ const Value t219512 = c2_91797; invoke(t219512, NM(204), SITE(137801), nullptr, uint32_t(0)); });
(void)({ const Value t219515 = ({ const Value t219513 = K2_91794; ({ const Value t219514[] = {get(K2_91794, NM(49), SITE(137802)), Value(0.85)}; invoke(t219513, NM(555), SITE(137803), t219514, uint32_t(2)); }); }); set(c2_91797, NM(289), t219515, SITE(137804)); t219515; });
(void)({ const Value t219516 = c2_91797; invoke(t219516, NM(291), SITE(137805), nullptr, uint32_t(0)); });
(void)({ const Value t219517 = c2_91797; invoke(t219517, NM(119), SITE(137806), nullptr, uint32_t(0)); });
(void)({ const Value t219518 = c2_91797; ({ const Value t219519[] = {Value(((-R6_91808) * 0.3)), Value(((-R6_91808) * 0.22))}; invoke(t219518, NM(326), SITE(137807), t219519, uint32_t(2)); }); });
(void)({ const Value t219520 = c2_91797; ({ const Value t219521[] = {Value(0.0), Value(((-R6_91808) * 0.15)), Value((R6_91808 * 0.3)), Value(((-R6_91808) * 0.22))}; invoke(t219520, NM(327), SITE(137808), t219521, uint32_t(4)); }); });
(void)({ const Value t219522 = c2_91797; ({ const Value t219523[] = {Value((-R6_91808)), Value(0.0)}; invoke(t219522, NM(326), SITE(137809), t219523, uint32_t(2)); }); });
(void)({ const Value t219524 = c2_91797; ({ const Value t219525[] = {Value(0.0), Value((R6_91808 * 0.1)), Value(R6_91808), Value(0.0)}; invoke(t219524, NM(327), SITE(137810), t219525, uint32_t(4)); }); });
{ double e_91813 = 0.0;
for (; (e_91813 < 9.0); (e_91813 = (e_91813 + 1.0))) {
{
double u_91814 = ((e_91813 - 4.0) / 4.6);
(void)({ const Value t219527 = c2_91797; ({ const Value t219528[] = {Value(((R6_91808 * u_91814) * 0.34)), Value((((-R6_91808) * 0.19) + ((R6_91808 * 0.04) * (1.0 - (u_91814 * u_91814)))))}; invoke(t219527, NM(326), SITE(137811), t219528, uint32_t(2)); }); });
(void)({ const Value t219529 = c2_91797; ({ const Value t219530[] = {Value(((R6_91808 * u_91814) * 0.86)), Value(((R6_91808 * 0.03) * (1.0 - (u_91814 * u_91814))))}; invoke(t219529, NM(276), SITE(137812), t219530, uint32_t(2)); }); });
}
} }
(void)({ const double t219531 = 0.7; set(c2_91797, NM(290), Value(t219531), SITE(137813)); t219531; });
(void)({ const Value t219536 = ({ const Value t219532 = K2_91794; ({ const Value t219533[] = {({ const Value t219534 = K2_91794; ({ const Value t219535[] = {get(K2_91794, NM(49), SITE(137814)), G.BLACK19_3786, Value(0.3)}; invoke(t219534, NM(556), SITE(137815), t219535, uint32_t(3)); }); }), Value(0.5)}; invoke(t219532, NM(555), SITE(137816), t219533, uint32_t(2)); }); }); set(c2_91797, NM(289), t219536, SITE(137817)); t219536; });
(void)({ const Value t219537 = c2_91797; invoke(t219537, NM(291), SITE(137818), nullptr, uint32_t(0)); });
(void)({ const Value t219538 = c2_91797; invoke(t219538, NM(119), SITE(137819), nullptr, uint32_t(0)); });
(void)({ const Value t219539 = c2_91797; ({ const Value t219540[] = {Value((R6_91808 * 0.34)), Value(((-R6_91808) * 0.12))}; invoke(t219539, NM(326), SITE(137820), t219540, uint32_t(2)); }); });
(void)({ const Value t219541 = c2_91797; ({ const Value t219542[] = {Value((R6_91808 * 0.5)), Value(((-R6_91808) * 0.15))}; invoke(t219541, NM(276), SITE(137821), t219542, uint32_t(2)); }); });
(void)({ const Value t219543 = c2_91797; ({ const Value t219544[] = {Value((R6_91808 * 0.58)), Value(((-R6_91808) * 0.05))}; invoke(t219543, NM(276), SITE(137822), t219544, uint32_t(2)); }); });
(void)({ const Value t219545 = c2_91797; ({ const Value t219546[] = {Value((R6_91808 * 0.47)), Value(((-R6_91808) * 0.01))}; invoke(t219545, NM(276), SITE(137823), t219546, uint32_t(2)); }); });
(void)({ const Value t219547 = c2_91797; ({ const Value t219548[] = {Value((R6_91808 * 0.4)), Value(((-R6_91808) * 0.05))}; invoke(t219547, NM(276), SITE(137824), t219548, uint32_t(2)); }); });
(void)({ const Value t219549 = c2_91797; invoke(t219549, NM(277), SITE(137825), nullptr, uint32_t(0)); });
(void)({ const Value t219552 = ({ const Value t219550 = K2_91794; ({ const Value t219551[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t219550, NM(555), SITE(137826), t219551, uint32_t(1)); }); }); set(c2_91797, NM(27), t219552, SITE(137827)); t219552; });
(void)({ const Value t219553 = c2_91797; invoke(t219553, NM(204), SITE(137828), nullptr, uint32_t(0)); });
double a2_91810 = (0.3 + ({ double t219554 = (0.22 * std::sin((num(time_91799) * 0.31))); (t219554 * std::sin((num(time_91799) * 0.083))); }));
{ double e_91815 = 0.0;
for (; (e_91815 < 7.0); (e_91815 = (e_91815 + 1.0))) {
{
double u_91816 = ((e_91815 - 3.0) / 3.4); Value q2_91817 = ({ const Value t219556[] = {Value((a2_91810 + (0.6 * ((std::sin(({ double t219557 = (num(time_91799) * 0.5); (t219557 - e_91815); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t219556, uint32_t(1)); });
(void)({ const Value t219560 = ({ const Value t219558 = K2_91794; ({ const Value t219559[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_91817}; invoke(t219558, NM(555), SITE(137829), t219559, uint32_t(2)); }); }); set(c2_91797, NM(27), t219560, SITE(137830)); t219560; });
(void)({ const Value t219561 = c2_91797; ({ const Value t219562[] = {Value((((R6_91808 * u_91816) * 0.8) - 1.2)), Value((((R6_91808 * 0.035) * (1.0 - (u_91816 * u_91816))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t219561, NM(46), SITE(137831), t219562, uint32_t(4)); }); });
if (less(n3_91802, Value(0.1), 1)) {
(void)({ const Value t219563[] = {K2_91794, Value(((R6_91808 * u_91816) * 0.8)), Value((R6_91808 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_91817)) * num(n3_91802)))}; call(G.glow3_3175, undefined, t219563, uint32_t(6)); });
}
}
} }
(void)({ const Value t219564 = c2_91797; invoke(t219564, NM(40), SITE(137832), nullptr, uint32_t(0)); });
(void)({ const Value t219565 = P15_91800; ({ const Value t219566[] = {listed({listed({Value(f15320((-52.0), d_91803)), Value(0.0)}), listed({Value(f15320((-34.0), d_91803)), Value(11.0), Value(f15320((-8.0), d_91803)), Value(5.6)}), listed({Value(f15320(12.0, d_91803)), Value(2.2), Value(f15320(34.0, d_91803)), Value(7.4)}), listed({Value(f15320(52.0, d_91803)), Value(9.0), Value(f15320(70.0, d_91803)), Value(0.0)})}), ({ const Value t219567 = K2_91794; ({ const Value t219568[] = {dust2_91805}; invoke(t219567, NM(555), SITE(137833), t219568, uint32_t(1)); }); }), Value(false)}; invoke(t219565, NM(747), SITE(137834), t219566, uint32_t(3)); }); });
(void)({ const Value t219569 = P15_91800; ({ const Value t219570[] = {listed({listed({Value(f15320((-52.0), d_91803)), Value(0.0)}), listed({Value(f15320((-34.0), d_91803)), Value(11.0), Value(f15320((-8.0), d_91803)), Value(5.6)}), listed({Value(f15320(12.0, d_91803)), Value(2.2), Value(f15320(34.0, d_91803)), Value(7.4)}), listed({Value(f15320(52.0, d_91803)), Value(9.0), Value(f15320(70.0, d_91803)), Value(0.0)})}), null}; invoke(t219569, NM(747), SITE(137835), t219570, uint32_t(2)); }); });
Value posts3_91811 = Value(array());
{ double e_91818 = (-6.0);
for (; (e_91818 <= 6.0); (e_91818 = (e_91818 + 1.0))) {
(void)({ const Value t219572 = posts3_91811; ({ const Value t219573[] = {listed({listed({Value((e_91818 * 13.0)), Value(0.0)}), listed({Value((e_91818 * 13.0)), Value(1.7)})})}; invoke(t219572, NM(2), SITE(137836), t219573, uint32_t(1)); }); });
} }
(void)({ const Value t219574 = P15_91800; ({ const Value t219575[] = {posts3_91811, ({ const Value t219576[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_91801, undefined, t219576, uint32_t(1)); }), Value(1.4)}; invoke(t219574, NM(210), SITE(137837), t219575, uint32_t(3)); }); });
(void)({ const Value t219577 = P15_91800; ({ const Value t219578[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t219579[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_91801, undefined, t219579, uint32_t(1)); }), Value(0.9)}; invoke(t219577, NM(210), SITE(137838), t219578, uint32_t(3)); }); });
for (Walk t219580(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t219580.next();) { Value X_91819 = t219580.now();
{
(void)({ const Value t219581 = P15_91800; ({ const Value t219582[] = {listed({listed({listed({X_91819, Value(0.0)}), listed({X_91819, Value(10.0)})})}), null, Value(1.1)}; invoke(t219581, NM(210), SITE(137839), t219582, uint32_t(3)); }); });
(void)({ const Value t219583 = P15_91800; ({ const Value t219584[] = {Value((num(X_91819) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t219585[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_91801, undefined, t219585, uint32_t(1)); })}; invoke(t219583, NM(476), SITE(137840), t219584, uint32_t(5)); }); });
if (less(n3_91802, Value(0.02), 1)) {
{
(void)({ const Value t219586[] = {K2_91794, ({ const Value t219587 = P15_91800; ({ const Value t219588[] = {X_91819}; invoke(t219587, NM(477), SITE(137841), t219588, uint32_t(1)); }); }), ({ const Value t219589 = P15_91800; ({ const Value t219590[] = {Value(10.0)}; invoke(t219589, NM(560), SITE(137842), t219590, uint32_t(1)); }); }), Value((13.0 * num(get(P15_91800, NM(302), SITE(137843))))), G.COOL2_3625, Value((0.8 * num(n3_91802)))}; call(G.glow3_3175, undefined, t219586, uint32_t(6)); });
(void)({ const Value t219593 = ({ const Value t219591 = K2_91794; ({ const Value t219592[] = {G.COOL2_3625, Value((0.1 * num(n3_91802)))}; invoke(t219591, NM(555), SITE(137844), t219592, uint32_t(2)); }); }); set(c2_91797, NM(27), t219593, SITE(137845)); t219593; });
(void)({ const Value t219594 = c2_91797; invoke(t219594, NM(119), SITE(137846), nullptr, uint32_t(0)); });
(void)({ const Value t219595 = c2_91797; ({ const Value t219596[] = {({ const Value t219597 = P15_91800; ({ const Value t219598[] = {X_91819}; invoke(t219597, NM(477), SITE(137847), t219598, uint32_t(1)); }); }), ({ const Value t219599 = P15_91800; ({ const Value t219600[] = {Value(10.0)}; invoke(t219599, NM(560), SITE(137848), t219600, uint32_t(1)); }); })}; invoke(t219595, NM(326), SITE(137849), t219596, uint32_t(2)); }); });
(void)({ const Value t219601 = c2_91797; ({ const Value t219602[] = {({ const Value t219603 = P15_91800; ({ const Value t219604[] = {Value(((num(X_91819) * 0.4) - 18.0))}; invoke(t219603, NM(477), SITE(137850), t219604, uint32_t(1)); }); }), ({ const Value t219605 = P15_91800; ({ const Value t219606[] = {Value(0.0)}; invoke(t219605, NM(560), SITE(137851), t219606, uint32_t(1)); }); })}; invoke(t219601, NM(276), SITE(137852), t219602, uint32_t(2)); }); });
(void)({ const Value t219607 = c2_91797; ({ const Value t219608[] = {({ const Value t219609 = P15_91800; ({ const Value t219610[] = {Value(((num(X_91819) * 0.4) + 16.0))}; invoke(t219609, NM(477), SITE(137853), t219610, uint32_t(1)); }); }), ({ const Value t219611 = P15_91800; ({ const Value t219612[] = {Value(0.0)}; invoke(t219611, NM(560), SITE(137854), t219612, uint32_t(1)); }); })}; invoke(t219607, NM(276), SITE(137855), t219608, uint32_t(2)); }); });
(void)({ const Value t219613 = c2_91797; invoke(t219613, NM(204), SITE(137856), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t219614 = P15_91800; ({ const Value t219615[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t219616[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91801, undefined, t219616, uint32_t(1)); })}; invoke(t219614, NM(747), SITE(137857), t219615, uint32_t(2)); }); });
(void)({ const Value t219617 = P15_91800; ({ const Value t219618[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t219619 = K2_91794; ({ const Value t219620[] = {({ const Value t219621 = K2_91794; ({ const Value t219622[] = {({ const Value t219623 = mat5_91801; ({ const Value t219624[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t219623, NM(1750), SITE(137858), t219624, uint32_t(1)); }); }), G.WARM21_3624, Value((0.9 * num(n3_91802)))}; invoke(t219621, NM(556), SITE(137859), t219622, uint32_t(3)); }); })}; invoke(t219619, NM(555), SITE(137860), t219620, uint32_t(1)); }); })}; invoke(t219617, NM(476), SITE(137861), t219618, uint32_t(5)); }); });
for (Walk t219625(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2384)})})); t219625.next();) { const Value t219626 = listOf(t219625.now()); Value X_91820 = element(t219626, 0.0); Value k_91821 = element(t219626, 1.0);
(void)({ const Value t219627 = K2_91794; ({ const Value t219628[] = {made(SHAPE(563), {k_91821, add(Value(Jmod(num(get(i_91795, NM(492), SITE(137862))), 90.0)), X_91820), add(get(i_91795, NM(103), SITE(137863)), X_91820), Value((less(X_91820, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_91795, NM(493), SITE(137864))) - 6.0)), Value(function(w15321, "", 1, {K2_91794, i_91795}, 2))}; invoke(t219627, NM(1596), SITE(137865), t219628, uint32_t(3)); }); });
}
{ double e_91823 = 0.0;
for (; (e_91823 < 6.0); (e_91823 = (e_91823 + 1.0))) {
(void)({ const Value t219630[] = {K2_91794, Value(({ double t219633 = ({ double t219631 = (num(get(i_91795, NM(103), SITE(137866))) - 22.0); (t219631 + (e_91823 * 9.4)); }); (t219633 + (1.5 * std::sin(({ double t219632 = (num(time_91799) * 0.1); (t219632 + e_91823); })))); })), Value((num(get(i_91795, NM(493), SITE(137867))) - 9.0)), made(SHAPE(2183), {Value((truthy(double(i32(e_91823) & i32(1.0))) ? (-1.0) : 1.0)), ((e_91823 == 2.0) ? TX(1076) : ({ 0.0; undefined; })), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219630, uint32_t(4)); });
} }
return undefined;
}
// H7 120237
double f15351(Value u_92050) { 
return (4.7 + (1.3 * Jpow(std::cos(((num(u_92050) * M_PI) / 2.0)), 0.8)));
}
Value w15351(const Call& c) { (void)c;  return Value(f15351(c[0])); }
// function 121021
Value w15404(const Call& c) { Globals& G = *now_; (void)c;   const double a0_92303 = num(c.fn->held_()[0]); const double cx_92300 = num(c.fn->held_()[1]); const double cy_92301 = num(c.fn->held_()[2]); const double R6_92302 = num(c.fn->held_()[3]);  Value __92305 = c[0]; Value e_92306 = c[1]; 
double a2_92307 = (a0_92303 + ((num(e_92306) * G.TAU53_3826) / 6.0));
return listed({listed({Value(cx_92300), Value(cy_92301)}), listed({Value((cx_92300 + (std::cos(a2_92307) * R6_92302))), Value((cy_92301 + (std::sin(a2_92307) * R6_92302)))})});
}
// relay 121049
Value w15407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92326 = c[0]; Value i_92327 = c[1]; Value T6_92328 = c[2]; 
Value P15_92329 = ({ const Value t221050[] = {K2_92326, i_92327, T6_92328}; call(G.begin2_3838, undefined, t221050, uint32_t(3)); }); Value mat5_92330 = ({ const Value t221051[] = {K2_92326, T6_92328}; call(G.matOf_3855, undefined, t221051, uint32_t(2)); });
(void)({ const Value t221052 = P15_92329; ({ const Value t221053[] = {f3724(P15_92329, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221052, NM(210), SITE(138696), t221053, uint32_t(3)); }); });
for (Walk t221054(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221054.next();) { const Value t221055 = listOf(t221054.now()); Value y_92331 = element(t221055, 0.0); Value a2_92332 = element(t221055, 1.0); Value R6_92333 = element(t221055, 2.0);
(void)({ double t221057 = (less(a2_92332, Value(1.0), 0) ? 2.0 : (-2.0)); f3722(K2_92326, P15_92329, t221057, y_92331, R6_92333, a2_92332, ({ const Value t221056[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92330, undefined, t221056, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221058[] = {K2_92326, P15_92329, Value(0.0), Value(53.0)}; call(G.blinker_3856, undefined, t221058, uint32_t(4)); });
(void)({ const Value t221059 = P15_92329; ({ const Value t221060[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221061[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92330, undefined, t221061, uint32_t(1)); })}; invoke(t221059, NM(476), SITE(138697), t221060, uint32_t(5)); }); });
(void)({ const Value t221062 = P15_92329; ({ const Value t221063[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221064[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92330, undefined, t221064, uint32_t(1)); })}; invoke(t221062, NM(476), SITE(138698), t221063, uint32_t(5)); }); });
return undefined;
}
// rail 126096
Value w15745(const Call& c) { Globals& G = *now_; (void)c;     Value t_94332 = c[0]; 
return Value(Jmin(1.0, ({ double t225488 = ({ double t225486 = (0.06 + (0.7 * num(({ const Value t225484[] = {t_94332, Value(8.2), Value(1.2)}; call(G.bump2_4068, undefined, t225484, uint32_t(3)); })))); (t225486 + (0.4 * num(({ const Value t225485[] = {t_94332, Value(13.0), Value(3.0)}; call(G.bump2_4068, undefined, t225485, uint32_t(3)); })))); }); (t225488 + (0.9 * num(({ const Value t225487[] = {t_94332, Value(19.6), Value(2.0)}; call(G.bump2_4068, undefined, t225487, uint32_t(3)); })))); })));
}
// kamakura 127031
Value w15847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95011 = c[0]; Value q2_95012 = c[1]; Value T6_95013 = c[2]; 
Value P15_95014 = ({ const Value t227544[] = {K2_95011, T6_95013}; call(G.at11_4051, undefined, t227544, uint32_t(2)); }); Value w_95015 = ({ const Value t227545 = K2_95011; ({ const Value t227546[] = {({ const Value t227547 = K2_95011; ({ const Value t227548[] = {({ const Value t227549 = get(K2_95011, NM(207), SITE(142142)); ({ const Value t227550[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227549, NM(193), SITE(142143), t227550, uint32_t(1)); }); }), get(get(K2_95011, NM(207), SITE(142144)), NM(104), SITE(142145)), Value(0.1)}; invoke(t227547, NM(556), SITE(142146), t227548, uint32_t(3)); }); })}; invoke(t227545, NM(555), SITE(142147), t227546, uint32_t(1)); }); }); double n3_95016 = Jmax(0.25, num(({ const Value t227551[] = {K2_95011}; call(G.eve3_3904, undefined, t227551, uint32_t(1)); })));
(void)({ const Value t227552 = T6_95013; ({ const Value t227553[] = {get(T6_95013, NM(7), SITE(142148)), get(T6_95013, NM(8), SITE(142149)), Value(1.7)}; invoke(t227552, NM(239), SITE(142150), t227553, uint32_t(3)); }); });
(void)({ const Value t227554 = P15_95014; ({ const Value t227555[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_95015}; invoke(t227554, NM(747), SITE(142151), t227555, uint32_t(2)); }); });
(void)({ const Value t227556 = P15_95014; ({ const Value t227557[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t227558 = K2_95011; ({ const Value t227559[] = {({ const Value t227560 = K2_95011; ({ const Value t227561[] = {({ const Value t227562 = get(K2_95011, NM(207), SITE(142152)); ({ const Value t227563[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t227562, NM(193), SITE(142153), t227563, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_95016)}; invoke(t227560, NM(556), SITE(142154), t227561, uint32_t(3)); }); })}; invoke(t227558, NM(555), SITE(142155), t227559, uint32_t(1)); }); }), Value(false)}; invoke(t227556, NM(747), SITE(142156), t227557, uint32_t(3)); }); });
(void)({ const Value t227564[] = {K2_95011, ({ const Value t227565 = P15_95014; ({ const Value t227566[] = {Value(0.0)}; invoke(t227565, NM(477), SITE(142157), t227566, uint32_t(1)); }); }), ({ const Value t227567 = P15_95014; ({ const Value t227568[] = {Value(0.6)}; invoke(t227567, NM(560), SITE(142158), t227568, uint32_t(1)); }); }), Value((2.6 * num(get(P15_95014, NM(302), SITE(142159))))), G.WARM25_3885, Value(((0.6 * n3_95016) * num(({ const Value t227569[] = {K2_95011}; call(G.eve3_3904, undefined, t227569, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t227564, uint32_t(6)); });
(void)({ const Value t227570[] = {K2_95011, get(q2_95012, NM(103), SITE(142160)), get(q2_95012, NM(493), SITE(142161)), ({ Obj* t227571 = object(4); copyInto(t227571, ({ const Value t227572 = K2_95011; ({ const Value t227573[] = {get(q2_95012, NM(495), SITE(142162))}; invoke(t227572, NM(631), SITE(142163), t227573, uint32_t(1)); }); })); t227571->put(NM(152), Value(0.62)); t227571->put(NM(361), TX(13604)); t227571->put(NM(460), TX(13812)); Value{t227571}; })}; call(G.onFloor_4050, undefined, t227570, uint32_t(4)); });
return undefined;
}
// run_ 128662
Value w15982(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at19_95545 = c.fn->held_()[0]; Box* leaf4_95556 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_95555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_95554 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* draw5_95546 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* notes_95553 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_95607 = c[0]; Value W10_95608 = c[1]; Value H8_95609 = c[2]; Value m4_95610 = c[3]; Value ox2_95611 = c[4]; Value oy2_95612 = c[5]; Value k2_95613 = c[6]; Value t228682 = c[7]; if (t228682.undef()) t228682 = k2_95613; Value k22_95614 = t228682; Value see3_95615 = c[8]; 
double f3_95616 = (num(m4_95610) * num(get(at19_95545, NM(493), SITE(142818)))); double low9_95617 = 0.5;
(void)({ const Value t228683 = c3_95607; ({ const Value t228684[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t228683, NM(118), SITE(142819), t228684, uint32_t(6)); }); });
(void)({ const Value t228685 = c3_95607; ({ const Value t228686[] = {Value(0.0), Value(0.0), get(get(c3_95607, NM(1618), SITE(142820)), NM(29), SITE(142821)), get(get(c3_95607, NM(1618), SITE(142822)), NM(42), SITE(142823))}; invoke(t228685, NM(1927), SITE(142824), t228686, uint32_t(4)); }); });
(void)({ const Value t228687 = c3_95607; ({ const Value t228688[] = {k2_95613, Value(0.0), Value(0.0), k22_95614, Value(0.0), Value(0.0)}; invoke(t228687, NM(118), SITE(142825), t228688, uint32_t(6)); }); });
(void)({ const Value t228689 = self; ({ const Value t228690[] = {c3_95607, Value(4000.0), Value(3000.0), made(SHAPE(2237), {get(at19_95545, NM(103), SITE(142826)), Value((f3_95616 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w15983, "", 1, {at19_95545, c3_95607, k2_95613, k22_95614, ox2_95611, oy2_95612, see3_95615, Value(reinterpret_cast<uint64_t>(leaf4_95556), 0), Value(reinterpret_cast<uint64_t>(hue3_95555), 0), Value(reinterpret_cast<uint64_t>(tone3_95554), 0), Value(reinterpret_cast<uint64_t>(draw5_95546), 0), m4_95610, Value(reinterpret_cast<uint64_t>(notes_95553), 0), self}, 2))}; invoke(t228689, NM(2040), SITE(142827), t228690, uint32_t(5)); }); });
return undefined;
}
// hue3 128675
Value w15984(const Call& c) { (void)c;   const Value K2_95618 = c.fn->held_()[0]; const Value at19_95545 = c.fn->held_()[1];  Value q2_95621 = c[0]; 
return ({ const Value t228717 = K2_95618; ({ const Value t228718[] = {({ const Value t228719 = K2_95618; ({ const Value t228720[] = {get(at19_95545, NM(493), SITE(142855)), ({ const Value t228721 = get(K2_95618, NM(207), SITE(142856)); ({ const Value t228722[] = {q2_95621}; invoke(t228721, NM(193), SITE(142857), t228722, uint32_t(1)); }); })}; invoke(t228719, NM(372), SITE(142858), t228720, uint32_t(2)); }); }), get(get(K2_95618, NM(207), SITE(142859)), NM(104), SITE(142860)), Value((0.5 * (1.0 - num(get(get(K2_95618, NM(207), SITE(142861)), NM(576), SITE(142862))))))}; invoke(t228717, NM(556), SITE(142863), t228718, uint32_t(3)); }); });
}
// function 128678
Value w15986(const Call& c) { (void)c;   const Value k2_95613 = c.fn->held_()[0]; const Value ox2_95611 = c.fn->held_()[1]; const Value m4_95610 = c.fn->held_()[2];  Value X_95622 = c[0]; 
return Value((((num(X_95622) / num(k2_95613)) - num(ox2_95611)) / num(m4_95610)));
}
// strut 130685
Value w16081(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95933 = c[0]; Value a2_95934 = c[1]; Value p_95935 = c[2]; Value q2_95936 = c[3]; Value w_95937 = c[4]; Value c2_95938 = c[5]; 

(void)({ const Value t229184 = L5_95933; ({ const Value t229185[] = {f16082(p_95935, Value(0.0), Value((-num(w_95937))), 0.0, a2_95934), f16082(p_95935, Value(0.0), w_95937, 0.0, a2_95934), f16082(q2_95936, Value(0.0), w_95937, 0.0, a2_95934), f16082(q2_95936, Value(0.0), Value((-num(w_95937))), 0.0, a2_95934), c2_95938, Value(3.0)}; invoke(t229184, NM(1749), SITE(143265), t229185, uint32_t(6)); }); });
(void)({ const Value t229186 = L5_95933; ({ const Value t229187[] = {f16082(p_95935, Value((-num(w_95937))), Value(0.0), 0.0, a2_95934), f16082(p_95935, w_95937, Value(0.0), 0.0, a2_95934), f16082(q2_95936, w_95937, Value(0.0), 0.0, a2_95934), f16082(q2_95936, Value((-num(w_95937))), Value(0.0), 0.0, a2_95934), ({ const Value t229188[] = {c2_95938, Value(0.82)}; call(G.dim6_4271, undefined, t229188, uint32_t(2)); }), Value(3.0)}; invoke(t229186, NM(1749), SITE(143266), t229187, uint32_t(6)); }); });
return undefined;
}
// constructor 131436
Value w16153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96421 = c[0]; 
(void)({ const Value t229883 = scene3_96421; set(self, NM(186), t229883, SITE(143589)); t229883; });
(void)({ const Value t229884 = construct(global(NM(679), SITE(143590)), nullptr, uint32_t(0)); set(self, NM(302), t229884, SITE(143591)); t229884; });
return self;
}
// crowdOn 133343
Value w16292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97378 = c[0]; Value X1_97379 = c[1]; Value d_97380 = c[2]; Value y_97381 = c[3]; 
{ Value X_97382 = add(X0_97378, Value(0.3));
for (; less(X_97382, X1_97379, 0); (void)(X_97382 = add(X_97382, Value(0.62)))) {
if (({ Value t231486 = ({ const Value t231484 = self; invoke(t231484, NM(61), SITE(144469), nullptr, uint32_t(0)); }); less(t231486, Value((0.82 * num(({ const Value t231485 = get(self, NM(280), SITE(144470)); !t231485.none() ? t231485 : Value(1.0); })))), 0); })) {
(void)({ const Value t231487 = self; ({ const Value t231488[] = {({ Value t231490 = X_97382; add(t231490, Value((0.12 * (num(({ const Value t231489 = self; invoke(t231489, NM(61), SITE(144471), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97380, y_97381, Value(1.0)}; invoke(t231487, NM(1778), SITE(144472), t231488, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 133578
Value w16332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97589 = c[0]; Value X_97590 = c[1]; Value near15_97591 = c[2]; Value s2_97592 = c[3]; 
if ((less(s2_97592, Value(0.0), 0) && equal(get(K2_97589, NM(126), SITE(144598)), Value(1.0)))) {
{
Value c2_97593 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_97594 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D11_97595 = get(G.TOWER3_4398, NM(550), SITE(144599));
(void)({ const Value t231830 = K2_97589; ({ const Value t231831[] = {add(X_97590, Value(9.0)), D11_97595}; invoke(t231830, NM(81), SITE(144600), t231831, uint32_t(2)); }); });
(void)({ const Value t231832 = K2_97589; ({ const Value t231833[] = {add(X_97590, Value(3.0)), add(X_97590, Value(15.0)), D11_97595, add(D11_97595, Value(6.4)), Value(0.0), Value(6.4), c2_97593}; invoke(t231832, NM(476), SITE(144601), t231833, uint32_t(7)); }); });
(void)({ const Value t231834 = K2_97589; ({ const Value t231835[] = {add(X_97590, Value(2.4)), add(X_97590, Value(15.6)), Value((num(D11_97595) - 0.6)), add(D11_97595, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t231836[] = {c2_97593, Value(0.96)}; call(G.dim10_4378, undefined, t231836, uint32_t(2)); })}; invoke(t231834, NM(476), SITE(144602), t231835, uint32_t(7)); }); });
(void)({ const Value t231837 = K2_97589; ({ const Value t231838[] = {add(X_97590, Value(2.0)), add(X_97590, Value(16.0)), Value((num(D11_97595) - 1.1)), add(D11_97595, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t231839[] = {get(G.C2_4379, NM(65), SITE(144603)), Value(1.6)}; call(G.dim10_4378, undefined, t231839, uint32_t(2)); })}; invoke(t231837, NM(476), SITE(144604), t231838, uint32_t(7)); }); });
{ double q2_97596 = 0.0;
for (; (q2_97596 < 6.0); (q2_97596 = (q2_97596 + 1.0))) {
(void)({ const Value t231841 = K2_97589; ({ const Value t231842[] = {({ Value t231843 = add(X_97590, Value(2.9)); add(t231843, Value((q2_97596 * 2.1))); }), ({ Value t231844 = add(X_97590, Value(4.7)); add(t231844, Value((q2_97596 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D11_97595) - 0.63)), ((q2_97596 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_97594), Value(((q2_97596 == 2.0) ? 2.0 : 3.0))}; invoke(t231841, NM(621), SITE(144605), t231842, uint32_t(7)); }); });
} }
{ double q2_97597 = 0.0;
for (; (q2_97597 < 3.0); (q2_97597 = (q2_97597 + 1.0))) {
(void)({ const Value t231846 = K2_97589; ({ const Value t231847[] = {add(X_97590, Value(2.37)), Value(({ double t231848 = (num(D11_97595) - 0.3); (t231848 + (q2_97597 * 2.4)); })), ({ Value t231849 = add(D11_97595, Value(1.7)); add(t231849, Value((q2_97597 * 2.4))); }), Value(7.0), Value(8.6), g_97594}; invoke(t231846, NM(271), SITE(144606), t231847, uint32_t(6)); }); });
} }
for (Walk t231850(listed({Value(1.2), Value(3.8)})); t231850.next();) { Value y_97598 = t231850.now();
{ double q2_97599 = 0.0;
for (; (q2_97599 < 4.0); (q2_97599 = (q2_97599 + 1.0))) {
{
if (((q2_97599 == 0.0) && less(y_97598, Value(2.0), 1))) {
continue;
}
(void)({ const Value t231852 = K2_97589; ({ const Value t231853[] = {({ Value t231854 = add(X_97590, Value(4.0)); add(t231854, Value((q2_97599 * 2.7))); }), ({ Value t231855 = add(X_97590, Value(5.5)); add(t231855, Value((q2_97599 * 2.7))); }), y_97598, add(y_97598, Value(1.3)), Value((num(D11_97595) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t231852, NM(621), SITE(144607), t231853, uint32_t(6)); }); });
(void)({ const Value t231856 = K2_97589; ({ const Value t231857[] = {({ Value t231858 = add(X_97590, Value(3.9)); add(t231858, Value((q2_97599 * 2.7))); }), ({ Value t231859 = add(X_97590, Value(5.6)); add(t231859, Value((q2_97599 * 2.7))); }), Value((num(y_97598) - 0.1)), y_97598, Value((num(D11_97595) - 0.05)), ({ const Value t231860[] = {c2_97593, Value(1.08)}; call(G.dim10_4378, undefined, t231860, uint32_t(2)); })}; invoke(t231856, NM(621), SITE(144608), t231857, uint32_t(6)); }); });
}
} }
}
for (Walk t231861(listed({Value(0.0), Value(1.0)})); t231861.next();) { Value e_97600 = t231861.now();
{
Value R6_97602 = get(G.TOWER3_4398, NM(61), SITE(144609));
{ double i_97608 = 0.0;
for (; (i_97608 < 16.0); (i_97608 = (i_97608 + 1.0))) {
{
const Value t231863 = listOf(listed({f16334(i_97608), f16334((i_97608 + 1.0))})); Value p_97609 = element(t231863, 0.0); Value q2_97610 = element(t231863, 1.0); double w_97611 = 1.13;
(void)({ const Value t231864 = K2_97589; ({ const Value t231865[] = {listed({f16333(0.0, 0.0, 0.0, e_97600, D11_97595), ({ double t231866 = ((num(element(p_97609, 0.0)) * num(R6_97602)) * w_97611); f16333(t231866, ((num(element(p_97609, 1.0)) * num(R6_97602)) * w_97611), 0.0, e_97600, D11_97595); }), ({ double t231867 = ((num(element(q2_97610, 0.0)) * num(R6_97602)) * w_97611); f16333(t231867, ((num(element(q2_97610, 1.0)) * num(R6_97602)) * w_97611), 0.0, e_97600, D11_97595); }), f16333(0.0, 0.0, 0.0, e_97600, D11_97595)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t231864, NM(169), SITE(144610), t231865, uint32_t(2)); }); });
(void)({ const Value t231868 = K2_97589; ({ const Value t231869[] = {listed({f16333(0.0, 0.0, 0.03, e_97600, D11_97595), ({ double t231870 = (num(element(p_97609, 0.0)) * num(R6_97602)); f16333(t231870, (num(element(p_97609, 1.0)) * num(R6_97602)), 0.03, e_97600, D11_97595); }), ({ double t231871 = (num(element(q2_97610, 0.0)) * num(R6_97602)); f16333(t231871, (num(element(q2_97610, 1.0)) * num(R6_97602)), 0.03, e_97600, D11_97595); }), f16333(0.0, 0.0, 0.03, e_97600, D11_97595)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t231868, NM(169), SITE(144611), t231869, uint32_t(3)); }); });
}
} }
{ double i_97612 = 0.0;
for (; (i_97612 < 12.0); (i_97612 = (i_97612 + 1.0))) {
{
double u_97613 = std::sin(((i_97612 * M_PI) / 6.0)); double v_97614 = std::cos(((i_97612 * M_PI) / 6.0)); double w_97615 = (truthy(Jmod(i_97612, 3.0)) ? 0.028 : 0.055); double r0_97616 = (truthy(Jmod(i_97612, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t231873 = K2_97589; ({ const Value t231874[] = {listed({({ double t231875 = (((u_97613 * r0_97616) - (v_97614 * w_97615)) * num(R6_97602)); f16333(t231875, (((v_97614 * r0_97616) + (u_97613 * w_97615)) * num(R6_97602)), 0.05, e_97600, D11_97595); }), ({ double t231876 = (((u_97613 * r0_97616) + (v_97614 * w_97615)) * num(R6_97602)); f16333(t231876, (((v_97614 * r0_97616) - (u_97613 * w_97615)) * num(R6_97602)), 0.05, e_97600, D11_97595); }), ({ double t231877 = (((u_97613 * 0.94) + (v_97614 * w_97615)) * num(R6_97602)); f16333(t231877, (((v_97614 * 0.94) - (u_97613 * w_97615)) * num(R6_97602)), 0.05, e_97600, D11_97595); }), ({ double t231878 = (((u_97613 * 0.94) - (v_97614 * w_97615)) * num(R6_97602)); f16333(t231878, (((v_97614 * 0.94) + (u_97613 * w_97615)) * num(R6_97602)), 0.05, e_97600, D11_97595); })}), get(G.C2_4379, NM(65), SITE(144612))}; invoke(t231873, NM(169), SITE(144613), t231874, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t231879 = K2_97589; ({ const Value t231880[] = {add(X_97590, Value(9.0)), Value((num(D11_97595) - 0.5)), Value(7.8), made(SHAPE(2256), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t231879, NM(133), SITE(144614), t231880, uint32_t(4)); }); });
}
}
if ((less(s2_97592, Value(0.0), 0) && equal(get(K2_97589, NM(126), SITE(144615)), Value(1.0)))) {
{
Value x_97617 = add(X_97590, Value(18.0));
(void)({ const Value t231881 = K2_97589; ({ const Value t231882[] = {x_97617, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2254), {({ const Value t231884 = ({ const Value t231883[] = {Value(7.0)}; call(global(NM(122), SITE(144616)), undefined, t231883, uint32_t(1)); }); ({ const Value t231885[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t231884, NM(204), SITE(144617), t231885, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t231881, NM(1839), SITE(144618), t231882, uint32_t(5)); }); });
(void)({ const Value t231886 = K2_97589; ({ const Value t231887[] = {Value((num(x_97617) - 0.3)), add(x_97617, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t231886, NM(476), SITE(144619), t231887, uint32_t(7)); }); });
(void)({ const Value t231888 = K2_97589; ({ const Value t231889[] = {TX(13858), add(x_97617, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t231888, NM(1900), SITE(144620), t231889, uint32_t(6)); }); });
(void)({ const Value t231890 = K2_97589; ({ const Value t231891[] = {TX(13859), add(x_97617, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t231890, NM(1900), SITE(144621), t231891, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K2_97589, NM(586), SITE(144622))) - 400.0)) < 0.5)) {
{
Value Q6_97618 = add(get(K2_97589, NM(586), SITE(144623)), Value(2.336));
if (((less(Q6_97618, X_97590, 3) && less(Q6_97618, add(X_97590, Value(34.0)), 0)) && less(near15_97591, Value(0.0), 3))) {
{
(void)({ const Value t231892 = K2_97589; ({ const Value t231893[] = {Q6_97618, Value(0.1)}; invoke(t231892, NM(81), SITE(144624), t231893, uint32_t(2)); }); });
for (Walk t231894(listed({Value((-0.19)), Value(0.19)})); t231894.next();) { Value e_97621 = t231894.now();
for (Walk t231895(listed({Value(0.36), Value(0.66)})); t231895.next();) { Value y_97622 = t231895.now();
{
(void)({ const Value t231896 = K2_97589; ({ const Value t231897[] = {add(Q6_97618, e_97621), y_97622, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t231896, NM(349), SITE(144625), t231897, uint32_t(5)); }); });
(void)({ const Value t231898 = K2_97589; ({ const Value t231899[] = {Value((num(add(Q6_97618, e_97621)) - 0.008)), add(add(Q6_97618, e_97621), Value(0.008)), Value((num(y_97622) - 0.24)), Value((num(y_97622) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t231898, NM(621), SITE(144626), t231899, uint32_t(6)); }); });
}
}
}
Value g_97619 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_97620 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t231900(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t231900.next();) { const Value t231901 = listOf(t231900.now()); Value a2_97623 = element(t231901, 0.0); Value h4_97624 = element(t231901, 1.0);
{
(void)({ const Value t231902 = K2_97589; ({ const Value t231903[] = {listed({listed({Value((num(add(Q6_97618, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_97618, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_97618, Value(0.62)), a2_97623), Value(0.01)), h4_97624, Value((-0.07))}), listed({Value((num(add(add(Q6_97618, Value(0.62)), a2_97623)) - 0.01)), h4_97624, Value((-0.07))})}), g_97619}; invoke(t231902, NM(169), SITE(144627), t231903, uint32_t(2)); }); });
(void)({ const Value t231904 = K2_97589; ({ const Value t231905[] = {add(add(Q6_97618, Value(0.62)), a2_97623), add(h4_97624, Value(0.03)), Value(0.042), Value((-0.075)), b_97620}; invoke(t231904, NM(349), SITE(144628), t231905, uint32_t(5)); }); });
(void)({ const Value t231906 = K2_97589; ({ const Value t231907[] = {add(add(Q6_97618, Value(0.62)), a2_97623), Value((num(h4_97624) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t231908[] = {g_97619, Value(0.8)}; call(G.dim10_4378, undefined, t231908, uint32_t(2)); })}; invoke(t231906, NM(349), SITE(144629), t231907, uint32_t(5)); }); });
}
}
for (Walk t231909(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t231909.next();) { const Value t231910 = listOf(t231909.now()); Value a2_97625 = element(t231910, 0.0); Value y_97626 = element(t231910, 1.0); Value w_97627 = element(t231910, 2.0);
(void)({ const Value t231911 = K2_97589; ({ const Value t231912[] = {listed({listed({add(Q6_97618, Value(0.62)), y_97626, Value((-0.072))}), listed({add(add(Q6_97618, Value(0.62)), a2_97625), add(y_97626, w_97627), Value((-0.072))}), listed({({ Value t231913 = add(Q6_97618, Value(0.62)); add(t231913, Value((num(a2_97625) * 0.7))); }), add(y_97626, Value((num(w_97627) * 0.3))), Value((-0.072))}), listed({add(Q6_97618, Value(0.62)), Value((num(y_97626) - 0.03)), Value((-0.072))})}), g_97619}; invoke(t231911, NM(169), SITE(144630), t231912, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// V5 136377
Value f16577(double i_98870, double j_98871, double nu_98838, double nv_98839, Value d_98822, Value F6_98825, Value pt_98826, Value G22_98837, Value out10_98830) { 
double u_98872 = (((i_98870 / nu_98838) * M_PI) * 2.0); double e_98873 = ((Jpow((j_98871 / nv_98839), 0.86) * M_PI) / 2.0); double r4_98874 = std::cos(e_98873); Value X_98875 = ({ Value t234757 = get(d_98822, NM(331), SITE(146292)); add(t234757, Value(((num(get(d_98822, NM(329), SITE(146293))) * r4_98874) * std::cos(u_98872)))); }); Value z_98876 = ({ Value t234758 = get(d_98822, NM(1745), SITE(146294)); add(t234758, Value(((num(get(d_98822, NM(329), SITE(146295))) * r4_98874) * std::sin(u_98872)))); }); Value f3_98877 = ({ const Value t234759[] = {X_98875}; call(F6_98825, undefined, t234759, uint32_t(1)); }); Value p_98878 = ({ const Value t234760[] = {f3_98877, Value((30.0 - num(z_98876))), Value(0.0)}; call(pt_98826, undefined, t234760, uint32_t(3)); });
(void)({ const double t234762 = ({ double t234761 = (num(G22_98837) - num(get(out10_98830, NM(8), SITE(146296)))); (t234761 + (num(get(d_98822, NM(227), SITE(146297))) * std::sin(e_98873))); }); put(p_98878, Value(1.0), Value(t234762)); t234762; });
(void)({ const Value t234763 = p_98878; ({ const Value t234764[] = {X_98875, Value((30.0 - num(z_98876)))}; invoke(t234763, NM(2), SITE(146298), t234764, uint32_t(2)); }); });
return p_98878;
}
// o 136539
Value w16627(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99106 = c.fn->held_()[0]; const Value z_99108 = c.fn->held_()[1];  Value f3_99119 = c[0]; 
return ({ const Value t235055 = self; ({ const Value t235056[] = {get(Q6_99106, NM(271), SITE(146499)), f3_99119, z_99108}; invoke(t235055, NM(677), SITE(146500), t235056, uint32_t(3)); }); });
}
// one11 136933
Value f16706(Value c3_99474, double n4_99475, Value d_99468) { Globals& G = *now_; 
(void)({ Value t235598 = get(c3_99474, NM(1618), SITE(147013)); ({ const Value t235597 = get(d_99468, NM(997), SITE(147012)); set(t235598, NM(29), t235597, SITE(147014)); t235597; }); });
(void)({ Value t235600 = get(c3_99474, NM(1618), SITE(147016)); ({ const Value t235599 = get(d_99468, NM(542), SITE(147015)); set(t235600, NM(42), t235599, SITE(147017)); t235599; }); });
(void)({ const Value t235601 = c3_99474; ({ const Value t235602[] = {get(d_99468, NM(806), SITE(147018)), Value(0.0), Value(0.0), Value((-num(get(d_99468, NM(806), SITE(147019))))), Value(({ double t235603 = (-num(element(get(d_99468, NM(476), SITE(147020)), 0.0))); (t235603 * num(get(d_99468, NM(806), SITE(147021)))); })), Value(({ Value t235604 = element(get(d_99468, NM(476), SITE(147022)), 3.0); (num(t235604) * num(get(d_99468, NM(806), SITE(147023)))); }))}; invoke(t235601, NM(118), SITE(147024), t235602, uint32_t(6)); }); });
{ try {
(void)({ const Value t235606 = d_99468; ({ const Value t235607[] = {({ const Value t235608[] = {c3_99474, Value(n4_99475), Value((1.0 / num(get(d_99468, NM(806), SITE(147025)))))}; construct(G.Brush_3634, t235608, uint32_t(3)); })}; invoke(t235606, NM(193), SITE(147026), t235607, uint32_t(1)); }); });
}
 catch (Thrown& t235605) { (void)t235605; 
} }
return undefined;
}
// function 143695
Value w17303(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102501 = c.fn->held_()[0];  Value n3_102511 = c[0]; Value i_102512 = c[1]; 
return ({ const Value t242043[] = {n3_102511, element(get(B14_102501, NM(579), SITE(152906)), i_102512), Value(0.55)}; call(G.mix11_4739, undefined, t242043, uint32_t(3)); });
}
// pipe 143767
Value w17312(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102557 = c[0]; Value y_102558 = c[1]; Value r4_102559 = c[2]; Value t242140 = c[3]; if (t242140.undef()) t242140 = r4_102559; Value ry_102560 = t242140; Value t242141 = c[4]; if (t242141.undef()) t242141 = Value(true); Value both2_102561 = t242141; 
Value F6_102563 = (truthy(both2_102561) ? TX(74) : TX(250));
(void)({ const Value t242142 = self; const Value t242143 = element(t242142, F6_102563); ({ const Value t242144[] = {f17313(r4_102559, ry_102560, x_102557, y_102558), TX(128)}; call(t242143, t242142, t242144, uint32_t(2)); }); });
(void)({ const Value t242145 = self; const Value t242146 = element(t242145, F6_102563); ({ const Value t242147[] = {({ double t242148 = (num(r4_102559) * 0.82); f17313(Value(t242148), Value((num(ry_102560) * 0.82)), x_102557, y_102558); }), TX(70)}; call(t242146, t242145, t242147, uint32_t(2)); }); });
(void)({ const Value t242149 = self; const Value t242150 = element(t242149, (truthy(both2_102561) ? TX(7381) : TX(2562))); ({ const Value t242151[] = {f17313(r4_102559, ry_102560, x_102557, y_102558), Value(0.4), TX(70), Value(0.8)}; call(t242150, t242149, t242151, uint32_t(4)); }); });
return undefined;
}
// stopWay 145899
Value w17453(const Call& c) { (void)c;     Value d_103041 = c[0]; Value chute2_103042 = c[1]; Value t243237 = c[2]; if (t243237.undef()) t243237 = Value(1.0); Value more8_103043 = t243237; Value t243238 = c[3]; if (t243238.undef()) t243238 = Value(1.0); Value hold4_103044 = t243238; 
double v0_103045 = (num(get(d_103041, NM(2022), SITE(153918))) / 3.6); double way4_103046 = (Jmax(5.0, (less(more8_103043, Value(1.03), 1) ? ({ double t243239 = ((num(get(d_103041, NM(2023), SITE(153919))) * num(more8_103043)) - (0.45 * v0_103045)); (t243239 * (0.8 + (0.2 * num(more8_103043)))); }) : (({ double t243240 = (num(get(d_103041, NM(2023), SITE(153920))) - 10.0); (t243240 - ((truthy(chute2_103042) ? 1.2 : 0.4) * v0_103045)); }) / 1.2))) / Jmin(1.0, num(hold4_103044)));
return Value(function(w17454, "", 1, {Value(way4_103046), chute2_103042, Value(v0_103045)}, 2));
}
// add11 145945
Value w17470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103069 = c.fn->held_()[0]; const Value T6_103072 = c.fn->held_()[1]; const Value w_103074 = c.fn->held_()[2]; const Value eye5_103073 = c.fn->held_()[3]; const Value A3_103067 = c.fn->held_()[4]; const Value l_103075 = c.fn->held_()[5];  Value id_103081 = c[0]; Value X_103082 = c[1]; Value z_103083 = c[2]; Value wide4_103084 = c[3]; Value up6_103085 = c[4]; Value down5_103086 = c[5]; Value paint4_103087 = c[6]; Value still13_103088 = c[7]; 
double d2_103089 = (num(X_103082) - num(s2_103069));
if (((d2_103089 < (-5.0)) || (d2_103089 > G.FAR10_4805))) {
return undefined;
}
Value q2_103090 = ({ const Value t243371 = get(self, NM(806), SITE(154041)); ({ const Value t243372[] = {id_103081}; invoke(t243371, NM(75), SITE(154042), t243372, uint32_t(1)); }); });
if (!truthy(q2_103090)) {
(void)({ const Value t243373 = get(self, NM(806), SITE(154043)); ({ const Value t243374[] = {id_103081, (q2_103090 = made(SHAPE(2386), {Value(1000000000.0), null, z_103083}))}; invoke(t243373, NM(76), SITE(154044), t243374, uint32_t(2)); }); });
}
(void)({ Value t243376 = q2_103090; ({ const Value t243375 = get(self, NM(126), SITE(154045)); set(t243376, NM(219), t243375, SITE(154046)); t243375; }); });
(void)({ const Value t243377 = X_103082; set(q2_103090, NM(477), t243377, SITE(154047)); t243377; });
if ((std::fabs((num(z_103083) - num(get(q2_103090, NM(493), SITE(154048))))) > 0.004)) {
{
(void)({ Value t243379 = q2_103090; ({ const double t243378 = (less(z_103083, get(q2_103090, NM(493), SITE(154049)), 1) ? (-1.0) : 1.0); set(t243379, NM(428), Value(t243378), SITE(154050)); t243378; }); });
(void)({ const Value t243380 = z_103083; set(q2_103090, NM(493), t243380, SITE(154051)); t243380; });
}
}
Value p_103091 = ({ const Value t243381 = T6_103072; ({ const Value t243382[] = {X_103082, Value((30.0 - num(z_103083)))}; invoke(t243381, NM(1044), SITE(154052), t243382, uint32_t(2)); }); });
(void)({ Value t243384 = q2_103090; ({ const Value t243383 = element(p_103091, 0.0); set(t243384, NM(7), t243383, SITE(154053)); t243383; }); });
(void)({ Value t243388 = q2_103090; ({ const Value t243387 = ({ const Value t243385 = w_103074; ({ const Value t243386[] = {X_103082}; invoke(t243385, NM(42), SITE(154054), t243386, uint32_t(1)); }); }); set(t243388, NM(8), t243387, SITE(154055)); t243387; }); });
(void)({ Value t243390 = q2_103090; ({ const Value t243389 = element(p_103091, 2.0); set(t243390, NM(4), t243389, SITE(154056)); t243389; }); });
(void)({ Value t243395 = q2_103090; ({ const double t243394 = Jmax(3.0, ({ double t243393 = ({ Value t243391 = get(q2_103090, NM(7), SITE(154057)); (num(t243391) - num(element(eye5_103073, 0.0))); }); Jhypot(t243393, ({ Value t243392 = get(q2_103090, NM(4), SITE(154058)); (num(t243392) - num(element(eye5_103073, 2.0))); })); })); set(t243395, NM(57), Value(t243394), SITE(154059)); t243394; }); });
(void)({ const Value t243396 = global(NM(50), SITE(154060)); ({ const Value t243397[] = {q2_103090, made(SHAPE(2387), {wide4_103084, up6_103085, down5_103086, paint4_103087, still13_103088})}; invoke(t243396, NM(55), SITE(154061), t243397, uint32_t(2)); }); });
({ const Value t243398 = q2_103090; const Value t243400 = get(t243398, NM(1236), SITE(154062)); const double t243401 = (num(t243400) + 1.0); set(t243398, NM(1236), Value(t243401), SITE(154063)); t243401; });
(void)({ Value t243404 = q2_103090; ({ const double t243403 = ({ double t243402 = (Jmax(num(up6_103085), num(wide4_103084)) / num(get(q2_103090, NM(57), SITE(154064)))); (t243402 * num(get(get(A3_103067, NM(872), SITE(154065)), NM(42), SITE(154066)))); }); set(t243404, NM(185), Value(t243403), SITE(154067)); t243403; }); });
(void)({ const Value t243405 = l_103075; ({ const Value t243406[] = {q2_103090}; invoke(t243405, NM(2), SITE(154068), t243406, uint32_t(1)); }); });
return q2_103090;
}
// draw 147937
Value w17617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104080 = c[0]; Value K2_104081 = c[1]; Value L5_104082 = c[2]; const Value t245837 = c[3]; needObject(t245837); Value E2_104083 = get(t245837, NM(704), SITE(156179)); Value V5_104084 = get(t245837, NM(789), SITE(156180)); Value wind_104085 = get(t245837, NM(578), SITE(156181)); Value dt_104086 = get(t245837, NM(2637), SITE(156182)); Value px3_104087 = get(t245837, NM(185), SITE(156183)); Value fw_104088 = get(t245837, NM(1822), SITE(156184)); Value y02_104089 = get(t245837, NM(368), SITE(156185)); Value grade_104090 = get(t245837, NM(674), SITE(156186)); Value eaves_104091 = get(t245837, NM(3616), SITE(156187)); Value glass3_104092 = get(t245837, NM(228), SITE(156188)); 
Value h4_104093 = get(K2_104081, NM(501), SITE(156189)); Value gl_104094 = get(self, NM(522), SITE(156190)); Value l_104095 = Value(array()); double r4_104096 = ({ Value t245838 = get(h4_104093, NM(489), SITE(156191)); (num(t245838) * (1.0 - num(get(h4_104093, NM(1102), SITE(156192))))); }); double q2_104097 = ({ Value t245839 = get(h4_104093, NM(489), SITE(156193)); (num(t245839) * num(get(h4_104093, NM(1102), SITE(156194)))); }); Value WHITE36_104098 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104099 = ({ const Value t245840 = K2_104081; ({ const Value t245841[] = {get(L5_104082, NM(579), SITE(156195)), WHITE36_104098, Value((0.08 + (0.27 * num(get(L5_104082, NM(576), SITE(156196))))))}; invoke(t245840, NM(556), SITE(156197), t245841, uint32_t(3)); }); }); double day17_104100 = (0.35 + (0.65 * num(get(L5_104082, NM(576), SITE(156198)))));
if (truthy(({ const Value t245842 = get(K2_104081, NM(503), SITE(156199)); truthy(t245842) ? t245842 : get(h4_104093, NM(565), SITE(156200)); }))) {
return Value(0.0);
}
(void)({ const Value t245845 = ({ const Value t245843[] = {({ Value t245844 = get(self, NM(802), SITE(156201)); add(t245844, Value(((less(dt_104086, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104086)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t245843, uint32_t(3)); }); set(self, NM(802), t245845, SITE(156202)); t245845; });
if ((r4_104096 > 0.015)) {
{
Value c2_104104 = ({ const Value t245846 = K2_104081; ({ const Value t245847[] = {sky3_104099, WHITE36_104098, Value((0.05 + (0.25 * num(get(L5_104082, NM(576), SITE(156203))))))}; invoke(t245846, NM(556), SITE(156204), t245847, uint32_t(3)); }); }); double g2_104105 = (truthy(glass3_104092) ? 0.5 : 1.0);
(void)({ const Value t245848 = l_104095; ({ const Value t245849[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104096))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104104, Value(((0.62 * g2_104105) * g2_104105))}), listed({TX(2563), Value((0.15 + (0.85 * r4_104096))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104104, Value((0.5 * g2_104105))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104096))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104104, Value((0.34 * (0.5 + (0.5 * g2_104105))))})}; invoke(t245848, NM(2), SITE(156205), t245849, uint32_t(3)); }); });
}
}
if ((q2_104097 > 0.02)) {
{
Value c2_104106 = ({ const Value t245854 = ({ const Value t245850 = K2_104081; ({ const Value t245851[] = {({ const Value t245852 = K2_104081; ({ const Value t245853[] = {get(L5_104082, NM(579), SITE(156206)), WHITE36_104098, Value((0.12 + (0.43 * num(get(L5_104082, NM(576), SITE(156207))))))}; invoke(t245852, NM(556), SITE(156208), t245853, uint32_t(3)); }); }), WHITE36_104098, Value((0.08 + (0.67 * num(get(L5_104082, NM(576), SITE(156209))))))}; invoke(t245850, NM(556), SITE(156210), t245851, uint32_t(3)); }); }); ({ const Value t245855[] = {Value(function(w17618, "", 1, {Value(day17_104100)}, 2))}; invoke(t245854, NM(16), SITE(156211), t245855, uint32_t(1)); }); }); Value st6_104107 = ({ const Value t245856 = get(h4_104093, NM(1278), SITE(156212)); truthy(t245856) ? t245856 : Value(0.0); }); double f3_104108 = (1.15 + (1.1 * num(st6_104107)));
(void)({ const Value t245857 = l_104095; ({ const Value t245858[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104097))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104108), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104106, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104097))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104108 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104106, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104097))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104108 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104106, Value(0.75), Value(0.3)})}; invoke(t245857, NM(2), SITE(156213), t245858, uint32_t(3)); }); });
}
}
if (less(get(h4_104093, NM(1368), SITE(156214)), Value(0.03), 1)) {
{
Value c2_104110 = ({ const Value t245861 = ({ const Value t245859 = K2_104081; ({ const Value t245860[] = {get(L5_104082, NM(49), SITE(156215)), WHITE36_104098, Value(0.75)}; invoke(t245859, NM(556), SITE(156216), t245860, uint32_t(3)); }); }); ({ const Value t245862[] = {Value(function(w17619, "", 1, {Value(day17_104100)}, 2))}; invoke(t245861, NM(16), SITE(156217), t245862, uint32_t(1)); }); });
(void)({ const Value t245863 = l_104095; ({ const Value t245864[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104093, NM(1368), SITE(156218)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104110, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104093, NM(1368), SITE(156219)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104110, Value(0.85)})}; invoke(t245863, NM(2), SITE(156220), t245864, uint32_t(2)); }); });
}
}
if (less(get(h4_104093, NM(534), SITE(156221)), Value(0.06), 1)) {
{
Value c2_104112 = ({ const Value t245865 = L5_104082; ({ const Value t245866[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t245865, NM(193), SITE(156222), t245866, uint32_t(1)); }); });
Value own9_104113 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t245867 = l_104095; ({ const Value t245868[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104093, NM(534), SITE(156223)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104112, Value(0.55), Value(0.5), Value(0.0), null, own9_104113}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104093, NM(534), SITE(156224)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104112, Value(0.4), Value(0.6), Value(0.0), null, own9_104113})}; invoke(t245867, NM(2), SITE(156225), t245868, uint32_t(2)); }); });
}
}
for (Walk t245869(({ Value t245870 = get(get(K2_104081, NM(500), SITE(156226)), NM(693), SITE(156227)); f2025(K2_104081, t245870, get(K2_104081, NM(103), SITE(156228))); })); t245869.next();) { Value q3_104114 = t245869.now();
(void)({ const Value t245871 = get(q3_104114, NM(1388), SITE(156229)); ({ const Value t245872[] = {Value(function(w17620, "", 2, {l_104095, q3_104114, L5_104082}, 2))}; invoke(t245871, NM(21), SITE(156230), t245872, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104095, SITE(156231)))) {
return Value(0.0);
}
Value g_104101 = get(gl_104094, NM(127), SITE(156232));
double n3_104102 = 0.0;
(void)({ const Value t245873 = gl_104094; ({ const Value t245874[] = {TX(13944), made(SHAPE(2409), {px3_104087, Value((1.0 - num(({ const Value t245875[] = {get(L5_104082, NM(65), SITE(156233)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t245875, uint32_t(3)); })))), element(eaves_104091, 0.0), element(eaves_104091, 1.0)})}; invoke(t245873, NM(839), SITE(156234), t245874, uint32_t(2)); }); });
(void)({ const Value t245876 = g_104101; ({ const Value t245877[] = {Value(false)}; invoke(t245876, NM(1827), SITE(156235), t245877, uint32_t(1)); }); });
for (Walk t245878(l_104095); t245878.next();) { const Value t245879 = listOf(t245878.now()); Value id_104118 = element(t245879, 0.0); Value share9_104119 = element(t245879, 1.0); Value box11_104120 = element(t245879, 2.0); Value fall3_104121 = element(t245879, 3.0); Value take3_104122 = element(t245879, 4.0); Value size2_104123 = element(t245879, 5.0); Value expo_104124 = element(t245879, 6.0); Value col_104125 = element(t245879, 7.0); Value a2_104126 = element(t245879, 8.0); Value t245880 = element(t245879, 9.0); if (t245880.undef()) t245880 = Value(0.0); Value wander2_104127 = t245880; Value t245881 = element(t245879, 10.0); if (t245881.undef()) t245881 = Value(0.0); Value leaf4_104128 = t245881; Value t245882 = element(t245879, 11.0); if (t245882.undef()) t245882 = null; Value puff3_104129 = t245882; Value t245883 = element(t245879, 12.0); if (t245883.undef()) t245883 = null; Value own9_104130 = t245883;
{
Value w_104131 = ({ const Value t245885 = get(self, NM(474), SITE(156236)); const Value t245886 = id_104118; Value t245884 = element(t245885, t245886); if (!truthy(t245884)) { t245884 = made(SHAPE(2410), {Value(0.0), Value(0.0), Value(0.0)}); put(t245885, t245886, t245884); } t245884; }); Value v_104132 = listed({Value((num(element(wind_104085, 0.0)) * num(take3_104122))), Value((-num(fall3_104121))), Value((num(element(wind_104085, 2.0)) * num(take3_104122)))});
(void)({ const Value t245889 = ({ const Value t245887[] = {({ Value t245888 = get(w_104131, NM(7), SITE(156237)); add(t245888, Value((num(element(v_104132, 0.0)) * num(dt_104086)))); }), element(box11_104120, 0.0)}; call(G.mod3_4907, undefined, t245887, uint32_t(2)); }); set(w_104131, NM(7), t245889, SITE(156238)); t245889; });
(void)({ const Value t245892 = ({ const Value t245890[] = {({ Value t245891 = get(w_104131, NM(8), SITE(156239)); add(t245891, Value((num(element(v_104132, 1.0)) * num(dt_104086)))); }), element(box11_104120, 1.0)}; call(G.mod3_4907, undefined, t245890, uint32_t(2)); }); set(w_104131, NM(8), t245892, SITE(156240)); t245892; });
(void)({ const Value t245895 = ({ const Value t245893[] = {({ Value t245894 = get(w_104131, NM(493), SITE(156241)); add(t245894, Value((num(element(v_104132, 2.0)) * num(dt_104086)))); }), element(box11_104120, 2.0)}; call(G.mod3_4907, undefined, t245893, uint32_t(2)); }); set(w_104131, NM(493), t245895, SITE(156242)); t245895; });
double m3_104133 = (truthy(puff3_104129) ? Jmax(1.0, Jround(({ double t245896 = (num(share9_104119) * G.MOST17_4908); (t245896 * num(get(self, NM(802), SITE(156243)))); }))) : Jround(({ double t245899 = ({ Value t245898 = ({ const Value t245897[] = {share9_104119}; call(G.clamp4_264, undefined, t245897, uint32_t(1)); }); (num(t245898) * G.MOST17_4908); }); (t245899 * num(get(self, NM(802), SITE(156244)))); })));
if (((m3_104133 < 4.0) && !truthy(puff3_104129))) {
continue;
}
(void)(n3_104102 = (n3_104102 + m3_104133));
double ahead3_104134 = 0.36; Value C7_104135 = listed({Value((({ Value t245900 = element(fw_104088, 0.0); (num(t245900) * num(element(box11_104120, 0.0))); }) * ahead3_104134)), Value((num(element(box11_104120, 1.0)) * 0.22)), Value((({ Value t245901 = element(fw_104088, 2.0); (num(t245901) * num(element(box11_104120, 2.0))); }) * ahead3_104134))});
(void)({ const Value t245902 = gl_104094; ({ const Value t245903[] = {TX(178), box11_104120}; invoke(t245902, NM(76), SITE(156245), t245903, uint32_t(2)); }); });
(void)({ const Value t245904 = gl_104094; ({ const Value t245905[] = {TX(5200), listed({({ const Value t245906[] = {Value(({ Value t245907 = get(w_104131, NM(7), SITE(156246)); (num(t245907) - num(element(E2_104083, 0.0))); })), element(box11_104120, 0.0)}; call(G.mod3_4907, undefined, t245906, uint32_t(2)); }), ({ const Value t245908[] = {Value(({ Value t245909 = get(w_104131, NM(8), SITE(156247)); (num(t245909) - num(element(E2_104083, 1.0))); })), element(box11_104120, 1.0)}; call(G.mod3_4907, undefined, t245908, uint32_t(2)); }), ({ const Value t245910[] = {Value(({ Value t245911 = get(w_104131, NM(493), SITE(156248)); (num(t245911) - num(element(E2_104083, 2.0))); })), element(box11_104120, 2.0)}; call(G.mod3_4907, undefined, t245910, uint32_t(2)); })})}; invoke(t245904, NM(76), SITE(156249), t245905, uint32_t(2)); }); });
(void)({ const Value t245912 = gl_104094; ({ const Value t245913[] = {TX(287), C7_104135}; invoke(t245912, NM(76), SITE(156250), t245913, uint32_t(2)); }); });
(void)({ const Value t245914 = gl_104094; ({ const Value t245915[] = {TX(13989), listed({Value((({ Value t245916 = element(v_104132, 0.0); (num(t245916) - num(element(V5_104084, 0.0))); }) * num(expo_104124))), Value((({ Value t245917 = element(v_104132, 1.0); (num(t245917) - num(element(V5_104084, 1.0))); }) * num(expo_104124))), Value((({ Value t245918 = element(v_104132, 2.0); (num(t245918) - num(element(V5_104084, 2.0))); }) * num(expo_104124)))})}; invoke(t245914, NM(76), SITE(156251), t245915, uint32_t(2)); }); });
(void)({ const Value t245919 = gl_104094; ({ const Value t245920[] = {TX(13990), listed({Value((num(element(col_104125, 0.0)) / 255.0)), Value((num(element(col_104125, 1.0)) / 255.0)), Value((num(element(col_104125, 2.0)) / 255.0)), a2_104126})}; invoke(t245919, NM(76), SITE(156252), t245920, uint32_t(2)); }); });
(void)({ const Value t245921 = gl_104094; ({ const Value t245922[] = {TX(13991), ({ const Value t245923 = own9_104130; truthy(t245923) ? t245923 : G.PALE4_4909; })}; invoke(t245921, NM(76), SITE(156253), t245922, uint32_t(2)); }); });
(void)({ const Value t245924 = gl_104094; ({ const Value t245925[] = {TX(13956), listed({size2_104123, wander2_104127, (truthy(puff3_104129) ? add(leaf4_104128, Value(4.0)) : leaf4_104128), Value((truthy(({ const bool t245926 = equal(element(id_104118, 0.0), TX(75)); t245926 ? Value(t245926) : leaf4_104128; })) ? 0.0 : 1.0))})}; invoke(t245924, NM(76), SITE(156254), t245925, uint32_t(2)); }); });
if (truthy(puff3_104129)) {
{
(void)({ const Value t245927 = gl_104094; ({ const Value t245928[] = {TX(1968), listed({Value((num(element(fw_104088, 0.0)) * num(grade_104090))), y02_104089, Value((num(element(fw_104088, 2.0)) * num(grade_104090)))})}; invoke(t245927, NM(76), SITE(156255), t245928, uint32_t(2)); }); });
(void)({ const Value t245929 = gl_104094; ({ const Value t245930[] = {TX(924), (truthy(get(puff3_104129, NM(780), SITE(156259))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104129, NM(87), SITE(156256))}) : listed({get(puff3_104129, NM(319), SITE(156257)), get(puff3_104129, NM(320), SITE(156258)), Value(0.0), Value(1.0)}))}; invoke(t245929, NM(76), SITE(156260), t245930, uint32_t(2)); }); });
}
}
(void)({ const Value t245931 = gl_104094; ({ const Value t245932[] = {get(self, NM(1889), SITE(156261)), Value(0.0), Value((m3_104133 * 6.0))}; invoke(t245931, NM(451), SITE(156262), t245932, uint32_t(3)); }); });
}
}
Value hit3_104103 = ((r4_104096 > 0.05) ? ({ const Value t245933[] = {Value((r4_104096 * 1.1))}; call(G.clamp4_264, undefined, t245933, uint32_t(1)); }) : (less(get(h4_104093, NM(1368), SITE(156264)), Value(0.05), 1) ? get(h4_104093, NM(1368), SITE(156263)) : Value(0.0)));
if (truthy(hit3_104103)) {
{
bool hail_104136 = (r4_104096 <= 0.05); Value box11_104137 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104138 = Jround(({ double t245934 = (num(hit3_104103) * 1500.0); (t245934 * num(get(self, NM(802), SITE(156265)))); })); Value c2_104139 = ({ const Value t245935 = K2_104081; ({ const Value t245936[] = {sky3_104099, WHITE36_104098, Value((0.03 + (0.45 * num(get(L5_104082, NM(576), SITE(156266))))))}; invoke(t245935, NM(556), SITE(156267), t245936, uint32_t(3)); }); });
(void)({ const Value t245937 = gl_104094; ({ const Value t245938[] = {TX(178), box11_104137}; invoke(t245937, NM(76), SITE(156268), t245938, uint32_t(2)); }); });
(void)({ const Value t245939 = gl_104094; ({ const Value t245940[] = {TX(5200), listed({({ const Value t245941[] = {Value((-num(element(E2_104083, 0.0)))), Value(26.0)}; call(G.mod3_4907, undefined, t245941, uint32_t(2)); }), Value(0.0), ({ const Value t245942[] = {Value((-num(element(E2_104083, 2.0)))), Value(26.0)}; call(G.mod3_4907, undefined, t245942, uint32_t(2)); })})}; invoke(t245939, NM(76), SITE(156269), t245940, uint32_t(2)); }); });
(void)({ const Value t245943 = gl_104094; ({ const Value t245944[] = {TX(287), listed({Value((num(element(fw_104088, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104088, 2.0)) * 11.0))})}; invoke(t245943, NM(76), SITE(156270), t245944, uint32_t(2)); }); });
(void)({ const Value t245945 = gl_104094; ({ const Value t245946[] = {TX(13989), listed({Value((num(element(fw_104088, 0.0)) * num(grade_104090))), y02_104089, Value((num(element(fw_104088, 2.0)) * num(grade_104090)))})}; invoke(t245945, NM(76), SITE(156271), t245946, uint32_t(2)); }); });
(void)({ const Value t245947 = gl_104094; ({ const Value t245948[] = {TX(13990), listed({Value((num(element(c2_104139, 0.0)) / 255.0)), Value((num(element(c2_104139, 1.0)) / 255.0)), Value((num(element(c2_104139, 2.0)) / 255.0)), Value((hail_104136 ? 0.9 : 0.5))})}; invoke(t245947, NM(76), SITE(156272), t245948, uint32_t(2)); }); });
(void)({ const Value t245949 = gl_104094; ({ const Value t245950[] = {TX(13991), G.PALE4_4909}; invoke(t245949, NM(76), SITE(156273), t245950, uint32_t(2)); }); });
(void)({ const Value t245951 = gl_104094; ({ const Value t245952[] = {TX(13956), listed({Value((hail_104136 ? 0.012 : 0.03)), Value(0.0), Value((hail_104136 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t245951, NM(76), SITE(156274), t245952, uint32_t(2)); }); });
(void)({ const Value t245953 = gl_104094; ({ const Value t245954[] = {get(self, NM(1889), SITE(156275)), Value(0.0), Value((m3_104138 * 6.0))}; invoke(t245953, NM(451), SITE(156276), t245954, uint32_t(3)); }); });
}
}
(void)({ const Value t245955 = g_104101; ({ const Value t245956[] = {Value(true)}; invoke(t245955, NM(1827), SITE(156277), t245956, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104102);
}
// function 148557
Value w17649(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK15_4939, G.FAR12_4940});
}
// trail 148690
Value w17675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104381 = c[0]; Value r4_104382 = c[1]; Value c2_104383 = c[2]; Value a2_104384 = c[3]; Value d_104385 = c[4]; 
Value l_104386 = get(self, NM(3621), SITE(156658)); Value i_104387 = get(self, NM(3625), SITE(156659));
if ((({ Value t246488 = add(i_104387, Value(54.0)); less(t246488, lengthOf(l_104386, SITE(156660)), 1); }) || less(a2_104384, Value(0.01), 0))) {
return undefined;
}
Value e_104388 = get(self, NM(287), SITE(156661)); Value A3_104389 = listed({Value(({ Value t246489 = element(p_104381, 0.0); (num(t246489) - num(element(e_104388, 0.0))); })), Value(({ Value t246490 = element(p_104381, 1.0); (num(t246490) - num(element(e_104388, 1.0))); })), Value(({ Value t246491 = element(p_104381, 2.0); (num(t246491) - num(element(e_104388, 2.0))); }))}); double n3_104390 = ({ Value t246492 = element(d_104385, 0.0); Value t246493 = element(d_104385, 1.0); Jhypot({num(t246492), num(t246493), num(element(d_104385, 2.0))}); });
if (((n3_104390 < 0.3) || (({ double t246496 = ({ Value t246494 = element(A3_104389, 0.0); (num(t246494) * num(element(get(self, NM(1822), SITE(156662)), 0.0))); }); (t246496 + ({ Value t246495 = element(A3_104389, 2.0); (num(t246495) * num(element(get(self, NM(1822), SITE(156663)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_104391 = listed({({ Value t246497 = element(A3_104389, 0.0); add(t246497, Value((num(element(d_104385, 0.0)) / 2.0))); }), ({ Value t246498 = element(A3_104389, 1.0); add(t246498, Value((num(element(d_104385, 1.0)) / 2.0))); }), ({ Value t246499 = element(A3_104389, 2.0); add(t246499, Value((num(element(d_104385, 2.0)) / 2.0))); })});
Value X_104392 = listed({Value(({ double t246502 = ({ Value t246500 = element(d_104385, 1.0); (num(t246500) * num(element(m3_104391, 2.0))); }); (t246502 - ({ Value t246501 = element(d_104385, 2.0); (num(t246501) * num(element(m3_104391, 1.0))); })); })), Value(({ double t246505 = ({ Value t246503 = element(d_104385, 2.0); (num(t246503) * num(element(m3_104391, 0.0))); }); (t246505 - ({ Value t246504 = element(d_104385, 0.0); (num(t246504) * num(element(m3_104391, 2.0))); })); })), Value(({ double t246508 = ({ Value t246506 = element(d_104385, 0.0); (num(t246506) * num(element(m3_104391, 1.0))); }); (t246508 - ({ Value t246507 = element(d_104385, 1.0); (num(t246507) * num(element(m3_104391, 0.0))); })); }))});
double q2_104393 = (num(r4_104382) / Jmax(0.000001, ({ Value t246509 = element(X_104392, 0.0); Value t246510 = element(X_104392, 1.0); Jhypot({num(t246509), num(t246510), num(element(X_104392, 2.0))}); })));
(void)(X_104392 = ({ const Value t246511 = X_104392; ({ const Value t246512[] = {Value(function(w17676, "", 1, {Value(q2_104393)}, 2))}; invoke(t246511, NM(16), SITE(156664), t246512, uint32_t(1)); }); }));
Value j_104394 = i_104387;
for (Walk t246513(G.CORN2_4958); t246513.next();) { const Value t246514 = listOf(t246513.now()); Value u_104396 = element(t246514, 0.0); Value v_104397 = element(t246514, 1.0);
{
double t_104398 = (less(v_104397, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_104399 = 0.0;
for (; (k_104399 < 3.0); (k_104399 = (k_104399 + 1.0))) {
(void)({ double t246521 = ({ const double t246519 = num(j_104394); j_104394 = Value((t246519 + 1.0)); t246519; }); ({ const Value t246520 = ({ Value t246518 = ({ Value t246517 = element(A3_104389, k_104399); add(t246517, Value((num(({ Value t246516 = X_104392; element(t246516, k_104399); })) * num(u_104396)))); }); add(t246518, Value((num(element(d_104385, k_104399)) * t_104398))); }); put(l_104386, Value(t246521), t246520); t246520; }); });
} }
(void)({ const Value t246523 = u_104396; put(l_104386, Value(({ const double t246522 = num(j_104394); j_104394 = Value((t246522 + 1.0)); t246522; })), t246523); t246523; });
(void)({ const double t246525 = 0.0; put(l_104386, Value(({ const double t246524 = num(j_104394); j_104394 = Value((t246524 + 1.0)); t246524; })), Value(t246525)); t246525; });
(void)({ double t246528 = ({ const double t246526 = num(j_104394); j_104394 = Value((t246526 + 1.0)); t246526; }); ({ const Value t246527 = element(c2_104383, 0.0); put(l_104386, Value(t246528), t246527); t246527; }); });
(void)({ double t246531 = ({ const double t246529 = num(j_104394); j_104394 = Value((t246529 + 1.0)); t246529; }); ({ const Value t246530 = element(c2_104383, 1.0); put(l_104386, Value(t246531), t246530); t246530; }); });
(void)({ double t246534 = ({ const double t246532 = num(j_104394); j_104394 = Value((t246532 + 1.0)); t246532; }); ({ const Value t246533 = element(c2_104383, 2.0); put(l_104386, Value(t246534), t246533); t246533; }); });
(void)({ const Value t246536 = (truthy(t_104398) ? Value(0.0) : a2_104384); put(l_104386, Value(({ const double t246535 = num(j_104394); j_104394 = Value((t246535 + 1.0)); t246535; })), t246536); t246536; });
}
}
(void)({ const Value t246537 = j_104394; set(self, NM(3625), t246537, SITE(156665)); t246537; });
return undefined;
}
// R6 150415
Value f17840(double r4_105460, Value A3_105436, double cb_105442, double sb_105443) { 
return listed({add(get(A3_105436, NM(125), SITE(159481)), Value((cb_105442 * r4_105460))), add(get(A3_105436, NM(4), SITE(159482)), Value((sb_105443 * r4_105460)))});
}
// bead 150588
Value w17850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_105597 = c[0]; Value p_105598 = c[1]; Value k_105599 = c[2]; const Value t249775 = listOf(c[3]); Value low9_105600 = element(t249775, 0.0); Value sky3_105601 = element(t249775, 1.0); 
double x02_105602 = 99.0; double x12_105603 = (-99.0); double y02_105604 = 99.0; double y12_105605 = (-99.0);
for (Walk t249776(get(p_105598, NM(192), SITE(159621))); t249776.next();) { const Value t249777 = listOf(t249776.now()); Value a2_105610 = element(t249777, 0.0); Value b_105611 = element(t249777, 1.0);
{
(void)(x02_105602 = Jmin(x02_105602, num(a2_105610)));
(void)(x12_105603 = Jmax(x12_105603, num(a2_105610)));
(void)(y02_105604 = Jmin(y02_105604, num(b_105611)));
}
}
{ double a2_105612 = x02_105602;
for (; ({ double t249779 = a2_105612; (t249779 <= x12_105603); }); (void)(a2_105612 = (a2_105612 + 3.0))) {
(void)(y12_105605 = ({ double t249782 = y12_105605; Jmax(t249782, num(({ const Value t249780 = p_105598; ({ const Value t249781[] = {Value(a2_105612), Value(1.0)}; invoke(t249780, NM(159), SITE(159622), t249781, uint32_t(2)); }); }))); }));
} }
(void)(y12_105605 = ({ double t249783 = (y02_105604 + 1.0); Jmax(t249783, (y12_105605 + 1.0)); }));
Value c2_105606 = ({ const Value t249784 = global(NM(5), SITE(159623)); ({ const Value t249785[] = {TX(19)}; invoke(t249784, NM(41), SITE(159624), t249785, uint32_t(1)); }); }); double w_105607 = ({ double t249786 = x12_105603; (t249786 - x02_105602); }); double h4_105608 = ({ double t249787 = y12_105605; (t249787 - y02_105604); });
(void)({ const double t249788 = Jmax(1.0, std::ceil((w_105607 * num(k_105599)))); set(c2_105606, NM(29), Value(t249788), SITE(159625)); t249788; });
(void)({ const double t249789 = Jmax(1.0, std::ceil((h4_105608 * num(k_105599)))); set(c2_105606, NM(42), Value(t249789), SITE(159626)); t249789; });
Value x_105609 = ({ const Value t249790 = c2_105606; ({ const Value t249791[] = {TX(20)}; invoke(t249790, NM(43), SITE(159627), t249791, uint32_t(1)); }); });
(void)({ const Value t249792 = x_105609; ({ const Value t249793[] = {Value((num(get(c2_105606, NM(29), SITE(159628))) / w_105607)), Value((num(get(c2_105606, NM(42), SITE(159629))) / h4_105608))}; invoke(t249792, NM(188), SITE(159630), t249793, uint32_t(2)); }); });
(void)({ const Value t249794 = x_105609; ({ const Value t249795[] = {Value((-x02_105602)), Value((-y02_105604))}; invoke(t249794, NM(187), SITE(159631), t249795, uint32_t(2)); }); });
(void)({ const Value t249797 = ({ const Value t249796[] = {low9_105600, Value(0.42)}; call(G.css7_4984, undefined, t249796, uint32_t(2)); }); set(x_105609, NM(27), t249797, SITE(159632)); t249797; });
(void)({ const Value t249798 = x_105609; ({ const Value t249799[] = {element(P15_105597, 0.0)}; invoke(t249798, NM(204), SITE(159633), t249799, uint32_t(1)); }); });
(void)({ const Value t249801 = ({ const Value t249800[] = {sky3_105601, Value(0.85)}; call(G.css7_4984, undefined, t249800, uint32_t(2)); }); set(x_105609, NM(27), t249801, SITE(159634)); t249801; });
(void)({ const Value t249802 = x_105609; ({ const Value t249803[] = {element(P15_105597, 1.0)}; invoke(t249802, NM(204), SITE(159635), t249803, uint32_t(1)); }); });
return made(SHAPE(2444), {c2_105606, Value(x02_105602), Value(y02_105604), Value(w_105607), Value(h4_105608)});
}
// truck 153567
Value w18047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106795 = c[0]; Value v_106796 = c[1]; 
Value r4_106797 = get(self, NM(2255), SITE(162552));
if (!truthy(r4_106797)) {
return undefined;
}
Value k_106798 = get(v_106796, NM(152), SITE(162553)); Value y_106799 = get(v_106796, NM(8), SITE(162554)); Value X_106800 = ({ const Value t253338 = v_106796; ({ const Value t253339[] = {get(r4_106797, NM(7), SITE(162555))}; invoke(t253338, NM(477), SITE(162556), t253339, uint32_t(1)); }); });
if ((less(X_106800, Value((-20.0)), 0) || ({ double t253340 = (num(X_106800) - (7.0 * num(k_106798))); less(Value(t253340), get(v_106796, NM(4), SITE(162557)), 1); }))) {
return undefined;
}

Value Tn_106803 = ({ const Value t253341 = get(self, NM(372), SITE(162558)); truthy(t253341) ? t253341 : Value(function(w18050, "", 1, {}, 2)); });
(void)({ const Value t253343 = ({ const Value t253342 = get(self, NM(2769), SITE(162559)); truthy(t253342) ? t253342 : G.EDGE6_5051; }); set(x_106795, NM(289), t253343, SITE(162560)); t253343; });
(void)({ const Value t253345 = ({ const Value t253344[] = {TX(14065)}; call(Tn_106803, undefined, t253344, uint32_t(1)); }); set(x_106795, NM(27), t253345, SITE(162561)); t253345; });
(void)({ const double t253346 = 1.2; set(x_106795, NM(290), Value(t253346), SITE(162562)); t253346; });
(void)({ const Value t253347 = x_106795; invoke(t253347, NM(119), SITE(162563), nullptr, uint32_t(0)); });
{ double i_106808 = 0.0;
for (; ({ double t253349 = i_106808; less(Value(t253349), lengthOf(G.TRUCK_5079, SITE(162564)), 0); }); (void)(i_106808 = (i_106808 + 2.0))) {
(void)({ const Value t253350 = x_106795; ({ const Value t253351[] = {Value(f18048(({ Value t253352 = G.TRUCK_5079; element(t253352, i_106808); }), X_106800, k_106798)), Value(f18049(({ Value t253353 = G.TRUCK_5079; element(t253353, (i_106808 + 1.0)); }), y_106799, k_106798))}; invoke(t253350, NM(276), SITE(162565), t253351, uint32_t(2)); }); });
} }
(void)({ const Value t253354 = x_106795; invoke(t253354, NM(277), SITE(162566), nullptr, uint32_t(0)); });
(void)({ const Value t253355 = x_106795; invoke(t253355, NM(204), SITE(162567), nullptr, uint32_t(0)); });
(void)({ const Value t253356 = x_106795; invoke(t253356, NM(291), SITE(162568), nullptr, uint32_t(0)); });
(void)({ const Value t253357 = x_106795; invoke(t253357, NM(119), SITE(162569), nullptr, uint32_t(0)); });
(void)({ const Value t253358 = x_106795; ({ const Value t253359[] = {Value(f18048(Value(3.75), X_106800, k_106798)), Value(f18049(Value(2.1), y_106799, k_106798))}; invoke(t253358, NM(326), SITE(162570), t253359, uint32_t(2)); }); });
(void)({ const Value t253360 = x_106795; ({ const Value t253361[] = {Value(f18048(Value(4.6), X_106800, k_106798)), Value(f18049(Value(2.1), y_106799, k_106798))}; invoke(t253360, NM(276), SITE(162571), t253361, uint32_t(2)); }); });
(void)({ const Value t253362 = x_106795; ({ const Value t253363[] = {Value(f18048(Value(5.02), X_106800, k_106798)), Value(f18049(Value(1.45), y_106799, k_106798))}; invoke(t253362, NM(276), SITE(162572), t253363, uint32_t(2)); }); });
(void)({ const Value t253364 = x_106795; ({ const Value t253365[] = {Value(f18048(Value(3.75), X_106800, k_106798)), Value(f18049(Value(1.45), y_106799, k_106798))}; invoke(t253364, NM(276), SITE(162573), t253365, uint32_t(2)); }); });
(void)({ const Value t253366 = x_106795; invoke(t253366, NM(277), SITE(162574), nullptr, uint32_t(0)); });
(void)({ const Value t253368 = ({ const Value t253367[] = {TX(14066)}; call(Tn_106803, undefined, t253367, uint32_t(1)); }); set(x_106795, NM(27), t253368, SITE(162575)); t253368; });
(void)({ const Value t253369 = x_106795; invoke(t253369, NM(204), SITE(162576), nullptr, uint32_t(0)); });
(void)({ const Value t253370 = x_106795; invoke(t253370, NM(291), SITE(162577), nullptr, uint32_t(0)); });
(void)({ const Value t253372 = ({ const Value t253371[] = {TX(2928)}; call(Tn_106803, undefined, t253371, uint32_t(1)); }); set(x_106795, NM(289), t253372, SITE(162578)); t253372; });
(void)({ const double t253373 = 1.6; set(x_106795, NM(290), Value(t253373), SITE(162579)); t253373; });
(void)({ const Value t253374 = x_106795; invoke(t253374, NM(119), SITE(162580), nullptr, uint32_t(0)); });
(void)({ const Value t253375 = x_106795; ({ const Value t253376[] = {Value(f18048(Value(2.3), X_106800, k_106798)), Value(f18049(Value(1.0), y_106799, k_106798))}; invoke(t253375, NM(326), SITE(162581), t253376, uint32_t(2)); }); });
(void)({ const Value t253377 = x_106795; ({ const Value t253378[] = {Value(f18048(Value(0.15), X_106800, k_106798)), Value(f18049(Value(2.1), y_106799, k_106798))}; invoke(t253377, NM(276), SITE(162582), t253378, uint32_t(2)); }); });
(void)({ const Value t253379 = x_106795; ({ const Value t253380[] = {Value(f18048(Value(1.2), X_106800, k_106798)), Value(f18049(Value(1.0), y_106799, k_106798))}; invoke(t253379, NM(276), SITE(162583), t253380, uint32_t(2)); }); });
(void)({ const Value t253381 = x_106795; ({ const Value t253382[] = {Value(f18048(Value(0.15), X_106800, k_106798)), Value(f18049(Value(2.1), y_106799, k_106798))}; invoke(t253381, NM(326), SITE(162584), t253382, uint32_t(2)); }); });
(void)({ const Value t253383 = x_106795; ({ const Value t253384[] = {Value(f18048(({ const Value t253385[] = {Value(0.15), Value((-0.5)), get(r4_106797, NM(3801), SITE(162585))}; call(G.mix12_5014, undefined, t253385, uint32_t(3)); }), X_106800, k_106798)), Value(f18049(({ const Value t253386[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_106797, NM(145), SITE(162586)))))), get(r4_106797, NM(3801), SITE(162587))}; call(G.mix12_5014, undefined, t253386, uint32_t(3)); }), y_106799, k_106798))}; invoke(t253383, NM(276), SITE(162588), t253384, uint32_t(2)); }); });
(void)({ const Value t253387 = x_106795; invoke(t253387, NM(291), SITE(162589), nullptr, uint32_t(0)); });
for (Walk t253388(listed({Value(1.25), Value(5.1)})); t253388.next();) { Value q2_106809 = t253388.now();
{
double a2_106810 = f18048(q2_106809, X_106800, k_106798); double b_106811 = f18049(Value(0.42), y_106799, k_106798); double R6_106812 = (0.42 * num(k_106798));
(void)({ const double t253389 = 1.1; set(x_106795, NM(290), Value(t253389), SITE(162590)); t253389; });
(void)({ const Value t253391 = ({ const Value t253390 = get(self, NM(2769), SITE(162591)); truthy(t253390) ? t253390 : G.EDGE6_5051; }); set(x_106795, NM(289), t253391, SITE(162592)); t253391; });
for (Walk t253392(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2781)}), listed({Value(0.46), TX(14067)}), listed({Value(0.2), TX(12156)})})); t253392.next();) { const Value t253393 = listOf(t253392.now()); Value m3_106813 = element(t253393, 0.0); Value c2_106814 = element(t253393, 1.0);
{
(void)({ const Value t253395 = ({ const Value t253394[] = {c2_106814}; call(Tn_106803, undefined, t253394, uint32_t(1)); }); set(x_106795, NM(27), t253395, SITE(162593)); t253395; });
(void)({ const Value t253396 = x_106795; invoke(t253396, NM(119), SITE(162594), nullptr, uint32_t(0)); });
(void)({ const Value t253397 = x_106795; ({ const Value t253398[] = {Value(a2_106810), Value(b_106811), Value((R6_106812 * num(m3_106813))), Value(0.0), Value(G.TAU63_5008)}; invoke(t253397, NM(275), SITE(162595), t253398, uint32_t(5)); }); });
(void)({ const Value t253399 = x_106795; invoke(t253399, NM(204), SITE(162596), nullptr, uint32_t(0)); });
if (less(m3_106813, Value(0.5), 1)) {
(void)({ const Value t253400 = x_106795; invoke(t253400, NM(291), SITE(162597), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t253402 = ({ const Value t253401[] = {TX(446)}; call(Tn_106803, undefined, t253401, uint32_t(1)); }); set(x_106795, NM(27), t253402, SITE(162598)); t253402; });
{ double n3_106815 = 0.0;
for (; (n3_106815 < 6.0); (n3_106815 = (n3_106815 + 1.0))) {
{
Value u_106816 = ({ Value t253405 = get(r4_106797, NM(4), SITE(162599)); add(t253405, Value((({ double t253404 = n3_106815; (t253404 * G.TAU63_5008); }) / 6.0))); });
(void)({ const Value t253406 = x_106795; invoke(t253406, NM(119), SITE(162600), nullptr, uint32_t(0)); });
(void)({ const Value t253407 = x_106795; ({ const Value t253408[] = {Value((a2_106810 + ((std::cos(num(u_106816)) * R6_106812) * 0.36))), Value((b_106811 + ((std::sin(num(u_106816)) * R6_106812) * 0.36))), Value((R6_106812 * 0.075)), Value(0.0), Value(G.TAU63_5008)}; invoke(t253407, NM(275), SITE(162601), t253408, uint32_t(5)); }); });
(void)({ const Value t253409 = x_106795; invoke(t253409, NM(204), SITE(162602), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_106804 = std::sin((num(get(self, NM(502), SITE(162603))) * 9.0));
(void)({ const Value t253410 = ((s2_106804 > 0.0) ? get(G.C_30, NM(32), SITE(162604)) : TX(14068)); set(x_106795, NM(27), t253410, SITE(162605)); t253410; });
(void)({ const Value t253411 = x_106795; ({ const Value t253412[] = {Value(f18048(Value(4.2), X_106800, k_106798)), Value(f18049(Value(2.38), y_106799, k_106798)), Value((0.3 * num(k_106798))), Value((0.12 * num(k_106798)))}; invoke(t253411, NM(46), SITE(162606), t253412, uint32_t(4)); }); });
if ((s2_106804 > 0.4)) {
{
(void)({ const Value t253413 = get(G.C_30, NM(32), SITE(162607)); set(x_106795, NM(289), t253413, SITE(162608)); t253413; });
(void)({ const double t253414 = 0.5; set(x_106795, NM(30), Value(t253414), SITE(162609)); t253414; });
(void)({ const double t253415 = 1.0; set(x_106795, NM(290), Value(t253415), SITE(162610)); t253415; });
(void)({ const Value t253416 = x_106795; invoke(t253416, NM(119), SITE(162611), nullptr, uint32_t(0)); });
{ double d_106817 = (-1.0);
for (; (d_106817 < 2.0); (void)(d_106817 = (d_106817 + 2.0))) {
{
(void)({ const Value t253418 = x_106795; ({ const Value t253419[] = {Value(({ double t253420 = f18048(Value(4.05), X_106800, k_106798); (t253420 + ((d_106817 * 0.4) * num(k_106798))); })), Value(f18049(Value(2.45), y_106799, k_106798))}; invoke(t253418, NM(326), SITE(162612), t253419, uint32_t(2)); }); });
(void)({ const Value t253421 = x_106795; ({ const Value t253422[] = {Value(({ double t253423 = f18048(Value(4.05), X_106800, k_106798); (t253423 + ((d_106817 * 0.8) * num(k_106798))); })), Value(f18049(Value(2.6), y_106799, k_106798))}; invoke(t253421, NM(276), SITE(162613), t253422, uint32_t(2)); }); });
}
} }
(void)({ const Value t253424 = x_106795; invoke(t253424, NM(291), SITE(162614), nullptr, uint32_t(0)); });
(void)({ const double t253425 = 1.0; set(x_106795, NM(30), Value(t253425), SITE(162615)); t253425; });
}
}
return undefined;
}
// thrown 154088
Value w18080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107089 = c[0]; Value e_107090 = c[1]; Value X_107091 = c[2]; 
Value a2_107092 = ({ Value t254151; t254151 = ({ const Value t254152 = get(self, NM(767), SITE(163281)); if (t254152.none()) goto L254150; get(t254152, NM(1778), SITE(163282)); }); L254150: t254151; }); Value s2_107093 = ({ Value t254154; t254154 = ({ const Value t254155 = a2_107092; if (t254155.none()) goto L254153; get(t254155, NM(103), SITE(163283)); }); L254153: t254154; });
if ((!truthy(s2_107093) || !equal(get(self, NM(83), SITE(163284)), TX(2787)))) {
return o_107089;
}
Value n3_107094 = ({ const Value t254156[] = {Value((num(get(self, NM(174), SITE(163285))) / 0.08))}; call(G.clamp20_5086, undefined, t254156, uint32_t(1)); }); Value lean6_107095 = element(s2_107093, 1.0); Value y_107096 = add(({ Value t254158 = element(s2_107093, 0.0); add(t254158, ({ const Value t254157 = get(a2_107092, NM(8), SITE(163286)); truthy(t254157) ? t254157 : Value(0.0); })); }), Value((std::cos(num(lean6_107095)) * 0.62))); double x_107097 = ((({ Value t254160 = get(a2_107092, NM(7), SITE(163287)); Jmin(num(t254160), num(({ const Value t254159 = self; invoke(t254159, NM(1150), SITE(163288), nullptr, uint32_t(0)); }))); }) - num(X_107091)) + (std::sin(num(lean6_107095)) * 0.3));
(void)({ const Value t254162 = ({ const Value t254161[] = {get(o_107089, NM(116), SITE(163289)), Value((x_107097 - num(element(e_107090, 2.0)))), n3_107094}; call(G.mix13_5087, undefined, t254161, uint32_t(3)); }); set(o_107089, NM(116), t254162, SITE(163290)); t254162; });
(void)({ const Value t254164 = ({ const Value t254163[] = {get(o_107089, NM(125), SITE(163291)), Value((Jmax(0.35, num(y_107096)) - num(element(e_107090, 1.0)))), n3_107094}; call(G.mix13_5087, undefined, t254163, uint32_t(3)); }); set(o_107089, NM(125), t254164, SITE(163292)); t254164; });
(void)({ const Value t254165 = o_107089; const Value t254167 = get(t254165, NM(61), SITE(163293)); const double t254168 = (num(t254167) * (1.0 - num(n3_107094))); set(t254165, NM(61), Value(t254168), SITE(163294)); t254168; });
(void)({ const double t254171 = (num(({ const Value t254169[] = {Value(({ double t254170 = ((-(num(lean6_107095) - 0.2)) * 0.6); (t254170 - (Jmax(0.0, num(element(s2_107093, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_5086, undefined, t254169, uint32_t(3)); })) * num(n3_107094)); set(o_107089, NM(380), Value(t254171), SITE(163295)); t254171; });
(void)({ const double t254174 = ({ double t254173 = (num(element(get(self, NM(492), SITE(163296)), 2.0)) * 0.22); (t254173 * num(({ const Value t254172[] = {Value((num(get(self, NM(174), SITE(163297))) / 0.5))}; call(G.ease11_5088, undefined, t254172, uint32_t(1)); }))); }); set(o_107089, NM(374), Value(t254174), SITE(163298)); t254174; });
(void)({ const double t254177 = ({ double t254176 = (num(element(get(self, NM(492), SITE(163299)), 1.0)) * 0.18); (t254176 * num(({ const Value t254175[] = {Value((num(get(self, NM(174), SITE(163300))) / 0.6))}; call(G.ease11_5088, undefined, t254175, uint32_t(1)); }))); }); set(o_107089, NM(847), Value(t254177), SITE(163301)); t254177; });
(void)({ const Value t254178 = n3_107094; set(o_107089, NM(1135), t254178, SITE(163302)); t254178; });
return o_107089;
}
// hear 155397
Value w18192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107816 = c[0]; Value bulb2_107817 = c[1]; 
Value Z7_107818 = (truthy(get(f3_107816, NM(62), SITE(165437))) ? null : get(self, NM(2514), SITE(165436))); Value cab3_107819 = ({ const Value t256325 = get(get(global(NM(5), SITE(165438)), NM(6), SITE(165439)), NM(18), SITE(165440)); ({ const Value t256326[] = {TX(5117)}; invoke(t256325, NM(2082), SITE(165441), t256326, uint32_t(1)); }); }); double y_107820 = (truthy(Z7_107818) ? Jround(num(({ Value t256330 = ({ Value t256327 = get(f3_107816, NM(8), SITE(165442)); add(t256327, element(Z7_107818, 1.0)); }); add(t256330, Value((truthy(cab3_107819) ? (-49.0) : (truthy(({ const Value t256329 = get(f3_107816, NM(260), SITE(165443)); !truthy(t256329) ? t256329 : ({ const Value t256328 = get(self, NM(1849), SITE(165444)); truthy(t256328) ? t256328 : Value(!truthy(get(f3_107816, NM(159), SITE(165445)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_107821 = (truthy(Z7_107818) ? Jround((num(({ Value t256331 = get(f3_107816, NM(7), SITE(165446)); add(t256331, element(Z7_107818, 0.0)); })) - 12.0)) : 0.0); Value at19_107822 = add(add(add(Value(y_107820), TX(254)), Value(r4_107821)), cab3_107819);
if ((!equal(get(self, NM(3855), SITE(165447)), at19_107822) || !truthy(call(G.speaks_5108, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t256332 = 0.0; set(self, NM(176), Value(t256332), SITE(165448)); t256332; });
}
(void)({ const Value t256333 = at19_107822; set(self, NM(3855), t256333, SITE(165449)); t256333; });
double low9_107823 = 0.0;
if (truthy(({ const Value t256335 = ({ const Value t256334 = Z7_107818; !truthy(t256334) ? t256334 : bulb2_107817; }); !truthy(t256335) ? t256335 : call(G.speaks_5108, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_107828 = 50.0; Value t_107829 = ({ const Value t256336 = get(self, NM(176), SITE(165450)); truthy(t256336) ? t256336 : Value(y_107820); }); Value end2_107830 = (truthy(cab3_107819) ? ({ const Value t256337 = get(self, NM(1595), SITE(165451)); ({ const Value t256338[] = {Value(0.0), Value(r4_107821)}; invoke(t256337, NM(1959), SITE(165452), t256338, uint32_t(2)); }); }) : (truthy(get(f3_107816, NM(159), SITE(165455))) ? ({ Value t256339 = get(f3_107816, NM(8), SITE(165453)); add(t256339, get(f3_107816, NM(159), SITE(165454))); }) : Value(1000000000.0)));
if ((less(t_107829, add(({ Value t256340 = get(f3_107816, NM(8), SITE(165456)); add(t256340, element(bulb2_107817, 1.0)); }), Value(3.0)), 0) && ({ Value t256342 = add(t_107829, Value(H7_107828)); less(t256342, Value((num(({ Value t256341 = get(f3_107816, NM(8), SITE(165457)); add(t256341, element(bulb2_107817, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_107823 = ({ double t256346 = Jround(num(add(({ Value t256343 = get(f3_107816, NM(8), SITE(165458)); add(t256343, element(bulb2_107817, 1.0)); }), Value(6.0)))); Jmax(t256346, (truthy(cab3_107819) ? Jround(num(({ Value t256345 = ({ Value t256344 = get(f3_107816, NM(8), SITE(165459)); add(t256344, element(Z7_107818, 1.0)); }); add(t256345, Value((truthy(get(f3_107816, NM(260), SITE(165460))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t256348 = low9_107823; !truthy(t256348) ? Value(t256348) : Value(({ double t256347 = (low9_107823 + H7_107828); (t256347 > (num(end2_107830) - 4.0)); })); }))) {
(void)(low9_107823 = 0.0);
}
}
}
if (truthy(low9_107823)) {
(void)({ const double t256349 = low9_107823; set(self, NM(176), Value(t256349), SITE(165461)); t256349; });
}
Value high4_107824 = ({ const bool t256355 = ((!truthy(get(f3_107816, NM(62), SITE(165462))) && !truthy(cab3_107819)) && !truthy(get(G.HUD_71, NM(551), SITE(165463)))); !t256355 ? Value(t256355) : ({ const bool t256354 = !truthy(get(self, NM(1849), SITE(165464))); t256354 ? Value(t256354) : ({ const Value t256353 = Z7_107818; !truthy(t256353) ? t256353 : Value(({ Value t256352 = add(({ const Value t256350 = get(self, NM(176), SITE(165465)); truthy(t256350) ? t256350 : Value(y_107820); }), Value(50.0)); less(t256352, Value((num(({ Value t256351 = get(f3_107816, NM(8), SITE(165466)); add(t256351, get(get(self, NM(103), SITE(165467)), NM(140), SITE(165468))); })) - 38.0)), 1); })); }); }); }); Value now4_107825 = add(({ Value t256357 = add(at19_107822, TX(254)); add(t256357, ({ const Value t256356 = get(self, NM(176), SITE(165469)); truthy(t256356) ? t256356 : Value(0.0); })); }), high4_107824);
if (equal(get(self, NM(3856), SITE(165470)), now4_107825)) {
return undefined;
}
(void)({ const Value t256358 = now4_107825; set(self, NM(3856), t256358, SITE(165471)); t256358; });
Value s2_107826 = get(({ const Value t256359 = global(NM(5), SITE(165472)); ({ const Value t256360[] = {TX(14087)}; invoke(t256359, NM(2575), SITE(165473), t256360, uint32_t(1)); }); }), NM(22), SITE(165474)); Value whole3_107827 = ({ const Value t256363 = high4_107824; truthy(t256363) ? t256363 : ({ const Value t256362 = ({ const Value t256361 = Z7_107818; !truthy(t256361) ? t256361 : cab3_107819; }); !truthy(t256362) ? t256362 : Value(!truthy(get(self, NM(176), SITE(165475)))); }); });
(void)({ const Value t256367 = (truthy(high4_107824) ? add(Value(Jround((({ Value t256365 = ({ Value t256364 = get(f3_107816, NM(8), SITE(165476)); add(t256364, get(f3_107816, NM(13), SITE(165477))); }); (num(t256365) - num(get(f3_107816, NM(1494), SITE(165478)))); }) - 1.0))), TX(8)) : (truthy(Z7_107818) ? add(({ const Value t256366 = get(self, NM(176), SITE(165479)); truthy(t256366) ? t256366 : Value(y_107820); }), TX(8)) : TX(2))); set(s2_107826, NM(13), t256367, SITE(165480)); t256367; });
(void)({ const Value t256369 = (truthy(({ const Value t256368 = Z7_107818; !truthy(t256368) ? t256368 : Value(!truthy(whole3_107827)); })) ? add(Value(Jround(((r4_107821 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_107826, NM(12), t256369, SITE(165481)); t256369; });
(void)({ const Value t256370 = (truthy(whole3_107827) ? TX(14115) : (truthy(Z7_107818) ? add(Value((r4_107821 - 12.0)), TX(8)) : TX(2))); set(s2_107826, NM(3857), t256370, SITE(165482)); t256370; });
(void)({ const Value t256373 = (truthy(({ const Value t256372 = Z7_107818; !truthy(t256372) ? t256372 : whole3_107827; })) ? (truthy(({ const Value t256371 = high4_107824; !truthy(t256371) ? t256371 : Value(less(global(NM(10), SITE(165483)), Value(680.0), 2)); })) ? TX(14116) : TX(14117)) : TX(2)); set(s2_107826, NM(3858), t256373, SITE(165484)); t256373; });
return undefined;
}
// add 155647
Value w18232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_107888 = c[0]; 
double id_107889 = ({ const Value t256519 = G.D8_5143; const double t256521 = num(get(t256519, NM(113), SITE(165612))); const double t256522 = (t256521 + 1.0); set(t256519, NM(113), Value(t256522), SITE(165613)); t256521; }); Value from4_107890 = ({ const Value t256523[] = {get(G.D8_5143, NM(219), SITE(165614))}; call(G.pre_5139, undefined, t256523, uint32_t(1)); }); Value n3_107891 = ({ const Value t256528 = ({ const Value t256526 = ({ const Value t256525 = ({ const Value t256524 = name_107888; truthy(t256524) ? t256524 : TX(2); }); invoke(t256525, NM(328), SITE(165615), nullptr, uint32_t(0)); }); ({ const Value t256527[] = {Value(0.0), Value(18.0)}; invoke(t256526, NM(74), SITE(165616), t256527, uint32_t(2)); }); }); truthy(t256528) ? t256528 : glue({TX(14130), Value((id_107889 + 1.0))}); });
for (Walk t256529(G.TAKE_5142); t256529.next();) { Value k_107892 = t256529.now();
{
Value v_107893 = ({ const Value t256530 = global(NM(3860), SITE(165617)); ({ const Value t256531[] = {add(from4_107890, k_107892)}; invoke(t256530, NM(3861), SITE(165618), t256531, uint32_t(1)); }); });
if (!looseEqual(v_107893, null)) {
(void)({ const Value t256532 = global(NM(3860), SITE(165619)); ({ const Value t256533[] = {add(({ const Value t256534[] = {Value(id_107889)}; call(G.pre_5139, undefined, t256534, uint32_t(1)); }), k_107892), v_107893}; invoke(t256532, NM(3863), SITE(165620), t256533, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256535 = get(G.D8_5143, NM(100), SITE(165621)); ({ const Value t256536[] = {made(SHAPE(2520), {Value(id_107889), n3_107891, ({ const Value t256537 = global(NM(768), SITE(165622)); invoke(t256537, NM(219), SITE(165623), nullptr, uint32_t(0)); })})}; invoke(t256535, NM(2), SITE(165624), t256536, uint32_t(1)); }); });
(void)({ const double t256538 = id_107889; set(G.D8_5143, NM(219), Value(t256538), SITE(165625)); t256538; });
(void)({ const Value t256539 = self; invoke(t256539, NM(35), SITE(165626), nullptr, uint32_t(0)); });
return Value(id_107889);
}
// function 155674
Value w18237(const Call& c) { Globals& G = *now_; (void)c;     Value k_107899 = c[0]; 
return listed({({ const Value t256564 = k_107899; ({ const Value t256565[] = {lengthOf(({ const Value t256566[] = {get(G.D8_5143, NM(219), SITE(165655))}; call(G.pre_5139, undefined, t256566, uint32_t(1)); }), SITE(165656))}; invoke(t256564, NM(74), SITE(165657), t256565, uint32_t(1)); }); }), ({ const Value t256567 = global(NM(3860), SITE(165658)); ({ const Value t256568[] = {k_107899}; invoke(t256567, NM(3861), SITE(165659), t256568, uint32_t(1)); }); })});
}
// end2 155867
Value w18257(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_107924 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_107930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_107932 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_107927 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_107931 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107928 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_107936 = c.fn->held_()[6]; const Value settle5_107940 = c.fn->held_()[7]; Box* land2_107933 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107934 = c.fn->held_()[9]; const Value side8_107935 = c.fn->held_()[10];  Value keep4_107954 = c[0]; 
(void)(id_107924->v = null);
if (!truthy(on14_107930->v)) {
return undefined;
}
(void)(on14_107930->v = Value(false));
double d_107955 = num((truthy(({ const Value t256712 = ({ const Value t256709 = keep4_107954; !truthy(t256709) ? t256709 : way4_107932->v; }); !truthy(t256712) ? t256712 : Value((({ double t256710 = std::fabs(num(dx_107927->v)); (t256710 > (num(W9_107931->v) * 0.28)); }) || ((std::fabs(num(vx_107928->v)) > 0.35) && (({ Value t256711 = vx_107928->v; (num(t256711) * num(dx_107927->v)); }) > 0.0)))); })) ? way4_107932->v : Value(0.0))); Value to2_107956 = (truthy(d_107955) ? ({ const Value t256713[] = {Value(d_107955)}; call(beside8_107936, undefined, t256713, uint32_t(1)); }) : Value((-1.0))); double ms_107957 = (equal(({ Value t256715; t256715 = ({ const Value t256716 = get(self, NM(3849), SITE(165814)); const Value t256717 = get(t256716, NM(2573), SITE(165815)); if (t256717.none()) goto L256714; call(t256717, t256716, nullptr, uint32_t(0)); }); L256714: t256715; }), Value(false)) ? 0.0 : 200.0);
(void)f18254((((-d_107955) * num(W9_107931->v)) * 1.08), ms_107957, at19_107934);
Value f3_107958 = Value(function(w18258, "f3", 0, {Value(d_107955), to2_107956, side8_107935, at19_107934, self}, 2));
(void)(land2_107933->v = made(SHAPE(2524), {f3_107958, ({ const Value t256718[] = {settle5_107940, Value(ms_107957)}; call(global(NM(223), SITE(165816)), undefined, t256718, uint32_t(2)); })}));
return undefined;
}
// paceOf 157415
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value b_108420 = c[0]; Value u_108421 = c[1]; 
return (truthy(({ const Value t258191 = ({ const Value t258189 = get(b_108420, NM(3909), SITE(167179)); !truthy(t258189) ? t258189 : Value(!truthy(get(b_108420, NM(143), SITE(167180)))); }); !truthy(t258191) ? t258191 : Value(!({ Value t258190 = get(b_108420, NM(2024), SITE(167181)); less(t258190, Value(G.IDLE3_5272), 1); })); })) ? Value(({ Value t258188 = get(b_108420, NM(296), SITE(167177)); Jmax(num(t258188), (num(u_108421) * 0.97)); })) : get(b_108420, NM(296), SITE(167178)));
}
// fetch 159224
Value w18568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109132 = c[0]; 
if (!truthy(({ const Value t260620 = self; invoke(t260620, NM(4027), SITE(169754), nullptr, uint32_t(0)); }))) {
return ({ const Value t260621 = global(NM(3239), SITE(169755)); ({ const Value t260622[] = {null}; invoke(t260621, NM(3240), SITE(169756), t260622, uint32_t(1)); }); });
}
Value b_109133 = ({ const Value t260623 = get(self, NM(3246), SITE(169757)); ({ const Value t260624[] = {id_109132}; invoke(t260623, NM(75), SITE(169758), t260624, uint32_t(1)); }); });
if (truthy(b_109133)) {
{
(void)({ const Value t260625 = get(self, NM(3246), SITE(169759)); ({ const Value t260626[] = {id_109132}; invoke(t260625, NM(115), SITE(169760), t260626, uint32_t(1)); }); });
(void)({ const Value t260627 = get(self, NM(3246), SITE(169761)); ({ const Value t260628[] = {id_109132, b_109133}; invoke(t260627, NM(76), SITE(169762), t260628, uint32_t(2)); }); });
return b_109133;
}
}
(void)(b_109133 = ({ const Value t260635 = ({ const Value t260633 = ({ const Value t260631 = ({ const Value t260629[] = {({ const Value t260630[] = {glue({TX(14428), id_109132, TX(14429)}), TX(13947)}; construct(global(NM(3559), SITE(169764)), t260630, uint32_t(2)); })}; call(global(NM(1321), SITE(169763)), undefined, t260629, uint32_t(1)); }); ({ const Value t260632[] = {Value(function(w18569, "", 1, {}, 2))}; invoke(t260631, NM(1332), SITE(169765), t260632, uint32_t(1)); }); }); ({ const Value t260634[] = {Value(function(w18570, "", 0, {}, 2))}; invoke(t260633, NM(2816), SITE(169766), t260634, uint32_t(1)); }); }); ({ const Value t260636[] = {Value(function(w18571, "", 1, {id_109132, self}, 2))}; invoke(t260635, NM(1332), SITE(169767), t260636, uint32_t(1)); }); }));
(void)({ const Value t260637 = get(self, NM(3246), SITE(169768)); ({ const Value t260638[] = {id_109132, b_109133}; invoke(t260637, NM(76), SITE(169769), t260638, uint32_t(2)); }); });
if (less(get(get(self, NM(3246), SITE(169770)), NM(111), SITE(169771)), Value(64.0), 1)) {
(void)({ const Value t260639 = get(self, NM(3246), SITE(169772)); ({ const Value t260640[] = {get(({ const Value t260642 = ({ const Value t260641 = get(self, NM(3246), SITE(169773)); invoke(t260641, NM(112), SITE(169774), nullptr, uint32_t(0)); }); invoke(t260642, NM(113), SITE(169775), nullptr, uint32_t(0)); }), NM(114), SITE(169776))}; invoke(t260639, NM(115), SITE(169777), t260640, uint32_t(1)); }); });
}
return b_109133;
}
// function 159247
Value w18573(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109140 = num(c.fn->held_()[0]); const Value g_109138 = c.fn->held_()[1]; const Value S44_109139 = c.fn->held_()[2];  Value c3_109143 = c[0]; 
return Value((((less(get(c3_109143, NM(110), SITE(169807)), Value(top3_109140), 2) && (!truthy(element(element(G.KIND14_5308, g_109138), 3.0)) || (({ Value t260674 = get(c3_109143, NM(111), SITE(169808)); less(t260674, add(S44_109139, Value(1.0)), 2); }) && ({ Value t260675 = get(c3_109143, NM(111), SITE(169809)); less(t260675, Value((num(S44_109139) - 1.0)), 3); })))) && ({ double t260679 = ({ Value t260678 = get(self, NM(617), SITE(169810)); (num(t260678) - num(({ const Value t260677 = ({ Value t260676 = get(self, NM(3166), SITE(169811)); element(t260676, get(c3_109143, NM(80), SITE(169812))); }); !t260677.none() ? t260677 : Value((-99.0)); }))); }); (t260679 > G.AGAIN2_5315); })) && !truthy(({ const Value t260681 = ({ const Value t260680 = element(get(self, NM(1512), SITE(169813)), g_109138); truthy(t260680) ? t260680 : Value(array()); }); ({ const Value t260682[] = {get(c3_109143, NM(80), SITE(169814))}; invoke(t260681, NM(443), SITE(169815), t260682, uint32_t(1)); }); }))));
}
// loop 159386
static Sleeper g18588(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109189 = c[0]; 
Value L5_109190 = ({ const Value t260849 = get(get(self, NM(1625), SITE(169992)), NM(819), SITE(169993)); ({ const Value t260850[] = {Value(function(w18589, "", 1, {kind3_109189, self}, 2))}; invoke(t260849, NM(70), SITE(169994), t260850, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109190, SITE(169995)))) {
co_return null;
}
Value m3_109191 = element(L5_109190, double(i32(({ Value t260852 = ({ const Value t260851 = self; invoke(t260851, NM(1383), SITE(169996), nullptr, uint32_t(0)); }); (num(t260852) * num(lengthOf(L5_109190, SITE(169997)))); })) | i32(0.0))); Value b_109192 = made(SHAPE(2580), {kind3_109189, get(m3_109191, NM(80), SITE(169998)), Value(true)});
if (!truthy(element(G.LAYER_5318, kind3_109189))) {
(void)({ const Value t260853 = get(m3_109191, NM(80), SITE(169999)); set(self, NM(4054), t260853, SITE(170000)); t260853; });
}
(void)({ const Value t260856 = ({ const Value t260854 = self; ({ const Value t260855[] = {get(m3_109191, NM(80), SITE(170001))}; invoke(t260854, NM(4045), SITE(170002), t260855, uint32_t(1)); }); }); ({ const Value t260857[] = {Value(function(w18590, "", 1, {b_109192, m3_109191, self}, 2))}; invoke(t260856, NM(1332), SITE(170003), t260857, uint32_t(1)); }); });
co_return b_109192;
}
Value w18588(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18588(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159614
Value w18707(const Call& c) { Globals& G = *now_; (void)c;     Value e_109343 = c[0]; 
return Value(({ Value t261781 = ({ const Value t261778[] = {e_109343, TX(1289), TX(622), TX(13264)}; call(G.at16_5324, undefined, t261778, uint32_t(4)); }); (num(t261781) * num(({ const Value t261779 = e_109343; ({ const Value t261780[] = {Value((-1.0)), Value(5.0)}; invoke(t261779, NM(651), SITE(170535), t261780, uint32_t(2)); }); }))); }));
}
// function 159686
Value w18773(const Call& c) { (void)c;     Value e_109409 = c[0]; 
return Value((((equal(get(e_109409, NM(673), SITE(170777)), TX(601)) || equal(get(e_109409, NM(673), SITE(170778)), TX(273))) || equal(get(e_109409, NM(673), SITE(170779)), TX(1992))) ? 0.8 : 0.0));
}
// function 159697
Value w18785(const Call& c) { Globals& G = *now_; (void)c;     Value e_109421 = c[0]; 
return Value(({ double t262382 = ({ double t262380 = ({ double t262377 = ({ Value t262372 = ({ const Value t262369[] = {e_109421, TX(1946), TX(11731)}; call(G.at16_5324, undefined, t262369, uint32_t(3)); }); (num(t262372) * num(({ const Value t262370 = e_109421; ({ const Value t262371[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t262370, NM(678), SITE(170806), t262371, uint32_t(3)); }); }))); }); (t262377 + ({ Value t262376 = ({ const Value t262373[] = {e_109421, TX(14438)}; call(G.at16_5324, undefined, t262373, uint32_t(2)); }); (num(t262376) * num(({ const Value t262374 = e_109421; ({ const Value t262375[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t262374, NM(678), SITE(170807), t262375, uint32_t(3)); }); }))); })); }); (t262380 * num(({ const Value t262378 = e_109421; ({ const Value t262379[] = {Value(18.0), Value(28.0)}; invoke(t262378, NM(651), SITE(170808), t262379, uint32_t(2)); }); }))); }); (t262382 * num(({ const Value t262381[] = {get(e_109421, NM(490), SITE(170809)), Value(13.0), Value(17.0)}; call(G.up3_5322, undefined, t262381, uint32_t(3)); }))); }));
}
// function 159703
Value w18790(const Call& c) { Globals& G = *now_; (void)c;     Value e_109426 = c[0]; 
return Value(({ double t262431 = ({ double t262428 = ({ double t262426 = ({ double t262425 = ({ Value t262422 = ({ const Value t262419 = e_109426; ({ const Value t262420[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t262419, NM(678), SITE(170826), t262420, uint32_t(3)); }); }); (num(t262422) * num(({ const Value t262421[] = {get(e_109426, NM(490), SITE(170827)), Value(24.0), Value(28.0)}; call(G.up3_5322, undefined, t262421, uint32_t(3)); }))); }); (t262425 * num(({ const Value t262423 = e_109426; ({ const Value t262424[] = {Value(8.0), Value(20.0)}; invoke(t262423, NM(651), SITE(170828), t262424, uint32_t(2)); }); }))); }); (t262426 * double(less(get(e_109426, NM(488), SITE(170829)), Value(11.5), 0))); }); (t262428 * num(({ const Value t262427[] = {e_109426, TX(600), TX(1289), TX(14467), TX(14468), TX(2103)}; call(G.at16_5324, undefined, t262427, uint32_t(6)); }))); }); (t262431 * num(({ const Value t262429 = e_109426; ({ const Value t262430[] = {Value(45.0)}; invoke(t262429, NM(96), SITE(170830), t262430, uint32_t(1)); }); }))); }));
}
// function 159811
Value w18840(const Call& c) { (void)c;     Value e_109484 = c[0]; 
return Value((({ double t262614 = ({ Value t262612 = ({ const Value t262608 = e_109484; ({ const Value t262609[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t262608, NM(678), SITE(170910), t262609, uint32_t(3)); }); }); (num(t262612) * num(({ const Value t262610 = e_109484; ({ const Value t262611[] = {TX(265), TX(14438), TX(179)}; invoke(t262610, NM(81), SITE(170911), t262611, uint32_t(3)); }); }))); }); (t262614 * num(({ Value t262613 = get(e_109484, NM(576), SITE(170912)); add(t262613, get(e_109484, NM(426), SITE(170913))); }))); }) * 0.7));
}
// function 159820
Value w18849(const Call& c) { (void)c;     Value e_109493 = c[0]; 
return Value((({ double t262673 = ({ double t262670 = ({ Value t262667 = ({ const Value t262665 = e_109493; ({ const Value t262666[] = {TX(2054)}; invoke(t262665, NM(81), SITE(170940), t262666, uint32_t(1)); }); }); (num(t262667) * double((less(get(e_109493, NM(140), SITE(170941)), Value(1000.0), 1) && less(get(e_109493, NM(140), SITE(170942)), Value(2100.0), 0)))); }); (t262670 * num(({ const Value t262668 = e_109493; ({ const Value t262669[] = {Value(0.0), Value(5.0)}; invoke(t262668, NM(651), SITE(170943), t262669, uint32_t(2)); }); }))); }); (t262673 * num(add(Value(0.4), ({ const Value t262671 = e_109493; ({ const Value t262672[] = {Value(210.0), Value(310.0)}; invoke(t262671, NM(678), SITE(170944), t262672, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159836
Value w18864(const Call& c) { (void)c;     Value e_109508 = c[0]; 
return Value(({ double t262801 = ({ double t262800 = ({ Value t262797 = ({ const Value t262793 = e_109508; ({ const Value t262794[] = {TX(14440), TX(492), TX(636), TX(26), TX(2238)}; invoke(t262793, NM(81), SITE(171015), t262794, uint32_t(5)); }); }); (num(t262797) * num(({ const Value t262795 = e_109508; ({ const Value t262796[] = {Value((-3.0)), Value(2.0)}; invoke(t262795, NM(651), SITE(171016), t262796, uint32_t(2)); }); }))); }); (t262800 * num(add(Value(0.3), ({ const Value t262798 = e_109508; ({ const Value t262799[] = {Value(60.0), Value(240.0)}; invoke(t262798, NM(678), SITE(171017), t262799, uint32_t(2)); }); })))); }); (t262801 * (truthy(get(e_109508, NM(1885), SITE(171018))) ? 0.5 : 1.0)); }));
}
// function 159882
Value w18907(const Call& c) { (void)c;     Value e_109551 = c[0]; 
return Value((({ Value t263065 = ({ const Value t263061 = e_109551; ({ const Value t263062[] = {TX(34)}; invoke(t263061, NM(81), SITE(171163), t263062, uint32_t(1)); }); }); (num(t263065) * ({ double t263064 = (num(get(e_109551, NM(4061), SITE(171164))) * 1.8); (t263064 + ({ double t263063 = (0.5 * num(get(e_109551, NM(4062), SITE(171165)))); (t263063 * num(get(e_109551, NM(576), SITE(171166)))); })); })); }) * 1.2));
}
// function 159900
Value w18923(const Call& c) { (void)c;     Value e_109567 = c[0]; 
return Value(({ double t263175 = ({ Value t263172 = ({ const Value t263169 = e_109567; ({ const Value t263170[] = {TX(2054), TX(3653), TX(1966)}; invoke(t263169, NM(81), SITE(171226), t263170, uint32_t(3)); }); }); (num(t263172) * num(({ Value t263171 = get(e_109567, NM(607), SITE(171227)); add(t263171, Value((0.6 * num(get(e_109567, NM(426), SITE(171228)))))); }))); }); (t263175 * num(({ const Value t263173 = e_109567; ({ const Value t263174[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t263173, NM(678), SITE(171229), t263174, uint32_t(3)); }); }))); }));
}
// function 159919
Value w18941(const Call& c) { (void)c;     Value e_109585 = c[0]; 
return Value(({ double t263303 = ({ double t263301 = ({ Value t263298 = ({ Value t263295 = ({ Value t263293 = get(e_109585, NM(607), SITE(171293)); add(t263293, Value((0.5 * num(get(e_109585, NM(426), SITE(171294)))))); }); add(t263295, Value((truthy(({ const Value t263294 = get(e_109585, NM(1441), SITE(171296)); truthy(t263294) ? t263294 : Value(less(get(e_109585, NM(489), SITE(171297)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109585, NM(576), SITE(171295)))) : 0.0))); }); (num(t263298) * num(({ const Value t263296 = e_109585; ({ const Value t263297[] = {TX(14446), TX(2238)}; invoke(t263296, NM(81), SITE(171298), t263297, uint32_t(2)); }); }))); }); (t263301 * num(({ const Value t263299 = e_109585; ({ const Value t263300[] = {Value(80.0), Value(265.0)}; invoke(t263299, NM(678), SITE(171299), t263300, uint32_t(2)); }); }))); }); (t263303 * (truthy(({ const Value t263302 = get(e_109585, NM(1441), SITE(171300)); truthy(t263302) ? t263302 : Value(less(get(e_109585, NM(489), SITE(171301)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 159923
Value w18946(const Call& c) { (void)c;     Value e_109590 = c[0]; 
return Value((truthy(({ const Value t263347 = e_109590; ({ const Value t263348[] = {TX(600)}; invoke(t263347, NM(81), SITE(171323), t263348, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 161029
Value w19099(const Call& c) { (void)c;   const Value late3_110101 = c.fn->held_()[0];  Value k2_110116 = c[0]; 
return Value(!truthy(({ const Value t265428 = late3_110101; ({ const Value t265429[] = {k2_110116}; invoke(t265428, NM(443), SITE(173198), t265429, uint32_t(1)); }); })));
}
// mix14 161725
Value w19166(const Call& c) { (void)c;     Value l_110431 = c[0]; Value rnd5_110432 = c[1]; 
(void)(l_110431 = ({ Arr* t266474 = array(1); spread(t266474, l_110431); Value{t266474}; }));
{ Value i_110433 = lengthOf(l_110431, SITE(174244));
for (; less(i_110433, Value(1.0), 1); ) {
{
double j_110434 = double(i32(({ Value t266477 = call(rnd5_110432, undefined, nullptr, uint32_t(0)); (num(t266477) * ({ const double t266476 = num(i_110433); i_110433 = Value((t266476 - 1.0)); t266476; })); })) | i32(0.0));
(void)({ const Value t266478 = listed({element(l_110431, j_110434), ({ Value t266483 = l_110431; element(t266483, i_110433); })}); const Value t266479 = listOf(t266478); ({ Value t266481 = l_110431; ({ const Value t266480 = element(t266479, 0.0); put(t266481, i_110433, t266480); t266480; }); }); ({ const Value t266482 = element(t266479, 1.0); put(l_110431, Value(j_110434), t266482); t266482; }); t266478; });
}
} }
return l_110431;
}
// open11 162089
static Sleeper g19218(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[3]; const Value take3_110566 = c.fn->held_()[0]; const Value on14_110562 = c.fn->held_()[1]; const Value more8_110565 = c.fn->held_()[2]; Value who3_110586 = c[0]; Value name_110587 = c[1]; 
Value j_110588 = (co_await Wait{({ const Value t266984[] = {f19215(add(name_110587, TX(14552)))}; call(global(NM(1321), SITE(174695)), undefined, t266984, uint32_t(1)); })});
if (!truthy(get(j_110588, NM(1328), SITE(174696)))) {
co_return undefined;
}
Value d_110589 = (co_await Wait{({ const Value t266985 = j_110588; invoke(t266985, NM(1329), SITE(174697), nullptr, uint32_t(0)); })}); Value files_110590 = ({ const Value t266986 = get(d_110589, NM(798), SITE(174698)); truthy(t266986) ? t266986 : listed({add(name_110587, TX(14429))}); }); Value all6_110591 = ({ const Value t266987 = global(NM(50), SITE(174699)); ({ const Value t266988[] = {({ const Value t266989 = get(d_110589, NM(3976), SITE(174700)); truthy(t266989) ? t266989 : d_110589; })}; invoke(t266987, NM(71), SITE(174701), t266988, uint32_t(1)); }); });
for (Walk t266990(all6_110591); t266990.next();) { const Value t266991 = listOf(t266990.now()); Value id_110595 = element(t266991, 0.0); Value c2_110596 = element(t266991, 1.0);
(void)({ const Value t266999 = ({ const Value t266993 = get(self, NM(292), SITE(174702)); const Value t266994 = add(who3_110586, ({ const Value t266995 = id_110595; ({ const Value t266996[] = {Value(0.0), ({ const Value t266997 = id_110595; ({ const Value t266998[] = {TX(2883)}; invoke(t266997, NM(230), SITE(174703), t266998, uint32_t(1)); }); })}; invoke(t266995, NM(74), SITE(174704), t266996, uint32_t(2)); }); })); Value t266992 = element(t266993, t266994); if (!truthy(t266992)) { t266992 = Value(array()); put(t266993, t266994, t266992); } t266992; }); ({ const Value t267000[] = {({ const Value t267001 = element(c2_110596, 4.0); !t267001.none() ? t267001 : Value(0.2); })}; invoke(t266999, NM(2), SITE(174705), t267000, uint32_t(1)); }); });
}
(void)(co_await Wait{({ const Value t267002[] = {who3_110586, element(files_110590, 0.0), f19219(Value(0.0), all6_110591), ({ const Value t267003 = get(d_110589, NM(1715), SITE(174706)); truthy(t267003) ? t267003 : Value(24000.0); })}; call(take3_110566, undefined, t267002, uint32_t(4)); })});
for (Walk t267004(({ const Value t267005 = get(d_110589, NM(1832), SITE(174707)); truthy(t267005) ? t267005 : Value(array()); })); t267004.next();) { Value n3_110597 = t267004.now();
if (truthy(call(on14_110562, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267008 = ({ const Value t267006[] = {who3_110586, element(files_110590, n3_110597), f19219(n3_110597, all6_110591), ({ const Value t267007 = get(d_110589, NM(1715), SITE(174708)); truthy(t267007) ? t267007 : Value(24000.0); })}; call(take3_110566, undefined, t267006, uint32_t(4)); }); ({ const Value t267009[] = {Value(function(w19221, "", 1, {files_110590, n3_110597}, 2))}; invoke(t267008, NM(2816), SITE(174709), t267009, uint32_t(1)); }); })});
}
}
(void)({ const Value t267012 = ({ const Value t267010 = files_110590; ({ const Value t267011[] = {Value(1.0)}; invoke(t267010, NM(74), SITE(174710), t267011, uint32_t(1)); }); }); ({ const Value t267013[] = {Value(function(w19222, "", 2, {d_110589, more8_110565, who3_110586, all6_110591}, 2))}; invoke(t267012, NM(21), SITE(174711), t267013, uint32_t(1)); }); });
co_return undefined;
}
Value w19218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162258
Value w19273(const Call& c) { (void)c;     Value c2_110730 = c[0]; 
return get(c2_110730, NM(80), SITE(174971));
}
// function 162607
Value w19319(const Call& c) { (void)c;     Value a2_110867 = c[0]; 
return listed({a2_110867, get(a2_110867, NM(7), SITE(175449))});
}
// function 162664
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110903 = c[0]; 
return ({ const Value t267887[] = {q2_110903}; call(G.evened_58, undefined, t267887, uint32_t(1)); });
}
// pane 163474
Value w19370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111247 = c[0]; Value t_111248 = c[1]; 
const Value t268947 = listOf(get(self, NM(621), SITE(176259))); Value X_111249 = element(t268947, 0.0); Value Y_111250 = element(t268947, 1.0); Value W9_111251 = element(t268947, 2.0); Value H7_111252 = element(t268947, 3.0); Value d_111253 = get(get(self, NM(103), SITE(176260)), NM(550), SITE(176261)); double x02_111254 = Jmax(0.0, std::floor(((num(X_111249) - 6.0) * num(d_111253)))); double y02_111255 = Jmax(0.0, std::floor(((num(Y_111250) - 6.0) * num(d_111253)))); double w_111256 = ({ double t268948 = (num(get(get(self, NM(1961), SITE(176262)), NM(29), SITE(176263))) - x02_111254); Jmin(t268948, std::ceil((num(add(W9_111251, Value(12.0))) * num(d_111253)))); }); double h4_111257 = ({ double t268949 = (num(get(get(self, NM(1961), SITE(176264)), NM(42), SITE(176265))) - y02_111255); Jmin(t268949, std::ceil((num(add(H7_111252, Value(12.0))) * num(d_111253)))); });
Value c2_111258 = get(self, NM(228), SITE(176266));
if ((!truthy(c2_111258) || ({ Value t268950 = get(c2_111258, NM(267), SITE(176267)); !equal(t268950, get(self, NM(1961), SITE(176268))); }))) {
{
(void)(c2_111258 = ({ const Value t268953 = ({ const Value t268951 = global(NM(5), SITE(176269)); ({ const Value t268952[] = {TX(19)}; invoke(t268951, NM(41), SITE(176270), t268952, uint32_t(1)); }); }); set(self, NM(228), t268953, SITE(176271)); t268953; }));
(void)({ Value t268955 = c2_111258; ({ const Value t268954 = get(self, NM(1961), SITE(176272)); set(t268955, NM(267), t268954, SITE(176273)); t268954; }); });
(void)({ const double t268956 = w_111256; set(c2_111258, NM(29), Value(t268956), SITE(176274)); t268956; });
(void)({ const double t268957 = h4_111257; set(c2_111258, NM(42), Value(t268957), SITE(176275)); t268957; });
(void)({ const Value t268960 = ({ const Value t268958 = c2_111258; ({ const Value t268959[] = {TX(20)}; invoke(t268958, NM(43), SITE(176276), t268959, uint32_t(1)); }); }); ({ const Value t268961[] = {get(self, NM(1961), SITE(176277)), Value(x02_111254), Value(y02_111255), Value(w_111256), Value(h4_111257), Value(0.0), Value(0.0), Value(w_111256), Value(h4_111257)}; invoke(t268960, NM(47), SITE(176278), t268961, uint32_t(9)); }); });
}
}
Value g_111259 = ({ const Value t268962 = c2_111258; ({ const Value t268963[] = {TX(20)}; invoke(t268962, NM(43), SITE(176279), t268963, uint32_t(1)); }); });
(void)({ const Value t268964 = g_111259; ({ const Value t268965[] = {d_111253, Value(0.0), Value(0.0), d_111253, Value((-x02_111254)), Value((-y02_111255))}; invoke(t268964, NM(118), SITE(176280), t268965, uint32_t(6)); }); });
(void)({ const Value t268966 = self; ({ const Value t268967[] = {g_111259, t_111248, X_111249, Y_111250, W9_111251, H7_111252}; invoke(t268966, NM(2170), SITE(176281), t268967, uint32_t(6)); }); });
(void)({ const Value t268970 = ({ const Value t268968 = F6_111247; ({ const Value t268969[] = {get(self, NM(1961), SITE(176282)), c2_111258, Value(x02_111254), Value(y02_111255)}; invoke(t268968, NM(895), SITE(176283), t268969, uint32_t(4)); }); }); set(self, NM(1520), t268970, SITE(176284)); t268970; });
return undefined;
}
// room 163658
Value w19381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111320 = get(self, NM(501), SITE(176559));
return (truthy(({ const Value t269264 = ({ const bool t269263 = !truthy(h4_111320); t269263 ? Value(t269263) : get(self, NM(1259), SITE(176560)); }); truthy(t269264) ? t269264 : get(self, NM(2356), SITE(176561)); })) ? Value(1.0) : ({ const Value t269262[] = {h4_111320}; call(G.stretch2_5165, undefined, t269262, uint32_t(1)); }));
}
// dry 163751
Value w19406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111359 = get(self, NM(501), SITE(176674));
return ({ const Value t269401 = ({ const Value t269400 = get(self, NM(1259), SITE(176675)); truthy(t269400) ? t269400 : Value(!truthy(h4_111359)); }); truthy(t269401) ? t269401 : Value(!((((((less(get(h4_111359, NM(489), SITE(176676)), Value(0.02), 1) || less(get(h4_111359, NM(754), SITE(176677)), Value(0.13), 1)) || less(get(h4_111359, NM(1385), SITE(176678)), Value(0.02), 1)) || less(get(h4_111359, NM(3171), SITE(176679)), Value(0.02), 1)) || less(get(h4_111359, NM(1368), SITE(176680)), Value(0.02), 1)) || less(get(h4_111359, NM(1278), SITE(176681)), Value(0.1), 1)) || less(get(h4_111359, NM(578), SITE(176682)), Value((-4.0)), 0))); });
}
// part 164023
Value w19436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111584 = c[0]; Value finish2_111585 = c[1]; 
Value S44_111586 = get(get(self, NM(1195), SITE(177118)), NM(1902), SITE(177119)); Value key7_111587 = n3_111584;
Value M7_111588 = get(self, NM(1308), SITE(177120));
if (((!truthy(M7_111588) || !equal(get(M7_111588, NM(1902), SITE(177121)), S44_111586)) || !equal(get(M7_111588, NM(1852), SITE(177122)), finish2_111585))) {
{
(void)(M7_111588 = ({ const Value t269907 = construct(global(NM(679), SITE(177123)), nullptr, uint32_t(0)); set(self, NM(1308), t269907, SITE(177124)); t269907; }));
(void)({ const Value t269908 = S44_111586; set(M7_111588, NM(1902), t269908, SITE(177125)); t269908; });
(void)({ const Value t269909 = finish2_111585; set(M7_111588, NM(1852), t269909, SITE(177126)); t269909; });
}
}
Value q2_111589 = ({ const Value t269910 = M7_111588; ({ const Value t269911[] = {key7_111587}; invoke(t269910, NM(75), SITE(177127), t269911, uint32_t(1)); }); });
if (!truthy(q2_111589)) {
{
Value k_111590 = f4446(S44_111586, n3_111584, Value((-1.0)), finish2_111585, MISSING);
(void)({ const Value t269912 = get(k_111590, NM(116), SITE(177128)); ({ const Value t269913[] = {Value(function(w19437, "", 2, {}, 2))}; invoke(t269912, NM(21), SITE(177129), t269913, uint32_t(1)); }); });
Value l_111591 = ({ const Value t269914 = get(k_111590, NM(116), SITE(177130)); ({ const Value t269915[] = {Value(function(w19438, "", 2, {}, 2))}; invoke(t269914, NM(78), SITE(177131), t269915, uint32_t(1)); }); });
(void)(q2_111589 = made(SHAPE(2688), {({ const Value t269916 = l_111591; ({ const Value t269917[] = {Value(function(w19439, "", 1, {}, 2))}; invoke(t269916, NM(70), SITE(177132), t269917, uint32_t(1)); }); }), ({ const Value t269918 = l_111591; ({ const Value t269919[] = {Value(function(w19440, "", 1, {}, 2))}; invoke(t269918, NM(70), SITE(177133), t269919, uint32_t(1)); }); }), ({ const Value t269920 = get(k_111590, NM(505), SITE(177134)); ({ const Value t269921[] = {Value(function(w19441, "", 2, {}, 2))}; invoke(t269920, NM(78), SITE(177135), t269921, uint32_t(1)); }); }), get(k_111590, NM(197), SITE(177136)), get(k_111590, NM(1919), SITE(177137))}));
(void)({ const Value t269922 = M7_111588; ({ const Value t269923[] = {key7_111587, q2_111589}; invoke(t269922, NM(76), SITE(177138), t269923, uint32_t(2)); }); });
if (less(get(M7_111588, NM(111), SITE(177139)), Value(60.0), 1)) {
(void)({ const Value t269924 = M7_111588; ({ const Value t269925[] = {get(({ const Value t269927 = ({ const Value t269926 = M7_111588; invoke(t269926, NM(112), SITE(177140), nullptr, uint32_t(0)); }); invoke(t269927, NM(113), SITE(177141), nullptr, uint32_t(0)); }), NM(114), SITE(177142))}; invoke(t269924, NM(115), SITE(177143), t269925, uint32_t(1)); }); });
}
}
}
return q2_111589;
}
// function 164036
Value w19441(const Call& c) { (void)c;     Value a2_111598 = c[0]; Value b_111599 = c[1]; 
return Value(({ Value t269932 = element(b_111599, 1.0); (num(t269932) - num(element(a2_111598, 1.0))); }));
}
// function 164078
Value w19457(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_111607 = c.fn->held_()[0]; const double warm16_111622 = num(c.fn->held_()[1]); const double li_111637 = num(c.fn->held_()[2]); const Value hz_111619 = c.fn->held_()[3]; const Value here3_111608 = c.fn->held_()[4];  Value q2_111670 = c[0]; 
return ({ const Value t270141[] = {({ const Value t270142[] = {({ const Value t270143 = L5_111607; ({ const Value t270144[] = {q2_111670}; invoke(t270143, NM(193), SITE(177310), t270144, uint32_t(1)); }); }), q2_111670, Value(((warm16_111622 + 0.05) * li_111637))}; call(G.mixc3_2555, undefined, t270142, uint32_t(3)); }), get(L5_111607, NM(579), SITE(177311)), Value((Jround((num(f19446(Value(3.0), here3_111608)) * 20.0)) / 20.0))}; call(G.mixc3_2555, undefined, t270141, uint32_t(3)); });
}
// function 164908
Value w19530(const Call& c) { (void)c;   const Value t_112071 = c.fn->held_()[0];  Value m4_112087 = c[0]; 
return Value((!truthy(element(m4_112087, 4.0)) || ((num(t_112071) - num(element(m4_112087, 3.0))) < 3.0)));
}
// wear 167437
Value w19742(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112993 = restArgs(c, 0); 
(void)({ Arr* t274362 = array(1); spread(t274362, a2_112993); const Value t274362r = call(G.wear_112, undefined, t274362->a, uint32_t(t274362->n)); keep(t274362); t274362r; });
return undefined;
}
// function 167884
Value w19798(const Call& c) { (void)c;   const Value x_113094 = c.fn->held_()[0];  Value s2_113314 = c[0]; Value q3_113315 = c[1]; 
return add(s2_113314, f19792(q3_113315, x_113094));
}
// function 168472
Value w19857(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113568 = c[0]; 
if (truthy(get(self, NM(4013), SITE(183448)))) {
{
(void)({ const Value t275997 = e_113568; invoke(t275997, NM(3890), SITE(183449), nullptr, uint32_t(0)); });
(void)({ const Value t275998 = e_113568; invoke(t275998, NM(2563), SITE(183450), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// Y 168712
double f19885(Value z_113670, double hy2_113647, double high4_113652, double K2_113656) { 
return (hy2_113647 + ((high4_113652 * K2_113656) / num(z_113670)));
}
// at19 168831
double f19890(double a3_113743) { 
return (((a3_113743 - 90.0) * M_PI) / 180.0);
}
// ball4 168906
Value f19893(Value X_113764, double Y_113765, double r4_113766, Value l_113767, Value x_113749) { 
Value g_113768 = ({ const Value t276506 = x_113749; ({ const Value t276507[] = {X_113764, Value(Y_113765), Value(0.0), X_113764, Value(Y_113765), Value(r4_113766)}; invoke(t276506, NM(44), SITE(183929), t276507, uint32_t(6)); }); });
for (Walk t276508(l_113767); t276508.next();) { const Value t276509 = listOf(t276508.now()); Value a2_113769 = element(t276509, 0.0); Value c2_113770 = element(t276509, 1.0);
(void)({ const Value t276510 = g_113768; ({ const Value t276511[] = {a2_113769, c2_113770}; invoke(t276510, NM(45), SITE(183930), t276511, uint32_t(2)); }); });
}
return g_113768;
}
// signed 171069
Value w20036(const Call& c) { (void)c;     Value x_114331 = c[0]; 
return Value(equal(get(get(x_114331, NM(550), SITE(185971)), NM(2207), SITE(185972)), TX(1679)));
}
// act 171317
Value w20110(const Call& c) { (void)c;     Value x_114398 = c[0]; 
(void)({ const double t278463 = 1.0; set(get(x_114398, NM(116), SITE(186038)), NM(2125), Value(t278463), SITE(186039)); t278463; });
return undefined;
}
// none 171637
Value w20210(const Call& c) { (void)c;     Value x_114489 = c[0]; Value D11_114490 = c[1]; 
(void)({ const Value t278535 = TX(3238); set(get(get(x_114489, NM(103), SITE(186132)), NM(2197), SITE(186133)), NM(101), t278535, SITE(186134)); t278535; });
(void)({ const Value t278536 = D11_114490; ({ const Value t278537[] = {get(x_114489, NM(103), SITE(186135))}; invoke(t278536, NM(2729), SITE(186136), t278537, uint32_t(1)); }); });
return TX(15596);
}
// log 171897
Value w20282(const Call& c) { Globals& G = *now_; (void)c;     Value x_114562 = c[0]; 
return glue({TX(15891), (truthy(({ const Value t278596[] = {x_114562}; call(G.comes_5668, undefined, t278596, uint32_t(1)); })) ? TX(3959) : TX(15892)), TX(15893)});
}
// function 171965
Value w20311(const Call& c) { (void)c;     Value x_114591 = c[0]; 
return Value((less(get(x_114591, NM(126), SITE(186339)), Value(2.0), 1) && less(get(x_114591, NM(126), SITE(186340)), Value(19.0), 0)));
}
// low6 172679
Value w20376(const Call& c) { (void)c;     Value t_114702 = c[0]; 
return (truthy(t_114702) ? ({ Value t278764 = ({ const Value t278761 = element(t_114702, 0.0); invoke(t278761, NM(2193), SITE(186420), nullptr, uint32_t(0)); }); add(t278764, ({ const Value t278762 = t_114702; ({ const Value t278763[] = {Value(1.0)}; invoke(t278762, NM(74), SITE(186421), t278763, uint32_t(1)); }); })); }) : t_114702);
}
// told3 172962
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114854 = c[0]; 
return ({ const Value t279039[] = {Value(((num(({ const Value t279040 = get(car3_114854, NM(2186), SITE(186615)); truthy(t279040) ? t279040 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp40_5703, undefined, t279039, uint32_t(1)); });
}
// title 173388
Value w20513(const Call& c) { (void)c;     Value r4_114949 = c[0]; 
return glue({get(r4_114949, NM(126), SITE(186761)), TX(15956)});
}
// b 173392
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114956 = c[0]; 
return listed({add(TX(15968), ({ const Value t279229[] = {r4_114956}; call(G.him_5778, undefined, t279229, uint32_t(1)); })), TX(15969)});
}
// title 173402
Value w20551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114970 = c[0]; 
return glue({TX(15985), ({ const Value t279254[] = {({ Value t279256; t279256 = ({ const Value t279259 = ({ const Value t279257 = get(s2_114970, NM(1508), SITE(186787)); ({ const Value t279258[] = {Value(function(w20552, "", 1, {s2_114970}, 2))}; invoke(t279257, NM(208), SITE(186788), t279258, uint32_t(1)); }); }); if (t279259.none()) goto L279255; get(t279259, NM(495), SITE(186789)); }); L279255: t279256; })}; call(G.ride5_5733, undefined, t279254, uint32_t(1)); })});
}
// text 173403
Value w20557(const Call& c) { (void)c;      
return TX(15988);
}
// title 173407
Value w20571(const Call& c) { (void)c;      
return TX(15995);
}
// shortly 175405
Value w20756(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115419 = c[0]; Value s2_115420 = c[1]; 
return (equal(get(q2_115419, NM(83), SITE(187987)), TX(981)) ? glue({TX(16255), ({ const Value t280762[] = {({ const Value t280763[] = {s2_115420, element(get(q2_115419, NM(2233), SITE(187969)), 0.0)}; call(G.pays_5954, undefined, t280763, uint32_t(2)); })}; call(G.money_5707, undefined, t280762, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115419, NM(83), SITE(187986)), TX(3491)) ? glue({TX(16257), ({ const Value t280764[] = {({ const Value t280765[] = {s2_115420, element(get(q2_115419, NM(2233), SITE(187970)), 0.0)}; call(G.pays_5954, undefined, t280765, uint32_t(2)); })}; call(G.money_5707, undefined, t280764, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115419, NM(221), SITE(187985)), TX(3552)) ? glue({TX(16258), ({ const Value t280766[] = {({ const Value t280767[] = {s2_115420, element(get(q2_115419, NM(2233), SITE(187971)), 0.0)}; call(G.pays_5954, undefined, t280767, uint32_t(2)); })}; call(G.money_5707, undefined, t280766, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115419, NM(83), SITE(187984)), TX(3356)) ? glue({TX(16259), ({ const Value t280768[] = {({ const Value t280769[] = {s2_115420, element(get(q2_115419, NM(2233), SITE(187972)), 0.0)}; call(G.pays_5954, undefined, t280769, uint32_t(2)); })}; call(G.money_5707, undefined, t280768, uint32_t(1)); }), TX(16256)}) : (equal(get(q2_115419, NM(83), SITE(187983)), TX(3580)) ? glue({Value(Jpow(2.0, num(get(q2_115419, NM(1168), SITE(187973))))), TX(16260), ({ const Value t280770[] = {({ const Value t280771[] = {s2_115420, element(get(q2_115419, NM(2233), SITE(187974)), 0.0)}; call(G.pays_5954, undefined, t280771, uint32_t(2)); })}; call(G.money_5707, undefined, t280770, uint32_t(1)); }), TX(16256)}) : (truthy(get(q2_115419, NM(127), SITE(187982))) ? (truthy(get(get(q2_115419, NM(127), SITE(187977)), NM(1027), SITE(187978))) ? TX(16261) : glue({({ const Value t280772[] = {get(get(q2_115419, NM(127), SITE(187975)), NM(2304), SITE(187976))}; call(G.money_5707, undefined, t280772, uint32_t(1)); }), TX(16262)})) : (equal(get(q2_115419, NM(83), SITE(187981)), TX(3553)) ? (equal(get(q2_115419, NM(221), SITE(187979)), TX(3602)) ? TX(16263) : TX(16264)) : get(q2_115419, NM(39), SITE(187980)))))))));
}
// function 175625
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115594 = c.fn->held_()[0];  Value p_115638 = c[0]; 
return ({ const Value t281871[] = {get(element(G.PARTS2_5899, p_115638), NM(91), SITE(189105)), listed({TX(2687), get(c2_115594, NM(80), SITE(189106)), p_115638}), made(SHAPE(2883), {({ const Value t281872 = element(G.PARTS2_5899, p_115638); ({ const Value t281873[] = {get(c2_115594, NM(495), SITE(189107))}; invoke(t281872, NM(743), SITE(189108), t281873, uint32_t(1)); }); }), get(element(G.PARTS2_5899, p_115638), NM(742), SITE(189109))})}; call(G.ch_5964, undefined, t281871, uint32_t(3)); });
}
// function 175783
Value w20947(const Call& c) { (void)c;   const Value S44_115781 = c.fn->held_()[0];  Value k_115785 = c[0]; 
return listed({k_115785, element(get(S44_115781, NM(2537), SITE(189569)), k_115785)});
}
// function 176716
Value w21032(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115998 = c.fn->held_()[0];  Value p2_116000 = c[0]; 
Value d_116001 = ({ const Value t282963 = get(get(c2_115998, NM(103), SITE(190438)), NM(2445), SITE(190439)); truthy(t282963) ? t282963 : construct(global(NM(768), SITE(190440)), nullptr, uint32_t(0)); }); double q2_116002 = Jmod(num(get(c2_115998, NM(174), SITE(190441))), 2.0);
(void)({ const Value t282964[] = {p2_116000, d_116001, made(SHAPE(2917), {add(({ const Value t282965 = d_116001; invoke(t282965, NM(4160), SITE(190442), nullptr, uint32_t(0)); }), Value(((q2_116002 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2453, undefined, t282964, uint32_t(3)); });
return undefined;
}
// function 176961
Value w21077(const Call& c) { (void)c;   const Value tape2_116100 = c.fn->held_()[0];  Value p2_116130 = c[0]; 
return ({ const Value t283319 = p2_116130; ({ const Value t283320[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116100, Value(0.0)}; invoke(t283319, NM(61), SITE(190802), t283320, uint32_t(6)); }); });
}
// function 177675
Value w21193(const Call& c) { Globals& G = *now_; (void)c;   const double R6_116353 = num(c.fn->held_()[0]);  Value p2_116355 = c[0]; 
(void)({ const Value t283849 = p2_116355; ({ const Value t283850[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1840)}; invoke(t283849, NM(61), SITE(191238), t283850, uint32_t(5)); }); });
{ double e_116356 = 0.0;
for (; (e_116356 < 9.0); (e_116356 = (e_116356 + 1.0))) {
(void)({ const Value t283852 = p2_116355; ({ const Value t283853[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_116356 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_116356 * 0.024)))})}), TX(4320), Value(0.009)}; invoke(t283852, NM(117), SITE(191239), t283853, uint32_t(3)); }); });
} }
(void)({ const Value t283854 = p2_116355; ({ const Value t283855[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R6_116353)}), listed({Value((-0.07)), Value(R6_116353)})}), TX(16839)}; invoke(t283854, NM(124), SITE(191240), t283855, uint32_t(2)); }); });
for (Walk t283856(listed({Value((-0.048)), Value(0.048)})); t283856.next();) { Value q2_116357 = t283856.now();
{
(void)({ const Value t283857 = p2_116355; ({ const Value t283858[] = {listed({listed({Value((num(q2_116357) * 0.75)), Value(0.15)}), listed({q2_116357, Value(0.47)})}), TX(1864), Value(0.013)}; invoke(t283857, NM(570), SITE(191241), t283858, uint32_t(3)); }); });
(void)({ const Value t283859 = p2_116355; ({ const Value t283860[] = {Value((num(q2_116357) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1833), Value(1.0), Value(0.012)}; invoke(t283859, NM(61), SITE(191242), t283860, uint32_t(7)); }); });
}
}
(void)({ const Value t283861 = p2_116355; ({ const Value t283862[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_6067, Value(0.0)}; invoke(t283861, NM(61), SITE(191243), t283862, uint32_t(6)); }); });
return undefined;
}
// face6 177740
Value w21203(const Call& c) { Globals& G = *now_; (void)c;     Value p_116384 = c[0]; Value t_116385 = c[1]; Value f3_116386 = c[2]; Value d_116387 = c[3]; Value up6_116388 = c[4]; Value ear_116389 = c[5]; 
(void)({ const Value t283938 = p_116384; ({ const Value t283939[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_116389)}), listed({Value((-0.015)), Value(0.06)})}), f3_116386}; invoke(t283938, NM(124), SITE(191282), t283939, uint32_t(2)); }); });
(void)({ const Value t283940 = p_116384; ({ const Value t283941[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_116386}; invoke(t283940, NM(124), SITE(191283), t283941, uint32_t(2)); }); });
(void)({ const Value t283942 = p_116384; ({ const Value t283943[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_116386}; invoke(t283942, NM(549), SITE(191284), t283943, uint32_t(5)); }); });
(void)({ const Value t283944 = p_116384; ({ const Value t283945[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16860), Value(0.0)}; invoke(t283944, NM(549), SITE(191285), t283945, uint32_t(6)); }); });
(void)({ const Value t283946 = p_116384; ({ const Value t283947[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16866), Value(0.0)}; invoke(t283946, NM(124), SITE(191286), t283947, uint32_t(3)); }); });
for (Walk t283948(listed({Value((-0.03)), Value(0.03)})); t283948.next();) { Value a2_116390 = t283948.now();
if (truthy(({ const Value t283949 = up6_116388; !truthy(t283949) ? t283949 : Value((Jmod(num(t_116385), 4.7) > 0.14)); }))) { (void)({ const Value t283950 = p_116384; ({ const Value t283951[] = {a2_116390, Value(0.018), Value(0.011), Value(0.012), TX(16867), G.INK11_6054, Value(0.004)}; invoke(t283950, NM(549), SITE(191287), t283951, uint32_t(7)); }); });
 } else { (void)({ const Value t283952 = p_116384; ({ const Value t283953[] = {listed({listed({Value((num(a2_116390) - 0.012)), Value(0.017)}), listed({a2_116390, Value(0.013)}), listed({add(a2_116390, Value(0.012)), Value(0.017)})}), d_116387, Value(0.006)}; invoke(t283952, NM(117), SITE(191288), t283953, uint32_t(3)); }); });
 }
}
(void)({ const Value t283954 = p_116384; ({ const Value t283955[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_116387, Value(0.008)}; invoke(t283954, NM(117), SITE(191289), t283955, uint32_t(3)); }); });
return undefined;
}
// function 178390
Value w21281(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116624 = c.fn->held_()[0]; const Value x_116622 = c.fn->held_()[1]; const Value a2_116623 = c.fn->held_()[2];  Value p_116625 = c[0]; 
double y_116626 = (1.42 + (0.24 * std::sin((num(t_116624) * 7.0))));
(void)({ const Value t284462[] = {p_116625, listed({x_116622, Value((G.BEAM2_6064 - 0.24))}), listed({a2_116623, Value(y_116626)})}; call(G.chain2_2432, undefined, t284462, uint32_t(3)); });
(void)({ const Value t284463[] = {p_116625, listed({a2_116623, Value(y_116626)}), listed({add(a2_116623, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_116624) * 7.0)))))})}; call(G.chain2_2432, undefined, t284463, uint32_t(3)); });
return undefined;
}
// function 180039
Value w21520(const Call& c) { (void)c;   const Value P15_117102 = c.fn->held_()[0];  Value p_117105 = c[0]; 
return ({ const Value t285900 = p_117105; ({ const Value t285901[] = {add(get(P15_117102, NM(715), SITE(192761)), Value(0.52)), Value(1.5), Value(function(w21521, "", 1, {}, 2))}; invoke(t285900, NM(664), SITE(192762), t285901, uint32_t(3)); }); });
}
// function 182524
Value w21844(const Call& c) { (void)c;      
return Value(1.0);
}
// sat 183616
Value w21989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_118202 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_118339 = c[0]; 
if ((!truthy(get(get(self, NM(806), SITE(195602)), NM(2146), SITE(195603))) || !truthy(get(_Shop_118202->v, NM(2204), SITE(195604))))) {
return a2_118339;
}
Value q2_118340 = ({ const Value t289410 = _Shop_118202->v; ({ const Value t289411[] = {get(get(self, NM(806), SITE(195605)), NM(2146), SITE(195606)), get(self, NM(703), SITE(195607)), get(get(self, NM(806), SITE(195608)), NM(2360), SITE(195609))}; invoke(t289410, NM(2204), SITE(195610), t289411, uint32_t(3)); }); });
return ({ Obj* t289412 = object(3); copyInto(t289412, a2_118339); t289412->put(NM(433), ({ Arr* t289413 = array(2); spread(t289413, get(q2_118340, NM(433), SITE(195611))); spread(t289413, ({ const Value t289414 = get(a2_118339, NM(433), SITE(195612)); truthy(t289414) ? t289414 : Value(array()); })); Value{t289413}; })); t289412->put(NM(1137), ({ Obj* t289415 = object(2); copyInto(t289415, get(q2_118340, NM(1137), SITE(195613))); copyInto(t289415, get(a2_118339, NM(1137), SITE(195614))); Value{t289415}; })); Value{t289412}; });
}
// function 183668
Value w21995(const Call& c) { (void)c;   const Value P15_118346 = c.fn->held_()[0];  Value p2_118387 = c[0]; 
return f6079(p2_118387, P15_118346, undefined);
}
// function 183824
Value w22019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118477 = num(c.fn->held_()[0]);  Value p2_118479 = c[0]; 
return ({ const Value t289837 = p2_118479; ({ const Value t289838[] = {Value(0.0), Value(0.02), Value(function(w22020, "", 1, {Value(w_118477), self}, 2)), Value(0.13)}; invoke(t289837, NM(664), SITE(196025), t289838, uint32_t(4)); }); });
}
// function 183855
Value w22027(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118511 = c[0]; 
return ({ const Value t289915[] = {p3_118511, TX(17313)}; call(G.brick_2466, undefined, t289915, uint32_t(2)); });
}
// function 184014
Value w22074(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_118592 = c.fn->held_()[0]; const Value next3_118589 = c.fn->held_()[1]; const Value id_118591 = c.fn->held_()[2]; const Value say6_118609 = c.fn->held_()[3];   
(void)({ const Value t290232 = self; ({ const Value t290233[] = {x_118592}; invoke(t290232, NM(1138), SITE(196381), t290233, uint32_t(1)); }); });
(void)({ const Value t290234 = null; set(get(self, NM(636), SITE(196382)), NM(221), t290234, SITE(196383)); t290234; });
if (!truthy(({ const Value t290235 = self; ({ const Value t290236[] = {next3_118589, id_118591, Value(true)}; invoke(t290235, NM(716), SITE(196384), t290236, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290237 = null; set(get(self, NM(636), SITE(196385)), NM(2238), t290237, SITE(196386)); t290237; });
(void)({ const Value t290238 = get(self, NM(636), SITE(196387)); ({ const Value t290239[] = {x_118592, say6_118609, Value(0.4)}; invoke(t290238, NM(4371), SITE(196388), t290239, uint32_t(3)); }); });
return undefined;
}
// play 184594
Value w22162(const Call& c) { (void)c;   const Value d_118830 = c.fn->held_()[0];  Value c2_118832 = c[0]; 
return f6712(c2_118832, d_118830);
}
// px2 184831
Value w22200(const Call& c) { (void)c;     Value p_118899 = c[0]; Value a2_118900 = c[1]; Value b_118901 = c[2]; Value f3_118902 = c[3]; 
Value x_118903 = get(p_118899, NM(7), SITE(196988));
(void)({ const Value t290951 = x_118903; invoke(t290951, NM(35), SITE(196989), nullptr, uint32_t(0)); });
(void)({ const Value t290952 = x_118903; ({ const Value t290953[] = {a2_118900, b_118901}; invoke(t290952, NM(187), SITE(196990), t290953, uint32_t(2)); }); });
(void)({ const Value t290954 = x_118903; ({ const Value t290955[] = {Value((1.0 / num(get(p_118899, NM(152), SITE(196991))))), Value(((-1.0) / num(get(p_118899, NM(152), SITE(196992)))))}; invoke(t290954, NM(188), SITE(196993), t290955, uint32_t(2)); }); });
(void)({ const Value t290956[] = {x_118903, get(p_118899, NM(152), SITE(196994))}; call(f3_118902, undefined, t290956, uint32_t(2)); });
(void)({ const Value t290957 = x_118903; invoke(t290957, NM(40), SITE(196995), nullptr, uint32_t(0)); });
return undefined;
}
// function 185119
Value w22234(const Call& c) { Globals& G = *now_; (void)c;   const Value b_119063 = c.fn->held_()[0]; const Value y_119099 = c.fn->held_()[1];  Value __119100 = c[0]; Value i_119101 = c[1]; 
return listed({({ const Value t291355[] = {element(b_119063, 0.0), element(b_119063, 1.0), Value((num(i_119101) / 23.0))}; call(G.mix31_6391, undefined, t291355, uint32_t(3)); }), add(y_119099, Value((0.05 * std::sin(num(add(Value((num(i_119101) * 1.3)), y_119099))))))});
}
// function 186276
Value w22368(const Call& c) { Globals& G = *now_; (void)c;   const double y_119721 = num(c.fn->held_()[0]); const Value q2_119720 = c.fn->held_()[1];  Value p2_119724 = c[0]; 
(void)({ const Value t293112 = p2_119724; ({ const Value t293113[] = {Value(0.0), Value((-0.42)), Value(2.3), G.WARM28_6452, Value(0.3)}; invoke(t293112, NM(524), SITE(198617), t293113, uint32_t(5)); }); });
(void)({ const Value t293114 = p2_119724; ({ const Value t293115[] = {Value((-0.018)), Value(0.5), Value(0.036), Value(((y_119721 + 60.0) / num(get(q2_119720, NM(61), SITE(198618))))), TX(17661), Value(0.0)}; invoke(t293114, NM(61), SITE(198619), t293115, uint32_t(6)); }); });
(void)({ const Value t293116 = p2_119724; ({ const Value t293117[] = {TX(17662), TX(16809)}; invoke(t293116, NM(550), SITE(198620), t293117, uint32_t(2)); }); });
(void)({ const Value t293118 = p2_119724; ({ const Value t293119[] = {Value(0.0), Value((-0.05)), Value(1.0), Value(0.15), TX(17663), G.INK18_6445, Value(0.02)}; invoke(t293118, NM(549), SITE(198621), t293119, uint32_t(7)); }); });
(void)({ const Value t293120 = p2_119724; ({ const Value t293121[] = {Value(0.0), Value((-0.06)), Value(0.17), TX(17664), Value(0.0)}; invoke(t293120, NM(171), SITE(198622), t293121, uint32_t(5)); }); });
(void)({ const Value t293122 = p2_119724; ({ const Value t293123[] = {Value(0.0), Value((-0.08)), Value(0.5), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.9)}; invoke(t293122, NM(524), SITE(198623), t293123, uint32_t(5)); }); });
(void)({ const Value t293124 = get(p2_119724, NM(7), SITE(198624)); invoke(t293124, NM(119), SITE(198625), nullptr, uint32_t(0)); });
(void)({ const Value t293125 = get(p2_119724, NM(7), SITE(198626)); ({ const Value t293126[] = {Value((-1.0)), Value((-0.05))}; invoke(t293125, NM(326), SITE(198627), t293126, uint32_t(2)); }); });
(void)({ const Value t293127 = get(p2_119724, NM(7), SITE(198628)); ({ const Value t293128[] = {Value((-0.92)), Value(0.28), Value((-0.3)), Value(0.3), Value((-0.16)), Value(0.52)}; invoke(t293127, NM(338), SITE(198629), t293128, uint32_t(6)); }); });
(void)({ const Value t293129 = get(p2_119724, NM(7), SITE(198630)); ({ const Value t293130[] = {Value(0.16), Value(0.52)}; invoke(t293129, NM(276), SITE(198631), t293130, uint32_t(2)); }); });
(void)({ const Value t293131 = get(p2_119724, NM(7), SITE(198632)); ({ const Value t293132[] = {Value(0.3), Value(0.3), Value(0.92), Value(0.28), Value(1.0), Value((-0.05))}; invoke(t293131, NM(338), SITE(198633), t293132, uint32_t(6)); }); });
(void)({ const Value t293133 = get(p2_119724, NM(7), SITE(198634)); ({ const Value t293134[] = {Value(0.7), Value(0.08), Value((-0.7)), Value(0.08), Value((-1.0)), Value((-0.05))}; invoke(t293133, NM(338), SITE(198635), t293134, uint32_t(6)); }); });
(void)({ const Value t293135 = get(p2_119724, NM(7), SITE(198636)); invoke(t293135, NM(277), SITE(198637), nullptr, uint32_t(0)); });
(void)({ Value t293139 = get(p2_119724, NM(7), SITE(198639)); ({ const Value t293138 = ({ const Value t293136 = p2_119724; ({ const Value t293137[] = {Value((-1.0)), Value(0.0), Value(1.0), Value(0.0), listed({Value(0.0), TX(17665)}), listed({Value(0.32), TX(17666)}), listed({Value(0.55), TX(17667)}), listed({Value(1.0), TX(17668)})}; invoke(t293136, NM(127), SITE(198638), t293137, uint32_t(8)); }); }); set(t293139, NM(27), t293138, SITE(198640)); t293138; }); });
(void)({ const Value t293140 = get(p2_119724, NM(7), SITE(198641)); invoke(t293140, NM(204), SITE(198642), nullptr, uint32_t(0)); });
(void)({ const Value t293141 = p2_119724; ({ const Value t293142[] = {Value(1.0), Value(0.02)}; invoke(t293141, NM(190), SITE(198643), t293142, uint32_t(2)); }); });
return undefined;
}
// frame 186624
Value w22434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119937 = c[0]; 
if (truthy(({ const Value t293536 = ({ const Value t293535 = ({ const bool t293530 = !truthy(get(get(self, NM(476), SITE(198866)), NM(2016), SITE(198867))); t293530 ? Value(t293530) : get(global(NM(5), SITE(198868)), NM(1158), SITE(198869)); }); truthy(t293535) ? t293535 : ({ Value t293532; t293532 = ({ const Value t293533 = get(self, NM(3849), SITE(198870)); const Value t293534 = get(t293533, NM(3151), SITE(198871)); if (t293534.none()) goto L293531; call(t293534, t293533, nullptr, uint32_t(0)); }); L293531: t293532; }); }); truthy(t293536) ? t293536 : Value(!truthy(get(self, NM(550), SITE(198872)))); }))) {
return undefined;
}
Value w_119938 = get(get(self, NM(186), SITE(198873)), NM(3839), SITE(198874));
if (!truthy(w_119938)) {
return undefined;
}
if ((!equal(w_119938, get(self, NM(4), SITE(198875))) || ({ Value t293537 = get(self, NM(2811), SITE(198876)); !equal(t293537, global(NM(422), SITE(198877))); }))) {
{
(void)({ const Value t293538 = w_119938; set(self, NM(4), t293538, SITE(198878)); t293538; });
(void)({ const Value t293539 = global(NM(422), SITE(198879)); set(self, NM(2811), t293539, SITE(198880)); t293539; });
(void)({ const Value t293540 = null; set(self, NM(481), t293540, SITE(198881)); t293540; });
(void)({ const bool t293541 = true; set(self, NM(1390), Value(t293541), SITE(198882)); t293541; });
}
}
if (truthy(({ const Value t293542 = get(self, NM(1132), SITE(198883)); !truthy(t293542) ? t293542 : get(self, NM(780), SITE(198884)); }))) {
(void)({ const Value t293543 = self; invoke(t293543, NM(1757), SITE(198885), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1132), SITE(198886)))) {
{
if (truthy(get(self, NM(1390), SITE(198887)))) {
{
(void)({ const bool t293544 = false; set(self, NM(1390), Value(t293544), SITE(198888)); t293544; });
(void)({ const Value t293545 = self; invoke(t293545, NM(451), SITE(198889), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(198890)), Value(0.0), 1)) {
{
(void)({ const Value t293546 = self; const Value t293548 = get(t293546, NM(48), SITE(198891)); const double t293549 = (num(t293548) - num(dt_119937)); set(t293546, NM(48), Value(t293549), SITE(198892)); t293549; });
(void)({ Value t293551; t293551 = ({ const Value t293552 = get(get(self, NM(3849), SITE(198893)), NM(1113), SITE(198894)); if (t293552.none()) goto L293550; ({ const Value t293553[] = {Value(array())}; invoke(t293552, NM(1307), SITE(198895), t293553, uint32_t(1)); }); }); L293550: t293551; });
}
}
return undefined;
}
}
Value wait_119939 = ({ const Value t293555 = add(({ const Value t293554 = get(self, NM(1069), SITE(198896)); truthy(t293554) ? t293554 : Value(0.0); }), dt_119937); set(self, NM(1069), t293555, SITE(198897)); t293555; });
if (less(wait_119939, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t293556 = 0.0; set(self, NM(1069), Value(t293556), SITE(198898)); t293556; });
Value snd_119940 = get(get(self, NM(3849), SITE(198899)), NM(1113), SITE(198900));
(void)({ Value t293558; t293558 = ({ const Value t293559 = snd_119940; if (t293559.none()) goto L293557; ({ const Value t293560[] = {TX(4395), get(self, NM(2116), SITE(198901))}; invoke(t293559, NM(137), SITE(198902), t293560, uint32_t(2)); }); }); L293557: t293558; });
(void)({ const Value t293561 = self; const Value t293563 = get(t293561, NM(174), SITE(198903)); const Value t293564 = add(t293563, Value(Jmin(num(wait_119939), 0.1))); set(t293561, NM(174), t293564, SITE(198904)); t293564; });
(void)({ const bool t293565 = true; set(self, NM(1390), Value(t293565), SITE(198905)); t293565; });
(void)({ const double t293566 = 2.0; set(self, NM(48), Value(t293566), SITE(198906)); t293566; });
while ((({ Value t293567 = get(self, NM(4020), SITE(198907)); less(t293567, lengthOf(get(get(self, NM(876), SITE(198908)), NM(2345), SITE(198909)), SITE(198910)), 0); }) && ({ Value t293570 = element(({ Value t293568 = get(get(self, NM(876), SITE(198911)), NM(2345), SITE(198912)); element(t293568, get(self, NM(4020), SITE(198913))); }), 0.0); less(t293570, ({ Value t293569 = get(self, NM(174), SITE(198914)); add(t293569, Value(G.AHEAD4_6306)); }), 2); }))) {
{
const Value t293576 = listOf(({ Value t293575 = get(get(self, NM(876), SITE(198915)), NM(2345), SITE(198916)); element(t293575, ({ const Value t293571 = self; const double t293573 = num(get(t293571, NM(4020), SITE(198917))); const double t293574 = (t293573 + 1.0); set(t293571, NM(4020), Value(t293574), SITE(198918)); t293573; })); })); Value at19_119941 = element(t293576, 0.0); Value k_119942 = element(t293576, 1.0); Value dB_119943 = element(t293576, 2.0); Value side8_119944 = element(t293576, 3.0); Value t293577 = element(t293576, 4.0); if (t293577.undef()) t293577 = Value(0.0); Value behind6_119945 = t293577; Value till2_119946 = element(t293576, 5.0);
if (truthy(snd_119940)) {
{
(void)({ const Value t293578 = (truthy(behind6_119945) ? TX(3122) : TX(4395)); set(snd_119940, NM(673), t293578, SITE(198919)); t293578; });
(void)({ const Value t293579 = snd_119940; ({ const Value t293580[] = {k_119942, dB_119943, side8_119944, Value(function(w22435, "", 0, {at19_119941, self}, 2)), (truthy(till2_119946) ? Value(function(w22436, "", 0, {till2_119946, self}, 2)) : null), made(SHAPE(3062), {behind6_119945})}; invoke(t293579, NM(1103), SITE(198920), t293580, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t293582; t293582 = ({ const Value t293583 = snd_119940; if (t293583.none()) goto L293581; ({ const Value t293584[] = {Value(array())}; invoke(t293583, NM(1307), SITE(198921), t293584, uint32_t(1)); }); }); L293581: t293582; });
(void)({ const Value t293585 = self; invoke(t293585, NM(1972), SITE(198922), nullptr, uint32_t(0)); });
(void)({ const Value t293586 = self; invoke(t293586, NM(451), SITE(198923), nullptr, uint32_t(0)); });
return undefined;
}
// function 186905
Value w22475(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120085 = num(c.fn->held_()[0]); const double H7_120086 = num(c.fn->held_()[1]); const double r4_120087 = num(c.fn->held_()[2]); const Value q2_120077 = c.fn->held_()[3]; const Value tip2_120084 = c.fn->held_()[4]; const Value arm3_120078 = c.fn->held_()[5];  Value p4_120092 = c[0]; 
return ({ const Value t293994 = p4_120092; ({ const Value t293995[] = {Value((-W9_120085)), Value(0.0), Value(function(w22476, "", 1, {Value(H7_120086), Value(W9_120085), Value(r4_120087), q2_120077, tip2_120084, arm3_120078, self}, 2))}; invoke(t293994, NM(664), SITE(199222), t293995, uint32_t(3)); }); });
}
// phorn 188028
Value w22628(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120700 = c[0]; 
return (truthy(get(q2_120700, NM(2305), SITE(199983))) ? made(SHAPE(3089), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11884), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1388), Value((-13.0)), Value(0.5)})}), Value(function(w22629, "back", 1, {}, 2)), Value(function(w22630, "live", 2, {}, 2))}) : made(SHAPE(3092), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6545, listed({listed({Value(0.4), TX(14532), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14533), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14534), Value((-7.0)), Value(0.6)})}), Value(function(w22632, "back", 3, {}, 2)), Value(function(w22633, "live", 2, {}, 2))}));
}
// back 188048
Value w22632(const Call& c) { Globals& G = *now_; (void)c;     Value p_120706 = c[0]; Value w_120707 = c[1]; Value h4_120708 = c[2]; 
return ({ const Value t295477[] = {p_120706, w_120707, h4_120708, made(SHAPE(3098), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6544, undefined, t295477, uint32_t(4)); });
}
// now 188681
Value w22743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_120978 = get(get(self, NM(704), SITE(200299)), NM(101), SITE(200300)); Value u_120979 = ({ const Value t296329[] = {Value(((num(get(self, NM(174), SITE(200301))) - num(e_120978)) + 0.5))}; call(G.clamp61_6519, undefined, t296329, uint32_t(1)); });
return (({ Value t296331 = get(self, NM(174), SITE(200303)); less(t296331, Value((num(e_120978) - 0.5)), 0); }) ? get(self, NM(174), SITE(200302)) : Value(({ Value t296330 = add(Value((num(e_120978) - 0.5)), u_120979); (num(t296330) - ((num(u_120979) * num(u_120979)) / 2.0)); })));
}
// back 189636
Value w22874(const Call& c) { Globals& G = *now_; (void)c;     Value p_121422 = c[0]; Value w_121423 = c[1]; Value h4_121424 = c[2]; 
(void)({ const Value t297393[] = {p_121422, w_121423, h4_121424, TX(18176), TX(18254)}; call(G.night10_6537, undefined, t297393, uint32_t(5)); });
(void)({ const Value t297394[] = {p_121422, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6584, undefined, t297394, uint32_t(4)); });
(void)({ const Value t297395[] = {p_121422, w_121423, Value(0.7)}; call(G.hills4_6582, undefined, t297395, uint32_t(3)); });
(void)({ const Value t297396[] = {p_121422, w_121423, Value(0.6)}; call(G.trees2_6583, undefined, t297396, uint32_t(3)); });
(void)({ const Value t297397 = p_121422; ({ const Value t297398[] = {Value((-0.1)), Value(0.2), add(w_121423, Value(0.2)), Value(0.46), TX(17838), Value(0.0)}; invoke(t297397, NM(61), SITE(200877), t297398, uint32_t(6)); }); });
(void)({ const Value t297399[] = {p_121422, w_121423, Value(0.22), TX(18255), TX(18256), Value(50.0)}; call(G.grass2_6581, undefined, t297399, uint32_t(6)); });
(void)({ const Value t297400[] = {p_121422, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1016), {Value(1.0)})}; call(G.tower5_6593, undefined, t297400, uint32_t(5)); });
(void)({ const Value t297401 = p_121422; ({ const Value t297402[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297401, NM(570), SITE(200878), t297402, uint32_t(3)); }); });
(void)({ const Value t297403 = p_121422; ({ const Value t297404[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1840), Value(0.07)}; invoke(t297403, NM(570), SITE(200879), t297404, uint32_t(3)); }); });
(void)({ const Value t297405 = p_121422; ({ const Value t297406[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6573, Value(0.04)}; invoke(t297405, NM(61), SITE(200880), t297406, uint32_t(7)); }); });
(void)({ const Value t297407 = p_121422; ({ const Value t297408[] = {TX(18257), Value(3.5), Value(2.66), Value(0.12), TX(4470), TX(13), Value(600.0)}; invoke(t297407, NM(174), SITE(200881), t297408, uint32_t(7)); }); });
(void)({ const Value t297409 = p_121422; ({ const Value t297410[] = {TX(18258), Value(4.25), Value(2.1), Value(0.52), TX(18259), TX(11), Value(600.0)}; invoke(t297409, NM(174), SITE(200882), t297410, uint32_t(7)); }); });
return undefined;
}
// over 189838
Value w22906(const Call& c) { (void)c;     Value p_121496 = c[0]; 
return ({ const Value t297682 = p_121496; ({ const Value t297683[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t297682, NM(524), SITE(200993), t297683, uint32_t(5)); }); });
}
// linenight 189967
Value w22933(const Call& c) { (void)c;     Value q2_121554 = c[0]; 
return made(SHAPE(1192), {Value(7.0), Value(0.6), listed({Value(78.0), Value(86.0), Value(112.0)}), listed({listed({Value(3.6), Value(0.5), Value(3.4), Value(1.2), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)}), listed({Value(6.4), Value(0.9), Value(1.6), Value(1.2), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.5)})}), listed({listed({Value(0.0), TX(12054), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(1.8), TX(18351), Value((-13.0)), Value(0.5)}), listed({Value(3.6), TX(18352), Value((-13.0)), Value(0.5)}), listed({Value(6.0), TX(1965), Value((-14.0)), Value(0.2), Value(0.9)})}), Value(function(w22934, "back", 3, {q2_121554}, 2)), Value(function(w22935, "live", 3, {}, 2)), Value(function(w22936, "over", 3, {}, 2))});
}
// function 190676
Value w23060(const Call& c) { (void)c;   const double spin_121948 = num(c.fn->held_()[0]);  Value p2_121949 = c[0]; 
return ({ const Value t298876 = p2_121949; ({ const Value t298877[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(3192), {Value(1.0), Value(1.0), Value(false), Value(spin_121948), Value(0.0)})}; invoke(t298876, NM(1137), SITE(201529), t298877, uint32_t(5)); }); });
}
// function 190694
Value w23064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121963 = c[0]; 
(void)({ const Value t298896 = p2_121963; ({ const Value t298897[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18510), G.INK22_6573, Value(0.0), Value(0.003)}; invoke(t298896, NM(61), SITE(201534), t298897, uint32_t(8)); }); });
(void)({ const Value t298898 = p2_121963; ({ const Value t298899[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18514), Value(0.0)}; invoke(t298898, NM(549), SITE(201535), t298899, uint32_t(6)); }); });
return undefined;
}
// live 190943
Value w23116(const Call& c) { Globals& G = *now_; (void)c;     Value p_122126 = c[0]; Value t_122127 = c[1]; Value q3_122128 = c[2]; 
double y_122129 = ((num(get(q3_122128, NM(542), SITE(201732))) / 2.0) - 0.09);
(void)({ const Value t299287 = p_122126; ({ const Value t299288[] = {Value(0.27), Value(y_122129), Value(0.15), Value(0.15), ({ const Value t299289 = p_122126; ({ const Value t299290[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.4), TX(18503)}), listed({Value(1.0), TX(4470)})}; invoke(t299289, NM(127), SITE(201733), t299290, uint32_t(7)); }); }), G.INK22_6573, Value(0.008), Value(0.0025)}; invoke(t299287, NM(61), SITE(201734), t299288, uint32_t(8)); }); });
(void)({ const Value t299291 = p_122126; ({ const Value t299292[] = {Value(0.27), Value((y_122129 + 0.03)), Value(0.15), Value(0.085), TX(18240), G.INK22_6573, Value(0.0), Value(0.0018)}; invoke(t299291, NM(61), SITE(201735), t299292, uint32_t(8)); }); });
(void)({ const Value t299293 = p_122126; ({ const Value t299294[] = {TX(4461), Value(0.345), Value((y_122129 + 0.08)), Value(0.026), TX(18146)}; invoke(t299293, NM(174), SITE(201736), t299294, uint32_t(5)); }); });
(void)({ const Value t299295 = p_122126; ({ const Value t299296[] = {TX(2383), Value(0.345), Value((y_122129 + 0.04)), Value(0.04), TX(18124)}; invoke(t299295, NM(174), SITE(201737), t299296, uint32_t(5)); }); });
(void)({ const Value t299297 = p_122126; ({ const Value t299298[] = {Value(0.345), Value((y_122129 + 0.15)), Value(0.075), Value(0.014), TX(4785), G.INK22_6573, Value(0.002)}; invoke(t299297, NM(549), SITE(201738), t299298, uint32_t(7)); }); });
(void)({ const Value t299299 = p_122126; ({ const Value t299300[] = {Value(0.42), Value((y_122129 + 0.152)), Value(function(w23117, "", 1, {}, 2)), Value((-0.35))}; invoke(t299299, NM(664), SITE(201739), t299300, uint32_t(4)); }); });
{ double i_122131 = 0.0;
for (; (i_122131 < 5.0); (i_122131 = (i_122131 + 1.0))) {
{
double u_122132 = Jmod(({ double t299302 = (num(t_122127) * 0.22); (t299302 + (i_122131 / 5.0)); }), 1.0);
(void)({ const Value t299303 = p_122126; ({ const Value t299304[] = {Value(({ double t299306 = (0.12 + (i_122131 * 0.115)); (t299306 + (0.02 * num(({ const Value t299305[] = {add(t_122127, Value(i_122131))}; call(G.sin12_6576, undefined, t299305, uint32_t(1)); })))); })), Value(((y_122129 + 0.2) + (0.1 * u_122132))), Value((0.03 + (0.04 * u_122132))), Value((0.016 + (0.02 * u_122132))), glue({TX(18569), Value((0.3 * (1.0 - u_122132))), TX(22)}), Value(0.0)}; invoke(t299303, NM(549), SITE(201740), t299304, uint32_t(6)); }); });
}
} }
(void)f6775(p_122126, TX(4984), Value(0.16), Value((y_122129 + 0.05)), Value(0.05), 1.0, get(G.CUFF_6626, NM(2296), SITE(201741)));
(void)({ const Value t299307[] = {p_122126, t_122127, Value(0.7), get(q3_122128, NM(542), SITE(201742)), Value(14.0)}; call(G.drops2_6595, undefined, t299307, uint32_t(5)); });
return undefined;
}
// function 191436
Value w23201(const Call& c) { (void)c;     Value q2_122381 = c[0]; 
return ({ const Value t300019 = element(q2_122381, 0.0); !truthy(t300019) ? t300019 : Value(!equal(element(q2_122381, 0.0), TX(248))); });
}
// frame 191543
Value w23216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_122402 = c[0]; 
if (truthy(get(self, NM(220), SITE(202470)))) {
(void)({ const Value t300161 = get(self, NM(1510), SITE(202471)); ({ const Value t300162[] = {dt_122402}; invoke(t300161, NM(386), SITE(202472), t300162, uint32_t(1)); }); });
} else {
(void)({ const Value t300163 = get(self, NM(4233), SITE(202473)); ({ const Value t300164[] = {dt_122402}; invoke(t300163, NM(386), SITE(202474), t300164, uint32_t(1)); }); });
}
return undefined;
}
// field 191624
Value w23231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122437 = c[0]; 
Value e_122438 = get(s2_122437, NM(2240), SITE(202532)); Value car3_122439 = ({ const Value t300237 = get(s2_122437, NM(1508), SITE(202533)); ({ const Value t300238[] = {Value(function(w23232, "", 1, {e_122438}, 2))}; invoke(t300237, NM(208), SITE(202534), t300238, uint32_t(1)); }); }); Value key7_122440 = ({ const Value t300239 = listed({get(s2_122437, NM(492), SITE(202535)), get(e_122438, NM(492), SITE(202536)), get(e_122438, NM(80), SITE(202537)), get(car3_122439, NM(80), SITE(202538)), get(s2_122437, NM(702), SITE(202539))}); invoke(t300239, NM(17), SITE(202540), nullptr, uint32_t(0)); });
if (equal(({ Value t300241; t300241 = ({ const Value t300242 = get(self, NM(219), SITE(202541)); if (t300242.none()) goto L300240; get(t300242, NM(221), SITE(202542)); }); L300240: t300241; }), key7_122440)) {
return get(self, NM(219), SITE(202543));
}
Value q2_122441 = ({ const Value t300243 = self; ({ const Value t300244[] = {get(e_122438, NM(80), SITE(202544))}; invoke(t300243, NM(1830), SITE(202545), t300244, uint32_t(1)); }); }); Value me_122442 = ({ const Value t300245 = self; ({ const Value t300246[] = {car3_122439}; invoke(t300245, NM(1062), SITE(202546), t300246, uint32_t(1)); }); }); Value picks_122443 = ({ Value t300248 = get(q2_122441, NM(1556), SITE(202547)); Value t300249 = get(s2_122437, NM(702), SITE(202548)); f6792(me_122442, t300248, e_122438, t300249, ({ const Value t300247 = self; invoke(t300247, NM(4451), SITE(202549), nullptr, uint32_t(0)); })); });
Box* n3_122444 = box(Value(0.0));
Value mine7_122445 = ({ const Value t300256 = ({ const Value t300250[] = {get(me_122442, NM(495), SITE(202550)), (truthy(({ const Value t300253 = regex(TX(6775), ""); ({ const Value t300254[] = {Value(toStr(({ const Value t300255[] = {car3_122439}; call(G.coatOf2_5797, undefined, t300255, uint32_t(1)); })))}; invoke(t300253, NM(72), SITE(202551), t300254, uint32_t(1)); }); })) ? Value(num(({ const Value t300251[] = {car3_122439}; call(G.coatOf2_5797, undefined, t300251, uint32_t(1)); }))) : ({ const Value t300252[] = {car3_122439}; call(G.coatOf2_5797, undefined, t300252, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t300250, uint32_t(2)); }); truthy(t300256) ? t300256 : made(SHAPE(1033), {TX(18645)}); }); Value l_122446 = ({ Value t300259 = ({ const Value t300257 = picks_122443; ({ const Value t300258[] = {Value(function(w23233, "", 1, {}, 2))}; invoke(t300257, NM(16), SITE(202552), t300258, uint32_t(1)); }); }); f5530(t300259, mine7_122445, Value(function(w23234, "", 0, {e_122438, Value(reinterpret_cast<uint64_t>(n3_122444), 0)}, 2)), undefined); });
(void)({ const Value t300260 = picks_122443; ({ const Value t300261[] = {Value(function(w23235, "", 2, {l_122446}, 2))}; invoke(t300260, NM(21), SITE(202553), t300261, uint32_t(1)); }); });
return ({ const Value t300263 = made(SHAPE(3218), {key7_122440, me_122442, picks_122443, l_122446, ({ const Value t300262[] = {me_122442, get(q2_122441, NM(1556), SITE(202554))}; call(G.timeFor_6644, undefined, t300262, uint32_t(2)); })}); set(self, NM(219), t300263, SITE(202555)); t300263; });
}
// live 192019
Value w23316(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122778 = c.fn->held_()[0]; const double W9_122779 = num(c.fn->held_()[1]);  Value p_122781 = c[0]; Value t_122782 = c[1]; 
if (truthy(get(({ Value t300999 = G.LAND3_6694; element(t300999, get(q2_122778, NM(104), SITE(203031))); }), NM(244), SITE(203032)))) {
(void)({ const Value t301000[] = {p_122781, Value(W9_122779), t_122782, Value(0.0)}; call(G.sitters_6703, undefined, t301000, uint32_t(4)); });
}
(void)({ const Value t301001[] = {p_122781, Value(4.0), get(q2_122778, NM(49), SITE(203033)), ({ const Value t301002[] = {t_122782, Value(0.6), Value(3.6)}; call(G.st5_6475, undefined, t301002, uint32_t(3)); })}; call(G.easel_6701, undefined, t301001, uint32_t(4)); });
(void)({ const Value t301003[] = {p_122781, Value(5.2), q2_122778, made(SHAPE(3091), {t_122782, Value((-1.0)), (less(t_122782, Value(3.6), 0) ? TX(1376) : (less(t_122782, Value(5.6), 0) ? TX(1209) : TX(499)))})}; call(G.host3_6705, undefined, t301003, uint32_t(4)); });
(void)({ const Value t301004 = p_122781; ({ const Value t301005[] = {Value(5.95), Value(0.0), Value(function(w23317, "", 1, {q2_122778}, 2))}; invoke(t301004, NM(664), SITE(203034), t301005, uint32_t(3)); }); });
return undefined;
}
// function 192149
Value w23344(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122849 = c.fn->held_()[0]; const Value t_122854 = c.fn->held_()[1]; const Value p_122853 = c.fn->held_()[2];  Value v_122855 = c[0]; Value k_122856 = c[1]; 
Value a2_122857 = ({ const Value t301137[] = {Value(({ double t301138 = (num(W9_122849) * 0.45); (t301138 + (num(k_122856) * 3.0)); })), Value(({ double t301139 = (num(W9_122849) * 2.0); (t301139 + (num(k_122856) * 3.0)); })), ({ const Value t301140[] = {t_122854, Value(0.0), Value(3.4)}; call(G.st5_6475, undefined, t301140, uint32_t(3)); })}; call(G.mix39_6658, undefined, t301137, uint32_t(3)); });
if (less(a2_122857, add(W9_122849, Value(3.0)), 0)) {
(void)({ const Value t301141 = p_122853; ({ const Value t301142[] = {a2_122857, Value(0.3), Value(function(w23345, "", 1, {v_122855, a2_122857}, 2)), Value(0.0), Value(0.84)}; invoke(t301141, NM(664), SITE(203090), t301142, uint32_t(5)); }); });
}
return undefined;
}
// function 192372
Value w23381(const Call& c) { (void)c;   const Value E2_122948 = c.fn->held_()[0]; const Value W9_122949 = c.fn->held_()[1]; const double h4_122953 = num(c.fn->held_()[2]);  Value p_122955 = c[0]; 
return ({ const Value t301424 = E2_122948; ({ const Value t301425[] = {p_122955, W9_122949, Value(h4_122953)}; invoke(t301424, NM(158), SITE(203238), t301425, uint32_t(3)); }); });
}
// began 192787
Value w23448(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203800)), NM(2240), SITE(203801)))) {
(void)({ const bool t301967 = true; set(get(get(self, NM(103), SITE(203802)), NM(2240), SITE(203803)), NM(176), Value(t301967), SITE(203804)); t301967; });
}
(void)({ const Value t301968 = self; invoke(t301968, NM(35), SITE(203805), nullptr, uint32_t(0)); });
return undefined;
}
// function 192915
Value w23473(const Call& c) { (void)c;   const Value j_123121 = c.fn->held_()[0];  Value p_123122 = c[0]; 
return element(p_123122, j_123121);
}
// function 193015
Value w23525(const Call& c) { (void)c;     Value c2_123234 = c[0]; 
return Value((equal(({ Value t302610; t302610 = ({ const Value t302611 = get(c2_123234, NM(1131), SITE(204513)); if (t302611.none()) goto L302609; element(t302611, 0.0); }); L302609: t302610; }), TX(2784)) && !truthy(get(c2_123234, NM(442), SITE(204514)))));
}
// function 193031
Value w23535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123253 = c[0]; 
return glue({TX(18985), Value((num(({ const Value t302721 = get(self, NM(100), SITE(204617)); ({ const Value t302722[] = {c2_123253}; invoke(t302721, NM(2), SITE(204618), t302722, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123253, NM(442), SITE(204619))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302723[] = {get(c2_123253, NM(2169), SITE(204620))}; call(G.h3_6720, undefined, t302723, uint32_t(1)); }), (truthy(({ const Value t302725[] = {c2_123253}; call(G.sum4_6723, undefined, t302725, uint32_t(1)); })) ? glue({TX(2963), ({ const Value t302724[] = {c2_123253}; call(G.sum4_6723, undefined, t302724, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// diary 193122
Value w23578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123360 = c[0]; 
Box* y_123361 = box(Value(0.0));
(void)({ const Value t302946 = Value(array()); set(self, NM(4464), t302946, SITE(204873)); t302946; });
return made(SHAPE(3267), {TX(3966), listed({TX(3166)}), ({ Value t302960 = ({ const Value t302952 = ({ const Value t302950 = ({ const Value t302948 = ({ const Value t302947 = get(v_123360, NM(2171), SITE(204874)); truthy(t302947) ? t302947 : Value(array()); }); ({ const Value t302949[] = {Value(function(w23579, "", 1, {}, 2))}; invoke(t302948, NM(70), SITE(204875), t302949, uint32_t(1)); }); }); ({ const Value t302951[] = {Value(function(w23580, "", 1, {self}, 2))}; invoke(t302950, NM(16), SITE(204876), t302951, uint32_t(1)); }); }); ({ const Value t302953[] = {TX(2)}; invoke(t302952, NM(17), SITE(204877), t302953, uint32_t(1)); }); }); add(t302960, ({ const Value t302958 = ({ const Value t302956 = ({ const Value t302955 = ({ Arr* t302954 = array(1); spread(t302954, get(v_123360, NM(210), SITE(204878))); Value{t302954}; }); invoke(t302955, NM(59), SITE(204879), nullptr, uint32_t(0)); }); ({ const Value t302957[] = {Value(function(w23583, "", 1, {Value(reinterpret_cast<uint64_t>(y_123361), 0), self}, 2))}; invoke(t302956, NM(16), SITE(204880), t302957, uint32_t(1)); }); }); ({ const Value t302959[] = {TX(2)}; invoke(t302958, NM(17), SITE(204881), t302959, uint32_t(1)); }); })); })});
}
// function 193560
Value w23659(const Call& c) { Globals& G = *now_; (void)c;     Value t_123490 = c[0]; Value sec7_123491 = c[1]; Value who3_123492 = c[2]; 
Value e_123493 = ({ const Value t303455[] = {TX(14087)}; call(G.__6734, undefined, t303455, uint32_t(1)); });
(void)({ const Value t303456[] = {G.capT_6787}; call(global(NM(1327), SITE(205377)), undefined, t303456, uint32_t(1)); });
(void)({ const bool t303457 = !truthy(t_123490); set(e_123493, NM(1158), Value(t303457), SITE(205378)); t303457; });
if (!truthy(t_123490)) {
return undefined;
}
(void)({ const Value t303458 = t_123490; set(e_123493, NM(109), t303458, SITE(205379)); t303458; });
if (truthy(who3_123492)) {
{
Value b_123494 = ({ const Value t303459 = global(NM(5), SITE(205380)); ({ const Value t303460[] = {TX(74)}; invoke(t303459, NM(41), SITE(205381), t303460, uint32_t(1)); }); });
(void)({ const Value t303461 = who3_123492; set(b_123494, NM(109), t303461, SITE(205382)); t303461; });
(void)({ const Value t303462 = e_123493; ({ const Value t303463[] = {b_123494, TX(67)}; invoke(t303462, NM(4480), SITE(205383), t303463, uint32_t(2)); }); });
}
}
(void)(G.capT_6787 = ({ const Value t303464[] = {Value(function(w23660, "", 0, {e_123493}, 2)), Value((num(sec7_123491) * 1000.0))}; call(global(NM(223), SITE(205384)), undefined, t303464, uint32_t(2)); }));
return undefined;
}
// oldBest 193658
Value w23667(const Call& c) { Globals& G = *now_; (void)c;     Value i_123497 = c[0]; 
return ({ const Value t303483 = ({ const Value t303481 = ({ const Value t303479 = ({ const Value t303478[] = {i_123497}; call(G.listsOf_5653, undefined, t303478, uint32_t(1)); }); ({ const Value t303480[] = {Value(1.0)}; invoke(t303479, NM(74), SITE(205399), t303480, uint32_t(1)); }); }); ({ const Value t303482[] = {Value(function(w23668, "", 1, {i_123497}, 2))}; invoke(t303481, NM(16), SITE(205400), t303482, uint32_t(1)); }); }); ({ const Value t303484[] = {global(NM(332), SITE(205401))}; invoke(t303483, NM(70), SITE(205402), t303484, uint32_t(1)); }); });
}
// function 193728
Value w23674(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_123509 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_123510 = c[0]; Value i_123511 = c[1]; 
if ((Jmod(num(i_123511), 2.0) == 0.0)) {
(void)({ const Value t303517 = G.rum_7149; ({ const Value t303518[] = {Value(Jmax(50.0, num(q2_123510))), Value(0.75), Value(0.6), at19_123509->v}; invoke(t303517, NM(1070), SITE(205433), t303518, uint32_t(4)); }); });
}
(void)(at19_123509->v = add(at19_123509->v, q2_123510));
return undefined;
}
// function 194574
Value w23754(const Call& c) { Globals& G = *now_; (void)c;     Value k_123632 = c[0]; Value v_123633 = c[1]; 
return ({ const Value t304250 = G.host4_6742; ({ const Value t304251[] = {TX(3009), made(SHAPE(1209), {k_123632, v_123633})}; invoke(t304250, NM(2528), SITE(206099), t304251, uint32_t(2)); }); });
}
// power 194677
Value w23767(const Call& c) { Globals& G = *now_; (void)c;     Value v_123641 = c[0]; 
(void)({ const Value t304316 = G.host4_6742; ({ const Value t304317[] = {TX(2823), made(SHAPE(119), {v_123641})}; invoke(t304316, NM(2528), SITE(206169), t304317, uint32_t(2)); }); });
if (truthy(v_123641)) {
(void)({ const Value t304318[] = {Value(15.0)}; call(G.buzz_6800, undefined, t304318, uint32_t(1)); });
}
return undefined;
}
// race 195335
Value w23917(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6761, NM(680), SITE(206809)))) {
return glue({TX(19423), ({ const Value t305033 = G.U_21; ({ const Value t305034[] = {TX(2638), get(({ const Value t305035[] = {get(G.S43_6761, NM(495), SITE(206810))}; call(G.track2_6766, undefined, t305035, uint32_t(1)); }), NM(2023), SITE(206811))}; invoke(t305033, NM(103), SITE(206812), t305034, uint32_t(2)); }); }), TX(14169)});
}
Value tr_123830 = ({ const Value t305036[] = {get(G.S43_6761, NM(495), SITE(206813))}; call(G.track2_6766, undefined, t305036, uint32_t(1)); }); Value b_123831 = ({ const Value t305037[] = {get(G.S43_6761, NM(495), SITE(206814))}; call(G.best_6792, undefined, t305037, uint32_t(1)); }); Value bk_123832 = ({ Value t305038 = G.SKILL2_6795; element(t305038, get(G.S43_6761, NM(2553), SITE(206815))); });

Value against_123834 = ({ const Value t305039[] = {TX(3076), TX(19424), ({ Arr* t305040 = array(4); spread(t305040, (truthy(b_123831) ? listed({listed({TX(3003), TX(5055)})}) : Value(array()))); t305040->push(listed({TX(19425), TX(5056)})); t305040->push(listed({TX(3560), TX(19426)})); spread(t305040, ({ const Value t305041 = G.evening2_6996; invoke(t305041, NM(2168), SITE(206816), nullptr, uint32_t(0)); })); Value{t305040}; }), ({ const Value t305042 = get(G.evening2_6996, NM(2526), SITE(206817)); truthy(t305042) ? t305042 : ((equal(get(G.S43_6761, NM(1913), SITE(206819)), TX(3003)) && !truthy(b_123831)) ? TX(19425) : get(G.S43_6761, NM(1913), SITE(206818))); })}; call(G.ask_7007, undefined, t305039, uint32_t(4)); });
if (truthy(get(G.evening2_6996, NM(2526), SITE(206820)))) {
return ({ const Value t305043 = G.evening2_6996; ({ const Value t305044[] = {against_123834}; invoke(t305043, NM(2125), SITE(206821), t305044, uint32_t(1)); }); });
}
return glue({({ const Value t305045[] = {({ const Value t305046[] = {TX(14349), call(G.placeRow_7022, undefined, nullptr, uint32_t(0)), ({ const Value t305047[] = {TX(14355)}; call(G.distance_7018, undefined, t305047, uint32_t(1)); }), against_123834, ((equal(get(G.S43_6761, NM(1913), SITE(206823)), TX(19425)) || (equal(get(G.S43_6761, NM(1913), SITE(206824)), TX(3003)) && !truthy(b_123831))) ? ({ const Value t305048[] = {TX(19290), TX(19427), listed({TX(19428), TX(19429), TX(19430)}), get(G.S43_6761, NM(2553), SITE(206822))}; call(G.ask_7007, undefined, t305048, uint32_t(4)); }) : TX(2))}; call(G.group7_7010, undefined, t305046, uint32_t(5)); }), ({ const Value t305049[] = {TX(19431), ({ const Value t305050[] = {TX(3654), TX(14358), listed({TX(14352), TX(14353)}), get(G.S43_6761, NM(1894), SITE(206825)), (truthy(get(G.S43_6761, NM(1894), SITE(206826))) ? TX(19432) : TX(19433))}; call(G.ask_7007, undefined, t305050, uint32_t(5)); }), ({ const Value t305051[] = {TX(19434), TX(19435), element(f23918(TX(965)), 2.0), get(get(G.S43_6761, NM(2537), SITE(206827)), NM(49), SITE(206828)), element(f23918(TX(965)), 4.0)}; call(G.ask_7007, undefined, t305051, uint32_t(5)); }), ({ const Value t305052[] = {TX(19436), TX(19437), element(f23918(TX(15435)), 2.0), get(get(G.S43_6761, NM(2537), SITE(206829)), NM(1574), SITE(206830)), TX(19438)}; call(G.ask_7007, undefined, t305052, uint32_t(5)); })}; call(G.group7_7010, undefined, t305049, uint32_t(4)); })}; call(G.cols2_7011, undefined, t305045, uint32_t(2)); }), TX(19439), (truthy(get(get(G.S43_6761, NM(2537), SITE(206840)), NM(710), SITE(206841))) ? ({ const Value t305053[] = {TX(54), TX(14181), get(get(get(G.S43_6761, NM(1137), SITE(206831)), NM(2346), SITE(206832)), NM(710), SITE(206833)), get(get(get(G.S43_6761, NM(1137), SITE(206834)), NM(775), SITE(206835)), NM(130), SITE(206836)), glue({TX(19440), ({ const Value t305054 = G.U_21; ({ const Value t305055[] = {TX(5326), get(tr_123830, NM(1431), SITE(206837)), Value((less(get(tr_123830, NM(1431), SITE(206838)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t305054, NM(103), SITE(206839), t305055, uint32_t(3)); }); }), TX(19441)})}; call(G.slide3_7021, undefined, t305053, uint32_t(5)); }) : TX(2)), TX(19442), ({ const Value t305056 = Value((num(get(tr_123830, NM(2021), SITE(206842))) / num(bk_123832))); ({ const Value t305057[] = {Value(2.0)}; invoke(t305056, NM(437), SITE(206843), t305057, uint32_t(1)); }); }), TX(14201), ({ const Value t305058 = G.U_21; ({ const Value t305059[] = {Value((num(get(tr_123830, NM(2022), SITE(206844))) * num(bk_123832)))}; invoke(t305058, NM(296), SITE(206845), t305059, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206846)), TX(14202), ({ const Value t305060[] = {get(G.S43_6761, NM(702), SITE(206847)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305060, uint32_t(2)); }), TX(2855), (truthy(b_123831) ? glue({({ const Value t305061 = get(b_123831, NM(2090), SITE(206848)); ({ const Value t305062[] = {Value(2.0)}; invoke(t305061, NM(437), SITE(206849), t305062, uint32_t(1)); }); }), TX(14201), ({ const Value t305063 = G.U_21; ({ const Value t305064[] = {get(b_123831, NM(2022), SITE(206850))}; invoke(t305063, NM(296), SITE(206851), t305064, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206852))}) : TX(14168)), TX(2856), (truthy(({ const Value t305071 = lengthOf(({ const Value t305070[] = {get(G.S43_6761, NM(495), SITE(206856))}; call(G.oldBest_6793, undefined, t305070, uint32_t(1)); }), SITE(206857)); !truthy(t305071) ? t305071 : Value(less(global(NM(10), SITE(206858)), Value(800.0), 1)); })) ? glue({TX(14203), ({ const Value t305068 = ({ const Value t305066 = ({ const Value t305065[] = {get(G.S43_6761, NM(495), SITE(206853))}; call(G.oldBest_6793, undefined, t305065, uint32_t(1)); }); ({ const Value t305067[] = {Value(function(w23920, "", 1, {}, 2))}; invoke(t305066, NM(16), SITE(206854), t305067, uint32_t(1)); }); }); ({ const Value t305069[] = {TX(2834)}; invoke(t305068, NM(17), SITE(206855), t305069, uint32_t(1)); }); }), TX(14204)}) : TX(2)), (less(global(NM(10), SITE(206861)), Value(800.0), 1) ? glue({TX(14205), ({ const Value t305072 = G.U_21; ({ const Value t305073[] = {TX(2638), get(tr_123830, NM(2023), SITE(206859))}; invoke(t305072, NM(103), SITE(206860), t305073, uint32_t(2)); }); }), TX(2856)}) : TX(2)), TX(2951)});
}
// padPage 195383
Value w23948(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123874 = ({ const Value t305229 = G.store4_5144; ({ const Value t305230[] = {TX(31), Value(object())}; invoke(t305229, NM(75), SITE(207007), t305230, uint32_t(2)); }); }); Value w_123875 = ({ const Value t305232 = G.chosen_7025; !truthy(t305232) ? t305232 : ({ const Value t305231[] = {G.chosen_7025}; call(G.doing_7027, undefined, t305231, uint32_t(1)); }); });
return glue({({ const Value t305233[] = {TX(19375), glue({TX(14334), (truthy(get(G.pad2_7150, NM(220), SITE(207009))) ? (truthy(get(G.pad2_7150, NM(2667), SITE(207008))) ? TX(19622) : TX(19623)) : TX(19624)), TX(2964), ({ const Value t305234[] = {TX(19625), TX(19626), G.STEER_5590, ({ const Value t305235 = get(c2_123874, NM(2613), SITE(207010)); truthy(t305235) ? t305235 : Value(0.0); }), TX(19627)}; call(G.ask_7007, undefined, t305234, uint32_t(5)); }), ({ const Value t305236[] = {TX(19628), TX(19629), G.PEDALS_5591, ({ const Value t305237 = get(c2_123874, NM(2612), SITE(207011)); truthy(t305237) ? t305237 : Value(0.0); }), glue({TX(19630)})}; call(G.ask_7007, undefined, t305236, uint32_t(5)); }), ({ const Value t305238[] = {TX(19631), TX(19632), listed({listed({TX(307), TX(19633)}), listed({TX(19634), TX(19635)}), listed({TX(19636), TX(19637)})}), (equal(get(G.pad2_7150, NM(659), SITE(207013)), TX(19638)) ? TX(307) : get(G.pad2_7150, NM(659), SITE(207012)))}; call(G.ask_7007, undefined, t305238, uint32_t(4)); }), ({ const Value t305239[] = {TX(19639), TX(19640), listed({TX(19641), TX(19642), TX(19643)}), get(G.pad2_7150, NM(747), SITE(207014)), TX(19644)}; call(G.ask_7007, undefined, t305239, uint32_t(5)); })})}; call(G.group7_7010, undefined, t305233, uint32_t(2)); }), (equal(call(G.feet3_7049, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19645) : TX(2)), TX(19439), (truthy(({ const Value t305287 = get(G.pad2_7150, NM(220), SITE(207043)); truthy(t305287) ? t305287 : ({ const Value t305285 = G.more7_6993; ({ const Value t305286[] = {TX(31)}; invoke(t305285, NM(84), SITE(207044), t305286, uint32_t(1)); }); }); })) ? glue({TX(19646), ({ const Value t305240[] = {TX(13)}; call(G.padRow_7029, undefined, t305240, uint32_t(1)); }), TX(19647), G.PADPIC_7030, ({ const Value t305243 = ({ const Value t305241 = get(G.PLACES6_5588, NM(12), SITE(207015)); ({ const Value t305242[] = {Value(function(w23949, "", 2, {}, 2))}; invoke(t305241, NM(16), SITE(207016), t305242, uint32_t(1)); }); }); ({ const Value t305244[] = {TX(2)}; invoke(t305243, NM(17), SITE(207017), t305244, uint32_t(1)); }); }), ({ const Value t305247 = ({ const Value t305245 = get(G.PLACES6_5588, NM(595), SITE(207018)); ({ const Value t305246[] = {Value(function(w23950, "", 2, {}, 2))}; invoke(t305245, NM(16), SITE(207019), t305246, uint32_t(1)); }); }); ({ const Value t305248[] = {TX(2)}; invoke(t305247, NM(17), SITE(207020), t305248, uint32_t(1)); }); }), TX(19648), ({ const Value t305249[] = {TX(9)}; call(G.padRow_7029, undefined, t305249, uint32_t(1)); }), TX(19649), ({ const Value t305252 = ({ const Value t305250 = listed({listed({TX(14902), Value(0.0)}), listed({TX(14903), Value(2.0)})}); ({ const Value t305251[] = {Value(function(w23951, "", 1, {}, 2))}; invoke(t305250, NM(16), SITE(207021), t305251, uint32_t(1)); }); }); ({ const Value t305253[] = {TX(2)}; invoke(t305252, NM(17), SITE(207022), t305253, uint32_t(1)); }); }), TX(5088), (truthy(G.chosen_7025) ? glue({TX(19650), ({ const Value t305254 = G.pad2_7150; ({ const Value t305255[] = {G.chosen_7025}; invoke(t305254, NM(91), SITE(207023), t305255, uint32_t(1)); }); }), TX(2953), ({ const Value t305258 = ({ const Value t305256 = w_123875; ({ const Value t305257[] = {TX(2834)}; invoke(t305256, NM(17), SITE(207024), t305257, uint32_t(1)); }); }); truthy(t305258) ? t305258 : TX(3936); }), TX(19651), ({ const Value t305261 = ({ const Value t305259 = G.ACTIONS_5583; ({ const Value t305260[] = {Value(function(w23955, "", 1, {}, 2))}; invoke(t305259, NM(16), SITE(207025), t305260, uint32_t(1)); }); }); ({ const Value t305262[] = {TX(2)}; invoke(t305261, NM(17), SITE(207026), t305262, uint32_t(1)); }); }), TX(19652), (truthy(lengthOf(w_123875, SITE(207027))) ? TX(2) : TX(2612)), TX(19653)}) : TX(2)), TX(19654), ({ const Value t305265 = ({ const Value t305263 = G.ACTIONS_5583; ({ const Value t305264[] = {Value(function(w23956, "", 1, {}, 2))}; invoke(t305263, NM(16), SITE(207028), t305264, uint32_t(1)); }); }); ({ const Value t305266[] = {TX(2)}; invoke(t305265, NM(17), SITE(207029), t305266, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t305267 = global(NM(50), SITE(207030)); ({ const Value t305268[] = {({ const Value t305269 = get(c2_123874, NM(16), SITE(207031)); truthy(t305269) ? t305269 : Value(object()); })}; invoke(t305267, NM(112), SITE(207032), t305268, uint32_t(1)); }); }), SITE(207033))) ? TX(19655) : TX(2)), TX(2963), ({ const Value t305270 = G.pad2_7150; ({ const Value t305271[] = {element(({ const Value t305272[] = {get(get(G.pad2_7150, NM(16), SITE(207034)), NM(2611), SITE(207035))}; call(G.codes_5584, undefined, t305272, uint32_t(1)); }), 0.0)}; invoke(t305270, NM(91), SITE(207036), t305271, uint32_t(1)); }); }), TX(19656), ({ const Value t305273 = G.pad2_7150; ({ const Value t305274[] = {add(TX(74), ({ const Value t305275 = G.pad2_7150; invoke(t305275, NM(2161), SITE(207037), nullptr, uint32_t(0)); }))}; invoke(t305273, NM(91), SITE(207038), t305274, uint32_t(1)); }); }), TX(19657), ({ const Value t305276 = G.pad2_7150; ({ const Value t305277[] = {add(TX(74), ({ const Value t305278 = G.pad2_7150; invoke(t305278, NM(1283), SITE(207039), nullptr, uint32_t(0)); }))}; invoke(t305276, NM(91), SITE(207040), t305277, uint32_t(1)); }); }), TX(19658), ({ const Value t305279 = G.pad2_7150; ({ const Value t305280[] = {TX(19659)}; invoke(t305279, NM(91), SITE(207041), t305280, uint32_t(1)); }); }), TX(3817), ({ const Value t305281 = G.pad2_7150; ({ const Value t305282[] = {TX(19660)}; invoke(t305281, NM(91), SITE(207042), t305282, uint32_t(1)); }); }), TX(19661)}) : ({ const Value t305283[] = {TX(2), ({ const Value t305284[] = {TX(31), TX(19662)}; call(G.unfold_7009, undefined, t305284, uint32_t(2)); })}; call(G.group7_7010, undefined, t305283, uint32_t(2)); })), TX(19439), (truthy(get(({ const Value t305293[] = {TX(19689)}; call(global(NM(4496), SITE(207049)), undefined, t305293, uint32_t(1)); }), NM(2568), SITE(207050))) ? glue({TX(19663), ({ const Value t305291 = ({ const Value t305289 = ({ Arr* t305288 = array(22); t305288->push(listed({TX(19664), TX(5282)})); t305288->push(listed({TX(19665), TX(19666)})); t305288->push(listed({TX(19667), TX(19668)})); t305288->push(listed({TX(19669), TX(19670)})); t305288->push(listed({TX(1387), TX(5161)})); t305288->push(listed({TX(1826), TX(19239)})); t305288->push(listed({TX(2089), TX(16533)})); t305288->push(listed({TX(473), TX(19671)})); t305288->push(listed({TX(13823), TX(19672)})); t305288->push(listed({TX(1825), TX(19248)})); t305288->push(listed({TX(19673), TX(19674)})); t305288->push(listed({TX(2091), TX(5269)})); t305288->push(listed({TX(393), TX(19675)})); t305288->push(listed({TX(304), TX(5274)})); t305288->push(listed({TX(17), TX(19676)})); t305288->push(listed({TX(89), TX(19677)})); t305288->push(listed({TX(13822), TX(19678)})); t305288->push(listed({TX(19679), TX(19680)})); t305288->push(listed({TX(11862), TX(19681)})); t305288->push(listed({TX(19682), TX(19683)})); spread(t305288, (truthy(get(G.tour_7079, NM(1849), SITE(207045))) ? listed({listed({TX(19684), TX(19685)})}) : listed({listed({TX(19686), TX(19687)})}))); spread(t305288, (truthy(get(G.tour_7079, NM(2529), SITE(207046))) ? Value(array()) : listed({listed({TX(6773), TX(19688)})}))); Value{t305288}; }); ({ const Value t305290[] = {Value(function(w23957, "", 1, {}, 2))}; invoke(t305289, NM(16), SITE(207047), t305290, uint32_t(1)); }); }); ({ const Value t305292[] = {TX(2)}; invoke(t305291, NM(17), SITE(207048), t305292, uint32_t(1)); }); }), TX(2951)}) : TX(2))});
}
// race 195514
Value w23987(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((((equal(get(G.S43_6761, NM(57), SITE(207158)), Value(2.0)) && !truthy(get(G.S43_6761, NM(1902), SITE(207159)))) && equal(get(G.S43_6761, NM(1913), SITE(207160)), TX(3003))) && equal(get(G.S43_6761, NM(2553), SITE(207161)), Value(1.0))) && !truthy(get(G.S43_6761, NM(1894), SITE(207162)))));
}
// spec 196047
Value w24043(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6761, NM(1137), SITE(207563));
}
// hereFirst 196166
Value w24091(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_124015 = get(get(G.tour_7079, NM(76), SITE(207659)), NM(104), SITE(207660));
if (truthy(({ const Value t306037 = ({ const Value t306035 = ({ const Value t306034 = ({ const Value t306033 = ({ const Value t306032 = get(G.S43_6761, NM(680), SITE(207661)); truthy(t306032) ? t306032 : get(G.tour_7079, NM(2529), SITE(207662)); }); truthy(t306033) ? t306033 : get(G.tour_7079, NM(715), SITE(207663)); }); truthy(t306034) ? t306034 : get(G.evening2_6996, NM(760), SITE(207664)); }); truthy(t306035) ? t306035 : Value(equal(get(G.pick6_7089, NM(123), SITE(207665)), n3_124015)); }); truthy(t306037) ? t306037 : Value(!truthy(lengthOf(({ const Value t306036[] = {n3_124015}; call(G.coursesIn_7092, undefined, t306036, uint32_t(1)); }), SITE(207666)))); }))) {
return undefined;
}
(void)({ Value t306040 = G.pick6_7089; ({ const Value t306039 = ({ const Value t306038 = n3_124015; set(G.pick6_7089, NM(104), t306038, SITE(207667)); t306038; }); set(t306040, NM(123), t306039, SITE(207668)); t306039; }); });
(void)call(G.keepPick_7090, undefined, nullptr, uint32_t(0));
return undefined;
}
// raceBits 196201
Value w24099(const Call& c) { Globals& G = *now_; (void)c;      
Value two11_124029 = get(G.evening2_6996, NM(760), SITE(207711)); Value g_124030 = get(G.evening2_6996, NM(1119), SITE(207712)); Value w_124031 = (truthy(two11_124029) ? ({ const Value t306077 = G.evening2_6996; invoke(t306077, NM(554), SITE(207713), nullptr, uint32_t(0)); }) : null); Value on14_124032 = ({ const Value t306082 = ({ const Value t306080 = g_124030; !truthy(t306080) ? t306080 : ({ const Value t306078 = G.COURSES_5282; ({ const Value t306079[] = {Value(function(w24100, "", 1, {w_124031}, 2))}; invoke(t306078, NM(208), SITE(207714), t306079, uint32_t(1)); }); }); }); truthy(t306082) ? t306082 : ({ const Value t306081[] = {get(G.pick6_7089, NM(104), SITE(207715))}; call(G.chosenIn_7093, undefined, t306081, uint32_t(1)); }); }); Value more8_124033 = ({ const Value t306083 = G.evening2_6996; invoke(t306083, NM(2168), SITE(207716), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t306084[] = {TX(2), (truthy(g_124030) ? ({ const Value t306085[] = {TX(19736), TX(19357), f24101(get(({ const Value t306086 = G.LANDS2_4129; ({ const Value t306087[] = {Value(function(w24102, "", 1, {on14_124032}, 2))}; invoke(t306086, NM(208), SITE(207717), t306087, uint32_t(1)); }); }), NM(91), SITE(207718)))}; call(G.line9_7005, undefined, t306085, uint32_t(3)); }) : ({ const Value t306088[] = {TX(19737), TX(19357), ({ const Value t306091 = ({ const Value t306089 = G.LANDS2_4129; ({ const Value t306090[] = {Value(function(w24103, "", 2, {}, 2))}; invoke(t306089, NM(16), SITE(207719), t306090, uint32_t(1)); }); }); ({ const Value t306092[] = {Value(function(w24104, "", 1, {}, 2))}; invoke(t306091, NM(70), SITE(207720), t306092, uint32_t(1)); }); }), get(G.pick6_7089, NM(104), SITE(207721))}; call(G.ask_7007, undefined, t306088, uint32_t(4)); })), (truthy(lengthOf(more8_124033, SITE(207723))) ? ({ const Value t306093[] = {TX(19003), TX(19738), ({ Arr* t306094 = array(2); t306094->push(listed({TX(305), TX(14361)})); spread(t306094, more8_124033); Value{t306094}; }), ({ const Value t306095 = get(G.evening2_6996, NM(2526), SITE(207722)); truthy(t306095) ? t306095 : TX(305); })}; call(G.ask_7007, undefined, t306093, uint32_t(4)); }) : TX(2)), (truthy(get(G.evening2_6996, NM(2526), SITE(207725))) ? ({ const Value t306096 = G.evening2_6996; invoke(t306096, NM(1558), SITE(207724), nullptr, uint32_t(0)); }) : TX(2)), (truthy(g_124030) ? ({ const Value t306097[] = {TX(19739), TX(3960), f24101(({ Value t306098 = listed({TX(14361), TX(19740), TX(2), TX(19741)}); element(t306098, get(w_124031, NM(2166), SITE(207726))); }))}; call(G.line9_7005, undefined, t306097, uint32_t(3)); }) : ({ const Value t306099[] = {TX(19706), TX(3960), ({ Arr* t306100 = array(3); spread(t306100, (truthy(two11_124029) ? listed({listed({Value(0.0), TX(14361)})}) : Value(array()))); t306100->push(listed({Value(1.0), TX(19740)})); t306100->push(listed({Value(3.0), TX(19741)})); Value{t306100}; }), (truthy(two11_124029) ? get(w_124031, NM(2166), SITE(207727)) : get(G.pick6_7089, NM(2166), SITE(207728)))}; call(G.ask_7007, undefined, t306099, uint32_t(4)); }))}; call(G.group7_7010, undefined, t306084, uint32_t(5)); }), (truthy(get(G.evening2_6996, NM(2526), SITE(207733))) ? ({ const Value t306101 = G.evening2_6996; invoke(t306101, NM(432), SITE(207729), nullptr, uint32_t(0)); }) : glue({TX(19742), get(on14_124032, NM(91), SITE(207730)), TX(14815), get(on14_124032, NM(2259), SITE(207731)), TX(19743), ({ const Value t306102 = G.U_21; ({ const Value t306103[] = {TX(5326), ({ const Value t306104[] = {on14_124032}; call(G.fuelTo_7100, undefined, t306104, uint32_t(1)); }), Value(0.0)}; invoke(t306102, NM(103), SITE(207732), t306103, uint32_t(3)); }); }), TX(19744)})), TX(14350), (truthy(g_124030) ? ({ const Value t306108 = ({ const Value t306106 = f5512(on14_124032, ({ const Value t306105[] = {on14_124032}; call(G.aboutOf_7096, undefined, t306105, uint32_t(1)); }), true); ({ const Value t306107[] = {regex(TX(19745), ""), TX(19746)}; invoke(t306106, NM(1654), SITE(207734), t306107, uint32_t(2)); }); }); ({ const Value t306109[] = {TX(5149), TX(2848)}; invoke(t306108, NM(1654), SITE(207735), t306109, uint32_t(2)); }); }) : ({ const Value t306113 = ({ const Value t306111 = ({ const Value t306110[] = {get(G.pick6_7089, NM(104), SITE(207736))}; call(G.coursesIn_7092, undefined, t306110, uint32_t(1)); }); ({ const Value t306112[] = {Value(function(w24105, "", 1, {on14_124032}, 2))}; invoke(t306111, NM(16), SITE(207737), t306112, uint32_t(1)); }); }); ({ const Value t306114[] = {TX(2)}; invoke(t306113, NM(17), SITE(207738), t306114, uint32_t(1)); }); })), TX(2848)});
}
// function 196584
Value w24143(const Call& c) { (void)c;     Value e_124094 = c[0]; 
return Value(!truthy(({ const Value t306386 = e_124094; ({ const Value t306387[] = {TX(5203)}; invoke(t306386, NM(2603), SITE(207950), t306387, uint32_t(1)); }); })));
}
// function 196585
Value w24146(const Call& c) { (void)c;     Value e_124097 = c[0]; 
return ({ const Value t306397 = ({ const Value t306393 = e_124097; ({ const Value t306394[] = {TX(5135)}; invoke(t306393, NM(2603), SITE(207952), t306394, uint32_t(1)); }); }); !truthy(t306397) ? t306397 : Value(!truthy(({ const Value t306395 = e_124097; ({ const Value t306396[] = {TX(19783)}; invoke(t306395, NM(2568), SITE(207953), t306396, uint32_t(1)); }); }))); });
}
// function 196651
Value w24176(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6856, undefined, nullptr, uint32_t(0));
}
// function 196663
Value w24189(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6968, undefined, nullptr, uint32_t(0));
}
// function 196664
Value w24191(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6918, undefined, nullptr, uint32_t(0));
(void)f6847(Value(false));
return undefined;
}
// function 196684
Value w24198(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6761, NM(603), SITE(208031)), TX(3062)) ? f6870() : ({ const Value t306511 = G.host4_6742; ({ const Value t306512[] = {TX(19285)}; invoke(t306511, NM(2528), SITE(208030), t306512, uint32_t(1)); }); }));
}
// remeasure 197439
Value w24233(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306806 = G.tour_7079; ({ const double t306805 = ({ const double t306804 = 0.0; set(G.strip5_6753, NM(1822), Value(t306804), SITE(208282)); t306804; }); set(t306806, NM(1822), Value(t306805), SITE(208283)); t306805; }); });
(void)({ Value t306809 = get(G.mini_6749, NM(103), SITE(208286)); ({ const bool t306808 = ({ const bool t306807 = true; set(get(G.tach_6747, NM(103), SITE(208284)), NM(2569), Value(t306807), SITE(208285)); t306807; }); set(t306809, NM(2569), Value(t306808), SITE(208287)); t306808; }); });
return undefined;
}
// onmessage 197926
static Sleeper g24281(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_124235 = c[0]; 
Value d_124236 = get(e_124235, NM(235), SITE(208487)); double id_124237 = (G.job2_7205 = (G.job2_7205 + 1.0)); Value rpm_124238 = ({ const Value t306980[] = {get(d_124236, NM(2024), SITE(208488)), get(d_124236, NM(2005), SITE(208489)), get(get(d_124236, NM(2346), SITE(208490)), NM(2006), SITE(208491))}; call(G.dynoGrid_23, undefined, t306980, uint32_t(3)); });
(void)({ const Value t306981[] = {get(d_124236, NM(495), SITE(208493)), get(get(d_124236, NM(2346), SITE(208494)), NM(2054), SITE(208495)), get(get(d_124236, NM(2346), SITE(208496)), NM(2006), SITE(208497))}; call(global(NM(4522), SITE(208492)), undefined, t306981, uint32_t(3)); });
Value out10_124239 = made(SHAPE(3301), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_124240 = 0.0;
for (; ({ double t306983 = k_124240; less(Value(t306983), lengthOf(rpm_124238, SITE(208498)), 0); }); (k_124240 = (k_124240 + 1.0))) {
{
Value p_124241 = ({ const Value t306984[] = {element(rpm_124238, k_124240), Value((truthy(k_124240) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4523), SITE(208499)), undefined, t306984, uint32_t(3)); });
(void)({ const Value t306985 = get(out10_124239, NM(0), SITE(208500)); ({ const Value t306986[] = {Value(Jround(num(element(rpm_124238, k_124240))))}; invoke(t306985, NM(2), SITE(208501), t306986, uint32_t(1)); }); });
(void)({ const Value t306987 = get(out10_124239, NM(1), SITE(208502)); ({ const Value t306988[] = {element(p_124241, 0.0)}; invoke(t306987, NM(2), SITE(208503), t306988, uint32_t(1)); }); });
(void)({ const Value t306989 = get(out10_124239, NM(2054), SITE(208504)); ({ const Value t306990[] = {element(p_124241, 1.0)}; invoke(t306989, NM(2), SITE(208505), t306990, uint32_t(1)); }); });
(void)({ const Value t306991 = get(out10_124239, NM(2524), SITE(208506)); ({ const Value t306992[] = {element(p_124241, 2.0)}; invoke(t306991, NM(2), SITE(208507), t306992, uint32_t(1)); }); });
(void)({ const Value t306993[] = {made(SHAPE(3302), {get(d_124236, NM(221), SITE(208509)), get(d_124236, NM(495), SITE(208510)), out10_124239, Value(({ double t306994 = k_124240; (t306994 == (num(lengthOf(rpm_124238, SITE(208511))) - 1.0)); }))})}; call(global(NM(2805), SITE(208508)), undefined, t306993, uint32_t(1)); });
(void)(co_await Wait{({ const Value t306995[] = {Value(function(w24282, "", 1, {}, 2))}; construct(global(NM(3239), SITE(208512)), t306995, uint32_t(1)); })});
if (!(id_124237 == G.job2_7205)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24281(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24281(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f108, "traffic.js:110 folk"},
{(const void*)w122, "traffic.js:350 function"},
{(const void*)f130, "traffic.js:382 cabface"},
{(const void*)f152, "eight.js:7 run9"},
{(const void*)w460, "mould.js:34 moveTo"},
{(const void*)w487, "germanykit.js:14 disc"},
{(const void*)w505, "germanykit.js:34 tree"},
{(const void*)f511, "germanykit.js:59 cover"},
{(const void*)f603, "alpsview.js:177 r4"},
{(const void*)f614, "window.js:11 man4"},
{(const void*)w702, "road.js:134 function"},
{(const void*)f768, "road.js:48 code"},
{(const void*)f784, "road.js:176 seek"},
{(const void*)w817, "road.js:220 function"},
{(const void*)f851, "roadfine.js:89 tubes"},
{(const void*)f870, "roadcars.js:138 beacon2"},
{(const void*)w890, "roadkit.js:58 function"},
{(const void*)w992, "figure.js:210 broom"},
{(const void*)w1008, "figure.js:211 stick"},
{(const void*)w1332, "stationlocal.js:55 function"},
{(const void*)w1340, "stationlocal.js:58 function"},
{(const void*)w1405, "stationlocal.js:98 function"},
{(const void*)w1433, "stationlocal.js:123 function"},
{(const void*)g1469, "stationlocal.js:134 function"}, {(const void*)w1469, "stationlocal.js:134 function"},
{(const void*)w1555, "stationwild.js:24 function"},
{(const void*)w1576, "stationwild.js:33 function"},
{(const void*)w1740, "stationrest.js:71 function"},
{(const void*)g1746, "stationrest.js:74 function"}, {(const void*)w1746, "stationrest.js:74 function"},
{(const void*)w1828, "stationmoon.js:16 function"},
{(const void*)g1875, "stationmoon.js:33 function"}, {(const void*)w1875, "stationmoon.js:33 function"},
{(const void*)w1919, "stationlife.js:238 tone"},
{(const void*)f2008, "weather.js:56 filled"},
{(const void*)w2069, "roadcut.js:18 function"},
{(const void*)f2160, "roadpaint.js:68 loose3"}, {(const void*)w2160, "roadpaint.js:68 loose3"},
{(const void*)w2322, "roadview.js:420 function"},
{(const void*)w2328, "roadview.js:432 function"},
{(const void*)w2380, "roadview.js:531 function"},
{(const void*)w2403, "roadview.js:571 function"},
{(const void*)w2423, "roadview.js:595 function"},
{(const void*)f2467, "roadview.js:725 top3"},
{(const void*)f2545, "roadview.js:850 puff3"},
{(const void*)w2599, "roadview.js:218 time"},
{(const void*)w2809, "nevadaview.js:320 function"},
{(const void*)w2899, "nevadaland.js:169 function"},
{(const void*)w2904, "nevadaland.js:180 function"},
{(const void*)f2924, "nevadacanyon.js:62 parapet"},
{(const void*)f3051, "stalls.js:48 stallRow"},
{(const void*)f3056, "africamarket.js:63 dark5"},
{(const void*)f3152, "asiaview.js:453 ok2"},
{(const void*)w3163, "asiaplaces.js:50 function"},
{(const void*)f3167, "asiaplaces.js:56 kind3"},
{(const void*)w3249, "africaplaces.js:113 X"},
{(const void*)f3418, "mooncity.js:31 r4"},
{(const void*)f3421, "mooncity.js:36 lift2"},
{(const void*)w3577, "mooncity.js:212 function"},
{(const void*)w3612, "moonsky.js:16 function"},
{(const void*)f3619, "moonsky.js:33 put3"},
{(const void*)f3625, "moonsky.js:54 nebula"},
{(const void*)f3661, "moonlockview.js:99 slab2"},
{(const void*)f3678, "moonlockview.js:131 boardFace"},
{(const void*)w3684, "moonrest.js:16 function"},
{(const void*)f3726, "dreamview.js:100 rocket"},
{(const void*)f3761, "japankit.js:152 tea"},
{(const void*)w3860, "japantokyo.js:164 function"},
{(const void*)f3954, "japansights.js:50 lanterngate"}, {(const void*)w3954, "japansights.js:50 lanterngate"},
{(const void*)f4008, "japanroad.js:34 run9"},
{(const void*)f4106, "earth.js:38 prime"},
{(const void*)w4111, "earth.js:47 function"},
{(const void*)w4139, "earth.js:75 function"},
{(const void*)w4212, "gorge.js:46 function"},
{(const void*)f4318, "shuto.js:9 wall6"},
{(const void*)f4403, "borewall.js:30 glow4"},
{(const void*)f4495, "mend.js:14 on14"},
{(const void*)f4539, "stakes.js:20 board6"},
{(const void*)f4625, "form3.js:144 uv"}, {(const void*)w4625, "form3.js:144 uv"},
{(const void*)f4656, "form3.js:119 skin4"},
{(const void*)w4682, "form3.js:138 function"},
{(const void*)f4733, "houses.js:22 slope2"},
{(const void*)w4822, "meet.js:10 lanes"},
{(const void*)w4833, "meet.js:41 function"},
{(const void*)w4838, "meet.js:43 function"},
{(const void*)f4973, "cliffs.js:18 quad2"},
{(const void*)w4992, "wetland.js:17 function"},
{(const void*)f4995, "wetland.js:26 dice6"},
{(const void*)w5010, "skin.js:15 function"},
{(const void*)f5072, "solid.js:24 out10"},
{(const void*)w5101, "solid.js:52 topH"},
{(const void*)w5158, "solid.js:81 function"},
{(const void*)w5214, "solid.js:135 function"},
{(const void*)w5272, "fleet.js:11 function"},
{(const void*)f5284, "moonview.js:27 moonFolk"},
{(const void*)f5301, "marks.js:21 traces"},
{(const void*)f5433, "body.js:33 knock"},
{(const void*)f5524, "hello.js:9 moment"},
{(const void*)w5561, "builder.js:88 function"},
{(const void*)f5703, "careerroad.js:18 u"},
{(const void*)w5772, "career.js:267 decide"},
{(const void*)w5793, "career.js:360 function"},
{(const void*)w5846, "career.js:508 function"},
{(const void*)w5898, "career.js:752 function"},
{(const void*)w5983, "career.js:935 function"},
{(const void*)w6032, "shoprudy.js:31 function"},
{(const void*)w6066, "shoprudy.js:41 function"},
{(const void*)f6144, "shopollie.js:49 still9"}, {(const void*)w6144, "shopollie.js:49 still9"},
{(const void*)w6162, "shopollie.js:66 function"},
{(const void*)w6271, "shophome.js:48 function"},
{(const void*)w6274, "shophome.js:52 function"},
{(const void*)w6293, "shophome.js:60 function"},
{(const void*)w6355, "shopshed.js:123 function"},
{(const void*)w6376, "shopshed.js:145 function"},
{(const void*)w6535, "shoppaint.js:47 function"},
{(const void*)f6809, "main.js:49 describe"}, {(const void*)w6809, "main.js:49 describe"},
{(const void*)f6861, "main.js:521 front6"},
{(const void*)w6971, "draw.js:50 function"},
{(const void*)w7076, "draw.js:259 told"},
{(const void*)w7097, "draw.js:292 function"},
{(const void*)w7259, "dials2.js:287 live"},
{(const void*)w7270, "dials2.js:316 live"},
{(const void*)w7613, "dials.js:487 setCar"},
{(const void*)f7647, "dials.js:589 put7"},
{(const void*)w7738, "clocks.js:227 function"},
{(const void*)w7757, "clocks.js:257 function"},
{(const void*)w7883, "roadshape.js:18 zOf"},
{(const void*)w7902, "motion.js:31 soften"},
{(const void*)w7952, "paint.js:79 draw"},
{(const void*)w7959, "paint.js:83 draw"},
{(const void*)w8095, "traffic.js:79 nose"},
{(const void*)w8166, "traffic.js:227 back"},
{(const void*)w8167, "traffic.js:228 nose"},
{(const void*)w8175, "traffic.js:248 lid"},
{(const void*)w8185, "traffic.js:260 nose"},
{(const void*)w8187, "traffic.js:263 function"},
{(const void*)w8211, "traffic.js:290 nose"},
{(const void*)w8344, "traffic.js:535 leg"},
{(const void*)w8352, "traffic.js:545 flat2"},
{(const void*)w8353, "traffic.js:546 bars2"},
{(const void*)w8354, "traffic.js:547 mirrorglass"},
{(const void*)w8402, "traffic.js:635 back"},
{(const void*)w8421, "traffic.js:655 nose"},
{(const void*)w8544, "bones.js:5 add"},
{(const void*)w8758, "young.js:463 front"},
{(const void*)w8760, "young.js:481 bonnet"},
{(const void*)w8780, "young.js:628 dash"},
{(const void*)w8815, "bikes.js:98 function"},
{(const void*)w8834, "bikes.js:553 dash"},
{(const void*)w8893, "street.js:431 rear"},
{(const void*)w8909, "icons.js:3 function"},
{(const void*)w8932, "icons.js:56 rear"},
{(const void*)w9055, "cars2.js:60 dash"},
{(const void*)w9116, "groupc.js:149 rear"},
{(const void*)w9151, "hoods.js:49 draw"},
{(const void*)w9152, "hoods.js:51 draw"},
{(const void*)f9211, "room.js:12 D11"},
{(const void*)w9278, "street.js:35 door"},
{(const void*)w9346, "blades.js:25 function"},
{(const void*)w9376, "peoples.js:21 za"},
{(const void*)w9417, "form.js:39 bezierCurveTo"},
{(const void*)w9458, "townside.js:34 on"},
{(const void*)w9523, "sightnames.js:50 BOX2"},
{(const void*)w9566, "water.js:64 function"},
{(const void*)w9615, "germanyview.js:89 function"},
{(const void*)w9732, "pumproofs.js:23 function"},
{(const void*)w9776, "pumproofs.js:70 rect"},
{(const void*)f9805, "germanystation.js:67 face7"},
{(const void*)w9867, "alpsview.js:63 function"},
{(const void*)w10047, "germanyland.js:18 rhine"},
{(const void*)w10085, "germanyland.js:67 has"},
{(const void*)w10163, "germanylittles.js:30 fishvan"},
{(const void*)w10184, "germanylittles.js:69 reedstacks"},
{(const void*)w10225, "europe.js:23 birch"},
{(const void*)w10264, "meadow.js:10 function"},
{(const void*)w10325, "roadcars.js:68 farm"},
{(const void*)w10394, "roadfast.js:23 good"},
{(const void*)w10436, "roadclose.js:10 fresh"},
{(const void*)w10514, "roadroom.js:44 at19"},
{(const void*)w10531, "roadroom.js:68 function"},
{(const void*)w10598, "roadround.js:8 fresh"},
{(const void*)w10675, "traffic.js:82 back_"},
{(const void*)w10764, "roadage.js:59 function"},
{(const void*)w10779, "roadage.js:81 function"},
{(const void*)w10907, "figure.js:59 guitar"},
{(const void*)w10933, "figure.js:85 wipe"},
{(const void*)w10958, "figure.js:110 knees"},
{(const void*)w10978, "figure.js:131 weld"},
{(const void*)w10983, "figure.js:136 torque"},
{(const void*)w11201, "stationkinds.js:90 function"},
{(const void*)w11277, "roadstop.js:168 function"},
{(const void*)g11313, "stationlocal.js:20 function"}, {(const void*)w11313, "stationlocal.js:20 function"},
{(const void*)g11366, "stationplays.js:76 function"}, {(const void*)w11366, "stationplays.js:76 function"},
{(const void*)f11410, "stationplays.js:105 heard"},
{(const void*)w11535, "stationlife.js:123 near3"},
{(const void*)w11583, "stationlife.js:178 function"},
{(const void*)w11636, "stationlife.js:247 poly"},
{(const void*)w11698, "stationlife.js:267 mower"},
{(const void*)w11781, "shopthings.js:1 TAU"},
{(const void*)w11782, "shopthings.js:1 basket"},
{(const void*)w11819, "shopthings.js:1 pegboard"},
{(const void*)w11824, "shopthings.js:1 robot"},
{(const void*)w11829, "shopthings.js:1 tins"},
{(const void*)w12119, "weatherview.js:89 function"},
{(const void*)w12214, "shopthings.js:103 function"},
{(const void*)w12321, "outside.js:14 doomed"},
{(const void*)w12357, "roaddust.js:35 drag"},
{(const void*)w12382, "roadpaint.js:8 path2"},
{(const void*)w12409, "light.js:47 function"},
{(const void*)w12452, "roadview.js:64 spans"},
{(const void*)w12483, "roadview.js:138 function"},
{(const void*)w12499, "roadview.js:153 alike"},
{(const void*)w12519, "roadview.js:190 airOf"},
{(const void*)w12554, "alpssights.js:55 palewall"},
{(const void*)w12621, "alpsvillage.js:53 function"},
{(const void*)f12626, "alpsvillage.js:67 z"},
{(const void*)w12774, "alpslittles.js:85 skirack"},
{(const void*)w12788, "alps.js:45 function"},
{(const void*)w12809, "tow.js:17 function"},
{(const void*)w12820, "nevadaview.js:16 disc"},
{(const void*)w12852, "nevadaview.js:46 paloverde"},
{(const void*)w12940, "nevadaview.js:282 function"},
{(const void*)w13042, "nevadaland.js:147 function"},
{(const void*)w13253, "nevadasights.js:165 hotspring"},
{(const void*)w13276, "nevadalittles.js:24 rockOf"},
{(const void*)w13449, "nevadacity.js:84 outlets"},
{(const void*)w13623, "africalittles.js:56 flamingos"},
{(const void*)w13626, "africalittles.js:56 sheepflock"},
{(const void*)w13630, "africalittles.js:60 function"},
{(const void*)w13675, "africaview.js:6 inside6"},
{(const void*)w13852, "africamarket.js:41 function"},
{(const void*)w13921, "asiaview.js:59 thicket"},
{(const void*)w13941, "asiaview.js:65 banj"},
{(const void*)w14115, "asiaplaces.js:170 function"},
{(const void*)w14130, "asiaplaces.js:187 glasshouses"},
{(const void*)w14174, "asiaplaces.js:239 function"},
{(const void*)w14190, "africaplaces.js:7 shade8"},
{(const void*)w14248, "africaplaces.js:156 function"},
{(const void*)w14384, "asiabazaar.js:9 buyers2"},
{(const void*)w14387, "asiabazaar.js:10 table7"},
{(const void*)w14408, "asiabazaar.js:28 function"},
{(const void*)w14537, "floridaview.js:30 palmetto"},
{(const void*)w14792, "floridaplaces.js:206 function"},
{(const void*)w14831, "floridaplaces.js:238 function"},
{(const void*)w14962, "florida.js:88 species"},
{(const void*)w15071, "moonstamp.js:78 crystal"},
{(const void*)w15116, "moontown.js:60 pong"},
{(const void*)w15187, "mooncity.js:15 top"},
{(const void*)w15319, "moonsights.js:24 crash"},
{(const void*)f15351, "moonstation.js:66 H7"}, {(const void*)w15351, "moonstation.js:66 H7"},
{(const void*)w15404, "dreamview.js:118 function"},
{(const void*)w15407, "dreamview.js:120 relay"},
{(const void*)w15745, "japanlittles.js:40 rail"},
{(const void*)w15847, "japanlittles.js:147 kamakura"},
{(const void*)w15982, "stamps.js:22 run_"},
{(const void*)w15984, "stamps.js:24 hue3"},
{(const void*)w15986, "stamps.js:24 function"},
{(const void*)w16081, "roofs.js:7 strut"},
{(const void*)w16153, "rails.js:9 constructor"},
{(const void*)w16292, "sites.js:119 crowdOn"},
{(const void*)w16332, "sites.js:162 build"},
{(const void*)f16577, "moon.js:130 V5"},
{(const void*)w16627, "moon.js:157 o"},
{(const void*)f16706, "moon.js:217 one11"},
{(const void*)w17303, "pen.js:38 function"},
{(const void*)w17312, "pen.js:50 pipe"},
{(const void*)w17453, "rules.js:45 stopWay"},
{(const void*)w17470, "herd.js:13 add11"},
{(const void*)w17617, "fall.js:10 draw"},
{(const void*)w17649, "hall.js:9 function"},
{(const void*)w17675, "view.js:27 trail"},
{(const void*)f17840, "glass.js:57 R6"},
{(const void*)w17850, "glass.js:89 bead"},
{(const void*)w18047, "scene.js:643 truck"},
{(const void*)w18080, "crash.js:78 thrown"},
{(const void*)w18192, "strip.js:113 hear"},
{(const void*)w18232, "profile.js:15 add"},
{(const void*)w18237, "profile.js:18 function"},
{(const void*)w18257, "garage.js:36 end2"},
{(const void*)w18394, "rivals.js:60 paceOf"},
{(const void*)w18568, "crowd.js:258 fetch"},
{(const void*)w18573, "crowd.js:264 function"},
{(const void*)g18588, "crowd.js:288 loop"}, {(const void*)w18588, "crowd.js:288 loop"},
{(const void*)w18707, "surroundlife.js:119 function"},
{(const void*)w18773, "surroundlife.js:190 function"},
{(const void*)w18785, "surroundlife.js:199 function"},
{(const void*)w18790, "surroundlife.js:202 function"},
{(const void*)w18840, "surround.js:49 function"},
{(const void*)w18849, "surround.js:58 function"},
{(const void*)w18864, "surround.js:74 function"},
{(const void*)w18907, "surround.js:119 function"},
{(const void*)w18923, "surround.js:136 function"},
{(const void*)w18941, "surround.js:155 function"},
{(const void*)w18946, "surround.js:160 function"},
{(const void*)w19099, "station.js:127 function"},
{(const void*)w19166, "radio.js:19 mix14"},
{(const void*)g19218, "announcer.js:62 open11"}, {(const void*)w19218, "announcer.js:62 open11"},
{(const void*)w19273, "announcer.js:103 function"},
{(const void*)w19319, "stage.js:60 function"},
{(const void*)w19325, "stage.js:75 function"},
{(const void*)w19370, "stage.js:167 pane"},
{(const void*)w19381, "venue.js:31 room"},
{(const void*)w19406, "venue.js:64 dry"},
{(const void*)w19436, "venue.js:119 part"},
{(const void*)w19441, "venue.js:119 function"},
{(const void*)w19457, "venue.js:128 function"},
{(const void*)w19530, "board.js:112 function"},
{(const void*)w19742, "tour.js:195 wear"},
{(const void*)w19798, "tour.js:293 function"},
{(const void*)w19857, "hello.js:35 function"},
{(const void*)f19885, "hello.js:73 Y"},
{(const void*)f19890, "hello.js:92 at19"},
{(const void*)f19893, "hello.js:102 ball4"},
{(const void*)w20036, "story.js:24 signed"},
{(const void*)w20110, "story.js:162 act"},
{(const void*)w20210, "story.js:336 none"},
{(const void*)w20282, "story.js:448 log"},
{(const void*)w20311, "story.js:512 function"},
{(const void*)w20376, "career.js:172 low6"},
{(const void*)w20452, "career.js:317 told3"},
{(const void*)w20513, "career.js:487 title"},
{(const void*)w20527, "career.js:491 b"},
{(const void*)w20551, "career.js:498 title"},
{(const void*)w20557, "career.js:499 text"},
{(const void*)w20571, "career.js:503 title"},
{(const void*)w20756, "career.js:919 shortly"},
{(const void*)w20863, "career.js:1028 function"},
{(const void*)w20947, "careerrun.js:26 function"},
{(const void*)w21032, "shoprudy.js:65 function"},
{(const void*)w21077, "shopcar.js:34 function"},
{(const void*)w21193, "shopollie.js:33 function"},
{(const void*)w21203, "shopollie.js:45 face6"},
{(const void*)w21281, "shopollie.js:151 function"},
{(const void*)w21520, "shophome.js:134 function"},
{(const void*)w21844, "shoplife.js:57 function"},
{(const void*)w21989, "shop.js:78 sat"},
{(const void*)w21995, "shop.js:86 function"},
{(const void*)w22019, "shop.js:107 function"},
{(const void*)w22027, "shop.js:112 function"},
{(const void*)w22074, "shopview.js:45 function"},
{(const void*)w22162, "shopbig.js:65 play"},
{(const void*)w22200, "firstplaces.js:11 px2"},
{(const void*)w22234, "firstplaces.js:73 function"},
{(const void*)w22368, "firstevening.js:156 function"},
{(const void*)w22434, "tin.js:47 frame"},
{(const void*)w22475, "tin.js:110 function"},
{(const void*)w22628, "weekcard.js:126 phorn"},
{(const void*)w22632, "weekcard.js:128 back"},
{(const void*)w22743, "weekcard.js:203 now"},
{(const void*)w22874, "storyart.js:104 back"},
{(const void*)w22906, "storyart.js:121 over"},
{(const void*)w22933, "storyart.js:133 linenight"},
{(const void*)w23060, "storyart.js:196 function"},
{(const void*)w23064, "storyart.js:197 function"},
{(const void*)w23116, "storyart.js:215 live"},
{(const void*)w23201, "storyview.js:43 function"},
{(const void*)w23216, "storyview.js:68 frame"},
{(const void*)w23231, "roadpages.js:27 field"},
{(const void*)w23316, "roadcards.js:66 live"},
{(const void*)w23344, "roadcards.js:83 function"},
{(const void*)w23381, "roadcards.js:115 function"},
{(const void*)w23448, "careerview.js:126 began"},
{(const void*)w23473, "careerview.js:152 function"},
{(const void*)w23525, "careerview.js:206 function"},
{(const void*)w23535, "careerview.js:211 function"},
{(const void*)w23578, "careerview.js:264 diary"},
{(const void*)w23659, "main.js:93 function"},
{(const void*)w23667, "main.js:113 oldBest"},
{(const void*)w23674, "main.js:127 function"},
{(const void*)w23754, "main.js:286 function"},
{(const void*)w23767, "main.js:300 power"},
{(const void*)w23917, "main.js:428 race"},
{(const void*)w23948, "main.js:449 padPage"},
{(const void*)w23987, "main.js:477 race"},
{(const void*)w24043, "main.js:543 spec"},
{(const void*)w24091, "main.js:561 hereFirst"},
{(const void*)w24099, "main.js:563 raceBits"},
{(const void*)w24143, "main.js:625 function"},
{(const void*)w24146, "main.js:625 function"},
{(const void*)w24176, "main.js:638 function"},
{(const void*)w24189, "main.js:638 function"},
{(const void*)w24191, "main.js:638 function"},
{(const void*)w24198, "main.js:640 function"},
{(const void*)w24233, "main.js:783 remeasure"},
{(const void*)g24281, "dyno.worker.js:4 onmessage"}, {(const void*)w24281, "dyno.worker.js:4 onmessage"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
